#include "game.hpp"
// h4 8596
Value f17(double e_7557, Value seed2_7543, Value id_7544, Value i_7551) { Globals& G = *now_; 
return ({ const Value t210[] = {seed2_7543, Value((970.0 + e_7557)), id_7544, i_7551}; call(G.hash_228, undefined, t210, uint32_t(4)); });
}
// function 10563
Value w125(const Call& c) { (void)c; Value self = c.self;  Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8221 = c.fn->held_()[1]; const Value k_8338 = c.fn->held_()[2];   
(void)(M7_8222->v = null);
return ({ const Value t1241 = element(own9_8221, k_8338); ({ const Value t1242[] = {self, argumentsOf(c)}; invoke(t1241, NM(242), SITE(843), t1242, uint32_t(2)); }); });
}
// at15 10747
Value f150(Value g_8483, double u_8484) { Globals& G = *now_; 
double j_8485 = ({ double t1438 = (num(lengthOf(g_8483, SITE(951))) - 2.0); Jmin(t1438, double(i32((u_8484 * (num(lengthOf(g_8483, SITE(952))) - 1.0))) | i32(0.0))); }); double v_8486 = ((u_8484 * (num(lengthOf(g_8483, SITE(953))) - 1.0)) - j_8485);
return listed({({ const Value t1439[] = {element(element(g_8483, j_8485), 0.0), element(element(g_8483, (j_8485 + 1.0)), 0.0), Value(v_8486)}; call(G.mix3_225, undefined, t1439, uint32_t(3)); }), ({ const Value t1440[] = {element(element(g_8483, j_8485), 1.0), element(element(g_8483, (j_8485 + 1.0)), 1.0), Value(v_8486)}; call(G.mix3_225, undefined, t1440, uint32_t(3)); })});
}
// by3 12686
Value f216(Value q2_9150, Value world_9127, Value dom_9138, Value c2_9135) { 
return ({ const Value t2745 = q2_9150; ({ const Value t2746[] = {Value(function(w217, "", 2, {world_9127, dom_9138, c2_9135}, 2))}; invoke(t2745, NM(67), SITE(1801), t2746, uint32_t(1)); }); });
}
// up6 19905
Value f313(Value x2_10023, Value Ha_9956, Box* peak3_9963, Box* top3_9964, Value run9_10020) { Globals& G = *now_; 
return add(Ha_9956, Value(({ double t4953 = (num(peak3_9963->v) - num(Ha_9956)); (t4953 * num(({ const Value t4950[] = {Value(({ Value t4952 = ({ double t4951 = (num(x2_10023) - num(top3_9964->v)); add(Value(t4951), element(run9_10020, 0.0)); }); (num(t4952) / num(element(run9_10020, 0.0))); }))}; call(G.clamp4_224, undefined, t4950, uint32_t(1)); }))); })));
}
// down5 19905
Value f314(Value x2_10024, Value Hb_9957, Box* peak3_9963, Box* top3_9964, Value run9_10020) { Globals& G = *now_; 
return add(Hb_9957, Value(({ double t4957 = (num(peak3_9963->v) - num(Hb_9957)); (t4957 * num(({ const Value t4954[] = {Value(({ double t4956 = (num(({ Value t4955 = top3_9964->v; add(t4955, element(run9_10020, 1.0)); })) - num(x2_10024)); (t4956 / num(element(run9_10020, 1.0))); }))}; call(G.clamp4_224, undefined, t4954, uint32_t(1)); }))); })));
}
// function 20073
Value w334(const Call& c) { (void)c;   const Value c2_9951 = c.fn->held_()[0];  Value q2_10138 = c[0]; 
return Value(({ Value t5065 = get(q2_10138, NM(114), SITE(3192)); equal(t5065, get(c2_9951, NM(114), SITE(3193))); }));
}
// owns 19892
Value f414(Value c2_10368, Value what_10369, Box* owners_9910, Box* seed2_9883, Box* REG_9886, Box* journeys9_9893, Box* JOURNEYS_9887) { Globals& G = *now_; 
return ({ const Value t5360 = ({ const Value t5356 = G.MANY3_393; ({ const Value t5357[] = {what_10369}; invoke(t5356, NM(57), SITE(3420), t5357, uint32_t(1)); }); }); truthy(t5360) ? t5360 : Value(({ Value t5359 = ({ Value t5358 = get(c2_10368, NM(371), SITE(3421)); f412(t5358, f404(what_10369), owners_9910, seed2_9883, REG_9886, journeys9_9893, JOURNEYS_9887); }); equal(t5359, get(c2_10368, NM(135), SITE(3422))); })); });
}
// function 20365
Value w435(const Call& c) { (void)c;     Value R4_10452 = c[0]; 
return ({ const Value t5485 = get(R4_10452, NM(524), SITE(3551)); truthy(t5485) ? t5485 : Value(0.0); });
}
// function 31270
Value w812(const Call& c) { Globals& G = *now_; (void)c;   const double f3_12871 = num(c.fn->held_()[0]);  Value v_12872 = c[0]; 
return Value((num(v_12872) * (0.7 + (0.3 * num(({ const Value t13052[] = {Value(f3_12871), Value(2.0)}; call(G.hash2_1212, undefined, t13052, uint32_t(2)); }))))));
}
// near13 31940
Value f840(Value X_13061, Value i_13038) { Globals& G = *now_; 
return ({ const Value t13396[] = {Value((num(X_13061) - num(get(i_13038, NM(77), SITE(8704)))))}; call(G.tarmac_1169, undefined, t13396, uint32_t(1)); });
}
Value w840(const Call& c) { (void)c; const Value i_13038 = c.fn->held_()[0]; return Value(f840(c[0], i_13038)); }
// Y 32017
Value w854(const Call& c) { (void)c;   const Value PY_13122 = c.fn->held_()[0]; const Value i_13114 = c.fn->held_()[1]; const Value z_13128 = c.fn->held_()[2]; const double m3_13129 = num(c.fn->held_()[3]); const Value level2_13116 = c.fn->held_()[4]; const Value world_13118 = c.fn->held_()[5];  Value y_13131 = c[0]; Value t13481 = c[1]; if (t13481.undef()) t13481 = Value(0.0); Value x_13132 = t13481; 
return Value(({ Value t13483 = ({ const Value t13482[] = {f851(add(get(i_13114, NM(77), SITE(8753)), x_13132), level2_13116, world_13118), z_13128}; call(PY_13122, undefined, t13482, uint32_t(2)); }); (num(t13483) - (num(y_13131) * m3_13129)); }));
}
// function 33770
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13746 = c[0]; 
Value a2_13747 = ({ const Value t15716 = S37_13746; ({ const Value t15717[] = {TX(727), TX(12)}; invoke(t15716, NM(947), SITE(10120), t15717, uint32_t(2)); }); });
(void)({ const Value t15718 = TX(719); set(a2_13747, NM(57), t15718, SITE(10121)); t15718; });
(void)(co_await Each{({ const Value t15719 = a2_13747; ({ const Value t15720[] = {get(S37_13746, NM(7), SITE(10122)), get(S37_13746, NM(133), SITE(10123))}; invoke(t15719, NM(945), SITE(10124), t15720, uint32_t(2)); }); })});
(void)({ const double t15721 = 1.0; set(a2_13747, NM(139), Value(t15721), SITE(10125)); t15721; });
(void)(co_await Each{({ const Value t15722 = a2_13747; ({ const Value t15723[] = {TX(718), ({ const Value t15724 = S37_13746; ({ const Value t15725[] = {Value(4.0), Value(7.0)}; invoke(t15724, NM(140), SITE(10126), t15725, uint32_t(2)); }); }), made(SHAPE(118), {TX(719)})}; invoke(t15722, NM(949), SITE(10127), t15723, uint32_t(3)); }); })});
Value g_13748 = ({ const Value t15726 = S37_13746; ({ const Value t15727[] = {TX(1053), null, made(SHAPE(227), {add(get(S37_13746, NM(7), SITE(10128)), Value(9.0)), Value((num(get(S37_13746, NM(133), SITE(10129))) - 0.1)), Value(5.5), Value((-1.0)), TX(1054)})}; invoke(t15726, NM(948), SITE(10130), t15727, uint32_t(3)); }); });
(void)({ const Value t15728 = S37_13746; ({ const Value t15729[] = {(equal(get(get(S37_13746, NM(966), SITE(10131)), NM(78), SITE(10132)), TX(35)) ? TX(1055) : TX(1056)), Value((-12.0)), g_13748}; invoke(t15728, NM(930), SITE(10133), t15729, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15730 = g_13748; ({ const Value t15731[] = {add(get(S37_13746, NM(7), SITE(10134)), Value(0.3)), Value(1.4), made(SHAPE(228), {Value(true), Value(false), Value(6.0)})}; invoke(t15730, NM(967), SITE(10135), t15731, uint32_t(3)); }); })});
(void)({ const Value t15732 = ({ 0.0; undefined; }); set(a2_13747, NM(57), t15732, SITE(10136)); t15732; });
(void)({ const Value t15733 = S37_13746; ({ const Value t15734[] = {({ const Value t15735 = a2_13747; ({ const Value t15736[] = {TX(1057), Value(2.2)}; invoke(t15735, NM(949), SITE(10137), t15736, uint32_t(2)); }); })}; invoke(t15733, NM(332), SITE(10138), t15734, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15737 = g_13748; ({ const Value t15738[] = {Value((num(get(S37_13746, NM(7), SITE(10139))) - 11.0)), Value(7.0), made(SHAPE(228), {Value(true), Value(false), Value(6.5)})}; invoke(t15737, NM(967), SITE(10140), t15738, uint32_t(3)); }); })});
(void)({ const bool t15739 = true; set(g_13748, NM(955), Value(t15739), SITE(10141)); t15739; });
(void)(co_await Each{({ const Value t15740 = a2_13747; ({ const Value t15741[] = {TX(983), Value(1.6)}; invoke(t15740, NM(949), SITE(10142), t15741, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15742 = a2_13747; ({ const Value t15743[] = {TX(980), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15742, NM(949), SITE(10143), t15743, uint32_t(3)); }); })});
if (truthy(({ const Value t15744 = S37_13746; ({ const Value t15745[] = {Value(0.5)}; invoke(t15744, NM(236), SITE(10144), t15745, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15746 = a2_13747; ({ const Value t15747[] = {Value(9.0)}; invoke(t15746, NM(377), SITE(10145), t15747, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15748 = a2_13747; ({ const Value t15749[] = {Value(1.0)}; invoke(t15748, NM(951), SITE(10146), t15749, uint32_t(1)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33846
Value w1034(const Call& c) { (void)c;   const Value S37_13763 = c.fn->held_()[0];  Value a2_13770 = c[0]; 
const Value t15858 = listOf(f1033(S37_13763)); Value p_13771 = element(t15858, 0.0); Value q2_13772 = element(t15858, 1.0);
return ({ const Value t15859 = a2_13770; ({ const Value t15860[] = {p_13771, ({ const Value t15861 = S37_13763; ({ const Value t15862[] = {Value(5.0), Value(10.0)}; invoke(t15861, NM(140), SITE(10228), t15862, uint32_t(2)); }); }), made(SHAPE(118), {q2_13772})}; invoke(t15859, NM(949), SITE(10229), t15860, uint32_t(3)); }); });
}
// function 33970
Value w1056(const Call& c) { (void)c;   const Value S37_13809 = c.fn->held_()[0]; const Value T5_13811 = c.fn->held_()[1];  Value i_13815 = c[0]; 
return ({ const Value t16149 = S37_13809; ({ const Value t16150[] = {element(T5_13811, 0.0), null, made(SHAPE(224), {({ Value t16151 = add(get(S37_13809, NM(7), SITE(10442)), Value(1.2)); add(t16151, Value((num(i_13815) * 0.3))); }), Value((num(get(S37_13809, NM(133), SITE(10443))) - 0.06))})}; invoke(t16149, NM(948), SITE(10444), t16150, uint32_t(3)); }); });
}
// function 34339
Value w1119(const Call& c) { (void)c;   const Value S37_13945 = c.fn->held_()[0];  Value a2_13947 = c[0]; Value i_13948 = c[1]; 
return ({ const Value t16958 = a2_13947; ({ const Value t16959[] = {({ Value t16960 = get(S37_13945, NM(7), SITE(10993)); add(t16960, Value((1.4 * (num(i_13948) - 1.0)))); }), ({ Value t16961 = get(S37_13945, NM(133), SITE(10994)); add(t16961, Value((0.06 * Jmod(num(i_13948), 2.0)))); })}; invoke(t16958, NM(945), SITE(10995), t16959, uint32_t(2)); }); });
}
// function 35914
Value w1303(const Call& c) { (void)c;   const Value S37_14373 = c.fn->held_()[0];  Value __14376 = c[0]; Value i_14377 = c[1]; 
Value a2_14378 = ({ const Value t20191 = S37_14373; ({ const Value t20192[] = {({ const Value t20193 = S37_14373; ({ const Value t20194[] = {TX(943), TX(714), TX(765), TX(943), TX(762)}; invoke(t20193, NM(946), SITE(13157), t20194, uint32_t(5)); }); }), TX(12)}; invoke(t20191, NM(947), SITE(13158), t20192, uint32_t(2)); }); });
(void)({ const Value t20195 = a2_14378; const Value t20197 = get(t20195, NM(7), SITE(13159)); const double t20198 = (num(t20197) - num(i_14377)); set(t20195, NM(7), Value(t20198), SITE(13160)); t20198; });
return a2_14378;
}
// O2 38250
Value f1435(Value id_14815, double r_14816, Value o_14817, Value f3_14818, Value P15_14810, Value MO_14811) { 
return ({ const Value t22934[] = {id_14815, Value(r_14816), ({ Obj* t22935 = object(5); t22935->put(NM(928), MO_14811); t22935->put(NM(340), Value(1.0)); t22935->put(NM(944), Value(1.0)); t22935->put(NM(508), Value(true)); copyInto(t22935, o_14817); Value{t22935}; }), f3_14818}; call(P15_14810, undefined, t22934, uint32_t(4)); });
}
// function 38310
Value w1446(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14849 = c[0]; 
return ({ const Value t23116 = a2_14849; ({ const Value t23117[] = {Value(1.0), G.slow3_1319}; invoke(t23116, NM(951), SITE(15049), t23117, uint32_t(2)); }); });
}
// function 38586
Value w1495(const Call& c) { (void)c;   const Value S37_14956 = c.fn->held_()[0];  Value a2_14964 = c[0]; 
return ({ const Value t23795 = a2_14964; ({ const Value t23796[] = {({ const Value t23797 = S37_14956; ({ const Value t23798[] = {TX(729), TX(776), TX(775)}; invoke(t23797, NM(946), SITE(15504), t23798, uint32_t(3)); }); }), Value(2.6)}; invoke(t23795, NM(949), SITE(15505), t23796, uint32_t(2)); }); });
}
// deepOurs 38854
Value f1527(Value x_15129, Value z_15130, Value L3_15080, Value w_15093, Value d_15094) { Globals& G = *now_; 
return ({ const Value t24162[] = {L3_15080, x_15129, z_15130, Value((num(w_15093) * 0.5)), Value((num(d_15094) * 0.6))}; call(G.deepIn_1340, undefined, t24162, uint32_t(5)); });
}
// plate6 42995
Value f1593(Value q2_15686, double W9_15644, double H6_15645, double s2_15640, double x02_15642, Value high4_15643) { 
Value c2_15687 = ({ const Value t25582 = global(NM(5), SITE(16897)); ({ const Value t25583[] = {TX(18)}; invoke(t25582, NM(39), SITE(16898), t25583, uint32_t(1)); }); });
(void)({ const double t25584 = W9_15644; set(c2_15687, NM(27), Value(t25584), SITE(16899)); t25584; });
(void)({ const double t25585 = H6_15645; set(c2_15687, NM(40), Value(t25585), SITE(16900)); t25585; });
Value x_15688 = ({ const Value t25586 = c2_15687; ({ const Value t25587[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t25586, NM(41), SITE(16901), t25587, uint32_t(2)); }); });
if (!truthy(q2_15686)) {
return ({ const Value t25588[] = {Value(((W9_15644 * H6_15645) * 4.0))}; construct(global(NM(1068), SITE(16902)), t25588, uint32_t(1)); });
}
(void)({ const Value t25589 = x_15688; ({ const Value t25590[] = {Value(s2_15640), Value(0.0), Value(0.0), Value((-s2_15640)), Value(((-x02_15642) * s2_15640)), Value((num(high4_15643) * s2_15640))}; invoke(t25589, NM(1069), SITE(16903), t25590, uint32_t(6)); }); });
(void)({ const Value t25591 = TX(1411); set(x_15688, NM(25), t25591, SITE(16904)); t25591; });
(void)({ const Value t25592 = x_15688; ({ const Value t25593[] = {q2_15686}; invoke(t25592, NM(176), SITE(16905), t25593, uint32_t(1)); }); });
return get(({ const Value t25594 = x_15688; ({ const Value t25595[] = {Value(0.0), Value(0.0), Value(W9_15644), Value(H6_15645)}; invoke(t25594, NM(1070), SITE(16906), t25595, uint32_t(4)); }); }), NM(659), SITE(16907));
}
// limb3 46624
Value f1660(Value s2_16281) { Globals& G = *now_; 
Value P15_16282 = ({ const Value t26617 = ({ const Value t26615 = s2_16281; ({ const Value t26616[] = {TX(220)}; invoke(t26615, NM(20), SITE(17542), t26616, uint32_t(1)); }); }); ({ const Value t26618[] = {G.num3_1479}; invoke(t26617, NM(16), SITE(17543), t26618, uint32_t(1)); }); }); Value n3_16283 = lengthOf(P15_16282, SITE(17544)); Value q2_16284 = Value(array()); Value p_16286 = construct(global(NM(386), SITE(17545)), nullptr, uint32_t(0));
{ double i_16291 = 0.0;
for (; ({ double t26620 = i_16291; (t26620 < (num(n3_16283) - 1.0)); }); (i_16291 = (i_16291 + 1.0))) {
{ double k_16292 = 0.0;
for (; (k_16292 < 8.0); (k_16292 = (k_16292 + 1.0))) {
{
double t_16293 = (k_16292 / 8.0); Value a2_16294 = f1661((i_16291 - 1.0), P15_16282, n3_16283); Value b_16295 = f1661(i_16291, P15_16282, n3_16283); Value c2_16296 = f1661((i_16291 + 1.0), P15_16282, n3_16283); Value d_16297 = f1661((i_16291 + 2.0), P15_16282, n3_16283);
(void)({ const Value t26622 = q2_16284; ({ const Value t26623[] = {({ const Value t26624 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t26625[] = {Value(function(w1662, "", 1, {b_16295, c2_16296, a2_16294, Value(t_16293), d_16297}, 2))}; invoke(t26624, NM(16), SITE(17546), t26625, uint32_t(1)); }); })}; invoke(t26622, NM(2), SITE(17547), t26623, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t26626 = q2_16284; ({ const Value t26627[] = {element(P15_16282, (num(n3_16283) - 1.0))}; invoke(t26626, NM(2), SITE(17548), t26627, uint32_t(1)); }); });
double e_16288 = (num(lengthOf(q2_16284, SITE(17549))) - 1.0); double H6_16289 = (M_PI / 2.0);
(void)({ const Value t26628 = q2_16284; ({ const Value t26629[] = {Value(function(w1664, "", 2, {p_16286, Value(H6_16289), q2_16284}, 2))}; invoke(t26628, NM(21), SITE(17550), t26629, uint32_t(1)); }); });
(void)({ const Value t26630 = p_16286; ({ const Value t26631[] = {element(element(q2_16284, e_16288), 0.0), element(element(q2_16284, e_16288), 1.0), element(element(q2_16284, e_16288), 2.0), Value((f1663(Value(e_16288), q2_16284) + H6_16289)), Value((f1663(Value(e_16288), q2_16284) - H6_16289)), Value(true)}; invoke(t26630, NM(190), SITE(17551), t26631, uint32_t(6)); }); });
{ double i_16306 = e_16288;
for (; (i_16306 >= 0.0); (i_16306 = (i_16306 - 1.0))) {
{
const Value t26633 = listOf(element(q2_16284, i_16306)); Value x_16307 = element(t26633, 0.0); Value y_16308 = element(t26633, 1.0); Value r_16309 = element(t26633, 2.0);
(void)({ const Value t26634 = p_16286; ({ const Value t26635[] = {add(x_16307, Value((num(r_16309) * std::cos((f1663(Value(i_16306), q2_16284) - H6_16289))))), add(y_16308, Value((num(r_16309) * std::sin((f1663(Value(i_16306), q2_16284) - H6_16289)))))}; invoke(t26634, NM(180), SITE(17552), t26635, uint32_t(2)); }); });
}
} }
(void)({ const Value t26636 = p_16286; ({ const Value t26637[] = {element(element(q2_16284, 0.0), 0.0), element(element(q2_16284, 0.0), 1.0), element(element(q2_16284, 0.0), 2.0), Value((f1663(Value(0.0), q2_16284) - H6_16289)), Value((f1663(Value(0.0), q2_16284) + H6_16289)), Value(true)}; invoke(t26636, NM(190), SITE(17553), t26637, uint32_t(6)); }); });
(void)({ const Value t26638 = p_16286; invoke(t26638, NM(179), SITE(17554), nullptr, uint32_t(0)); });
return p_16286;
}
// still12 47536
Value f1725(Value f3_16660, Value ctx_16370, double turn5_16652) { 
(void)({ const Value t27980 = ctx_16370; invoke(t27980, NM(31), SITE(18657), nullptr, uint32_t(0)); });
(void)({ const Value t27981 = ctx_16370; ({ const Value t27982[] = {Value(turn5_16652)}; invoke(t27981, NM(583), SITE(18658), t27982, uint32_t(1)); }); });
(void)call(f3_16660, undefined, nullptr, uint32_t(0));
(void)({ const Value t27983 = ctx_16370; invoke(t27983, NM(38), SITE(18659), nullptr, uint32_t(0)); });
return undefined;
}
// wheels2 47880
Value f1739(Value a2_16376, Value wheel6_16435, Value P15_16387, Value lv_16383, Value d_16377, Value o_16375, Value ctx_16370, Value base10_16398, double fin_16384) { 
(void)({ const Value t28353 = get(a2_16376, NM(610), SITE(18920)); ({ const Value t28354[] = {wheel6_16435}; invoke(t28353, NM(21), SITE(18921), t28354, uint32_t(1)); }); });
if (truthy(({ const Value t28356 = ({ const bool t28355 = (!truthy(P15_16387) || !truthy(lv_16383)); t28355 ? Value(t28355) : get(a2_16376, NM(388), SITE(18922)); }); truthy(t28356) ? t28356 : get(d_16377, NM(286), SITE(18923)); }))) {
return undefined;
}
(void)({ const Value t28357 = get(a2_16376, NM(610), SITE(18924)); ({ const Value t28358[] = {Value(function(w1740, "", 2, {o_16375, ctx_16370, base10_16398, Value(fin_16384)}, 2))}; invoke(t28357, NM(21), SITE(18925), t28358, uint32_t(1)); }); });
return undefined;
}
// function 54050
Value w1832(const Call& c) { (void)c;   const double lo_17894 = num(c.fn->held_()[0]); const double hi_17895 = num(c.fn->held_()[1]);  Value p2_17898 = c[0]; 
return ({ const Value t30383 = p2_17898; ({ const Value t30384[] = {Value((-0.13)), Value(lo_17894), Value(0.26), Value((hi_17895 - lo_17894)), TX(1733), Value(0.0), Value(0.02)}; invoke(t30383, NM(152), SITE(19944), t30384, uint32_t(7)); }); });
}
// light5 55231
Value f1924(Value q2_18582, Value mixc17_18544, Value L3_18545) { 
return ({ const Value t31628[] = {get(L3_18545, NM(48), SITE(20693)), ({ const Value t31629 = L3_18545; ({ const Value t31630[] = {q2_18582}; invoke(t31629, NM(282), SITE(20694), t31630, uint32_t(1)); }); }), Value(0.75)}; call(mixc17_18544, undefined, t31628, uint32_t(3)); });
}
// function 55317
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   Box* l_18655 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t31716 = G.OURS_233; (t31716 + ({ double t31715 = G.LANE_232; (t31715 * (num(l_18655->v) - 0.5)); })); }));
}
// function 55389
Value w1978(const Call& c) { (void)c;     Value q2_18727 = c[0]; 
return Value((f1967(q2_18727) - 0.5));
}
// drawRoad 57223
Value f2036(Value c2_19412_p, Value box10_19413, Value world_19414, Value st4_19415) { Globals& G = *now_; Box* c2_19412 = box(c2_19412_p); Box* rests_19416 = box();
Box* w_19417 = box();
Box* mo_19419 = box();
Box* own9_19420 = box();
Box* vel_19421 = box();
Box* v_19422 = box();
Box* dz_19425 = box();
Box* RG_19426 = box();
Box* time_19427 = box();
Box* gone__19428 = box();
Box* turn5_19429 = box();
Box* land2_19430 = box();
Box* len2_19431 = box();
Box* k_19432 = box();
Box* f3_19433 = box();
Box* s2_19435 = box();
Box* bored_19437 = box();
Box* here3_19440 = box();
Box* eye4_19441 = box();
Box* H0_19442 = box();
Box* carX_19443 = box();
Box* yh_19445 = box();
Box* bot_19446 = box();
Box* right_19447 = box();
Box* PX_19448 = box();
Box* PY_19449 = box();
Box* view10_19450 = box();
Box* sky2_19451 = box();
Box* sunEl_19452 = box();
Box* sunD_19453 = box();
Box* sunX_19454 = box();
Box* facing_19456 = box();
Box* doy_19458 = box();
Box* autumn2_19459 = box();
Box* bare6_19460 = box();
Box* snow2_19461 = box();
Box* white2_19463 = box();
Box* ra_19464 = box();
Box* rb_19465 = box();
Box* rt_19466 = box();
Box* here__19467 = box();
Box* L3_19469 = box();
Box* WX_19470 = box();
Box* SUN2_19471 = box();
Box* SOFT9_19472 = box();
Box* CASTS_19473 = box();
Box* ROW6_19474 = box();
Box* onGround_19475 = box();
Box* bore2_19476 = box();
Box* need3_19477 = box();
Box* lampK_19479 = box();
Box* highK_19480 = box();
Box* stopK_19481 = box();
Box* lamps3_19482 = box();
Box* glare_19486 = box();
Box* hour_19487 = box();
Box* thick_19488 = box();
Box* win3_19491 = box();
Box* now4_19494 = box();
Box* LEAFS2_19497 = box();
Box* GOLDS_19498 = box();
Box* snowy7_19501 = box();
Box* frost_19502 = box();
Box* dry6_19503 = box();
Box* ground5_19505 = box();
Box* rock3_19506 = box();
Box* pale2_19507 = box();
Box* line8_19508 = box();
Box* airy2_19510 = box();
Box* tone3_19512 = box();
Box* smear_19513 = box();
Box* SP_19514 = box();
Box* dew_19515 = box();
Box* big3_19516 = box();
Box* note2_19517 = box();
Box* kit__19519 = box();
Box* keep4_19523 = box();
Box* water5_19528 = box();
Box* inTunnel_19529 = box();
Box* seaNow_19537 = box();
Box* FARS2_19542 = box();
Box* motor_19543 = box();
Box* X02_19547 = box();
Box* X12_19548 = box();
Box* near13_19556 = box();
Box* tunnels_19558 = box();
Box* stations_19559 = box();
Box* stop2_19560 = box();
Box* blocked_19562 = box();
Box* clearOf_19563 = box();
Box* Y_19572 = box();
Box* B13_19573 = box();
Box* hot3_19650 = box();
Box* T5_19660 = box();
Box* out10_19661 = box();
Box* zMe_19662 = box();
Box* me_19663 = box();
Box* carY_19674 = box();
Box* myX_19675 = box();
Box* pitch_19676 = box();
Box* mine5_19679 = box();
Box* across3_19588 = box();
Box* lives_19619 = box();
Box* looks_19622 = box();
Box* folk3_19623 = box();
Box* stroll2_19624 = box();
Box* animal_19625 = box();
Box* herd_19627 = box();
Box* dust2_19628 = box();
Box* blinkOn_19629 = box();
Box* along3_19630 = box();
Box* board10_19654 = box();
Box* ride6_19667 = box();
Box* veh_19669 = box();
Box* headlamp_19671 = box();
across3_19588->v = Value(function(w2083, "across3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(w_19417), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 0));
Value forest_19595 = Value(function(w2096, "forest", 6, {world_19414, Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(Y_19572), 0), Value(reinterpret_cast<uint64_t>(B13_19573), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(SP_19514), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(snowy7_19501), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 0));
Value fronts14_19606 = Value(function(w2130, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), world_19414, Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 0));
Value trees3_19608 = Value(function(w2135, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), world_19414, Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(blocked_19562), 0), st4_19415, Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(GOLDS_19498), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(SUN2_19471), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19472), 0), Value(reinterpret_cast<uint64_t>(onGround_19475), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(CASTS_19473), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19497), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(mo_19419), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(sunD_19453), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(ROW6_19474), 0), Value(reinterpret_cast<uint64_t>(snowy7_19501), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(tunnels_19558), 0), Value(reinterpret_cast<uint64_t>(stations_19559), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(w_19417), 0)}, 0));
Value rested_19617 = Value(function(w2183, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0)}, 0));
lives_19619->v = Value(function(w2188, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_19517), 0), Value(reinterpret_cast<uint64_t>(rests_19416), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19472), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19497), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), st4_19415, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0), Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(gone__19428), 0), Value(reinterpret_cast<uint64_t>(snowy7_19501), 0), Value(reinterpret_cast<uint64_t>(mo_19419), 0), Value(reinterpret_cast<uint64_t>(need3_19477), 0), Value(reinterpret_cast<uint64_t>(facing_19456), 0), Value(reinterpret_cast<uint64_t>(w_19417), 0)}, 0));
looks_19622->v = Value(function(w2197, "looks", 1, {world_19414, Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 0));
folk3_19623->v = Value(function(w2199, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_19517), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 0));
stroll2_19624->v = Value(function(w2201, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(note2_19517), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 0));
animal_19625->v = Value(function(w2202, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_19517), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 0));
herd_19627->v = Value(function(w2206, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(note2_19517), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 0));
dust2_19628->v = Value(function(w2208, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415}, 0));
blinkOn_19629->v = Value(function(w2209, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_19427), 0)}, 0));
along3_19630->v = Value(function(w2210, "along3", 3, {}, 0));
Value rail3_19646 = Value(function(w2240, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 0));
Value posts3_19652 = Value(function(w2259, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), world_19414, Value(reinterpret_cast<uint64_t>(blocked_19562), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(stop2_19560), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(hot3_19650), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(mo_19419), 0), Value(reinterpret_cast<uint64_t>(tunnels_19558), 0), Value(reinterpret_cast<uint64_t>(stations_19559), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(highK_19480), 0)}, 0));
board10_19654->v = Value(function(w2263, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 0));
Value laneTxt_19655 = Value(function(w2264, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 0));
Value sign4_19656 = Value(function(w2265, "sign4", 2, {world_19414, Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(board10_19654), 0), st4_19415, Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 0));
ride6_19667->v = Value(function(w2278, "ride6", 2, {world_19414, Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(mo_19419), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(need3_19477), 0), Value(reinterpret_cast<uint64_t>(bore2_19476), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19472), 0), Value(reinterpret_cast<uint64_t>(onGround_19475), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0), Value(reinterpret_cast<uint64_t>(eye4_19441), 0), Value(reinterpret_cast<uint64_t>(note2_19517), 0), Value(reinterpret_cast<uint64_t>(rests_19416), 0), Value(reinterpret_cast<uint64_t>(facing_19456), 0), Value(reinterpret_cast<uint64_t>(w_19417), 0)}, 0));
veh_19669->v = Value(function(w2280, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_19517), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(rests_19416), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), world_19414, Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(mo_19419), 0), Value(reinterpret_cast<uint64_t>(need3_19477), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(facing_19456), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(w_19417), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 0));
headlamp_19671->v = Value(function(w2293, "headlamp", 8, {world_19414, Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 0));
Value self2_19680 = Value(function(w2295, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(highK_19480), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(zMe_19662), 0), world_19414, Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(me_19663), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(myX_19675), 0), Value(reinterpret_cast<uint64_t>(carY_19674), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(stopK_19481), 0), Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(bored_19437), 0), st4_19415, Value(reinterpret_cast<uint64_t>(T5_19660), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(pitch_19676), 0), Value(reinterpret_cast<uint64_t>(mine5_19679), 0), Value(reinterpret_cast<uint64_t>(out10_19661), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(bore2_19476), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19472), 0), Value(reinterpret_cast<uint64_t>(onGround_19475), 0), Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0), Value(reinterpret_cast<uint64_t>(eye4_19441), 0)}, 0));
const Value t33032 = box10_19413; needObject(t33032); w_19417->v = get(t33032, NM(4), SITE(21371)); Value h4_19418 = get(t33032, NM(197), SITE(21372)); mo_19419->v = (truthy(({ Value t33034; t33034 = ({ const Value t33035 = get(st4_19415, NM(1362), SITE(21374)); if (t33035.none()) goto L33033; get(t33035, NM(126), SITE(21375)); }); L33033: t33034; })) ? get(st4_19415, NM(1362), SITE(21373)) : null); own9_19420->v = get(st4_19415, NM(77), SITE(21376)); vel_19421->v = ({ const Value t33036 = get(st4_19415, NM(182), SITE(21377)); truthy(t33036) ? t33036 : Value(0.0); }); v_19422->v = Value(std::fabs(num(vel_19421->v))); Value off3_19423 = ({ const Value t33037 = get(st4_19415, NM(879), SITE(21378)); truthy(t33037) ? t33037 : Value(0.0); }); Value nearer_19424 = ({ const Value t33038 = get(st4_19415, NM(212), SITE(21379)); truthy(t33038) ? t33038 : Value(0.0); }); dz_19425->v = Value((num(add(off3_19423, (truthy(mo_19419->v) ? get(mo_19419->v, NM(562), SITE(21380)) : Value(0.0)))) - num(nearer_19424))); RG_19426->v = get(get(world_19414, NM(78), SITE(21381)), NM(408), SITE(21382)); time_19427->v = ({ const Value t33039 = get(st4_19415, NM(148), SITE(21383)); truthy(t33039) ? t33039 : Value(0.0); }); gone__19428->v = ({ const Value t33042 = ({ const Value t33041 = world_19414; Value t33040 = get(t33041, NM(955), SITE(21384)); if (!truthy(t33040)) { t33040 = construct(G.Gone_363, nullptr, uint32_t(0)); set(t33041, NM(955), t33040, SITE(21385)); } t33040; }); ({ const Value t33043[] = {({ const Value t33044 = get(st4_19415, NM(148), SITE(21386)); truthy(t33044) ? t33044 : Value(0.0); })}; invoke(t33042, NM(522), SITE(21387), t33043, uint32_t(1)); }); }); turn5_19429->v = Value(function(w2317, "turn5", 2, {Value(reinterpret_cast<uint64_t>(gone__19428), 0)}, 2)); land2_19430->v = ({ const Value t33045 = global(NM(50), SITE(21388)); ({ const Value t33046[] = {({ const Value t33047[] = {world_19414}; call(G.landOf_1927, undefined, t33047, uint32_t(1)); }), made(SHAPE(374), {({ const Value t33048 = get(st4_19415, NM(148), SITE(21389)); truthy(t33048) ? t33048 : Value(0.0); })})}; invoke(t33045, NM(443), SITE(21390), t33046, uint32_t(2)); }); }); len2_19431->v = ({ const Value t33049 = get(st4_19415, NM(58), SITE(21391)); truthy(t33049) ? t33049 : Value(4.5); }); k_19432->v = Value(({ Value t33055 = ({ const Value t33053 = get(st4_19415, NM(170), SITE(21392)); truthy(t33053) ? t33053 : Value(({ Value t33051 = ({ const Value t33050[] = {Value((num(w_19417->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_224, undefined, t33050, uint32_t(3)); }); double t33052 = (num(h4_19418) / 11.5); Jmin(Jmin(num(t33051), t33052), ((num(w_19417->v) * 0.5) / num(len2_19431->v))); })); }); (num(t33055) * num(({ const Value t33054 = get(st4_19415, NM(1363), SITE(21393)); truthy(t33054) ? t33054 : Value(1.0); }))); })); f3_19433->v = Value((num(k_19432->v) * num(G.D5_1883))); double aim2_19434 = (num(({ Value t33056 = G.D5_1883; add(t33056, (truthy(mo_19419->v) ? get(mo_19419->v, NM(562), SITE(21394)) : Value(0.0))); })) - num(nearer_19424)); s2_19435->v = ({ double t33063 = ({ double t33061 = (num(own9_19420->v) - num((truthy(mo_19419->v) ? ({ Value t33059 = ({ const Value t33057 = mo_19419->v; ({ const Value t33058[] = {w_19417->v, Value((num(f3_19433->v) / aim2_19434))}; invoke(t33057, NM(1364), SITE(21395), t33058, uint32_t(2)); }); }); add(t33059, Value((num(get(mo_19419->v, NM(252), SITE(21396))) / num(k_19432->v)))); }) : Value(0.0)))); (t33061 + ((((0.5 - num(({ const Value t33060 = get(st4_19415, NM(53), SITE(21397)); truthy(t33060) ? t33060 : Value(0.34); }))) * num(w_19417->v)) * aim2_19434) / num(f3_19433->v))); }); add(Value(t33063), ({ const Value t33062 = get(st4_19415, NM(116), SITE(21398)); truthy(t33062) ? t33062 : Value(0.0); })); });
Value place9_19436 = ({ const Value t33064 = world_19414; ({ const Value t33065[] = {own9_19420->v, get(st4_19415, NM(147), SITE(21399))}; invoke(t33064, NM(53), SITE(21400), t33065, uint32_t(2)); }); }); bored_19437->v = get(place9_19436, NM(471), SITE(21401)); Value beside5_19438 = ({ const Value t33067 = bored_19437->v; !truthy(t33067) ? t33067 : (({ double t33066 = (num(own9_19420->v) - num(get(bored_19437->v, NM(77), SITE(21404)))); (t33066 < (num(get(bored_19437->v, NM(75), SITE(21405))) - num(own9_19420->v))); }) ? Value((num(get(bored_19437->v, NM(77), SITE(21402))) - 1.0)) : add(get(bored_19437->v, NM(75), SITE(21403)), Value(1.0))); }); Value deep4_19439 = ({ const Value t33071 = ({ const Value t33069 = bored_19437->v; !truthy(t33069) ? t33069 : Value((({ Value t33068 = get(st4_19415, NM(77), SITE(21406)); (num(t33068) - num(get(bored_19437->v, NM(77), SITE(21407)))); }) > 40.0)); }); !truthy(t33071) ? t33071 : Value((({ Value t33070 = get(bored_19437->v, NM(75), SITE(21408)); (num(t33070) - num(get(st4_19415, NM(77), SITE(21409)))); }) > 50.0)); }); here3_19440->v = (truthy(({ const Value t33077 = ({ const Value t33076 = ({ const Value t33075 = bored_19437->v; !truthy(t33075) ? t33075 : Value(!truthy(deep4_19439)); }); !truthy(t33076) ? t33076 : Value(!truthy(get(st4_19415, NM(1365), SITE(21412)))); }); !truthy(t33077) ? t33077 : Value(!truthy(get(bored_19437->v, NM(76), SITE(21413)))); })) ? ({ const Value t33072[] = {place9_19436, ({ const Value t33073 = world_19414; ({ const Value t33074[] = {beside5_19438, get(st4_19415, NM(147), SITE(21410))}; invoke(t33073, NM(53), SITE(21411), t33074, uint32_t(2)); }); })}; call(G.airOf_1948, undefined, t33072, uint32_t(2)); }) : place9_19436); eye4_19441->v = ({ const Value t33081 = ({ Value t33079; t33079 = ({ const Value t33080 = get(get(world_19414, NM(78), SITE(21414)), NM(1366), SITE(21415)); if (t33080.none()) goto L33078; get(t33080, NM(832), SITE(21416)); }); L33078: t33079; }); truthy(t33081) ? t33081 : get(G.CAM_1880, NM(832), SITE(21417)); }); H0_19442->v = ({ Value t33082 = add(get(here3_19440->v, NM(40), SITE(21418)), eye4_19441->v); add(t33082, Value((truthy(mo_19419->v) ? (num(get(mo_19419->v, NM(253), SITE(21419))) / num(k_19432->v)) : 0.0))); }); carX_19443->v = ({ Value t33085 = ({ Value t33083 = get(box10_19413, NM(7), SITE(21420)); add(t33083, Value((num(w_19417->v) / 2.0))); }); add(t33085, ({ const Value t33084 = get(st4_19415, NM(770), SITE(21421)); truthy(t33084) ? t33084 : Value(0.0); })); }); Value roadY_19444 = ({ Value t33091 = get(box10_19413, NM(8), SITE(21422)); add(t33091, Value((num(h4_19418) * num(({ const Value t33090 = ({ const Value t33089 = get(st4_19415, NM(468), SITE(21423)); truthy(t33089) ? t33089 : ({ Value t33087; t33087 = ({ const Value t33088 = get(get(world_19414, NM(78), SITE(21424)), NM(1366), SITE(21425)); if (t33088.none()) goto L33086; get(t33088, NM(468), SITE(21426)); }); L33086: t33087; }); }); truthy(t33090) ? t33090 : Value(0.8); }))))); }); yh_19445->v = Value((num(roadY_19444) - (num(k_19432->v) * num(eye4_19441->v)))); bot_19446->v = add(get(box10_19413, NM(8), SITE(21427)), h4_19418); right_19447->v = add(get(box10_19413, NM(7), SITE(21428)), w_19417->v);
PX_19448->v = Value(function(w2318, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0)}, 2)); PY_19449->v = Value(function(w2319, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0)}, 2)); view10_19450->v = ({ const Value t33094 = get(st4_19415, NM(337), SITE(21429)); !t33094.none() ? t33094 : Value((num(({ const Value t33092 = world_19414; ({ const Value t33093[] = {s2_19435->v}; invoke(t33092, NM(427), SITE(21430), t33093, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_19451->v = ({ const Value t33096 = (({ Value t33095 = get(st4_19415, NM(337), SITE(21431)); equal(t33095, ({ 0.0; undefined; })); }) ? G.swing_1866 : G.real_1867); ({ const Value t33097[] = {({ const Value t33098 = world_19414; ({ const Value t33099[] = {get(st4_19415, NM(147), SITE(21432))}; invoke(t33098, NM(336), SITE(21433), t33099, uint32_t(1)); }); }), view10_19450->v}; call(t33096, undefined, t33097, uint32_t(2)); }); }); sunEl_19452->v = Value(({ Value t33100 = get(get(sky2_19451->v, NM(277), SITE(21434)), NM(339), SITE(21435)); (num(t33100) / G.RAD7_1879); }));
sunD_19453->v = ({ const Value t33101 = Value(function(w2320, "", 1, {}, 2)); ({ const Value t33102[] = {Value((num(get(get(sky2_19451->v, NM(277), SITE(21436)), NM(342), SITE(21437))) - num(view10_19450->v)))}; call(t33101, undefined, t33102, uint32_t(1)); }); }); sunX_19454->v = ({ Value t33105 = ({ Value t33103 = get(box10_19413, NM(7), SITE(21438)); add(t33103, Value((num(w_19417->v) / 2.0))); }); add(t33105, Value((num(f3_19433->v) * num((truthy(get(st4_19415, NM(15), SITE(21439))) ? sunD_19453->v : Value(std::tan(num(({ const Value t33104[] = {sunD_19453->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_224, undefined, t33104, uint32_t(3)); }))))))))); }); facing_19456->v = Value((1.0 - num(({ const Value t33106[] = {Value(std::fabs(num(sunD_19453->v))), Value(0.9), Value(1.35)}; call(G.ease_227, undefined, t33106, uint32_t(3)); }))));
doy_19458->v = Value(Jmod(num(({ Value t33107 = get(world_19414, NM(366), SITE(21440)); add(t33107, Value((num(get(st4_19415, NM(147), SITE(21441))) / 24.0))); })), 365.0)); autumn2_19459->v = Value((truthy(get(get(world_19414, NM(78), SITE(21442)), NM(1367), SITE(21443))) ? 0.0 : ({ Value t33110 = ({ const Value t33108[] = {doy_19458->v, Value(262.0), Value(290.0)}; call(G.ease_227, undefined, t33108, uint32_t(3)); }); (num(t33110) * (1.0 - num(({ const Value t33109[] = {doy_19458->v, Value(318.0), Value(335.0)}; call(G.ease_227, undefined, t33109, uint32_t(3)); })))); }))); bare6_19460->v = Value((truthy(get(get(world_19414, NM(78), SITE(21444)), NM(1367), SITE(21445))) ? 0.0 : ({ Value t33113 = ({ const Value t33111[] = {doy_19458->v, Value(318.0), Value(338.0)}; call(G.ease_227, undefined, t33111, uint32_t(3)); }); Jmax(num(t33113), (1.0 - num(({ const Value t33112[] = {doy_19458->v, Value(78.0), Value(112.0)}; call(G.ease_227, undefined, t33112, uint32_t(3)); })))); })));
snow2_19461->v = ({ const Value t33114[] = {get(world_19414, NM(78), SITE(21446)), doy_19458->v}; call(G.snowAt_771, undefined, t33114, uint32_t(2)); }); double cap4_19462 = Jmin(num(snow2_19461->v), num(({ const Value t33115 = get(get(world_19414, NM(78), SITE(21447)), NM(644), SITE(21448)); truthy(t33115) ? t33115 : Value(9000000000.0); }))); white2_19463->v = Value(({ double t33123 = ({ Value t33118 = ({ const Value t33116[] = {get(here3_19440->v, NM(40), SITE(21449)), Value((num(snow2_19461->v) - 160.0)), add(snow2_19461->v, Value(120.0))}; call(G.ease_227, undefined, t33116, uint32_t(3)); }); (num(t33118) * (1.0 - num(({ const Value t33117[] = {get(here3_19440->v, NM(129), SITE(21450)), Value(6.5), Value(12.0)}; call(G.ease_227, undefined, t33117, uint32_t(3)); })))); }); Jmax(t33123, num(({ const Value t33122 = get(here3_19440->v, NM(873), SITE(21451)); !t33122.none() ? t33122 : Value(({ Value t33121 = ({ const Value t33119[] = {get(here3_19440->v, NM(128), SITE(21452)), Value(0.03), Value(0.4)}; call(G.ease_227, undefined, t33119, uint32_t(3)); }); (num(t33121) * num(({ const Value t33120[] = {Value((1.6 - num(get(here3_19440->v, NM(129), SITE(21453))))), Value(0.0), Value(1.6)}; call(G.ease_227, undefined, t33120, uint32_t(3)); }))); })); }))); }));
const Value t33126 = listOf(({ const Value t33124 = world_19414; ({ const Value t33125[] = {s2_19435->v}; invoke(t33124, NM(416), SITE(21454), t33125, uint32_t(1)); }); })); ra_19464->v = element(t33126, 0.0); rb_19465->v = element(t33126, 1.0); rt_19466->v = element(t33126, 2.0); here__19467->v = (truthy(bored_19437->v) ? ({ const Value t33127 = world_19414; ({ const Value t33128[] = {beside5_19438, get(st4_19415, NM(147), SITE(21455))}; invoke(t33127, NM(53), SITE(21456), t33128, uint32_t(2)); }); }) : here3_19440->v);
L3_19469->v = ({ const Value t33129 = get(land2_19430->v, NM(272), SITE(21457)); ({ const Value t33130[] = {made(SHAPE(375), {get(st4_19415, NM(15), SITE(21458)), sunEl_19452->v, ({ const Value t33131 = Value(function(w2324, "", 1, {}, 2)); ({ const Value t33132[] = {Value((num(get(get(sky2_19451->v, NM(277), SITE(21459)), NM(342), SITE(21460))) - num(view10_19450->v)))}; call(t33131, undefined, t33132, uint32_t(1)); }); }), ({ const Value t33133[] = {sky2_19451->v}; call(G.halfOf2_1868, undefined, t33133, uint32_t(1)); }), Value((less(get(get(sky2_19451->v, NM(340), SITE(21465)), NM(339), SITE(21466)), Value(0.0), 1) ? ({ Value t33135 = get(get(sky2_19451->v, NM(340), SITE(21461)), NM(219), SITE(21462)); (num(t33135) * num(({ const Value t33134[] = {get(get(sky2_19451->v, NM(340), SITE(21463)), NM(339), SITE(21464)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t33134, uint32_t(3)); }))); }) : 0.0)), get(st4_19415, NM(147), SITE(21467)), get(world_19414, NM(131), SITE(21468)), Value(({ Value t33141 = get(here__19467->v, NM(201), SITE(21469)); (num(t33141) * (1.0 - (0.5 * num(({ const Value t33136[] = {({ Value t33138; t33138 = ({ const Value t33140 = get(({ const Value t33139[] = {world_19414}; call(G.heavenOf_1624, undefined, t33139, uint32_t(1)); }), NM(115), SITE(21470)); if (t33140.none()) goto L33137; get(t33140, NM(120), SITE(21471)); }); L33137: t33138; })}; call(G.openOf_1595, undefined, t33136, uint32_t(1)); }))))); })), get(here__19467->v, NM(382), SITE(21472)), get(here__19467->v, NM(128), SITE(21473)), get(here__19467->v, NM(204), SITE(21474)), get(here__19467->v, NM(508), SITE(21475)), get(here__19467->v, NM(199), SITE(21476)), get(here__19467->v, NM(200), SITE(21477)), get(here__19467->v, NM(318), SITE(21478)), ({ const Value t33142[] = {here__19467->v}; call(G.heavyOf_1674, undefined, t33142, uint32_t(1)); }), (({ Value t33145 = get(here__19467->v, NM(1281), SITE(21481)); equal(t33145, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t33143[] = {Value(({ double t33144 = (num(get(here__19467->v, NM(1281), SITE(21479))) * 0.8); (t33144 + (num(get(here__19467->v, NM(1368), SITE(21480))) * 0.6)); }))}; call(G.clamp4_224, undefined, t33143, uint32_t(1)); })), get(here__19467->v, NM(918), SITE(21482)), ({ const Value t33146[] = {world_19414, s2_19435->v, get(st4_19415, NM(147), SITE(21483)), Value((num(get(get(sky2_19451->v, NM(277), SITE(21484)), NM(342), SITE(21485))) - num(view10_19450->v))), sunEl_19452->v, here__19467->v}; call(G.spotOf_1925, undefined, t33146, uint32_t(6)); }), white2_19463->v, f2323(TX(56), RG_19426, ra_19464, rt_19466, rb_19465), f2323(TX(1646), RG_19426, ra_19464, rt_19466, rb_19465), Value(((num(w_19417->v) / 2.0) / num(f3_19433->v))), Value(((num(yh_19445->v) - num(get(box10_19413, NM(8), SITE(21486)))) / num(f3_19433->v))), (truthy(get(get(world_19414, NM(78), SITE(21492)), NM(454), SITE(21493))) ? ({ const Value t33147 = get(world_19414, NM(78), SITE(21487)); ({ const Value t33148[] = {ra_19464->v, rb_19465->v, rt_19466->v, s2_19435->v, world_19414, get(st4_19415, NM(147), SITE(21488))}; invoke(t33147, NM(454), SITE(21489), t33148, uint32_t(6)); }); }) : get(get(world_19414, NM(78), SITE(21490)), NM(286), SITE(21491)))})}; invoke(t33129, NM(191), SITE(21494), t33130, uint32_t(1)); }); }); WX_19470->v = f1819(world_19414, here3_19440->v, L3_19469->v, time_19427->v, s2_19435->v);
SUN2_19471->v = ({ Value t33150 = get(L3_19469->v, NM(1065), SITE(21495)); f76(t33150, ({ const Value t33149[] = {Value(4.5), Value(7.5), get(L3_19469->v, NM(1349), SITE(21496))}; call(G.mix3_225, undefined, t33149, uint32_t(3)); })); }); SOFT9_19472->v = f71(here__19467->v, Value((truthy(get(get(world_19414, NM(78), SITE(21497)), NM(874), SITE(21498))) ? 1.0 : 0.0))); CASTS_19473->v = Value(array()); ROW6_19474->v = Value(object()); onGround_19475->v = Value(function(w2325, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_19430), 0), world_19414}, 2));
bore2_19476->v = ({ const Value t33153 = ({ const Value t33151 = world_19414; ({ const Value t33152[] = {Value((num(own9_19420->v) - 40.0)), add(own9_19420->v, Value(4.0)), TX(47)}; invoke(t33151, NM(74), SITE(21499), t33152, uint32_t(3)); }); }); ({ const Value t33154[] = {Value(function(w2326, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19420), 0)}, 2)), Value(0.0)}; invoke(t33153, NM(459), SITE(21500), t33154, uint32_t(2)); }); }); need3_19477->v = Value(({ Value t33159 = ({ const Value t33155[] = {get(here3_19440->v, NM(128), SITE(21501)), Value(0.2), Value(0.38)}; call(G.ease_227, undefined, t33155, uint32_t(3)); }); Value t33160 = ({ const Value t33156[] = {get(L3_19469->v, NM(1175), SITE(21502)), Value(0.22), Value(0.5)}; call(G.ease_227, undefined, t33156, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t33159), num(t33160)), num(({ const Value t33157[] = {({ const Value t33158 = get(here3_19440->v, NM(204), SITE(21503)); truthy(t33158) ? t33158 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_227, undefined, t33157, uint32_t(3)); }))), num(bore2_19476->v)); })); double auto3_19478 = Jmax(num(({ const Value t33161[] = {get(L3_19469->v, NM(367), SITE(21504)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1851, undefined, t33161, uint32_t(5)); })), num(need3_19477->v)); lampK_19479->v = (truthy(({ const Value t33165 = get(st4_19415, NM(273), SITE(21509)); !truthy(t33165) ? t33165 : Value(({ Value t33164 = get(get(st4_19415, NM(273), SITE(21510)), NM(468), SITE(21511)); !equal(t33164, ({ 0.0; undefined; })); })); })) ? ({ const Value t33162[] = {get(get(st4_19415, NM(273), SITE(21505)), NM(468), SITE(21506))}; call(G.clamp4_224, undefined, t33162, uint32_t(1)); }) : Value((({ Value t33163 = get(st4_19415, NM(72), SITE(21508)); equal(t33163, ({ 0.0; undefined; })); }) ? auto3_19478 : num(get(st4_19415, NM(72), SITE(21507)))))); highK_19480->v = ({ const Value t33166[] = {({ const Value t33170 = ({ Value t33168; t33168 = ({ const Value t33169 = get(st4_19415, NM(273), SITE(21512)); if (t33169.none()) goto L33167; get(t33169, NM(444), SITE(21513)); }); L33167: t33168; }); truthy(t33170) ? t33170 : Value(0.0); })}; call(G.clamp4_224, undefined, t33166, uint32_t(1)); }); stopK_19481->v = ({ const Value t33171[] = {({ const Value t33175 = ({ Value t33173; t33173 = ({ const Value t33174 = get(st4_19415, NM(273), SITE(21514)); if (t33174.none()) goto L33172; get(t33174, NM(564), SITE(21515)); }); L33172: t33173; }); truthy(t33175) ? t33175 : Value(0.0); })}; call(G.clamp4_224, undefined, t33171, uint32_t(1)); }); lamps3_19482->v = Value((less(lampK_19479->v, Value(0.02), 1) || less(highK_19480->v, Value(0.02), 1))); Value dim__19483 = ({ const Value t33178 = ({ const Value t33176 = world_19414; ({ const Value t33177[] = {Value((num(own9_19420->v) - 40.0)), add(own9_19420->v, Value(4.0)), TX(47)}; invoke(t33176, NM(74), SITE(21516), t33177, uint32_t(3)); }); }); ({ const Value t33179[] = {Value(function(w2327, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19420), 0)}, 2)), Value(0.0)}; invoke(t33178, NM(459), SITE(21517), t33179, uint32_t(2)); }); }); Value ground__19484 = ({ const Value t33180 = L3_19469->v; ({ const Value t33181[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t33180, NM(282), SITE(21518), t33181, uint32_t(1)); }); }); double beam__19485 = ({ Value t33185 = get(L3_19469->v, NM(262), SITE(21519)); Jmax(num(t33185), (0.72 * (1.0 - num(({ const Value t33182[] = {Value((num(({ Value t33184 = ({ Value t33183 = element(ground__19484, 0.0); add(t33183, element(ground__19484, 1.0)); }); add(t33184, element(ground__19484, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_227, undefined, t33182, uint32_t(3)); }))))); }); glare_19486->v = ({ const Value t33186[] = {Value(beam__19485), Value(Jmax(beam__19485, 0.4)), Value((num(bore2_19476->v) * num(dim__19483)))}; call(G.mix3_225, undefined, t33186, uint32_t(3)); }); hour_19487->v = Value(Jmod((Jmod(num(get(st4_19415, NM(147), SITE(21520))), 24.0) + 24.0), 24.0)); thick_19488->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_19440->v, NM(199), SITE(21521))))) * 55.0)))); win3_19491->v = get(L3_19469->v, NM(284), SITE(21522));
(void)({ const Value t33187 = hour_19487->v; set(L3_19469->v, NM(127), t33187, SITE(21523)); t33187; });
(void)({ const Value t33192 = ({ const Value t33188[] = {get(get(world_19414, NM(78), SITE(21524)), NM(49), SITE(21525)), doy_19458->v, sunEl_19452->v, here3_19440->v, ({ const Value t33189[] = {({ const Value t33190 = get(element(RG_19426->v, ra_19464->v), NM(438), SITE(21526)); truthy(t33190) ? t33190 : Value(0.0); }), ({ const Value t33191 = get(element(RG_19426->v, rb_19465->v), NM(438), SITE(21527)); truthy(t33191) ? t33191 : Value(0.0); }), rt_19466->v}; call(G.mix3_225, undefined, t33189, uint32_t(3)); })}; call(G.lushOf_787, undefined, t33188, uint32_t(5)); }); set(L3_19469->v, NM(1369), t33192, SITE(21528)); t33192; });

Value rill_19493 = ({ const Value t33197 = ({ Value t33194; t33194 = ({ const Value t33196 = ({ const Value t33195 = get(element(RG_19426->v, ra_19464->v), NM(437), SITE(21529)); truthy(t33195) ? t33195 : get(element(RG_19426->v, rb_19465->v), NM(437), SITE(21530)); }); if (t33196.none()) goto L33193; get(t33196, NM(438), SITE(21531)); }); L33193: t33194; }); truthy(t33197) ? t33197 : Value(0.0); }); now4_19494->v = Value(function(w2331, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_19458), 0)}, 2)); LEAFS2_19497->v = (truthy(get(get(world_19414, NM(78), SITE(21536)), NM(1370), SITE(21537))) ? ({ const Value t33198 = get(world_19414, NM(78), SITE(21532)); ({ const Value t33199[] = {get(land2_19430->v, NM(877), SITE(21533)), doy_19458->v}; invoke(t33198, NM(1370), SITE(21534), t33199, uint32_t(2)); }); }) : get(land2_19430->v, NM(877), SITE(21535))); GOLDS_19498->v = get(land2_19430->v, NM(924), SITE(21538)); Value MATS_19499 = get(land2_19430->v, NM(255), SITE(21539)); Value SNOW2_19500 = ({ const Value t33200 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t33201[] = {Value(function(w2334, "", 2, {Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2))}; invoke(t33200, NM(16), SITE(21540), t33201, uint32_t(1)); }); }); snowy7_19501->v = (less(white2_19463->v, Value(0.01), 1) ? ({ const Value t33202[] = {({ const Value t33203[] = {get(L3_19469->v, NM(78), SITE(21541)), SNOW2_19500, Value(({ double t33204 = (0.22 + (0.16 * num(get(L3_19469->v, NM(340), SITE(21542))))); (t33204 + (0.62 * num(get(L3_19469->v, NM(278), SITE(21543))))); }))}; call(G.mixc2_1816, undefined, t33203, uint32_t(3)); }), ({ const Value t33205[] = {get(L3_19469->v, NM(13), SITE(21544)), get(L3_19469->v, NM(289), SITE(21545)), Value(0.6)}; call(G.mixc2_1816, undefined, t33205, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_19469->v, NM(278), SITE(21546))))))}; call(G.mixc2_1816, undefined, t33202, uint32_t(3)); }) : null); frost_19502->v = Value(function(w2335, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_19501), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0)}, 2)); dry6_19503->v = Value(function(w2336, "dry6", 1, {world_19414, Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2));
Value hill2_19504 = (truthy(({ const Value t33211 = get(element(RG_19426->v, ra_19464->v), NM(1371), SITE(21552)); truthy(t33211) ? t33211 : get(element(RG_19426->v, rb_19465->v), NM(1371), SITE(21553)); })) ? f2335(f2330(({ const Value t33206 = L3_19469->v; ({ const Value t33207[] = {({ const Value t33208[] = {f2331(({ const Value t33209 = get(element(RG_19426->v, ra_19464->v), NM(1371), SITE(21547)); truthy(t33209) ? t33209 : get(element(RG_19426->v, ra_19464->v), NM(381), SITE(21548)); }), doy_19458), f2331(({ const Value t33210 = get(element(RG_19426->v, rb_19465->v), NM(1371), SITE(21549)); truthy(t33210) ? t33210 : get(element(RG_19426->v, rb_19465->v), NM(381), SITE(21550)); }), doy_19458), rt_19466->v}; call(G.mixc2_1816, undefined, t33208, uint32_t(3)); })}; invoke(t33206, NM(282), SITE(21551), t33207, uint32_t(1)); }); }), L3_19469), Value(0.7), snowy7_19501, white2_19463) : null); ground5_19505->v = f2335(f2330(({ const Value t33212 = L3_19469->v; ({ const Value t33213[] = {f2336(f2332(TX(670), now4_19494, RG_19426, ra_19464, rb_19465, rt_19466, doy_19458), world_19414, bare6_19460, doy_19458, here3_19440)}; invoke(t33212, NM(282), SITE(21554), t33213, uint32_t(1)); }); }), L3_19469), Value(1.08), snowy7_19501, white2_19463); rock3_19506->v = f2335(({ const Value t33214 = L3_19469->v; ({ const Value t33215[] = {f2332(TX(1811), now4_19494, RG_19426, ra_19464, rb_19465, rt_19466, doy_19458)}; invoke(t33214, NM(282), SITE(21555), t33215, uint32_t(1)); }); }), Value(0.35), snowy7_19501, white2_19463); pale2_19507->v = ({ const Value t33216[] = {get(L3_19469->v, NM(48), SITE(21556)), G.WHITE9_1891, Value((0.12 * num(get(L3_19469->v, NM(278), SITE(21557)))))}; call(G.mixc2_1816, undefined, t33216, uint32_t(3)); }); line8_19508->v = ({ const Value t33217[] = {({ const Value t33218[] = {ground5_19505->v, ({ const Value t33219 = L3_19469->v; ({ const Value t33220[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t33219, NM(282), SITE(21558), t33220, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1816, undefined, t33218, uint32_t(3)); }), G.BLACK7_1894, Value(0.5)}; call(G.mixc2_1816, undefined, t33217, uint32_t(3)); }); Value line__19509 = (truthy(get(get(world_19414, NM(78), SITE(21559)), NM(874), SITE(21560))) ? ({ const Value t33221[] = {line8_19508->v, pale2_19507->v, Value(0.42)}; call(G.mixc2_1816, undefined, t33221, uint32_t(3)); }) : line8_19508->v);
airy2_19510->v = Value(function(w2337, "airy2", 1, {st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2)); tone3_19512->v = Value(function(w2339, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2)); smear_19513->v = Value((num(v_19422->v) * 0.03));
SP_19514->v = Value(G.STEP7_1885);
dew_19515->v = Value((truthy(get(here3_19440->v, NM(471), SITE(21562))) ? 0.0 : ({ double t33225 = (1.0 - num(f2323(TX(1812), RG_19426, ra_19464, rt_19466, rb_19465))); (t33225 * num(({ const Value t33222[] = {({ Value t33224 = f2022(made(SHAPE(376), {L3_19469->v, here3_19440->v, world_19414, st4_19415, RG_19426->v})); add(t33224, Value((0.8 * num(({ const Value t33223 = get(here3_19440->v, NM(1207), SITE(21561)); truthy(t33223) ? t33223 : Value(0.0); }))))); })}; call(G.clamp4_224, undefined, t33222, uint32_t(1)); }))); })));
if (!truthy(get(st4_19415, NM(1365), SITE(21563)))) {
(void)({ const Value t33226 = land2_19430->v; ({ const Value t33227[] = {f3_19433->v}; invoke(t33226, NM(170), SITE(21564), t33227, uint32_t(1)); }); });
}
(void)({ const Value t33228 = c2_19412->v; invoke(t33228, NM(31), SITE(21565), nullptr, uint32_t(0)); });
(void)({ const Value t33229 = c2_19412->v; invoke(t33229, NM(174), SITE(21566), nullptr, uint32_t(0)); });
(void)({ const Value t33230 = c2_19412->v; ({ const Value t33231[] = {get(box10_19413, NM(7), SITE(21567)), get(box10_19413, NM(8), SITE(21568)), w_19417->v, h4_19418}; invoke(t33230, NM(229), SITE(21569), t33231, uint32_t(4)); }); });
(void)({ const Value t33232 = c2_19412->v; invoke(t33232, NM(305), SITE(21570), nullptr, uint32_t(0)); });
(void)({ const Value t33233 = TX(86); set(c2_19412->v, NM(171), t33233, SITE(21571)); t33233; });
(void)({ const Value t33234 = TX(706); set(c2_19412->v, NM(172), t33234, SITE(21572)); t33234; });
big3_19516->v = Value(function(w2340, "big3", 3, {st4_19415, Value(reinterpret_cast<uint64_t>(f3_19433), 0)}, 2));
note2_19517->v = null; Value CLOD2_19518 = null; kit__19519->v = null;

Value STILL_19521 = (((!truthy(get(st4_19415, NM(1365), SITE(21575))) && (!truthy(get(st4_19415, NM(310), SITE(21576))) || equal(get(st4_19415, NM(310), SITE(21577)), TX(1813)))) && !truthy(get(st4_19415, NM(1299), SITE(21578)))) ? ({ const Value t33236 = land2_19430->v; Value t33235 = get(t33236, NM(1372), SITE(21573)); if (!truthy(t33235)) { t33235 = construct(G.Stills_1874, nullptr, uint32_t(0)); set(t33236, NM(1372), t33235, SITE(21574)); } t33235; }) : null);
if (truthy(STILL_19521)) {
{
Value q2_21877 = ({ const Value t33237 = c2_19412->v; invoke(t33237, NM(230), SITE(21579), nullptr, uint32_t(0)); }); Value p_21878 = ({ const Value t33238 = L3_19469->v; ({ const Value t33239[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t33238, NM(282), SITE(21580), t33239, uint32_t(1)); }); });
(void)({ const Value t33240 = STILL_19521; ({ const Value t33241[] = {(less(({ Value t33248; t33248 = ({ const Value t33249 = q2_21877; if (t33249.none()) goto L33247; get(t33249, NM(120), SITE(21584)); }); L33247: t33248; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t33242 = get(global(NM(1140), SITE(21581)), NM(1141), SITE(21582)); truthy(t33242) ? t33242 : Value(1.0); })))) : ({ const Value t33246 = ({ Value t33244; t33244 = ({ const Value t33245 = q2_21877; if (t33245.none()) goto L33243; get(t33245, NM(120), SITE(21583)); }); L33243: t33244; }); truthy(t33246) ? t33246 : Value(1.0); })), ({ Arr* t33250 = array(12); spread(t33250, p_21878); spread(t33250, get(L3_19469->v, NM(78), SITE(21585))); spread(t33250, get(L3_19469->v, NM(289), SITE(21586))); spread(t33250, get(L3_19469->v, NM(352), SITE(21587))); t33250->push(Value((num(get(L3_19469->v, NM(218), SITE(21588))) * 200.0))); t33250->push(Value((num(get(L3_19469->v, NM(1349), SITE(21589))) * 120.0))); t33250->push(Value((num(({ const Value t33251 = get(L3_19469->v, NM(109), SITE(21590)); truthy(t33251) ? t33251 : Value(0.0); })) * 50.0))); t33250->push(Value((num(white2_19463->v) * 200.0))); t33250->push(Value((num(hour_19487->v) * 100.0))); t33250->push(Value((num(get(L3_19469->v, NM(262), SITE(21591))) * 60.0))); t33250->push(Value((num(({ const Value t33252 = get(L3_19469->v, NM(1373), SITE(21592)); truthy(t33252) ? t33252 : Value(0.0); })) * 100.0))); t33250->push(Value((({ double t33253 = (num(sunX_19454->v) - num(carX_19443->v)); (t33253 * num(get(L3_19469->v, NM(1349), SITE(21593)))); }) * 0.1))); Value{t33250}; })}; invoke(t33240, NM(1215), SITE(21594), t33241, uint32_t(2)); }); });
}
}
Value still__19522 = Value(function(w2342, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2));
keep4_19523->v = Value(function(w2352, "keep4", 7, {STILL_19521, Value(reinterpret_cast<uint64_t>(c2_19412), 0), still__19522, box10_19413, st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2));
Value seaAt_19525 = Value(function(w2357, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_19430), 0), world_19414, Value(reinterpret_cast<uint64_t>(RG_19426), 0)}, 2));
Box* coasts_19526 = box(get(land2_19430->v, NM(1374), SITE(21595)));
if ((!truthy(coasts_19526->v) || (std::fabs((num(get(coasts_19526->v, NM(77), SITE(21596))) - num(s2_19435->v))) > 6000.0))) {
{
double S03_21925 = (std::floor((num(s2_19435->v) / 150.0)) * 150.0); Value l_21926 = Value(array()); Value gaps_21927 = Value(array()); bool first3_21928 = f2356(Value((S03_21925 - 42000.0)), world_19414, RG_19426);
bool was_21929 = first3_21928;
{ double q2_21930 = (S03_21925 - 41850.0);
for (; (q2_21930 <= (S03_21925 + 42000.0)); (void)(q2_21930 = (q2_21930 + 150.0))) {
{
bool on13_21931 = f2356(Value(q2_21930), world_19414, RG_19426);
if (!(on13_21931 == was_21929)) {
{
double a2_21932 = (q2_21930 - 150.0); double b_21933 = q2_21930;
{ double i_21934 = 0.0;
for (; (i_21934 < 8.0); (i_21934 = (i_21934 + 1.0))) {
{
double m3_21935 = (({ double t33256 = a2_21932; (t33256 + b_21933); }) / 2.0);
if (({ bool t33257 = f2356(Value(m3_21935), world_19414, RG_19426); (t33257 == was_21929); })) { (void)(a2_21932 = m3_21935);
 } else { (void)(b_21933 = m3_21935);
 }
}
} }
if (truthy(({ const Value t33260 = ({ const bool t33258 = on13_21931; !t33258 ? Value(t33258) : lengthOf(l_21926, SITE(21597)); }); !truthy(t33260) ? t33260 : Value((({ double t33259 = b_21933; (t33259 - num(element(l_21926, (num(lengthOf(l_21926, SITE(21598))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t33261 = gaps_21927; ({ const Value t33262[] = {listed({Value((num(({ const Value t33263 = l_21926; invoke(t33263, NM(217), SITE(21599), nullptr, uint32_t(0)); })) - 2.0)), Value((b_21933 + 2.0))})}; invoke(t33261, NM(2), SITE(21600), t33262, uint32_t(1)); }); });
} else {
(void)({ const Value t33264 = l_21926; ({ const Value t33265[] = {Value(b_21933)}; invoke(t33264, NM(2), SITE(21601), t33265, uint32_t(1)); }); });
}
(void)(was_21929 = on13_21931);
}
}
}
} }
(void)(coasts_19526->v = ({ const Value t33266 = made(SHAPE(377), {s2_19435->v, l_21926, gaps_21927}); set(land2_19430->v, NM(1374), t33266, SITE(21602)); t33266; }));
}
}

water5_19528->v = Value(false);
inTunnel_19529->v = ({ const bool t33267 = !equal(get(st4_19415, NM(310), SITE(21603)), TX(1321)); !t33267 ? Value(t33267) : deep4_19439; });
bool rowsOnly_19530 = equal(get(st4_19415, NM(310), SITE(21604)), TX(1814));
if (((!truthy(inTunnel_19529->v) && !truthy(get(st4_19415, NM(1365), SITE(21605)))) && !rowsOnly_19530)) {
{
Value g_21939 = undefined;
(void)({ Value t33270 = c2_19412->v; ({ const Value t33269 = ({ const Value t33268[] = {get(L3_19469->v, NM(289), SITE(21606))}; call(G.css2_1815, undefined, t33268, uint32_t(1)); }); set(t33270, NM(25), t33269, SITE(21607)); t33269; }); });
(void)({ const Value t33271 = c2_19412->v; ({ const Value t33272[] = {get(box10_19413, NM(7), SITE(21608)), Value((num(yh_19445->v) - 1.0)), w_19417->v, Value(((num(bot_19446->v) - num(yh_19445->v)) + 1.0))}; invoke(t33271, NM(44), SITE(21609), t33272, uint32_t(4)); }); });
(void)({ Value t33273 = c2_19412->v; Value t33274 = get(box10_19413, NM(7), SITE(21610)); Value t33275 = get(box10_19413, NM(8), SITE(21611)); double t33276 = (num(yh_19445->v) - num(get(box10_19413, NM(8), SITE(21612)))); f2021(t33273, L3_19469->v, t33274, t33275, w_19417->v, t33276, Value(equal(get(st4_19415, NM(310), SITE(21613)), TX(1321)))); });
Value cx_21940 = ({ Value t33277 = get(box10_19413, NM(7), SITE(21614)); add(t33277, Value((num(w_19417->v) * 0.5))); }); Value turn6_21941 = Value(function(w2359, "turn6", 2, {Value(reinterpret_cast<uint64_t>(view10_19450), 0), st4_19415, Value(reinterpret_cast<uint64_t>(w_19417), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), cx_21940, Value(reinterpret_cast<uint64_t>(yh_19445), 0)}, 2));
Value space2_21942 = ({ const Value t33278 = get(L3_19469->v, NM(1373), SITE(21615)); truthy(t33278) ? t33278 : Value(0.0); }); Value faint_21943 = ({ const Value t33279[] = {({ const Value t33280[] = {L3_19469->v}; call(G.limitMag_1858, undefined, t33280, uint32_t(1)); }), Value(7.0), space2_21942}; call(G.mix3_225, undefined, t33279, uint32_t(3)); }); double clear2_21944 = ({ double t33288 = (num(space2_21942) * num(({ const Value t33281[] = {Value(1.5), Value(0.42), get(L3_19469->v, NM(278), SITE(21616))}; call(G.mix3_225, undefined, t33281, uint32_t(3)); }))); Jmax(t33288, ({ double t33287 = ({ double t33285 = ({ double t33284 = ({ Value t33283 = get(L3_19469->v, NM(341), SITE(21617)); (num(t33283) * (1.0 - num(({ const Value t33282[] = {get(here3_19440->v, NM(201), SITE(21618)), Value(0.1), Value(0.95)}; call(G.ease_227, undefined, t33282, uint32_t(3)); })))); }); (t33284 * (1.0 - (0.6 * num(get(here3_19440->v, NM(382), SITE(21619)))))); }); (t33285 * (1.0 - (0.45 * num(get(L3_19469->v, NM(340), SITE(21620)))))); }); (t33287 * (1.0 - num(({ const Value t33286[] = {get(L3_19469->v, NM(1175), SITE(21621)), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t33286, uint32_t(3)); })))); })); });
if ((clear2_21944 > 0.01)) {
{
Value q2_21950 = ({ const Value t33290 = G.drawRoad_6553; Value t33289 = get(t33290, NM(336), SITE(21622)); if (!truthy(t33289)) { t33289 = made(SHAPE(378), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t33290, NM(336), t33289, SITE(21623)); } t33289; }); Value at15_21951 = listed({get(sky2_19451->v, NM(532), SITE(21624)), view10_19450->v, w_19417->v, ({ Value t33291 = get(box10_19413, NM(7), SITE(21625)); add(t33291, Value((num(yh_19445->v) * 10000.0))); })});
if (truthy(({ const Value t33292 = at15_21951; ({ const Value t33293[] = {Value(function(w2360, "", 2, {q2_21950}, 2))}; invoke(t33292, NM(55), SITE(21626), t33293, uint32_t(1)); }); }))) {
{
(void)({ const Value t33294 = at15_21951; set(q2_21950, NM(53), t33294, SITE(21627)); t33294; });
(void)({ const double t33295 = 0.0; set(get(q2_21950, NM(198), SITE(21628)), NM(54), Value(t33295), SITE(21629)); t33295; });
for (Walk t33296(G.STARS_1900); t33296.next();) { const Value t33297 = listOf(t33296.now()); Value ra2_21954 = element(t33297, 0.0); Value de_21955 = element(t33297, 1.0); Value mag_21956 = element(t33297, 2.0);
{
Value a2_21957 = ({ const Value t33298[] = {Value(({ Value t33300 = get(sky2_19451->v, NM(532), SITE(21630)); (num(t33300) - ({ double t33299 = (num(ra2_21954) * 15.0); (t33299 * G.RAD7_1879); })); })), Value((num(de_21955) * G.RAD7_1879)), get(world_19414, NM(410), SITE(21631))}; call(G.altaz_772, undefined, t33298, uint32_t(3)); });
if (less(get(a2_21957, NM(339), SITE(21632)), Value(0.02), 0)) {
continue;
}
Value p_21958 = ({ Value t33301 = get(a2_21957, NM(342), SITE(21633)); f2359(t33301, get(a2_21957, NM(339), SITE(21634)), view10_19450, st4_19415, w_19417, f3_19433, cx_21940, yh_19445); });
if (truthy(({ const Value t33306 = ({ const Value t33304 = ({ const Value t33303 = p_21958; !truthy(t33303) ? t33303 : Value(({ Value t33302 = element(p_21958, 0.0); less(t33302, get(box10_19413, NM(7), SITE(21635)), 1); })); }); !truthy(t33304) ? t33304 : Value(less(element(p_21958, 0.0), right_19447->v, 0)); }); !truthy(t33306) ? t33306 : Value(({ Value t33305 = element(p_21958, 1.0); less(t33305, get(box10_19413, NM(8), SITE(21636)), 1); })); }))) {
(void)({ const Value t33307 = get(q2_21950, NM(198), SITE(21637)); ({ const Value t33308[] = {listed({element(p_21958, 0.0), element(p_21958, 1.0), Value(({ Value t33311 = ({ const Value t33309[] = {Value((1.06 - (num(mag_21956) * 0.155)))}; call(G.clamp4_224, undefined, t33309, uint32_t(1)); }); (num(t33311) * num(({ const Value t33310[] = {get(a2_21957, NM(339), SITE(21638)), Value(0.01), Value(0.16)}; call(G.ease_227, undefined, t33310, uint32_t(3)); }))); })), Value((less(mag_21956, Value(1.0), 0) ? 1.9 : (less(mag_21956, Value(2.3), 0) ? 1.5 : (less(mag_21956, Value(4.6), 0) ? 1.05 : 0.8)))), mag_21956})}; invoke(t33307, NM(2), SITE(21639), t33308, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t33312 = TX(1815); set(c2_19412->v, NM(25), t33312, SITE(21640)); t33312; });
for (Walk t33313(get(q2_21950, NM(198), SITE(21641))); t33313.next();) { const Value t33314 = listOf(t33313.now()); Value X_21959 = element(t33314, 0.0); Value Y2_21960 = element(t33314, 1.0); Value b_21961 = element(t33314, 2.0); Value r_21962 = element(t33314, 3.0); Value mag_21963 = element(t33314, 4.0);
{
double a2_21964 = ({ double t33316 = (num(b_21961) * clear2_21944); (t33316 * num(({ const Value t33315[] = {Value(((num(faint_21943) - num(mag_21963)) / 1.6))}; call(G.clamp4_224, undefined, t33315, uint32_t(1)); }))); });
if ((a2_21964 < 0.02)) {
continue;
}
(void)({ const double t33317 = a2_21964; set(c2_19412->v, NM(45), Value(t33317), SITE(21642)); t33317; });
Value e_21965 = (truthy(space2_21942) ? Value((num(r_21962) * 1.25)) : r_21962);
(void)({ const Value t33318 = c2_19412->v; ({ const Value t33319[] = {Value((num(X_21959) - (num(e_21965) / 2.0))), Value((num(Y2_21960) - (num(e_21965) / 2.0))), e_21965, e_21965}; invoke(t33318, NM(44), SITE(21643), t33319, uint32_t(4)); }); });
}
}
(void)({ const double t33320 = 1.0; set(c2_19412->v, NM(45), Value(t33320), SITE(21644)); t33320; });
}
}

if (truthy(({ const bool t33321 = !truthy(get(get(world_19414, NM(78), SITE(21645)), NM(874), SITE(21646))); !t33321 ? Value(t33321) : get(sky2_19451->v, NM(531), SITE(21647)); }))) {
for (Walk t33322(get(sky2_19451->v, NM(531), SITE(21648))); t33322.next();) { Value o_21985 = t33322.now();
{
if (less(get(o_21985, NM(339), SITE(21649)), Value(0.015), 0)) {
continue;
}
double a2_21986 = ({ double t33334 = ({ double t33332 = ({ double t33331 = ({ double t33329 = ({ double t33327 = (1.0 - (0.75 * num(({ const Value t33323[] = {sunEl_19452->v, Value((-4.0)), Value(6.0)}; call(G.ease_227, undefined, t33323, uint32_t(3)); })))); (t33327 * num(({ const Value t33324[] = {Value((({ Value t33326 = ({ const Value t33325[] = {L3_19469->v}; call(G.limitMag_1858, undefined, t33325, uint32_t(1)); }); (num(t33326) - num(get(o_21985, NM(534), SITE(21650)))); }) / 2.2))}; call(G.clamp4_224, undefined, t33324, uint32_t(1)); }))); }); (t33329 * (1.0 - num(({ const Value t33328[] = {get(here3_19440->v, NM(201), SITE(21651)), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t33328, uint32_t(3)); })))); }); (t33331 * (1.0 - num(({ const Value t33330[] = {get(L3_19469->v, NM(1175), SITE(21652)), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t33330, uint32_t(3)); })))); }); (t33332 * (1.0 - (0.5 * num(get(here3_19440->v, NM(382), SITE(21653)))))); }); (t33334 * num(({ const Value t33333[] = {get(o_21985, NM(339), SITE(21654)), Value(0.015), Value(0.09)}; call(G.ease_227, undefined, t33333, uint32_t(3)); }))); });
if ((a2_21986 < 0.03)) {
continue;
}
Value p_21987 = ({ Value t33335 = get(o_21985, NM(342), SITE(21655)); f2359(t33335, get(o_21985, NM(339), SITE(21656)), view10_19450, st4_19415, w_19417, f3_19433, cx_21940, yh_19445); });
if ((((!truthy(p_21987) || ({ Value t33336 = element(p_21987, 0.0); less(t33336, get(box10_19413, NM(7), SITE(21657)), 0); })) || less(element(p_21987, 0.0), right_19447->v, 1)) || ({ Value t33337 = element(p_21987, 1.0); less(t33337, get(box10_19413, NM(8), SITE(21658)), 0); }))) {
continue;
}
Value r_21988 = ({ const Value t33338[] = {Value((1.5 - (0.22 * num(get(o_21985, NM(534), SITE(21659)))))), Value(0.9), Value(2.3)}; call(G.clamp4_224, undefined, t33338, uint32_t(3)); });
if (less(get(o_21985, NM(534), SITE(21660)), Value((-1.5)), 0)) {
{
Value g2_21989 = ({ const Value t33339 = c2_19412->v; ({ const Value t33340[] = {element(p_21987, 0.0), element(p_21987, 1.0), Value(0.0), element(p_21987, 0.0), element(p_21987, 1.0), Value((num(r_21988) * 5.0))}; invoke(t33339, NM(42), SITE(21661), t33340, uint32_t(6)); }); });
(void)({ const Value t33341 = g2_21989; ({ const Value t33342[] = {Value(0.0), ({ const Value t33343[] = {get(o_21985, NM(188), SITE(21662)), Value((0.34 * a2_21986))}; call(G.css2_1815, undefined, t33343, uint32_t(2)); })}; invoke(t33341, NM(43), SITE(21663), t33342, uint32_t(2)); }); });
(void)({ const Value t33344 = g2_21989; ({ const Value t33345[] = {Value(0.35), ({ const Value t33346[] = {get(o_21985, NM(188), SITE(21664)), Value((0.08 * a2_21986))}; call(G.css2_1815, undefined, t33346, uint32_t(2)); })}; invoke(t33344, NM(43), SITE(21665), t33345, uint32_t(2)); }); });
(void)({ const Value t33347 = g2_21989; ({ const Value t33348[] = {Value(1.0), ({ const Value t33349[] = {get(o_21985, NM(188), SITE(21666)), Value(0.0)}; call(G.css2_1815, undefined, t33349, uint32_t(2)); })}; invoke(t33347, NM(43), SITE(21667), t33348, uint32_t(2)); }); });
(void)({ const Value t33350 = g2_21989; set(c2_19412->v, NM(25), t33350, SITE(21668)); t33350; });
(void)({ const Value t33351 = c2_19412->v; ({ const Value t33352[] = {Value(({ Value t33353 = element(p_21987, 0.0); (num(t33353) - (num(r_21988) * 5.0)); })), Value(({ Value t33354 = element(p_21987, 1.0); (num(t33354) - (num(r_21988) * 5.0)); })), Value((num(r_21988) * 10.0)), Value((num(r_21988) * 10.0))}; invoke(t33351, NM(44), SITE(21669), t33352, uint32_t(4)); }); });
}
}
(void)({ Value t33357 = c2_19412->v; ({ const Value t33356 = ({ const Value t33355[] = {get(o_21985, NM(188), SITE(21670)), Value(a2_21986)}; call(G.css2_1815, undefined, t33355, uint32_t(2)); }); set(t33357, NM(25), t33356, SITE(21671)); t33356; }); });
(void)({ const Value t33358 = c2_19412->v; invoke(t33358, NM(174), SITE(21672), nullptr, uint32_t(0)); });
(void)({ const Value t33359 = c2_19412->v; ({ const Value t33360[] = {element(p_21987, 0.0), element(p_21987, 1.0), Value((num(r_21988) * 0.62)), Value(0.0), Value(G.TAU34_1878)}; invoke(t33359, NM(190), SITE(21673), t33360, uint32_t(5)); }); });
(void)({ const Value t33361 = c2_19412->v; invoke(t33361, NM(176), SITE(21674), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_19452->v, Value((-3.4)), 1)) {
(void)({ Value t33365 = get(sky2_19451->v, NM(277), SITE(21675)); f2361(t33365, ({ Value t33364 = ({ const Value t33362[] = {Value(5.5), Value(8.5), get(L3_19469->v, NM(649), SITE(21676))}; call(G.mix3_225, undefined, t33362, uint32_t(3)); }); (num(t33364) * num(({ const Value t33363[] = {Value(1.0), Value((num(k_19432->v) / 11.0)), Value(0.6)}; call(G.mix3_225, undefined, t33363, uint32_t(3)); }))); }), undefined, turn6_21941, box10_19413, k_19432, here3_19440, L3_19469, world_19414, sunEl_19452, c2_19412, view10_19450, st4_19415, w_19417, f3_19433, cx_21940, yh_19445, RG_19426, ra_19464, rt_19466, rb_19465); });
}
if (!truthy(get(get(world_19414, NM(78), SITE(21677)), NM(874), SITE(21678)))) {
(void)f2361(get(sky2_19451->v, NM(340), SITE(21679)), 5.2, Value(true), turn6_21941, box10_19413, k_19432, here3_19440, L3_19469, world_19414, sunEl_19452, c2_19412, view10_19450, st4_19415, w_19417, f3_19433, cx_21940, yh_19445, RG_19426, ra_19464, rt_19466, rb_19465);
}
(void)f2037(world_19414, view10_19450, c2_19412, L3_19469, box10_19413, right_19447, w_19417, yh_19445, f3_19433, dz_19425, s2_19435, st4_19415, time_19427, here__19467, sky2_19451, sunX_19454, sunEl_19452, carX_19443, here3_19440, k_19432, PX_19448, PY_19449, H0_19442);
(void)({ Value t33367 = made(SHAPE(379), {c2_19412->v, G.css2_1815, G.mixc2_1816, L3_19469->v, box10_19413, right_19447->v, yh_19445->v, f3_19433->v, here3_19440->v, world_19414, st4_19415, time_19427->v, s2_19435->v, sky2_19451->v, view10_19450->v}); f1769(t33367, ({ const Value t33366[] = {world_19414}; call(G.heavenOf_1624, undefined, t33366, uint32_t(1)); })); });
(void)({ Value t33369; t33369 = ({ const Value t33370 = WX_19470->v; if (t33370.none()) goto L33368; ({ const Value t33371[] = {made(SHAPE(380), {c2_19412->v, box10_19413, right_19447->v, f3_19433->v, s2_19435->v, st4_19415, G.css2_1815, G.mixc2_1816, L3_19469->v, yh_19445->v, here3_19440->v, PX_19448->v, line8_19508->v, G.WHITE9_1891})}; invoke(t33370, NM(336), SITE(21680), t33371, uint32_t(1)); }); }); L33368: t33369; });
(void)f2045(turn6_21941, clear2_21944, time_19427, world_19414, view10_19450, here3_19440, box10_19413, w_19417, f3_19433, st4_19415, yh_19445, L3_19469, c2_19412, h4_19418);
(void)({ Value t33373; t33373 = ({ const Value t33374 = get(world_19414, NM(78), SITE(21681)); const Value t33375 = get(t33374, NM(1375), SITE(21682)); if (t33375.none()) goto L33372; ({ const Value t33376[] = {made(SHAPE(381), {c2_19412->v, G.css2_1815, G.mixc2_1816, L3_19469->v, box10_19413, right_19447->v, yh_19445->v, turn6_21941, sky2_19451->v, Value(clear2_21944), time_19427->v, here3_19440->v, world_19414, s2_19435->v, f3_19433->v, PX_19448->v, PY_19449->v, st4_19415})}; call(t33375, t33374, t33376, uint32_t(1)); }); }); L33372: t33373; });
(void)(water5_19528->v = Value(f2049(w_19417, f3_19433, seaAt_19525, s2_19435, world_19414, L3_19469, here3_19440, c2_19412, yh_19445, bot_19446, box10_19413, sunEl_19452, right_19447, k_19432, pale2_19507, view10_19450, st4_19415, sky2_19451, PX_19448, PY_19449, dz_19425, time_19427, WX_19470, H0_19442, carX_19443)));
(void)f2047(turn6_21941, sky2_19451, here3_19440, L3_19469, sunEl_19452, world_19414, s2_19435, st4_19415, f3_19433, c2_19412);
Value bolt2_21946 = f2034(world_19414, land2_19430->v, time_19427->v, here3_19440->v);
if (truthy(bolt2_21946)) {
{
double lum2_21990 = ({ Value t33377 = get(bolt2_21946, NM(158), SITE(21683)); (num(t33377) * (1.0 - (num(get(bolt2_21946, NM(1360), SITE(21684))) / 11000.0))); });
(void)({ Value t33380 = c2_19412->v; ({ const Value t33379 = ({ const Value t33378[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_21990))}; call(G.css2_1815, undefined, t33378, uint32_t(2)); }); set(t33380, NM(25), t33379, SITE(21685)); t33379; }); });
(void)({ const Value t33381 = c2_19412->v; ({ const Value t33382[] = {get(box10_19413, NM(7), SITE(21686)), get(box10_19413, NM(8), SITE(21687)), w_19417->v, h4_19418}; invoke(t33381, NM(44), SITE(21688), t33382, uint32_t(4)); }); });
if (less(get(bolt2_21946, NM(1360), SITE(21689)), Value(5200.0), 0)) {
{
Value X_21991 = ({ Value t33383 = get(box10_19413, NM(7), SITE(21690)); add(t33383, Value(((0.08 + (0.84 * num(get(bolt2_21946, NM(53), SITE(21691))))) * num(w_19417->v)))); }); Value Y2_21992 = get(box10_19413, NM(8), SITE(21692));
double foot8_21993 = (num(yh_19445->v) - 3.0);
(void)({ const Value t33384 = c2_19412->v; invoke(t33384, NM(174), SITE(21693), nullptr, uint32_t(0)); });
(void)({ const Value t33385 = c2_19412->v; ({ const Value t33386[] = {X_21991, Y2_21992}; invoke(t33385, NM(181), SITE(21694), t33386, uint32_t(2)); }); });
{ double i_21994 = 1.0;
for (; less(Y2_21992, Value(foot8_21993), 0); (i_21994 = (i_21994 + 1.0))) {
{
(void)(X_21991 = ({ Value t33389 = X_21991; add(t33389, Value(((num(({ const Value t33388[] = {get(world_19414, NM(131), SITE(21695)), Value(1310.0), get(bolt2_21946, NM(140), SITE(21696)), Value(i_21994)}; call(G.hash_228, undefined, t33388, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_21992 = ({ Value t33391 = Y2_21992; add(t33391, Value((5.0 + (7.0 * num(({ const Value t33390[] = {get(world_19414, NM(131), SITE(21697)), Value(1311.0), get(bolt2_21946, NM(140), SITE(21698)), Value(i_21994)}; call(G.hash_228, undefined, t33390, uint32_t(4)); })))))); }));
(void)({ const Value t33392 = c2_19412->v; ({ const Value t33393[] = {X_21991, Value(Jmin(num(Y2_21992), foot8_21993))}; invoke(t33392, NM(180), SITE(21699), t33393, uint32_t(2)); }); });
if (less(({ const Value t33394[] = {get(world_19414, NM(131), SITE(21700)), Value(1312.0), get(bolt2_21946, NM(140), SITE(21701)), Value(i_21994)}; call(G.hash_228, undefined, t33394, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_21995 = (less(({ const Value t33395[] = {get(world_19414, NM(131), SITE(21702)), Value(1313.0), get(bolt2_21946, NM(140), SITE(21703)), Value(i_21994)}; call(G.hash_228, undefined, t33395, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t33396 = c2_19412->v; ({ const Value t33397[] = {add(X_21991, Value((d_21995 * 9.0))), add(Y2_21992, Value(7.0))}; invoke(t33396, NM(180), SITE(21704), t33397, uint32_t(2)); }); });
(void)({ const Value t33398 = c2_19412->v; ({ const Value t33399[] = {add(X_21991, Value((d_21995 * 13.0))), add(Y2_21992, Value(15.0))}; invoke(t33398, NM(180), SITE(21705), t33399, uint32_t(2)); }); });
(void)({ const Value t33400 = c2_19412->v; ({ const Value t33401[] = {X_21991, Y2_21992}; invoke(t33400, NM(181), SITE(21706), t33401, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33402 = TX(86); set(c2_19412->v, NM(171), t33402, SITE(21707)); t33402; });
(void)({ Value t33405 = c2_19412->v; ({ const Value t33404 = ({ const Value t33403[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_21946, NM(158), SITE(21708)))))}; call(G.css2_1815, undefined, t33403, uint32_t(2)); }); set(t33405, NM(173), t33404, SITE(21709)); t33404; }); });
(void)({ const double t33406 = 4.0; set(c2_19412->v, NM(177), Value(t33406), SITE(21710)); t33406; });
(void)({ const Value t33407 = c2_19412->v; invoke(t33407, NM(178), SITE(21711), nullptr, uint32_t(0)); });
(void)({ Value t33410 = c2_19412->v; ({ const Value t33409 = ({ const Value t33408[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_21946, NM(158), SITE(21712)))))}; call(G.css2_1815, undefined, t33408, uint32_t(2)); }); set(t33410, NM(173), t33409, SITE(21713)); t33409; }); });
(void)({ const double t33411 = 1.2; set(c2_19412->v, NM(177), Value(t33411), SITE(21714)); t33411; });
(void)({ const Value t33412 = c2_19412->v; invoke(t33412, NM(178), SITE(21715), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_19415, NM(1365), SITE(21716))) && !rowsOnly_19530)) {
{
(void)({ Value t33415 = c2_19412->v; ({ const Value t33414 = ({ const Value t33413[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1815, undefined, t33413, uint32_t(1)); }); set(t33415, NM(25), t33414, SITE(21717)); t33414; }); });
(void)({ const Value t33416 = c2_19412->v; ({ const Value t33417[] = {get(box10_19413, NM(7), SITE(21718)), get(box10_19413, NM(8), SITE(21719)), w_19417->v, h4_19418}; invoke(t33416, NM(44), SITE(21720), t33417, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_19415, NM(310), SITE(21721)), TX(1321))) {
{
(void)({ const Value t33418 = c2_19412->v; invoke(t33418, NM(38), SITE(21722), nullptr, uint32_t(0)); });
return made(SHAPE(382), {L3_19469->v, here3_19440->v, view10_19450->v, f3_19433->v, yh_19445->v});
}
}
seaNow_19537->v = Value((f2333(ra_19464->v, RG_19426) || (f2333(rb_19465->v, RG_19426) && less(rt_19466->v, Value(0.0), 1)))); Value lane3_19538 = ({ const Value t33419 = world_19414; ({ const Value t33420[] = {s2_19435->v}; invoke(t33419, NM(417), SITE(21723), t33420, uint32_t(1)); }); }); FARS2_19542->v = f2362(s2_19435->v, world_19414); motor_19543->v = Value(less(FARS2_19542->v, Value(41.0), 1));
Value DIRTY_19544 = ({ const Value t33422 = G.drawRoad_6553; Value t33421 = get(t33422, NM(1376), SITE(21724)); if (!truthy(t33421)) { t33421 = ({ const Value t33423[] = {Value(400.0)}; construct(global(NM(1165), SITE(21726)), t33423, uint32_t(1)); }); set(t33422, NM(1376), t33421, SITE(21725)); } t33421; }); Value BLIND_19545 = ({ const Value t33425 = G.drawRoad_6553; Value t33424 = get(t33425, NM(1377), SITE(21727)); if (!truthy(t33424)) { t33424 = ({ const Value t33426[] = {Value(400.0)}; construct(global(NM(1165), SITE(21729)), t33426, uint32_t(1)); }); set(t33425, NM(1377), t33424, SITE(21728)); } t33424; }); double dX_19546 = 1.6; X02_19547->v = Value((std::floor(((num(s2_19435->v) - (({ double t33427 = ((num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(21730)))) + 6.0); (t33427 * num(add(Value(G.MOST10_1889), dz_19425->v))); }) / num(f3_19433->v))) / dX_19546)) * dX_19546)); X12_19548->v = add(s2_19435->v, Value((({ double t33428 = ((num(right_19447->v) - num(carX_19443->v)) + 6.0); (t33428 * num(add(Value(G.MOST10_1889), dz_19425->v))); }) / num(f3_19433->v)))); double M7_19549 = Jmin(398.0, std::ceil(((num(X12_19548->v) - num(X02_19547->v)) / dX_19546))); Value P15_19550 = ({ const Value t33430 = G.drawRoad_6553; Value t33429 = get(t33430, NM(236), SITE(21731)); if (!truthy(t33429)) { t33429 = ({ const Value t33431[] = {Value(400.0)}; construct(global(NM(528), SITE(21733)), t33431, uint32_t(1)); }); set(t33430, NM(236), t33429, SITE(21732)); } t33429; }); Value V4_19551 = ({ const Value t33433 = G.drawRoad_6553; Value t33432 = get(t33433, NM(182), SITE(21734)); if (!truthy(t33432)) { t33432 = ({ const Value t33434[] = {Value(400.0)}; construct(global(NM(528), SITE(21736)), t33434, uint32_t(1)); }); set(t33433, NM(182), t33432, SITE(21735)); } t33432; }); Value A3_19552 = ({ const Value t33436 = G.drawRoad_6553; Value t33435 = get(t33436, NM(1318), SITE(21737)); if (!truthy(t33435)) { t33435 = ({ const Value t33437[] = {Value(400.0)}; construct(global(NM(528), SITE(21739)), t33437, uint32_t(1)); }); set(t33436, NM(1318), t33435, SITE(21738)); } t33435; }); Value N__19553 = ({ const Value t33439 = G.drawRoad_6553; Value t33438 = get(t33439, NM(1378), SITE(21740)); if (!truthy(t33438)) { t33438 = ({ const Value t33440[] = {Value(400.0)}; construct(global(NM(528), SITE(21742)), t33440, uint32_t(1)); }); set(t33439, NM(1378), t33438, SITE(21741)); } t33438; });
Value Q__19554 = ({ const Value t33442 = G.drawRoad_6553; Value t33441 = get(t33442, NM(1379), SITE(21743)); if (!truthy(t33441)) { t33441 = Value(array()); set(t33442, NM(1379), t33441, SITE(21744)); } t33441; });
{ double i_22000 = 0.0;
for (; (i_22000 <= M7_19549); (i_22000 = (i_22000 + 1.0))) {
{
double X_22001 = num(add(X02_19547->v, Value((i_22000 * dX_19546)))); Value q2_22002 = ({ double t33447 = i_22000; ({ const Value t33446 = ({ const Value t33444 = world_19414; ({ const Value t33445[] = {Value(X_22001)}; invoke(t33444, NM(141), SITE(21745), t33445, uint32_t(1)); }); }); put(Q__19554, Value(t33447), t33446); t33446; }); });
(void)({ double t33451 = i_22000; ({ const Value t33450 = ({ const Value t33448 = world_19414; ({ const Value t33449[] = {Value(X_22001)}; invoke(t33448, NM(40), SITE(21746), t33449, uint32_t(1)); }); }); put(P15_19550, Value(t33451), t33450); t33450; }); });
(void)({ double t33455 = i_22000; ({ const Value t33454 = ({ const Value t33452 = land2_19430->v; ({ const Value t33453[] = {Value(X_22001), Value(30.0)}; invoke(t33452, NM(321), SITE(21747), t33453, uint32_t(2)); }); }); put(V4_19551, Value(t33455), t33454); t33454; }); });
(void)({ double t33458 = i_22000; ({ const Value t33457 = ({ const Value t33456[] = {q2_22002}; call(G.farOf_243, undefined, t33456, uint32_t(1)); }); put(A3_19552, Value(t33458), t33457); t33457; }); });
(void)({ double t33461 = i_22000; ({ const Value t33460 = ({ const Value t33459[] = {q2_22002}; call(G.nearOf_242, undefined, t33459, uint32_t(1)); }); put(N__19553, Value(t33461), t33460); t33460; }); });
}
} }
(void)({ const double t33462 = (M7_19549 + 1.0); set(Q__19554, NM(54), Value(t33462), SITE(21748)); t33462; });
Value FRONT3_19555 = add(element(A3_19552, double(i32(M7_19549) >> (u32(1.0) & 31))), Value(5.0));
{
Value t_22003 = (truthy(inTunnel_19529->v) ? Value(0.0) : get(L3_19469->v, NM(1349), SITE(21749))); Value day17_22004 = (truthy(inTunnel_19529->v) ? Value(0.0) : get(L3_19469->v, NM(278), SITE(21750)));
(void)({ Value t33469 = c2_19412->v; f169(t33469, made(SHAPE(383), {Value((truthy(inTunnel_19529->v) ? 0.0 : ({ Value t33464 = ({ const Value t33463 = get(L3_19469->v, NM(109), SITE(21751)); truthy(t33463) ? t33463 : Value(0.0); }); (num(t33464) * (0.45 + (0.9 * num(t_22003)))); }))), Value((1.0 - (0.45 * num(t_22003)))), ({ const Value t33465[] = {({ const Value t33466[] = {G.WHITE9_1891, get(L3_19469->v, NM(289), SITE(21752)), Value(0.35)}; call(G.mixc2_1816, undefined, t33466, uint32_t(3)); }), get(L3_19469->v, NM(246), SITE(21753)), Value((0.8 * num(t_22003)))}; call(G.mixc2_1816, undefined, t33465, uint32_t(3)); }), Value(({ double t33467 = (0.015 + (0.15 * num(day17_22004))); (t33467 + (0.22 * num(t_22003))); })), Value((0.1 + (0.13 * num(day17_22004)))), Value((num(({ const Value t33468 = get(st4_19415, NM(314), SITE(21754)); truthy(t33468) ? t33468 : w_19417->v; })) * 0.45)), get(L3_19469->v, NM(218), SITE(21755))})); });
}
near13_19556->v = ({ const Value t33470 = world_19414; ({ const Value t33471[] = {Value((num(X02_19547->v) - 2300.0)), add(X12_19548->v, Value(2300.0))}; invoke(t33470, NM(74), SITE(21756), t33471, uint32_t(2)); }); }); Value bridges_19557 = ({ const Value t33472 = near13_19556->v; ({ const Value t33473[] = {Value(function(w2365, "", 1, {Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0)}, 2))}; invoke(t33472, NM(52), SITE(21757), t33473, uint32_t(1)); }); }); tunnels_19558->v = ({ const Value t33474 = near13_19556->v; ({ const Value t33475[] = {Value(function(w2366, "", 1, {Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0)}, 2))}; invoke(t33474, NM(52), SITE(21758), t33475, uint32_t(1)); }); }); stations_19559->v = ({ const Value t33476 = near13_19556->v; ({ const Value t33477[] = {Value(function(w2367, "", 1, {}, 2))}; invoke(t33476, NM(52), SITE(21759), t33477, uint32_t(1)); }); }); stop2_19560->v = ({ const Value t33480 = ({ const Value t33478 = stations_19559->v; ({ const Value t33479[] = {Value(function(w2368, "", 1, {Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0)}, 2))}; invoke(t33478, NM(370), SITE(21760), t33479, uint32_t(1)); }); }); truthy(t33480) ? t33480 : null; });
blocked_19562->v = Value(function(w2370, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_19558), 0), Value(reinterpret_cast<uint64_t>(stations_19559), 0)}, 2)); clearOf_19563->v = Value(function(w2371, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_19556), 0)}, 2));
Value cuts2_19564 = (truthy(inTunnel_19529->v) ? Value(array()) : ({ const Value t33481 = land2_19430->v; ({ const Value t33482[] = {Value((num(X02_19547->v) - 20.0)), add(X12_19548->v, Value(20.0))}; invoke(t33481, NM(1380), SITE(21761), t33482, uint32_t(2)); }); }));
{
Value list5_22018 = get(land2_19430->v, NM(1381), SITE(21762));
for (Walk t33483(({ const Value t33484 = get(land2_19430->v, NM(87), SITE(21763)); truthy(t33484) ? t33484 : Value(array()); })); t33483.next();) { Value q2_22019 = t33483.now();
{
Value what_22020 = ({ const Value t33489 = ({ Value t33485 = G.VOICE2_1934; element(t33485, get(q2_22019, NM(64), SITE(21764))); }); truthy(t33489) ? t33489 : ({ Value t33487; t33487 = ({ const Value t33488 = get(get(world_19414, NM(78), SITE(21765)), NM(1382), SITE(21766)); if (t33488.none()) goto L33486; element(t33488, get(q2_22019, NM(64), SITE(21767))); }); L33486: t33487; }); });
if (((!truthy(what_22020) || (std::fabs((num(get(q2_22019, NM(77), SITE(21768))) - num(s2_19435->v))) > 85.0)) || less(get(L3_19469->v, NM(218), SITE(21769)), Value(0.6), 1))) {
continue;
}
Value t_22021 = ({ const Value t33490 = list5_22018; ({ const Value t33491[] = {get(q2_22019, NM(135), SITE(21770))}; invoke(t33490, NM(191), SITE(21771), t33491, uint32_t(1)); }); });
if (equal(t_22021, ({ 0.0; undefined; }))) {
{
if (less(get(list5_22018, NM(192), SITE(21772)), Value(60.0), 1)) {
(void)({ const Value t33492 = list5_22018; invoke(t33492, NM(193), SITE(21773), nullptr, uint32_t(0)); });
}
(void)({ const Value t33493 = list5_22018; ({ const Value t33494[] = {get(q2_22019, NM(135), SITE(21774)), add(time_19427->v, Value((6.0 * num(({ const Value t33495[] = {get(q2_22019, NM(135), SITE(21775)), Value((num(time_19427->v) * 10.0))}; call(G.hash_228, undefined, t33495, uint32_t(2)); })))))}; invoke(t33493, NM(194), SITE(21776), t33494, uint32_t(2)); }); });
}
} else {
if (less(time_19427->v, t_22021, 1)) {
{
(void)({ const Value t33496 = list5_22018; ({ const Value t33497[] = {get(q2_22019, NM(135), SITE(21777)), ({ Value t33499 = add(time_19427->v, Value(3.0)); add(t33499, Value((14.0 * num(({ const Value t33498[] = {get(q2_22019, NM(135), SITE(21778)), Value((num(time_19427->v) * 10.0))}; call(G.hash_228, undefined, t33498, uint32_t(2)); }))))); })}; invoke(t33496, NM(194), SITE(21779), t33497, uint32_t(2)); }); });
if (less(lengthOf(get(land2_19430->v, NM(1359), SITE(21780)), SITE(21781)), Value(12.0), 0)) {
(void)({ const Value t33500 = get(land2_19430->v, NM(1359), SITE(21782)); ({ const Value t33501[] = {made(SHAPE(372), {what_22020, get(q2_22019, NM(133), SITE(21783)), ({ const Value t33502[] = {Value(((num(get(q2_22019, NM(77), SITE(21784))) - num(s2_19435->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t33502, uint32_t(3)); })})}; invoke(t33500, NM(2), SITE(21785), t33501, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_19566 = (truthy(({ const Value t33513 = inTunnel_19529->v; truthy(t33513) ? t33513 : get(get(world_19414, NM(78), SITE(21793)), NM(874), SITE(21794)); })) ? Value(array()) : ({ const Value t33511 = ({ const Value t33505 = ({ const Value t33503 = get(land2_19430->v, NM(349), SITE(21786)); ({ const Value t33504[] = {Value((num(X02_19547->v) - 200.0)), add(X12_19548->v, Value(200.0))}; invoke(t33503, NM(74), SITE(21787), t33504, uint32_t(2)); }); }); ({ const Value t33506[] = {({ const Value t33509 = ({ const Value t33507 = get(land2_19430->v, NM(349), SITE(21788)); ({ const Value t33508[] = {Value((num(s2_19435->v) - 14000.0)), add(s2_19435->v, Value(14000.0))}; invoke(t33507, NM(74), SITE(21789), t33508, uint32_t(2)); }); }); ({ const Value t33510[] = {Value(function(w2373, "", 1, {}, 2))}; invoke(t33509, NM(52), SITE(21790), t33510, uint32_t(1)); }); })}; invoke(t33505, NM(402), SITE(21791), t33506, uint32_t(1)); }); }); ({ const Value t33512[] = {Value(function(w2374, "", 3, {Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), box10_19413, Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(right_19447), 0)}, 2))}; invoke(t33511, NM(52), SITE(21792), t33512, uint32_t(1)); }); }));
(void)({ const double t33514 = 0.0; set(get(land2_19430->v, NM(344), SITE(21795)), NM(54), Value(t33514), SITE(21796)); t33514; });
Value held6_19567 = ({ const Value t33518 = ({ const bool t33515 = !truthy(inTunnel_19529->v); !t33515 ? Value(t33515) : water5_19528->v; }); !truthy(t33518) ? t33518 : ({ const Value t33516 = listed({ra_19464->v, rb_19465->v}); ({ const Value t33517[] = {Value(function(w2375, "", 1, {Value(reinterpret_cast<uint64_t>(RG_19426), 0)}, 2))}; invoke(t33516, NM(370), SITE(21797), t33517, uint32_t(1)); }); }); });
Value small11_19568 = ({ const Value t33519 = (truthy(inTunnel_19529->v) ? Value(array()) : f2184(s2_19435, world_19414, RG_19426, land2_19430, motor_19543, PX_19448, box10_19413, f3_19433, dz_19425, right_19447, clearOf_19563, L3_19469, white2_19463, here3_19440, bare6_19460, autumn2_19459, sunEl_19452, doy_19458, rested_19617, carX_19443, near13_19556, cuts2_19564, rill_19493, seaNow_19537)); set(land2_19430->v, NM(87), t33519, SITE(21798)); t33519; }); Value air_19569 = ({ const Value t33520 = get(land2_19430->v, NM(510), SITE(21799)); ({ const Value t33521[] = {made(SHAPE(384), {s2_19435->v, vel_19421->v, time_19427->v, get(L3_19469->v, NM(218), SITE(21800)), get(here3_19440->v, NM(128), SITE(21801)), get(here3_19440->v, NM(288), SITE(21802)), H0_19442->v, Value(((num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(21803)))) / num(f3_19433->v))), Value(((num(right_19447->v) - num(carX_19443->v)) / num(f3_19433->v))), Value((1.0 - num(bare6_19460->v))), autumn2_19459->v})}; invoke(t33520, NM(413), SITE(21804), t33521, uint32_t(1)); }); }); Value things21_19570 = (truthy(({ const Value t33540 = inTunnel_19529->v; truthy(t33540) ? t33540 : Value(rowsOnly_19530); })) ? Value(array()) : ({ const Value t33538 = ({ const Value t33528 = ({ const Value t33526 = ({ const Value t33524 = ({ const Value t33522 = world_19414; ({ const Value t33523[] = {Value((num(s2_19435->v) - 9000.0)), add(s2_19435->v, Value(16000.0)), TX(194)}; invoke(t33522, NM(74), SITE(21805), t33523, uint32_t(3)); }); }); ({ const Value t33525[] = {Value(function(w2376, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(eye4_19441), 0)}, 2))}; invoke(t33524, NM(16), SITE(21806), t33525, uint32_t(1)); }); }); ({ const Value t33527[] = {Value(function(w2377, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19448), 0), world_19414, Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0)}, 2))}; invoke(t33526, NM(52), SITE(21807), t33527, uint32_t(1)); }); }); ({ const Value t33529[] = {({ const Value t33530 = small11_19568; ({ const Value t33531[] = {Value(function(w2378, "", 1, {}, 2))}; invoke(t33530, NM(52), SITE(21808), t33531, uint32_t(1)); }); }), ({ const Value t33532 = air_19569; ({ const Value t33533[] = {made(SHAPE(385), {c2_19412->v, G.css2_1815, G.mixc2_1816, L3_19469->v, PX_19448->v, PY_19449->v, f3_19433->v, dz_19425->v, time_19427->v, here3_19440->v, line8_19508->v})}; invoke(t33532, NM(1384), SITE(21809), t33533, uint32_t(1)); }); }), (truthy(WX_19470->v) ? ({ const Value t33534 = WX_19470->v; ({ const Value t33535[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t33534, NM(1385), SITE(21810), t33535, uint32_t(1)); }); }) : Value(array())), ({ const Value t33536 = lakes2_19566; ({ const Value t33537[] = {Value(function(w2379, "", 1, {st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2))}; invoke(t33536, NM(16), SITE(21811), t33537, uint32_t(1)); }); }), (truthy(held6_19567) ? listed({made(SHAPE(386), {Value(1490.0), Value(function(w2381, "draw", 0, {rill_19493, st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2))})}) : Value(array()))}; invoke(t33528, NM(402), SITE(21812), t33529, uint32_t(5)); }); }); ({ const Value t33539[] = {Value(function(w2382, "", 2, {}, 2))}; invoke(t33538, NM(67), SITE(21813), t33539, uint32_t(1)); }); }));
double nx_19571 = 0.0;
Y_19572->v = ({ const Value t33542 = G.drawRoad_6553; Value t33541 = get(t33542, NM(8), SITE(21814)); if (!truthy(t33541)) { t33541 = ({ const Value t33543[] = {Value(600.0)}; construct(global(NM(528), SITE(21816)), t33543, uint32_t(1)); }); set(t33542, NM(8), t33541, SITE(21815)); } t33541; }); B13_19573->v = ({ const Value t33545 = G.drawRoad_6553; Value t33544 = get(t33545, NM(121), SITE(21817)); if (!truthy(t33544)) { t33544 = ({ const Value t33546[] = {Value(600.0)}; construct(global(NM(528), SITE(21819)), t33546, uint32_t(1)); }); set(t33545, NM(121), t33544, SITE(21818)); } t33544; });
Value J4_19574 = ({ const Value t33548 = G.drawRoad_6553; Value t33547 = get(t33548, NM(371), SITE(21820)); if (!truthy(t33547)) { t33547 = ({ const Value t33549[] = {Value(600.0)}; construct(global(NM(1165), SITE(21822)), t33549, uint32_t(1)); }); set(t33548, NM(371), t33547, SITE(21821)); } t33547; }); Value FAR14_19575 = ({ const Value t33551 = G.drawRoad_6553; Value t33550 = get(t33551, NM(352), SITE(21823)); if (!truthy(t33550)) { t33550 = ({ const Value t33552[] = {Value(600.0)}; construct(global(NM(528), SITE(21825)), t33552, uint32_t(1)); }); set(t33551, NM(352), t33550, SITE(21824)); } t33550; }); Value RIM3_19576 = ({ const Value t33554 = G.drawRoad_6553; Value t33553 = get(t33554, NM(221), SITE(21826)); if (!truthy(t33553)) { t33553 = ({ const Value t33555[] = {Value(600.0)}; construct(global(NM(528), SITE(21828)), t33555, uint32_t(1)); }); set(t33554, NM(221), t33553, SITE(21827)); } t33553; });


Value gone2_19579 = (truthy(get(get(world_19414, NM(78), SITE(21829)), NM(153), SITE(21830))) ? ({ const Value t33556[] = {f2323(TX(1816), RG_19426, ra_19464, rt_19466, rb_19465), Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t33556, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_19415, NM(1365), SITE(21831)))) {
{
Value r_22057 = ({ const Value t33557 = st4_19415; ({ const Value t33558[] = {({ Obj* t33559 = object(32); copyInto(t33559, f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)); t33559->put(NM(78), land2_19430->v); t33559->put(NM(1385), things21_19570); t33559->put(NM(87), small11_19568); t33559->put(NM(1386), rested_19617); t33559->put(NM(1387), tunnels_19558->v); t33559->put(NM(470), bridges_19557); t33559->put(NM(1388), stations_19559->v); t33559->put(NM(963), Value(function(w2385, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), MATS_19499, line__19509, Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), st4_19415, Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(gone__19428), 0), Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2))); t33559->put(NM(1389), Value(function(w2386, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_19416), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19472), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19497), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), st4_19415, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0), Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(note2_19517), 0), Value(reinterpret_cast<uint64_t>(gone__19428), 0), Value(reinterpret_cast<uint64_t>(snowy7_19501), 0), Value(reinterpret_cast<uint64_t>(mo_19419), 0), Value(reinterpret_cast<uint64_t>(need3_19477), 0), Value(reinterpret_cast<uint64_t>(facing_19456), 0), Value(reinterpret_cast<uint64_t>(w_19417), 0)}, 2))); t33559->put(NM(396), sign4_19656); t33559->put(NM(1390), Value(function(w2387, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_19654), 0), laneTxt_19655, st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2))); t33559->put(NM(234), trees3_19608); t33559->put(NM(1391), fronts14_19606); t33559->put(NM(903), posts3_19652); t33559->put(NM(1392), G.SLOT_1924); t33559->put(NM(653), G.Z3_1884); t33559->put(NM(1393), land2_19430->v); t33559->put(NM(1394), CASTS_19473->v); t33559->put(NM(186), L3_19469->v); t33559->put(NM(299), tone3_19512->v); t33559->put(NM(1395), need3_19477->v); t33559->put(NM(1396), Value(auto3_19478)); t33559->put(NM(1397), highK_19480->v); t33559->put(NM(1398), LEAFS2_19497->v); t33559->put(NM(1399), GOLDS_19498->v); t33559->put(NM(1371), hill2_19504); t33559->put(NM(354), rock3_19506->v); t33559->put(NM(1308), seaNow_19537->v); t33559->put(NM(1309), rill_19493); t33559->put(NM(918), snowy7_19501->v); t33559->put(NM(1400), Value(function(w2388, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(snowy7_19501), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0)}, 2))); Value{t33559}; })}; invoke(t33557, NM(1365), SITE(21832), t33558, uint32_t(1)); }); });
(void)f171();
(void)({ const Value t33560 = c2_19412->v; invoke(t33560, NM(38), SITE(21833), nullptr, uint32_t(0)); });
return r_22057;
}
}

if ((!truthy(inTunnel_19529->v) || rowsOnly_19530)) {
{ Box* n3_22067 = box(Value(0.0));
for (bool t33561 = false;; t33561 = true) { if (t33561) { n3_22067 = box(n3_22067->v); (n3_22067->v = Value((num(n3_22067->v) + 1.0)));
 } if (!({ Value t33562 = n3_22067->v; less(t33562, lengthOf(G.Z3_1884, SITE(21834)), 0); })) break;
{
Value z_22068 = ({ Value t33563 = G.Z3_1884; element(t33563, n3_22067->v); }); double dx_22069 = ((G.STEP7_1885 * num(z_22068)) / num(f3_19433->v));
if ((rowsOnly_19530 && less(z_22068, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t33564 = WX_19470->v; !truthy(t33564) ? t33564 : n3_22067->v; }))) {
(void)({ const Value t33565 = WX_19470->v; ({ const Value t33566[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), ({ Value t33567 = G.Z3_1884; element(t33567, (num(n3_22067->v) - 1.0)); }), z_22068}; invoke(t33565, NM(1401), SITE(21835), t33566, uint32_t(3)); }); });
}
(void)(SP_19514->v = Value(({ double t33568 = (G.STEP7_1885 * num(z_22068)); (t33568 / num(add(z_22068, dz_19425->v))); })));
double i0_22070 = (std::floor(((num(s2_19435->v) - ({ double t33569 = ((num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(21836)))) / num(f3_19433->v)); (t33569 * num(add(z_22068, dz_19425->v))); })) / dx_22069)) - 1.0); double N8_22071 = (std::ceil((num(w_19417->v) / num(SP_19514->v))) + 4.0); Value col_22072 = (truthy(({ const Value t33575 = hill2_19504; !truthy(t33575) ? t33575 : ({ const Value t33574 = ({ const bool t33571 = less(z_22068, Value(3000.0), 1); t33571 ? Value(t33571) : ({ const Value t33570 = get(element(RG_19426->v, ra_19464->v), NM(1402), SITE(21837)); !truthy(t33570) ? t33570 : Value(less(z_22068, Value(800.0), 1)); }); }); truthy(t33574) ? t33574 : ({ const Value t33573 = ({ const Value t33572 = get(element(RG_19426->v, ra_19464->v), NM(1316), SITE(21838)); truthy(t33572) ? t33572 : get(element(RG_19426->v, rb_19465->v), NM(1316), SITE(21839)); }); !truthy(t33573) ? t33573 : Value(less(z_22068, Value(200.0), 1)); }); }); })) ? f2339(z_22068, hill2_19504, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440) : f2339(z_22068, undefined, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440)); Value R4_22073 = ({ Value t33576 = get(land2_19430->v, NM(641), SITE(21840)); element(t33576, n3_22067->v); });
double wet7_22074 = 0.0; bool seen2_22075 = false; bool capped_22076 = false;
if (truthy(({ const Value t33577[] = {get(world_19414, NM(78), SITE(21841)), z_22068}; call(G.isMassif_999, undefined, t33577, uint32_t(2)); }))) {
{
Value x03_22081 = f2318(Value((i0_22070 * dx_22069)), z_22068, carX_19443, s2_19435, f3_19433, dz_19425); Value r_22082 = ({ Value t33578 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); f534(t33578, num(n3_22067->v), z_22068, dx_22069, i0_22070, N8_22071, Y_19572->v); });
while ((({ double t33579 = nx_19571; less(Value(t33579), lengthOf(things21_19570, SITE(21842)), 0); }) && less(get(element(things21_19570, nx_19571), NM(133), SITE(21843)), z_22068, 3))) {
(void)f2053(element(things21_19570, ({ const double t33580 = nx_19571; nx_19571 = (t33580 + 1.0); t33580; })), f3_19433, dz_19425, PX_19448, PY_19449, world_19414, airy2_19510, tone3_19512, L3_19469, MATS_19499, line__19509, win3_19491, c2_19412, time_19427, bot_19446, big3_19516, here3_19440, land2_19430, turn5_19429, box10_19413, right_19447, hour_19487, k_19432, rests_19416, carX_19443, s2_19435, st4_19415, yh_19445, H0_19442, ground5_19505, gone__19428, keep4_19523, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, X02_19547, X12_19548, line8_19508, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519, SOFT9_19472, LEAFS2_19497, WX_19470, note2_19517, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
}
(void)({ Value t33581 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t33582 = n3_22067->v; Value t33583 = SP_19514->v; f535(t33581, num(t33582), z_22068, r_22082, i0_22070, N8_22071, x03_22081, num(t33583), Y_19572->v, add(bot_19446->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_19566, SITE(21844)))) {
{
Value o_22083 = ({ const Value t33585 = ({ const Value t33588 = land2_19430->v; Value t33587 = get(t33588, NM(1403), SITE(21845)); if (!truthy(t33587)) { t33587 = Value(array()); set(t33588, NM(1403), t33587, SITE(21846)); } t33587; }); const Value t33586 = n3_22067->v; Value t33584 = element(t33585, t33586); if (!truthy(t33584)) { t33584 = made(SHAPE(387), {({ const Value t33589[] = {Value(600.0)}; construct(global(NM(528), SITE(21847)), t33589, uint32_t(1)); })}); put(t33585, t33586, t33584); } t33584; });
(void)({ const Value t33590 = z_22068; set(o_22083, NM(133), t33590, SITE(21848)); t33590; });
(void)({ const Value t33591 = x03_22081; set(o_22083, NM(237), t33591, SITE(21849)); t33591; });
(void)({ const Value t33592 = SP_19514->v; set(o_22083, NM(345), t33592, SITE(21850)); t33592; });
(void)({ const double t33593 = N8_22071; set(o_22083, NM(187), Value(t33593), SITE(21851)); t33593; });
(void)({ const double t33594 = i0_22070; set(o_22083, NM(346), Value(t33594), SITE(21852)); t33594; });
(void)({ const Value t33597 = f2339(z_22068, ({ const Value t33595 = L3_19469->v; ({ const Value t33596[] = {(less(z_22068, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t33595, NM(282), SITE(21853), t33596, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440); set(o_22083, NM(188), t33597, SITE(21854)); t33597; });
(void)({ const double t33598 = 0.0; set(o_22083, NM(276), Value(t33598), SITE(21855)); t33598; });
(void)({ const Value t33599 = get(o_22083, NM(256), SITE(21856)); ({ const Value t33600[] = {({ const Value t33601 = Y_19572->v; ({ const Value t33602[] = {Value(0.0), Value(N8_22071)}; invoke(t33601, NM(301), SITE(21857), t33602, uint32_t(2)); }); })}; invoke(t33599, NM(194), SITE(21858), t33600, uint32_t(1)); }); });
(void)({ const Value t33603 = get(land2_19430->v, NM(344), SITE(21859)); ({ const Value t33604[] = {o_22083}; invoke(t33603, NM(2), SITE(21860), t33604, uint32_t(1)); }); });
}
}
if (equal(n3_22067->v, Value(3.0))) {
{
(void)({ const Value t33605 = B13_19573->v; ({ const Value t33606[] = {add(bot_19446->v, Value(2.0)), Value(0.0), Value(N8_22071)}; invoke(t33605, NM(176), SITE(21861), t33606, uint32_t(3)); }); });
(void)f2122(num(n3_22067->v), z_22068, dx_22069, i0_22070, N8_22071, x03_22081, f3_19433, dz_19425, world_19414, land2_19430, B13_19573, Y_19572, PY_19449, water5_19528, seaAt_19525, rill_19493, win3_19491, airy2_19510, PX_19448, keep4_19523, c2_19412, tone3_19512, L3_19469, white2_19463, line8_19508, yh_19445, H0_19442, st4_19415, here3_19440, carX_19443, s2_19435, STILL_19521, still__19522, box10_19413, ground5_19505, RG_19426, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, right_19447, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
}
}
continue;
}
}
double under14_22077 = (truthy(rill_19493) ? (1.0 - num(({ const Value t33607[] = {Value((num(({ const Value t33608 = world_19414; ({ const Value t33609[] = {s2_19435->v}; invoke(t33608, NM(40), SITE(21862), t33609, uint32_t(1)); }); })) - num(rill_19493))), Value(0.0), Value(2.5)}; call(G.ease_227, undefined, t33607, uint32_t(3)); }))) : 0.0);
{ double i_22084 = 0.0;
for (; (i_22084 < N8_22071); (i_22084 = (i_22084 + 1.0))) {
{
Value q2_22085 = ({ const Value t33611 = land2_19430->v; ({ const Value t33612[] = {n3_22067->v, f3_19433->v, Value((i0_22070 + i_22084))}; invoke(t33611, NM(1404), SITE(21863), t33612, uint32_t(3)); }); }); Value H6_22086 = element(get(R4_22073, NM(197), SITE(21864)), q2_22085);
(void)({ double t33614 = i_22084; ({ const double t33613 = f2319(H6_22086, z_22068, yh_19445, H0_19442, f3_19433, dz_19425); put(Y_19572->v, Value(t33614), Value(t33613)); t33613; }); });
(void)({ double t33616 = i_22084; ({ const Value t33615 = add(bot_19446->v, Value(2.0)); put(B13_19573->v, Value(t33616), t33615); t33615; }); });
if (truthy(({ const Value t33619 = ({ const Value t33618 = ({ const Value t33617 = water5_19528->v; !truthy(t33617) ? t33617 : Value(less(z_22068, Value(200.0), 1)); }); !truthy(t33618) ? t33618 : lengthOf(get(coasts_19526->v, NM(198), SITE(21865)), SITE(21866)); }); !truthy(t33619) ? t33619 : Value(!f2357(Value(((i0_22070 + i_22084) * dx_22069)), land2_19430, world_19414, RG_19426)); }))) {
{
double o_22087 = ((i0_22070 + i_22084) * dx_22069); Value e_22088 = f2358(o_22087, s2_19435, coasts_19526);
if (!equal(e_22088, null)) {
(void)({ double t33626 = i_22084; ({ const double t33625 = ({ Value t33624 = element(Y_19572->v, i_22084); Jmax(num(t33624), ({ Value t33623 = add(bot_19446->v, Value(2.0)); Jmin(num(t33623), ({ Value t33622 = ({ const Value t33620 = rill_19493; truthy(t33620) ? t33620 : Value(0.0); }); f2319(t33622, Value(({ double t33621 = (num(z_22068) * (num(e_22088) - num(s2_19435->v))); (t33621 / (o_22087 - num(s2_19435->v))); })), yh_19445, H0_19442, f3_19433, dz_19425); })); })); }); put(B13_19573->v, Value(t33626), Value(t33625)); t33625; }); });
}
}
}
if (truthy(({ const Value t33629 = ({ const Value t33627 = water5_19528->v; !truthy(t33627) ? t33627 : Value(less(z_22068, Value(100.0), 1)); }); !truthy(t33629) ? t33629 : ({ const bool t33628 = (less(z_22068, Value(200.0), 1) && f2357(Value(((i0_22070 + i_22084) * dx_22069)), land2_19430, world_19414, RG_19426)); t33628 ? Value(t33628) : element(get(R4_22073, NM(477), SITE(21867)), q2_22085); }); }))) {
{
(void)({ double t33633 = i_22084; ({ const double t33632 = ({ Value t33631 = add(bot_19446->v, Value(2.0)); Jmin(num(t33631), ({ double t33630 = f2319((truthy(rill_19493) ? add(rill_19493, (truthy(WX_19470->v) ? get(WX_19470->v, NM(397), SITE(21868)) : Value(0.0))) : Value(0.0)), z_22068, yh_19445, H0_19442, f3_19433, dz_19425); Jmax(t33630, num(element(Y_19572->v, i_22084))); })); }); put(B13_19573->v, Value(t33633), Value(t33632)); t33632; }); });
(wet7_22074 = (wet7_22074 + 1.0));
}
}
if (truthy(element(get(R4_22073, NM(477), SITE(21869)), q2_22085))) {
{
(void)({ double t33636 = i_22084; ({ const double t33635 = ({ Value t33634 = add(bot_19446->v, Value(2.0)); Jmin(num(t33634), f2319((less(element(get(R4_22073, NM(477), SITE(21871)), q2_22085), Value(1.0), 1) ? add(rill_19493, (truthy(WX_19470->v) ? get(WX_19470->v, NM(397), SITE(21870)) : Value(0.0))) : Value(0.0)), z_22068, yh_19445, H0_19442, f3_19433, dz_19425)); }); put(B13_19573->v, Value(t33636), Value(t33635)); t33635; }); });
Value own10_22089 = element(Y_19572->v, i_22084);
if (({ Value t33637 = element(Y_19572->v, i_22084); less(t33637, element(B13_19573->v, i_22084), 1); })) {
(void)({ double t33639 = i_22084; ({ const Value t33638 = element(B13_19573->v, i_22084); put(Y_19572->v, Value(t33639), t33638); t33638; }); });
}
if (((under14_22077 > 0.0) && less(element(get(R4_22073, NM(477), SITE(21872)), q2_22085), Value(1.0), 1))) {
{
(void)({ double t33642 = i_22084; ({ const Value t33641 = ({ const Value t33640[] = {element(Y_19572->v, i_22084), own10_22089, Value(under14_22077)}; call(G.mix3_225, undefined, t33640, uint32_t(3)); }); put(Y_19572->v, Value(t33642), t33641); t33641; }); });
(void)({ double t33645 = i_22084; ({ const Value t33644 = ({ const Value t33643[] = {element(B13_19573->v, i_22084), add(bot_19446->v, Value(2.0)), Value(under14_22077)}; call(G.mix3_225, undefined, t33643, uint32_t(3)); }); put(B13_19573->v, Value(t33645), t33644); t33644; }); });
}
}
(wet7_22074 = (wet7_22074 + 1.0));
}
}
if (less(element(Y_19572->v, i_22084), bot_19446->v, 0)) {
(void)(seen2_22075 = true);
}
if (less(H6_22086, Value(cap4_19462), 1)) {
(void)(capped_22076 = true);
}
}
} }
(void)({ const Value t33646 = J4_19574; ({ const Value t33647[] = {Value(0.0), Value(0.0), Value(N8_22071)}; invoke(t33646, NM(176), SITE(21873), t33647, uint32_t(3)); }); });
(void)({ const Value t33648 = RIM3_19576; ({ const Value t33649[] = {Value(1000.0), Value(0.0), Value(N8_22071)}; invoke(t33648, NM(176), SITE(21874), t33649, uint32_t(3)); }); });
double close3_22078 = wet7_22074;
if ((!truthy(close3_22078) && less(z_22068, Value(8000.0), 0))) {
{
{ double q2_22090 = 3.0;
for (; ((q2_22090 <= 66.0) && !truthy(close3_22078)); (void)(q2_22090 = (q2_22090 + 7.0))) {
if (truthy(({ const Value t33657 = ({ Value t33653 = get(R4_22073, NM(477), SITE(21875)); element(t33653, ({ const Value t33651 = land2_19430->v; ({ const Value t33652[] = {n3_22067->v, f3_19433->v, Value((i0_22070 - q2_22090))}; invoke(t33651, NM(1404), SITE(21876), t33652, uint32_t(3)); }); })); }); truthy(t33657) ? t33657 : ({ Value t33656 = get(R4_22073, NM(477), SITE(21877)); element(t33656, ({ const Value t33654 = land2_19430->v; ({ const Value t33655[] = {n3_22067->v, f3_19433->v, Value(((i0_22070 + N8_22071) + q2_22090))}; invoke(t33654, NM(1404), SITE(21878), t33655, uint32_t(3)); }); })); }); }))) {
(void)(close3_22078 = 1.0);
}
} }
}
}
if (truthy(close3_22078)) {
{
Value lv_22091 = ({ const Value t33658 = rill_19493; truthy(t33658) ? t33658 : Value(0.0); }); double wl_22092 = f2319(lv_22091, z_22068, yh_19445, H0_19442, f3_19433, dz_19425); Value open11_22093 = Value(function(w2391, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(n3_22067), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(i0_22070), R4_22073, lv_22091}, 2));
(void)f2384(open11_22093, N8_22071, undefined, undefined, FAR14_19575);
{ double i_22096 = 0.0;
for (; (i_22096 < N8_22071); (i_22096 = (i_22096 + 1.0))) {
{
double hi_22097 = (wl_22092 - num(element(Y_19572->v, i_22096)));
if (((hi_22097 < 2.5) || less(element(FAR14_19575, i_22096), Value(1.0), 0))) {
continue;
}
double u_22098 = ({ double t33663 = ({ Value t33660 = element(FAR14_19575, i_22096); (num(t33660) * num(SP_19514->v)); }); (t33663 / ({ double t33662 = (58.0 * num(SP_19514->v)); Jmin(t33662, ((hi_22097 * (1.3 + (0.5 * num(({ const Value t33661[] = {get(world_19414, NM(131), SITE(21879)), add(Value(1713.0), n3_22067->v), Value(((i0_22070 + i_22096) / 9.0))}; call(G.noise_229, undefined, t33661, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_22098 < 1.0)) {
(void)({ const double t33664 = (wl_22092 - (hi_22097 * std::sqrt((1.0 - ((1.0 - u_22098) * (1.0 - u_22098)))))); put(Y_19572->v, Value(i_22096), Value(t33664)); t33664; });
}
}
} }
}
}
if (truthy(({ const double t33666 = close3_22078; !truthy(t33666) ? Value(t33666) : Value(less(z_22068, Value((truthy(({ const Value t33665 = water5_19528->v; !truthy(t33665) ? t33665 : Value(!truthy(rill_19493)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_22099 = f2319(({ const Value t33667 = rill_19493; truthy(t33667) ? t33667 : Value(0.0); }), z_22068, yh_19445, H0_19442, f3_19433, dz_19425);
(void)f2384(Value(function(w2392, "", 1, {R4_22073, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(n3_22067), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(i0_22070)}, 2)), N8_22071, undefined, undefined, FAR14_19575);
{ double i_22101 = 0.0;
for (; (i_22101 < N8_22071); (i_22101 = (i_22101 + 1.0))) {
if ((less(element(FAR14_19575, i_22101), Value(0.0), 1) && less(element(FAR14_19575, i_22101), Value(100000000.0), 0))) {
(void)({ double t33679 = i_22101; ({ const double t33678 = ({ Value t33677 = element(Y_19572->v, i_22101); Jmax(num(t33677), ({ Value t33676 = element(B13_19573->v, i_22101); Jmin(num(t33676), ({ double t33675 = (sea0_22099 + ({ double t33672 = ({ double t33670 = ({ Value t33669 = element(FAR14_19575, i_22101); (num(t33669) * num(SP_19514->v)); }); (t33670 * (less(z_22068, Value(80.0), 0) ? 1.2 : (less(z_22068, Value(120.0), 0) ? 0.5 : 0.13))); }); (t33672 * (1.0 + (0.4 * num(({ const Value t33671[] = {get(world_19414, NM(131), SITE(21880)), add(Value(1711.0), n3_22067->v), Value(((i0_22070 + i_22101) / 5.0))}; call(G.noise_229, undefined, t33671, uint32_t(3)); }))))); })); (t33675 + ({ double t33674 = (num(bot_19446->v) - sea0_22099); (t33674 * Jmax(under14_22077, num(({ const Value t33673[] = {element(FAR14_19575, i_22101), Value(40.0), Value(62.0)}; call(G.ease_227, undefined, t33673, uint32_t(3)); })))); })); })); })); }); put(B13_19573->v, Value(t33679), Value(t33678)); t33678; }); });
}
} }
}
}
if (truthy(({ const Value t33682 = ({ const Value t33681 = ({ const Value t33680 = water5_19528->v; !truthy(t33680) ? t33680 : Value(!truthy(rill_19493)); }); !truthy(t33681) ? t33681 : Value(less(z_22068, Value(200.0), 1)); }); !truthy(t33682) ? t33682 : Value(close3_22078); }))) {
{
Value z2_22102 = ({ Value t33683 = G.Z3_1884; element(t33683, add(n3_22067->v, Value(1.0))); }); Value R22_22103 = ({ Value t33684 = get(land2_19430->v, NM(641), SITE(21881)); element(t33684, add(n3_22067->v, Value(1.0))); }); double X2_22104 = ((G.STEP7_1885 * num(z2_22102)) / num(f3_19433->v)); double foot8_22105 = f2319(Value(0.0), z2_22102, yh_19445, H0_19442, f3_19433, dz_19425);
double e2_22106 = ((1000.0 / ({ Value t33685 = f2318(Value(1000.0), z2_22102, carX_19443, s2_19435, f3_19433, dz_19425); (num(t33685) - num(f2318(Value(0.0), z2_22102, carX_19443, s2_19435, f3_19433, dz_19425))); })) / X2_22104); double u2_22107 = (({ Value t33686 = f2318(Value((i0_22070 * dx_22069)), z_22068, carX_19443, s2_19435, f3_19433, dz_19425); (num(t33686) - num(f2318(Value(0.0), z2_22102, carX_19443, s2_19435, f3_19433, dz_19425))); }) * e2_22106); double q2_22108 = (num(SP_19514->v) * e2_22106); Value wetter_22111 = Value(function(w2395, "wetter", 1, {R4_22073, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(n3_22067), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(i0_22070), R22_22103, Value(u2_22107), Value(q2_22108)}, 2));

(void)f2384(wetter_22111, N8_22071, FAR14_19575, Value(function(w2397, "", 2, {R22_22103, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(n3_22067), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(u2_22107), Value(q2_22108)}, 2)), FAR14_19575);
(void)f2383(wetter_22111, N8_22071, Value(function(w2398, "", 2, {R4_22073, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(n3_22067), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(i0_22070), Value(u2_22107), Value(q2_22108)}, 2)), RIM3_19576);
{ double i_22124 = 0.0;
for (; (i_22124 < N8_22071); (i_22124 = (i_22124 + 1.0))) {
if ((!truthy(({ Value t33690 = get(R4_22073, NM(477), SITE(21882)); element(t33690, ({ const Value t33688 = land2_19430->v; ({ const Value t33689[] = {n3_22067->v, f3_19433->v, Value((i0_22070 + i_22124))}; invoke(t33688, NM(1404), SITE(21883), t33689, uint32_t(3)); }); })); })) && less(element(FAR14_19575, i_22124), Value(0.0), 1))) {
{
Value own11_22125 = element(B13_19573->v, i_22124); double to_22126 = Jmin(foot8_22105, num(({ Value t33696 = add(own11_22125, Value(({ double t33693 = ({ Value t33691 = element(FAR14_19575, i_22124); (num(t33691) * num(SP_19514->v)); }); (t33693 * (0.2 + (0.08 * num(({ const Value t33692[] = {get(world_19414, NM(131), SITE(21884)), add(Value(1712.0), n3_22067->v), Value(((i0_22070 + i_22124) / 5.0))}; call(G.noise_229, undefined, t33692, uint32_t(3)); }))))); }))); add(t33696, Value(({ double t33695 = Jmax(0.0, (foot8_22105 - num(own11_22125))); (t33695 * num(({ const Value t33694[] = {element(FAR14_19575, i_22124), Value(40.0), Value(62.0)}; call(G.ease_227, undefined, t33694, uint32_t(3)); }))); }))); })));
if (less(Value(to_22126), add(own11_22125, Value((less(element(FAR14_19575, i_22124), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t33697 = to_22126; put(B13_19573->v, Value(i_22124), Value(t33697)); t33697; });
(void)({ const double t33698 = 1.0; put(J4_19574, Value(i_22124), Value(t33698)); t33698; });
}
}
}
}
} }
}
}
Value x02_22079 = f2318(Value((i0_22070 * dx_22069)), z_22068, carX_19443, s2_19435, f3_19433, dz_19425);
while ((({ double t33699 = nx_19571; less(Value(t33699), lengthOf(things21_19570, SITE(21885)), 0); }) && ({ Value t33702 = get(element(things21_19570, nx_19571), NM(133), SITE(21886)); less(t33702, (truthy(({ const bool t33701 = equal(z_22068, Value(53.0)); !t33701 ? Value(t33701) : ({ const Value t33700 = get(element(RG_19426->v, ra_19464->v), NM(124), SITE(21887)); truthy(t33700) ? t33700 : get(element(RG_19426->v, rb_19465->v), NM(124), SITE(21888)); }); })) ? Value(60.5) : z_22068), 3); }))) {
(void)f2053(element(things21_19570, ({ const double t33703 = nx_19571; nx_19571 = (t33703 + 1.0); t33703; })), f3_19433, dz_19425, PX_19448, PY_19449, world_19414, airy2_19510, tone3_19512, L3_19469, MATS_19499, line__19509, win3_19491, c2_19412, time_19427, bot_19446, big3_19516, here3_19440, land2_19430, turn5_19429, box10_19413, right_19447, hour_19487, k_19432, rests_19416, carX_19443, s2_19435, st4_19415, yh_19445, H0_19442, ground5_19505, gone__19428, keep4_19523, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, X02_19547, X12_19548, line8_19508, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519, SOFT9_19472, LEAFS2_19497, WX_19470, note2_19517, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
}
if (truthy(({ const Value t33705 = ({ const Value t33704 = lengthOf(lakes2_19566, SITE(21889)); truthy(t33704) ? t33704 : held6_19567; }); !truthy(t33705) ? t33705 : Value(less(z_22068, Value(160.0), 1)); }))) {
{
Value o_22127 = ({ const Value t33707 = ({ const Value t33710 = land2_19430->v; Value t33709 = get(t33710, NM(1403), SITE(21890)); if (!truthy(t33709)) { t33709 = Value(array()); set(t33710, NM(1403), t33709, SITE(21891)); } t33709; }); const Value t33708 = n3_22067->v; Value t33706 = element(t33707, t33708); if (!truthy(t33706)) { t33706 = made(SHAPE(387), {({ const Value t33711[] = {Value(600.0)}; construct(global(NM(528), SITE(21892)), t33711, uint32_t(1)); })}); put(t33707, t33708, t33706); } t33706; });
(void)({ const Value t33712 = z_22068; set(o_22127, NM(133), t33712, SITE(21893)); t33712; });
(void)({ const Value t33713 = x02_22079; set(o_22127, NM(237), t33713, SITE(21894)); t33713; });
(void)({ const Value t33714 = SP_19514->v; set(o_22127, NM(345), t33714, SITE(21895)); t33714; });
(void)({ const double t33715 = N8_22071; set(o_22127, NM(187), Value(t33715), SITE(21896)); t33715; });
(void)({ const double t33716 = i0_22070; set(o_22127, NM(346), Value(t33716), SITE(21897)); t33716; });
(void)({ const Value t33717 = f2339(z_22068, ground5_19505->v, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440); set(o_22127, NM(188), t33717, SITE(21898)); t33717; });
(void)({ const double t33722 = (less(z_22068, Value(1900.0), 0) ? (9.0 * num(({ const Value t33718[] = {Value(((num(({ const Value t33719[] = {({ const Value t33720 = get(element(RG_19426->v, ra_19464->v), NM(234), SITE(21899)); truthy(t33720) ? t33720 : Value(0.0); }), ({ const Value t33721 = get(element(RG_19426->v, rb_19465->v), NM(234), SITE(21900)); truthy(t33721) ? t33721 : Value(0.0); }), rt_19466->v}; call(G.mix3_225, undefined, t33719, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_224, undefined, t33718, uint32_t(1)); }))) : 0.0); set(o_22127, NM(276), Value(t33722), SITE(21901)); t33722; });
(void)({ const Value t33723 = get(o_22127, NM(256), SITE(21902)); ({ const Value t33724[] = {({ const Value t33725 = Y_19572->v; ({ const Value t33726[] = {Value(0.0), Value(N8_22071)}; invoke(t33725, NM(301), SITE(21903), t33726, uint32_t(2)); }); })}; invoke(t33723, NM(194), SITE(21904), t33724, uint32_t(1)); }); });
(void)({ const Value t33727 = get(land2_19430->v, NM(344), SITE(21905)); ({ const Value t33728[] = {o_22127}; invoke(t33727, NM(2), SITE(21906), t33728, uint32_t(1)); }); });
}
}
if (!seen2_22075) {
{
double low9_22128 = 1000000000.0;
{ double i_22129 = 0.0;
for (; (i_22129 < N8_22071); (i_22129 = (i_22129 + 1.0))) {
(void)(low9_22128 = ({ double t33730 = low9_22128; Jmin(t33730, num(element(Y_19572->v, i_22129))); }));
} }
if ((less(z_22068, Value(900.0), 2) && !rowsOnly_19530)) {
{
bool tall2_22130 = less(Value(({ double t33732 = low9_22128; (t33732 - ({ double t33731 = (34.0 * num(f3_19433->v)); (t33731 / num(add(z_22068, dz_19425->v))); })); })), bot_19446->v, 0);
if ((tall2_22130 && less(n3_22067->v, Value(8.0), 0))) {
(void)f2122(num(n3_22067->v), z_22068, dx_22069, i0_22070, N8_22071, x02_22079, f3_19433, dz_19425, world_19414, land2_19430, B13_19573, Y_19572, PY_19449, water5_19528, seaAt_19525, rill_19493, win3_19491, airy2_19510, PX_19448, keep4_19523, c2_19412, tone3_19512, L3_19469, white2_19463, line8_19508, yh_19445, H0_19442, st4_19415, here3_19440, carX_19443, s2_19435, STILL_19521, still__19522, box10_19413, ground5_19505, RG_19426, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, right_19447, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
}
(void)f2389(num(n3_22067->v), z_22068, x02_22079, N8_22071, Value(!tall2_22130), c2_19412, Y_19572, SP_19514, bot_19446, ROW6_19474, st4_19415, trees3_19608, RG_19426, ra_19464, rb_19465, world_19414, fronts14_19606, f3_19433, dz_19425, s2_19435, carX_19443, box10_19413, right_19447, smear_19513, WX_19470, land2_19430, blocked_19562, PX_19448, PY_19449, bare6_19460, GOLDS_19498, L3_19469, SUN2_19471, SOFT9_19472, onGround_19475, seaNow_19537, CASTS_19473, LEAFS2_19497, autumn2_19459, tone3_19512, frost_19502, ground5_19505, mo_19419, airy2_19510, sunD_19453, white2_19463, line8_19508, yh_19445, H0_19442, snowy7_19501, here3_19440, tunnels_19558, stations_19559, sunX_19454, w_19417, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, X02_19547, X12_19548, pale2_19507, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, snow2_19461, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, FARS2_19542, motor_19543, across3_19588, dry6_19503, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
}
}
continue;
}
}
if ((less(z_22068, Value(1500.0), 1) && less(gone2_19579, Value(0.0), 1))) {
{
if (less(gone2_19579, Value(0.99), 1)) {
continue;
}
(void)({ Value t33734 = c2_19412->v; ({ const double t33733 = (1.0 - num(gone2_19579)); set(t33734, NM(45), Value(t33733), SITE(21907)); t33733; }); });
}
}
(void)({ const Value t33735 = c2_19412->v; invoke(t33735, NM(174), SITE(21908), nullptr, uint32_t(0)); });
(void)({ const Value t33736 = c2_19412->v; ({ const Value t33737[] = {x02_22079, element(Y_19572->v, 0.0)}; invoke(t33736, NM(181), SITE(21909), t33737, uint32_t(2)); }); });
{ double i_22131 = 1.0;
for (; (i_22131 < N8_22071); (i_22131 = (i_22131 + 1.0))) {
(void)({ const Value t33739 = c2_19412->v; ({ const Value t33740[] = {add(x02_22079, Value(({ double t33741 = i_22131; (t33741 * num(SP_19514->v)); }))), element(Y_19572->v, i_22131)}; invoke(t33739, NM(180), SITE(21910), t33740, uint32_t(2)); }); });
} }
if (truthy(close3_22078)) {
{ double i_22132 = (N8_22071 - 1.0);
for (; (i_22132 >= 0.0); (i_22132 = (i_22132 - 1.0))) {
(void)({ const Value t33743 = c2_19412->v; ({ const Value t33744[] = {add(x02_22079, Value(({ double t33745 = i_22132; (t33745 * num(SP_19514->v)); }))), element(B13_19573->v, i_22132)}; invoke(t33743, NM(180), SITE(21911), t33744, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t33746 = c2_19412->v; ({ const Value t33747[] = {add(x02_22079, Value((N8_22071 * num(SP_19514->v)))), add(bot_19446->v, Value(2.0))}; invoke(t33746, NM(180), SITE(21912), t33747, uint32_t(2)); }); });
(void)({ const Value t33748 = c2_19412->v; ({ const Value t33749[] = {x02_22079, add(bot_19446->v, Value(2.0))}; invoke(t33748, NM(180), SITE(21913), t33749, uint32_t(2)); }); });
}
}
(void)({ const Value t33750 = c2_19412->v; invoke(t33750, NM(179), SITE(21914), nullptr, uint32_t(0)); });
(void)({ Value t33756 = c2_19412->v; ({ const Value t33755 = ((less(z_22068, Value(400.0), 1) && (f2338(z_22068, airy2_19510, L3_19469, st4_19415, here3_19440) > 0.04)) ? f2083(z_22068, undefined, undefined, undefined, ground5_19505, c2_19412, box10_19413, right_19447, L3_19469, w_19417, sunX_19454, airy2_19510, st4_19415, here3_19440) : (less(get(L3_19469->v, NM(649), SITE(21916)), Value(0.002), 1) ? f2083(z_22068, (truthy(({ const Value t33753 = hill2_19504; !truthy(t33753) ? t33753 : ({ const bool t33752 = less(z_22068, Value(3000.0), 1); t33752 ? Value(t33752) : ({ const Value t33751 = get(element(RG_19426->v, ra_19464->v), NM(1402), SITE(21915)); !truthy(t33751) ? t33751 : Value(less(z_22068, Value(800.0), 1)); }); }); })) ? hill2_19504 : ground5_19505->v), Value(true), undefined, ground5_19505, c2_19412, box10_19413, right_19447, L3_19469, w_19417, sunX_19454, airy2_19510, st4_19415, here3_19440) : ({ const Value t33754[] = {col_22072}; call(G.css2_1815, undefined, t33754, uint32_t(1)); }))); set(t33756, NM(25), t33755, SITE(21917)); t33755; }); });
(void)({ const Value t33757 = c2_19412->v; invoke(t33757, NM(176), SITE(21918), nullptr, uint32_t(0)); });
if (truthy(({ const bool t33761 = (less(z_22068, Value(1500.0), 0) && !truthy(get(get(world_19414, NM(78), SITE(21919)), NM(874), SITE(21920)))); !t33761 ? Value(t33761) : ({ Value t33759; t33759 = ({ const Value t33760 = get(land2_19430->v, NM(1405), SITE(21921)); if (t33760.none()) goto L33758; lengthOf(t33760, SITE(21922)); }); L33758: t33759; }); }))) {
(void)f2066(num(n3_22067->v), z_22068, dx_22069, i0_22070, N8_22071, x02_22079, Y_19572->v, world_19414, land2_19430, FRONT3_19555, f3_19433, tone3_19512, frost_19502, L3_19469, c2_19412, SP_19514, dz_19425, PX_19448, PY_19449, box10_19413, right_19447, sunX_19454, w_19417, bot_19446, ground5_19505, rock3_19506, snowy7_19501, white2_19463, carX_19443, s2_19435, yh_19445, H0_19442, airy2_19510, st4_19415, here3_19440);
}
if ((capped_22076 && less(z_22068, Value(700.0), 1))) {
{
(void)({ const Value t33762 = c2_19412->v; invoke(t33762, NM(174), SITE(21923), nullptr, uint32_t(0)); });
(void)({ const Value t33763 = c2_19412->v; ({ const Value t33764[] = {x02_22079, element(Y_19572->v, 0.0)}; invoke(t33763, NM(181), SITE(21924), t33764, uint32_t(2)); }); });
{ double i_22133 = 1.0;
for (; (i_22133 < N8_22071); (i_22133 = (i_22133 + 1.0))) {
(void)({ const Value t33766 = c2_19412->v; ({ const Value t33767[] = {add(x02_22079, Value(({ double t33768 = i_22133; (t33768 * num(SP_19514->v)); }))), element(Y_19572->v, i_22133)}; invoke(t33766, NM(180), SITE(21925), t33767, uint32_t(2)); }); });
} }
{ double i_22134 = (N8_22071 - 1.0);
for (; (i_22134 >= 0.0); (i_22134 = (i_22134 - 1.0))) {
{
double j_22135 = (i0_22070 + i_22134); double ln_22136 = ({ double t33773 = f2319(Value((cap4_19462 + ({ double t33771 = (60.0 + ((12.0 * num(add(z_22068, dz_19425->v))) / num(f3_19433->v))); (t33771 * num(({ const Value t33770[] = {get(world_19414, NM(131), SITE(21926)), add(Value(730.0), n3_22067->v), Value((j_22135 / 9.0))}; call(G.noise_229, undefined, t33770, uint32_t(3)); }))); }))), z_22068, yh_19445, H0_19442, f3_19433, dz_19425); (t33773 + ((13.0 * (num(({ const Value t33772[] = {get(world_19414, NM(131), SITE(21927)), Value(731.0), Value(j_22135), n3_22067->v}; call(G.hash_228, undefined, t33772, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_22135) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t33774 = c2_19412->v; ({ const Value t33775[] = {add(x02_22079, Value(({ double t33776 = i_22134; (t33776 * num(SP_19514->v)); }))), Value(({ Value t33777 = element(Y_19572->v, i_22134); Jmax(num(t33777), Jmin(ln_22136, num(element(B13_19573->v, i_22134)))); }))}; invoke(t33774, NM(180), SITE(21928), t33775, uint32_t(2)); }); });
}
} }
(void)({ Value t33783 = c2_19412->v; ({ const Value t33782 = ({ const Value t33778[] = {({ const Value t33779[] = {col_22072, ({ const Value t33780[] = {get(L3_19469->v, NM(48), SITE(21929)), G.WHITE9_1891, Value((0.25 + (0.5 * num(get(L3_19469->v, NM(278), SITE(21930))))))}; call(G.mixc2_1816, undefined, t33780, uint32_t(3)); }), Value(({ double t33781 = (0.26 + (0.34 * num(get(L3_19469->v, NM(278), SITE(21931))))); (t33781 * (1.0 - (f2337(z_22068, st4_19415, here3_19440) * 0.7))); }))}; call(G.mixc2_1816, undefined, t33779, uint32_t(3)); })}; call(G.css2_1815, undefined, t33778, uint32_t(1)); }); set(t33783, NM(25), t33782, SITE(21932)); t33782; }); });
(void)({ const Value t33784 = c2_19412->v; invoke(t33784, NM(176), SITE(21933), nullptr, uint32_t(0)); });
}
}
{
Value F_2_22137 = ({ const Value t33785 = get(element(RG_19426->v, ra_19464->v), NM(685), SITE(21934)); truthy(t33785) ? t33785 : get(element(RG_19426->v, rb_19465->v), NM(685), SITE(21935)); });
if (truthy(({ const Value t33786 = F_2_22137; !truthy(t33786) ? t33786 : Value(less(z_22068, Value(460.0), 1)); }))) {
(void)({ const Value t33787[] = {n3_22067->v, z_22068, Value(i0_22070), Value(N8_22071), x02_22079, (equal(Value(kindOf(element(F_2_22137, 2.0))), TX(115)) ? listed({element(F_2_22137, 0.0), element(F_2_22137, 1.0), f2331(element(F_2_22137, 2.0), doy_19458)}) : F_2_22137)}; call(forest_19595, undefined, t33787, uint32_t(6)); });
}
}
if (truthy(({ const Value t33789 = ({ const Value t33788 = get(element(RG_19426->v, ra_19464->v), NM(1406), SITE(21936)); truthy(t33788) ? t33788 : get(element(RG_19426->v, rb_19465->v), NM(1406), SITE(21937)); }); !truthy(t33789) ? t33789 : Value(less(z_22068, Value(700.0), 1)); }))) {
{
Value lim9_22138 = ({ const Value t33790 = get(element(RG_19426->v, ra_19464->v), NM(1406), SITE(21938)); truthy(t33790) ? t33790 : get(element(RG_19426->v, rb_19465->v), NM(1406), SITE(21939)); });
bool any2_22139 = false;
(void)({ const Value t33791 = c2_19412->v; invoke(t33791, NM(174), SITE(21940), nullptr, uint32_t(0)); });
(void)({ const Value t33792 = c2_19412->v; ({ const Value t33793[] = {x02_22079, element(Y_19572->v, 0.0)}; invoke(t33792, NM(181), SITE(21941), t33793, uint32_t(2)); }); });
{ double i_22140 = 1.0;
for (; (i_22140 < N8_22071); (i_22140 = (i_22140 + 1.0))) {
(void)({ const Value t33795 = c2_19412->v; ({ const Value t33796[] = {add(x02_22079, Value(({ double t33797 = i_22140; (t33797 * num(SP_19514->v)); }))), element(Y_19572->v, i_22140)}; invoke(t33795, NM(180), SITE(21942), t33796, uint32_t(2)); }); });
} }
{ double i_22141 = (N8_22071 - 1.0);
for (; (i_22141 >= 0.0); (i_22141 = (i_22141 - 1.0))) {
{
double j_22142 = (i0_22070 + i_22141); double y_22143 = f2319(({ Value t33801 = add(lim9_22138, Value((260.0 * num(({ const Value t33799[] = {get(world_19414, NM(131), SITE(21943)), add(Value(735.0), n3_22067->v), Value((j_22142 / 7.0))}; call(G.noise_229, undefined, t33799, uint32_t(3)); }))))); add(t33801, Value((60.0 * num(({ const Value t33800[] = {get(world_19414, NM(131), SITE(21944)), Value(736.0), Value(j_22142), n3_22067->v}; call(G.hash_228, undefined, t33800, uint32_t(4)); }))))); }), z_22068, yh_19445, H0_19442, f3_19433, dz_19425); double e_22144 = ({ Value t33802 = element(Y_19572->v, i_22141); Jmax(num(t33802), Jmin(y_22143, num(element(B13_19573->v, i_22141)))); });
if (less(Value(e_22144), add(element(Y_19572->v, i_22141), Value(1.0)), 1)) {
(void)(any2_22139 = true);
}
(void)({ const Value t33803 = c2_19412->v; ({ const Value t33804[] = {add(x02_22079, Value(({ double t33805 = i_22141; (t33805 * num(SP_19514->v)); }))), Value(e_22144)}; invoke(t33803, NM(180), SITE(21945), t33804, uint32_t(2)); }); });
}
} }
if (any2_22139) {
{
(void)({ Value t33810 = c2_19412->v; ({ const Value t33809 = ({ const Value t33806[] = {f2339(z_22068, ({ const Value t33807 = L3_19469->v; ({ const Value t33808[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t33807, NM(282), SITE(21946), t33808, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), Value(0.8)}; call(G.css2_1815, undefined, t33806, uint32_t(2)); }); set(t33810, NM(25), t33809, SITE(21947)); t33809; }); });
(void)({ const Value t33811 = c2_19412->v; invoke(t33811, NM(176), SITE(21948), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_22068, Value(700.0), 1) && less(z_22068, Value(20000.0), 0))) {
{
Value k2_22145 = ({ const Value t33812[] = {f2323(TX(687), RG_19426, ra_19464, rt_19466, rb_19465), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t33812, uint32_t(3)); });
if (less(k2_22145, Value(0.01), 1)) {
(void)f2098(num(n3_22067->v), z_22068, dx_22069, i0_22070, N8_22071, x02_22079, col_22072, k2_22145, c2_19412, Y_19572, SP_19514, B13_19573, world_19414, airy2_19510, L3_19469, st4_19415, here3_19440);
}
}
}
if (truthy(({ const Value t33816 = ({ const Value t33814 = ({ const double t33813 = wet7_22074; !truthy(t33813) ? Value(t33813) : Value(!truthy(rill_19493)); }); !truthy(t33814) ? t33814 : Value(less(z_22068, Value(7600.0), 0)); }); !truthy(t33816) ? t33816 : Value(!truthy(({ const Value t33815 = get(element(RG_19426->v, ra_19464->v), NM(63), SITE(21949)); truthy(t33815) ? t33815 : get(element(RG_19426->v, rb_19465->v), NM(63), SITE(21950)); }))); }))) {
(void)f2100(num(n3_22067->v), z_22068, dx_22069, i0_22070, N8_22071, x02_22079, B13_19573, Y_19572, RIM3_19576, RG_19426, ra_19464, rb_19465, world_19414, c2_19412, SP_19514, airy2_19510, time_19427, L3_19469, f3_19433, dz_19425, tone3_19512, rock3_19506, J4_19574, ground5_19505, st4_19415, here3_19440);
}
if ((less(z_22068, Value(1000.0), 0) && less(get(L3_19469->v, NM(278), SITE(21951)), Value(0.001), 1))) {
(void)f2092(num(n3_22067->v), z_22068, i0_22070, N8_22071, x02_22079, dx_22069, FARS2_19542, world_19414, f3_19433, Y_19572, land2_19430, RG_19426, PX_19448, box10_19413, right_19447, seaNow_19537, rill_19493, PY_19449, c2_19412, frost_19502, L3_19469, dry6_19503, now4_19494, doy_19458, across3_19588, tone3_19512, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442, bare6_19460, here3_19440, snowy7_19501, white2_19463, ground5_19505, w_19417, sunX_19454, airy2_19510, st4_19415);
}
if (((less(z_22068, Value(300.0), 0) && !truthy(get(get(world_19414, NM(78), SITE(21952)), NM(874), SITE(21953)))) && !truthy(inTunnel_19529->v))) {
(void)({ Value t33820 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t33821 = n3_22067->v; Value t33822 = ({ const Value t33818 = ({ Value t33817 = G.Z3_1884; element(t33817, add(n3_22067->v, Value(1.0))); }); !t33818.none() ? t33818 : add(FARS2_19542->v, Value(1.2)); }); f1873(t33820, num(t33821), z_22068, t33822, ({ Value t33819 = CLOD2_19518; if (!truthy(t33819)) { t33819 = f2084(RG_19426, rt_19466, ra_19464, rb_19465, world_19414, frost_19502, L3_19469, dry6_19503, now4_19494, bare6_19460, carX_19443, rill_19493, ground5_19505, rock3_19506, here3_19440, autumn2_19459, doy_19458, snowy7_19501, white2_19463); CLOD2_19518 = t33819; } t33819; })); });
}
if ((((less(white2_19463->v, Value(0.6), 1) && less(z_22068, Value(500.0), 0)) && less(z_22068, Value(60.0), 1)) && less(get(L3_19469->v, NM(278), SITE(21954)), Value(0.1), 1))) {
(void)f2085(num(n3_22067->v), z_22068, f3_19433, dz_19425, s2_19435, carX_19443, box10_19413, right_19447, c2_19412, world_19414, PY_19449, land2_19430, PX_19448, L3_19469, white2_19463, yh_19445, H0_19442);
}
if (truthy(get(get(world_19414, NM(78), SITE(21955)), NM(499), SITE(21956)))) {
{
if ((under14_22077 > 0.0)) {
{
double hi_22146 = (-1000000000.0);
double j0_22147 = Jround((num(s2_19435->v) / dx_22069));
{ double q2_22149 = (-140.0);
for (; (q2_22149 <= 140.0); (q2_22149 = (q2_22149 + 1.0))) {
(void)(hi_22146 = ({ double t33827 = hi_22146; Jmax(t33827, num(({ Value t33826 = get(R4_22073, NM(197), SITE(21957)); element(t33826, ({ const Value t33824 = land2_19430->v; ({ const Value t33825[] = {n3_22067->v, f3_19433->v, Value((j0_22147 + q2_22149))}; invoke(t33824, NM(1404), SITE(21958), t33825, uint32_t(3)); }); })); }))); }));
} }
double top3_22148 = ({ double t33828 = f2319(Value(hi_22146), z_22068, yh_19445, H0_19442, f3_19433, dz_19425); Jmin(t33828, f2319(rill_19493, z_22068, yh_19445, H0_19442, f3_19433, dz_19425)); });
(void)({ const Value t33829 = c2_19412->v; invoke(t33829, NM(31), SITE(21959), nullptr, uint32_t(0)); });
(void)({ const Value t33830 = c2_19412->v; invoke(t33830, NM(174), SITE(21960), nullptr, uint32_t(0)); });
(void)({ const Value t33831 = c2_19412->v; ({ const Value t33832[] = {get(box10_19413, NM(7), SITE(21961)), Value(top3_22148), w_19417->v, Value((num(add(bot_19446->v, Value(2.0))) - top3_22148))}; invoke(t33831, NM(229), SITE(21962), t33832, uint32_t(4)); }); });
(void)({ const Value t33833 = c2_19412->v; invoke(t33833, NM(305), SITE(21963), nullptr, uint32_t(0)); });
(void)({ const Value t33834 = c2_19412->v; const Value t33836 = get(t33834, NM(45), SITE(21964)); const double t33837 = (num(t33836) * (1.0 - under14_22077)); set(t33834, NM(45), Value(t33837), SITE(21965)); t33837; });
}
}
(void)({ const Value t33838 = get(world_19414, NM(78), SITE(21966)); ({ const Value t33839[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), n3_22067->v, z_22068, Value(i0_22070), Value(N8_22071), x02_22079, Value(dx_22069), SP_19514->v, Y_19572->v}; invoke(t33838, NM(499), SITE(21967), t33839, uint32_t(9)); }); });
if ((under14_22077 > 0.0)) {
(void)({ const Value t33840 = c2_19412->v; invoke(t33840, NM(38), SITE(21968), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t33841 = c2_19412->v; invoke(t33841, NM(174), SITE(21969), nullptr, uint32_t(0)); });
bool pen7_22080 = false;
{ double i_22150 = 0.0;
for (; (i_22150 < N8_22071); (i_22150 = (i_22150 + 1.0))) {
{
if ((({ Value t33843 = element(Y_19572->v, i_22150); less(t33843, Value((num(element(B13_19573->v, i_22150)) - 0.3)), 0); }) && (less(z_22068, Value(500.0), 1) || less(({ const Value t33844[] = {get(world_19414, NM(131), SITE(21970)), add(Value(740.0), n3_22067->v), Value(((i0_22070 + i_22150) / 16.0))}; call(G.noise_229, undefined, t33844, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_22080) {
(void)({ const Value t33845 = c2_19412->v; ({ const Value t33846[] = {add(x02_22079, Value(({ double t33847 = i_22150; (t33847 * num(SP_19514->v)); }))), element(Y_19572->v, i_22150)}; invoke(t33845, NM(180), SITE(21971), t33846, uint32_t(2)); }); });
} else {
(void)({ const Value t33848 = c2_19412->v; ({ const Value t33849[] = {add(x02_22079, Value(({ double t33850 = i_22150; (t33850 * num(SP_19514->v)); }))), element(Y_19572->v, i_22150)}; invoke(t33848, NM(181), SITE(21972), t33849, uint32_t(2)); }); });
}
(void)(pen7_22080 = true);
}
} else {
(void)(pen7_22080 = false);
}
}
} }
(void)({ Value t33858 = c2_19412->v; ({ const Value t33857 = ({ Value t33855 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t33856 = ({ const Value t33851[] = {line8_19508->v, get(L3_19469->v, NM(289), SITE(21973)), Value((f2337(z_22068, st4_19415, here3_19440) * 0.8))}; call(G.mixc2_1816, undefined, t33851, uint32_t(3)); }); f2031(t33855, t33856, ({ const Value t33852[] = {Value(({ double t33854 = (less(z_22068, Value(100.0), 0) ? 0.14 : 0.2); (t33854 * (1.0 - num(({ const Value t33853[] = {z_22068, Value(260.0), Value(1500.0)}; call(G.ease_227, undefined, t33853, uint32_t(3)); })))); })), Value(0.5), get(L3_19469->v, NM(221), SITE(21974))}; call(G.mix3_225, undefined, t33852, uint32_t(3)); })); }); set(t33858, NM(173), t33857, SITE(21975)); t33857; }); });
(void)({ Value t33860 = c2_19412->v; ({ const double t33859 = (less(z_22068, Value(300.0), 0) ? 0.8 : 0.9); set(t33860, NM(177), Value(t33859), SITE(21976)); t33859; }); });
(void)({ const Value t33861 = c2_19412->v; invoke(t33861, NM(178), SITE(21977), nullptr, uint32_t(0)); });
if (less(gone2_19579, Value(0.0), 1)) {
(void)({ const double t33862 = 1.0; set(c2_19412->v, NM(45), Value(t33862), SITE(21978)); t33862; });
}
if (((rowsOnly_19530 && less(z_22068, Value(9000.0), 1)) && !truthy(get(get(world_19414, NM(78), SITE(21979)), NM(874), SITE(21980))))) {
{
(void)({ const Value t33863 = c2_19412->v; invoke(t33863, NM(31), SITE(21981), nullptr, uint32_t(0)); });
(void)({ const Value t33864 = c2_19412->v; invoke(t33864, NM(174), SITE(21982), nullptr, uint32_t(0)); });
(void)({ const Value t33865 = c2_19412->v; ({ const Value t33866[] = {x02_22079, element(Y_19572->v, 0.0)}; invoke(t33865, NM(181), SITE(21983), t33866, uint32_t(2)); }); });
{ double i_22152 = 1.0;
for (; (i_22152 < N8_22071); (i_22152 = (i_22152 + 1.0))) {
(void)({ const Value t33868 = c2_19412->v; ({ const Value t33869[] = {add(x02_22079, Value(({ double t33870 = i_22152; (t33870 * num(SP_19514->v)); }))), element(Y_19572->v, i_22152)}; invoke(t33868, NM(180), SITE(21984), t33869, uint32_t(2)); }); });
} }
(void)({ const Value t33871 = c2_19412->v; ({ const Value t33872[] = {add(x02_22079, Value((N8_22071 * num(SP_19514->v)))), add(bot_19446->v, Value(2.0))}; invoke(t33871, NM(180), SITE(21985), t33872, uint32_t(2)); }); });
(void)({ const Value t33873 = c2_19412->v; ({ const Value t33874[] = {x02_22079, add(bot_19446->v, Value(2.0))}; invoke(t33873, NM(180), SITE(21986), t33874, uint32_t(2)); }); });
(void)({ const Value t33875 = c2_19412->v; invoke(t33875, NM(179), SITE(21987), nullptr, uint32_t(0)); });
(void)({ const Value t33876 = c2_19412->v; invoke(t33876, NM(305), SITE(21988), nullptr, uint32_t(0)); });
Value g_22151 = ({ const Value t33877 = c2_19412->v; ({ const Value t33878[] = {Value(0.0), Value((num(yh_19445->v) - (0.05 * num(f3_19433->v)))), Value(0.0), yh_19445->v}; invoke(t33877, NM(280), SITE(21989), t33878, uint32_t(4)); }); });
for (Walk t33879(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t33879.next();) { const Value t33880 = listOf(t33879.now()); Value u_22153 = element(t33880, 0.0); Value a2_22154 = element(t33880, 1.0);
(void)({ const Value t33881 = g_22151; ({ const Value t33882[] = {u_22153, ({ const Value t33883[] = {get(L3_19469->v, NM(352), SITE(21990)), a2_22154}; call(G.css2_1815, undefined, t33883, uint32_t(2)); })}; invoke(t33881, NM(43), SITE(21991), t33882, uint32_t(2)); }); });
}
(void)({ const Value t33884 = g_22151; set(c2_19412->v, NM(25), t33884, SITE(21992)); t33884; });
(void)({ const Value t33885 = c2_19412->v; ({ const Value t33886[] = {get(box10_19413, NM(7), SITE(21993)), Value((num(yh_19445->v) - (0.05 * num(f3_19433->v)))), w_19417->v, Value(({ double t33887 = (num(add(bot_19446->v, Value(2.0))) - num(yh_19445->v)); (t33887 + (0.05 * num(f3_19433->v))); }))}; invoke(t33885, NM(44), SITE(21994), t33886, uint32_t(4)); }); });
(void)({ const Value t33888 = c2_19412->v; invoke(t33888, NM(38), SITE(21995), nullptr, uint32_t(0)); });
}
}
if (((less(z_22068, Value(150.0), 2) && less(z_22068, Value(60.0), 1)) && !truthy(inTunnel_19529->v))) {
(void)({ Value t33890 = ({ Value t33889 = G.Z3_1884; element(t33889, add(n3_22067->v, Value(1.0))); }); Value t33891 = Value(function(w2399, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19430), 0), z_22068}, 2)); f2090(z_22068, t33890, t33891, Value(function(w2400, "", 1, {z_22068, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(n3_22067), 0), world_19414}, 2)), near13_19556, box10_19413, right_19447, c2_19412, tone3_19512, line8_19508, L3_19469, airy2_19510, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, frost_19502, snowy7_19501, white2_19463, ground5_19505, st4_19415, here3_19440); });
}
if (truthy(({ const Value t33893 = ({ const Value t33892 = get(element(RG_19426->v, ra_19464->v), NM(497), SITE(21996)); !truthy(t33892) ? t33892 : Value(less(z_22068, Value(1000.0), 1)); }); !truthy(t33893) ? t33893 : Value(less(z_22068, Value(4000.0), 0)); }))) {
(void)f2105(num(n3_22067->v), z_22068, N8_22071, x02_22079, here3_19440, sunEl_19452, L3_19469, c2_19412, s2_19435, world_19414, PX_19448, SP_19514, Y_19572, time_19427, yh_19445, carX_19443, f3_19433, dz_19425);
}
if ((less(n3_22067->v, Value(3.0), 3) && less(n3_22067->v, Value(8.0), 0))) {
(void)f2122(num(n3_22067->v), z_22068, dx_22069, i0_22070, N8_22071, x02_22079, f3_19433, dz_19425, world_19414, land2_19430, B13_19573, Y_19572, PY_19449, water5_19528, seaAt_19525, rill_19493, win3_19491, airy2_19510, PX_19448, keep4_19523, c2_19412, tone3_19512, L3_19469, white2_19463, line8_19508, yh_19445, H0_19442, st4_19415, here3_19440, carX_19443, s2_19435, STILL_19521, still__19522, box10_19413, ground5_19505, RG_19426, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, right_19447, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
}
if ((less(n3_22067->v, Value(4.0), 3) && less(n3_22067->v, Value(11.0), 2))) {
(void)f2107(n3_22067->v, Y_19572->v, x02_22079, N8_22071, MISSING, SP_19514, world_19414, land2_19430, PX_19448, PY_19449, box10_19413, right_19447, water5_19528, seaAt_19525, f3_19433, dz_19425, WX_19470, s2_19435, carX_19443, FRONT3_19555, c2_19412, tone3_19512, frost_19502, L3_19469, yh_19445, H0_19442, snowy7_19501, white2_19463, ground5_19505, RG_19426, airy2_19510, st4_19415, here3_19440);
}
(void)({ Value t33894 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t33895 = n3_22067->v; f2023(t33894, num(t33895), z_22068, (num(dew_19515->v) * (1.0 - (wet7_22074 / N8_22071))), Y_19572->v, N8_22071); });
if (equal(z_22068, Value(260.0))) {
(void)f2081(1.0, inTunnel_19529, L3_19469, w_19417, yh_19445, here3_19440, sunX_19454, box10_19413, c2_19412, bot_19446);
}
if (equal(z_22068, Value(68.0))) {
(void)({ Value t33903 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); f2025(t33903, ({ double t33902 = ({ double t33901 = ({ double t33898 = (1.0 - (0.6 * num(f2323(TX(56), RG_19426, ra_19464, rt_19466, rb_19465)))); (t33898 * num(({ const Value t33896[] = {Value(((1.5 * num(({ const Value t33897[] = {get(element(RG_19426->v, ra_19464->v), NM(234), SITE(21997)), get(element(RG_19426->v, rb_19465->v), NM(234), SITE(21998)), rt_19466->v}; call(G.mix3_225, undefined, t33897, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_224, undefined, t33896, uint32_t(1)); }))); }); (t33901 * (1.0 - num(({ const Value t33899[] = {({ const Value t33900 = get(here3_19440->v, NM(204), SITE(21999)); truthy(t33900) ? t33900 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t33899, uint32_t(3)); })))); }); (t33902 * (1.0 - num(f2323(TX(1646), RG_19426, ra_19464, rt_19466, rb_19465)))); })); });
}
(void)f2389(num(n3_22067->v), z_22068, x02_22079, N8_22071, undefined, c2_19412, Y_19572, SP_19514, bot_19446, ROW6_19474, st4_19415, trees3_19608, RG_19426, ra_19464, rb_19465, world_19414, fronts14_19606, f3_19433, dz_19425, s2_19435, carX_19443, box10_19413, right_19447, smear_19513, WX_19470, land2_19430, blocked_19562, PX_19448, PY_19449, bare6_19460, GOLDS_19498, L3_19469, SUN2_19471, SOFT9_19472, onGround_19475, seaNow_19537, CASTS_19473, LEAFS2_19497, autumn2_19459, tone3_19512, frost_19502, ground5_19505, mo_19419, airy2_19510, sunD_19453, white2_19463, line8_19508, yh_19445, H0_19442, snowy7_19501, here3_19440, tunnels_19558, stations_19559, sunX_19454, w_19417, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, X02_19547, X12_19548, pale2_19507, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, snow2_19461, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, FARS2_19542, motor_19543, across3_19588, dry6_19503, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
}
} }
}
if (((rowsOnly_19530 && !truthy(get(get(world_19414, NM(78), SITE(22000)), NM(640), SITE(22001)))) && !truthy(get(get(world_19414, NM(78), SITE(22002)), NM(874), SITE(22003))))) {
{
Value g_22157 = ({ const Value t33904 = c2_19412->v; ({ const Value t33905[] = {Value(0.0), add(yh_19445->v, Value((0.004 * num(f3_19433->v)))), Value(0.0), add(yh_19445->v, Value((0.02 * num(f3_19433->v))))}; invoke(t33904, NM(280), SITE(22004), t33905, uint32_t(4)); }); }); Value q2_22158 = ({ const Value t33906[] = {f2339(Value(7500.0), undefined, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(352), SITE(22005)), Value(0.35)}; call(G.mixc2_1816, undefined, t33906, uint32_t(3)); });
(void)({ const Value t33907 = g_22157; ({ const Value t33908[] = {Value(0.0), ({ const Value t33909[] = {q2_22158, Value(0.0)}; call(G.css2_1815, undefined, t33909, uint32_t(2)); })}; invoke(t33907, NM(43), SITE(22006), t33908, uint32_t(2)); }); });
(void)({ const Value t33910 = g_22157; ({ const Value t33911[] = {Value(1.0), ({ const Value t33912[] = {q2_22158}; call(G.css2_1815, undefined, t33912, uint32_t(1)); })}; invoke(t33910, NM(43), SITE(22007), t33911, uint32_t(2)); }); });
(void)({ const Value t33913 = g_22157; set(c2_19412->v, NM(25), t33913, SITE(22008)); t33913; });
(void)({ const Value t33914 = c2_19412->v; ({ const Value t33915[] = {get(box10_19413, NM(7), SITE(22009)), add(yh_19445->v, Value((0.004 * num(f3_19433->v)))), w_19417->v, Value((num(add(bot_19446->v, Value(2.0))) - num(yh_19445->v)))}; invoke(t33914, NM(44), SITE(22010), t33915, uint32_t(4)); }); });
}
}
if (rowsOnly_19530) {
{
(void)f171();
(void)({ const Value t33916 = c2_19412->v; invoke(t33916, NM(38), SITE(22011), nullptr, uint32_t(0)); });
return made(SHAPE(382), {L3_19469->v, here3_19440->v, view10_19450->v, f3_19433->v, yh_19445->v});
}
}
(void)f2081(0.3, inTunnel_19529, L3_19469, w_19417, yh_19445, here3_19440, sunX_19454, box10_19413, c2_19412, bot_19446);
if (truthy(({ const Value t33917 = get(element(RG_19426->v, ra_19464->v), NM(124), SITE(22012)); truthy(t33917) ? t33917 : get(element(RG_19426->v, rb_19465->v), NM(124), SITE(22013)); }))) {
(void)f2127(near13_19556, X12_19548, X02_19547, FARS2_19542, world_19414, along3_19630, frost_19502, L3_19469, c2_19412, PX_19448, PY_19449, smear_19513, line8_19508, box10_19413, right_19447, tone3_19512, airy2_19510, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, snowy7_19501, white2_19463, ground5_19505, st4_19415, here3_19440);
}
while (({ double t33918 = nx_19571; less(Value(t33918), lengthOf(things21_19570, SITE(22014)), 0); })) {
(void)f2053(element(things21_19570, ({ const double t33919 = nx_19571; nx_19571 = (t33919 + 1.0); t33919; })), f3_19433, dz_19425, PX_19448, PY_19449, world_19414, airy2_19510, tone3_19512, L3_19469, MATS_19499, line__19509, win3_19491, c2_19412, time_19427, bot_19446, big3_19516, here3_19440, land2_19430, turn5_19429, box10_19413, right_19447, hour_19487, k_19432, rests_19416, carX_19443, s2_19435, st4_19415, yh_19445, H0_19442, ground5_19505, gone__19428, keep4_19523, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, X02_19547, X12_19548, line8_19508, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519, SOFT9_19472, LEAFS2_19497, WX_19470, note2_19517, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
}

if (equal(get(st4_19415, NM(310), SITE(22015)), TX(1813))) {
{
(void)f171();
(void)({ const Value t33920 = c2_19412->v; invoke(t33920, NM(38), SITE(22016), nullptr, uint32_t(0)); });
return made(SHAPE(388), {L3_19469->v, here3_19440->v, view10_19450->v, f3_19433->v, yh_19445->v, f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)});
}
}
Value asphalt_19632 = f2087(frost_19502, L3_19469, snowy7_19501, white2_19463); Value edge5_19634 = Value(function(w2402, "edge5", 1, {Value(M7_19549), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(dX_19546), Value(reinterpret_cast<uint64_t>(PY_19449), 0), P15_19550, Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2)); Value back5_19635 = Value(function(w2403, "back5", 1, {Value(M7_19549), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(dX_19546), Value(reinterpret_cast<uint64_t>(PY_19449), 0), P15_19550, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2));
Value solid__19636 = Value(array());
{
Value l_22171 = null;

{ double i_22174 = 0.0;
for (; (i_22174 <= M7_19549); (i_22174 = (i_22174 + 1.0))) {
if (f2404(i_22174, P15_19550, V4_19551)) {
{
if (!truthy(l_22171)) {
(void)({ const Value t33922 = solid__19636; ({ const Value t33923[] = {(l_22171 = Value(array()))}; invoke(t33922, NM(2), SITE(22017), t33923, uint32_t(1)); }); });
}
(void)({ const Value t33924 = l_22171; ({ const Value t33925[] = {Value(i_22174)}; invoke(t33924, NM(2), SITE(22018), t33925, uint32_t(1)); }); });
}
} else {
(void)(l_22171 = null);
}
} }
}
if (!truthy(inTunnel_19529->v)) {
for (Walk t33926(solid__19636); t33926.next();) { Value l_22175 = t33926.now();
{

(void)({ const Value t33927 = c2_19412->v; invoke(t33927, NM(174), SITE(22019), nullptr, uint32_t(0)); });
(void)({ const Value t33928 = l_22175; ({ const Value t33929[] = {Value(function(w2407, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(dX_19546), A3_19552, Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), world_19414, Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), P15_19550, V4_19551, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2))}; invoke(t33928, NM(21), SITE(22020), t33929, uint32_t(1)); }); });
{ double k2_22185 = (num(lengthOf(l_22175, SITE(22021))) - 1.0);
for (; (k2_22185 >= 0.0); (k2_22185 = (k2_22185 - 1.0))) {
(void)({ const Value t33931 = c2_19412->v; ({ Arr* t33932 = array(1); spread(t33932, f2406(element(l_22175, k2_22185), V4_19551, N__19553, A3_19552, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); const Value t33932r = invoke(t33931, NM(180), SITE(22022), t33932->a, uint32_t(t33932->n)); keep(t33932); t33932r; }); });
} }
(void)({ const Value t33933 = c2_19412->v; invoke(t33933, NM(179), SITE(22023), nullptr, uint32_t(0)); });
(void)({ Value t33936 = c2_19412->v; ({ const Value t33935 = (less(get(L3_19469->v, NM(649), SITE(22024)), Value(0.002), 1) ? f2083(Value(53.0), ground5_19505->v, Value(true), undefined, ground5_19505, c2_19412, box10_19413, right_19447, L3_19469, w_19417, sunX_19454, airy2_19510, st4_19415, here3_19440) : ({ const Value t33934[] = {ground5_19505->v}; call(G.css2_1815, undefined, t33934, uint32_t(1)); })); set(t33936, NM(25), t33935, SITE(22025)); t33935; }); });
(void)({ const Value t33937 = c2_19412->v; invoke(t33937, NM(176), SITE(22026), nullptr, uint32_t(0)); });
if (truthy(seaNow_19537->v)) {
{
(void)({ const Value t33938 = c2_19412->v; invoke(t33938, NM(174), SITE(22027), nullptr, uint32_t(0)); });
(void)({ const Value t33939 = l_22175; ({ const Value t33940[] = {Value(function(w2408, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(dX_19546), A3_19552, Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), world_19414, Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), P15_19550, V4_19551, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2))}; invoke(t33939, NM(21), SITE(22028), t33940, uint32_t(1)); }); });
(void)({ Value t33944 = c2_19412->v; ({ const Value t33943 = ({ const Value t33941[] = {({ const Value t33942[] = {ground5_19505->v, G.BLACK7_1894, Value(0.3)}; call(G.mixc2_1816, undefined, t33942, uint32_t(3)); }), Value(0.45)}; call(G.css2_1815, undefined, t33941, uint32_t(2)); }); set(t33944, NM(173), t33943, SITE(22029)); t33943; }); });
(void)({ const double t33945 = 0.9; set(c2_19412->v, NM(177), Value(t33945), SITE(22030)); t33945; });
(void)({ const Value t33946 = c2_19412->v; invoke(t33946, NM(178), SITE(22031), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t33947(cuts2_19564); t33947.next();) { Value q2_22188 = t33947.now();
(void)f2211(q2_22188, f3_19433, dz_19425, X02_19547, X12_19548, along3_19630, smear_19513, L3_19469, world_19414, RG_19426, frost_19502, PX_19448, PY_19449, c2_19412, LEAFS2_19497, ground5_19505, box10_19413, h4_19418, line8_19508, white2_19463, snowy7_19501, carX_19443, s2_19435, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, inTunnel_19529, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, pale2_19507, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, dry6_19503, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
}
if (!truthy(inTunnel_19529->v)) {
(void)({ Value t33949; t33949 = ({ const Value t33950 = mo_19419->v; if (t33950.none()) goto L33948; ({ const Value t33951[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t33950, NM(876), SITE(22032), t33951, uint32_t(1)); }); }); L33948: t33949; });
}
for (Walk t33952(tunnels_19558->v); t33952.next();) { Value t_22189 = t33952.now();
if (truthy(get(t_22189, NM(76), SITE(22033)))) {
{
if (!truthy(({ const Value t33953 = get(world_19414, NM(78), SITE(22034)); ({ const Value t33954[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), t_22189}; invoke(t33953, NM(388), SITE(22035), t33954, uint32_t(2)); }); }))) {
(void)f2248(t_22189, world_19414, X02_19547, X12_19548, L3_19469, c2_19412, PX_19448, bot_19446, ground5_19505, PY_19449, s2_19435, pale2_19507, v_19422, smear_19513, k_19432, carX_19443, f3_19433, dz_19425, yh_19445, H0_19442, now4_19494, RG_19426, ra_19464, rb_19465, rt_19466, doy_19458);
}
(void)({ const Value t33955 = get(world_19414, NM(78), SITE(22036)); ({ const Value t33956[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), t_22189}; invoke(t33955, NM(1407), SITE(22037), t33956, uint32_t(2)); }); });
}
} else {
(void)f2248(t_22189, world_19414, X02_19547, X12_19548, L3_19469, c2_19412, PX_19448, bot_19446, ground5_19505, PY_19449, s2_19435, pale2_19507, v_19422, smear_19513, k_19432, carX_19443, f3_19433, dz_19425, yh_19445, H0_19442, now4_19494, RG_19426, ra_19464, rb_19465, rt_19466, doy_19458);
}
}
for (Walk t33957(near13_19556->v); t33957.next();) { Value g_22190 = t33957.now();
if (((equal(get(g_22190, NM(56), SITE(22038)), TX(48)) && less(Value((num(get(g_22190, NM(77), SITE(22039))) - 260.0)), X12_19548->v, 0)) && less(add(get(g_22190, NM(75), SITE(22040)), Value(260.0)), X02_19547->v, 1))) {
(void)({ Value t33959; t33959 = ({ const Value t33960 = get(world_19414, NM(78), SITE(22041)); const Value t33961 = get(t33960, NM(1408), SITE(22042)); if (t33961.none()) goto L33958; ({ const Value t33962[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), g_22190, Value(false)}; call(t33961, t33960, t33962, uint32_t(3)); }); }); L33958: t33959; });
}
}
(void)({ Value t33964; t33964 = ({ const Value t33965 = get(world_19414, NM(78), SITE(22043)); const Value t33966 = get(t33965, NM(571), SITE(22044)); if (t33966.none()) goto L33963; ({ const Value t33967[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; call(t33966, t33965, t33967, uint32_t(1)); }); }); L33963: t33964; });
for (Walk t33968(small11_19568); t33968.next();) { Value q2_22191 = t33968.now();
if (truthy(({ const bool t33971 = !truthy(get(q2_22191, NM(1409), SITE(22045))); !t33971 ? Value(t33971) : ({ const bool t33970 = less(get(q2_22191, NM(133), SITE(22046)), Value(45.0), 2); t33970 ? Value(t33970) : ({ const Value t33969 = motor_19543->v; !truthy(t33969) ? t33969 : Value(less(get(q2_22191, NM(133), SITE(22047)), Value(56.0), 0)); }); }); }))) {
(void)f2189(q2_22191, rests_19416, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, land2_19430, line8_19508, airy2_19510, tone3_19512, L3_19469, c2_19412, SOFT9_19472, herd_19627, time_19427, here3_19440, dust2_19628, veh_19669, turn5_19429, white2_19463, blinkOn_19629, folk3_19623, looks_19622, RG_19426, v_19422, s2_19435, frost_19502, LEAFS2_19497, stroll2_19624, st4_19415, carX_19443, yh_19445, H0_19442, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, lives_19619, animal_19625, headlamp_19671, near13_19556, clearOf_19563, kit__19519, WX_19470, note2_19517, gone__19428, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
}
}
for (Walk t33972(stations_19559->v); t33972.next();) { Value i_22192 = t33972.now();
if ((less(({ Value t33973 = get(i_22192, NM(77), SITE(22048)); add(t33973, get(G.STOP_774, NM(125), SITE(22049))); }), X02_19547->v, 1) && less(Value(({ Value t33974 = get(i_22192, NM(77), SITE(22050)); (num(t33974) - num(get(G.STOP_774, NM(125), SITE(22051)))); })), X12_19548->v, 0))) {
(void)({ const bool t33975 = true; set(i_22192, NM(145), Value(t33975), SITE(22052)); t33975; });
} else {
(void)({ const bool t33976 = false; set(i_22192, NM(145), Value(t33976), SITE(22053)); t33976; });
}
}
(void)({ const Value t33977 = c2_19412->v; invoke(t33977, NM(174), SITE(22054), nullptr, uint32_t(0)); });
{
double zb_22193 = (Jmax(3.0, ({ double t33978 = (num(eye4_19441->v) * num(f3_19433->v)); (t33978 / Jmax(1.0, (num(bot_19446->v) - num(yh_19445->v)))); })) - num(dz_19425->v));
for (Walk t33979(solid__19636); t33979.next();) { Value l_22194 = t33979.now();
{
(void)({ const Value t33980 = l_22194; ({ const Value t33981[] = {Value(function(w2409, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(dX_19546), N__19553, Value(reinterpret_cast<uint64_t>(PY_19449), 0), P15_19550, V4_19551, Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2))}; invoke(t33980, NM(21), SITE(22055), t33981, uint32_t(1)); }); });
Value a2_22195 = element(l_22194, 0.0); Value b_22196 = element(l_22194, (num(lengthOf(l_22194, SITE(22056))) - 1.0));
(void)({ const Value t33982 = c2_19412->v; ({ const Value t33983[] = {(equal(b_22196, Value(M7_19549)) ? add(right_19447->v, Value(20.0)) : f2318(add(X02_19547->v, Value((num(b_22196) * dX_19546))), Value(zb_22193), carX_19443, s2_19435, f3_19433, dz_19425)), add(bot_19446->v, Value(2.0))}; invoke(t33982, NM(180), SITE(22057), t33983, uint32_t(2)); }); });
(void)({ const Value t33984 = c2_19412->v; ({ const Value t33985[] = {(truthy(a2_22195) ? f2318(add(X02_19547->v, Value((num(a2_22195) * dX_19546))), Value(zb_22193), carX_19443, s2_19435, f3_19433, dz_19425) : Value((num(get(box10_19413, NM(7), SITE(22058))) - 20.0))), add(bot_19446->v, Value(2.0))}; invoke(t33984, NM(180), SITE(22059), t33985, uint32_t(2)); }); });
(void)({ const Value t33986 = c2_19412->v; invoke(t33986, NM(179), SITE(22060), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t33992 = c2_19412->v; ({ const Value t33991 = ({ const Value t33987[] = {(truthy(inTunnel_19529->v) ? ({ const Value t33988[] = {({ const Value t33989 = L3_19469->v; ({ const Value t33990[] = {f2332(TX(1811), now4_19494, RG_19426, ra_19464, rb_19465, rt_19466, doy_19458)}; invoke(t33989, NM(282), SITE(22061), t33990, uint32_t(1)); }); }), G.BLACK7_1894, Value(0.66)}; call(G.mixc2_1816, undefined, t33988, uint32_t(3)); }) : ground5_19505->v)}; call(G.css2_1815, undefined, t33987, uint32_t(1)); }); set(t33992, NM(25), t33991, SITE(22062)); t33991; }); });
(void)({ const Value t33993 = c2_19412->v; invoke(t33993, NM(176), SITE(22063), nullptr, uint32_t(0)); });
if ((less(get(L3_19469->v, NM(649), SITE(22064)), Value(0.02), 1) && !truthy(inTunnel_19529->v))) {
{
(void)({ Value t33996 = c2_19412->v; ({ const Value t33995 = ({ double t33994 = (0.15 - (0.01 * num(white2_19463->v))); f2082(t33994, (0.13 - (0.05 * num(white2_19463->v))), c2_19412, box10_19413, right_19447, w_19417, sunX_19454, L3_19469); }); set(t33996, NM(25), t33995, SITE(22065)); t33995; }); });
(void)({ const Value t33997 = c2_19412->v; invoke(t33997, NM(176), SITE(22066), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34002 = ({ const Value t34001 = ({ Value t33999; t33999 = ({ const Value t34000 = get(land2_19430->v, NM(1405), SITE(22067)); if (t34000.none()) goto L33998; lengthOf(t34000, SITE(22068)); }); L33998: t33999; }); !truthy(t34001) ? t34001 : Value(!truthy(get(get(world_19414, NM(78), SITE(22069)), NM(874), SITE(22070)))); }); !truthy(t34002) ? t34002 : Value(!truthy(inTunnel_19529->v)); }))) {
{
(void)f2055(world_19414, P15_19550, V4_19551, M7_19549, dX_19546, sunX_19454, box10_19413, w_19417, FRONT3_19555, eye4_19441, f3_19433, bot_19446, yh_19445, dz_19425, X02_19547, PX_19448, PY_19449, ground5_19505, c2_19412, rock3_19506, carX_19443, s2_19435, H0_19442);
if (!truthy(seaNow_19537->v)) {
{
Value Y__22201 = ({ const Value t34004 = G.drawRoad_6553; Value t34003 = get(t34004, NM(1410), SITE(22071)); if (!truthy(t34003)) { t34003 = ({ const Value t34005[] = {Value(400.0)}; construct(global(NM(528), SITE(22073)), t34005, uint32_t(1)); }); set(t34004, NM(1410), t34003, SITE(22072)); } t34003; });
{ double i_22202 = 0.0;
for (; (i_22202 <= M7_19549); (i_22202 = (i_22202 + 1.0))) {
(void)({ double t34009 = i_22202; ({ const double t34008 = f2319(Value(({ Value t34007 = element(P15_19550, i_22202); (num(t34007) - num(element(V4_19551, i_22202))); })), FRONT3_19555, yh_19445, H0_19442, f3_19433, dz_19425); put(Y__22201, Value(t34009), Value(t34008)); t34008; }); });
} }
(void)({ Value t34011 = lengthOf(G.Z3_1884, SITE(22074)); Value t34012 = f2318(X02_19547->v, FRONT3_19555, carX_19443, s2_19435, f3_19433, dz_19425); f2107(t34011, Y__22201, t34012, (M7_19549 + 1.0), ({ double t34010 = (dX_19546 * num(f3_19433->v)); (t34010 / num(add(FRONT3_19555, dz_19425->v))); }), SP_19514, world_19414, land2_19430, PX_19448, PY_19449, box10_19413, right_19447, water5_19528, seaAt_19525, f3_19433, dz_19425, WX_19470, s2_19435, carX_19443, FRONT3_19555, c2_19412, tone3_19512, frost_19502, L3_19469, yh_19445, H0_19442, snowy7_19501, white2_19463, ground5_19505, RG_19426, airy2_19510, st4_19415, here3_19440); });
}
}
}
}
for (Walk t34013(tunnels_19558->v); t34013.next();) { Value t_22203 = t34013.now();
{
double a2_22204 = Jmax(0.0, std::ceil((((num(get(t_22203, NM(77), SITE(22075))) - 4.0) - num(X02_19547->v)) / dX_19546))); double b_22205 = Jmin(M7_19549, std::floor(((num(add(get(t_22203, NM(75), SITE(22076)), Value(4.0))) - num(X02_19547->v)) / dX_19546)));
if ((b_22205 <= a2_22204)) {
continue;
}
double zb_22206 = (Jmax(4.0, ({ double t34014 = (num(eye4_19441->v) * num(f3_19433->v)); (t34014 / Jmax(1.0, (num(bot_19446->v) - num(yh_19445->v)))); })) - num(dz_19425->v)); double Xa_22207 = num(add(X02_19547->v, Value((a2_22204 * dX_19546)))); double Xb_22208 = num(add(X02_19547->v, Value((b_22205 * dX_19546)))); Value dark5_22209 = ({ const Value t34015[] = {({ const Value t34016 = L3_19469->v; ({ const Value t34017[] = {f2332(TX(1811), now4_19494, RG_19426, ra_19464, rb_19465, rt_19466, doy_19458)}; invoke(t34016, NM(282), SITE(22077), t34017, uint32_t(1)); }); }), G.BLACK7_1894, Value(0.66)}; call(G.mixc2_1816, undefined, t34015, uint32_t(3)); });
(void)({ const Value t34018 = c2_19412->v; invoke(t34018, NM(31), SITE(22078), nullptr, uint32_t(0)); });
(void)({ const Value t34019 = c2_19412->v; invoke(t34019, NM(174), SITE(22079), nullptr, uint32_t(0)); });
{ double i_22210 = a2_22204;
for (; (i_22210 <= b_22205); (i_22210 = (i_22210 + 1.0))) {
{
Value x_22211 = ({ Value t34021 = add(X02_19547->v, Value((i_22210 * dX_19546))); f2318(t34021, element(N__19553, i_22210), carX_19443, s2_19435, f3_19433, dz_19425); }); double y_22212 = ({ Value t34022 = add(element(P15_19550, i_22210), Value(0.02)); f2319(t34022, element(N__19553, i_22210), yh_19445, H0_19442, f3_19433, dz_19425); });
if ((i_22210 > a2_22204)) { (void)({ const Value t34023 = c2_19412->v; ({ const Value t34024[] = {x_22211, Value(y_22212)}; invoke(t34023, NM(180), SITE(22080), t34024, uint32_t(2)); }); });
 } else { (void)({ const Value t34025 = c2_19412->v; ({ const Value t34026[] = {x_22211, Value(y_22212)}; invoke(t34025, NM(181), SITE(22081), t34026, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34027 = c2_19412->v; ({ const Value t34028[] = {f2318(Value(Xb_22208), Value(zb_22206), carX_19443, s2_19435, f3_19433, dz_19425), add(bot_19446->v, Value(2.0))}; invoke(t34027, NM(180), SITE(22082), t34028, uint32_t(2)); }); });
(void)({ const Value t34029 = c2_19412->v; ({ const Value t34030[] = {f2318(Value(Xa_22207), Value(zb_22206), carX_19443, s2_19435, f3_19433, dz_19425), add(bot_19446->v, Value(2.0))}; invoke(t34029, NM(180), SITE(22083), t34030, uint32_t(2)); }); });
(void)({ const Value t34031 = c2_19412->v; invoke(t34031, NM(179), SITE(22084), nullptr, uint32_t(0)); });
(void)({ Value t34034 = c2_19412->v; ({ const Value t34033 = ({ const Value t34032[] = {dark5_22209}; call(G.css2_1815, undefined, t34032, uint32_t(1)); }); set(t34034, NM(25), t34033, SITE(22085)); t34033; }); });
(void)({ const Value t34035 = c2_19412->v; invoke(t34035, NM(176), SITE(22086), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_19529->v)) {
{
(void)({ Value t34038 = c2_19412->v; ({ const Value t34037 = ({ const Value t34036[] = {line8_19508->v, Value(0.5)}; call(G.css2_1815, undefined, t34036, uint32_t(2)); }); set(t34038, NM(173), t34037, SITE(22087)); t34037; }); });
(void)({ const double t34039 = 1.0; set(c2_19412->v, NM(177), Value(t34039), SITE(22088)); t34039; });
(void)({ const Value t34040 = c2_19412->v; invoke(t34040, NM(178), SITE(22089), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34041 = c2_19412->v; invoke(t34041, NM(305), SITE(22090), nullptr, uint32_t(0)); });
(void)({ const Value t34042 = c2_19412->v; invoke(t34042, NM(174), SITE(22091), nullptr, uint32_t(0)); });
{ double j_22213 = 0.0;
for (; (j_22213 < 4.0); (j_22213 = (j_22213 + 1.0))) {
for (Walk t34044(listed({Value(0.0), Value(1.0)})); t34044.next();) { Value back__22214 = t34044.now();
{ double i_22215 = 0.0;
for (; (i_22215 <= 24.0); (i_22215 = (i_22215 + 1.0))) {
{
double u_22216 = (truthy(back__22214) ? (24.0 - i_22215) : i_22215); Value X_22217 = add(s2_19435->v, Value(({ double t34047 = (num(({ Value t34046 = get(box10_19413, NM(7), SITE(22092)); add(t34046, Value(((num(w_19417->v) * u_22216) / 24.0))); })) - num(carX_19443->v)); (t34047 / (num(f3_19433->v) / 26.0)); }))); double y_22218 = ({ double t34054 = ({ double t34052 = ({ double t34050 = (f2319(({ const Value t34048 = world_19414; ({ const Value t34049[] = {s2_19435->v}; invoke(t34048, NM(40), SITE(22093), t34049, uint32_t(1)); }); }), Value(26.0), yh_19445, H0_19442, f3_19433, dz_19425) + 26.0); (t34050 + (j_22213 * 52.0)); }); (t34052 + (22.0 * num(({ const Value t34051[] = {get(world_19414, NM(131), SITE(22094)), Value((655.0 + j_22213)), Value((num(X_22217) / 60.0))}; call(G.noise_229, undefined, t34051, uint32_t(3)); })))); }); (t34054 + (truthy(back__22214) ? (9.0 + (7.0 * num(({ const Value t34053[] = {get(world_19414, NM(131), SITE(22095)), Value((659.0 + j_22213)), Value((num(X_22217) / 34.0))}; call(G.noise_229, undefined, t34053, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t34055 = c2_19412->v; const Value t34056 = element(t34055, (truthy(({ const double t34057 = i_22215; truthy(t34057) ? Value(t34057) : back__22214; })) ? TX(106) : TX(107))); ({ const Value t34058[] = {({ Value t34059 = get(box10_19413, NM(7), SITE(22096)); add(t34059, Value(((num(w_19417->v) * u_22216) / 24.0))); }), Value(y_22218)}; call(t34056, t34055, t34058, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t34063 = c2_19412->v; ({ const Value t34062 = ({ const Value t34060[] = {({ const Value t34061[] = {dark5_22209, pale2_19507->v, Value(0.1)}; call(G.mixc2_1816, undefined, t34061, uint32_t(3)); })}; call(G.css2_1815, undefined, t34060, uint32_t(1)); }); set(t34063, NM(25), t34062, SITE(22097)); t34062; }); });
(void)({ const Value t34064 = c2_19412->v; invoke(t34064, NM(176), SITE(22098), nullptr, uint32_t(0)); });
(void)({ const Value t34065 = c2_19412->v; invoke(t34065, NM(38), SITE(22099), nullptr, uint32_t(0)); });
if (truthy(get(t_22203, NM(76), SITE(22100)))) {
(void)({ const Value t34066 = get(world_19414, NM(78), SITE(22101)); ({ const Value t34067[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), t_22203}; invoke(t34066, NM(684), SITE(22102), t34067, uint32_t(2)); }); });
}
}
}
for (Walk t34068(bridges_19557); t34068.next();) { Value b_22219 = t34068.now();
{
double n3_22220 = Jmax(1.0, Jround((num(get(b_22219, NM(58), SITE(22103))) / 42.0))); Value a2_22221 = ({ const Value t34069[] = {({ const Value t34070[] = {line8_19508->v, get(L3_19469->v, NM(78), SITE(22104)), Value(0.35)}; call(G.mixc2_1816, undefined, t34070, uint32_t(3)); })}; call(G.css2_1815, undefined, t34069, uint32_t(1)); });
(void)({ const Value t34071 = a2_22221; set(c2_19412->v, NM(173), t34071, SITE(22105)); t34071; });
(void)({ Value t34078 = c2_19412->v; ({ const Value t34077 = ({ const Value t34072[] = {({ const Value t34073[] = {({ const Value t34074 = L3_19469->v; ({ const Value t34075[] = {({ const Value t34076[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_19469->v, NM(649), SITE(22106))}; call(G.mixc2_1816, undefined, t34076, uint32_t(3)); })}; invoke(t34074, NM(282), SITE(22107), t34075, uint32_t(1)); }); }), get(L3_19469->v, NM(78), SITE(22108)), Value(0.3)}; call(G.mixc2_1816, undefined, t34073, uint32_t(3)); })}; call(G.css2_1815, undefined, t34072, uint32_t(1)); }); set(t34078, NM(25), t34077, SITE(22109)); t34077; }); });
{ double i_22222 = 1.0;
for (; (i_22222 < n3_22220); (i_22222 = (i_22222 + 1.0))) {
{
Value X_22223 = ({ Value t34081 = get(b_22219, NM(77), SITE(22110)); add(t34081, Value((({ Value t34080 = get(b_22219, NM(58), SITE(22111)); (num(t34080) * i_22222); }) / n3_22220))); }); Value x_22224 = f2318(X_22223, Value(31.0), carX_19443, s2_19435, f3_19433, dz_19425); double W9_22225 = ({ double t34082 = (1.3 * num(f3_19433->v)); (t34082 / num(add(Value(31.0), dz_19425->v))); });
if ((less(x_22224, Value((num(get(box10_19413, NM(7), SITE(22112))) - 20.0)), 0) || less(x_22224, add(right_19447->v, Value(20.0)), 1))) {
continue;
}
double y_22226 = f2319(Value((num(({ const Value t34083 = world_19414; ({ const Value t34084[] = {X_22223}; invoke(t34083, NM(40), SITE(22113), t34084, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_19445, H0_19442, f3_19433, dz_19425);
(void)({ const Value t34085 = c2_19412->v; invoke(t34085, NM(174), SITE(22114), nullptr, uint32_t(0)); });
(void)({ const Value t34086 = c2_19412->v; ({ const Value t34087[] = {Value((num(x_22224) - (W9_22225 / 2.0))), Value(y_22226), Value(W9_22225), Value(((num(bot_19446->v) - y_22226) + 4.0))}; invoke(t34086, NM(229), SITE(22115), t34087, uint32_t(4)); }); });
(void)({ const Value t34088 = c2_19412->v; invoke(t34088, NM(176), SITE(22116), nullptr, uint32_t(0)); });
(void)({ const double t34089 = 0.8; set(c2_19412->v, NM(177), Value(t34089), SITE(22117)); t34089; });
(void)({ const Value t34090 = c2_19412->v; invoke(t34090, NM(178), SITE(22118), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t34091(stations_19559->v); t34091.next();) { Value i_22227 = t34091.now();
if (truthy(get(i_22227, NM(145), SITE(22119)))) {
(void)({ const Value t34092 = (equal(get(i_22227, NM(56), SITE(22120)), TX(41)) ? G.restBack_6408 : G.shopBack_6400); ({ const Value t34093[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), i_22227}; call(t34092, undefined, t34093, uint32_t(2)); }); });
}
}
Value tar__19637 = ({ const Value t34094[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), X02_19547->v, X12_19548->v}; call(G.baseOf_1803, undefined, t34094, uint32_t(3)); });
(void)({ const Value t34095 = c2_19412->v; invoke(t34095, NM(174), SITE(22121), nullptr, uint32_t(0)); });
(void)f2402(A3_19552, undefined, M7_19549, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
(void)f2403(N__19553, undefined, M7_19549, c2_19412, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
(void)({ const Value t34096 = c2_19412->v; invoke(t34096, NM(179), SITE(22122), nullptr, uint32_t(0)); });
(void)({ Value t34099 = c2_19412->v; ({ const Value t34098 = ({ const Value t34097[] = {tar__19637}; call(G.css2_1815, undefined, t34097, uint32_t(1)); }); set(t34099, NM(25), t34098, SITE(22123)); t34098; }); });
(void)({ const Value t34100 = c2_19412->v; invoke(t34100, NM(176), SITE(22124), nullptr, uint32_t(0)); });
Value RR__19638 = made(SHAPE(389), {A3_19552, N__19553, P15_19550, Q__19554, Value(M7_19549), Value(dX_19546), X02_19547->v, X12_19548->v, asphalt_19632, rail3_19646, inTunnel_19529->v, DIRTY_19544, BLIND_19545});
{
Value tops2_22228 = ({ const Value t34101 = world_19414; ({ const Value t34102[] = {X02_19547->v, X12_19548->v}; invoke(t34101, NM(420), SITE(22125), t34102, uint32_t(2)); }); });
{ double i_22229 = 0.0;
for (; (i_22229 <= M7_19549); (i_22229 = (i_22229 + 1.0))) {
{
double X_22230 = num(add(X02_19547->v, Value((i_22229 * dX_19546))));
(void)({ double t34107 = i_22229; ({ const double t34106 = (truthy(({ const Value t34104 = tops2_22228; ({ const Value t34105[] = {Value(function(w2410, "", 1, {Value(X_22230)}, 2))}; invoke(t34104, NM(55), SITE(22126), t34105, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_19544, Value(t34107), Value(t34106)); t34106; }); });
(void)({ double t34111 = i_22229; ({ const double t34110 = (truthy(({ const Value t34108 = world_19414; ({ const Value t34109[] = {Value(X_22230)}; invoke(t34108, NM(419), SITE(22127), t34109, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_19545, Value(t34111), Value(t34110)); t34110; }); });
}
} }
}
(void)({ const Value t34112[] = {Value(function(w2411, "", 0, {RR__19638, st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2))}; call(G.plain_468, undefined, t34112, uint32_t(1)); });
(void)({ const Value t34113 = c2_19412->v; invoke(t34113, NM(174), SITE(22128), nullptr, uint32_t(0)); });
(void)f2402(A3_19552, undefined, M7_19549, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
(void)f2403(N__19553, undefined, M7_19549, c2_19412, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
(void)({ const Value t34114 = c2_19412->v; invoke(t34114, NM(179), SITE(22129), nullptr, uint32_t(0)); });
if ((less(get(L3_19469->v, NM(649), SITE(22130)), Value(0.02), 1) && !truthy(inTunnel_19529->v))) {
{
(void)({ Value t34116 = c2_19412->v; ({ const Value t34115 = f2082(0.17, 0.11, c2_19412, box10_19413, right_19447, w_19417, sunX_19454, L3_19469); set(t34116, NM(25), t34115, SITE(22131)); t34115; }); });
(void)({ const Value t34117 = c2_19412->v; invoke(t34117, NM(176), SITE(22132), nullptr, uint32_t(0)); });
}
}
double soiled_19639 = (1.0 - ((0.85 * num(({ const Value t34118 = DIRTY_19544; ({ const Value t34119[] = {Value(function(w2412, "", 2, {}, 2)), Value(0.0)}; invoke(t34118, NM(459), SITE(22133), t34119, uint32_t(2)); }); }))) / (M7_19549 + 1.0)));
if (less(get(here3_19440->v, NM(508), SITE(22134)), Value(0.05), 1)) {
{
{
Value g_22234 = ({ const Value t34120 = c2_19412->v; ({ const Value t34121[] = {get(box10_19413, NM(7), SITE(22135)), Value(0.0), right_19447->v, Value(0.0)}; invoke(t34120, NM(280), SITE(22136), t34121, uint32_t(4)); }); });
{ double i_22235 = 0.0;
for (; (i_22235 <= 4.0); (i_22235 = (i_22235 + 1.0))) {
(void)({ const Value t34123 = g_22234; ({ const Value t34124[] = {Value((i_22235 / 4.0)), ({ const Value t34125[] = {({ const Value t34126[] = {({ const Value t34127 = L3_19469->v; ({ const Value t34128[] = {Value((i_22235 / 4.0))}; invoke(t34127, NM(363), SITE(22137), t34128, uint32_t(1)); }); }), G.WHITE9_1891, Value(0.1)}; call(G.mixc2_1816, undefined, t34126, uint32_t(3)); }), Value(((0.28 * num(get(here3_19440->v, NM(508), SITE(22138)))) * soiled_19639))}; call(G.css2_1815, undefined, t34125, uint32_t(2)); })}; invoke(t34123, NM(43), SITE(22139), t34124, uint32_t(2)); }); });
} }
(void)({ const Value t34129 = g_22234; set(c2_19412->v, NM(25), t34129, SITE(22140)); t34129; });
}
(void)({ const Value t34130 = c2_19412->v; invoke(t34130, NM(176), SITE(22141), nullptr, uint32_t(0)); });
}
}
Value mark2_19640 = ({ const Value t34131[] = {get(L3_19469->v, NM(48), SITE(22142)), G.WHITE9_1891, Value((0.45 + (0.3 * num(get(L3_19469->v, NM(278), SITE(22143))))))}; call(G.mixc2_1816, undefined, t34131, uint32_t(3)); });
(void)({ const Value t34132[] = {Value(function(w2413, "", 0, {RR__19638, st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2))}; call(G.plain_468, undefined, t34132, uint32_t(1)); });
(void)({ Value t34134; t34134 = ({ const Value t34135 = get(world_19414, NM(78), SITE(22144)); const Value t34136 = get(t34135, NM(428), SITE(22145)); if (t34136.none()) goto L34133; ({ const Value t34137[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), made(SHAPE(390), {A3_19552, N__19553, Value(M7_19549), X02_19547->v, Value(dX_19546), P15_19550})}; call(t34136, t34135, t34137, uint32_t(2)); }); }); L34133: t34134; });
for (Walk t34138(bridges_19557); t34138.next();) { Value b_22236 = t34138.now();
{
Value a2_22237 = ({ const Value t34139[] = {Value(std::floor(((num(get(b_22236, NM(77), SITE(22146))) - num(X02_19547->v)) / dX_19546))), Value(0.0), Value(M7_19549)}; call(G.clamp4_224, undefined, t34139, uint32_t(3)); }); Value e_22238 = ({ const Value t34140[] = {Value(std::ceil(((num(get(b_22236, NM(75), SITE(22147))) - num(X02_19547->v)) / dX_19546))), Value(0.0), Value(M7_19549)}; call(G.clamp4_224, undefined, t34140, uint32_t(3)); });
(void)({ const Value t34141 = c2_19412->v; invoke(t34141, NM(174), SITE(22148), nullptr, uint32_t(0)); });
{ Value i_22239 = a2_22237;
for (; less(i_22239, e_22238, 2); (i_22239 = Value((num(i_22239) + 1.0)))) {
(void)({ const Value t34143 = c2_19412->v; ({ const Value t34144[] = {({ Value t34145 = add(X02_19547->v, Value((num(i_22239) * dX_19546))); f2318(t34145, element(N__19553, i_22239), carX_19443, s2_19435, f3_19433, dz_19425); }), Value(({ Value t34146 = element(P15_19550, i_22239); f2319(t34146, element(N__19553, i_22239), yh_19445, H0_19442, f3_19433, dz_19425); }))}; invoke(t34143, NM(180), SITE(22149), t34144, uint32_t(2)); }); });
} }
{ Value i_22240 = e_22238;
for (; less(i_22240, a2_22237, 3); (i_22240 = Value((num(i_22240) - 1.0)))) {
(void)({ const Value t34148 = c2_19412->v; ({ const Value t34149[] = {({ Value t34150 = add(X02_19547->v, Value((num(i_22240) * dX_19546))); f2318(t34150, element(N__19553, i_22240), carX_19443, s2_19435, f3_19433, dz_19425); }), Value(({ double t34151 = (num(element(P15_19550, i_22240)) - 1.5); f2319(Value(t34151), element(N__19553, i_22240), yh_19445, H0_19442, f3_19433, dz_19425); }))}; invoke(t34148, NM(180), SITE(22150), t34149, uint32_t(2)); }); });
} }
(void)({ const Value t34152 = c2_19412->v; invoke(t34152, NM(179), SITE(22151), nullptr, uint32_t(0)); });
(void)({ Value t34159 = c2_19412->v; ({ const Value t34158 = ({ const Value t34153[] = {({ const Value t34154[] = {({ const Value t34155 = L3_19469->v; ({ const Value t34156[] = {({ const Value t34157[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_19469->v, NM(649), SITE(22152))}; call(G.mixc2_1816, undefined, t34157, uint32_t(3)); })}; invoke(t34155, NM(282), SITE(22153), t34156, uint32_t(1)); }); }), get(L3_19469->v, NM(78), SITE(22154)), Value(0.25)}; call(G.mixc2_1816, undefined, t34154, uint32_t(3)); })}; call(G.css2_1815, undefined, t34153, uint32_t(1)); }); set(t34159, NM(25), t34158, SITE(22155)); t34158; }); });
(void)({ const Value t34160 = c2_19412->v; invoke(t34160, NM(176), SITE(22156), nullptr, uint32_t(0)); });
(void)({ Value t34163 = c2_19412->v; ({ const Value t34162 = ({ const Value t34161[] = {line8_19508->v, Value(0.8)}; call(G.css2_1815, undefined, t34161, uint32_t(2)); }); set(t34163, NM(173), t34162, SITE(22157)); t34162; }); });
(void)({ const double t34164 = 0.9; set(c2_19412->v, NM(177), Value(t34164), SITE(22158)); t34164; });
(void)({ const Value t34165 = c2_19412->v; invoke(t34165, NM(178), SITE(22159), nullptr, uint32_t(0)); });
(void)({ Value t34166 = get(b_22236, NM(77), SITE(22160)); f2240(t34166, get(b_22236, NM(75), SITE(22161)), FARS2_19542->v, Value(1.1), Value(1.0), undefined, X02_19547, X12_19548, f3_19433, dz_19425, c2_19412, along3_19630, PX_19448, PY_19449, world_19414, L3_19469, pale2_19507, smear_19513, carX_19443, s2_19435, yh_19445, H0_19442); });
}
}
(void)({ Value t34168; t34168 = ({ const Value t34169 = mo_19419->v; if (t34169.none()) goto L34167; ({ const Value t34170[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t34169, NM(428), SITE(22162), t34170, uint32_t(1)); }); }); L34167: t34168; });
if (!truthy(inTunnel_19529->v)) {
(void)({ Value t34172; t34172 = ({ const Value t34173 = get(world_19414, NM(78), SITE(22163)); const Value t34174 = get(t34173, NM(1413), SITE(22164)); if (t34174.none()) goto L34171; ({ const Value t34175[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; call(t34174, t34173, t34175, uint32_t(1)); }); }); L34171: t34172; });
}
if (truthy(({ const bool t34176 = (less(white2_19463->v, Value(0.35), 1) && !truthy(inTunnel_19529->v)); !t34176 ? Value(t34176) : get(get(world_19414, NM(78), SITE(22165)), NM(1414), SITE(22166)); }))) {
(void)f2217(FARS2_19542, f3_19433, dz_19425, world_19414, white2_19463, near13_19556, blocked_19562, bridges_19557, stop2_19560, L3_19469, c2_19412, PX_19448, PY_19449, X02_19547, X12_19548, tunnels_19558, stations_19559, carX_19443, s2_19435, yh_19445, H0_19442);
}
if (truthy(({ const bool t34177 = !truthy(inTunnel_19529->v); !t34177 ? Value(t34177) : lengthOf(CASTS_19473->v, SITE(22167)); }))) {
{
(void)({ const Value t34178 = Value(function(w2414, "", 0, {Value(M7_19549), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(dX_19546), A3_19552, Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), P15_19550, Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), box10_19413, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2)); set(ROW6_19474->v, NM(13), t34178, SITE(22168)); t34178; });
(void)f2132(lengthOf(G.Z3_1884, SITE(22169)), Value(40.0), CASTS_19473, c2_19412, ROW6_19474, L3_19469, SUN2_19471, SOFT9_19472, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
}
}
(void)f2236(inTunnel_19529, land2_19430, X02_19547, X12_19548, along3_19630, c2_19412, PX_19448, PY_19449, world_19414, frost_19502, asphalt_19632, L3_19469, ground5_19505, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, snowy7_19501, white2_19463);
for (Walk t34179(small11_19568); t34179.next();) { Value q2_22246 = t34179.now();
if (truthy(get(q2_22246, NM(1409), SITE(22170)))) {
(void)f2189(q2_22246, rests_19416, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, land2_19430, line8_19508, airy2_19510, tone3_19512, L3_19469, c2_19412, SOFT9_19472, herd_19627, time_19427, here3_19440, dust2_19628, veh_19669, turn5_19429, white2_19463, blinkOn_19629, folk3_19623, looks_19622, RG_19426, v_19422, s2_19435, frost_19502, LEAFS2_19497, stroll2_19624, st4_19415, carX_19443, yh_19445, H0_19442, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, lives_19619, animal_19625, headlamp_19671, near13_19556, clearOf_19563, kit__19519, WX_19470, note2_19517, gone__19428, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
} else {
if (truthy(({ const bool t34182 = less(get(q2_22246, NM(133), SITE(22171)), Value(45.0), 1); !t34182 ? Value(t34182) : ({ const Value t34180 = get(land2_19430->v, NM(109), SITE(22172)); ({ const Value t34181[] = {get(q2_22246, NM(64), SITE(22173))}; invoke(t34180, NM(1415), SITE(22174), t34181, uint32_t(1)); }); }); }))) {
(void)f2233(q2_22246, world_19414, land2_19430, PX_19448, PY_19449, L3_19469, ground5_19505, c2_19412, frost_19502, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, snowy7_19501, white2_19463);
}
}
}
(void)f2226(world_19414, land2_19430, X02_19547, X12_19548, rail3_19646, f3_19433, dz_19425, smear_19513, PX_19448, PY_19449, c2_19412, along3_19630, L3_19469, pale2_19507, carX_19443, s2_19435, yh_19445, H0_19442);
if (truthy(WX_19470->v)) {
(void)f2243(Value(function(w2415, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19470), 0), Q__19554, Value(M7_19549), edge5_19634, back5_19635, A3_19552, N__19553, P15_19550, Value(dX_19546), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), lane3_19538, asphalt_19632, Value(reinterpret_cast<uint64_t>(stop2_19560), 0), Value(reinterpret_cast<uint64_t>(blocked_19562), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), DIRTY_19544, st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2)), inTunnel_19529, tunnels_19558, c2_19412, box10_19413, right_19447, bot_19446, X02_19547, X12_19548, PX_19448, PY_19449, world_19414, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
}
hot3_19650->v = Value(function(w2417, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(highK_19480), 0)}, 2));
(void)f2259(Value(true), X02_19547, X12_19548, world_19414, blocked_19562, land2_19430, stop2_19560, near13_19556, f3_19433, dz_19425, PX_19448, PY_19449, hot3_19650, smear_19513, mo_19419, tunnels_19558, stations_19559, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, s2_19435, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519, carX_19443, highK_19480);
for (Walk t34183(near13_19556->v); t34183.next();) { Value i_22255 = t34183.now();
if ((equal(get(i_22255, NM(56), SITE(22175)), TX(56)) && !truthy(get(i_22255, NM(119), SITE(22176))))) {
(void)f2261(i_22255, near13_19556, X02_19547, X12_19548, f3_19433, dz_19425, smear_19513, PX_19448, PY_19449, world_19414, L3_19469, glare_19486, c2_19412, thick_19488, line8_19508, mo_19419, carX_19443, s2_19435, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519);
}
}
for (Walk t34184(near13_19556->v); t34184.next();) { Value i_22256 = t34184.now();
(void)f2265(i_22256, hot3_19650->v, world_19414, f3_19433, dz_19425, PX_19448, box10_19413, right_19447, L3_19469, c2_19412, near13_19556, board10_19654, st4_19415, PY_19449, line8_19508, pale2_19507, smear_19513, RG_19426, land2_19430, carX_19443, s2_19435, yh_19445, H0_19442, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519);
}
for (Walk t34185(({ double t34186 = (num(X02_19547->v) - 6.0); f523(world_19414, Value(t34186), add(X12_19548->v, Value(6.0))); })); t34185.next();) { Value i_22257 = t34185.now();
(void)f2265(i_22257, hot3_19650->v, world_19414, f3_19433, dz_19425, PX_19448, box10_19413, right_19447, L3_19469, c2_19412, near13_19556, board10_19654, st4_19415, PY_19449, line8_19508, pale2_19507, smear_19513, RG_19426, land2_19430, carX_19443, s2_19435, yh_19445, H0_19442, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519);
}
for (Walk t34187(({ const Value t34188 = world_19414; ({ const Value t34189[] = {Value((num(X02_19547->v) - 30.0)), add(X12_19548->v, Value(440.0))}; invoke(t34188, NM(421), SITE(22177), t34189, uint32_t(2)); }); })); t34187.next();) { Value e_22258 = t34187.now();
if (less(get(e_22258, NM(139), SITE(22178)), Value(0.0), 1)) {
(void)({ Value t34190 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); f1994(t34190, e_22258, board10_19654->v, laneTxt_19655, f2364(get(e_22258, NM(77), SITE(22179)), world_19414, land2_19430)); });
}
}
(void)({ const Value t34191 = get(world_19414, NM(1416), SITE(22180)); ({ const Value t34192[] = {made(SHAPE(391), {Value((less(get(get(land2_19430->v, NM(613), SITE(22181)), NM(951), SITE(22182)), Value(0.5), 1) && less(get(get(land2_19430->v, NM(613), SITE(22183)), NM(1418), SITE(22184)), Value(2.0), 0))), own9_19420->v, vel_19421->v, time_19427->v, len2_19431->v, get(L3_19469->v, NM(218), SITE(22185)), here3_19440->v, doy_19458->v, get(get(land2_19430->v, NM(613), SITE(22186)), NM(198), SITE(22187)), get(land2_19430->v, NM(1357), SITE(22188))})}; invoke(t34191, NM(413), SITE(22189), t34192, uint32_t(1)); }); });
Value fuel2_19659 = get(st4_19415, NM(457), SITE(22190)); T5_19660->v = ({ const Value t34193 = get(land2_19430->v, NM(613), SITE(22191)); ({ const Value t34194[] = {made(SHAPE(392), {get(st4_19415, NM(56), SITE(22192)), own9_19420->v, vel_19421->v, time_19427->v, get(L3_19469->v, NM(218), SITE(22193)), ({ const Value t34195 = get(st4_19415, NM(613), SITE(22194)); !t34195.none() ? t34195 : Value(1.0); }), get(st4_19415, NM(438), SITE(22195)), made(SHAPE(393), {G.ART_1499}), Value(less(off3_19423, Value(0.4), 1)), get(st4_19415, NM(1313), SITE(22196)), off3_19423, ({ const Value t34196 = get(st4_19415, NM(273), SITE(22197)); !truthy(t34196) ? t34196 : made(SHAPE(394), {lampK_19479->v, highK_19480->v}); }), get(st4_19415, NM(1420), SITE(22198)), len2_19431->v, get(st4_19415, NM(147), SITE(22199)), get(st4_19415, NM(1421), SITE(22200)), made(SHAPE(395), {white2_19463->v, Value((less(doy_19458->v, Value(332.0), 1) && less(doy_19458->v, Value(359.0), 0)))}), get(st4_19415, NM(579), SITE(22201)), get(st4_19415, NM(1422), SITE(22202)), get(st4_19415, NM(352), SITE(22203))})}; invoke(t34193, NM(413), SITE(22204), t34194, uint32_t(1)); }); }); out10_19661->v = get(T5_19660->v, NM(951), SITE(22205)); zMe_19662->v = Value((num(({ Value t34202 = G.D5_1883; add(t34202, Value(({ Value t34201 = ({ const Value t34197[] = {({ const Value t34198 = world_19414; ({ const Value t34199[] = {own9_19420->v}; invoke(t34198, NM(141), SITE(22206), t34199, uint32_t(1)); }); }), out10_19661->v}; call(G.oursAt_241, undefined, t34197, uint32_t(2)); }); (num(t34201) * (1.0 - num(({ const Value t34200[] = {off3_19423, Value(0.5), Value(7.0)}; call(G.ease_227, undefined, t34200, uint32_t(3)); })))); }))); })) - num(off3_19423))); me_19663->v = Value((num(f3_19433->v) / num(add(zMe_19662->v, dz_19425->v)))); Value laneZ3_19664 = Value(function(w2420, "laneZ3", 1, {world_19414}, 2));
Value stage2_19673 = ({ const Value t34203 = get(T5_19660->v, NM(198), SITE(22207)); ({ const Value t34204[] = {Value(function(w2421, "", 1, {laneZ3_19664, Value(reinterpret_cast<uint64_t>(ride6_19667), 0), world_19414, Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(mo_19419), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(need3_19477), 0), Value(reinterpret_cast<uint64_t>(bore2_19476), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19472), 0), Value(reinterpret_cast<uint64_t>(onGround_19475), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0), Value(reinterpret_cast<uint64_t>(eye4_19441), 0), Value(reinterpret_cast<uint64_t>(note2_19517), 0), Value(reinterpret_cast<uint64_t>(rests_19416), 0), Value(reinterpret_cast<uint64_t>(facing_19456), 0), Value(reinterpret_cast<uint64_t>(w_19417), 0)}, 2))}; invoke(t34203, NM(16), SITE(22208), t34204, uint32_t(1)); }); });
(void)({ const Value t34205 = stage2_19673; ({ const Value t34206[] = {listed({Value((num(zMe_19662->v) - 0.01)), self2_19680})}; invoke(t34205, NM(2), SITE(22209), t34206, uint32_t(1)); }); });
{
Value i_22261 = ({ Value t34208; t34208 = ({ const Value t34209 = fuel2_19659; if (t34209.none()) goto L34207; get(t34209, NM(540), SITE(22210)); }); L34207: t34208; }); Value at15_22262 = (truthy(({ const Value t34210 = i_22261; !truthy(t34210) ? t34210 : Value((std::fabs((num(get(i_22261, NM(77), SITE(22211))) - num(own9_19420->v))) < 300.0)); })) ? i_22261 : null); bool here_2_22263 = ((!!truthy(at15_22262) && less(v_19422->v, Value(0.3), 0)) && less(off3_19423, Value(9.0), 1)); Value id_22265 = get(get(world_19414, NM(78), SITE(22212)), NM(49), SITE(22213));
(void)({ const Value t34211 = get(land2_19430->v, NM(1425), SITE(22214)); ({ const Value t34212[] = {made(SHAPE(396), {own9_19420->v, vel_19421->v, get(st4_19415, NM(632), SITE(22215)), time_19427->v, fuel2_19659, len2_19431->v, off3_19423, Value(here_2_22263), made(SHAPE(395), {white2_19463->v, Value((less(doy_19458->v, Value(332.0), 1) && less(doy_19458->v, Value(359.0), 0)))})})}; invoke(t34211, NM(413), SITE(22216), t34212, uint32_t(1)); }); });
(void)({ const Value t34213 = get(land2_19430->v, NM(896), SITE(22217)); ({ const Value t34214[] = {made(SHAPE(397), {Value((num(s2_19435->v) - num(({ const Value t34218 = ({ Value t34216; t34216 = ({ const Value t34217 = at15_22262; if (t34217.none()) goto L34215; get(t34217, NM(77), SITE(22218)); }); L34215: t34216; }); truthy(t34218) ? t34218 : Value(0.0); })))), dz_19425->v, time_19427->v, v_19422->v, Value(here_2_22263), listed({Value(f2423(get(box10_19413, NM(7), SITE(22219)), s2_19435, carX_19443, dz_19425, f3_19433, at15_22262)), Value(f2423(right_19447->v, s2_19435, carX_19443, dz_19425, f3_19433, at15_22262))}), ({ const Value t34228 = at15_22262; !truthy(t34228) ? t34228 : (({ Value t34227 = ({ Value t34225; t34225 = ({ const Value t34226 = get(land2_19430->v, NM(853), SITE(22228)); if (t34226.none()) goto L34224; get(t34226, NM(77), SITE(22229)); }); L34224: t34225; }); equal(t34227, get(at15_22262, NM(77), SITE(22230))); }) ? get(land2_19430->v, NM(853), SITE(22220)) : ({ const Value t34223 = made(SHAPE(398), {get(at15_22262, NM(77), SITE(22221)), (equal(get(at15_22262, NM(56), SITE(22222)), TX(41)) ? TX(41) : TX(40)), get(at15_22262, NM(131), SITE(22223)), (equal(get(at15_22262, NM(56), SITE(22225)), TX(41)) ? get(G.WC_1262, NM(886), SITE(22224)) : ({ const Value t34219[] = {world_19414, at15_22262}; call(G.doorOf_1249, undefined, t34219, uint32_t(2)); })), (equal(get(at15_22262, NM(56), SITE(22226)), TX(41)) ? null : ({ const Value t34220[] = {world_19414, at15_22262}; call(G.roomOf_1243, undefined, t34220, uint32_t(2)); })), ({ const Value t34221[] = {id_22265, at15_22262}; call(G.roofTop_1248, undefined, t34221, uint32_t(2)); }), ({ const Value t34222[] = {id_22265, at15_22262}; call(G.reachOf_618, undefined, t34222, uint32_t(2)); })}); set(land2_19430->v, NM(853), t34223, SITE(22227)); t34223; })); }), (truthy(({ const Value t34229 = at15_22262; !truthy(t34229) ? t34229 : Value(less(off3_19423, Value(8.0), 1)); })) ? made(SHAPE(399), {Value((num(own9_19420->v) - num(get(at15_22262, NM(77), SITE(22231))))), zMe_19662->v, len2_19431->v}) : null), made(SHAPE(400), {id_22265, Value((!!truthy(at15_22262) && !!truthy(({ Value t34231; t34231 = ({ const Value t34232 = get(world_19414, NM(78), SITE(22232)); const Value t34233 = get(t34232, NM(374), SITE(22233)); if (t34233.none()) goto L34230; ({ const Value t34234[] = {world_19414, get(at15_22262, NM(77), SITE(22234))}; call(t34233, t34232, t34234, uint32_t(2)); }); }); L34230: t34231; })))), (truthy(({ const Value t34238 = ({ const Value t34235 = get(get(world_19414, NM(78), SITE(22236)), NM(374), SITE(22237)); !truthy(t34235) ? t34235 : at15_22262; }); !truthy(t34238) ? t34238 : ({ const Value t34236 = get(world_19414, NM(78), SITE(22238)); ({ const Value t34237[] = {world_19414, get(at15_22262, NM(77), SITE(22239))}; invoke(t34236, NM(374), SITE(22240), t34237, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_19440->v, NM(129), SITE(22235))), (less(get(here3_19440->v, NM(258), SITE(22242)), Value(0.1), 1) ? Value(0.0) : get(here3_19440->v, NM(128), SITE(22241))), Value((less(get(here3_19440->v, NM(258), SITE(22243)), Value(0.15), 1) ? 1.0 : 0.0)), white2_19463->v, get(L3_19469->v, NM(218), SITE(22244)), Value(Jmod(num(get(st4_19415, NM(147), SITE(22245))), 24.0)), ({ const Value t34243 = ({ const Value t34242 = ({ Value t34240; t34240 = ({ const Value t34241 = get(here3_19440->v, NM(288), SITE(22246)); if (t34241.none()) goto L34239; get(t34241, NM(927), SITE(22247)); }); L34239: t34240; }); !t34242.none() ? t34242 : get(here3_19440->v, NM(288), SITE(22248)); }); !t34243.none() ? t34243 : Value(3.0); }), ({ const Value t34244 = get(here3_19440->v, NM(1192), SITE(22249)); truthy(t34244) ? t34244 : Value(0.0); }), doy_19458->v, ({ const Value t34245 = get(st4_19415, NM(974), SITE(22250)); truthy(t34245) ? t34245 : Value(0.0); }), Value(!!truthy(get(st4_19415, NM(815), SITE(22251)))), get(L3_19469->v, NM(277), SITE(22252))})})}; invoke(t34213, NM(413), SITE(22253), t34214, uint32_t(1)); }); });
}
for (Walk t34246(stations_19559->v); t34246.next();) { Value i_22267 = t34246.now();
if (truthy(get(i_22267, NM(145), SITE(22254)))) {
{
Value q2_22268 = (truthy(({ const Value t34249 = ({ const Value t34247 = fuel2_19659; !truthy(t34247) ? t34247 : get(fuel2_19659, NM(540), SITE(22255)); }); !truthy(t34249) ? t34249 : Value((std::fabs(({ Value t34248 = get(get(fuel2_19659, NM(540), SITE(22256)), NM(77), SITE(22257)); (num(t34248) - num(get(i_22267, NM(77), SITE(22258)))); })) < 1.0)); })) ? fuel2_19659 : null);
(void)({ const Value t34250 = stage2_19673; ({ Arr* t34251 = array(3); spread(t34251, (equal(get(i_22267, NM(56), SITE(22264)), TX(41)) ? f893(f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), i_22267) : ({ Value t34256 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); f866(t34256, i_22267, q2_22268, (({ Value t34255 = ({ Value t34253; t34253 = ({ const Value t34254 = get(get(land2_19430->v, NM(896), SITE(22260)), NM(956), SITE(22261)); if (t34254.none()) goto L34252; get(t34254, NM(77), SITE(22262)); }); L34252: t34253; }); equal(t34255, get(i_22267, NM(77), SITE(22263))); }) ? get(land2_19430->v, NM(896), SITE(22259)) : null)); }))); spread(t34251, ({ const Value t34257 = get(land2_19430->v, NM(1425), SITE(22265)); ({ const Value t34258[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), i_22267}; invoke(t34257, NM(1384), SITE(22266), t34258, uint32_t(2)); }); })); spread(t34251, (({ Value t34264 = ({ Value t34262; t34262 = ({ const Value t34263 = get(get(land2_19430->v, NM(896), SITE(22269)), NM(956), SITE(22270)); if (t34263.none()) goto L34261; get(t34263, NM(77), SITE(22271)); }); L34261: t34262; }); equal(t34264, get(i_22267, NM(77), SITE(22272))); }) ? ({ const Value t34259 = get(land2_19430->v, NM(896), SITE(22267)); ({ const Value t34260[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t34259, NM(1384), SITE(22268), t34260, uint32_t(1)); }); }) : Value(array()))); const Value t34251r = invoke(t34250, NM(2), SITE(22273), t34251->a, uint32_t(t34251->n)); keep(t34251); t34251r; }); });
if (truthy(q2_22268)) {
{
Value p_22269 = f879(f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), i_22267, q2_22268, own9_19420->v, len2_19431->v, undefined);
if (truthy(p_22269)) {
(void)({ const Value t34265 = stage2_19673; ({ const Value t34266[] = {p_22269}; invoke(t34265, NM(2), SITE(22274), t34266, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t34267(near13_19556->v); t34267.next();) { Value g_22270 = t34267.now();
if (((equal(get(g_22270, NM(56), SITE(22275)), TX(48)) && less(get(g_22270, NM(77), SITE(22276)), X12_19548->v, 0)) && less(get(g_22270, NM(75), SITE(22277)), X02_19547->v, 1))) {
(void)({ const Value t34268 = stage2_19673; ({ const Value t34269[] = {listed({Value(27.4), Value(function(w2424, "", 0, {world_19414, g_22270, st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2))})}; invoke(t34268, NM(2), SITE(22278), t34269, uint32_t(1)); }); });
}
}
(void)({ const Value t34270 = stage2_19673; ({ Arr* t34271 = array(2); spread(t34271, ({ const Value t34272 = get(world_19414, NM(1416), SITE(22279)); ({ const Value t34273[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t34272, NM(1384), SITE(22280), t34273, uint32_t(1)); }); })); spread(t34271, f41(f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519))); const Value t34271r = invoke(t34270, NM(2), SITE(22281), t34271->a, uint32_t(t34271->n)); keep(t34271); t34271r; }); });
if (truthy(get(get(world_19414, NM(78), SITE(22282)), NM(1384), SITE(22283)))) {
(void)({ const Value t34274 = stage2_19673; ({ Arr* t34275 = array(1); spread(t34275, ({ const Value t34276 = get(world_19414, NM(78), SITE(22284)); ({ const Value t34277[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t34276, NM(1384), SITE(22285), t34277, uint32_t(1)); }); })); const Value t34275r = invoke(t34274, NM(2), SITE(22286), t34275->a, uint32_t(t34275->n)); keep(t34275); t34275r; }); });
}
if (truthy(WX_19470->v)) {
(void)({ const Value t34278 = stage2_19673; ({ Arr* t34279 = array(1); spread(t34279, ({ const Value t34280 = WX_19470->v; ({ const Value t34281[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), made(SHAPE(401), {get(T5_19660->v, NM(198), SITE(22287)), laneZ3_19664, f2318(own9_19420->v, zMe_19662->v, carX_19443, s2_19435, f3_19433, dz_19425), me_19663->v, zMe_19662->v, len2_19431->v, lamps3_19482->v})}; invoke(t34280, NM(1384), SITE(22288), t34281, uint32_t(2)); }); })); const Value t34279r = invoke(t34278, NM(2), SITE(22289), t34279->a, uint32_t(t34279->n)); keep(t34279); t34279r; }); });
}
(void)({ const Value t34282 = stage2_19673; ({ Arr* t34283 = array(1); spread(t34283, f1989(f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), time_19427->v)); const Value t34283r = invoke(t34282, NM(2), SITE(22290), t34283->a, uint32_t(t34283->n)); keep(t34283); t34283r; }); });
{
Value d_22271 = ({ const Value t34284[] = {world_19414}; call(G.dustOf_1791, undefined, t34284, uint32_t(1)); });
(void)({ const Value t34285 = d_22271; ({ const Value t34286[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), T5_19660->v, made(SHAPE(402), {own9_19420->v, vel_19421->v, zMe_19662->v, len2_19431->v, Value(less(off3_19423, Value(0.4), 1)), white2_19463->v, ({ const Value t34287 = get(st4_19415, NM(141), SITE(22291)); truthy(t34287) ? t34287 : Value(0.0); })})}; invoke(t34285, NM(413), SITE(22292), t34286, uint32_t(3)); }); });
(void)({ const Value t34288 = stage2_19673; ({ Arr* t34289 = array(1); spread(t34289, ({ const Value t34290 = d_22271; ({ const Value t34291[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t34290, NM(1384), SITE(22293), t34291, uint32_t(1)); }); })); const Value t34289r = invoke(t34288, NM(2), SITE(22294), t34289->a, uint32_t(t34289->n)); keep(t34289); t34289r; }); });
}
(void)({ const Value t34292 = stage2_19673; ({ const Value t34293[] = {Value(function(w2425, "", 2, {}, 2))}; invoke(t34292, NM(67), SITE(22295), t34293, uint32_t(1)); }); });
carY_19674->v = Value(f2319(get(here3_19440->v, NM(40), SITE(22296)), zMe_19662->v, yh_19445, H0_19442, f3_19433, dz_19425)); myX_19675->v = f2318(own9_19420->v, zMe_19662->v, carX_19443, s2_19435, f3_19433, dz_19425); pitch_19676->v = Value(std::atan((({ Value t34298 = ({ const Value t34294 = world_19414; ({ const Value t34295[] = {add(own9_19420->v, Value(1.3))}; invoke(t34294, NM(40), SITE(22297), t34295, uint32_t(1)); }); }); (num(t34298) - num(({ const Value t34296 = world_19414; ({ const Value t34297[] = {Value((num(own9_19420->v) - 1.3))}; invoke(t34296, NM(40), SITE(22298), t34297, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_19414, own9_19420->v);
Value tones_19677 = Value(object()); double kin3_19678 = f25(world_19414, own9_19420->v); mine5_19679->v = made(SHAPE(403), {Value(function(w2426, "tone", 1, {Value(kin3_19678), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), tones_19677, Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2)), f2279(own9_19420->v, myX_19675->v, off3_19423, world_19414, L3_19469, facing_19456, sunX_19454, w_19417, near13_19556), ({ const Value t34299[] = {({ const Value t34300[] = {({ const Value t34301[] = {({ const Value t34302[] = {get(G.C_30, NM(37), SITE(22299))}; call(G.hex3_1814, undefined, t34302, uint32_t(1)); }), get(L3_19469->v, NM(246), SITE(22300)), Value((0.38 * num(get(L3_19469->v, NM(221), SITE(22301)))))}; call(G.mixc2_1816, undefined, t34301, uint32_t(3)); }), ({ const Value t34303[] = {get(L3_19469->v, NM(78), SITE(22302)), G.BLACK7_1894, Value(0.2)}; call(G.mixc2_1816, undefined, t34303, uint32_t(3)); }), Value((0.6 * num(get(L3_19469->v, NM(218), SITE(22303)))))}; call(G.mixc2_1816, undefined, t34300, uint32_t(3)); })}; call(G.hexOf2_1877, undefined, t34299, uint32_t(1)); })});
if (truthy(get(st4_19415, NM(1429), SITE(22304)))) {
(void)({ const Value t34304 = st4_19415; ({ const Value t34305[] = {c2_19412->v, Value(function(w2427, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2)), Value(function(w2428, "", 1, {Value(reinterpret_cast<uint64_t>(mine5_19679), 0)}, 2)), right_19447->v}; invoke(t34304, NM(1429), SITE(22305), t34305, uint32_t(4)); }); });
}
for (Walk t34306(stage2_19673); t34306.next();) { Value p_22278 = t34306.now();
(void)({ const Value t34307 = p_22278; const Value t34308 = element(t34307, Value(1.0)); call(t34308, t34307, nullptr, uint32_t(0)); });
}
for (Walk t34309(get(T5_19660->v, NM(198), SITE(22306))); t34309.next();) { Value o_22279 = t34309.now();
if (truthy(({ const Value t34313 = ({ const Value t34312 = ({ const Value t34311 = ({ const bool t34310 = less(get(o_22279, NM(139), SITE(22307)), Value(0.0), 0); !t34310 ? Value(t34310) : get(o_22279, NM(601), SITE(22308)); }); !truthy(t34311) ? t34311 : get(o_22279, NM(1430), SITE(22309)); }); !truthy(t34312) ? t34312 : Value(less(get(o_22279, NM(77), SITE(22310)), own9_19420->v, 1)); }); !truthy(t34313) ? t34313 : Value((Jmod((num(time_19427->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_22280 = f2420(o_22279, world_19414); Value x_22281 = f2318(get(o_22279, NM(77), SITE(22311)), z_22280, carX_19443, s2_19435, f3_19433, dz_19425); double d_22282 = (num(get(o_22279, NM(77), SITE(22312))) - num(own9_19420->v));
if ((less(x_22281, Value((num(right_19447->v) - 6.0)), 0) || (d_22282 > 240.0))) {
continue;
}
(void)({ Value t34319 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); double t34320 = (num(right_19447->v) - 3.0); double t34321 = (f2319(({ const Value t34314 = world_19414; ({ const Value t34315[] = {get(o_22279, NM(77), SITE(22313))}; invoke(t34314, NM(40), SITE(22314), t34315, uint32_t(1)); }); }), z_22280, yh_19445, H0_19442, f3_19433, dz_19425) - 6.0); double t34322 = (34.0 - (10.0 * num(({ const Value t34316[] = {Value((d_22282 / 240.0))}; call(G.clamp4_224, undefined, t34316, uint32_t(1)); })))); Value t34323 = G.LAMP4_1893; f2026(t34319, Value(t34320), t34321, t34322, t34323, ({ double t34318 = (0.75 - (0.4 * num(({ const Value t34317[] = {Value((d_22282 / 240.0))}; call(G.clamp4_224, undefined, t34317, uint32_t(1)); })))); (t34318 * (0.55 + (0.45 * num(get(L3_19469->v, NM(218), SITE(22315)))))); })); });
}
}
}
if (!truthy(inTunnel_19529->v)) {
{
Value l_22283 = Value(array());
{ Value X_22284 = X02_19547->v;
for (; less(lengthOf(l_22283, SITE(22316)), Value(4.0), 0); ) {
{
Value q2_22285 = ({ const Value t34325 = world_19414; ({ const Value t34326[] = {X_22284}; invoke(t34325, NM(112), SITE(22317), t34326, uint32_t(1)); }); });
(void)({ const Value t34327 = l_22283; ({ const Value t34328[] = {q2_22285}; invoke(t34327, NM(2), SITE(22318), t34328, uint32_t(1)); }); });
if ((less(get(q2_22285, NM(75), SITE(22319)), X12_19548->v, 3) || ({ Value t34329 = get(q2_22285, NM(75), SITE(22320)); less(t34329, X_22284, 2); }))) {
break;
}
(void)(X_22284 = add(get(q2_22285, NM(75), SITE(22321)), Value(0.01)));
}
} }
if (less(lengthOf(l_22283, SITE(22322)), Value(2.0), 0)) {
(void)f2301(get(({ const Value t34330 = world_19414; ({ const Value t34331[] = {s2_19435->v, Value(12.0)}; invoke(t34330, NM(53), SITE(22323), t34331, uint32_t(2)); }); }), NM(393), SITE(22324)), world_19414, V4_19551, X02_19547, dX_19546, M7_19549, bridges_19557, tunnels_19558, near13_19556, smear_19513, RG_19426, stop2_19560, s2_19435, off3_19423, bare6_19460, frost_19502, L3_19469, dry6_19503, now4_19494, ground5_19505, carX_19443, box10_19413, dz_19425, f3_19433, right_19447, bot_19446, yh_19445, PY_19449, c2_19412, PX_19448, N__19553, edge5_19634, back5_19635, P15_19550, line8_19508, eye4_19441, time_19427, here3_19440, pale2_19507, white2_19463, autumn2_19459, rock3_19506, LEAFS2_19497, stations_19559, doy_19458, snowy7_19501, H0_19442, tone3_19512, airy2_19510, st4_19415, rested_19617, X12_19548, glare_19486, land2_19430, sunEl_19452, rests_19416, SOFT9_19472, herd_19627, dust2_19628, veh_19669, turn5_19429, blinkOn_19629, folk3_19623, looks_19622, v_19422, stroll2_19624, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, vel_19421, k_19432, here__19467, sky2_19451, lamps3_19482, lampK_19479, thick_19488, win3_19491, hour_19487, dew_19515, snow2_19461, ra_19464, rb_19465, rt_19466, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, ride6_19667, lives_19619, animal_19625, headlamp_19671, clearOf_19563, kit__19519, WX_19470, note2_19517, gone__19428, mo_19419, need3_19477, facing_19456, w_19417);
} else {
for (Walk t34332(l_22283); t34332.next();) { Value q2_22286 = t34332.now();
{
double zb_22287 = (Jmax(3.0, ({ double t34333 = (4.6 * num(f3_19433->v)); (t34333 / Jmax(1.0, (num(bot_19446->v) - num(yh_19445->v)))); })) - num(dz_19425->v)); Value zt_22288 = add(f2363(s2_19435->v, world_19414), Value(1.0)); Value a2_22290 = (equal(q2_22286, element(l_22283, 0.0)) ? Value((num(X02_19547->v) - 99.0)) : get(q2_22286, NM(123), SITE(22325))); Value b_22291 = (equal(q2_22286, element(l_22283, (num(lengthOf(l_22283, SITE(22327))) - 1.0))) ? add(X12_19548->v, Value(99.0)) : get(q2_22286, NM(75), SITE(22326)));
if (((({ Value t34334 = f2429(b_22291, zt_22288, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425); less(t34334, get(box10_19413, NM(7), SITE(22328)), 2); }) && ({ Value t34335 = f2429(b_22291, Value(zb_22287), PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425); less(t34335, get(box10_19413, NM(7), SITE(22329)), 2); })) || (less(f2429(a2_22290, zt_22288, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425), right_19447->v, 3) && less(f2429(a2_22290, Value(zb_22287), PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425), right_19447->v, 3)))) {
continue;
}
(void)({ const Value t34336 = c2_19412->v; invoke(t34336, NM(31), SITE(22330), nullptr, uint32_t(0)); });
(void)({ const Value t34337 = c2_19412->v; invoke(t34337, NM(174), SITE(22331), nullptr, uint32_t(0)); });
(void)({ const Value t34338 = c2_19412->v; ({ const Value t34339[] = {f2429(a2_22290, zt_22288, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425), get(box10_19413, NM(8), SITE(22332))}; invoke(t34338, NM(181), SITE(22333), t34339, uint32_t(2)); }); });
(void)({ const Value t34340 = c2_19412->v; ({ const Value t34341[] = {f2429(b_22291, zt_22288, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425), get(box10_19413, NM(8), SITE(22334))}; invoke(t34340, NM(180), SITE(22335), t34341, uint32_t(2)); }); });
(void)({ const Value t34342 = c2_19412->v; ({ const Value t34343[] = {f2429(b_22291, zt_22288, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425), Value((f2319(({ const Value t34344 = world_19414; ({ const Value t34345[] = {s2_19435->v}; invoke(t34344, NM(40), SITE(22336), t34345, uint32_t(1)); }); }), zt_22288, yh_19445, H0_19442, f3_19433, dz_19425) - 14.0))}; invoke(t34342, NM(180), SITE(22337), t34343, uint32_t(2)); }); });
(void)({ const Value t34346 = c2_19412->v; ({ const Value t34347[] = {f2429(b_22291, Value(zb_22287), PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425), add(bot_19446->v, Value(2.0))}; invoke(t34346, NM(180), SITE(22338), t34347, uint32_t(2)); }); });
(void)({ const Value t34348 = c2_19412->v; ({ const Value t34349[] = {f2429(a2_22290, Value(zb_22287), PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425), add(bot_19446->v, Value(2.0))}; invoke(t34348, NM(180), SITE(22339), t34349, uint32_t(2)); }); });
(void)({ const Value t34350 = c2_19412->v; ({ const Value t34351[] = {f2429(a2_22290, zt_22288, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425), Value((f2319(({ const Value t34352 = world_19414; ({ const Value t34353[] = {s2_19435->v}; invoke(t34352, NM(40), SITE(22340), t34353, uint32_t(1)); }); }), zt_22288, yh_19445, H0_19442, f3_19433, dz_19425) - 14.0))}; invoke(t34350, NM(180), SITE(22341), t34351, uint32_t(2)); }); });
(void)({ const Value t34354 = c2_19412->v; invoke(t34354, NM(179), SITE(22342), nullptr, uint32_t(0)); });
(void)({ const Value t34355 = c2_19412->v; invoke(t34355, NM(305), SITE(22343), nullptr, uint32_t(0)); });
(void)f2301(get(q2_22286, NM(114), SITE(22344)), world_19414, V4_19551, X02_19547, dX_19546, M7_19549, bridges_19557, tunnels_19558, near13_19556, smear_19513, RG_19426, stop2_19560, s2_19435, off3_19423, bare6_19460, frost_19502, L3_19469, dry6_19503, now4_19494, ground5_19505, carX_19443, box10_19413, dz_19425, f3_19433, right_19447, bot_19446, yh_19445, PY_19449, c2_19412, PX_19448, N__19553, edge5_19634, back5_19635, P15_19550, line8_19508, eye4_19441, time_19427, here3_19440, pale2_19507, white2_19463, autumn2_19459, rock3_19506, LEAFS2_19497, stations_19559, doy_19458, snowy7_19501, H0_19442, tone3_19512, airy2_19510, st4_19415, rested_19617, X12_19548, glare_19486, land2_19430, sunEl_19452, rests_19416, SOFT9_19472, herd_19627, dust2_19628, veh_19669, turn5_19429, blinkOn_19629, folk3_19623, looks_19622, v_19422, stroll2_19624, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, vel_19421, k_19432, here__19467, sky2_19451, lamps3_19482, lampK_19479, thick_19488, win3_19491, hour_19487, dew_19515, snow2_19461, ra_19464, rb_19465, rt_19466, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, ride6_19667, lives_19619, animal_19625, headlamp_19671, clearOf_19563, kit__19519, WX_19470, note2_19517, gone__19428, mo_19419, need3_19477, facing_19456, w_19417);
(void)({ const Value t34356 = c2_19412->v; invoke(t34356, NM(38), SITE(22345), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2259(Value(false), X02_19547, X12_19548, world_19414, blocked_19562, land2_19430, stop2_19560, near13_19556, f3_19433, dz_19425, PX_19448, PY_19449, hot3_19650, smear_19513, mo_19419, tunnels_19558, stations_19559, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, s2_19435, v_19422, vel_19421, k_19432, H0_19442, yh_19445, bot_19446, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519, carX_19443, highK_19480);
if (truthy(mo_19419->v)) {
{
(void)({ const Value t34357 = mo_19419->v; ({ const Value t34358[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t34357, NM(212), SITE(22346), t34358, uint32_t(1)); }); });
(void)({ const Value t34359 = mo_19419->v; ({ const Value t34360[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t34359, NM(655), SITE(22347), t34360, uint32_t(1)); }); });
}
}
Value pools5_19683 = Value(array());
if (less(glare_19486->v, Value(0.015), 1)) {
{
double far__22339 = ({ double t34361 = (1.0 - (0.75 * num(get(L3_19469->v, NM(1175), SITE(22348))))); (t34361 * (1.0 - (0.5 * num(white2_19463->v)))); });
if (truthy(lamps3_19482->v)) {
(void)({ Value t34365 = add(own9_19420->v, Value((num(len2_19431->v) * 0.47))); double t34366 = (((({ double t34363 = (less(off3_19423, Value(2.0), 1) ? 0.4 : 1.0); (t34363 * num(({ const Value t34362[] = {Value(4.4), Value(2.6), f2323(TX(56), RG_19426, ra_19464, rt_19466, rb_19465)}; call(G.mix3_225, undefined, t34362, uint32_t(3)); }))); }) * num(glare_19486->v)) * Jmax(num(lampK_19479->v), num(highK_19480->v))) * far__22339); Value t34367 = ({ const Value t34364[] = {Value(80.0), Value(150.0), highK_19480->v}; call(G.mix3_225, undefined, t34364, uint32_t(3)); }); f2430(t34365, zMe_19662->v, Value(1.0), t34366, t34367, highK_19480->v, (less(len2_19431->v, Value(2.6), 0) ? 0.0 : 0.55), dz_19425, f3_19433, PX_19448, PY_19449, world_19414, right_19447, box10_19413, pools5_19683, c2_19412, yh_19445, white2_19463, L3_19469, carX_19443, RG_19426, here3_19440, edge5_19634, A3_19552, back5_19635, N__19553, bot_19446, s2_19435, H0_19442, ra_19464, rt_19466, rb_19465, M7_19549, X02_19547, dX_19546, P15_19550); });
}
double n3_22340 = 0.0;
for (Walk t34368(get(T5_19660->v, NM(198), SITE(22349))); t34368.next();) { Value o_22341 = t34368.now();
if ((((n3_22340 < 5.0) && (std::fabs((num(get(o_22341, NM(77), SITE(22350))) - num(s2_19435->v))) < 200.0)) && !(f2328(o_22341) || (less(get(o_22341, NM(147), SITE(22351)), Value(2.0), 1) && !truthy(get(o_22341, NM(955), SITE(22352))))))) {
{
(n3_22340 = (n3_22340 + 1.0));
double b_22342 = ({ Value t34374 = f2329(o_22341, L3_19469, world_19414, need3_19477); (num(t34374) * num((equal(({ Value t34372; t34372 = ({ const Value t34373 = stop2_19560->v; if (t34373.none()) goto L34371; get(t34373, NM(56), SITE(22355)); }); L34371: t34372; }), TX(40)) ? ({ const Value t34369[] = {Value(std::fabs(({ double t34370 = (num(get(o_22341, NM(77), SITE(22353))) - 10.0); (t34370 - num(get(stop2_19560->v, NM(77), SITE(22354)))); }))), Value(18.0), Value(34.0)}; call(G.ease_227, undefined, t34369, uint32_t(3)); }) : Value(1.0)))); });
if ((b_22342 > 0.02)) {
(void)({ Value t34377 = ({ Value t34376 = get(o_22341, NM(77), SITE(22356)); add(t34376, Value((({ Value t34375 = get(o_22341, NM(139), SITE(22357)); (num(t34375) * num(get(o_22341, NM(58), SITE(22358)))); }) * 0.47))); }); Value t34378 = f2420(o_22341, world_19414); Value t34379 = get(o_22341, NM(139), SITE(22359)); double t34380 = (((3.6 * num(glare_19486->v)) * b_22342) * far__22339); f2430(t34377, t34378, t34379, t34380, Value(80.0), Value(0.0), (less(get(o_22341, NM(58), SITE(22360)), Value(2.6), 0) ? 0.0 : 0.55), dz_19425, f3_19433, PX_19448, PY_19449, world_19414, right_19447, box10_19413, pools5_19683, c2_19412, yh_19445, white2_19463, L3_19469, carX_19443, RG_19426, here3_19440, edge5_19634, A3_19552, back5_19635, N__19553, bot_19446, s2_19435, H0_19442, ra_19464, rt_19466, rb_19465, M7_19549, X02_19547, dX_19546, P15_19550); });
}
}
}
}
}
}
if (truthy(WX_19470->v)) {
(void)f2243(Value(function(w2437, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(myX_19675), 0), Value(reinterpret_cast<uint64_t>(carY_19674), 0), Value(reinterpret_cast<uint64_t>(me_19663), 0), Value(reinterpret_cast<uint64_t>(zMe_19662), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), laneZ3_19664, Value(reinterpret_cast<uint64_t>(T5_19660), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(highK_19480), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2)), inTunnel_19529, tunnels_19558, c2_19412, box10_19413, right_19447, bot_19446, X02_19547, X12_19548, PX_19448, PY_19449, world_19414, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
} else {
if (less(get(here3_19440->v, NM(128), SITE(22361)), Value(0.02), 1)) {
{
double n3_22343 = Jround((((70.0 * num(get(here3_19440->v, NM(128), SITE(22362)))) * num(w_19417->v)) / 440.0)); double fall3_22344 = (truthy(get(here3_19440->v, NM(258), SITE(22363))) ? 1.4 : 6.5); Value rel_22345 = add(vel_19421->v, get(here3_19440->v, NM(288), SITE(22364))); double a2_22346 = (truthy(get(here3_19440->v, NM(258), SITE(22365))) ? 0.5 : 0.3);
(void)({ Value t34386 = c2_19412->v; ({ const Value t34385 = ({ Value t34384 = c2_19412->v; ({ const Value t34383 = ({ const Value t34381[] = {({ const Value t34382[] = {get(L3_19469->v, NM(48), SITE(22366)), G.WHITE9_1891, Value((truthy(get(here3_19440->v, NM(258), SITE(22367))) ? 0.7 : 0.35))}; call(G.mixc2_1816, undefined, t34382, uint32_t(3)); }), Value(a2_22346)}; call(G.css2_1815, undefined, t34381, uint32_t(2)); }); set(t34384, NM(173), t34383, SITE(22368)); t34383; }); }); set(t34386, NM(25), t34385, SITE(22369)); t34385; }); });
(void)({ Value t34388 = c2_19412->v; ({ const double t34387 = (truthy(get(here3_19440->v, NM(258), SITE(22370))) ? 1.3 : 0.8); set(t34388, NM(177), Value(t34387), SITE(22371)); t34387; }); });
(void)({ const Value t34389 = c2_19412->v; invoke(t34389, NM(174), SITE(22372), nullptr, uint32_t(0)); });
double expo_22347 = (truthy(get(here3_19440->v, NM(258), SITE(22373))) ? 0.012 : 0.028);
{ double i_22348 = 0.0;
for (; (i_22348 < n3_22343); (i_22348 = (i_22348 + 1.0))) {
{
double z_22349 = (14.0 + (70.0 * num(({ const Value t34391[] = {Value(12.0), Value(i_22348)}; call(G.hash_228, undefined, t34391, uint32_t(2)); })))); double m3_22350 = (num(f3_19433->v) / num(add(Value(z_22349), dz_19425->v))); double W9_22351 = ((num(w_19417->v) / m3_22350) + 6.0); double HH2_22352 = ((num(h4_19418) / m3_22350) + 4.0); double px3_22353 = Jmod((Jmod(({ double t34393 = (num(({ const Value t34392[] = {Value(13.0), Value(i_22348)}; call(G.hash_228, undefined, t34392, uint32_t(2)); })) * W9_22351); (t34393 - num(add(s2_19435->v, f2317(TX(1061), get(here3_19440->v, NM(288), SITE(22374)), gone__19428)))); }), W9_22351) + W9_22351), W9_22351); double py2_22354 = Jmod((Jmod(({ double t34397 = ({ double t34395 = (num(({ const Value t34394[] = {Value(14.0), Value(i_22348)}; call(G.hash_228, undefined, t34394, uint32_t(2)); })) * HH2_22352); (t34395 + (num(time_19427->v) * fall3_22344)); }); (t34397 + (truthy(get(here3_19440->v, NM(258), SITE(22375))) ? (std::sin(({ double t34396 = (num(time_19427->v) * 0.9); (t34396 + i_22348); })) * 0.4) : 0.0)); }), HH2_22352) + HH2_22352), HH2_22352); double x_22355 = (num(add(get(box10_19413, NM(7), SITE(22376)), Value((px3_22353 * m3_22350)))) - (3.0 * m3_22350)); double y_22356 = (num(add(get(box10_19413, NM(8), SITE(22377)), Value((py2_22354 * m3_22350)))) - (2.0 * m3_22350)); Value lx2_22357 = ({ const Value t34398[] = {Value(((num(rel_22345) * expo_22347) * m3_22350)), Value((-60.0)), Value(60.0)}; call(G.clamp4_224, undefined, t34398, uint32_t(3)); }); double ly2_22358 = Jmax(1.0, ((fall3_22344 * expo_22347) * m3_22350));
(void)({ const Value t34399 = c2_19412->v; ({ const Value t34400[] = {Value(x_22355), Value(y_22356)}; invoke(t34399, NM(181), SITE(22378), t34400, uint32_t(2)); }); });
(void)({ const Value t34401 = c2_19412->v; ({ const Value t34402[] = {add(Value(x_22355), lx2_22357), Value((y_22356 - ly2_22358))}; invoke(t34401, NM(180), SITE(22379), t34402, uint32_t(2)); }); });
}
} }
(void)({ const Value t34403 = c2_19412->v; invoke(t34403, NM(178), SITE(22380), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_19414, NM(78), SITE(22381)), NM(862), SITE(22382)))) {
(void)({ const Value t34404 = get(world_19414, NM(78), SITE(22383)); ({ const Value t34405[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)}; invoke(t34404, NM(862), SITE(22384), t34405, uint32_t(1)); }); });
}
(void)({ Value t34410 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); f2030(t34410, (({ double t34409 = ({ Value t34408 = ({ const Value t34406 = get(land2_19430->v, NM(832), SITE(22385)); ({ const Value t34407[] = {Value(f25(world_19414, own9_19420->v)), own9_19420->v, time_19427->v}; invoke(t34406, NM(413), SITE(22386), t34407, uint32_t(3)); }); }); (num(t34408) * num(get(L3_19469->v, NM(278), SITE(22387)))); }); (t34409 * (1.0 - (0.3 * num(get(here3_19440->v, NM(201), SITE(22388)))))); }) * 0.6)); });
(void)f171();
(void)({ const Value t34411 = c2_19412->v; invoke(t34411, NM(38), SITE(22389), nullptr, uint32_t(0)); });
return made(SHAPE(404), {place9_19436, white2_19463->v, myX_19675->v, carY_19674->v, me_19663->v, out10_19661->v, get(mine5_19679->v, NM(219), SITE(22390)), L3_19469->v, Value(Jmax(num(lampK_19479->v), num(highK_19480->v))), Value(auto3_19478), get(mine5_19679->v, NM(299), SITE(22391)), get(mine5_19679->v, NM(254), SITE(22392))});
}
Value w2036(const Call& c) { (void)c;  return Value(f2036(c[0], c[1], c[2], c[3])); }
// up6 58109
Value f2058(Value i_19880, Value k2_19881, Box* PX_19448, Box* X02_19547, double dX_19546, Value za_19870, Box* PY_19449, double m3_19872, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Value P15_19550, Value V4_19551, Box* yh_19445, Box* H0_19442, Value way3_19865, Value world_19414) { if (missing(k2_19881)) k2_19881 = Value(0.0); 
return listed({f2318(add(X02_19547->v, Value((num(i_19880) * dX_19546))), za_19870, carX_19443, s2_19435, f3_19433, dz_19425), Value(({ double t34913 = (f2319(Value(f2056(i_19880, P15_19550, V4_19551)), za_19870, yh_19445, H0_19442, f3_19433, dz_19425) - 1.0); (t34913 - ({ double t34912 = ((m3_19872 * num(k2_19881)) * 0.6); (t34912 * f2057(i_19880, way3_19865, X02_19547, dX_19546, world_19414, P15_19550, V4_19551)); })); }))});
}
// function 59130
Value w2159(const Call& c) { (void)c;     Value w2_20628 = c[0]; 
return get(w2_20628, NM(222), SITE(23496));
}
// sunk 59701
bool f2181(double X_20859, Value z_20860, Value world_19414, Box* land2_19430) { Globals& G = *now_; 
Value e_20861 = get(G.CAM_1880, NM(832), SITE(23947));
return ({ double t37315 = ({ Value t37312 = add(({ const Value t37310 = world_19414; ({ const Value t37311[] = {Value(X_20859)}; invoke(t37310, NM(40), SITE(23948), t37311, uint32_t(1)); }); }), e_20861); (num(t37312) - ((num(e_20861) * num(add(z_20860, Value(1.0)))) / 52.0)); }); less(Value(t37315), add(({ const Value t37313 = land2_19430->v; ({ const Value t37314[] = {Value(X_20859), z_20860}; invoke(t37313, NM(53), SITE(23949), t37314, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// banks2 60327
Value f2217(Box* FARS2_19542, Box* f3_19433, Box* dz_19425, Value world_19414, Box* white2_19463, Box* near13_19556, Box* blocked_19562, Value bridges_19557, Box* stop2_19560, Box* L3_19469, Box* c2_19412, Box* PX_19448, Box* PY_19449, Box* X02_19547, Box* X12_19548, Box* tunnels_19558, Box* stations_19559, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
Value z_21136 = add(FARS2_19542->v, Value(0.75)); double m3_21138 = (num(f3_19433->v) / num(add(z_21136, dz_19425->v)));
double step4_21141 = 1.5; Value up6_21142 = ({ const Value t38107[] = {get(L3_19469->v, NM(78), SITE(24423)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38108 = (0.2 + (0.16 * num(get(L3_19469->v, NM(340), SITE(24424))))); (t38108 + (0.64 * num(get(L3_19469->v, NM(278), SITE(24425))))); }))}; call(G.mixc2_1816, undefined, t38107, uint32_t(3)); }); Value low9_21143 = ({ const Value t38109[] = {up6_21142, ({ const Value t38110[] = {get(L3_19469->v, NM(78), SITE(24426)), get(L3_19469->v, NM(13), SITE(24427)), Value(0.5)}; call(G.mixc2_1816, undefined, t38110, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1816, undefined, t38109, uint32_t(3)); });
Box* l_21144 = box(Value(array()));

{ double X_21166 = (std::floor((num(X02_19547->v) / step4_21141)) * step4_21141);
for (; ({ double t38112 = X_21166; less(Value(t38112), add(X12_19548->v, Value(step4_21141)), 2); }); (void)(X_21166 = (X_21166 + step4_21141))) {
{
if (f2220(X_21166, near13_19556, blocked_19562, bridges_19557, stop2_19560, tunnels_19558, stations_19559)) {
(void)({ const Value t38113 = l_21144->v; ({ const Value t38114[] = {listed({Value(X_21166), Value(Jmax(0.06, f2219(X_21166, world_19414, white2_19463)))})}; invoke(t38113, NM(2), SITE(24428), t38114, uint32_t(1)); }); });
} else {
(void)f2224(l_21144, c2_19412, PX_19448, PY_19449, world_19414, low9_21143, up6_21142, m3_21138, z_21136, L3_19469, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
}
}
} }
(void)f2224(l_21144, c2_19412, PX_19448, PY_19449, world_19414, low9_21143, up6_21142, m3_21138, z_21136, L3_19469, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
return undefined;
}
// Yb 63203
double f2478(Value b_22583, Value y_22558, Value m3_22559) { 
return (num(y_22558) - (num(b_22583) * num(m3_22559)));
}
Value w2478(const Call& c) { (void)c; const Value y_22558 = c.fn->held_()[0]; const Value m3_22559 = c.fn->held_()[1]; return Value(f2478(c[0], y_22558, m3_22559)); }
// on 64568
Value f2498(Value K_22668, Value o_22669, Value z_22670, Value H6_22671, double n3_22672, Value draw4_22673) { 
const Value t41226 = K_22668; needObject(t41226); Value c2_22674 = get(t41226, NM(154), SITE(26430)); Value L3_22675 = get(t41226, NM(186), SITE(26431)); Value l_22676 = ({ Value t41228 = get(o_22669, NM(158), SITE(26432)); Value t41229 = ({ const Value t41227 = get(o_22669, NM(582), SITE(26433)); truthy(t41227) ? t41227 : TX(2); }); Value t41230 = get(o_22669, NM(77), SITE(26434)); f490(t41228, t41229, t41230, get(o_22669, NM(139), SITE(26435)), H6_22671); }); Value p_22677 = element(l_22676, n3_22672);
if (!truthy(p_22677)) {
return undefined;
}
double m3_22678 = ({ Value t41231 = get(K_22668, NM(196), SITE(26436)); (num(t41231) / num(add(z_22670, get(K_22668, NM(300), SITE(26437))))); }); Value dim15_22679 = Value(function(w2499, "dim15", 1, {K_22668, L3_22675}, 2));
(void)({ const Value t41232 = c2_22674; invoke(t41232, NM(31), SITE(26438), nullptr, uint32_t(0)); });
(void)({ const Value t41233 = c2_22674; ({ const Value t41234[] = {({ const Value t41235 = K_22668; ({ const Value t41236[] = {get(p_22677, NM(108), SITE(26439)), z_22670}; invoke(t41235, NM(311), SITE(26440), t41236, uint32_t(2)); }); }), ({ const Value t41237 = K_22668; ({ const Value t41238[] = {get(p_22677, NM(197), SITE(26441)), z_22670}; invoke(t41237, NM(312), SITE(26442), t41238, uint32_t(2)); }); })}; invoke(t41233, NM(195), SITE(26443), t41234, uint32_t(2)); }); });
(void)({ const Value t41239 = c2_22674; ({ const Value t41240[] = {Value((-num(get(p_22677, NM(120), SITE(26444)))))}; invoke(t41239, NM(583), SITE(26445), t41240, uint32_t(1)); }); });
(void)({ const Value t41241 = c2_22674; ({ const Value t41242[] = {Value((num(get(o_22669, NM(139), SITE(26446))) * m3_22678)), Value((-m3_22678))}; invoke(t41241, NM(170), SITE(26447), t41242, uint32_t(2)); }); });
(void)({ const Value t41243 = TX(86); set(c2_22674, NM(171), t41243, SITE(26448)); t41243; });
(void)({ const Value t41246 = ({ const Value t41244 = K_22668; ({ const Value t41245[] = {get(K_22668, NM(48), SITE(26449)), Value(0.8)}; invoke(t41244, NM(248), SITE(26450), t41245, uint32_t(2)); }); }); set(c2_22674, NM(173), t41246, SITE(26451)); t41246; });
(void)({ const double t41247 = (0.9 / m3_22678); set(c2_22674, NM(177), Value(t41247), SITE(26452)); t41247; });
(void)({ const Value t41248[] = {c2_22674, dim15_22679, (truthy(n3_22672) ? element(get(get(element(l_22676, 0.0), NM(581), SITE(26453)), NM(452), SITE(26454)), 0.0) : Value(0.0)), get(p_22677, NM(581), SITE(26455))}; call(draw4_22673, undefined, t41248, uint32_t(4)); });
(void)({ const Value t41249 = c2_22674; invoke(t41249, NM(38), SITE(26456), nullptr, uint32_t(0)); });
return undefined;
}
// function 67207
Value w2635(const Call& c) { (void)c;     Value v_23626 = c[0]; 
return Value((num(v_23626) * 0.8));
}
// smoke3 74834
Value f2782(Value S37_24721, double x_24722, double y_24723, double tall2_24724, double al_24725) { Globals& G = *now_; if (missing(tall2_24724)) tall2_24724 = 4.0; if (missing(al_24725)) al_24725 = 0.18; 
const Value t45525 = S37_24721; needObject(t45525); Value K_24726 = get(t45525, NM(1016), SITE(29069)); Value P15_24727 = get(t45525, NM(663), SITE(29070)); Value c2_24728 = get(K_24726, NM(154), SITE(29071)); double w_24729 = ((-num(({ const Value t45526 = get(get(K_24726, NM(145), SITE(29072)), NM(288), SITE(29073)); truthy(t45526) ? t45526 : Value(0.0); }))) * 0.22);
if (less(get(S37_24721, NM(951), SITE(29074)), Value(0.1), 0)) {
return undefined;
}
{ double e_24730 = 0.0;
for (; (e_24730 < 5.0); (e_24730 = (e_24730 + 1.0))) {
{
const Value t45529 = listOf(({ Value t45528 = get(K_24726, NM(148), SITE(29075)); f61(t45528, Value(0.16), Value(e_24730), Value(((x_24722 * 13.0) + 400.0))); })); Value u_24731 = element(t45529, 0.0); Value r_24732 = element(t45529, 1.0);
(void)({ Value t45544 = ({ const Value t45530 = P15_24727; ({ const Value t45531[] = {Value(({ double t45535 = ({ double t45533 = (x_24722 + (((w_24729 * num(u_24731)) * num(u_24731)) * 2.0)); (t45533 + ((0.3 * (num(({ const Value t45532[] = {Value(1.0)}; call(r_24732, undefined, t45532, uint32_t(1)); })) - 0.5)) * num(u_24731))); }); (t45535 + (0.25 * num(({ const Value t45534[] = {Value(e_24730), Value(3.0), Value((num(get(K_24726, NM(148), SITE(29076))) * 0.5))}; call(G.noise_229, undefined, t45534, uint32_t(3)); })))); }))}; invoke(t45530, NM(108), SITE(29077), t45531, uint32_t(1)); }); }); Value t45545 = ({ const Value t45536 = P15_24727; ({ const Value t45537[] = {Value((y_24723 + (num(u_24731) * tall2_24724)))}; invoke(t45536, NM(256), SITE(29078), t45537, uint32_t(1)); }); }); double t45546 = ({ double t45539 = (0.2 + (num(u_24731) * (0.6 + (0.5 * num(({ const Value t45538[] = {Value(2.0)}; call(r_24732, undefined, t45538, uint32_t(1)); })))))); (t45539 * num(get(S37_24721, NM(250), SITE(29079)))); }); Value t45547 = ({ const Value t45540 = K_24726; ({ const Value t45541[] = {get(get(K_24726, NM(186), SITE(29080)), NM(289), SITE(29081)), G.WHITE12_2390, Value((0.4 * num(get(get(K_24726, NM(186), SITE(29082)), NM(278), SITE(29083)))))}; invoke(t45540, NM(249), SITE(29084), t45541, uint32_t(3)); }); }); double t45548 = ({ double t45543 = ({ double t45542 = ((1.3 * al_24725) * num(get(S37_24721, NM(951), SITE(29085)))); (t45542 * Jmin(1.0, (num(u_24731) * 6.0))); }); (t45543 * Jpow((1.0 - num(u_24731)), 1.3)); }); f68(c2_24728, t45544, t45545, t45546, t45547, Value(t45548), Value(e_24730)); });
}
} }
return undefined;
}
// function 75314
Value w2799(const Call& c) { (void)c;   const Value K_24763 = c.fn->held_()[0]; const Value X_24769 = c.fn->held_()[1]; const Value i_24767 = c.fn->held_()[2];   
{ double j_24815 = 0.0;
for (; (j_24815 < 4.0); (j_24815 = (j_24815 + 1.0))) {
(void)({ const Value t45772 = K_24763; ({ const Value t45773[] = {({ Value t45774 = add(X_24769, Value(2.0)); add(t45774, Value((j_24815 * 1.5))); }), Value(59.4), ({ Obj* t45775 = object(4); copyInto(t45775, ({ const Value t45776 = K_24763; ({ const Value t45777[] = {Value(double(i32(num(add(i_24767, Value(j_24815)))) & i32(1023.0)))}; invoke(t45776, NM(368), SITE(29207), t45777, uint32_t(1)); }); })); t45775->put(NM(138), (truthy(double(i32(j_24815) & i32(1.0))) ? TX(921) : TX(65))); t45775->put(NM(567), TX(985)); t45775->put(NM(139), Value((truthy(double(i32(j_24815) & i32(1.0))) ? (-1.0) : 1.0))); Value{t45775}; })}; invoke(t45772, NM(151), SITE(29208), t45773, uint32_t(3)); }); });
} }
return undefined;
}
// function 75808
Value w2815(const Call& c) { (void)c;   const Value c2_24857 = c.fn->held_()[0];   
return ({ const Value t45949 = c2_24857; invoke(t45949, NM(176), SITE(29331), nullptr, uint32_t(0)); });
}
// function 76288
Value w2867(const Call& c) { (void)c;     Value q2_25322 = c[0]; 
return ({ const Value t46858 = get(q2_25322, NM(1583), SITE(29889)); truthy(t46858) ? t46858 : Value(0.0); });
}
// function 80339
Value w2984(const Call& c) { (void)c;   const Value K_26439 = c.fn->held_()[0];  Value q2_26442 = c[0]; 
return Value(((equal(get(q2_26442, NM(56), SITE(31139)), TX(56)) && ({ double t49269 = (num(get(q2_26442, NM(77), SITE(31140))) - 700.0); less(Value(t49269), get(K_26439, NM(77), SITE(31141)), 0); })) && ({ Value t49270 = add(get(q2_26442, NM(75), SITE(31142)), Value(700.0)); less(t49270, get(K_26439, NM(77), SITE(31143)), 1); })));
}
// H6 86632
double f3060(double X_27202, Value sd_27190, Value F6_27189, Value n3_27172) { Globals& G = *now_; 
Value q2_27203 = f3059(X_27202, sd_27190, n3_27172, F6_27189);
return (less(q2_27203, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t50799[] = {sd_27190, Value(1767.0), Value(std::floor((X_27202 / num(F6_27189))))}; call(G.hash_228, undefined, t50799, uint32_t(3)); })))) : (less(q2_27203, Value(0.74), 0) ? 0.5 : 0.0));
}
// over14 86734
Value f3066(Value K_27267, Value n3_27268, Value z_27269, Value i0_27270, Value N8_27271, Value x02_27272, Value dx_27273, Value SP_27274, Value Y_27275) { Globals& G = *now_; 
(void)({ const Value t50851 = G.view6_2723; ({ const Value t50852[] = {K_27267, n3_27268, z_27269, i0_27270, N8_27271, x02_27272, dx_27273, SP_27274, Y_27275}; invoke(t50851, NM(499), SITE(32111), t50852, uint32_t(9)); }); });
Value A3_27276 = ({ Value t50853 = get(K_27267, NM(389), SITE(32112)); element(t50853, get(K_27267, NM(390), SITE(32113))); }); Value B13_27277 = ({ Value t50854 = get(K_27267, NM(389), SITE(32114)); element(t50854, get(K_27267, NM(392), SITE(32115))); });
if (truthy(({ const bool t50855 = (equal(z_27269, Value(95.0)) || equal(z_27269, Value(68.0))); !t50855 ? Value(t50855) : f3067(TX(2106), A3_27276, B13_27277); }))) {
(void)f2853(K_27267, z_27269, i0_27270, N8_27271, x02_27272, dx_27273, SP_27274, Y_27275, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t50856 = element(G.WET_2768, z_27269); !truthy(t50856) ? t50856 : f3067(TX(2102), A3_27276, B13_27277); }))) {
(void)f3051(K_27267, n3_27268, z_27269, i0_27270, N8_27271, dx_27273);
}
if (truthy(({ const bool t50857 = equal(z_27269, Value(68.0)); !t50857 ? Value(t50857) : f3067(TX(2103), A3_27276, B13_27277); }))) {
(void)f3054(K_27267);
}
if (truthy(({ const Value t50858 = element(G.CANE_2769, z_27269); !truthy(t50858) ? t50858 : f3067(TX(2104), A3_27276, B13_27277); }))) {
(void)f3058(K_27267, n3_27268, z_27269, i0_27270, N8_27271, x02_27272, dx_27273, SP_27274, Y_27275);
}
if (truthy(({ const bool t50859 = ((equal(z_27269, Value(68.0)) || equal(z_27269, Value(150.0))) || equal(z_27269, Value(260.0))); !t50859 ? Value(t50859) : f3067(TX(2105), A3_27276, B13_27277); }))) {
(void)f3064(K_27267, n3_27268, z_27269, i0_27270, N8_27271, x02_27272, dx_27273, SP_27274, Y_27275);
}
if (truthy(({ const bool t50860 = (((equal(z_27269, Value(1800.0)) || equal(z_27269, Value(900.0))) || equal(z_27269, Value(480.0))) || equal(z_27269, Value(260.0))); !t50860 ? Value(t50860) : f3067(TX(1833), A3_27276, B13_27277); }))) {
(void)({ const Value t50861[] = {K_27267, z_27269, i0_27270, N8_27271, x02_27272, dx_27273, SP_27274, Y_27275}; call(G.skyline3_6657, undefined, t50861, uint32_t(8)); });
}
return undefined;
}
Value w3066(const Call& c) { (void)c;  return Value(f3066(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 92463
Value w3252(const Call& c) { Globals& G = *now_; (void)c;   const double z_28546 = num(c.fn->held_()[0]); const double d_28547 = num(c.fn->held_()[1]);  Value k_28554 = c[0]; Value q2_28555 = c[1]; 
return f3251(k_28554, ({ Obj* t54167 = object(2); copyInto(t54167, q2_28555); t54167->put(NM(131), Value(G.LUCKY_2966)); Value{t54167}; }), z_28546, d_28547, 0.0, 1000000000.0);
}
// t 92814
Value f3282(Value q2_28785, Value K_28767) { 
return ({ const Value t54745 = K_28767; ({ const Value t54746[] = {({ const Value t54747 = K_28767; ({ const Value t54748[] = {({ const Value t54749 = get(K_28767, NM(186), SITE(34395)); ({ const Value t54750[] = {q2_28785}; invoke(t54749, NM(282), SITE(34396), t54750, uint32_t(1)); }); }), get(get(K_28767, NM(186), SITE(34397)), NM(78), SITE(34398)), Value(0.14)}; invoke(t54747, NM(249), SITE(34399), t54748, uint32_t(3)); }); })}; invoke(t54745, NM(248), SITE(34400), t54746, uint32_t(1)); }); });
}
// bend2 93236
Value f3337(Value a2_29097, Value b_29098, Value t_29099, Value s2_29100, Value world_29101, Value hour_29102) { Globals& G = *now_; if (missing(hour_29102)) hour_29102 = Value(12.0); 
double v_29103 = (truthy(world_29101) ? Jround((num(({ const Value t55390[] = {world_29101, s2_29100}; call(G.depthAt_2868, undefined, t55390, uint32_t(2)); })) * 40.0)) : 0.0); double d_29104 = (truthy(v_29103) ? Jround((num(({ const Value t55391[] = {Value(Jmod((Jmod(num(hour_29102), 24.0) + 24.0), 24.0))}; call(G.lampDay_2935, undefined, t55391, uint32_t(1)); })) * 30.0)) : 0.0); double g_29105 = (truthy(d_29104) ? Jround((num(({ const Value t55392[] = {world_29101, s2_29100}; call(G.lampOf_2867, undefined, t55392, uint32_t(2)); })) * 24.0)) : 0.0); double k_29106 = ((((v_29103 * 100.0) + d_29104) * 100.0) + g_29105);
Value q2_29107 = ({ const Value t55393 = G.bends_2983; ({ const Value t55394[] = {Value(k_29106)}; invoke(t55393, NM(191), SITE(34858), t55394, uint32_t(1)); }); });
if (!truthy(q2_29107)) {
{
if (less(get(G.bends_2983, NM(192), SITE(34859)), Value(400.0), 1)) {
(void)({ const Value t55395 = G.bends_2983; invoke(t55395, NM(193), SITE(34860), nullptr, uint32_t(0)); });
}
(void)({ const Value t55396 = G.bends_2983; ({ const Value t55397[] = {Value(k_29106), (q2_29107 = f3338((v_29103 / 40.0), (d_29104 / 30.0), (g_29105 / 24.0)))}; invoke(t55396, NM(194), SITE(34861), t55397, uint32_t(2)); }); });
}
}
return q2_29107;
}
Value w3337(const Call& c) { (void)c;  return Value(f3337(c[0], c[1], c[2], c[3], c[4], c[5])); }
// night7 93335
Value w3352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29174 = c[0]; Value r_29175 = c[1]; const Value t55515 = listOf(c[2]); Value a2_29176 = element(t55515, 0.0); Value k_29177 = element(t55515, 1.0); Value t55516 = c[3]; if (t55516.undef()) t55516 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_29178 = t55516; Value t55517 = c[4]; if (t55517.undef()) t55517 = Value(0.95); Value deep4_29179 = t55517; 
(void)({ const Value t55518 = c2_29174; invoke(t55518, NM(31), SITE(34961), nullptr, uint32_t(0)); });
(void)({ const Value t55519 = c2_29174; ({ const Value t55520[] = {a2_29176}; invoke(t55519, NM(583), SITE(34962), t55520, uint32_t(1)); }); });
{ double i_29180 = 0.0;
for (; (i_29180 < 6.0); (i_29180 = (i_29180 + 1.0))) {
{
Value e_29181 = ({ const Value t55522[] = {Value(({ double t55523 = (1.0 - (2.0 * num(k_29177))); (t55523 + ((i_29180 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t55522, uint32_t(3)); });
(void)({ const Value t55524 = c2_29174; invoke(t55524, NM(174), SITE(34963), nullptr, uint32_t(0)); });
(void)({ const Value t55525 = c2_29174; ({ const Value t55526[] = {Value(0.0), Value(0.0), add(r_29175, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t55525, NM(190), SITE(34964), t55526, uint32_t(5)); }); });
(void)({ const Value t55527 = c2_29174; ({ const Value t55528[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_29181)) * num(add(r_29175, Value(0.7))))), add(r_29175, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_29181, Value(0.0), 0))}; invoke(t55527, NM(175), SITE(34965), t55528, uint32_t(8)); }); });
(void)({ const Value t55530 = ({ const Value t55529[] = {dark5_29178, Value((1.0 - Jpow((1.0 - num(deep4_29179)), (1.0 / 5.0))))}; call(G.css2_1815, undefined, t55529, uint32_t(2)); }); set(c2_29174, NM(25), t55530, SITE(34966)); t55530; });
(void)({ const Value t55531 = c2_29174; invoke(t55531, NM(176), SITE(34967), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55532 = c2_29174; invoke(t55532, NM(38), SITE(34968), nullptr, uint32_t(0)); });
return undefined;
}
// y 97092
double f3482(double h4_30271, Value base10_30253, double u_30250) { 
return (num(base10_30253) - ((h4_30271 / 1000.0) * u_30250));
}
// r 98035
Value f3566(double n4_30989, Value s2_30975) { Globals& G = *now_; 
return ({ const Value t59506[] = {s2_30975, Value(n4_30989), Value(33.0)}; call(G.hash_228, undefined, t59506, uint32_t(3)); });
}
// function 98264
Value w3596(const Call& c) { (void)c;   const Value K_31115 = c.fn->held_()[0];  Value q2_31124 = c[0]; 
return ({ const Value t59879 = get(K_31115, NM(144), SITE(37417)); ({ const Value t59880[] = {q2_31124}; invoke(t59879, NM(40), SITE(37418), t59880, uint32_t(1)); }); });
}
// function 98830
Value w3656(const Call& c) { (void)c;   const double x_31515 = num(c.fn->held_()[0]); const double w_31516 = num(c.fn->held_()[1]); const double y_31524 = num(c.fn->held_()[2]);  Value __31529 = c[0]; Value e_31530 = c[1]; 
return listed({listed({Value(((x_31515 - (w_31516 * 0.43)) + ((num(e_31530) * w_31516) * 0.172))), Value(y_31524)}), listed({Value(((x_31515 - (w_31516 * 0.43)) + ((num(e_31530) * w_31516) * 0.172))), Value((y_31524 + (w_31516 * 0.13)))})});
}
// function 99222
Value w3682(const Call& c) { (void)c;     Value __31739 = c[0]; Value e_31740 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_31740) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_31740) * 3.0))), Value(9.5)})});
}
// templehall 99295
Value f3688(Value K_31784, Value i_31785, Value T5_31786) { Globals& G = *now_; 
Value P15_31787 = ({ const Value t61659[] = {K_31784, T5_31786}; call(G.at7_3266, undefined, t61659, uint32_t(2)); }); Value s2_31788 = get(i_31785, NM(131), SITE(38276)); double w_31789 = (20.0 + (8.0 * num(({ const Value t61660 = T5_31786; ({ const Value t61661[] = {Value(1.0)}; invoke(t61660, NM(152), SITE(38277), t61661, uint32_t(1)); }); }))));
(void)({ const Value t61662[] = {K_31784, P15_31787, listed({listed({Value(((-w_31789) * 0.82)), Value(11.0), TX(2288)}), listed({Value((w_31789 * 0.8)), Value(10.0), TX(2335)}), listed({Value((w_31789 * 1.02)), Value(8.0), TX(2296)})}), s2_31788}; call(G.trees_3271, undefined, t61662, uint32_t(4)); });
(void)f3648(K_31784, P15_31787, 0.0, w_31789, made(SHAPE(582), {s2_31788, Value(less(({ const Value t61663 = T5_31786; ({ const Value t61664[] = {Value(2.0)}; invoke(t61663, NM(152), SITE(38278), t61664, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t61666 = listed({TX(2356), TX(2357), TX(2358), TX(2359)}); element(t61666, ({ const Value t61665[] = {s2_31788, Value(4.0)}; call(G.mod2_3213, undefined, t61665, uint32_t(2)); })); })}));
for (Walk t61667(listed({Value(((-w_31789) * 0.56)), Value((w_31789 * 0.56))})); t61667.next();) { Value a2_31791 = t61667.now();
(void)({ const Value t61668[] = {K_31784, P15_31787, a2_31791, Value(2.4)}; call(G.lantern_3260, undefined, t61668, uint32_t(4)); });
}
(void)f3689(K_31784, P15_31787, ((-w_31789) * 0.98), s2_31788);
Value t_31790 = ({ const Value t61669[] = {K_31784}; call(G.hourOf_3148, undefined, t61669, uint32_t(1)); });
if ((less(t_31790, Value(6.0), 1) && less(t_31790, Value(18.0), 0))) {
(void)({ const Value t61670[] = {K_31784, add(get(i_31785, NM(77), SITE(38279)), Value(3.0)), Value((num(get(i_31785, NM(133), SITE(38280))) - 0.4)), Value(3.0), s2_31788, Value((w_31789 * 0.6))}; call(G.crowd_3268, undefined, t61670, uint32_t(6)); });
}
return undefined;
}
Value w3688(const Call& c) { (void)c;  return Value(f3688(c[0], c[1], c[2])); }
// function 104627
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33553 = c.fn->held_()[0]; const Value F6_33562 = c.fn->held_()[1]; const Value sc_33548 = c.fn->held_()[2];  Value e_33621 = c[0]; 
return listed({({ const Value t65273 = o_33553; ({ const Value t65274[] = {e_33621}; invoke(t65273, NM(7), SITE(40446), t65274, uint32_t(1)); }); }), Value((truthy(get(F6_33562, NM(656), SITE(40455))) ? ({ Value t65275 = get(e_33621, NM(197), SITE(40447)); (num(t65275) / num(get(F6_33562, NM(641), SITE(40448)))); }) : ({ Value t65278 = ({ Value t65277 = get(e_33621, NM(351), SITE(40449)); add(t65277, Value((5.0 * num(({ const Value t65276[] = {get(get(sc_33548, NM(4), SITE(40450)), NM(131), SITE(40451)), Value(71.0), Value((num(get(e_33621, NM(77), SITE(40452))) / 60.0)), Value((num(get(e_33621, NM(133), SITE(40453))) / 90.0))}; call(G.noise2_230, undefined, t65276, uint32_t(4)); }))))); }); (num(t65278) / num(get(F6_33562, NM(641), SITE(40454)))); })))});
}
// lookOf6 104686
Value f3954(Value sc_33684, Value cut3_33685) { Globals& G = *now_; 
Value id_33686 = get(get(get(sc_33684, NM(4), SITE(40570)), NM(78), SITE(40571)), NM(49), SITE(40572));
if (truthy(({ const Value t65352 = ({ const bool t65350 = equal(id_33686, TX(136)); !t65350 ? Value(t65350) : get(cut3_33685, NM(1301), SITE(40573)); }); !truthy(t65352) ? t65352 : Value(!truthy(({ Value t65351 = get(G.TYPE_3472, NM(1334), SITE(40574)); element(t65351, get(cut3_33685, NM(56), SITE(40575))); }))); }))) {
return get(G.LOOKS3_3471, NM(1715), SITE(40576));
}
if (({ Value t65354 = ({ const Value t65353[] = {id_33686, get(cut3_33685, NM(56), SITE(40577))}; call(G.soilOf2_1784, undefined, t65353, uint32_t(2)); }); !equal(t65354, ({ 0.0; undefined; })); })) {
return get(G.LOOKS3_3471, NM(59), SITE(40578));
}
return ({ const Value t65360 = ({ Value t65359 = G.LOOKS3_3471; element(t65359, ({ const Value t65358 = ({ Value t65356; t65356 = ({ const Value t65357 = element(G.TYPE_3472, id_33686); if (t65357.none()) goto L65355; element(t65357, get(cut3_33685, NM(56), SITE(40579))); }); L65355: t65356; }); truthy(t65358) ? t65358 : (equal(id_33686, TX(136)) ? TX(193) : element(G.BASE_3473, id_33686)); })); }); truthy(t65360) ? t65360 : get(G.LOOKS3_3471, NM(364), SITE(40580)); });
}
// function 104770
Value w3965(const Call& c) { (void)c;     Value l_33813 = c[0]; 
return element(l_33813, (num(lengthOf(l_33813, SITE(40706))) - 2.0));
}
// round8 109083
Value f4166(Value sc_35361, Value x_35362, Value z_35363, Value s2_35364, double own9_35365) { Globals& G = *now_; 
Value M7_35366 = ({ const Value t67892 = sc_35361; Value t67891 = get(t67892, NM(444), SITE(41782)); if (t67891.none()) { t67891 = construct(global(NM(412), SITE(41784)), nullptr, uint32_t(0)); set(t67892, NM(444), t67891, SITE(41783)); } t67891; });
if (less(get(M7_35366, NM(192), SITE(41785)), Value(900.0), 1)) {
(void)({ const Value t67893 = M7_35366; invoke(t67893, NM(193), SITE(41786), nullptr, uint32_t(0)); });
}
double m3_35367 = own9_35365; double n3_35368 = 0.0; double h4_35369 = 0.0; double r_35370 = 0.0;
double a2_35371 = std::ceil(({ double t67894 = (num(s2_35364) - G.SEEN2_3619); (t67894 / G.KNOT_3385); })); double b_35372 = std::floor(({ Value t67895 = add(s2_35364, Value(G.SEEN2_3619)); (num(t67895) / G.KNOT_3385); }));
{ double i_35373 = a2_35371;
for (; (i_35373 <= b_35372); (i_35373 = (i_35373 + 1.0))) {
{
Value q2_35374 = ({ const Value t67897 = get(sc_35361, NM(147), SITE(41787)); ({ const Value t67898[] = {Value(i_35373)}; invoke(t67897, NM(1755), SITE(41788), t67898, uint32_t(1)); }); }); double d_35375 = ({ double t67899 = (num(element(q2_35374, 0.0)) - num(x_35362)); Jhypot(t67899, (num(element(q2_35374, 1.0)) - num(z_35363))); });
Value y_35376 = ({ const Value t67900 = M7_35366; ({ const Value t67901[] = {Value(i_35373)}; invoke(t67900, NM(191), SITE(41789), t67901, uint32_t(1)); }); });
if (({ Value t67902 = y_35376; equal(t67902, ({ 0.0; undefined; })); })) {
(void)({ const Value t67903 = M7_35366; ({ const Value t67904[] = {Value(i_35373), (y_35376 = listed({({ const Value t67905 = get(sc_35361, NM(4), SITE(41790)); ({ const Value t67906[] = {Value(({ double t67907 = i_35373; (t67907 * G.KNOT_3385); }))}; invoke(t67905, NM(40), SITE(41791), t67906, uint32_t(1)); }); }), ({ const Value t67908[] = {get(sc_35361, NM(4), SITE(41792)), Value(({ double t67909 = i_35373; (t67909 * G.KNOT_3385); }))}; call(G.rimAt_3628, undefined, t67908, uint32_t(2)); })}))}; invoke(t67903, NM(194), SITE(41793), t67904, uint32_t(2)); }); });
}
(void)(m3_35367 = Jmin(m3_35367, d_35375));
double g_35377 = (10000000000.0 / ((((d_35375 * d_35375) * d_35375) * d_35375) + 6000000000000.0));
(void)(n3_35368 = (n3_35368 + g_35377));
(void)(h4_35369 = ({ double t67910 = h4_35369; (t67910 + (g_35377 * num(element(y_35376, 0.0)))); }));
(void)(r_35370 = ({ double t67911 = r_35370; (t67911 + (g_35377 * num(element(y_35376, 1.0)))); }));
}
} }
(void)({ Value t67914 = G.Q_3629; ({ const Value t67913 = ({ const Value t67912[] = {Value((m3_35367 / own9_35365)), Value(0.4), Value(0.7)}; call(G.ease_227, undefined, t67912, uint32_t(3)); }); set(t67914, NM(152), t67913, SITE(41794)); t67913; }); });
(void)({ Value t67917 = G.Q_3629; ({ const double t67916 = ({ double t67915 = h4_35369; (t67915 / n3_35368); }); set(t67917, NM(197), Value(t67916), SITE(41795)); t67916; }); });
(void)({ Value t67919 = G.Q_3629; ({ const double t67918 = m3_35367; set(t67919, NM(250), Value(t67918), SITE(41796)); t67918; }); });
(void)({ Value t67922 = G.Q_3629; ({ const double t67921 = ({ double t67920 = r_35370; (t67920 / n3_35368); }); set(t67922, NM(120), Value(t67921), SITE(41797)); t67921; }); });
return G.Q_3629;
}
// function 109150
Value w4176(const Call& c) { Globals& G = *now_; (void)c;   const double out10_35473 = num(c.fn->held_()[0]); const double size2_35466 = num(c.fn->held_()[1]); const double long5_35465 = num(c.fn->held_()[2]); const Value H6_35460 = c.fn->held_()[3]; const double h4_35472 = num(c.fn->held_()[4]); const double k_35458 = num(c.fn->held_()[5]); const double turn5_35467 = num(c.fn->held_()[6]); const Value at15_35446 = c.fn->held_()[7]; const Value p_35455 = c.fn->held_()[8]; const Value side7_35450 = c.fn->held_()[9]; const double o_35456 = num(c.fn->held_()[10]); const Value sc_35441 = c.fn->held_()[11]; const double n3_35452 = num(c.fn->held_()[12]); Box* j_35471 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_35448 = c.fn->held_()[14];  Value __35474 = c[0]; Value c2_35475 = c[1]; 
double a2_35476 = ((num(c2_35475) / G.SIDES2_3622) * 6.2832); double u_35477 = ((out10_35473 * (0.78 + (0.44 * num(f4175((10.0 + Jmod(num(c2_35475), 3.0)), c2_35475, sd_35448, n3_35452))))) * size2_35466); double x_35478 = ((std::cos(a2_35476) * u_35477) * long5_35465); double z_35479 = (std::sin(a2_35476) * u_35477); Value y_35480 = add(H6_35460, Value(((h4_35472 - G.EYE4_3620) * k_35458))); double g_35481 = ((x_35478 * std::sin(turn5_35467)) + (z_35479 * std::cos(turn5_35467))); Value q2_35482 = ({ const Value t68042[] = {p_35455, Value((num(side7_35450) * o_35456)), y_35480}; call(at15_35446, undefined, t68042, uint32_t(3)); }); double t_35483 = ((x_35478 * std::cos(turn5_35467)) - (z_35479 * std::sin(turn5_35467)));
return made(SHAPE(624), {listed({({ Value t68044 = ({ Value t68043 = element(q2_35482, 0.0); add(t68043, Value((num(get(p_35455, NM(154), SITE(41866))) * t_35483))); }); add(t68044, Value((num(get(p_35455, NM(140), SITE(41867))) * g_35481))); }), Value((num(y_35480) - num(get(sc_35441, NM(1759), SITE(41868))))), Value(({ Value t68046 = ({ Value t68045 = element(q2_35482, 2.0); add(t68045, Value((num(get(p_35455, NM(140), SITE(41869))) * t_35483))); }); (num(t68046) - (num(get(p_35455, NM(154), SITE(41870))) * g_35481)); }))}), Value(h4_35472), Value(((a2_35476 * 90.0) + (Jmod(n3_35452, 97.0) * 40.0))), Value(t_35483), element(({ Value t68047 = G.BEDS_3624; element(t68047, j_35471->v); }), 2.0)});
}
// at15 112273
Value f4371(Value x_36757, Value y_36758, Value b_36759, Value ex_36754, Value eb_36755) { 
return listed({Value(({ double t70372 = (num(element(ex_36754, 0.0)) * num(x_36757)); (t70372 + (num(element(eb_36755, 0.0)) * num(b_36759))); })), y_36758, Value(({ double t70373 = (num(element(ex_36754, 1.0)) * num(x_36757)); (t70373 + (num(element(eb_36755, 1.0)) * num(b_36759))); }))});
}
Value w4371(const Call& c) { (void)c; const Value ex_36754 = c.fn->held_()[0]; const Value eb_36755 = c.fn->held_()[1]; return Value(f4371(c[0], c[1], c[2], ex_36754, eb_36755)); }
// function 112812
Value w4418(const Call& c) { Globals& G = *now_; (void)c;   const double j_37062 = num(c.fn->held_()[0]); const double m3_37063 = num(c.fn->held_()[1]);  Value e_37067 = c[0]; 
return Value(double(i32(num(({ Value t70895 = element(element(G.HEAT_3772, j_37062), e_37067); add(t70895, Value((({ Value t70894 = element(element(G.HEAT_3772, (j_37062 + 1.0)), e_37067); (num(t70894) - num(element(element(G.HEAT_3772, j_37062), e_37067))); }) * m3_37063))); }))) | i32(0.0)));
}
// function 114389
Value w4595(const Call& c) { (void)c;   const double M7_38143 = num(c.fn->held_()[0]); const double X_38136 = num(c.fn->held_()[1]); const double r_38139 = num(c.fn->held_()[2]); const double z_38137 = num(c.fn->held_()[3]); const double b_38140 = num(c.fn->held_()[4]); const Value side7_38138 = c.fn->held_()[5]; const double y_38144 = num(c.fn->held_()[6]); const Value sc_38059 = c.fn->held_()[7]; const Value out10_38063 = c.fn->held_()[8];  Value __38149 = c[0]; Value i_38150 = c[1]; 
double g_38151 = ((num(i_38150) / M7_38143) * 6.2832); double x_38152 = (X_38136 + (r_38139 * std::cos(g_38151))); double v_38153 = (z_38137 + ((b_38140 * std::sin(g_38151)) * (1.0 + (0.16 * std::sin(((g_38151 * 3.0) + X_38136)))))); Value q2_38154 = f4588(x_38152, Value(v_38153), side7_38138, sc_38059, out10_38063);
return listed({({ const Value t72821 = q2_38154; ({ const Value t72822[] = {add(get(q2_38154, NM(197), SITE(45407)), Value(y_38144))}; invoke(t72821, NM(231), SITE(45408), t72822, uint32_t(1)); }); }), Value(Jmod(x_38152, 4000.0)), Value((num(side7_38138) * v_38153))});
}
// flip4 118087
Value f4772(Value p_39088) { 
return listed({Value((-num(element(p_39088, 0.0)))), element(p_39088, 1.0), element(p_39088, 2.0)});
}
Value w4772(const Call& c) { (void)c;  return Value(f4772(c[0])); }
// car2 118599
Value f4858(Value q2_39642) { Globals& G = *now_; 
Value s2_39643 = get(q2_39642, NM(77), SITE(46535)); Value h4_39644 = element(element(s2_39643, (num(lengthOf(s2_39643, SITE(46536))) - 1.0)), 1.0); double w_39645 = num(({ const Value t74951 = global(NM(14), SITE(46537)); ({ Arr* t74952 = array(1); spread(t74952, ({ const Value t74953 = s2_39643; ({ const Value t74954[] = {Value(function(w4859, "", 1, {}, 2))}; invoke(t74953, NM(16), SITE(46538), t74954, uint32_t(1)); }); })); const Value t74952r = invoke(t74951, NM(303), SITE(46539), t74952->a, uint32_t(t74952->n)); keep(t74952); t74952r; }); })); Value low9_39646 = element(element(s2_39643, 0.0), 1.0); Value open11_39647 = get(q2_39642, NM(388), SITE(46540)); Value W9_39648 = ({ const Value t74955 = get(q2_39642, NM(4), SITE(46541)); truthy(t74955) ? t74955 : Value(Jround((2.0 * w_39645))); }); Value near13_39649 = ({ Value t74957 = get(q2_39642, NM(685), SITE(46542)); add(t74957, ({ const Value t74956 = get(q2_39642, NM(1857), SITE(46543)); !t74956.none() ? t74956 : Value(7.0); })); });
return ({ Obj* t74958 = object(11); t74958->put(NM(4), ({ const Value t74959[] = {W9_39648}; call(G.N4_3920, undefined, t74959, uint32_t(1)); })); t74958->put(NM(197), ({ const Value t74960 = get(q2_39642, NM(197), SITE(46544)); truthy(t74960) ? t74960 : h4_39644; })); t74958->put(NM(685), get(q2_39642, NM(685), SITE(46545))); t74958->put(NM(1841), s2_39643); t74958->put(NM(463), ({ const Value t74961 = get(q2_39642, NM(463), SITE(46546)); truthy(t74961) ? t74961 : G.CAR2_3943; })); t74958->put(NM(951), ({ const Value t74962[] = {({ const Value t74967 = get(q2_39642, NM(951), SITE(46547)); truthy(t74967) ? t74967 : add(Value(w_39645), ({ const Value t74966 = ({ Value t74964; t74964 = ({ const Value t74965 = get(q2_39642, NM(824), SITE(46548)); if (t74965.none()) goto L74963; element(t74965, 0.0); }); L74963: t74964; }); !t74966.none() ? t74966 : Value(14.0); })); })}; call(G.N4_3920, undefined, t74962, uint32_t(1)); })); copyInto(t74958, (truthy(get(q2_39642, NM(665), SITE(46549))) ? made(SHAPE(272), {Value(true)}) : Value(object()))); copyInto(t74958, (truthy(get(q2_39642, NM(603), SITE(46551))) ? made(SHAPE(698), {get(q2_39642, NM(603), SITE(46550))}) : Value(object()))); copyInto(t74958, ({ const Value t74968 = get(q2_39642, NM(1639), SITE(46552)); truthy(t74968) ? t74968 : Value(object()); })); t74958->put(NM(582), Value(function(w4860, "rear", 1, {q2_39642, low9_39646, Value(w_39645), near13_39649, s2_39643}, 0))); t74958->put(NM(376), Value(function(w4863, "front", 1, {q2_39642, low9_39646, s2_39643, open11_39647, Value(w_39645), near13_39649}, 0))); Value{t74958}; });
}
// function 136366
Value w4931(const Call& c) { Globals& G = *now_; (void)c;     const Value t76195 = listOf(c[0]); Value t_40029 = element(t76195, 1.0); 
return ({ const Value t76196[] = {Value(toStr(t_40029))}; call(G.widthOf_4299, undefined, t76196, uint32_t(1)); });
}
// h4 136709
Value f4949(double e_40100, Value w_40081, Value side7_40098, Box* i_40094) { Globals& G = *now_; 
return ({ const Value t76280[] = {get(w_40081, NM(131), SITE(47174)), Value(((7900.0 + e_40100) + (less(side7_40098, Value(0.0), 1) ? 40.0 : 0.0))), i_40094->v}; call(G.hash_228, undefined, t76280, uint32_t(3)); });
}
// function 146958
Value w5050(const Call& c) { (void)c;     Value g2_40941 = c[0]; 
return lengthOf(get(g2_40941, NM(1417), SITE(48354)), SITE(48355));
}
// function 156783
Value w5116(const Call& c) { (void)c;   const Value c2_41346 = c.fn->held_()[0]; Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41350 = c.fn->held_()[2]; Box* canHave2_41289 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_41354 = c.fn->held_()[4];  Value f3_41366 = c[0]; 
return ({ const Value t78704 = f5114(f3_41366, canHave2_41289, place9_41354); !truthy(t78704) ? t78704 : Value(!truthy(({ const Value t78702 = get(c2_41346, NM(1976), SITE(48873)); ({ const Value t78703[] = {Value(function(w5117, "", 1, {f3_41366, Value(reinterpret_cast<uint64_t>(FAULTS2_41251), 0), b_41350}, 2))}; invoke(t78702, NM(55), SITE(48874), t78703, uint32_t(1)); }); }))); });
}
// function 157139
Value w5143(const Call& c) { (void)c;   const Value k_41450 = c.fn->held_()[0];  Value e_41457 = c[0]; 
return Value(equal(get(e_41457, NM(158), SITE(49171)), k_41450));
}
// function 158947
Value w5325(const Call& c) { (void)c;   const Value trip4_41988 = c.fn->held_()[0];  Value k2_42021 = c[0]; 
return ({ const Value t80637 = ({ const Value t80636 = get(trip4_41988, NM(1967), SITE(50680)); truthy(t80636) ? t80636 : Value(array()); }); ({ const Value t80638[] = {k2_42021}; invoke(t80637, NM(292), SITE(50681), t80638, uint32_t(1)); }); });
}
// function 159340
Value w5372(const Call& c) { (void)c;   const Value what_42175 = c.fn->held_()[0];  Value x_42188 = c[0]; 
return Value(!equal(get(x_42188, NM(196), SITE(51068)), what_42175));
}
// function 161294
Value w5503(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42568 = c.fn->held_()[0];  Value d_42619 = c[0]; 
return lengthOf(({ const Value t83029[] = {car3_42568, d_42619}; call(G.lastRuns_5048, undefined, t83029, uint32_t(2)); }), SITE(53074));
}
// function 162901
Value w5607(const Call& c) { (void)c;     Value q2_43015 = c[0]; 
return listed({get(q2_43015, NM(49), SITE(53700)), q2_43015});
}
// function 163595
Value w5667(const Call& c) { (void)c;   const Value w_43220 = c.fn->held_()[0]; const Value k_43217 = c.fn->held_()[1]; const Value X_43218 = c.fn->held_()[2]; const Value P15_43215 = c.fn->held_()[3];  Value p2_43247 = c[0]; 
double L3_43248 = (num(w_43220) / num(k_43217));
(void)({ const Value t84434 = p2_43247; ({ const Value t84435[] = {Value(0.0), Value(0.02), Value(L3_43248), Value(0.11), TX(4022)}; invoke(t84434, NM(152), SITE(53982), t84435, uint32_t(5)); }); });
(void)({ const Value t84436 = p2_43247; ({ const Value t84437[] = {Value(0.0), Value(0.0), Value(L3_43248), Value(0.025), TX(4023)}; invoke(t84436, NM(152), SITE(53983), t84437, uint32_t(5)); }); });
(void)({ const Value t84438 = p2_43247; ({ const Value t84439[] = {Value(0.0), Value(0.125), Value(L3_43248), Value(0.02), TX(4024)}; invoke(t84438, NM(152), SITE(53984), t84439, uint32_t(5)); }); });
(void)({ const Value t84440 = p2_43247; ({ const Value t84441[] = {TX(4025), Value((num(({ const Value t84442[] = {Value((num(get(P15_43215, NM(154), SITE(53985))) - 0.2))}; call(X_43218, undefined, t84442, uint32_t(1)); })) / num(k_43217))), Value(0.05), Value(0.055), TX(4026)}; invoke(t84440, NM(147), SITE(53986), t84441, uint32_t(5)); }); });
return undefined;
}
// function 165411
Value w5820(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_43741 = c.fn->held_()[0]; const double L3_43738 = num(c.fn->held_()[1]);   
return ({ const Value t85989[] = {p3_43741, Value(L3_43738), TX(3822)}; call(G.spanner_1718, undefined, t85989, uint32_t(3)); });
}
// function 166615
Value w5910(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43981 = c.fn->held_()[0]; const Value t0_43972 = c.fn->held_()[1]; const Value G17_43967 = c.fn->held_()[2]; const Value c3_43975 = c.fn->held_()[3]; const double hx7_43978 = num(c.fn->held_()[4]); const double hy2_43979 = num(c.fn->held_()[5]); const Value l_43977 = c.fn->held_()[6]; const Value c22_43974 = c.fn->held_()[7]; const Value d_43965 = c.fn->held_()[8];  Value p_43983 = c[0]; 
if (less(t_43981, add(t0_43972, Value(0.8)), 0)) {
(void)({ const Value t86685[] = {p_43983, G17_43967}; call(G.wiper_5444, undefined, t86685, uint32_t(2)); });
}
if (truthy(({ const Value t86686[] = {t_43981, add(t0_43972, Value(0.9)), c3_43975}; call(G.on6_5426, undefined, t86686, uint32_t(3)); }))) {
(void)({ const Value t86687 = p_43983; ({ const Value t86688[] = {Value(hx7_43978), Value(hy2_43979), Value(function(w5911, "", 1, {l_43977}, 2))}; invoke(t86687, NM(447), SITE(55156), t86688, uint32_t(3)); }); });
}
if (truthy(({ const Value t86690 = ({ const Value t86689[] = {t_43981, c22_43974, c3_43975}; call(G.on6_5426, undefined, t86689, uint32_t(3)); }); !truthy(t86690) ? t86690 : Value(!equal(get(d_43965, NM(158), SITE(55157)), TX(2629))); }))) {
if (equal(get(d_43965, NM(158), SITE(55158)), TX(1339))) { (void)({ const Value t86691[] = {p_43983, get(G17_43967, NM(154), SITE(55159)), Value(1.3)}; call(G.backseat_5455, undefined, t86691, uint32_t(3)); });
 } else { (void)({ const Value t86692[] = {p_43983, get(G17_43967, NM(154), SITE(55160)), Value(1.3), Value(equal(get(d_43965, NM(158), SITE(55161)), TX(4435)))}; call(G.onseat_5454, undefined, t86692, uint32_t(4)); });
 }
}
return undefined;
}
// fx 166676
Value w5916(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43997 = c.fn->held_()[0]; const double dead2_43992 = num(c.fn->held_()[1]); const Value G17_43990 = c.fn->held_()[2]; const Value d_43988 = c.fn->held_()[3]; const Value bad_44000 = c.fn->held_()[4];  Value x_44004 = c[0]; Value V4_44005 = c[1]; 
if ((less(t_43997, Value(0.7), 1) && less(t_43997, Value((dead2_43992 + 2.0)), 0))) {
(void)({ const Value t86716[] = {x_44004, V4_44005, G17_43990, get(d_43988, NM(135), SITE(55171)), t_43997, Value(6.0), (truthy(bad_44000) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t86718 = (truthy(bad_44000) ? 0.7 : 0.34); (t86718 * (1.0 - num(({ const Value t86717[] = {t_43997, Value(dead2_43992), Value((dead2_43992 + 2.0))}; call(G.S19_5425, undefined, t86717, uint32_t(3)); })))); }))}; call(G.hazy_5441, undefined, t86716, uint32_t(8)); });
}
return undefined;
}
// fx 166768
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44088 = c.fn->held_()[0]; const double dies_44081 = num(c.fn->held_()[1]); const Value G17_44079 = c.fn->held_()[2]; const Value d_44077 = c.fn->held_()[3]; const double len2_44082 = num(c.fn->held_()[4]);  Value x_44100 = c[0]; Value V4_44101 = c[1]; 
if ((less(t_44088, Value(0.7), 1) && less(t_44088, Value((dies_44081 + 1.5)), 0))) {
(void)({ const Value t86839[] = {x_44100, V4_44101, G17_44079, get(d_44077, NM(135), SITE(55268)), t_44088, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t86840[] = {t_44088, Value(dies_44081), Value((dies_44081 + 1.5))}; call(G.S19_5425, undefined, t86840, uint32_t(3)); })))))}; call(G.hazy_5441, undefined, t86839, uint32_t(8)); });
}
if (less(t_44088, Value(2.6), 1)) {
(void)({ const Value t86841[] = {x_44100, V4_44101, G17_44079, t_44088, Value(({ double t86844 = (0.55 * num(({ const Value t86842[] = {t_44088, Value(2.6), Value(5.0)}; call(G.S19_5425, undefined, t86842, uint32_t(3)); }))); (t86844 * (1.0 - (0.8 * num(({ const Value t86843[] = {t_44088, Value((dies_44081 + 2.0)), Value(len2_44082)}; call(G.S19_5425, undefined, t86843, uint32_t(3)); }))))); }))}; call(G.fumes2_5458, undefined, t86841, uint32_t(5)); });
}
return undefined;
}
// function 166771
Value w5946(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44088 = c.fn->held_()[0]; const Value X_44080 = c.fn->held_()[1];  Value p_44102 = c[0]; 
if (less(t_44088, Value(12.0), 1)) {
(void)({ const Value t86845[] = {p_44102, Value(((num(X_44080) - 0.3) - 0.27)), Value((less(t_44088, Value(14.4), 1) ? 1.12 : 1.32)), t_44088}; call(G.baked_5459, undefined, t86845, uint32_t(4)); });
}
return undefined;
}
// fx 166798
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44135 = truthy(c.fn->held_()[0]); const Value G17_44126 = c.fn->held_()[1]; const Value d_44124 = c.fn->held_()[2]; const Value t_44134 = c.fn->held_()[3]; const double t1_44129 = num(c.fn->held_()[4]); const double x02_44131 = num(c.fn->held_()[5]);  Value x_44145 = c[0]; Value V4_44146 = c[1]; 
if (run9_44135) {
(void)({ const Value t86887[] = {x_44145, V4_44146, G17_44126, get(d_44124, NM(135), SITE(55299)), t_44134, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5441, undefined, t86887, uint32_t(8)); });
}
if (truthy(({ const Value t86888[] = {t_44134, Value(t1_44129), Value((t1_44129 + 0.4))}; call(G.on6_5426, undefined, t86888, uint32_t(3)); }))) {
(void)({ const Value t86889[] = {x_44145, ({ const Value t86890 = V4_44146; ({ const Value t86891[] = {Value(x02_44131)}; invoke(t86890, NM(108), SITE(55300), t86891, uint32_t(1)); }); }), Value(({ Value t86892 = get(V4_44146, NM(8), SITE(55301)); (num(t86892) - (0.05 * num(get(V4_44146, NM(158), SITE(55302))))); })), get(V4_44146, NM(158), SITE(55303)), t_44134, Value(12.0), Value(0.5)}; call(G.sparks2_5245, undefined, t86889, uint32_t(7)); });
}
if (truthy(({ const Value t86893[] = {t_44134, Value((t1_44129 - 0.05)), Value((t1_44129 + 1.1))}; call(G.on6_5426, undefined, t86893, uint32_t(3)); }))) {
{
double q2_44147 = (((num(t_44134) - t1_44129) + 0.05) / 1.15);
(void)({ Value t86897 = ({ const Value t86894 = V4_44146; ({ const Value t86895[] = {Value(x02_44131)}; invoke(t86894, NM(108), SITE(55304), t86895, uint32_t(1)); }); }); double t86898 = ({ Value t86896 = get(V4_44146, NM(8), SITE(55305)); (num(t86896) - (0.1 * num(get(V4_44146, NM(158), SITE(55306))))); }); double t86899 = ((0.5 + q2_44147) * num(get(V4_44146, NM(158), SITE(55307)))); double t86900 = ((0.12 + (0.2 * q2_44147)) * num(get(V4_44146, NM(158), SITE(55308)))); f1813(x_44145, t86897, Value(t86898), Value(t86899), Value(t86900), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_44147)))); });
}
}
return undefined;
}
// build8 167618
Value f6154(Value id_44867, Value c2_44868) { Globals& G = *now_; 
Value b_44869 = (truthy(get(c2_44868, NM(360), SITE(56118))) ? ({ const Value t88189[] = {f6157(id_44867, c2_44868)}; call(G.half4_5499, undefined, t88189, uint32_t(1)); }) : f6157(id_44867, c2_44868)); Value a2_44870 = (equal(get(c2_44868, NM(936), SITE(56121)), TX(2925)) ? ({ Obj* t88190 = object(2); copyInto(t88190, b_44869); t88190->put(NM(261), ({ const Value t88191 = get(b_44869, NM(261), SITE(56119)); ({ const Value t88192[] = {Value(function(w6155, "", 1, {}, 2))}; invoke(t88191, NM(52), SITE(56120), t88192, uint32_t(1)); }); })); Value{t88190}; }) : b_44869); Value q2_44871 = ({ const Value t88197 = ({ const Value t88193 = get(get(c2_44868, NM(441), SITE(56122)), NM(87), SITE(56123)); truthy(t88193) ? t88193 : Value((equal(get(get(c2_44868, NM(441), SITE(56124)), NM(56), SITE(56125)), TX(1339)) && equal(id_44867, TX(1165)))); }); !truthy(t88197) ? t88197 : ({ Value t88195; t88195 = ({ const Value t88196 = element(G.FITS_5501, id_44867); if (t88196.none()) goto L88194; element(t88196, get(c2_44868, NM(936), SITE(56126))); }); L88194: t88195; }); });
return (truthy(q2_44871) ? ({ Obj* t88198 = object(2); copyInto(t88198, a2_44870); t88198->put(NM(261), ({ const Value t88199 = get(a2_44870, NM(261), SITE(56127)); ({ const Value t88200[] = {Value(function(w6156, "", 1, {id_44867, q2_44871}, 2))}; invoke(t88199, NM(16), SITE(56128), t88200, uint32_t(1)); }); })); Value{t88198}; }) : a2_44870);
}
// go4 168627
Value f6177(double wait_44987, Value id_44981, Value st4_44980, Value q2_44982) { Globals& G = *now_; 
Value len2_44988 = ({ const Value t88384 = G.voice2_5531; ({ const Value t88385[] = {id_44981, made(SHAPE(1044), {get(st4_44980, NM(435), SITE(56231)), Value(wait_44987), (truthy(({ const Value t88389 = regex(TX(4582), ""); ({ const Value t88390[] = {get(q2_44982, NM(936), SITE(56235))}; invoke(t88389, NM(225), SITE(56236), t88390, uint32_t(1)); }); })) ? get(q2_44982, NM(936), SITE(56232)) : ({ Value t88387; t88387 = ({ const Value t88388 = get(st4_44980, NM(182), SITE(56233)); if (t88388.none()) goto L88386; get(t88388, NM(937), SITE(56234)); }); L88386: t88387; }))})}; invoke(t88384, NM(994), SITE(56237), t88385, uint32_t(2)); }); });
if (truthy(len2_44988)) {
{
(void)(G.until_5532 = add(add(call(G.clock3_5534, undefined, nullptr, uint32_t(0)), Value(wait_44987)), len2_44988));
(void)({ const double t88392 = ({ Value t88391 = get(q2_44982, NM(77), SITE(56238)); Jmax(num(t88391), num(add(len2_44988, Value(0.5)))); }); set(q2_44982, NM(77), Value(t88392), SITE(56239)); t88392; });
}
}
return undefined;
}
// byPlace 178152
Value f6308(Value list5_45548, Value more7_45549) { Globals& G = *now_; 
Value all6_45550 = Value(array()); Value l_45551 = ({ const Value t89537[] = {list5_45548}; call(G.inPlay_4644, undefined, t89537, uint32_t(1)); });
for (Walk t89538(({ Arr* t89539 = array(2); spread(t89539, list5_45548); spread(t89539, more7_45549); Value{t89539}; })); t89538.next();) { Value c2_45552 = t89538.now();
(void)({ const Value t89540 = c2_45552; put(all6_45550, get(c2_45552, NM(135), SITE(57144)), t89540); t89540; });
}
(void)({ Value t89542 = get(global(NM(2360), SITE(57145)), NM(2361), SITE(57146)); ({ const Value t89541 = Value(function(w6309, "", 0, {l_45551}, 2)); put(all6_45550, t89542, t89541); t89541; }); });
(void)({ const Value t89543 = Value(function(w6310, "", 1, {list5_45548}, 2)); set(all6_45550, NM(370), t89543, SITE(57147)); t89543; });
return all6_45550;
}
// tryOut 178476
Value f6330() { Globals& G = *now_; 
(void)f6329(undefined);
if (truthy(({ const bool t89775 = (!truthy(get(G.S36_5921, NM(2392), SITE(57453))) || !truthy(get(G.S36_5921, NM(2393), SITE(57454)))); t89775 ? Value(t89775) : get(G.S36_5921, NM(1834), SITE(57455)); }))) {
return undefined;
}
Value t0_45598 = ({ const Value t89776 = global(NM(1058), SITE(57456)); invoke(t89776, NM(966), SITE(57457), nullptr, uint32_t(0)); });
Box* ran2_45599 = box(Value(0.0)); Box* key7_45600 = box(Value(false));
(void)({ const Value t89777 = G.host3_5902; ({ const Value t89778[] = {TX(2715), made(SHAPE(67), {Value(true)})}; invoke(t89777, NM(2374), SITE(57458), t89778, uint32_t(2)); }); });
(void)({ const Value t89779 = G.host3_5902; ({ const Value t89780[] = {TX(2777), made(SHAPE(1094), {Value(72.0), Value(0.0)})}; invoke(t89779, NM(2374), SITE(57459), t89780, uint32_t(2)); }); });
(void)(G.trial_5950 = ({ const Value t89781[] = {Value(function(w6331, "", 0, {t0_45598, Value(reinterpret_cast<uint64_t>(ran2_45599), 0), Value(reinterpret_cast<uint64_t>(key7_45600), 0)}, 2)), Value(60.0)}; call(global(NM(2394), SITE(57460)), undefined, t89781, uint32_t(2)); }));
return undefined;
}
// berth 665
Value w6500(const Call& c) { Globals& G = *now_; (void)c;     Value w_46097 = c[0]; 
return ((!truthy(get(G.low_60, NM(2421), SITE(59971))) || !truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))) ? ({ const Value t92078[] = {w_46097}; call(G.flanks_74, undefined, t92078, uint32_t(1)); }) : (truthy(call(G.eights_72, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_71 + 3.0)), Value((({ double t92079 = (num(w_46097) - num(call(G.eights_72, undefined, nullptr, uint32_t(0)))); (t92079 + G.COL_71); }) + 3.0))}) : (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t92080 = !truthy(get(G.EYE_77, NM(1834), SITE(59969))); !t92080 ? Value(t92080) : get(G.HUD_63, NM(233), SITE(59970)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_69, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_69, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_77, NM(1834), SITE(59968))) ? Value(14.0) : add(call(G.slim_69, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t92081[] = {Value((num(w_46097) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92081, uint32_t(3)); }), Value(0.0)}))));
}
// cut3 1834
Value f6626(Value X_46812, double y_46813, double w_46814, double h4_46815, double c2_46816) { 
return listed({Value(((num(X_46812) - (w_46814 / 2.0)) + c2_46816)), Value((y_46813 - (h4_46815 / 2.0))), Value((num(add(X_46812, Value((w_46814 / 2.0)))) - c2_46816)), Value((y_46813 - (h4_46815 / 2.0))), add(X_46812, Value((w_46814 / 2.0))), Value(((y_46813 - (h4_46815 / 2.0)) + c2_46816)), add(X_46812, Value((w_46814 / 2.0))), Value(((y_46813 + (h4_46815 / 2.0)) - c2_46816)), Value((num(add(X_46812, Value((w_46814 / 2.0)))) - c2_46816)), Value((y_46813 + (h4_46815 / 2.0))), Value(((num(X_46812) - (w_46814 / 2.0)) + c2_46816)), Value((y_46813 + (h4_46815 / 2.0))), Value((num(X_46812) - (w_46814 / 2.0))), Value(((y_46813 + (h4_46815 / 2.0)) - c2_46816)), Value((num(X_46812) - (w_46814 / 2.0))), Value(((y_46813 - (h4_46815 / 2.0)) + c2_46816))});
}
// rect 4143
Value w6787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_47952 = c[0]; Value t_47953 = c[1]; Value w_47954 = c[2]; Value h4_47955 = c[3]; Value c2_47956 = c[4]; 
(void)({ const Value t96296 = c2_47956; set(get(self, NM(7), SITE(62641)), NM(25), t96296, SITE(62642)); t96296; });
(void)({ const Value t96297 = get(self, NM(7), SITE(62643)); ({ const Value t96298[] = {l_47952, t_47953, w_47954, h4_47955}; invoke(t96297, NM(44), SITE(62644), t96298, uint32_t(4)); }); });
return undefined;
}
// steel 4205
Value w6796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47993 = c[0]; Value py2_47994 = c[1]; Value r_47995 = c[2]; 
if (truthy(get(self, NM(341), SITE(62687)))) {
return TX(5483);
}
Value g_47996 = ({ const Value t96354 = get(self, NM(7), SITE(62688)); ({ const Value t96355[] = {px3_47993, Value((num(py2_47994) - num(r_47995))), px3_47993, add(py2_47994, r_47995)}; invoke(t96354, NM(280), SITE(62689), t96355, uint32_t(4)); }); });
(void)({ const Value t96356 = listed({listed({Value(0.0), TX(5425)}), listed({Value(0.5), TX(242)}), listed({Value(1.0), TX(4151)})}); ({ const Value t96357[] = {Value(function(w6797, "", 1, {g_47996}, 2))}; invoke(t96356, NM(21), SITE(62690), t96357, uint32_t(1)); }); });
return g_47996;
}
// D10 5649
Value f6931(double r_48726, Value c2_48727, Value e_48728, Value x_48722) { Globals& G = *now_; 
(void)({ const Value t98569 = x_48722; invoke(t98569, NM(174), SITE(64084), nullptr, uint32_t(0)); });
(void)({ const Value t98570 = x_48722; ({ const Value t98571[] = {Value(0.0), Value(22.0), Value(r_48726), Value((G.PI_98 * 1.02)), Value((G.PI_98 * 1.98))}; invoke(t98570, NM(190), SITE(64085), t98571, uint32_t(5)); }); });
(void)({ const Value t98572 = x_48722; ({ const Value t98573[] = {Value(r_48726), Value(74.0), Value((r_48726 - 20.0)), Value(74.0), Value(12.0)}; invoke(t98572, NM(2588), SITE(64086), t98573, uint32_t(5)); }); });
(void)({ const Value t98574 = x_48722; ({ const Value t98575[] = {Value(((-r_48726) + 20.0)), Value(74.0)}; invoke(t98574, NM(180), SITE(64087), t98575, uint32_t(2)); }); });
(void)({ const Value t98576 = x_48722; ({ const Value t98577[] = {Value((-r_48726)), Value(74.0), Value((-r_48726)), Value(30.0), Value(12.0)}; invoke(t98576, NM(2588), SITE(64088), t98577, uint32_t(5)); }); });
(void)({ const Value t98578 = x_48722; invoke(t98578, NM(179), SITE(64089), nullptr, uint32_t(0)); });
(void)({ const Value t98579 = c2_48727; set(x_48722, NM(25), t98579, SITE(64090)); t98579; });
(void)({ const Value t98580 = x_48722; invoke(t98580, NM(176), SITE(64091), nullptr, uint32_t(0)); });
if (truthy(e_48728)) {
{
(void)({ const Value t98581 = e_48728; set(x_48722, NM(173), t98581, SITE(64092)); t98581; });
(void)({ const double t98582 = 1.4; set(x_48722, NM(177), Value(t98582), SITE(64093)); t98582; });
(void)({ const Value t98583 = x_48722; invoke(t98583, NM(178), SITE(64094), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pos 5973
Value w6972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48879 = c[0]; Value r_48880 = c[1]; 
Value f3_48881 = ({ const Value t99008[] = {Value((num(r_48880) / num(get(S37_48879, NM(303), SITE(64374)))))}; call(G.clamp2_100, undefined, t99008, uint32_t(1)); }); const Value t99011 = listOf(({ const Value t99009 = self; ({ const Value t99010[] = {Value((-1.0)), f3_48881}; invoke(t99009, NM(663), SITE(64375), t99010, uint32_t(2)); }); })); Value x_48882 = element(t99011, 0.0); Value y_48883 = element(t99011, 1.0);
return listed({add(add(x_48882, Value((num(({ const Value t99012[] = {Value(20.0), Value(9.0), f3_48881}; call(G.mix_102, undefined, t99012, uint32_t(3)); })) / 2.0))), Value(3.0)), y_48883, Value(1.0), Value(0.0)});
}
// pos 6128
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48956 = c[0]; Value r_48957 = c[1]; 
return listed({({ const Value t99230 = self; ({ const Value t99231[] = {({ const Value t99232[] = {Value((num(r_48957) / num(get(S37_48956, NM(303), SITE(64533)))))}; call(G.clamp2_100, undefined, t99232, uint32_t(1)); })}; invoke(t99230, NM(108), SITE(64534), t99231, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// function 6399
Value w7022(const Call& c) { (void)c;   const Value p_49073 = c.fn->held_()[0]; const Value x_49079 = c.fn->held_()[1]; const Value v_49076 = c.fn->held_()[2]; const Value f3_49080 = c.fn->held_()[3];  Value i_49081 = c[0]; Value q2_49082 = c[1]; 
return ({ const Value t99624 = p_49073; ({ const Value t99625[] = {add(x_49079, Value((num(i_49081) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t99627 = get(v_49076, NM(225), SITE(64798)); truthy(t99627) ? t99627 : ({ const Value t99626 = get(v_49076, NM(126), SITE(64799)); !truthy(t99626) ? t99626 : Value(less(q2_49082, f3_49080, 0)); }); })) ? TX(6350) : TX(6354))}; invoke(t99624, NM(229), SITE(64800), t99625, uint32_t(5)); }); });
}
// ink 6630
Value w7039(const Call& c) { (void)c;   const Value t_49151 = c.fn->held_()[0];  Value a2_49207 = c[0]; Value b_49208 = c[1]; 
return (truthy(get(t_49151, NM(2443), SITE(65182))) ? b_49208 : a2_49207);
}
// on 7195
Value w7104(const Call& c) { Globals& G = *now_; (void)c;     Value p_49505 = c[0]; Value v_49506 = c[1]; Value t_49507 = c[2]; 
Value I2_49508 = TX(6420); double n3_49510 = 38.0;
{ double i_49512 = 0.0;
for (; (i_49512 < n3_49510); (i_49512 = (i_49512 + 1.0))) {
(void)({ const Value t100505[] = {p_49505, Value(0.0), Value(4.2), Value((({ double t100507 = (i_49512 / n3_49510); (t100507 >= ({ Value t100506 = get(v_49506, NM(1126), SITE(65694)); (num(t100506) / num(get(v_49506, NM(303), SITE(65695)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7105((i_49512 / n3_49510)), Value(0.012)), Value((num(f7105(((i_49512 + 1.0) / n3_49510))) - 0.012)), (({ double t100509 = (i_49512 / n3_49510); (t100509 < ({ Value t100508 = get(v_49506, NM(0), SITE(65696)); (num(t100508) / num(get(v_49506, NM(303), SITE(65697)))); })); }) ? I2_49508 : TX(6421))}; call(G.wedge_181, undefined, t100505, uint32_t(8)); });
} }
{ double i_49513 = 0.0;
for (; ({ double t100511 = i_49513; (t100511 <= (num(get(v_49506, NM(303), SITE(65698))) / 1000.0)); }); (void)(i_49513 = (i_49513 + 2.0))) {
{
Value g_49514 = f7105(({ double t100512 = (i_49513 * 1000.0); (t100512 / num(get(v_49506, NM(303), SITE(65699)))); }));
(void)({ const Value t100513 = p_49505; ({ const Value t100514[] = {Value(i_49513), Value((std::cos(num(g_49514)) * 5.9)), Value((3.8 + (std::sin(num(g_49514)) * 5.7))), Value(1.1), I2_49508}; invoke(t100513, NM(2495), SITE(65700), t100514, uint32_t(5)); }); });
}
} }
(void)({ const Value t100515 = p_49505; ({ const Value t100516[] = {get(v_49506, NM(927), SITE(65701)), Value(0.0), Value(1.4), Value(2.4), I2_49508, Value(0.0), made(SHAPE(1225), {Value(0.06)})}; invoke(t100515, NM(2573), SITE(65702), t100516, uint32_t(7)); }); });
(void)({ const Value t100517 = p_49505; ({ const Value t100518[] = {get(G.U_21, NM(140), SITE(65703)), Value(0.0), Value(3.6), Value(1.05), I2_49508}; invoke(t100517, NM(2610), SITE(65704), t100518, uint32_t(5)); }); });
(void)({ const Value t100519 = p_49505; ({ const Value t100520[] = {TX(5660), Value((-8.8)), Value((-4.6)), Value(1.5), I2_49508}; invoke(t100519, NM(1528), SITE(65705), t100520, uint32_t(5)); }); });
(void)({ const Value t100521 = p_49505; ({ const Value t100522[] = {Value(Jround(num(get(v_49506, NM(1497), SITE(65706))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_49508, Value(0.0)}; invoke(t100521, NM(2573), SITE(65707), t100522, uint32_t(6)); }); });
(void)({ const Value t100523 = p_49505; ({ const Value t100524[] = {TX(5661), Value(6.0), Value((-4.6)), Value(1.5), I2_49508}; invoke(t100523, NM(1528), SITE(65708), t100524, uint32_t(5)); }); });
(void)({ const Value t100525 = p_49505; ({ const Value t100526[] = {Value(Jround(num(get(v_49506, NM(2379), SITE(65709))))), Value(8.6), Value((-4.6)), Value(1.3), I2_49508, Value(0.0)}; invoke(t100525, NM(2573), SITE(65710), t100526, uint32_t(6)); }); });
return undefined;
}
// function 7218
Value w7107(const Call& c) { Globals& G = *now_; (void)c;   const Value v_49516 = c.fn->held_()[0]; const Value p_49515 = c.fn->held_()[1];  const Value t100531 = listOf(c[0]); Value n3_49518 = element(t100531, 0.0); Value f3_49519 = element(t100531, 1.0); Value i_49520 = c[1]; 
bool hot3_49521 = ((equal(i_49520, Value(2.0)) && less(get(v_49516, NM(1497), SITE(65715)), Value(112.0), 1)) || (equal(i_49520, Value(1.0)) && less(get(v_49516, NM(2379), SITE(65716)), Value(135.0), 1)));
(void)({ const Value t100532 = p_49515; ({ const Value t100533[] = {n3_49518, Value((-7.4)), Value(((-2.6) + (num(i_49520) * 2.6))), Value(1.1), TX(6422), TX(12)}; invoke(t100532, NM(2610), SITE(65717), t100533, uint32_t(6)); }); });
(void)({ const Value t100534[] = {p_49515, Value((-0.8)), Value(((-3.0) + (num(i_49520) * 2.6))), Value(8.2), Value(0.9), f3_49519, (hot3_49521 ? TX(6389) : element(listed({TX(6423), TX(6424), TX(6425)}), i_49520))}; call(G.bar_178, undefined, t100534, uint32_t(7)); });
return undefined;
}
// on 7247
Value w7109(const Call& c) { Globals& G = *now_; (void)c;     Value p_49524 = c[0]; Value v_49525 = c[1]; 
(void)({ const Value t100541[] = {p_49524, v_49525, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4114), TX(6409), Value(2.9)}; call(G.TEMPS_180, undefined, t100541, uint32_t(8)); });
return undefined;
}
// function 7435
Value w7131(const Call& c) { (void)c;     Value c2_49588 = c[0]; 
return element(c2_49588, 2.0);
}
// function 10139
Value w7403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50838 = c.fn->held_()[0]; const Value G17_50839 = c.fn->held_()[1]; const Value world_50837 = c.fn->held_()[2]; const Value key7_50841 = c.fn->held_()[3]; const Value n3_50840 = c.fn->held_()[4];  Value __50843 = c[0]; Value e_50844 = c[1]; 
double a2_50845 = std::ceil((num(add(get(t_50838, NM(77), SITE(68207)), Value(170.0))) / num(G17_50839))); double b_50846 = std::floor(((num(get(t_50838, NM(75), SITE(68208))) - 190.0) / num(G17_50839)));
return Value(std::floor((a2_50845 + (((b_50846 - a2_50845) * num(({ Value t103385 = add(e_50844, Value(0.2)); add(t103385, Value((0.6 * num(({ const Value t103384[] = {get(world_50837, NM(131), SITE(68209)), add(Value(1990.0), e_50844), key7_50841, Value(double(i32(num(get(t_50838, NM(77), SITE(68210)))) | i32(0.0)))}; call(G.hash_228, undefined, t103384, uint32_t(4)); }))))); }))) / num(n3_50840)))));
}
// townAt 10144
Value w7404(const Call& c) { (void)c;     Value K_50847 = c[0]; Value X_50848 = c[1]; 
return ({ const Value t103386 = get(K_50847, NM(212), SITE(68211)); ({ const Value t103387[] = {Value(function(w7405, "", 1, {X_50848}, 2))}; invoke(t103386, NM(370), SITE(68212), t103387, uint32_t(1)); }); });
}
// accentOf 13503
Value w7650(const Call& c) { Globals& G = *now_; (void)c;     Value w_52092 = c[0]; Value i_52093 = c[1]; Value l_52094 = c[2]; 
return ({ const Value t106294 = ({ const Value t106288[] = {({ const Value t106289[] = {get(get(w_52092, NM(78), SITE(70156)), NM(49), SITE(70157)), i_52093}; call(G.kindOf_603, undefined, t106289, uint32_t(2)); }), i_52093}; call(G.ownColour_587, undefined, t106288, uint32_t(2)); }); truthy(t106294) ? t106294 : (equal(({ const Value t106293[] = {get(get(w_52092, NM(78), SITE(70160)), NM(49), SITE(70161)), i_52093}; call(G.kindOf_603, undefined, t106293, uint32_t(2)); }), TX(137)) ? G.LARK_576 : (truthy(({ const Value t106292[] = {w_52092, i_52093}; call(G.inIndia_612, undefined, t106292, uint32_t(2)); })) ? element(G.INDIA_611, 0.0) : element(l_52094, ({ Value t106291 = ({ const Value t106290 = get(i_52093, NM(131), SITE(70158)); truthy(t106290) ? t106290 : Value(0.0); }); Jmod(num(t106291), num(lengthOf(l_52094, SITE(70159)))); })))); });
}
// function 13518
Value w7666(const Call& c) { Globals& G = *now_; (void)c;     Value x_52111 = c[0]; 
return ({ Value t106330 = get(G.PLANE_605, NM(900), SITE(70181)); add(t106330, ({ const Value t106328 = G.PLANE_605; ({ const Value t106329[] = {x_52111}; invoke(t106328, NM(1028), SITE(70182), t106329, uint32_t(1)); }); })); });
}
// fruit 17318
Value w7955(const Call& c) { (void)c;     Value kind3_54094 = c[0]; 
return Value(function(w7956, "", 3, {kind3_54094}, 2));
}
// function 18098
Value w8017(const Call& c) { (void)c;     Value R4_54443 = c[0]; 
return Value((truthy(get(R4_54443, NM(391), SITE(74543))) ? 1.0 : 0.0));
}
// species 18343
Value w8040(const Call& c) { (void)c;     Value r_54493 = c[0]; 
return (less(r_54493, Value(0.55), 0) ? listed({TX(109), Value(12.0), Value(22.0)}) : (less(r_54493, Value(0.85), 0) ? listed({TX(86), Value(9.0), Value(17.0)}) : listed({TX(92), Value(1.5), Value(3.0)})));
}
// function 19152
Value w8102(const Call& c) { (void)c;     Value a2_54847 = c[0]; 
return listed({listed({a2_54847, Value(2.9)}), listed({a2_54847, Value(3.9)})});
}
// at2 20591
Value w8167(const Call& c) { (void)c;     Value C6_55137 = c[0]; Value u_55138 = c[1]; 
const Value t114590 = listOf(get(C6_55137, NM(154), SITE(75500))); Value c42_55139 = element(t114590, 0.0); Value c5_55140 = element(t114590, 1.0); Value c6_55141 = element(t114590, 2.0); Value c7_55142 = element(t114590, 3.0); Value T5_55143 = get(C6_55137, NM(550), SITE(75501));
return listed({Value((num(u_55138) * num(({ Value t114593 = get(C6_55137, NM(182), SITE(75502)); add(t114593, Value((num(u_55138) * ({ double t114592 = (num(get(C6_55137, NM(120), SITE(75503))) / 2.0); (t114592 + (num(u_55138) * ({ double t114591 = (num(get(C6_55137, NM(371), SITE(75504))) / 6.0); (t114591 + (num(u_55138) * num(add(c42_55139, Value((num(u_55138) * num(add(c5_55140, Value((num(u_55138) * num(add(c6_55141, Value((num(u_55138) * num(c7_55142))))))))))))))); }))); })))); })))), Value((num(({ Value t114599 = get(C6_55137, NM(182), SITE(75505)); add(t114599, Value((num(u_55138) * num(({ Value t114598 = get(C6_55137, NM(120), SITE(75506)); add(t114598, Value((num(u_55138) * ({ double t114597 = (num(get(C6_55137, NM(371), SITE(75507))) / 2.0); (t114597 + (num(u_55138) * ({ double t114596 = (4.0 * num(c42_55139)); (t114596 + (num(u_55138) * ({ double t114595 = (5.0 * num(c5_55140)); (t114595 + (num(u_55138) * ({ double t114594 = (6.0 * num(c6_55141)); (t114594 + ((num(u_55138) * 7.0) * num(c7_55142))); }))); }))); }))); })))); }))))); })) / num(T5_55143))), Value(((num(({ Value t114604 = get(C6_55137, NM(120), SITE(75508)); add(t114604, Value((num(u_55138) * num(({ Value t114603 = get(C6_55137, NM(371), SITE(75509)); add(t114603, Value((num(u_55138) * ({ double t114602 = (12.0 * num(c42_55139)); (t114602 + (num(u_55138) * ({ double t114601 = (20.0 * num(c5_55140)); (t114601 + (num(u_55138) * ({ double t114600 = (30.0 * num(c6_55141)); (t114600 + ((num(u_55138) * 42.0) * num(c7_55142))); }))); }))); })))); }))))); })) / num(T5_55143)) / num(T5_55143))), Value((((num(({ Value t114608 = get(C6_55137, NM(371), SITE(75510)); add(t114608, Value((num(u_55138) * ({ double t114607 = (24.0 * num(c42_55139)); (t114607 + (num(u_55138) * ({ double t114606 = (60.0 * num(c5_55140)); (t114606 + (num(u_55138) * ({ double t114605 = (120.0 * num(c6_55141)); (t114605 + ((num(u_55138) * 210.0) * num(c7_55142))); }))); }))); })))); })) / num(T5_55143)) / num(T5_55143)) / num(T5_55143)))});
}
// line2 20765
Value w8173(const Call& c) { (void)c;     Value c2_55157 = c[0]; Value p_55158 = c[1]; 
(void)({ const Value t114623 = c2_55157; invoke(t114623, NM(174), SITE(75518), nullptr, uint32_t(0)); });
(void)({ const Value t114624 = p_55158; ({ const Value t114625[] = {Value(function(w8174, "", 2, {c2_55157}, 2))}; invoke(t114624, NM(21), SITE(75519), t114625, uint32_t(1)); }); });
return undefined;
}
// fresh 22433
Value w8251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115194 = null; set(self, NM(1834), t115194, SITE(76027)); t115194; });
(void)({ const bool t115195 = false; set(self, NM(2774), Value(t115195), SITE(76028)); t115195; });
(void)({ const Value t115196 = null; set(self, NM(2773), t115196, SITE(76029)); t115196; });
(void)({ const Value t115197 = null; set(self, NM(2052), t115197, SITE(76030)); t115197; });
(void)({ const bool t115198 = false; set(self, NM(2775), Value(t115198), SITE(76031)); t115198; });
(void)({ const bool t115199 = false; set(self, NM(2433), Value(t115199), SITE(76032)); t115199; });
(void)({ const Value t115200 = null; set(self, NM(2776), t115200, SITE(76033)); t115200; });
(void)({ const double t115201 = 0.0; set(self, NM(551), Value(t115201), SITE(76034)); t115201; });
return undefined;
}
// function 22624
Value w8269(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_55478 = c.fn->held_()[0]; const Value e_55477 = c.fn->held_()[1]; const Value S37_55476 = c.fn->held_()[2];  Value o_55502 = c[0]; 
(void)({ const Value t115530 = self; ({ const Value t115531[] = {o_55502, k0_55478, e_55477, S37_55476}; invoke(t115530, NM(1469), SITE(76357), t115531, uint32_t(4)); }); });
(void)({ const Value t115532 = TX(6733); set(o_55502, NM(630), t115532, SITE(76358)); t115532; });
(void)({ const bool t115533 = true; set(o_55502, NM(2753), Value(t115533), SITE(76359)); t115533; });
return undefined;
}
// far7 24914
double f8494(Value x_56699, Value o_56682) { 
return ({ double t118742 = std::fabs(({ Value t118740 = get(x_56699, NM(77), SITE(79696)); (num(t118740) - num(get(o_56682, NM(77), SITE(79697)))); })); (t118742 - (num(({ Value t118741 = get(x_56699, NM(58), SITE(79698)); add(t118741, get(o_56682, NM(58), SITE(79699))); })) / 2.0)); });
}
// trundle 26339
Value w8653(const Call& c) { Globals& G = *now_; (void)c;     Value t_57220 = c[0]; 
return made(SHAPE(1421), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t120435[] = {Value((num(t_57220) * 6.0))}; call(G.sin2_1006, undefined, t120435, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// function 30839
Value w8797(const Call& c) { (void)c;   const Value v_57802 = c.fn->held_()[0];  Value i_57803 = c[0]; 
return ({ const Value t121503[] = {({ const Value t121504 = v_57802; ({ const Value t121505[] = {i_57803, add(i_57803, Value(2.0))}; invoke(t121504, NM(226), SITE(82182), t121505, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(82181)), undefined, t121503, uint32_t(2)); });
}
// clamp5 30845
Value w8800(const Call& c) { (void)c;     Value x_57808 = c[0]; Value t121524 = c[1]; if (t121524.undef()) t121524 = Value(0.0); Value a2_57809 = t121524; Value t121525 = c[2]; if (t121525.undef()) t121525 = Value(1.0); Value b_57810 = t121525; 
return (less(x_57808, a2_57809, 0) ? a2_57809 : (less(x_57808, b_57810, 1) ? b_57810 : x_57808));
}
// say2 31417
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value K_57911 = c[0]; Value B13_57912 = c[1]; Value T5_57913 = c[2]; Value t_57914 = c[3]; Value x_57915 = c[4]; Value y_57916 = c[5]; Value h4_57917 = c[6]; Value c2_57918 = c[7]; Value t121972 = c[8]; if (t121972.undef()) t121972 = G.WARM8_1216; Value on13_57919 = t121972; 
return ({ const Value t121973 = B13_57912; ({ const Value t121974[] = {t_57914, x_57915, y_57916, h4_57917, ({ const Value t121975 = K_57911; ({ const Value t121976[] = {(less(get(get(K_57911, NM(186), SITE(82592)), NM(218), SITE(82593)), Value(0.01), 1) ? ({ const Value t121977 = K_57911; ({ const Value t121978[] = {({ const Value t121979 = T5_57913; ({ const Value t121980[] = {c2_57918}; invoke(t121979, NM(663), SITE(82587), t121980, uint32_t(1)); }); }), on13_57919, Value((0.85 * num(get(get(K_57911, NM(186), SITE(82588)), NM(218), SITE(82589)))))}; invoke(t121977, NM(249), SITE(82590), t121978, uint32_t(3)); }); }) : ({ const Value t121981 = T5_57913; ({ const Value t121982[] = {c2_57918}; invoke(t121981, NM(663), SITE(82591), t121982, uint32_t(1)); }); })), Value(0.97)}; invoke(t121975, NM(248), SITE(82594), t121976, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t121973, NM(37), SITE(82595), t121974, uint32_t(7)); }); });
}
// function 32400
Value w8913(const Call& c) { (void)c;   const Value g_58327 = c.fn->held_()[0]; const Value lane3_58314 = c.fn->held_()[1];  Value q2_58328 = c[0]; 
return Value(((((!equal(q2_58328, g_58327) && equal(get(q2_58328, NM(537), SITE(83314)), lane3_58314)) && less(get(q2_58328, NM(147), SITE(83315)), Value(0.0), 3)) && ({ Value t123282 = get(q2_58328, NM(77), SITE(83316)); less(t123282, get(g_58327, NM(77), SITE(83317)), 1); })) && ({ Value t123283 = get(q2_58328, NM(77), SITE(83318)); less(t123283, get(g_58327, NM(941), SITE(83319)), 0); })));
}
// function 35807
Value w9010(const Call& c) { (void)c;   const Value S37_58658 = c.fn->held_()[0];  Value g_58659 = c[0]; 
return ({ const Value t124614 = get(g_58659, NM(2888), SITE(84493)); !truthy(t124614) ? t124614 : Value(({ Value t124613 = get(g_58659, NM(77), SITE(84494)); less(t124613, get(get(S37_58658, NM(956), SITE(84495)), NM(77), SITE(84496)), 1); })); });
}
// function 37446
static Sleeper g9039(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58750 = c[0]; 
Value o_58751 = ({ const Value t125121 = S37_58750; ({ const Value t125122[] = {TX(727)}; invoke(t125121, NM(947), SITE(84873), t125122, uint32_t(1)); }); }); Value d_58752 = ({ const Value t125123 = S37_58750; ({ const Value t125124[] = {({ const Value t125125[] = {S37_58750}; call(G.breed_1310, undefined, t125125, uint32_t(1)); }), o_58751}; invoke(t125123, NM(948), SITE(84874), t125124, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125126 = o_58751; ({ const Value t125127[] = {get(S37_58750, NM(7), SITE(84875)), get(S37_58750, NM(133), SITE(84876))}; invoke(t125126, NM(945), SITE(84877), t125127, uint32_t(2)); }); })});
Value b_58753 = ({ const Value t125128 = S37_58750; ({ const Value t125129[] = {TX(880), add(get(S37_58750, NM(7), SITE(84878)), Value(0.8)), Value((num(get(S37_58750, NM(133), SITE(84879))) - 0.05))}; invoke(t125128, NM(954), SITE(84880), t125129, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125130 = o_58751; ({ const Value t125131[] = {TX(834), Value(1.6), made(SHAPE(235), {TX(859), Value(1.0)})}; invoke(t125130, NM(949), SITE(84881), t125131, uint32_t(3)); }); })});
(void)({ const bool t125132 = true; set(d_58752, NM(950), Value(t125132), SITE(84882)); t125132; });
(void)(co_await Each{({ const Value t125133 = d_58752; ({ const Value t125134[] = {add(get(S37_58750, NM(7), SITE(84883)), Value(0.35)), Value((num(get(S37_58750, NM(133), SITE(84884))) - 0.06))}; invoke(t125133, NM(945), SITE(84885), t125134, uint32_t(2)); }); })});
(void)({ const double t125135 = 1.0; set(d_58752, NM(139), Value(t125135), SITE(84886)); t125135; });
(void)({ const double t125136 = 0.9; set(d_58752, NM(790), Value(t125136), SITE(84887)); t125136; });
(void)({ const Value t125137 = S37_58750; ({ const Value t125138[] = {TX(970), Value((-24.0)), d_58752}; invoke(t125137, NM(930), SITE(84888), t125138, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125139 = o_58751; ({ const Value t125140[] = {TX(807), ({ const Value t125141 = S37_58750; ({ const Value t125142[] = {Value(5.0), Value(9.0)}; invoke(t125141, NM(140), SITE(84889), t125142, uint32_t(2)); }); })}; invoke(t125139, NM(949), SITE(84890), t125140, uint32_t(2)); }); })});
(void)({ const double t125143 = 0.0; set(d_58752, NM(790), Value(t125143), SITE(84891)); t125143; });
(void)(co_await Each{({ const Value t125144 = o_58751; ({ const Value t125145[] = {TX(833), Value(1.4)}; invoke(t125144, NM(949), SITE(84892), t125145, uint32_t(2)); }); })});
(void)({ const bool t125146 = true; set(b_58753, NM(955), Value(t125146), SITE(84893)); t125146; });
(void)({ const bool t125147 = false; set(d_58752, NM(950), Value(t125147), SITE(84894)); t125147; });
(void)(co_await Each{({ const Value t125148 = o_58751; invoke(t125148, NM(951), SITE(84895), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9039(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9039(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37939
static Sleeper g9087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58881 = c[0]; 
Value s2_58882 = ({ const Value t126135 = S37_58881; ({ const Value t126136[] = {Value((-1.0)), Value(1.0)}; invoke(t126135, NM(946), SITE(85574), t126136, uint32_t(2)); }); }); const Value t126137 = listOf(get(S37_58881, NM(337), SITE(85575))); Value a2_58883 = element(t126137, 0.0); Value b_58884 = element(t126137, 1.0); Value c2_58885 = ({ const Value t126138 = S37_58881; ({ const Value t126139[] = {TX(967), null, made(SHAPE(224), {(less(s2_58882, Value(0.0), 0) ? add(b_58884, Value(1.0)) : Value((num(a2_58883) - 1.0))), get(S37_58881, NM(133), SITE(85576))})}; invoke(t126138, NM(948), SITE(85577), t126139, uint32_t(3)); }); });
(void)({ const Value t126140 = s2_58882; set(c2_58885, NM(139), t126140, SITE(85578)); t126140; });
(void)(co_await Each{({ const Value t126141 = c2_58885; ({ const Value t126142[] = {get(S37_58881, NM(7), SITE(85579)), get(S37_58881, NM(133), SITE(85580)), made(SHAPE(207), {Value(0.6)})}; invoke(t126141, NM(945), SITE(85581), t126142, uint32_t(3)); }); })});
if (truthy(({ const Value t126143 = S37_58881; ({ const Value t126144[] = {Value(0.5)}; invoke(t126143, NM(236), SITE(85582), t126144, uint32_t(1)); }); }))) {
(void)({ const Value t126145 = S37_58881; ({ const Value t126146[] = {TX(6829), Value((-22.0)), c2_58885}; invoke(t126145, NM(930), SITE(85583), t126146, uint32_t(3)); }); });
}
(void)({ const Value t126147 = TX(1323); set(c2_58885, NM(973), t126147, SITE(85584)); t126147; });
{ double i_58886 = 0.0;
for (; (i_58886 < 4.0); (i_58886 = (i_58886 + 1.0))) {
{
(void)({ const double t126149 = (truthy(double(i32(i_58886) & i32(1.0))) ? 1.0 : 0.0); set(c2_58885, NM(790), Value(t126149), SITE(85585)); t126149; });
(void)(co_await Each{({ const Value t126150 = S37_58881; ({ const Value t126151[] = {({ const Value t126152 = S37_58881; ({ const Value t126153[] = {Value(2.0), Value(5.0)}; invoke(t126152, NM(140), SITE(85586), t126153, uint32_t(2)); }); })}; invoke(t126150, NM(881), SITE(85587), t126151, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_58881, NM(966), SITE(85588)), NM(974), SITE(85589)), Value(0.5), 1)) {
(void)({ const Value t126154 = S37_58881; ({ const Value t126155[] = {TX(1187), Value((-20.0)), c2_58885}; invoke(t126154, NM(930), SITE(85590), t126155, uint32_t(3)); }); });
}
(void)({ const double t126156 = 0.0; set(c2_58885, NM(790), Value(t126156), SITE(85591)); t126156; });
(void)({ const Value t126157 = TX(967); set(c2_58885, NM(973), t126157, SITE(85592)); t126157; });
(void)(co_await Each{({ const Value t126158 = c2_58885; ({ const Value t126159[] = {(less(s2_58882, Value(0.0), 0) ? Value((num(element(get(S37_58881, NM(337), SITE(85593)), 0.0)) - 1.0)) : add(element(get(S37_58881, NM(337), SITE(85594)), 1.0), Value(1.0))), get(S37_58881, NM(133), SITE(85595)), made(SHAPE(207), {Value((truthy(({ const Value t126160 = S37_58881; ({ const Value t126161[] = {Value(0.3)}; invoke(t126160, NM(236), SITE(85596), t126161, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t126158, NM(945), SITE(85597), t126159, uint32_t(3)); }); })});
(void)({ const bool t126162 = true; set(c2_58885, NM(955), Value(t126162), SITE(85598)); t126162; });
co_return undefined;
}
Value w9087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near3 39489
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value g_59226 = c[0]; Value s2_59227 = c[1]; Value z_59228 = c[2]; Value w_59229 = c[3]; Value more7_59230 = c[4]; 
double X_59231 = (num(s2_59227) - num(get(g_59226, NM(77), SITE(86712)))); double Y_59232 = ({ double t127571 = (30.0 - num(z_59228)); (t127571 - num(get(g_59226, NM(879), SITE(86713)))); }); Value a2_59233 = ({ const Value t127572 = get(g_59226, NM(632), SITE(86714)); truthy(t127572) ? t127572 : Value(0.0); }); double c2_59234 = std::cos(num(a2_59233)); double q2_59235 = std::sin(num(a2_59233));
return Value((less(({ const Value t127573[] = {Value(((Y_59232 * c2_59234) - (X_59231 * q2_59235)))}; call(G.abs7_1346, undefined, t127573, uint32_t(1)); }), w_59229, 0) && ({ Value t127575 = ({ const Value t127574[] = {Value(((X_59231 * c2_59234) + (Y_59232 * q2_59235)))}; call(G.abs7_1346, undefined, t127574, uint32_t(1)); }); less(t127575, add(Value((num(get(g_59226, NM(58), SITE(86715))) / 2.0)), more7_59230), 0); })));
}
// tripod 40112
Value w9305(const Call& c) { Globals& G = *now_; (void)c;     Value K_59629 = c[0]; Value a2_59630 = c[1]; Value x_59631 = c[2]; Value y_59632 = c[3]; Value m3_59633 = c[4]; Value t_59634 = c[5]; Value line8_59635 = c[6]; 
Value P15_59636 = ({ const Value t128581[] = {K_59629, a2_59630, x_59631, y_59632, m3_59633, line8_59635}; call(G.pen2_1368, undefined, t128581, uint32_t(6)); });
for (Walk t128582(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t128582.next();) { Value q2_59637 = t128582.now();
(void)({ const Value t128583 = P15_59636; ({ const Value t128584[] = {listed({listed({q2_59637, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t128585[] = {TX(6874)}; call(t_59634, undefined, t128585, uint32_t(1)); }), Value(0.035)}; invoke(t128583, NM(48), SITE(87646), t128584, uint32_t(3)); }); });
}
(void)({ const Value t128586 = P15_59636; ({ const Value t128587[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t128588[] = {TX(6875)}; call(t_59634, undefined, t128588, uint32_t(1)); })}; invoke(t128586, NM(107), SITE(87647), t128587, uint32_t(5)); }); });
(void)({ const Value t128589 = P15_59636; ({ const Value t128590[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t128591[] = {TX(6876)}; call(t_59634, undefined, t128591, uint32_t(1)); })}; invoke(t128589, NM(107), SITE(87648), t128590, uint32_t(5)); }); });
return undefined;
}
// cooler 40195
Value w9320(const Call& c) { Globals& G = *now_; (void)c;     Value K_59760 = c[0]; Value a2_59761 = c[1]; Value x_59762 = c[2]; Value y_59763 = c[3]; Value m3_59764 = c[4]; Value t_59765 = c[5]; Value line8_59766 = c[6]; 
Value P15_59767 = ({ const Value t128731[] = {K_59760, a2_59761, x_59762, y_59763, m3_59764, line8_59766}; call(G.pen2_1368, undefined, t128731, uint32_t(6)); });
(void)({ const Value t128732 = P15_59767; ({ const Value t128733[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t128734[] = {({ const Value t128735 = get(a2_59761, NM(165), SITE(87707)); truthy(t128735) ? t128735 : TX(878); })}; call(t_59765, undefined, t128734, uint32_t(1)); })}; invoke(t128732, NM(107), SITE(87708), t128733, uint32_t(5)); }); });
(void)({ const Value t128736 = P15_59767; ({ const Value t128737[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t128738[] = {TX(1049)}; call(t_59765, undefined, t128738, uint32_t(1)); })}; invoke(t128736, NM(107), SITE(87709), t128737, uint32_t(5)); }); });
return undefined;
}
// function 41783
Value w9411(const Call& c) { (void)c;     Value q2_60374 = c[0]; 
return get(q2_60374, NM(133), SITE(88746));
}
// function 42810
Value w9431(const Call& c) { (void)c;   const Value i_60435 = c.fn->held_()[0];  Value t_60436 = c[0]; 
Value m3_60437 = ({ const Value t130251 = t_60436; ({ const Value t130252[] = {regex(TX(6930), "")}; invoke(t130251, NM(1075), SITE(88855), t130252, uint32_t(1)); }); });
if (!truthy(m3_60437)) {
throw Thrown{({ const Value t130253[] = {add(add(add(TX(6931), i_60435), TX(2810)), t_60436)}; call(global(NM(1516), SITE(88856)), undefined, t130253, uint32_t(1)); })};
}
const Value t130261 = listOf(({ const Value t130259 = ({ const Value t130257 = ({ const Value t130255 = ({ const Value t130254 = element(m3_60437, 2.0); invoke(t130254, NM(1086), SITE(88857), nullptr, uint32_t(0)); }); ({ const Value t130256[] = {regex(TX(1442), "")}; invoke(t130255, NM(20), SITE(88858), t130256, uint32_t(1)); }); }); ({ const Value t130258[] = {global(NM(519), SITE(88859))}; invoke(t130257, NM(52), SITE(88860), t130258, uint32_t(1)); }); }); ({ const Value t130260[] = {global(NM(1073), SITE(88861))}; invoke(t130259, NM(16), SITE(88862), t130260, uint32_t(1)); }); })); Value t130262 = element(t130261, 0.0); if (t130262.undef()) t130262 = Value(0.0); Value k_60438 = t130262; Value t130263 = element(t130261, 1.0); if (t130263.undef()) t130263 = Value(10.0); Value reach7_60439 = t130263; Value t130264 = element(t130261, 2.0); if (t130264.undef()) t130264 = Value(1.0); Value soft9_60440 = t130264; Value t130265 = element(t130261, 3.0); if (t130265.undef()) t130265 = Value(0.15); Value a2_60441 = t130265; Value t130266 = element(t130261, 4.0); if (t130266.undef()) t130266 = Value(0.15); Value b_60442 = t130266;
return made(SHAPE(1538), {element(m3_60437, 1.0), k_60438, reach7_60439, (truthy(({ const Value t130267 = regex(TX(1406), ""); ({ const Value t130268[] = {element(m3_60437, 1.0)}; invoke(t130267, NM(225), SITE(88863), t130268, uint32_t(1)); }); })) ? reach7_60439 : soft9_60440), a2_60441, b_60442, element(m3_60437, 3.0)});
}
// draw 43446
Value w9457(const Call& c) { Globals& G = *now_; (void)c;     Value x_60587 = c[0]; Value w_60588 = c[1]; Value h4_60589 = c[2]; Value r_60590 = c[3]; 
(void)({ const Value t130491 = TX(6978); set(x_60587, NM(25), t130491, SITE(88965)); t130491; });
(void)({ const Value t130492 = x_60587; ({ const Value t130493[] = {Value(0.0), Value(0.0), w_60588, h4_60589}; invoke(t130492, NM(44), SITE(88966), t130493, uint32_t(4)); }); });
(void)({ const Value t130494[] = {x_60587, w_60588, h4_60589, r_60590, listed({TX(6979), TX(6980), TX(6981)}), Value(46.0), Value(0.14)}; call(G.cloudy_1443, undefined, t130494, uint32_t(7)); });
{ double i_60591 = 0.0;
for (; (i_60591 < 300.0); (i_60591 = (i_60591 + 1.0))) {
{
(void)({ const Value t130497 = ({ Value t130496 = listed({TX(6982), TX(6983), TX(6984)}); element(t130496, Jmod(i_60591, 3.0)); }); set(x_60587, NM(25), t130497, SITE(88967)); t130497; });
(void)({ const double t130498 = 0.55; set(x_60587, NM(45), Value(t130498), SITE(88968)); t130498; });
(void)({ const Value t130499 = x_60587; invoke(t130499, NM(174), SITE(88969), nullptr, uint32_t(0)); });
(void)({ const Value t130500 = x_60587; ({ const Value t130501[] = {Value((num(call(r_60590, undefined, nullptr, uint32_t(0))) * num(w_60588))), Value((num(h4_60589) * (1.0 - Jpow(num(call(r_60590, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_60590, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t130500, NM(190), SITE(88970), t130501, uint32_t(5)); }); });
(void)({ const Value t130502 = x_60587; invoke(t130502, NM(176), SITE(88971), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t130503 = 1.0; set(x_60587, NM(45), Value(t130503), SITE(88972)); t130503; });
return undefined;
}
// function 46576
Value w9496(const Call& c) { (void)c;   const Value U2_60728 = c.fn->held_()[0];  Value v_60758 = c[0]; 
return Value(({ double t130842 = ({ Value t130840 = element(v_60758, 0.0); (num(t130840) * num(element(U2_60728, 0.0))); }); (t130842 + ({ Value t130841 = element(v_60758, 1.0); (num(t130841) * num(element(U2_60728, 1.0))); })); }));
}
// jacket 48195
Value w9606(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1728;
}
// function 48324
Value w9656(const Call& c) { (void)c;   const double x_60948 = num(c.fn->held_()[0]);  Value t_60967 = c[0]; 
return Value((less(Value(x_60948), get(t_60967, NM(77), SITE(89419)), 1) && less(Value(x_60948), get(t_60967, NM(75), SITE(89420)), 0)));
}
// bell2 49755
Value w9803(const Call& c) { (void)c;     Value x_61985 = c[0]; const Value t132857 = listOf(c[1]); Value m3_61986 = element(t132857, 0.0); Value w_61987 = element(t132857, 1.0); 
return Value(std::exp((-Jpow(((num(x_61985) - num(m3_61986)) / num(w_61987)), 2.0))));
}
// function 50687
Value w9844(const Call& c) { (void)c;     Value a2_62183 = c[0]; Value e_62184 = c[1]; 
return add(a2_62183, element(e_62184, 1.0));
}
// at15 51643
Value w9923(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62583 = c.fn->held_()[0]; const Value y_62584 = c.fn->held_()[1];  Value X_62608 = c[0]; 
return add(({ const Value t134975 = K_62583; ({ const Value t134976[] = {({ const Value t134977 = self; ({ const Value t134978[] = {K_62583, add(get(y_62584, NM(108), SITE(91696)), X_62608), get(y_62584, NM(133), SITE(91697))}; invoke(t134977, NM(381), SITE(91698), t134978, uint32_t(3)); }); }), get(y_62584, NM(133), SITE(91699))}; invoke(t134975, NM(312), SITE(91700), t134976, uint32_t(2)); }); }), Value(1.0));
}
// boxjack 53582
Value w10080(const Call& c) { Globals& G = *now_; (void)c;     Value p_63924 = c[0]; Value t137729 = c[1]; if (t137729.undef()) t137729 = Value(0.95); Value h4_63925 = t137729; 
(void)({ const Value t137730 = p_63924; ({ const Value t137731[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t137730, NM(330), SITE(93890), t137731, uint32_t(3)); }); });
for (Walk t137732(listed({Value((-1.0)), Value(1.0)})); t137732.next();) { Value d_63926 = t137732.now();
{
(void)({ const Value t137733 = p_63924; ({ const Value t137734[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_63926) * 0.3)), Value(0.07)})}), TX(7062), Value(0.045)}; invoke(t137733, NM(270), SITE(93891), t137734, uint32_t(3)); }); });
(void)({ const Value t137735 = p_63924; ({ const Value t137736[] = {Value((num(d_63926) * 0.3)), Value(0.035), Value(0.035), TX(233)}; invoke(t137735, NM(137), SITE(93892), t137736, uint32_t(4)); }); });
}
}
(void)({ const Value t137737 = p_63924; ({ const Value t137738[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(7062), Value(1.0), Value(0.01)}; invoke(t137737, NM(152), SITE(93893), t137738, uint32_t(7)); }); });
(void)({ const Value t137739 = p_63924; ({ const Value t137740[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_63925) - 0.86))), TX(7068)}; invoke(t137739, NM(152), SITE(93894), t137740, uint32_t(5)); }); });
(void)({ const Value t137741 = p_63924; ({ const Value t137742[] = {Value((-0.19)), Value((num(h4_63925) - 0.06)), Value(0.38), Value(0.045), TX(1687), Value(1.0), Value(0.01)}; invoke(t137741, NM(152), SITE(93895), t137742, uint32_t(7)); }); });
(void)({ const Value t137743 = p_63924; ({ const Value t137744[] = {listed({listed({Value((-0.18)), Value((num(h4_63925) - 0.02))}), listed({Value((-0.2)), add(h4_63925, Value(0.03))})}), TX(1687), Value(0.02)}; invoke(t137743, NM(198), SITE(93896), t137744, uint32_t(3)); }); });
(void)({ const Value t137745 = p_63924; ({ const Value t137746[] = {listed({listed({Value(0.18), Value((num(h4_63925) - 0.02))}), listed({Value(0.2), add(h4_63925, Value(0.03))})}), TX(1687), Value(0.02)}; invoke(t137745, NM(198), SITE(93897), t137746, uint32_t(3)); }); });
(void)({ const Value t137747 = p_63924; ({ const Value t137748[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1685, Value(0.018)}; invoke(t137747, NM(270), SITE(93898), t137748, uint32_t(3)); }); });
return undefined;
}
// function 54132
Value w10150(const Call& c) { (void)c;   const Value s2_64119 = c.fn->held_()[0];  Value p2_64121 = c[0]; 
return f1837(p2_64121, s2_64119);
}
// function 54137
Value w10154(const Call& c) { (void)c;   const Value G17_64123 = c.fn->held_()[0]; const Value p_64122 = c.fn->held_()[1]; const Value hx7_64127 = c.fn->held_()[2]; const Value hy2_64128 = c.fn->held_()[3]; const double a2_64129 = num(c.fn->held_()[4]);  Value p2_64133 = c[0]; 
return ({ const Value t138417 = p2_64133; ({ const Value t138418[] = {Value(0.0), Value(0.0), Value(function(w10155, "", 1, {G17_64123, p_64122, hx7_64127, hy2_64128, Value(a2_64129)}, 2))}; invoke(t138417, NM(447), SITE(94262), t138418, uint32_t(3)); }); });
}
// stubs 54372
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64264 = c[0]; 
return Value(!!truthy(({ const Value t138709 = element(G.OUT2_1771, place9_64264); !truthy(t138709) ? t138709 : ({ Value t138708 = G.STUBS_1776; element(t138708, element(element(G.OUT2_1771, place9_64264), 0.0)); }); })));
}
// g 55005
Value f10224(Value z_64457, Value X_64458) { 
return (equal(Value(kindOf(z_64457)), TX(1805)) ? z_64457 : ({ const Value t139064[] = {X_64458}; call(z_64457, undefined, t139064, uint32_t(1)); }));
}
// baseOf 55031
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_64488 = c[0]; Value a2_64489 = c[1]; Value b_64490 = c[2]; 
Value l_64491 = ({ const Value t139096 = ({ const Value t139095[] = {get(K_64488, NM(144), SITE(94747))}; call(G.ageOf_1549, undefined, t139095, uint32_t(1)); }); ({ const Value t139097[] = {a2_64489, b_64490}; invoke(t139096, NM(368), SITE(94748), t139097, uint32_t(2)); }); }); Value q2_64492 = ({ const Value t139098 = l_64491; ({ const Value t139099[] = {Value(function(w10229, "", 2, {}, 2))}; invoke(t139098, NM(459), SITE(94749), t139099, uint32_t(1)); }); });
(void)({ Value t139101 = G.R0_1804; ({ const Value t139100 = get(q2_64492, NM(158), SITE(94750)); set(t139101, NM(158), t139100, SITE(94751)); t139100; }); });
return ({ const Value t139102[] = {K_64488, get(get(q2_64492, NM(158), SITE(94752)), NM(306), SITE(94753))}; call(G.tarCol_1800, undefined, t139102, uint32_t(2)); });
}
// sunFor 55689
Value w10246(const Call& c) { Globals& G = *now_; (void)c;     Value l_64576 = c[0]; 
if (less(l_64576, element(G.LX_1835, 0.0), 2)) {
return Value((-18.0));
}
double a2_64577 = 0.0; double b_64578 = (num(lengthOf(G.LX_1835, SITE(94774))) - 1.0);
if (less(l_64576, ({ Value t139231 = G.LX_1835; element(t139231, b_64578); }), 3)) {
return Value(66.0);
}
while ((({ double t139232 = b_64578; (t139232 - a2_64577); }) > 1.0)) {
{
double m3_64579 = double(i32(({ double t139233 = a2_64577; (t139233 + b_64578); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1835, m3_64579), l_64576, 2)) { (void)(a2_64577 = m3_64579);
 } else { (void)(b_64578 = m3_64579);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t139239 = a2_64577; (t139239 + ({ double t139238 = (num(l_64576) - num(({ Value t139234 = G.LX_1835; element(t139234, a2_64577); }))); (t139238 / ({ Value t139237 = ({ Value t139235 = G.LX_1835; element(t139235, b_64578); }); (num(t139237) - num(({ Value t139236 = G.LX_1835; element(t139236, a2_64577); }))); })); })); }))));
}
// lerp3 56040
Value w10253(const Call& c) { (void)c;     Value a2_64591 = c[0]; Value b_64592 = c[1]; Value t_64593 = c[2]; 
return listed({({ Value t139261 = element(a2_64591, 0.0); add(t139261, Value((({ Value t139260 = element(b_64592, 0.0); (num(t139260) - num(element(a2_64591, 0.0))); }) * num(t_64593)))); }), ({ Value t139263 = element(a2_64591, 1.0); add(t139263, Value((({ Value t139262 = element(b_64592, 1.0); (num(t139262) - num(element(a2_64591, 1.0))); }) * num(t_64593)))); }), ({ Value t139265 = element(a2_64591, 2.0); add(t139265, Value((({ Value t139264 = element(b_64592, 2.0); (num(t139264) - num(element(a2_64591, 2.0))); }) * num(t_64593)))); })});
}
// get 56173
Value w10266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64632 = c[0]; 
double i_64633 = 0.0; bool same_64634 = !!truthy(get(self, NM(186), SITE(94814)));
for (Keys t139347(G.STEP6_1863); t139347.next();) { Value k_64636 = t139347.now();
{
Value v_64637 = element(q2_64632, k_64636);
if (equal(v_64637, ({ 0.0; undefined; }))) {
{
(i_64633 = (i_64633 + 1.0));
continue;
}
}
if (!(({ double t139349 = std::fabs((num(v_64637) - num(({ Value t139348 = get(self, NM(208), SITE(94815)); element(t139348, i_64633); })))); (t139349 * num(element(G.STEP6_1863, k_64636))); }) < 1.0)) {
{
(void)(same_64634 = false);
}
}
(i_64633 = (i_64633 + 1.0));
}
}
double s2_64635 = (std::log(Jmax(30.0, num(({ const Value t139350 = get(q2_64632, NM(199), SITE(94816)); !t139350.none() ? t139350 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_64635 - num(({ Value t139351 = get(self, NM(208), SITE(94817)); element(t139351, i_64633); })))) < 1.0)) {
(void)(same_64634 = false);
}
if ((({ Value t139353 = ({ Value t139352 = get(self, NM(208), SITE(94818)); element(t139352, (i_64633 + 1.0)); }); !equal(t139353, get(q2_64632, NM(131), SITE(94819))); }) || ({ Value t139355 = ({ Value t139354 = get(self, NM(208), SITE(94820)); element(t139354, (i_64633 + 2.0)); }); !equal(t139355, get(q2_64632, NM(454), SITE(94821))); }))) {
(void)(same_64634 = false);
}
if (same_64634) {
return get(self, NM(186), SITE(94822));
}
(void)(i_64633 = 0.0);
for (Keys t139356(G.STEP6_1863); t139356.next();) { Value k_64638 = t139356.now();
(void)({ Value t139359 = get(self, NM(208), SITE(94823)); double t139360 = ({ const double t139357 = i_64633; i_64633 = (t139357 + 1.0); t139357; }); ({ const Value t139358 = element(q2_64632, k_64638); put(t139359, Value(t139360), t139358); t139358; }); });
}
(void)({ Value t139362 = get(self, NM(208), SITE(94824)); ({ const double t139361 = s2_64635; put(t139362, Value(i_64633), Value(t139361)); t139361; }); });
(void)({ Value t139364 = get(self, NM(208), SITE(94826)); double t139365 = (i_64633 + 1.0); ({ const Value t139363 = get(q2_64632, NM(131), SITE(94825)); put(t139364, Value(t139365), t139363); t139363; }); });
(void)({ Value t139367 = get(self, NM(208), SITE(94828)); double t139368 = (i_64633 + 2.0); ({ const Value t139366 = get(q2_64632, NM(454), SITE(94827)); put(t139367, Value(t139368), t139366); t139366; }); });
(void)({ const Value t139370 = f1995(({ Obj* t139369 = object(2); copyInto(t139369, q2_64632); t139369->put(NM(1344), get(self, NM(1344), SITE(94829))); Value{t139369}; })); set(self, NM(186), t139370, SITE(94830)); t139370; });
(void)({ Value t139376 = get(self, NM(186), SITE(94833)); ({ const double t139375 = ({ const Value t139371 = self; const Value t139373 = get(t139371, NM(140), SITE(94831)); const double t139374 = (num(t139373) + 1.0); set(t139371, NM(140), Value(t139374), SITE(94832)); t139374; }); set(t139376, NM(140), Value(t139375), SITE(94834)); t139375; }); });
return get(self, NM(186), SITE(94835));
}
// function 56698
Value w10299(const Call& c) { (void)c;     Value i_64832 = c[0]; 
return Value((((!equal(get(i_64832, NM(110), SITE(95141)), TX(1825)) && !equal(get(i_64832, NM(110), SITE(95142)), TX(1828))) && !equal(get(i_64832, NM(110), SITE(95143)), TX(1837))) && !equal(get(i_64832, NM(110), SITE(95144)), TX(1829))));
}
// function 56952
Value w10321(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65008 = c.fn->held_()[0];  const Value t140198 = listOf(c[0]); Value x_65015 = element(t140198, 0.0); Value y_65016 = element(t140198, 1.0); Value i_65017 = c[1]; 
return listed({Value((num(x_65015) * 0.9)), Value(({ double t140200 = (num(y_65016) - 0.16); (t140200 - (0.1 * num(({ const Value t140199[] = {s2_65008, add(Value(30.0), i_65017)}; call(G.hash_228, undefined, t140199, uint32_t(2)); })))); }))});
}
// function 62199
Value w10392(const Call& c) { (void)c;     Value v2_65473 = c[0]; 
return Value((num(v2_65473) * 0.93));
}
// paddle 62632
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value K_65746 = c[0]; Value i_65747 = c[1]; Value T5_65748 = c[2]; 
for (Walk t142082(listed({Value(0.0), Value(1.0)})); t142082.next();) { Value e_65749 = t142082.now();
{
(void)({ const Value t142083 = get(K_65746, NM(154), SITE(96507)); invoke(t142083, NM(31), SITE(96508), nullptr, uint32_t(0)); });
(void)({ const Value t142084 = G.sights3_677; ({ const Value t142085[] = {K_65746, i_65747, ({ Obj* t142086 = object(2); copyInto(t142086, T5_65748); t142086->put(NM(152), Value(function(w10424, "r", 1, {T5_65748, e_65749}, 2))); Value{t142086}; })}; invoke(t142084, NM(3040), SITE(96509), t142085, uint32_t(3)); }); });
(void)({ const Value t142087 = get(K_65746, NM(154), SITE(96510)); invoke(t142087, NM(38), SITE(96511), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// one3 63678
Value w10560(const Call& c) { (void)c;     Value K_66272 = c[0]; Value q2_66273 = c[1]; Value d_66274 = c[2]; Value o_66275 = c[3]; Value t143170 = c[4]; if (t143170.undef()) t143170 = Value(0.0); Value i_66276 = t143170; 
return ({ const Value t143171 = K_66272; ({ const Value t143172[] = {add(get(q2_66273, NM(77), SITE(97231)), d_66274), get(q2_66273, NM(133), SITE(97232)), ({ Obj* t143173 = object(2); copyInto(t143173, ({ const Value t143174 = K_66272; ({ const Value t143175[] = {add(Value((num(get(q2_66273, NM(135), SITE(97233))) * 3.0)), i_66276)}; invoke(t143174, NM(368), SITE(97234), t143175, uint32_t(1)); }); })); copyInto(t143173, o_66275); Value{t143173}; })}; invoke(t143171, NM(151), SITE(97235), t143172, uint32_t(3)); }); });
}
// function 64681
Value w10662(const Call& c) { (void)c;   const Value f3_66741 = c.fn->held_()[0];  Value __66742 = c[0]; Value i_66743 = c[1]; 
return ({ const Value t144209[] = {add(i_66743, Value(1.0))}; call(f3_66741, undefined, t144209, uint32_t(1)); });
}
// paloverde 64792
Value w10681(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144333[] = {Value(5.0), G.paloverde_2093}; call(G.set4_2086, undefined, t144333, uint32_t(2)); });
}
// function 66077
Value w10785(const Call& c) { (void)c;     const Value t146447 = listOf(c[0]); Value a2_67475 = element(t146447, 0.0); Value b_67476 = element(t146447, 1.0); 
return listed({add(a2_67475, Value((num(b_67476) * 0.2))), b_67476});
}
// share2 66449
Value w10823(const Call& c) { (void)c;     Value K_67667 = c[0]; Value k_67668 = c[1]; 
return Value(function(w10824, "", 1, {K_67667, k_67668}, 2));
}
// species 67636
Value w10901(const Call& c) { (void)c;     Value r_67910 = c[0]; 
return (less(r_67910, Value(0.8), 0) ? listed({TX(7619), Value(0.8), Value(1.8)}) : listed({TX(7797), Value(3.0), Value(6.0)}));
}
// function 70411
Value w11161(const Call& c) { (void)c;     Value a2_69401 = c[0]; 
return listed({listed({a2_69401, Value(0.0)}), listed({Value((num(a2_69401) - 0.1)), Value(1.3)})});
}
// sheepdrive 70486
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value K_69455 = c[0]; Value q2_69456 = c[1]; Value T5_69457 = c[2]; 
Value g_69458 = ({ const Value t151125[] = {K_69455, Value(90.0), Value(1.0), Value((num(({ const Value t151126 = T5_69457; ({ const Value t151127[] = {Value(1.0)}; invoke(t151126, NM(152), SITE(102079), t151127, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151125, uint32_t(4)); }); Value d_69459 = ({ const Value t151128 = get(g_69458, NM(139), SITE(102080)); truthy(t151128) ? t151128 : Value(1.0); });
{ double e_69460 = 0.0;
for (; (e_69460 < 16.0); (e_69460 = (e_69460 + 1.0))) {
(void)({ const Value t151130 = K_69455; ({ const Value t151131[] = {TX(1288), Value(({ Value t151135 = ({ Value t151132 = get(q2_69456, NM(77), SITE(102081)); add(t151132, get(g_69458, NM(7), SITE(102082))); }); (num(t151135) - (num(d_69459) * ({ double t151134 = (e_69460 * 1.15); (t151134 + (num(({ const Value t151133[] = {get(q2_69456, NM(135), SITE(102083)), Value(e_69460)}; call(G.hash_228, undefined, t151133, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t151137 = get(q2_69456, NM(133), SITE(102084)); add(t151137, Value((num(({ const Value t151136[] = {get(q2_69456, NM(135), SITE(102085)), Value(e_69460), Value(2.0)}; call(G.hash_228, undefined, t151136, uint32_t(3)); })) * 2.4))); }), made(SHAPE(454), {d_69459, Value(({ double t151138 = (num(get(K_69455, NM(148), SITE(102086))) * 4.0); (t151138 + (e_69460 * 1.7)); })), (truthy(Jmod(e_69460, 9.0)) ? TX(7915) : TX(675)), TX(7916)})}; invoke(t151130, NM(973), SITE(102087), t151131, uint32_t(4)); }); });
} }
(void)({ const Value t151139 = K_69455; ({ const Value t151140[] = {TX(554), Value(({ Value t151142 = ({ Value t151141 = get(q2_69456, NM(77), SITE(102088)); add(t151141, get(g_69458, NM(7), SITE(102089))); }); (num(t151142) - (num(d_69459) * 20.6)); })), get(q2_69456, NM(133), SITE(102090)), made(SHAPE(454), {d_69459, Value((num(get(K_69455, NM(148), SITE(102091))) * 7.0)), TX(7917), TX(7909)})}; invoke(t151139, NM(973), SITE(102092), t151140, uint32_t(4)); }); });
(void)f2660(K_69455, q2_69456, ({ Value t151143 = get(g_69458, NM(7), SITE(102093)); (num(t151143) - (num(d_69459) * 23.6)); }), d_69459, 1.0, T5_69457, MISSING);
return undefined;
}
// haultruck 70636
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K_69547 = c[0]; Value q2_69548 = c[1]; Value T5_69549 = c[2]; 
Value P15_69550 = f128(K_69547, T5_69549, made(SHAPE(209), {Value((less(({ const Value t151333 = T5_69549; ({ const Value t151334[] = {Value(1.0)}; invoke(t151333, NM(152), SITE(102197), t151334, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t151335 = T5_69549; ({ const Value t151336[] = {get(T5_69549, NM(7), SITE(102198)), get(T5_69549, NM(8), SITE(102199)), Value(7.0)}; invoke(t151335, NM(330), SITE(102200), t151336, uint32_t(3)); }); });
(void)f2657(P15_69550, Value(0.0), 0.0, 1.0, less(({ const Value t151337 = T5_69549; ({ const Value t151338[] = {Value(2.0)}; invoke(t151337, NM(152), SITE(102201), t151338, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t151339[] = {K_69547}; call(G.out5_2256, undefined, t151339, uint32_t(1)); }))) {
{
(void)({ const Value t151340[] = {K_69547, q2_69548, Value((8.4 * num(get(P15_69550, NM(139), SITE(102202))))), made(SHAPE(1741), {Value((-num(get(P15_69550, NM(139), SITE(102203))))), Value(4.0), TX(7937), TX(7938)})}; call(G.one4_2259, undefined, t151340, uint32_t(4)); });
if (less(({ const Value t151341 = T5_69549; ({ const Value t151342[] = {Value(3.0)}; invoke(t151341, NM(152), SITE(102204), t151342, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t151343[] = {K_69547, q2_69548, Value((9.4 * num(get(P15_69550, NM(139), SITE(102205))))), made(SHAPE(1743), {Value((-num(get(P15_69550, NM(139), SITE(102206))))), Value(4.0), TX(7850), TX(7939), TX(63)}), Value(1.0)}; call(G.one4_2259, undefined, t151343, uint32_t(5)); });
}
}
}
return undefined;
}
// handcart 73225
Value w11475(const Call& c) { Globals& G = *now_; (void)c;     Value K_70972 = c[0]; Value q2_70973 = c[1]; Value T5_70974 = c[2]; 
const Value t154514 = listOf(({ const Value t154513[] = {K_70972, q2_70973, T5_70974, Value(26.0), Value(1.0)}; call(G.walkOf_2360, undefined, t154513, uint32_t(5)); })); Value X_70975 = element(t154514, 0.0); Value dir_70976 = element(t154514, 1.0); Value walk6_70977 = element(t154514, 2.0); Value P15_70978 = ({ const Value t154515[] = {K_70972, add(X_70975, Value((num(dir_70976) * 1.3))), get(q2_70973, NM(133), SITE(104031)), get(T5_70974, NM(254), SITE(104032)), dir_70976}; call(G.spot_2346, undefined, t154515, uint32_t(5)); }); Value wood4_70979 = ({ const Value t154516 = T5_70974; ({ const Value t154517[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t154516, NM(176), SITE(104033), t154517, uint32_t(1)); }); });
(void)({ const Value t154518 = K_70972; ({ const Value t154519[] = {X_70975, get(q2_70973, NM(133), SITE(104034)), ({ Obj* t154520 = object(4); copyInto(t154520, ({ const Value t154521 = K_70972; ({ const Value t154522[] = {get(q2_70973, NM(135), SITE(104035))}; invoke(t154521, NM(368), SITE(104036), t154522, uint32_t(1)); }); })); t154520->put(NM(138), TX(66)); t154520->put(NM(136), walk6_70977); t154520->put(NM(139), dir_70976); Value{t154520}; })}; invoke(t154518, NM(151), SITE(104037), t154519, uint32_t(3)); }); });
(void)({ const Value t154523 = P15_70978; ({ const Value t154524[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_70979, Value(Jmax(1.6, (0.08 * num(get(P15_70978, NM(250), SITE(104038))))))}; invoke(t154523, NM(261), SITE(104039), t154524, uint32_t(3)); }); });
(void)({ const Value t154525 = P15_70978; ({ const Value t154526[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_70979}; invoke(t154525, NM(260), SITE(104040), t154526, uint32_t(2)); }); });
(void)({ const Value t154527[] = {T5_70974, P15_70978, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2365, undefined, t154527, uint32_t(7)); });
(void)({ const Value t154528 = P15_70978; ({ const Value t154529[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t154530 = T5_70974; ({ const Value t154531[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t154530, NM(176), SITE(104041), t154531, uint32_t(1)); }); }), Value(true)}; invoke(t154528, NM(246), SITE(104042), t154529, uint32_t(5)); }); });
(void)({ const Value t154532 = P15_70978; ({ const Value t154533[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t154534 = T5_70974; ({ const Value t154535[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t154534, NM(176), SITE(104043), t154535, uint32_t(1)); }); })}; invoke(t154532, NM(246), SITE(104044), t154533, uint32_t(4)); }); });
return undefined;
}
// function 73248
Value w11478(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70987 = c.fn->held_()[0]; Box* e_70990 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_70993 = c[0]; 
return ({ const Value t154595[] = {({ const Value t154598 = ({ Value t154597 = G.CLOTH3_2354; element(t154597, Jmod(num(({ Value t154596 = get(q2_70987, NM(135), SITE(104083)); add(t154596, e_70990->v); })), 8.0)); }); ({ const Value t154599[] = {n3_70993, add(n3_70993, Value(2.0))}; invoke(t154598, NM(226), SITE(104084), t154599, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(104082)), undefined, t154595, uint32_t(2)); });
}
// function 73568
Value w11515(const Call& c) { (void)c;   const Value K_71186 = c.fn->held_()[0]; const Value i_71187 = c.fn->held_()[1]; const double n3_71189 = num(c.fn->held_()[2]); const Value T5_71188 = c.fn->held_()[3];   
{ double j_71206 = 0.0;
for (; (j_71206 < 4.0); (j_71206 = (j_71206 + 1.0))) {
{
double u_71207 = ({ double t155157 = (num(get(K_71186, NM(148), SITE(104440))) * 0.06); (t155157 + j_71206); });
(void)({ const Value t155158 = K_71186; ({ const Value t155159[] = {({ Value t155161 = add(({ Value t155160 = get(i_71187, NM(77), SITE(104441)); add(t155160, Value(f11512(1.0, n3_71189, T5_71188))); }), Value(4.0)); add(t155161, Value((5.0 * std::sin((u_71207 + (j_71206 * 2.0)))))); }), Value((num(get(i_71187, NM(133), SITE(104442))) - 1.5)), ({ Obj* t155162 = object(4); copyInto(t155162, ({ const Value t155163 = K_71186; ({ const Value t155164[] = {Value(Jmod(num(({ Value t155165 = get(i_71187, NM(131), SITE(104443)); add(t155165, Value(j_71206)); })), 89.0))}; invoke(t155163, NM(368), SITE(104444), t155164, uint32_t(1)); }); })); t155162->put(NM(158), Value(((j_71206 > 1.0) ? 0.66 : 1.0))); t155162->put(NM(139), Value(((std::cos((u_71207 + (j_71206 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t155162->put(NM(136), ((j_71206 > 1.0) ? Value(({ double t155166 = (num(get(K_71186, NM(148), SITE(104445))) * 5.0); (t155166 + j_71206); })) : ({ 0.0; undefined; }))); Value{t155162}; })}; invoke(t155158, NM(151), SITE(104446), t155159, uint32_t(3)); }); });
}
} }
return undefined;
}
// up6 74729
Value f11610(Value K2_71726, Value X_71727, Value z_71728, Value go4_71729) { 
const Value t156885 = K2_71726; needObject(t156885); Value c2_71730 = get(t156885, NM(154), SITE(105639)); double d_71731 = (less(z_71728, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t156894 = ({ const Value t156886 = K2_71726; ({ const Value t156887[] = {({ const Value t156888 = get(K2_71726, NM(144), SITE(105640)); ({ const Value t156889[] = {X_71727}; invoke(t156888, NM(40), SITE(105641), t156889, uint32_t(1)); }); }), z_71728}; invoke(t156886, NM(312), SITE(105642), t156887, uint32_t(2)); }); }); (num(t156894) - num(({ const Value t156890 = K2_71726; ({ const Value t156891[] = {({ const Value t156892 = get(K2_71726, NM(78), SITE(105643)); ({ const Value t156893[] = {X_71727, z_71728}; invoke(t156892, NM(53), SITE(105644), t156893, uint32_t(2)); }); }), z_71728}; invoke(t156890, NM(312), SITE(105645), t156891, uint32_t(2)); }); }))); })));
if ((d_71731 > (-1.0))) {
return call(go4_71729, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t156895 = c2_71730; invoke(t156895, NM(31), SITE(105646), nullptr, uint32_t(0)); });
(void)({ const Value t156896 = c2_71730; ({ const Value t156897[] = {Value(0.0), Value(d_71731)}; invoke(t156896, NM(195), SITE(105647), t156897, uint32_t(2)); }); });
(void)call(go4_71729, undefined, nullptr, uint32_t(0));
(void)({ const Value t156898 = c2_71730; invoke(t156898, NM(38), SITE(105648), nullptr, uint32_t(0)); });
return undefined;
}
// function 74739
Value w11617(const Call& c) { (void)c;   const Value K_71723 = c.fn->held_()[0];  Value key7_71741 = c[0]; Value x_71742 = c[1]; Value y_71743 = c[2]; Value m3_71744 = c[3]; Value box10_71745 = c[4]; Value paint4_71746 = c[5]; Value mk_71747 = c[6]; 
return ({ const Value t156905 = K_71723; ({ const Value t156906[] = {key7_71741, x_71742, y_71743, m3_71744, box10_71745, Value(function(w11618, "", 2, {paint4_71746}, 2)), mk_71747}; invoke(t156905, NM(668), SITE(105651), t156906, uint32_t(7)); }); });
}
// shoes 75044
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71854 = c[0]; 
const Value t157259 = S37_71854; needObject(t157259); Value P15_71855 = get(t157259, NM(663), SITE(105857)); Value mat5_71856 = get(t157259, NM(255), SITE(105858)); Value r_71857 = get(t157259, NM(152), SITE(105859));
(void)({ const Value t157260 = P15_71855; ({ const Value t157261[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t157262[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_71856, undefined, t157262, uint32_t(1)); })}; invoke(t157260, NM(260), SITE(105860), t157261, uint32_t(2)); }); });
(void)({ const Value t157263 = S37_71854; ({ const Value t157264[] = {Value(function(w11655, "", 0, {P15_71855, mat5_71856, S37_71854}, 2))}; invoke(t157263, NM(1064), SITE(105861), t157264, uint32_t(1)); }); });
(void)({ const Value t157265[] = {S37_71854, Value((-0.7))}; call(G.seller_2407, undefined, t157265, uint32_t(2)); });
(void)({ const Value t157266[] = {S37_71854, listed({Value(1.2)})}; call(G.buyers_2408, undefined, t157266, uint32_t(2)); });
if (less(({ const Value t157267[] = {Value(9.0)}; call(r_71857, undefined, t157267, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t157268[] = {S37_71854, Value(1.6), ({ const Value t157269 = S37_71854; ({ const Value t157270[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157269, NM(946), SITE(105862), t157270, uint32_t(2)); }); })}; call(G.sunshade_6628, undefined, t157268, uint32_t(3)); });
}
return undefined;
}
// function 75102
Value w11664(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71884 = c.fn->held_()[0]; const Value P15_71885 = c.fn->held_()[1]; const Value mat5_71886 = c.fn->held_()[2];   
{ double e_71888 = 0.0;
for (; (e_71888 < 5.0); (e_71888 = (e_71888 + 1.0))) {
{
double x_71889 = ((-1.7) + (e_71888 * 0.82)); Value q2_71890 = ({ Value t157367 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t157367, Jmod(double(i32(num(({ double t157366 = e_71888; add(Value(t157366), get(S37_71884, NM(135), SITE(105915))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t157368 = P15_71885; ({ const Value t157369[] = {Value(x_71889), Value(1.68), Value(0.32), ({ const Value t157370[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_71886, undefined, t157370, uint32_t(1)); })}; invoke(t157368, NM(246), SITE(105916), t157369, uint32_t(4)); }); });
(void)({ const Value t157371 = P15_71885; ({ const Value t157372[] = {Value(x_71889), Value(1.68), Value(0.2), ({ const Value t157373[] = {q2_71890}; call(mat5_71886, undefined, t157373, uint32_t(1)); }), Value(false)}; invoke(t157371, NM(246), SITE(105917), t157372, uint32_t(5)); }); });
(void)({ const Value t157374 = P15_71885; ({ const Value t157375[] = {Value(x_71889), Value(1.68), Value(0.09), ({ const Value t157376[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_71886, undefined, t157376, uint32_t(1)); }), Value(false)}; invoke(t157374, NM(246), SITE(105918), t157375, uint32_t(5)); }); });
}
} }
(void)({ const Value t157377[] = {S37_71884, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2398, undefined, t157377, uint32_t(4)); });
{ double e_71891 = 0.0;
for (; (e_71891 < 6.0); (e_71891 = (e_71891 + 1.0))) {
{
double x_71892 = ((-1.6) + (e_71891 * 0.62)); double k_71893 = Jmod(num(({ double t157379 = e_71891; add(Value(t157379), get(S37_71884, NM(135), SITE(105919))); })), 3.0);
if ((k_71893 == 0.0)) { (void)({ const Value t157380 = P15_71885; ({ const Value t157381[] = {listed({listed({Value((x_71892 - 0.14)), Value(0.7)}), listed({Value((x_71892 - 0.1)), Value(1.16)}), listed({Value((x_71892 + 0.1)), Value(1.16)}), listed({Value((x_71892 + 0.14)), Value(0.7)})}), ({ const Value t157382[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_71886, undefined, t157382, uint32_t(1)); })}; invoke(t157380, NM(260), SITE(105920), t157381, uint32_t(2)); }); });
 } else { if ((k_71893 == 1.0)) { (void)({ const Value t157383 = P15_71885; ({ const Value t157384[] = {listed({listed({listed({Value((x_71892 - 0.14)), Value(0.7)}), listed({Value((x_71892 - 0.12)), Value(0.94)}), listed({Value((x_71892 + 0.1)), Value(0.96)}), listed({Value((x_71892 + 0.1)), Value(0.7)})}), listed({listed({Value((x_71892 + 0.08)), Value(0.95)}), listed({Value((x_71892 + 0.16)), Value(1.24)})})}), ({ const Value t157385[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_71886, undefined, t157385, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_71884, NM(250), SITE(105921))))))}; invoke(t157383, NM(261), SITE(105922), t157384, uint32_t(3)); }); });
 } else { (void)f2779(S37_71884, x_71892, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2779(S37_71884, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2779(S37_71884, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// function 75708
Value w11737(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_72246 = c.fn->held_()[0]; const double y02_72247 = num(c.fn->held_()[1]); const Value bark2_72249 = c.fn->held_()[2]; const Value m3_72250 = c.fn->held_()[3];  const Value t158121 = listOf(c[0]); Value a2_72252 = element(t158121, 0.0); Value b_72253 = element(t158121, 1.0); Value i_72254 = c[1]; 
Value x_72255 = add(a2_72252, Value((0.05 * (num(({ const Value t158122[] = {s2_72246, i_72254, Value(2.0)}; call(G.hash_228, undefined, t158122, uint32_t(3)); })) - 0.5)))); double y_72256 = Jmin(0.95, num(add(b_72253, Value((0.05 * (num(({ const Value t158123[] = {s2_72246, i_72254, Value(3.0)}; call(G.hash_228, undefined, t158123, uint32_t(3)); })) - 0.5)))))); double kx2_72257 = (num(x_72255) * 0.5); Value ky2_72258 = ({ const Value t158124[] = {Value(y02_72247), Value(y_72256), Value(0.55)}; call(G.mix3_225, undefined, t158124, uint32_t(3)); });
if ((!equal(i_72254, Value(4.0)) && !equal(i_72254, Value(5.0)))) {
(void)({ const Value t158125 = bark2_72249; ({ const Value t158126[] = {({ const Value t158127[] = {Value(0.0), Value(y02_72247), Value(kx2_72257), ky2_72258, Value(0.013), Value(0.009)}; call(G.stick3_2440, undefined, t158127, uint32_t(6)); }), ({ const Value t158128[] = {Value(kx2_72257), ky2_72258, x_72255, Value(y_72256), Value(0.009), Value(0.004)}; call(G.stick3_2440, undefined, t158128, uint32_t(6)); })}; invoke(t158125, NM(2), SITE(106290), t158126, uint32_t(2)); }); });
}
double r_72259 = (0.085 + (0.035 * num(({ const Value t158129[] = {s2_72246, i_72254, Value(4.0)}; call(G.hash_228, undefined, t158129, uint32_t(3)); }))));
(void)({ const Value t158130 = m3_72250; ({ const Value t158131[] = {({ const Value t158132[] = {add(Value((num(s2_72246) * 9.0)), i_72254), x_72255, Value(y_72256), Value(r_72259), Value((r_72259 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_2443, undefined, t158132, uint32_t(7)); }), ({ const Value t158133[] = {add(Value((num(s2_72246) * 5.0)), i_72254), add(x_72255, Value((((less(({ const Value t158134[] = {s2_72246, i_72254, Value(5.0)}; call(G.hash_228, undefined, t158134, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r_72259) * 0.9))), Value((y_72256 - 0.035)), Value((r_72259 * 0.62)), Value((r_72259 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t158133, uint32_t(7)); })}; invoke(t158130, NM(2), SITE(106291), t158131, uint32_t(2)); }); });
return undefined;
}
// add3 75749
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value name_72271 = c[0]; Value q2_72272 = c[1]; 
for (Walk t158181(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t158181.next();) { Value k_72273 = t158181.now();
if (equal(Value(kindOf(element(q2_72272, k_72273))), TX(104))) {
(void)({ const Value t158183 = ({ const Value t158182[] = {element(q2_72272, k_72273)}; call(G.P26_2422, undefined, t158182, uint32_t(1)); }); put(q2_72272, k_72273, t158183); t158183; });
}
}
(void)({ const Value t158185 = G.CARS_856; const Value t158186 = name_72271; Value t158184 = element(t158185, t158186); if (!truthy(t158184)) { t158184 = q2_72272; put(t158185, t158186, t158184); } t158184; });
return undefined;
}
// function 77157
Value w11822(const Call& c) { (void)c;   const Value h4_72871 = c.fn->held_()[0];  Value e_72874 = c[0]; 
return ({ const Value t160026[] = {({ const Value t160027 = h4_72871; ({ const Value t160028[] = {e_72874, add(e_72874, Value(2.0))}; invoke(t160027, NM(226), SITE(107503), t160028, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(107502)), undefined, t160026, uint32_t(2)); });
}
// monkeys 77525
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value K_73162 = c[0]; Value q2_73163 = c[1]; Value T5_73164 = c[2]; 
double n3_73165 = (3.0 + double(i32((num(({ const Value t160817 = T5_73164; ({ const Value t160818[] = {Value(1.0)}; invoke(t160817, NM(152), SITE(108084), t160818, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_73166 = 0.0;
for (; (j_73166 < n3_73165); (j_73166 = (j_73166 + 1.0))) {
{
bool go4_73167 = less(({ const Value t160820 = T5_73164; ({ const Value t160821[] = {Value((3.0 + j_73166))}; invoke(t160820, NM(152), SITE(108085), t160821, uint32_t(1)); }); }), Value(0.35), 0); double u_73168 = ({ double t160822 = (num(get(K_73162, NM(148), SITE(108086))) * 0.3); (t160822 + (j_73166 * 2.0)); }); Value X_73169 = add(({ Value t160823 = get(q2_73163, NM(77), SITE(108087)); add(t160823, Value(((j_73166 - (n3_73165 / 2.0)) * 1.5))); }), Value((go4_73167 ? (std::sin(u_73168) * 3.0) : 0.0)));
(void)({ const Value t160824 = K_73162; ({ const Value t160825[] = {(go4_73167 ? TX(1093) : TX(622)), X_73169, get(q2_73163, NM(133), SITE(108088)), made(SHAPE(1831), {Value((go4_73167 ? ((std::cos(u_73168) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_73166) & i32(1.0))) ? (-1.0) : 1.0))), (go4_73167 ? Value(((((std::sin(u_73168) * 3.0) * ((std::cos(u_73168) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t160827 = (num(({ const Value t160826 = get(q2_73163, NM(135), SITE(108089)); truthy(t160826) ? t160826 : Value(1.0); })) * 7.0); (t160827 + j_73166); })), (go4_73167 ? Value(0.0) : ({ const Value t160828[] = {Value(std::sin(({ double t160829 = (num(get(K_73162, NM(148), SITE(108090))) * 0.17); (t160829 + (j_73166 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_227, undefined, t160828, uint32_t(3)); })), ({ Value t160830 = listed({TX(8148), TX(8149), TX(8150)}); element(t160830, Jmod(j_73166, 3.0)); }), TX(8151), Value(({ double t160831 = (num(get(K_73162, NM(148), SITE(108091))) * 1.5); (t160831 + j_73166); }))})}; invoke(t160824, NM(973), SITE(108092), t160825, uint32_t(4)); }); });
}
} }
(void)({ const Value t160833 = ({ const Value t160832[] = {K_73162, get(T5_73164, NM(7), SITE(108093)), get(T5_73164, NM(8), SITE(108094)), get(T5_73164, NM(250), SITE(108095)), get(T5_73164, NM(254), SITE(108096))}; call(G.pen5_2429, undefined, t160832, uint32_t(5)); }); ({ const Value t160834[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t160835 = T5_73164; ({ const Value t160836[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t160835, NM(176), SITE(108097), t160836, uint32_t(1)); }); })}; invoke(t160833, NM(260), SITE(108098), t160834, uint32_t(2)); }); });
return undefined;
}
// B3 77996
Value w11879(const Call& c) { (void)c;     Value w_73343 = c[0]; Value d_73344 = c[1]; Value h4_73345 = c[2]; Value m3_73346 = restArgs(c, 3); 
return made(SHAPE(1835), {listed({w_73343, d_73344, h4_73345}), m3_73346});
}
// function 81311
Value w12121(const Call& c) { Globals& G = *now_; (void)c;   const Value b_75090 = c.fn->held_()[0]; const Value t_75091 = c.fn->held_()[1];  Value q2_75092 = c[0]; Value i_75093 = c[1]; 
return ({ const Value t166350[] = {q2_75092, element(b_75090, i_75093), t_75091}; call(G.mix3_225, undefined, t166350, uint32_t(3)); });
}
// snow 81437
Value w12148(const Call& c) { (void)c;     Value d_75209 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_75209) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// poultry 82816
Value w12217(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75346 = c[0]; 
const Value t166833 = S37_75346; needObject(t166833); Value P15_75347 = get(t166833, NM(663), SITE(111667)); Value mat5_75348 = get(t166833, NM(255), SITE(111668)); Value K_75349 = get(t166833, NM(1016), SITE(111669)); Value cane2_75350 = ({ const Value t166834[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_75348, undefined, t166834, uint32_t(1)); });
(void)({ const Value t166835 = S37_75346; ({ const Value t166836[] = {Value(function(w12218, "", 0, {P15_75347, K_75349, S37_75346, cane2_75350, mat5_75348}, 2))}; invoke(t166835, NM(1064), SITE(111670), t166836, uint32_t(1)); }); });
if (less(({ const Value t166837 = S37_75346; ({ const Value t166838[] = {Value(3.0)}; invoke(t166837, NM(152), SITE(111671), t166838, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t166839[] = {S37_75346, Value(0.0), ({ const Value t166840 = S37_75346; ({ const Value t166841[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t166840, NM(946), SITE(111672), t166841, uint32_t(2)); }); })}; call(G.sunshade_6628, undefined, t166839, uint32_t(3)); });
}
(void)({ const Value t166842[] = {S37_75346, listed({Value((-2.7))})}; call(G.buyers2_2611, undefined, t166842, uint32_t(2)); });
return undefined;
}
// R4 85302
Value f12415(double x_76367, double d_76368, double h4_76369, Value f3_76370, Value P15_76362, Value b_76364) { 
(void)({ const Value t169611 = P15_76362; ({ const Value t169612[] = {listed({listed({Value((x_76367 - d_76368)), Value(0.0)}), listed({Value((x_76367 - d_76368)), Value((h4_76369 * 0.84))}), listed({Value((x_76367 - (d_76368 * 0.4))), Value((h4_76369 * 0.93))}), listed({Value(x_76367), Value(h4_76369)}), listed({Value((x_76367 + (d_76368 * 0.4))), Value((h4_76369 * 0.93))}), listed({Value((x_76367 + d_76368)), Value((h4_76369 * 0.84))}), listed({Value((x_76367 + d_76368)), Value(0.0)})}), f3_76370}; invoke(t169611, NM(260), SITE(113252), t169612, uint32_t(2)); }); });
(void)({ const Value t169613 = P15_76362; ({ const Value t169614[] = {listed({listed({Value((x_76367 - d_76368)), Value(0.0)}), listed({Value((x_76367 - (d_76368 * 2.1))), Value(0.0)}), listed({Value((x_76367 - d_76368)), Value((h4_76369 * 0.14))})}), b_76364}; invoke(t169613, NM(260), SITE(113253), t169614, uint32_t(2)); }); });
(void)({ const Value t169615 = P15_76362; ({ const Value t169616[] = {listed({listed({Value((x_76367 + d_76368)), Value(0.0)}), listed({Value((x_76367 + (d_76368 * 2.1))), Value(0.0)}), listed({Value((x_76367 + d_76368)), Value((h4_76369 * 0.14))})}), b_76364}; invoke(t169615, NM(260), SITE(113254), t169616, uint32_t(2)); }); });
(void)({ const Value t169617 = P15_76362; ({ const Value t169618[] = {Value((x_76367 - d_76368)), Value((h4_76369 * 0.4)), Value((d_76368 * 2.0)), Value((h4_76369 * 0.06)), b_76364, Value(false)}; invoke(t169617, NM(107), SITE(113255), t169618, uint32_t(6)); }); });
(void)({ const Value t169619 = P15_76362; ({ const Value t169620[] = {Value((x_76367 - d_76368)), Value((h4_76369 * 0.7)), Value(d_76368), Value((h4_76369 * 0.06)), b_76364, Value(false)}; invoke(t169619, NM(107), SITE(113256), t169620, uint32_t(6)); }); });
return undefined;
}
// lounger 85417
Value w12423(const Call& c) { (void)c;     Value P15_76409 = c[0]; Value a2_76410 = c[1]; Value col_76411 = c[2]; Value up6_76412 = c[3]; 
(void)({ const Value t169761 = P15_76409; ({ const Value t169762[] = {listed({listed({listed({Value((num(a2_76410) - 0.9)), Value(0.28)}), listed({add(a2_76410, Value(0.3)), Value(0.3)}), listed({add(a2_76410, Value(0.9)), Value((truthy(up6_76412) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_76410) - 0.7)), Value(0.0)}), listed({Value((num(a2_76410) - 0.7)), Value(0.28)})}), listed({listed({add(a2_76410, Value(0.3)), Value(0.0)}), listed({add(a2_76410, Value(0.3)), Value(0.3)})})}), col_76411, Value(Jmax(1.1, (0.1 * num(get(P15_76409, NM(250), SITE(113333))))))}; invoke(t169761, NM(261), SITE(113334), t169762, uint32_t(3)); }); });
return undefined;
}
// r 86230
Value f12501(Value n3_76931, Value i_76921) { Globals& G = *now_; 
return ({ const Value t171256[] = {get(i_76921, NM(131), SITE(114368)), n3_76931}; call(G.hash_228, undefined, t171256, uint32_t(2)); });
}
Value w12501(const Call& c) { (void)c; const Value i_76921 = c.fn->held_()[0]; return Value(f12501(c[0], i_76921)); }
// fair2 88688
Value w12707(const Call& c) { (void)c;     Value K_78242 = c[0]; 
return Value((less(get(get(K_78242, NM(145), SITE(116455)), NM(128), SITE(116456)), Value(0.2), 0) && less(get(get(K_78242, NM(186), SITE(116457)), NM(367), SITE(116458)), Value((-6.0)), 1)));
}
// function 89212
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value e_78370 = c[0]; 
return ({ const Value t175397 = ({ const Value t175396 = ({ const Value t175395[] = {e_78370}; call(G.night6_2813, undefined, t175395, uint32_t(1)); }); !truthy(t175396) ? t175396 : Value(less(get(e_78370, NM(348), SITE(116602)), Value(80.0), 1)); }); !truthy(t175397) ? t175397 : Value(less(get(e_78370, NM(348), SITE(116603)), Value(170.0), 0)); });
}
// function 89759
Value w12783(const Call& c) { Globals& G = *now_; (void)c;   const Value k_78411 = c.fn->held_()[0]; const Value f3_78412 = c.fn->held_()[1]; const Value memo2_78400 = c.fn->held_()[2];  Value K_78413 = c[0]; Value q2_78414 = c[1]; Value T5_78415 = c[2]; 
if (truthy(({ const Value t175436 = ({ const bool t175435 = (less(get(q2_78414, NM(133), SITE(116652)), Value(58.0), 1) && !truthy(({ const Value t175430 = get(G.florida_2827, NM(1455), SITE(116653)); ({ const Value t175431[] = {k_78411}; invoke(t175430, NM(57), SITE(116654), t175431, uint32_t(1)); }); }))); !t175435 ? Value(t175435) : ({ const Value t175434 = get(({ Value t175432 = get(K_78413, NM(389), SITE(116655)); element(t175432, get(K_78413, NM(390), SITE(116656))); }), NM(3103), SITE(116657)); truthy(t175434) ? t175434 : get(({ Value t175433 = get(K_78413, NM(389), SITE(116658)); element(t175433, get(K_78413, NM(392), SITE(116659))); }), NM(3103), SITE(116660)); }); }); !truthy(t175436) ? t175436 : Value(!truthy(f12781(K_78413, q2_78414, memo2_78400))); }))) {
return undefined;
}
(void)({ const Value t175437[] = {K_78413, q2_78414, T5_78415}; call(f3_78412, undefined, t175437, uint32_t(3)); });
return undefined;
}
// locksNear 89849
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value w_78445 = c[0]; Value a2_78446 = c[1]; Value b_78447 = c[2]; 
Value out10_78448 = Value(array());
Value was_78449 = null;
for (Walk t175475(listed({a2_78446, Value((num(add(a2_78446, b_78447)) / 2.0)), b_78447})); t175475.next();) { Value s2_78450 = t175475.now();
{
Value l_78451 = ({ const Value t175476[] = {w_78445, s2_78450}; call(G.spot2_2841, undefined, t175476, uint32_t(2)); });
if (truthy(({ const Value t175477 = l_78451; !truthy(t175477) ? t175477 : Value(!equal(l_78451, was_78449)); }))) {
{
for (Walk t175478(l_78451); t175478.next();) { Value q2_78452 = t175478.now();
if (((less(get(q2_78452, NM(121), SITE(116691)), a2_78446, 1) && less(get(q2_78452, NM(120), SITE(116692)), b_78447, 0)) && !truthy(({ const Value t175479 = out10_78448; ({ const Value t175480[] = {q2_78452}; invoke(t175479, NM(292), SITE(116693), t175480, uint32_t(1)); }); })))) {
(void)({ const Value t175481 = out10_78448; ({ const Value t175482[] = {q2_78452}; invoke(t175481, NM(2), SITE(116694), t175482, uint32_t(1)); }); });
}
}
}
}
(void)(was_78449 = l_78451);
}
}
return out10_78448;
}
// dive 91383
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79291 = c[0]; 
(void)({ const Value t177249 = E2_79291; ({ const Value t177250[] = {TX(8616), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t177249, NM(466), SITE(117662), t177250, uint32_t(5)); }); });
if ((!truthy(get(E2_79291, NM(278), SITE(117663))) || less(get(E2_79291, NM(950), SITE(117664)), Value(0.3), 0))) {
return undefined;
}
double T5_79292 = 9.0; double u_79293 = Jmod(num(({ Value t177253 = get(E2_79291, NM(147), SITE(117665)); add(t177253, Value((5.0 * num(({ const Value t177251 = E2_79291; ({ const Value t177252[] = {Value(4.0)}; invoke(t177251, NM(152), SITE(117666), t177252, uint32_t(1)); }); }))))); })), T5_79292); double F6_79294 = 3.9;
Value o_79295 = made(SHAPE(1912), {Value(1.0), TX(2173), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_79293 < 2.4)) {
(void)({ const Value t177254 = E2_79291; ({ const Value t177255[] = {Value(1.0), ({ const Value t177256[] = {Value((-0.4)), Value(2.0), ({ const Value t177257[] = {Value((u_79293 / 1.6))}; call(G.clamp4_224, undefined, t177257, uint32_t(1)); })}; call(G.mix3_225, undefined, t177256, uint32_t(3)); }), ({ Obj* t177258 = object(5); copyInto(t177258, o_79295); t177258->put(NM(138), ((u_79293 < 1.6) ? ({ 0.0; undefined; }) : TX(835))); t177258->put(NM(136), ((u_79293 < 1.6) ? Value((u_79293 * 5.0)) : ({ 0.0; undefined; }))); t177258->put(NM(139), Value(1.0)); t177258->put(NM(665), Value(7.55)); Value{t177258}; })}; invoke(t177254, NM(936), SITE(117667), t177255, uint32_t(3)); }); });
} else {
if ((u_79293 < (2.4 + F6_79294))) {
{
double q2_79296 = (u_79293 - 2.4); double y_79297 = ((7.55 + (1.2 * q2_79296)) - (((G.G9_2896 / 2.0) * q2_79296) * q2_79296)); const Value t177259 = get(E2_79291, NM(1016), SITE(117668)); needObject(t177259); Value c2_79298 = get(t177259, NM(154), SITE(117669));
if ((y_79297 > (-0.6))) {
{
(void)({ const Value t177260 = c2_79298; invoke(t177260, NM(31), SITE(117670), nullptr, uint32_t(0)); });
(void)({ const Value t177261 = c2_79298; ({ const Value t177262[] = {({ const Value t177263 = get(E2_79291, NM(663), SITE(117671)); ({ const Value t177264[] = {Value((2.1 + (0.5 * q2_79296)))}; invoke(t177263, NM(108), SITE(117672), t177264, uint32_t(1)); }); }), ({ const Value t177265 = get(E2_79291, NM(663), SITE(117673)); ({ const Value t177266[] = {Value((y_79297 + 0.9))}; invoke(t177265, NM(256), SITE(117674), t177266, uint32_t(1)); }); })}; invoke(t177261, NM(195), SITE(117675), t177262, uint32_t(2)); }); });
(void)({ const Value t177267 = c2_79298; ({ const Value t177268[] = {Value((((q2_79296 / F6_79294) * M_PI) * 3.0))}; invoke(t177267, NM(583), SITE(117676), t177268, uint32_t(1)); }); });
(void)({ const Value t177269 = E2_79291; ({ const Value t177270[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_79291, NM(250), SITE(117677))))), ({ Obj* t177271 = object(3); copyInto(t177271, o_79295); t177271->put(NM(138), TX(835)); t177271->put(NM(139), Value(1.0)); Value{t177271}; })}; invoke(t177269, NM(1620), SITE(117678), t177270, uint32_t(4)); }); });
(void)({ const Value t177272 = c2_79298; invoke(t177272, NM(38), SITE(117679), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t177273 = E2_79291; ({ const Value t177274[] = {Value(2.0), Value((-1.6)), ({ Obj* t177275 = object(3); copyInto(t177275, o_79295); t177275->put(NM(138), TX(64)); t177275->put(NM(139), Value(1.0)); Value{t177275}; })}; invoke(t177273, NM(936), SITE(117680), t177274, uint32_t(3)); }); });
return undefined;
}
// height 94343
Value w13100(const Call& c) { (void)c;      
return Value(0.0);
}
// blinker 95709
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value K_80228 = c[0]; Value P15_80229 = c[1]; Value x_80230 = c[2]; Value y_80231 = c[3]; Value t179560 = c[4]; if (t179560.undef()) t179560 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_80232 = t179560; Value t179561 = c[5]; if (t179561.undef()) t179561 = Value(2.6); Value per_80233 = t179561; Value t179562 = c[6]; if (t179562.undef()) t179562 = Value(0.0); Value off3_80234 = t179562; 
double on__80235 = ((Jmod((num(add(get(K_80228, NM(148), SITE(119044)), off3_80234)) / num(per_80233)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t179563[] = {K_80228, P15_80229, x_80230, y_80231, col_80232, Value(on__80235)}; call(G.c4_3113, undefined, t179563, uint32_t(6)); });
return undefined;
}
// oldrover 96092
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value K_80499 = c[0]; Value q2_80500 = c[1]; 
(void)({ const Value t180301 = K_80499; ({ const Value t180302[] = {made(SHAPE(502), {TX(2244), get(q2_80500, NM(135), SITE(119474)), get(q2_80500, NM(77), SITE(119475)), Value((less(({ const Value t180303 = q2_80500; ({ const Value t180304[] = {Value(1.0)}; invoke(t180303, NM(152), SITE(119476), t180304, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8645), Value(0.0), Value(1.0), Value(true)}), get(q2_80500, NM(133), SITE(119477)), Value(function(w13229, "", 1, {q2_80500, K_80499}, 2))}; invoke(t180301, NM(1501), SITE(119478), t180302, uint32_t(3)); }); });
if (less(({ const Value t180305 = q2_80500; ({ const Value t180306[] = {Value(2.0)}; invoke(t180305, NM(152), SITE(119479), t180306, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t180307[] = {K_80499, add(get(q2_80500, NM(77), SITE(119480)), Value(3.4)), get(q2_80500, NM(133), SITE(119481)), made(SHAPE(1335), {Value((-1.0)), TX(666)})}; call(G.who_3104, undefined, t180307, uint32_t(4)); });
}
return undefined;
}
// crop2 96643
Value w13285(const Call& c) { (void)c;     Value d_80700 = c[0]; 
(void)(d_80700 = Value(Jmod((Jmod(num(d_80700), 365.0) + 365.0), 365.0)));
for (Walk t180704(listed({listed({Value(108.0), Value(128.0), TX(61)}), listed({Value(128.0), Value(156.0), TX(36)}), listed({Value(156.0), Value(230.0), TX(43)}), listed({Value(230.0), Value(268.0), TX(2032)})})); t180704.next();) { const Value t180705 = listOf(t180704.now()); Value a2_80701 = element(t180705, 0.0); Value b_80702 = element(t180705, 1.0); Value k_80703 = element(t180705, 2.0);
if ((less(d_80700, a2_80701, 3) && less(d_80700, b_80702, 0))) {
return listed({k_80703, Value(({ double t180706 = (num(d_80700) - num(a2_80701)); (t180706 / (num(b_80702) - num(a2_80701))); }))});
}
}
return listed({TX(2033), Value((less(d_80700, Value(268.0), 1) ? ((num(d_80700) - 268.0) / 205.0) : (num(add(d_80700, Value(97.0))) / 205.0)))});
}
// meadow2 96649
Value w13288(const Call& c) { (void)c;     Value t180710 = c[0]; if (t180710.undef()) t180710 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_80708 = t180710; Value t180711 = c[1]; if (t180711.undef()) t180711 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_80709 = t180711; 
return Value(function(w13289, "", 1, {g_80708, w_80709}, 2));
}
// shape7 96977
Value w13331(const Call& c) { (void)c;     Value k_81025 = c[0]; Value f3_81026 = c[1]; Value t181266 = c[2]; if (t181266.undef()) t181266 = Value(6.0); Value n3_81027 = t181266; 
return Value(function(w13332, "", 3, {n3_81027, f3_81026}, 2));
}
// lovehotel 99950
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value K_81727 = c[0]; Value i_81728 = c[1]; Value T5_81729 = c[2]; 
Value P15_81730 = ({ const Value t182674[] = {K_81727, T5_81729}; call(G.at7_3266, undefined, t182674, uint32_t(2)); }); Value f3_81731 = ({ const Value t182675[] = {K_81727}; call(G.near6_2426, undefined, t182675, uint32_t(1)); }); Value s2_81732 = get(i_81728, NM(131), SITE(120668)); Value q2_81733 = ({ Value t182677 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t182677, ({ const Value t182676[] = {s2_81732, Value(3.0)}; call(G.mod2_3213, undefined, t182676, uint32_t(2)); })); }); Value wall5_81734 = ({ const Value t182678[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_81731, undefined, t182678, uint32_t(1)); }); Value top3_81735 = ({ const Value t182679[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_81731, undefined, t182679, uint32_t(1)); });
(void)({ const Value t182680 = P15_81730; ({ const Value t182681[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall5_81734}; invoke(t182680, NM(107), SITE(120669), t182681, uint32_t(5)); }); });
(void)({ const Value t182682[] = {K_81727, P15_81730, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_81732, made(SHAPE(560), {Value(0.34), Value(0.5)})}; call(G.panes4_3166, undefined, t182682, uint32_t(10)); });
for (Walk t182683(listed({Value((-13.0)), Value(13.0)})); t182683.next();) { Value x_81736 = t182683.now();
{
(void)({ const Value t182684 = P15_81730; ({ const Value t182685[] = {Value((num(x_81736) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall5_81734}; invoke(t182684, NM(107), SITE(120670), t182685, uint32_t(5)); }); });
(void)({ const Value t182686 = P15_81730; ({ const Value t182687[] = {listed({listed({Value((num(x_81736) - 3.0)), Value(17.0)}), listed({x_81736, Value(24.0)}), listed({add(x_81736, Value(3.0)), Value(17.0)})}), top3_81735}; invoke(t182686, NM(260), SITE(120671), t182687, uint32_t(2)); }); });
}
}
(void)({ const Value t182688 = P15_81730; ({ const Value t182689[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall5_81734}; invoke(t182688, NM(107), SITE(120672), t182689, uint32_t(5)); }); });
(void)({ const Value t182690 = P15_81730; ({ const Value t182691[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_81735}; invoke(t182690, NM(260), SITE(120673), t182691, uint32_t(2)); }); });
{ double e_81737 = 0.0;
for (; (e_81737 < 8.0); (e_81737 = (e_81737 + 1.0))) {
(void)({ const Value t182693 = P15_81730; ({ const Value t182694[] = {Value(((-12.0) + (e_81737 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall5_81734, Value(false)}; invoke(t182693, NM(107), SITE(120674), t182694, uint32_t(6)); }); });
} }
(void)({ const Value t182695[] = {K_81727, P15_81730, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8699), q2_81733, Value(object())}; call(G.plate4_3165, undefined, t182695, uint32_t(9)); });
(void)({ const Value t182696[] = {K_81727, P15_81730, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_81733, Value(1.4)}; call(G.tube4_2431, undefined, t182696, uint32_t(5)); });
return undefined;
}
// road5 102119
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K_83186 = c[0]; Value o_83187 = c[1]; 
(void)({ const Value t186880[] = {K_83186, o_83187}; call(G.centre_6918, undefined, t186880, uint32_t(2)); });
(void)f3624(K_83186, o_83187);
(void)f3633(K_83186);
return undefined;
}
// dry4 102310
Value w13686(const Call& c) { (void)c;     Value e_83205 = c[0]; 
return Value(less(get(get(e_83205, NM(145), SITE(122975)), NM(128), SITE(122976)), Value(0.15), 0));
}
// function 103632
Value w13798(const Call& c) { (void)c;   const Value a2_83651 = c.fn->held_()[0]; const Value b_83652 = c.fn->held_()[1]; const Value side7_83653 = c.fn->held_()[2]; Box* out10_83654 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_83655 = c[0]; 
(void)(out10_83654->v = ({ const Value t187605 = ({ const Value t187603 = K_83655; ({ const Value t187604[] = {a2_83651, b_83652, side7_83653}; invoke(t187603, NM(1386), SITE(123509), t187604, uint32_t(3)); }); }); ({ const Value t187606[] = {Value(function(w13799, "", 1, {a2_83651, b_83652}, 2))}; invoke(t187605, NM(52), SITE(123510), t187606, uint32_t(1)); }); }));
return Value(1.0);
}
// function 104175
Value w13818(const Call& c) { (void)c;   const Value X_83709 = c.fn->held_()[0];  Value b_83710 = c[0]; 
return Value((less(X_83709, get(b_83710, NM(77), SITE(123547)), 1) && less(X_83709, get(b_83710, NM(75), SITE(123548)), 0)));
}
// near 105481
Value w13897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84210 = c[0]; Value b_84211 = c[1]; 
Value out10_84212 = Value(array());
for (Walk t188446(({ const Value t188447 = get(get(self, NM(154), SITE(123930)), NM(4), SITE(123931)); ({ const Value t188448[] = {Value((num(a2_84210) - G.REACH6_3520)), add(b_84211, Value(G.REACH6_3520)), TX(194)}; invoke(t188447, NM(74), SITE(123932), t188448, uint32_t(3)); }); })); t188446.next();) { Value i_84213 = t188446.now();
{
if (!truthy(({ const Value t188449[] = {i_84213}; call(G.isTrain_365, undefined, t188449, uint32_t(1)); }))) {
continue;
}
Value g_84214 = ({ const Value t188450 = get(get(self, NM(154), SITE(123933)), NM(3159), SITE(123934)); ({ const Value t188451[] = {i_84213, Value(4.6)}; invoke(t188450, NM(1518), SITE(123935), t188451, uint32_t(2)); }); });
if (((!truthy(({ const Value t188452[] = {g_84214}; call(G.isTrain_365, undefined, t188452, uint32_t(1)); })) || less(a2_84210, add(({ Value t188454 = get(g_84214, NM(77), SITE(123936)); add(t188454, get(({ Value t188453 = G.LINES_3518; element(t188453, get(g_84214, NM(110), SITE(123937))); }), NM(360), SITE(123938))); }), Value(80.0)), 1)) || less(b_84211, Value((({ Value t188456 = get(g_84214, NM(77), SITE(123939)); (num(t188456) - num(get(({ Value t188455 = G.LINES_3518; element(t188455, get(g_84214, NM(110), SITE(123940))); }), NM(360), SITE(123941)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t188457 = out10_84212; ({ const Value t188458[] = {({ const Value t188459 = self; ({ const Value t188460[] = {g_84214}; invoke(t188459, NM(48), SITE(123942), t188460, uint32_t(1)); }); })}; invoke(t188457, NM(2), SITE(123943), t188458, uint32_t(1)); }); });
}
}
return out10_84212;
}
// washing 107105
Value w14014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84974 = c[0]; Value X12_84975 = c[1]; Value d_84976 = c[2]; Value y_84977 = c[3]; Value t189620 = c[4]; if (t189620.undef()) t189620 = Value(0.0); Value y02_84978 = t189620; 
for (Walk t189621(listed({X02_84974, X12_84975})); t189621.next();) { Value X_84982 = t189621.now();
(void)({ const Value t189622 = self; ({ const Value t189623[] = {X_84982, d_84976, y02_84978, add(y_84977, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t189622, NM(478), SITE(124614), t189623, uint32_t(6)); }); });
}
(void)({ const Value t189624 = self; ({ const Value t189625[] = {X02_84974, y_84977, d_84976, X12_84975, Value((num(y_84977) - 0.04)), d_84976, Value(0.02), get(G.C2_3574, NM(218), SITE(124615))}; invoke(t189624, NM(603), SITE(124616), t189625, uint32_t(8)); }); });
Value x_84979 = add(X02_84974, Value(0.15)); double i_84980 = 0.0;
Value l_84981 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t189626 = x_84979; less(t189626, Value((num(X12_84975) - 0.3)), 0); })) {
{
double w_84983 = ((Jmod(i_84980, 3.0) == 1.0) ? 1.0 : 0.5); double h4_84984 = ((Jmod(i_84980, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_84985 = element(l_84981, Jmod((Jmod((i_84980 + Jround(num(X02_84974))), 6.0) + 6.0), 6.0));
if (less(add(x_84979, Value(w_84983)), X12_84975, 1)) {
break;
}
(void)({ const Value t189627 = self; ({ const Value t189628[] = {listed({listed({x_84979, Value(({ double t189629 = (num(y_84977) - h4_84984); (t189629 - (0.03 * double(i32(i_84980) & i32(1.0)))); })), Value((num(d_84976) - 0.04))}), listed({add(x_84979, Value(w_84983)), Value(({ double t189630 = (num(y_84977) - h4_84984); (t189630 + (0.04 * double(i32(i_84980) & i32(1.0)))); })), add(d_84976, Value(0.03))}), listed({add(x_84979, Value(w_84983)), y_84977, d_84976}), listed({x_84979, y_84977, d_84976})}), c2_84985}; invoke(t189627, NM(674), SITE(124617), t189628, uint32_t(2)); }); });
if (!(Jmod(i_84980, 3.0) == 1.0)) {
for (Walk t189631(listed({Value((-0.12)), Value(w_84983)})); t189631.next();) { Value e_84986 = t189631.now();
(void)({ const Value t189632 = self; ({ const Value t189633[] = {add(x_84979, e_84986), add(add(x_84979, e_84986), Value(0.12)), Value((num(y_84977) - 0.3)), Value((num(y_84977) - 0.04)), d_84976, ({ const Value t189634[] = {c2_84985, Value(0.92)}; call(G.dim8_3573, undefined, t189634, uint32_t(2)); })}; invoke(t189632, NM(356), SITE(124618), t189633, uint32_t(6)); }); });
}
}
(void)(x_84979 = add(x_84979, Value((w_84983 + 0.28))));
(i_84980 = (i_84980 + 1.0));
}
}
return undefined;
}
// container 107341
Value w14031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85127 = c[0]; Value d_85128 = c[1]; Value y_85129 = c[2]; Value c2_85130 = c[3]; Value t189994 = c[4]; if (t189994.undef()) t189994 = Value(12.2); Value long5_85131 = t189994; 
(void)({ const Value t189995 = self; ({ const Value t189996[] = {X_85127, add(X_85127, long5_85131), d_85128, add(d_85128, Value(2.44)), y_85129, add(y_85129, Value(2.59)), c2_85130}; invoke(t189995, NM(107), SITE(124782), t189996, uint32_t(7)); }); });
double m3_85132 = Jround((num(long5_85131) / 0.6));
{ double i_85133 = 0.0;
for (; (i_85133 < m3_85132); (i_85133 = (i_85133 + 1.0))) {
(void)({ const Value t189998 = self; ({ const Value t189999[] = {add(X_85127, Value((((i_85133 + 0.3) * num(long5_85131)) / m3_85132))), add(X_85127, Value((((i_85133 + 0.62) * num(long5_85131)) / m3_85132))), add(y_85129, Value(0.18)), add(y_85129, Value(2.42)), Value((num(d_85128) - 0.015)), ({ const Value t190000[] = {c2_85130, Value(0.8)}; call(G.dim8_3573, undefined, t190000, uint32_t(2)); })}; invoke(t189998, NM(356), SITE(124783), t189999, uint32_t(6)); }); });
} }
(void)({ const Value t190001 = self; ({ const Value t190002[] = {X_85127, add(X_85127, long5_85131), y_85129, add(y_85129, Value(0.13)), Value((num(d_85128) - 0.02)), ({ const Value t190003[] = {c2_85130, Value(0.7)}; call(G.dim8_3573, undefined, t190003, uint32_t(2)); })}; invoke(t190001, NM(356), SITE(124784), t190002, uint32_t(6)); }); });
(void)({ const Value t190004 = self; ({ const Value t190005[] = {X_85127, add(X_85127, long5_85131), add(y_85129, Value(2.46)), add(y_85129, Value(2.59)), Value((num(d_85128) - 0.02)), ({ const Value t190006[] = {c2_85130, Value(1.02)}; call(G.dim8_3573, undefined, t190006, uint32_t(2)); })}; invoke(t190004, NM(356), SITE(124785), t190005, uint32_t(6)); }); });
return undefined;
}
// h4 108048
Value w14095(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_85524 = c.fn->held_()[0]; const Value s2_85523 = c.fn->held_()[1];  Value e_85541 = restArgs(c, 0); 
return ({ Arr* t191316 = array(4); t191316->push(Value(88.0)); t191316->push(n3_85524); t191316->push(add(s2_85523, Value(2.0))); spread(t191316, e_85541); const Value t191316r = call(G.hash_228, undefined, t191316->a, uint32_t(t191316->n)); keep(t191316); t191316r; });
}
// function 110293
Value w14302(const Call& c) { (void)c;   const Value r0_86502 = c.fn->held_()[0];  Value f3_86522 = c[0]; 
return add(f14292(f3_86522), Value(0.06));
}
// rib 110400
Value f14326(Value p_86670, Value q2_86671, double wd_86672, Value col_86673, Value C6_86619, Value d_86598, Value L3_86600) { Globals& G = *now_; 
Value m3_86674 = listed({Value((num(({ Value t193304 = element(p_86670, 0.0); add(t193304, element(q2_86671, 0.0)); })) / 2.0)), Value((num(({ Value t193305 = element(p_86670, 1.0); add(t193305, element(q2_86671, 1.0)); })) / 2.0)), Value((num(({ Value t193306 = element(p_86670, 2.0); add(t193306, element(q2_86671, 2.0)); })) / 2.0))}); Value n3_86675 = f14321(f14319(m3_86674, listed({element(C6_86619, 0.0), Value(({ Value t193307 = element(C6_86619, 1.0); (num(t193307) - (num(get(d_86598, NM(444), SITE(126634))) * 0.4)); })), element(C6_86619, 2.0)}))); Value t_86676 = f14321(f14320(f14319(q2_86671, p_86670), n3_86675)); double h4_86677 = (wd_86672 / 2.0);
(void)f14327(t_86676, col_86673, L3_86600, p_86670, h4_86677, q2_86671);
(void)({ Value t193309 = f14323(n3_86675, t_86676, 0.001); f14327(t193309, ({ const Value t193308[] = {col_86673, Value(0.74)}; call(G.dim10_3671, undefined, t193308, uint32_t(2)); }), L3_86600, p_86670, h4_86677, q2_86671); });
return undefined;
}
// function 110562
Value w14382(const Call& c) { (void)c;   const Value o_86918 = c.fn->held_()[0];  Value f3_86925 = c[0]; 
return add(({ const Value t193606[] = {f3_86925}; call(o_86918, undefined, t193606, uint32_t(1)); }), Value(0.9));
}
// one9 110942
Value f14447(Value c3_87250, double n4_87251, Value d_87244) { Globals& G = *now_; 
(void)({ Value t194113 = get(c3_87250, NM(1523), SITE(127343)); ({ const Value t194112 = get(d_87244, NM(799), SITE(127342)); set(t194113, NM(27), t194112, SITE(127344)); t194112; }); });
(void)({ Value t194115 = get(c3_87250, NM(1523), SITE(127346)); ({ const Value t194114 = get(d_87244, NM(215), SITE(127345)); set(t194115, NM(40), t194114, SITE(127347)); t194114; }); });
(void)({ const Value t194116 = c3_87250; ({ const Value t194117[] = {get(d_87244, NM(581), SITE(127348)), Value(0.0), Value(0.0), Value((-num(get(d_87244, NM(581), SITE(127349))))), Value(({ double t194118 = (-num(element(get(d_87244, NM(107), SITE(127350)), 0.0))); (t194118 * num(get(d_87244, NM(581), SITE(127351)))); })), Value(({ Value t194119 = element(get(d_87244, NM(107), SITE(127352)), 3.0); (num(t194119) * num(get(d_87244, NM(581), SITE(127353)))); }))}; invoke(t194116, NM(1069), SITE(127354), t194117, uint32_t(6)); }); });
{ try {
(void)({ const Value t194121 = d_87244; ({ const Value t194122[] = {({ const Value t194123[] = {c3_87250, Value(n4_87251), Value((1.0 / num(get(d_87244, NM(581), SITE(127355)))))}; construct(G.Brush_2887, t194123, uint32_t(3)); })}; invoke(t194121, NM(282), SITE(127356), t194122, uint32_t(1)); }); });
}
 catch (Thrown& t194120) { (void)t194120; 
} }
return undefined;
}
// u 110985
double f14453(Value m3_87295, Value d_87274, Value e_87273, Value N8_87264) { 
return (num(({ Value t194173 = get(d_87274, NM(7), SITE(127399)); add(t194173, Value(({ double t194172 = ({ Value t194171 = (truthy(get(e_87273, NM(1013), SITE(127402))) ? Value((num(({ Value t194170 = element(get(d_87274, NM(107), SITE(127400)), 0.0); add(t194170, element(get(d_87274, NM(107), SITE(127401)), 2.0)); })) - num(m3_87295))) : m3_87295); (num(t194171) - num(element(get(d_87274, NM(107), SITE(127403)), 0.0))); }); (t194172 * num(get(d_87274, NM(581), SITE(127404)))); }))); })) / num(N8_87264));
}
// hintOf 112166
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value what_87577 = c[0]; 
return ({ const Value t194574 = element(G.HINT_3495, what_87577); truthy(t194574) ? t194574 : Value(object()); });
}
// both 115020
Value w14687(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_88249 = c.fn->held_()[0]; const Value t_88251 = c.fn->held_()[1]; const Value b_88250 = c.fn->held_()[2];  Value k_88260 = c[0]; 
Value p_88261 = ({ const Value t196180 = self; ({ const Value t196181[] = {element(element(get(get(self, NM(78), SITE(128917)), NM(389), SITE(128918)), a2_88249), k_88260)}; invoke(t196180, NM(966), SITE(128919), t196181, uint32_t(1)); }); }); Value q2_88262 = ((less(t_88251, Value(0.002), 1) && !equal(a2_88249, b_88250)) ? ({ const Value t196182 = self; ({ const Value t196183[] = {element(element(get(get(self, NM(78), SITE(128920)), NM(389), SITE(128921)), b_88250), k_88260)}; invoke(t196182, NM(966), SITE(128922), t196183, uint32_t(1)); }); }) : p_88261);
return (truthy(({ const Value t196186 = p_88261; !truthy(t196186) ? t196186 : q2_88262; })) ? ({ const Value t196184[] = {p_88261, q2_88262, t_88251}; call(G.mixc11_3868, undefined, t196184, uint32_t(3)); }) : ({ const Value t196185 = p_88261; truthy(t196185) ? t196185 : q2_88262; }));
}
// function 115667
Value w14811(const Call& c) { (void)c;   const Value X_88853 = c.fn->held_()[0];  Value q2_88858 = c[0]; 
return Value((less(X_88853, get(q2_88858, NM(77), SITE(130016)), 1) && less(X_88853, get(q2_88858, NM(75), SITE(130017)), 0)));
}
// o 115725
Value w14831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_88918 = c.fn->held_()[0]; const Value side7_88901 = c.fn->held_()[1];  Value p_88929 = c[0]; 
double u_88930 = 0.0;
for (Walk t197552(to_88918); t197552.next();) { Value i_88931 = t197552.now();
(void)(u_88930 = ({ double t197558 = u_88930; Jmax(t197558, (1.0 - num(({ const Value t197553[] = {Value((({ Value t197557 = get(p_88929, NM(77), SITE(130173)); less(t197557, get(i_88931, NM(77), SITE(130174)), 0); }) ? ({ Value t197554 = get(i_88931, NM(77), SITE(130167)); (num(t197554) - num(get(p_88929, NM(77), SITE(130168)))); }) : (({ Value t197556 = get(p_88929, NM(77), SITE(130171)); less(t197556, get(i_88931, NM(75), SITE(130172)), 1); }) ? ({ Value t197555 = get(p_88929, NM(77), SITE(130169)); (num(t197555) - num(get(i_88931, NM(75), SITE(130170)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t197553, uint32_t(3)); })))); }));
}
return Value((num(side7_88901) * num(({ Value t197565 = (less(side7_88901, Value(0.0), 0) ? get(p_88929, NM(1688), SITE(130175)) : get(p_88929, NM(1704), SITE(130176))); add(t197565, ({ const Value t197559[] = {({ const Value t197560[] = {({ const Value t197562 = p_88929; Value t197561 = get(t197562, NM(581), SITE(130177)); if (!truthy(t197561)) { t197561 = ({ const Value t197563 = get(self, NM(4), SITE(130179)); ({ const Value t197564[] = {get(p_88929, NM(77), SITE(130180))}; invoke(t197563, NM(141), SITE(130181), t197564, uint32_t(1)); }); }); set(t197562, NM(581), t197561, SITE(130178)); } t197561; }), side7_88901}; call(G.railOff_1143, undefined, t197560, uint32_t(2)); }), Value(0.24), Value(u_88930)}; call(G.mix3_225, undefined, t197559, uint32_t(3)); })); }))));
}
// seat 118516
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90288 = c[0]; Value x_90289 = c[1]; Value y_90290 = c[2]; Value t200409 = c[3]; if (t200409.undef()) t200409 = Value(1.0); Value s2_90291 = t200409; Value t200410 = c[4]; if (t200410.undef()) t200410 = Value(0.45); Value a2_90292 = t200410; 
return ({ const Value t200411 = P15_90288; ({ const Value t200412[] = {({ const Value t200413[] = {listed({Value((num(x_90289) - (11.0 * num(s2_90291)))), Value((num(y_90290) - (14.0 * num(s2_90291)))), Value(3.0)}), listed({add(x_90289, Value((11.0 * num(s2_90291)))), Value((num(y_90290) - (14.0 * num(s2_90291)))), Value(3.0)}), listed({add(x_90289, Value((9.0 * num(s2_90291)))), add(y_90290, Value((7.0 * num(s2_90291)))), Value(5.0)}), listed({Value((num(x_90289) - (9.0 * num(s2_90291)))), add(y_90290, Value((7.0 * num(s2_90291)))), Value(5.0)})}; call(G.pp_3922, undefined, t200413, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_90292}; invoke(t200411, NM(121), SITE(133030), t200412, uint32_t(3)); }); });
}
// back 119504
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90470 = c[0]; 
(void)({ const Value t201217[] = {P15_90470, ({ const Value t201218[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3923, undefined, t201218, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_3966, undefined, t201217, uint32_t(5)); });
(void)({ const Value t201219 = P15_90470; ({ const Value t201220[] = {({ const Value t201221[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3923, undefined, t201221, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t201219, NM(196), SITE(133276), t201220, uint32_t(3)); }); });
(void)({ const Value t201222 = P15_90470; ({ const Value t201223[] = {({ const Value t201224[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3923, undefined, t201224, uint32_t(5)); }), Value(0.6), TX(2577), Value(0.4)}; invoke(t201222, NM(198), SITE(133277), t201223, uint32_t(4)); }); });
(void)({ const Value t201225 = P15_90470; ({ const Value t201226[] = {({ const Value t201227[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3923, undefined, t201227, uint32_t(5)); }), TX(2555), Value(0.7)}; invoke(t201225, NM(196), SITE(133278), t201226, uint32_t(3)); }); });
Value L3_90471 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t201228[] = {P15_90470, L3_90471, TX(9003), Value(true), Value(4.0), TX(2555)}; call(G.lam_7076, undefined, t201228, uint32_t(6)); });
(void)({ const Value t201229[] = {P15_90470, Value(46.0), Value(74.0), TX(1628), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_7079, undefined, t201229, uint32_t(7)); });
(void)({ const Value t201230[] = {P15_90470, Value(61.0), TX(2572)}; call(G.plate5_7080, undefined, t201230, uint32_t(3)); });
(void)({ const Value t201231 = P15_90470; ({ const Value t201232[] = {({ const Value t201233[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3923, undefined, t201233, uint32_t(5)); }), TX(8930)}; invoke(t201231, NM(121), SITE(133279), t201232, uint32_t(2)); }); });
(void)({ const Value t201234 = P15_90470; ({ const Value t201235[] = {TX(1475), ({ const Value t201236[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3923, undefined, t201236, uint32_t(5)); })}; invoke(t201234, NM(272), SITE(133280), t201235, uint32_t(2)); }); });
(void)({ const Value t201237[] = {P15_90470, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3938, undefined, t201237, uint32_t(4)); });
return undefined;
}
// nose 121267
Value w15256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90765 = c[0]; 
(void)f4891(P15_90765, made(SHAPE(2117), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2594), listed({Value(50.0), Value(88.0), TX(1476)}), Value(function(w15257, "lamps", 1, {}, 0)), TX(39), Value(1.0)}));
(void)({ const Value t203093 = P15_90765; ({ const Value t203094[] = {({ const Value t203095[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3923, undefined, t203095, uint32_t(5)); }), TX(2607)}; invoke(t203093, NM(196), SITE(133801), t203094, uint32_t(2)); }); });
(void)({ const Value t203096 = P15_90765; ({ const Value t203097[] = {({ const Value t203098[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3923, undefined, t203098, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t203096, NM(251), SITE(133802), t203097, uint32_t(4)); }); });
(void)({ const Value t203099 = P15_90765; ({ const Value t203100[] = {({ const Value t203101[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3923, undefined, t203101, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t203099, NM(196), SITE(133803), t203100, uint32_t(2)); }); });
{ double x_90768 = 12.0;
for (; (x_90768 < 96.0); (void)(x_90768 = (x_90768 + 21.0))) {
(void)({ const Value t203103 = P15_90765; ({ const Value t203104[] = {({ const Value t203105[] = {Value(x_90768), Value(308.0), Value(3.0)}; call(G.ov_3924, undefined, t203105, uint32_t(3)); }), (truthy(Jmod(x_90768, 2.0)) ? TX(1479) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t203103, NM(121), SITE(133804), t203104, uint32_t(2)); }); });
} }
(void)({ const Value t203106 = P15_90765; ({ const Value t203107[] = {({ const Value t203108[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3923, undefined, t203108, uint32_t(5)); }), TX(2607), Value(0.9)}; invoke(t203106, NM(196), SITE(133805), t203107, uint32_t(3)); }); });
return undefined;
}
// lid 123097
Value w15391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91134 = c[0]; 
(void)f4908(P15_91134);
(void)({ const Value t205273 = P15_91134; ({ const Value t205274[] = {({ const Value t205275[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3923, undefined, t205275, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205273, NM(196), SITE(134517), t205274, uint32_t(3)); }); });
return undefined;
}
// nose 123316
Value w15414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91173 = c[0]; 
(void)({ const Value t205520[] = {P15_91173, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_4045, undefined, t205520, uint32_t(5)); });
(void)({ const Value t205521[] = {P15_91173, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_4042, undefined, t205521, uint32_t(5)); });
return undefined;
}
// nose 123394
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91188 = c[0]; 
(void)({ const Value t205595[] = {P15_91188, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_4045, undefined, t205595, uint32_t(5)); });
(void)({ const Value t205596[] = {P15_91188, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_4042, undefined, t205596, uint32_t(5)); });
(void)({ const Value t205597[] = {P15_91188, ({ const Value t205598[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3923, undefined, t205598, uint32_t(4)); }), Value(function(w15423, "", 0, {P15_91188}, 2))}; call(G.inside10_3930, undefined, t205597, uint32_t(3)); });
for (Walk t205599(listed({Value(40.0), Value(84.0)})); t205599.next();) { Value x_91189 = t205599.now();
{
(void)({ const Value t205600 = P15_91188; ({ const Value t205601[] = {({ const Value t205602[] = {Value((num(x_91189) - 9.0)), Value(312.0), add(x_91189, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3923, undefined, t205602, uint32_t(5)); }), TX(1477)}; invoke(t205600, NM(121), SITE(134606), t205601, uint32_t(2)); }); });
(void)({ const Value t205603 = P15_91188; ({ const Value t205604[] = {({ const Value t205605[] = {Value((num(x_91189) - 7.0)), Value(313.4), add(x_91189, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3923, undefined, t205605, uint32_t(5)); }), TX(1648)}; invoke(t205603, NM(121), SITE(134607), t205604, uint32_t(2)); }); });
}
}
return undefined;
}
// first 123414
Value w15424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91190 = c[0]; 
(void)({ const Value t205606[] = {P15_91190, Value(108.0), Value(108.0)}; call(G.deck3_4007, undefined, t205606, uint32_t(3)); });
(void)({ const Value t205607[] = {P15_91190, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_4046, undefined, t205607, uint32_t(4)); });
return undefined;
}
// function 123495
Value w15435(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91207 = c.fn->held_()[0];   
Value p_91208 = ({ const Value t205665[] = {t_91207}; call(G.pts2_4051, undefined, t205665, uint32_t(1)); }); Value q2_91209 = ({ const Value t205669 = ({ const Value t205668 = ({ const Value t205666 = p_91208; ({ const Value t205667[] = {Value(function(w15436, "", 1, {}, 2))}; invoke(t205666, NM(52), SITE(134628), t205667, uint32_t(1)); }); }); invoke(t205668, NM(216), SITE(134629), nullptr, uint32_t(0)); }); ({ const Value t205670[] = {Value(function(w15437, "", 1, {}, 2))}; invoke(t205669, NM(16), SITE(134630), t205670, uint32_t(1)); }); });
return f4911(({ Arr* t205671 = array(2); spread(t205671, p_91208); spread(t205671, q2_91209); Value{t205671}; }), Value(true));
}
// function 125688
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91793 = c[0]; 
return ({ const Value t210171[] = {({ const Value t210172[] = {s2_91793}; call(G.list2_4074, undefined, t210172, uint32_t(1)); }), Value(true)}; call(G.curve3_4075, undefined, t210171, uint32_t(2)); });
}
// tread 125810
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91925 = c[0]; Value r_91926 = c[1]; Value w_91927 = c[2]; Value k_91928 = c[3]; 
Value d_91929 = ({ const Value t210380[] = {Value(((-num(w_91927)) / 2.0)), Value(0.0), w_91927, Value((2.0 * num(r_91926))), Value((num(w_91927) * 0.46))}; call(G.box6_4082, undefined, t210380, uint32_t(5)); });
(void)({ const Value t210381 = P15_91925; ({ const Value t210382[] = {d_91929, TX(2596)}; invoke(t210381, NM(196), SITE(136263), t210382, uint32_t(2)); }); });
(void)({ const Value t210383 = P15_91925; ({ const Value t210384[] = {d_91929, Value(((-num(w_91927)) / 2.0)), Value((num(w_91927) / 2.0)), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.25), TX(1477), Value(0.1)}), listed({Value(0.5), TX(1628), Value(0.07)}), listed({Value(0.75), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.75)})})}; invoke(t210383, NM(1854), SITE(136264), t210384, uint32_t(4)); }); });
if (truthy(k_91928)) {
{ double y_91930 = 2.4; double n3_91931 = 0.0;
for (; ({ double t210386 = y_91930; (t210386 < ((2.0 * num(r_91926)) - 2.0)); }); (void)(y_91930 = (y_91930 + 4.4)), (n3_91931 = (n3_91931 + 1.0))) {
{
double o_91932 = Jmod(n3_91931, 2.0);
(void)({ const Value t210387 = P15_91925; ({ const Value t210388[] = {({ const Value t210389[] = {Value((truthy(o_91932) ? (num(w_91927) * 0.02) : (num(w_91927) * 0.16))), ({ const Value t210390[] = {Value(y_91930)}; call(G.R_4073, undefined, t210390, uint32_t(1)); }), Value((num(w_91927) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_4082, undefined, t210389, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t210387, NM(121), SITE(136265), t210388, uint32_t(2)); }); });
(void)({ const Value t210391 = P15_91925; ({ const Value t210392[] = {({ const Value t210393[] = {Value((num(w_91927) * 0.4)), ({ const Value t210394[] = {Value((y_91930 + 1.0))}; call(G.R_4073, undefined, t210394, uint32_t(1)); }), Value((num(w_91927) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_4082, undefined, t210393, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t210391, NM(121), SITE(136266), t210392, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t210395 = P15_91925; ({ const Value t210396[] = {glue({TX(1694), ({ const Value t210397[] = {Value((num(w_91927) * 0.2))}; call(G.R_4073, undefined, t210397, uint32_t(1)); }), TX(1), ({ const Value t210398[] = {Value((num(w_91927) * 0.3))}; call(G.R_4073, undefined, t210398, uint32_t(1)); }), TX(9698), ({ const Value t210399[] = {Value(({ double t210400 = (2.0 * num(r_91926)); (t210400 - (num(w_91927) * 0.3)); }))}; call(G.R_4073, undefined, t210399, uint32_t(1)); })}), Value(0.5), TX(1477), Value(0.8)}; invoke(t210395, NM(1855), SITE(136267), t210396, uint32_t(4)); }); });
{ double y_91933 = 5.0;
for (; ({ double t210402 = y_91933; (t210402 < ((2.0 * num(r_91926)) - 5.0)); }); (void)(y_91933 = (y_91933 + 7.0))) {
(void)({ const Value t210403 = P15_91925; ({ const Value t210404[] = {glue({TX(1694), ({ const Value t210405[] = {Value((num(w_91927) * 0.24))}; call(G.R_4073, undefined, t210405, uint32_t(1)); }), TX(1), Value(y_91933), TX(2547), ({ const Value t210406[] = {Value((num(w_91927) * 0.4))}; call(G.R_4073, undefined, t210406, uint32_t(1)); }), TX(1), Value((y_91933 + 3.4))}), Value(0.5), TX(1477), Value(0.7)}; invoke(t210403, NM(1855), SITE(136268), t210404, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// bonnet 129361
Value w15676(const Call& c) { (void)c;     Value P15_92630 = c[0]; 
Value N8_92631 = TX(11546);
(void)({ const Value t217128 = P15_92630; ({ const Value t217129[] = {N8_92631, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t217128, NM(251), SITE(138651), t217129, uint32_t(4)); }); });
(void)({ const Value t217130 = P15_92630; ({ const Value t217131[] = {TX(11547), Value(0.4), TX(2550), Value(0.6)}; invoke(t217130, NM(198), SITE(138652), t217131, uint32_t(4)); }); });
(void)({ const Value t217132 = P15_92630; ({ const Value t217133[] = {TX(11548)}; invoke(t217132, NM(196), SITE(138653), t217133, uint32_t(1)); }); });
(void)({ const Value t217134 = P15_92630; ({ const Value t217135[] = {TX(11548), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t217134, NM(251), SITE(138654), t217135, uint32_t(4)); }); });
(void)({ const Value t217136 = P15_92630; ({ const Value t217137[] = {TX(11549), Value(0.9), TX(1477), Value(1.0)}; invoke(t217136, NM(198), SITE(138655), t217137, uint32_t(4)); }); });
(void)({ const Value t217138 = P15_92630; ({ const Value t217139[] = {TX(11550), Value(0.9), TX(1477), Value(1.0)}; invoke(t217138, NM(198), SITE(138656), t217139, uint32_t(4)); }); });
return undefined;
}
// dim15 129479
Value f15683(Value d_92669, double y02_92670, double y12_92671, Value s2_92672, Value b_92673, Value P15_92658) { 
return ({ const Value t217426 = P15_92658; const Value t217427 = element(t217426, (truthy(b_92673) ? TX(10894) : TX(1410))); ({ const Value t217428[] = {d_92669, Value(y02_92670), Value(y12_92671), ({ const Value t217429 = s2_92672; ({ const Value t217430[] = {Value(function(w15684, "", 1, {}, 2))}; invoke(t217429, NM(16), SITE(138779), t217430, uint32_t(1)); }); })}; call(t217427, t217426, t217428, uint32_t(4)); }); });
}
// function 133497
Value w15848(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93742 = c.fn->held_()[0];   
return ({ const Value t224437 = P15_93742; ({ const Value t224438[] = {({ const Value t224439[] = {TX(12976)}; call(G.shut_4079, undefined, t224439, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t224437, NM(1856), SITE(141463), t224438, uint32_t(4)); }); });
}
// bonnet 134087
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93871 = c[0]; 
Value d_93872 = ({ const Value t225574[] = {TX(13184)}; call(G.shut_4079, undefined, t225574, uint32_t(1)); });
(void)({ const Value t225575 = P15_93871; ({ const Value t225576[] = {d_93872}; invoke(t225575, NM(196), SITE(141839), t225576, uint32_t(1)); }); });
(void)({ const Value t225577 = P15_93871; ({ const Value t225578[] = {d_93872, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t225577, NM(251), SITE(141840), t225578, uint32_t(4)); }); });
(void)({ const Value t225579 = P15_93871; ({ const Value t225580[] = {({ const Value t225581[] = {TX(13185)}; call(G.run4_4080, undefined, t225581, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t225579, NM(198), SITE(141841), t225580, uint32_t(4)); }); });
(void)({ const Value t225582 = P15_93871; ({ const Value t225583[] = {({ const Value t225584[] = {TX(13186)}; call(G.run4_4080, undefined, t225584, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t225582, NM(198), SITE(141842), t225583, uint32_t(4)); }); });
return undefined;
}
// draw 135343
Value w15957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94412 = c[0]; Value L3_94413 = c[1]; Value X_94414 = c[2]; 
const Value t227864 = listOf(({ const Value t227863[] = {P15_94412, L3_94413, X_94414, made(SHAPE(2139), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_4251, undefined, t227863, uint32_t(4)); })); Value x_94415 = element(t227864, 0.0); Value y_94416 = element(t227864, 1.0);
(void)({ const Value t227865[] = {P15_94412, ({ const Value t227866[] = {Value((num(x_94415) * 0.92)), Value(0.0), Value((num(x_94415) * 0.52)), Value((num(y_94416) - 2.0)), Value(4.0)}; call(G.between4_4262, undefined, t227866, uint32_t(5)); }), Value(0.0), y_94416, Value(0.08)}; call(G.raise_4254, undefined, t227865, uint32_t(5)); });
(void)({ const Value t227867[] = {P15_94412, ({ const Value t227868[] = {Value((num(x_94415) * 0.92)), Value(0.0), Value((num(x_94415) * 0.52)), Value((num(y_94416) - 2.0)), Value(4.0)}; call(G.two7_4260, undefined, t227868, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_4253, undefined, t227867, uint32_t(4)); });
(void)({ const Value t227869[] = {P15_94412, Value((num(x_94415) * 1.18)), Value((num(x_94415) * 1.3)), Value(0.0), add(L3_94413, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227869, uint32_t(8)); });
for (Walk t227870(listed({Value((-1.0)), Value(1.0)})); t227870.next();) { Value s2_94417 = t227870.now();
(void)({ const Value t227871[] = {P15_94412, listed({listed({Value(((num(s2_94417) * num(x_94415)) * 0.34)), Value((num(L3_94413) * 0.13))}), listed({Value(((num(s2_94417) * num(x_94415)) * 0.74)), Value((num(L3_94413) * 0.08))}), listed({Value(((num(s2_94417) * num(x_94415)) * 0.8)), Value((num(L3_94413) * 0.13))}), listed({Value(((num(s2_94417) * num(x_94415)) * 0.46)), Value((num(L3_94413) * 0.2))})}), made(SHAPE(2143), {Value(1.0), Value(2.0)})}; call(G.hole3_4255, undefined, t227871, uint32_t(3)); });
}
return undefined;
}
// function 136153
Value w16081(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_94887 = restArgs(c, 0); 
return ({ const Value t228851 = get(self, NM(581), SITE(143212)); ({ const Value t228852[] = {q2_94887}; invoke(t228851, NM(2), SITE(143213), t228852, uint32_t(1)); }); });
}
// function 136527
Value w16126(const Call& c) { (void)c;     Value a2_95031 = c[0]; Value b_95032 = c[1]; 
return Value(({ Value t229330 = get(b_95032, NM(352), SITE(143650)); (num(t229330) - num(get(a2_95031, NM(352), SITE(143651)))); }));
}
// edge5 138568
Value f16286(Value side7_96140, Value R4_96131) { 
return (less(side7_96140, Value(0.0), 1) ? element(get(R4_96131, NM(105), SITE(145916)), 0.0) : element(get(R4_96131, NM(105), SITE(145917)), 1.0));
}
// shade 139829
Value w16398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_96785 = c[0]; Value turn5_96786 = c[1]; Value sh3_96787 = c[2]; Value k_96788 = c[3]; 
Value gl_96789 = get(self, NM(327), SITE(147600)); Value g_96790 = get(gl_96789, NM(251), SITE(147601)); Value l_96791 = get(self, NM(3391), SITE(147602)); double X_96792 = (num(get(sh3_96787, NM(4), SITE(147603))) * 0.66); double Z6_96793 = (num(get(sh3_96787, NM(58), SITE(147604))) * 0.56); Value C6_96794 = listed({Value(0.02), Value(0.022), Value(0.025), k_96788});
double j_96795 = 0.0;
for (Walk t233939(G.CORN2_4444); t233939.next();) { const Value t233940 = listOf(t233939.now()); Value u_96796 = element(t233940, 0.0); Value v_96797 = element(t233940, 1.0);
for (Walk t233941(listed({Value(0.0)})); t233941.next();) { Value q2_96798 = t233941.now();
{
double x_96799 = (num(u_96796) * X_96792); double z_96800 = (num(v_96797) * Z6_96793);
(void)({ q2_96798; undefined; });
(void)({ double t233946 = ({ const double t233944 = j_96795; j_96795 = (t233944 + 1.0); t233944; }); ({ const Value t233945 = ({ Value t233943 = ({ Value t233942 = element(at15_96785, 0.0); add(t233942, Value((num(element(turn5_96786, 0.0)) * x_96799))); }); add(t233943, Value((num(element(turn5_96786, 8.0)) * z_96800))); }); put(l_96791, Value(t233946), t233945); t233945; }); });
(void)({ double t233951 = ({ const double t233949 = j_96795; j_96795 = (t233949 + 1.0); t233949; }); ({ const Value t233950 = ({ Value t233948 = ({ Value t233947 = add(element(at15_96785, 1.0), Value(0.03)); add(t233947, Value((num(element(turn5_96786, 1.0)) * x_96799))); }); add(t233948, Value((num(element(turn5_96786, 9.0)) * z_96800))); }); put(l_96791, Value(t233951), t233950); t233950; }); });
(void)({ double t233956 = ({ const double t233954 = j_96795; j_96795 = (t233954 + 1.0); t233954; }); ({ const Value t233955 = ({ Value t233953 = ({ Value t233952 = element(at15_96785, 2.0); add(t233952, Value((num(element(turn5_96786, 2.0)) * x_96799))); }); add(t233953, Value((num(element(turn5_96786, 10.0)) * z_96800))); }); put(l_96791, Value(t233956), t233955); t233955; }); });
(void)({ const Value t233958 = u_96796; put(l_96791, Value(({ const double t233957 = j_96795; j_96795 = (t233957 + 1.0); t233957; })), t233958); t233958; });
(void)({ const Value t233960 = v_96797; put(l_96791, Value(({ const double t233959 = j_96795; j_96795 = (t233959 + 1.0); t233959; })), t233960); t233960; });
for (Walk t233961(C6_96794); t233961.next();) { Value c2_96801 = t233961.now();
(void)({ const Value t233963 = c2_96801; put(l_96791, Value(({ const double t233962 = j_96795; j_96795 = (t233962 + 1.0); t233962; })), t233963); t233963; });
}
}
}
}
(void)({ const Value t233964 = g_96790; ({ const Value t233965[] = {Value(false)}; invoke(t233964, NM(1728), SITE(147605), t233965, uint32_t(1)); }); });
(void)({ const Value t233966 = gl_96789; ({ const Value t233967[] = {TX(2423)}; invoke(t233966, NM(625), SITE(147606), t233967, uint32_t(1)); }); });
(void)({ const Value t233968 = g_96790; ({ const Value t233969[] = {element(get(get(get(get(gl_96789, NM(236), SITE(147607)), NM(882), SITE(147608)), NM(878), SITE(147609)), NM(53), SITE(147610)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t233968, NM(1729), SITE(147611), t233969, uint32_t(4)); }); });
(void)({ const Value t233970 = gl_96789; ({ const Value t233971[] = {TX(2423), l_96791, Value(j_96795)}; invoke(t233970, NM(818), SITE(147612), t233971, uint32_t(3)); }); });
(void)({ const Value t233972 = gl_96789; ({ const Value t233973[] = {TX(2423), l_96791, Value(j_96795)}; invoke(t233972, NM(818), SITE(147613), t233973, uint32_t(3)); }); });
(void)({ const Value t233974 = g_96790; ({ const Value t233975[] = {Value(true)}; invoke(t233974, NM(1728), SITE(147614), t233975, uint32_t(1)); }); });
return undefined;
}
// door 140202
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97099 = c[0]; 
(void)({ const Value t234589 = D10_97099; ({ const Value t234590[] = {TX(13583), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t234589, NM(198), SITE(147971), t234590, uint32_t(4)); }); });
(void)({ const Value t234591 = D10_97099; ({ const Value t234592[] = {({ const Value t234593 = D10_97099; ({ const Value t234594[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t234593, NM(107), SITE(147972), t234594, uint32_t(5)); }); }), TX(1477)}; invoke(t234591, NM(196), SITE(147973), t234592, uint32_t(2)); }); });
(void)({ const Value t234595 = D10_97099; ({ const Value t234596[] = {({ const Value t234597 = D10_97099; ({ const Value t234598[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t234597, NM(107), SITE(147974), t234598, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t234595, NM(47), SITE(147975), t234596, uint32_t(4)); }); });
(void)({ const Value t234599 = D10_97099; ({ const Value t234600[] = {({ const Value t234601 = D10_97099; ({ const Value t234602[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t234601, NM(107), SITE(147976), t234602, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t234599, NM(196), SITE(147977), t234600, uint32_t(4)); }); });
{ double h4_97102 = 8.6;
for (; (h4_97102 < 17.0); (void)(h4_97102 = (h4_97102 + 1.5))) {
(void)({ const Value t234604 = D10_97099; ({ const Value t234605[] = {listed({listed({Value(2.0), Value(h4_97102)}), listed({Value(11.4), Value(h4_97102)})}), Value(0.45), TX(1477), Value(0.8)}; invoke(t234604, NM(198), SITE(147978), t234605, uint32_t(4)); }); });
} }
Value I2_97100 = TX(13587);
(void)({ const Value t234606 = D10_97099; ({ const Value t234607[] = {I2_97100, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t234606, NM(196), SITE(147979), t234607, uint32_t(2)); }); });
(void)({ const Value t234608 = D10_97099; ({ const Value t234609[] = {I2_97100, listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t234608, NM(251), SITE(147980), t234609, uint32_t(2)); }); });
(void)({ const Value t234610 = D10_97099; ({ const Value t234611[] = {I2_97100, Value(0.35), TX(1477), Value(0.7)}; invoke(t234610, NM(47), SITE(147981), t234611, uint32_t(4)); }); });
(void)({ const Value t234612 = D10_97099; ({ const Value t234613[] = {TX(13588), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t234612, NM(196), SITE(147982), t234613, uint32_t(4)); }); });
(void)({ const Value t234614 = D10_97099; ({ const Value t234615[] = {TX(13589), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t234614, NM(198), SITE(147983), t234615, uint32_t(5)); }); });
Value C6_97101 = TX(13590);
(void)({ const Value t234616 = D10_97099; ({ const Value t234617[] = {C6_97101, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t234616, NM(196), SITE(147984), t234617, uint32_t(2)); }); });
(void)({ const Value t234618 = D10_97099; ({ const Value t234619[] = {C6_97101, listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t234618, NM(251), SITE(147985), t234619, uint32_t(2)); }); });
(void)({ const Value t234620 = D10_97099; ({ const Value t234621[] = {TX(13591), Value(0.4), TX(1477), Value(0.8)}; invoke(t234620, NM(198), SITE(147986), t234621, uint32_t(4)); }); });
(void)({ const Value t234622[] = {D10_97099, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4453, undefined, t234622, uint32_t(4)); });
return undefined;
}
// function 143802
Value w16735(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t238685 = 0.0; set(self, NM(3499), Value(t238685), SITE(150613)); t238685; });
(void)({ const double t238686 = Jmin(num(get(self, NM(1304), SITE(150614))), 0.45); set(self, NM(1304), Value(t238686), SITE(150615)); t238686; });
return undefined;
}
// lean 145353
Value w16829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98972 = c[0]; Value a2_98973 = c[1]; Value d_98974 = c[2]; 
(void)({ const Value t241009 = p_98972; const Value t241011 = get(t241009, NM(184), SITE(152736)); const Value t241012 = add(t241011, a2_98973); set(t241009, NM(184), t241012, SITE(152737)); t241012; });
(void)({ const Value t241013 = p_98972; const Value t241015 = get(t241013, NM(665), SITE(152738)); const Value t241016 = add(t241015, Value(((-num(d_98974)) * std::sin(num(a2_98973))))); set(t241013, NM(665), t241016, SITE(152739)); t241016; });
(void)({ const Value t241017 = p_98972; const Value t241019 = get(t241017, NM(383), SITE(152740)); const Value t241020 = add(t241019, Value((num(d_98974) * (1.0 - std::cos(num(a2_98973)))))); set(t241017, NM(383), t241020, SITE(152741)); t241020; });
return undefined;
}
// function 145839
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value v_99386 = c[0]; 
return ({ const Value t241894[] = {Value(Jround(num(v_99386))), Value(0.0), Value(255.0)}; call(G.clamp20_4605, undefined, t241894, uint32_t(3)); });
}
// tone3 146178
Value f16900(Value v_99500, Value r_99489, double kin3_99491) { 
Value a2_99501 = ({ const Value t242312 = get(r_99489, NM(286), SITE(153979)); ({ const Value t242313[] = {v_99500}; invoke(t242312, NM(282), SITE(153980), t242313, uint32_t(1)); }); });
return ((kin3_99491 > 0.0) ? ({ const Value t242314 = a2_99501; ({ const Value t242315[] = {Value(function(w16901, "", 2, {v_99500, Value(kin3_99491)}, 2))}; invoke(t242314, NM(16), SITE(153981), t242315, uint32_t(1)); }); }) : a2_99501);
}
Value w16900(const Call& c) { (void)c; const Value r_99489 = c.fn->held_()[0]; const double kin3_99491 = num(c.fn->held_()[1]); return Value(f16900(c[0], r_99489, kin3_99491)); }
// X 146254
Value w16908(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_99535 = c[0]; 
return Value(({ double t242337 = (num(m3_99535) - num(get(self, NM(832), SITE(153998)))); (t242337 * num(get(get(self, NM(337), SITE(153999)), NM(158), SITE(154000)))); }));
}
// read4 146967
Value w16967(const Call& c) { (void)c;     Value k_99832 = c[0]; Value d_99833 = c[1]; 
{ try {
return ({ const Value t243401 = ({ const Value t243397 = global(NM(2653), SITE(155057)); ({ const Value t243398[] = {({ const Value t243399 = global(NM(3614), SITE(155058)); ({ const Value t243400[] = {k_99832}; invoke(t243399, NM(3615), SITE(155059), t243400, uint32_t(1)); }); })}; invoke(t243397, NM(3616), SITE(155060), t243398, uint32_t(1)); }); }); !t243401.none() ? t243401 : d_99833; });
}
 catch (Thrown& t243396) { (void)t243396; 
return d_99833;
} }
}
// function 147287
Value w17019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_99930 = c.fn->held_()[0]; const Value i_99928 = c.fn->held_()[1];  Value c3_99943 = c[0]; 
Value b2_99944 = ({ const Value t243815[] = {get(c3_99943, NM(135), SITE(155463))}; call(best2_99930, undefined, t243815, uint32_t(1)); });
return glue({TX(14029), get(c3_99943, NM(135), SITE(155464)), TX(4881), (equal(get(c3_99943, NM(135), SITE(155465)), i_99928) ? TX(2461) : TX(2)), TX(14030), ({ const Value t243816[] = {({ const Value t243817[] = {c3_99943}; call(G.called_4669, undefined, t243817, uint32_t(1)); })}; call(G.h_4670, undefined, t243816, uint32_t(1)); }), TX(14031), ({ ({ const Value t243818 = G.U_21; ({ const Value t243819[] = {null, c3_99943}; invoke(t243818, NM(194), SITE(155466), t243819, uint32_t(2)); }); }); (({ const Value t243820 = G.U_21; ({ const Value t243821[] = {TX(2715), get(c3_99943, NM(1903), SITE(155467))}; invoke(t243820, NM(77), SITE(155468), t243821, uint32_t(2)); }); })); }), TX(14032), (less(get(get(c3_99943, NM(1196), SITE(155474)), NM(539), SITE(155475)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_99943, NM(1196), SITE(155469)), NM(539), SITE(155470))) * 1000.0))), TX(14033)) : add(({ const Value t243822 = get(get(c3_99943, NM(1196), SITE(155471)), NM(539), SITE(155472)); ({ const Value t243823[] = {Value(1.0)}; invoke(t243822, NM(189), SITE(155473), t243823, uint32_t(1)); }); }), TX(2547))), TX(14034), (truthy(b2_99944) ? add(TX(14035), ({ const Value t243824 = get(b2_99944, NM(2115), SITE(155476)); ({ const Value t243825[] = {Value(2.0)}; invoke(t243824, NM(189), SITE(155477), t243825, uint32_t(1)); }); })) : add(TX(14036), ({ const Value t243827 = get(({ Value t243826 = get(c3_99943, NM(1360), SITE(155478)); element(t243826, get(get(get(self, NM(3602), SITE(155479)), NM(3626), SITE(155480)), NM(1360), SITE(155481))); }), NM(1922), SITE(155482)); ({ const Value t243828[] = {Value(2.0)}; invoke(t243827, NM(189), SITE(155483), t243828, uint32_t(1)); }); }))), TX(14037)});
}
// function 147970
Value w17079(const Call& c) { (void)c;     Value q2_100095 = c[0]; 
return Value(equal(get(q2_100095, NM(3685), SITE(156027)), Value(0.0)));
}
// drop 148428
Value w17130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_100268 = c[0]; Value t245162 = c[1]; if (t245162.undef()) t245162 = Value(0.4); Value s2_100269 = t245162; 
(void)({ const double t245164 = ({ Value t245163 = get(v_100268, NM(522), SITE(156776)); Jmin(num(t245163), num(add(get(self, NM(147), SITE(156777)), s2_100269))); }); set(v_100268, NM(522), Value(t245164), SITE(156778)); t245164; });
(void)({ const Value t245169 = ({ Arr* t245165 = array(2); spread(t245165, ({ const Value t245167 = ({ const Value t245166 = get(self, NM(988), SITE(156779)); truthy(t245166) ? t245166 : Value(array()); }); ({ const Value t245168[] = {Value(function(w17131, "", 1, {v_100268, self}, 2))}; invoke(t245167, NM(52), SITE(156780), t245168, uint32_t(1)); }); })); t245165->push(v_100268); Value{t245165}; }); set(self, NM(988), t245169, SITE(156781)); t245169; });
(void)({ Value t245171; t245171 = ({ const Value t245172 = self; const Value t245173 = get(t245172, NM(1977), SITE(156782)); if (t245173.none()) goto L245170; ({ const Value t245174[] = {made(SHAPE(2338), {get(self, NM(147), SITE(156783)), get(v_100268, NM(49), SITE(156784)), s2_100269})}; call(t245173, t245172, t245174, uint32_t(1)); }); }); L245170: t245171; });
Value g_100270 = get(v_100268, NM(657), SITE(156785));
if (truthy(g_100270)) {
{
Value c2_100273 = get(self, NM(2055), SITE(156786)); Value a2_100274 = get(c2_100273, NM(3701), SITE(156787));
{ try {
(void)({ const Value t245176 = get(g_100270, NM(657), SITE(156788)); ({ const Value t245177[] = {a2_100274}; invoke(t245176, NM(3702), SITE(156789), t245177, uint32_t(1)); }); });
(void)({ const Value t245178 = get(g_100270, NM(657), SITE(156790)); ({ const Value t245179[] = {Value(0.0), a2_100274, Value((num(s2_100269) / 4.0))}; invoke(t245178, NM(3703), SITE(156791), t245179, uint32_t(3)); }); });
(void)({ const Value t245180 = get(v_100268, NM(871), SITE(156792)); ({ const Value t245181[] = {add(a2_100274, Value((num(s2_100269) * 1.2)))}; invoke(t245180, NM(971), SITE(156793), t245181, uint32_t(1)); }); });
}
 catch (Thrown& t245175) { (void)t245175; 
} }
}
} else {
(void)({ const bool t245182 = true; set(v_100268, NM(2195), Value(t245182), SITE(156794)); t245182; });
}
Value i_100271 = ({ const Value t245183 = get(self, NM(1382), SITE(156795)); ({ const Value t245184[] = {v_100268}; invoke(t245183, NM(372), SITE(156796), t245184, uint32_t(1)); }); });
if (less(i_100271, Value(0.0), 3)) {
(void)({ const Value t245185 = get(self, NM(1382), SITE(156797)); ({ const Value t245186[] = {i_100271, Value(1.0)}; invoke(t245185, NM(333), SITE(156798), t245186, uint32_t(2)); }); });
}
return undefined;
}
// hush 148449
Value w17134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t245198(({ Arr* t245199 = array(1); spread(t245199, get(self, NM(1382), SITE(156812))); Value{t245199}; })); t245198.next();) { Value v_100280 = t245198.now();
(void)({ const Value t245200 = self; ({ const Value t245201[] = {v_100280, Value(0.15)}; invoke(t245200, NM(940), SITE(156813), t245201, uint32_t(2)); }); });
}
(void)({ const Value t245202 = Value(array()); set(self, NM(463), t245202, SITE(156814)); t245202; });
if (truthy(get(self, NM(598), SITE(156815)))) {
{
(void)({ const Value t245203 = self; ({ const Value t245204[] = {get(self, NM(598), SITE(156816)), Value(0.0), Value(0.15), Value(true)}; invoke(t245203, NM(1012), SITE(156817), t245204, uint32_t(4)); }); });
(void)({ const Value t245205 = null; set(self, NM(598), t245205, SITE(156818)); t245205; });
}
}
for (Keys t245206(get(self, NM(510), SITE(156819))); t245206.next();) { Value k_100281 = t245206.now();
if (truthy(get(element(get(self, NM(510), SITE(156820)), k_100281), NM(121), SITE(156821)))) {
{
(void)({ const Value t245207 = self; ({ const Value t245208[] = {get(element(get(self, NM(510), SITE(156822)), k_100281), NM(121), SITE(156823)), Value(0.0), Value(0.15), Value(true)}; invoke(t245207, NM(1012), SITE(156824), t245208, uint32_t(4)); }); });
(void)({ const Value t245209 = null; set(element(get(self, NM(510), SITE(156825)), k_100281), NM(121), t245209, SITE(156826)); t245209; });
}
}
}
return undefined;
}
// function 148860
Value w17272(const Call& c) { (void)c;     Value e_100502 = c[0]; 
return Value((({ Value t246372 = ({ Value t246370 = ({ const Value t246366 = e_100502; ({ const Value t246367[] = {TX(8310)}; invoke(t246366, NM(53), SITE(157613), t246367, uint32_t(1)); }); }); add(t246370, Value((0.4 * num(({ const Value t246368 = e_100502; ({ const Value t246369[] = {TX(204)}; invoke(t246368, NM(53), SITE(157614), t246369, uint32_t(1)); }); }))))); }); (num(t246372) * num(({ Value t246371 = get(e_100502, NM(341), SITE(157615)); add(t246371, Value((0.7 * num(get(e_100502, NM(3740), SITE(157616)))))); }))); }) * 0.7));
}
// function 149152
Value w17494(const Call& c) { (void)c;     Value e_100732 = c[0]; 
return Value(({ double t247802 = ({ Value t247799 = ({ Value t247795 = ({ const Value t247791 = e_100732; ({ const Value t247792[] = {TX(1902), TX(1811), TX(61)}; invoke(t247791, NM(53), SITE(158320), t247792, uint32_t(3)); }); }); add(t247795, Value((0.4 * num(({ const Value t247793 = e_100732; ({ const Value t247794[] = {TX(3378)}; invoke(t247793, NM(53), SITE(158321), t247794, uint32_t(1)); }); }))))); }); (num(t247799) * ({ double t247798 = ({ double t247797 = ({ double t247796 = (num(get(e_100732, NM(341), SITE(158322))) * 0.9); (t247796 + (num(get(e_100732, NM(3740), SITE(158323))) * 1.4)); }); (t247797 + (num(get(e_100732, NM(3739), SITE(158324))) * 1.2)); }); (t247798 + (0.12 * num(get(e_100732, NM(278), SITE(158325))))); })); }); (t247802 * num(add(({ const Value t247800 = e_100732; ({ const Value t247801[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t247800, NM(411), SITE(158326), t247801, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 149509
Value w17582(const Call& c) { (void)c;   const Value r_100896 = c.fn->held_()[0];  Value q2_100921 = c[0]; 
return Value(({ Value t248764 = get(q2_100921, NM(182), SITE(159102)); equal(t248764, get(r_100896, NM(182), SITE(159103))); }));
}
// puff3 150827
double f17722(double k_101508, double p_101509, Value t_101497) { Globals& G = *now_; 
double u_101510 = ({ double t250870 = (num(t_101497) / p_101509); (t250870 + (3.0 * num(({ const Value t250869[] = {Value(84.0), Value(k_101508), Value((num(t_101497) / 31.0))}; call(G.noise_229, undefined, t250869, uint32_t(3)); })))); }); double i_101511 = std::floor(u_101510); double f3_101512 = (u_101510 - i_101511); Value v_101513 = ({ const Value t250871[] = {Value(85.0), Value(k_101508), Value(i_101511)}; call(G.hash_228, undefined, t250871, uint32_t(3)); });
return ({ double t250873 = ((num(v_101513) * num(v_101513)) * ((f3_101512 < 0.22) ? (f3_101512 / 0.22) : Jpow(((1.0 - f3_101512) / 0.78), 1.6))); (t250873 * (1.0 + (0.35 * num(({ const Value t250872[] = {Value(86.0), Value(k_101508), Value((num(t_101497) / 0.42))}; call(G.noise_229, undefined, t250872, uint32_t(3)); }))))); });
}
// function 151346
Value w17791(const Call& c) { (void)c;   const Value files_101754 = c.fn->held_()[0]; const Value n3_101761 = c.fn->held_()[1];  Value e_101762 = c[0]; 
return ({ const Value t251633 = global(NM(2338), SITE(161803)); ({ const Value t251634[] = {TX(14237), element(files_101754, n3_101761), e_101762}; invoke(t251633, NM(36), SITE(161804), t251634, uint32_t(3)); }); });
}
// news 151388
Value w17801(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_101781 = c.fn->held_()[0];  Value q2_101786 = c[0]; 
return Value(({ Value t251702 = ({ const Value t251700 = element(q2_101786, 2.0); ({ const Value t251701[] = {Value(function(w17802, "", 2, {q2_101786, lim9_101781, self}, 2)), Value(0.0)}; invoke(t251700, NM(459), SITE(161851), t251701, uint32_t(2)); }); }); (num(t251702) / num(lengthOf(element(q2_101786, 2.0), SITE(161852)))); }));
}
// function 151478
Value w17830(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_101856 = c.fn->held_()[0];  Value q2_101868 = c[0]; 
return lengthOf(({ const Value t251936 = self; ({ const Value t251937[] = {q2_101868, fig_101856}; invoke(t251936, NM(105), SITE(162011), t251937, uint32_t(2)); }); }), SITE(162012));
}
// PY 153294
double f18015(Value y_102807, Value d_102808, Value foot8_102764, double lift6_102778, Value sc_102780, Value m3_102766) { Globals& G = *now_; 
return ({ double t254728 = (num(foot8_102764) - ({ double t254727 = (lift6_102778 * num(d_102808)); (t254727 / num(add(Value(G.Z02_4811), d_102808))); })); (t254728 - (num(y_102807) * f18013(d_102808, m3_102766))); });
}
Value w18015(const Call& c) { (void)c; const Value foot8_102764 = c.fn->held_()[0]; const double lift6_102778 = num(c.fn->held_()[1]); const Value sc_102780 = c.fn->held_()[2]; const Value m3_102766 = c.fn->held_()[3]; return Value(f18015(c[0], c[1], foot8_102764, lift6_102778, sc_102780, m3_102766)); }
// function 153329
Value w18027(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_102771 = c.fn->held_()[0]; const double warm16_102786 = num(c.fn->held_()[1]); const double li_102801 = num(c.fn->held_()[2]); const Value hz_102783 = c.fn->held_()[3]; const Value here3_102772 = c.fn->held_()[4];  Value q2_102834 = c[0]; 
return ({ const Value t254756[] = {({ const Value t254757[] = {({ const Value t254758 = L3_102771; ({ const Value t254759[] = {q2_102834}; invoke(t254758, NM(282), SITE(164400), t254759, uint32_t(1)); }); }), q2_102834, Value(((warm16_102786 + 0.05) * li_102801))}; call(G.mixc2_1816, undefined, t254757, uint32_t(3)); }), get(L3_102771, NM(289), SITE(164401)), Value((Jround((num(f18016(Value(3.0), here3_102772)) * 20.0)) / 20.0))}; call(G.mixc2_1816, undefined, t254756, uint32_t(3)); });
}
// fades 153922
Value w18086(const Call& c) { Globals& G = *now_; (void)c;     Value len2_103221 = c[0]; Value wide4_103222 = c[1]; Value high4_103223 = c[2]; Value t255515 = c[3]; if (t255515.undef()) t255515 = Value(G.WALL5_4823); Value wall5_103224 = t255515; 
return Value((13.8 / ({ double t255519 = ({ double t255518 = ((({ double t255516 = G.C5_4822; (t255516 * (-std::log((1.0 - num(wall5_103224))))); }) * 2.0) / M_PI); (t255518 * ({ double t255517 = (1.0 / num(wide4_103222)); (t255517 + (1.0 / num(high4_103223))); })); }); (t255519 + (G.SPREAD_4824 * Jpow((M_PI / Jmax(20.0, num(len2_103221))), 2.0))); })));
}
// function 154595
Value w18145(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103420 = c[0]; 
(void)({ const Value t256333 = global(NM(2338), SITE(166020)); ({ const Value t256334[] = {TX(13900), get(e_103420, NM(2652), SITE(166021))}; invoke(t256333, NM(36), SITE(166022), t256334, uint32_t(2)); }); });
(void)({ const Value t256335 = null; set(self, NM(2750), t256335, SITE(166023)); t256335; });
(void)({ const Value t256336 = TX(13903); set(self, NM(3596), t256336, SITE(166024)); t256336; });
return undefined;
}
// lefty 154607
Value w18147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1750), SITE(166031))) && !!truthy(get(self, NM(144), SITE(166032)))) && equal(get(get(get(self, NM(144), SITE(166033)), NM(78), SITE(166034)), NM(109), SITE(166035)), TX(12))) && !truthy(get(get(self, NM(144), SITE(166036)), NM(117), SITE(166037)))));
}
// put7 155224
Value f18215(Value x03_103767, double x12_103768, double y2_103769, Value L3_103770_p, Value soft9_103631, Value x_103608, Box* pour_103647, Box* fuel2_103648, Box* level2_103650) { Box* L3_103770 = box(L3_103770_p); 
(void)(L3_103770->v = ({ const Value t257605 = L3_103770->v; ({ const Value t257606[] = {Value(function(w18216, "", 1, {}, 2))}; invoke(t257605, NM(52), SITE(167601), t257606, uint32_t(1)); }); }));

while ((less(lengthOf(L3_103770->v, SITE(167602)), Value(1.0), 1) && ({ Value t257607 = f18217(L3_103770, x_103608); less(t257607, Value((x12_103768 - num(x03_103767))), 1); }))) {
{
Box* k_103778 = box(Value(0.0));
(void)({ const Value t257608 = L3_103770->v; ({ const Value t257609[] = {Value(function(w18219, "", 2, {Value(reinterpret_cast<uint64_t>(L3_103770), 0), Value(reinterpret_cast<uint64_t>(k_103778), 0)}, 2))}; invoke(t257608, NM(21), SITE(167603), t257609, uint32_t(1)); }); });
(void)({ const Value t257610 = L3_103770->v; ({ const Value t257611[] = {k_103778->v, Value(1.0)}; invoke(t257610, NM(333), SITE(167604), t257611, uint32_t(2)); }); });
}
}
if (({ Value t257612 = f18217(L3_103770, x_103608); less(t257612, Value((x12_103768 - num(x03_103767))), 1); })) {
return undefined;
}
double n3_103772 = (num(lengthOf(L3_103770->v, SITE(167605))) - 1.0); double gap3_103773 = ((n3_103772 > 0.0) ? (({ double t257615 = (x12_103768 - num(x03_103767)); (t257615 - num(({ const Value t257613 = L3_103770->v; ({ const Value t257614[] = {Value(function(w18220, "", 2, {x_103608}, 2)), Value(0.0)}; invoke(t257613, NM(459), SITE(167606), t257614, uint32_t(2)); }); }))); }) / n3_103772) : 0.0);
Box* X_103774 = box(x03_103767);
(void)({ const Value t257616 = L3_103770->v; ({ const Value t257617[] = {Value(function(w18221, "", 2, {soft9_103631, x_103608, Value(n3_103772), Value(x12_103768), Value(y2_103769), Value(reinterpret_cast<uint64_t>(X_103774), 0), Value(reinterpret_cast<uint64_t>(pour_103647), 0), Value(reinterpret_cast<uint64_t>(fuel2_103648), 0), Value(reinterpret_cast<uint64_t>(level2_103650), 0), Value(reinterpret_cast<uint64_t>(L3_103770), 0), Value(gap3_103773)}, 2))}; invoke(t257616, NM(21), SITE(167607), t257617, uint32_t(1)); }); });
return undefined;
}
// function 155225
Value w18216(const Call& c) { (void)c;     Value q3_103775 = c[0]; 
return element(q3_103775, 1.0);
}
// turn 155789
Value w18277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104017 = c[0]; 
if (less(add(get(self, NM(1969), SITE(168026)), d_104017), Value(0.0), 0)) {
return undefined;
}
if (({ Value t258140 = add(get(self, NM(1969), SITE(168027)), d_104017); less(t258140, Value(G.PAGES_4875), 3); })) {
return undefined;
}
(void)({ const Value t258141 = self; ({ const Value t258142[] = {add(get(self, NM(1969), SITE(168028)), d_104017)}; invoke(t258141, NM(945), SITE(168029), t258142, uint32_t(1)); }); });
return undefined;
}
// send 156578
Value w18356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104334 = c[0]; Value w_104335 = c[1]; 
(void)({ const Value t259058 = s2_104334; set(self, NM(77), t259058, SITE(168857)); t259058; });
(void)({ const Value t259059 = w_104335; set(self, NM(4), t259059, SITE(168858)); t259059; });
const Value t259060 = listOf(get(self, NM(2147), SITE(168859))); Value a2_104336 = element(t259060, 0.0); Value b_104337 = element(t259060, 1.0); bool quiet4_104338 = (less(s2_104334, Value(0.03), 0) && less(w_104335, Value(0.03), 0)); Value n3_104339 = ({ const Value t259061 = global(NM(1058), SITE(168860)); invoke(t259061, NM(966), SITE(168861), nullptr, uint32_t(0)); });
if (((quiet4_104338 && !truthy(a2_104336)) && !truthy(b_104337))) {
return undefined;
}
bool moved2_104340 = ((std::fabs((num(s2_104334) - num(a2_104336))) > 0.04) || (std::fabs((num(w_104335) - num(b_104337))) > 0.04));
if ((quiet4_104338 ? false : ((num(n3_104339) - num(get(self, NM(158), SITE(168862)))) < (moved2_104340 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t259062 = n3_104339; set(self, NM(158), t259062, SITE(168863)); t259062; });
(void)({ const Value t259063 = (quiet4_104338 ? listed({Value(0.0), Value(0.0)}) : listed({s2_104334, w_104335})); set(self, NM(2147), t259063, SITE(168864)); t259063; });
if (truthy(get(self, NM(3602), SITE(168865)))) {
{
{ try {
(void)({ const Value t259065 = get(self, NM(3602), SITE(168866)); ({ const Value t259066[] = {listed({(quiet4_104338 ? Value(0.0) : s2_104334), (quiet4_104338 ? Value(0.0) : w_104335)})}; invoke(t259065, NM(2640), SITE(168867), t259066, uint32_t(1)); }); });
}
 catch (Thrown& t259064) { (void)t259064; 
} }
return undefined;
}
}
Value m3_104341 = ({ Value t259068; t259068 = ({ const Value t259070 = ({ const Value t259069 = get(self, NM(768), SITE(168868)); invoke(t259069, NM(370), SITE(168869), nullptr, uint32_t(0)); }); if (t259070.none()) goto L259067; get(t259070, NM(3945), SITE(168870)); }); L259067: t259068; });
{ try {
if (quiet4_104338) {
(void)({ Value t259073; t259073 = ({ const Value t259076 = ({ const Value t259074 = m3_104341; if (t259074.none()) goto L259072; const Value t259075 = get(t259074, NM(2479), SITE(168871)); if (t259075.none()) goto L259072; call(t259075, t259074, nullptr, uint32_t(0)); }); if (t259076.none()) goto L259072; const Value t259077 = get(t259076, NM(2651), SITE(168872)); if (t259077.none()) goto L259072; ({ const Value t259078[] = {Value(function(w18357, "", 0, {}, 2))}; call(t259077, t259076, t259078, uint32_t(1)); }); }); L259072: t259073; });
} else {
(void)({ Value t259080; t259080 = ({ const Value t259084 = ({ const Value t259081 = m3_104341; if (t259081.none()) goto L259079; const Value t259082 = get(t259081, NM(3946), SITE(168873)); if (t259082.none()) goto L259079; ({ const Value t259083[] = {TX(14553), made(SHAPE(2503), {Value(190.0), s2_104334, w_104335})}; call(t259082, t259081, t259083, uint32_t(2)); }); }); if (t259084.none()) goto L259079; const Value t259085 = get(t259084, NM(2651), SITE(168874)); if (t259085.none()) goto L259079; ({ const Value t259086[] = {Value(function(w18358, "", 0, {}, 2))}; call(t259085, t259084, t259086, uint32_t(1)); }); }); L259079: t259080; });
}
}
 catch (Thrown& t259071) { (void)t259071; 
} }
return undefined;
}
// log 157681
Value w18519(const Call& c) { Globals& G = *now_; (void)c;     Value x_104489 = c[0]; Value k_104490 = c[1]; 
return glue({TX(15123), (equal(k_104490, TX(3723)) ? TX(15124) : (equal(k_104490, TX(15105)) ? glue({TX(15125), G.FOOT3_4913, TX(15126)}) : TX(15127)))});
}
// bikey 158445
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value i_104683 = c[0]; 
return Value(equal(({ const Value t259359[] = {i_104683}; call(G.kindOf7_4965, undefined, t259359, uint32_t(1)); }), TX(1279)));
}
// setting 158689
Value w18723(const Call& c) { (void)c;     Value car3_104767 = c[0]; 
return glue({({ const Value t259499 = ({ Value t259497; t259497 = ({ const Value t259498 = get(car3_104767, NM(194), SITE(169387)); if (t259498.none()) goto L259496; get(t259498, NM(2114), SITE(169388)); }); L259496: t259497; }); truthy(t259499) ? t259499 : Value(0.0); }), TX(1451), ({ const Value t259503 = ({ Value t259501; t259501 = ({ const Value t259502 = get(car3_104767, NM(194), SITE(169389)); if (t259502.none()) goto L259500; get(t259502, NM(1978), SITE(169390)); }); L259500: t259501; }); truthy(t259503) ? t259503 : Value(1.0); }), TX(1451), get(get(car3_104767, NM(1745), SITE(169391)), NM(56), SITE(169392))});
}
// shownPace 159163
Value w18817(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104930 = c[0]; Value i_104931 = c[1]; Value dist_104932 = c[2]; 
Value t_104933 = element(get(s2_104930, NM(344), SITE(169626)), i_104931);
return (truthy(t_104933) ? Value(({ double t259839 = (num(t_104933) * num(element(get(element(G.T4_4957, i_104931), NM(1922), SITE(169627)), dist_104932))); (t259839 / num(element(get(element(G.T4_4957, i_104931), NM(1922), SITE(169628)), 2.0))); })) : null);
}
// title 159278
Value w18869(const Call& c) { (void)c;     Value r_104980 = c[0]; 
return glue({get(r_104980, NM(140), SITE(169684)), TX(15608)});
}
// title 159281
Value w18881(const Call& c) { (void)c;      
return TX(15615);
}
// text 159283
Value w18889(const Call& c) { (void)c;      
return TX(15620);
}
// finance 159522
Value w18942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105082 = c[0]; Value id_105083 = c[1]; 
(void)({ const Value t260195[] = {s2_105082}; call(G.free2_5129, undefined, t260195, uint32_t(1)); });
Value l_105084 = ({ const Value t260196 = get(s2_105082, NM(1782), SITE(169906)); ({ const Value t260197[] = {Value(function(w18943, "", 1, {id_105083}, 2))}; invoke(t260196, NM(370), SITE(169907), t260197, uint32_t(1)); }); });
(void)({ const Value t260198[] = {l_105084, TX(15631)}; call(G.need2_5128, undefined, t260198, uint32_t(2)); });
(void)({ const Value t260199[] = {Value((((less(get(l_105084, NM(535), SITE(169908)), Value(12000.0), 3) && less(get(s2_105082, NM(64), SITE(169909)), Value(40.0), 3)) && !truthy(get(s2_105082, NM(2023), SITE(169910)))) && !({ Value t260201 = get(get(s2_105082, NM(1990), SITE(169911)), NM(3981), SITE(169912)); less(t260201, ({ const Value t260200[] = {s2_105082}; call(G.stamp2_5055, undefined, t260200, uint32_t(1)); }), 1); }))), TX(15664)}; call(G.need2_5128, undefined, t260199, uint32_t(2)); });
(void)({ const Value t260202[] = {Value(less(lengthOf(get(s2_105082, NM(1417), SITE(169913)), SITE(169914)), Value(4.0), 0)), TX(15639)}; call(G.need2_5128, undefined, t260202, uint32_t(2)); });
Value down5_105085 = ({ const Value t260203[] = {Value((num(get(l_105084, NM(535), SITE(169915))) * 0.35))}; call(G.round52_4942, undefined, t260203, uint32_t(1)); }); double rest5_105086 = (num(get(l_105084, NM(535), SITE(169916))) - num(down5_105085));
(void)({ const Value t260204[] = {s2_105082, down5_105085}; call(G.cash_5131, undefined, t260204, uint32_t(2)); });
(void)({ const Value t260205 = made(SHAPE(2537), {Value(Jround((rest5_105086 * 1.12))), Value(rest5_105086), Value(Jround((rest5_105086 * 0.006))), get(get(l_105084, NM(957), SITE(169917)), NM(49), SITE(169918))}); set(s2_105082, NM(2023), t260205, SITE(169919)); t260205; });
(void)f5281(s2_105082, Value(rest5_105086), TX(3068));
(void)({ const Value t260206 = G.A2_5132; ({ const Value t260207[] = {s2_105082, id_105083}; invoke(t260206, NM(2155), SITE(169920), t260207, uint32_t(2)); }); });
(void)({ const Value t260208[] = {s2_105082, glue({({ const Value t260209[] = {Value(rest5_105086)}; call(G.money_4941, undefined, t260209, uint32_t(1)); }), TX(15665), ({ const Value t260210[] = {get(get(s2_105082, NM(2023), SITE(169921)), NM(1965), SITE(169922))}; call(G.money_4941, undefined, t260210, uint32_t(1)); }), TX(15666)})}; call(G.note_5018, undefined, t260208, uint32_t(2)); });
return undefined;
}
// on 160183
Value w19006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105293 = c[0]; 
(void)({ const Value t261152[] = {({ const Value t261153 = get(s2_105293, NM(2057), SITE(170629)); truthy(t261153) ? t261153 : get(s2_105293, NM(499), SITE(170630)); }), TX(15838)}; call(G.need2_5128, undefined, t261152, uint32_t(2)); });
if (truthy(({ const Value t261154 = get(s2_105293, NM(499), SITE(170631)); !truthy(t261154) ? t261154 : Value(!truthy(get(s2_105293, NM(2057), SITE(170632)))); }))) {
{
(void)({ const Value t261155[] = {Value(false), TX(15839)}; call(G.need2_5128, undefined, t261155, uint32_t(2)); });
}
}
(void)({ const Value t261156 = null; set(s2_105293, NM(2057), t261156, SITE(170633)); t261156; });
return undefined;
}
// fits 160199
Value w19014(const Call& c) { Globals& G = *now_; (void)c;     Value i_105301 = c[0]; 
return Value(equal(get(element(G.CARS4_4952, i_105301), NM(56), SITE(170640)), TX(2570)));
}
// weekSum 160213
Value w19021(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105319 = c[0]; 
Value n3_105320 = get(f5362(s2_105319), NM(2087), SITE(170665));
return ({ const Value t261197 = listed({listed({TX(3646), Value((num(n3_105320) * num(({ const Value t261194[] = {s2_105319}; call(G.shiftPay_5054, undefined, t261194, uint32_t(1)); }))))}), listed({TX(3068), Value((truthy(get(s2_105319, NM(2023), SITE(170669))) ? (-Jround(({ Value t261196 = get(get(s2_105319, NM(2023), SITE(170666)), NM(12), SITE(170667)); Jmin(num(t261196), num(({ const Value t261195[] = {get(s2_105319, NM(2023), SITE(170668))}; call(G.weekly_5143, undefined, t261195, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3611), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_105319, NM(1417), SITE(170670)), SITE(170671))) - 1.0))))})}); ({ const Value t261198[] = {Value(function(w19022, "", 1, {}, 2))}; invoke(t261197, NM(52), SITE(170672), t261198, uint32_t(1)); }); });
}
// premiumOf 160268
Value w19037(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105346 = c[0]; Value car3_105347 = c[1]; 
return ({ const Value t261250[] = {Value(Jmax(35.0, ({ double t261251 = (f5285(car3_105347) * 0.006); (t261251 * Jpow(1.45, num(get(s2_105346, NM(2091), SITE(170716))))); })))}; call(G.round52_4942, undefined, t261250, uint32_t(1)); });
}
// function 160327
Value w19042(const Call& c) { Globals& G = *now_; (void)c;     Value i_105356 = c[0]; 
return element(G.T4_4957, i_105356);
}
// fits3 161353
Value f19098(Value x_105477, Value refs_105473, Value s2_105469) { 
return ({ const Value t261605 = get(get(x_105477, NM(581), SITE(171082)), NM(937), SITE(171083)); truthy(t261605) ? t261605 : ({ const Value t261603 = refs_105473; ({ const Value t261604[] = {Value(function(w19099, "", 1, {s2_105469, x_105477}, 2))}; invoke(t261603, NM(55), SITE(171084), t261604, uint32_t(1)); }); }); });
}
Value w19098(const Call& c) { (void)c; const Value refs_105473 = c.fn->held_()[0]; const Value s2_105469 = c.fn->held_()[1]; return Value(f19098(c[0], refs_105473, s2_105469)); }
// function 161364
Value w19111(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105496 = c[0]; 
return ({ const Value t261640[] = {glue({TX(15944), ({ const Value t261641[] = {get(c2_105496, NM(135), SITE(171135))}; call(G.the_4962, undefined, t261641, uint32_t(1)); })}), listed({TX(15945), get(c2_105496, NM(49), SITE(171136))}), made(SHAPE(2556), {Value(G.RUNIN_5004), glue({Value(Jround((800.0 - num(get(c2_105496, NM(1526), SITE(171137)))))), TX(15946)}), Value(1.0)})}; call(G.ch_5198, undefined, t261640, uint32_t(3)); });
}
// function 161452
Value w19158(const Call& c) { Globals& G = *now_; (void)c;     Value k2_105613 = c[0]; 
return get(element(G.GEAR_5057, k2_105613), NM(64), SITE(171898));
}
// function 161586
Value w19246(const Call& c) { (void)c;      
return Value(0.0);
}
// off3 161888
Value f19296(Value e_105916, Value d_105917) { 
return (looseEqual(e_105916, null) ? TX(3464) : glue({(less(e_105916, d_105917, 0) ? TX(4837) : TX(4836)), ({ const Value t263364 = Value(std::fabs((num(e_105916) - num(d_105917)))); ({ const Value t263365[] = {Value(3.0)}; invoke(t263364, NM(189), SITE(173027), t263365, uint32_t(1)); }); })}));
}
// DEEP 161947
Value w19305(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_5231);
}
// constructor 163115
Value w19428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106235 = c[0]; Value x_106236 = c[1]; Value t264146 = c[2]; if (t264146.undef()) t264146 = Value(object()); Value o_106237 = t264146; 
(void)({ const Value t264147 = who4_106235; set(self, NM(936), t264147, SITE(173817)); t264147; });
(void)({ const Value t264148 = x_106236; set(self, NM(7), t264148, SITE(173818)); t264148; });
(void)({ const Value t264150 = ({ const Value t264149 = get(o_106237, NM(53), SITE(173819)); truthy(t264149) ? t264149 : Value(0.0); }); set(self, NM(147), t264150, SITE(173820)); t264150; });
(void)({ const Value t264151 = o_106237; set(self, NM(137), t264151, SITE(173821)); t264151; });
(void)({ const Value t264153 = (truthy(({ const bool t264152 = less(get(self, NM(147), SITE(173822)), Value(0.0), 1); !t264152 ? Value(t264152) : get(o_106237, NM(979), SITE(173823)); })) ? listed({listed({Value(0.0), x_106236, TX(65), made(SHAPE(945), {Value(1.0)})})}) : Value(array())); set(self, NM(158), t264153, SITE(173824)); t264153; });
if ((less(get(self, NM(147), SITE(173825)), Value(0.0), 1) && !truthy(get(o_106237, NM(979), SITE(173826))))) {
(void)({ const Value t264154 = get(self, NM(158), SITE(173827)); ({ const Value t264155[] = {listed({Value(0.0), x_106236, TX(65)})}; invoke(t264154, NM(2), SITE(173828), t264155, uint32_t(1)); }); });
}
return self;
}
// lift 163183
Value w19459(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_5324;
}
// function 164018
Value w19556(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106494 = c[0]; 
if (truthy(({ const Value t264839 = get(c2_106494, NM(351), SITE(174288)); truthy(t264839) ? t264839 : Value(!truthy(get(get(c2_106494, NM(663), SITE(174289)), NM(675), SITE(174290)))); }))) {
return undefined;
}
double a2_106495 = (std::sin((num(get(c2_106494, NM(147), SITE(174291))) * 0.8)) * 0.012);
(void)({ const Value t264840[] = {get(c2_106494, NM(236), SITE(174292)), c2_106494, Value((num(element(get(get(c2_106494, NM(663), SITE(174293)), NM(903), SITE(174294)), 0.0)) - 0.02)), Value(2.62), Value(a2_106495), get(c2_106494, NM(147), SITE(174295))}; call(G.block5_5329, undefined, t264840, uint32_t(6)); });
return undefined;
}
// hauled 164178
Value w19580(const Call& c) { Globals& G = *now_; (void)c;     Value a2_106590 = c[0]; Value b_106591 = c[1]; 
return ({ const Value t264996 = ({ const Value t264995[] = {a2_106590, b_106591}; call(G.tugs_5263, undefined, t264995, uint32_t(2)); }); ({ const Value t264997[] = {Value(function(w19581, "", 1, {}, 2))}; invoke(t264996, NM(16), SITE(174423), t264997, uint32_t(1)); }); });
}
// function 164334
Value w19620(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106672 = c[0]; 
const Value t265242 = c2_106672; needObject(t265242); Value P15_106673 = get(t265242, NM(663), SITE(174589)); double a2_106674 = (num(get(P15_106673, NM(154), SITE(174590))) - 0.9); Value k_106675 = ({ const Value t265243[] = {TX(1000), Value((num(get(P15_106673, NM(12), SITE(174591))) - 0.5))}; construct(G.Way2_5266, t265243, uint32_t(2)); }); Value h4_106676 = ({ const Value t265244[] = {TX(2930), get(P15_106673, NM(465), SITE(174592))}; construct(G.Way2_5266, t265244, uint32_t(2)); });
(void)({ const Value t265247 = ({ const Value t265245 = k_106675; ({ const Value t265246[] = {add(get(P15_106673, NM(465), SITE(174593)), Value(0.85)), Value(1.2)}; invoke(t265245, NM(945), SITE(174594), t265246, uint32_t(2)); }); }); ({ const Value t265248[] = {Value((-1.0))}; invoke(t265247, NM(674), SITE(174595), t265248, uint32_t(1)); }); });
Value t0_106677 = get(k_106675, NM(147), SITE(174596));
(void)({ const Value t265257 = ({ const Value t265255 = ({ const Value t265253 = ({ const Value t265251 = ({ const Value t265249 = k_106675; ({ const Value t265250[] = {TX(62), Value(2.2)}; invoke(t265249, NM(949), SITE(174597), t265250, uint32_t(2)); }); }); ({ const Value t265252[] = {TX(64), Value(7.4)}; invoke(t265251, NM(949), SITE(174598), t265252, uint32_t(2)); }); }); ({ const Value t265254[] = {TX(983), Value(1.6)}; invoke(t265253, NM(949), SITE(174599), t265254, uint32_t(2)); }); }); ({ const Value t265256[] = {Value((num(get(P15_106673, NM(12), SITE(174600))) - 0.5)), Value(1.5)}; invoke(t265255, NM(945), SITE(174601), t265256, uint32_t(2)); }); }); ({ const Value t265258[] = {Value(1.0)}; invoke(t265257, NM(75), SITE(174602), t265258, uint32_t(1)); }); });
(void)({ const Value t265271 = ({ const Value t265269 = ({ const Value t265267 = ({ const Value t265265 = ({ const Value t265263 = ({ const Value t265261 = ({ const Value t265259 = h4_106676; ({ const Value t265260[] = {t0_106677}; invoke(t265259, NM(962), SITE(174603), t265260, uint32_t(1)); }); }); ({ const Value t265262[] = {Value(1.0)}; invoke(t265261, NM(674), SITE(174604), t265262, uint32_t(1)); }); }); ({ const Value t265264[] = {TX(997), Value(2.4)}; invoke(t265263, NM(949), SITE(174605), t265264, uint32_t(2)); }); }); ({ const Value t265266[] = {TX(717), Value(6.0), made(SHAPE(121), {TX(664), TX(4116)})}; invoke(t265265, NM(949), SITE(174606), t265266, uint32_t(3)); }); }); ({ const Value t265268[] = {TX(861), Value(1.6)}; invoke(t265267, NM(949), SITE(174607), t265268, uint32_t(2)); }); }); ({ const Value t265270[] = {TX(807), Value(1.6)}; invoke(t265269, NM(949), SITE(174608), t265270, uint32_t(2)); }); }); invoke(t265271, NM(75), SITE(174609), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {({ const Value t265272[] = {k_106675, h4_106676}; call(G.longest_5267, undefined, t265272, uint32_t(2)); }), listed({listed({add(t0_106677, Value(0.2)), TX(1000), TX(16583)}), listed({add(t0_106677, Value(2.6)), TX(2930), TX(16584)}), listed({add(t0_106677, Value(8.4)), TX(2930), TX(16585)})}), Value(array()), Value(function(w19621, "at", 1, {h4_106676, k_106675}, 2))});
}
// function 165637
Value w19795(const Call& c) { (void)c;   const Value c2_106996 = c.fn->held_()[0];  Value p_106998 = c[0]; 
{ double n3_107001 = 1.0;
for (; (n3_107001 < 5.0); (n3_107001 = (n3_107001 + 1.0))) {
(void)({ const Value t266208 = p_106998; ({ const Value t266209[] = {listed({listed({Value(((-n3_107001) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_107001) * 0.055))})}), TX(16724), Value(0.003)}; invoke(t266208, NM(198), SITE(175336), t266209, uint32_t(3)); }); });
} }
double u_106999 = (0.5 + (0.5 * std::sin((num(get(c2_106996, NM(147), SITE(175337))) * 0.31)))); double y_107000 = ((-0.06) - (0.24 * u_106999));
(void)({ const Value t266210 = p_106998; ({ const Value t266211[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_107000)})}), TX(16725), Value(0.003)}; invoke(t266210, NM(198), SITE(175338), t266211, uint32_t(3)); }); });
(void)({ const Value t266212 = p_106998; ({ const Value t266213[] = {Value((-0.02)), Value(y_107000), Value(0.011), TX(16726), Value(0.0)}; invoke(t266212, NM(137), SITE(175339), t266213, uint32_t(5)); }); });
for (Walk t266214(listed({Value((-1.0)), Value(1.0)})); t266214.next();) { Value d_107002 = t266214.now();
{ double n3_107003 = 0.0;
for (; (n3_107003 < 3.0); (n3_107003 = (n3_107003 + 1.0))) {
(void)({ const Value t266216 = p_106998; ({ const Value t266217[] = {listed({listed({Value((-0.02)), Value(y_107000)}), listed({Value(((-0.02) + (num(d_107002) * 0.018))), Value(((y_107000 + 0.01) - (n3_107003 * 0.009)))})}), TX(16726), Value(0.003)}; invoke(t266216, NM(198), SITE(175340), t266217, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 165751
Value w19803(const Call& c) { (void)c;     const Value t266275 = listOf(c[0]); Value t_107022 = element(t266275, 0.0); Value q2_107023 = element(t266275, 2.0); 
return listed({t_107022, TX(4380), q2_107023});
}
// function 165850
Value w19830(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_107089 = c.fn->held_()[0]; const Value u_107094 = c.fn->held_()[1]; const double v_107095 = num(c.fn->held_()[2]);  Value p_107096 = c[0]; 
return ({ const Value t266492 = p_107096; ({ const Value t266493[] = {({ const Value t266494[] = {add(get(P15_107089, NM(198), SITE(175534)), Value(0.5)), add(get(P15_107089, NM(154), SITE(175535)), Value(0.2)), Value((1.0 - ({ double t266495 = (1.0 - num(u_107094)); (t266495 * (1.0 - num(u_107094))); })))}; call(G.mix24_5373, undefined, t266494, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_107095 * 9.0))) * 0.16) * std::exp(((-v_107095) * 2.4))))), Value(function(w19831, "", 1, {}, 2)), Value(((-v_107095) * 9.0))}; invoke(t266492, NM(447), SITE(175536), t266493, uint32_t(4)); }); });
}
// function 165908
Value w19855(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166227
Value w19896(const Call& c) { (void)c;     Value c2_107243 = c[0]; 
{ double n3_107244 = 0.0;
for (; (n3_107244 < 9.0); (n3_107244 = (n3_107244 + 1.0))) {
{
Value u_107245 = ({ Value t266986 = get(c2_107243, NM(147), SITE(175824)); f60(t266986, 0.05, n3_107244, Value(9.0), undefined); });
(void)({ const Value t266987 = get(c2_107243, NM(236), SITE(175825)); ({ const Value t266988[] = {({ const Value t266989 = c2_107243; ({ const Value t266990[] = {Value(({ double t266993 = ({ double t266991 = (num(get(get(c2_107243, NM(663), SITE(175826)), NM(154), SITE(175827))) - 0.9); (t266991 + (n3_107244 * 0.22)); }); (t266993 + (0.1 * std::sin(num(({ Value t266992 = get(c2_107243, NM(147), SITE(175828)); add(t266992, Value(n3_107244)); }))))); }))}; invoke(t266989, NM(108), SITE(175829), t266990, uint32_t(1)); }); }), Value(({ Value t266995 = get(get(c2_107243, NM(549), SITE(175830)), NM(8), SITE(175831)); (num(t266995) - ({ double t266994 = (0.4 + (num(u_107245) * 1.7)); (t266994 * num(get(get(c2_107243, NM(549), SITE(175832)), NM(158), SITE(175833)))); })); })), Value(function(w19897, "", 1, {u_107245}, 2))}; invoke(t266987, NM(53), SITE(175834), t266988, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 167615
Value w20014(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107584 = c.fn->held_()[0];  Value t_107598 = c[0]; 
return ({ const Value t267681 = a2_107584; ({ const Value t267682[] = {Value(({ double t267683 = G.HALF8_5498; Jmax(t267683, num(add(t_107598, Value(G.HALF8_5498)))); }))}; invoke(t267681, NM(53), SITE(176245), t267682, uint32_t(1)); }); });
}
// at 168060
Value w20062(const Call& c) { (void)c;   const double stop2_107705 = num(c.fn->held_()[0]); const Value P15_107699 = c.fn->held_()[1]; const Value w_107704 = c.fn->held_()[2]; const Value r_107701 = c.fn->held_()[3]; const Value G17_107700 = c.fn->held_()[4]; const Value a2_107702 = c.fn->held_()[5]; const Value c2_107698 = c.fn->held_()[6]; const double v_107703 = num(c.fn->held_()[7]);  Value t_107709 = c[0]; 
double back5_107710 = ((({ double t267908 = Jmin((stop2_107705 - 0.5), (num(get(P15_107699, NM(315), SITE(176421))) - 0.9)); (t267908 - num(get(P15_107699, NM(465), SITE(176422)))); }) / 1.9) + 1.9); Value m3_107711 = ({ const Value t267909 = w_107704; ({ const Value t267910[] = {t_107709}; invoke(t267909, NM(53), SITE(176423), t267910, uint32_t(1)); }); }); double x_107712 = (less(t_107709, Value(back5_107710), 0) ? Jmin(num(f20061(t_107709, a2_107702, v_107703)), stop2_107705) : Jmin(stop2_107705, ((num(get(m3_107711, NM(7), SITE(176424))) - 0.1) - num(r_107701)))); bool gone2_107713 = less(t_107709, Value((num(get(w_107704, NM(147), SITE(176425))) - 0.1)), 1);
if ((({ Value t267911 = get(m3_107711, NM(136), SITE(176426)); !equal(t267911, ({ 0.0; undefined; })); }) && less(t_107709, Value(back5_107710), 1))) {
{
(void)({ const double t267912 = (-1.0); set(m3_107711, NM(139), Value(t267912), SITE(176427)); t267912; });
(void)({ const double t267913 = 1.0; set(m3_107711, NM(668), Value(t267913), SITE(176428)); t267913; });
(void)({ const Value t267914 = made(SHAPE(644), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_107711, NM(663), t267914, SITE(176429)); t267914; });
}
}
return made(SHAPE(2650), {m3_107711, (gone2_107713 ? Value(array()) : listed({Value(function(w20063, "", 1, {Value(x_107712), r_107701, G17_107700, a2_107702, c2_107698}, 2))}))});
}
// function 168181
Value w20101(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107821 = c[0]; 
return ({ const Value t268196[] = {p3_107821, Value(0.17), TX(3801)}; call(G.spanner_1718, undefined, t268196, uint32_t(3)); });
}
// function 169144
Value w20243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_108198 = c[0]; 
return Value(({ Value t269402 = element(l_108198, 1.0); !equal(t269402, ({ const Value t269401[] = {get(self, NM(435), SITE(177768))}; call(G.HOST_5556, undefined, t269401, uint32_t(1)); })); }));
}
// function 169322
Value w20276(const Call& c) { (void)c;     Value a2_108265 = c[0]; Value b_108266 = c[1]; 
return Value(({ Value t269761 = element(a2_108265, 0.0); (num(t269761) - num(element(b_108266, 0.0))); }));
}
// sound 169707
Value w20344(const Call& c) { (void)c;   const Value snd_108503 = c.fn->held_()[0];  Value q2_108506 = restArgs(c, 0); 
return ({ const Value t270524 = snd_108503; ({ Arr* t270525 = array(1); spread(t270525, q2_108506); const Value t270525r = invoke(t270524, NM(919), SITE(178883), t270525->a, uint32_t(t270525->n)); keep(t270525); t270525r; }); });
}
// pipe5 169890
Value w20388(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108601 = c[0]; 
return ({ const Value t270844 = ({ Value t270841; t270841 = ({ const Value t270843 = get(({ Value t270842 = G.ART_1499; element(t270842, get(G17_108601, NM(135), SITE(179201))); }), NM(1079), SITE(179202)); if (t270843.none()) goto L270840; element(t270843, 0.0); }); L270840: t270841; }); truthy(t270844) ? t270844 : made(SHAPE(88), {add(get(G17_108601, NM(563), SITE(179203)), Value(0.1)), Value(0.3)}); });
}
// function 171056
Value w20559(const Call& c) { (void)c;   const Value p_109170 = c.fn->held_()[0];  Value q2_109188 = c[0]; Value n3_109189 = c[1]; 
(void)({ const Value t272134 = p_109170; ({ const Value t272135[] = {get(q2_109188, NM(250), SITE(180021)), Value((num(lengthOf(get(q2_109188, NM(1411), SITE(180022)), SITE(180023))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t272134, NM(330), SITE(180024), t272135, uint32_t(4)); }); });
(void)({ const Value t272136 = p_109170; ({ const Value t272137[] = {get(q2_109188, NM(135), SITE(180025)), get(q2_109188, NM(7), SITE(180026)), Value(0.0), Value(1.0), made(SHAPE(870), {get(q2_109188, NM(1049), SITE(180027)), Value(2.0)})}; invoke(t272136, NM(957), SITE(180028), t272137, uint32_t(5)); }); });
return undefined;
}
// function 171109
Value w20574(const Call& c) { (void)c;   const double o_109234 = num(c.fn->held_()[0]);  Value h4_109236 = c[0]; 
return ({ const Value t272243 = add(TX(10), ({ const Value t272241 = Value(double(i32((num(({ const Value t272240[] = {h4_109236, Value(16.0)}; call(global(NM(1135), SITE(180088)), undefined, t272240, uint32_t(2)); })) * o_109234)) | i32(0.0))); ({ const Value t272242[] = {Value(16.0)}; invoke(t272241, NM(1014), SITE(180089), t272242, uint32_t(1)); }); })); ({ const Value t272244[] = {Value((-2.0))}; invoke(t272243, NM(226), SITE(180090), t272244, uint32_t(1)); }); });
}
// hand7 172015
Value f20663(double u_109652, double l_109653, double w_109654, Value c2_109655, double b_109656, Value p2_109644) { Globals& G = *now_; if (missing(b_109656)) b_109656 = 0.0; 
return ({ const Value t273562 = p2_109644; ({ const Value t273563[] = {listed({listed({Value(((-std::sin((u_109652 * num(G.TAU83_5676)))) * b_109656)), Value(((-std::cos((u_109652 * num(G.TAU83_5676)))) * b_109656))}), listed({Value((std::sin((u_109652 * num(G.TAU83_5676))) * l_109653)), Value((std::cos((u_109652 * num(G.TAU83_5676))) * l_109653))})}), c2_109655, Value(w_109654)}; invoke(t273562, NM(198), SITE(181291), t273563, uint32_t(3)); }); });
}
// constructor 172376
Value w20728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_109899 = c[0]; Value name_109900 = c[1]; Value heard_109901 = c[2]; 
(void)({ const Value t274028 = app_109899; set(self, NM(3602), t274028, SITE(181557)); t274028; });
(void)({ const Value t274029 = heard_109901; set(self, NM(1960), t274029, SITE(181558)); t274029; });
Value b_109902 = ({ const Value t274032 = ({ const Value t274030 = global(NM(5), SITE(181559)); ({ const Value t274031[] = {TX(13958)}; invoke(t274030, NM(39), SITE(181560), t274031, uint32_t(1)); }); }); set(self, NM(107), t274032, SITE(181561)); t274032; });
(void)({ const Value t274033 = TX(13958); set(b_109902, NM(114), t274033, SITE(181562)); t274033; });
(void)({ const Value t274034 = name_109900; set(b_109902, NM(2403), t274034, SITE(181563)); t274034; });
(void)({ const Value t274035 = TX(17362); set(b_109902, NM(2407), t274035, SITE(181564)); t274035; });
(void)({ const Value t274036 = get(b_109902, NM(3621), SITE(181565)); set(self, NM(154), t274036, SITE(181566)); t274036; });
(void)({ const Value t274039 = ({ const Value t274037 = get(self, NM(154), SITE(181567)); ({ const Value t274038[] = {TX(19)}; invoke(t274037, NM(41), SITE(181568), t274038, uint32_t(1)); }); }); set(self, NM(7), t274039, SITE(181569)); t274039; });
(void)({ const double t274040 = 0.0; set(self, NM(147), Value(t274040), SITE(181570)); t274040; });
(void)({ Value t274042; t274042 = ({ const Value t274044 = ({ const Value t274043 = get(global(NM(1140), SITE(181571)), NM(5), SITE(181572)); if (t274043.none()) goto L274041; get(t274043, NM(4080), SITE(181573)); }); if (t274044.none()) goto L274041; const Value t274045 = get(t274044, NM(2410), SITE(181574)); if (t274045.none()) goto L274041; ({ const Value t274046[] = {TX(16967), Value(function(w20729, "", 0, {self}, 2))}; call(t274045, t274044, t274046, uint32_t(2)); }); }); L274041: t274042; });
return self;
}
// constructor 172542
Value w20747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_109962 = c[0]; 
(void)({ const Value t274236[] = {app_109962, TX(17378), listed({TX(736), TX(1007), TX(716), TX(4449), TX(4444)})}; superCall(self, c.fn, t274236, uint32_t(3), fresh); });
return self;
}
// cup 173098
Value w20823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110284 = c[0]; Value a2_110285 = c[1]; Value b_110286 = c[2]; Value lit7_110287 = c[3]; 
(void)({ const Value t275092 = p_110284; ({ const Value t275093[] = {a2_110285, b_110286, Value(function(w20824, "", 1, {b_110286, lit7_110287, self}, 2))}; invoke(t275092, NM(447), SITE(182335), t275093, uint32_t(3)); }); });
return undefined;
}
// long3 173151
Value w20828(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110309 = c[0]; 
return lengthOf(({ Value t275124 = G.ART_1499; element(t275124, get(q2_110309, NM(135), SITE(182350))); }), SITE(182351));
}
// mid4 173152
Value w20829(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110310 = c[0]; 
return Value((num(({ Value t275127 = get(({ Value t275125 = G.ART_1499; element(t275125, get(q2_110310, NM(135), SITE(182352))); }), NM(563), SITE(182353)); add(t275127, get(({ Value t275126 = G.ART_1499; element(t275126, get(q2_110310, NM(135), SITE(182354))); }), NM(561), SITE(182355))); })) / 2.0));
}
// function 173600
Value w20895(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110558 = c.fn->held_()[0];  Value p2_110568 = c[0]; 
(void)({ const Value t275762[] = {p2_110568}; call(G.bench_1716, undefined, t275762, uint32_t(1)); });
(void)({ const Value t275763 = p2_110568; ({ const Value t275764[] = {Value(0.5), Value(0.88), Value(function(w20896, "", 1, {q2_110558}, 2)), Value(0.0), Value(0.72)}; invoke(t275763, NM(447), SITE(182601), t275764, uint32_t(5)); }); });
(void)({ const Value t275765 = p2_110568; ({ const Value t275766[] = {Value(1.2), Value(0.88), Value(function(w20897, "", 1, {}, 2))}; invoke(t275765, NM(447), SITE(182602), t275766, uint32_t(3)); }); });
return undefined;
}
// torch 173942
Value w20953(const Call& c) { Globals& G = *now_; (void)c;     Value t_110716 = c[0]; 
Value w_110717 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_110718 = 0.0;
while ((({ double t276124 = i_110718; (t276124 < (num(lengthOf(w_110717, SITE(182760))) - 2.0)); }) && less(element(element(w_110717, (i_110718 + 1.0)), 0.0), t_110716, 2))) {
(i_110718 = (i_110718 + 1.0));
}
Value u_110719 = ({ const Value t276125[] = {t_110716, element(element(w_110717, i_110718), 0.0), element(element(w_110717, (i_110718 + 1.0)), 0.0)}; call(G.st3_5707, undefined, t276125, uint32_t(3)); }); Value x_110720 = ({ const Value t276126[] = {element(element(w_110717, i_110718), 1.0), element(element(w_110717, (i_110718 + 1.0)), 1.0), u_110719}; call(G.mix38_5752, undefined, t276126, uint32_t(3)); }); Value y_110721 = ({ const Value t276127[] = {element(element(w_110717, i_110718), 2.0), element(element(w_110717, (i_110718 + 1.0)), 2.0), u_110719}; call(G.mix38_5752, undefined, t276127, uint32_t(3)); }); double k_110722 = (less(t_110716, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t276128[] = {t_110716, Value(7.4), Value(8.3)}; call(G.st3_5707, undefined, t276128, uint32_t(3)); })))) : 1.0);
return listed({listed({x_110720, y_110721, Value((0.95 * k_110722)), Value((0.62 * k_110722)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_110720, y_110721, Value((0.5 * k_110722)), Value((0.34 * k_110722)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 174024
Value w20966(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110759 = c[0]; 
return ({ const Value t276267[] = {p3_110759, Value(3.0)}; call(G.lying_1693, undefined, t276267, uint32_t(2)); });
}
// function 175270
Value w21147(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_111329 = c.fn->held_()[0]; const Value q2_111328 = c.fn->held_()[1]; const Value d_111331 = c.fn->held_()[2];  Value p2_111332 = c[0]; 
(void)({ const Value t277704 = p2_111332; ({ const Value t277705[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17792), G.INK22_5805, Value(0.002), Value(0.0015)}; invoke(t277704, NM(152), SITE(183521), t277705, uint32_t(8)); }); });
(void)({ const Value t277706[] = {p2_111332, TX(17855), Value(0.03), Value(0.31), Value(0.03), TX(5617)}; call(G.hand5_5849, undefined, t277706, uint32_t(6)); });
(void)({ const Value t277707[] = {p2_111332, TX(719), Value(0.03), Value(0.265), Value(0.03), TX(5617)}; call(G.hand5_5849, undefined, t277707, uint32_t(6)); });
(void)({ const Value t277708[] = {p2_111332, TX(17856), Value(0.03), Value(0.22), Value(0.03), TX(5617)}; call(G.hand5_5849, undefined, t277708, uint32_t(6)); });
(void)({ const Value t277709[] = {p2_111332, TX(17857), Value(0.03), Value(0.175), Value(0.03), TX(5617)}; call(G.hand5_5849, undefined, t277709, uint32_t(6)); });
if (truthy(post2_111329)) {
(void)({ const Value t277710 = p2_111332; ({ const Value t277711[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5617), Value(0.002)}; invoke(t277710, NM(198), SITE(183522), t277711, uint32_t(3)); }); });
}
if (equal(get(q2_111328, NM(946), SITE(183523)), TX(3010))) {
(void)({ const Value t277712 = p2_111332; ({ const Value t277713[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3866), Value(0.0025)}; invoke(t277712, NM(198), SITE(183524), t277713, uint32_t(3)); }); });
}
Value n3_111333 = ({ Value t277715 = made(SHAPE(2507), {TX(14979), TX(14981), TX(17858)}); element(t277715, ({ const Value t277714 = get(q2_111328, NM(946), SITE(183525)); truthy(t277714) ? t277714 : get(d_111331, NM(3954), SITE(183526)); })); });
if (truthy(n3_111333)) {
(void)({ const Value t277716[] = {p2_111332, n3_111333, Value(0.03), Value(0.115), Value(0.036), TX(3866)}; call(G.hand5_5849, undefined, t277716, uint32_t(6)); });
}
(void)({ const Value t277717[] = {p2_111332, Value(0.13), Value(0.345), TX(380)}; call(G.magnet_5850, undefined, t277717, uint32_t(4)); });
return undefined;
}
// towerin 175450
Value w21179(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5844;
}
// rail 175488
Value w21186(const Call& c) { (void)c;      
return made(SHAPE(2851), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17917), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(3980), Value((-10.0)), Value(0.6)})}), Value(function(w21187, "back", 3, {}, 2)), Value(function(w21188, "live", 3, {}, 2))});
}
// live 175627
Value w21207(const Call& c) { Globals& G = *now_; (void)c;     Value p_111463 = c[0]; Value t_111464 = c[1]; Value q2_111465 = c[2]; 
double a2_111466 = (2.2 - (0.9 * num(({ const Value t278217[] = {Value((num(t_111464) - num(({ const Value t278218 = get(q2_111465, NM(2166), SITE(183727)); !t278218.none() ? t278218 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5707, undefined, t278217, uint32_t(3)); }))));
(void)({ const Value t278219[] = {p_111463, made(SHAPE(1085), {Value(13.0), Value(1.0)}), Value(a2_111466), Value(1.0), made(SHAPE(2857), {Value(false)})}; call(G.auto_5764, undefined, t278219, uint32_t(5)); });
(void)({ const Value t278220 = q2_111465; ({ const Value t278221[] = {p_111463, t_111464, TX(2499), Value((a2_111466 - 0.22)), made(SHAPE(2858), {Value(1.0), Value(1.0), TX(921), TX(1066), Value(0.0), (truthy(({ const Value t278222 = q2_111465; ({ const Value t278223[] = {TX(2499), t_111464}; invoke(t278222, NM(2343), SITE(183728), t278223, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1450), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t278220, NM(2040), SITE(183729), t278221, uint32_t(6)); }); });
return undefined;
}
// live 176261
Value w21321(const Call& c) { Globals& G = *now_; (void)c;     Value p_111780 = c[0]; Value t_111781 = c[1]; Value q3_111782 = c[2]; 
double y_111783 = ((num(get(q3_111782, NM(215), SITE(184093))) * 0.3) + 0.06);
(void)({ const Value t279035 = p_111780; ({ const Value t279036[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t279035, NM(330), SITE(184094), t279036, uint32_t(4)); }); });
(void)({ const Value t279037 = p_111780; ({ const Value t279038[] = {Value(0.46), Value((y_111783 - 0.085)), Value(0.16), Value(0.02), TX(18096), Value(0.0)}; invoke(t279037, NM(231), SITE(184095), t279038, uint32_t(6)); }); });
(void)({ const Value t279039 = p_111780; ({ const Value t279040[] = {Value(0.46), Value(y_111783), Value(0.095), TX(18080), G.INK22_5805, Value(0.003)}; invoke(t279039, NM(137), SITE(184096), t279040, uint32_t(6)); }); });
(void)({ const Value t279041 = p_111780; ({ const Value t279042[] = {Value(0.46), Value(y_111783), Value(0.072), TX(18081), TX(18082), Value(0.002)}; invoke(t279041, NM(137), SITE(184097), t279042, uint32_t(6)); }); });
(void)({ const Value t279043 = p_111780; ({ const Value t279044[] = {Value(0.46), Value(y_111783), Value(0.02), TX(1712), G.INK22_5805, Value(0.002)}; invoke(t279043, NM(137), SITE(184098), t279044, uint32_t(6)); }); });
(void)({ const Value t279045 = p_111780; ({ const Value t279046[] = {TX(18083), Value(0.46), Value((y_111783 - 0.05)), Value(0.03), TX(17792)}; invoke(t279045, NM(147), SITE(184099), t279046, uint32_t(5)); }); });
(void)({ const Value t279047 = p_111780; ({ const Value t279048[] = {Value(0.54), Value((y_111783 - 0.07)), Value(0.02), Value(0.012), TX(17872), G.INK22_5805, Value(0.001), Value(0.0014)}; invoke(t279047, NM(152), SITE(184100), t279048, uint32_t(8)); }); });
return undefined;
}
// over 176647
Value w21404(const Call& c) { (void)c;     Value p_112045 = c[0]; Value t_112046 = c[1]; Value q3_112047 = c[2]; 
(void)({ const Value t279691 = p_112045; ({ const Value t279692[] = {Value(0.96), Value((num(get(q3_112047, NM(215), SITE(184403))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t279691, NM(329), SITE(184404), t279692, uint32_t(5)); }); });
return undefined;
}
// ctx 177439
Value w21541(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t280820 = G.tale_5209; ({ const Value t280821[] = {get(self, NM(77), SITE(185306))}; invoke(t280820, NM(2055), SITE(185307), t280821, uint32_t(1)); }); });
}
// after 177442
Value w21544(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_112405 = c[0]; Value k_112406 = c[1]; 
return ({ const Value t280826 = G.tale_5209; ({ const Value t280827[] = {get(self, NM(77), SITE(185315)), id_112405, k_112406}; invoke(t280826, NM(1351), SITE(185316), t280827, uint32_t(3)); }); });
}
// quiet 177502
Value w21555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t280895; t280895 = ({ const Value t280896 = get(get(self, NM(3602), SITE(185388)), NM(2220), SITE(185389)); if (t280896.none()) goto L280894; invoke(t280896, NM(971), SITE(185390), nullptr, uint32_t(0)); }); L280894: t280895; });
if (truthy(get(self, NM(126), SITE(185391)))) {
{
(void)({ const Value t280897 = null; set(self, NM(126), t280897, SITE(185392)); t280897; });
(void)({ Value t280899; t280899 = ({ const Value t280900 = get(self, NM(3602), SITE(185393)); const Value t280901 = get(t280900, NM(2032), SITE(185394)); if (t280901.none()) goto L280898; ({ const Value t280902[] = {null}; call(t280901, t280900, t280902, uint32_t(1)); }); }); L280898: t280899; });
}
}
return undefined;
}
// main 177859
Value w21613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112545 = c[0]; Value t281494 = c[1]; if (t281494.undef()) t281494 = TX(2); Value small11_112546 = t281494; 
if (!truthy(c2_112545)) {
return TX(2);
}
double n3_112547 = (num(({ const Value t281495 = get(self, NM(74), SITE(186086)); ({ const Value t281496[] = {c2_112545}; invoke(t281495, NM(2), SITE(186087), t281496, uint32_t(1)); }); })) - 1.0);
return glue({TX(18390), Value(n3_112547), TX(14044), (truthy(get(c2_112545, NM(879), SITE(186088))) ? TX(14045) : TX(2)), TX(14051), ({ const Value t281497[] = {get(c2_112545, NM(2017), SITE(186089))}; call(G.h3_5881, undefined, t281497, uint32_t(1)); }), (truthy(({ const Value t281499[] = {c2_112545}; call(G.sum4_5884, undefined, t281499, uint32_t(1)); })) ? glue({TX(18391), ({ const Value t281498[] = {c2_112545}; call(G.sum4_5884, undefined, t281498, uint32_t(1)); }), TX(4842)}) : TX(2)), (truthy(({ const Value t281502 = get(c2_112545, NM(879), SITE(186091)); truthy(t281502) ? t281502 : small11_112546; })) ? glue({TX(18292), ({ const Value t281500[] = {({ const Value t281501 = get(c2_112545, NM(879), SITE(186090)); truthy(t281501) ? t281501 : small11_112546; })}; call(G.h3_5881, undefined, t281500, uint32_t(1)); }), TX(18279)}) : TX(2)), TX(4882)});
}
// function 177880
Value w21626(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_112566 = c.fn->held_()[0];  Value g_112576 = c[0]; 
return glue({TX(18419), get(get(now4_112566, NM(2220), SITE(186271)), NM(49), SITE(186272)), TX(18272), ({ const Value t281672[] = {get(g_112576, NM(2002), SITE(186273))}; call(G.h3_5881, undefined, t281672, uint32_t(1)); }), TX(18420)});
}
// function 177901
Value w21637(const Call& c) { (void)c;     Value g_112599 = c[0]; 
return get(g_112599, NM(2016), SITE(186319));
}
// function 178259
Value w21752(const Call& c) { Globals& G = *now_; (void)c;     Value o_112838 = c[0]; 
return get(({ Value t282480 = get(element(G.cars5_5899, o_112838), NM(1360), SITE(187048)); element(t282480, get(G.S36_5921, NM(1360), SITE(187049))); }), NM(1924), SITE(187050));
}
// function 179908
Value w21966(const Call& c) { (void)c;   const Value k_113074 = c.fn->held_()[0];  Value r_113078 = c[0]; 
return Value(equal(element(r_113078, 0.0), k_113074));
}
// function 180300
Value w22059(const Call& c) { (void)c;      
return f6361(TX(3019), undefined);
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f17, "roadshape.js:64 h4"},
{(const void*)w125, "mould.js:32 function"},
{(const void*)f150, "germanykit.js:28 at15"},
{(const void*)f216, "germanchurches.js:49 by3"},
{(const void*)f313, "road.js:63 up6"},
{(const void*)f314, "road.js:63 down5"},
{(const void*)w334, "road.js:127 function"},
{(const void*)f414, "road.js:52 owns"},
{(const void*)w435, "road.js:194 function"},
{(const void*)w812, "stationroom.js:92 function"},
{(const void*)f840, "roadstop.js:16 near13"}, {(const void*)w840, "roadstop.js:16 near13"},
{(const void*)w854, "roadstop.js:34 Y"},
{(const void*)g1024, "stationlocal.js:101 function"}, {(const void*)w1024, "stationlocal.js:101 function"},
{(const void*)w1034, "stationlocal.js:110 function"},
{(const void*)w1056, "stationlocal.js:124 function"},
{(const void*)w1119, "stationlocal.js:161 function"},
{(const void*)w1303, "stationrest.js:51 function"},
{(const void*)f1435, "stationmoon.js:11 O2"},
{(const void*)w1446, "stationmoon.js:16 function"},
{(const void*)w1495, "stationmoon.js:33 function"},
{(const void*)f1527, "stationway.js:58 deepOurs"},
{(const void*)f1593, "bodylight.js:23 plate6"},
{(const void*)f1660, "carart.js:1286 limb3"},
{(const void*)f1725, "carart.js:1431 still12"},
{(const void*)f1739, "carart.js:1465 wheels2"},
{(const void*)w1832, "shopwrecks.js:36 function"},
{(const void*)f1924, "roadpaint.js:57 light5"},
{(const void*)w1944, "roadpaint.js:70 function"},
{(const void*)w1978, "roadpaint.js:86 function"},
{(const void*)f2036, "roadview.js:188 drawRoad"}, {(const void*)w2036, "roadview.js:188 drawRoad"},
{(const void*)f2058, "roadview.js:362 up6"},
{(const void*)w2159, "roadview.js:508 function"},
{(const void*)f2181, "roadview.js:557 sunk"},
{(const void*)f2217, "roadview.js:661 banks2"},
{(const void*)f2478, "alpsland.js:45 Yb"}, {(const void*)w2478, "alpsland.js:45 Yb"},
{(const void*)f2498, "tow.js:13 on"},
{(const void*)w2635, "nevadaland.js:169 function"},
{(const void*)f2782, "stalls.js:46 smoke3"},
{(const void*)w2799, "africamarket.js:68 function"},
{(const void*)w2815, "asiaview.js:95 function"},
{(const void*)w2867, "asiaview.js:175 function"},
{(const void*)w2984, "africaplaces.js:115 function"},
{(const void*)f3060, "floridaplaces.js:70 H6"},
{(const void*)f3066, "floridaplaces.js:82 over14"}, {(const void*)w3066, "floridaplaces.js:82 over14"},
{(const void*)w3252, "mooncity.js:143 function"},
{(const void*)f3282, "mooncity.js:185 t"},
{(const void*)f3337, "moonsky.js:9 bend2"}, {(const void*)w3337, "moonsky.js:9 bend2"},
{(const void*)w3352, "moonsky.js:37 night7"},
{(const void*)f3482, "japankit.js:126 y"},
{(const void*)f3566, "japantokyo.js:135 r"},
{(const void*)w3596, "japantokyo.js:167 function"},
{(const void*)w3656, "japantowns.js:24 function"},
{(const void*)w3682, "japansights.js:43 function"},
{(const void*)f3688, "japansights.js:52 templehall"}, {(const void*)w3688, "japansights.js:52 templehall"},
{(const void*)w3927, "earth.js:77 function"},
{(const void*)f3954, "earth.js:101 lookOf6"},
{(const void*)w3965, "earth.js:124 function"},
{(const void*)f4166, "canyon.js:17 round8"},
{(const void*)w4176, "canyon.js:42 function"},
{(const void*)f4371, "houses.js:27 at15"}, {(const void*)w4371, "houses.js:27 at15"},
{(const void*)w4418, "loose.js:35 function"},
{(const void*)w4595, "wetland.js:16 function"},
{(const void*)f4772, "solid.js:83 flip4"}, {(const void*)w4772, "solid.js:83 flip4"},
{(const void*)f4858, "traffic.js:47 car2"},
{(const void*)w4931, "rows.js:8 function"},
{(const void*)f4949, "moonview.js:39 h4"},
{(const void*)w5050, "order.js:12 function"},
{(const void*)w5116, "builder.js:31 function"},
{(const void*)w5143, "builder.js:117 function"},
{(const void*)w5325, "career.js:369 function"},
{(const void*)w5372, "career.js:534 function"},
{(const void*)w5503, "career.js:931 function"},
{(const void*)w5607, "shopmarta.js:13 function"},
{(const void*)w5667, "shopollie.js:58 function"},
{(const void*)w5820, "shophome.js:64 function"},
{(const void*)w5910, "shopshed.js:173 function"},
{(const void*)w5916, "shopshed.js:186 fx"},
{(const void*)w5945, "shopshed.js:219 fx"},
{(const void*)w5946, "shopshed.js:219 function"},
{(const void*)w5959, "shopshed.js:233 fx"},
{(const void*)f6154, "shopacts.js:174 build8"},
{(const void*)f6177, "shopvoice.js:78 go4"},
{(const void*)f6308, "main.js:19 byPlace"},
{(const void*)f6330, "main.js:99 tryOut"},
{(const void*)w6500, "draw.js:172 berth"},
{(const void*)f6626, "dials2.js:152 cut3"},
{(const void*)w6787, "dials.js:80 rect"},
{(const void*)w6796, "dials.js:87 steel"},
{(const void*)f6931, "dials.js:365 D10"},
{(const void*)w6972, "dials.js:413 pos"},
{(const void*)w6994, "dials.js:433 pos"},
{(const void*)w7022, "dials.js:464 function"},
{(const void*)w7039, "dials.js:539 ink"},
{(const void*)w7104, "clocks.js:111 on"},
{(const void*)w7107, "clocks.js:118 function"},
{(const void*)w7109, "clocks.js:135 on"},
{(const void*)w7131, "clocks.js:208 function"},
{(const void*)w7403, "many.js:26 function"},
{(const void*)w7404, "many.js:27 townAt"},
{(const void*)w7650, "pumproofs.js:35 accentOf"},
{(const void*)w7666, "pumproofs.js:40 function"},
{(const void*)w7955, "germanyland.js:26 fruit"},
{(const void*)w8017, "germanyland.js:170 function"},
{(const void*)w8040, "germanyregions.js:33 species"},
{(const void*)w8102, "germanylittles.js:94 function"},
{(const void*)w8167, "roadlean.js:13 at2"},
{(const void*)w8173, "roadfine.js:6 line2"},
{(const void*)w8251, "roadfast.js:10 fresh"},
{(const void*)w8269, "roadfast.js:50 function"},
{(const void*)f8494, "traffic.js:89 far7"},
{(const void*)w8653, "figure.js:133 trundle"},
{(const void*)w8797, "moonsuit.js:18 function"},
{(const void*)w8800, "stationroom.js:5 clamp5"},
{(const void*)w8836, "stationkinds.js:20 say2"},
{(const void*)w8913, "roadstop.js:128 function"},
{(const void*)w9010, "stationrest.js:37 function"},
{(const void*)g9039, "stationplays.js:88 function"}, {(const void*)w9039, "stationplays.js:88 function"},
{(const void*)g9087, "stationplays.js:113 function"}, {(const void*)w9087, "stationplays.js:113 function"},
{(const void*)w9192, "stationlife.js:123 near3"},
{(const void*)w9305, "stationlife.js:256 tripod"},
{(const void*)w9320, "stationlife.js:263 cooler"},
{(const void*)w9411, "roadherd.js:52 function"},
{(const void*)w9431, "carforms.js:378 function"},
{(const void*)w9457, "paint.js:83 draw"},
{(const void*)w9496, "carart.js:1271 function"},
{(const void*)w9606, "shopthings.js:1 jacket"},
{(const void*)w9656, "roadage.js:59 function"},
{(const void*)w9803, "clouds.js:50 bell2"},
{(const void*)w9844, "weather.js:83 function"},
{(const void*)w9923, "wild.js:83 at15"},
{(const void*)w10080, "shopthings.js:94 boxjack"},
{(const void*)w10150, "shopwrecks.js:62 function"},
{(const void*)w10154, "shopwrecks.js:67 function"},
{(const void*)w10195, "outside.js:12 stubs"},
{(const void*)f10224, "roadpaint.js:9 g"},
{(const void*)w10228, "roadpaint.js:14 baseOf"},
{(const void*)w10246, "light.js:32 sunFor"},
{(const void*)w10253, "light.js:143 lerp3"},
{(const void*)w10266, "light.js:187 get"},
{(const void*)w10299, "roadview.js:81 function"},
{(const void*)w10321, "roadview.js:136 function"},
{(const void*)w10392, "alpssights.js:55 function"},
{(const void*)w10423, "alpssights.js:105 paddle"},
{(const void*)w10560, "alpslittles.js:4 one3"},
{(const void*)w10662, "nevadaview.js:25 function"},
{(const void*)w10681, "nevadaview.js:42 paloverde"},
{(const void*)w10785, "nevadaview.js:296 function"},
{(const void*)w10823, "nevadaland.js:23 share2"},
{(const void*)w10901, "nevadaregions.js:50 species"},
{(const void*)w11161, "nevadalittles.js:109 function"},
{(const void*)w11171, "nevadalittles.js:123 sheepdrive"},
{(const void*)w11191, "nevadalittles.js:141 haultruck"},
{(const void*)w11475, "africalittles.js:81 handcart"},
{(const void*)w11478, "africalittles.js:83 function"},
{(const void*)w11515, "africaview.js:27 function"},
{(const void*)f11610, "stalls.js:22 up6"},
{(const void*)w11617, "stalls.js:23 function"},
{(const void*)w11654, "africamarket.js:28 shoes"},
{(const void*)w11664, "africamarket.js:35 function"},
{(const void*)w11737, "asiaview.js:57 function"},
{(const void*)w11758, "asiaview.js:75 add3"},
{(const void*)w11822, "asiaview.js:311 function"},
{(const void*)w11852, "asiaview.js:359 monkeys"},
{(const void*)w11879, "asiaview.js:436 B3"},
{(const void*)w12121, "africa.js:8 function"},
{(const void*)w12148, "africa.js:47 snow"},
{(const void*)w12217, "asiabazaar.js:32 poultry"},
{(const void*)f12415, "floridaview.js:211 R4"},
{(const void*)w12423, "floridaview.js:222 lounger"},
{(const void*)f12501, "floridaview.js:353 r"}, {(const void*)w12501, "floridaview.js:353 r"},
{(const void*)w12707, "floridacity.js:26 fair2"},
{(const void*)w12751, "florida.js:59 function"},
{(const void*)w12783, "florida.js:153 function"},
{(const void*)w12794, "moonlock.js:21 locksNear"},
{(const void*)w12968, "moontown.js:114 dive"},
{(const void*)w13100, "moonlockview.js:118 height"},
{(const void*)w13193, "dreamview.js:99 blinker"},
{(const void*)w13228, "dreamview.js:146 oldrover"},
{(const void*)w13285, "japankit.js:19 crop2"},
{(const void*)w13288, "japankit.js:21 meadow2"},
{(const void*)w13331, "japankit.js:104 shape7"},
{(const void*)w13456, "japanplaces.js:38 lovehotel"},
{(const void*)w13674, "japanview.js:18 road5"},
{(const void*)w13686, "japan.js:4 dry4"},
{(const void*)w13798, "stamps.js:77 function"},
{(const void*)w13818, "bridges.js:8 function"},
{(const void*)w13897, "rails.js:11 near"},
{(const void*)w14014, "sites.js:88 washing"},
{(const void*)w14031, "sites.js:115 container"},
{(const void*)w14095, "sites.js:214 h4"},
{(const void*)w14302, "moon.js:114 function"},
{(const void*)f14326, "moon.js:131 rib"},
{(const void*)w14382, "moon.js:158 function"},
{(const void*)f14447, "moon.js:217 one9"},
{(const void*)f14453, "moon.js:222 u"},
{(const void*)w14521, "houses.js:9 hintOf"},
{(const void*)w14687, "scene.js:135 both"},
{(const void*)w14811, "scene.js:246 function"},
{(const void*)w14831, "scene.js:259 o"},
{(const void*)w15056, "traffic.js:23 seat"},
{(const void*)w15125, "traffic.js:191 back"},
{(const void*)w15256, "traffic.js:421 nose"},
{(const void*)w15391, "traffic.js:648 lid"},
{(const void*)w15414, "traffic.js:667 nose"},
{(const void*)w15422, "traffic.js:673 nose"},
{(const void*)w15424, "traffic.js:675 first"},
{(const void*)w15435, "eight.js:13 function"},
{(const void*)w15518, "young.js:13 function"},
{(const void*)w15544, "young.js:44 tread"},
{(const void*)w15676, "street.js:463 bonnet"},
{(const void*)f15683, "street.js:505 dim15"},
{(const void*)w15848, "cars2.js:177 function"},
{(const void*)w15867, "cars2.js:373 bonnet"},
{(const void*)w15957, "hoods.js:84 draw"},
{(const void*)w16081, "mirror.js:16 function"},
{(const void*)w16126, "herd.js:25 function"},
{(const void*)f16286, "rear.js:36 edge5"},
{(const void*)w16398, "view.js:167 shade"},
{(const void*)w16458, "young.js:21 door"},
{(const void*)w16735, "scene.js:398 function"},
{(const void*)w16829, "crash.js:29 lean"},
{(const void*)w16863, "crash.js:126 function"},
{(const void*)f16900, "ride.js:65 tone3"}, {(const void*)w16900, "ride.js:65 tone3"},
{(const void*)w16908, "strip.js:13 X"},
{(const void*)w16967, "profile.js:2 read4"},
{(const void*)w17019, "garage.js:46 function"},
{(const void*)w17079, "crowd.js:99 function"},
{(const void*)w17130, "crowd.js:249 drop"},
{(const void*)w17134, "crowd.js:251 hush"},
{(const void*)w17272, "surroundlife.js:114 function"},
{(const void*)w17494, "surround.js:137 function"},
{(const void*)w17582, "surround.js:235 function"},
{(const void*)f17722, "station.js:218 puff3"},
{(const void*)w17791, "announcer.js:62 function"},
{(const void*)w17801, "announcer.js:69 news"},
{(const void*)w17830, "announcer.js:94 function"},
{(const void*)f18015, "venue.js:121 PY"}, {(const void*)w18015, "venue.js:121 PY"},
{(const void*)w18027, "venue.js:128 function"},
{(const void*)w18086, "echo.js:5 fades"},
{(const void*)w18145, "tour.js:65 function"},
{(const void*)w18147, "tour.js:68 lefty"},
{(const void*)f18215, "tour.js:223 put7"},
{(const void*)w18216, "tour.js:223 function"},
{(const void*)w18277, "hello.js:39 turn"},
{(const void*)w18356, "rumble.js:38 send"},
{(const void*)w18519, "story.js:295 log"},
{(const void*)w18676, "career.js:81 bikey"},
{(const void*)w18723, "career.js:231 setting"},
{(const void*)w18817, "career.js:432 shownPace"},
{(const void*)w18869, "career.js:495 title"},
{(const void*)w18881, "career.js:498 title"},
{(const void*)w18889, "career.js:500 text"},
{(const void*)w18942, "career.js:561 finance"},
{(const void*)w19006, "career.js:634 on"},
{(const void*)w19014, "career.js:638 fits"},
{(const void*)w19021, "career.js:647 weekSum"},
{(const void*)w19037, "career.js:671 premiumOf"},
{(const void*)w19042, "career.js:692 function"},
{(const void*)f19098, "career.js:963 fits3"}, {(const void*)w19098, "career.js:963 fits3"},
{(const void*)w19111, "career.js:967 function"},
{(const void*)w19158, "career.js:1009 function"},
{(const void*)w19246, "careerrun.js:6 function"},
{(const void*)f19296, "careerrun.js:105 off3"},
{(const void*)w19305, "shoprudy.js:1 DEEP"},
{(const void*)w19428, "shopway.js:21 constructor"},
{(const void*)w19459, "shopollie.js:1 lift"},
{(const void*)w19556, "shopollie.js:111 function"},
{(const void*)w19580, "shopollie.js:150 hauled"},
{(const void*)w19620, "shopollie.js:185 function"},
{(const void*)w19795, "shophome.js:100 function"},
{(const void*)w19803, "shophome.js:122 function"},
{(const void*)w19830, "shophome.js:136 function"},
{(const void*)w19855, "shophome.js:146 function"},
{(const void*)w19896, "shopshed.js:59 function"},
{(const void*)w20014, "shopacts.js:169 at"},
{(const void*)w20062, "shoplife.js:28 at"},
{(const void*)w20101, "shoplife.js:38 function"},
{(const void*)w20243, "shop.js:30 function"},
{(const void*)w20276, "shop.js:59 function"},
{(const void*)w20344, "shopview.js:18 sound"},
{(const void*)w20388, "shopdeal.js:17 pipe5"},
{(const void*)w20559, "firstplaces.js:113 function"},
{(const void*)w20574, "firstplaces.js:124 function"},
{(const void*)f20663, "firstevening.js:145 hand7"},
{(const void*)w20728, "tin.js:39 constructor"},
{(const void*)w20747, "tin.js:69 constructor"},
{(const void*)w20823, "lastweek.js:92 cup"},
{(const void*)w20828, "weekcard.js:27 long3"},
{(const void*)w20829, "weekcard.js:27 mid4"},
{(const void*)w20895, "weekcard.js:102 function"},
{(const void*)w20953, "weekcard.js:141 torch"},
{(const void*)w20966, "weekcard.js:147 function"},
{(const void*)w21147, "storyart.js:91 function"},
{(const void*)w21179, "storyart.js:105 towerin"},
{(const void*)w21186, "storyart.js:110 rail"},
{(const void*)w21207, "storyart.js:120 live"},
{(const void*)w21321, "storyart.js:181 live"},
{(const void*)w21404, "storyart.js:209 over"},
{(const void*)w21541, "careerview.js:71 ctx"},
{(const void*)w21544, "careerview.js:71 after"},
{(const void*)w21555, "careerview.js:80 quiet"},
{(const void*)w21613, "careerview.js:164 main"},
{(const void*)w21626, "careerview.js:178 function"},
{(const void*)w21637, "careerview.js:192 function"},
{(const void*)w21752, "main.js:39 function"},
{(const void*)w21966, "main.js:367 function"},
{(const void*)w22059, "main.js:447 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
