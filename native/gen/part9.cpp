#include "game.hpp"
// at19 16243
Value f150(double i_9573, Value shut3_9567, Value p_9566, Value n3_9568) { 
return (truthy(shut3_9567) ? element(p_9566, Jmod(num(add(Value(i_9573), n3_9568)), num(n3_9568))) : element(p_9566, i_9573));
}
// function 20239
Value w228(const Call& c) { (void)c;   const double x02_10229 = num(c.fn->held_()[0]); const double x12_10230 = num(c.fn->held_()[1]); const double y02_10231 = num(c.fn->held_()[2]); const double y12_10232 = num(c.fn->held_()[3]);  const Value t3148 = listOf(c[0]); Value x_10250 = element(t3148, 0.0); Value y_10251 = element(t3148, 1.0); 
return Value((((less(x_10250, Value((x02_10229 - 7.0)), 1) && less(x_10250, Value((x12_10230 + 7.0)), 0)) && less(y_10251, Value((y02_10231 - 5.0)), 1)) && less(y_10251, Value((y12_10232 + 5.0)), 0)));
}
// at19 23854
Value f278(double i_10641, Value P15_10633, Value n3_10634) { 
return element(P15_10633, Jmax(0.0, Jmin((num(n3_10634) - 1.0), i_10641)));
}
// function 23898
Value w285(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10664 = c.fn->held_()[0];  Value l_10675 = c[0]; 
return ({ const Value t3948 = ({ const Value t3947[] = {l_10675}; call(G.split_669, undefined, t3947, uint32_t(1)); }); ({ const Value t3949[] = {Value(function(w286, "", 1, {ax2_10664}, 2))}; invoke(t3948, NM(16), SITE(2040), t3949, uint32_t(1)); }); });
}
// function 23907
Value w290(const Call& c) { (void)c;     Value e_10689 = c[0]; 
return element(e_10689, 1.0);
}
// coat_ 24213
Value f319(Value q2_10863, double w_10864, double al_10865, Value c2_10866, Value P15_10736, Value fill_10739, Value base11_10747, Value ctx_10719, Value o_10724, Value lv_10732, Value d_10726, Value edge7_10752, Value grey2_10758, Value ink2_10738, double u_10745, Value sun_10741, Value lum2_10740, Value topL_10750, Value footL_10751, Value rgb12_10757) { Globals& G = *now_; 
if (!truthy(P15_10736)) {
return f304(q2_10863, fill_10739, Value(w_10864), Value(al_10865), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745);
}
if (!truthy(q2_10863)) {
return undefined;
}
(void)({ const Value t4550 = base11_10747; set(ctx_10719, NM(30), t4550, SITE(2583)); t4550; });
(void)({ const Value t4552 = ({ const Value t4551 = c2_10866; truthy(t4551) ? t4551 : fill_10739; }); set(ctx_10719, NM(27), t4552, SITE(2584)); t4552; });
(void)({ const Value t4553 = ctx_10719; ({ const Value t4554[] = {q2_10863}; invoke(t4553, NM(204), SITE(2585), t4554, uint32_t(1)); }); });
{
Value m3_10867 = ({ const Value t4557 = ({ const Value t4555 = get(o_10724, NM(233), SITE(2586)); !truthy(t4555) ? t4555 : lv_10732; }); !truthy(t4557) ? t4557 : ({ double t4556 = Jmin(3.0, (1500.0 / num(get(d_10726, NM(85), SITE(2587))))); f183(q2_10863, d_10726, t4556, Value(((less(get(d_10726, NM(85), SITE(2588)), Value(800.0), 1) && !truthy(get(d_10726, NM(244), SITE(2589)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_10867)) {
(void)f315(m3_10867, 1.0, ctx_10719, base11_10747, o_10724, P15_10736, sun_10741, lum2_10740);
} else {
(void)f314(q2_10863, MISSING, ctx_10719, topL_10750, footL_10751, P15_10736, o_10724, rgb12_10757, lum2_10740, base11_10747);
}
}
(void)f303(Value(w_10864), Value(al_10865), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4560 = (truthy(({ const Value t4559 = c2_10866; !truthy(t4559) ? t4559 : get(d_10726, NM(189), SITE(2590)); })) ? ({ const Value t4558[] = {c2_10866, TX(359), Value(0.62)}; call(G.mix4_712, undefined, t4558, uint32_t(3)); }) : edge7_10752); set(ctx_10719, NM(289), t4560, SITE(2591)); t4560; });
(void)({ const Value t4561 = ctx_10719; ({ const Value t4562[] = {q2_10863}; invoke(t4561, NM(291), SITE(2592), t4562, uint32_t(1)); }); });
return undefined;
}
// h4 37969
Value f397(double e_11399, Value w_11382, Value side8_11396, Box* i_11390) { Globals& G = *now_; 
return ({ const Value t6080[] = {get(w_11382, NM(492), SITE(3729)), Value(((5600.0 + e_11399) + (less(side8_11396, Value(0.0), 1) ? 40.0 : 0.0))), i_11390->v}; call(G.hash_268, undefined, t6080, uint32_t(3)); });
}
// function 39573
Value w475(const Call& c) { (void)c; Value self = c.self;  const Value only2_11742 = c.fn->held_()[0]; const Value was_11874 = c.fn->held_()[1]; const Value own__11875 = c.fn->held_()[2];   
return ({ const Value t6708 = (truthy(({ const Value t6707 = only2_11742; !truthy(t6707) ? t6707 : Value(!equal(self, only2_11742)); })) ? was_11874 : own__11875); ({ const Value t6709[] = {self, argumentsOf(c)}; invoke(t6708, NM(547), SITE(4193), t6709, uint32_t(2)); }); });
}
// form2 43529
Value f601(Value l_12951, Value q2_12952, Value c2_12893, Value at19_12945) { 
(void)({ const Value t8956 = c2_12893; invoke(t8956, NM(119), SITE(5590), nullptr, uint32_t(0)); });
for (Walk t8957(l_12951); t8957.next();) { Value p_12953 = t8957.now();
(void)({ const Value t8958 = c2_12893; ({ Arr* t8959 = array(1); spread(t8959, ({ Arr* t8960 = array(1); spread(t8960, p_12953); const Value t8960r = call(at19_12945, undefined, t8960->a, uint32_t(t8960->n)); keep(t8960); t8960r; })); const Value t8959r = invoke(t8958, NM(276), SITE(5591), t8959->a, uint32_t(t8959->n)); keep(t8959); t8959r; }); });
}
(void)({ const Value t8961 = c2_12893; invoke(t8961, NM(277), SITE(5592), nullptr, uint32_t(0)); });
(void)({ const Value t8962 = q2_12952; set(c2_12893, NM(27), t8962, SITE(5593)); t8962; });
(void)({ const Value t8963 = c2_12893; invoke(t8963, NM(204), SITE(5594), nullptr, uint32_t(0)); });
return undefined;
}
// H7 44419
Value f605(Value X_13006, Value world_12992) { 
return ({ const Value t9092 = world_12992; ({ const Value t9093[] = {X_13006}; invoke(t9092, NM(42), SITE(5708), t9093, uint32_t(1)); }); });
}
// r4 44508
Value f609(double n3_13068, double k_13069, Value seed2_13053) { Globals& G = *now_; if (missing(k_13069)) k_13069 = 0.0; 
return ({ const Value t9238[] = {seed2_13053, Value(n3_13068), Value(k_13069)}; call(G.hash_268, undefined, t9238, uint32_t(3)); });
}
// prev 48577
Value f754(Value c2_13890, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430) { 
return (truthy(get(c2_13890, NM(495), SITE(6723))) ? ({ Value t10767 = f746(get(c2_13890, NM(632), SITE(6719)), journeys9_13440, JOURNEYS_13434, seed2_13430); element(t10767, (num(get(c2_13890, NM(495), SITE(6720))) - 1.0)); }) : ({ const Value t10768 = f746(Value((num(get(c2_13890, NM(632), SITE(6721))) - 1.0)), journeys9_13440, JOURNEYS_13434, seed2_13430); ({ const Value t10769[] = {Value((-1.0))}; invoke(t10768, NM(81), SITE(6722), t10769, uint32_t(1)); }); }));
}
// function 50165
Value w864(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14476 = c.fn->held_()[0]; const Value o_14477 = c.fn->held_()[1]; const double m3_14480 = num(c.fn->held_()[2]); const double w_14491 = num(c.fn->held_()[3]); const Value night_2_14495 = c.fn->held_()[4];  Value e_14512 = c[0]; Value i_14513 = c[1]; 
return ({ const Value t11946[] = {c2_14476, o_14477, e_14512, i_14513, Value(m3_14480), Value(w_14491), night_2_14495}; call(G.carried2_7399, undefined, t11946, uint32_t(7)); });
}
// gun 57585
Value w1037(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value it_15337 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6]; const Value area6_15330 = c.fn->held_()[7];   
(void)({ Value t14193 = listed({listed({Value((num(x_15335) - 0.01)), Value((num(y_15336) - 0.1))}), listed({add(x_15335, Value(0.02)), add(y_15336, Value(0.01))})}); f964(t14193, 0.045, ({ const Value t14192[] = {TX(514)}; call(tint4_15327, undefined, t14192, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)f963(Value((num(x_15335) - 0.04)), y_15336, 0.17, 0.085, it_15337, undefined, area6_15330);
(void)({ Value t14195 = listed({listed({add(x_15335, Value(0.13)), add(y_15336, Value(0.042))}), listed({add(x_15335, Value(0.2)), add(y_15336, Value(0.042))})}); f964(t14195, 0.03, ({ const Value t14194[] = {TX(851)}; call(tint4_15327, undefined, t14194, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// harp 57627
Value w1047(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ double t14244 = (num(x_15335) - 0.1); double t14245 = (num(y_15336) - 0.02); f963(Value(t14244), Value(t14245), 0.11, 0.045, ({ const Value t14243[] = {TX(852)}; call(tint4_15327, undefined, t14243, uint32_t(1)); }), undefined, area6_15330); });
}
// function 61792
Value w1198(const Call& c) { (void)c;   const Value x_16638 = c.fn->held_()[0]; const double w_16640 = num(c.fn->held_()[1]);  Value y_16641 = c[0]; 
return listed({listed({x_16638, y_16641}), listed({add(x_16638, Value(w_16640)), y_16641})});
}
// rect 62521
Value w1239(const Call& c) { (void)c; Value self = c.self;  const Value c2_16871 = c.fn->held_()[0]; const double m3_16883 = num(c.fn->held_()[1]); const Value css12_16873 = c.fn->held_()[2]; const Value ink2_16869 = c.fn->held_()[3];  Value x_16889 = c[0]; Value y_16890 = c[1]; Value w_16891 = c[2]; Value h4_16892 = c[3]; Value fill_16893 = c[4]; Value t19142 = c[5]; if (t19142.undef()) t19142 = Value(true); Value stroke_16894 = t19142; Value t19143 = c[6]; if (t19143.undef()) t19143 = Value(1.0); Value al_16895 = t19143; 
(void)({ const Value t19144 = c2_16871; invoke(t19144, NM(119), SITE(12151), nullptr, uint32_t(0)); });
(void)({ const Value t19145 = c2_16871; ({ const Value t19146[] = {({ const Value t19147 = self; ({ const Value t19148[] = {x_16889}; invoke(t19147, NM(477), SITE(12152), t19148, uint32_t(1)); }); }), ({ const Value t19149 = self; ({ const Value t19150[] = {add(y_16890, h4_16892), x_16889}; invoke(t19149, NM(560), SITE(12153), t19150, uint32_t(2)); }); }), Value((num(w_16891) * m3_16883)), Value((num(h4_16892) * m3_16883))}; invoke(t19145, NM(120), SITE(12154), t19146, uint32_t(4)); }); });
if (truthy(fill_16893)) {
{
(void)({ const Value t19152 = (equal(Value(kindOf(fill_16893)), TX(523)) ? fill_16893 : ({ const Value t19151[] = {fill_16893, al_16895}; call(css12_16873, undefined, t19151, uint32_t(2)); })); set(c2_16871, NM(27), t19152, SITE(12155)); t19152; });
(void)({ const Value t19153 = c2_16871; invoke(t19153, NM(204), SITE(12156), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_16894)) {
{
(void)({ const Value t19154 = ink2_16869; set(c2_16871, NM(289), t19154, SITE(12157)); t19154; });
(void)({ const double t19155 = 1.0; set(c2_16871, NM(290), Value(t19155), SITE(12158)); t19155; });
(void)({ const Value t19156 = c2_16871; invoke(t19156, NM(291), SITE(12159), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 63984
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17387 = c[0]; 
Value l_17388 = ({ const Value t20697[] = {S44_17387, listed({TX(1399), TX(1165), TX(1119), TX(1168)}), Value(3.0)}; call(G.group2_2133, undefined, t20697, uint32_t(3)); }); Value b_17389 = ({ const Value t20698 = S44_17387; ({ const Value t20699[] = {TX(1400), get(S44_17387, NM(7), SITE(13064)), Value((num(get(S44_17387, NM(493), SITE(13065))) - 0.1))}; invoke(t20698, NM(411), SITE(13066), t20699, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20700 = S44_17387; ({ Arr* t20701 = array(1); spread(t20701, ({ const Value t20702 = l_17388; ({ const Value t20703[] = {Value(function(w1349, "", 2, {S44_17387}, 2))}; invoke(t20702, NM(16), SITE(13067), t20703, uint32_t(1)); }); })); const Value t20701r = invoke(t20700, NM(292), SITE(13068), t20701->a, uint32_t(t20701->n)); keep(t20701); t20701r; }); })});
double at19_17390 = 0.0;
{ double i_17393 = 0.0;
for (; (i_17393 < 9.0); (i_17393 = (i_17393 + 1.0))) {
{
double to2_17394 = Jmod(({ double t20707 = (at19_17390 + 1.0); (t20707 + (truthy(({ const Value t20705 = S44_17387; ({ const Value t20706[] = {Value(0.5)}; invoke(t20705, NM(124), SITE(13069), t20706, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_17395 = element(l_17388, at19_17390); Value q2_17396 = element(l_17388, to2_17394);
(void)(co_await Each{({ const Value t20708 = p_17395; ({ const Value t20709[] = {({ Value t20711 = get(b_17389, NM(7), SITE(13070)); add(t20711, Value((({ Value t20710 = get(q2_17396, NM(7), SITE(13071)); less(t20710, get(p_17395, NM(7), SITE(13072)), 1); }) ? (-0.4) : 0.4))); }), get(S44_17387, NM(493), SITE(13073)), made(SHAPE(281), {Value(true)})}; invoke(t20708, NM(1127), SITE(13074), t20709, uint32_t(3)); }); })});
(void)({ const double t20713 = (({ Value t20712 = get(q2_17396, NM(7), SITE(13075)); less(t20712, get(p_17395, NM(7), SITE(13076)), 1); }) ? 1.0 : (-1.0)); set(p_17395, NM(370), Value(t20713), SITE(13077)); t20713; });
(void)({ const Value t20714 = S44_17387; ({ const Value t20715[] = {TX(1400), Value((-20.0)), p_17395}; invoke(t20714, NM(1113), SITE(13078), t20715, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20716 = p_17395; ({ const Value t20717[] = {TX(1212), Value(0.5)}; invoke(t20716, NM(1131), SITE(13079), t20717, uint32_t(2)); }); })});
Value x02_17397 = get(b_17389, NM(7), SITE(13080));
double t_17398 = 0.0;
while ((t_17398 < 1.0)) {
{
(void)(t_17398 = ({ double t20718 = t_17398; (t20718 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t20721 = add(x02_17397, Value(({ double t20720 = (({ Value t20719 = get(q2_17396, NM(7), SITE(13081)); (num(t20719) - (less(get(q2_17396, NM(7), SITE(13082)), x02_17397, 1) ? 0.4 : (-0.4))); }) - num(x02_17397)); (t20720 * Jmin(1.0, t_17398)); }))); set(b_17389, NM(7), t20721, SITE(13083)); t20721; });
(void)({ const double t20726 = Jmax(0.0, ({ double t20725 = ({ double t20724 = (num(({ const Value t20722 = S44_17387; ({ const Value t20723[] = {Value(0.9), Value(1.0)}; invoke(t20722, NM(126), SITE(13084), t20723, uint32_t(2)); }); })) * 2.2); (t20724 * t_17398); }); (t20725 * (1.0 - t_17398)); })); set(b_17389, NM(145), Value(t20726), SITE(13085)); t20726; });
}
}
(void)({ const double t20727 = 0.0; set(b_17389, NM(145), Value(t20727), SITE(13086)); t20727; });
(void)(at19_17390 = to2_17394);
if (truthy(({ const Value t20728 = S44_17387; ({ const Value t20729[] = {Value(0.12)}; invoke(t20728, NM(124), SITE(13087), t20729, uint32_t(1)); }); }))) {
{
(void)({ const Value t20730 = S44_17387; ({ const Value t20731[] = {TX(1236), Value((-18.0)), q2_17396}; invoke(t20730, NM(1113), SITE(13088), t20731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20732 = q2_17396; ({ const Value t20733[] = {TX(1236), Value(2.0)}; invoke(t20732, NM(1131), SITE(13089), t20733, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t20734 = true; set(b_17389, NM(1135), Value(t20734), SITE(13090)); t20734; });
(void)(co_await Each{({ const Value t20735 = S44_17387; ({ Arr* t20736 = array(1); spread(t20736, ({ const Value t20737 = l_17388; ({ const Value t20738[] = {Value(function(w1350, "", 1, {}, 2))}; invoke(t20737, NM(16), SITE(13091), t20738, uint32_t(1)); }); })); const Value t20736r = invoke(t20735, NM(292), SITE(13092), t20736->a, uint32_t(t20736->n)); keep(t20736); t20736r; }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64045
Value w1360(const Call& c) { (void)c;   const Value d_17412 = c.fn->held_()[0]; const Value S44_17410 = c.fn->held_()[1];  Value a2_17414 = c[0]; Value i_17415 = c[1]; 
return ({ const Value t20836 = a2_17414; ({ const Value t20837[] = {({ Value t20838 = add(get(d_17412, NM(7), SITE(13157)), Value(0.8)); add(t20838, Value((num(i_17415) * 0.6))); }), get(S44_17410, NM(493), SITE(13158)), made(SHAPE(281), {Value(true)})}; invoke(t20836, NM(1127), SITE(13159), t20837, uint32_t(3)); }); });
}
// function 64643
static Sleeper g1470(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17629 = c[0]; 
Value a2_17630 = ({ const Value t22100 = S44_17629; ({ const Value t22101[] = {TX(1118), ({ const Value t22102 = S44_17629; ({ const Value t22103[] = {TX(13), TX(9)}; invoke(t22102, NM(1128), SITE(14043), t22103, uint32_t(2)); }); })}; invoke(t22100, NM(1129), SITE(14044), t22101, uint32_t(2)); }); });
(void)({ const Value t22104 = TX(1495); set(a2_17630, NM(84), t22104, SITE(14045)); t22104; });
(void)({ const Value t22106 = ({ const Value t22105 = TX(1375); set(a2_17630, NM(361), t22105, SITE(14046)); t22105; }); set(a2_17630, NM(723), t22106, SITE(14047)); t22106; });
(void)(co_await Each{({ const Value t22107 = a2_17630; ({ const Value t22108[] = {get(S44_17629, NM(7), SITE(14048)), get(S44_17629, NM(493), SITE(14049)), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t22107, NM(1127), SITE(14050), t22108, uint32_t(3)); }); })});
Value b_17631 = ({ const Value t22109 = S44_17629; ({ const Value t22110[] = {TX(1131)}; invoke(t22109, NM(1129), SITE(14051), t22110, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22111 = b_17631; ({ const Value t22112[] = {add(get(S44_17629, NM(7), SITE(14052)), Value(1.0)), get(S44_17629, NM(493), SITE(14053))}; invoke(t22111, NM(1127), SITE(14054), t22112, uint32_t(2)); }); })});
(void)({ const double t22113 = 1.0; set(a2_17630, NM(370), Value(t22113), SITE(14055)); t22113; });
(void)({ const double t22114 = (-1.0); set(b_17631, NM(370), Value(t22114), SITE(14056)); t22114; });
(void)(co_await Each{({ const Value t22115 = b_17631; ({ const Value t22116[] = {TX(925), Value(2.0)}; invoke(t22115, NM(1131), SITE(14057), t22116, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22117 = b_17631; ({ const Value t22118[] = {TX(1442), Value(3.0)}; invoke(t22117, NM(1131), SITE(14058), t22118, uint32_t(2)); }); })});
(void)({ const Value t22119 = S44_17629; ({ const Value t22120[] = {TX(1405), Value((-24.0)), b_17631}; invoke(t22119, NM(1113), SITE(14059), t22120, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22121 = b_17631; ({ const Value t22122[] = {TX(1375), Value(1.5), made(SHAPE(181), {TX(1496)})}; invoke(t22121, NM(1131), SITE(14060), t22122, uint32_t(3)); }); })});
Value hi_17632 = (equal(get(get(S44_17629, NM(1083), SITE(14061)), NM(200), SITE(14062)), TX(1273)) ? TX(1261) : TX(1480));
(void)(co_await Each{({ const Value t22123 = S44_17629; ({ const Value t22124[] = {({ const Value t22125 = a2_17630; ({ const Value t22126[] = {hi_17632, Value(2.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22125, NM(1131), SITE(14063), t22126, uint32_t(3)); }); }), ({ const Value t22127 = b_17631; ({ const Value t22128[] = {hi_17632, Value(2.0)}; invoke(t22127, NM(1131), SITE(14064), t22128, uint32_t(2)); }); })}; invoke(t22123, NM(292), SITE(14065), t22124, uint32_t(2)); }); })});
(void)({ const Value t22129 = S44_17629; ({ const Value t22130[] = {({ const Value t22131 = b_17631; invoke(t22131, NM(143), SITE(14066), nullptr, uint32_t(0)); })}; invoke(t22129, NM(453), SITE(14067), t22130, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22132 = a2_17630; ({ const Value t22133[] = {Value(0.0), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t22132, NM(143), SITE(14068), t22133, uint32_t(2)); }); })});
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64671
Value w1474(const Call& c) { (void)c;   Box* i_17641 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_17642 = c[0]; 
return ({ const Value t22182 = a2_17642; ({ const Value t22183[] = {(truthy(Jmod(num(i_17641->v), 2.0)) ? TX(1428) : TX(1427)), Value(8.0)}; invoke(t22182, NM(1131), SITE(14100), t22183, uint32_t(2)); }); });
}
// function 64869
Value w1508(const Call& c) { (void)c;   const Value S44_17712 = c.fn->held_()[0]; const Value KIMONO_17327 = c.fn->held_()[1];  Value i_17714 = c[0]; 
return ({ const Value t22655 = S44_17712; ({ const Value t22656[] = {({ const Value t22657 = S44_17712; ({ const Value t22658[] = {TX(1342), made(SHAPE(299), {element(KIMONO_17327, Jmod(num(({ double t22661 = (num(i_17714) * 2.0); add(Value(t22661), ({ const Value t22659 = S44_17712; ({ const Value t22660[] = {Value(0.0), Value(1.0)}; invoke(t22659, NM(1128), SITE(14410), t22660, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_17327, Jmod(num(({ double t22664 = (num(i_17714) * 2.0); add(Value(t22664), ({ const Value t22662 = S44_17712; ({ const Value t22663[] = {Value(0.0), Value(1.0)}; invoke(t22662, NM(1128), SITE(14411), t22663, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t22657, NM(425), SITE(14412), t22658, uint32_t(2)); }); }), TX(13)}; invoke(t22655, NM(1129), SITE(14413), t22656, uint32_t(2)); }); });
}
// function 65446
Value w1586(const Call& c) { (void)c;   const Value S44_17881 = c.fn->held_()[0]; const Value D11_17883 = c.fn->held_()[1];  Value a2_17899 = c[0]; Value i_17900 = c[1]; 
return ({ const Value t24070 = Value(function(w1587, "", 0, {S44_17881, i_17900, a2_17899, D11_17883}, 0)); call(t24070, undefined, nullptr, uint32_t(0)); });
}
// function 65815
static Sleeper g1612(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17963 = c[0]; 
Value s2_17964 = ({ const Value t24664 = S44_17963; ({ const Value t24665[] = {Value((-1.0)), Value(1.0)}; invoke(t24664, NM(1128), SITE(15752), t24665, uint32_t(2)); }); }); Value l_17965 = ({ const Value t24666[] = {S44_17963, listed({TX(1131), TX(1131)}), Value(2.0), (less(s2_17964, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_2136, undefined, t24666, uint32_t(4)); });
(void)(co_await Each{({ const Value t24667 = S44_17963; ({ Arr* t24668 = array(1); spread(t24668, ({ const Value t24669 = l_17965; ({ const Value t24670[] = {Value(function(w1613, "", 2, {S44_17963, s2_17964}, 2))}; invoke(t24669, NM(16), SITE(15753), t24670, uint32_t(1)); }); })); const Value t24668r = invoke(t24667, NM(292), SITE(15754), t24668->a, uint32_t(t24668->n)); keep(t24668); t24668r; }); })});
(void)({ const Value t24671 = TX(1123); set(element(l_17965, 0.0), NM(84), t24671, SITE(15755)); t24671; });
Value h4_17966 = ({ const Value t24672 = S44_17963; ({ const Value t24673[] = {TX(1550), null, made(SHAPE(287), {(less(s2_17964, Value(0.0), 1) ? Value((num(element(get(S44_17963, NM(603), SITE(15756)), 0.0)) - 2.0)) : add(element(get(S44_17963, NM(603), SITE(15757)), 1.0), Value(2.0))), get(S44_17963, NM(493), SITE(15758))})}; invoke(t24672, NM(1130), SITE(15759), t24673, uint32_t(3)); }); }); Value g_17967 = ({ const Value t24678 = ({ const Value t24674 = S44_17963; ({ const Value t24675[] = {Value(0.5)}; invoke(t24674, NM(124), SITE(15760), t24675, uint32_t(1)); }); }); !truthy(t24678) ? t24678 : ({ const Value t24676 = S44_17963; ({ const Value t24677[] = {TX(1550), null, made(SHAPE(287), {(less(s2_17964, Value(0.0), 1) ? Value((num(element(get(S44_17963, NM(603), SITE(15761)), 0.0)) - 5.0)) : add(element(get(S44_17963, NM(603), SITE(15762)), 1.0), Value(5.0))), Value((num(get(S44_17963, NM(493), SITE(15763))) - 0.2))})}; invoke(t24676, NM(1130), SITE(15764), t24677, uint32_t(3)); }); }); });
(void)({ const Value t24679 = S44_17963; ({ const Value t24680[] = {TX(1550), Value((-8.0)), h4_17966}; invoke(t24679, NM(1113), SITE(15765), t24680, uint32_t(3)); }); });
(void)({ const Value t24681 = S44_17963; ({ const Value t24682[] = {({ const Value t24683 = element(l_17965, 0.0); ({ const Value t24684[] = {TX(1122), Value(3.0), made(SHAPE(181), {TX(1123)})}; invoke(t24683, NM(1131), SITE(15766), t24684, uint32_t(3)); }); })}; invoke(t24681, NM(453), SITE(15767), t24682, uint32_t(1)); }); });
if (truthy(g_17967)) {
(void)({ const Value t24685 = S44_17963; ({ const Value t24686[] = {({ const Value t24687 = g_17967; ({ const Value t24688[] = {Value(({ Value t24689 = get(S44_17963, NM(7), SITE(15768)); (num(t24689) - (num(s2_17964) * 3.4)); })), Value((num(get(S44_17963, NM(493), SITE(15769))) - 0.2)), made(SHAPE(270), {Value(2.4)})}; invoke(t24687, NM(1127), SITE(15770), t24688, uint32_t(3)); }); })}; invoke(t24685, NM(453), SITE(15771), t24686, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t24690 = h4_17966; ({ const Value t24691[] = {Value(({ Value t24692 = get(S44_17963, NM(7), SITE(15772)); (num(t24692) - (num(s2_17964) * 2.0)); })), get(S44_17963, NM(493), SITE(15773)), made(SHAPE(270), {Value(3.0)})}; invoke(t24690, NM(1127), SITE(15774), t24691, uint32_t(3)); }); })});
(void)({ const Value t24693 = S44_17963; ({ const Value t24694[] = {TX(1440), Value((-8.0)), element(l_17965, 0.0)}; invoke(t24693, NM(1113), SITE(15775), t24694, uint32_t(3)); }); });
(void)({ Value t24696 = element(l_17965, 0.0); ({ const Value t24695 = ({ 0.0; undefined; }); set(t24696, NM(84), t24695, SITE(15776)); t24695; }); });
Value b_17968 = ({ const Value t24697 = S44_17963; ({ const Value t24698[] = {TX(780), Value(({ Value t24699 = get(S44_17963, NM(7), SITE(15777)); (num(t24699) - (num(s2_17964) * 0.4)); })), get(S44_17963, NM(493), SITE(15778))}; invoke(t24697, NM(411), SITE(15779), t24698, uint32_t(3)); }); });
(void)({ const Value t24700 = S44_17963; ({ const Value t24701[] = {({ const Value t24702 = S44_17963; ({ Arr* t24703 = array(1); spread(t24703, ({ const Value t24704 = l_17965; ({ const Value t24705[] = {Value(function(w1614, "", 1, {S44_17963, s2_17964}, 2))}; invoke(t24704, NM(16), SITE(15780), t24705, uint32_t(1)); }); })); const Value t24703r = invoke(t24702, NM(292), SITE(15781), t24703->a, uint32_t(t24703->n)); keep(t24703); t24703r; }); })}; invoke(t24700, NM(453), SITE(15782), t24701, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24706 = h4_17966; ({ const Value t24707[] = {Value(({ Value t24708 = get(S44_17963, NM(7), SITE(15783)); (num(t24708) - (num(s2_17964) * 0.8)); })), get(S44_17963, NM(493), SITE(15784)), made(SHAPE(270), {Value(1.4)})}; invoke(t24706, NM(1127), SITE(15785), t24707, uint32_t(3)); }); })});
(void)({ const double t24709 = 1.0; set(h4_17966, NM(990), Value(t24709), SITE(15786)); t24709; });
(void)({ const Value t24710 = S44_17963; ({ const Value t24711[] = {TX(1598), Value((-12.0)), h4_17966}; invoke(t24710, NM(1113), SITE(15787), t24711, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24712 = S44_17963; ({ const Value t24713[] = {({ const Value t24714 = S44_17963; ({ const Value t24715[] = {Value(6.0), Value(10.0)}; invoke(t24714, NM(126), SITE(15788), t24715, uint32_t(2)); }); })}; invoke(t24712, NM(1069), SITE(15789), t24713, uint32_t(1)); }); })});
(void)({ const double t24716 = 0.0; set(h4_17966, NM(990), Value(t24716), SITE(15790)); t24716; });
(void)({ const bool t24717 = true; set(b_17968, NM(1135), Value(t24717), SITE(15791)); t24717; });
(void)({ const Value t24718 = S44_17963; ({ const Value t24719[] = {TX(1550), Value((-8.0)), h4_17966}; invoke(t24718, NM(1113), SITE(15792), t24719, uint32_t(3)); }); });
Value m3_17969 = ({ const Value t24720 = S44_17963; ({ const Value t24721[] = {TX(1363), (less(s2_17964, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t24720, NM(1129), SITE(15793), t24721, uint32_t(2)); }); });
(void)({ const Value t24722 = TX(1077); set(m3_17969, NM(84), t24722, SITE(15794)); t24722; });
(void)(co_await Each{({ const Value t24723 = m3_17969; ({ const Value t24724[] = {({ Value t24725 = get(S44_17963, NM(7), SITE(15795)); add(t24725, Value((num(s2_17964) * 2.4))); }), get(S44_17963, NM(493), SITE(15796))}; invoke(t24723, NM(1127), SITE(15797), t24724, uint32_t(2)); }); })});
(void)({ const Value t24726 = S44_17963; ({ const Value t24727[] = {TX(1506), Value((-10.0)), m3_17969}; invoke(t24726, NM(1113), SITE(15798), t24727, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24728 = m3_17969; ({ const Value t24729[] = {TX(286), Value(1.6), made(SHAPE(272), {Value((-num(s2_17964)))})}; invoke(t24728, NM(1131), SITE(15799), t24729, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24730 = S44_17963; ({ const Value t24731[] = {({ const Value t24732 = m3_17969; ({ const Value t24733[] = {TX(617), Value(3.0), made(SHAPE(272), {Value((-num(s2_17964)))})}; invoke(t24732, NM(1131), SITE(15800), t24733, uint32_t(3)); }); }), ({ const Value t24734 = Value(function(w1615, "", 0, {h4_17966, s2_17964, S44_17963}, 0)); call(t24734, undefined, nullptr, uint32_t(0)); }), (truthy(g_17967) ? ({ const Value t24735 = Value(function(w1616, "", 0, {g_17967, s2_17964, S44_17963}, 0)); call(t24735, undefined, nullptr, uint32_t(0)); }) : ({ const Value t24736 = S44_17963; ({ const Value t24737[] = {Value(0.0)}; invoke(t24736, NM(1069), SITE(15801), t24737, uint32_t(1)); }); }))}; invoke(t24730, NM(292), SITE(15802), t24731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24738 = m3_17969; ({ const Value t24739[] = {TX(1129), Value(3.0)}; invoke(t24738, NM(1131), SITE(15803), t24739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24740 = m3_17969; ({ const Value t24741[] = {s2_17964}; invoke(t24740, NM(143), SITE(15804), t24741, uint32_t(1)); }); })});
co_return undefined;
}
Value w1612(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1612(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68890
Value w1842(const Call& c) { (void)c;     Value a2_18633 = c[0]; 
return ({ const Value t28932 = a2_18633; ({ const Value t28933[] = {TX(1129), Value(6.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28932, NM(1131), SITE(18541), t28933, uint32_t(3)); }); });
}
// function 69141
Value w1886(const Call& c) { (void)c;     Value a2_18733 = c[0]; 
return ({ const Value t29539 = a2_18733; ({ const Value t29540[] = {TX(1260), Value(2.2)}; invoke(t29539, NM(1131), SITE(18954), t29540, uint32_t(2)); }); });
}
// neck 71810
Value f1931(double T6_19036, Value q2_18984, Value o_18983, Value c2_18978) { 
double L5_19037 = (({ Value t30225 = get(q2_18984, NM(226), SITE(19557)); (num(t30225) - num(element(get(q2_18984, NM(124), SITE(19558)), 1.0))); }) * 0.96); Value e_19038 = ({ const Value t30226 = get(o_18983, NM(990), SITE(19559)); truthy(t30226) ? t30226 : Value(0.0); }); Value a2_19039 = (truthy(get(q2_18984, NM(162), SITE(19560))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19037 * 0.12))}), listed({Value(0.1), Value((L5_19037 * 0.55))}), listed({Value(0.14), Value((L5_19037 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19037 * 0.22))}), listed({Value(0.1), Value((L5_19037 * 0.62))}), listed({Value(0.16), Value(L5_19037)})}));
(void)({ const Value t30227 = c2_18978; invoke(t30227, NM(119), SITE(19561), nullptr, uint32_t(0)); });
(void)({ const Value t30228 = c2_18978; ({ Arr* t30229 = array(1); spread(t30229, element(a2_19039, 0.0)); const Value t30229r = invoke(t30228, NM(326), SITE(19562), t30229->a, uint32_t(t30229->n)); keep(t30229); t30229r; }); });
if (truthy(({ const bool t30230 = less(e_19038, Value(0.5), 1); !t30230 ? Value(t30230) : get(q2_18984, NM(162), SITE(19563)); }))) {
{
(void)({ const Value t30231 = c2_18978; ({ const Value t30232[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_18984, NM(124), SITE(19564)), 1.0))) + 0.14))}; invoke(t30231, NM(338), SITE(19565), t30232, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t30233 = c2_18978; ({ const Value t30234[] = {element(element(a2_19039, 1.0), 0.0), element(element(a2_19039, 1.0), 1.0), element(element(a2_19039, 2.0), 0.0), element(element(a2_19039, 2.0), 1.0)}; invoke(t30233, NM(327), SITE(19566), t30234, uint32_t(4)); }); });
(void)({ const Value t30235 = c2_18978; ({ const Value t30236[] = {Value((num(element(element(a2_19039, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_19039, 3.0), 1.0)) * 0.86)), element(element(a2_19039, 3.0), 0.0), element(element(a2_19039, 3.0), 1.0)}; invoke(t30235, NM(327), SITE(19567), t30236, uint32_t(4)); }); });
}
}
(void)({ const double t30237 = T6_19036; set(c2_18978, NM(290), Value(t30237), SITE(19568)); t30237; });
(void)({ const Value t30238 = c2_18978; invoke(t30238, NM(291), SITE(19569), nullptr, uint32_t(0)); });
return (truthy(({ const bool t30239 = less(e_19038, Value(0.5), 1); !t30239 ? Value(t30239) : get(q2_18984, NM(162), SITE(19571)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_18984, NM(124), SITE(19570)), 1.0))) + 0.1))}) : element(a2_19039, 3.0));
}
// one11 74565
Value f1997(Value q2_20052, Value n3_20053, Value z2_20039, Value f3_19860, Value dz_19861, Value id_20033, Value stay_19874, Value X_20035, Value m4_20038, Value carX_19867, Value S44_20031, double come_20044, Value H7_19868, double on14_20045, bool swift_19887, Value r4_20014, double seed2_20042, double half0_19888, Value box11_19856, Value right2_19857, Value yh_19859, double soon2_19880, Value here3_19865, double clear2_19872, Value L5_19855, Value K2_19853, Value cx_19870, Value rain2_19873, Box* SPOT2_19896, Box* drawn2_19884, Value time_19864, Value c2_19854) { 
Value Z7_20054 = add(z2_20039, element(q2_20052, 2.0)); double M7_20055 = (num(f3_19860) / num(add(Z7_20054, dz_19861))); Value key7_20056 = add(id_20033, Value((num(add(n3_20053, Value(1.0))) * 100000000.0))); Value x_20057 = (truthy(stay_19874) ? add(X_20035, Value((num(element(q2_20052, 1.0)) * num(m4_20038)))) : add(carX_19867, Value((num(({ double t32267 = ((num(X_20035) - num(carX_19867)) / num(m4_20038)); add(Value(t32267), element(q2_20052, 1.0)); })) * M7_20055)))); Value in__20058 = ({ const Value t32269 = get(S44_20031, NM(446), SITE(20856)); !truthy(t32269) ? t32269 : Value(({ double t32268 = (num(x_20057) - ((num(element(q2_20052, 3.0)) * M7_20055) / 2.0)); f1987(t32268, add(x_20057, Value(((num(element(q2_20052, 3.0)) * M7_20055) / 2.0))), stay_19874, carX_19867, half0_19888, box11_19856, right2_19857); })); });
Value e_20059 = Value(come_20044); Value k_20060 = undefined;
if (equal(element(q2_20052, 0.0), TX(1801))) {
{
(void)(k_20060 = ({ const Value t32270 = H7_19868; ({ const Value t32271[] = {key7_20056}; invoke(t32270, NM(1310), SITE(20857), t32271, uint32_t(1)); }); }));
(void)({ const Value t32272 = H7_19868; ({ const Value t32273[] = {k_20060, TX(1801), Value(on14_20045), in__20058, Value(swift_19887), get(S44_20031, NM(1306), SITE(20858))}; invoke(t32272, NM(1311), SITE(20859), t32273, uint32_t(6)); }); });
if (!less(get(k_20060, NM(296), SITE(20860)), Value(0.0), 1)) {
return undefined;
}
(void)(e_20059 = Value(({ Value t32274 = get(k_20060, NM(296), SITE(20861)); (num(t32274) * num(get(k_20060, NM(116), SITE(20862)))); })));
}
} else {
(void)(e_20059 = ({ const Value t32275 = H7_19868; ({ const Value t32276[] = {key7_20056, Value(come_20044), in__20058, Value(swift_19887)}; invoke(t32275, NM(461), SITE(20863), t32276, uint32_t(4)); }); }));
}
if (less(e_20059, Value(0.0), 1)) {
(void)({ Value t32278 = element(q2_20052, 0.0); double t32279 = (seed2_20042 + (17.0 * num(add(n3_20053, Value(1.0))))); Value t32280 = element(q2_20052, 3.0); Value t32281 = element(q2_20052, 4.0); Value t32282 = element(q2_20052, 5.0); Value t32283 = e_20059; double t32284 = ({ Value t32277 = element(q2_20052, 6.0); (num(t32277) * num(get(r4_20014, NM(1299), SITE(20864)))); }); Value t32285 = ({ 0.0; undefined; }); Value t32286 = ({ 0.0; undefined; }); Value t32287 = ({ 0.0; undefined; }); f1995(r4_20014, t32278, key7_20056, t32279, Z7_20054, Value(M7_20055), x_20057, t32280, t32281, t32282, t32283, Value(t32284), t32285, t32286, t32287, k_20060, f3_19860, yh_19859, dz_19861, box11_19856, soon2_19880, right2_19857, here3_19865, clear2_19872, L5_19855, H7_19868, K2_19853, cx_19870, stay_19874, rain2_19873, carX_19867, SPOT2_19896, drawn2_19884, time_19864, c2_19854); });
}
return undefined;
}
// function 78798
Value w2059(const Call& c) { (void)c;   Box* flag3_20495 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20508 = c[0]; 
return Value((truthy(element(q2_20508, flag3_20495->v)) ? 1.0 : 0.0));
}
// list5 79052
Value f2084(double gap3_20670, double k_20671, double share9_20672, Value fn_20673, Value a2_20551, Value b_20552, Value sd_20560, Value top3_20553, Value q2_20537) { Globals& G = *now_; 
{ double i_20674 = std::floor((num(a2_20551) / gap3_20670));
for (; ({ double t33555 = i_20674; (t33555 < (num(b_20552) / gap3_20670)); }); (i_20674 = (i_20674 + 1.0))) {
if (less(({ const Value t33556[] = {sd_20560, Value(k_20671), Value(i_20674)}; call(G.hash_268, undefined, t33556, uint32_t(3)); }), Value(share9_20672), 0)) {
{
double X_20675 = (num(({ double t33558 = i_20674; add(Value(t33558), ({ const Value t33557[] = {sd_20560, Value((k_20671 + 1.0)), Value(i_20674)}; call(G.hash_268, undefined, t33557, uint32_t(3)); })); })) * gap3_20670); Value t_20676 = ({ const Value t33559[] = {Value(X_20675)}; call(top3_20553, undefined, t33559, uint32_t(1)); });
if (((less(Value(X_20675), add(get(q2_20537, NM(60), SITE(21557)), Value(1.0)), 1) && (X_20675 < (num(get(q2_20537, NM(129), SITE(21558))) - 1.0))) && less(t_20676, Value(1.0), 1))) {
(void)({ const Value t33560[] = {Value(X_20675), t_20676, Value(i_20674)}; call(fn_20673, undefined, t33560, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 79226
Value w2099(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_20842 = c.fn->held_()[0]; const Value PY_20775 = c.fn->held_()[1]; const Value z_20767 = c.fn->held_()[2]; const Value z2_20768 = c.fn->held_()[3]; const Value box11_20782 = c.fn->held_()[4]; const Value right2_20783 = c.fn->held_()[5]; const Value c2_20770 = c.fn->held_()[6];  Value p_20843 = c[0]; Value x_20844 = c[1]; Value y_20845 = c[2]; Value __20846 = c[3]; Value k_20847 = c[4]; 
if ((!equal(get(p_20843, NM(271), SITE(21658)), side8_20842) || less(get(p_20843, NM(632), SITE(21659)), Value(0.62), 1))) {
return undefined;
}
Value y2_20848 = ({ const Value t33742[] = {({ const Value t33743[] = {element(get(p_20843, NM(704), SITE(21660)), 0.0), z_20767}; call(PY_20775, undefined, t33743, uint32_t(2)); }), ({ const Value t33744[] = {element(get(p_20843, NM(704), SITE(21661)), 1.0), z2_20768}; call(PY_20775, undefined, t33744, uint32_t(2)); }), get(p_20843, NM(125), SITE(21662))}; call(G.mix3_265, undefined, t33742, uint32_t(3)); }); double w_20849 = (num(get(p_20843, NM(997), SITE(21663))) * num(k_20847)); double h4_20850 = ({ double t33748 = ((({ double t33745 = (0.9 + (2.2 * num(get(p_20843, NM(632), SITE(21664))))); Jmin(t33745, (num(get(p_20843, NM(997), SITE(21665))) * 0.16)); }) * num(k_20847)) * 0.62); double t33749 = ((num(y_20845) - num(({ const Value t33746[] = {element(get(p_20843, NM(542), SITE(21666)), 0.0), z_20767}; call(PY_20775, undefined, t33746, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t33748, t33749), ((num(y2_20848) - num(({ const Value t33747[] = {element(get(p_20843, NM(704), SITE(21667)), 0.0), z_20767}; call(PY_20775, undefined, t33747, uint32_t(2)); }))) / 1.35)); });
if (((((h4_20850 < 0.35) || ({ Value t33750 = add(x_20844, Value(w_20849)); less(t33750, get(box11_20782, NM(7), SITE(21668)), 0); })) || less(x_20844, right2_20783, 1)) || (std::fabs((num(y2_20848) - num(y_20845))) > (w_20849 * 0.6)))) {
return undefined;
}

(void)({ const Value t33751 = c2_20770; ({ const Value t33752[] = {x_20844, y_20845}; invoke(t33751, NM(326), SITE(21669), t33752, uint32_t(2)); }); });
for (Walk t33753(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_20843, NM(632), SITE(21670))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t33753.next();) { const Value t33754 = listOf(t33753.now()); Value u_20853 = element(t33754, 0.0); Value v_20854 = element(t33754, 1.0);
(void)({ const Value t33755 = c2_20770; ({ const Value t33756[] = {add(x_20844, Value((num(u_20853) * w_20849))), Value(({ Value t33757 = f2100(u_20853, y_20845, y2_20848); (num(t33757) - (num(v_20854) * h4_20850)); }))}; invoke(t33755, NM(276), SITE(21671), t33756, uint32_t(2)); }); });
}
(void)({ const Value t33758 = c2_20770; ({ const Value t33759[] = {add(x_20844, Value(w_20849)), y2_20848}; invoke(t33758, NM(276), SITE(21672), t33759, uint32_t(2)); }); });
for (Walk t33760(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_20843, NM(632), SITE(21673))))))}), listed({Value(0.24), Value(0.5)})})); t33760.next();) { const Value t33761 = listOf(t33760.now()); Value u_20855 = element(t33761, 0.0); Value v_20856 = element(t33761, 1.0);
(void)({ const Value t33762 = c2_20770; ({ const Value t33763[] = {add(x_20844, Value((num(u_20855) * w_20849))), ({ Value t33764 = f2100(u_20855, y_20845, y2_20848); add(t33764, Value((num(v_20856) * h4_20850))); })}; invoke(t33762, NM(276), SITE(21674), t33763, uint32_t(2)); }); });
}
(void)({ const Value t33765 = c2_20770; invoke(t33765, NM(277), SITE(21675), nullptr, uint32_t(0)); });
return undefined;
}
// one11 80147
Value f2213(Value X0_21390, Value X1_21391, Value z0_21392, Value z1_21393, Value c2_21381, Value PX_21382, Value PY_21383, Value H7_21388) { 
(void)({ const Value t34604 = c2_21381; ({ const Value t34605[] = {({ const Value t34606[] = {X0_21390, z0_21392}; call(PX_21382, undefined, t34606, uint32_t(2)); }), ({ const Value t34607[] = {({ const Value t34608[] = {X0_21390}; call(H7_21388, undefined, t34608, uint32_t(1)); }), z0_21392}; call(PY_21383, undefined, t34607, uint32_t(2)); })}; invoke(t34604, NM(326), SITE(22304), t34605, uint32_t(2)); }); });
(void)({ const Value t34609 = c2_21381; ({ const Value t34610[] = {({ const Value t34611[] = {X1_21391, z0_21392}; call(PX_21382, undefined, t34611, uint32_t(2)); }), ({ const Value t34612[] = {({ const Value t34613[] = {X1_21391}; call(H7_21388, undefined, t34613, uint32_t(1)); }), z0_21392}; call(PY_21383, undefined, t34612, uint32_t(2)); })}; invoke(t34609, NM(276), SITE(22305), t34610, uint32_t(2)); }); });
(void)({ const Value t34614 = c2_21381; ({ const Value t34615[] = {({ const Value t34616[] = {X1_21391, z1_21393}; call(PX_21382, undefined, t34616, uint32_t(2)); }), ({ const Value t34617[] = {({ const Value t34618[] = {X1_21391}; call(H7_21388, undefined, t34618, uint32_t(1)); }), z1_21393}; call(PY_21383, undefined, t34617, uint32_t(2)); })}; invoke(t34614, NM(276), SITE(22306), t34615, uint32_t(2)); }); });
(void)({ const Value t34619 = c2_21381; ({ const Value t34620[] = {({ const Value t34621[] = {X0_21390, z1_21393}; call(PX_21382, undefined, t34621, uint32_t(2)); }), ({ const Value t34622[] = {({ const Value t34623[] = {X0_21390}; call(H7_21388, undefined, t34623, uint32_t(1)); }), z1_21393}; call(PY_21383, undefined, t34622, uint32_t(2)); })}; invoke(t34619, NM(276), SITE(22307), t34620, uint32_t(2)); }); });
(void)({ const Value t34624 = c2_21381; invoke(t34624, NM(277), SITE(22308), nullptr, uint32_t(0)); });
return undefined;
}
// function 80180
Value w2217(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_21411 = c.fn->held_()[0]; const Value z_21426 = c.fn->held_()[1]; const Value dz_21412 = c.fn->held_()[2]; const Value PX_21404 = c.fn->held_()[3]; const Value X_21427 = c.fn->held_()[4]; const Value PY_21405 = c.fn->held_()[5]; const Value world_21406 = c.fn->held_()[6]; const Value mixc18_21408 = c.fn->held_()[7]; const Value L5_21409 = c.fn->held_()[8]; const Value kind3_21417 = c.fn->held_()[9]; const Value smear_21416 = c.fn->held_()[10]; const Value css12_21407 = c.fn->held_()[11]; const Value c2_21403 = c.fn->held_()[12]; const double high4_21428 = num(c.fn->held_()[13]); const double arm3_21429 = num(c.fn->held_()[14]); const Value BLACK23_21413 = c.fn->held_()[15]; const Value now4_21422 = c.fn->held_()[16];   
double m3_21430 = (num(f3_21411) / num(add(z_21426, dz_21412))); Value x_21431 = ({ const Value t34644[] = {X_21427, z_21426}; call(PX_21404, undefined, t34644, uint32_t(2)); }); Value y_21432 = ({ const Value t34645[] = {({ const Value t34646 = world_21406; ({ const Value t34647[] = {X_21427}; invoke(t34646, NM(42), SITE(22340), t34647, uint32_t(1)); }); }), z_21426}; call(PY_21405, undefined, t34645, uint32_t(2)); }); Value steel_21433 = ({ const Value t34648[] = {({ const Value t34649 = L5_21409; ({ const Value t34650[] = {(equal(kind3_21417, TX(1780)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t34649, NM(193), SITE(22341), t34650, uint32_t(1)); }); }), get(L5_21409, NM(104), SITE(22342)), Value(0.25)}; call(mixc18_21408, undefined, t34648, uint32_t(3)); }); double soft9_21434 = ((num(smear_21416) * m3_21430) * 0.25); double S44_21435 = 1.35; double w_21436 = ((0.3 * m3_21430) * S44_21435); double h4_21437 = ((0.86 * m3_21430) * S44_21435);
(void)({ const Value t34652 = ({ const Value t34651[] = {steel_21433, Value(0.95)}; call(css12_21407, undefined, t34651, uint32_t(2)); }); set(c2_21403, NM(289), t34652, SITE(22343)); t34652; });
(void)({ const double t34653 = Jmax(1.4, (0.13 * m3_21430)); set(c2_21403, NM(290), Value(t34653), SITE(22344)); t34653; });
(void)({ const Value t34654 = c2_21403; invoke(t34654, NM(119), SITE(22345), nullptr, uint32_t(0)); });
(void)({ const Value t34655 = c2_21403; ({ const Value t34656[] = {x_21431, y_21432}; invoke(t34655, NM(326), SITE(22346), t34656, uint32_t(2)); }); });
(void)({ const Value t34657 = c2_21403; ({ const Value t34658[] = {x_21431, Value((num(y_21432) - (high4_21428 * m3_21430)))}; invoke(t34657, NM(276), SITE(22347), t34658, uint32_t(2)); }); });
if (truthy(arm3_21429)) {
{
(void)({ const Value t34659 = c2_21403; ({ const Value t34660[] = {add(x_21431, Value((arm3_21429 * m3_21430))), Value((num(y_21432) - ((high4_21428 + 0.15) * m3_21430)))}; invoke(t34659, NM(276), SITE(22348), t34660, uint32_t(2)); }); });
}
}
(void)({ const Value t34661 = c2_21403; invoke(t34661, NM(291), SITE(22349), nullptr, uint32_t(0)); });
bool flat12_21438 = equal(kind3_21417, TX(606)); Value hx7_21439 = add(x_21431, Value((({ const double t34662 = arm3_21429; truthy(t34662) ? t34662 : 0.0; }) * m3_21430))); double hy2_21440 = (num(y_21432) - (high4_21428 * m3_21430)); double W9_21441 = (flat12_21438 ? h4_21437 : w_21436); double Hh_21442 = (flat12_21438 ? w_21436 : h4_21437);
(void)({ const double t34664 = (1.0 - (0.5 * num(({ const Value t34663[] = {Value((soft9_21434 / 20.0))}; call(G.clamp11_2535, undefined, t34663, uint32_t(1)); })))); set(c2_21403, NM(30), Value(t34664), SITE(22350)); t34664; });
(void)({ const Value t34669 = ({ const Value t34665[] = {({ const Value t34666[] = {({ const Value t34667 = L5_21409; ({ const Value t34668[] = {((equal(get(get(world_21406, NM(104), SITE(22351)), NM(80), SITE(22352)), TX(48)) || equal(get(get(world_21406, NM(104), SITE(22353)), NM(80), SITE(22354)), TX(47))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t34667, NM(193), SITE(22355), t34668, uint32_t(1)); }); }), BLACK23_21413, Value((0.1 + (0.3 * num(get(L5_21409, NM(65), SITE(22356))))))}; call(mixc18_21408, undefined, t34666, uint32_t(3)); })}; call(css12_21407, undefined, t34665, uint32_t(1)); }); set(c2_21403, NM(27), t34669, SITE(22357)); t34669; });
double X0_21443 = ((num(hx7_21439) - (W9_21441 / 2.0)) - (soft9_21434 / 2.0)); double Y0_21444 = (hy2_21440 - ((truthy(arm3_21429) ? 0.1 : 1.0) * Hh_21442));
(void)({ const Value t34670 = c2_21403; ({ const Value t34671[] = {Value(X0_21443), Value(Y0_21444), Value((W9_21441 + soft9_21434)), Value(Hh_21442)}; invoke(t34670, NM(46), SITE(22358), t34671, uint32_t(4)); }); });
double r4_21445 = Jmax(1.3, (w_21436 * 0.34));
(void)({ const Value t34672 = (flat12_21438 ? listed({TX(57), TX(58), TX(59)}) : listed({TX(59), TX(58), TX(57)})); ({ const Value t34673[] = {Value(function(w2218, "", 2, {Value(flat12_21438), Value(X0_21443), Value(soft9_21434), Value(W9_21441), hx7_21439, Value(Y0_21444), Value(Hh_21442), css12_21407, mixc18_21408, BLACK23_21413, c2_21403, Value(r4_21445), L5_21409, now4_21422}, 2))}; invoke(t34672, NM(21), SITE(22359), t34673, uint32_t(1)); }); });
(void)({ const double t34674 = 1.0; set(c2_21403, NM(30), Value(t34674), SITE(22360)); t34674; });
return undefined;
}
// put7 80673
Value f2235(Value o_21726, Value M7_21727, double grey2_21573, Value land2_21597, Value dusty2_21575, Value share__21582) { Globals& G = *now_; 
double g_21728 = (num(({ Value t35352 = ({ Value t35351 = element(o_21726, 0.0); add(t35351, element(o_21726, 1.0)); }); add(t35352, element(o_21726, 2.0)); })) / 3.0); double r4_21729 = ({ Value t35354 = ({ const Value t35353[] = {element(o_21726, 0.0), Value(g_21728), Value(grey2_21573)}; call(G.mix3_265, undefined, t35353, uint32_t(3)); }); (num(t35354) * num(element(M7_21727, 0.0))); }); double e_21730 = ({ Value t35356 = ({ const Value t35355[] = {element(o_21726, 1.0), Value(g_21728), Value(grey2_21573)}; call(G.mix3_265, undefined, t35355, uint32_t(3)); }); (num(t35356) * num(element(M7_21727, 1.0))); }); double b_21731 = ({ Value t35358 = ({ const Value t35357[] = {element(o_21726, 2.0), Value(g_21728), Value(grey2_21573)}; call(G.mix3_265, undefined, t35357, uint32_t(3)); }); (num(t35358) * num(element(M7_21727, 2.0))); });
return listed({({ const Value t35359[] = {element(land2_21597, 0.0), (truthy(dusty2_21575) ? ({ const Value t35360[] = {Value(r4_21729), Value((g_21728 * 0.8)), Value((num(dusty2_21575) * 0.5))}; call(G.mix3_265, undefined, t35360, uint32_t(3)); }) : Value(r4_21729)), share__21582}; call(G.mix3_265, undefined, t35359, uint32_t(3)); }), ({ const Value t35361[] = {element(land2_21597, 1.0), (truthy(dusty2_21575) ? ({ const Value t35362[] = {Value(e_21730), Value((g_21728 * 0.62)), Value((num(dusty2_21575) * 0.5))}; call(G.mix3_265, undefined, t35362, uint32_t(3)); }) : Value(e_21730)), share__21582}; call(G.mix3_265, undefined, t35361, uint32_t(3)); }), ({ const Value t35363[] = {element(land2_21597, 2.0), (truthy(dusty2_21575) ? ({ const Value t35364[] = {Value(b_21731), Value((g_21728 * 0.4)), Value((num(dusty2_21575) * 0.5))}; call(G.mix3_265, undefined, t35364, uint32_t(3)); }) : Value(b_21731)), share__21582}; call(G.mix3_265, undefined, t35363, uint32_t(3)); })});
}
// function 82436
Value w2280(const Call& c) { (void)c;   const Value q2_22488 = c.fn->held_()[0];  Value v2_22489 = c[0]; Value n3_22490 = c[1]; 
return Value((3.0 * Jround(((0.55 * num(add(v2_22489, Value((num(({ Value t37643 = ({ Value t37642 = element(q2_22488, 0.0); add(t37642, element(q2_22488, 1.0)); }); add(t37643, element(q2_22488, 2.0)); })) / 3.0))))) / 6.0))));
}
// ribs3 83394
Value f2335(double n3_22928, Value z_22929, double dx_22930, double i0_22931, double N8_22932, Value x02_22933, Value col_22934, Value k2_22935, Box* c2_22019, Box* Y_22187, Box* SP_22122, Box* B14_22188, Value world_22021, Box* airy2_22118, Box* L5_22077, Value st6_22022, Box* here3_22047) { Globals& G = *now_; if (missing(k2_22935)) k2_22935 = Value(1.0); 
(void)({ const Value t38510 = c2_22019->v; invoke(t38510, NM(119), SITE(24550), nullptr, uint32_t(0)); });
{ Box* i_22936 = box(Value(2.0));
for (bool t38511 = false;; t38511 = true) { if (t38511) { i_22936 = box(i_22936->v); (i_22936->v = Value((num(i_22936->v) + 1.0)));
 } if (!less(i_22936->v, Value((N8_22932 - 2.0)), 0)) break;
{
double up6_22937 = ({ Value t38512 = element(Y_22187->v, i_22936->v); (num(t38512) - num(element(Y_22187->v, (num(i_22936->v) - 1.0)))); }); double dn_22938 = ({ Value t38513 = element(Y_22187->v, add(i_22936->v, Value(1.0))); (num(t38513) - num(element(Y_22187->v, i_22936->v))); });
if ((((up6_22937 < (-0.6)) && (dn_22938 > 0.2)) || ((up6_22937 < (-1.5)) && (dn_22938 > (-0.5))))) {
{
Value X_22939 = add(x02_22933, Value(({ Value t38514 = i_22936->v; (num(t38514) * num(SP_22122->v)); }))); double j_22940 = num(add(Value(i0_22931), i_22936->v)); double l_22941 = ({ Value t38518 = ({ const Value t38515[] = {Value((({ Value t38516 = element(B14_22188->v, i_22936->v); (num(t38516) - num(element(Y_22187->v, i_22936->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_264, undefined, t38515, uint32_t(3)); }); (num(t38518) * (0.5 + (0.7 * num(({ const Value t38517[] = {get(world_22021, NM(492), SITE(24551)), Value(733.0), Value(j_22940), Value(n3_22928)}; call(G.hash_268, undefined, t38517, uint32_t(4)); }))))); });
double e_22942 = (0.7 + (0.6 * num(({ const Value t38519[] = {get(world_22021, NM(492), SITE(24552)), Value(734.0), Value(j_22940), Value(n3_22928)}; call(G.hash_268, undefined, t38519, uint32_t(4)); }))));

(void)({ const Value t38520 = c2_22019->v; ({ const Value t38521[] = {X_22939, element(Y_22187->v, i_22936->v)}; invoke(t38520, NM(326), SITE(24553), t38521, uint32_t(2)); }); });
(void)f2336(0.1, (0.34 * e_22942), X_22939, l_22941, x02_22933, SP_22122, N8_22932, c2_22019, Y_22187, i_22936);
(void)f2336(0.05, 0.52, X_22939, l_22941, x02_22933, SP_22122, N8_22932, c2_22019, Y_22187, i_22936);
(void)f2336(0.19, 1.0, X_22939, l_22941, x02_22933, SP_22122, N8_22932, c2_22019, Y_22187, i_22936);
(void)f2336(0.23, (0.62 * e_22942), X_22939, l_22941, x02_22933, SP_22122, N8_22932, c2_22019, Y_22187, i_22936);
(void)f2336(0.33, 0.74, X_22939, l_22941, x02_22933, SP_22122, N8_22932, c2_22019, Y_22187, i_22936);
(void)f2336(0.34, 0.45, X_22939, l_22941, x02_22933, SP_22122, N8_22932, c2_22019, Y_22187, i_22936);
(void)f2336(0.5, (0.52 * e_22942), X_22939, l_22941, x02_22933, SP_22122, N8_22932, c2_22019, Y_22187, i_22936);
double m3_22944 = num(i_22936->v);
while (((m3_22944 < (N8_22932 - 1.0)) && ({ Value t38523 = add(x02_22933, Value(({ double t38522 = m3_22944; (t38522 * num(SP_22122->v)); }))); less(t38523, add(X_22939, Value((l_22941 * 0.45))), 0); }))) {
(m3_22944 = (m3_22944 + 1.0));
}
(void)({ const Value t38524 = c2_22019->v; ({ const Value t38525[] = {add(x02_22933, Value(({ double t38526 = m3_22944; (t38526 * num(SP_22122->v)); }))), Value(({ Value t38527 = element(Y_22187->v, m3_22944); Jmax(num(t38527), num(element(Y_22187->v, i_22936->v))); }))}; invoke(t38524, NM(276), SITE(24554), t38525, uint32_t(2)); }); });
(void)({ const Value t38528 = c2_22019->v; invoke(t38528, NM(277), SITE(24555), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t38534 = c2_22019->v; ({ const Value t38533 = ({ const Value t38529[] = {({ const Value t38530[] = {col_22934, G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t38530, uint32_t(3)); }), Value(({ double t38532 = ({ double t38531 = (0.17 * num(k2_22935)); (t38531 * (1.0 - f2590(z_22929, st6_22022, here3_22047))); }); (t38532 * (0.35 + (0.65 * num(get(L5_22077->v, NM(576), SITE(24556)))))); }))}; call(G.css2_2554, undefined, t38529, uint32_t(2)); }); set(t38534, NM(27), t38533, SITE(24557)); t38533; }); });
(void)({ const Value t38535 = c2_22019->v; invoke(t38535, NM(204), SITE(24558), nullptr, uint32_t(0)); });
return undefined;
}
// foam 83464
double f2341(double i_22975, Value world_22021, double n3_22950, double i0_22953, Box* time_22034, Value z_22951) { Globals& G = *now_; 
return ({ Value t38626 = ({ const Value t38622[] = {Value(({ double t38624 = (0.35 + (0.9 * num(({ const Value t38623[] = {get(world_22021, NM(492), SITE(24590)), Value((759.0 + n3_22950)), Value(((i0_22953 + i_22975) * 0.83))}; call(G.noise_269, undefined, t38623, uint32_t(3)); })))); (t38624 + (0.35 * std::sin(((num(time_22034->v) * 0.8) + ((i0_22953 + i_22975) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_264, undefined, t38622, uint32_t(3)); }); (num(t38626) * num(({ const Value t38625[] = {Value((1500.0 / num(z_22951))), Value(0.5), Value(1.5)}; call(G.clamp4_264, undefined, t38625, uint32_t(3)); }))); });
}
// function 83541
Value w2352(const Call& c) { (void)c;   const Value p__23053 = c.fn->held_()[0];  Value q2_23054 = c[0]; 
return Value(({ Value t38784 = element(p__23053, 0.0); f2296(q2_23054, t38784, element(p__23053, 1.0)); }));
}
// Yb 88208
double f2737(Value b_25413, Value y_25388, Value m3_25389) { 
return (num(y_25388) - (num(b_25413) * num(m3_25389)));
}
Value w2737(const Call& c) { (void)c; const Value y_25388 = c.fn->held_()[0]; const Value m3_25389 = c.fn->held_()[1]; return Value(f2737(c[0], y_25388, m3_25389)); }
// function 89915
Value w2769(const Call& c) { (void)c;   const Value c2_25525 = c.fn->held_()[0]; const Value x_25520 = c.fn->held_()[1]; const double w_25522 = num(c.fn->held_()[2]); const Value y_25521 = c.fn->held_()[3]; const double h4_25523 = num(c.fn->held_()[4]); const double foot8_25541 = num(c.fn->held_()[5]); const Value css12_25527 = c.fn->held_()[6]; const Value shade10_25543 = c.fn->held_()[7]; const double hard_25544 = num(c.fn->held_()[8]); const Value o_25524 = c.fn->held_()[9];  Value side8_25560 = c[0]; Value share9_25561 = c[1]; 
(void)({ const Value t44588 = c2_25525; invoke(t44588, NM(119), SITE(28297), nullptr, uint32_t(0)); });
Value cx_25562 = add(x_25520, Value(({ double t44589 = (num(side8_25560) * w_25522); (t44589 * (0.02 + (0.06 * num(f2762(5.0, o_25524))))); })));
(void)({ const Value t44590 = c2_25525; ({ const Value t44591[] = {add(cx_25562, Value(((num(side8_25560) * w_25522) * 0.04))), Value((num(y_25521) - (h4_25523 * 1.1)))}; invoke(t44590, NM(326), SITE(28298), t44591, uint32_t(2)); }); });
(void)({ const Value t44592 = c2_25525; ({ const Value t44593[] = {cx_25562, Value((num(y_25521) - (h4_25523 * 0.8)))}; invoke(t44592, NM(276), SITE(28299), t44593, uint32_t(2)); }); });
(void)({ const Value t44594 = c2_25525; ({ const Value t44595[] = {add(cx_25562, Value(((num(side8_25560) * w_25522) * 0.05))), Value((num(y_25521) - (h4_25523 * 0.62)))}; invoke(t44594, NM(276), SITE(28300), t44595, uint32_t(2)); }); });
(void)({ const Value t44596 = c2_25525; ({ const Value t44597[] = {Value((num(cx_25562) - ((num(side8_25560) * w_25522) * 0.02))), Value((num(y_25521) - (h4_25523 * foot8_25541)))}; invoke(t44596, NM(276), SITE(28301), t44597, uint32_t(2)); }); });
(void)({ const Value t44598 = c2_25525; ({ const Value t44599[] = {add(cx_25562, Value(((num(side8_25560) * w_25522) * 0.12))), Value((num(y_25521) - ((h4_25523 * foot8_25541) * 0.55)))}; invoke(t44598, NM(276), SITE(28302), t44599, uint32_t(2)); }); });
(void)({ const Value t44600 = c2_25525; ({ const Value t44601[] = {add(cx_25562, Value(((num(side8_25560) * w_25522) * 0.06))), add(y_25521, Value(6.0))}; invoke(t44600, NM(276), SITE(28303), t44601, uint32_t(2)); }); });
(void)({ const Value t44602 = c2_25525; ({ const Value t44603[] = {add(cx_25562, Value(((num(side8_25560) * w_25522) * 1.2))), add(y_25521, Value(6.0))}; invoke(t44602, NM(276), SITE(28304), t44603, uint32_t(2)); }); });
(void)({ const Value t44604 = c2_25525; ({ const Value t44605[] = {add(cx_25562, Value(((num(side8_25560) * w_25522) * 1.2))), Value((num(y_25521) - (h4_25523 * 1.1)))}; invoke(t44604, NM(276), SITE(28305), t44605, uint32_t(2)); }); });
(void)({ const Value t44606 = c2_25525; invoke(t44606, NM(277), SITE(28306), nullptr, uint32_t(0)); });
(void)({ const Value t44608 = ({ const Value t44607[] = {shade10_25543, Value(((0.72 * hard_25544) * num(share9_25561)))}; call(css12_25527, undefined, t44607, uint32_t(2)); }); set(c2_25525, NM(27), t44608, SITE(28307)); t44608; });
(void)({ const Value t44609 = c2_25525; invoke(t44609, NM(204), SITE(28308), nullptr, uint32_t(0)); });
return undefined;
}
// r4 92040
Value f2874(Value n3_26348, Value sd_26316, Value zr_26314, Box* g_26340) { Globals& G = *now_; 
return ({ const Value t46071[] = {sd_26316, add(add(Value(1840.0), n3_26348), zr_26314), g_26340->v}; call(G.hash_268, undefined, t46071, uint32_t(3)); });
}
Value w2874(const Call& c) { (void)c; const Value sd_26316 = c.fn->held_()[0]; const Value zr_26314 = c.fn->held_()[1]; Box* g_26340 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2874(c[0], sd_26316, zr_26314, g_26340)); }
// mk 96956
Value f2948(Value K3_26874, Value x_26870, Value y_26871, double m3_26853, Value z_26848, Value L5_26846, Value zr_26842, Value r4_26865) { Globals& G = *now_; 
return f477(K3_26874, made(SHAPE(88), {x_26870, y_26871, Value(m3_26853), ({ const Value t47340[] = {K3_26874, z_26848}; call(G.near23_2756, undefined, t47340, uint32_t(2)); }), ({ const Value t47341 = K3_26874; ({ const Value t47342[] = {({ const Value t47343 = K3_26874; ({ const Value t47344[] = {get(K3_26874, NM(49), SITE(29920)), get(L5_26846, NM(579), SITE(29921)), ({ const Value t47345 = K3_26874; ({ const Value t47346[] = {z_26848}; invoke(t47345, NM(589), SITE(29922), t47346, uint32_t(1)); }); })}; invoke(t47343, NM(556), SITE(29923), t47344, uint32_t(3)); }); }), Value((less(zr_26842, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t47341, NM(555), SITE(29924), t47342, uint32_t(2)); }); }), r4_26865}), undefined);
}
Value w2948(const Call& c) { (void)c; const Value x_26870 = c.fn->held_()[0]; const Value y_26871 = c.fn->held_()[1]; const double m3_26853 = num(c.fn->held_()[2]); const Value z_26848 = c.fn->held_()[3]; const Value L5_26846 = c.fn->held_()[4]; const Value zr_26842 = c.fn->held_()[5]; const Value r4_26865 = c.fn->held_()[6]; return Value(f2948(c[0], x_26870, y_26871, m3_26853, z_26848, L5_26846, zr_26842, r4_26865)); }
// function 96989
Value w2962(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26903 = num(c.fn->held_()[0]); const double b_26904 = num(c.fn->held_()[1]);  Value u_26920 = c[0]; 
return ({ const Value t47451[] = {Value(a2_26903), Value(b_26904), u_26920}; call(G.mix3_265, undefined, t47451, uint32_t(3)); });
}
// function 109475
Value w3269(const Call& c) { (void)c;     Value b_29525 = c[0]; 
return ({ const Value t53026 = get(b_29525, NM(137), SITE(33172)); !truthy(t53026) ? t53026 : Value(less(get(b_29525, NM(85), SITE(33173)), Value(1450.0), 1)); });
}
// fly2 114949
Value w3367(const Call& c) { Globals& G = *now_; (void)c;     Value world_30472 = c[0]; Value who3_30473 = c[1]; Value X_30474 = c[2]; Value v_30475 = c[3]; Value t_30476 = c[4]; const Value t55124 = c[5]; needObject(t55124); Value t55125 = get(t55124, NM(3), SITE(34279)); if (t55125.undef()) t55125 = Value(90.0); Value most2_30477 = t55125; Value t55126 = get(t55124, NM(551), SITE(34280)); if (t55126.undef()) t55126 = Value(function(w3368, "much2", 0, {}, 2)); Value much2_30478 = t55126; Value t55127 = get(t55124, NM(158), SITE(34281)); if (t55127.undef()) t55127 = Value(40.0); Value back6_30479 = t55127; Value r4_30480 = get(t55124, NM(61), SITE(34282)); 
Value all6_30481 = ({ const Value t55128 = G.flights_3575; ({ const Value t55129[] = {world_30472}; invoke(t55128, NM(75), SITE(34283), t55129, uint32_t(1)); }); });
if (!truthy(all6_30481)) {
(void)({ const Value t55130 = G.flights_3575; ({ const Value t55131[] = {world_30472, (all6_30481 = construct(global(NM(679), SITE(34284)), nullptr, uint32_t(0)))}; invoke(t55130, NM(76), SITE(34285), t55131, uint32_t(2)); }); });
}
if (less(get(all6_30481, NM(111), SITE(34286)), Value(60.0), 1)) {
{
for (Walk t55132(all6_30481); t55132.next();) { const Value t55133 = listOf(t55132.now()); Value k_30485 = element(t55133, 0.0); Value q2_30486 = element(t55133, 1.0);
if ((std::fabs((num(t_30476) - num(get(q2_30486, NM(174), SITE(34287))))) > 4.0)) {
(void)({ const Value t55134 = all6_30481; ({ const Value t55135[] = {k_30485}; invoke(t55134, NM(115), SITE(34288), t55135, uint32_t(1)); }); });
}
}
}
}
Value f3_30482 = ({ const Value t55136 = all6_30481; ({ const Value t55137[] = {who3_30473}; invoke(t55136, NM(75), SITE(34289), t55137, uint32_t(1)); }); });
double dt_30483 = (truthy(f3_30482) ? (num(t_30476) - num(get(f3_30482, NM(174), SITE(34290)))) : 0.0); double run9_30484 = (truthy(f3_30482) ? (num(X_30474) - num(get(f3_30482, NM(477), SITE(34291)))) : 0.0);
if ((((!truthy(f3_30482) || (dt_30483 < 0.0)) || (dt_30483 > 0.5)) || (std::fabs(run9_30484) > (40.0 + std::fabs(num(v_30475)))))) {
{
(void)({ const Value t55138 = all6_30481; ({ const Value t55139[] = {who3_30473, (f3_30482 = ({ const Value t55140[] = {X_30474, t_30476}; call(G.fresh_3576, undefined, t55140, uint32_t(2)); }))}; invoke(t55138, NM(76), SITE(34292), t55139, uint32_t(2)); }); });
return get(f3_30482, NM(117), SITE(34293));
}
}
if ((dt_30483 > 0.0)) {
{
if ((std::fabs(num(v_30475)) > 3.0)) {
{
double s2_30487 = ({ const double t55141 = Jsign(run9_30484); truthy(t55141) ? t55141 : 1.0; }); double n0_30488 = std::floor(({ double t55142 = (num(get(f3_30482, NM(477), SITE(34294))) * s2_30487); (t55142 / G.STEP8_3578); })); double n12_30489 = std::floor(({ double t55143 = (num(X_30474) * s2_30487); (t55143 / G.STEP8_3578); })); double first4_30490 = Jmax((n0_30488 + 1.0), (n12_30489 - num(most2_30477)));
{ double i_30491 = first4_30490;
for (; (i_30491 <= n12_30489); (i_30491 = (i_30491 + 1.0))) {
{
double at19_30492 = (({ double t55145 = i_30491; (t55145 * G.STEP8_3578); }) * s2_30487); double u_30493 = Jmin(1.0, Jmax(0.0, ({ double t55147 = (at19_30492 - num(get(f3_30482, NM(477), SITE(34295)))); (t55147 / ({ const double t55146 = run9_30484; truthy(t55146) ? t55146 : 1.0; })); }))); double id_30494 = ({ const Value t55148 = f3_30482; const double t55150 = num(get(t55148, NM(126), SITE(34296))); const double t55151 = (t55150 + 1.0); set(t55148, NM(126), Value(t55151), SITE(34297)); t55150; });
if (({ Value t55154 = ({ const Value t55152[] = {Value(id_30494), Value(1.0)}; call(r4_30480, undefined, t55152, uint32_t(2)); }); less(t55154, ({ const Value t55153[] = {Value(at19_30492)}; call(much2_30478, undefined, t55153, uint32_t(1)); }), 1); })) {
continue;
}
double a2_30495 = (0.04 + (0.32 * Jpow(num(({ const Value t55155[] = {Value(id_30494), Value(2.0)}; call(r4_30480, undefined, t55155, uint32_t(2)); })), 2.0))); double k_30496 = (std::fabs(num(v_30475)) * (0.45 + (0.55 * num(({ const Value t55156[] = {Value(id_30494), Value(3.0)}; call(r4_30480, undefined, t55156, uint32_t(2)); })))));
(void)({ const Value t55157 = get(f3_30482, NM(117), SITE(34298)); ({ const Value t55158[] = {made(SHAPE(540), {Value(at19_30492), add(get(f3_30482, NM(174), SITE(34299)), Value((u_30493 * dt_30483))), Value(((s2_30487 * k_30496) * (1.0 - std::cos(a2_30495)))), Value((k_30496 * std::sin(a2_30495))), ({ const Value t55159[] = {Value(id_30494), Value(4.0)}; call(r4_30480, undefined, t55159, uint32_t(2)); }), Value(id_30494)})}; invoke(t55157, NM(2), SITE(34300), t55158, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t55160 = X_30474; set(f3_30482, NM(477), t55160, SITE(34301)); t55160; });
(void)({ const Value t55161 = t_30476; set(f3_30482, NM(174), t55161, SITE(34302)); t55161; });
(void)({ Value t55165 = f3_30482; ({ const Value t55164 = ({ const Value t55162 = get(f3_30482, NM(117), SITE(34303)); ({ const Value t55163[] = {Value(function(w3369, "", 1, {t_30476, X_30474, back6_30479}, 2))}; invoke(t55162, NM(70), SITE(34304), t55163, uint32_t(1)); }); }); set(t55165, NM(117), t55164, SITE(34305)); t55164; }); });
if (less(lengthOf(get(f3_30482, NM(117), SITE(34306)), SITE(34307)), most2_30477, 1)) {
(void)({ const Value t55166 = get(f3_30482, NM(117), SITE(34308)); ({ const Value t55167[] = {Value(0.0), Value((num(lengthOf(get(f3_30482, NM(117), SITE(34309)), SITE(34310))) - num(most2_30477)))}; invoke(t55166, NM(526), SITE(34311), t55167, uint32_t(2)); }); });
}
}
}
return get(f3_30482, NM(117), SITE(34312));
}
// function 117369
Value w3484(const Call& c) { (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; const Value v_31246 = c.fn->held_()[2]; const Value st6_31140 = c.fn->held_()[3]; const Value G22_31247 = c.fn->held_()[4]; const Value busy3_31145 = c.fn->held_()[5]; const Value k_31248 = c.fn->held_()[6];   
return ({ double t56896 = (less(v_31246, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31140, NM(1736), SITE(35515))) ? 1.0 : 0.0))); f3489(K2_31138, Q6_31139, t56896, v_31246, G22_31247, ((num(get(st6_31140, NM(1739), SITE(35516))) * num(busy3_31145)) * 0.8), k_31248); });
}
// function 117370
Value w3485(const Call& c) { (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; Box* e_31249 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_31145 = c.fn->held_()[3];   
return ({ double t56897 = (40.0 + (num(e_31249->v) * 0.7)); double t56898 = (3.0 + (num(e_31249->v) * 0.35)); double t56899 = (0.7 * num(busy3_31145)); Value t56900 = add(Value(10.0), e_31249->v); f3448(K2_31138, Q6_31139, t56897, t56898, 34.0, t56899, num(t56900), made(SHAPE(561), {Value(true), Value(0.4), Value(0.0), Value(function(w3486, "look", 1, {}, 2))})); });
}
// drill 117522
Value f3514(Value K2_31360, Value Q6_31361, Value U2_31362, Value X_31363, Value i_31364) { Globals& G = *now_; 
if (truthy(get(K2_31360, NM(1720), SITE(35655)))) {
return ({ const Value t57155[] = {K2_31360, Q6_31361, TX(2328), G.drill_7805, X_31363, Value(55.0), i_31364, Value(24.0), Value(9.0)}; call(G.still6_3714, undefined, t57155, uint32_t(9)); });
}
double z_31365 = 55.0; const Value t57157 = listOf(({ const Value t57156[] = {K2_31360, Q6_31361, U2_31362, X_31363, Value(z_31365)}; call(G.spot3_3715, undefined, t57156, uint32_t(5)); })); Value P15_31366 = element(t57157, 0.0); Value m3_31367 = element(t57157, 1.0); Value t_31368 = element(t57157, 2.0); const Value t57158 = K2_31360; needObject(t57158); Value c2_31369 = get(t57158, NM(186), SITE(35656)); Value time_31370 = get(t57158, NM(502), SITE(35657));
(void)({ const Value t57159 = P15_31366; ({ const Value t57160[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t57161[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_31368, undefined, t57161, uint32_t(1)); })}; invoke(t57159, NM(747), SITE(35658), t57160, uint32_t(2)); }); });
(void)({ const Value t57162 = P15_31366; ({ const Value t57163[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t57162, NM(210), SITE(35659), t57163, uint32_t(1)); }); });
(void)({ const Value t57164 = P15_31366; ({ const Value t57165[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t57166[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31368, undefined, t57166, uint32_t(1)); }), Value(true)}; invoke(t57164, NM(476), SITE(35660), t57165, uint32_t(6)); }); });
for (Walk t57167(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t57167.next();) { Value x_31374 = t57167.now();
(void)({ const Value t57168 = P15_31366; ({ const Value t57169[] = {x_31374, Value(0.42), Value(0.4), ({ const Value t57170[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31368, undefined, t57170, uint32_t(1)); }), Value(true)}; invoke(t57168, NM(349), SITE(35661), t57169, uint32_t(5)); }); });
}
(void)({ const Value t57171 = P15_31366; ({ const Value t57172[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t57173[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31368, undefined, t57173, uint32_t(1)); }), Value(true)}; invoke(t57171, NM(476), SITE(35662), t57172, uint32_t(6)); }); });
(void)({ const Value t57174 = P15_31366; ({ const Value t57175[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t57176 = K2_31360; ({ const Value t57177[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57176, NM(555), SITE(35663), t57177, uint32_t(2)); }); }), Value(true)}; invoke(t57174, NM(476), SITE(35664), t57175, uint32_t(6)); }); });
(void)({ const Value t57178 = P15_31366; ({ const Value t57179[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t57180[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31368, undefined, t57180, uint32_t(1)); }), Value(true)}; invoke(t57178, NM(476), SITE(35665), t57179, uint32_t(6)); }); });
double u_31371 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_31370) * 0.5)), i_31364))))); double tip2_31372 = (1.7 + (0.5 * u_31371)); double y_31373 = 2.3;
(void)({ const Value t57181 = P15_31366; ({ const Value t57182[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_31373)})})}), ({ const Value t57183[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31368, undefined, t57183, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_31367))))}; invoke(t57181, NM(210), SITE(35666), t57182, uint32_t(3)); }); });
(void)({ const Value t57184 = P15_31366; ({ const Value t57185[] = {Value((-1.6)), Value((y_31373 - 0.16)), Value(1.9), Value(0.34), ({ const Value t57186[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_31368, undefined, t57186, uint32_t(1)); }), Value(true)}; invoke(t57184, NM(476), SITE(35667), t57185, uint32_t(6)); }); });
(void)({ const Value t57187 = P15_31366; ({ const Value t57188[] = {listed({listed({listed({Value(0.2), Value(y_31373)}), listed({Value(tip2_31372), Value(y_31373)})})}), ({ const Value t57189[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_31368, undefined, t57189, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_31367))))}; invoke(t57187, NM(210), SITE(35668), t57188, uint32_t(3)); }); });
(void)({ const double t57190 = 1.0; set(c2_31369, NM(290), Value(t57190), SITE(35669)); t57190; });
{ double e_31375 = 0.0;
for (; (e_31375 < 5.0); (e_31375 = (e_31375 + 1.0))) {
{
double a2_31376 = Jmod(({ double t57192 = (e_31375 / 5.0); (t57192 + (num(time_31370) * 2.0)); }), 1.0);
(void)({ const Value t57193 = P15_31366; ({ const Value t57194[] = {listed({listed({listed({Value((0.3 + (a2_31376 * (tip2_31372 - 0.3)))), Value((y_31373 - 0.1))}), listed({Value((0.4 + (a2_31376 * (tip2_31372 - 0.3)))), Value((y_31373 + 0.1))})})}), ({ const Value t57195[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_31368, undefined, t57195, uint32_t(1)); }), Value(1.0)}; invoke(t57193, NM(210), SITE(35670), t57194, uint32_t(3)); }); });
}
} }
(void)({ const Value t57196[] = {K2_31360, P15_31366, Value((tip2_31372 + 0.3)), Value((y_31373 - 0.6)), Value(1.5), m3_31367, i_31364, Value(6.0)}; call(G.dusty_3716, undefined, t57196, uint32_t(8)); });
(void)f3513(K2_31360, P15_31366, tip2_31372, y_31373, m3_31367, i_31364, 9.0);
(void)({ double t57200 = (num(X_31363) - 5.4); f3442(K2_31360, Value(t57200), Value((z_31365 - 0.1)), ({ Obj* t57197 = object(4); copyInto(t57197, ({ const Value t57198 = get(G.LOOKS3_3712, NM(1742), SITE(35671)); ({ const Value t57199[] = {Value(((num(i_31364) * 13.0) + 5.0))}; invoke(t57198, NM(256), SITE(35672), t57199, uint32_t(1)); }); })); t57197->put(NM(361), TX(1385)); t57197->put(NM(370), Value(1.0)); t57197->put(NM(80), Value(double(i32(num(i_31364)) & i32(31.0)))); Value{t57197}; }), MISSING); });
return undefined;
}
Value w3514(const Call& c) { (void)c;  return Value(f3514(c[0], c[1], c[2], c[3], c[4])); }
// at19 118155
Value f3570(Value X_31800, double z_31801, Value c2_31790, Value PX_31791, Value PY_31792, Value world_31793) { 
return ({ const Value t58425 = c2_31790; ({ const Value t58426[] = {({ const Value t58427[] = {X_31800, Value(z_31801)}; call(PX_31791, undefined, t58427, uint32_t(2)); }), ({ const Value t58428[] = {add(({ const Value t58429 = world_31793; ({ const Value t58430[] = {X_31800}; invoke(t58429, NM(42), SITE(36406), t58430, uint32_t(1)); }); }), Value(((z_31801 > 28.0) ? 0.06 : 0.0))), Value(z_31801)}; call(PY_31792, undefined, t58428, uint32_t(2)); })}; invoke(t58425, NM(276), SITE(36407), t58426, uint32_t(2)); }); });
}
// PX 118387
Value w3598(const Call& c) { (void)c;     Value X_31975 = c[0]; 
return X_31975;
}
// paint 118387
Value w3603(const Call& c) { (void)c;     Value q2_31980 = c[0]; 
return q2_31980;
}
// at19 118579
Value f3624(double y02_32112, double wide4_32113, double a3_32114, Value col_32115, double streak2_32116, double v_32103, double u_32102, Box* R6_32105, Box* G22_32106, Box* B14_32107) { Globals& G = *now_; 
double q2_32117 = ((v_32103 - y02_32112) / wide4_32113);
double k_32118 = ((a3_32114 * std::exp(((-q2_32117) * q2_32117))) * (1.0 + (streak2_32116 * num(({ const Value t58962[] = {Value(77.0), Value(3.0), Value((q2_32117 * 3.1)), Value((u_32102 * 1.3))}; call(G.noise_269, undefined, t58962, uint32_t(4)); })))));
(void)(R6_32105->v = ({ Value t58963 = R6_32105->v; add(t58963, Value((num(element(col_32115, 0.0)) * k_32118))); }));
(void)(G22_32106->v = ({ Value t58964 = G22_32106->v; add(t58964, Value((num(element(col_32115, 1.0)) * k_32118))); }));
(void)(B14_32107->v = ({ Value t58965 = B14_32107->v; add(t58965, Value((num(element(col_32115, 2.0)) * k_32118))); }));
return undefined;
}
// flash2 118837
Value f3635(Value K2_32267) { Globals& G = *now_; 
const Value t59205 = K2_32267; needObject(t59205); Value w_32268 = get(t59205, NM(500), SITE(36944)); Value time_32269 = get(t59205, NM(502), SITE(36945)); Value s2_32270 = get(t59205, NM(103), SITE(36946)); Value c2_32271 = get(t59205, NM(186), SITE(36947)); Value L5_32272 = get(t59205, NM(207), SITE(36948)); Value f3_32273 = get(t59205, NM(116), SITE(36949)); Value dz_32274 = get(t59205, NM(587), SITE(36950)); Value e_32275 = f3615(get(w_32268, NM(492), SITE(36951)), TX(2353), time_32269);
if (!truthy(e_32275)) {
return undefined;
}
Value m3_32276 = ({ const Value t59206 = G.kept10_3743; ({ const Value t59207[] = {w_32268}; invoke(t59206, NM(75), SITE(36952), t59207, uint32_t(1)); }); });
if (!truthy(m3_32276)) {
(void)({ const Value t59208 = G.kept10_3743; ({ const Value t59209[] = {w_32268, (m3_32276 = Value(object()))}; invoke(t59208, NM(76), SITE(36953), t59209, uint32_t(2)); }); });
}
if (({ Value t59213 = ({ Value t59211; t59211 = ({ const Value t59212 = get(m3_32276, NM(399), SITE(36954)); if (t59212.none()) goto L59210; get(t59212, NM(126), SITE(36955)); }); L59210: t59211; }); !equal(t59213, get(e_32275, NM(126), SITE(36956))); })) {
(void)({ Value t59217 = m3_32276; ({ const Value t59216 = made(SHAPE(587), {get(e_32275, NM(126), SITE(36957)), add(s2_32270, Value(((num(({ const Value t59214 = e_32275; ({ const Value t59215[] = {Value(4.0)}; invoke(t59214, NM(61), SITE(36958), t59215, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t59217, NM(399), t59216, SITE(36959)); t59216; }); });
}
Value X_32277 = get(get(m3_32276, NM(399), SITE(36960)), NM(477), SITE(36961)); double z_32278 = 3300.0; Value x_32279 = ({ const Value t59218 = K2_32267; ({ const Value t59219[] = {X_32277, Value(z_32278)}; invoke(t59218, NM(592), SITE(36962), t59219, uint32_t(2)); }); }); Value y_32280 = ({ const Value t59220 = K2_32267; ({ const Value t59221[] = {({ const Value t59222 = get(K2_32267, NM(104), SITE(36963)); ({ const Value t59223[] = {X_32277, Value(z_32278)}; invoke(t59222, NM(81), SITE(36964), t59223, uint32_t(2)); }); }), Value(z_32278)}; invoke(t59220, NM(593), SITE(36965), t59221, uint32_t(2)); }); }); double k_32281 = (num(f3_32273) / num(add(Value(z_32278), dz_32274))); Value t_32282 = get(e_32275, NM(174), SITE(36966));
if ((std::fabs((num(X_32277) - num(s2_32270))) > 5000.0)) {
return undefined;
}
if (less(t_32282, Value(0.5), 0)) {
{
double a2_32286 = (less(t_32282, Value(0.06), 0) ? (num(t_32282) / 0.06) : std::exp(((-(num(t_32282) - 0.06)) * 8.0)));
(void)({ const Value t59224[] = {c2_32271, x_32279, Value((num(y_32280) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_32286)}; call(G.lamp6_3745, undefined, t59224, uint32_t(6)); });
(void)({ const Value t59225[] = {c2_32271, x_32279, Value((num(y_32280) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32286)}; call(G.dot2_3746, undefined, t59225, uint32_t(6)); });
}
}
Value col_32283 = ({ const Value t59226[] = {({ const Value t59227 = L5_32272; ({ const Value t59228[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t59227, NM(193), SITE(36967), t59228, uint32_t(1)); }); }), get(L5_32272, NM(104), SITE(36968)), Value(0.1)}; call(G.mixc3_2555, undefined, t59226, uint32_t(3)); }); double V5_32284 = (34.0 + (16.0 * num(({ const Value t59229 = e_32275; ({ const Value t59230[] = {Value(5.0)}; invoke(t59229, NM(61), SITE(36969), t59230, uint32_t(1)); }); })))); double g_32285 = 1.62;
{ Box* i_32287 = box(Value(0.0));
for (bool t59231 = false;; t59231 = true) { if (t59231) { i_32287 = box(i_32287->v); (i_32287->v = Value((num(i_32287->v) + 1.0)));
 } if (!less(i_32287->v, Value(60.0), 0)) break;
{
double v_32289 = (V5_32284 * (0.35 + (0.65 * num(f3636(1.0, w_32268, e_32275, i_32287))))); double a2_32290 = (0.72 + (0.24 * (num(f3636(2.0, w_32268, e_32275, i_32287)) - 0.5))); double d_32291 = (truthy(double(i32(num(i_32287->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_32292 = ({ double t59232 = ((v_32289 * std::sin(a2_32290)) * num(t_32282)); (t59232 - (((g_32285 / 2.0) * num(t_32282)) * num(t_32282))); });
if ((h4_32292 < 0.0)) {
continue;
}
double o_32293 = ({ double t59233 = (((v_32289 * std::cos(a2_32290)) * num(t_32282)) * d_32291); (t59233 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3636(3.0, w_32268, e_32275, i_32287)), 2.0)))))); });
(void)({ const Value t59235 = ({ const Value t59234[] = {col_32283, Value((0.5 * (1.0 - ((0.5 * num(t_32282)) / 60.0))))}; call(G.css2_2554, undefined, t59234, uint32_t(2)); }); set(c2_32271, NM(27), t59235, SITE(36970)); t59235; });
double q2_32294 = (1.1 + (num(t_32282) * 0.03));
(void)({ const Value t59236 = c2_32271; ({ const Value t59237[] = {Value((num(add(x_32279, Value((o_32293 * k_32281)))) - (q2_32294 / 2.0))), Value(((num(y_32280) - (h4_32292 * k_32281)) - (q2_32294 / 2.0))), Value(q2_32294), Value(q2_32294)}; invoke(t59236, NM(46), SITE(36971), t59237, uint32_t(4)); }); });
}
} }
return undefined;
}
// leg3 122917
Value f3811(double a2_33668, double b_33669, Value col_33670, double q2_33671, double lw_33664, Value P15_33659) { if (missing(q2_33671)) q2_33671 = lw_33664; 
Value l_33672 = listed({Value(array()), Value(array())});
{ double h4_33673 = a2_33668;
for (; (h4_33673 <= b_33669); (void)(h4_33673 = (h4_33673 + ((b_33669 - a2_33668) / 8.0)))) {
{
(void)({ const Value t62195 = element(l_33672, 0.0); ({ const Value t62196[] = {listed({Value((-num(f3810(h4_33673)))), Value(h4_33673)})}; invoke(t62195, NM(2), SITE(38759), t62196, uint32_t(1)); }); });
(void)({ const Value t62197 = element(l_33672, 1.0); ({ const Value t62198[] = {listed({f3810(h4_33673), Value(h4_33673)})}; invoke(t62197, NM(2), SITE(38760), t62198, uint32_t(1)); }); });
}
} }
(void)({ const Value t62199 = P15_33659; ({ const Value t62200[] = {l_33672, col_33670, Value(q2_33671)}; invoke(t62199, NM(210), SITE(38761), t62200, uint32_t(3)); }); });
return undefined;
}
// function 123152
Value w3830(const Call& c) { (void)c;     Value v_33844 = c[0]; 
return Value((num(v_33844) * 0.86));
}
// back6 123448
double f3873(double Zf_34017) { 
return Zf_34017;
}
Value w3873(const Call& c) { (void)c; const double Zf_34017 = num(c.fn->held_()[0]); return Value(f3873(Zf_34017)); }
// A3 129408
Value f4085(Value f3_35811, Value o_35812, double y_35813, Value R6_35767, Value H7_35776, Value out10_35771) { 
Value z_35814 = ({ const Value t67299[] = {f3_35811, o_35812, Value(0.0)}; call(R6_35767, undefined, t67299, uint32_t(3)); });
return listed({element(z_35814, 0.0), Value(((num(H7_35776) - num(get(out10_35771, NM(8), SITE(41229)))) + y_35813)), element(z_35814, 2.0)});
}
// lines2 129974
Value f4198(Value land2_36383, Value b_36384) { Globals& G = *now_; 
Value M7_36385 = ({ const Value t68329 = land2_36383; Value t68328 = get(t68329, NM(1802), SITE(42166)); if (!truthy(t68328)) { t68328 = construct(global(NM(679), SITE(42168)), nullptr, uint32_t(0)); set(t68329, NM(1802), t68328, SITE(42167)); } t68328; }); double key7_36386 = Jround(num(get(b_36384, NM(103), SITE(42169))));
Value l_36387 = ({ const Value t68330 = M7_36385; ({ const Value t68331[] = {Value(key7_36386)}; invoke(t68330, NM(75), SITE(42170), t68331, uint32_t(1)); }); });
if (truthy(l_36387)) {
return l_36387;
}
if (less(get(M7_36385, NM(111), SITE(42171)), Value(60.0), 1)) {
(void)({ const Value t68332 = M7_36385; invoke(t68332, NM(530), SITE(42172), nullptr, uint32_t(0)); });
}
(void)(l_36387 = Value(array()));
double a2_36388 = ({ Value t68333 = get(b_36384, NM(103), SITE(42173)); (num(t68333) - G.REACH4_4222); }); double n3_36389 = std::ceil((({ double t68335 = ({ Value t68334 = get(b_36384, NM(101), SITE(42174)); (num(t68334) - num(get(b_36384, NM(103), SITE(42175)))); }); (t68335 + (2.0 * G.REACH4_4222)); }) / 2.0)); Value sum5_36390 = ({ const Value t68336[] = {Value((n3_36389 + 1.0))}; construct(global(NM(205), SITE(42176)), t68336, uint32_t(1)); }); Value top3_36391 = ({ const Value t68337[] = {Value((n3_36389 + 1.0))}; construct(global(NM(205), SITE(42177)), t68337, uint32_t(1)); });
for (Walk t68338(listed({Value((-1.0)), Value(1.0)})); t68338.next();) { Value side8_36393 = t68338.now();
for (Walk t68339(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t68339.next();) { Value e_36394 = t68339.now();
{
Value z_36395 = add(Value((less(side8_36393, Value(0.0), 0) ? 36.0 : 49.0)), e_36394);
Value was_36396 = ({ const Value t68340 = land2_36383; ({ const Value t68341[] = {Value(a2_36388), z_36395, side8_36393}; invoke(t68340, NM(599), SITE(42178), t68341, uint32_t(3)); }); });
{ double i_36397 = 1.0;
for (; (i_36397 <= n3_36389); (i_36397 = (i_36397 + 1.0))) {
{
Value v_36398 = ({ const Value t68343 = land2_36383; ({ const Value t68344[] = {Value((a2_36388 + (i_36397 * 2.0))), z_36395, side8_36393}; invoke(t68343, NM(599), SITE(42179), t68344, uint32_t(3)); }); }); double q2_36399 = ({ double t68345 = (std::fabs((num(v_36398) - num(was_36396))) / 2.0); (t68345 * (less(e_36394, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t68346 = sum5_36390; const Value t68347 = Value(i_36397); const Value t68348 = element(t68346, t68347); const Value t68349 = add(t68348, Value((q2_36399 / 12.0))); put(t68346, t68347, t68349); t68349; });
(void)({ double t68351 = i_36397; ({ const double t68350 = Jmax(num(element(top3_36391, i_36397)), q2_36399); put(top3_36391, Value(t68351), Value(t68350)); t68350; }); });
(void)(was_36396 = v_36398);
}
} }
}
}
}
double way4_36392 = 0.0;
{ double i_36400 = 1.0;
for (; (i_36400 <= n3_36389); (i_36400 = (i_36400 + 1.0))) {
{
double q2_36401 = ({ Value t68353 = element(sum5_36390, i_36400); Jmax(num(t68353), (0.55 * num(element(top3_36391, i_36400)))); });
if ((q2_36401 < 0.05)) {
{
(void)(way4_36392 = 0.0);
continue;
}
}
(void)(way4_36392 = (way4_36392 + (2.0 * Jhypot(1.0, Jmin(q2_36401, 2.2)))));
if (({ double t68354 = way4_36392; (t68354 >= ((q2_36401 < 0.3) ? 6.5 : G.LONG5_4223)); })) {
{
(void)({ const Value t68355 = l_36387; ({ const Value t68356[] = {Value(((a2_36388 + (i_36400 * 2.0)) - 1.0))}; invoke(t68355, NM(2), SITE(42180), t68356, uint32_t(1)); }); });
(void)(way4_36392 = 0.0);
}
}
}
} }
(void)({ const Value t68357 = M7_36385; ({ const Value t68358[] = {Value(key7_36386), l_36387}; invoke(t68357, NM(76), SITE(42181), t68358, uint32_t(2)); }); });
return l_36387;
}
// function 130288
Value w4252(const Call& c) { (void)c;   const double X_36874 = num(c.fn->held_()[0]);  Value q3_36886 = c[0]; 
return Value(((X_36874 > (num(get(q3_36886, NM(103), SITE(42691))) - 10.0)) && less(Value(X_36874), add(get(q3_36886, NM(101), SITE(42692)), Value(10.0)), 0)));
}
// function 132017
Value w4393(const Call& c) { Globals& G = *now_; (void)c;     Value q2_37954 = c[0]; 
return ({ const Value t71286[] = {q2_37954}; call(G.niche_1019, undefined, t71286, uint32_t(1)); });
}
// function 132125
Value w4404(const Call& c) { (void)c;     Value u_38066 = c[0]; 
return u_38066;
}
// flat12 134877
Value f4507(Value p_38804, Value f3_38805, double S03_38740, Value S110_38741, double step5_38745, Value P15_38738, Value at19_38739, Value V5_38744) { Globals& G = *now_; 
Value a2_38806 = Value(1000000000000.0); Value b_38807 = Value((-1000000000000.0));
for (Walk t72201(p_38804); t72201.next();) { Value q2_38811 = t72201.now();
{
(void)(a2_38806 = ({ const Value t72202[] = {a2_38806, element(q2_38811, 0.0)}; call(G.min10_4405, undefined, t72202, uint32_t(2)); }));
(void)(b_38807 = ({ const Value t72203[] = {b_38807, element(q2_38811, 0.0)}; call(G.max10_4406, undefined, t72203, uint32_t(2)); }));
}
}
(void)(a2_38806 = ({ const Value t72204[] = {a2_38806, Value(S03_38740)}; call(G.max10_4406, undefined, t72204, uint32_t(2)); }));
(void)(b_38807 = ({ const Value t72205[] = {b_38807, S110_38741}; call(G.min10_4405, undefined, t72205, uint32_t(2)); }));
if ((({ Value t72206 = b_38807; (num(t72206) - num(a2_38806)); }) < 0.02)) {
return undefined;
}
Value S44_38808 = listed({a2_38806, b_38807});
for (Walk t72207(p_38804); t72207.next();) { Value q2_38812 = t72207.now();
if ((({ Value t72208 = element(q2_38812, 0.0); less(t72208, a2_38806, 1); }) && ({ Value t72209 = element(q2_38812, 0.0); less(t72209, b_38807, 0); }))) {
(void)({ const Value t72210 = S44_38808; ({ const Value t72211[] = {element(q2_38812, 0.0)}; invoke(t72210, NM(2), SITE(44285), t72211, uint32_t(1)); }); });
}
}
{ double s2_38813 = (num(({ const Value t72213[] = {Value((num(a2_38806) / step5_38745))}; call(G.ceil_4408, undefined, t72213, uint32_t(1)); })) * step5_38745);
for (; ({ double t72214 = s2_38813; less(Value(t72214), b_38807, 0); }); (void)(s2_38813 = (s2_38813 + step5_38745))) {
if (({ double t72215 = s2_38813; less(Value(t72215), a2_38806, 1); })) {
(void)({ const Value t72216 = S44_38808; ({ const Value t72217[] = {Value(s2_38813)}; invoke(t72216, NM(2), SITE(44286), t72217, uint32_t(1)); }); });
}
} }
(void)({ const Value t72218 = S44_38808; ({ const Value t72219[] = {Value(function(w4508, "", 2, {}, 2))}; invoke(t72218, NM(78), SITE(44287), t72219, uint32_t(1)); }); });
Value c2_38810 = f4497(f3_38805, undefined);
{ double i_38825 = 1.0;
for (; ({ double t72221 = i_38825; less(Value(t72221), lengthOf(S44_38808, SITE(44288)), 0); }); (i_38825 = (i_38825 + 1.0))) {
{
Value s2_38826 = element(S44_38808, (i_38825 - 1.0)); Value e_38827 = element(S44_38808, i_38825);
if (((num(e_38827) - num(s2_38826)) < 0.001)) {
continue;
}
Value g_38828 = ({ const Value t72222[] = {Value(0.0005), Value(((num(e_38827) - num(s2_38826)) / 4.0))}; call(G.min10_4405, undefined, t72222, uint32_t(2)); }); Value q2_38829 = f4509(add(s2_38826, g_38828), p_38804); Value r4_38830 = f4509(Value((num(e_38827) - num(g_38828))), p_38804);
if ((!truthy(q2_38829) || !truthy(r4_38830))) {
continue;
}
Value l0_38831 = f4495(s2_38826, element(q2_38829, 0.0), P15_38738, S03_38740, step5_38745, at19_38739); Value l1_38832 = f4495(s2_38826, element(q2_38829, 1.0), P15_38738, S03_38740, step5_38745, at19_38739); Value r0_38833 = f4495(e_38827, element(r4_38830, 0.0), P15_38738, S03_38740, step5_38745, at19_38739); Value r12_38834 = f4495(e_38827, element(r4_38830, 1.0), P15_38738, S03_38740, step5_38745, at19_38739);
for (Walk t72223(listed({l1_38832, l0_38831, r0_38833, l1_38832, r0_38833, r12_38834})); t72223.next();) { Value v_38835 = t72223.now();
(void)f4496(v_38835, 0.0, 0.0, 0.0, c2_38810, V5_38744);
}
}
} }
return undefined;
}
// ring7 137700
Value w4638(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39675 = c.fn->held_()[0]; Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_39682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_39683 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_39657 = c.fn->held_()[5]; Box* at19_39681 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_39779 = c[0]; Value y02_39780 = c[1]; Value y12_39781 = c[2]; Value c2_39782 = c[3]; 
double N8_39783 = 12.0; double x_39784 = (num(({ Value t74109 = get(s2_39675, NM(321), SITE(45814)); add(t74109, get(s2_39675, NM(322), SITE(45815))); })) / 2.0); Value z_39785 = add(B14_39687->v, Value((num(D11_39688->v) / 2.0)));
{ double e_39786 = 0.0;
for (; (e_39786 < N8_39783); (e_39786 = (e_39786 + 1.0))) {
{
double a2_39787 = ((e_39786 / N8_39783) * 6.2832); double b_39788 = (((e_39786 + 1.0) / N8_39783) * 6.2832); Value n3_39790 = f4651(Value(std::sin(((a2_39787 + b_39788) / 2.0))), 0.0, (-std::cos(((a2_39787 + b_39788) / 2.0))), ex_39682, eb_39683);
(void)({ Value t74111 = listed({f4639(a2_39787, y02_39780, x_39784, w_39779, z_39785), f4639(b_39788, y02_39780, x_39784, w_39779, z_39785), f4639(b_39788, y12_39781, x_39784, w_39779, z_39785), f4639(a2_39787, y12_39781, x_39784, w_39779, z_39785)}); f4654(t74111, G.PLAIN6_4526, c2_39782, n3_39790, undefined, undefined, V5_39657, at19_39681); });
}
} }
return undefined;
}
// function 137825
Value w4665(const Call& c) { (void)c;     Value v_39939 = c[0]; 
return element(v_39939, 2.0);
}
// at 138273
Value w4735(const Call& c) { (void)c;   const double y02_40334 = num(c.fn->held_()[0]); const Value X_40286 = c.fn->held_()[1]; const Value ex_40292 = c.fn->held_()[2]; const Value eb_40293 = c.fn->held_()[3]; const Value Z7_40287 = c.fn->held_()[4];  Value x_40335 = c[0]; Value y_40336 = c[1]; Value b_40337 = c[2]; 
Value q3_40338 = f4732(x_40335, b_40337, X_40286, ex_40292, eb_40293, Z7_40287);
return listed({element(q3_40338, 0.0), add(Value(y02_40334), y_40336), element(q3_40338, 1.0)});
}
// plate6 138591
Value f4778(double i_40602, double n3_40603, Value wide4_40604, Value x_40574, double X_40575, double s2_40580, Value Y_40576) { 
(void)({ const Value t75214 = TX(2633); set(x_40574, NM(27), t75214, SITE(46767)); t75214; });
(void)({ const Value t75215 = x_40574; invoke(t75215, NM(119), SITE(46768), nullptr, uint32_t(0)); });
(void)({ const Value t75216 = x_40574; ({ const Value t75217[] = {Value(((X_40575 - num(wide4_40604)) - 13.0)), Value((num(f4776(Value(i_40602), Y_40576, s2_40580)) - 10.0)), add(wide4_40604, Value(11.0)), Value(((s2_40580 * (n3_40603 - 1.0)) + 20.0)), Value(5.0)}; invoke(t75216, NM(1626), SITE(46769), t75217, uint32_t(5)); }); });
(void)({ const Value t75218 = x_40574; invoke(t75218, NM(204), SITE(46770), nullptr, uint32_t(0)); });
return undefined;
}
// gap2 138614
Value f4779(Value x_40608, Value X_40609, double Y_40610, Value W9_40611, Value pos_40612) { Globals& G = *now_; 
double a2_40614 = f4780(Value(0.0), X_40609, W9_40611); double b_40615 = f4780(Value(G.WIDE10_4545), X_40609, W9_40611); double p_40616 = f4780(pos_40612, X_40609, W9_40611); bool in__40617 = (less(pos_40612, Value((-G.EARLY_4546)), 3) && less(pos_40612, Value(G.WIDE10_4545), 0)); Value c2_40618 = (in__40617 ? TX(2622) : (less(pos_40612, Value(G.WIDE10_4545), 3) ? get(G.C_30, NM(24), SITE(46771)) : get(G.C_30, NM(39), SITE(46772))));
(void)({ const Value t75219 = TX(2634); set(x_40608, NM(27), t75219, SITE(46773)); t75219; });
(void)({ const Value t75220 = x_40608; invoke(t75220, NM(119), SITE(46774), nullptr, uint32_t(0)); });
(void)({ const Value t75221 = x_40608; ({ const Value t75222[] = {Value(((num(X_40609) - num(W9_40611)) - 8.0)), Value((Y_40610 - 25.0)), add(W9_40611, Value(16.0)), Value(41.0), Value(6.0)}; invoke(t75221, NM(1626), SITE(46775), t75222, uint32_t(5)); }); });
(void)({ const Value t75223 = x_40608; invoke(t75223, NM(204), SITE(46776), nullptr, uint32_t(0)); });
(void)({ const Value t75224 = TX(2620); set(x_40608, NM(27), t75224, SITE(46777)); t75224; });
(void)({ const Value t75225 = x_40608; ({ const Value t75226[] = {Value((num(X_40609) - num(W9_40611))), Value(Y_40610), W9_40611, Value(3.0)}; invoke(t75225, NM(46), SITE(46778), t75226, uint32_t(4)); }); });
(void)({ const Value t75227 = c2_40618; set(x_40608, NM(27), t75227, SITE(46779)); t75227; });
(void)({ const Value t75228 = x_40608; ({ const Value t75229[] = {Value((num(X_40609) - num(W9_40611))), Value(Y_40610), Value(Jmax(0.0, num(add(Value((p_40616 - num(X_40609))), W9_40611)))), Value(3.0)}; invoke(t75228, NM(46), SITE(46780), t75229, uint32_t(4)); }); });
(void)({ const Value t75230 = (in__40617 ? TX(2622) : TX(2635)); set(x_40608, NM(27), t75230, SITE(46781)); t75230; });
(void)({ const Value t75231 = x_40608; ({ const Value t75232[] = {Value(a2_40614), Value((Y_40610 - 4.0)), Value((b_40615 - a2_40614)), Value(11.0)}; invoke(t75231, NM(46), SITE(46782), t75232, uint32_t(4)); }); });
(void)({ const Value t75233 = x_40608; invoke(t75233, NM(119), SITE(46783), nullptr, uint32_t(0)); });
(void)({ const Value t75234 = x_40608; ({ const Value t75235[] = {Value((p_40616 + 5.0)), Value((Y_40610 + 1.5))}; invoke(t75234, NM(326), SITE(46784), t75235, uint32_t(2)); }); });
(void)({ const Value t75236 = x_40608; ({ const Value t75237[] = {Value((p_40616 - 6.0)), Value((Y_40610 - 5.0))}; invoke(t75236, NM(276), SITE(46785), t75237, uint32_t(2)); }); });
(void)({ const Value t75238 = x_40608; ({ const Value t75239[] = {Value((p_40616 - 6.0)), Value((Y_40610 + 8.0))}; invoke(t75238, NM(276), SITE(46786), t75239, uint32_t(2)); }); });
(void)({ const Value t75240 = x_40608; invoke(t75240, NM(277), SITE(46787), nullptr, uint32_t(0)); });
(void)({ const Value t75241 = TX(200); set(x_40608, NM(27), t75241, SITE(46788)); t75241; });
(void)({ const Value t75242 = x_40608; invoke(t75242, NM(204), SITE(46789), nullptr, uint32_t(0)); });
(void)({ const Value t75243 = TX(2636); set(x_40608, NM(289), t75243, SITE(46790)); t75243; });
(void)({ const double t75244 = 1.0; set(x_40608, NM(290), Value(t75244), SITE(46791)); t75244; });
(void)({ const Value t75245 = x_40608; invoke(t75245, NM(291), SITE(46792), nullptr, uint32_t(0)); });
(void)({ const Value t75247 = ({ const Value t75246[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t75246, uint32_t(2)); }); set(x_40608, NM(26), t75247, SITE(46793)); t75247; });
(void)({ const Value t75248 = c2_40618; set(x_40608, NM(27), t75248, SITE(46794)); t75248; });
(void)({ const Value t75249 = x_40608; ({ const Value t75250[] = {(in__40617 ? TX(2637) : (less(pos_40612, Value(0.0), 1) ? glue({({ const Value t75251 = G.U_21; ({ const Value t75252[] = {TX(2638), pos_40612, Value(1.0)}; invoke(t75251, NM(103), SITE(46795), t75252, uint32_t(3)); }); }), TX(2639)}) : glue({({ const Value t75253 = G.U_21; ({ const Value t75254[] = {TX(2638), Value((-num(pos_40612))), Value(1.0)}; invoke(t75253, NM(103), SITE(46796), t75254, uint32_t(3)); }); }), TX(2640)}))), Value((num(X_40609) - num(W9_40611))), Value((Y_40610 - 9.0))}; invoke(t75249, NM(33), SITE(46797), t75250, uint32_t(3)); }); });
return undefined;
}
// line10 140066
Value f4890(Value p_41330, Value X_41318, Value k_41322, Value b_41319, Value e_41317) { 
double d_41331 = 0.006; Value w_41332 = listed({Value((num(element(X_41318, 0.0)) * d_41331)), Value(0.0), Value((num(element(X_41318, 2.0)) * d_41331))});
for (Walk t76774(listed({listed({element(k_41322, 0.0), Value((-1.0))}), listed({element(k_41322, 0.0), Value(1.0)}), listed({p_41330, Value(1.0)}), listed({element(k_41322, 0.0), Value((-1.0))}), listed({p_41330, Value(1.0)}), listed({p_41330, Value((-1.0))})})); t76774.next();) { const Value t76775 = listOf(t76774.now()); Value o_41336 = element(t76775, 0.0); Value g_41337 = element(t76775, 1.0);
(void)f4888(f4891(o_41336, g_41337, w_41332), 0.012, 0.012, b_41319, e_41317);
}
return undefined;
}
// gates 140135
Value f4897(Value sc_41373, Value L5_41374, Value out10_41375) { Globals& G = *now_; 
Value w_41376 = get(sc_41373, NM(4), SITE(47774)); Value g_41377 = get(w_41376, NM(1932), SITE(47775)); Value a2_41378 = get(out10_41375, NM(103), SITE(47776)); Value b_41379 = add(a2_41378, get(out10_41375, NM(85), SITE(47777)));
if (((less(b_41379, Value(({ Value t76840 = get(g_41377, NM(103), SITE(47778)); (num(t76840) - G.SPAN5_4630); })), 0) || less(a2_41378, ({ Value t76841 = get(g_41377, NM(101), SITE(47779)); add(t76841, Value(G.SPAN5_4630)); }), 1)) || (less(a2_41378, ({ Value t76842 = get(g_41377, NM(103), SITE(47780)); add(t76842, Value(G.SPAN5_4630)); }), 1) && less(b_41379, Value(({ Value t76843 = get(g_41377, NM(101), SITE(47781)); (num(t76843) - G.SPAN5_4630); })), 0)))) {
return undefined;
}
Value cache2_41380 = construct(global(NM(679), SITE(47782)), nullptr, uint32_t(0)); bool moon3_41385 = equal(get(get(w_41376, NM(104), SITE(47783)), NM(80), SITE(47784)), TX(191));





if (f4901(get(g_41377, NM(103), SITE(47785)), a2_41378, b_41379)) {
{
Value q2_41465 = f4893(w_41376, g_41377, get(g_41377, NM(103), SITE(47786)));
(void)({ double t76844 = (num(get(g_41377, NM(103), SITE(47787))) - 0.15); Value t76845 = add(get(g_41377, NM(103), SITE(47788)), Value(0.15)); Value t76846 = add(get(q2_41465, NM(117), SITE(47789)), Value(0.1)); f4905(Value(t76844), t76845, t76846, Value((num(get(q2_41465, NM(61), SITE(47790))) - 0.1)), undefined, MISSING, sc_41373, L5_41374, out10_41375, cache2_41380); });
}
}
{ double n3_41466 = 0.0;
for (; ({ double t76848 = n3_41466; (t76848 < G.PLACES5_4646); }); (n3_41466 = (n3_41466 + 1.0))) {
{
double X_41467 = ({ double t76851 = ({ Value t76849 = get(g_41377, NM(103), SITE(47791)); (num(t76849) - G.FRONT3_4647); }); (t76851 - ({ Value t76850 = get(g_41377, NM(1494), SITE(47792)); (num(t76850) * double(i32(n3_41466) >> (u32(1.0) & 31))); })); }); double o_41468 = (truthy(double(i32(n3_41466) & i32(1.0))) ? (-G.LANE_288) : 0.0);
if (!f4901(Value(X_41467), a2_41378, b_41379)) {
continue;
}
(void)f4905(Value((X_41467 - 0.14)), Value(X_41467), Value((o_41468 - 1.15)), Value((o_41468 + 1.15)), undefined, MISSING, sc_41373, L5_41374, out10_41375, cache2_41380);
for (Walk t76852(listed({Value((-1.15)), Value(1.03)})); t76852.next();) { Value e_41469 = t76852.now();
(void)({ Value t76853 = add(Value(o_41468), e_41469); f4905(Value((X_41467 - 1.1)), Value((X_41467 - 0.14)), t76853, add(add(Value(o_41468), e_41469), Value(0.12)), undefined, MISSING, sc_41373, L5_41374, out10_41375, cache2_41380); });
}
}
} }
if (f4901(({ Value t76854 = get(g_41377, NM(103), SITE(47793)); add(t76854, Value(G.AHEAD2_4629)); }), a2_41378, b_41379)) {
{
Value X_41470 = ({ Value t76855 = get(g_41377, NM(103), SITE(47794)); add(t76855, Value(G.AHEAD2_4629)); }); Value q2_41471 = f4893(w_41376, g_41377, X_41470); Value m3_41472 = get(q2_41471, NM(58), SITE(47795));
(void)f4909(X_41470, q2_41471, L5_41374, sc_41373, cache2_41380, out10_41375);
(void)({ double t76856 = (num(X_41470) - 0.34); double t76857 = (num(X_41470) - 0.18); double t76858 = (num(m3_41472) - 1.62); Value t76859 = add(m3_41472, Value(1.62)); double t76860 = (G.LOW10_4638 - 0.16); double t76861 = (G.LOW10_4638 + 0.62); f4904(t76856, Value(t76857), t76858, t76859, t76860, t76861, G.DARK12_4632, Value(99.0), L5_41374, out10_41375, cache2_41380, sc_41373); });
for (Walk t76862(G.EYES2_4642); t76862.next();) { Value e_41473 = t76862.now();
{
(void)({ double t76863 = (num(X_41470) - 0.35); Value t76864 = add(m3_41472, e_41473); double t76865 = (G.LOW10_4638 + 0.23); double t76866 = (G.LAMP7_4640 + 0.035); f4907(t76863, t76864, t76865, t76866, listed({Value(70.0), Value(74.0), Value(78.0)}), L5_41374, out10_41375, cache2_41380, sc_41373); });
(void)({ double t76867 = (num(X_41470) - 0.36); Value t76868 = add(m3_41472, e_41473); double t76869 = (G.LOW10_4638 + 0.23); double t76870 = G.LAMP7_4640; f4907(t76867, t76868, t76869, t76870, G.OFF3_4637, L5_41374, out10_41375, cache2_41380, sc_41373); });
}
}
(void)f4910(X_41470, q2_41471, 5.0, listed({Value(0.06), Value(0.94)}), out10_41375, cache2_41380, sc_41373);
}
}
if (f4901(get(g_41377, NM(101), SITE(47796)), a2_41378, b_41379)) {
{
Value X_41474 = get(g_41377, NM(101), SITE(47797)); Value q2_41475 = f4893(w_41376, g_41377, X_41474); double n3_41476 = Jround((({ Value t76871 = get(q2_41475, NM(61), SITE(47798)); (num(t76871) - num(get(q2_41475, NM(117), SITE(47799)))); }) / 0.5)); double d_41477 = (({ Value t76872 = get(q2_41475, NM(61), SITE(47800)); (num(t76872) - num(get(q2_41475, NM(117), SITE(47801)))); }) / n3_41476);
{ double i_41480 = 0.0;
for (; (i_41480 < n3_41476); (i_41480 = (i_41480 + 1.0))) {
for (Walk t76874(listed({Value(0.0), Value(1.0)})); t76874.next();) { Value j_41481 = t76874.now();
(void)({ Value t76877 = add(X_41474, Value((num(j_41481) * 0.5))); Value t76878 = add(add(X_41474, Value((num(j_41481) * 0.5))), Value(0.5)); Value t76879 = ({ Value t76875 = get(q2_41475, NM(117), SITE(47802)); add(t76875, Value((i_41480 * d_41477))); }); Value t76880 = ({ Value t76876 = get(q2_41475, NM(117), SITE(47803)); add(t76876, Value(((i_41480 + 1.0) * d_41477))); }); f4905(t76877, t76878, t76879, t76880, (truthy(double(i32(num(add(Value(i_41480), j_41481))) & i32(1.0))) ? G.PAINT4_4635 : G.BLACK22_4634), MISSING, sc_41373, L5_41374, out10_41375, cache2_41380); });
}
} }
(void)f4909(X_41474, q2_41475, L5_41374, sc_41373, cache2_41380, out10_41375);
double N8_41478 = Jround((({ Value t76881 = get(q2_41475, NM(329), SITE(47804)); (num(t76881) - num(get(q2_41475, NM(207), SITE(47805)))); }) / 0.34)); double D11_41479 = (({ Value t76882 = get(q2_41475, NM(329), SITE(47806)); (num(t76882) - num(get(q2_41475, NM(207), SITE(47807)))); }) / N8_41478);
{ double i_41482 = 0.0;
for (; (i_41482 < N8_41478); (i_41482 = (i_41482 + 1.0))) {
{ double j_41483 = 0.0;
for (; (j_41483 < 3.0); (j_41483 = (j_41483 + 1.0))) {
(void)({ double t76890 = (num(X_41474) - 0.2); double t76891 = (num(X_41474) - 0.2); Value t76892 = ({ Value t76885 = get(q2_41475, NM(207), SITE(47808)); add(t76885, Value((i_41482 * D11_41479))); }); Value t76893 = ({ Value t76886 = get(q2_41475, NM(207), SITE(47809)); add(t76886, Value(((i_41482 + 1.0) * D11_41479))); }); double t76894 = ({ double t76887 = (G.LOW10_4638 - 0.08); (t76887 + (j_41483 * 0.34)); }); double t76895 = ({ double t76888 = (G.LOW10_4638 + 0.26); (t76888 + (j_41483 * 0.34)); }); f4902(Value(t76890), Value(t76891), t76892, t76893, Value(t76894), Value(t76895), (truthy(double(i32(({ double t76889 = i_41482; (t76889 + j_41483); })) & i32(1.0))) ? G.WHITE31_4633 : G.BLACK22_4634), MISSING, L5_41374, out10_41375, cache2_41380, sc_41373); });
} }
} }
(void)({ double t76896 = (num(X_41474) - 0.2); Value t76897 = add(X_41474, Value(0.17)); Value t76898 = get(q2_41475, NM(207), SITE(47810)); Value t76899 = get(q2_41475, NM(329), SITE(47811)); double t76900 = (G.LOW10_4638 - 0.08); f4903(Value(t76896), t76897, t76898, t76899, t76900, G.DARK12_4632, MISSING, L5_41374, out10_41375, cache2_41380, sc_41373); });
(void)f4910(X_41474, q2_41475, 6.0, listed({Value(0.15), Value(0.5), Value(0.85)}), out10_41375, cache2_41380, sc_41373);
}
}
if (truthy(get(g_41377, NM(656), SITE(47812)))) {
{
for (Walk t76901(listed({add(get(g_41377, NM(103), SITE(47813)), Value(45.0)), add(get(g_41377, NM(103), SITE(47814)), Value(420.0))})); t76901.next();) { Value X_41484 = t76901.now();
if (f4901(X_41484, a2_41378, b_41379)) {
{
Value q2_41485 = f4893(w_41376, g_41377, X_41484);
for (Walk t76902(listed({Value((num(get(q2_41485, NM(207), SITE(47815))) - 0.3)), add(get(q2_41485, NM(329), SITE(47816)), Value(0.3))})); t76902.next();) { Value o_41486 = t76902.now();
{

(void)({ double t76903 = (num(X_41484) - 0.035); Value t76904 = add(X_41484, Value(0.035)); double t76905 = (num(o_41486) - 0.035); Value t76906 = add(o_41486, Value(0.035)); double t76907 = f4906(X_41484, o_41486, sc_41373, cache2_41380, out10_41375); Value t76908 = G.STEEL9_4631; f4904(t76903, t76904, t76905, t76906, t76907, 2.1, t76908, get(q2_41485, NM(58), SITE(47817)), L5_41374, out10_41375, cache2_41380, sc_41373); });
(void)({ double t76909 = (num(X_41484) - 0.04); double t76910 = (num(X_41484) - 0.04); double t76911 = (num(o_41486) - 0.36); Value t76912 = add(o_41486, Value(0.36)); f4902(Value(t76909), Value(t76910), Value(t76911), t76912, Value(1.95), Value(2.67), G.BLUE3_4636, MISSING, L5_41374, out10_41375, cache2_41380, sc_41373); });
(void)({ const Value t76913 = L5_41374; ({ const Value t76914[] = {f4911((-0.06), (-0.04), X_41484, o_41486, out10_41375, cache2_41380, sc_41373), f4911(0.06, (-0.04), X_41484, o_41486, out10_41375, cache2_41380, sc_41373), f4911(0.06, 0.28, X_41484, o_41486, out10_41375, cache2_41380, sc_41373), f4911((-0.06), 0.28, X_41484, o_41486, out10_41375, cache2_41380, sc_41373), G.WHITE31_4633, Value(3.0)}; invoke(t76913, NM(1749), SITE(47818), t76914, uint32_t(6)); }); });
(void)({ const Value t76915 = L5_41374; ({ const Value t76916[] = {f4911((-0.2), 0.24, X_41484, o_41486, out10_41375, cache2_41380, sc_41373), f4911(0.2, 0.24, X_41484, o_41486, out10_41375, cache2_41380, sc_41373), f4911(0.0, 0.48, X_41484, o_41486, out10_41375, cache2_41380, sc_41373), f4911(0.0, 0.48, X_41484, o_41486, out10_41375, cache2_41380, sc_41373), G.WHITE31_4633, Value(3.0)}; invoke(t76915, NM(1749), SITE(47819), t76916, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value C7_41394 = f4894(w_41376, g_41377, get(sc_41373, NM(271), SITE(47820))); Value seats3_41395 = Value(array());
for (Walk t76917(get(C7_41394, NM(342), SITE(47821))); t76917.next();) { const Value t76918 = listOf(t76917.now()); Value X0_41493 = element(t76918, 0.0); Value X1_41494 = element(t76918, 1.0); Value o_41495 = element(t76918, 2.0);
{
if (!f4901(X0_41493, a2_41378, b_41379)) {
continue;
}
double y_41496 = f4912(X0_41493, o_41495, sc_41373, cache2_41380, out10_41375); double e_41497 = f4912(Value(Jmin(num(X1_41494), (num(b_41379) - 0.01))), o_41495, sc_41373, cache2_41380, out10_41375);
if ((!f4913(y_41496) || !f4913(e_41497))) {
continue;
}

(void)f4914(1.02, 0.05, G.STEEL9_4631, L5_41374, X0_41493, o_41495, y_41496, X1_41494, e_41497, out10_41375, cache2_41380, sc_41373);
(void)f4914(0.16, 0.04, f4900(G.STEEL9_4631, 0.8), L5_41374, X0_41493, o_41495, y_41496, X1_41494, e_41497, out10_41375, cache2_41380, sc_41373);
{ double i_41502 = 1.0;
for (; (i_41502 < 8.0); (i_41502 = (i_41502 + 1.0))) {
{
Value X_41503 = add(X0_41493, Value((({ double t76920 = i_41502; (t76920 * (num(X1_41494) - num(X0_41493))); }) / 8.0))); double v_41504 = (y_41496 + (((e_41497 - y_41496) * i_41502) / 8.0));
(void)({ Value t76921 = add(X_41503, Value(0.03)); f4902(X_41503, t76921, o_41495, o_41495, Value((v_41504 + 0.2)), Value((v_41504 + 1.02)), f4900(G.STEEL9_4631, 0.78), MISSING, L5_41374, out10_41375, cache2_41380, sc_41373); });
}
} }
for (Walk t76922(listed({X0_41493, Value((num(X1_41494) - 0.05))})); t76922.next();) { Value X_41505 = t76922.now();
{
double v_41506 = (equal(X_41505, X0_41493) ? y_41496 : e_41497);
(void)({ Value t76923 = add(X_41505, Value(0.05)); f4902(X_41505, t76923, o_41495, o_41495, Value((v_41506 - 0.1)), Value((v_41506 + 1.07)), G.STEEL9_4631, MISSING, L5_41374, out10_41375, cache2_41380, sc_41373); });
}
}
}
}
for (Walk t76924(get(C7_41394, NM(1931), SITE(47822))); t76924.next();) { const Value t76925 = listOf(t76924.now()); Value X_41507 = element(t76925, 0.0); Value o_41508 = element(t76925, 1.0);
if (f4901(X_41507, a2_41378, b_41379)) {
{
double y_41509 = f4912(X_41507, o_41508, sc_41373, cache2_41380, out10_41375);
if (!f4913(y_41509)) {
continue;
}
double e_41510 = Jsign(num(o_41508)); double i_41511 = (num(o_41508) - (e_41510 * 0.5));
(void)({ double t76926 = (num(X_41507) - 0.06); Value t76927 = add(X_41507, Value(0.06)); double t76928 = (num(o_41508) - 0.06); Value t76929 = add(o_41508, Value(0.06)); double t76930 = G.MAST2_4641; f4904(t76926, t76927, t76928, t76929, (y_41509 - 0.2), t76930, G.STEEL9_4631, Value(0.0), L5_41374, out10_41375, cache2_41380, sc_41373); });
(void)({ double t76931 = (num(X_41507) - 0.5); Value t76932 = add(X_41507, Value(0.5)); double t76933 = (G.MAST2_4641 - 0.3); double t76934 = (G.MAST2_4641 + 0.1); f4904(t76931, t76932, (i_41511 - 0.12), Value((i_41511 + 0.12)), t76933, t76934, listed({Value(188.0), Value(192.0), Value(192.0)}), Value(0.0), L5_41374, out10_41375, cache2_41380, sc_41373); });
(void)({ const Value t76937 = ({ const Value t76936 = out10_41375; Value t76935 = get(t76936, NM(197), SITE(47823)); if (!truthy(t76935)) { t76935 = Value(array()); set(t76936, NM(197), t76935, SITE(47824)); } t76935; }); ({ const Value t76938[] = {made(SHAPE(674), {f4899(X_41507, Value(i_41511), Value((G.MAST2_4641 - 0.1)), out10_41375, cache2_41380, sc_41373), Value(3.2), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.75), Value((7.0 + double((e_41510 > 0.0)))), f4899(X_41507, Value((num(o_41508) - (e_41510 * 4.6))), Value(0.05), out10_41375, cache2_41380, sc_41373)})}; invoke(t76937, NM(2), SITE(47825), t76938, uint32_t(1)); }); });
}
}
}
for (Walk t76939(get(C7_41394, NM(505), SITE(47826))); t76939.next();) { const Value t76940 = listOf(t76939.now()); Value X_41512 = element(t76940, 0.0); Value o_41513 = element(t76940, 1.0); Value who3_41514 = element(t76940, 2.0); Value die2_41515 = element(t76940, 3.0); Value h4_41516 = element(t76940, 4.0);
if (f4901(X_41512, a2_41378, b_41379)) {
{
double y_41517 = f4912(X_41512, o_41513, sc_41373, cache2_41380, out10_41375);
if (f4913(y_41517)) {
(void)({ const Value t76941 = seats3_41395; ({ const Value t76942[] = {listed({f4899(X_41512, o_41513, Value(y_41517), out10_41375, cache2_41380, sc_41373), who3_41514, die2_41515, h4_41516})}; invoke(t76941, NM(2), SITE(47827), t76942, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t76943 = lengthOf(seats3_41395, SITE(47828)); !truthy(t76943) ? t76943 : Value(!moon3_41385); }))) {
{
Value B14_41518 = ({ const Value t76944[] = {Value(((num(lengthOf(seats3_41395, SITE(47829))) * 6.0) * 24.0))}; construct(global(NM(1905), SITE(47830)), t76944, uint32_t(1)); }); Value f3_41519 = ({ const Value t76945[] = {B14_41518}; construct(global(NM(205), SITE(47831)), t76945, uint32_t(1)); }); Value u_41520 = ({ const Value t76946[] = {B14_41518}; construct(global(NM(77), SITE(47832)), t76946, uint32_t(1)); });
double n3_41521 = 0.0;
for (Walk t76947(seats3_41395); t76947.next();) { const Value t76948 = listOf(t76947.now()); Value q2_41522 = element(t76948, 0.0); Value kind3_41523 = element(t76948, 1.0); Value die2_41524 = element(t76948, 2.0); Value h4_41525 = element(t76948, 3.0);
for (Walk t76949(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76949.next();) { const Value t76950 = listOf(t76949.now()); Value x_41526 = element(t76950, 0.0); Value y_41527 = element(t76950, 1.0);
{
double i_41528 = (n3_41521 * 6.0); double j_41529 = ((n3_41521 * 24.0) + 20.0);
(void)({ const Value t76951 = element(q2_41522, 0.0); put(f3_41519, Value(i_41528), t76951); t76951; });
(void)({ const Value t76952 = element(q2_41522, 1.0); put(f3_41519, Value((i_41528 + 1.0)), t76952); t76952; });
(void)({ const Value t76953 = element(q2_41522, 2.0); put(f3_41519, Value((i_41528 + 2.0)), t76953); t76953; });
(void)({ const Value t76954 = x_41526; put(f3_41519, Value((i_41528 + 3.0)), t76954); t76954; });
(void)({ const Value t76955 = y_41527; put(f3_41519, Value((i_41528 + 4.0)), t76955); t76955; });
(void)({ const Value t76956 = kind3_41523; put(u_41520, Value(j_41529), t76956); t76956; });
(void)({ const double t76957 = (num(die2_41524) * 255.0); put(u_41520, Value((j_41529 + 1.0)), Value(t76957)); t76957; });
(void)({ const double t76958 = (num(h4_41525) * 255.0); put(u_41520, Value((j_41529 + 2.0)), Value(t76958)); t76958; });
(void)({ const double t76959 = 255.0; put(u_41520, Value((j_41529 + 3.0)), Value(t76959)); t76959; });
(n3_41521 = (n3_41521 + 1.0));
}
}
}
(void)({ const Value t76963 = ({ const Value t76960 = get(sc_41373, NM(522), SITE(47833)); ({ const Value t76961[] = {TX(27), ({ const Value t76962[] = {B14_41518}; construct(global(NM(77), SITE(47834)), t76962, uint32_t(1)); })}; invoke(t76960, NM(1889), SITE(47835), t76961, uint32_t(2)); }); }); set(out10_41375, NM(54), t76963, SITE(47836)); t76963; });
}
}
return undefined;
}
// far8 140491
double f4944(Value p_41732) { 
return ((-num(get(p_41732, NM(1784), SITE(48076)))) - 10.4);
}
Value w4944(const Call& c) { (void)c;  return Value(f4944(c[0])); }
// function 143822
Value w5009(const Call& c) { (void)c;     Value q2_42088 = c[0]; 
return Value(less(q2_42088, Value(0.0), 2));
}
// function 144126
Value w5073(const Call& c) { (void)c;     Value p_42433 = c[0]; 
return listed({element(p_42433, 0.0), element(p_42433, 1.0)});
}
// f3 144507
Value w5137(const Call& c) { (void)c;   const double kS_42458 = num(c.fn->held_()[0]); const double S44_42450 = num(c.fn->held_()[1]); const double sideY_42459 = num(c.fn->held_()[2]); const double TT_42452 = num(c.fn->held_()[3]);  Value p_42825 = c[0]; 
return ({ Value t79443 = element(p_42825, 2.0); f5106(t79443, element(p_42825, 1.0), kS_42458, S44_42450, sideY_42459, TT_42452); });
}
// fore2 144547
bool f5145(double i2_42857, Value skin4_42725, Value kind3_42726, Value nor_42716, Value m3_42715, Value ring7_42712, Value E2_42441) { Globals& G = *now_; 
if (truthy(skin4_42725)) {
return equal(element(kind3_42726, i2_42857), Value(2.0));
}
Value a2_42858 = ({ Value t79452 = element(nor_42716, i2_42857); element(t79452, (num(m3_42715) - 1.0)); }); Value b_42859 = ({ Value t79453 = element(nor_42716, (i2_42857 + 1.0)); element(t79453, (num(m3_42715) - 1.0)); }); Value N8_42860 = ({ const Value t79454[] = {listed({Value(0.0), ({ Value t79455 = element(a2_42858, 1.0); add(t79455, element(b_42859, 1.0)); }), ({ Value t79456 = element(a2_42858, 2.0); add(t79456, element(b_42859, 2.0)); })})}; call(G.norm2_4753, undefined, t79454, uint32_t(1)); }); bool over25_42861 = ({ double t79461 = (num(({ Value t79459 = element(({ Value t79457 = element(ring7_42712, i2_42857); element(t79457, (num(m3_42715) - 1.0)); }), 1.0); add(t79459, element(({ Value t79458 = element(ring7_42712, (i2_42857 + 1.0)); element(t79458, (num(m3_42715) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t79461), add(({ const Value t79460 = get(E2_42441, NM(138), SITE(49301)); truthy(t79460) ? t79460 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_42860, 2.0), Value((over25_42861 ? 0.16 : 0.5)), 1) && (({ Value t79462 = element(N8_42860, 2.0); less(t79462, Value((num(element(N8_42860, 1.0)) * 0.9)), 1); }) || over25_42861));
}
// function 144666
Value w5180(const Call& c) { (void)c;   const Value q2_42970 = c.fn->held_()[0]; const Value nor_42716 = c.fn->held_()[1];  const Value t79609 = listOf(c[0]); Value a2_42979 = element(t79609, 0.0); Value b_42980 = element(t79609, 1.0); 
return ({ const Value t79610[] = {element(element(nor_42716, a2_42979), b_42980)}; call(q2_42970, undefined, t79610, uint32_t(1)); });
}
// function 144698
Value w5186(const Call& c) { (void)c;   const Value a2_43017 = c.fn->held_()[0]; const double near15_43022 = num(c.fn->held_()[1]);  Value q2_43026 = c[0]; 
return Value((std::fabs(({ Value t79648 = element(q2_43026, 1.0); (num(t79648) - num(get(a2_43017, NM(61), SITE(49402)))); })) < (near15_43022 + 1.5)));
}
// function 145015
Value w5260(const Call& c) { (void)c;   const Value len3_42456 = c.fn->held_()[0];  Value a2_43503 = c[0]; 
return Value((({ double t79857 = (num(len3_42456) / 2.0); (t79857 - num(get(a2_43503, NM(7), SITE(49483)))); }) / 100.0));
}
// function 145849
Value w5280(const Call& c) { Globals& G = *now_; (void)c;     Value e_43601 = c[0]; 
return ({ const Value t80019 = G.SPECIAL_4787; ({ const Value t80020[] = {element(e_43601, 1.0)}; invoke(t80019, NM(84), SITE(49589), t80020, uint32_t(1)); }); });
}
// function 145852
Value w5282(const Call& c) { (void)c;   const Value top3_43586 = c.fn->held_()[0]; const Value c2_43604 = c.fn->held_()[1];  Value i_43605 = c[0]; 
return (less(i_43605, lengthOf(top3_43586, SITE(49592)), 0) ? c2_43604 : lengthOf(top3_43586, SITE(49591)));
}
// blow3 148453
Value f5337(Value d_44076, Box* at19_44031, Value R6_44018, double F6_44026, Value X_44029, Value G22_44025, Value x_44016, Value Y_44030, double hand7_44021, double off3_44028, double h4_44027) { 
{ for (; (({ Value t81046 = at19_44031->v; less(t81046, lengthOf(get(R6_44018, NM(899), SITE(50367)), SITE(50368)), 0); }) && less(get(({ Value t81047 = get(R6_44018, NM(899), SITE(50369)); element(t81047, at19_44031->v); }), NM(550), SITE(50370)), d_44076, 1)); (at19_44031->v = Value((num(at19_44031->v) + 1.0)))) {
{
Value q2_44077 = ({ Value t81048 = get(R6_44018, NM(899), SITE(50371)); element(t81048, at19_44031->v); }); double k_44078 = (F6_44026 / num(get(q2_44077, NM(550), SITE(50372)))); double r4_44079 = ((num(get(q2_44077, NM(61), SITE(50373))) * 1.25) * k_44078); Value cx_44080 = ({ Value t81049 = get(q2_44077, NM(7), SITE(50374)); f5332(t81049, get(q2_44077, NM(550), SITE(50375)), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028); });
if ((({ Value t81051 = add(cx_44080, Value(r4_44079)); less(t81051, Value(({ Value t81050 = get(G22_44025, NM(7), SITE(50376)); (num(t81050) - (num(get(G22_44025, NM(4), SITE(50377))) * 1.4)); })), 0); }) || ({ double t81053 = (num(cx_44080) - r4_44079); less(Value(t81053), ({ Value t81052 = get(G22_44025, NM(7), SITE(50378)); add(t81052, Value((num(get(G22_44025, NM(4), SITE(50379))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t81054 = x_44016; invoke(t81054, NM(35), SITE(50380), nullptr, uint32_t(0)); });
(void)({ const Value t81055 = x_44016; ({ const Value t81056[] = {Value(0.05), Value(0.05)}; invoke(t81055, NM(188), SITE(50381), t81056, uint32_t(2)); }); });
(void)({ double t81058 = (num(cx_44080) * 20.0); double t81059 = (num(({ Value t81057 = f5333(get(q2_44077, NM(550), SITE(50382)), G22_44025, F6_44026, R6_44018, h4_44027); add(t81057, Value((num(get(q2_44077, NM(140), SITE(50383))) * k_44078))); })) * 20.0); Value t81060 = get(q2_44077, NM(186), SITE(50384)); Value t81061 = get(q2_44077, NM(60), SITE(50385)); f425(x_44016, Value(t81058), Value(t81059), (r4_44079 * 20.0), t81060, t81061, get(q2_44077, NM(126), SITE(50386))); });
(void)({ const Value t81062 = x_44016; invoke(t81062, NM(40), SITE(50387), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 154450
Value w5380(const Call& c) { (void)c;     Value v_44502 = c[0]; 
return Value((num(v_44502) * 0.8));
}
// function 171005
Value w5580(const Call& c) { (void)c;   Box* ch2_45479 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45483 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45660 = c.fn->held_()[2]; const Value k_45661 = c.fn->held_()[3]; const Value q2_45663 = c.fn->held_()[4]; const Value s2_45659 = c.fn->held_()[5]; const Value off3_45665 = c.fn->held_()[6];  Value d_45672 = c[0]; 
return ({ const Value t84137[] = {glue({TX(3133), ({ const Value t84138[] = {get(d_45672, NM(495), SITE(52831))}; call(ours3_45483->v, undefined, t84138, uint32_t(1)); })}), listed({TX(1563), get(c2_45660, NM(80), SITE(52832)), k_45661, add(TX(3134), get(d_45672, NM(80), SITE(52833)))}), made(SHAPE(854), {Value(1.0), ({ const Value t84142 = ({ Value t84140; t84140 = ({ const Value t84141 = get(get(q2_45663, NM(123), SITE(52834)), NM(484), SITE(52835)); if (t84141.none()) goto L84139; get(t84141, NM(742), SITE(52836)); }); L84139: t84140; }); truthy(t84142) ? t84142 : TX(2); }), (!truthy(get(get(q2_45663, NM(123), SITE(52838)), NM(484), SITE(52839))) ? TX(3135) : (less(lengthOf(f5587(s2_45659), SITE(52837)), Value(1.0), 1) ? TX(3132) : off3_45665))})}; call(ch2_45479->v, undefined, t84137, uint32_t(3)); });
}
// run9 171992
Value w5688(const Call& c) { (void)c;     Value v_45982 = c[0]; Value a2_45983 = restArgs(c, 1); 
return (equal(Value(kindOf(v_45982)), TX(543)) ? ({ Arr* t84895 = array(1); spread(t84895, a2_45983); const Value t84895r = call(v_45982, undefined, t84895->a, uint32_t(t84895->n)); keep(t84895); t84895r; }) : v_45982);
}
// roadraces 172231
Value f5702(Value D11_46020) { Globals& G = *now_; 
const Value t84960 = D11_46020; needObject(t84960); Value CARS7_46021 = get(t84960, NM(2091), SITE(53649)); Value RIVALS2_46022 = get(t84960, NM(2095), SITE(53650)); Value stamp3_46023 = get(t84960, NM(1455), SITE(53651)); Value need3_46024 = get(t84960, NM(1320), SITE(53652)); Value note2_46025 = get(t84960, NM(742), SITE(53653)); Value pay3_46026 = get(t84960, NM(1075), SITE(53654)); Value prize2_46027 = get(t84960, NM(2223), SITE(53655)); Value known5_46028 = get(t84960, NM(817), SITE(53656)); Value money2_46029 = get(t84960, NM(2106), SITE(53657)); Value round53_46030 = get(t84960, NM(2107), SITE(53658)); Value worth3_46031 = get(t84960, NM(2109), SITE(53659)); Value simOf2_46032 = get(t84960, NM(2182), SITE(53660)); Value ready7_46033 = get(t84960, NM(2098), SITE(53661)); Value evening3_46034 = get(t84960, NM(2096), SITE(53662)); Value free4_46035 = get(t84960, NM(735), SITE(53663)); Value own9_46036 = get(t84960, NM(484), SITE(53664)); Value cash3_46037 = get(t84960, NM(935), SITE(53665)); Value the2_46038 = get(t84960, NM(2102), SITE(53666)); Value The2_46039 = get(t84960, NM(2103), SITE(53667)); Value cap5_46040 = get(t84960, NM(440), SITE(53668));
Value speedOf_46043 = Value(function(w5705, "speedOf", 1, {D11_46020}, 2));
Value may_46046 = Value(function(w5709, "may", 2, {D11_46020, stamp3_46023, ready7_46033}, 2));
Value wrecks_46047 = Value(function(w5710, "wrecks", 1, {}, 2));
Value terms_46049 = Value(function(w5713, "terms", 2, {round53_46030, speedOf_46043, D11_46020, wrecks_46047, worth3_46031}, 2));

Value day17_46051 = Value(function(w5717, "day17", 1, {stamp3_46023}, 2));


return made(SHAPE(885), {may_46046, terms_46049, speedOf_46043, day17_46051, wrecks_46047, G.SPEED3_5687, Value(G.KEEP9_5698), Value(function(w5721, "week", 1, {stamp3_46023, may_46046, D11_46020, ready7_46033}, 0)), Value(function(w5727, "drop", 1, {free4_46035, need3_46024, stamp3_46023}, 0)), Value(function(w5728, "enter", 2, {free4_46035, own9_46036, need3_46024, may_46046, terms_46049, cash3_46037, evening3_46034, day17_46051, pay3_46026, stamp3_46023, D11_46020, ready7_46033, round53_46030, speedOf_46043, wrecks_46047, worth3_46031, RIVALS2_46022, CARS7_46021}, 0)), Value(function(w5729, "annul", 1, {need3_46024, pay3_46026}, 0)), Value(function(w5730, "hold", 2, {}, 0)), Value(function(w5731, "settle", 2, {need3_46024, own9_46036, CARS7_46021, simOf2_46032, D11_46020, round53_46030, prize2_46027, known5_46028, pay3_46026, stamp3_46023, the2_46038, money2_46029, The2_46039, cap5_46040, note2_46025}, 0)), Value(function(w5736, "home", 1, {note2_46025, money2_46029}, 0)), Value(function(w5737, "card", 1, {may_46046, speedOf_46043, cap5_46040, day17_46051, D11_46020, terms_46049, stamp3_46023, round53_46030, wrecks_46047, worth3_46031, ready7_46033}, 0)), Value(function(w5740, "page", 2, {may_46046, speedOf_46043, D11_46020, terms_46049, day17_46051, wrecks_46047, the2_46038, stamp3_46023, ready7_46033, round53_46030, worth3_46031}, 0)), Value(function(w5748, "grid", 1, {own9_46036, D11_46020}, 0)), Value(function(w5750, "done", 1, {own9_46036, D11_46020, cap5_46040}, 0))});
}
// function 172277
Value w5726(const Call& c) { (void)c;   const Value land2_46104 = c.fn->held_()[0];  Value c2_46112 = c[0]; 
return Value(equal(get(c2_46112, NM(104), SITE(53772)), land2_46104));
}
// function 172407
Value w5744(const Call& c) { (void)c;   const Value D11_46020 = c.fn->held_()[0];  Value c3_46190 = c[0]; 
return ({ const Value t85363 = D11_46020; ({ const Value t85364[] = {get(c3_46190, NM(495), SITE(54036))}; invoke(t85363, NM(2232), SITE(54037), t85364, uint32_t(1)); }); });
}
// whoSells 173225
Value f5816(Value s2_46450, Value i_46451, Value mood_46452) { Globals& G = *now_; 
Value all6_46453 = ({ const Value t86235 = ({ const Value t86233 = element(G.SELLER_5874, mood_46452); ({ const Value t86234[] = {Value(function(w5817, "", 1, {i_46451}, 2))}; invoke(t86233, NM(70), SITE(54778), t86234, uint32_t(1)); }); }); ({ const Value t86236[] = {Value(function(w5818, "", 1, {}, 2))}; invoke(t86235, NM(16), SITE(54779), t86236, uint32_t(1)); }); }); Value had_46454 = ({ const Value t86238 = get(s2_46450, NM(2143), SITE(54782)); Value t86237 = get(t86238, NM(2318), SITE(54780)); if (!truthy(t86237)) { t86237 = Value(array()); set(t86238, NM(2318), t86237, SITE(54781)); } t86237; }); Value here3_46455 = ({ const Value t86239 = get(s2_46450, NM(1310), SITE(54783)); ({ const Value t86240[] = {Value(function(w5819, "", 1, {}, 2))}; invoke(t86239, NM(16), SITE(54784), t86240, uint32_t(1)); }); }); Value fresh5_46456 = ({ const Value t86241 = all6_46453; ({ const Value t86242[] = {Value(function(w5820, "", 1, {here3_46455, had_46454}, 2))}; invoke(t86241, NM(70), SITE(54785), t86242, uint32_t(1)); }); }); Value some2_46457 = (truthy(lengthOf(fresh5_46456, SITE(54787))) ? fresh5_46456 : ({ const Value t86243 = all6_46453; ({ const Value t86244[] = {Value(function(w5821, "", 1, {here3_46455, had_46454}, 2))}; invoke(t86243, NM(70), SITE(54786), t86244, uint32_t(1)); }); })); Value from4_46458 = ({ const Value t86245[] = {s2_46450, (truthy(lengthOf(some2_46457, SITE(54788))) ? some2_46457 : all6_46453)}; call(G.pick4_5712, undefined, t86245, uint32_t(2)); });
(void)({ const Value t86246 = had_46454; ({ const Value t86247[] = {from4_46458}; invoke(t86246, NM(2), SITE(54789), t86247, uint32_t(1)); }); });
if (less(lengthOf(had_46454, SITE(54790)), Value(12.0), 1)) {
(void)({ const Value t86248 = had_46454; invoke(t86248, NM(224), SITE(54791), nullptr, uint32_t(0)); });
}
return from4_46458;
}
// situation 173416
Value f5845(Value s2_46539) { Globals& G = *now_; 
Value seen4_46540 = ({ const Value t86500 = get(s2_46539, NM(2143), SITE(55021)); Value t86499 = get(t86500, NM(363), SITE(55019)); if (!truthy(t86499)) { t86499 = Value(array()); set(t86500, NM(363), t86499, SITE(55020)); } t86499; }); Value free__46541 = ({ const Value t86503 = ({ const Value t86501 = global(NM(50), SITE(55022)); ({ const Value t86502[] = {G.SITS4_5887}; invoke(t86501, NM(112), SITE(55023), t86502, uint32_t(1)); }); }); ({ const Value t86504[] = {Value(function(w5846, "", 1, {seen4_46540, s2_46539}, 2))}; invoke(t86503, NM(70), SITE(55024), t86504, uint32_t(1)); }); });
if (less(lengthOf(seen4_46540, SITE(55025)), Value(13.0), 1)) {
(void)({ const Value t86505 = seen4_46540; ({ const Value t86506[] = {Value(0.0), Value(8.0)}; invoke(t86505, NM(526), SITE(55026), t86506, uint32_t(2)); }); });
}
Value k_46542 = ({ const Value t86507[] = {s2_46539, free__46541}; call(G.pick4_5712, undefined, t86507, uint32_t(2)); });
if (!truthy(k_46542)) {
return null;
}
(void)({ const Value t86508 = seen4_46540; ({ const Value t86509[] = {k_46542}; invoke(t86508, NM(2), SITE(55027), t86509, uint32_t(1)); }); });
Value q2_46543 = element(G.SITS4_5887, k_46542); Value id_46544 = ({ const Value t86515 = get(q2_46543, NM(80), SITE(55028)); truthy(t86515) ? t86515 : (truthy(get(q2_46543, NM(425), SITE(55032))) ? ({ const Value t86510[] = {s2_46539, ({ const Value t86513 = ({ const Value t86511 = global(NM(50), SITE(55029)); ({ const Value t86512[] = {G.RIVALS_5771}; invoke(t86511, NM(112), SITE(55030), t86512, uint32_t(1)); }); }); ({ const Value t86514[] = {Value(function(w5847, "", 1, {s2_46539}, 2))}; invoke(t86513, NM(70), SITE(55031), t86514, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t86510, uint32_t(2)); }) : null); }); Value r4_46545 = ({ const Value t86516 = element(G.RIVALS_5771, id_46544); truthy(t86516) ? t86516 : s2_46539; });
return made(SHAPE(939), {k_46542, id_46544, ({ const Value t86517 = q2_46543; ({ const Value t86518[] = {r4_46545}; invoke(t86517, NM(107), SITE(55033), t86518, uint32_t(1)); }); }), ({ const Value t86519 = q2_46543; ({ const Value t86520[] = {r4_46545}; invoke(t86519, NM(39), SITE(55034), t86520, uint32_t(1)); }); }), get(q2_46543, NM(60), SITE(55035)), (equal(Value(kindOf(get(q2_46543, NM(129), SITE(55038)))), TX(543)) ? ({ const Value t86521 = q2_46543; ({ const Value t86522[] = {r4_46545}; invoke(t86521, NM(129), SITE(55036), t86522, uint32_t(1)); }); }) : get(q2_46543, NM(129), SITE(55037)))});
}
// endWeek 175184
Value f5934(Value s2_46901) { Globals& G = *now_; 
if ((!truthy(get(s2_46901, NM(2270), SITE(56686))) && (Jmod(num(get(s2_46901, NM(2121), SITE(56687))), 2.0) == 0.0))) {
for (Walk t88079(({ const Value t88080 = global(NM(50), SITE(56688)); ({ const Value t88081[] = {G.CLASSES_5754}; invoke(t88080, NM(112), SITE(56689), t88081, uint32_t(1)); }); })); t88079.next();) { Value c2_46902 = t88079.now();
{
Value w_46903 = f5782(s2_46901, c2_46902);
if (truthy(({ const Value t88085 = ({ const bool t88083 = equal(c2_46902, ({ const Value t88082[] = {s2_46901}; call(G.classFor_5883, undefined, t88082, uint32_t(1)); })); !t88083 ? Value(t88083) : lengthOf(get(s2_46901, NM(1508), SITE(56690)), SITE(56691)); }); !truthy(t88085) ? t88085 : ({ const Value t88084[] = {s2_46901, Value(0.4)}; call(G.hit_5714, undefined, t88084, uint32_t(2)); }); }))) {
(void)({ const Value t88086[] = {s2_46901, glue({TX(3877), ({ const Value t88087[] = {s2_46901, w_46903}; call(G.nameOf2_5827, undefined, t88087, uint32_t(2)); }), TX(3878), get(element(G.CLASSES_5754, c2_46902), NM(91), SITE(56692)), TX(2883)})}; call(G.note_5784, undefined, t88086, uint32_t(2)); });
}
}
}
}
(void)({ Value t88091 = get(s2_46901, NM(2143), SITE(56695)); ({ const Value t88090 = ({ const Value t88088[] = {Value((num(({ const Value t88089 = get(get(s2_46901, NM(2143), SITE(56693)), NM(1587), SITE(56694)); truthy(t88089) ? t88089 : Value(0.0); })) * 0.88))}; call(G.r2_5704, undefined, t88088, uint32_t(1)); }); set(t88091, NM(1587), t88090, SITE(56696)); t88090; }); });
(void)({ const Value t88092 = null; set(s2_46901, NM(2088), t88092, SITE(56697)); t88092; });
if (truthy(get(s2_46901, NM(2175), SITE(56698)))) {
{
double v_46904 = ({ Value t88094 = get(get(s2_46901, NM(2175), SITE(56699)), NM(12), SITE(56700)); Jmin(num(t88094), num(({ const Value t88093[] = {get(s2_46901, NM(2175), SITE(56701))}; call(G.weekly_5909, undefined, t88093, uint32_t(1)); }))); });
(void)({ const Value t88095 = get(s2_46901, NM(2175), SITE(56702)); const Value t88097 = get(t88095, NM(12), SITE(56703)); const double t88098 = (num(t88097) - v_46904); set(t88095, NM(12), Value(t88098), SITE(56704)); t88098; });
(void)f5763(s2_46901, Value((-v_46904)), TX(3353));
if (less(get(get(s2_46901, NM(2175), SITE(56705)), NM(12), SITE(56706)), Value(0.0), 2)) {
{
(void)({ const Value t88099 = null; set(s2_46901, NM(2175), t88099, SITE(56707)); t88099; });
(void)({ const Value t88100[] = {s2_46901, TX(3879), TX(3061)}; call(G.note_5784, undefined, t88100, uint32_t(3)); });
}
}
}
}
{
Value n3_46905 = lengthOf(({ const Value t88101 = get(s2_46901, NM(1508), SITE(56708)); ({ const Value t88102[] = {Value(function(w5935, "", 1, {}, 2))}; invoke(t88101, NM(70), SITE(56709), t88102, uint32_t(1)); }); }), SITE(56710));
if (less(n3_46905, Value(1.0), 1)) {
(void)f5763(s2_46901, Value(((-20.0) * (num(n3_46905) - 1.0))), TX(3880));
}
}
(void)({ const Value t88103[] = {s2_46901, Value((less(get(s2_46901, NM(91), SITE(56711)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5788, undefined, t88103, uint32_t(2)); });
for (Keys t88104(get(s2_46901, NM(2166), SITE(56712))); t88104.next();) { Value id_46907 = t88104.now();
{
Value m3_46908 = element(get(s2_46901, NM(2166), SITE(56713)), id_46907); Value r4_46909 = element(G.RIVALS_5771, id_46907);
(void)({ const double t88107 = ({ Value t88106 = get(r4_46909, NM(2233), SITE(56714)); Jmin(num(t88106), num(({ Value t88105 = get(m3_46908, NM(2233), SITE(56715)); add(t88105, Value((num(get(r4_46909, NM(2233), SITE(56716))) * 0.08))); }))); }); set(m3_46908, NM(2233), Value(t88107), SITE(56717)); t88107; });
double p_46910 = (equal(id_46907, TX(2649)) ? 0.1 : ((equal(id_46907, TX(3881)) || equal(id_46907, TX(3495))) ? 0.05 : 0.018));
if (truthy(({ const Value t88114 = ({ const bool t88111 = ({ Value t88109 = get(m3_46908, NM(143), SITE(56718)); less(t88109, ({ const Value t88108[] = {s2_46901}; call(G.stamp2_5821, undefined, t88108, uint32_t(1)); }), 2); }); !t88111 ? Value(t88111) : ({ const Value t88110[] = {s2_46901, Value(p_46910)}; call(G.hit_5714, undefined, t88110, uint32_t(2)); }); }); !truthy(t88114) ? t88114 : Value(!truthy(({ const Value t88112 = G.TALE_5976; ({ const Value t88113[] = {s2_46901, id_46907}; invoke(t88112, NM(2203), SITE(56719), t88113, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t88117 = ({ Value t88116 = add(({ const Value t88115[] = {s2_46901}; call(G.stamp2_5821, undefined, t88115, uint32_t(1)); }), Value(1.0)); add(t88116, Value(std::floor((f5751(s2_46901) * 3.0)))); }); set(m3_46908, NM(143), t88117, SITE(56720)); t88117; });
if (truthy(({ const bool t88120 = less(({ Value t88118 = get(m3_46908, NM(4), SITE(56721)); add(t88118, get(m3_46908, NM(117), SITE(56722))); }), Value(0.0), 1); !t88120 ? Value(t88120) : ({ const Value t88119[] = {s2_46901, Value(0.5)}; call(G.hit_5714, undefined, t88119, uint32_t(2)); }); }))) {
(void)({ const Value t88121[] = {s2_46901, ({ const Value t88122[] = {s2_46901, TX(3882), listed({glue({get(r4_46909, NM(126), SITE(56723)), TX(3409), ({ const Value t88123[] = {get(r4_46909, NM(495), SITE(56724))}; call(G.carName_5724, undefined, t88123, uint32_t(1)); }), TX(3883)}), glue({TX(3884), get(r4_46909, NM(126), SITE(56725)), TX(3885)}), glue({get(r4_46909, NM(126), SITE(56726)), TX(3886), ({ const Value t88124[] = {get(r4_46909, NM(495), SITE(56727))}; call(G.carName_5724, undefined, t88124, uint32_t(1)); }), TX(3887)})})}; call(G.say3_5716, undefined, t88122, uint32_t(3)); })}; call(G.note_5784, undefined, t88121, uint32_t(2)); });
}
}
}
}
}
for (Walk t88125(({ Arr* t88126 = array(1); spread(t88126, get(s2_46901, NM(1508), SITE(56728))); Value{t88126}; })); t88125.next();) { Value c2_46911 = t88125.now();
if (truthy(({ const Value t88129 = get(c2_46911, NM(2174), SITE(56729)); !truthy(t88129) ? t88129 : Value(({ Value t88128 = get(c2_46911, NM(2174), SITE(56730)); less(t88128, ({ const Value t88127[] = {s2_46901}; call(G.stamp2_5821, undefined, t88127, uint32_t(1)); }), 2); })); }))) {
{
Value v_46912 = ({ const Value t88130[] = {c2_46911, ({ Arr* t88131 = array(2); t88131->push(s2_46901); spread(t88131, ({ const Value t88132[] = {c2_46911}; call(G.advert_5846, undefined, t88132, uint32_t(1)); })); const Value t88131r = call(G.between5_5713, undefined, t88131->a, uint32_t(t88131->n)); keep(t88131); t88131r; })}; call(G.ofWorth_5847, undefined, t88130, uint32_t(2)); });
(void)f5763(s2_46901, v_46912, TX(3572));
(void)({ const Value t88135 = ({ const Value t88133 = get(s2_46901, NM(1508), SITE(56731)); ({ const Value t88134[] = {Value(function(w5936, "", 1, {c2_46911}, 2))}; invoke(t88133, NM(70), SITE(56732), t88134, uint32_t(1)); }); }); set(s2_46901, NM(1508), t88135, SITE(56733)); t88135; });
(void)({ const Value t88136[] = {s2_46901, ({ const Value t88137[] = {s2_46901, TX(3888), listed({glue({TX(3212), ({ const Value t88138[] = {get(c2_46911, NM(495), SITE(56734))}; call(G.the_5728, undefined, t88138, uint32_t(1)); }), TX(3448), ({ const Value t88139[] = {v_46912}; call(G.money_5707, undefined, t88139, uint32_t(1)); }), TX(3889)}), glue({({ const Value t88140[] = {get(c2_46911, NM(495), SITE(56735))}; call(G.The_5729, undefined, t88140, uint32_t(1)); }), TX(3890), ({ const Value t88141[] = {v_46912}; call(G.money_5707, undefined, t88141, uint32_t(1)); }), TX(3891)}), glue({({ const Value t88142[] = {v_46912}; call(G.money_5707, undefined, t88142, uint32_t(1)); }), TX(3448), ({ const Value t88143[] = {get(c2_46911, NM(495), SITE(56736))}; call(G.the_5728, undefined, t88143, uint32_t(1)); }), TX(3892)})})}; call(G.say3_5716, undefined, t88137, uint32_t(3)); })}; call(G.note_5784, undefined, t88136, uint32_t(2)); });
}
}
}
(void)f5842(s2_46901, TX(3166), undefined);
(void)({ const Value t88144 = G.W8_5973; ({ const Value t88145[] = {s2_46901}; invoke(t88144, NM(1764), SITE(56737), t88145, uint32_t(1)); }); });
(void)({ const Value t88146 = G.TALE_5976; ({ const Value t88147[] = {s2_46901}; invoke(t88146, NM(1764), SITE(56738), t88147, uint32_t(1)); }); });
(void)({ const Value t88148 = null; set(s2_46901, NM(244), t88148, SITE(56739)); t88148; });
if (({ Value t88149 = get(s2_46901, NM(2121), SITE(56740)); less(t88149, Value(G.WEEKS_5701), 3); })) {
{
(void)f5937(s2_46901);
return undefined;
}
}
({ const Value t88150 = s2_46901; const Value t88152 = get(t88150, NM(2121), SITE(56741)); const double t88153 = (num(t88152) + 1.0); set(t88150, NM(2121), Value(t88153), SITE(56742)); t88153; });
(void)f5822(s2_46901);
return undefined;
}
// function 176533
Value w6038(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47258 = c[0]; 
(void)({ const Value t89181[] = {p2_47258, listed({listed({TX(4133), Value(0.295), Value(0.052), TX(4134)}), listed({TX(4135), Value(0.242), Value(0.052), TX(4134)}), listed({Value(toStr(({ const Value t89182 = get(s2_47212, NM(2059), SITE(57556)); !t89182.none() ? t89182 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3997)})}), made(SHAPE(995), {Value(0.62), Value(0.36), TX(4136), TX(4137)})}; call(G.plate4_2450, undefined, t89181, uint32_t(3)); });
(void)({ const Value t89183 = p2_47258; ({ const Value t89184[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4138)}; invoke(t89183, NM(124), SITE(57557), t89184, uint32_t(3)); }); });
return undefined;
}
// function 177531
Value w6139(const Call& c) { (void)c;     Value q2_47586 = c[0]; 
return Value((less(element(q2_47586, 0.0), Value(7.94), 0) || less(element(q2_47586, 0.0), Value(8.5), 1)));
}
// function 178078
Value w6180(const Call& c) { (void)c;   const Value d_47724 = c.fn->held_()[0];  Value q2_47731 = c[0]; 
return Value(double(i32((num(q2_47731) * (0.2 + (0.8 * num(d_47724))))) | i32(0.0)));
}
// function 178906
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_48000 = c[0]; 
for (Walk t91024(listed({Value(0.04), Value(2.12)})); t91024.next();) { Value a2_48001 = t91024.now();
(void)({ const Value t91025 = p2_48000; ({ const Value t91026[] = {a2_48001, Value(0.0), Value(0.05), Value(2.05), ({ const Value t91027[] = {TX(1864)}; call(dim15_47899, undefined, t91027, uint32_t(1)); })}; invoke(t91025, NM(61), SITE(58583), t91026, uint32_t(5)); }); });
}
(void)({ const Value t91028 = p2_48000; ({ const Value t91029[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t91030[] = {TX(4469)}; call(dim15_47899, undefined, t91030, uint32_t(1)); })}; invoke(t91028, NM(124), SITE(58584), t91029, uint32_t(2)); }); });
{ double a2_48002 = (-0.1);
for (; (a2_48002 < 2.2); (void)(a2_48002 = (a2_48002 + 0.3))) {
(void)({ const Value t91032 = p2_48000; ({ const Value t91033[] = {listed({listed({Value(a2_48002), Value(1.98)}), listed({Value((a2_48002 + 0.3)), Value(1.98)}), listed({Value((a2_48002 + 0.15)), Value(1.84)})}), ({ const Value t91034[] = {TX(4469)}; call(dim15_47899, undefined, t91034, uint32_t(1)); }), G.INK12_6122, Value(0.008)}; invoke(t91032, NM(124), SITE(58585), t91033, uint32_t(4)); }); });
} }
(void)({ const Value t91035 = p2_48000; ({ const Value t91036[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t91037[] = {TX(4470)}; call(dim15_47899, undefined, t91037, uint32_t(1)); })}; invoke(t91035, NM(61), SITE(58586), t91036, uint32_t(5)); }); });
for (Walk t91038(listed({Value(0.45), Value(1.6)})); t91038.next();) { Value a2_48003 = t91038.now();
(void)({ const Value t91039 = p2_48000; ({ const Value t91040[] = {listed({listed({a2_48003, Value(0.0)}), listed({a2_48003, Value(0.72)})}), ({ const Value t91041[] = {TX(1840)}; call(dim15_47899, undefined, t91041, uint32_t(1)); }), Value(0.03)}; invoke(t91039, NM(117), SITE(58587), t91040, uint32_t(3)); }); });
}
(void)({ const Value t91042 = p2_48000; ({ const Value t91043[] = {Value(1.2), Value(0.77), Value(function(w6253, "", 1, {}, 2))}; invoke(t91042, NM(664), SITE(58588), t91043, uint32_t(3)); }); });
(void)({ const Value t91044 = p2_48000; ({ const Value t91045[] = {Value(0.8), Value(0.77), Value(function(w6254, "", 1, {}, 2))}; invoke(t91044, NM(664), SITE(58589), t91045, uint32_t(3)); }); });
(void)({ const Value t91046 = p2_48000; ({ const Value t91047[] = {Value(1.75), Value(0.31), Value(function(w6255, "", 1, {dim15_47899}, 2))}; invoke(t91046, NM(664), SITE(58590), t91047, uint32_t(3)); }); });
return undefined;
}
// function 179940
Value w6331(const Call& c) { (void)c;   const Value t_48184 = c.fn->held_()[0];  Value p2_48199 = c[0]; 
(void)({ const Value t91737 = p2_48199; ({ const Value t91738[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t91737, NM(239), SITE(58983), t91738, uint32_t(3)); }); });
(void)({ const Value t91739 = p2_48199; ({ const Value t91740[] = {TX(4639), TX(4640)}; invoke(t91739, NM(550), SITE(58984), t91740, uint32_t(2)); }); });
{ double n3_48200 = 0.0;
for (; (n3_48200 < 12.0); (n3_48200 = (n3_48200 + 1.0))) {
{
double q2_48201 = (M_PI * (0.12 + (n3_48200 * 0.066)));
(void)({ const Value t91742 = p2_48199; ({ const Value t91743[] = {listed({listed({Value((std::cos(q2_48201) * 0.08)), Value((0.02 + (std::sin(q2_48201) * 0.08)))}), listed({Value((std::cos(q2_48201) * 0.115)), Value((0.02 + (std::sin(q2_48201) * 0.115)))})}), TX(4641), Value(0.006)}; invoke(t91742, NM(117), SITE(58985), t91743, uint32_t(3)); }); });
}
} }
(void)({ const Value t91744 = p2_48199; ({ const Value t91745[] = {Value(0.12), Value(0.022), Value(0.009), TX(4642), Value(0.0)}; invoke(t91744, NM(171), SITE(58986), t91745, uint32_t(5)); }); });
(void)({ const Value t91746 = p2_48199; ({ const Value t91747[] = {Value(0.085), Value(0.045), Value(0.005), TX(4642), Value(0.0)}; invoke(t91746, NM(171), SITE(58987), t91747, uint32_t(5)); }); });
for (Walk t91748(listed({Value((-0.05)), Value(0.04)})); t91748.next();) { Value d_48202 = t91748.now();
(void)({ const Value t91749 = p2_48199; ({ const Value t91750[] = {listed({listed({d_48202, Value(0.012)}), listed({add(d_48202, Value((0.015 * std::sin(({ double t91751 = (num(t_48184) * 9.0); (t91751 + (num(d_48202) * 50.0)); }))))), Value(0.0)})}), TX(4643), Value(0.01)}; invoke(t91749, NM(117), SITE(58988), t91750, uint32_t(3)); }); });
}
return undefined;
}
// at 180682
Value w6351(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48282 = c.fn->held_()[0]; const Value r4_48281 = c.fn->held_()[1]; const Value y_48283 = c.fn->held_()[2]; const Value X_48280 = c.fn->held_()[3];  Value t_48285 = c[0]; 
Value u_48286 = ({ const Value t91953[] = {t_48285, Value(2.8), Value(3.9)}; call(G.S37_6193, undefined, t91953, uint32_t(3)); }); Value M7_48287 = listed({({ const Value t91954 = z_48282; ({ const Value t91955[] = {t_48285}; invoke(t91954, NM(81), SITE(59078), t91955, uint32_t(1)); }); }), ({ const Value t91956 = r4_48281; ({ const Value t91957[] = {t_48285}; invoke(t91956, NM(81), SITE(59079), t91957, uint32_t(1)); }); }), ({ const Value t91958 = y_48283; ({ const Value t91959[] = {t_48285}; invoke(t91958, NM(81), SITE(59080), t91959, uint32_t(1)); }); })});
if (truthy(({ const Value t91960[] = {t_48285, Value(2.7), Value(3.9)}; call(G.on7_6194, undefined, t91960, uint32_t(3)); }))) {
(void)({ Value t91963 = element(M7_48287, 1.0); Value t91964 = ({ const Value t91961[] = {add(X_48280, Value(0.5)), add(X_48280, Value(0.72)), u_48286}; call(G.mix24_6188, undefined, t91961, uint32_t(3)); }); Value t91965 = ({ const Value t91962[] = {Value(0.62), Value(0.9), u_48286}; call(G.mix24_6188, undefined, t91962, uint32_t(3)); }); f6105(t91963, t91964, t91965, made(SHAPE(1011), {Value(1.0)})); });
}
if ((less(t_48285, Value(3.9), 1) && less(t_48285, Value(12.9), 0))) {
(void)({ Value t91966 = element(M7_48287, 1.0); Value t91967 = add(X_48280, Value(0.74)); f6105(t91966, t91967, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48285, Value(13.0), 1)) {
{
(void)({ const Value t91968 = TX(1564); set(element(M7_48287, 1.0), NM(361), t91968, SITE(59081)); t91968; });
(void)({ const double t91969 = 0.0; set(element(M7_48287, 1.0), NM(174), Value(t91969), SITE(59082)); t91969; });
(void)({ const Value t91970 = TX(1442); set(element(M7_48287, 2.0), NM(361), t91970, SITE(59083)); t91970; });
}
}
return made(SHAPE(1042), {Value(1.0), M7_48287, listed({Value(function(w6352, "", 1, {X_48280}, 2))}), listed({Value(function(w6354, "", 1, {t_48285, X_48280, u_48286}, 2))})});
}
// function 181085
Value w6469(const Call& c) { (void)c;   const bool second4_48618 = truthy(c.fn->held_()[0]); const Value lx2_48622 = c.fn->held_()[1]; const Value t_48616 = c.fn->held_()[2]; const Value up6_48620 = c.fn->held_()[3]; const bool off3_48621 = truthy(c.fn->held_()[4]); const Value P15_48607 = c.fn->held_()[5];  Value p_48627 = c[0]; 
if (second4_48618) {
{
(void)({ const Value t92613 = p_48627; ({ const Value t92614[] = {lx2_48622, Value(0.0), Value(function(w6470, "", 1, {t_48616, up6_48620, Value(off3_48621)}, 2))}; invoke(t92613, NM(664), SITE(59516), t92614, uint32_t(3)); }); });
(void)({ const Value t92615 = p_48627; ({ const Value t92616[] = {Value((num(get(P15_48607, NM(186), SITE(59517))) - 1.55)), Value(0.0), Value(function(w6473, "", 1, {}, 2))}; invoke(t92615, NM(664), SITE(59518), t92616, uint32_t(3)); }); });
(void)({ const Value t92617 = p_48627; ({ const Value t92618[] = {Value((num(get(P15_48607, NM(186), SITE(59519))) - 2.35)), Value(0.0), Value(function(w6474, "", 1, {}, 2))}; invoke(t92617, NM(664), SITE(59520), t92618, uint32_t(3)); }); });
}
}
return undefined;
}
// at 181259
Value w6519(const Call& c) { Globals& G = *now_; (void)c;   const double b_48758 = num(c.fn->held_()[0]); const double a2_48757 = num(c.fn->held_()[1]); const Value from4_48768 = c.fn->held_()[2]; const double go4_48763 = num(c.fn->held_()[3]); const double top3_48764 = num(c.fn->held_()[4]); const Value G22_48756 = c.fn->held_()[5]; const Value x02_48761 = c.fn->held_()[6]; const Value x12_48762 = c.fn->held_()[7]; const Value tall2_48767 = c.fn->held_()[8]; const double m3_48766 = num(c.fn->held_()[9]); const double c2_48759 = num(c.fn->held_()[10]); const double d_48760 = num(c.fn->held_()[11]); const double back6_48769 = num(c.fn->held_()[12]); const double low9_48765 = num(c.fn->held_()[13]);  Value t_48770 = c[0]; 
if (less(t_48770, Value(b_48758), 0)) {
{
Value u2_48773 = ({ const Value t92929[] = {Value(((num(t_48770) - a2_48757) / (b_48758 - a2_48757)))}; call(G.clamp50_6236, undefined, t92929, uint32_t(1)); }); Value x2_48774 = add(from4_48768, Value((go4_48763 * num(u2_48773))));
return made(SHAPE(1096), {x2_48774, Value(top3_48764), Value(1.0), (less(t_48770, Value(a2_48757), 0) ? (less(get(G22_48756, NM(227), SITE(59725)), Value(2.1), 1) ? listed({listed({Value((num(x02_48761) - 0.3)), add(x12_48762, Value(0.3)), tall2_48767, add(get(G22_48756, NM(227), SITE(59724)), Value(0.3))})}) : Value(array())) : ({ Arr* t92930 = array(2); spread(t92930, (less(get(G22_48756, NM(227), SITE(59727)), Value(2.1), 1) ? listed({listed({Value((num(x02_48761) - 0.3)), add(x12_48762, Value(0.3)), tall2_48767, add(get(G22_48756, NM(227), SITE(59726)), Value(0.3))})}) : Value(array()))); t92930->push(listed({Value((num(x02_48761) - 0.3)), x2_48774, Value((m3_48766 - 0.08)), tall2_48767})); Value{t92930}; }))});
}
}
Value u_48771 = ({ const Value t92931[] = {Value(((num(t_48770) - c2_48759) / (d_48760 - c2_48759)))}; call(G.clamp50_6236, undefined, t92931, uint32_t(1)); }); double x_48772 = (back6_48769 + (go4_48763 * num(u_48771)));
return made(SHAPE(1096), {Value(x_48772), Value(low9_48765), Value(0.0), (less(t_48770, Value(d_48760), 0) ? listed({listed({Value((num(x02_48761) - 0.3)), add(x12_48762, Value(0.3)), Value((m3_48766 - 0.08)), add(get(G22_48756, NM(227), SITE(59728)), Value(0.3))}), listed({Value((num(x02_48761) - 0.3)), Value(x_48772), Value((-0.2)), Value((m3_48766 + 0.06))})}) : null)});
}
// function 181316
Value w6526(const Call& c) { (void)c;     Value p2_48817 = c[0]; 
return ({ const Value t92983 = p2_48817; ({ const Value t92984[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(791), Value(0.6)}; invoke(t92983, NM(61), SITE(59781), t92984, uint32_t(6)); }); });
}
// function 181518
Value w6557(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48977 = c.fn->held_()[0]; const Value old3_48979 = c.fn->held_()[1]; const double fl_48976 = num(c.fn->held_()[2]); const double R6_48973 = num(c.fn->held_()[3]); const Value ox_48981 = c.fn->held_()[4]; const Value oy_48982 = c.fn->held_()[5]; const Value mx_48974 = c.fn->held_()[6]; const Value hx7_48971 = c.fn->held_()[7]; const Value put7_48980 = c.fn->held_()[8]; const Value hy2_48972 = c.fn->held_()[9]; const Value w_48969 = c.fn->held_()[10]; const Value G22_48967 = c.fn->held_()[11]; const Value n3_48968 = c.fn->held_()[12]; const Value c2_48966 = c.fn->held_()[13];  Value p_48984 = c[0]; 
if (less(t_48977, Value(1.4), 3)) {
{
if (less(old3_48979, Value(0.9), 1)) {
(void)({ const Value t93300 = p_48984; ({ const Value t93301[] = {Value(fl_48976), Value(0.0), Value(function(w6558, "", 1, {Value(R6_48973)}, 2))}; invoke(t93300, NM(664), SITE(59954), t93301, uint32_t(3)); }); });
}
(void)({ const Value t93302 = p_48984; ({ const Value t93303[] = {ox_48981, (less(old3_48979, Value(0.97), 1) ? Value(0.02) : oy_48982), Value(function(w6559, "", 1, {Value(R6_48973)}, 2)), Value(0.0), Value(1.0), Value((less(old3_48979, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t93302, NM(664), SITE(59955), t93303, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93304[] = {t_48977, Value(2.05), Value(2.7)}; call(G.on9_6252, undefined, t93304, uint32_t(3)); }))) {
(void)({ const Value t93305 = p_48984; ({ const Value t93306[] = {({ const Value t93307[] = {Value((num(mx_48974) - 0.32)), hx7_48971, put7_48980}; call(G.mix26_6247, undefined, t93307, uint32_t(3)); }), ({ const Value t93308[] = {Value(0.5), hy2_48972, put7_48980}; call(G.mix26_6247, undefined, t93308, uint32_t(3)); }), Value(function(w6560, "", 1, {Value(R6_48973)}, 2))}; invoke(t93305, NM(664), SITE(59956), t93306, uint32_t(3)); }); });
}
(void)({ const Value t93309 = p_48984; ({ const Value t93310[] = {Value(((num(hx7_48971) - num(get(w_48969, NM(61), SITE(59957)))) - 1.02)), Value(0.0), Value(function(w6561, "", 1, {w_48969, G22_48967, n3_48968, c2_48966}, 2))}; invoke(t93309, NM(664), SITE(59958), t93310, uint32_t(3)); }); });
if (less(t_48977, Value(4.4), 1)) {
(void)({ const Value t93311 = p_48984; ({ const Value t93312[] = {hx7_48971, hy2_48972, Value((R6_48973 * 0.7)), Value(((-1.0) + (num(t_48977) * 9.0))), Value((1.0 + (num(t_48977) * 9.0))), TX(4808), Value(0.02)}; invoke(t93311, NM(275), SITE(59959), t93312, uint32_t(7)); }); });
}
return undefined;
}
// at 181757
Value w6619(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_49184 = c.fn->held_()[0]; const Value c2_49182 = c.fn->held_()[1]; const double mx_49186 = num(c.fn->held_()[2]); const Value wy_49185 = c.fn->held_()[3];  Value t_49187 = c[0]; 
Value arc2_49188 = ({ const Value t93634 = ({ const Value t93632[] = {t_49187, Value(0.5), Value(1.5)}; call(G.on9_6252, undefined, t93632, uint32_t(3)); }); truthy(t93634) ? t93634 : ({ const Value t93633[] = {t_49187, Value(1.8), Value(3.0)}; call(G.on9_6252, undefined, t93633, uint32_t(3)); }); }); double f3_49189 = (truthy(arc2_49188) ? (0.55 + (0.45 * std::fabs(({ double t93635 = std::sin((num(t_49187) * 91.0)); (t93635 * std::sin(((num(t_49187) * 57.0) + 1.0))); })))) : 0.0); Value wux_49190 = add(wx_49184, Value((0.2 * num(({ const Value t93636[] = {Value(((num(t_49187) - 0.5) / 2.5))}; call(G.clamp51_6248, undefined, t93636, uint32_t(1)); }))))); Value m3_49191 = ({ Value t93637 = get(c2_49182, NM(425), SITE(60139)); Value t93638 = listed({listed({Value(0.0), Value(mx_49186), TX(2327), made(SHAPE(1137), {TX(4823), Value(1.0)})}), listed({Value(3.15), Value(mx_49186), TX(2327), made(SHAPE(1137), {TX(4829), Value(1.0)})})}); f6104(t_49187, t93637, t93638, made(SHAPE(272), {Value(1.0)})); }); Value gr_49192 = ({ const Value t93639[] = {t_49187, Value(3.4), Value(4.3)}; call(G.on9_6252, undefined, t93639, uint32_t(3)); }); Value gx_49193 = ({ Value t93641 = add(wx_49184, Value(0.02)); add(t93641, Value((0.17 * num(({ const Value t93640[] = {t_49187, Value(3.4), Value(4.3)}; call(G.S39_6251, undefined, t93640, uint32_t(3)); }))))); }); double lift6_49194 = ({ double t93644 = (0.1 * (1.0 - num(({ const Value t93642[] = {t_49187, Value(3.15), Value(3.4)}; call(G.S39_6251, undefined, t93642, uint32_t(3)); })))); (t93644 + (0.12 * num(({ const Value t93643[] = {t_49187, Value(4.3), Value(4.5)}; call(G.S39_6251, undefined, t93643, uint32_t(3)); })))); });
if (less(t_49187, Value(3.15), 0)) {
(void)({ double t93646 = (num(wux_49190) - 0.16); f6105(m3_49191, Value(t93646), ({ Value t93645 = add(wy_49185, Value(0.05)); add(t93645, Value((0.008 * std::sin((num(t_49187) * 21.0))))); }), undefined); });
} else {
(void)({ double t93647 = (num(gx_49193) - 0.19); Value t93648 = add(add(wy_49185, Value(0.1)), Value(lift6_49194)); f6105(m3_49191, Value(t93647), t93648, made(SHAPE(1099), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1141), {Value(object()), listed({m3_49191}), listed({Value(function(w6620, "", 1, {wx_49184, wy_49185, t_49187, wux_49190, arc2_49188, gx_49193}, 2))}), made(SHAPE(1140), {wux_49190, wy_49185, Value(f3_49189)}), gr_49192, Value(function(w6621, "fx", 3, {arc2_49188, wux_49190, wy_49185, t_49187, gr_49192, gx_49193}, 2))});
}
// function 184541
Value w6745(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49711 = c.fn->held_()[0]; const double B14_49707 = num(c.fn->held_()[1]); const Value d_49700 = c.fn->held_()[2];  Value p3_49732 = c[0]; 
return ({ const Value t94559[] = {p3_49732, Value(0.46), made(SHAPE(1179), {Value(less(t_49711, Value(B14_49707), 1)), Value(toStr(get(d_49700, NM(126), SITE(60803))))})}; call(G.trophy_6367, undefined, t94559, uint32_t(3)); });
}
// CRASH 190243
Value f6780(double held6_49921) { 
return made(SHAPE(1192), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4246), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4721), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(5021), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6781, "back", 3, {Value(held6_49921)}, 2)), Value(function(w6784, "live", 3, {Value(held6_49921)}, 2)), Value(function(w6786, "over", 1, {Value(held6_49921)}, 2))});
}
// set 59
Value w6943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_50391 = c[0]; Value car3_50392 = c[1]; 
if (!looseEqual(mode_50391, null)) {
(void)({ const double t97638 = num(mode_50391); set(self, NM(1221), Value(t97638), SITE(64033)); t97638; });
}
(void)({ const Value t97641 = (equal(get(self, NM(1221), SITE(64037)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t97640 = equal(get(self, NM(1221), SITE(64036)), Value(2.0)); !t97640 ? Value(t97640) : car3_50392; })) ? ({ const Value t97639[] = {get(car3_50392, NM(736), SITE(64034)), get(car3_50392, NM(678), SITE(64035))}; call(G.own_20, undefined, t97639, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(806), t97641, SITE(64038)); t97641; });
(void)({ const Value t97642 = get(get(self, NM(806), SITE(64041)), NM(1110), SITE(64042)); const Value t97643 = listOf(t97642); ({ const Value t97644 = element(t97643, 0.0); set(self, NM(152), t97644, SITE(64039)); t97644; }); ({ const Value t97645 = element(t97643, 1.0); set(self, NM(126), t97645, SITE(64040)); t97645; }); t97642; });
return undefined;
}
// fix 150
Value w6958(const Call& c) { (void)c;     Value v_50432 = c[0]; Value d_50433 = c[1]; 
Value s2_50434 = ({ const Value t97694 = v_50432; ({ const Value t97695[] = {d_50433}; invoke(t97694, NM(437), SITE(64073), t97695, uint32_t(1)); }); });
return (truthy(({ const Value t97698 = regex(TX(5378), ""); ({ const Value t97699[] = {s2_50434}; invoke(t97698, NM(72), SITE(64075), t97699, uint32_t(1)); }); })) ? ({ const Value t97696 = s2_50434; ({ const Value t97697[] = {Value(1.0)}; invoke(t97696, NM(74), SITE(64074), t97697, uint32_t(1)); }); }) : s2_50434);
}
// wear 914
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value x_50782 = c[0]; Value name_50783 = c[1]; Value l_50784 = c[2]; Value y_50785 = c[3]; Value w_50786 = c[4]; Value v_50787 = c[5]; 
Value c2_50788 = (less(v_50787, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(64936)) : (less(v_50787, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(64937)) : get(G.C_30, NM(24), SITE(64938))));
(void)({ const Value t98627[] = {x_50782, name_50783, l_50784, Value((num(y_50785) - 18.2)), Value(11.5), TX(2922)}; call(G.label_60, undefined, t98627, uint32_t(6)); });
(void)({ double t98629 = (num(y_50785) - 4.5); Value t98630 = ({ const Value t98628[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t98628, uint32_t(2)); }); f4(x_50782, Value(std::ceil(num(v_50787))), l_50784, Value(t98629), t98630, (equal(c2_50788, get(G.C_30, NM(211), SITE(64940))) ? get(G.C_30, NM(39), SITE(64939)) : c2_50788), TX(13)); });
(void)({ const Value t98631 = TX(5449); set(x_50782, NM(27), t98631, SITE(64941)); t98631; });
(void)({ const Value t98632 = x_50782; ({ const Value t98633[] = {l_50784, y_50785, w_50786, Value(2.0)}; invoke(t98632, NM(46), SITE(64942), t98633, uint32_t(4)); }); });
(void)({ const Value t98634 = c2_50788; set(x_50782, NM(27), t98634, SITE(64943)); t98634; });
(void)({ const Value t98635 = x_50782; ({ const Value t98636[] = {l_50784, y_50785, Value((num(w_50786) * num(({ const Value t98637[] = {Value((num(v_50787) / 100.0))}; call(G.clamp_34, undefined, t98637, uint32_t(1)); })))), Value(2.0)}; invoke(t98635, NM(46), SITE(64944), t98636, uint32_t(4)); }); });
(void)({ const Value t98638 = get(G.C_30, NM(39), SITE(64945)); set(x_50782, NM(27), t98638, SITE(64946)); t98638; });
(void)({ const Value t98639 = x_50782; ({ const Value t98640[] = {Value((num(add(l_50784, Value((num(w_50786) * num(({ const Value t98641[] = {Value((num(v_50787) / 100.0))}; call(G.clamp_34, undefined, t98641, uint32_t(1)); })))))) - 1.0)), Value((num(y_50785) - 1.5)), Value(2.0), Value(5.0)}; invoke(t98639, NM(46), SITE(64947), t98640, uint32_t(4)); }); });
return undefined;
}
// X 1383
Value w7131(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_51124 = c.fn->held_()[0];  Value r4_51133 = c[0]; 
return Value(((num(r4_51133) / num(get(self, NM(2705), SITE(65696)))) * num(w_51124)));
}
// val 1412
Value f7137(Value d_51153, Value k_51139) { 
return (truthy(k_51139) ? get(d_51153, NM(1), SITE(65735)) : ({ const Value t99468 = get(d_51153, NM(1), SITE(65736)); ({ const Value t99469[] = {Value(function(w7138, "", 2, {d_51153}, 2))}; invoke(t99468, NM(16), SITE(65737), t99469, uint32_t(1)); }); }));
}
// max 2613
Value w7241(const Call& c) { (void)c;      
return Value(11000.0);
}
// live 3399
Value w7310(const Call& c) { (void)c; Value self = c.self;  const Value water5_51204 = c.fn->held_()[0]; const Value fuel2_51205 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3]; const Value SANS3_51213 = c.fn->held_()[4]; const Value TOP17_51221 = c.fn->held_()[5]; const Value bodyOf3_51211 = c.fn->held_()[6]; const Value U2_51210 = c.fn->held_()[7];  Value p_52352 = c[0]; Value S44_52353 = c[1]; Value D11_52354 = c[2]; Value v_52355 = c[3]; 
Value t_52356 = get(v_52355, NM(174), SITE(67441)); Value N8_52357 = TX(6083); Value hub2_52358 = TX(4429);
(void)({ const Value t102381 = listed({({ const Value t102379[] = {t_52356}; call(water5_51204, undefined, t102379, uint32_t(1)); }), ({ const Value t102380[] = {t_52356, D11_52354}; call(fuel2_51205, undefined, t102380, uint32_t(2)); })}); ({ const Value t102382[] = {Value(function(w7311, "", 2, {p_52352, clk2_51199, clamp64_51201, N8_52357, hub2_52358, self}, 2))}; invoke(t102381, NM(21), SITE(67442), t102382, uint32_t(1)); }); });
(void)({ const Value t102388 = listed({listed({TX(5833), ({ const Value t102383 = get(v_52355, NM(220), SITE(67443)); !truthy(t102383) ? t102383 : Value(!truthy(get(t_52356, NM(2532), SITE(67444)))); })}), listed({TX(5833), ({ const Value t102386 = ({ const Value t102384 = get(v_52355, NM(220), SITE(67445)); !truthy(t102384) ? t102384 : get(t_52356, NM(2532), SITE(67446)); }); !truthy(t102386) ? t102386 : Value(less(({ const Value t102385 = get(t_52356, NM(2695), SITE(67447)); truthy(t102385) ? t102385 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102387 = get(v_52355, NM(220), SITE(67448)); !truthy(t102387) ? t102387 : Value(!!truthy(get(t_52356, NM(2696), SITE(67449)))); })}), listed({TX(5833), Value(!!truthy(get(t_52356, NM(1512), SITE(67450))))})}); ({ const Value t102389[] = {Value(function(w7312, "", 2, {p_52352}, 2))}; invoke(t102388, NM(21), SITE(67451), t102389, uint32_t(1)); }); });
(void)({ const Value t102390 = p_52352; ({ const Value t102391[] = {get(v_52355, NM(38), SITE(67452)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_52355, NM(220), SITE(67453))) ? TX(5879) : TX(6084)), ({ Obj* t102392 = object(2); copyInto(t102392, SANS3_51213); t102392->put(NM(1960), Value(12.0)); Value{t102392}; })}; invoke(t102390, NM(2732), SITE(67454), t102391, uint32_t(6)); }); });
(void)({ const Value t102393 = p_52352; ({ const Value t102394[] = {get(v_52355, NM(1110), SITE(67455)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_52355, NM(220), SITE(67456))) ? TX(5879) : TX(6084)), ({ Obj* t102395 = object(2); copyInto(t102395, SANS3_51213); t102395->put(NM(1960), Value(34.0)); Value{t102395}; })}; invoke(t102393, NM(2732), SITE(67457), t102394, uint32_t(6)); }); });
for (Walk t102396(listed({listed({Value((-56.0)), ({ const Value t102398[] = {Value(((-126.0) + (252.0 * num(f7153(v_52355, f7149(D11_52354, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102398, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t102399 = p_52352; ({ const Value t102400[] = {S44_52353, get(v_52355, NM(0), SITE(67458))}; invoke(t102399, NM(1502), SITE(67459), t102400, uint32_t(2)); }); })})})); t102396.next();) { const Value t102397 = listOf(t102396.now()); Value X_52366 = element(t102397, 0.0); Value w_52367 = element(t102397, 1.0);
{
(void)({ const Value t102401 = p_52352; ({ const Value t102402[] = {X_52366, Value((-6.0)), w_52367, TX(5566), Value(50.0), Value(3.2), N8_52357, Value(0.0)}; invoke(t102401, NM(1512), SITE(67460), t102402, uint32_t(8)); }); });
(void)({ const Value t102403 = p_52352; ({ const Value t102404[] = {X_52366, Value((-6.0)), Value(7.0), hub2_52358}; invoke(t102403, NM(349), SITE(67461), t102404, uint32_t(4)); }); });
}
}
return undefined;
}
// rnd5 4727
double f7390(Box* s2_52862) { 
return (num((s2_52862->v = Value(Jmod((num(s2_52862->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// oilT 5009
Value w7433(const Call& c) { (void)c;     Value t_53090 = c[0]; 
return Value(((num(({ const Value t103780 = get(t_53090, NM(2533), SITE(68351)); !t103780.none() ? t103780 : Value(20.0); })) - 20.0) / 130.0));
}
// live 5592
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value p_53310 = c[0]; Value S44_53311 = c[1]; Value D11_53312 = c[2]; Value v_53313 = c[3]; 
for (Walk t104681(listed({listed({Value((-35.0)), TX(6130), Value(less(get(get(v_53313, NM(174), SITE(68917)), NM(2695), SITE(68918)), Value(0.7), 0))}), listed({Value(35.0), TX(6131), Value(equal(get(v_53313, NM(38), SITE(68919)), TX(18)))})})); t104681.next();) { const Value t104682 = listOf(t104681.now()); Value px3_53314 = element(t104682, 0.0); Value c2_53315 = element(t104682, 1.0); Value on14_53316 = element(t104682, 2.0);
(void)({ const Value t104683 = p_53310; ({ const Value t104684[] = {px3_53314, Value(74.0), Value(6.0), c2_53315, ({ const Value t104685 = get(v_53313, NM(220), SITE(68920)); !truthy(t104685) ? t104685 : on14_53316; }), TX(4416)}; invoke(t104683, NM(133), SITE(68921), t104684, uint32_t(6)); }); });
}
(void)({ const Value t104686 = p_53310; ({ const Value t104687[] = {get(v_53313, NM(38), SITE(68922)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t104688 = v_53313; ({ const Value t104689[] = {TX(6353), TX(6359)}; invoke(t104688, NM(190), SITE(68923), t104689, uint32_t(2)); }); }), ({ Obj* t104690 = object(3); copyInto(t104690, G.DECO_162); t104690->put(NM(4), Value(0.6)); t104690->put(NM(1960), Value(14.0)); Value{t104690}; })}; invoke(t104686, NM(2732), SITE(68924), t104687, uint32_t(6)); }); });
(void)({ const Value t104691 = p_53310; ({ const Value t104692[] = {get(v_53313, NM(1110), SITE(68925)), Value(10.5), Value(19.5), Value(12.0), TX(6353), ({ Obj* t104693 = object(4); copyInto(t104693, G.DECO_162); t104693->put(NM(4), Value(0.6)); t104693->put(NM(359), Value(0.34)); t104693->put(NM(1960), Value(29.0)); Value{t104693}; })}; invoke(t104691, NM(2732), SITE(68926), t104692, uint32_t(6)); }); });
(void)({ const Value t104694 = p_53310; ({ const Value t104695[] = {get(v_53313, NM(2740), SITE(68927)), Value(0.0), Value(35.0), Value(6.0), TX(6353), made(SHAPE(1301), {Value(1.0), Value(30.0)})}; invoke(t104694, NM(39), SITE(68928), t104695, uint32_t(6)); }); });
(void)({ const Value t104696 = p_53310; ({ const Value t104697[] = {Value(0.0), Value((-23.0)), ({ const Value t104698 = p_53310; ({ const Value t104699[] = {S44_53311, get(v_53313, NM(0), SITE(68929))}; invoke(t104698, NM(1502), SITE(68930), t104699, uint32_t(2)); }); }), TX(6157), Value(63.0), Value(6.4), TX(4332), Value(14.0)}; invoke(t104696, NM(1512), SITE(68931), t104697, uint32_t(8)); }); });
(void)({ const Value t104700 = p_53310; ({ const Value t104701[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t104702 = p_53310; ({ const Value t104703[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t104702, NM(312), SITE(68932), t104703, uint32_t(3)); }); })}; invoke(t104700, NM(349), SITE(68933), t104701, uint32_t(4)); }); });
return undefined;
}
// clamp3 7469
Value w7655(const Call& c) { (void)c;     Value x_54244 = c[0]; Value t107368 = c[1]; if (t107368.undef()) t107368 = Value(0.0); Value a2_54245 = t107368; Value t107369 = c[2]; if (t107369.undef()) t107369 = Value(1.0); Value b_54246 = t107369; 
return (less(x_54244, a2_54245, 0) ? a2_54245 : (less(x_54244, b_54246, 1) ? b_54246 : x_54244));
}
// v 7509
Value w7671(const Call& c) { Globals& G = *now_; (void)c;     Value t_54272 = c[0]; 
return Value((truthy(get(t_54272, NM(2532), SITE(71076))) ? 13.9 : (truthy(({ const Value t107419[] = {t_54272}; call(G.lit_238, undefined, t107419, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// open 8622
Value w7800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t108748 = c[0]; needObject(t108748); Value t108749 = get(t108748, NM(220), SITE(72351)); if (t108749.undef()) t108749 = Value(true); Value on14_54880 = t108749; Value state4_54881 = get(t108748, NM(777), SITE(72352)); Value chips_54882 = get(t108748, NM(2804), SITE(72353)); 
if (!truthy(on14_54880)) {
{ try {
(void)({ Value t108752; t108752 = ({ const Value t108753 = get(self, NM(288), SITE(72354)); if (t108753.none()) goto L108751; ({ const Value t108754[] = {made(SHAPE(612), {Value(false)})}; invoke(t108753, NM(2805), SITE(72355), t108754, uint32_t(1)); }); }); L108751: t108752; });
}
 catch (Thrown& t108750) { (void)t108750; 
} }
}
(void)({ const Value t108755 = state4_54881; set(self, NM(777), t108755, SITE(72356)); t108755; });
(void)({ const Value t108756 = chips_54882; set(self, NM(2804), t108756, SITE(72357)); t108756; });
if (truthy(get(self, NM(2098), SITE(72358)))) {
return undefined;
}
(void)({ const bool t108757 = true; set(self, NM(2098), Value(t108757), SITE(72359)); t108757; });
(void)({ const Value t108759 = ({ const Value t108758 = on14_54880; !truthy(t108758) ? t108758 : Value(!!truthy(get(self, NM(474), SITE(72360)))); }); set(self, NM(220), t108759, SITE(72361)); t108759; });

(void)f7801(TX(6803), Value(function(w7804, "", 1, {self}, 2)));
(void)f7801(TX(5301), Value(function(w7805, "", 1, {self}, 2)));
(void)({ const Value t108760[] = {TX(6803), Value(function(w7806, "", 1, {self}, 2))}; call(global(NM(2561), SITE(72362)), undefined, t108760, uint32_t(2)); });
(void)({ const Value t108761[] = {TX(6804), Value(function(w7807, "", 1, {self}, 2))}; call(global(NM(2561), SITE(72363)), undefined, t108761, uint32_t(2)); });
(void)({ const Value t108762 = global(NM(5), SITE(72364)); ({ const Value t108763[] = {TX(6805), Value(function(w7808, "", 0, {self}, 2)), Value(true)}; invoke(t108762, NM(2561), SITE(72365), t108763, uint32_t(3)); }); });
(void)({ const Value t108764 = global(NM(5), SITE(72366)); ({ const Value t108765[] = {TX(6806), Value(function(w7809, "", 0, {self}, 2))}; invoke(t108764, NM(2561), SITE(72367), t108765, uint32_t(2)); }); });
(void)({ const Value t108766[] = {TX(6807), Value(function(w7810, "", 0, {self}, 2))}; call(global(NM(2561), SITE(72368)), undefined, t108766, uint32_t(2)); });
Value gl_54884 = TX(2);
{ try {
Value g_54894 = ({ const Value t108770 = ({ const Value t108768 = global(NM(5), SITE(72369)); ({ const Value t108769[] = {TX(19)}; invoke(t108768, NM(41), SITE(72370), t108769, uint32_t(1)); }); }); ({ const Value t108771[] = {TX(6808)}; invoke(t108770, NM(43), SITE(72371), t108771, uint32_t(1)); }); }); Value e_54895 = ({ const Value t108772 = g_54894; ({ const Value t108773[] = {TX(6809)}; invoke(t108772, NM(2806), SITE(72372), t108773, uint32_t(1)); }); });
(void)(gl_54884 = ({ Value t108778 = add(Value(toStr(({ const Value t108774 = g_54894; ({ const Value t108775[] = {(truthy(e_54895) ? get(e_54895, NM(2807), SITE(72373)) : Value(7937.0))}; invoke(t108774, NM(2808), SITE(72374), t108775, uint32_t(1)); }); }))), TX(6810)); add(t108778, ({ const Value t108776 = g_54894; ({ const Value t108777[] = {Value(3379.0)}; invoke(t108776, NM(2808), SITE(72375), t108777, uint32_t(1)); }); })); }));
(void)({ Value t108780; t108780 = ({ const Value t108783 = ({ const Value t108781 = g_54894; ({ const Value t108782[] = {TX(6811)}; invoke(t108781, NM(2806), SITE(72376), t108782, uint32_t(1)); }); }); if (t108783.none()) goto L108779; invoke(t108783, NM(2809), SITE(72377), nullptr, uint32_t(0)); }); L108779: t108780; });
}
 catch (Thrown& t108767) { (void)t108767; 
(void)(gl_54884 = TX(305));
} }
(void)({ const Value t108784 = self; ({ const Value t108785[] = {TX(3026), made(SHAPE(1395), {get(global(NM(2651), SITE(72378)), NM(2813), SITE(72379)), global(NM(9), SITE(72380)), global(NM(10), SITE(72381)), global(NM(422), SITE(72382)), get(global(NM(2651), SITE(72383)), NM(2814), SITE(72384)), gl_54884, get(global(NM(2651), SITE(72385)), NM(2815), SITE(72386))})}; invoke(t108784, NM(2240), SITE(72387), t108785, uint32_t(2)); }); });
(void)({ const Value t108791 = ({ const Value t108789 = ({ const Value t108787 = ({ const Value t108786[] = {TX(6812)}; call(global(NM(1321), SITE(72388)), undefined, t108786, uint32_t(1)); }); ({ const Value t108788[] = {Value(function(w7811, "", 1, {}, 2))}; invoke(t108787, NM(1332), SITE(72389), t108788, uint32_t(1)); }); }); ({ const Value t108790[] = {Value(function(w7812, "", 1, {self}, 2))}; invoke(t108789, NM(1332), SITE(72390), t108790, uint32_t(1)); }); }); ({ const Value t108792[] = {Value(function(w7813, "", 0, {}, 2))}; invoke(t108791, NM(2816), SITE(72391), t108792, uint32_t(1)); }); });
return undefined;
}
// function 8803
Value w7829(const Call& c) { (void)c;   const Value b_54950 = c.fn->held_()[0]; const Value a2_54952 = c.fn->held_()[1]; const Value i_54951 = c.fn->held_()[2];  Value v_54953 = c[0]; 
return Value((less(v_54953, b_54950, 2) && less(v_54953, ({ const Value t109059 = element(a2_54952, (num(i_54951) - 1.0)); truthy(t109059) ? t109059 : Value(0.0); }), 1)));
}
// event 9754
Value w7907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_55216 = c[0]; Value t109596 = c[1]; if (t109596.undef()) t109596 = Value(0.0); Value a2_55217 = t109596; 
Value t_55218 = ({ const Value t109597 = get(self, NM(174), SITE(72996)); truthy(t109597) ? t109597 : Value(object()); });
if ((equal(e_55216, Value(1.0)) && (less(get(t_55218, NM(2862), SITE(72997)), Value(0.5), 1) || less(get(t_55218, NM(127), SITE(72998)), Value(0.12), 1)))) {
(void)({ const Value t109598 = self; ({ const Value t109599[] = {({ const Value t109600[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t109601 = get(t_55218, NM(127), SITE(72999)); truthy(t109601) ? t109601 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_264, undefined, t109600, uint32_t(3)); })}; invoke(t109598, NM(1070), SITE(73000), t109599, uint32_t(1)); }); });
} else {
if (equal(e_55216, Value(24.0))) {
(void)({ const Value t109602 = self; ({ const Value t109603[] = {Value(3.4)}; invoke(t109602, NM(1070), SITE(73001), t109603, uint32_t(1)); }); });
} else {
if ((equal(e_55216, Value(5.0)) || equal(e_55216, Value(6.0)))) {
(void)({ const Value t109604 = self; ({ const Value t109605[] = {Value(2.8)}; invoke(t109604, NM(1070), SITE(73002), t109605, uint32_t(1)); }); });
} else {
if (equal(e_55216, Value(20.0))) {
(void)({ const Value t109606 = self; ({ const Value t109607[] = {Value(2.2)}; invoke(t109606, NM(1070), SITE(73003), t109607, uint32_t(1)); }); });
} else {
if (equal(e_55216, Value(3.0))) {
(void)({ const Value t109608 = self; ({ const Value t109609[] = {Value(1.0)}; invoke(t109608, NM(1070), SITE(73004), t109609, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_55217; undefined; });
return undefined;
}
// function 10510
Value w7961(const Call& c) { (void)c;   const Value g_55701 = c.fn->held_()[0];  const Value t110522 = listOf(c[0]); Value c2_55702 = element(t110522, 0.0); Value p_55703 = element(t110522, 1.0); 
return ({ const Value t110523 = g_55701; ({ const Value t110524[] = {p_55703, c2_55702}; invoke(t110523, NM(45), SITE(73726), t110524, uint32_t(2)); }); });
}
// worn 10601
Value w7974(const Call& c) { Globals& G = *now_; (void)c;     Value i_55750 = c[0]; 
return ({ const Value t110631[] = {i_55750, ({ const Value t110633 = element(G.mine_381, i_55750); !t110633.none() ? t110633 : ({ const Value t110632[] = {i_55750}; call(G.first_380, undefined, t110632, uint32_t(1)); }); })}; call(G.paintOf_378, undefined, t110631, uint32_t(2)); });
}
// again2 10651
Value w7983(const Call& c) { Globals& G = *now_; (void)c;     Value o_55776 = c[0]; Value others_55777 = c[1]; 
Value l_55778 = ({ const Value t110658[] = {o_55776}; call(G.carried_394, undefined, t110658, uint32_t(1)); });
return ({ const bool t110661 = !!truthy(element(G.RARE_392, l_55778)); !t110661 ? Value(t110661) : ({ const Value t110659 = others_55777; ({ const Value t110660[] = {Value(function(w7984, "", 1, {o_55776, l_55778}, 2))}; invoke(t110659, NM(73), SITE(73787), t110660, uint32_t(1)); }); }); });
}
// lid 11634
Value w8096(const Call& c) { (void)c;     Value P15_56209 = c[0]; 
(void)({ const Value t111440 = P15_56209; ({ const Value t111441[] = {TX(6941), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t111440, NM(135), SITE(74017), t111441, uint32_t(4)); }); });
(void)({ const Value t111442 = P15_56209; ({ const Value t111443[] = {TX(6942), Value(0.7), TX(123), Value(0.8)}; invoke(t111442, NM(128), SITE(74018), t111443, uint32_t(4)); }); });
return undefined;
}
// lid 12825
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56411 = c[0]; 
(void)({ const Value t112706 = P15_56411; ({ const Value t112707[] = {({ const Value t112708[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112708, uint32_t(4)); }), TX(165)}; invoke(t112706, NM(116), SITE(74381), t112707, uint32_t(2)); }); });
(void)({ const Value t112709 = P15_56411; ({ const Value t112710[] = {({ const Value t112711[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx3_445, undefined, t112711, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112709, NM(116), SITE(74382), t112710, uint32_t(3)); }); });
return undefined;
}
// back 13434
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56506 = c[0]; 
(void)({ const Value t113428[] = {P15_56506, TX(7072)}; call(G.line_468, undefined, t113428, uint32_t(2)); });
(void)({ const Value t113429 = P15_56506; ({ const Value t113430[] = {({ const Value t113431[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113431, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113429, NM(116), SITE(74586), t113430, uint32_t(3)); }); });
(void)({ const Value t113432[] = {P15_56506, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(7073), Value(true), Value(2.6), TX(6947)}; call(G.lam_7230, undefined, t113432, uint32_t(6)); });
(void)({ const Value t113433 = P15_56506; ({ const Value t113434[] = {TX(287), ({ const Value t113435[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx3_445, undefined, t113435, uint32_t(5)); })}; invoke(t113433, NM(133), SITE(74587), t113434, uint32_t(2)); }); });
(void)({ const Value t113436 = P15_56506; ({ const Value t113437[] = {({ const Value t113438[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx3_445, undefined, t113438, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t113436, NM(116), SITE(74588), t113437, uint32_t(3)); }); });
(void)f116(P15_56506);
(void)({ const Value t113439[] = {P15_56506, Value(76.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7234, undefined, t113439, uint32_t(5)); });
return undefined;
}
// nose 13977
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56600 = c[0]; 
(void)({ const Value t113848 = P15_56600; ({ const Value t113849[] = {({ const Value t113850[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx3_445, undefined, t113850, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t113848, NM(116), SITE(74710), t113849, uint32_t(3)); }); });
(void)f130(P15_56600, made(SHAPE(1423), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t113851[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t113851, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t113852[] = {P15_56600, Value(92.0), Value(284.0), TX(149)}; call(G.tops_524, undefined, t113852, uint32_t(4)); });
return undefined;
}
// face 15752
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56976 = c[0]; 
(void)({ const Value t115919 = P15_56976; ({ const Value t115920[] = {({ const Value t115921[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t115921, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115919, NM(116), SITE(75438), t115920, uint32_t(3)); }); });
return undefined;
}
// dash 18304
Value w8518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57582 = c[0]; 
Value HIDE2_57583 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T6_57585 = ({ const Value t120648[] = {TX(8115)}; call(G.s_576, undefined, t120648, uint32_t(1)); });
(void)({ const Value t120649 = P15_57582; ({ const Value t120650[] = {T6_57585, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t120649, NM(116), SITE(77055), t120650, uint32_t(2)); }); });
(void)({ const Value t120651 = P15_57582; ({ const Value t120652[] = {T6_57585, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t120651, NM(127), SITE(77056), t120652, uint32_t(4)); }); });
Value Q6_57586 = ({ const Value t120653[] = {TX(8116)}; call(G.s_576, undefined, t120653, uint32_t(1)); });
(void)({ const Value t120654 = P15_57582; ({ const Value t120655[] = {Q6_57586, HIDE2_57583}; invoke(t120654, NM(116), SITE(77057), t120655, uint32_t(2)); }); });
(void)({ const Value t120656 = P15_57582; ({ const Value t120657[] = {Q6_57586, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120656, NM(127), SITE(77058), t120657, uint32_t(4)); }); });
(void)({ const Value t120658 = P15_57582; ({ const Value t120659[] = {({ const Value t120660[] = {TX(8117)}; call(G.s_576, undefined, t120660, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t120658, NM(117), SITE(77059), t120659, uint32_t(4)); }); });
Value Z7_57587 = ({ const Value t120661[] = {TX(8118)}; call(G.s_576, undefined, t120661, uint32_t(1)); });
(void)({ const Value t120662 = P15_57582; ({ const Value t120663[] = {Z7_57587, HIDE2_57583}; invoke(t120662, NM(116), SITE(77060), t120663, uint32_t(2)); }); });
(void)({ const Value t120664 = P15_57582; ({ const Value t120665[] = {Z7_57587, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t120664, NM(127), SITE(77061), t120665, uint32_t(4)); }); });
Value Y_57588 = ({ const Value t120666[] = {TX(8119)}; call(G.s_576, undefined, t120666, uint32_t(1)); });
(void)({ const Value t120667 = P15_57582; ({ const Value t120668[] = {Y_57588, TX(152)}; invoke(t120667, NM(116), SITE(77062), t120668, uint32_t(2)); }); });
(void)({ const Value t120669 = P15_57582; ({ const Value t120670[] = {Y_57588, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t120669, NM(127), SITE(77063), t120670, uint32_t(4)); }); });
(void)({ const Value t120671 = P15_57582; ({ const Value t120672[] = {({ const Value t120673[] = {TX(8120)}; call(G.s_576, undefined, t120673, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120671, NM(116), SITE(77064), t120672, uint32_t(2)); }); });
(void)({ const Value t120674 = P15_57582; ({ const Value t120675[] = {({ const Value t120676[] = {TX(8121)}; call(G.s_576, undefined, t120676, uint32_t(1)); }), HIDE2_57583, Value(0.85)}; invoke(t120674, NM(116), SITE(77065), t120675, uint32_t(3)); }); });
(void)({ const Value t120677 = P15_57582; ({ const Value t120678[] = {({ const Value t120679[] = {TX(8122)}; call(G.s_576, undefined, t120679, uint32_t(1)); }), TX(70)}; invoke(t120677, NM(116), SITE(77066), t120678, uint32_t(2)); }); });
{ double q2_57596 = 0.0;
for (; (q2_57596 < 14.0); (q2_57596 = (q2_57596 + 1.0))) {
{ double k_57597 = 0.0;
for (; (k_57597 < 4.0); (k_57597 = (k_57597 + 1.0))) {
{
double x_57598 = (57.2 + (q2_57596 * 1.9)); double y_57599 = ({ double t120683 = ({ double t120682 = ((-25.2) - (k_57597 * 1.9)); (t120682 - (Jmod(q2_57596, 2.0) * 0.95)); }); (t120683 + (q2_57596 * 0.05)); });
if (((y_57599 > (-30.8)) && (x_57598 < 69.6))) {
(void)({ const Value t120684 = P15_57582; ({ const Value t120685[] = {({ const Value t120686[] = {Value(x_57598), Value(y_57599), Value(0.85)}; call(G.ring_579, undefined, t120686, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120684, NM(117), SITE(77067), t120685, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t120687 = P15_57582; ({ const Value t120688[] = {({ const Value t120689[] = {TX(8123)}; call(G.s_576, undefined, t120689, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t120687, NM(116), SITE(77068), t120688, uint32_t(2)); }); });
(void)f8519(47.6, (-29.6), 6.6, P15_57582);
(void)f8519(75.6, (-27.6), 5.0, P15_57582);
(void)f8519((-43.0), (-31.6), 6.4, P15_57582);
for (Walk t120690(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t120690.next();) { const Value t120691 = listOf(t120690.now()); Value x_57600 = element(t120691, 0.0); Value y_57601 = element(t120691, 1.0); Value w_57602 = element(t120691, 2.0);
{
(void)({ const Value t120692 = P15_57582; ({ const Value t120693[] = {({ const Value t120694[] = {x_57600, y_57601, w_57602, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t120694, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t120692, NM(116), SITE(77069), t120693, uint32_t(2)); }); });
(void)({ const Value t120695 = P15_57582; ({ const Value t120696[] = {({ const Value t120697[] = {x_57600, y_57601, w_57602, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t120697, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120695, NM(117), SITE(77070), t120696, uint32_t(4)); }); });
(void)({ const Value t120698 = P15_57582; ({ const Value t120699[] = {({ const Value t120700[] = {x_57600, y_57601, Value((num(w_57602) - 11.0)), Value(3.8), Value(0.5)}; call(G.box3_580, undefined, t120700, uint32_t(5)); }), TX(70)}; invoke(t120698, NM(116), SITE(77071), t120699, uint32_t(2)); }); });
(void)({ const Value t120701 = P15_57582; ({ const Value t120702[] = {glue({TX(89), x_57600, TX(1), Value((num(y_57601) - 1.9)), TX(8124)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120701, NM(117), SITE(77072), t120702, uint32_t(4)); }); });
for (Walk t120703(listed({Value((-1.0)), Value(1.0)})); t120703.next();) { Value k_57603 = t120703.now();
{
(void)({ const Value t120704 = P15_57582; ({ const Value t120705[] = {({ const Value t120706[] = {add(x_57600, Value((num(k_57603) * ((num(w_57602) / 2.0) - 3.0)))), y_57601, Value(2.6)}; call(G.ring_579, undefined, t120706, uint32_t(3)); }), TX(152)}; invoke(t120704, NM(116), SITE(77073), t120705, uint32_t(2)); }); });
(void)({ const Value t120707 = P15_57582; ({ const Value t120708[] = {({ const Value t120709[] = {add(x_57600, Value((num(k_57603) * ((num(w_57602) / 2.0) - 3.0)))), y_57601, Value(1.9)}; call(G.ring_579, undefined, t120709, uint32_t(3)); }), TX(70)}; invoke(t120707, NM(116), SITE(77074), t120708, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t120710 = P15_57582; ({ const Value t120711[] = {({ const Value t120712[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t120712, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t120710, NM(116), SITE(77075), t120711, uint32_t(2)); }); });
(void)({ const Value t120713 = P15_57582; ({ const Value t120714[] = {({ const Value t120715[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t120715, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120713, NM(117), SITE(77076), t120714, uint32_t(4)); }); });
for (Walk t120716(listed({Value(58.0), Value(82.0)})); t120716.next();) { Value x_57604 = t120716.now();
{
(void)({ const Value t120717 = P15_57582; ({ const Value t120718[] = {({ const Value t120719[] = {x_57604, Value((-47.0)), Value(2.3)}; call(G.ring_579, undefined, t120719, uint32_t(3)); }), TX(152)}; invoke(t120717, NM(116), SITE(77077), t120718, uint32_t(2)); }); });
(void)({ const Value t120720 = P15_57582; ({ const Value t120721[] = {({ const Value t120722[] = {x_57604, Value((-47.0)), Value(1.6)}; call(G.ring_579, undefined, t120722, uint32_t(3)); }), TX(70)}; invoke(t120720, NM(116), SITE(77078), t120721, uint32_t(2)); }); });
}
}
for (Walk t120723(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t120723.next();) { Value x_57605 = t120723.now();
(void)({ const Value t120724 = P15_57582; ({ const Value t120725[] = {glue({TX(89), Value((num(x_57605) - 1.0)), TX(8125)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120724, NM(117), SITE(77079), t120725, uint32_t(4)); }); });
}
Value H7_57589 = ({ const Value t120726[] = {TX(8126)}; call(G.m_577, undefined, t120726, uint32_t(1)); });
(void)({ const Value t120727 = P15_57582; ({ const Value t120728[] = {H7_57589, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120727, NM(116), SITE(77080), t120728, uint32_t(2)); }); });
(void)({ const Value t120729 = P15_57582; ({ const Value t120730[] = {H7_57589, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t120729, NM(127), SITE(77081), t120730, uint32_t(4)); }); });
(void)({ const Value t120731 = P15_57582; ({ const Value t120732[] = {({ const Value t120733[] = {TX(8127)}; call(G.s_576, undefined, t120733, uint32_t(1)); }), Value(0.8), HIDE2_57583, Value(0.9)}; invoke(t120731, NM(128), SITE(77082), t120732, uint32_t(4)); }); });
Value I2_57590 = ({ const Value t120734[] = {TX(8128)}; call(G.s_576, undefined, t120734, uint32_t(1)); });
(void)({ const Value t120735 = P15_57582; ({ const Value t120736[] = {I2_57590, TX(70)}; invoke(t120735, NM(129), SITE(77083), t120736, uint32_t(2)); }); });
(void)({ const Value t120737 = P15_57582; ({ const Value t120738[] = {({ const Value t120739[] = {TX(8129)}; call(G.s_576, undefined, t120739, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t120737, NM(129), SITE(77084), t120738, uint32_t(2)); }); });
(void)({ const Value t120740 = P15_57582; ({ const Value t120741[] = {({ const Value t120742[] = {TX(8129)}; call(G.s_576, undefined, t120742, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t120740, NM(135), SITE(77085), t120741, uint32_t(4)); }); });
(void)({ const Value t120743 = P15_57582; ({ const Value t120744[] = {({ const Value t120745[] = {TX(8130)}; call(G.s_576, undefined, t120745, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t120743, NM(129), SITE(77086), t120744, uint32_t(2)); }); });
(void)({ const Value t120746 = P15_57582; ({ const Value t120747[] = {({ const Value t120748[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t120748, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t120746, NM(116), SITE(77087), t120747, uint32_t(2)); }); });
(void)({ const Value t120749 = P15_57582; ({ const Value t120750[] = {({ const Value t120751[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t120751, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120749, NM(127), SITE(77088), t120750, uint32_t(4)); }); });
(void)({ const Value t120752 = P15_57582; ({ const Value t120753[] = {({ const Value t120754[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring_579, undefined, t120754, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120752, NM(117), SITE(77089), t120753, uint32_t(4)); }); });
(void)({ const Value t120755 = P15_57582; ({ const Value t120756[] = {({ const Value t120757[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring_579, undefined, t120757, uint32_t(3)); }), TX(70)}; invoke(t120755, NM(116), SITE(77090), t120756, uint32_t(2)); }); });
(void)({ const Value t120758 = P15_57582; ({ const Value t120759[] = {({ const Value t120760[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring_579, undefined, t120760, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t120758, NM(117), SITE(77091), t120759, uint32_t(4)); }); });
(void)({ const Value t120761 = P15_57582; ({ const Value t120762[] = {({ const Value t120763[] = {TX(8131)}; call(G.s_576, undefined, t120763, uint32_t(1)); }), TX(70)}; invoke(t120761, NM(116), SITE(77092), t120762, uint32_t(2)); }); });
(void)({ const Value t120764 = P15_57582; ({ const Value t120765[] = {({ const Value t120766[] = {TX(8132)}; call(G.s_576, undefined, t120766, uint32_t(1)); }), TX(70)}; invoke(t120764, NM(116), SITE(77093), t120765, uint32_t(2)); }); });
(void)({ const Value t120767 = P15_57582; ({ const Value t120768[] = {({ const Value t120769[] = {TX(8133)}; call(G.s_576, undefined, t120769, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120767, NM(116), SITE(77094), t120768, uint32_t(2)); }); });
return undefined;
}
// function 19792
Value w8575(const Call& c) { (void)c;     Value q2_57796 = c[0]; 
return get(q2_57796, NM(124), SITE(77340));
}
// at19 23770
Value f8630(Value x_57970, Value y_57971, Value B14_57953, Value P15_57954) { 
(void)({ const double t121553 = Jmin(num(element(B14_57953, 0.0)), num(x_57970)); put(B14_57953, Value(0.0), Value(t121553)); t121553; });
(void)({ const double t121554 = Jmin(num(element(B14_57953, 1.0)), num(y_57971)); put(B14_57953, Value(1.0), Value(t121554)); t121554; });
(void)({ const double t121555 = Jmax(num(element(B14_57953, 2.0)), num(x_57970)); put(B14_57953, Value(2.0), Value(t121555)); t121555; });
(void)({ const double t121556 = Jmax(num(element(B14_57953, 3.0)), num(y_57971)); put(B14_57953, Value(3.0), Value(t121556)); t121556; });
if (less(lengthOf(P15_57954, SITE(77507)), Value(400.0), 0)) {
(void)({ const Value t121557 = P15_57954; ({ const Value t121558[] = {listed({x_57970, y_57971})}; invoke(t121557, NM(2), SITE(77508), t121558, uint32_t(1)); }); });
}
return undefined;
}
// function 25434
Value w8702(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58144 = c[0]; 
return ({ const Value t121936[] = {({ const Value t121937[] = {s2_58144}; call(G.list_734, undefined, t121937, uint32_t(1)); }), Value(true)}; call(G.curve_735, undefined, t121936, uint32_t(2)); });
}
// dress2 25462
Value w8712(const Call& c) { (void)c;     Value P15_58191 = c[0]; Value col_58192 = c[1]; Value f3_58193 = c[2]; 
if (!truthy(col_58192)) {
return call(f3_58193, undefined, nullptr, uint32_t(0));
}
Value k_58194 = get(P15_58191, NM(152), SITE(77729));
(void)({ const Value t121986 = ({ Obj* t121985 = object(6); copyInto(t121985, k_58194); t121985->put(NM(6), col_58192); t121985->put(NM(64), f8713(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_58192)); t121985->put(NM(65), f8713(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_58192)); t121985->put(NM(189), f8713(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_58192)); t121985->put(NM(190), f8713(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_58192)); Value{t121985}; }); set(P15_58191, NM(152), t121986, SITE(77730)); t121986; });
(void)call(f3_58193, undefined, nullptr, uint32_t(0));
(void)({ const Value t121987 = k_58194; set(P15_58191, NM(152), t121987, SITE(77731)); t121987; });
return undefined;
}
// front 25602
Value w8724(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58256 = c[0]; 
(void)({ const Value t122235 = P15_58256; ({ const Value t122236[] = {({ const Value t122237[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122237, uint32_t(4)); }), TX(70)}; invoke(t122235, NM(116), SITE(77818), t122236, uint32_t(2)); }); });
(void)({ const Value t122238 = P15_58256; ({ const Value t122239[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t122238, NM(150), SITE(77819), t122239, uint32_t(3)); }); });
(void)({ const Value t122240[] = {P15_58256, ({ const Value t122241[] = {G.E41f_758}; call(G.half_737, undefined, t122241, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122240, uint32_t(6)); });
(void)({ const Value t122242[] = {P15_58256, ({ const Value t122243[] = {TX(8220)}; call(G.half_737, undefined, t122243, uint32_t(1)); }), ({ const Value t122244[] = {TX(8221)}; call(G.half_737, undefined, t122244, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane2_746, undefined, t122242, uint32_t(5)); });
(void)({ const Value t122245 = P15_58256; ({ const Value t122246[] = {({ const Value t122247[] = {TX(8222)}; call(G.half_737, undefined, t122247, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t122245, NM(127), SITE(77820), t122246, uint32_t(4)); }); });
(void)({ const Value t122248 = P15_58256; ({ const Value t122249[] = {({ const Value t122250[] = {TX(8223)}; call(G.run2_740, undefined, t122250, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122248, NM(117), SITE(77821), t122249, uint32_t(4)); }); });
(void)({ const Value t122251 = P15_58256; ({ const Value t122252[] = {({ const Value t122253[] = {TX(8224)}; call(G.run2_740, undefined, t122253, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122251, NM(117), SITE(77822), t122252, uint32_t(4)); }); });
(void)({ const Value t122254 = P15_58256; ({ const Value t122255[] = {({ const Value t122256[] = {TX(8225)}; call(G.run2_740, undefined, t122256, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122254, NM(117), SITE(77823), t122255, uint32_t(4)); }); });
(void)({ const Value t122257 = P15_58256; ({ const Value t122258[] = {({ const Value t122259[] = {TX(8226)}; call(G.run2_740, undefined, t122259, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122257, NM(117), SITE(77824), t122258, uint32_t(4)); }); });
(void)({ const Value t122260 = P15_58256; ({ const Value t122261[] = {({ const Value t122262[] = {TX(8227)}; call(G.half_737, undefined, t122262, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.26)}), listed({Value(0.25), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122260, NM(127), SITE(77825), t122261, uint32_t(4)); }); });
(void)({ const Value t122263 = P15_58256; ({ const Value t122264[] = {({ const Value t122265[] = {TX(8228)}; call(G.arch_738, undefined, t122265, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122263, NM(117), SITE(77826), t122264, uint32_t(4)); }); });
(void)({ const Value t122266 = P15_58256; ({ const Value t122267[] = {({ const Value t122268[] = {TX(8229)}; call(G.run2_740, undefined, t122268, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t122266, NM(128), SITE(77827), t122267, uint32_t(4)); }); });
for (Walk t122269(listed({Value((-1.0)), Value(1.0)})); t122269.next();) { Value s2_58258 = t122269.now();
{
Value q2_58259 = ({ const Value t122270[] = {glue({Value((num(s2_58258) * 8.0)), TX(8230), Value((num(s2_58258) * 8.4)), TX(8231), Value((num(s2_58258) * 9.6)), TX(8232), Value((num(s2_58258) * 13.0)), TX(8233), Value((num(s2_58258) * 17.0)), TX(8234), Value((num(s2_58258) * 21.0)), TX(8235)})}; call(G.shut_739, undefined, t122270, uint32_t(1)); });
(void)({ const Value t122271 = P15_58256; ({ const Value t122272[] = {q2_58259, Value(({ double t122273 = (num(s2_58258) * 8.0); Jmin(t122273, (num(s2_58258) * 21.0)); })), Value(({ double t122274 = (num(s2_58258) * 8.0); Jmax(t122274, (num(s2_58258) * 21.0)); })), (less(s2_58258, Value(0.0), 1) ? listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.22), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})}) : listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.78), TX(113), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.4)})}))}; invoke(t122271, NM(131), SITE(77828), t122272, uint32_t(4)); }); });
}
}
(void)({ const Value t122275 = P15_58256; ({ const Value t122276[] = {({ const Value t122277[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov4_741, undefined, t122277, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t122275, NM(135), SITE(77829), t122276, uint32_t(4)); }); });
(void)({ const Value t122278 = P15_58256; ({ const Value t122279[] = {({ const Value t122280[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov4_741, undefined, t122280, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122278, NM(129), SITE(77830), t122279, uint32_t(2)); }); });
(void)({ const Value t122281 = P15_58256; ({ const Value t122282[] = {({ const Value t122283[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122283, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t122281, NM(129), SITE(77831), t122282, uint32_t(2)); }); });
(void)({ const Value t122284 = P15_58256; ({ const Value t122285[] = {({ const Value t122286[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122286, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122284, NM(135), SITE(77832), t122285, uint32_t(4)); }); });
(void)({ const Value t122287 = P15_58256; ({ const Value t122288[] = {TX(143), ({ const Value t122289[] = {TX(8236)}; call(G.shut_739, undefined, t122289, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t122287, NM(133), SITE(77833), t122288, uint32_t(3)); }); });
(void)({ const Value t122290 = P15_58256; ({ const Value t122291[] = {({ const Value t122292[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov4_741, undefined, t122292, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t122290, NM(129), SITE(77834), t122291, uint32_t(2)); }); });
(void)({ const Value t122293 = P15_58256; ({ const Value t122294[] = {TX(117), ({ const Value t122295[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122295, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t122293, NM(133), SITE(77835), t122294, uint32_t(3)); }); });
(void)({ const Value t122296 = P15_58256; ({ const Value t122297[] = {TX(7020), TX(8237), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t122296, NM(133), SITE(77836), t122297, uint32_t(3)); }); });
(void)({ const Value t122298 = P15_58256; ({ const Value t122299[] = {({ const Value t122300[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122300, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122298, NM(135), SITE(77837), t122299, uint32_t(4)); }); });
(void)({ const Value t122301 = P15_58256; ({ const Value t122302[] = {({ const Value t122303[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov4_741, undefined, t122303, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t122301, NM(129), SITE(77838), t122302, uint32_t(3)); }); });
(void)({ const Value t122304 = P15_58256; ({ const Value t122305[] = {({ const Value t122306[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov4_741, undefined, t122306, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t122304, NM(135), SITE(77839), t122305, uint32_t(4)); }); });
(void)({ const Value t122307 = P15_58256; ({ const Value t122308[] = {({ const Value t122309[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov4_741, undefined, t122309, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122307, NM(129), SITE(77840), t122308, uint32_t(2)); }); });
(void)({ const Value t122310 = P15_58256; ({ const Value t122311[] = {TX(7020), ({ const Value t122312[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122312, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t122310, NM(133), SITE(77841), t122311, uint32_t(3)); }); });
(void)({ const Value t122313 = P15_58256; ({ const Value t122314[] = {({ const Value t122315[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122315, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t122313, NM(135), SITE(77842), t122314, uint32_t(4)); }); });
(void)({ const Value t122316 = P15_58256; ({ const Value t122317[] = {({ const Value t122318[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov4_741, undefined, t122318, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t122316, NM(128), SITE(77843), t122317, uint32_t(4)); }); });
(void)({ const Value t122319 = P15_58256; ({ const Value t122320[] = {({ const Value t122321[] = {TX(8238)}; call(G.half_737, undefined, t122321, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t122319, NM(127), SITE(77844), t122320, uint32_t(4)); }); });
(void)({ const Value t122322 = P15_58256; ({ const Value t122323[] = {({ const Value t122324[] = {TX(8239)}; call(G.arch_738, undefined, t122324, uint32_t(1)); }), Value(0.5), TX(113), Value(0.35)}; invoke(t122322, NM(117), SITE(77845), t122323, uint32_t(4)); }); });
(void)({ const Value t122325 = P15_58256; ({ const Value t122326[] = {({ const Value t122327[] = {TX(8240)}; call(G.shut_739, undefined, t122327, uint32_t(1)); }), TX(116)}; invoke(t122325, NM(129), SITE(77846), t122326, uint32_t(2)); }); });
(void)({ const Value t122328 = P15_58256; ({ const Value t122329[] = {({ const Value t122330[] = {TX(8240)}; call(G.shut_739, undefined, t122330, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t122328, NM(135), SITE(77847), t122329, uint32_t(4)); }); });
(void)({ const Value t122331 = P15_58256; ({ const Value t122332[] = {({ const Value t122333[] = {TX(8240)}; call(G.shut_739, undefined, t122333, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t122331, NM(128), SITE(77848), t122332, uint32_t(4)); }); });
(void)({ const Value t122334 = P15_58256; ({ const Value t122335[] = {({ const Value t122336[] = {TX(8241)}; call(G.half_737, undefined, t122336, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t122334, NM(116), SITE(77849), t122335, uint32_t(2)); }); });
(void)({ const Value t122337 = P15_58256; ({ const Value t122338[] = {({ const Value t122339[] = {TX(8241)}; call(G.half_737, undefined, t122339, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122337, NM(117), SITE(77850), t122338, uint32_t(4)); }); });
(void)({ const Value t122340 = P15_58256; ({ const Value t122341[] = {({ const Value t122342[] = {TX(8242)}; call(G.half_737, undefined, t122342, uint32_t(1)); }), TX(70)}; invoke(t122340, NM(116), SITE(77851), t122341, uint32_t(2)); }); });
(void)({ const Value t122343 = P15_58256; ({ const Value t122344[] = {({ const Value t122345[] = {TX(8243)}; call(G.arch_738, undefined, t122345, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t122343, NM(117), SITE(77852), t122344, uint32_t(4)); }); });
(void)({ const Value t122346 = P15_58256; ({ const Value t122347[] = {({ const Value t122348[] = {TX(8244)}; call(G.half_737, undefined, t122348, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t122346, NM(127), SITE(77853), t122347, uint32_t(4)); }); });
(void)({ const Value t122349 = P15_58256; ({ const Value t122350[] = {({ const Value t122351[] = {TX(8245)}; call(G.run2_740, undefined, t122351, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122349, NM(128), SITE(77854), t122350, uint32_t(4)); }); });
Value M7_58257 = ({ const Value t122352[] = {TX(8246)}; call(G.half_737, undefined, t122352, uint32_t(1)); });
(void)({ const Value t122353 = P15_58256; ({ const Value t122354[] = {M7_58257, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122353, NM(116), SITE(77855), t122354, uint32_t(2)); }); });
(void)({ const Value t122355 = P15_58256; ({ const Value t122356[] = {M7_58257, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t122355, NM(127), SITE(77856), t122356, uint32_t(4)); }); });
(void)({ const Value t122357 = P15_58256; ({ const Value t122358[] = {M7_58257, Value(0.4), TX(123), Value(0.7)}; invoke(t122357, NM(117), SITE(77857), t122358, uint32_t(4)); }); });
(void)({ const Value t122359 = P15_58256; ({ const Value t122360[] = {({ const Value t122361[] = {TX(8247)}; call(G.half_737, undefined, t122361, uint32_t(1)); }), TX(70)}; invoke(t122359, NM(116), SITE(77858), t122360, uint32_t(2)); }); });
for (Walk t122362(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t122362.next();) { Value y_58260 = t122362.now();
(void)({ const Value t122363 = P15_58256; ({ const Value t122364[] = {glue({TX(89), ({ const Value t122365[] = {Value(((-41.0) - ((num(y_58260) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122365, uint32_t(1)); }), TX(1), y_58260, TX(7341), ({ const Value t122366[] = {Value((41.0 + ((num(y_58260) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122366, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t122363, NM(117), SITE(77859), t122364, uint32_t(4)); }); });
}
(void)({ const Value t122367 = P15_58256; ({ const Value t122368[] = {({ const Value t122369[] = {TX(8248)}; call(G.arch_738, undefined, t122369, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t122367, NM(117), SITE(77860), t122368, uint32_t(4)); }); });
(void)({ const Value t122370 = P15_58256; ({ const Value t122371[] = {({ const Value t122372[] = {TX(8249)}; call(G.shut_739, undefined, t122372, uint32_t(1)); }), TX(70)}; invoke(t122370, NM(129), SITE(77861), t122371, uint32_t(2)); }); });
(void)({ const Value t122373 = P15_58256; ({ const Value t122374[] = {({ const Value t122375[] = {TX(8250)}; call(G.shut_739, undefined, t122375, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t122373, NM(135), SITE(77862), t122374, uint32_t(4)); }); });
(void)({ const Value t122376 = P15_58256; ({ const Value t122377[] = {({ const Value t122378[] = {TX(8251)}; call(G.run2_740, undefined, t122378, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t122376, NM(128), SITE(77863), t122377, uint32_t(4)); }); });
(void)({ const Value t122379 = P15_58256; ({ const Value t122380[] = {({ const Value t122381[] = {TX(8252)}; call(G.half_737, undefined, t122381, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122379, NM(127), SITE(77864), t122380, uint32_t(4)); }); });
(void)({ const Value t122382 = P15_58256; ({ const Value t122383[] = {({ const Value t122384[] = {TX(8253)}; call(G.shut_739, undefined, t122384, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122382, NM(135), SITE(77865), t122383, uint32_t(4)); }); });
(void)({ const Value t122385 = P15_58256; ({ const Value t122386[] = {({ const Value t122387[] = {TX(8254)}; call(G.run2_740, undefined, t122387, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t122385, NM(128), SITE(77866), t122386, uint32_t(4)); }); });
(void)({ const Value t122388 = P15_58256; ({ const Value t122389[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t122388, NM(136), SITE(77867), t122389, uint32_t(4)); }); });
(void)({ const Value t122390 = P15_58256; ({ const Value t122391[] = {({ const Value t122392[] = {TX(8255)}; call(G.run2_740, undefined, t122392, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122390, NM(128), SITE(77868), t122391, uint32_t(4)); }); });
return undefined;
}
// bonnet 26560
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58419 = c[0]; 
Value b_58420 = ({ const Value t124308[] = {TX(8634)}; call(G.shut_739, undefined, t124308, uint32_t(1)); });
(void)({ const Value t124309 = P15_58419; ({ const Value t124310[] = {b_58420, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124309, NM(127), SITE(78495), t124310, uint32_t(4)); }); });
(void)({ const Value t124311 = P15_58419; ({ const Value t124312[] = {({ const Value t124313[] = {TX(8635)}; call(G.run2_740, undefined, t124313, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124311, NM(117), SITE(78496), t124312, uint32_t(4)); }); });
(void)({ const Value t124314 = P15_58419; ({ const Value t124315[] = {({ const Value t124316[] = {TX(8636)}; call(G.run2_740, undefined, t124316, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124314, NM(117), SITE(78497), t124315, uint32_t(4)); }); });
(void)({ const Value t124317 = P15_58419; ({ const Value t124318[] = {({ const Value t124319[] = {TX(8637)}; call(G.run2_740, undefined, t124319, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124317, NM(117), SITE(78498), t124318, uint32_t(4)); }); });
(void)({ const Value t124320 = P15_58419; ({ const Value t124321[] = {({ const Value t124322[] = {TX(8638)}; call(G.run2_740, undefined, t124322, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124320, NM(117), SITE(78499), t124321, uint32_t(4)); }); });
return undefined;
}
// band3 28255
Value w8846(const Call& c) { (void)c;     Value P15_58794 = c[0]; Value d_58795 = c[1]; Value y02_58796 = c[2]; Value ym_58797 = c[3]; Value y12_58798 = c[4]; Value col_58799 = c[5]; Value a2_58800 = c[6]; 
return ({ const Value t126610 = P15_58794; ({ const Value t126611[] = {d_58795, y02_58796, y12_58798, listed({listed({Value(0.0), col_58799, Value(0.0)}), listed({Value(({ double t126612 = (num(ym_58797) - num(y02_58796)); (t126612 / (num(y12_58798) - num(y02_58796))); })), col_58799, a2_58800}), listed({Value(1.0), col_58799, Value(0.0)})})}; invoke(t126610, NM(127), SITE(79309), t126611, uint32_t(4)); }); });
}
// function 29789
Value w8920(const Call& c) { (void)c;     Value __59205 = c[0]; Value x_59206 = c[1]; Value y_59207 = c[2]; 
return glue({Value((-num(x_59206))), TX(1), y_59207});
}
// mesh3 31164
Value f8976(double q2_59521, double x02_59522, double x12_59523, double y02_59524, double y12_59525, double w_59526, double h4_59527, Value c3_59528, double a2_59529, Value P15_59511) { 
Value p_59530 = TX(2);
double n3_59531 = (w_59526 / 2.0);
{ double i_59532 = 0.0; Box* x_59533 = box(Value(x02_59522));
for (bool t131633 = false;; t131633 = true) { if (t131633) { x_59533 = box(x_59533->v); (void)(x_59533->v = add(x_59533->v, Value((n3_59531 * 1.5))));
(i_59532 = (i_59532 + 1.0));
 } if (!less(x_59533->v, Value(x12_59523), 0)) break;
{ Box* y_59534 = box(Value((y02_59524 + (truthy(Jmod(i_59532, 2.0)) ? (h4_59527 / 2.0) : 0.0))));
for (bool t131634 = false;; t131634 = true) { if (t131634) { y_59534 = box(y_59534->v); (void)(y_59534->v = add(y_59534->v, Value(h4_59527)));
 } if (!less(y_59534->v, Value(y12_59525), 0)) break;
{
Value v_59535 = ({ const Value t131635 = listed({listed({Value(n3_59531), Value(0.0)}), listed({Value((n3_59531 / 2.0)), Value((h4_59527 / 2.0))}), listed({Value(((-n3_59531) / 2.0)), Value((h4_59527 / 2.0))}), listed({Value((-n3_59531)), Value(0.0)}), listed({Value(((-n3_59531) / 2.0)), Value(((-h4_59527) / 2.0))})}); ({ const Value t131636[] = {Value(function(w8977, "", 1, {Value(reinterpret_cast<uint64_t>(x_59533), 0), Value(reinterpret_cast<uint64_t>(y_59534), 0)}, 2))}; invoke(t131635, NM(16), SITE(81287), t131636, uint32_t(1)); }); });
(void)(p_59530 = ({ Value t131639 = p_59530; add(t131639, add(add(TX(89), ({ const Value t131637 = v_59535; ({ const Value t131638[] = {TX(69)}; invoke(t131637, NM(17), SITE(81288), t131638, uint32_t(1)); }); })), TX(67))); }));
}
} }
} }
(void)({ const Value t131640 = P15_59511; ({ const Value t131641[] = {p_59530, Value(q2_59521), c3_59528, Value(a2_59529)}; invoke(t131640, NM(128), SITE(81289), t131641, uint32_t(4)); }); });
return undefined;
}
// dark 31519
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59615 = c[0]; Value list5_59616 = c[1]; 
for (Walk t132150(list5_59616); t132150.next();) { const Value t132151 = listOf(t132150.now()); Value x_59617 = element(t132151, 1.0); Value y_59618 = element(t132151, 2.0); Value w_59619 = element(t132151, 3.0); Value h4_59620 = element(t132151, 4.0); Value c2_59621 = element(t132151, 5.0);
{
Value d_59622 = ({ const Value t132152[] = {x_59617, y_59618, w_59619, h4_59620}; call(G.form_867, undefined, t132152, uint32_t(4)); });
(void)({ const Value t132153 = P15_59615; ({ const Value t132154[] = {d_59622, element(G.GLASS2_865, c2_59621)}; invoke(t132153, NM(116), SITE(81493), t132154, uint32_t(2)); }); });
(void)({ const Value t132155 = P15_59615; ({ const Value t132156[] = {d_59622, Value((num(y_59618) - (num(h4_59620) / 2.0))), add(y_59618, Value((num(h4_59620) / 2.0))), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t132155, NM(127), SITE(81494), t132156, uint32_t(4)); }); });
(void)({ const Value t132157 = P15_59615; ({ const Value t132158[] = {d_59622, Value(0.16), TX(70), Value(0.9)}; invoke(t132157, NM(117), SITE(81495), t132158, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 32915
Value w9042(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60036 = c[0]; 
(void)({ const Value t134523 = P15_60036; ({ const Value t134524[] = {({ const Value t134525[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_805, undefined, t134525, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t134523, NM(117), SITE(82429), t134524, uint32_t(4)); }); });
(void)({ const Value t134526 = P15_60036; ({ const Value t134527[] = {({ const Value t134528[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134528, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t134526, NM(117), SITE(82430), t134527, uint32_t(4)); }); });
(void)({ const Value t134529 = P15_60036; ({ const Value t134530[] = {({ const Value t134531[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_805, undefined, t134531, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t134529, NM(117), SITE(82431), t134530, uint32_t(4)); }); });
{ double i_60037 = 0.0;
for (; (i_60037 < 52.0); (i_60037 = (i_60037 + 1.0))) {
{
double a2_60038 = (i_60037 * 0.1208);
(void)({ const Value t134533 = P15_60036; ({ const Value t134534[] = {glue({TX(89), ({ const Value t134535 = Value((14.9 * std::cos(a2_60038))); ({ const Value t134536[] = {Value(2.0)}; invoke(t134535, NM(437), SITE(82432), t134536, uint32_t(1)); }); }), TX(1), ({ const Value t134537 = Value((14.9 * std::sin(a2_60038))); ({ const Value t134538[] = {Value(2.0)}; invoke(t134537, NM(437), SITE(82433), t134538, uint32_t(1)); }); }), TX(69), ({ const Value t134539 = Value((15.5 * std::cos(a2_60038))); ({ const Value t134540[] = {Value(2.0)}; invoke(t134539, NM(437), SITE(82434), t134540, uint32_t(1)); }); }), TX(1), ({ const Value t134541 = Value((15.5 * std::sin(a2_60038))); ({ const Value t134542[] = {Value(2.0)}; invoke(t134541, NM(437), SITE(82435), t134542, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t134533, NM(117), SITE(82436), t134534, uint32_t(4)); }); });
}
} }
for (Walk t134543(listed({Value(4.0), Value(176.0), Value(270.0)})); t134543.next();) { Value a2_60039 = t134543.now();
{
double c2_60040 = std::cos(((num(a2_60039) * M_PI) / 180.0)); double s2_60041 = std::sin(((num(a2_60039) * M_PI) / 180.0)); Value S44_60043 = glue({TX(89), f9043(4.0, 3.4, c2_60040, s2_60041), TX(69), f9043(10.0, 2.3, c2_60040, s2_60041), TX(69), f9043(15.0, 2.8, c2_60040, s2_60041), TX(69), f9043(15.0, (-2.8), c2_60040, s2_60041), TX(69), f9043(10.0, (-2.3), c2_60040, s2_60041), TX(69), f9043(4.0, (-3.4), c2_60040, s2_60041), TX(91)});
(void)({ const Value t134544 = P15_60036; ({ const Value t134545[] = {S44_60043, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t134544, NM(116), SITE(82437), t134545, uint32_t(2)); }); });
(void)({ const Value t134546 = P15_60036; ({ const Value t134547[] = {S44_60043, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t134546, NM(117), SITE(82438), t134547, uint32_t(4)); }); });
(void)({ const Value t134548 = P15_60036; ({ const Value t134549[] = {glue({TX(89), f9043(8.0, 1.0, c2_60040, s2_60041), TX(69), f9043(13.4, 1.3, c2_60040, s2_60041), TX(69), f9043(13.4, (-1.3), c2_60040, s2_60041), TX(69), f9043(8.0, (-1.0), c2_60040, s2_60041), TX(91)}), TX(70)}; invoke(t134548, NM(116), SITE(82439), t134549, uint32_t(2)); }); });
}
}
(void)({ const Value t134550 = P15_60036; ({ const Value t134551[] = {({ const Value t134552[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134552, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134550, NM(116), SITE(82440), t134551, uint32_t(2)); }); });
(void)({ const Value t134553 = P15_60036; ({ const Value t134554[] = {({ const Value t134555[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134555, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t134553, NM(127), SITE(82441), t134554, uint32_t(4)); }); });
(void)({ const Value t134556 = P15_60036; ({ const Value t134557[] = {({ const Value t134558[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134558, uint32_t(3)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t134556, NM(117), SITE(82442), t134557, uint32_t(4)); }); });
(void)({ const Value t134559 = P15_60036; ({ const Value t134560[] = {({ const Value t134561[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134561, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t134559, NM(116), SITE(82443), t134560, uint32_t(2)); }); });
(void)({ const Value t134562 = P15_60036; ({ const Value t134563[] = {({ const Value t134564[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134564, uint32_t(5)); }), Value(0.2), TX(152), Value(0.7)}; invoke(t134562, NM(117), SITE(82444), t134563, uint32_t(4)); }); });
return undefined;
}
// tube8 36548
Value f9299(Value t_61377, double w_61378, Value P15_61365, Value D11_61364) { 
(void)({ const Value t140865 = P15_61365; ({ const Value t140866[] = {({ const Value t140867 = D11_61364; ({ const Value t140868[] = {t_61377, Value(false)}; invoke(t140867, NM(124), SITE(84697), t140868, uint32_t(2)); }); }), Value((w_61378 + 0.7)), TX(70), Value(0.6)}; invoke(t140865, NM(117), SITE(84698), t140866, uint32_t(4)); }); });
(void)({ const Value t140869 = P15_61365; ({ const Value t140870[] = {({ const Value t140871 = D11_61364; ({ const Value t140872[] = {t_61377, Value(false)}; invoke(t140871, NM(124), SITE(84699), t140872, uint32_t(2)); }); }), Value(w_61378), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t140869, NM(117), SITE(84700), t140870, uint32_t(4)); }); });
(void)({ const Value t140873 = P15_61365; ({ const Value t140874[] = {({ const Value t140875 = D11_61364; ({ const Value t140876[] = {({ const Value t140877 = t_61377; ({ const Value t140878[] = {Value(function(w9300, "", 1, {Value(w_61378)}, 2))}; invoke(t140877, NM(16), SITE(84701), t140878, uint32_t(1)); }); }), Value(false)}; invoke(t140875, NM(124), SITE(84702), t140876, uint32_t(2)); }); }), Value((w_61378 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t140873, NM(117), SITE(84703), t140874, uint32_t(4)); }); });
return undefined;
}
// over 37508
Value w9352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61577 = c[0]; Value n3_61578 = c[1]; 
Value L5_61579 = ({ Value t141907; t141907 = ({ const Value t141909 = ({ Value t141908 = G.COWL_973; element(t141908, get(self, NM(1137), SITE(85202))); }); if (t141909.none()) goto L141906; element(t141909, n3_61578); }); L141906: t141907; });
if (!truthy(L5_61579)) {
return Value((-16.0));
}
double q2_61580 = ((({ double t141910 = (-num(x_61577)); (t141910 * num(get(self, NM(103), SITE(85203)))); }) + 60.0) / 3.0); double i_61581 = Jmax(0.0, Jmin((num(lengthOf(L5_61579, SITE(85204))) - 2.0), std::floor(q2_61580))); Value a2_61582 = element(L5_61579, i_61581); Value b_61583 = element(L5_61579, (i_61581 + 1.0)); double t_61584 = Jmax(0.0, Jmin(1.0, (q2_61580 - i_61581)));
return Value((num(add(a2_61582, Value(((num(b_61583) - num(a2_61582)) * t_61584)))) / 10.0));
}
// peopleAt 37608
Value w9365(const Call& c) { Globals& G = *now_; (void)c;     Value w_61636 = c[0]; Value X_61637 = c[1]; 
return ({ const Value t142010[] = {get(get(w_61636, NM(104), SITE(85266)), NM(80), SITE(85267)), ({ const Value t142011[] = {w_61636, X_61637}; call(G.typeAt_990, undefined, t142011, uint32_t(2)); })}; call(G.peopleOf_986, undefined, t142010, uint32_t(2)); });
}
// roundRect 38327
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61787 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142219 = get(G.P_1053, NM(1626), SITE(85434)); ({ const Value t142220[] = {self, l_61787}; invoke(t142219, NM(547), SITE(85435), t142220, uint32_t(2)); }); });
return undefined;
}
// constructor 40057
Value w9553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_62359 = c[0]; 
(void)({ const Value t143111 = w_62359; set(self, NM(4), t143111, SITE(86104)); t143111; });
(void)({ const Value t143112 = construct(global(NM(679), SITE(86105)), nullptr, uint32_t(0)); set(self, NM(1735), t143112, SITE(86106)); t143112; });
(void)({ const Value t143115 = ({ const Value t143114 = ({ Value t143113 = G.WATERS_1174; element(t143113, get(get(w_62359, NM(104), SITE(86107)), NM(80), SITE(86108))); }); truthy(t143114) ? t143114 : Value(object()); }); set(self, NM(1165), t143115, SITE(86109)); t143115; });
return self;
}
// make 40077
Value w9556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62374 = c[0]; Value kind3_62375 = c[1]; Value name_62376 = c[2]; Value i_62377 = c[3]; Value t143136 = c[4]; if (t143136.undef()) t143136 = Value(0.0); Value t_62378 = t143136; 
Value w_62379 = get(self, NM(4), SITE(86127)); Value sd_62380 = get(w_62379, NM(492), SITE(86128)); Value k_62382 = element(G.KIND4_1172, kind3_62375); Value RG_62383 = get(get(w_62379, NM(104), SITE(86129)), NM(675), SITE(86130)); Value half6_62384 = ({ const Value t143137[] = {f9557(2.0, sd_62380, i_62377, t_62378), get(k_62382, NM(295), SITE(86131))}; call(G.pick_1175, undefined, t143137, uint32_t(2)); }); Value near15_62385 = ({ const Value t143138[] = {f9557(3.0, sd_62380, i_62377, t_62378), get(k_62382, NM(450), SITE(86132))}; call(G.pick_1175, undefined, t143138, uint32_t(2)); }); Value b_62386 = made(SHAPE(1518), {s2_62374, kind3_62375, k_62382, half6_62384, near15_62385, (truthy(get(k_62382, NM(617), SITE(86135))) ? add(near15_62385, ({ const Value t143139[] = {f9557(4.0, sd_62380, i_62377, t_62378), get(k_62382, NM(62), SITE(86133))}; call(G.pick_1175, undefined, t143139, uint32_t(2)); })) : Value((num(near15_62385) * num(({ const Value t143140[] = {f9557(4.0, sd_62380, i_62377, t_62378), get(k_62382, NM(57), SITE(86134))}; call(G.pick_1175, undefined, t143140, uint32_t(2)); }))))), add(Value((num(i_62377) * 7.0)), t_62378), name_62376});
for (Walk t143141(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t143141.next();) { Value u_62388 = t143141.now();
{
Value R6_62389 = ({ const Value t143142 = w_62379; ({ const Value t143143[] = {add(s2_62374, Value((num(u_62388) * num(half6_62384))))}; invoke(t143142, NM(684), SITE(86136), t143143, uint32_t(1)); }); });
for (Walk t143144(listed({element(R6_62389, 0.0), element(R6_62389, 1.0)})); t143144.next();) { Value q2_62390 = t143144.now();
if (truthy(({ const bool t143148 = !equal(q2_62390, name_62376); !t143148 ? Value(t143148) : ({ const Value t143147 = ({ const Value t143146 = ({ const Value t143145 = get(element(RG_62383, q2_62390), NM(724), SITE(86137)); truthy(t143145) ? t143145 : get(element(RG_62383, q2_62390), NM(701), SITE(86138)); }); truthy(t143146) ? t143146 : get(element(RG_62383, q2_62390), NM(487), SITE(86139)); }); truthy(t143147) ? t143147 : get(element(RG_62383, q2_62390), NM(64), SITE(86140)); }); }))) {
return null;
}
}
}
}
for (Walk t143149(({ const Value t143150 = w_62379; ({ const Value t143151[] = {Value(((num(s2_62374) - (num(half6_62384) * 1.2)) - 300.0)), add(add(s2_62374, Value((num(half6_62384) * 1.2))), Value(300.0))}; invoke(t143150, NM(100), SITE(86141), t143151, uint32_t(2)); }); })); t143149.next();) { Value o_62391 = t143149.now();
{
Value a2_62392 = get(o_62391, NM(103), SITE(86142)); Value e_62393 = ({ const Value t143152 = get(o_62391, NM(101), SITE(86143)); !t143152.none() ? t143152 : get(o_62391, NM(103), SITE(86144)); });
if (equal(get(o_62391, NM(83), SITE(86145)), TX(616))) {
{
if (((equal(get(o_62391, NM(478), SITE(86146)), TX(627)) && !equal(kind3_62375, TX(2345))) || ((({ Value t143153 = get(o_62391, NM(493), SITE(86147)); less(t143153, Value((num(near15_62385) * 0.62)), 1); }) && ({ Value t143154 = get(o_62391, NM(493), SITE(86148)); less(t143154, Value((num(get(b_62386, NM(57), SITE(86149))) * 1.12)), 0); })) && ({ double t143155 = std::fabs((num(a2_62392) - num(s2_62374))); less(Value(t143155), add(half6_62384, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_62391, NM(83), SITE(86150)), TX(495)) || equal(get(o_62391, NM(83), SITE(86151)), TX(61))) || equal(get(o_62391, NM(83), SITE(86152)), TX(54))) || equal(get(o_62391, NM(83), SITE(86153)), TX(55))) || equal(get(o_62391, NM(83), SITE(86154)), TX(492))) || equal(get(o_62391, NM(83), SITE(86155)), TX(62))) && less(e_62393, Value(((num(s2_62374) - num(half6_62384)) - 60.0)), 1)) && less(a2_62392, add(add(s2_62374, half6_62384), Value(60.0)), 0)) && !(less(near15_62385, Value(2000.0), 1) && !equal(get(o_62391, NM(83), SITE(86156)), TX(492))))) {
return null;
}
}
}
}
{ double q2_62394 = 0.0;
for (; (q2_62394 < 4.0); (q2_62394 = (q2_62394 + 1.0)), (void)({ const Value t143156 = b_62386; const Value t143158 = get(t143156, NM(295), SITE(86157)); const double t143159 = (num(t143158) * 0.7); set(t143156, NM(295), Value(t143159), SITE(86158)); t143159; })) {
if (truthy(({ const Value t143161 = self; ({ const Value t143162[] = {b_62386, ({ const Value t143163[] = {f9557(5.0, sd_62380, i_62377, t_62378), get(k_62382, NM(433), SITE(86159))}; call(G.pick_1175, undefined, t143163, uint32_t(2)); })}; invoke(t143161, NM(702), SITE(86160), t143162, uint32_t(2)); }); }))) {
return b_62386;
}
} }
return null;
}
// function 40810
Value w9616(const Call& c) { (void)c;   const double X_62778 = num(c.fn->held_()[0]);  Value q2_62780 = c[0]; 
return Value(((equal(get(q2_62780, NM(83), SITE(86922)), TX(492)) && (X_62778 > (num(get(q2_62780, NM(103), SITE(86923))) - 40.0))) && less(Value(X_62778), add(get(q2_62780, NM(101), SITE(86924)), Value(40.0)), 0)));
}
// dykesheep 41079
Value w9633(const Call& c) { (void)c;     Value K2_62875 = c[0]; Value q2_62876 = c[1]; Value T6_62877 = c[2]; 
(void)({ const Value t144332 = K2_62875; ({ const Value t144333[] = {q2_62876, TX(1685), made(SHAPE(1522), {Value((9.0 + double(i32((num(({ const Value t144334 = T6_62877; ({ const Value t144335[] = {Value(1.0)}; invoke(t144334, NM(61), SITE(87011), t144335, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(11612), TX(11612)}), listed({TX(11613), TX(11613)}), listed({TX(11613), TX(11614)})})})}; invoke(t144332, NM(1570), SITE(87012), t144333, uint32_t(3)); }); });
return undefined;
}
// mat5 41375
Value f9664(Value q2_63032, Value a2_63033, Value css12_63027, Value mixc18_63028, Value K2_63025, Value z_63026, Value L5_63029, double dark5_63030) { if (missing(a2_63033)) a2_63033 = Value(1.0); 
return ({ const Value t144756[] = {({ const Value t144757[] = {({ const Value t144758 = K2_63025; ({ const Value t144759[] = {z_63026, ({ const Value t144760 = L5_63029; ({ const Value t144761[] = {q2_63032}; invoke(t144760, NM(193), SITE(87203), t144761, uint32_t(1)); }); })}; invoke(t144758, NM(372), SITE(87204), t144759, uint32_t(2)); }); }), get(L5_63029, NM(104), SITE(87205)), Value(dark5_63030)}; call(mixc18_63028, undefined, t144757, uint32_t(3)); }), a2_63033}; call(css12_63027, undefined, t144756, uint32_t(2)); });
}
Value w9664(const Call& c) { (void)c; const Value css12_63027 = c.fn->held_()[0]; const Value mixc18_63028 = c.fn->held_()[1]; const Value K2_63025 = c.fn->held_()[2]; const Value z_63026 = c.fn->held_()[3]; const Value L5_63029 = c.fn->held_()[4]; const double dark5_63030 = num(c.fn->held_()[5]); return Value(f9664(c[0], c[1], css12_63027, mixc18_63028, K2_63025, z_63026, L5_63029, dark5_63030)); }
// h 42107
Value w9727(const Call& c) { (void)c;     Value o_63393 = c[0]; 
return Value((4.45 + ((18.6 - num(o_63393)) * 0.052)));
}
// edged 42189
Value w9766(const Call& c) { (void)c;     Value B14_63442 = c[0]; Value t_63443 = c[1]; Value x_63444 = c[2]; Value y_63445 = c[3]; Value h4_63446 = c[4]; Value col_63447 = c[5]; 
double e_63448 = (num(h4_63446) * 0.07);
for (Walk t145808(listed({listed({Value((-e_63448)), Value(0.0)}), listed({Value(e_63448), Value(0.0)}), listed({Value(0.0), Value((-e_63448))}), listed({Value(0.0), Value(e_63448)})})); t145808.next();) { const Value t145809 = listOf(t145808.now()); Value u_63449 = element(t145809, 0.0); Value v_63450 = element(t145809, 1.0);
(void)({ const Value t145810 = B14_63442; ({ const Value t145811[] = {t_63443, add(x_63444, u_63449), add(y_63445, v_63450), h4_63446, col_63447, Value(700.0), TX(11)}; invoke(t145810, NM(39), SITE(87916), t145811, uint32_t(7)); }); });
}
return undefined;
}
// plane 42254
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63514 = c[0]; Value i_63515 = c[1]; Value B14_63516 = c[2]; Value T6_63517 = c[3]; Value box11_63518 = c[4]; 
const Value t145962 = K2_63514; needObject(t145962); Value L5_63519 = get(t145962, NM(207), SITE(87998)); Value c2_63520 = get(t145962, NM(186), SITE(87999)); Value W9_63521 = G.PLANE_1305; Value F6_63522 = ({ const Value t145963[] = {Value(22.0)}; call(box11_63518, undefined, t145963, uint32_t(1)); }); Value P15_63523 = get(T6_63517, NM(876), SITE(88000)); Value ochre_63524 = G.PLASTER_1323; Value white2_63525 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t145964(listed({Value((-1.0)), Value(1.0)})); t145964.next();) { Value e_63526 = t145964.now();
{
(void)({ const Value t145965 = c2_63520; invoke(t145965, NM(119), SITE(88001), nullptr, uint32_t(0)); });
(void)({ const Value t145966 = c2_63520; ({ const Value t145967[] = {({ const Value t145968 = B14_63516; ({ const Value t145969[] = {Value(0.0)}; invoke(t145968, NM(477), SITE(88002), t145969, uint32_t(1)); }); }), ({ const Value t145970 = B14_63516; ({ const Value t145971[] = {get(W9_63521, NM(176), SITE(88003))}; invoke(t145970, NM(560), SITE(88004), t145971, uint32_t(1)); }); })}; invoke(t145966, NM(326), SITE(88005), t145967, uint32_t(2)); }); });
(void)({ const Value t145972 = c2_63520; ({ const Value t145973[] = {({ const Value t145974 = B14_63516; ({ const Value t145975[] = {Value((num(e_63526) * num(get(W9_63521, NM(390), SITE(88006)))))}; invoke(t145974, NM(477), SITE(88007), t145975, uint32_t(1)); }); }), ({ const Value t145976 = B14_63516; ({ const Value t145977[] = {get(W9_63521, NM(176), SITE(88008))}; invoke(t145976, NM(560), SITE(88009), t145977, uint32_t(1)); }); })}; invoke(t145972, NM(276), SITE(88010), t145973, uint32_t(2)); }); });
(void)({ const Value t145978 = c2_63520; ({ const Value t145979[] = {({ const Value t145980 = F6_63522; ({ const Value t145981[] = {Value((num(e_63526) * num(get(W9_63521, NM(390), SITE(88011)))))}; invoke(t145980, NM(477), SITE(88012), t145981, uint32_t(1)); }); }), ({ const Value t145982 = F6_63522; ({ const Value t145983[] = {get(W9_63521, NM(176), SITE(88013))}; invoke(t145982, NM(560), SITE(88014), t145983, uint32_t(1)); }); })}; invoke(t145978, NM(276), SITE(88015), t145979, uint32_t(2)); }); });
(void)({ const Value t145984 = c2_63520; ({ const Value t145985[] = {({ const Value t145986 = F6_63522; ({ const Value t145987[] = {Value(0.0)}; invoke(t145986, NM(477), SITE(88016), t145987, uint32_t(1)); }); }), ({ const Value t145988 = F6_63522; ({ const Value t145989[] = {get(W9_63521, NM(176), SITE(88017))}; invoke(t145988, NM(560), SITE(88018), t145989, uint32_t(1)); }); })}; invoke(t145984, NM(276), SITE(88019), t145985, uint32_t(2)); }); });
(void)({ const Value t145990 = c2_63520; invoke(t145990, NM(277), SITE(88020), nullptr, uint32_t(0)); });
(void)({ const Value t145996 = ({ const Value t145991 = K2_63514; ({ const Value t145992[] = {({ const Value t145993 = K2_63514; ({ const Value t145994[] = {({ const Value t145995[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_63523, undefined, t145995, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_63519, NM(65), SITE(88021)))))}; invoke(t145993, NM(556), SITE(88022), t145994, uint32_t(3)); }); })}; invoke(t145991, NM(555), SITE(88023), t145992, uint32_t(1)); }); }); set(c2_63520, NM(27), t145996, SITE(88024)); t145996; });
(void)({ const Value t145997 = c2_63520; invoke(t145997, NM(204), SITE(88025), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145998 = B14_63516; ({ const Value t145999[] = {listed({listed({Value((-num(get(W9_63521, NM(390), SITE(88026))))), get(W9_63521, NM(176), SITE(88027))}), listed({Value((-num(get(W9_63521, NM(390), SITE(88028))))), ({ Value t146000 = get(W9_63521, NM(176), SITE(88029)); add(t146000, get(W9_63521, NM(278), SITE(88030))); })}), listed({Value((-num(get(W9_63521, NM(6), SITE(88031))))), ({ Value t146001 = get(W9_63521, NM(176), SITE(88032)); add(t146001, get(W9_63521, NM(1819), SITE(88033))); })}), listed({get(W9_63521, NM(6), SITE(88034)), ({ Value t146002 = get(W9_63521, NM(176), SITE(88035)); add(t146002, get(W9_63521, NM(1819), SITE(88036))); })}), listed({get(W9_63521, NM(390), SITE(88037)), ({ Value t146003 = get(W9_63521, NM(176), SITE(88038)); add(t146003, get(W9_63521, NM(278), SITE(88039))); })}), listed({get(W9_63521, NM(390), SITE(88040)), get(W9_63521, NM(176), SITE(88041))})}), ({ const Value t146004[] = {ochre_63524}; call(P15_63523, undefined, t146004, uint32_t(1)); })}; invoke(t145998, NM(581), SITE(88042), t145999, uint32_t(2)); }); });
(void)({ const Value t146005 = B14_63516; ({ const Value t146006[] = {listed({listed({listed({Value(((-num(get(W9_63521, NM(390), SITE(88043)))) + 0.3)), add(get(W9_63521, NM(176), SITE(88044)), Value(0.12))}), listed({Value((num(get(W9_63521, NM(390), SITE(88045))) - 0.3)), add(get(W9_63521, NM(176), SITE(88046)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_63521, NM(176), SITE(88047)), Value(0.4))}), listed({Value(9.0), add(get(W9_63521, NM(176), SITE(88048)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t146007[] = {white2_63525}; call(P15_63523, undefined, t146007, uint32_t(1)); })}; invoke(t146005, NM(210), SITE(88049), t146006, uint32_t(4)); }); });
if (less(get(L5_63519, NM(65), SITE(88050)), Value(0.01), 1)) {
{
(void)({ const Value t146010 = ({ const Value t146008 = K2_63514; ({ const Value t146009[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_63519, NM(65), SITE(88051))))))}; invoke(t146008, NM(555), SITE(88052), t146009, uint32_t(2)); }); }); set(c2_63520, NM(27), t146010, SITE(88053)); t146010; });
{ double e_63527 = (-12.0);
for (; (e_63527 <= 12.0); (void)(e_63527 = (e_63527 + 4.0))) {
(void)({ const Value t146012 = c2_63520; ({ const Value t146013[] = {({ const Value t146014 = B14_63516; ({ const Value t146015[] = {Value(e_63527)}; invoke(t146014, NM(477), SITE(88054), t146015, uint32_t(1)); }); }), ({ const Value t146016 = B14_63516; ({ const Value t146017[] = {Value((num(get(W9_63521, NM(176), SITE(88055))) - 0.06))}; invoke(t146016, NM(560), SITE(88056), t146017, uint32_t(1)); }); }), Value((1.2 * num(get(B14_63516, NM(302), SITE(88057))))), Value(1.6)}; invoke(t146012, NM(46), SITE(88058), t146013, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// roof 42399
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63619 = c[0]; Value i_63620 = c[1]; Value B14_63621 = c[2]; Value T6_63622 = c[3]; Value box11_63623 = c[4]; 
Value F6_63624 = ({ const Value t146296[] = {Value(22.0)}; call(box11_63623, undefined, t146296, uint32_t(1)); }); Value P15_63625 = get(T6_63622, NM(876), SITE(88208)); double y_63626 = 4.55; double w_63627 = 6.4;
(void)({ const Value t146297[] = {K2_63619, B14_63621, F6_63624, T6_63622, Value(w_63627), Value(y_63626), Value(y_63626), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under3_1333, undefined, t146297, uint32_t(8)); });
(void)({ const Value t146298 = B14_63621; ({ const Value t146299[] = {Value((-w_63627)), Value(y_63626), Value((2.0 * w_63627)), Value(0.42), ({ const Value t146300[] = {G.SHEET_1325}; call(P15_63625, undefined, t146300, uint32_t(1)); })}; invoke(t146298, NM(120), SITE(88209), t146299, uint32_t(5)); }); });
(void)({ const Value t146301 = B14_63621; ({ const Value t146302[] = {Value((-w_63627)), Value((y_63626 + 0.13)), Value((2.0 * w_63627)), Value(0.16), ({ const Value t146303[] = {G.BARN_1284}; call(P15_63625, undefined, t146303, uint32_t(1)); }), Value(false)}; invoke(t146301, NM(120), SITE(88210), t146302, uint32_t(6)); }); });
(void)({ const Value t146304[] = {K2_63619, B14_63621, T6_63622, Value((-6.0)), Value((y_63626 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_1331, undefined, t146304, uint32_t(7)); });
(void)({ const Value t146305 = B14_63621; ({ const Value t146306[] = {TX(552), Value((-3.3)), Value((y_63626 + 0.5)), Value(0.58), ({ const Value t146307 = K2_63619; ({ const Value t146308[] = {(less(get(get(K2_63619, NM(207), SITE(88211)), NM(65), SITE(88212)), Value(0.3), 1) ? G.BARN_1284 : ({ const Value t146309[] = {G.BARN_1284}; call(P15_63625, undefined, t146309, uint32_t(1)); }))}; invoke(t146307, NM(555), SITE(88213), t146308, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146305, NM(39), SITE(88214), t146306, uint32_t(7)); }); });
return undefined;
}
// function 48441
Value w10238(const Call& c) { (void)c;     Value p_66374 = c[0]; 
return add(({ const Value t153949 = ({ const Value t153947 = Value((std::floor((num(p_66374) * 100.0)) / 100.0)); ({ const Value t153948[] = {Value(2.0)}; invoke(t153947, NM(437), SITE(93185), t153948, uint32_t(1)); }); }); ({ const Value t153950[] = {TX(2883), TX(1)}; invoke(t153949, NM(1654), SITE(93186), t153950, uint32_t(2)); }); }), TX(14));
}
// lushOf 49375
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value id_66430 = c[0]; Value doy_66431 = c[1]; Value el2_66432 = c[2]; Value here3_66433 = c[3]; Value t153994 = c[4]; if (t153994.undef()) t153994 = Value(0.0); Value up6_66434 = t153994; 
if ((!truthy(element(G.LANDS_1503, id_66430)) || less(el2_66432, Value(0.08), 0))) {
return G.NONE2_1507;
}
Value d_66435 = (less(doy_66431, Value(170.0), 0) ? Value((num(doy_66431) - (28.0 * num(({ const Value t153995[] = {up6_66434, Value(800.0), Value(1900.0)}; call(G.ease_267, undefined, t153995, uint32_t(3)); }))))) : doy_66431);
double i_66436 = 0.0;
while ((({ double t153996 = i_66436; (t153996 < (num(lengthOf(G.YEAR_1504, SITE(93218))) - 1.0)); }) && less(d_66435, element(({ Value t153997 = G.YEAR_1504; element(t153997, (i_66436 + 1.0)); }), 0.0), 3))) {
(i_66436 = (i_66436 + 1.0));
}
Value a2_66437 = ({ Value t153998 = G.YEAR_1504; element(t153998, i_66436); }); Value b_66438 = ({ Value t154000 = G.YEAR_1504; element(t154000, ({ double t153999 = (i_66436 + 1.0); Jmin(t153999, (num(lengthOf(G.YEAR_1504, SITE(93219))) - 1.0)); })); }); double t_66439 = ((less(d_66435, element(a2_66437, 0.0), 0) || equal(a2_66437, b_66438)) ? 0.0 : ({ double t154002 = (num(d_66435) - num(element(a2_66437, 0.0))); (t154002 / ({ Value t154001 = element(b_66438, 0.0); (num(t154001) - num(element(a2_66437, 0.0))); })); }));
Value wet7_66440 = ({ const Value t154003[] = {({ const Value t154004 = get(here3_66433, NM(489), SITE(93220)); truthy(t154004) ? t154004 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t154003, uint32_t(3)); }); double sun_66441 = ({ double t154009 = ({ Value t154008 = ({ const Value t154005[] = {el2_66432, Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t154005, uint32_t(3)); }); (num(t154008) * (1.0 - num(({ const Value t154006[] = {({ const Value t154007 = get(here3_66433, NM(533), SITE(93221)); truthy(t154007) ? t154007 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t154006, uint32_t(3)); })))); }); (t154009 * (1.0 - num(wet7_66440))); }); double grey2_66442 = ({ double t154014 = ({ double t154012 = ((1.0 - sun_66441) * num(({ const Value t154010[] = {el2_66432, Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t154010, uint32_t(3)); }))); (t154012 * num(({ const Value t154011[] = {d_66435, Value(80.0), Value(120.0)}; call(G.ease_267, undefined, t154011, uint32_t(3)); }))); }); (t154014 * (1.0 - num(({ const Value t154013[] = {d_66435, Value(230.0), Value(310.0)}; call(G.ease_267, undefined, t154013, uint32_t(3)); })))); });
return ({ const Value t154015 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154016[] = {Value(function(w10264, "", 1, {Value(sun_66441), a2_66437, b_66438, Value(t_66439), Value(grey2_66442), wet7_66440}, 2))}; invoke(t154015, NM(16), SITE(93222), t154016, uint32_t(1)); }); });
}
// brave 52431
Value w10499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(790), SITE(95502)), NM(296), SITE(95503))) - 26.0) / 20.0))))));
}
// three 53848
Value w10618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68142 = c[0]; Value place9_68143 = c[1]; Value x_68144 = c[2]; 
Value T6_68145 = get(self, NM(790), SITE(97533));
return Value(({ double t158406 = ({ double t158402 = ({ double t158400 = ({ Value t158398 = ({ const Value t158394 = get(T6_68145, NM(4), SITE(97534)); ({ const Value t158395[] = {get(x_68144, NM(103), SITE(97535)), get(x_68144, NM(81), SITE(97536)), Value((-1.0))}; invoke(t158394, NM(493), SITE(97537), t158395, uint32_t(3)); }); }); (num(t158398) - num(({ const Value t158396 = get(T6_68145, NM(4), SITE(97538)); ({ const Value t158397[] = {get(o_68142, NM(103), SITE(97539)), place9_68143, Value(1.0)}; invoke(t158396, NM(493), SITE(97540), t158397, uint32_t(3)); }); }))); }); (t158400 - num(({ const Value t158399[] = {o_68142}; call(G.halfOf_1700, undefined, t158399, uint32_t(1)); }))); }); (t158402 - num(({ const Value t158401[] = {x_68144}; call(G.halfOf_1700, undefined, t158401, uint32_t(1)); }))); }); (t158406 > (0.3 + (truthy(({ const Value t158405 = ({ const Value t158403[] = {o_68142}; call(G.heavy_1729, undefined, t158403, uint32_t(1)); }); truthy(t158405) ? t158405 : ({ const Value t158404[] = {x_68144}; call(G.heavy_1729, undefined, t158404, uint32_t(1)); }); })) ? 0.15 : 0.0))); }));
}
// function 54743
Value w10698(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68530 = c[0]; 
return Value((((((less(get(o_68530, NM(370), SITE(98973)), Value(0.0), 1) && !truthy(get(o_68530, NM(780), SITE(98974)))) && less(get(o_68530, NM(81), SITE(98975)), Value(0.6), 0)) && ({ Value t159676 = get(o_68530, NM(103), SITE(98976)); less(t159676, get(self, NM(103), SITE(98977)), 1); })) && ({ Value t159677 = get(self, NM(296), SITE(98978)); less(t159677, add(get(o_68530, NM(296), SITE(98979)), Value(0.5)), 1); })) && (({ double t159680 = ({ Value t159678 = get(o_68530, NM(103), SITE(98980)); (num(t159678) - num(get(self, NM(103), SITE(98981)))); }); (t159680 / ({ Value t159679 = get(self, NM(296), SITE(98982)); (num(t159679) - num(get(o_68530, NM(296), SITE(98983)))); })); }) < 9.0)));
}
// function 56076
Value w10757(const Call& c) { (void)c;     Value i_68908 = c[0]; 
return Value(equal(get(i_68908, NM(83), SITE(100639)), TX(644)));
}
// earth 56421
Value w10827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69309 = c[0]; Value S03_69310 = c[1]; Value k_69311 = c[2]; Value throwN_69312 = c[3]; Value area6_69313 = c[4]; Value line10_69314 = c[5]; Value near15_69315 = c[6]; Value far8_69316 = c[7]; 
Value dirt2_69317 = Value(function(w10828, "dirt2", 1, {self}, 2));
(void)({ const Value t161717[] = {Value(1.1), Value(0.0), Value(function(w10829, "", 1, {S03_69310, dirt2_69317, area6_69313, j_69309, self}, 2))}; call(throwN_69312, undefined, t161717, uint32_t(3)); });
(void)({ const Value t161718[] = {Value(0.32), Value(1.0), Value(function(w10830, "", 1, {S03_69310, dirt2_69317, j_69309, line10_69314, self}, 2))}; call(throwN_69312, undefined, t161718, uint32_t(3)); });
(void)({ const Value t161719[] = {Value(1.6), Value(2.0), Value(function(w10831, "", 2, {S03_69310, near15_69315, far8_69316, dirt2_69317, area6_69313, j_69309, self}, 2))}; call(throwN_69312, undefined, t161719, uint32_t(3)); });
(void)({ const Value t161720[] = {Value(0.7), Value(3.0), Value(function(w10832, "", 1, {S03_69310, j_69309, dirt2_69317, area6_69313, self}, 2))}; call(throwN_69312, undefined, t161720, uint32_t(3)); });
return undefined;
}
// shoulder 56688
Value w10931(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.2)}), G.E_1856, Value(0.06)});
}
// selfie 56697
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value t_69542 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.5), Value(0.24)}), G.E_1856, Value(((-0.12) + (0.08 * num(({ const Value t162140[] = {Value((num(t_69542) * 2.0))}; call(G.sin3_1842, undefined, t162140, uint32_t(1)); })))))});
}
// catch 56711
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value t_69553 = c[0]; 
return made(SHAPE(1724), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t162153[] = {Value((num(t_69553) * 3.0))}; call(G.sin3_1842, undefined, t162153, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// skate 56739
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value t_69574 = c[0]; 
return made(SHAPE(1731), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t162196[] = {Value((num(t_69574) * 2.0))}; call(G.sin3_1842, undefined, t162196, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// gun 56752
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value t_69582 = c[0]; 
return made(SHAPE(1703), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t162208[] = {Value((num(t_69582) * 60.0))}; call(G.sin3_1842, undefined, t162208, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t162209[] = {Value((num(t_69582) * 70.0))}; call(G.sin3_1842, undefined, t162209, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// shut 60838
Value w11060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69918 = c[0]; Value side8_69919 = c[1]; Value t162751 = c[2]; if (t162751.undef()) t162751 = Value(0.0); Value r4_69920 = t162751; 
Value w_69921 = get(self, NM(4), SITE(101314)); Value l_69922 = ({ const Value t162752 = w_69921; ({ const Value t162753[] = {Value((({ double t162754 = (num(X_69918) - num(r4_69920)); (t162754 - num(get(G.STOP_1480, NM(123), SITE(101315)))); }) - 60.0)), add(({ Value t162755 = add(X_69918, r4_69920); add(t162755, get(G.STOP_1480, NM(123), SITE(101316))); }), Value(60.0))}; invoke(t162752, NM(100), SITE(101317), t162753, uint32_t(2)); }); });
for (Walk t162756(l_69922); t162756.next();) { Value i_69924 = t162756.now();
{
Value k_69925 = get(i_69924, NM(83), SITE(101318));
if (((((equal(k_69925, TX(495)) || equal(k_69925, TX(61))) || equal(k_69925, TX(62))) || equal(k_69925, TX(775))) || equal(k_69925, TX(1101)))) {
{
if ((({ Value t162757 = add(X_69918, r4_69920); less(t162757, get(i_69924, NM(103), SITE(101319)), 1); }) && ({ double t162758 = (num(X_69918) - num(r4_69920)); less(Value(t162758), get(i_69924, NM(101), SITE(101320)), 0); }))) {
return k_69925;
}
}
} else {
if (equal(k_69925, TX(492))) {
{
if ((({ Value t162759 = add(X_69918, r4_69920); less(t162759, get(i_69924, NM(103), SITE(101321)), 1); }) && ({ double t162761 = (num(X_69918) - num(r4_69920)); less(Value(t162761), ({ const Value t162760 = get(i_69924, NM(101), SITE(101322)); !t162760.none() ? t162760 : get(i_69924, NM(103), SITE(101323)); }), 0); }))) {
return k_69925;
}
}
} else {
if ((equal(k_69925, TX(54)) || equal(k_69925, TX(55)))) {
{
if (truthy((less(side8_69919, Value(0.0), 1) ? Value(({ double t162762 = std::fabs((num(X_69918) - num(get(i_69924, NM(103), SITE(101324))))); less(Value(t162762), add(add(get(G.STOP_1480, NM(123), SITE(101325)), Value(45.0)), r4_69920), 0); })) : ({ const Value t162764 = get(i_69924, NM(159), SITE(101326)); !truthy(t162764) ? t162764 : Value(({ double t162763 = std::fabs((num(X_69918) - num(get(i_69924, NM(103), SITE(101327))))); less(Value(t162763), add(Value(60.0), r4_69920), 0); })); })))) {
return k_69925;
}
}
} else {
if (equal(k_69925, TX(644))) {
{
if (({ double t162765 = std::fabs((num(X_69918) - num(get(i_69924, NM(103), SITE(101328))))); less(Value(t162765), add(Value(30.0), r4_69920), 0); })) {
return k_69925;
}
}
}
}
}
}
}
}
Value C7_69923 = get(w_69921, NM(1507), SITE(101329));
if (truthy(({ Value t162767; t162767 = ({ const Value t162768 = C7_69923; if (t162768.none()) goto L162766; get(t162768, NM(1044), SITE(101330)); }); L162766: t162767; }))) {
{
double n3_69926 = std::floor((num(X_69918) / 6000.0));
{ double j_69927 = (n3_69926 - 1.0);
for (; (j_69927 <= (n3_69926 + 1.0)); (j_69927 = (j_69927 + 1.0))) {
{
Value q2_69928 = ({ const Value t162770 = C7_69923; ({ const Value t162771[] = {Value(j_69927)}; invoke(t162770, NM(1044), SITE(101331), t162771, uint32_t(1)); }); });
if (truthy(({ const Value t162773 = q2_69928; !truthy(t162773) ? t162773 : Value(({ double t162772 = std::fabs((num(get(q2_69928, NM(103), SITE(101332))) - num(X_69918))); less(Value(t162772), add(Value(34.0), r4_69920), 0); })); }))) {
return TX(11872);
}
}
} }
}
}
if (truthy(({ const Value t162774 = lengthOf(l_69922, SITE(101333)); !truthy(t162774) ? t162774 : Value(equal(r4_69920, Value(0.0))); }))) {
{
for (Walk t162775(l_69922); t162775.next();) { Value i_69929 = t162775.now();
if ((((equal(get(i_69929, NM(83), SITE(101334)), TX(616)) && less(side8_69919, Value(0.0), 0)) && less(get(i_69929, NM(493), SITE(101335)), Value(130.0), 0)) && (std::fabs((num(get(i_69929, NM(103), SITE(101336))) - num(X_69918))) < 26.0))) {
{
if (truthy(({ const Value t162776[] = {w_69921, X_69918, null, side8_69919}; call(G.deckOn_1809, undefined, t162776, uint32_t(4)); }))) {
return TX(1803);
}
return TX(616);
}
}
}
}
}
return (truthy(({ const Value t162777[] = {w_69921, X_69918, null, side8_69919}; call(G.deckOn_1809, undefined, t162777, uint32_t(4)); })) ? TX(1803) : TX(2));
}
// guest 61604
static Sleeper g11176(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70320 = c[0]; Value there2_70321 = c[1]; Value t163808 = c[2]; if (t163808.undef()) t163808 = Value(0.0); Value i_70322 = t163808; 
Value p_70323 = get(self, NM(124), SITE(102152));
Value a2_70324 = undefined;
if (truthy(there2_70321)) {
{
(void)(a2_70324 = ({ const Value t163809 = S44_70320; ({ const Value t163810[] = {({ const Value t163811 = S44_70320; ({ const Value t163812[] = {TX(1131)}; invoke(t163811, NM(425), SITE(102153), t163812, uint32_t(1)); }); }), ({ Value t163813 = get(p_70323, NM(1074), SITE(102154)); add(t163813, Value((truthy(double(i32(num(i_70322)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_2056, NM(149), SITE(102155))}; invoke(t163809, NM(716), SITE(102156), t163810, uint32_t(3)); }); }));
(void)({ const bool t163814 = true; set(a2_70324, NM(664), Value(t163814), SITE(102157)); t163814; });
if (equal(get(a2_70324, NM(84), SITE(102158)), TX(2561))) {
(void)({ Value t163816 = a2_70324; ({ const Value t163815 = ({ 0.0; undefined; }); set(t163816, NM(84), t163815, SITE(102159)); t163815; }); });
}
if (truthy(({ const Value t163823 = ({ const bool t163820 = !looseEqual(get(p_70323, NM(790), SITE(102160)), null); !t163820 ? Value(t163820) : ({ const bool t163819 = equal(i_70322, Value(0.0)); t163819 ? Value(t163819) : ({ const Value t163817 = S44_70320; ({ const Value t163818[] = {Value(0.35)}; invoke(t163817, NM(124), SITE(102161), t163818, uint32_t(1)); }); }); }); }); !truthy(t163823) ? t163823 : ({ const Value t163821 = get(self, NM(1165), SITE(102162)); ({ const Value t163822[] = {null}; invoke(t163821, NM(443), SITE(102163), t163822, uint32_t(1)); }); }); }))) {
{
(void)({ Value t163826 = a2_70324; ({ const Value t163825 = ({ Value t163824 = get(p_70323, NM(790), SITE(102164)); add(t163824, Value((truthy(element(get(self, NM(1165), SITE(102165)), 0.0)) ? 0.62 : (-0.62)))); }); set(t163826, NM(7), t163825, SITE(102166)); t163825; }); });
(void)({ Value t163828 = a2_70324; ({ const Value t163827 = add(get(G.IN_2056, NM(149), SITE(102167)), Value(0.3)); set(t163828, NM(493), t163827, SITE(102168)); t163827; }); });
(void)(co_await Each{({ const Value t163829 = self; ({ const Value t163830[] = {a2_70324, ({ const Value t163831 = S44_70320; ({ const Value t163832[] = {Value(20.0), Value(80.0)}; invoke(t163831, NM(126), SITE(102169), t163832, uint32_t(2)); }); })}; invoke(t163829, NM(244), SITE(102170), t163830, uint32_t(2)); }); })});
}
} else {
{
Value q2_70325 = ({ const Value t163833 = self; ({ const Value t163834[] = {S44_70320}; invoke(t163833, NM(1044), SITE(102171), t163834, uint32_t(1)); }); });
(void)({ Value t163836 = a2_70324; ({ const Value t163835 = get(q2_70325, NM(7), SITE(102172)); set(t163836, NM(7), t163835, SITE(102173)); t163835; }); });
(void)({ Value t163838 = a2_70324; ({ const Value t163837 = get(q2_70325, NM(493), SITE(102174)); set(t163838, NM(493), t163837, SITE(102175)); t163837; }); });
(void)(co_await Each{({ const Value t163839 = a2_70324; ({ const Value t163840[] = {({ const Value t163841 = S44_70320; ({ const Value t163842[] = {TX(117), TX(1442), TX(1209)}; invoke(t163841, NM(1128), SITE(102176), t163842, uint32_t(3)); }); }), ({ const Value t163843 = S44_70320; ({ const Value t163844[] = {Value(1.0), Value(5.0)}; invoke(t163843, NM(126), SITE(102177), t163844, uint32_t(2)); }); })}; invoke(t163839, NM(1131), SITE(102178), t163840, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_70324 = ({ const Value t163845 = S44_70320; ({ const Value t163846[] = {TX(1131), ({ const Value t163847 = S44_70320; ({ const Value t163848[] = {TX(13), TX(9)}; invoke(t163847, NM(1128), SITE(102179), t163848, uint32_t(2)); }); }), Value(23.7)}; invoke(t163845, NM(1129), SITE(102180), t163846, uint32_t(3)); }); }));
}
if (!truthy(there2_70321)) {
{
(void)(co_await Each{({ const Value t163849 = a2_70324; ({ const Value t163850[] = {get(p_70323, NM(1074), SITE(102181)), Value(24.2)}; invoke(t163849, NM(1127), SITE(102182), t163850, uint32_t(2)); }); })});
(void)({ const Value t163851 = S44_70320; ({ const Value t163852[] = {TX(1589), Value((-20.0)), a2_70324}; invoke(t163851, NM(1113), SITE(102183), t163852, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t163853 = self; ({ const Value t163854[] = {a2_70324, ({ const Value t163855 = S44_70320; ({ const Value t163856[] = {Value(9.0), Value(38.0)}; invoke(t163855, NM(126), SITE(102184), t163856, uint32_t(2)); }); })}; invoke(t163853, NM(2588), SITE(102185), t163854, uint32_t(2)); }); })});
if (truthy(({ const bool t163859 = !truthy(there2_70321); !t163859 ? Value(t163859) : ({ const Value t163857 = S44_70320; ({ const Value t163858[] = {Value(0.6)}; invoke(t163857, NM(124), SITE(102186), t163858, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t163860 = self; ({ const Value t163861[] = {a2_70324, ({ const Value t163862 = S44_70320; ({ const Value t163863[] = {Value(40.0), Value(150.0)}; invoke(t163862, NM(126), SITE(102187), t163863, uint32_t(2)); }); })}; invoke(t163860, NM(244), SITE(102188), t163861, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t163864 = a2_70324; ({ const Value t163865[] = {get(p_70323, NM(1074), SITE(102189)), Value(24.2)}; invoke(t163864, NM(1127), SITE(102190), t163865, uint32_t(2)); }); })});
(void)({ const Value t163866 = S44_70320; ({ const Value t163867[] = {TX(1589), Value((-22.0)), a2_70324}; invoke(t163866, NM(1113), SITE(102191), t163867, uint32_t(3)); }); });
if (truthy(({ const Value t163868 = S44_70320; ({ const Value t163869[] = {Value(0.25)}; invoke(t163868, NM(124), SITE(102192), t163869, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t163870 = a2_70324; ({ const Value t163871[] = {({ const Value t163872 = S44_70320; ({ const Value t163873[] = {TX(1121), TX(498), TX(1122), TX(1178)}; invoke(t163872, NM(1128), SITE(102193), t163873, uint32_t(4)); }); }), ({ const Value t163874 = S44_70320; ({ const Value t163875[] = {Value(3.0), Value(9.0)}; invoke(t163874, NM(126), SITE(102194), t163875, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t163876 = S44_70320; ({ const Value t163877[] = {TX(1074), TX(498), TX(1123)}; invoke(t163876, NM(1128), SITE(102195), t163877, uint32_t(3)); }); })})}; invoke(t163870, NM(1131), SITE(102196), t163871, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t163878 = a2_70324; ({ const Value t163879[] = {Value(0.0), made(SHAPE(560), {Value(23.7)})}; invoke(t163878, NM(143), SITE(102197), t163879, uint32_t(2)); }); })});
co_return undefined;
}
Value w11176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// busker 63678
Value w11314(const Call& c) { (void)c;     Value o_70987 = c[0]; 
return Value(function(w11315, "", 1, {o_70987}, 0));
}
// function 68191
static Sleeper g11396(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71220 = c[0]; 
Value a2_71221 = ({ const Value t167493 = S44_71220; ({ const Value t167494[] = {({ const Value t167495 = S44_71220; ({ const Value t167496[] = {TX(1135), TX(1126), TX(1165)}; invoke(t167495, NM(1128), SITE(104843), t167496, uint32_t(3)); }); }), ({ const Value t167497 = S44_71220; ({ const Value t167498[] = {TX(13), TX(9)}; invoke(t167497, NM(1128), SITE(104844), t167498, uint32_t(2)); }); })}; invoke(t167493, NM(1129), SITE(104845), t167494, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167499 = a2_71221; ({ const Value t167500[] = {get(S44_71220, NM(7), SITE(104846)), get(S44_71220, NM(493), SITE(104847))}; invoke(t167499, NM(1127), SITE(104848), t167500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167501 = a2_71221; ({ const Value t167502[] = {TX(1669), Value(3.2)}; invoke(t167501, NM(1131), SITE(104849), t167502, uint32_t(2)); }); })});
(void)({ const Value t167503 = a2_71221; ({ const Value t167504[] = {TX(1669), Value((-22.0))}; invoke(t167503, NM(1173), SITE(104850), t167504, uint32_t(2)); }); });
(void)({ const Value t167505 = TX(1668); set(a2_71221, NM(723), t167505, SITE(104851)); t167505; });
(void)(co_await Each{({ const Value t167506 = a2_71221; ({ const Value t167507[] = {TX(1079), Value(2.0)}; invoke(t167506, NM(1131), SITE(104852), t167507, uint32_t(2)); }); })});
(void)({ const Value t167508 = a2_71221; ({ const Value t167509[] = {TX(1461), Value((-24.0))}; invoke(t167508, NM(1173), SITE(104853), t167509, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167510 = a2_71221; ({ const Value t167511[] = {TX(1668), ({ const Value t167512 = S44_71220; ({ const Value t167513[] = {Value(20.0), Value(45.0)}; invoke(t167512, NM(126), SITE(104854), t167513, uint32_t(2)); }); })}; invoke(t167510, NM(1131), SITE(104855), t167511, uint32_t(2)); }); })});
if (truthy(({ const Value t167514 = S44_71220; ({ const Value t167515[] = {Value(0.5)}; invoke(t167514, NM(124), SITE(104856), t167515, uint32_t(1)); }); }))) {
{
Value f3_71222 = ({ const Value t167516 = S44_71220; ({ const Value t167517[] = {TX(1399)}; invoke(t167516, NM(1129), SITE(104857), t167517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167518 = f3_71222; ({ const Value t167519[] = {add(get(S44_71220, NM(7), SITE(104858)), Value(0.8)), get(S44_71220, NM(493), SITE(104859))}; invoke(t167518, NM(1127), SITE(104860), t167519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167520 = f3_71222; ({ const Value t167521[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t167520, NM(1131), SITE(104861), t167521, uint32_t(3)); }); })});
(void)({ const Value t167522 = S44_71220; ({ const Value t167523[] = {TX(1412), Value((-20.0)), f3_71222}; invoke(t167522, NM(1113), SITE(104862), t167523, uint32_t(3)); }); });
(void)({ const Value t167524 = S44_71220; ({ const Value t167525[] = {({ const Value t167526 = f3_71222; ({ const Value t167527[] = {Value(0.0), made(SHAPE(281), {Value(true)})}; invoke(t167526, NM(143), SITE(104863), t167527, uint32_t(2)); }); })}; invoke(t167524, NM(453), SITE(104864), t167525, uint32_t(1)); }); });
(void)({ const double t167528 = 0.0; set(a2_71221, NM(723), Value(t167528), SITE(104865)); t167528; });
(void)(co_await Each{({ const Value t167529 = a2_71221; ({ const Value t167530[] = {TX(1079), Value(2.0)}; invoke(t167529, NM(1131), SITE(104866), t167530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167531 = a2_71221; ({ const Value t167532[] = {TX(1442), Value(2.0)}; invoke(t167531, NM(1131), SITE(104867), t167532, uint32_t(2)); }); })});
}
}
(void)({ const double t167533 = 0.0; set(a2_71221, NM(723), Value(t167533), SITE(104868)); t167533; });
(void)({ const Value t167534 = TX(500); set(a2_71221, NM(361), t167534, SITE(104869)); t167534; });
(void)(co_await Each{({ const Value t167535 = a2_71221; ({ const Value t167536[] = {TX(1178), Value(3.0)}; invoke(t167535, NM(1131), SITE(104870), t167536, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167537 = a2_71221; invoke(t167537, NM(143), SITE(104871), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68360
Value w11415(const Call& c) { (void)c;   const Value S44_71261 = c.fn->held_()[0];  Value a2_71270 = c[0]; 
return ({ const Value t167887 = a2_71270; ({ const Value t167888[] = {({ const Value t167889 = S44_71261; ({ const Value t167890[] = {TX(286), TX(1413), TX(1261), TX(1179)}; invoke(t167889, NM(1128), SITE(105105), t167890, uint32_t(4)); }); }), Value(2.6)}; invoke(t167887, NM(1131), SITE(105106), t167888, uint32_t(2)); }); });
}
// enter 69792
Value w11500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71555 = c[0]; Value t169185 = c[1]; if (t169185.undef()) t169185 = ({ const Value t169186 = self; ({ const Value t169187[] = {TX(13), TX(9), TX(78)}; invoke(t169186, NM(1128), SITE(106094), t169187, uint32_t(3)); }); }); Value from4_71556 = t169185; Value t169188 = c[2]; if (t169188.undef()) t169188 = get(self, NM(493), SITE(106095)); Value z_71557 = t169188; 
const Value t169189 = listOf(get(self, NM(603), SITE(106096))); Value a2_71558 = element(t169189, 0.0); Value b_71559 = element(t169189, 1.0); Value P15_71560 = get(self, NM(1136), SITE(106097));
if ((equal(from4_71556, TX(78)) && ({ Value t169190 = get(P15_71560, NM(1073), SITE(106098)); equal(t169190, ({ 0.0; undefined; })); }))) {
(void)(from4_71556 = ({ const Value t169191 = self; ({ const Value t169192[] = {TX(13), TX(9)}; invoke(t169191, NM(1128), SITE(106099), t169192, uint32_t(2)); }); }));
}
if (equal(from4_71556, TX(78))) {
{
(void)({ const Value t169193 = self; ({ const Value t169194[] = {TX(1589), Value((-20.0)), made(SHAPE(287), {get(P15_71560, NM(1073), SITE(106100)), get(G.Z2_2196, NM(621), SITE(106101))}), Value(0.6)}; invoke(t169193, NM(1113), SITE(106102), t169194, uint32_t(4)); }); });
Value R6_71563 = get(get(self, NM(1083), SITE(106103)), NM(673), SITE(106104));
if (truthy(R6_71563)) {
{
Value m4_71564 = ({ const Value t169195 = self; ({ const Value t169196[] = {o_71555, ({ Value t169199 = get(P15_71560, NM(1073), SITE(106105)); add(t169199, ({ const Value t169197 = self; ({ const Value t169198[] = {Value((-0.5)), Value(0.5)}; invoke(t169197, NM(126), SITE(106106), t169198, uint32_t(2)); }); })); }), get(G.IN_2056, NM(149), SITE(106107))}; invoke(t169195, NM(716), SITE(106108), t169196, uint32_t(3)); }); });
(void)({ const bool t169200 = true; set(m4_71564, NM(664), Value(t169200), SITE(106109)); t169200; });
return m4_71564;
}
}
return ({ const Value t169201 = self; ({ const Value t169202[] = {o_71555, get(P15_71560, NM(1073), SITE(106110)), get(G.Z2_2196, NM(621), SITE(106111))}; invoke(t169201, NM(716), SITE(106112), t169202, uint32_t(3)); }); });
}
}
Box* X_71561 = box((equal(from4_71556, TX(13)) ? ({ const Value t169203[] = {Value((-75.0)), Value((num(a2_71558) - 2.0))}; call(G.max9_2189, undefined, t169203, uint32_t(2)); }) : ({ const Value t169204[] = {Value(75.0), add(b_71559, Value(2.0))}; call(G.min9_2188, undefined, t169204, uint32_t(2)); })));
{ double n3_71565 = 0.0;
for (; truthy(({ const bool t169208 = (n3_71565 < 9.0); !t169208 ? Value(t169208) : ({ const Value t169206 = get(get(get(self, NM(1083), SITE(106113)), NM(1516), SITE(106114)), NM(117), SITE(106115)); ({ const Value t169207[] = {Value(function(w11501, "", 1, {Value(reinterpret_cast<uint64_t>(X_71561), 0), P15_71560, z_71557}, 2))}; invoke(t169206, NM(73), SITE(106116), t169207, uint32_t(1)); }); }); })); (n3_71565 = (n3_71565 + 1.0))) {
(void)(X_71561->v = ({ Value t169209 = X_71561->v; add(t169209, Value((equal(from4_71556, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_71562 = ({ const Value t169210 = self; ({ const Value t169211[] = {o_71555, X_71561->v, z_71557}; invoke(t169210, NM(716), SITE(106117), t169211, uint32_t(3)); }); });
(void)({ const double t169212 = (equal(from4_71556, TX(13)) ? 1.0 : (-1.0)); set(m3_71562, NM(370), Value(t169212), SITE(106118)); t169212; });
(void)({ const Value t169213 = from4_71556; set(m3_71562, NM(123), t169213, SITE(106119)); t169213; });
return m3_71562;
}
// function 70327
Value w11591(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71817 = c.fn->held_()[0]; const Value h4_71821 = c.fn->held_()[1]; const Value z_71818 = c.fn->held_()[2];  Value s2_71822 = c[0]; 
return Value(((!equal(get(s2_71822, NM(91), SITE(106969)), TX(1779)) && ({ Value t170070 = ({ const Value t170069[] = {Value((num(get(s2_71822, NM(7), SITE(106970))) - num(x_71817)))}; call(G.abs8_2190, undefined, t170069, uint32_t(1)); }); less(t170070, add(get(s2_71822, NM(4), SITE(106971)), h4_71821), 0); })) && ({ Value t170072 = ({ const Value t170071[] = {Value((num(get(s2_71822, NM(493), SITE(106972))) - num(z_71818)))}; call(G.abs8_2190, undefined, t170071, uint32_t(1)); }); less(t170072, add(get(s2_71822, NM(550), SITE(106973)), Value(0.22)), 0); })));
}
// puddle 70656
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72080 = c[0]; Value a2_72081 = c[1]; Value x_72082 = c[2]; Value y_72083 = c[3]; Value m3_72084 = c[4]; Value t_72085 = c[5]; 
double u_72086 = ({ Value t170571 = ({ const Value t170567[] = {Value((num(get(a2_72081, NM(174), SITE(107331))) / 4.0))}; call(G.clamp7_2194, undefined, t170567, uint32_t(1)); }); (num(t170571) * num(({ const Value t170568[] = {Value(((({ Value t170570 = ({ const Value t170569 = get(a2_72081, NM(1142), SITE(107332)); !t170569.none() ? t170569 : Value(1000000000.0); }); (num(t170570) - num(get(K2_72080, NM(502), SITE(107333)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp7_2194, undefined, t170568, uint32_t(1)); }))); }); Value P15_72087 = ({ const Value t170572[] = {K2_72080, a2_72081, x_72082, y_72083, m3_72084}; call(G.pen2_2212, undefined, t170572, uint32_t(5)); });
(void)({ const Value t170573 = P15_72087; ({ const Value t170574[] = {Value(0.0), Value(0.0), Value((num(({ const Value t170575 = get(a2_72081, NM(111), SITE(107334)); truthy(t170575) ? t170575 : Value(0.35); })) * u_72086)), Value(0.035), ({ const Value t170576 = K2_72080; ({ const Value t170577[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t170576, NM(555), SITE(107335), t170577, uint32_t(2)); }); })}; invoke(t170573, NM(564), SITE(107336), t170574, uint32_t(5)); }); });
return undefined;
}
// flash 70903
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72420 = c[0]; Value a2_72421 = c[1]; Value x_72422 = c[2]; Value y_72423 = c[3]; Value m3_72424 = c[4]; 
double u_72425 = ({ Value t171024 = get(a2_72421, NM(174), SITE(107556)); Jmod(num(t171024), num(({ const Value t171023 = get(a2_72421, NM(597), SITE(107557)); truthy(t171023) ? t171023 : Value(1.1); }))); });
if ((u_72425 < 0.09)) {
{
Value P15_72426 = ({ const Value t171025[] = {K2_72420, a2_72421, x_72422, y_72423, m3_72424}; call(G.pen2_2212, undefined, t171025, uint32_t(5)); });
(void)({ const Value t171026 = P15_72426; ({ const Value t171027[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t171028 = K2_72420; ({ const Value t171029[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t171028, NM(555), SITE(107558), t171029, uint32_t(2)); }); }), Value(false)}; invoke(t171026, NM(349), SITE(107559), t171027, uint32_t(5)); }); });
}
}
return undefined;
}
// bubble 70923
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72443 = c[0]; Value a2_72444 = c[1]; Value x_72445 = c[2]; Value y_72446 = c[3]; Value m3_72447 = c[4]; 
Value P15_72448 = ({ const Value t171051[] = {K2_72443, a2_72444, x_72445, y_72446, m3_72447}; call(G.pen2_2212, undefined, t171051, uint32_t(5)); });
{ double i_72449 = 0.0;
for (; (i_72449 < 9.0); (i_72449 = (i_72449 + 1.0))) {
{
Value u_72450 = ({ Value t171053 = get(K2_72443, NM(502), SITE(107572)); f417(t171053, 0.22, i_72449, Value(9.0), undefined); });
(void)({ const Value t171054 = get(K2_72443, NM(186), SITE(107573)); invoke(t171054, NM(119), SITE(107574), nullptr, uint32_t(0)); });
(void)({ const Value t171055 = get(K2_72443, NM(186), SITE(107575)); ({ const Value t171056[] = {({ const Value t171057 = P15_72448; ({ const Value t171058[] = {Value(({ double t171060 = (0.4 + (num(u_72450) * 1.8)); (t171060 + (0.2 * std::sin(({ double t171059 = (num(u_72450) * 7.0); (t171059 + i_72449); })))); }))}; invoke(t171057, NM(477), SITE(107576), t171058, uint32_t(1)); }); }), ({ const Value t171061 = P15_72448; ({ const Value t171062[] = {Value((1.1 + (num(u_72450) * 1.3)))}; invoke(t171061, NM(560), SITE(107577), t171062, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_72449, 3.0))) * num(m3_72447))), Value(0.0), Value(G.TAU20_2193)}; invoke(t171055, NM(275), SITE(107578), t171056, uint32_t(5)); }); });
(void)({ Value t171066 = get(K2_72443, NM(186), SITE(107580)); ({ const Value t171065 = ({ const Value t171063 = K2_72443; ({ const Value t171064[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_72450))))}; invoke(t171063, NM(555), SITE(107579), t171064, uint32_t(2)); }); }); set(t171066, NM(289), t171065, SITE(107581)); t171065; }); });
(void)({ const double t171067 = 1.0; set(get(K2_72443, NM(186), SITE(107582)), NM(290), Value(t171067), SITE(107583)); t171067; });
(void)({ const Value t171068 = get(K2_72443, NM(186), SITE(107584)); invoke(t171068, NM(291), SITE(107585), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// draw 72123
Value w11734(const Call& c) { Globals& G = *now_; (void)c;   const Value k_72678 = c.fn->held_()[0];  Value c2_72679 = c[0]; Value x_72680 = c[1]; Value y_72681 = c[2]; Value m3_72682 = c[3]; Value o_72683 = c[4]; 
return f1925(c2_72679, k_72678, x_72680, y_72681, m3_72682, ({ Obj* t171828 = object(2); copyInto(t171828, o_72683); t171828->put(NM(1200), ({ const Value t171829[] = {element(G.WILD3_2230, k_72678), get(o_72683, NM(372), SITE(108149)), made(SHAPE(1814), {get(o_72683, NM(49), SITE(108150)), ({ const Value t171831 = get(o_72683, NM(1223), SITE(108151)); !truthy(t171831) ? t171831 : ({ Obj* t171830 = object(2); copyInto(t171830, get(element(G.WILD3_2230, k_72678), NM(178), SITE(108152))); copyInto(t171830, get(o_72683, NM(1223), SITE(108153))); Value{t171830}; }); })})}; call(G.tint2_2234, undefined, t171829, uint32_t(3)); })); Value{t171828}; }));
}
// FIRES 72568
Value w11777(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_2422;
}
// cbs 72892
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value build9_72933 = c[0]; Value W9_72934 = c[1]; Value r4_72935 = c[2]; Value p_72936 = c[3]; Value l_72937 = c[4]; Value foot8_72938 = c[5]; 
Value age2_72939 = ({ const Value t172251 = ({ Value t172249; t172249 = ({ const Value t172250 = p_72936; if (t172250.none()) goto L172248; get(t172250, NM(1236), SITE(108510)); }); L172248: t172249; }); !t172251.none() ? t172251 : Value(1.0); }); Value how_72940 = made(SHAPE(1821), {Value(3.0), Value(7.0), foot8_72938, Value(1.0), Value(function(w11855, "calm", 2, {}, 2))});
if (equal(build9_72933, Value(1.0))) {
{
Value lean6_72949 = (less(call(r4_72935, undefined, nullptr, uint32_t(0)), Value(0.65), 0) ? ({ const Value t172252[] = {Value((-0.62)), Value((-0.26))}; call(r4_72935, undefined, t172252, uint32_t(2)); }) : ({ const Value t172253[] = {Value((-0.08)), Value(0.06)}; call(r4_72935, undefined, t172253, uint32_t(2)); })); Value k2_72950 = (less(age2_72939, Value(0.3), 0) ? ({ const Value t172254[] = {Value(0.74), Value(0.86)}; call(r4_72935, undefined, t172254, uint32_t(2)); }) : Value(0.87)); double wa2_72951 = (num(W9_72934) * num(({ const Value t172255[] = {Value(0.13), Value(0.18)}; call(r4_72935, undefined, t172255, uint32_t(2)); }))); double x2_72952 = ({ double t172256 = (num(W9_72934) * 0.5); (t172256 - (num(lean6_72949) * 0.38)); }); double n3_72953 = (1.0 + double(i32((num(call(r4_72935, undefined, nullptr, uint32_t(0))) * 2.4)) | i32(0.0)));
(void)({ double t172258 = (num(k2_72950) - num(foot8_72938)); f1962(l_72937, r4_72935, Value(x2_72952), foot8_72938, Value(t172258), Value(wa2_72951), ({ const Value t172257[] = {Value(3.0), Value(5.2)}; call(r4_72935, undefined, t172257, uint32_t(2)); }), lean6_72949, undefined); });
{ double i_72954 = 0.0;
for (; (i_72954 < n3_72953); (i_72954 = (i_72954 + 1.0))) {
{
double d_72955 = (less(call(r4_72935, undefined, nullptr, uint32_t(0)), Value(0.72), 0) ? 1.0 : (-1.0)); Value t_72956 = ({ const Value t172260[] = {Value(0.16), Value(0.52)}; call(r4_72935, undefined, t172260, uint32_t(2)); });
(void)({ Value t172266 = ({ const Value t172261[] = {Value((x2_72952 + ((d_72955 * wa2_72951) * num(({ const Value t172262[] = {Value(0.8), Value(1.5)}; call(r4_72935, undefined, t172262, uint32_t(2)); }))))), Value((num(W9_72934) * 0.15)), Value((num(W9_72934) * 0.85))}; call(G.clamp4_264, undefined, t172261, uint32_t(3)); }); double t172267 = (wa2_72951 * num(({ const Value t172263[] = {Value(0.38), Value(0.64)}; call(r4_72935, undefined, t172263, uint32_t(2)); }))); Value t172268 = ({ const Value t172264[] = {Value(1.6), Value(2.6)}; call(r4_72935, undefined, t172264, uint32_t(2)); }); double t172269 = (num(lean6_72949) * 0.8); f1962(l_72937, r4_72935, t172266, foot8_72938, t_72956, Value(t172267), t172268, Value(t172269), ({ const Value t172265[] = {Value((-0.05)), Value(0.12)}; call(r4_72935, undefined, t172265, uint32_t(2)); })); });
}
} }
(void)({ const Value t172270[] = {l_72937, r4_72935, Value((num(W9_72934) * num(({ const Value t172271[] = {Value(0.1), Value(0.22)}; call(r4_72935, undefined, t172271, uint32_t(2)); })))), Value((num(W9_72934) * num(({ const Value t172272[] = {Value(0.76), Value(0.9)}; call(r4_72935, undefined, t172272, uint32_t(2)); })))), foot8_72938, ({ const Value t172273[] = {Value(0.04), Value(0.08)}; call(r4_72935, undefined, t172273, uint32_t(2)); }), Value(9.0)}; call(G.bank2_2274, undefined, t172270, uint32_t(7)); });
return listed({({ const Value t172274[] = {l_72937, p_72936, Value(x2_72952), foot8_72938}; call(G.grown3_2275, undefined, t172274, uint32_t(4)); }), how_72940, made(SHAPE(1822), {foot8_72938, Value(0.95), Value(0.12), Value(0.42), Value(0.5), Value((x2_72952 + (num(lean6_72949) * (num(k2_72950) - num(foot8_72938))))), Value((wa2_72951 * 0.8)), k2_72950, listed({({ const Value t172275[] = {Value(0.16), Value(0.34)}; call(r4_72935, undefined, t172275, uint32_t(2)); }), ({ const Value t172276[] = {Value(0.1), Value(0.22)}; call(r4_72935, undefined, t172276, uint32_t(2)); })}), (less(call(r4_72935, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t172277[] = {Value(0.5), Value(0.9)}; call(r4_72935, undefined, t172277, uint32_t(2)); }) : Value(0.0)), listed({Value(0.1), Value(0.8)})})});
}
}
if (equal(build9_72933, Value(2.0))) {
{
double n3_72957 = (3.0 + double(i32((num(call(r4_72935, undefined, nullptr, uint32_t(0))) * 2.8)) | i32(0.0))); Value top3_72958 = ({ const Value t172278[] = {Value(0.35), Value(0.65)}; call(r4_72935, undefined, t172278, uint32_t(2)); }); double x2_72959 = (num(W9_72934) * num(top3_72958));
{ double i_72960 = 0.0;
for (; (i_72960 < n3_72957); (i_72960 = (i_72960 + 1.0))) {
{
double u_72961 = (num(({ double t172281 = i_72960; add(Value(t172281), ({ const Value t172280[] = {Value(0.2), Value(0.8)}; call(r4_72935, undefined, t172280, uint32_t(2)); })); })) / n3_72957); double e_72962 = (1.0 - ({ double t172283 = std::fabs((u_72961 - num(top3_72958))); (t172283 * num(({ const Value t172282[] = {Value(1.35), Value(2.1)}; call(r4_72935, undefined, t172282, uint32_t(2)); }))); })); Value t_72963 = ({ const Value t172284[] = {Value((num(({ const Value t172285[] = {Value(0.62), Value(0.78)}; call(r4_72935, undefined, t172285, uint32_t(2)); })) * e_72962)), Value(0.13), Value(0.76)}; call(G.clamp4_264, undefined, t172284, uint32_t(3)); }); double wa2_72964 = ({ double t172287 = (num(W9_72934) * 0.24); Jmin(t172287, (num(t_72963) * num(({ const Value t172286[] = {Value(0.42), Value(0.62)}; call(r4_72935, undefined, t172286, uint32_t(2)); })))); });
(void)({ Value t172293 = ({ const Value t172288[] = {W9_72934, Value((num(W9_72934) * num(({ const Value t172289[] = {Value(0.1), Value(0.9), Value(u_72961)}; call(G.mix3_265, undefined, t172289, uint32_t(3)); })))), Value(wa2_72964)}; call(G.within3_2273, undefined, t172288, uint32_t(3)); }); Value t172294 = ({ const Value t172290[] = {Value(1.5), Value(2.1)}; call(r4_72935, undefined, t172290, uint32_t(2)); }); Value t172295 = ({ const Value t172291[] = {Value((-0.16)), Value(0.02)}; call(r4_72935, undefined, t172291, uint32_t(2)); }); f1962(l_72937, r4_72935, t172293, foot8_72938, t_72963, Value(wa2_72964), t172294, t172295, ({ const Value t172292[] = {Value((-0.08)), Value(0.12)}; call(r4_72935, undefined, t172292, uint32_t(2)); })); });
}
} }
(void)({ const Value t172296[] = {l_72937, r4_72935, Value((num(W9_72934) * 0.08)), Value((num(W9_72934) * 0.92)), foot8_72938, ({ const Value t172297[] = {Value(0.1), Value(0.16)}; call(r4_72935, undefined, t172297, uint32_t(2)); }), Value(std::ceil((num(W9_72934) * 7.0)))}; call(G.bank2_2274, undefined, t172296, uint32_t(7)); });
return listed({({ const Value t172298[] = {l_72937, p_72936, Value(x2_72959), foot8_72938}; call(G.grown3_2275, undefined, t172298, uint32_t(4)); }), made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.014), foot8_72938, Value(1.35)}), made(SHAPE(1824), {foot8_72938, Value(0.45), Value(0.42), Value(0.4), Value(0.62), Value(0.42), Value(x2_72959), Value((num(W9_72934) * 0.15)), Value(0.74), listed({Value(0.2), Value(0.2)}), Value(0.0), listed({Value(0.0), Value(1.0)})})});
}
}
Value far8_72941 = call(r4_72935, undefined, nullptr, uint32_t(0)); double x_72942 = (num(W9_72934) * num((less(far8_72941, Value(0.4), 0) ? ({ const Value t172299[] = {Value(0.6), Value(0.72)}; call(r4_72935, undefined, t172299, uint32_t(2)); }) : (less(far8_72941, Value(0.7), 0) ? ({ const Value t172300[] = {Value(0.4), Value(0.52)}; call(r4_72935, undefined, t172300, uint32_t(2)); }) : ({ const Value t172301[] = {Value(0.46), Value(0.58)}; call(r4_72935, undefined, t172301, uint32_t(2)); }))))); Value wa_72943 = ({ const Value t172302[] = {Value(0.27), Value(0.4)}; call(r4_72935, undefined, t172302, uint32_t(2)); }); Value k_72944 = (less(age2_72939, Value(0.5), 0) ? ({ const Value t172303[] = {Value(0.72), Value(0.82)}; call(r4_72935, undefined, t172303, uint32_t(2)); }) : Value(0.87));
(void)({ const Value t172304[] = {l_72937, r4_72935, Value((x_72942 - (num(wa_72943) * num(({ const Value t172305[] = {Value(1.7), Value(2.3)}; call(r4_72935, undefined, t172305, uint32_t(2)); }))))), Value((x_72942 + (num(wa_72943) * num(({ const Value t172306[] = {Value(1.7), Value(2.3)}; call(r4_72935, undefined, t172306, uint32_t(2)); }))))), foot8_72938, ({ const Value t172307[] = {Value(0.05), Value(0.09)}; call(r4_72935, undefined, t172307, uint32_t(2)); }), Value(22.0)}; call(G.bank2_2274, undefined, t172304, uint32_t(7)); });
(void)({ double t172310 = (num(k_72944) - num(foot8_72938)); double t172311 = (3.0 + double(i32((num(call(r4_72935, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value t172312 = ({ const Value t172308[] = {Value((-0.14)), Value(0.02)}; call(r4_72935, undefined, t172308, uint32_t(2)); }); f1963(l_72937, r4_72935, x_72942, foot8_72938, Value(t172310), wa_72943, t172311, t172312, W9_72934, ({ const Value t172309[] = {Value((-0.3)), Value(0.2)}; call(r4_72935, undefined, t172309, uint32_t(2)); })); });
double right2_72945 = (less(call(r4_72935, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 1.0 : (-1.0)); double m3_72946 = (2.0 + double(i32((num(call(r4_72935, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)));
{ double i_72965 = 0.0;
for (; (i_72965 < m3_72946); (i_72965 = (i_72965 + 1.0))) {
{
double u_72966 = (num(({ double t172315 = i_72965; add(Value(t172315), ({ const Value t172314[] = {Value(0.1), Value(0.9)}; call(r4_72935, undefined, t172314, uint32_t(2)); })); })) / m3_72946);
(void)({ Value t172324 = ({ const Value t172316[] = {Value((x_72942 + ((right2_72945 * num(wa_72943)) * (1.0 + (1.3 * u_72966))))), Value((num(W9_72934) * 0.08)), Value((num(W9_72934) * 0.92))}; call(G.clamp4_264, undefined, t172316, uint32_t(3)); }); double t172325 = ({ double t172320 = ({ double t172318 = (num(k_72944) - num(foot8_72938)); (t172318 * num(({ const Value t172317[] = {Value(0.62), Value(0.14), Value(u_72966)}; call(G.mix3_265, undefined, t172317, uint32_t(3)); }))); }); (t172320 * num(({ const Value t172319[] = {Value(0.6), Value(1.15)}; call(r4_72935, undefined, t172319, uint32_t(2)); }))); }); double t172326 = (num(wa_72943) * num(({ const Value t172321[] = {Value(0.4), Value(0.18), Value(u_72966)}; call(G.mix3_265, undefined, t172321, uint32_t(3)); }))); Value t172327 = ({ const Value t172322[] = {Value(1.3), Value(2.0)}; call(r4_72935, undefined, t172322, uint32_t(2)); }); f1962(l_72937, r4_72935, t172324, foot8_72938, Value(t172325), Value(t172326), t172327, ({ const Value t172323[] = {Value((-0.2)), Value(0.0)}; call(r4_72935, undefined, t172323, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t172328[] = {l_72937, p_72936, Value(x_72942), foot8_72938}; call(G.grown3_2275, undefined, t172328, uint32_t(4)); }), how_72940, made(SHAPE(1822), {foot8_72938, Value(1.0), Value(0.1), Value(0.52), Value(0.5), Value(x_72942), wa_72943, k_72944, (less(far8_72941, Value(0.4), 0) ? listed({Value((x_72942 - (num(W9_72934) * 0.04))), Value((num(W9_72934) * num(({ const Value t172329[] = {Value(0.13), Value(0.2)}; call(r4_72935, undefined, t172329, uint32_t(2)); }))))}) : (less(far8_72941, Value(0.7), 0) ? listed({Value(({ double t172331 = (x_72942 - (num(W9_72934) * 0.04)); Jmin(t172331, (num(W9_72934) * num(({ const Value t172330[] = {Value(0.3), Value(0.42)}; call(r4_72935, undefined, t172330, uint32_t(2)); })))); })), Value(((num(W9_72934) * 0.95) - x_72942))}) : listed({Value((num(W9_72934) * num(({ const Value t172332[] = {Value(0.24), Value(0.34)}; call(r4_72935, undefined, t172332, uint32_t(2)); })))), Value((num(W9_72934) * num(({ const Value t172333[] = {Value(0.15), Value(0.24)}; call(r4_72935, undefined, t172333, uint32_t(2)); }))))}))), ({ const Value t172334[] = {Value(0.5), Value(1.1)}; call(r4_72935, undefined, t172334, uint32_t(2)); }), listed({({ const Value t172335[] = {Value((-0.2)), Value(0.5)}; call(r4_72935, undefined, t172335, uint32_t(2)); }), ({ const Value t172336[] = {Value(0.7), Value(1.15)}; call(r4_72935, undefined, t172336, uint32_t(2)); })})})});
}
// len 73083
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73100 = c[0]; Value seed2_73101 = c[1]; Value ph_73102 = c[2]; 
Value r4_73103 = ({ const Value t172588[] = {seed2_73101, Value(16.0)}; call(G.dice3_2270, undefined, t172588, uint32_t(2)); }); Value s2_73104 = ({ const Value t172589[] = {seed2_73101, Value(3.0)}; call(G.hash_268, undefined, t172589, uint32_t(2)); }); Value tilt2_73105 = ({ const Value t172590[] = {Value((-0.07)), Value(0.07)}; call(r4_73103, undefined, t172590, uint32_t(2)); }); Value lay5_73106 = ({ const Value t172591[] = {Value(5.0), Value(8.0)}; call(r4_73103, undefined, t172591, uint32_t(2)); }); bool cap5_73107 = less(call(r4_73103, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_73108 = (num(W9_73100) * num(({ const Value t172592[] = {Value(0.46), Value(0.54)}; call(r4_73103, undefined, t172592, uint32_t(2)); }))); double rx_73109 = (num(W9_73100) * num(({ const Value t172593[] = {Value(0.38), Value(0.43)}; call(r4_73103, undefined, t172593, uint32_t(2)); }))); Value hi_73110 = ({ const Value t172594[] = {Value(0.24), Value(0.32)}; call(r4_73103, undefined, t172594, uint32_t(2)); }); Value lo_73111 = ({ const Value t172595[] = {Value(0.13), Value(0.2)}; call(r4_73103, undefined, t172595, uint32_t(2)); }); double off3_73112 = (num(({ const Value t172596[] = {Value((-0.1)), Value(0.1)}; call(r4_73103, undefined, t172596, uint32_t(2)); })) * num(W9_73100));
return Value(function(w11868, "", 2, {s2_73104, ph_73102, Value(cx_73108), Value(rx_73109), tilt2_73105, hi_73110, lo_73111, lay5_73106, Value(cap5_73107), Value(off3_73112)}, 2));
}
// begin 73924
Value w11921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73525 = c[0]; 
Value dt_73526 = (equal(get(self, NM(502), SITE(108622)), null) ? Value(0.0) : ({ const Value t173105[] = {Value(({ Value t173106 = get(K2_73525, NM(502), SITE(108620)); (num(t173106) - num(get(self, NM(502), SITE(108621)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t173105, uint32_t(3)); }));
if (((!equal(get(self, NM(502), SITE(108623)), null) && !truthy(get(get(K2_73525, NM(268), SITE(108624)), NM(1123), SITE(108625)))) && (({ Value t173107 = get(K2_73525, NM(502), SITE(108626)); (num(t173107) - num(get(self, NM(502), SITE(108627)))); }) > 0.4))) {
(void)({ const Value t173108 = add(get(self, NM(126), SITE(108628)), Value(24.0)); set(self, NM(1314), t173108, SITE(108629)); t173108; });
}
(void)({ const Value t173109 = get(K2_73525, NM(502), SITE(108630)); set(self, NM(502), t173109, SITE(108631)); t173109; });
({ const Value t173110 = self; const Value t173112 = get(t173110, NM(126), SITE(108632)); const double t173113 = (num(t173112) + 1.0); set(t173110, NM(126), Value(t173113), SITE(108633)); t173113; });
const Value t173114 = K2_73525; needObject(t173114); Value here3_73527 = get(t173114, NM(501), SITE(108634)); Value world_73528 = get(t173114, NM(500), SITE(108635)); Value s2_73529 = get(t173114, NM(103), SITE(108636)); Value st6_73530 = get(t173114, NM(268), SITE(108637)); Value sky3_73531 = get(t173114, NM(602), SITE(108638)); Value wind_73532 = ({ const Value t173115 = get(here3_73527, NM(600), SITE(108639)); !t173115.none() ? t173115 : Value(4.0); }); Value stay_73533 = get(st6_73530, NM(1123), SITE(108640));
if (truthy(stay_73533)) {
{
Value go4_73536 = ({ const Value t173116[] = {Value(({ Value t173118 = get(stay_73533, NM(219), SITE(108641)); (num(t173118) - num(({ const Value t173117 = get(self, NM(219), SITE(108642)); !t173117.none() ? t173117 : get(stay_73533, NM(219), SITE(108643)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t173116, uint32_t(3)); });
(void)({ const Value t173119 = get(stay_73533, NM(219), SITE(108644)); set(self, NM(219), t173119, SITE(108645)); t173119; });
(void)({ const Value t173124 = listed({Value(({ Value t173121 = ({ const Value t173120[] = {Value((3.0 + (num(wind_73532) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_264, undefined, t173120, uint32_t(3)); }); (num(t173121) * (truthy(double(i32(num(get(self, NM(492), SITE(108646)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t173122[] = {Value((num(({ const Value t173123 = get(here3_73527, NM(578), SITE(108647)); truthy(t173123) ? t173123 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173122, uint32_t(3)); })}); set(self, NM(1369), t173124, SITE(108648)); t173124; });
(void)({ const Value t173125 = get(self, NM(1300), SITE(108649)); const Value t173126 = Value(0.0); const Value t173127 = element(t173125, t173126); const Value t173128 = add(t173127, Value((num(go4_73536) * num(element(get(self, NM(1369), SITE(108650)), 0.0))))); put(t173125, t173126, t173128); t173128; });
(void)({ const Value t173129 = get(self, NM(1300), SITE(108651)); const Value t173130 = Value(1.0); const Value t173131 = element(t173129, t173130); const Value t173132 = add(t173131, Value((num(go4_73536) * num(({ const Value t173133[] = {Value((9.0 + (num(wind_73532) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173133, uint32_t(3)); }))))); put(t173129, t173130, t173132); t173132; });
(void)({ const Value t173134 = get(self, NM(1300), SITE(108652)); const Value t173135 = Value(2.0); const Value t173136 = element(t173134, t173135); const Value t173137 = add(t173136, Value((num(go4_73536) * num(({ const Value t173138[] = {Value((num(({ const Value t173139 = get(here3_73527, NM(578), SITE(108653)); truthy(t173139) ? t173139 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173138, uint32_t(3)); }))))); put(t173134, t173135, t173137); t173137; });
}
} else {
(void)({ const Value t173140 = get(self, NM(1300), SITE(108654)); const Value t173141 = Value(0.0); const Value t173142 = element(t173140, t173141); const Value t173143 = add(t173142, Value((num(dt_73526) * num(({ const Value t173144[] = {Value((num(({ const Value t173145 = get(here3_73527, NM(578), SITE(108655)); truthy(t173145) ? t173145 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173144, uint32_t(3)); }))))); put(t173140, t173141, t173143); t173143; });
}
if (!truthy(stay_73533)) {
(void)({ const Value t173146 = get(self, NM(1300), SITE(108656)); const Value t173147 = Value(1.0); const Value t173148 = element(t173146, t173147); const Value t173149 = add(t173148, Value((num(dt_73526) * num(({ const Value t173150[] = {Value((9.0 + (num(wind_73532) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173150, uint32_t(3)); }))))); put(t173146, t173147, t173149); t173149; });
}
Value W9_73534 = get(world_73528, NM(693), SITE(108657)); Value kind3_73535 = ({ const Value t173154 = ({ Value t173152; t173152 = ({ const Value t173153 = W9_73534; if (t173153.none()) goto L173151; get(t173153, NM(83), SITE(108658)); }); L173151: t173152; }); truthy(t173154) ? t173154 : TX(2); });
(void)({ const Value t173158 = ({ Value t173157 = made(SHAPE(1837), {get(get(world_73528, NM(104), SITE(108659)), NM(80), SITE(108660)), made(SHAPE(1838), {Value(function(w11922, "blend_", 1, {world_73528, s2_73529}, 2))}), get(world_73528, NM(492), SITE(108661)), s2_73529, get(st6_73530, NM(174), SITE(108662)), get(world_73528, NM(629), SITE(108663)), get(world_73528, NM(677), SITE(108664)), Value(({ Value t173155 = get(get(sky3_73531, NM(575), SITE(108665)), NM(605), SITE(108666)); (num(t173155) / G.RAD5_2303); }))}); f1977(here3_73527, t173157, ({ const Value t173156 = get(self, NM(329), SITE(108667)); truthy(t173156) ? t173156 : Value(object()); })); }); set(self, NM(329), t173158, SITE(108668)); t173158; });
(void)({ const Value t173159 = self; ({ const Value t173160[] = {kind3_73535, W9_73534, dt_73526, here3_73527}; invoke(t173159, NM(3161), SITE(108669), t173160, uint32_t(4)); }); });
if (truthy(get(st6_73530, NM(3162), SITE(108670)))) {
{
for (Keys t173161(get(get(self, NM(329), SITE(108671)), NM(60), SITE(108672))); t173161.next();) { Value k_73539 = t173161.now();
(void)({ const double t173162 = 0.0; put(get(get(self, NM(329), SITE(108673)), NM(60), SITE(108674)), k_73539, Value(t173162)); t173162; });
}
(void)({ Value t173167 = get(self, NM(329), SITE(108679)); ({ const double t173166 = ({ Value t173165 = get(self, NM(329), SITE(108677)); ({ const double t173164 = ({ const double t173163 = 0.0; set(get(self, NM(329), SITE(108675)), NM(1281), Value(t173163), SITE(108676)); t173163; }); set(t173165, NM(599), Value(t173164), SITE(108678)); t173164; }); }); set(t173167, NM(1246), Value(t173166), SITE(108680)); t173166; }); });
for (Keys t173168(get(st6_73530, NM(3162), SITE(108681))); t173168.next();) { Value k_73540 = t173168.now();
if (isIn(k_73540, get(self, NM(329), SITE(108682)))) {
(void)({ Value t173170 = get(self, NM(329), SITE(108684)); ({ const Value t173169 = element(get(st6_73530, NM(3162), SITE(108683)), k_73540); put(t173170, k_73540, t173169); t173169; }); });
} else {
(void)({ Value t173172 = get(get(self, NM(329), SITE(108686)), NM(60), SITE(108687)); ({ const Value t173171 = element(get(st6_73530, NM(3162), SITE(108685)), k_73540); put(t173172, k_73540, t173171); t173171; }); });
}
}
}
}
return undefined;
}
// turn 74894
Value w11958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73730 = c[0]; Value seconds_73731 = c[1]; 
(void)({ const double t173841 = 0.0; set(self, NM(3182), Value(t173841), SITE(109441)); t173841; });
if (equal(name_73730, get(self, NM(219), SITE(109442)))) {
{
if ((!truthy(seconds_73731) && less(get(self, NM(125), SITE(109443)), Value(1.0), 0))) {
{
(void)({ const double t173842 = 1.0; set(self, NM(125), Value(t173842), SITE(109444)); t173842; });
(void)({ const bool t173843 = true; set(self, NM(1390), Value(t173843), SITE(109445)); t173843; });
}
}
return undefined;
}
}
Value from4_73732 = get(self, NM(219), SITE(109446));
(void)({ const Value t173844 = from4_73732; set(self, NM(1305), t173844, SITE(109447)); t173844; });
(void)({ const Value t173845 = name_73730; set(self, NM(219), t173845, SITE(109448)); t173845; });
(void)({ const double t173846 = (truthy(seconds_73731) ? 0.0 : 1.0); set(self, NM(125), Value(t173846), SITE(109449)); t173846; });
(void)({ const Value t173848 = ({ const Value t173847 = seconds_73731; truthy(t173847) ? t173847 : Value(1.0); }); set(self, NM(527), t173848, SITE(109450)); t173848; });
(void)({ const double t173849 = 0.0; set(self, NM(1236), Value(t173849), SITE(109451)); t173849; });
(void)({ const double t173851 = (truthy(seconds_73731) ? ({ Value t173850 = get(self, NM(1155), SITE(109452)); Jmax(num(t173850), (less(seconds_73731, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1155), Value(t173851), SITE(109453)); t173851; });
if (!truthy(seconds_73731)) {
(void)({ const bool t173852 = true; set(self, NM(1390), Value(t173852), SITE(109454)); t173852; });
}
return undefined;
}
// pools 75311
Value w11984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73886 = c[0]; Value b_73887 = c[1]; 
Value pool4_73888 = get(get(self, NM(640), SITE(110108)), NM(1817), SITE(110109)); Value out10_73889 = Value(array());
if ((less(pool4_73888, Value(0.8), 0) || less(({ const Value t174560 = ({ Value t174558; t174558 = ({ const Value t174559 = get(self, NM(1286), SITE(110110)); if (t174559.none()) goto L174557; get(t174559, NM(1385), SITE(110111)); }); L174557: t174558; }); truthy(t174560) ? t174560 : Value(0.0); }), Value(0.5), 1))) {
return out10_73889;
}
{ double i_73890 = std::floor(({ double t174562 = (num(a2_73886) - 8.0); (t174562 / G.CELL9_2355); }));
for (; ({ double t174564 = i_73890; (t174564 <= std::floor(({ Value t174563 = add(b_73887, Value(8.0)); (num(t174563) / G.CELL9_2355); }))); }); (i_73890 = (i_73890 + 1.0))) {
{
Value q2_73891 = ({ const Value t174565 = get(self, NM(3187), SITE(110112)); ({ const Value t174566[] = {Value(i_73890)}; invoke(t174565, NM(75), SITE(110113), t174566, uint32_t(1)); }); });
if (({ Value t174567 = q2_73891; equal(t174567, ({ 0.0; undefined; })); })) {
{
(void)(q2_73891 = ({ const Value t174568 = self; ({ const Value t174569[] = {Value(i_73890)}; invoke(t174568, NM(357), SITE(110114), t174569, uint32_t(1)); }); }));
if (less(get(get(self, NM(3187), SITE(110115)), NM(111), SITE(110116)), Value(400.0), 1)) {
(void)({ const Value t174570 = get(self, NM(3187), SITE(110117)); invoke(t174570, NM(530), SITE(110118), nullptr, uint32_t(0)); });
}
(void)({ const Value t174571 = get(self, NM(3187), SITE(110119)); ({ const Value t174572[] = {Value(i_73890), q2_73891}; invoke(t174571, NM(76), SITE(110120), t174572, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_73891) || less(pool4_73888, get(q2_73891, NM(1320), SITE(110121)), 2)) || less(({ Value t174573 = get(q2_73891, NM(103), SITE(110122)); add(t174573, get(q2_73891, NM(85), SITE(110123))); }), a2_73886, 0)) || less(Value(({ Value t174574 = get(q2_73891, NM(103), SITE(110124)); (num(t174574) - num(get(q2_73891, NM(85), SITE(110125)))); })), b_73887, 1))) {
continue;
}
(void)f2008(q2_73891, pool4_73888, MISSING);
(void)({ const Value t174575 = out10_73889; ({ const Value t174576[] = {q2_73891}; invoke(t174575, NM(2), SITE(110126), t174576, uint32_t(1)); }); });
}
} }
for (Walk t174577(({ const Value t174578 = self; ({ const Value t174579[] = {a2_73886, b_73887}; invoke(t174578, NM(3202), SITE(110127), t174579, uint32_t(2)); }); })); t174577.next();) { Value q2_73892 = t174577.now();
{
(void)f2008(q2_73892, pool4_73888, 0.78);
(void)({ const Value t174580 = out10_73889; ({ const Value t174581[] = {q2_73892}; invoke(t174580, NM(2), SITE(110128), t174581, uint32_t(1)); }); });
}
}
return out10_73889;
}
// cone 75894
Value w12036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74131 = c[0]; Value e_74132 = c[1]; Value c2_74133 = c[2]; Value P15_74134 = c[3]; Value t_74135 = c[4]; 
(void)({ const Value t175271 = c2_74133; ({ const Value t175272[] = {Value(0.0), Value(0.28)}; invoke(t175271, NM(187), SITE(110648), t175272, uint32_t(2)); }); });
(void)({ const Value t175273 = c2_74133; ({ const Value t175274[] = {Value(({ double t175275 = ((-num(t_74135)) * 5.0); (t175275 * Jsign(num(get(e_74132, NM(3209), SITE(110649))))); }))}; invoke(t175273, NM(279), SITE(110650), t175274, uint32_t(1)); }); });
(void)({ const Value t175277 = ({ const Value t175276[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_74134, undefined, t175276, uint32_t(1)); }); set(c2_74133, NM(27), t175277, SITE(110651)); t175277; });
(void)({ const Value t175278 = c2_74133; invoke(t175278, NM(119), SITE(110652), nullptr, uint32_t(0)); });
(void)({ const Value t175279 = c2_74133; ({ const Value t175280[] = {Value((-0.3)), Value((-0.35))}; invoke(t175279, NM(326), SITE(110653), t175280, uint32_t(2)); }); });
(void)({ const Value t175281 = c2_74133; ({ const Value t175282[] = {Value(0.3), Value((-0.35))}; invoke(t175281, NM(276), SITE(110654), t175282, uint32_t(2)); }); });
(void)({ const Value t175283 = c2_74133; ({ const Value t175284[] = {Value(0.3), Value((-0.28))}; invoke(t175283, NM(276), SITE(110655), t175284, uint32_t(2)); }); });
(void)({ const Value t175285 = c2_74133; ({ const Value t175286[] = {Value(0.2), Value((-0.28))}; invoke(t175285, NM(276), SITE(110656), t175286, uint32_t(2)); }); });
(void)({ const Value t175287 = c2_74133; ({ const Value t175288[] = {Value(0.05), Value(0.4)}; invoke(t175287, NM(276), SITE(110657), t175288, uint32_t(2)); }); });
(void)({ const Value t175289 = c2_74133; ({ const Value t175290[] = {Value((-0.05)), Value(0.4)}; invoke(t175289, NM(276), SITE(110658), t175290, uint32_t(2)); }); });
(void)({ const Value t175291 = c2_74133; ({ const Value t175292[] = {Value((-0.2)), Value((-0.28))}; invoke(t175291, NM(276), SITE(110659), t175292, uint32_t(2)); }); });
(void)({ const Value t175293 = c2_74133; ({ const Value t175294[] = {Value((-0.3)), Value((-0.28))}; invoke(t175293, NM(276), SITE(110660), t175294, uint32_t(2)); }); });
(void)({ const Value t175295 = c2_74133; invoke(t175295, NM(277), SITE(110661), nullptr, uint32_t(0)); });
(void)({ const Value t175296 = c2_74133; invoke(t175296, NM(204), SITE(110662), nullptr, uint32_t(0)); });
(void)({ const Value t175298 = ({ const Value t175297[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_74134, undefined, t175297, uint32_t(1)); }); set(c2_74133, NM(27), t175298, SITE(110663)); t175298; });
(void)({ const Value t175299 = c2_74133; ({ const Value t175300[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t175299, NM(46), SITE(110664), t175300, uint32_t(4)); }); });
return undefined;
}
// function 76357
Value w12073(const Call& c) { (void)c;   const Value time_74299 = c.fn->held_()[0];  Value e_74305 = c[0]; 
return Value((({ double t175999 = (num(time_74299) - num(get(e_74305, NM(1237), SITE(111211)))); less(Value(t175999), get(e_74305, NM(790), SITE(111212)), 0); }) && less(time_74299, get(e_74305, NM(1237), SITE(111213)), 3)));
}
// flood 76994
Value w12128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74769 = c[0]; Value R6_74770 = c[1]; 
const Value t176905 = K2_74769; needObject(t176905); Value c2_74771 = get(t176905, NM(186), SITE(111995)); Value css12_74772 = get(t176905, NM(555), SITE(111996)); Value mixc18_74773 = get(t176905, NM(556), SITE(111997)); Value L5_74774 = get(t176905, NM(207), SITE(111998)); Value PX_74775 = get(t176905, NM(592), SITE(111999)); Value PY_74776 = get(t176905, NM(593), SITE(112000)); Value world_74777 = get(t176905, NM(500), SITE(112001)); Value f3_74778 = get(t176905, NM(116), SITE(112002)); Value dz_74779 = get(t176905, NM(587), SITE(112003)); Value WHITE36_74780 = get(t176905, NM(1225), SITE(112004)); Value time_74781 = get(t176905, NM(502), SITE(112005)); Value l_74782 = ({ const Value t176908 = ({ const Value t176906 = get(self, NM(997), SITE(112006)); ({ const Value t176907[] = {Value((num(get(K2_74769, NM(498), SITE(112007))) - 90.0)), add(get(K2_74769, NM(499), SITE(112008)), Value(90.0))}; invoke(t176906, NM(1978), SITE(112009), t176907, uint32_t(2)); }); }); set(self, NM(1977), t176908, SITE(112010)); t176908; });
if (!truthy(lengthOf(l_74782, SITE(112011)))) {
return undefined;
}
for (Walk t176909(l_74782); t176909.next();) { Value q2_74783 = t176909.now();
{
if ((({ Value t176910 = get(q2_74783, NM(428), SITE(112012)); less(t176910, get(K2_74769, NM(498), SITE(112013)), 0); }) || ({ Value t176911 = get(q2_74783, NM(123), SITE(112014)); less(t176911, get(K2_74769, NM(499), SITE(112015)), 1); }))) {
continue;
}
Value back6_74784 = add(get(R6_74770, NM(1593), SITE(112016)), Value(9.0)); double low9_74785 = 23.0; Value y02_74786 = ({ const Value t176912[] = {get(q2_74783, NM(13), SITE(112017)), back6_74784}; call(PY_74776, undefined, t176912, uint32_t(2)); }); Value y12_74787 = ({ const Value t176913[] = {get(q2_74783, NM(13), SITE(112018)), Value(low9_74785)}; call(PY_74776, undefined, t176913, uint32_t(2)); }); Value g_74788 = ({ const Value t176914 = c2_74771; ({ const Value t176915[] = {Value(0.0), y02_74786, Value(0.0), y12_74787}; invoke(t176914, NM(301), SITE(112019), t176915, uint32_t(4)); }); }); Value mud_74789 = ({ const Value t176916[] = {({ const Value t176917 = L5_74774; ({ const Value t176918[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t176917, NM(193), SITE(112020), t176918, uint32_t(1)); }); }), get(L5_74774, NM(579), SITE(112021)), Value(0.3)}; call(mixc18_74773, undefined, t176916, uint32_t(3)); });
(void)({ const Value t176919 = g_74788; ({ const Value t176920[] = {Value(0.0), ({ const Value t176921[] = {({ const Value t176922[] = {get(L5_74774, NM(579), SITE(112022)), WHITE36_74780, Value((0.12 * num(get(L5_74774, NM(576), SITE(112023)))))}; call(mixc18_74773, undefined, t176922, uint32_t(3)); }), Value(0.95)}; call(css12_74772, undefined, t176921, uint32_t(2)); })}; invoke(t176919, NM(45), SITE(112024), t176920, uint32_t(2)); }); });
(void)({ const Value t176923 = g_74788; ({ const Value t176924[] = {Value(0.45), ({ const Value t176925[] = {({ const Value t176926[] = {mud_74789, get(L5_74774, NM(579), SITE(112025)), Value(0.45)}; call(mixc18_74773, undefined, t176926, uint32_t(3)); }), Value(0.94)}; call(css12_74772, undefined, t176925, uint32_t(2)); })}; invoke(t176923, NM(45), SITE(112026), t176924, uint32_t(2)); }); });
(void)({ const Value t176927 = g_74788; ({ const Value t176928[] = {Value(0.66), ({ const Value t176929[] = {mud_74789, Value(0.88)}; call(css12_74772, undefined, t176929, uint32_t(2)); })}; invoke(t176927, NM(45), SITE(112027), t176928, uint32_t(2)); }); });
(void)({ const Value t176930 = g_74788; ({ const Value t176931[] = {Value(1.0), ({ const Value t176932[] = {mud_74789, Value(0.0)}; call(css12_74772, undefined, t176932, uint32_t(2)); })}; invoke(t176930, NM(45), SITE(112028), t176931, uint32_t(2)); }); });
Value a2_74790 = get(q2_74783, NM(123), SITE(112029)); Value b_74791 = get(q2_74783, NM(428), SITE(112030)); double e_74792 = 5.0;
(void)({ const Value t176933 = c2_74771; invoke(t176933, NM(119), SITE(112031), nullptr, uint32_t(0)); });
(void)({ const Value t176934 = c2_74771; ({ const Value t176935[] = {({ const Value t176936[] = {a2_74790, Value(32.0)}; call(PX_74775, undefined, t176936, uint32_t(2)); }), ({ const Value t176937[] = {get(q2_74783, NM(13), SITE(112032)), Value(32.0)}; call(PY_74776, undefined, t176937, uint32_t(2)); })}; invoke(t176934, NM(326), SITE(112033), t176935, uint32_t(2)); }); });
(void)({ const Value t176938 = c2_74771; ({ const Value t176939[] = {({ const Value t176940[] = {add(a2_74790, Value(e_74792)), back6_74784}; call(PX_74775, undefined, t176940, uint32_t(2)); }), y02_74786, ({ const Value t176941[] = {add(a2_74790, Value((e_74792 * 3.0))), back6_74784}; call(PX_74775, undefined, t176941, uint32_t(2)); }), y02_74786}; invoke(t176938, NM(327), SITE(112034), t176939, uint32_t(4)); }); });
(void)({ const Value t176942 = c2_74771; ({ const Value t176943[] = {({ const Value t176944[] = {Value((num(b_74791) - (e_74792 * 3.0))), back6_74784}; call(PX_74775, undefined, t176944, uint32_t(2)); }), y02_74786}; invoke(t176942, NM(276), SITE(112035), t176943, uint32_t(2)); }); });
(void)({ const Value t176945 = c2_74771; ({ const Value t176946[] = {({ const Value t176947[] = {Value((num(b_74791) - e_74792)), back6_74784}; call(PX_74775, undefined, t176947, uint32_t(2)); }), y02_74786, ({ const Value t176948[] = {b_74791, Value(32.0)}; call(PX_74775, undefined, t176948, uint32_t(2)); }), ({ const Value t176949[] = {get(q2_74783, NM(13), SITE(112036)), Value(32.0)}; call(PY_74776, undefined, t176949, uint32_t(2)); })}; invoke(t176945, NM(327), SITE(112037), t176946, uint32_t(4)); }); });
(void)({ const Value t176950 = c2_74771; ({ const Value t176951[] = {({ const Value t176952[] = {Value((num(b_74791) - e_74792)), Value(low9_74785)}; call(PX_74775, undefined, t176952, uint32_t(2)); }), y12_74787, ({ const Value t176953[] = {Value((num(b_74791) - (e_74792 * 3.0))), Value(low9_74785)}; call(PX_74775, undefined, t176953, uint32_t(2)); }), y12_74787}; invoke(t176950, NM(327), SITE(112038), t176951, uint32_t(4)); }); });
(void)({ const Value t176954 = c2_74771; ({ const Value t176955[] = {({ const Value t176956[] = {add(a2_74790, Value((e_74792 * 3.0))), Value(low9_74785)}; call(PX_74775, undefined, t176956, uint32_t(2)); }), y12_74787}; invoke(t176954, NM(276), SITE(112039), t176955, uint32_t(2)); }); });
(void)({ const Value t176957 = c2_74771; ({ const Value t176958[] = {({ const Value t176959[] = {add(a2_74790, Value(e_74792)), Value(low9_74785)}; call(PX_74775, undefined, t176959, uint32_t(2)); }), y12_74787, ({ const Value t176960[] = {a2_74790, Value(32.0)}; call(PX_74775, undefined, t176960, uint32_t(2)); }), ({ const Value t176961[] = {get(q2_74783, NM(13), SITE(112040)), Value(32.0)}; call(PY_74776, undefined, t176961, uint32_t(2)); })}; invoke(t176957, NM(327), SITE(112041), t176958, uint32_t(4)); }); });
(void)({ const Value t176962 = g_74788; set(c2_74771, NM(27), t176962, SITE(112042)); t176962; });
(void)({ const Value t176963 = c2_74771; invoke(t176963, NM(204), SITE(112043), nullptr, uint32_t(0)); });
(void)({ const Value t176964 = c2_74771; invoke(t176964, NM(119), SITE(112044), nullptr, uint32_t(0)); });
{ double i_74793 = 0.0;
for (; (i_74793 < 26.0); (i_74793 = (i_74793 + 1.0))) {
{
Value z_74794 = ({ const Value t176966[] = {Value((low9_74785 + 1.0)), Value((num(back6_74784) - 1.0)), ({ const Value t176967[] = {Value(5.0), Value(i_74793)}; call(G.hash_268, undefined, t176967, uint32_t(2)); })}; call(G.mix3_265, undefined, t176966, uint32_t(3)); }); Value X_74795 = ({ Value t176971 = ({ const Value t176968[] = {add(a2_74790, Value(6.0)), Value((num(b_74791) - 6.0)), ({ const Value t176969[] = {Value(6.0), Value(i_74793)}; call(G.hash_268, undefined, t176969, uint32_t(2)); })}; call(G.mix3_265, undefined, t176968, uint32_t(3)); }); add(t176971, Value((std::sin(({ double t176970 = (num(time_74781) * 0.7); (t176970 + i_74793); })) * 0.8))); }); double w_74796 = ({ double t176973 = ((0.5 + (1.4 * num(({ const Value t176972[] = {Value(7.0), Value(i_74793)}; call(G.hash_268, undefined, t176972, uint32_t(2)); })))) * num(f3_74778)); (t176973 / num(add(z_74794, dz_74779))); }); Value x_74797 = ({ const Value t176974[] = {X_74795, z_74794}; call(PX_74775, undefined, t176974, uint32_t(2)); }); Value y_74798 = ({ const Value t176975[] = {get(q2_74783, NM(13), SITE(112045)), z_74794}; call(PY_74776, undefined, t176975, uint32_t(2)); });
(void)({ const Value t176976 = c2_74771; ({ const Value t176977[] = {Value((num(x_74797) - w_74796)), y_74798}; invoke(t176976, NM(326), SITE(112046), t176977, uint32_t(2)); }); });
(void)({ const Value t176978 = c2_74771; ({ const Value t176979[] = {x_74797, Value((num(y_74798) - 0.9)), add(x_74797, Value(w_74796)), y_74798}; invoke(t176978, NM(327), SITE(112047), t176979, uint32_t(4)); }); });
}
} }
(void)({ const Value t176982 = ({ const Value t176980[] = {({ const Value t176981[] = {get(L5_74774, NM(579), SITE(112048)), WHITE36_74780, Value(0.5)}; call(mixc18_74773, undefined, t176981, uint32_t(3)); }), Value(0.4)}; call(css12_74772, undefined, t176980, uint32_t(2)); }); set(c2_74771, NM(289), t176982, SITE(112049)); t176982; });
(void)({ const double t176983 = 0.8; set(c2_74771, NM(290), Value(t176983), SITE(112050)); t176983; });
(void)({ const Value t176984 = c2_74771; invoke(t176984, NM(291), SITE(112051), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77761
Value w12190(const Call& c) { (void)c;   const Value s2_75465 = c.fn->held_()[0];  Value p2_75474 = c[0]; 
(void)({ const Value t178078 = p2_75474; ({ const Value t178079[] = {TX(12087), ({ const Value t178080 = get(s2_75465, NM(392), SITE(112952)); truthy(t178080) ? t178080 : TX(6838); })}; invoke(t178078, NM(550), SITE(112953), t178079, uint32_t(2)); }); });
(void)({ const Value t178081 = p2_75474; ({ const Value t178082[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1852), Value(0.01)}; invoke(t178081, NM(117), SITE(112954), t178082, uint32_t(3)); }); });
return undefined;
}
// engineSize 77797
Value w12195(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75486 = c[0]; 
Value i_75487 = ({ const Value t178120[] = {place9_75486}; call(G.engineOf_128, undefined, t178120, uint32_t(1)); }); const Value t178122 = listOf(({ const Value t178121 = element(G.ENGINES_2421, i_75487); truthy(t178121) ? t178121 : listed({Value(4.0), TX(1825)}); })); Value n3_75488 = element(t178122, 0.0); Value k_75489 = element(t178122, 1.0); Value across4_75490 = element(t178122, 2.0); Value bank7_75491 = ((equal(k_75489, TX(1826)) || equal(k_75489, TX(1827))) ? Value((num(n3_75488) / 2.0)) : n3_75488);
return (truthy(({ const Value t178123 = across4_75490; !truthy(t178123) ? t178123 : Value(equal(k_75489, TX(1825))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_75489, TX(1845)) ? listed({Value((0.26 + (0.13 * num(n3_75488)))), Value(0.46)}) : (equal(k_75489, TX(1827)) ? listed({Value((0.3 + (0.12 * num(bank7_75491)))), Value(0.4)}) : (equal(k_75489, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_75489, TX(1826)) ? listed({Value((truthy(across4_75490) ? 0.5 : (0.26 + (0.115 * num(bank7_75491))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_75491)))), Value(0.6)}))))));
}
// at19 78719
Value f12313(double y_75855, Value x_75850, Value push_75851, double y12_75853, Value near15_75852) { Globals& G = *now_; 
return ({ Value t179189 = add(x_75850, Value((num(push_75851) * Jpow(std::sin((M_PI * num(({ const Value t179188[] = {Value((y_75855 / y12_75853))}; call(G.clamp9_2468, undefined, t179188, uint32_t(1)); })))), 0.7)))); add(t179189, Value((truthy(near15_75852) ? (-0.05) : 0.12))); });
}
// function 78876
Value w12334(const Call& c) { (void)c;     Value l_75925 = c[0]; 
return Value(less(lengthOf(l_75925, SITE(113579)), Value(4.0), 1));
}
// put7 79421
Value w12359(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76023 = c.fn->held_()[0]; const Value dir_76029 = c.fn->held_()[1]; const Value rnd5_76032 = c.fn->held_()[2]; const Value ds_76026 = c.fn->held_()[3]; const Value col_76028 = c.fn->held_()[4];  Value o_76040 = c[0]; 
if (({ Value t179458 = lengthOf(get(self, NM(117), SITE(113638)), SITE(113639)); less(t179458, Value(G.MOST8_2527), 0); })) {
(void)({ const Value t179459 = get(self, NM(117), SITE(113640)); ({ const Value t179460[] = {({ Obj* t179461 = object(10); t179461->put(NM(477), Value((num(X_76023) - ((num(dir_76029) * num(call(rnd5_76032, undefined, nullptr, uint32_t(0)))) * num(ds_76026))))); t179461->put(NM(140), Value((0.05 + (0.08 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))))); t179461->put(NM(174), Value(0.0)); t179461->put(NM(203), Value(false)); t179461->put(NM(83), TX(2766)); t179461->put(NM(178), col_76028); t179461->put(NM(127), call(rnd5_76032, undefined, nullptr, uint32_t(0))); t179461->put(NM(126), Value(Jmod(({ const Value t179462 = self; const double t179464 = num(get(t179462, NM(126), SITE(113641))); const double t179465 = (t179464 + 1.0); set(t179462, NM(126), Value(t179465), SITE(113642)); t179464; }), 3.0))); t179461->put(NM(103), Value(1.0)); copyInto(t179461, o_76040); Value{t179461}; })}; invoke(t179459, NM(2), SITE(113643), t179460, uint32_t(1)); }); });
}
return undefined;
}
// cactus 81682
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76852 = c[0]; 
double a2_76853 = (0.3 + (0.2 * num(({ const Value t181111[] = {s2_76852, Value(1.0)}; call(G.hash_268, undefined, t181111, uint32_t(2)); })))); double b_76854 = (0.4 + (0.2 * num(({ const Value t181112[] = {s2_76852, Value(2.0)}; call(G.hash_268, undefined, t181112, uint32_t(2)); })))); double w_76855 = 0.045;
return listed({listed({Value((-w_76855)), Value(0.0)}), listed({Value((-w_76855)), Value(a2_76853)}), listed({Value((-0.2)), Value(a2_76853)}), listed({Value((-0.2)), Value((a2_76853 + 0.3))}), listed({Value((-0.13)), Value((a2_76853 + 0.3))}), listed({Value((-0.13)), Value((a2_76853 + 0.08))}), listed({Value((-w_76855)), Value((a2_76853 + 0.08))}), listed({Value((-w_76855)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_76855), Value(0.97)}), listed({Value(w_76855), Value((b_76854 + 0.08))}), listed({Value(0.14), Value((b_76854 + 0.08))}), listed({Value(0.14), Value((b_76854 + 0.24))}), listed({Value(0.21), Value((b_76854 + 0.24))}), listed({Value(0.21), Value(b_76854)}), listed({Value(w_76855), Value(b_76854)}), listed({Value(w_76855), Value(0.0)})});
}
// cypress 86796
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77021 = c[0]; Value a2_77022 = c[1]; Value b_77023 = c[2]; Value h4_77024 = c[3]; Value t181442 = c[4]; if (t181442.undef()) t181442 = Value(0.0); Value n3_77025 = t181442; 
double w_77026 = (num(h4_77024) * (0.085 + (0.02 * double(i32(num(n3_77025)) & i32(1.0))))); double N8_77027 = (((num(h4_77024) * num(get(P15_77021, NM(302), SITE(114962)))) > 40.0) ? 14.0 : 6.0); Value L__77029 = Value(array()); Value R_2_77030 = Value(array());
{ double e_77032 = 0.0;
for (; (e_77032 <= N8_77027); (e_77032 = (e_77032 + 1.0))) {
{
double u_77033 = (e_77032 / N8_77027);
(void)({ const Value t181444 = L__77029; ({ const Value t181445[] = {listed({Value((num(a2_77022) - f12526(u_77033, w_77026, n3_77025))), add(b_77023, Value((num(h4_77024) * u_77033)))})}; invoke(t181444, NM(2), SITE(114963), t181445, uint32_t(1)); }); });
(void)({ const Value t181446 = R_2_77030; ({ const Value t181447[] = {listed({add(a2_77022, Value((f12526(u_77033, w_77026, n3_77025) * 0.97))), add(b_77023, Value((num(h4_77024) * u_77033)))})}; invoke(t181446, NM(1181), SITE(114964), t181447, uint32_t(1)); }); });
}
} }
(void)({ const Value t181448 = P15_77021; ({ const Value t181449[] = {Value((num(a2_77022) - 0.16)), Value((num(b_77023) - 0.2)), Value(0.32), Value((num(h4_77024) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t181448, NM(476), SITE(114965), t181449, uint32_t(6)); }); });
(void)({ const Value t181450 = P15_77021; ({ const Value t181451[] = {({ Arr* t181452 = array(2); spread(t181452, L__77029); spread(t181452, R_2_77030); Value{t181452}; }), ({ const Value t181453 = get(P15_77021, NM(1195), SITE(114966)); ({ const Value t181454[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t181453, NM(584), SITE(114967), t181454, uint32_t(2)); }); })}; invoke(t181450, NM(562), SITE(114968), t181451, uint32_t(2)); }); });
(void)({ const Value t181455 = P15_77021; ({ const Value t181456[] = {({ Arr* t181457 = array(3); t181457->push(listed({add(a2_77022, Value((w_77026 * 0.1))), add(b_77023, Value((num(h4_77024) * 0.97)))})); spread(t181457, R_2_77030); t181457->push(listed({add(a2_77022, Value((w_77026 * 0.1))), b_77023})); Value{t181457}; }), Value(0.16)}; invoke(t181455, NM(215), SITE(114969), t181456, uint32_t(2)); }); });
if (truthy(({ const Value t181458 = get(P15_77021, NM(561), SITE(114970)); !truthy(t181458) ? t181458 : Value(((num(h4_77024) * num(get(P15_77021, NM(302), SITE(114971)))) > 20.0)); }))) {
{ double e_77034 = 0.0;
for (; (e_77034 < 6.0); (e_77034 = (e_77034 + 1.0))) {
{
double u_77035 = ({ double t181461 = (0.28 + (0.125 * e_77034)); (t181461 + (0.05 * num(({ const Value t181460[] = {n3_77025, Value(e_77034), Value(7.0)}; call(G.hash_268, undefined, t181460, uint32_t(3)); })))); }); double q2_77036 = f12526(u_77035, w_77026, n3_77025); double d_77037 = (less(({ const Value t181462[] = {n3_77025, Value(e_77034), Value(8.0)}; call(G.hash_268, undefined, t181462, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t181463 = P15_77021; ({ const Value t181464[] = {listed({listed({Value((num(a2_77022) - (q2_77036 * d_77037))), add(b_77023, Value((num(h4_77024) * (u_77035 - 0.035))))}), listed({Value((num(a2_77022) - ((q2_77036 * 0.7) * d_77037))), add(b_77023, Value((num(h4_77024) * (u_77035 + 0.02))))}), listed({add(a2_77022, Value(((q2_77036 * 0.5) * d_77037))), add(b_77023, Value((num(h4_77024) * (u_77035 + 0.035))))}), listed({add(a2_77022, Value(((q2_77036 * 0.1) * d_77037))), add(b_77023, Value((num(h4_77024) * u_77035)))})}), get(P15_77021, NM(561), SITE(114972)), Value(false)}; invoke(t181463, NM(562), SITE(114973), t181464, uint32_t(3)); }); });
}
} }
}
if ((N8_77027 > 6.0)) {
{
Value l_77038 = Value(array()); Value d_77039 = Value(array());
{ double e_77040 = 0.0;
for (; (e_77040 < 26.0); (e_77040 = (e_77040 + 1.0))) {
{
double u_77041 = (0.05 + ((0.84 * num(({ double t181467 = e_77040; add(Value(t181467), ({ const Value t181466[] = {n3_77025, Value(e_77040), Value(6.0)}; call(G.hash_268, undefined, t181466, uint32_t(3)); })); }))) / 26.0)); Value x_77042 = add(a2_77022, Value(({ double t181469 = (f12526(u_77041, w_77026, n3_77025) * 1.5); (t181469 * (num(({ const Value t181468[] = {n3_77025, Value(e_77040), Value(7.0)}; call(G.hash_268, undefined, t181468, uint32_t(3)); })) - 0.5)); }))); double s2_77043 = (w_77026 * (0.16 + (0.14 * num(({ const Value t181470[] = {n3_77025, Value(e_77040), Value(8.0)}; call(G.hash_268, undefined, t181470, uint32_t(3)); })))));
(void)({ const Value t181471 = (truthy(double(i32(e_77040) & i32(1.0))) ? l_77038 : d_77039); ({ const Value t181472[] = {listed({listed({Value((num(x_77042) - s2_77043)), add(b_77023, Value((num(h4_77024) * u_77041)))}), listed({x_77042, add(add(b_77023, Value((num(h4_77024) * u_77041))), Value((s2_77043 * 1.1)))}), listed({add(x_77042, Value(s2_77043)), Value((num(add(b_77023, Value((num(h4_77024) * u_77041)))) - (s2_77043 * 0.2)))})})}; invoke(t181471, NM(2), SITE(114974), t181472, uint32_t(1)); }); });
}
} }
(void)({ const Value t181473 = P15_77021; ({ const Value t181474[] = {d_77039, ({ const Value t181475 = get(P15_77021, NM(1195), SITE(114975)); ({ const Value t181476[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t181475, NM(555), SITE(114976), t181476, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77021, NM(302), SITE(114977))))))}; invoke(t181473, NM(210), SITE(114978), t181474, uint32_t(3)); }); });
(void)({ const Value t181477 = P15_77021; ({ const Value t181478[] = {l_77038, ({ const Value t181479 = get(P15_77021, NM(1195), SITE(114979)); ({ const Value t181480[] = {({ const Value t181481 = get(get(P15_77021, NM(1195), SITE(114980)), NM(207), SITE(114981)); ({ const Value t181482[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t181481, NM(193), SITE(114982), t181482, uint32_t(1)); }); }), Value(0.4)}; invoke(t181479, NM(555), SITE(114983), t181480, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77021, NM(302), SITE(114984))))))}; invoke(t181477, NM(210), SITE(114985), t181478, uint32_t(3)); }); });
}
}
return undefined;
}
// villa 86909
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77135 = c[0]; Value i_77136 = c[1]; Value T6_77137 = c[2]; 
Value A3_77138 = ({ const Value t181634[] = {K2_77135, i_77136, T6_77137, Value(20.0)}; call(G.across_2699, undefined, t181634, uint32_t(4)); });
if (!truthy(A3_77138)) {
return undefined;
}
Value P15_77139 = ({ const Value t181635[] = {K2_77135, ({ Obj* t181636 = object(2); copyInto(t181636, get(A3_77138, NM(790), SITE(115047))); t181636->put(NM(302), Value((num(get(get(A3_77138, NM(790), SITE(115048)), NM(302), SITE(115049))) * 1.15))); Value{t181636}; }), made(SHAPE(272), {Value((less(({ const Value t181637 = T6_77137; ({ const Value t181638[] = {Value(1.0)}; invoke(t181637, NM(61), SITE(115050), t181638, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181635, uint32_t(3)); }); Value q2_77140 = ({ Value t181641 = G.SKIN4_2694; element(t181641, double(i32((num(({ const Value t181639 = T6_77137; ({ const Value t181640[] = {Value(2.0)}; invoke(t181639, NM(61), SITE(115051), t181640, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_77141 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t181642 = P15_77139; ({ const Value t181643[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2696}; invoke(t181642, NM(476), SITE(115052), t181643, uint32_t(5)); }); });
(void)({ const Value t181644 = P15_77139; ({ const Value t181645[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t181644, NM(476), SITE(115053), t181645, uint32_t(5)); }); });
(void)({ const Value t181646 = P15_77139; ({ const Value t181647[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_77141, Value(Jmax(1.0, (0.8 * num(get(P15_77139, NM(302), SITE(115054))))))}; invoke(t181646, NM(210), SITE(115055), t181647, uint32_t(3)); }); });
(void)({ const Value t181648 = P15_77139; ({ const Value t181649[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_77140}; invoke(t181648, NM(476), SITE(115056), t181649, uint32_t(5)); }); });
(void)({ const Value t181650 = P15_77139; ({ const Value t181651[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_77136, NM(492), SITE(115057))}; invoke(t181650, NM(569), SITE(115058), t181651, uint32_t(9)); }); });
(void)({ const Value t181652 = P15_77139; ({ const Value t181653[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77136, NM(492), SITE(115059)), Value(3.0))}; invoke(t181652, NM(569), SITE(115060), t181653, uint32_t(9)); }); });
(void)({ const Value t181654 = P15_77139; ({ const Value t181655[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_77136, NM(492), SITE(115061)), Value(4.0))}; invoke(t181654, NM(569), SITE(115062), t181655, uint32_t(9)); }); });
(void)({ const Value t181656 = P15_77139; ({ const Value t181657[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t181658 = P15_77139; ({ const Value t181659[] = {G.TERRA_2695}; invoke(t181658, NM(565), SITE(115063), t181659, uint32_t(1)); }); })}; invoke(t181656, NM(562), SITE(115064), t181657, uint32_t(2)); }); });
(void)({ const Value t181660 = P15_77139; ({ const Value t181661[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_77140}; invoke(t181660, NM(476), SITE(115065), t181661, uint32_t(5)); }); });
(void)({ const Value t181662 = P15_77139; ({ const Value t181663[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t181664 = P15_77139; ({ const Value t181665[] = {G.TERRA_2695}; invoke(t181664, NM(565), SITE(115066), t181665, uint32_t(1)); }); })}; invoke(t181662, NM(562), SITE(115067), t181663, uint32_t(2)); }); });
{ double e_77142 = 0.0;
for (; (e_77142 < 5.0); (e_77142 = (e_77142 + 1.0))) {
(void)({ const Value t181667 = P15_77139; ({ const Value t181668[] = {listed({listed({Value(((-7.0) + (e_77142 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_77142 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_77142 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_77142 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_77142 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t181667, NM(562), SITE(115068), t181668, uint32_t(3)); }); });
} }
(void)({ const Value t181669 = P15_77139; ({ const Value t181670[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_77141, Value(1.0)}; invoke(t181669, NM(210), SITE(115069), t181670, uint32_t(3)); }); });
for (Walk t181671(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t181671.next();) { const Value t181672 = listOf(t181671.now()); Value a2_77143 = element(t181672, 0.0); Value h4_77144 = element(t181672, 1.0);
(void)({ const Value t181673[] = {P15_77139, a2_77143, Value(7.0), h4_77144, Value(double(i32(num(a2_77143)) & i32(3.0)))}; call(G.cypress_2702, undefined, t181673, uint32_t(5)); });
}
for (Walk t181674(listed({Value((-25.0)), Value(24.0)})); t181674.next();) { Value a2_77145 = t181674.now();
(void)({ const Value t181675[] = {P15_77139, a2_77145, Value(8.0), Value(9.0), Value(double(i32(num(a2_77145)) & i32(7.0)))}; call(G.palm2_2703, undefined, t181675, uint32_t(5)); });
}
(void)({ const Value t181676 = P15_77139; ({ const Value t181677[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(225), Value(1.0)}; invoke(t181676, NM(574), SITE(115070), t181677, uint32_t(5)); }); });
(void)({ const Value t181678 = P15_77139; ({ const Value t181679[] = {Value(56.0), Value(0.0), Value(23.0), TX(225), Value(3.0)}; invoke(t181678, NM(574), SITE(115071), t181679, uint32_t(5)); }); });
(void)({ const Value t181680 = P15_77139; ({ const Value t181681[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t181680, NM(567), SITE(115072), t181681, uint32_t(3)); }); });
{ double e_77146 = 0.0;
for (; (e_77146 < 8.0); (e_77146 = (e_77146 + 1.0))) {
(void)({ const Value t181683 = P15_77139; ({ const Value t181684[] = {Value(((-42.0) + (e_77146 * 12.0))), Value(6.0), Value(1.5), G.WARM4_1157, Value(0.9)}; invoke(t181683, NM(133), SITE(115073), t181684, uint32_t(5)); }); });
} }
(void)({ const Value t181685[] = {K2_77135, P15_77139, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror3_1168, undefined, t181685, uint32_t(6)); });
return undefined;
}
// open2 88004
Value w12639(const Call& c) { (void)c;     Value e_77798 = c[0]; 
return Value((less(get(e_77798, NM(613), SITE(116274)), Value(0.25), 0) && less(get(e_77798, NM(65), SITE(116275)), Value(0.6), 0)));
}
// cowfight 88943
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78265 = c[0]; Value q2_78266 = c[1]; Value T6_78267 = c[2]; 
if (!truthy(({ const Value t184432[] = {K2_78265}; call(G.out4_2789, undefined, t184432, uint32_t(1)); }))) {
return undefined;
}
Value P15_78268 = f477(K2_78265, T6_78267, undefined); double u_78269 = (0.5 * std::sin((num(get(K2_78265, NM(502), SITE(116795))) * 0.5)));
(void)({ const Value t184433 = K2_78265; ({ const Value t184434[] = {TX(906), Value(((num(get(q2_78266, NM(103), SITE(116796))) - 1.2) + u_78269)), get(q2_78266, NM(493), SITE(116797)), made(SHAPE(481), {Value(1.0), Value((num(get(K2_78265, NM(502), SITE(116798))) * 0.8)), TX(12472), get(K2_78265, NM(502), SITE(116799))})}; invoke(t184433, NM(1152), SITE(116800), t184434, uint32_t(4)); }); });
(void)({ const Value t184435 = K2_78265; ({ const Value t184436[] = {TX(906), add(add(get(q2_78266, NM(103), SITE(116801)), Value(1.9)), Value(u_78269)), get(q2_78266, NM(493), SITE(116802)), made(SHAPE(481), {Value((-1.0)), Value((num(get(K2_78265, NM(502), SITE(116803))) * 0.8)), TX(12473), get(K2_78265, NM(502), SITE(116804))})}; invoke(t184435, NM(1152), SITE(116805), t184436, uint32_t(4)); }); });
(void)({ const Value t184437 = P15_78268; ({ const Value t184438[] = {({ Arr* t184439 = array(3); t184439->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t184439->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t184439, ({ const Value t184440 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t184441[] = {Value(function(w12753, "", 1, {}, 2))}; invoke(t184440, NM(16), SITE(116806), t184441, uint32_t(1)); }); })); Value{t184439}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t184437, NM(210), SITE(116807), t184438, uint32_t(3)); }); });
{ double e_78271 = 0.0;
for (; (e_78271 < 10.0); (e_78271 = (e_78271 + 1.0))) {
(void)({ const Value t184443[] = {K2_78265, q2_78266, Value(((e_78271 < 5.0) ? ((-10.4) + (e_78271 * 1.1)) : (1.0 + (e_78271 * 1.05)))), made(SHAPE(1902), {Value(((e_78271 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_78271, 4.0) == 0.0) ? 2.0 : 0.0)), TX(12474)}), Value(e_78271)}; call(G.one6_2792, undefined, t184443, uint32_t(5)); });
} }
return undefined;
}
// pinyon 89816
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78693 = c[0]; 
double lean6_78694 = ((num(({ const Value t185256[] = {s2_78693, Value(1.0)}; call(G.hash_268, undefined, t185256, uint32_t(2)); })) - 0.5) * 0.12); Value m3_78695 = listed({({ const Value t185257[] = {Value(0.0), Value(0.0), Value(lean6_78694), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2833, undefined, t185257, uint32_t(6)); })}); double n3_78696 = 11.0;
{ double i_78698 = 0.0;
for (; (i_78698 < n3_78696); (i_78698 = (i_78698 + 1.0))) {
{
Value a2_78699 = add(Value((i_78698 * 2.4)), s2_78693); double q2_78700 = std::sqrt(((i_78698 + 0.4) / n3_78696)); double x_78701 = (lean6_78694 + ((std::cos(num(a2_78699)) * 0.34) * q2_78700)); double y_78702 = (0.56 + ((std::sin(num(a2_78699)) * 0.33) * q2_78700));
(void)({ const Value t185259 = m3_78695; ({ const Value t185260[] = {({ const Value t185261[] = {Value(({ double t185262 = (num(s2_78693) * 5.0); (t185262 + i_78698); })), Value(x_78701), Value(y_78702), Value((0.15 + (0.07 * num(({ const Value t185263[] = {s2_78693, Value(i_78698), Value(3.0)}; call(G.hash_268, undefined, t185263, uint32_t(3)); }))))), Value(13.0)}; call(G.head4_2840, undefined, t185261, uint32_t(5)); })}; invoke(t185259, NM(2), SITE(117252), t185260, uint32_t(1)); }); });
}
} }
(void)({ const Value t185264 = m3_78695; ({ const Value t185265[] = {({ const Value t185266[] = {s2_78693, Value(lean6_78694), Value(0.86), Value(0.13), Value(11.0)}; call(G.head4_2840, undefined, t185266, uint32_t(5)); })}; invoke(t185264, NM(2), SITE(117253), t185265, uint32_t(1)); }); });
Value g_78697 = ({ const Value t185267[] = {m3_78695}; call(G.many_2831, undefined, t185267, uint32_t(1)); });
(void)({ const Value t185269 = listed({({ const Value t185268[] = {Value(0.0), Value(0.0), Value((lean6_78694 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2833, undefined, t185268, uint32_t(6)); })}); set(g_78697, NM(53), t185269, SITE(117254)); t185269; });
return g_78697;
}
// freight 90790
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79051 = c[0]; Value i_79052 = c[1]; Value T6_79053 = c[2]; 
const Value t186593 = K2_79051; needObject(t186593); Value c2_79054 = get(t186593, NM(186), SITE(118052)); Value css12_79055 = get(t186593, NM(555), SITE(118053)); Value L5_79056 = get(t186593, NM(207), SITE(118054)); const Value t186594 = T6_79053; needObject(t186594); Value r4_79057 = get(t186594, NM(61), SITE(118055)); const Value t186595 = f422(i_79052, get(K2_79051, NM(502), SITE(118056))); needObject(t186595); Value X0_79058 = get(t186595, NM(7), SITE(118057)); Value dir_79059 = get(t186595, NM(370), SITE(118058)); Value n3_79060 = get(t186595, NM(126), SITE(118059)); Value span7_79061 = get(t186595, NM(527), SITE(118060)); double engines_79062 = (2.0 + double(i32((num(({ const Value t186596[] = {Value(5.0)}; call(r4_79057, undefined, t186596, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_79063 = 20.4; Value z_79064 = get(i_79052, NM(493), SITE(118061)); double m3_79065 = ({ Value t186597 = get(K2_79051, NM(116), SITE(118062)); (num(t186597) / num(add(z_79064, get(K2_79051, NM(587), SITE(118063))))); }); Value kind3_79066 = (less(({ const Value t186599[] = {Value(6.0)}; call(r4_79057, undefined, t186599, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t186598[] = {Value(6.0)}; call(r4_79057, undefined, t186598, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double W9_79067 = (L1_79063 * m3_79065);
double first4_79068 = (std::floor(((less(dir_79059, Value(0.0), 1) ? (num(X0_79058) - num(({ Value t186603 = get(K2_79051, NM(103), SITE(118064)); add(t186603, Value((({ Value t186602 = get(K2_79051, NM(595), SITE(118065)); (num(t186602) - num(({ const Value t186600 = K2_79051; ({ const Value t186601[] = {get(K2_79051, NM(103), SITE(118066)), z_79064}; invoke(t186600, NM(592), SITE(118067), t186601, uint32_t(2)); }); }))); }) / m3_79065))); }))) : (({ Value t186607 = get(K2_79051, NM(103), SITE(118068)); (num(t186607) - (({ Value t186606 = ({ const Value t186604 = K2_79051; ({ const Value t186605[] = {get(K2_79051, NM(103), SITE(118069)), z_79064}; invoke(t186604, NM(592), SITE(118070), t186605, uint32_t(2)); }); }); (num(t186606) - num(get(get(K2_79051, NM(476), SITE(118071)), NM(7), SITE(118072)))); }) / m3_79065)); }) - num(X0_79058))) / (L1_79063 + 0.8))) - 2.0);
(void)(first4_79068 = Jmax(0.0, first4_79068));
(void)({ const double t186608 = 0.7; set(c2_79054, NM(290), Value(t186608), SITE(118073)); t186608; });
Value cont_79069 = ({ const Value t186609 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t186610[] = {Value(function(w12909, "", 1, {T6_79053}, 2))}; invoke(t186609, NM(16), SITE(118074), t186610, uint32_t(1)); }); }); Value steel_79070 = ({ const Value t186611 = T6_79053; ({ const Value t186612[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t186611, NM(559), SITE(118075), t186612, uint32_t(1)); }); });
{ double j_79072 = first4_79068;
for (; less(Value(j_79072), n3_79060, 0); (j_79072 = (j_79072 + 1.0))) {
{
double wx_79073 = (num(X0_79058) - ((num(dir_79059) * j_79072) * (L1_79063 + 0.8))); Value x_79074 = ({ const Value t186614 = K2_79051; ({ const Value t186615[] = {Value(wx_79073), z_79064}; invoke(t186614, NM(592), SITE(118076), t186615, uint32_t(2)); }); });
if ((less(dir_79059, Value(0.0), 1) ? less(x_79074, Value((num(get(get(K2_79051, NM(476), SITE(118077)), NM(7), SITE(118078))) - W9_79067)), 0) : less(x_79074, add(get(K2_79051, NM(595), SITE(118079)), Value(W9_79067)), 1))) {
break;
}
if ((less(dir_79059, Value(0.0), 1) ? less(x_79074, add(get(K2_79051, NM(595), SITE(118080)), Value(W9_79067)), 1) : less(x_79074, Value((num(get(get(K2_79051, NM(476), SITE(118081)), NM(7), SITE(118082))) - W9_79067)), 0))) {
continue;
}
if (({ double t186616 = std::fabs((wx_79073 - num(get(i_79052, NM(103), SITE(118083))))); (t186616 > ((num(span7_79061) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t186618 = (1.0 - num(({ const Value t186617[] = {Value(std::fabs((wx_79073 - num(get(i_79052, NM(103), SITE(118084)))))), Value(((num(span7_79061) / 2.0) - 460.0)), Value(((num(span7_79061) / 2.0) - 60.0))}; call(G.ease_267, undefined, t186617, uint32_t(3)); }))); set(c2_79054, NM(30), Value(t186618), SITE(118085)); t186618; });
double y_79075 = (num(({ const Value t186619 = K2_79051; ({ const Value t186620[] = {({ const Value t186621 = get(K2_79051, NM(104), SITE(118086)); ({ const Value t186622[] = {Value(wx_79073), z_79064}; invoke(t186621, NM(81), SITE(118087), t186622, uint32_t(2)); }); }), z_79064}; invoke(t186619, NM(593), SITE(118088), t186620, uint32_t(2)); }); })) - (0.5 * m3_79065)); Value P15_79076 = ({ const Value t186623[] = {K2_79051, x_79074, Value(y_79075), Value(m3_79065), get(T6_79053, NM(49), SITE(118089)), dir_79059}; call(G.pen4_2825, undefined, t186623, uint32_t(6)); }); double h4_79077 = (L1_79063 / 2.0);
if ((j_79072 < engines_79062)) {
{
(void)({ const Value t186624 = P15_79076; ({ const Value t186625[] = {Value((-h4_79077)), Value(0.5), Value(L1_79063), Value(0.9), steel_79070}; invoke(t186624, NM(476), SITE(118090), t186625, uint32_t(5)); }); });
(void)({ const Value t186626 = P15_79076; ({ const Value t186627[] = {listed({listed({Value((-h4_79077)), Value(1.4)}), listed({Value((-h4_79077)), Value(4.0)}), listed({Value((h4_79077 - 4.6)), Value(4.0)}), listed({Value((h4_79077 - 4.4)), Value(4.5)}), listed({Value((h4_79077 - 2.0)), Value(4.5)}), listed({Value((h4_79077 - 1.6)), Value(3.0)}), listed({Value((h4_79077 - 0.2)), Value(2.7)}), listed({Value((h4_79077 - 0.2)), Value(1.4)})}), ({ const Value t186628 = T6_79053; ({ const Value t186629[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t186628, NM(559), SITE(118091), t186629, uint32_t(1)); }); })}; invoke(t186626, NM(562), SITE(118092), t186627, uint32_t(2)); }); });
(void)({ const Value t186630 = P15_79076; ({ const Value t186631[] = {Value((-h4_79077)), Value(1.4), Value((L1_79063 - 0.2)), Value(0.7), ({ const Value t186632 = T6_79053; ({ const Value t186633[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t186632, NM(559), SITE(118093), t186633, uint32_t(1)); }); }), Value(false)}; invoke(t186630, NM(476), SITE(118094), t186631, uint32_t(6)); }); });
(void)({ const Value t186634 = P15_79076; ({ const Value t186635[] = {Value((h4_79077 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t186636[] = {G.BLACK9_2820, Value(0.7)}; call(css12_79055, undefined, t186636, uint32_t(2)); }), Value(false)}; invoke(t186634, NM(476), SITE(118095), t186635, uint32_t(6)); }); });
if ((m3_79065 > 1.0)) {
(void)({ const Value t186637 = P15_79076; ({ const Value t186638[] = {listed({listed({listed({Value(((-h4_79077) + 1.0)), Value(3.5)}), listed({Value((h4_79077 - 5.4)), Value(3.5)})})}), ({ const Value t186639[] = {G.BLACK9_2820, Value(0.3)}; call(css12_79055, undefined, t186639, uint32_t(2)); }), Value(0.7)}; invoke(t186637, NM(210), SITE(118096), t186638, uint32_t(3)); }); });
}
if (!truthy(j_79072)) {
{
(void)({ const Value t186641 = ({ const Value t186640[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_79056, NM(65), SITE(118097))))))}; call(css12_79055, undefined, t186640, uint32_t(2)); }); set(c2_79054, NM(27), t186641, SITE(118098)); t186641; });
(void)({ const Value t186642 = c2_79054; ({ const Value t186643[] = {Value((num(({ const Value t186644 = P15_79076; ({ const Value t186645[] = {Value((h4_79077 - 0.9))}; invoke(t186644, NM(477), SITE(118099), t186645, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t186646 = P15_79076; ({ const Value t186647[] = {Value(3.2)}; invoke(t186646, NM(560), SITE(118100), t186647, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t186642, NM(46), SITE(118101), t186643, uint32_t(4)); }); });
if (less(get(L5_79056, NM(65), SITE(118102)), Value(0.01), 1)) {
(void)({ const Value t186648[] = {K2_79051, ({ const Value t186649 = P15_79076; ({ const Value t186650[] = {Value(h4_79077)}; invoke(t186649, NM(477), SITE(118103), t186650, uint32_t(1)); }); }), ({ const Value t186651 = P15_79076; ({ const Value t186652[] = {Value(3.0)}; invoke(t186651, NM(560), SITE(118104), t186652, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_79056, NM(65), SITE(118105)))))}; call(G.glow2_2826, undefined, t186648, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_79066, TX(71)) || (Jmod(j_79072, 9.0) < 3.0))) {
{
(void)({ const Value t186653 = P15_79076; ({ const Value t186654[] = {Value((-h4_79077)), Value(0.5), Value(L1_79063), Value(0.5), steel_79070, Value(false)}; invoke(t186653, NM(476), SITE(118106), t186654, uint32_t(6)); }); });
Value a2_79078 = ({ const Value t186655[] = {Value((10.0 + j_79072))}; call(r4_79057, undefined, t186655, uint32_t(1)); }); bool one11_79079 = less(a2_79078, Value(0.16), 0);
(void)({ const Value t186656 = P15_79076; ({ const Value t186657[] = {Value(((-h4_79077) + 0.7)), Value(0.8), Value((L1_79063 - 1.4)), Value(2.6), element(cont_79069, double(i32((num(({ const Value t186658[] = {Value((20.0 + j_79072))}; call(r4_79057, undefined, t186658, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t186656, NM(476), SITE(118107), t186657, uint32_t(5)); }); });
if (!one11_79079) {
(void)({ const Value t186659 = P15_79076; ({ const Value t186660[] = {Value((((-h4_79077) + 0.7) + (less(a2_79078, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_79063 - 1.4) - (less(a2_79078, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_79069, double(i32((num(({ const Value t186661[] = {Value((60.0 + j_79072))}; call(r4_79057, undefined, t186661, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t186659, NM(476), SITE(118108), t186660, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_79066, TX(12533))) {
{
(void)({ const Value t186662 = P15_79076; ({ const Value t186663[] = {Value((-h4_79077)), Value(0.5), Value(L1_79063), Value(0.5), steel_79070, Value(false)}; invoke(t186662, NM(476), SITE(118109), t186663, uint32_t(6)); }); });
(void)({ const Value t186664 = P15_79076; ({ const Value t186665[] = {listed({listed({Value(((-h4_79077) + 1.0)), Value(1.4)}), listed({Value(((-h4_79077) + 1.0)), Value(3.6)}), listed({Value(((-h4_79077) + 2.0)), Value(4.1)}), listed({Value((h4_79077 - 2.0)), Value(4.1)}), listed({Value((h4_79077 - 1.0)), Value(3.6)}), listed({Value((h4_79077 - 1.0)), Value(1.4)}), listed({Value((h4_79077 - 2.0)), Value(1.0)}), listed({Value(((-h4_79077) + 2.0)), Value(1.0)})}), element(cont_79069, (truthy(Jmod(j_79072, 5.0)) ? 6.0 : 4.0))}; invoke(t186664, NM(562), SITE(118110), t186665, uint32_t(2)); }); });
(void)({ const Value t186666 = P15_79076; ({ const Value t186667[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_79070, Value(false)}; invoke(t186666, NM(476), SITE(118111), t186667, uint32_t(6)); }); });
}
} else {
(void)({ const Value t186668 = P15_79076; ({ const Value t186669[] = {listed({listed({Value(((-h4_79077) + 0.4)), Value(4.3)}), listed({Value((h4_79077 - 0.4)), Value(4.3)}), listed({Value((h4_79077 - 0.4)), Value(2.0)}), listed({Value((h4_79077 - 3.0)), Value(0.8)}), listed({Value(((-h4_79077) + 3.0)), Value(0.8)}), listed({Value(((-h4_79077) + 0.4)), Value(2.0)})}), element(cont_79069, (truthy(Jmod(j_79072, 4.0)) ? 4.0 : 5.0))}; invoke(t186668, NM(562), SITE(118112), t186669, uint32_t(2)); }); });
}
}
}
(void)({ const Value t186670 = steel_79070; set(c2_79054, NM(27), t186670, SITE(118113)); t186670; });
(void)({ const Value t186671 = c2_79054; ({ const Value t186672[] = {Value((num(({ const Value t186673 = P15_79076; ({ const Value t186674[] = {Value(0.0)}; invoke(t186673, NM(477), SITE(118114), t186674, uint32_t(1)); }); })) - (0.42 * W9_79067))), Value((y_79075 - (0.5 * m3_79065))), Value((0.14 * W9_79067)), Value((0.7 * m3_79065))}; invoke(t186671, NM(46), SITE(118115), t186672, uint32_t(4)); }); });
(void)({ const Value t186675 = c2_79054; ({ const Value t186676[] = {add(({ const Value t186677 = P15_79076; ({ const Value t186678[] = {Value(0.0)}; invoke(t186677, NM(477), SITE(118116), t186678, uint32_t(1)); }); }), Value((0.28 * W9_79067))), Value((y_79075 - (0.5 * m3_79065))), Value((0.14 * W9_79067)), Value((0.7 * m3_79065))}; invoke(t186675, NM(46), SITE(118117), t186676, uint32_t(4)); }); });
}
} }
(void)({ const double t186679 = 1.0; set(c2_79054, NM(30), Value(t186679), SITE(118118)); t186679; });
return undefined;
}
// d 90836
Value f12914(Value q2_79104, Value K2_79088, Value z_79090) { Globals& G = *now_; 
return ({ const Value t186727 = K2_79088; ({ const Value t186728[] = {({ const Value t186729 = K2_79088; ({ const Value t186730[] = {({ const Value t186731 = K2_79088; ({ const Value t186732[] = {({ const Value t186733 = K2_79088; ({ const Value t186734[] = {z_79090, ({ const Value t186735 = get(K2_79088, NM(207), SITE(118160)); ({ const Value t186736[] = {({ const Value t186737 = K2_79088; ({ const Value t186738[] = {q2_79104}; invoke(t186737, NM(1594), SITE(118161), t186738, uint32_t(1)); }); })}; invoke(t186735, NM(193), SITE(118162), t186736, uint32_t(1)); }); })}; invoke(t186733, NM(372), SITE(118163), t186734, uint32_t(2)); }); }), get(get(K2_79088, NM(207), SITE(118164)), NM(104), SITE(118165)), Value((0.3 * num(get(get(K2_79088, NM(207), SITE(118166)), NM(65), SITE(118167)))))}; invoke(t186731, NM(556), SITE(118168), t186732, uint32_t(3)); }); }), G.BLACK9_2820, Value(0.02)}; invoke(t186729, NM(556), SITE(118169), t186730, uint32_t(3)); }); })}; invoke(t186727, NM(555), SITE(118170), t186728, uint32_t(1)); }); });
}
// set5 91496
Value w12999(const Call& c) { (void)c;     Value n3_79537 = c[0]; Value f3_79538 = c[1]; 
return ({ const Value t187776 = global(NM(122), SITE(118839)); ({ const Value t187777[] = {made(SHAPE(6), {n3_79537}), Value(function(w13000, "", 2, {f3_79538}, 2))}; invoke(t187776, NM(123), SITE(118840), t187777, uint32_t(2)); }); });
}
// over10 91804
Value w13017(const Call& c) { (void)c;     Value first4_79594 = c[0]; Value water5_79595 = c[1]; 
return Value(function(w13018, "", 9, {first4_79594, water5_79595}, 2));
}
// h0 93836
double f13160(double k_80224, double on14_80217, Value t_80216) { 
return (on14_80217 * (7.0 + ({ double t189143 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_80216) * 0.8) + (k_80224 * 0.42)))))); (t189143 * (0.5 + (0.5 * std::sin(((num(t_80216) * 0.27) + (k_80224 * 0.13)))))); })));
}
// function 94027
Value w13178(const Call& c) { (void)c;     Value a2_80329 = c[0]; 
return listed({listed({a2_80329, Value(0.0)}), listed({a2_80329, Value(12.0)})});
}
// weaver 95154
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81050 = c[0]; Value q2_81051 = c[1]; Value T6_81052 = c[2]; 
Value P15_81053 = f477(K2_81050, T6_81052, undefined);
(void)({ const Value t191387 = P15_81053; ({ const Value t191388[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t191387, NM(210), SITE(121030), t191388, uint32_t(3)); }); });
(void)({ const Value t191389 = P15_81053; ({ const Value t191390[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t191389, NM(562), SITE(121031), t191390, uint32_t(2)); }); });
(void)({ const Value t191391 = P15_81053; ({ const Value t191392[] = {({ const Value t191393 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t191394[] = {Value(function(w13299, "", 1, {}, 2))}; invoke(t191393, NM(16), SITE(121032), t191394, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t191391, NM(210), SITE(121033), t191392, uint32_t(3)); }); });
(void)({ const Value t191395 = P15_81053; ({ const Value t191396[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t191395, NM(476), SITE(121034), t191396, uint32_t(5)); }); });
(void)({ const Value t191397 = P15_81053; ({ const Value t191398[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t191397, NM(562), SITE(121035), t191398, uint32_t(3)); }); });
(void)({ const Value t191399 = P15_81053; ({ const Value t191400[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t191399, NM(562), SITE(121036), t191400, uint32_t(3)); }); });
if (truthy(({ const Value t191401[] = {K2_81050}; call(G.out5_3001, undefined, t191401, uint32_t(1)); }))) {
{
(void)({ const Value t191402[] = {K2_81050, q2_81051, Value(1.9), made(SHAPE(1968), {TX(1320), Value((-1.0)), TX(12888), TX(1424), TX(12889)})}; call(G.one7_3004, undefined, t191402, uint32_t(4)); });
(void)({ const Value t191403[] = {K2_81050, q2_81051, Value((-4.4)), made(SHAPE(272), {Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191403, uint32_t(5)); });
(void)({ const Value t191404[] = {K2_81050, q2_81051, Value((-5.4)), made(SHAPE(276), {Value(1.0), TX(1075)}), Value(2.0)}; call(G.one7_3004, undefined, t191404, uint32_t(5)); });
}
}
return undefined;
}
// rapids 96684
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82014 = c[0]; Value i_82015 = c[1]; Value T6_82016 = c[2]; 
Value c2_82017 = get(K2_82014, NM(186), SITE(122565)); Value R6_82018 = ({ const Value t193930 = get(({ Value t193928 = get(K2_82014, NM(646), SITE(122566)); element(t193928, get(K2_82014, NM(647), SITE(122567))); }), NM(701), SITE(122568)); truthy(t193930) ? t193930 : get(({ Value t193929 = get(K2_82014, NM(646), SITE(122569)); element(t193929, get(K2_82014, NM(649), SITE(122570))); }), NM(701), SITE(122571)); });
if (!truthy(R6_82018)) {
return undefined;
}
Value day_2_82019 = get(get(K2_82014, NM(207), SITE(122572)), NM(576), SITE(122573)); Value foam_82020 = ({ const Value t193931 = K2_82014; ({ const Value t193932[] = {get(get(K2_82014, NM(207), SITE(122574)), NM(104), SITE(122575)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_82019))))}; invoke(t193931, NM(556), SITE(122576), t193932, uint32_t(3)); }); });
for (Walk t193933(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t193933.next();) { const Value t193934 = listOf(t193933.now()); Value z_82021 = element(t193934, 0.0); Value n3_82022 = element(t193934, 1.0); Value w_82023 = element(t193934, 2.0);
{
double m3_82024 = ({ Value t193935 = get(K2_82014, NM(116), SITE(122577)); (num(t193935) / num(add(z_82021, get(K2_82014, NM(587), SITE(122578))))); }); Value y_82025 = ({ const Value t193936 = K2_82014; ({ const Value t193937[] = {get(R6_82018, NM(702), SITE(122579)), z_82021}; invoke(t193936, NM(593), SITE(122580), t193937, uint32_t(2)); }); });
(void)({ const Value t193938 = c2_82017; invoke(t193938, NM(119), SITE(122581), nullptr, uint32_t(0)); });
{ Box* e_82026 = box(Value(0.0));
for (bool t193939 = false;; t193939 = true) { if (t193939) { e_82026 = box(e_82026->v); (e_82026->v = Value((num(e_82026->v) + 1.0)));
 } if (!less(e_82026->v, n3_82022, 0)) break;
{
double a2_82028 = ((num(f13460(1.0, i_82015, e_82026, z_82021)) - 0.5) * 92.0); double b_82029 = Jmax(0.0, (1.0 - (std::fabs(a2_82028) / 50.0))); double u_82030 = (0.6 + (0.4 * std::sin(({ double t193941 = ({ Value t193940 = get(K2_82014, NM(502), SITE(122582)); (num(t193940) * num(add(Value(2.2), f13460(2.0, i_82015, e_82026, z_82021)))); }); (t193941 + (num(f13460(3.0, i_82015, e_82026, z_82021)) * 9.0)); })))); double H7_82031 = ((((0.5 + (1.1 * num(f13460(4.0, i_82015, e_82026, z_82021)))) * num(w_82023)) * u_82030) * b_82029); double W9_82032 = ((2.0 + (4.0 * num(f13460(5.0, i_82015, e_82026, z_82021)))) * b_82029); Value x_82033 = ({ const Value t193942 = K2_82014; ({ const Value t193943[] = {add(get(i_82015, NM(103), SITE(122583)), Value(a2_82028)), z_82021}; invoke(t193942, NM(592), SITE(122584), t193943, uint32_t(2)); }); });
(void)({ const Value t193944 = c2_82017; ({ const Value t193945[] = {Value((num(x_82033) - (W9_82032 * m3_82024))), add(y_82025, Value(0.8))}; invoke(t193944, NM(326), SITE(122585), t193945, uint32_t(2)); }); });
(void)({ const Value t193946 = c2_82017; ({ const Value t193947[] = {Value((num(x_82033) - ((W9_82032 * 0.3) * m3_82024))), Value((num(y_82025) - ((H7_82031 * m3_82024) * 0.5))), x_82033, Value((num(y_82025) - (H7_82031 * m3_82024)))}; invoke(t193946, NM(327), SITE(122586), t193947, uint32_t(4)); }); });
(void)({ const Value t193948 = c2_82017; ({ const Value t193949[] = {add(x_82033, Value(((W9_82032 * 0.24) * m3_82024))), Value((num(y_82025) - ((H7_82031 * m3_82024) * 0.4))), add(x_82033, Value((W9_82032 * m3_82024))), add(y_82025, Value(0.8))}; invoke(t193948, NM(327), SITE(122587), t193949, uint32_t(4)); }); });
}
} }
(void)({ const Value t193952 = ({ const Value t193950 = K2_82014; ({ const Value t193951[] = {foam_82020, Value(0.8)}; invoke(t193950, NM(555), SITE(122588), t193951, uint32_t(2)); }); }); set(c2_82017, NM(27), t193952, SITE(122589)); t193952; });
(void)({ const Value t193953 = c2_82017; invoke(t193953, NM(204), SITE(122590), nullptr, uint32_t(0)); });
if (less(z_82021, Value(100.0), 1)) {
{ Box* e_82035 = box(Value(0.0));
for (bool t193954 = false;; t193954 = true) { if (t193954) { e_82035 = box(e_82035->v); (e_82035->v = Value((num(e_82035->v) + 1.0)));
 } if (!less(e_82035->v, Value(5.0), 0)) break;
{
Value x_82037 = ({ const Value t193955 = K2_82014; ({ const Value t193956[] = {({ Value t193957 = get(i_82015, NM(103), SITE(122591)); add(t193957, Value(((num(f13461(1.0, i_82015, e_82035, z_82021)) - 0.5) * 80.0))); }), z_82021}; invoke(t193955, NM(592), SITE(122592), t193956, uint32_t(2)); }); }); double r4_82038 = ((0.8 + (1.6 * num(f13461(2.0, i_82015, e_82035, z_82021)))) * m3_82024);
(void)({ const Value t193958 = c2_82017; invoke(t193958, NM(119), SITE(122593), nullptr, uint32_t(0)); });
(void)({ const Value t193959 = c2_82017; ({ const Value t193960[] = {Value((num(x_82037) - (r4_82038 * 1.4))), add(y_82025, Value(1.0))}; invoke(t193959, NM(326), SITE(122594), t193960, uint32_t(2)); }); });
(void)({ const Value t193961 = c2_82017; ({ const Value t193962[] = {Value((num(x_82037) - r4_82038)), Value((num(y_82025) - (r4_82038 * 0.7)))}; invoke(t193961, NM(276), SITE(122595), t193962, uint32_t(2)); }); });
(void)({ const Value t193963 = c2_82017; ({ const Value t193964[] = {add(x_82037, Value((r4_82038 * 0.2))), Value((num(y_82025) - r4_82038))}; invoke(t193963, NM(276), SITE(122596), t193964, uint32_t(2)); }); });
(void)({ const Value t193965 = c2_82017; ({ const Value t193966[] = {add(x_82037, Value((r4_82038 * 1.2))), Value((num(y_82025) - (r4_82038 * 0.5)))}; invoke(t193965, NM(276), SITE(122597), t193966, uint32_t(2)); }); });
(void)({ const Value t193967 = c2_82017; ({ const Value t193968[] = {add(x_82037, Value((r4_82038 * 1.5))), add(y_82025, Value(1.0))}; invoke(t193967, NM(276), SITE(122598), t193968, uint32_t(2)); }); });
(void)({ const Value t193969 = c2_82017; invoke(t193969, NM(277), SITE(122599), nullptr, uint32_t(0)); });
(void)({ const Value t193976 = ({ const Value t193970 = K2_82014; ({ const Value t193971[] = {({ const Value t193972 = K2_82014; ({ const Value t193973[] = {z_82021, ({ const Value t193974 = get(K2_82014, NM(207), SITE(122600)); ({ const Value t193975[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t193974, NM(193), SITE(122601), t193975, uint32_t(1)); }); })}; invoke(t193972, NM(372), SITE(122602), t193973, uint32_t(2)); }); })}; invoke(t193970, NM(555), SITE(122603), t193971, uint32_t(1)); }); }); set(c2_82017, NM(27), t193976, SITE(122604)); t193976; });
(void)({ const Value t193977 = c2_82017; invoke(t193977, NM(204), SITE(122605), nullptr, uint32_t(0)); });
}
} }
}
{ double e_82040 = 0.0;
for (; (e_82040 < 4.0); (e_82040 = (e_82040 + 1.0))) {
{
Value u_82041 = ({ Value t193979 = get(K2_82014, NM(502), SITE(122606)); f417(t193979, 0.5, e_82040, Value(4.0), undefined); }); Value h4_82042 = ({ const Value t193980[] = {get(i_82015, NM(492), SITE(122607)), Value(e_82040), z_82021}; call(G.hash_268, undefined, t193980, uint32_t(3)); });
(void)({ Value t193985 = ({ const Value t193981 = K2_82014; ({ const Value t193982[] = {({ Value t193984 = ({ Value t193983 = get(i_82015, NM(103), SITE(122608)); add(t193983, Value(((num(h4_82042) - 0.5) * 60.0))); }); add(t193984, Value((num(u_82041) * 4.0))); }), z_82021}; invoke(t193981, NM(592), SITE(122609), t193982, uint32_t(2)); }); }); double t193986 = (num(y_82025) - ((1.0 + (num(u_82041) * 1.6)) * m3_82024)); double t193987 = ((0.6 + (1.2 * num(u_82041))) * m3_82024); double t193988 = (0.22 * (1.0 - num(u_82041))); f425(c2_82017, t193985, Value(t193986), t193987, foam_82020, Value(t193988), Value(e_82040)); });
}
} }
}
}
return undefined;
}
// function 97654
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82396 = c[0]; 
return ({ const Value t194430[] = {add(s2_82396, Value(20.0)), made(SHAPE(2015), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round9_3062, undefined, t194430, uint32_t(2)); });
}
// maize 97654
Value w13546(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194441[] = {Value(5.0), G.maize_3069}; call(G.set6_3053, undefined, t194441, uint32_t(2)); });
}
// can2 97961
Value w13574(const Call& c) { (void)c;     Value P15_82503 = c[0]; Value col_82504 = c[1]; Value up6_82505 = c[2]; 
return ({ const Value t194606 = P15_82503; ({ const Value t194607[] = {listed({listed({Value((-0.15)), up6_82505}), listed({Value((-0.15)), add(up6_82505, Value(0.36))}), listed({Value((-0.05)), add(up6_82505, Value(0.42))}), listed({Value(0.13), add(up6_82505, Value(0.42))}), listed({Value(0.16), add(up6_82505, Value(0.34))}), listed({Value(0.16), up6_82505})}), col_82504}; invoke(t194606, NM(562), SITE(122859), t194607, uint32_t(2)); }); });
}
// function 98779
Value w13707(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83144 = c.fn->held_()[0]; Box* e_83147 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83150 = c[0]; 
return ({ const Value t196306[] = {({ Value t196307 = get(i_83144, NM(492), SITE(123950)); add(t196307, Value((num(e_83147->v) * 11.0))); }), n3_83150}; call(G.hash_268, undefined, t196306, uint32_t(2)); });
}
// q2 99319
Value f13757(double a2_83497, double h4_83498, double x_83491, double d_83493, double k_83495, double b_83492) { 
return listed({Value((x_83491 + ((a2_83497 * d_83493) * k_83495))), Value((b_83492 + (h4_83498 * k_83495)))});
}
// function 99830
Value w13778(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_83593 = c.fn->held_()[0]; const Value w_83591 = c.fn->held_()[1]; const Value g_83590 = c.fn->held_()[2]; const Value always_83592 = c.fn->held_()[3];  Value K2_83594 = c[0]; Value i_83595 = c[1]; Value T6_83596 = c[2]; 
Value f3_83597 = (truthy(({ const Value t197797 = heap5_83593; !truthy(t197797) ? t197797 : call(heap5_83593, undefined, nullptr, uint32_t(0)); })) ? Value(function(w13779, "", 3, {w_83591, g_83590}, 2)) : g_83590);
if ((less(get(i_83595, NM(493), SITE(124965)), Value(92.0), 1) || (!truthy(always_83592) && !truthy(({ const Value t197798 = get(K2_83594, NM(450), SITE(124966)); ({ const Value t197799[] = {Value(function(w13780, "", 1, {i_83595}, 2))}; invoke(t197798, NM(73), SITE(124967), t197799, uint32_t(1)); }); }))))) {
return ({ const Value t197800[] = {K2_83594, i_83595, T6_83596}; call(f3_83597, undefined, t197800, uint32_t(3)); });
}
Value y_83599 = ({ const Value t197801 = K2_83594; ({ const Value t197802[] = {({ const Value t197803 = get(K2_83594, NM(500), SITE(124968)); ({ const Value t197804[] = {get(i_83595, NM(103), SITE(124969))}; invoke(t197803, NM(42), SITE(124970), t197804, uint32_t(1)); }); }), get(i_83595, NM(493), SITE(124971))}; invoke(t197801, NM(593), SITE(124972), t197802, uint32_t(2)); }); });
if (less(y_83599, Value(({ Value t197805 = get(T6_83596, NM(8), SITE(124973)); (num(t197805) - (0.1 * num(get(T6_83596, NM(302), SITE(124974))))); })), 1)) {
return ({ const Value t197806[] = {K2_83594, i_83595, T6_83596}; call(f3_83597, undefined, t197806, uint32_t(3)); });
}
const Value t197807 = K2_83594; needObject(t197807); Value c2_83600 = get(t197807, NM(186), SITE(124975)); Value Q6_83602 = ({ const Value t197808 = global(NM(50), SITE(124976)); ({ const Value t197809[] = {K2_83594}; invoke(t197808, NM(1608), SITE(124977), t197809, uint32_t(1)); }); }); Value mat5_83603 = ({ const Value t197810[] = {K2_83594}; call(G.near5_2823, undefined, t197810, uint32_t(1)); });
(void)({ const Value t197811 = Value(function(w13783, "", 3, {K2_83594, c2_83600, i_83595}, 2)); set(Q6_83602, NM(505), t197811, SITE(124978)); t197811; });
(void)({ const Value t197812 = Value(function(w13785, "", 4, {K2_83594, c2_83600, i_83595}, 2)); set(Q6_83602, NM(1152), t197812, SITE(124979)); t197812; });
(void)({ const Value t197813 = Value(function(w13787, "", 3, {K2_83594, i_83595}, 2)); set(Q6_83602, NM(1596), t197813, SITE(124980)); t197813; });
(void)({ const Value t197815 = ({ const Value t197814[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_83603, undefined, t197814, uint32_t(1)); }); set(c2_83600, NM(27), t197815, SITE(124981)); t197815; });
(void)({ const Value t197816 = c2_83600; ({ const Value t197817[] = {Value(({ Value t197818 = get(T6_83596, NM(477), SITE(124982)); (num(t197818) - (num(w_83591) * num(get(T6_83596, NM(302), SITE(124983))))); })), y_83599, Value(({ double t197819 = (2.0 * num(w_83591)); (t197819 * num(get(T6_83596, NM(302), SITE(124984)))); })), Value(((num(get(T6_83596, NM(8), SITE(124985))) - num(y_83599)) + 2.0))}; invoke(t197816, NM(46), SITE(124986), t197817, uint32_t(4)); }); });
(void)({ const Value t197821 = ({ const Value t197820[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_83603, undefined, t197820, uint32_t(1)); }); set(c2_83600, NM(27), t197821, SITE(124987)); t197821; });
(void)({ const Value t197822 = c2_83600; ({ const Value t197823[] = {Value(({ Value t197824 = get(T6_83596, NM(477), SITE(124988)); (num(t197824) - (num(w_83591) * num(get(T6_83596, NM(302), SITE(124989))))); })), y_83599, Value(({ double t197825 = (2.0 * num(w_83591)); (t197825 * num(get(T6_83596, NM(302), SITE(124990)))); })), Value(Jmax(1.0, (0.22 * num(get(T6_83596, NM(302), SITE(124991))))))}; invoke(t197822, NM(46), SITE(124992), t197823, uint32_t(4)); }); });
(void)({ const Value t197826[] = {Q6_83602, i_83595, ({ Obj* t197827 = object(2); copyInto(t197827, T6_83596); t197827->put(NM(8), y_83599); Value{t197827}; })}; call(g_83590, undefined, t197826, uint32_t(3)); });
return undefined;
}
// function 99831
Value w13779(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83591 = c.fn->held_()[0]; const Value g_83590 = c.fn->held_()[1];  Value k_83604 = c[0]; Value j_83605 = c[1]; Value t_83606 = c[2]; 
(void)({ const Value t197828[] = {k_83604, j_83605, t_83606, w_83591}; call(G.bank3_3139, undefined, t197828, uint32_t(4)); });
(void)({ const Value t197829[] = {k_83604, j_83605, t_83606}; call(g_83590, undefined, t197829, uint32_t(3)); });
return undefined;
}
// function 100070
Value w13819(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83703 = c.fn->held_()[0];   
(void)f3049(S44_83703, 0.0, 2.22, 3.8, 6.0, G.KITENGE_3151, 0.86);
(void)f3049(S44_83703, 0.0, 1.28, 3.8, 7.0, ({ const Value t198069 = ({ const Value t198068 = G.KITENGE_3151; invoke(t198068, NM(74), SITE(125123), nullptr, uint32_t(0)); }); invoke(t198069, NM(59), SITE(125124), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// set7 100634
Value w13894(const Call& c) { (void)c;     Value n3_83976 = c[0]; Value f3_83977 = c[1]; 
return ({ const Value t198850 = global(NM(122), SITE(125602)); ({ const Value t198851[] = {made(SHAPE(6), {n3_83976}), Value(function(w13895, "", 2, {f3_83977}, 2))}; invoke(t198850, NM(123), SITE(125603), t198851, uint32_t(2)); }); });
}
// at19 100741
Value f13909(Value y_84096, Value x_84084, Value lean6_84087) { 
return add(x_84084, Value(((num(lean6_84087) * num(y_84096)) * num(y_84096))));
}
// function 102510
Value w14029(const Call& c) { (void)c;   const Value K2_84959 = c.fn->held_()[0]; const Value q2_84960 = c.fn->held_()[1];  Value X_84968 = c[0]; 
return ({ const Value t201448 = get(K2_84959, NM(104), SITE(127162)); ({ const Value t201449[] = {X_84968, get(q2_84960, NM(493), SITE(127163))}; invoke(t201448, NM(81), SITE(127164), t201449, uint32_t(2)); }); });
}
// tiger 102744
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85152 = c[0]; Value q2_85153 = c[1]; Value T6_85154 = c[2]; 
const Value t201932 = K2_85152; needObject(t201932); Value c2_85155 = get(t201932, NM(186), SITE(127521)); Value css12_85156 = get(t201932, NM(555), SITE(127522)); Value L5_85157 = get(t201932, NM(207), SITE(127523)); double a2_85158 = ({ double t201935 = ((std::fabs(({ Value t201933 = get(K2_85152, NM(103), SITE(127524)); (num(t201933) - num(get(q2_85153, NM(103), SITE(127525)))); })) < 46.0) ? 0.95 : 0.4); (t201935 * num(({ const Value t201934[] = {get(L5_85157, NM(65), SITE(127526)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t201934, uint32_t(3)); }))); }); double y_85159 = ({ Value t201936 = get(T6_85154, NM(8), SITE(127527)); (num(t201936) - (0.75 * num(get(T6_85154, NM(302), SITE(127528))))); });
if ((less(get(L5_85157, NM(65), SITE(127529)), Value(0.3), 0) || (Jmod(num(get(K2_85152, NM(502), SITE(127530))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t201937[] = {K2_85152, get(T6_85154, NM(7), SITE(127531)), Value(y_85159), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_85158))}; call(G.glow3_3175, undefined, t201937, uint32_t(6)); });
(void)({ const Value t201939 = ({ const Value t201938[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_85158)}; call(css12_85156, undefined, t201938, uint32_t(2)); }); set(c2_85155, NM(27), t201939, SITE(127532)); t201939; });
for (Walk t201940(listed({Value((-1.0)), Value(1.0)})); t201940.next();) { Value d_85160 = t201940.now();
{
(void)({ const Value t201941 = c2_85155; invoke(t201941, NM(119), SITE(127533), nullptr, uint32_t(0)); });
(void)({ const Value t201942 = c2_85155; ({ const Value t201943[] = {({ Value t201945 = get(T6_85154, NM(7), SITE(127534)); add(t201945, Value(({ double t201944 = (num(d_85160) * 0.14); (t201944 * num(get(T6_85154, NM(302), SITE(127535)))); }))); }), Value(y_85159), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t201942, NM(324), SITE(127536), t201943, uint32_t(7)); }); });
(void)({ const Value t201946 = c2_85155; invoke(t201946, NM(204), SITE(127537), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201948 = ({ const Value t201947[] = {K2_85152, get(T6_85154, NM(7), SITE(127538)), get(T6_85154, NM(8), SITE(127539)), get(T6_85154, NM(302), SITE(127540)), get(T6_85154, NM(190), SITE(127541))}; call(G.pen5_3174, undefined, t201947, uint32_t(5)); }); ({ const Value t201949[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t201950[] = {get(K2_85152, NM(49), SITE(127542)), Value(0.3)}; call(css12_85156, undefined, t201950, uint32_t(2)); })}; invoke(t201948, NM(747), SITE(127543), t201949, uint32_t(3)); }); });
return undefined;
}
// islandferry 104061
Value w14106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85521 = c[0]; Value i_85522 = c[1]; Value T6_85523 = c[2]; 
const Value t202941 = T6_85523; needObject(t202941); Value r4_85524 = get(t202941, NM(61), SITE(128170)); const Value t202945 = listOf(({ const Value t202942[] = {({ Value t202944 = get(K2_85521, NM(502), SITE(128171)); add(t202944, Value((400.0 * num(({ const Value t202943[] = {Value(2.0)}; call(r4_85524, undefined, t202943, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2972, undefined, t202942, uint32_t(4)); })); Value u_85525 = element(t202945, 0.0); Value off3_85526 = element(t202945, 1.0); Value h4_85527 = element(t202945, 2.0); Value z_85528 = add(get(i_85522, NM(493), SITE(128172)), off3_85526); double m3_85529 = ({ Value t202946 = get(K2_85521, NM(116), SITE(128173)); (num(t202946) / num(add(z_85528, get(K2_85521, NM(587), SITE(128174))))); }); Value x_85530 = ({ const Value t202947 = K2_85521; ({ const Value t202948[] = {add(get(i_85522, NM(103), SITE(128175)), u_85525), z_85528}; invoke(t202947, NM(592), SITE(128176), t202948, uint32_t(2)); }); }); Value y_85531 = ({ const Value t202949 = K2_85521; ({ const Value t202950[] = {Value(0.0), z_85528}; invoke(t202949, NM(593), SITE(128177), t202950, uint32_t(2)); }); }); Value P15_85532 = ({ const Value t202951[] = {K2_85521, x_85530, y_85531, Value(m3_85529), get(T6_85523, NM(49), SITE(128178)), ({ const Value t202952[] = {h4_85527, Value(0.28)}; call(G.broad_2974, undefined, t202952, uint32_t(2)); })}; call(G.pen5_3174, undefined, t202951, uint32_t(6)); }); const Value t202953 = K2_85521; needObject(t202953); Value c2_85533 = get(t202953, NM(186), SITE(128179)); Value L5_85534 = get(t202953, NM(207), SITE(128180));
if ((less(x_85530, Value((num(get(get(K2_85521, NM(476), SITE(128181)), NM(7), SITE(128182))) - (30.0 * m3_85529))), 0) || less(x_85530, add(get(K2_85521, NM(595), SITE(128183)), Value((30.0 * m3_85529))), 1))) {
return undefined;
}
(void)({ const Value t202954 = c2_85533; invoke(t202954, NM(35), SITE(128184), nullptr, uint32_t(0)); });
(void)({ const double t202955 = 0.9; set(c2_85533, NM(290), Value(t202955), SITE(128185)); t202955; });
(void)({ const Value t202956[] = {K2_85521, x_85530, y_85531, Value((34.0 * m3_85529)), Value((2.6 * m3_85529)), Value(0.24)}; call(G.mirrorOf_3231, undefined, t202956, uint32_t(6)); });
(void)({ const Value t202957 = P15_85532; ({ const Value t202958[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t202959 = T6_85523; ({ const Value t202960[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t202959, NM(559), SITE(128186), t202960, uint32_t(1)); }); })}; invoke(t202957, NM(747), SITE(128187), t202958, uint32_t(2)); }); });
(void)({ const Value t202961 = P15_85532; ({ const Value t202962[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t202963 = T6_85523; ({ const Value t202964[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t202963, NM(559), SITE(128188), t202964, uint32_t(1)); }); })}; invoke(t202961, NM(476), SITE(128189), t202962, uint32_t(5)); }); });
(void)({ const Value t202965 = P15_85532; ({ const Value t202966[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t202967 = T6_85523; ({ const Value t202968[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t202967, NM(559), SITE(128190), t202968, uint32_t(1)); }); })}; invoke(t202965, NM(476), SITE(128191), t202966, uint32_t(5)); }); });
(void)({ const Value t202969 = P15_85532; ({ const Value t202970[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t202971 = T6_85523; ({ const Value t202972[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t202971, NM(559), SITE(128192), t202972, uint32_t(1)); }); })}; invoke(t202969, NM(562), SITE(128193), t202970, uint32_t(2)); }); });
(void)({ const Value t202973 = P15_85532; ({ const Value t202974[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t202975 = T6_85523; ({ const Value t202976[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t202975, NM(559), SITE(128194), t202976, uint32_t(1)); }); })}; invoke(t202973, NM(476), SITE(128195), t202974, uint32_t(5)); }); });
{ double e_85535 = 0.0;
for (; (e_85535 < 10.0); (e_85535 = (e_85535 + 1.0))) {
{
(void)({ const Value t202978 = P15_85532; ({ const Value t202979[] = {Value(((-14.0) + (e_85535 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t202980[] = {K2_85521, ({ const Value t202981[] = {Value((20.0 + e_85535))}; call(r4_85524, undefined, t202981, uint32_t(1)); })}; call(G.pane7_3173, undefined, t202980, uint32_t(2)); }), Value(false)}; invoke(t202978, NM(476), SITE(128196), t202979, uint32_t(6)); }); });
if ((e_85535 < 8.0)) {
(void)({ const Value t202982 = P15_85532; ({ const Value t202983[] = {Value(((-12.4) + (e_85535 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t202984[] = {K2_85521, ({ const Value t202985[] = {Value((30.0 + e_85535))}; call(r4_85524, undefined, t202985, uint32_t(1)); })}; call(G.pane7_3173, undefined, t202984, uint32_t(2)); }), Value(false)}; invoke(t202982, NM(476), SITE(128197), t202983, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t202986 = P15_85532; ({ const Value t202987[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t202988 = T6_85523; ({ const Value t202989[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t202988, NM(559), SITE(128198), t202989, uint32_t(1)); }); })}; invoke(t202986, NM(476), SITE(128199), t202987, uint32_t(5)); }); });
(void)({ const Value t202990 = P15_85532; ({ const Value t202991[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_85523, NM(49), SITE(128200)), Value(0.9)}; invoke(t202990, NM(210), SITE(128201), t202991, uint32_t(3)); }); });
{ double e_85536 = 0.0;
for (; (e_85536 < 4.0); (e_85536 = (e_85536 + 1.0))) {
{
Value v_85537 = ({ Value t202993 = get(K2_85521, NM(502), SITE(128202)); f417(t202993, 0.16, e_85536, Value(4.0), undefined); });
(void)({ Value t203000 = ({ const Value t202994 = P15_85532; ({ const Value t202995[] = {Value(((-7.0) - (num(v_85537) * 9.0)))}; invoke(t202994, NM(477), SITE(128203), t202995, uint32_t(1)); }); }); Value t203001 = ({ const Value t202996 = P15_85532; ({ const Value t202997[] = {Value((10.6 + (num(v_85537) * 3.0)))}; invoke(t202996, NM(560), SITE(128204), t202997, uint32_t(1)); }); }); double t203002 = ((0.5 + (1.8 * num(v_85537))) * m3_85529); Value t203003 = ({ const Value t202998 = K2_85521; ({ const Value t202999[] = {get(L5_85534, NM(579), SITE(128205)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t202998, NM(556), SITE(128206), t202999, uint32_t(3)); }); }); double t203004 = (0.4 * (1.0 - num(v_85537))); f425(c2_85533, t203000, t203001, t203002, t203003, Value(t203004), Value(e_85536)); });
}
} }
(void)({ const Value t203005 = P15_85532; ({ const Value t203006[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t203007 = K2_85521; ({ const Value t203008[] = {({ const Value t203009 = K2_85521; ({ const Value t203010[] = {get(L5_85534, NM(49), SITE(128207)), G.WHITE15_3250, Value((0.4 * num(get(L5_85534, NM(576), SITE(128208)))))}; invoke(t203009, NM(556), SITE(128209), t203010, uint32_t(3)); }); }), Value(0.5)}; invoke(t203007, NM(555), SITE(128210), t203008, uint32_t(2)); }); }), Value(1.0)}; invoke(t203005, NM(210), SITE(128211), t203006, uint32_t(3)); }); });
if (less(get(L5_85534, NM(65), SITE(128212)), Value(0.01), 1)) {
{
(void)({ const Value t203011[] = {K2_85521, P15_85532, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203011, uint32_t(6)); });
}
}
(void)({ const Value t203012 = c2_85533; invoke(t203012, NM(40), SITE(128213), nullptr, uint32_t(0)); });
return undefined;
}
// function 104410
Value w14138(const Call& c) { (void)c;     Value __85793 = c[0]; Value e_85794 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_85794) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_85794) * 2.92))), Value(2.6)})});
}
// function 104891
Value w14179(const Call& c) { (void)c;      
return null;
}
// function 104911
Value w14181(const Call& c) { (void)c;     Value e_86154 = c[0]; 
return listed({listed({Value((0.5 + (num(e_86154) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_86154) * 0.12))), Value(2.1)})});
}
// function 105791
Value w14239(const Call& c) { (void)c;   const Value K2_86518 = c.fn->held_()[0]; const Value i_86519 = c.fn->held_()[1];   
{ double e_86531 = 0.0;
for (; (e_86531 < 3.0); (e_86531 = (e_86531 + 1.0))) {
(void)({ Value t205807 = ({ Value t205805 = add(get(i_86519, NM(103), SITE(129858)), Value(27.0)); add(t205805, Value((e_86531 * 1.3))); }); double t205808 = (num(get(i_86519, NM(493), SITE(129859))) - 1.6); Value t205809 = ({ Value t205806 = get(i_86519, NM(492), SITE(129860)); add(t205806, Value(e_86531)); }); f3254(K2_86518, t205807, Value(t205808), t205809, (truthy(double(i32(e_86531) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// function 106390
Value w14303(const Call& c) { Globals& G = *now_; (void)c;   const double n3_86969 = num(c.fn->held_()[0]); const Value K2_86963 = c.fn->held_()[1]; const Value q2_86964 = c.fn->held_()[2]; const double dir_86966 = num(c.fn->held_()[3]); const Value u_86967 = c.fn->held_()[4]; const Value T6_86965 = c.fn->held_()[5];   
{ double j_86975 = 0.0;
for (; (j_86975 < n3_86969); (j_86975 = (j_86975 + 1.0))) {
(void)({ const Value t207171 = K2_86963; ({ const Value t207172[] = {TX(1609), ({ Value t207173 = get(q2_86964, NM(103), SITE(130689)); add(t207173, Value((dir_86966 * (num(u_86967) - (j_86975 * 3.0))))); }), ({ Value t207174 = get(q2_86964, NM(493), SITE(130690)); add(t207174, Value((Jmod(j_86975, 2.0) * 1.1))); }), made(SHAPE(2107), {Value(dir_86966), Value(({ double t207175 = (num(u_86967) * 1.6); (t207175 + j_86975); })), ({ Value t207176 = get(K2_86963, NM(502), SITE(130691)); add(t207176, Value(j_86975)); }), ({ Value t207178 = listed({TX(13184), TX(12872), TX(13208)}); element(t207178, Jmod(double(i32(num(({ double t207177 = j_86975; add(Value(t207177), get(q2_86964, NM(495), SITE(130692))); }))) & i32(255.0)), 3.0)); }), TX(13185)})}; invoke(t207171, NM(1152), SITE(130693), t207172, uint32_t(4)); }); });
} }
double X_86970 = (({ Value t207179 = get(q2_86964, NM(103), SITE(130694)); (num(t207179) - (dir_86966 * ((n3_86969 * 3.0) - num(u_86967)))); }) - (dir_86966 * 0.4));
(void)({ const Value t207180 = K2_86963; ({ const Value t207181[] = {Value(X_86970), Value((num(get(q2_86964, NM(493), SITE(130695))) - 0.3)), ({ Obj* t207182 = object(4); copyInto(t207182, ({ const Value t207183 = K2_86963; ({ const Value t207184[] = {get(q2_86964, NM(495), SITE(130696))}; invoke(t207183, NM(631), SITE(130697), t207184, uint32_t(1)); }); })); t207182->put(NM(370), Value(dir_86966)); t207182->put(NM(496), Value((num(u_86967) * 4.2))); t207182->put(NM(84), TX(1389)); Value{t207182}; })}; invoke(t207180, NM(505), SITE(130698), t207181, uint32_t(3)); }); });
const Value t207186 = listOf(({ const Value t207185[] = {K2_86963, Value(X_86970), Value((num(get(q2_86964, NM(493), SITE(130699))) - 0.3))}; call(G.foot4_3225, undefined, t207185, uint32_t(3)); })); Value x_86971 = element(t207186, 0.0); Value y_86972 = element(t207186, 1.0); Value m3_86973 = element(t207186, 2.0); Value P15_86974 = ({ const Value t207187[] = {K2_86963, x_86971, y_86972, m3_86973, get(T6_86965, NM(190), SITE(130700)), Value(dir_86966)}; call(G.pen5_3174, undefined, t207187, uint32_t(6)); });
(void)({ const Value t207188 = P15_86974; ({ const Value t207189[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t207190 = T6_86965; ({ const Value t207191[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t207190, NM(204), SITE(130701), t207191, uint32_t(1)); }); })}; invoke(t207188, NM(562), SITE(130702), t207189, uint32_t(2)); }); });
return undefined;
}
// species 107058
Value w14357(const Call& c) { (void)c;     Value r4_87190 = c[0]; 
return (less(r4_87190, Value(0.34), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87190, Value(0.62), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : (less(r4_87190, Value(0.8), 0) ? listed({TX(13092), Value(6.0), Value(11.0)}) : listed({TX(2228), Value(3.0), Value(5.0)}))));
}
// wat 108204
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87422 = c[0]; Value i_87423 = c[1]; Value T6_87424 = c[2]; 
Value P15_87425 = ({ const Value t208174[] = {K2_87422, T6_87424, i_87423}; call(G.P03_3376, undefined, t208174, uint32_t(3)); }); Value mat5_87426 = ({ const Value t208175[] = {K2_87422}; call(G.near6_3171, undefined, t208175, uint32_t(1)); }); const Value t208176 = K2_87422; needObject(t208176); Value L5_87427 = get(t208176, NM(207), SITE(131248)); Value gold2_87428 = ({ const Value t208177[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_87426, undefined, t208177, uint32_t(1)); }); Value red_87429 = ({ const Value t208178[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_87426, undefined, t208178, uint32_t(1)); }); Value rim4_87430 = ({ const Value t208179[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_87426, undefined, t208179, uint32_t(1)); }); Value w_87431 = ({ const Value t208180[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_87426, undefined, t208180, uint32_t(1)); });
(void)({ const Value t208181 = P15_87425; ({ const Value t208182[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t208183[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_87426, undefined, t208183, uint32_t(1)); })}; invoke(t208181, NM(476), SITE(131249), t208182, uint32_t(5)); }); });
(void)({ const Value t208184 = P15_87425; ({ const Value t208185[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_87431}; invoke(t208184, NM(476), SITE(131250), t208185, uint32_t(5)); }); });
(void)({ const Value t208186 = P15_87425; ({ const Value t208187[] = {({ const Value t208190 = ({ const Value t208188 = global(NM(122), SITE(131251)); ({ const Value t208189[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14443, "", 2, {}, 2))}; invoke(t208188, NM(123), SITE(131252), t208189, uint32_t(2)); }); }); ({ const Value t208191[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t208190, NM(358), SITE(131253), t208191, uint32_t(1)); }); }), gold2_87428, Value(1.4)}; invoke(t208186, NM(210), SITE(131254), t208187, uint32_t(3)); }); });
(void)({ const Value t208192 = P15_87425; ({ const Value t208193[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_87431}; invoke(t208192, NM(476), SITE(131255), t208193, uint32_t(5)); }); });
{ double e_87435 = 0.0;
for (; (e_87435 < 8.0); (e_87435 = (e_87435 + 1.0))) {
{
double x_87436 = ((-13.8) + (e_87435 * 3.94));
(void)({ const Value t208195 = P15_87425; ({ const Value t208196[] = {Value((x_87436 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_87428}; invoke(t208195, NM(476), SITE(131256), t208196, uint32_t(5)); }); });
(void)({ const Value t208197 = P15_87425; ({ const Value t208198[] = {listed({listed({Value((x_87436 - 0.7)), Value(8.9)}), listed({Value(x_87436), Value(7.7)}), listed({Value((x_87436 + 0.7)), Value(8.9)})}), gold2_87428, Value(false)}; invoke(t208197, NM(562), SITE(131257), t208198, uint32_t(3)); }); });
}
} }
for (Walk t208199(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t208199.next();) { Value x_87437 = t208199.now();
{
(void)({ const Value t208200 = P15_87425; ({ const Value t208201[] = {Value((num(x_87437) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t208202[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_87426, undefined, t208202, uint32_t(1)); })}; invoke(t208200, NM(476), SITE(131258), t208201, uint32_t(5)); }); });
(void)({ const Value t208203 = P15_87425; ({ const Value t208204[] = {listed({listed({Value((num(x_87437) - 0.95)), Value(6.6)}), listed({x_87437, Value(8.2)}), listed({add(x_87437, Value(0.95)), Value(6.6)})}), gold2_87428}; invoke(t208203, NM(562), SITE(131259), t208204, uint32_t(2)); }); });
}
}
(void)({ const Value t208205 = P15_87425; ({ const Value t208206[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t208207 = K2_87422; ({ const Value t208208[] = {({ const Value t208209 = K2_87422; ({ const Value t208210[] = {({ const Value t208211 = L5_87427; ({ const Value t208212[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t208211, NM(193), SITE(131260), t208212, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_87427, NM(65), SITE(131261)))))}; invoke(t208209, NM(556), SITE(131262), t208210, uint32_t(3)); }); })}; invoke(t208207, NM(555), SITE(131263), t208208, uint32_t(1)); }); })}; invoke(t208205, NM(476), SITE(131264), t208206, uint32_t(5)); }); });
(void)({ const Value t208213 = P15_87425; ({ const Value t208214[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_87428}; invoke(t208213, NM(562), SITE(131265), t208214, uint32_t(2)); }); });

(void)f14444(17.6, 8.6, 3.0, 0.55, P15_87425, red_87429, rim4_87430, T6_87424, gold2_87428);
(void)f14444(14.0, 11.0, 3.2, 0.5, P15_87425, red_87429, rim4_87430, T6_87424, gold2_87428);
(void)({ const Value t208215 = P15_87425; ({ const Value t208216[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_87428}; invoke(t208215, NM(562), SITE(131266), t208216, uint32_t(2)); }); });
(void)({ const Value t208217 = P15_87425; ({ const Value t208218[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_87429}; invoke(t208217, NM(562), SITE(131267), t208218, uint32_t(2)); }); });
(void)({ const Value t208219 = P15_87425; ({ const Value t208220[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_87428, Value(false)}; invoke(t208219, NM(562), SITE(131268), t208220, uint32_t(3)); }); });
for (Walk t208221(listed({Value((-1.0)), Value(1.0)})); t208221.next();) { Value d_87443 = t208221.now();
(void)({ const Value t208222 = P15_87425; ({ const Value t208223[] = {listed({listed({Value((num(d_87443) * 7.4)), Value(11.4)}), listed({Value((num(d_87443) * 8.8)), Value(11.6), Value((num(d_87443) * 9.1)), Value(13.6)})}), null, gold2_87428, Value(Jmax(1.4, (0.24 * num(get(T6_87424, NM(302), SITE(131269))))))}; invoke(t208222, NM(747), SITE(131270), t208223, uint32_t(4)); }); });
}
(void)({ const Value t208224 = P15_87425; ({ const Value t208225[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_87428}; invoke(t208224, NM(562), SITE(131271), t208225, uint32_t(2)); }); });
if (less(get(L5_87427, NM(65), SITE(131272)), Value(0.02), 1)) {
{
(void)({ const Value t208226[] = {K2_87422, ({ const Value t208227 = P15_87425; ({ const Value t208228[] = {Value(0.0)}; invoke(t208227, NM(477), SITE(131273), t208228, uint32_t(1)); }); }), ({ const Value t208229 = P15_87425; ({ const Value t208230[] = {Value(9.0)}; invoke(t208229, NM(560), SITE(131274), t208230, uint32_t(1)); }); }), Value((24.0 * num(get(T6_87424, NM(302), SITE(131275))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_87427, NM(65), SITE(131276)))))}; call(G.glow3_3175, undefined, t208226, uint32_t(6)); });
(void)({ const Value t208231[] = {K2_87422, P15_87425, ({ const Value t208232 = global(NM(122), SITE(131277)); ({ const Value t208233[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14445, "", 2, {}, 2))}; invoke(t208232, NM(123), SITE(131278), t208233, uint32_t(2)); }); }), G.WARM14_3134, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t208231, uint32_t(6)); });
}
}
for (Walk t208234(listed({Value((-1.0)), Value(1.0)})); t208234.next();) { Value d_87446 = t208234.now();
{
(void)({ const Value t208235 = P15_87425; ({ const Value t208236[] = {listed({listed({listed({Value((num(d_87446) * 19.0)), Value(0.0)}), listed({Value((num(d_87446) * 19.0)), Value(8.0)})})}), gold2_87428, Value(1.6)}; invoke(t208235, NM(210), SITE(131279), t208236, uint32_t(3)); }); });
(void)({ const Value t208237 = P15_87425; ({ const Value t208238[] = {listed({listed({Value((num(d_87446) * 19.0)), Value(8.0)}), listed({Value(((num(d_87446) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_87422, NM(502), SITE(131280))) * 2.6)))))}), listed({Value(((num(d_87446) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_87446) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_87446) * 19.0)), Value(5.6)})}), ({ const Value t208239[] = {(less(d_87446, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_87426, undefined, t208239, uint32_t(1)); })}; invoke(t208237, NM(562), SITE(131281), t208238, uint32_t(2)); }); });
}
}
if ((less(get(K2_87422, NM(488), SITE(131282)), Value(5.5), 1) && less(get(K2_87422, NM(488), SITE(131283)), Value(18.5), 0))) {
{ double e_87447 = 0.0;
for (; (e_87447 < 4.0); (e_87447 = (e_87447 + 1.0))) {
(void)({ const Value t208241 = K2_87422; ({ const Value t208242[] = {Value(({ double t208243 = (num(get(i_87423, NM(103), SITE(131284))) - 6.0); (t208243 + (e_87447 * 3.4)); })), Value((num(get(i_87423, NM(493), SITE(131285))) - 1.2)), ({ Obj* t208244 = object(3); copyInto(t208244, ({ const Value t208245 = K2_87422; ({ const Value t208246[] = {Value(double(i32(num(({ Value t208247 = get(i_87423, NM(492), SITE(131286)); add(t208247, Value(e_87447)); }))) & i32(4095.0)))}; invoke(t208245, NM(631), SITE(131287), t208246, uint32_t(1)); }); })); copyInto(t208244, ((e_87447 < 3.0) ? made(SHAPE(2113), {TX(13137), TX(13137), TX(12887)}) : Value(object()))); t208244->put(NM(370), Value((truthy(double(i32(e_87447) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t208244}; })}; invoke(t208241, NM(505), SITE(131288), t208242, uint32_t(3)); }); });
} }
}
return undefined;
}
// boat2 109160
Value w14507(const Call& c) { (void)c;     Value K2_87605 = c[0]; Value P15_87606 = c[1]; Value a2_87607 = c[2]; Value w_87608 = c[3]; Value col_87609 = c[4]; Value t208468 = c[5]; if (t208468.undef()) t208468 = Value(object()); Value o_87610 = t208468; 
double h4_87611 = ((num(({ const Value t208469 = get(o_87610, NM(227), SITE(131388)); truthy(t208469) ? t208469 : Value(0.8); })) * num(w_87608)) * 0.13);
(void)({ const Value t208470 = P15_87606; ({ const Value t208471[] = {listed({listed({Value((num(a2_87607) - (num(w_87608) / 2.0))), Value(0.1)}), listed({Value((num(a2_87607) - (num(w_87608) * 0.52))), Value((h4_87611 * 0.95))}), listed({add(a2_87607, Value((num(w_87608) * 0.1))), Value(h4_87611), add(a2_87607, Value((num(w_87608) * 0.52))), Value((h4_87611 * 1.45))}), listed({add(a2_87607, Value((num(w_87608) * 0.44))), Value((h4_87611 * 0.4)), add(a2_87607, Value((num(w_87608) * 0.34))), Value(0.02)}), listed({a2_87607, Value((-0.06)), Value((num(a2_87607) - (num(w_87608) / 2.0))), Value(0.1)})}), col_87609}; invoke(t208470, NM(747), SITE(131389), t208471, uint32_t(2)); }); });
(void)({ const Value t208472 = P15_87606; ({ const Value t208473[] = {listed({listed({listed({Value((num(a2_87607) - (num(w_87608) * 0.51))), Value((h4_87611 * 0.62))}), listed({add(a2_87607, Value((num(w_87608) * 0.1))), Value((h4_87611 * 0.66))}), listed({add(a2_87607, Value((num(w_87608) * 0.47))), Value((h4_87611 * 1.02))})})}), ({ const Value t208474 = K2_87605; ({ const Value t208475[] = {({ const Value t208476 = K2_87605; ({ const Value t208477[] = {({ const Value t208478 = get(K2_87605, NM(207), SITE(131390)); ({ const Value t208479[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t208478, NM(193), SITE(131391), t208479, uint32_t(1)); }); }), get(get(K2_87605, NM(207), SITE(131392)), NM(104), SITE(131393)), Value(0.15)}; invoke(t208476, NM(556), SITE(131394), t208477, uint32_t(3)); }); }), Value(0.8)}; invoke(t208474, NM(555), SITE(131395), t208475, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_87606, NM(302), SITE(131396))))))}; invoke(t208472, NM(210), SITE(131397), t208473, uint32_t(3)); }); });
if (less(get(P15_87606, NM(302), SITE(131398)), Value(3.0), 1)) {
(void)({ const Value t208480 = P15_87606; ({ const Value t208481[] = {listed({listed({Value((num(a2_87607) - (num(w_87608) * 0.52))), Value((h4_87611 * 0.4))}), listed({Value((num(a2_87607) - (num(w_87608) * 0.57))), Value((h4_87611 * 0.4))}), listed({Value((num(a2_87607) - (num(w_87608) * 0.57))), Value((h4_87611 * 1.4))}), listed({Value((num(a2_87607) - (num(w_87608) * 0.52))), Value((h4_87611 * 1.35))})}), ({ const Value t208482 = K2_87605; ({ const Value t208483[] = {({ const Value t208484 = K2_87605; ({ const Value t208485[] = {({ const Value t208486 = get(K2_87605, NM(207), SITE(131399)); ({ const Value t208487[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t208486, NM(193), SITE(131400), t208487, uint32_t(1)); }); }), get(get(K2_87605, NM(207), SITE(131401)), NM(104), SITE(131402)), Value(0.15)}; invoke(t208484, NM(556), SITE(131403), t208485, uint32_t(3)); }); })}; invoke(t208482, NM(555), SITE(131404), t208483, uint32_t(1)); }); }), Value(false)}; invoke(t208480, NM(562), SITE(131405), t208481, uint32_t(3)); }); });
}
return undefined;
}
// function 110528
Value w14613(const Call& c) { (void)c;     Value x_88352 = c[0]; 
return listed({listed({x_88352, Value(0.4)}), listed({x_88352, Value(6.9)})});
}
// function 110530
Value w14614(const Call& c) { (void)c;     Value __88353 = c[0]; Value e_88354 = c[1]; 
return listed({listed({add(Value((-10.0)), e_88354), Value(3.8)}), listed({add(Value((-10.0)), e_88354), Value(4.7)})});
}
// bonfire 110783
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88533 = c[0]; Value q2_88534 = c[1]; Value T6_88535 = c[2]; 
Value P15_88536 = ({ const Value t211212[] = {K2_88533, T6_88535}; call(G.small6_3422, undefined, t211212, uint32_t(2)); }); Value t_88537 = get(K2_88533, NM(502), SITE(133004)); double f3_88538 = (0.8 + ({ double t211213 = (0.2 * std::sin((num(t_88537) * 9.0))); (t211213 * std::sin((num(t_88537) * 5.3))); }));
(void)({ const Value t211214[] = {K2_88533, ({ const Value t211215 = P15_88536; ({ const Value t211216[] = {Value(0.0)}; invoke(t211215, NM(477), SITE(133005), t211216, uint32_t(1)); }); }), ({ const Value t211217 = P15_88536; ({ const Value t211218[] = {Value(0.6)}; invoke(t211217, NM(560), SITE(133006), t211218, uint32_t(1)); }); }), Value((4.4 * num(get(T6_88535, NM(302), SITE(133007))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_88538) * num(get(get(K2_88533, NM(207), SITE(133008)), NM(65), SITE(133009)))))}; call(G.glow3_3175, undefined, t211214, uint32_t(6)); });
for (Walk t211219(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t211219.next();) { const Value t211220 = listOf(t211219.now()); Value a2_88539 = element(t211220, 0.0); Value h4_88540 = element(t211220, 1.0); Value col_88541 = element(t211220, 2.0);
(void)({ const Value t211221 = P15_88536; ({ const Value t211222[] = {listed({listed({Value((num(a2_88539) - 0.4)), Value(0.05)}), listed({Value((num(a2_88539) - 0.35)), Value((0.5 * num(h4_88540))), add(a2_88539, Value((0.1 * std::sin(({ double t211223 = (num(t_88537) * 7.0); (t211223 + (num(a2_88539) * 9.0)); }))))), Value(((1.3 * num(h4_88540)) * f3_88538))}), listed({add(a2_88539, Value(0.4)), Value((0.5 * num(h4_88540))), add(a2_88539, Value(0.4)), Value(0.05)})}), ({ const Value t211224 = K2_88533; ({ const Value t211225[] = {col_88541, Value(0.92)}; invoke(t211224, NM(555), SITE(133010), t211225, uint32_t(2)); }); }), Value(false)}; invoke(t211221, NM(747), SITE(133011), t211222, uint32_t(3)); }); });
}
(void)({ const Value t211226 = P15_88536; ({ const Value t211227[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t211228 = T6_88535; ({ const Value t211229[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t211228, NM(204), SITE(133012), t211229, uint32_t(1)); }); }), Value(2.0)}; invoke(t211226, NM(210), SITE(133013), t211227, uint32_t(3)); }); });
for (Walk t211230(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t211230.next();) { const Value t211231 = listOf(t211230.now()); Value a2_88542 = element(t211231, 0.0); Value d_88543 = element(t211231, 1.0);
(void)({ const Value t211232 = K2_88533; ({ const Value t211233[] = {add(get(q2_88534, NM(103), SITE(133014)), a2_88542), get(q2_88534, NM(493), SITE(133015)), ({ Obj* t211234 = object(4); copyInto(t211234, ({ const Value t211235 = K2_88533; ({ const Value t211236[] = {Value(({ double t211237 = (double(i32((num(a2_88542) * 7.0)) | i32(0.0)) + 50.0); (t211237 + double(i32(num(get(q2_88534, NM(495), SITE(133016)))) & i32(7.0))); }))}; invoke(t211235, NM(631), SITE(133017), t211236, uint32_t(1)); }); })); t211234->put(NM(361), TX(1320)); t211234->put(NM(801), TX(2171)); t211234->put(NM(370), d_88543); Value{t211234}; })}; invoke(t211232, NM(505), SITE(133018), t211233, uint32_t(3)); }); });
}
return undefined;
}
// lev_ 111192
Value w14689(const Call& c) { (void)c;     Value K2_88868 = c[0]; Value X_88869 = c[1]; 
return ({ Value t212233 = ({ const Value t212230 = ({ const Value t212229 = ({ Value t212222; t212222 = ({ const Value t212224 = get(({ Value t212223 = get(K2_88868, NM(646), SITE(133713)); element(t212223, get(K2_88868, NM(647), SITE(133714))); }), NM(701), SITE(133715)); if (t212224.none()) goto L212221; get(t212224, NM(702), SITE(133716)); }); L212221: t212222; }); truthy(t212229) ? t212229 : ({ Value t212226; t212226 = ({ const Value t212228 = get(({ Value t212227 = get(K2_88868, NM(646), SITE(133717)); element(t212227, get(K2_88868, NM(649), SITE(133718))); }), NM(701), SITE(133719)); if (t212228.none()) goto L212225; get(t212228, NM(702), SITE(133720)); }); L212225: t212226; }); }); truthy(t212230) ? t212230 : Value(0.0); }); add(t212233, Value(Jmax(0.0, (num(({ const Value t212231 = get(K2_88868, NM(500), SITE(133721)); ({ const Value t212232[] = {X_88869}; invoke(t212231, NM(42), SITE(133722), t212232, uint32_t(1)); }); })) - 5.5)))); });
}
// mat5 111420
Value f14698(Value q2_88896, Value K2_88885, Value T6_88888) { 
return ({ const Value t212368 = K2_88885; ({ const Value t212369[] = {({ const Value t212370 = T6_88888; ({ const Value t212371[] = {q2_88896}; invoke(t212370, NM(876), SITE(133808), t212371, uint32_t(1)); }); })}; invoke(t212368, NM(555), SITE(133809), t212369, uint32_t(1)); }); });
}
// rows_ 112206
Value w14732(const Call& c) { (void)c;     Value P15_89067 = c[0]; Value a2_89068 = c[1]; Value b_89069 = c[2]; Value n3_89070 = c[3]; Value y02_89071 = c[4]; Value y12_89072 = c[5]; 
return ({ const Value t212616 = global(NM(122), SITE(133926)); ({ const Value t212617[] = {made(SHAPE(6), {add(n3_89070, Value(1.0))}), Value(function(w14733, "", 2, {a2_89068, b_89069, n3_89070, y02_89071, y12_89072}, 2))}; invoke(t212616, NM(123), SITE(133927), t212617, uint32_t(2)); }); });
}
// function 112239
Value w14735(const Call& c) { (void)c;     Value x_89090 = c[0]; 
return listed({x_89090, Value(3.0)});
}
// function 113076
Value w14814(const Call& c) { (void)c;     Value __89699 = c[0]; Value e_89700 = c[1]; 
return listed({add(Value(20.0), e_89700), Value((3.3 + (truthy(double(i32(num(e_89700)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 113231
Value w14829(const Call& c) { Globals& G = *now_; (void)c;   const double H7_89789 = num(c.fn->held_()[0]); const double a0_89791 = num(c.fn->held_()[1]); const double R6_89788 = num(c.fn->held_()[2]);  Value __89797 = c[0]; Value e_89798 = c[1]; 
return listed({listed({Value(0.0), Value(H7_89789)}), f14828((a0_89791 + ({ double t215071 = (num(e_89798) / 24.0); (t215071 * G.TAU45_3475); })), MISSING, R6_89788, H7_89789)});
}
// function 113490
Value w14860(const Call& c) { Globals& G = *now_; (void)c;   const double cx_89997 = num(c.fn->held_()[0]); const double r4_89994 = num(c.fn->held_()[1]); const double h4_89995 = num(c.fn->held_()[2]); const double d_89986 = num(c.fn->held_()[3]);  Value __89999 = c[0]; Value e_90000 = c[1]; 
double a2_90001 = ({ double t215645 = (num(e_90000) / 18.0); (t215645 * G.TAU45_3475); });
return listed({Value(f14859((cx_89997 + (std::cos(a2_90001) * r4_89994)), d_89986)), Value((h4_89995 + ((std::sin(a2_90001) * r4_89994) * 0.4)))});
}
// function 114546
Value w14956(const Call& c) { (void)c;     Value e_90333 = c[0]; 
return Value(less(get(e_90333, NM(65), SITE(136008)), Value(0.3), 1));
}
// charHall 115888
Value w15079(const Call& c) { Globals& G = *now_; (void)c;     Value w_90855 = c[0]; Value t_90856 = c[1]; Value h4_90857 = c[2]; 
return (equal(get(h4_90857, NM(83), SITE(136529)), TX(601)) ? ({ const Value t217314[] = {w_90855, t_90856}; call(G.charOf_3647, undefined, t217314, uint32_t(2)); }) : (equal(get(h4_90857, NM(83), SITE(136528)), TX(627)) ? (less(({ const Value t217315[] = {get(h4_90857, NM(492), SITE(136526)), Value(7901.0)}; call(G.hash_268, undefined, t217315, uint32_t(2)); }), Value(0.5), 0) ? TX(632) : TX(13568)) : get(h4_90857, NM(83), SITE(136527))));
}
// seen2 118875
Value w15260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91499 = c[0]; 
return ({ const Value t218709 = ({ const Value t218708[] = {get(K2_91499, NM(500), SITE(137370)), Value((num(get(K2_91499, NM(498), SITE(137371))) - 30.0)), add(get(K2_91499, NM(499), SITE(137372)), Value(30.0))}; call(G.locksNear_3590, undefined, t218708, uint32_t(3)); }); ({ const Value t218710[] = {Value(function(w15261, "", 1, {K2_91499}, 2))}; invoke(t218709, NM(70), SITE(137373), t218710, uint32_t(1)); }); });
}
// leaves2 120023
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91910 = c[0]; Value P15_91911 = c[1]; Value x02_91912 = c[2]; Value x12_91913 = c[3]; Value y_91914 = c[4]; Value h4_91915 = c[5]; Value sd_91916 = c[6]; Value mat5_91917 = c[7]; Value t219844 = c[8]; if (t219844.undef()) t219844 = Value(0.0); Value n3_91918 = t219844; 
const Value t219845 = K2_91910; needObject(t219845); Value c2_91919 = get(t219845, NM(186), SITE(138011));
(void)({ Value t219846 = n3_91918; if (!truthy(t219846)) { t219846 = Value(Jround((((num(x12_91913) - num(x02_91912)) / num(h4_91915)) * 1.7))); n3_91918 = t219846; } t219846; });
{ double e_91920 = 0.0;
for (; (e_91920 < 3.0); (e_91920 = (e_91920 + 1.0))) {
{
(void)({ const Value t219848 = c2_91919; invoke(t219848, NM(119), SITE(138012), nullptr, uint32_t(0)); });
{ double i_91921 = e_91920;
for (; ({ double t219850 = i_91921; less(Value(t219850), n3_91918, 0); }); (void)(i_91921 = (i_91921 + 3.0))) {
{
Value X_91922 = ({ const Value t219851[] = {x02_91912, x12_91913, Value(({ double t219854 = ({ double t219853 = i_91921; (t219853 + (0.5 * num(({ const Value t219852[] = {sd_91916, Value(i_91921)}; call(G.hash_268, undefined, t219852, uint32_t(2)); })))); }); (t219854 / num(n3_91918)); }))}; call(G.mix3_265, undefined, t219851, uint32_t(3)); }); double r4_91923 = (num(h4_91915) * (0.4 + (0.35 * num(({ const Value t219855[] = {sd_91916, Value(i_91921), Value(1.0)}; call(G.hash_268, undefined, t219855, uint32_t(3)); }))))); Value Y_91924 = ({ Value t219858 = add(y_91914, Value((r4_91923 * 0.55))); add(t219858, Value(({ double t219857 = (num(h4_91915) * 0.5); (t219857 * num(({ const Value t219856[] = {sd_91916, Value(i_91921), Value(2.0)}; call(G.hash_268, undefined, t219856, uint32_t(3)); }))); }))); });
(void)({ const Value t219859 = c2_91919; ({ const Value t219860[] = {({ Value t219863 = ({ const Value t219861 = P15_91911; ({ const Value t219862[] = {X_91922}; invoke(t219861, NM(477), SITE(138013), t219862, uint32_t(1)); }); }); add(t219863, Value((r4_91923 * num(get(P15_91911, NM(302), SITE(138014)))))); }), ({ const Value t219864 = P15_91911; ({ const Value t219865[] = {Y_91924}; invoke(t219864, NM(560), SITE(138015), t219865, uint32_t(1)); }); })}; invoke(t219859, NM(326), SITE(138016), t219860, uint32_t(2)); }); });
(void)({ const Value t219866 = c2_91919; ({ const Value t219867[] = {({ const Value t219868 = P15_91911; ({ const Value t219869[] = {X_91922}; invoke(t219868, NM(477), SITE(138017), t219869, uint32_t(1)); }); }), ({ const Value t219870 = P15_91911; ({ const Value t219871[] = {Y_91924}; invoke(t219870, NM(560), SITE(138018), t219871, uint32_t(1)); }); }), Value((r4_91923 * num(get(P15_91911, NM(302), SITE(138019))))), Value(0.0), Value(G.TAU52_3793)}; invoke(t219866, NM(275), SITE(138020), t219867, uint32_t(5)); }); });
}
} }
(void)({ const Value t219874 = ({ const Value t219872[] = {({ Value t219873 = G.LEAF4_3801; element(t219873, e_91920); })}; call(mat5_91917, undefined, t219872, uint32_t(1)); }); set(c2_91919, NM(27), t219874, SITE(138021)); t219874; });
(void)({ const Value t219875 = c2_91919; invoke(t219875, NM(204), SITE(138022), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// glass 120236
Value w15350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92037 = c[0]; Value i_92038 = c[1]; Value B14_92039 = c[2]; Value T6_92040 = c[3]; Value P15_92041 = c[4]; Value mat5_92042 = c[5]; Value F6_92043 = c[6]; 
const Value t220347 = K2_92037; needObject(t220347); Value c2_92044 = get(t220347, NM(186), SITE(138263)); Value L5_92045 = get(t220347, NM(207), SITE(138264)); Value H7_92046 = Value(function(w15351, "H7", 1, {}, 2)); double n3_92047 = 14.0;
for (Walk t220348(listed({Value((-11.9)), Value(11.9)})); t220348.next();) { Value a2_92051 = t220348.now();
{
double y_92052 = (f15351(Value((num(a2_92051) / 14.0))) - 0.1);
(void)({ const Value t220349 = P15_92041; ({ const Value t220350[] = {listed({listed({Value((num(a2_92051) - 0.2)), Value(0.0)}), listed({Value((num(a2_92051) - 0.16)), Value((y_92052 - 1.6))}), listed({Value((num(a2_92051) - 0.3)), Value((y_92052 - 0.5)), Value((num(a2_92051) - 1.9)), Value(y_92052)}), listed({add(a2_92051, Value(1.9)), Value(y_92052)}), listed({add(a2_92051, Value(0.3)), Value((y_92052 - 0.5)), add(a2_92051, Value(0.16)), Value((y_92052 - 1.6))}), listed({add(a2_92051, Value(0.2)), Value(0.0)})}), ({ const Value t220351[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_92042, undefined, t220351, uint32_t(1)); })}; invoke(t220349, NM(747), SITE(138265), t220350, uint32_t(2)); }); });
}
}
(void)({ const Value t220352 = c2_92044; invoke(t220352, NM(119), SITE(138266), nullptr, uint32_t(0)); });
{ double e_92053 = 0.0;
for (; (e_92053 <= n3_92047); (e_92053 = (e_92053 + 1.0))) {
(void)({ const Value t220354 = c2_92044; ({ const Value t220355[] = {({ const Value t220356 = B14_92039; ({ const Value t220357[] = {Value(((((e_92053 / n3_92047) * 2.0) - 1.0) * 14.0))}; invoke(t220356, NM(477), SITE(138267), t220357, uint32_t(1)); }); }), ({ const Value t220358 = B14_92039; ({ const Value t220359[] = {Value(f15351(Value((((e_92053 / n3_92047) * 2.0) - 1.0))))}; invoke(t220358, NM(560), SITE(138268), t220359, uint32_t(1)); }); })}; invoke(t220354, NM(276), SITE(138269), t220355, uint32_t(2)); }); });
} }
{ double e_92054 = n3_92047;
for (; (e_92054 >= 0.0); (e_92054 = (e_92054 - 1.0))) {
(void)({ const Value t220361 = c2_92044; ({ const Value t220362[] = {({ const Value t220363 = F6_92043; ({ const Value t220364[] = {Value(((((e_92054 / n3_92047) * 2.0) - 1.0) * 14.0))}; invoke(t220363, NM(477), SITE(138270), t220364, uint32_t(1)); }); }), ({ const Value t220365 = F6_92043; ({ const Value t220366[] = {Value(f15351(Value((((e_92054 / n3_92047) * 2.0) - 1.0))))}; invoke(t220365, NM(560), SITE(138271), t220366, uint32_t(1)); }); })}; invoke(t220361, NM(276), SITE(138272), t220362, uint32_t(2)); }); });
} }
(void)({ const Value t220367 = c2_92044; invoke(t220367, NM(277), SITE(138273), nullptr, uint32_t(0)); });
(void)({ const Value t220374 = ({ const Value t220368 = K2_92037; ({ const Value t220369[] = {({ const Value t220370 = K2_92037; ({ const Value t220371[] = {({ const Value t220372 = T6_92040; ({ const Value t220373[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t220372, NM(876), SITE(138274), t220373, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_92045, NM(65), SITE(138275)))))}; invoke(t220370, NM(556), SITE(138276), t220371, uint32_t(3)); }); }), Value(0.62)}; invoke(t220368, NM(555), SITE(138277), t220369, uint32_t(2)); }); }); set(c2_92044, NM(27), t220374, SITE(138278)); t220374; });
(void)({ const Value t220375 = c2_92044; invoke(t220375, NM(204), SITE(138279), nullptr, uint32_t(0)); });
(void)({ const Value t220377 = ({ const Value t220376[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_92042, undefined, t220376, uint32_t(1)); }); set(c2_92044, NM(289), t220377, SITE(138280)); t220377; });
(void)({ const double t220378 = Jmax(1.0, (0.1 * num(get(P15_92041, NM(302), SITE(138281))))); set(c2_92044, NM(290), Value(t220378), SITE(138282)); t220378; });
(void)({ const Value t220379 = c2_92044; invoke(t220379, NM(119), SITE(138283), nullptr, uint32_t(0)); });
{ double e_92055 = 0.0;
for (; (e_92055 <= n3_92047); (e_92055 = (e_92055 + 1.0))) {
{
double u_92056 = (((e_92055 / n3_92047) * 2.0) - 1.0);
(void)({ const Value t220381 = c2_92044; ({ const Value t220382[] = {({ const Value t220383 = B14_92039; ({ const Value t220384[] = {Value((u_92056 * 14.0))}; invoke(t220383, NM(477), SITE(138284), t220384, uint32_t(1)); }); }), ({ const Value t220385 = B14_92039; ({ const Value t220386[] = {Value(f15351(Value(u_92056)))}; invoke(t220385, NM(560), SITE(138285), t220386, uint32_t(1)); }); })}; invoke(t220381, NM(326), SITE(138286), t220382, uint32_t(2)); }); });
(void)({ const Value t220387 = c2_92044; ({ const Value t220388[] = {({ const Value t220389 = F6_92043; ({ const Value t220390[] = {Value((u_92056 * 14.0))}; invoke(t220389, NM(477), SITE(138287), t220390, uint32_t(1)); }); }), ({ const Value t220391 = F6_92043; ({ const Value t220392[] = {Value(f15351(Value(u_92056)))}; invoke(t220391, NM(560), SITE(138288), t220392, uint32_t(1)); }); })}; invoke(t220387, NM(276), SITE(138289), t220388, uint32_t(2)); }); });
}
} }
(void)({ const Value t220393 = c2_92044; invoke(t220393, NM(291), SITE(138290), nullptr, uint32_t(0)); });
Value top3_92048 = Value(array()); Value low9_92049 = Value(array());
{ double e_92057 = 0.0;
for (; (e_92057 <= n3_92047); (e_92057 = (e_92057 + 1.0))) {
{
double u_92058 = (((e_92057 / n3_92047) * 2.0) - 1.0);
(void)({ const Value t220395 = top3_92048; ({ const Value t220396[] = {listed({Value((u_92058 * 14.4)), Value((f15351(Value(u_92058)) + 0.5))})}; invoke(t220395, NM(2), SITE(138291), t220396, uint32_t(1)); }); });
(void)({ const Value t220397 = low9_92049; ({ const Value t220398[] = {listed({Value((u_92058 * 14.4)), Value((f15351(Value(u_92058)) - 0.06))})}; invoke(t220397, NM(1181), SITE(138292), t220398, uint32_t(1)); }); });
}
} }
{ double e_92059 = 0.0;
for (; (e_92059 < n3_92047); (e_92059 = (e_92059 + 1.0))) {
{
double u_92060 = ((((e_92059 + 0.5) / n3_92047) * 2.0) - 1.0);
(void)({ const Value t220400[] = {K2_92037, P15_92041, Value(((u_92060 * 14.4) - 1.0)), Value(((u_92060 * 14.4) + 1.0)), Value((f15351(Value(u_92060)) + 0.4)), Value(0.5), ({ double t220402 = e_92059; add(Value(t220402), ({ const Value t220401 = get(i_92038, NM(492), SITE(138293)); truthy(t220401) ? t220401 : Value(1.0); })); }), mat5_92042, Value(4.0)}; call(G.leaves2_3808, undefined, t220400, uint32_t(9)); });
}
} }
(void)({ const Value t220403 = P15_92041; ({ const Value t220404[] = {({ Arr* t220405 = array(2); spread(t220405, top3_92048); spread(t220405, low9_92049); Value{t220405}; }), ({ const Value t220406[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_92042, undefined, t220406, uint32_t(1)); })}; invoke(t220403, NM(562), SITE(138294), t220404, uint32_t(2)); }); });
(void)({ const Value t220407[] = {K2_92037, B14_92039, H7_92046, Value(14.0), G.WARM22_3794}; call(G.lampsUnder_3812, undefined, t220407, uint32_t(5)); });
return undefined;
}
// shop 120285
Value w15354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92069 = c[0]; Value i_92070 = c[1]; Value B14_92071 = c[2]; Value T6_92072 = c[3]; 
(void)({ const double t220427 = 1.0; set(get(K2_92069, NM(186), SITE(138307)), NM(290), Value(t220427), SITE(138308)); t220427; });
Value P15_92073 = ({ const Value t220428[] = {K2_92069, ({ const Value t220429 = B14_92071; ({ const Value t220430[] = {Value(0.0)}; invoke(t220429, NM(477), SITE(138309), t220430, uint32_t(1)); }); }), ({ const Value t220431 = B14_92071; ({ const Value t220432[] = {Value(0.0)}; invoke(t220431, NM(560), SITE(138310), t220432, uint32_t(1)); }); }), get(B14_92071, NM(302), SITE(138311)), get(T6_92072, NM(190), SITE(138312))}; call(G.pen5_3174, undefined, t220428, uint32_t(5)); }); Value mat5_92074 = Value(function(w15355, "mat5", 1, {K2_92069, T6_92072}, 2));
(void)({ const Value t220433 = Value(function(w15356, "", 1, {T6_92072}, 2)); set(mat5_92074, NM(1750), t220433, SITE(138313)); t220433; });
(void)({ const Value t220434 = G.SHOP2_3810; const Value t220435 = element(t220434, ({ const Value t220436[] = {i_92070}; call(G.kindOf7_3803, undefined, t220436, uint32_t(1)); })); ({ const Value t220437[] = {K2_92069, i_92070, B14_92071, T6_92072, P15_92073, mat5_92074}; call(t220435, t220434, t220437, uint32_t(6)); }); });
return undefined;
}
// season3 122122
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_93002 = c[0]; Value d_93003 = c[1]; 
double k_93004 = Jround((num(d_93003) * 2.0));
if ((!equal(get(G.season3_3944, NM(152), SITE(139356)), Value(k_93004)) || !equal(get(G.season3_3944, NM(117), SITE(139357)), leaf4_93002))) {
{
(void)({ const double t222327 = k_93004; set(G.season3_3944, NM(152), Value(t222327), SITE(139358)); t222327; });
(void)({ const Value t222328 = leaf4_93002; set(G.season3_3944, NM(117), t222328, SITE(139359)); t222328; });
Value l2_93006 = ({ Value t222331 = G.season3_3944; ({ const Value t222330 = ({ Obj* t222329 = object(1); copyInto(t222329, leaf4_93002); Value{t222329}; }); set(t222331, NM(296), t222330, SITE(139360)); t222330; }); }); Value spring2_93008 = ({ const Value t222332[] = {d_93003, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3896, undefined, t222332, uint32_t(5)); });
for (Walk t222333(listed({TX(2477), TX(2444), TX(2431), TX(2538), TX(2388), TX(1820)})); t222333.next();) { Value n3_93012 = t222333.now();
(void)({ Value t222334 = listed({Value(152.0), Value(173.0), Value(108.0)}); f15535(n3_93012, t222334, Value((0.5 * num(spring2_93008))), l2_93006); });
}
(void)({ Value t222336 = listed({Value(155.0), Value(159.0), Value(98.0)}); f15535(TX(2576), t222336, Value((0.4 * num(({ const Value t222335[] = {d_93003, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3896, undefined, t222335, uint32_t(5)); })))), l2_93006); });
(void)({ Value t222338 = listed({Value(150.0), Value(159.0), Value(98.0)}); f15535(TX(2445), t222338, Value((0.45 * num(({ const Value t222337[] = {d_93003, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3896, undefined, t222337, uint32_t(5)); })))), l2_93006); });
(void)({ Value t222340 = listed({Value(186.0), Value(96.0), Value(60.0)}); f15535(TX(1820), t222340, Value((0.8 * num(({ const Value t222339[] = {d_93003, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3896, undefined, t222339, uint32_t(5)); })))), l2_93006); });
(void)({ Value t222343 = listed({Value(252.0), Value(208.0), Value(219.0)}); f15535(TX(1820), t222343, ({ const Value t222341 = G.WHEN_3897; ({ const Value t222342[] = {d_93003}; invoke(t222341, NM(3350), SITE(139361), t222342, uint32_t(1)); }); }), l2_93006); });
(void)({ Value t222346 = listed({Value(204.0), Value(62.0), Value(38.0)}); f15535(TX(2477), t222346, Value((0.94 * num(({ const Value t222344 = G.WHEN_3897; ({ const Value t222345[] = {d_93003}; invoke(t222344, NM(3351), SITE(139362), t222345, uint32_t(1)); }); })))), l2_93006); });
(void)({ Value t222349 = listed({Value(186.0), Value(112.0), Value(56.0)}); f15535(TX(2444), t222349, ({ const Value t222347 = G.WHEN_3897; ({ const Value t222348[] = {d_93003}; invoke(t222347, NM(53), SITE(139363), t222348, uint32_t(1)); }); }), l2_93006); });
(void)({ Value t222352 = listed({Value(180.0), Value(122.0), Value(58.0)}); f15535(TX(2388), t222352, Value((0.9 * num(({ const Value t222350 = G.WHEN_3897; ({ const Value t222351[] = {d_93003}; invoke(t222350, NM(53), SITE(139364), t222351, uint32_t(1)); }); })))), l2_93006); });
(void)({ Value t222355 = listed({Value(230.0), Value(186.0), Value(52.0)}); f15535(TX(2431), t222355, ({ const Value t222353 = G.WHEN_3897; ({ const Value t222354[] = {d_93003}; invoke(t222353, NM(3352), SITE(139365), t222354, uint32_t(1)); }); }), l2_93006); });
(void)({ Value t222357 = listed({Value(196.0), Value(104.0), Value(50.0)}); f15535(TX(2538), t222357, Value((0.8 * num(({ const Value t222356[] = {d_93003, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3896, undefined, t222356, uint32_t(5)); })))), l2_93006); });
(void)({ Value t222360 = listed({Value(212.0), Value(196.0), Value(154.0)}); f15535(TX(13660), t222360, ({ const Value t222358 = G.WHEN_3897; ({ const Value t222359[] = {d_93003}; invoke(t222358, NM(3353), SITE(139366), t222359, uint32_t(1)); }); }), l2_93006); });
(void)({ Value t222363 = listed({Value(176.0), Value(158.0), Value(112.0)}); f15535(TX(13660), t222363, ({ const Value t222361 = G.WHEN_3897; ({ const Value t222362[] = {d_93003}; invoke(t222361, NM(294), SITE(139367), t222362, uint32_t(1)); }); }), l2_93006); });
(void)({ Value t222365 = listed({Value(144.0), Value(168.0), Value(102.0)}); f15535(TX(29), t222365, Value((0.8 * num(({ const Value t222364[] = {d_93003, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3896, undefined, t222364, uint32_t(5)); })))), l2_93006); });
(void)({ Value t222368 = listed({Value(206.0), Value(44.0), Value(40.0)}); f15535(TX(13661), t222368, ({ const Value t222366 = G.WHEN_3897; ({ const Value t222367[] = {d_93003}; invoke(t222366, NM(3354), SITE(139368), t222367, uint32_t(1)); }); }), l2_93006); });
(void)({ Value t222371 = listed({Value(112.0), Value(128.0), Value(190.0)}); f15535(TX(13662), t222371, Value((0.8 * num(({ const Value t222369 = G.WHEN_3897; ({ const Value t222370[] = {d_93003}; invoke(t222369, NM(3355), SITE(139369), t222370, uint32_t(1)); }); })))), l2_93006); });
for (Keys t222372(G.HELD_3937); t222372.next();) { Value n3_93013 = t222372.now();
{
bool off3_93014 = (equal(n3_93013, TX(1820)) ? (less(d_93003, Value(80.0), 0) || less(d_93003, Value(344.0), 1)) : (equal(n3_93013, TX(2477)) ? (less(d_93003, Value(90.0), 0) || less(d_93003, Value(353.0), 1)) : (equal(n3_93013, TX(2431)) ? (less(d_93003, Value(96.0), 0) || less(d_93003, Value(346.0), 1)) : (less(d_93003, Value(94.0), 0) || less(d_93003, Value(341.0), 1)))));
if (off3_93014) {
(void)({ const Value t222373 = G.BARE2_3943; put(l2_93006, n3_93013, t222373); t222373; });
}
}
}
}
}
Value l_93005 = get(G.season3_3944, NM(296), SITE(139370));
if (truthy(G.POOL3_3938)) {
for (Keys t222374(G.HELD_3937); t222374.next();) { Value n3_93015 = t222374.now();
(void)({ Value t222378 = G.POOL3_3938; ({ const Value t222377 = ({ Value t222376 = element(G.HELD_3937, n3_93015); element(t222376, (({ Value t222375 = element(l_93005, n3_93015); equal(t222375, G.BARE2_3943); }) ? 1.0 : 0.0)); }); put(t222378, n3_93015, t222377); t222377; }); });
}
}
return l_93005;
}
// function 123320
Value w15584(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93262 = c.fn->held_()[0]; const Value P15_93263 = c.fn->held_()[1]; const Value G22_93266 = c.fn->held_()[2]; const double n3_93268 = num(c.fn->held_()[3]); const Value X_93267 = c.fn->held_()[4]; const Value r4_93264 = c.fn->held_()[5];   
return ({ const Value t222768[] = {K2_93262, P15_93263, Value((num(G22_93266) * 0.48)), Value((num(G22_93266) * 0.52)), Value((n3_93268 + 2.0)), X_93267, made(SHAPE(2207), {Value((7.0 + double(i32((num(({ const Value t222769[] = {Value(4.0)}; call(r4_93264, undefined, t222769, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3982, undefined, t222768, uint32_t(7)); });
}
// fishmarket 125426
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93933 = c[0]; Value i_93934 = c[1]; Value T6_93935 = c[2]; 
Value P15_93936 = ({ const Value t224463[] = {K2_93933, T6_93935}; call(G.at10_4012, undefined, t224463, uint32_t(2)); }); Value f3_93937 = ({ const Value t224464[] = {K2_93933}; call(G.near6_3171, undefined, t224464, uint32_t(1)); }); Value s2_93938 = get(i_93934, NM(492), SITE(140453)); Value t_93939 = ({ const Value t224465[] = {K2_93933}; call(G.hourOf_3893, undefined, t224465, uint32_t(1)); });
(void)({ const Value t224466 = P15_93936; ({ const Value t224467[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t224468[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_93937, undefined, t224468, uint32_t(1)); })}; invoke(t224466, NM(476), SITE(140454), t224467, uint32_t(5)); }); });
(void)({ const Value t224469 = P15_93936; ({ const Value t224470[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t224471 = K2_93933; ({ const Value t224472[] = {({ const Value t224473 = K2_93933; ({ const Value t224474[] = {({ const Value t224475 = get(K2_93933, NM(207), SITE(140455)); ({ const Value t224476[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t224475, NM(193), SITE(140456), t224476, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t224477[] = {K2_93933}; call(G.eve3_3904, undefined, t224477, uint32_t(1)); }))))}; invoke(t224473, NM(556), SITE(140457), t224474, uint32_t(3)); }); })}; invoke(t224471, NM(555), SITE(140458), t224472, uint32_t(1)); }); })}; invoke(t224469, NM(476), SITE(140459), t224470, uint32_t(5)); }); });
(void)({ const Value t224478 = P15_93936; ({ const Value t224479[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t224480[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_93937, undefined, t224480, uint32_t(1)); })}; invoke(t224478, NM(562), SITE(140460), t224479, uint32_t(2)); }); });
(void)({ const Value t224481 = P15_93936; ({ const Value t224482[] = {TX(13709), Value(0.0), Value(4.25), Value(1.05), ({ const Value t224483[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_93937, undefined, t224483, uint32_t(1)); })}; invoke(t224481, NM(39), SITE(140461), t224482, uint32_t(5)); }); });
{ double e_93940 = 0.0;
for (; (e_93940 < 14.0); (e_93940 = (e_93940 + 1.0))) {
{
double a2_93941 = ((-13.0) + (e_93940 * 1.9));
(void)({ const Value t224485 = P15_93936; ({ const Value t224486[] = {Value(a2_93941), Value(0.0), Value(1.5), Value(0.5), ({ const Value t224487[] = {({ Value t224488 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t224488, double(i32(e_93940) & i32(1.0))); })}; call(f3_93937, undefined, t224487, uint32_t(1)); })}; invoke(t224485, NM(476), SITE(140462), t224486, uint32_t(5)); }); });
(void)({ const Value t224489 = P15_93936; ({ const Value t224490[] = {listed({listed({listed({Value((a2_93941 + 0.2)), Value(0.55)}), listed({Value((a2_93941 + 1.2)), Value(0.6)})})}), ({ const Value t224491[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_93937, undefined, t224491, uint32_t(1)); }), Value(1.6)}; invoke(t224489, NM(210), SITE(140463), t224490, uint32_t(3)); }); });
}
} }
if ((less(t_93939, Value(3.0), 1) && less(t_93939, Value(13.0), 0))) {
(void)({ const Value t224492[] = {K2_93933, get(i_93934, NM(103), SITE(140464)), Value((num(get(i_93934, NM(493), SITE(140465))) - 0.6)), Value(5.0), s2_93938, Value(22.0), made(SHAPE(2219), {Value(1.0), TX(13710), TX(13143)})}; call(G.crowd3_4014, undefined, t224492, uint32_t(7)); });
}
(void)({ const Value t224493[] = {K2_93933, add(get(i_93934, NM(103), SITE(140466)), Value(19.0)), Value((num(get(i_93934, NM(493), SITE(140467))) - 2.0)), TX(2528), Value((-1.0)), s2_93938}; call(G.park3_4015, undefined, t224493, uint32_t(6)); });
{ double e_93942 = 0.0;
for (; (e_93942 < 4.0); (e_93942 = (e_93942 + 1.0))) {
(void)G.goes_4016;
} }
(void)({ const Value t224495[] = {K2_93933, P15_93936, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(13711), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(612), {Value(0.8)})}; call(G.plate5_3910, undefined, t224495, uint32_t(9)); });
return undefined;
}
// fire3 125770
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94183 = c[0]; Value P15_94184 = c[1]; Value a2_94185 = c[2]; Value s2_94186 = c[3]; 
Value n3_94187 = ({ const Value t225219[] = {Value(double(i32(num(s2_94186)) & i32(63.0))), Value(5.0), Value((num(get(K2_94183, NM(502), SITE(140817))) * 4.0))}; call(G.noise_269, undefined, t225219, uint32_t(3)); });
Value n22_94188 = ({ const Value t225220[] = {Value(double(i32(num(s2_94186)) & i32(63.0))), Value(9.0), Value((num(get(K2_94183, NM(502), SITE(140818))) * 5.0))}; call(G.noise_269, undefined, t225220, uint32_t(3)); }); double t_94189 = (0.06 * num(({ const Value t225221[] = {Value(double(i32(num(s2_94186)) & i32(63.0))), Value(2.0), Value((num(get(K2_94183, NM(502), SITE(140819))) * 3.0))}; call(G.noise_269, undefined, t225221, uint32_t(3)); })));
(void)({ const Value t225222 = P15_94184; ({ const Value t225223[] = {listed({listed({Value((num(a2_94185) - 0.3)), Value(0.1)}), listed({Value((num(a2_94185) - 0.44)), Value(0.34), Value((num(a2_94185) - 0.2)), Value((0.56 + (0.12 * num(n22_94188))))}), listed({Value((num(a2_94185) - 0.2)), Value(0.4), Value((num(a2_94185) - 0.08)), Value(0.44)}), listed({Value((num(a2_94185) - 0.08)), Value(0.7), add(add(a2_94185, Value(0.04)), Value(t_94189)), Value((0.9 + (0.2 * num(n3_94187))))}), listed({add(a2_94185, Value(0.06)), Value(0.6), add(a2_94185, Value(0.16)), Value(0.46)}), listed({add(a2_94185, Value(0.24)), Value(0.5), add(a2_94185, Value(0.24)), Value((0.66 - (0.1 * num(n22_94188))))}), listed({add(a2_94185, Value(0.44)), Value(0.4), add(a2_94185, Value(0.3)), Value(0.1)})}), ({ const Value t225224 = K2_94183; ({ const Value t225225[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t225224, NM(555), SITE(140820), t225225, uint32_t(2)); }); }), Value(false)}; invoke(t225222, NM(747), SITE(140821), t225223, uint32_t(3)); }); });
(void)({ const Value t225226 = P15_94184; ({ const Value t225227[] = {listed({listed({Value((num(a2_94185) - 0.16)), Value(0.1)}), listed({Value((num(a2_94185) - 0.22)), Value(0.3), Value((num(a2_94185) - 0.02)), Value((0.5 + (0.1 * num(n3_94187))))}), listed({add(a2_94185, Value(0.2)), Value(0.32), add(a2_94185, Value(0.16)), Value(0.1)})}), ({ const Value t225228 = K2_94183; ({ const Value t225229[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t225228, NM(555), SITE(140822), t225229, uint32_t(2)); }); }), Value(false)}; invoke(t225226, NM(747), SITE(140823), t225227, uint32_t(3)); }); });
(void)({ const Value t225230 = P15_94184; ({ const Value t225231[] = {listed({listed({listed({Value((num(a2_94185) - 0.5)), Value(0.05)}), listed({add(a2_94185, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_94185) - 0.5)), Value(0.16)}), listed({add(a2_94185, Value(0.5)), Value(0.05)})})}), ({ const Value t225233 = ({ const Value t225232[] = {K2_94183}; call(G.near6_3171, undefined, t225232, uint32_t(1)); }); ({ const Value t225234[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t225233, undefined, t225234, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_94184, NM(302), SITE(140824))))))}; invoke(t225230, NM(210), SITE(140825), t225231, uint32_t(3)); }); });
(void)({ const Value t225235[] = {K2_94183, ({ const Value t225236 = P15_94184; ({ const Value t225237[] = {a2_94185}; invoke(t225236, NM(477), SITE(140826), t225237, uint32_t(1)); }); }), ({ const Value t225238 = P15_94184; ({ const Value t225239[] = {Value(0.5)}; invoke(t225238, NM(560), SITE(140827), t225239, uint32_t(1)); }); }), Value(({ double t225240 = (3.0 + (0.5 * num(n3_94187))); (t225240 * num(get(P15_94184, NM(302), SITE(140828)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t225241[] = {K2_94183}; call(G.eve3_3904, undefined, t225241, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t225235, uint32_t(6)); });
return undefined;
}
// mikoshi 126415
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94541 = c[0]; Value q2_94542 = c[1]; Value T6_94543 = c[2]; 
double dir_94544 = (less(({ const Value t226159 = T6_94543; ({ const Value t226160[] = {Value(1.0)}; invoke(t226159, NM(61), SITE(141347), t226160, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226164 = listOf(({ const Value t226161[] = {get(K2_94541, NM(502), SITE(141348)), Value(0.55), Value(60.0), Value((num(({ const Value t226162 = T6_94543; ({ const Value t226163[] = {Value(2.0)}; invoke(t226162, NM(61), SITE(141349), t226163, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3955, undefined, t226161, uint32_t(5)); })); Value u_94545 = element(t226164, 0.0); Value a2_94546 = element(t226164, 1.0); Value g_94547 = get(get(K2_94541, NM(186), SITE(141350)), NM(30), SITE(141351)); double bob_94548 = (0.07 * std::sin((num(get(K2_94541, NM(502), SITE(141352))) * 6.2))); Value X_94549 = ({ Value t226165 = get(q2_94542, NM(103), SITE(141353)); add(t226165, Value((dir_94544 * num(u_94545)))); }); Value x_94550 = ({ const Value t226166 = K2_94541; ({ const Value t226167[] = {X_94549, get(q2_94542, NM(493), SITE(141354))}; invoke(t226166, NM(592), SITE(141355), t226167, uint32_t(2)); }); }); Value y_94551 = ({ const Value t226168 = K2_94541; ({ const Value t226169[] = {({ const Value t226170 = get(K2_94541, NM(500), SITE(141356)); ({ const Value t226171[] = {X_94549}; invoke(t226170, NM(42), SITE(141357), t226171, uint32_t(1)); }); }), get(q2_94542, NM(493), SITE(141358))}; invoke(t226168, NM(593), SITE(141359), t226169, uint32_t(2)); }); }); Value P15_94552 = ({ const Value t226172[] = {K2_94541, x_94550, Value((num(y_94551) - (bob_94548 * num(get(T6_94543, NM(302), SITE(141360)))))), get(T6_94543, NM(302), SITE(141361)), get(T6_94543, NM(190), SITE(141362)), Value(dir_94544)}; call(G.pen6_3895, undefined, t226172, uint32_t(6)); }); Value f3_94553 = ({ const Value t226173[] = {K2_94541}; call(G.near6_3171, undefined, t226173, uint32_t(1)); }); Value gold2_94554 = ({ const Value t226174[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_94553, undefined, t226174, uint32_t(1)); });
if (less(a2_94546, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t226176 = get(K2_94541, NM(186), SITE(141363)); ({ const double t226175 = (num(g_94547) * num(a2_94546)); set(t226176, NM(30), Value(t226175), SITE(141364)); t226175; }); });
(void)({ const double t226177 = 0.9; set(get(K2_94541, NM(186), SITE(141365)), NM(290), Value(t226177), SITE(141366)); t226177; });
Value coat3_94555 = ({ Value t226179 = listed({listed({TX(13755), TX(798)}), listed({TX(13756), TX(798)}), listed({TX(13757), TX(798)})}); element(t226179, ({ const Value t226178[] = {get(q2_94542, NM(495), SITE(141367)), Value(3.0)}; call(G.mod2_3958, undefined, t226178, uint32_t(2)); })); });
{ double j_94556 = 0.0;
for (; (j_94556 < 12.0); (j_94556 = (j_94556 + 1.0))) {
{
double e_94557 = ((-3.6) + (j_94556 * 0.62));
(void)({ const Value t226181 = K2_94541; ({ const Value t226182[] = {add(X_94549, Value(e_94557)), add(get(q2_94542, NM(493), SITE(141368)), Value(0.5)), ({ Obj* t226183 = object(6); copyInto(t226183, ({ const Value t226184 = K2_94541; ({ const Value t226185[] = {({ Value t226186 = get(q2_94542, NM(495), SITE(141369)); add(t226186, Value(j_94556)); })}; invoke(t226184, NM(631), SITE(141370), t226185, uint32_t(1)); }); })); t226183->put(NM(460), element(coat3_94555, 0.0)); t226183->put(NM(258), element(coat3_94555, 1.0)); t226183->put(NM(370), Value(dir_94544)); t226183->put(NM(496), Value(({ double t226187 = (num(get(K2_94541, NM(502), SITE(141371))) * 3.1); (t226187 + (j_94556 * 0.9)); }))); t226183->put(NM(283), TX(519)); Value{t226183}; })}; invoke(t226181, NM(505), SITE(141372), t226182, uint32_t(3)); }); });
}
} }
(void)({ const Value t226188 = P15_94552; ({ const Value t226189[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t226190[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94553, undefined, t226190, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_94552, NM(302), SITE(141373))))))}; invoke(t226188, NM(210), SITE(141374), t226189, uint32_t(3)); }); });
(void)({ const Value t226191 = P15_94552; ({ const Value t226192[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t226193[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94553, undefined, t226193, uint32_t(1)); })}; invoke(t226191, NM(476), SITE(141375), t226192, uint32_t(5)); }); });
(void)({ const Value t226194 = P15_94552; ({ const Value t226195[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_94554}; invoke(t226194, NM(476), SITE(141376), t226195, uint32_t(5)); }); });
(void)({ const Value t226196 = P15_94552; ({ const Value t226197[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t226198[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94553, undefined, t226198, uint32_t(1)); }), Value(1.2)}; invoke(t226196, NM(210), SITE(141377), t226197, uint32_t(3)); }); });
(void)({ const Value t226199 = P15_94552; ({ const Value t226200[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t226201[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_94553, undefined, t226201, uint32_t(1)); })}; invoke(t226199, NM(747), SITE(141378), t226200, uint32_t(2)); }); });
(void)({ const Value t226202 = P15_94552; ({ const Value t226203[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_94554}; invoke(t226202, NM(747), SITE(141379), t226203, uint32_t(2)); }); });
(void)({ const Value t226204 = P15_94552; ({ const Value t226205[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t226206[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_94553, undefined, t226206, uint32_t(1)); }), Value(1.4)}; invoke(t226204, NM(210), SITE(141380), t226205, uint32_t(3)); }); });
{ double j_94558 = 0.0;
for (; (j_94558 < 12.0); (j_94558 = (j_94558 + 1.0))) {
{
double e_94559 = ((-3.4) + (j_94558 * 0.62));
(void)({ const Value t226208 = K2_94541; ({ const Value t226209[] = {add(X_94549, Value(e_94559)), Value((num(get(q2_94542, NM(493), SITE(141381))) - 0.3)), ({ Obj* t226210 = object(6); copyInto(t226210, ({ const Value t226211 = K2_94541; ({ const Value t226212[] = {({ Value t226213 = add(get(q2_94542, NM(495), SITE(141382)), Value(30.0)); add(t226213, Value(j_94558)); })}; invoke(t226211, NM(631), SITE(141383), t226212, uint32_t(1)); }); })); t226210->put(NM(460), element(coat3_94555, 0.0)); t226210->put(NM(258), element(coat3_94555, 1.0)); t226210->put(NM(370), Value(dir_94544)); t226210->put(NM(496), Value(({ double t226214 = (num(get(K2_94541, NM(502), SITE(141384))) * 3.1); (t226214 + (j_94558 * 1.1)); }))); t226210->put(NM(283), TX(519)); Value{t226210}; })}; invoke(t226208, NM(505), SITE(141385), t226209, uint32_t(3)); }); });
}
} }
(void)({ const Value t226215 = K2_94541; ({ const Value t226216[] = {add(X_94549, Value((dir_94544 * 5.0))), get(q2_94542, NM(493), SITE(141386)), ({ Obj* t226217 = object(6); copyInto(t226217, ({ const Value t226218 = K2_94541; ({ const Value t226219[] = {add(get(q2_94542, NM(495), SITE(141387)), Value(60.0))}; invoke(t226218, NM(631), SITE(141388), t226219, uint32_t(1)); }); })); t226217->put(NM(460), element(coat3_94555, 0.0)); t226217->put(NM(258), element(coat3_94555, 1.0)); t226217->put(NM(370), Value((-dir_94544))); t226217->put(NM(361), TX(1413)); t226217->put(NM(502), Value((num(get(K2_94541, NM(502), SITE(141389))) * 0.7))); Value{t226217}; })}; invoke(t226215, NM(505), SITE(141390), t226216, uint32_t(3)); }); });
for (Walk t226220(listed({Value((-3.9)), Value(3.9)})); t226220.next();) { Value a3_94560 = t226220.now();
{
(void)({ const Value t226221 = P15_94552; ({ const Value t226222[] = {listed({listed({listed({a3_94560, Value(1.5)}), listed({a3_94560, Value(2.7)})})}), ({ const Value t226223[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94553, undefined, t226223, uint32_t(1)); }), Value(1.2)}; invoke(t226221, NM(210), SITE(141391), t226222, uint32_t(3)); }); });
(void)({ const Value t226224[] = {K2_94541, P15_94552, a3_94560, Value(2.0), Value(0.42), Value(0.66), TX(2433)}; call(G.chochin_3917, undefined, t226224, uint32_t(7)); });
}
}
if (less(({ const Value t226225[] = {K2_94541}; call(G.eve3_3904, undefined, t226225, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t226226[] = {K2_94541, ({ const Value t226227 = P15_94552; ({ const Value t226228[] = {Value(0.0)}; invoke(t226227, NM(477), SITE(141392), t226228, uint32_t(1)); }); }), ({ const Value t226229 = P15_94552; ({ const Value t226230[] = {Value(1.9)}; invoke(t226229, NM(560), SITE(141393), t226230, uint32_t(1)); }); }), Value((6.0 * num(get(P15_94552, NM(302), SITE(141394))))), G.WARM25_3885, Value((0.7 * num(({ const Value t226231[] = {K2_94541}; call(G.eve3_3904, undefined, t226231, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226226, uint32_t(6)); });
}
(void)({ const Value t226232[] = {K2_94541, P15_94552, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2433)}; call(G.chochin_3917, undefined, t226232, uint32_t(7)); });
(void)({ const Value t226233 = P15_94552; ({ const Value t226234[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t226235[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94553, undefined, t226235, uint32_t(1)); }), Value(1.2)}; invoke(t226233, NM(210), SITE(141395), t226234, uint32_t(3)); }); });
(void)({ const Value t226236 = g_94547; set(get(K2_94541, NM(186), SITE(141396)), NM(30), t226236, SITE(141397)); t226236; });
return undefined;
}
// koi 126615
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94694 = c[0]; Value q2_94695 = c[1]; Value T6_94696 = c[2]; 
(void)({ Value t226653 = ({ const Value t226651[] = {K2_94694, T6_94696}; call(G.at11_4051, undefined, t226651, uint32_t(2)); }); f3988(K2_94694, t226653, 0.0, 8.0, ({ const Value t226652[] = {get(q2_94695, NM(495), SITE(141632)), Value(90.0)}; call(G.mod2_3958, undefined, t226652, uint32_t(2)); })); });
return undefined;
}
// deers 126909
Value w15829(const Call& c) { (void)c;     Value K2_94905 = c[0]; Value q2_94906 = c[1]; Value T6_94907 = c[2]; 
double n3_94908 = (2.0 + double(i32((num(({ const Value t227287 = T6_94907; ({ const Value t227288[] = {Value(1.0)}; invoke(t227287, NM(61), SITE(142010), t227288, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94909 = 0.0;
for (; (j_94909 < n3_94908); (j_94909 = (j_94909 + 1.0))) {
(void)({ const Value t227290 = K2_94905; ({ const Value t227291[] = {TX(13802), ({ Value t227295 = ({ Value t227292 = get(q2_94906, NM(103), SITE(142011)); add(t227292, Value(((j_94909 - (n3_94908 / 2.0)) * 2.0))); }); add(t227295, ({ const Value t227293 = T6_94907; ({ const Value t227294[] = {Value((3.0 + j_94909))}; invoke(t227293, NM(61), SITE(142012), t227294, uint32_t(1)); }); })); }), Value(({ Value t227296 = get(q2_94906, NM(493), SITE(142013)); (num(t227296) - (0.6 * double(i32(j_94909) & i32(1.0)))); })), made(SHAPE(2229), {Value((less(({ const Value t227297 = T6_94907; ({ const Value t227298[] = {Value((8.0 + j_94909))}; invoke(t227297, NM(61), SITE(142014), t227298, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t227299 = (num(get(K2_94905, NM(502), SITE(142015))) * 0.23); (t227299 + (j_94909 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(13803), TX(13804), Value(((j_94909 == (n3_94908 - 1.0)) ? 0.7 : 1.0)), Value(({ double t227300 = (num(get(K2_94905, NM(502), SITE(142016))) * 3.0); (t227300 + j_94909); }))})}; invoke(t227290, NM(1152), SITE(142017), t227291, uint32_t(4)); }); });
} }
return undefined;
}
// function 127004
Value w15844(const Call& c) { (void)c;     Value __94993 = c[0]; Value e_94994 = c[1]; 
return listed({add(Value((-6.0)), e_94994), Value((3.3 - (0.5 * std::sin(((num(e_94994) / 12.0) * M_PI)))))});
}
// knot 128471
Value w15952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95435 = c[0]; 
Value q2_95436 = ({ const Value t228463 = get(self, NM(800), SITE(142642)); ({ const Value t228464[] = {i_95435}; invoke(t228463, NM(75), SITE(142643), t228464, uint32_t(1)); }); });
if (!truthy(q2_95436)) {
{
Value p_95437 = ({ const Value t228465 = self; ({ const Value t228466[] = {Value((num(i_95435) * G.KNOT_4134)), G.P11_4144}; invoke(t228465, NM(81), SITE(142644), t228466, uint32_t(2)); }); });
if (less(get(get(self, NM(800), SITE(142645)), NM(111), SITE(142646)), Value(2000.0), 1)) {
(void)({ const Value t228467 = get(self, NM(800), SITE(142647)); invoke(t228467, NM(530), SITE(142648), nullptr, uint32_t(0)); });
}
(void)({ const Value t228468 = get(self, NM(800), SITE(142649)); ({ const Value t228469[] = {i_95435, (q2_95436 = listed({get(p_95437, NM(7), SITE(142650)), get(p_95437, NM(493), SITE(142651))}))}; invoke(t228468, NM(76), SITE(142652), t228469, uint32_t(2)); }); });
}
}
return q2_95436;
}
// swept 130867
Value w16108(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96186 = c[0]; Value sc_96187 = c[1]; Value L5_96188 = c[2]; Value i_96189 = c[3]; 
const Value t229535 = T6_96186; needObject(t229535); Value a2_96190 = get(t229535, NM(60), SITE(143412)); Value box11_96191 = get(t229535, NM(476), SITE(143413)); Value m3_96192 = get(i_96189, NM(103), SITE(143414)); Value S44_96193 = G.SWEPT_1304; Value X_96194 = get(S44_96193, NM(1818), SITE(143415)); Value cream_96195 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_96196 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_96211 = 0.0;
for (; ({ double t229537 = n3_96211; (t229537 < (num(lengthOf(X_96194, SITE(143416))) - 1.0)); }); (n3_96211 = (n3_96211 + 1.0))) {
{
Value x_96212 = element(X_96194, n3_96211); Value z_96213 = element(X_96194, (n3_96211 + 1.0)); Value p_96214 = ({ const Value t229538 = S44_96193; ({ const Value t229539[] = {x_96212}; invoke(t229538, NM(450), SITE(143417), t229539, uint32_t(1)); }); }); Value q2_96215 = ({ const Value t229540 = S44_96193; ({ const Value t229541[] = {z_96213}; invoke(t229540, NM(450), SITE(143418), t229541, uint32_t(1)); }); }); Value r4_96216 = ({ const Value t229542 = S44_96193; ({ const Value t229543[] = {x_96212}; invoke(t229542, NM(57), SITE(143419), t229543, uint32_t(1)); }); }); Value t_96217 = ({ const Value t229544 = S44_96193; ({ const Value t229545[] = {z_96213}; invoke(t229544, NM(57), SITE(143420), t229545, uint32_t(1)); }); });
(void)({ const Value t229546 = L5_96188; ({ const Value t229547[] = {f16109(x_96212, p_96214, get(S44_96193, NM(68), SITE(143421)), a2_96190, m3_96192, S44_96193), f16109(x_96212, r4_96216, get(S44_96193, NM(68), SITE(143422)), a2_96190, m3_96192, S44_96193), f16109(z_96213, t_96217, get(S44_96193, NM(68), SITE(143423)), a2_96190, m3_96192, S44_96193), f16109(z_96213, q2_96215, get(S44_96193, NM(68), SITE(143424)), a2_96190, m3_96192, S44_96193), ({ const Value t229548 = sc_96187; ({ const Value t229549[] = {cream_96195}; invoke(t229548, NM(584), SITE(143425), t229549, uint32_t(1)); }); }), Value(3.0)}; invoke(t229546, NM(1749), SITE(143426), t229547, uint32_t(6)); }); });
(void)({ const Value t229550[] = {T6_96186, L5_96188, m3_96192, listed({listed({z_96213, q2_96215}), listed({z_96213, t_96217}), listed({x_96212, r4_96216}), listed({x_96212, p_96214})}), Value(function(w16110, "", 2, {S44_96193}, 2)), ({ const Value t229551[] = {cream_96195, Value(0.8)}; call(G.dim6_4271, undefined, t229551, uint32_t(2)); }), listed({get(S44_96193, NM(278), SITE(143427)), get(S44_96193, NM(101), SITE(143428)), Value(5.4), Value(19.4)})}; call(G.soffit_4276, undefined, t229550, uint32_t(7)); });
(void)({ const Value t229552 = L5_96188; ({ const Value t229553[] = {f16109(z_96213, q2_96215, undefined, a2_96190, m3_96192, S44_96193), f16109(x_96212, p_96214, undefined, a2_96190, m3_96192, S44_96193), f16109(x_96212, p_96214, get(S44_96193, NM(68), SITE(143429)), a2_96190, m3_96192, S44_96193), f16109(z_96213, q2_96215, get(S44_96193, NM(68), SITE(143430)), a2_96190, m3_96192, S44_96193), ({ const Value t229554[] = {red_96196, Value(0.82)}; call(G.dim6_4271, undefined, t229554, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229552, NM(1749), SITE(143431), t229553, uint32_t(6)); }); });
(void)({ const Value t229555 = L5_96188; ({ const Value t229556[] = {f16109(x_96212, r4_96216, undefined, a2_96190, m3_96192, S44_96193), f16109(z_96213, t_96217, undefined, a2_96190, m3_96192, S44_96193), f16109(z_96213, t_96217, get(S44_96193, NM(68), SITE(143432)), a2_96190, m3_96192, S44_96193), f16109(x_96212, r4_96216, get(S44_96193, NM(68), SITE(143433)), a2_96190, m3_96192, S44_96193), ({ const Value t229557[] = {red_96196, Value((less(x_96212, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim6_4271, undefined, t229557, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229555, NM(1749), SITE(143434), t229556, uint32_t(6)); }); });
}
} }
(void)({ const Value t229558 = L5_96188; ({ const Value t229559[] = {({ Value t229562 = get(S44_96193, NM(101), SITE(143435)); f16109(t229562, ({ const Value t229560 = S44_96193; ({ const Value t229561[] = {get(S44_96193, NM(101), SITE(143436))}; invoke(t229560, NM(450), SITE(143437), t229561, uint32_t(1)); }); }), undefined, a2_96190, m3_96192, S44_96193); }), ({ Value t229565 = get(S44_96193, NM(101), SITE(143438)); f16109(t229565, ({ const Value t229563 = S44_96193; ({ const Value t229564[] = {get(S44_96193, NM(101), SITE(143439))}; invoke(t229563, NM(57), SITE(143440), t229564, uint32_t(1)); }); }), undefined, a2_96190, m3_96192, S44_96193); }), ({ Value t229568 = get(S44_96193, NM(101), SITE(143441)); Value t229569 = ({ const Value t229566 = S44_96193; ({ const Value t229567[] = {get(S44_96193, NM(101), SITE(143442))}; invoke(t229566, NM(57), SITE(143443), t229567, uint32_t(1)); }); }); f16109(t229568, t229569, get(S44_96193, NM(68), SITE(143444)), a2_96190, m3_96192, S44_96193); }), ({ Value t229572 = get(S44_96193, NM(101), SITE(143445)); Value t229573 = ({ const Value t229570 = S44_96193; ({ const Value t229571[] = {get(S44_96193, NM(101), SITE(143446))}; invoke(t229570, NM(450), SITE(143447), t229571, uint32_t(1)); }); }); f16109(t229572, t229573, get(S44_96193, NM(68), SITE(143448)), a2_96190, m3_96192, S44_96193); }), ({ const Value t229574[] = {red_96196, Value(0.74)}; call(G.dim6_4271, undefined, t229574, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229558, NM(1749), SITE(143449), t229559, uint32_t(6)); }); });
(void)({ const Value t229575 = L5_96188; ({ const Value t229576[] = {({ Value t229579 = get(S44_96193, NM(278), SITE(143450)); f16109(t229579, ({ const Value t229577 = S44_96193; ({ const Value t229578[] = {get(S44_96193, NM(278), SITE(143451))}; invoke(t229577, NM(450), SITE(143452), t229578, uint32_t(1)); }); }), undefined, a2_96190, m3_96192, S44_96193); }), ({ Value t229582 = get(S44_96193, NM(278), SITE(143453)); f16109(t229582, ({ const Value t229580 = S44_96193; ({ const Value t229581[] = {get(S44_96193, NM(278), SITE(143454))}; invoke(t229580, NM(57), SITE(143455), t229581, uint32_t(1)); }); }), undefined, a2_96190, m3_96192, S44_96193); }), ({ Value t229585 = get(S44_96193, NM(278), SITE(143456)); Value t229586 = ({ const Value t229583 = S44_96193; ({ const Value t229584[] = {get(S44_96193, NM(278), SITE(143457))}; invoke(t229583, NM(57), SITE(143458), t229584, uint32_t(1)); }); }); f16109(t229585, t229586, get(S44_96193, NM(68), SITE(143459)), a2_96190, m3_96192, S44_96193); }), ({ Value t229589 = get(S44_96193, NM(278), SITE(143460)); Value t229590 = ({ const Value t229587 = S44_96193; ({ const Value t229588[] = {get(S44_96193, NM(278), SITE(143461))}; invoke(t229587, NM(450), SITE(143462), t229588, uint32_t(1)); }); }); f16109(t229589, t229590, get(S44_96193, NM(68), SITE(143463)), a2_96190, m3_96192, S44_96193); }), ({ const Value t229591[] = {red_96196, Value(0.9)}; call(G.dim6_4271, undefined, t229591, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229575, NM(1749), SITE(143464), t229576, uint32_t(6)); }); });
for (Walk t229592(listed({Value(0.16), Value(0.5), Value(0.84)})); t229592.next();) { Value u_96220 = t229592.now();
{ double n3_96221 = 0.0;
for (; ({ double t229594 = n3_96221; (t229594 < (num(lengthOf(X_96194, SITE(143465))) - 1.0)); }); (n3_96221 = (n3_96221 + 1.0))) {
{
Value x_96222 = element(X_96194, n3_96221); Value z_96223 = element(X_96194, (n3_96221 + 1.0));
(void)({ const Value t229595[] = {L5_96188, listed({f16111(z_96223, (-0.1), S44_96193, a2_96190, m3_96192, u_96220), f16111(z_96223, 0.1, S44_96193, a2_96190, m3_96192, u_96220), f16111(x_96222, 0.1, S44_96193, a2_96190, m3_96192, u_96220), f16111(x_96222, (-0.1), S44_96193, a2_96190, m3_96192, u_96220)})}; call(G.pane8_4283, undefined, t229595, uint32_t(2)); });
}
} }
}
Value A3_96198 = listed({Value((num(m3_96192) - 15.2)), Value((G.P13_4270 - 0.3)), Value(0.15)}); Value B14_96199 = listed({Value((num(m3_96192) - 15.2)), Value((G.P13_4270 + 0.3)), Value(0.15)}); Value C7_96200 = listed({Value((num(m3_96192) - 16.6)), Value((G.P13_4270 - 0.7)), ({ const Value t229596 = S44_96193; ({ const Value t229597[] = {Value((-16.6)), Value((G.P13_4270 - 0.7))}; invoke(t229596, NM(140), SITE(143466), t229597, uint32_t(2)); }); })}); Value D11_96201 = listed({Value((num(m3_96192) - 14.4)), Value((G.P13_4270 + 0.5)), ({ const Value t229598 = S44_96193; ({ const Value t229599[] = {Value((-14.4)), Value((G.P13_4270 + 0.5))}; invoke(t229598, NM(140), SITE(143467), t229599, uint32_t(2)); }); })});
(void)({ const Value t229600[] = {L5_96188, a2_96190, A3_96198, C7_96200, Value(0.1), cream_96195}; call(G.strut_4274, undefined, t229600, uint32_t(6)); });
(void)({ const Value t229601[] = {L5_96188, a2_96190, B14_96199, D11_96201, Value(0.1), cream_96195}; call(G.strut_4274, undefined, t229601, uint32_t(6)); });
{ double n3_96234 = 0.0;
for (; (n3_96234 < 5.0); (n3_96234 = (n3_96234 + 1.0))) {
{
double u_96235 = (n3_96234 / 5.0); double v_96236 = ((n3_96234 + 1.0) / 5.0);
(void)({ const Value t229603[] = {L5_96188, a2_96190, ({ Value t229604 = (truthy(double(i32(n3_96234) & i32(1.0))) ? A3_96198 : B14_96199); f16112(t229604, (truthy(double(i32(n3_96234) & i32(1.0))) ? C7_96200 : D11_96201), u_96235); }), ({ Value t229605 = (truthy(double(i32(n3_96234) & i32(1.0))) ? B14_96199 : A3_96198); f16112(t229605, (truthy(double(i32(n3_96234) & i32(1.0))) ? D11_96201 : C7_96200), v_96236); }), Value(0.035), ({ const Value t229606[] = {cream_96195, Value(0.86)}; call(G.dim6_4271, undefined, t229606, uint32_t(2)); })}; call(G.strut_4274, undefined, t229603, uint32_t(6)); });
}
} }
for (Walk t229607(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t229607.next();) { Value x_96237 = t229607.now();
(void)({ const Value t229608[] = {Value((num(add(m3_96192, x_96237)) - 0.09)), add(add(m3_96192, x_96237), Value(0.09)), Value((G.P13_4270 - 0.09)), Value((G.P13_4270 + 0.09)), Value(0.15), ({ const Value t229609 = S44_96193; ({ const Value t229610[] = {x_96237, Value(G.P13_4270)}; invoke(t229609, NM(140), SITE(143468), t229610, uint32_t(2)); }); }), cream_96195}; call(box11_96191, undefined, t229608, uint32_t(7)); });
}
double s2_96203 = (num(m3_96192) - 31.0); double o_96204 = 27.6; Value g_96205 = ({ const Value t229611 = T6_96186; ({ const Value t229612[] = {Value(s2_96203), Value(o_96204)}; invoke(t229611, NM(145), SITE(143469), t229612, uint32_t(2)); }); });
for (Walk t229613(listed({Value((-0.9)), Value(0.9)})); t229613.next();) { Value x_96244 = t229613.now();
(void)({ const Value t229614[] = {Value(s2_96203), Value((s2_96203 + 0.18)), Value((num(add(Value(o_96204), x_96244)) - 0.09)), add(add(Value(o_96204), x_96244), Value(0.09)), Value((num(g_96205) - 0.3)), add(g_96205, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_96191, undefined, t229614, uint32_t(7)); });
}
(void)f16114((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_96188, a2_96190, s2_96203, o_96204, g_96205);
(void)f16114((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_96188, a2_96190, s2_96203, o_96204, g_96205);

(void)f16115((-0.05), 1.0, a2_96190, s2_96203, o_96204, g_96205, red_96196, L5_96188);
(void)f16115(0.24, 0.7, a2_96190, s2_96203, o_96204, g_96205, red_96196, L5_96188);
return null;
}
// stone 131085
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value l_96378 = c[0]; Value i_96379 = c[1]; 
(void)({ const Value t229818[] = {l_96378, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t229821 = G.STONE6_4290; element(t229821, (truthy(({ const Value t229819 = G.LOWLAND_1278; ({ const Value t229820[] = {get(i_96379, NM(650), SITE(143552))}; invoke(t229819, NM(84), SITE(143553), t229820, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_4286, undefined, t229818, uint32_t(8)); });
return undefined;
}
// flanks2 131091
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value land2_96380 = c[0]; Value i_96381 = c[1]; Value mid6_96382 = c[2]; Value front7_96383 = c[3]; 
Value l_96384 = Value(array());
(void)({ Value t229823; t229823 = ({ const Value t229824 = G.ENDS2_4289; const Value t229825 = element(t229824, ({ const Value t229826[] = {land2_96380, i_96381}; call(G.kindOf2_1303, undefined, t229826, uint32_t(2)); })); if (t229825.none()) goto L229822; ({ const Value t229827[] = {l_96384, i_96381}; call(t229825, t229824, t229827, uint32_t(2)); }); }); L229822: t229823; });
return (truthy(lengthOf(l_96384, SITE(143555))) ? ({ const Value t229828 = l_96384; ({ const Value t229829[] = {Value(function(w16140, "", 1, {mid6_96382, i_96381, front7_96383}, 2))}; invoke(t229828, NM(16), SITE(143554), t229829, uint32_t(1)); }); }) : null);
}
// dim7 131345
Value w16148(const Call& c) { (void)c;     Value c2_96410 = c[0]; Value k_96411 = c[1]; 
return ({ const Value t229864 = c2_96410; ({ const Value t229865[] = {Value(function(w16149, "", 1, {k_96411}, 2))}; invoke(t229864, NM(16), SITE(143574), t229865, uint32_t(1)); }); });
}
// dim8 131813
Value w16201(const Call& c) { (void)c;     Value c2_96768 = c[0]; Value k_96769 = c[1]; 
return listed({Value((num(element(c2_96768, 0.0)) * num(k_96769))), Value((num(element(c2_96768, 1.0)) * num(k_96769))), Value((num(element(c2_96768, 2.0)) * num(k_96769)))});
}
// side 132669
Value w16226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96837 = c[0]; Value d0_96838 = c[1]; Value d1_96839 = c[2]; Value y02_96840 = c[3]; Value y12_96841 = c[4]; Value c2_96842 = c[5]; Value t230409 = c[6]; if (t230409.undef()) t230409 = y12_96841; Value y2_96843 = t230409; 
(void)({ const Value t230410 = self; ({ const Value t230411[] = {listed({listed({X_96837, y02_96840, d0_96838}), listed({X_96837, y02_96840, d1_96839}), listed({X_96837, y2_96843, d1_96839}), listed({X_96837, y12_96841, d0_96838})}), c2_96842}; invoke(t230410, NM(169), SITE(143956), t230411, uint32_t(2)); }); });
return undefined;
}
// P15 133110
Value f16274(double t_97222, double q2_97223, Value y_97224, Value X_97209, Value d_97210) { 
return listed({add(X_97209, Value((std::cos(t_97222) * q2_97223))), y_97224, add(d_97210, Value((std::sin(t_97222) * q2_97223)))});
}
// bars 133410
Value w16300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97423 = c[0]; Value a2_97424 = c[1]; Value b_97425 = c[2]; Value t231589 = c[3]; if (t231589.undef()) t231589 = Value(0.1); Value d_97426 = t231589; 
{ double X_97427 = (std::ceil((num(a2_97424) / 2.5)) * 2.5);
for (; less(Value(X_97427), b_97425, 0); (void)(X_97427 = (X_97427 + 2.5))) {
{
(void)({ const Value t231591 = K2_97423; ({ const Value t231592[] = {Value((X_97427 + 0.04)), Value((X_97427 + 2.46)), Value(1.06), Value(1.11), d_97426, get(G.C2_4379, NM(1847), SITE(144507))}; invoke(t231591, NM(621), SITE(144508), t231592, uint32_t(6)); }); });
(void)({ const Value t231593 = K2_97423; ({ const Value t231594[] = {Value((X_97427 + 0.04)), Value((X_97427 + 2.46)), Value(0.2), Value(0.24), d_97426, get(G.C2_4379, NM(1847), SITE(144509))}; invoke(t231593, NM(621), SITE(144510), t231594, uint32_t(6)); }); });
{ double i_97428 = 0.0;
for (; (i_97428 <= 8.0); (i_97428 = (i_97428 + 1.0))) {
(void)({ const Value t231596 = K2_97423; ({ const Value t231597[] = {Value(({ double t231598 = (X_97427 + 0.04); (t231598 + (i_97428 * 0.3)); })), Value(({ double t231599 = (X_97427 + 0.07); (t231599 + (i_97428 * 0.3)); })), Value(0.2), Value(1.1), d_97426, ({ const Value t231600[] = {get(G.C2_4379, NM(1847), SITE(144511)), Value(0.92)}; call(G.dim10_4378, undefined, t231600, uint32_t(2)); })}; invoke(t231596, NM(621), SITE(144512), t231597, uint32_t(6)); }); });
} }
(void)({ const Value t231601 = K2_97423; ({ const Value t231602[] = {Value((X_97427 + 0.3)), Value((X_97427 + 0.34)), Value(0.0), Value(0.2), d_97426, get(G.C2_4379, NM(1847), SITE(144513))}; invoke(t231601, NM(621), SITE(144514), t231602, uint32_t(6)); }); });
(void)({ const Value t231603 = K2_97423; ({ const Value t231604[] = {Value((X_97427 + 2.16)), Value((X_97427 + 2.2)), Value(0.0), Value(0.2), d_97426, get(G.C2_4379, NM(1847), SITE(144515))}; invoke(t231603, NM(621), SITE(144516), t231604, uint32_t(6)); }); });
(void)({ const Value t231605 = K2_97423; ({ const Value t231606[] = {Value((X_97427 + 0.08)), Value((X_97427 + 2.42)), Value(0.3), Value(1.0), Value((num(d_97426) - 0.02)), ({ const Value t231607[] = {({ Value t231609 = G.TENTS_4380; element(t231609, double(i32((num(({ const Value t231608[] = {Value(83.0), Value(std::floor((X_97427 / 7.5))), add(get(K2_97423, NM(103), SITE(144517)), Value(2.0))}; call(G.hash_268, undefined, t231608, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim10_4378, undefined, t231607, uint32_t(2)); })}; invoke(t231605, NM(621), SITE(144518), t231606, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 133464
Value w16312(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97445 = c.fn->held_()[0]; const Value K2_97441 = c.fn->held_()[1];  Value X_97495 = c[0]; Value i_97496 = c[1]; Value h4_97497 = c[2]; 
double n3_97498 = (less(({ const Value t231675[] = {Value(1.0)}; call(h4_97497, undefined, t231675, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_97499 = (0.14 * (num(({ const Value t231676[] = {Value(2.0)}; call(h4_97497, undefined, t231676, uint32_t(1)); })) - 0.5));
{ double e_97500 = 0.0;
for (; (e_97500 < n3_97498); (e_97500 = (e_97500 + 1.0))) {
{
Value c2_97501 = ({ Value t231679 = listed({lime_97445, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_97445, ({ const Value t231678[] = {get(G.C2_4379, NM(979), SITE(144545)), Value(1.3)}; call(G.dim10_4378, undefined, t231678, uint32_t(2)); })}); element(t231679, Jmod(num(add(i_97496, Value(e_97500))), 4.0)); });
(void)({ const Value t231680 = K2_97441; ({ const Value t231681[] = {({ Value t231682 = add(X_97495, Value(0.34)); add(t231682, Value((0.03 * double(i32(e_97500) & i32(1.0))))); }), Value((0.4 + k_97499)), Value((e_97500 * 0.22)), Value(((e_97500 * 0.22) + 0.2)), Value(0.33), ({ const Value t231683[] = {c2_97501, Value((0.84 + (0.22 * num(({ const Value t231684[] = {Value(3.0), Value(e_97500)}; call(h4_97497, undefined, t231684, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231683, uint32_t(2)); }), Value((e_97500 == (n3_97498 - 1.0)))}; invoke(t231680, NM(973), SITE(144546), t231681, uint32_t(7)); }); });
if (truthy(({ const bool t231685 = (e_97500 == (n3_97498 - 1.0)); !t231685 ? Value(t231685) : get(K2_97441, NM(1849), SITE(144547)); }))) {
(void)({ const Value t231686 = K2_97441; ({ const Value t231687[] = {({ Value t231688 = add(X_97495, Value(0.34)); add(t231688, Value((0.03 * double(i32(e_97500) & i32(1.0))))); }), Value((0.4 + k_97499)), Value(((e_97500 * 0.22) + 0.2)), Value(((e_97500 * 0.22) + 0.206)), Value(0.17), ({ const Value t231689[] = {get(G.C2_4379, NM(979), SITE(144548)), Value(0.8)}; call(G.dim10_4378, undefined, t231689, uint32_t(2)); }), Value(1.0)}; invoke(t231686, NM(973), SITE(144549), t231687, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 133507
Value w16320(const Call& c) { (void)c;   const Value K2_97441 = c.fn->held_()[0]; const Value lime_97445 = c.fn->held_()[1]; const Value bam_97446 = c.fn->held_()[2];  Value X_97534 = c[0]; Value i_97535 = c[1]; Value h4_97536 = c[2]; 
Value E2_97537 = add(X_97534, Value(4.2));
(void)({ double t231757 = (1.05 + (0.3 * num(call(h4_97536, undefined, nullptr, uint32_t(0))))); f16307(X_97534, 0.25, t231757, (0.24 * (num(({ const Value t231756[] = {Value(1.0)}; call(h4_97536, undefined, t231756, uint32_t(1)); })) - 0.5)), K2_97441, bam_97446); });
(void)({ double t231759 = (0.16 + (0.22 * num(({ const Value t231758[] = {Value(2.0)}; call(h4_97536, undefined, t231758, uint32_t(1)); })))); f16308(X_97534, E2_97537, 0.25, 0.92, 0.92, t231759, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_97441); });
{ double e_97538 = 1.0;
for (; (e_97538 < 6.0); (e_97538 = (e_97538 + 1.0))) {
if (less(({ const Value t231761[] = {Value(3.0), Value(e_97538)}; call(h4_97536, undefined, t231761, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_97539 = (e_97538 / 6.0); double y_97540 = (0.93 - (((4.0 * u_97539) * (1.0 - u_97539)) * 0.25));
(void)({ const Value t231762 = K2_97441; ({ const Value t231763[] = {listed({listed({add(X_97534, Value((4.2 * u_97539))), Value(y_97540), Value(0.24)}), listed({add(add(X_97534, Value((4.2 * u_97539))), Value(0.1)), Value(y_97540), Value(0.24)}), listed({add(add(X_97534, Value((4.2 * u_97539))), Value(0.08)), Value((y_97540 - 0.26)), Value(0.24)}), listed({add(add(X_97534, Value((4.2 * u_97539))), Value(0.03)), Value((y_97540 - 0.3)), Value(0.24)})}), ({ Value t231764 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_97445, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t231764, Jmod(num(add(i_97535, Value(e_97538))), 4.0)); })}; invoke(t231762, NM(169), SITE(144567), t231763, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// up 134364
Value w16375(const Call& c) { (void)c;     Value X_97858 = c[0]; 
return (less(X_97858, Value(200.0), 0) ? TX(13860) : TX(2600));
}
// hill 135924
Value w16475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98282 = c[0]; Value p_98283 = c[1]; Value z_98284 = c[2]; Value d_98285 = c[3]; Value h4_98286 = c[4]; 
Value t_98287 = get(M7_98282, NM(174), SITE(145827)); Value s2_98288 = get(p_98283, NM(103), SITE(145828));
if (!truthy(t_98287)) {
return Value(Jmax(num(h4_98286), num(add(get(p_98283, NM(542), SITE(145829)), Value(10.3)))));
}
double q2_98289 = Jmax(0.0, (({ double t233850 = (num(s2_98288) - num(get(t_98287, NM(103), SITE(145830)))); Jmin(t233850, (num(get(t_98287, NM(101), SITE(145831))) - num(s2_98288))); }) - 10.0)); Value n3_98290 = ({ const Value t233851[] = {get(get(self, NM(4), SITE(145832)), NM(492), SITE(145833)), Value(70.0), Value(({ double t233852 = (num(s2_98288) / 47.0); (t233852 + (num(d_98285) / 90.0)); }))}; call(G.noise_269, undefined, t233851, uint32_t(3)); }); double top3_98291 = Jmin(1.0, (({ Value t233853 = get(t_98287, NM(101), SITE(145834)); (num(t233853) - num(get(t_98287, NM(103), SITE(145835)))); }) / 900.0));
double up6_98292 = ({ double t233858 = ({ double t233856 = (10.3 + (((24.0 + (62.0 * top3_98291)) + (14.0 * num(n3_98290))) * (1.0 - std::exp(((-q2_98289) / 95.0))))); (t233856 + ({ double t233855 = Jmin(30.0, (num(d_98285) * 0.3)); (t233855 * num(({ const Value t233854[] = {Value(q2_98289), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t233854, uint32_t(3)); }))); })); }); (t233858 * (1.0 - num(({ const Value t233857[] = {d_98285, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t233857, uint32_t(3)); })))); });
if (less(d_98285, Value(14.0), 0)) {
(void)(up6_98292 = Jmax(up6_98292, 10.3));
}
for (Walk t233859(({ const Value t233861 = M7_98282; Value t233860 = get(t233861, NM(3425), SITE(145836)); if (!truthy(t233860)) { t233860 = get(t_98287, NM(102), SITE(145838)); set(t233861, NM(3425), t233860, SITE(145837)); } t233860; })); t233859.next();) { Value H7_98293 = t233859.now();
{
double k_98294 = ({ Value t233864 = ({ const Value t233862[] = {Value((num(s2_98288) - num(get(H7_98293, NM(60), SITE(145839))))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t233862, uint32_t(3)); }); (num(t233864) * num(({ const Value t233863[] = {Value((num(get(H7_98293, NM(129), SITE(145840))) - num(s2_98288))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t233863, uint32_t(3)); }))); });
if ((k_98294 > 0.0)) {
(void)(up6_98292 = ({ double t233874 = up6_98292; Jmax(t233874, ({ double t233873 = ({ double t233871 = (k_98294 * ({ double t233865 = ((num(get(H7_98293, NM(227), SITE(145841))) * 1.17) + 22.0); (t233865 + (16.0 * num(n3_98290))); })); (t233871 * ({ double t233870 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t233866[] = {get(get(self, NM(4), SITE(145842)), NM(492), SITE(145843)), Value(77.0), Value(({ double t233867 = (num(d_98285) / 210.0); (t233867 + (num(s2_98288) / 330.0)); }))}; call(G.noise_269, undefined, t233866, uint32_t(3)); }))))); (t233870 + (0.1 * num(add(Value(1.0), ({ const Value t233868[] = {get(get(self, NM(4), SITE(145844)), NM(492), SITE(145845)), Value(78.0), Value(({ double t233869 = (num(d_98285) / 74.0); (t233869 - (num(s2_98288) / 90.0)); }))}; call(G.noise_269, undefined, t233868, uint32_t(3)); }))))); })); }); (t233873 * (1.0 - num(({ const Value t233872[] = {z_98284, add(get(H7_98293, NM(64), SITE(145846)), Value(60.0)), add(get(H7_98293, NM(64), SITE(145847)), Value(1200.0))}; call(G.ease_267, undefined, t233872, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t233879 = ({ Value t233875 = get(p_98283, NM(542), SITE(145848)); add(t233875, Value(up6_98292)); }); Jmax(Jmax(num(h4_98286), num(t233879)), num(({ Value t233878 = get(p_98283, NM(542), SITE(145849)); add(t233878, ({ const Value t233876 = self; ({ const Value t233877[] = {M7_98282, s2_98288, z_98284}; invoke(t233876, NM(159), SITE(145850), t233877, uint32_t(3)); }); })); }))); }));
}
// pt 135982
Value f16485(Value f3_98348, Value o_98349, Value u_98350, Value out10_98328) { Globals& G = *now_; 
Value b_98351 = ({ const Value t233968[] = {f3_98348, o_98349}; call(G.lay3_4147, undefined, t233968, uint32_t(2)); });
return listed({({ Value t233969 = get(f3_98348, NM(7), SITE(145943)); add(t233969, element(b_98351, 0.0)); }), add(Value(({ Value t233970 = get(f3_98348, NM(542), SITE(145944)); (num(t233970) - num(get(out10_98328, NM(8), SITE(145945)))); })), u_98350), ({ Value t233971 = get(f3_98348, NM(493), SITE(145946)); add(t233971, element(b_98351, 1.0)); })});
}
Value w16485(const Call& c) { (void)c; const Value out10_98328 = c.fn->held_()[0]; return Value(f16485(c[0], c[1], c[2], out10_98328)); }
// glowed 136069
Value f16507(Value f3_98464, Value q2_98465, Value fine2_98452) { Globals& G = *now_; 
return ({ const Value t234176[] = {q2_98465, Value(({ double t234177 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_98464, NM(103), SITE(146037))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t234177 + (truthy(fine2_98452) ? 0.0 : 0.1)); }))}; call(G.dim12_4476, undefined, t234176, uint32_t(2)); });
}
// function 136171
Value w16531(const Call& c) { (void)c;     Value i_98574 = c[0]; 
return Value((equal(get(i_98574, NM(83), SITE(146134)), TX(54)) || (equal(get(i_98574, NM(83), SITE(146135)), TX(55)) && ({ Value t234440 = get(i_98574, NM(492), SITE(146136)); !equal(t234440, ({ 0.0; undefined; })); }))));
}
// ditch 140632
Value w16878(const Call& c) { (void)c;     Value w_100095 = c[0]; Value X_100096 = c[1]; 
return Value(((equal(get(get(w_100095, NM(104), SITE(147863)), NM(80), SITE(147864)), TX(47)) && !truthy(get(w_100095, NM(482), SITE(147865)))) && (less(({ const Value t236755 = w_100095; ({ const Value t236756[] = {X_100096, Value(function(w16879, "", 1, {}, 2))}; invoke(t236755, NM(267), SITE(147866), t236756, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t236757 = w_100095; ({ const Value t236758[] = {X_100096, Value(function(w16880, "", 1, {}, 2))}; invoke(t236757, NM(267), SITE(147867), t236758, uint32_t(2)); }); }), Value(0.6), 1))));
}
// piece 141496
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100687 = c[0]; Value len3_100688 = c[1]; Value step5_100689 = c[2]; Value D11_100690 = c[3]; Value fine2_100691 = c[4]; 
Value U2_100692 = (truthy(fine2_100691) ? ({ const Value t238004 = self; ({ const Value t238005[] = {k_100687}; invoke(t238004, NM(1472), SITE(148827), t238005, uint32_t(1)); }); }) : null);
Value w_100693 = get(self, NM(4), SITE(148828)); Value T6_100694 = get(self, NM(174), SITE(148829)); double S03_100695 = (num(k_100687) * num(len3_100688)); Value o0_100696 = ({ const Value t238006 = T6_100694; ({ const Value t238007[] = {Value(S03_100695), Value(object())}; invoke(t238006, NM(81), SITE(148830), t238007, uint32_t(2)); }); }); Value ox_100697 = get(o0_100696, NM(7), SITE(148831)); Value oy_100698 = get(o0_100696, NM(8), SITE(148832)); Value oz_100699 = get(o0_100696, NM(493), SITE(148833)); Value L5_100700 = ({ const Value t238008[] = {Value((truthy(fine2_100691) ? 4000.0 : 2400.0))}; construct(G.Heap_4714, t238008, uint32_t(1)); });
Value walls2_100701 = null; Value plain12_100702 = null;
Value out10_100703 = made(SHAPE(2315), {Value(S03_100695), len3_100688, ox_100697, oy_100698, oz_100699, Value(array()), Value(array()), Value(array())}); double N8_100704 = (truthy(U2_100692) ? (num(lengthOf(U2_100692, SITE(148834))) - 1.0) : Jround((num(len3_100688) / num(step5_100689)))); Value P15_100705 = Value(array());
Value M7_100706 = ({ Value t238010; t238010 = ({ const Value t238011 = get(self, NM(606), SITE(148835)); if (t238011.none()) goto L238009; ({ const Value t238012[] = {Value(S03_100695), add(Value(S03_100695), len3_100688)}; invoke(t238011, NM(450), SITE(148836), t238012, uint32_t(2)); }); }); L238009: t238010; }); Value list5_100707 = ({ const Value t238013 = w_100693; ({ const Value t238014[] = {Value((S03_100695 - 700.0)), add(add(Value(S03_100695), len3_100688), Value(700.0))}; invoke(t238013, NM(100), SITE(148837), t238014, uint32_t(2)); }); }); Value near15_100708 = ({ const Value t238015 = list5_100707; set(out10_100703, NM(100), t238015, SITE(148838)); t238015; }); Value tun_100709 = ({ const Value t238016 = list5_100707; ({ const Value t238017[] = {Value(function(w16983, "", 1, {}, 2))}; invoke(t238016, NM(70), SITE(148839), t238017, uint32_t(1)); }); }); Value bri_100710 = ({ const Value t238018 = list5_100707; ({ const Value t238019[] = {Value(function(w16984, "", 1, {}, 2))}; invoke(t238018, NM(70), SITE(148840), t238019, uint32_t(1)); }); }); Value town2_100711 = ({ const Value t238020 = list5_100707; ({ const Value t238021[] = {Value(function(w16985, "", 1, {}, 2))}; invoke(t238020, NM(70), SITE(148841), t238021, uint32_t(1)); }); }); Value stops2_100712 = ({ const Value t238022 = list5_100707; ({ const Value t238023[] = {Value(function(w16986, "", 1, {}, 2))}; invoke(t238022, NM(70), SITE(148842), t238023, uint32_t(1)); }); });

Value line10_100716 = Value(function(w16993, "line10", 1, {T6_100694, w_100693, ox_100697, oy_100698, oz_100699, stops2_100712, tun_100709, self}, 2));
{ double i_100743 = 0.0;
for (; (i_100743 <= N8_100704); (i_100743 = (i_100743 + 1.0))) {
(void)({ const Value t238025 = P15_100705; ({ const Value t238026[] = {({ const Value t238027[] = {add(Value(S03_100695), (truthy(U2_100692) ? element(U2_100692, i_100743) : Value((i_100743 * num(step5_100689)))))}; call(line10_100716, undefined, t238027, uint32_t(1)); })}; invoke(t238025, NM(2), SITE(148843), t238026, uint32_t(1)); }); });
} }
Value LG_100717 = ({ const Value t238028 = P15_100705; invoke(t238028, NM(74), SITE(148844), nullptr, uint32_t(0)); }); Value more8_100718 = ({ const Value t238029 = self; ({ const Value t238030[] = {Value(S03_100695), len3_100688, fine2_100691}; invoke(t238029, NM(1215), SITE(148845), t238030, uint32_t(3)); }); });
for (Walk t238031(more8_100718); t238031.next();) { Value s2_100744 = t238031.now();
if ((less(s2_100744, Value((S03_100695 + 0.005)), 1) && less(s2_100744, Value((num(add(Value(S03_100695), len3_100688)) - 0.005)), 0))) {
(void)({ const Value t238032 = LG_100717; ({ const Value t238033[] = {({ const Value t238034[] = {s2_100744}; call(line10_100716, undefined, t238034, uint32_t(1)); })}; invoke(t238032, NM(2), SITE(148846), t238033, uint32_t(1)); }); });
}
}
if (({ Value t238035 = lengthOf(LG_100717, SITE(148847)); less(t238035, lengthOf(P15_100705, SITE(148848)), 1); })) {
{
(void)({ const Value t238036 = LG_100717; ({ const Value t238037[] = {Value(function(w16994, "", 2, {}, 2))}; invoke(t238036, NM(78), SITE(148849), t238037, uint32_t(1)); }); });
{ double i_100747 = (num(lengthOf(LG_100717, SITE(148850))) - 2.0);
for (; (i_100747 > 0.0); (i_100747 = (i_100747 - 1.0))) {
if ((({ Value t238039 = get(element(LG_100717, (i_100747 + 1.0)), NM(103), SITE(148851)); (num(t238039) - num(get(element(LG_100717, i_100747), NM(103), SITE(148852)))); }) < 0.000001)) {
(void)({ const Value t238040 = LG_100717; ({ const Value t238041[] = {Value(i_100747), Value(1.0)}; invoke(t238040, NM(526), SITE(148853), t238041, uint32_t(2)); }); });
}
} }
}
}
double NG_100719 = (num(lengthOf(LG_100717, SITE(148854))) - 1.0);
Value at19_100720 = Value(function(w16995, "at19", 3, {oy_100698}, 2));
Value lines7_100721 = ({ const Value t238046 = ({ Value t238043; t238043 = ({ const Value t238044 = get(self, NM(342), SITE(148855)); if (t238044.none()) goto L238042; ({ const Value t238045[] = {Value(S03_100695), add(Value(S03_100695), len3_100688)}; invoke(t238044, NM(450), SITE(148856), t238045, uint32_t(2)); }); }); L238042: t238043; }); truthy(t238046) ? t238046 : Value(array()); }); Value seen4_100722 = (truthy(M7_100706) ? Value(array()) : ({ const Value t238051 = ({ const Value t238049 = ({ const Value t238047 = list5_100707; ({ const Value t238048[] = {Value(function(w16996, "", 1, {}, 2))}; invoke(t238047, NM(70), SITE(148857), t238048, uint32_t(1)); }); }); ({ const Value t238050[] = {Value(function(w16997, "", 1, {self}, 2))}; invoke(t238049, NM(16), SITE(148858), t238050, uint32_t(1)); }); }); ({ const Value t238052[] = {Value(function(w16998, "", 1, {}, 2))}; invoke(t238051, NM(70), SITE(148859), t238052, uint32_t(1)); }); }));
for (Walk t238053(listed({Value((-1.0)), Value(1.0)})); t238053.next();) { Value side8_100759 = t238053.now();
{
Value span7_100760 = Value(function(w17000, "span7", 1, {M7_100706, w_100693, fine2_100691, D11_100690, side8_100759, lines7_100721, at19_100720, k_100687, seen4_100722, oy_100698, self}, 2)); Value col_100761 = ({ const Value t238054 = LG_100717; ({ const Value t238055[] = {span7_100760}; invoke(t238054, NM(16), SITE(148860), t238055, uint32_t(1)); }); });
(void)({ const Value t238056 = LG_100717; ({ const Value t238057[] = {Value(function(w17002, "", 2, {col_100761, side8_100759, at19_100720, oy_100698, self}, 2))}; invoke(t238056, NM(21), SITE(148861), t238057, uint32_t(1)); }); });
Value J4_100762 = ({ const Value t238058[] = {D11_100690}; call(G.outer_4689, undefined, t238058, uint32_t(1)); }); Value run9_100763 = construct(global(NM(679), SITE(148862)), nullptr, uint32_t(0)); Value hid_100764 = construct(global(NM(306), SITE(148863)), nullptr, uint32_t(0));
if (truthy(({ const Value t238060 = fine2_100691; !truthy(t238060) ? t238060 : ({ const Value t238059 = self; invoke(t238059, NM(3001), SITE(148864), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_100811 = 0.0; double i_100812 = 1.0;
for (; (i_100812 <= NG_100719); (i_100812 = (i_100812 + 1.0))) {
if (truthy(({ const Value t238062[] = {Value((num(get(element(LG_100717, i_100812), NM(103), SITE(148865))) - S03_100695))}; call(G.onGrid_4690, undefined, t238062, uint32_t(1)); }))) {
{
bool dry6_100813 = (({ double t238063 = i_100812; (t238063 - a2_100811); }) > 1.0);
{ double e_100814 = a2_100811;
for (; (dry6_100813 && ({ double t238065 = e_100814; (t238065 <= i_100812); })); (e_100814 = (e_100814 + 1.0))) {
{ Value j_100815 = J4_100762;
for (; (dry6_100813 && ({ Value t238067 = j_100815; less(t238067, lengthOf(element(col_100761, e_100814), SITE(148866)), 0); })); (j_100815 = Value((num(j_100815) + 1.0)))) {
if (!equal(get(({ Value t238068 = element(col_100761, e_100814); element(t238068, j_100815); }), NM(754), SITE(148867)), null)) {
(void)(dry6_100813 = false);
}
} }
} }
if (dry6_100813) {
{
(void)({ const Value t238069 = run9_100763; ({ const Value t238070[] = {Value(a2_100811), Value(i_100812)}; invoke(t238069, NM(76), SITE(148868), t238070, uint32_t(2)); }); });
{ double e_100816 = a2_100811;
for (; ({ double t238072 = e_100816; (t238072 < i_100812); }); (e_100816 = (e_100816 + 1.0))) {
{
if (({ double t238073 = e_100816; (t238073 > a2_100811); })) {
{
double u_100817 = ({ double t238076 = ({ Value t238074 = get(element(LG_100717, e_100816), NM(103), SITE(148869)); (num(t238074) - num(get(element(LG_100717, a2_100811), NM(103), SITE(148870)))); }); (t238076 / ({ Value t238075 = get(element(LG_100717, i_100812), NM(103), SITE(148871)); (num(t238075) - num(get(element(LG_100717, a2_100811), NM(103), SITE(148872)))); })); });
{ Value j_100818 = J4_100762;
for (; ({ Value t238078 = j_100818; less(t238078, lengthOf(element(col_100761, e_100816), SITE(148873)), 0); }); (j_100818 = Value((num(j_100818) + 1.0)))) {
{
Value q2_100819 = ({ Value t238079 = element(col_100761, e_100816); element(t238079, j_100818); }); Value x_100820 = ({ Value t238080 = element(col_100761, a2_100811); element(t238080, j_100818); }); Value y_100821 = ({ Value t238081 = element(col_100761, i_100812); element(t238081, j_100818); });
(void)({ const Value t238084 = ({ const Value t238082 = get(x_100820, NM(124), SITE(148874)); ({ const Value t238083[] = {Value(function(w17003, "", 2, {y_100821, Value(u_100817)}, 2))}; invoke(t238082, NM(16), SITE(148875), t238083, uint32_t(1)); }); }); set(q2_100819, NM(124), t238084, SITE(148876)); t238084; });
(void)({ const Value t238086 = ({ const Value t238085[] = {get(x_100820, NM(140), SITE(148877)), get(y_100821, NM(140), SITE(148878)), Value(u_100817)}; call(G.mix3_265, undefined, t238085, uint32_t(3)); }); set(q2_100819, NM(140), t238086, SITE(148879)); t238086; });
(void)({ const Value t238088 = ({ const Value t238087[] = {get(x_100820, NM(334), SITE(148880)), get(y_100821, NM(334), SITE(148881)), Value(u_100817)}; call(G.mix3_265, undefined, t238087, uint32_t(3)); }); set(q2_100819, NM(334), t238088, SITE(148882)); t238088; });
(void)({ const Value t238090 = ({ const Value t238089[] = {get(x_100820, NM(493), SITE(148883)), get(y_100821, NM(493), SITE(148884)), Value(u_100817)}; call(G.mix3_265, undefined, t238089, uint32_t(3)); }); set(q2_100819, NM(493), t238090, SITE(148885)); t238090; });
}
} }
}
}
(void)({ const Value t238091 = hid_100764; ({ const Value t238092[] = {Value(e_100816)}; invoke(t238091, NM(307), SITE(148886), t238092, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_100811 = i_100812);
}
}
} }
}
}
Value yardOf_100765 = Value(function(w17004, "yardOf", 2, {fine2_100691, side8_100759, stops2_100712, town2_100711}, 2)); Value ctx_100766 = made(SHAPE(2316), {M7_100706, step5_100689, Value(function(w17007, "x", 1, {}, 2)), Value(function(w17008, "W", 1, {side8_100759}, 2)), Value(function(w17009, "flat", 1, {side8_100759}, 2)), (truthy(({ const Value t238093 = lengthOf(town2_100711, SITE(148887)); !truthy(t238093) ? t238093 : fine2_100691; })) ? yardOf_100765 : null), null, Value(false), null, null, Value(false), null, Value(equal(D11_100690, G.DALED_4696)), listed({Value(!truthy(({ const Value t238094 = self; ({ const Value t238095[] = {Value((num(k_100687) - 1.0))}; invoke(t238094, NM(1792), SITE(148888), t238095, uint32_t(1)); }); }))), Value(!truthy(({ const Value t238096 = self; ({ const Value t238097[] = {add(k_100687, Value(1.0))}; invoke(t238096, NM(1792), SITE(148889), t238097, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_100766, NM(1797), SITE(148890)))) {
{
Value q2_100831 = ({ const Value t238098 = self; ({ const Value t238099[] = {({ const Value t238103 = get(({ Value t238102 = get(get(self, NM(104), SITE(148891)), NM(646), SITE(148892)); element(t238102, element(({ const Value t238100 = w_100693; ({ const Value t238101[] = {Value((S03_100695 + (num(len3_100688) / 2.0)))}; invoke(t238100, NM(684), SITE(148893), t238101, uint32_t(1)); }); }), 0.0)); }), NM(1525), SITE(148894)); !t238103.none() ? t238103 : get(get(w_100693, NM(104), SITE(148895)), NM(1525), SITE(148896)); })}; invoke(t238098, NM(219), SITE(148897), t238099, uint32_t(1)); }); });
if (!truthy(({ const Value t238104 = global(NM(122), SITE(148898)); ({ const Value t238105[] = {q2_100831}; invoke(t238104, NM(785), SITE(148899), t238105, uint32_t(1)); }); }))) {
(void)(q2_100831 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t238106 = q2_100831; set(ctx_100766, NM(1525), t238106, SITE(148900)); t238106; });
(void)({ const bool t238112 = (({ Value t238111 = ({ const Value t238107 = global(NM(14), SITE(148901)); ({ Arr* t238108 = array(1); spread(t238108, q2_100831); const Value t238108r = invoke(t238107, NM(130), SITE(148902), t238108->a, uint32_t(t238108->n)); keep(t238108); t238108r; }); }); (num(t238111) - num(({ const Value t238109 = global(NM(14), SITE(148903)); ({ Arr* t238110 = array(1); spread(t238110, q2_100831); const Value t238110r = invoke(t238109, NM(134), SITE(148904), t238110->a, uint32_t(t238110->n)); keep(t238110); t238110r; }); }))); }) < 34.0); set(ctx_100766, NM(1798), Value(t238112), SITE(148905)); t238112; });
}
}
{
Value K2_100832 = ({ const Value t238114 = self; Value t238113 = get(t238114, NM(225), SITE(148906)); if (!truthy(t238113)) { t238113 = construct(global(NM(679), SITE(148908)), nullptr, uint32_t(0)); set(t238114, NM(225), t238113, SITE(148907)); } t238113; });
if (less(get(K2_100832, NM(111), SITE(148909)), Value(400.0), 1)) {
(void)({ const Value t238115 = K2_100832; invoke(t238115, NM(530), SITE(148910), nullptr, uint32_t(0)); });
}
(void)({ const Value t238116 = f17013(Value((S03_100695 - num(step5_100689))), K2_100832, line10_100716, span7_100760, fine2_100691, D11_100690, side8_100759); set(ctx_100766, NM(1291), t238116, SITE(148911)); t238116; });
(void)({ const Value t238117 = f17013(add(add(Value(S03_100695), len3_100688), step5_100689), K2_100832, line10_100716, span7_100760, fine2_100691, D11_100690, side8_100759); set(ctx_100766, NM(1441), t238117, SITE(148912)); t238117; });
(void)({ const Value t238118 = LG_100717; ({ const Value t238119[] = {Value(function(w17015, "", 2, {Value(NG_100719), col_100761, K2_100832, fine2_100691, D11_100690, side8_100759}, 2))}; invoke(t238118, NM(21), SITE(148913), t238119, uint32_t(1)); }); });
}
for (Walk t238120(col_100761); t238120.next();) { Value l_100846 = t238120.now();
{
Value r4_100847 = get(element(l_100846, 0.0), NM(493), SITE(148914)); Value o_100848 = null;
for (Walk t238121(l_100846); t238121.next();) { Value q2_100849 = t238121.now();
{
if (truthy(o_100848)) {
(void)(r4_100847 = ({ Value t238125 = r4_100847; add(t238125, Value(({ double t238124 = ({ Value t238122 = get(q2_100849, NM(493), SITE(148915)); (num(t238122) - num(get(o_100848, NM(493), SITE(148916)))); }); Jhypot(t238124, ({ Value t238123 = get(q2_100849, NM(140), SITE(148917)); (num(t238123) - num(get(o_100848, NM(140), SITE(148918)))); })); }))); }));
}
(void)({ const Value t238126 = r4_100847; set(q2_100849, NM(617), t238126, SITE(148919)); t238126; });
(void)(o_100848 = q2_100849);
}
}
}
}
(void)f4106(self, LG_100717, col_100761, side8_100759, ctx_100766);
for (Walk t238127(({ Arr* t238129 = array(1); spread(t238129, run9_100763); Value{t238129}; })); t238127.next();) { const Value t238128 = listOf(t238127.now()); Value a2_100850 = element(t238128, 0.0); Value b_100851 = element(t238128, 1.0);
if (truthy(({ const Value t238134 = ({ const Value t238130 = element(col_100761, a2_100850); ({ const Value t238131[] = {Value(function(w17016, "", 2, {J4_100762}, 2))}; invoke(t238130, NM(73), SITE(148920), t238131, uint32_t(1)); }); }); truthy(t238134) ? t238134 : ({ const Value t238132 = element(col_100761, b_100851); ({ const Value t238133[] = {Value(function(w17017, "", 2, {J4_100762}, 2))}; invoke(t238132, NM(73), SITE(148921), t238133, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t238135 = run9_100763; ({ const Value t238136[] = {a2_100850}; invoke(t238135, NM(115), SITE(148922), t238136, uint32_t(1)); }); });
{ Value e_100856 = a2_100850;
for (; less(e_100856, b_100851, 0); (e_100856 = Value((num(e_100856) + 1.0)))) {
(void)({ const Value t238138 = hid_100764; ({ const Value t238139[] = {e_100856}; invoke(t238138, NM(115), SITE(148923), t238139, uint32_t(1)); }); });
} }
}
}
}
for (Walk t238140(run9_100763); t238140.next();) { const Value t238141 = listOf(t238140.now()); Value a2_100857 = element(t238141, 0.0); Value b_100858 = element(t238141, 1.0);
{ Value e_100859 = add(a2_100857, Value(1.0));
for (; less(e_100859, b_100858, 0); (e_100859 = Value((num(e_100859) + 1.0)))) {
{
double u_100860 = ({ double t238145 = ({ Value t238143 = get(element(LG_100717, e_100859), NM(103), SITE(148924)); (num(t238143) - num(get(element(LG_100717, a2_100857), NM(103), SITE(148925)))); }); (t238145 / ({ Value t238144 = get(element(LG_100717, b_100858), NM(103), SITE(148926)); (num(t238144) - num(get(element(LG_100717, a2_100857), NM(103), SITE(148927)))); })); }); Value q2_100861 = element(element(col_100761, e_100859), J4_100762); Value x_100862 = element(element(col_100761, a2_100857), J4_100762); Value y_100863 = element(element(col_100761, b_100858), J4_100762); Value K2_100864 = get(q2_100861, NM(1195), SITE(148928)); Value A3_100865 = get(x_100862, NM(1195), SITE(148929)); Value B14_100866 = get(y_100863, NM(1195), SITE(148930));
(void)({ const Value t238147 = ({ const Value t238146[] = {get(x_100862, NM(617), SITE(148931)), get(y_100863, NM(617), SITE(148932)), Value(u_100860)}; call(G.mix3_265, undefined, t238146, uint32_t(3)); }); set(q2_100861, NM(617), t238147, SITE(148933)); t238147; });
for (Walk t238148(listed({TX(276), TX(246), TX(13914), TX(13915)})); t238148.next();) { Value k2_100867 = t238148.now();
if ((({ Value t238149 = element(A3_100865, k2_100867); !equal(t238149, ({ 0.0; undefined; })); }) && ({ Value t238150 = element(B14_100866, k2_100867); !equal(t238150, ({ 0.0; undefined; })); }))) {
(void)({ const Value t238152 = ({ const Value t238151[] = {element(A3_100865, k2_100867), element(B14_100866, k2_100867), Value(u_100860)}; call(G.mix3_265, undefined, t238151, uint32_t(3)); }); put(K2_100864, k2_100867, t238152); t238152; });
}
}
(void)({ const Value t238154 = ({ const Value t238153[] = {get(A3_100865, NM(186), SITE(148934)), get(B14_100866, NM(186), SITE(148935)), Value(u_100860)}; call(G.mixc12_4698, undefined, t238153, uint32_t(3)); }); set(K2_100864, NM(186), t238154, SITE(148936)); t238154; });
if (truthy(({ const Value t238155 = get(A3_100865, NM(619), SITE(148937)); !truthy(t238155) ? t238155 : get(B14_100866, NM(619), SITE(148938)); }))) {
(void)({ const Value t238157 = ({ const Value t238156[] = {get(A3_100865, NM(619), SITE(148939)), get(B14_100866, NM(619), SITE(148940)), Value(u_100860)}; call(G.mixc12_4698, undefined, t238156, uint32_t(3)); }); set(K2_100864, NM(619), t238157, SITE(148941)); t238157; });
}
(void)({ const Value t238162 = (truthy(({ const Value t238161 = get(A3_100865, NM(1067), SITE(148947)); !truthy(t238161) ? t238161 : get(B14_100866, NM(1067), SITE(148948)); })) ? ({ const Value t238158[] = {get(A3_100865, NM(1067), SITE(148942)), get(B14_100866, NM(1067), SITE(148943)), Value(u_100860)}; call(G.mixc12_4698, undefined, t238158, uint32_t(3)); }) : ({ const Value t238160 = ({ const Value t238159 = get(A3_100865, NM(1067), SITE(148944)); truthy(t238159) ? t238159 : get(B14_100866, NM(1067), SITE(148945)); }); truthy(t238160) ? t238160 : get(K2_100864, NM(1067), SITE(148946)); })); set(K2_100864, NM(1067), t238162, SITE(148949)); t238162; });
}
} }
}
(void)({ const Value t238163 = LG_100717; ({ const Value t238164[] = {Value(function(w17018, "", 2, {col_100761, side8_100759}, 2))}; invoke(t238163, NM(21), SITE(148950), t238164, uint32_t(1)); }); });
(void)({ const Value t238165 = get(ctx_100766, NM(7), SITE(148951)); set(LG_100717, NM(7), t238165, SITE(148952)); t238165; });
{ Box* i_100870 = box(Value(0.0));
for (bool t238166 = false;; t238166 = true) { if (t238166) { i_100870 = box(i_100870->v); (i_100870->v = Value((num(i_100870->v) + 1.0)));
 } if (!less(i_100870->v, Value(NG_100719), 0)) break;
{ Box* j_100871 = box(Value(0.0));
for (bool t238167 = false;; t238167 = true) { if (t238167) { j_100871 = box(j_100871->v); (j_100871->v = Value((num(j_100871->v) + 1.0)));
 } if (!({ Value t238168 = j_100871->v; less(t238168, add(lengthOf(D11_100690, SITE(148953)), Value(2.0)), 0); })) break;
{
Value far8_100872 = ({ const bool t238171 = less(j_100871->v, J4_100762, 3); !t238171 ? Value(t238171) : ({ const Value t238169 = hid_100764; ({ const Value t238170[] = {i_100870->v}; invoke(t238169, NM(84), SITE(148954), t238170, uint32_t(1)); }); }); });
if (truthy(({ const Value t238174 = far8_100872; !truthy(t238174) ? t238174 : Value(!truthy(({ const Value t238172 = run9_100763; ({ const Value t238173[] = {i_100870->v}; invoke(t238172, NM(84), SITE(148955), t238173, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_100873 = (truthy(far8_100872) ? ({ const Value t238175 = run9_100763; ({ const Value t238176[] = {i_100870->v}; invoke(t238175, NM(75), SITE(148956), t238176, uint32_t(1)); }); }) : add(i_100870->v, Value(1.0))); double step6_100874 = ({ Value t238177 = get(element(LG_100717, i1_100873), NM(103), SITE(148957)); (num(t238177) - num(get(element(LG_100717, i_100870->v), NM(103), SITE(148958)))); });
Value a2_100875 = ({ Value t238178 = element(col_100761, i_100870->v); element(t238178, j_100871->v); }); Value b_100876 = ({ Value t238179 = element(col_100761, i1_100873); element(t238179, j_100871->v); });
Value c2_100877 = ({ Value t238180 = element(col_100761, i1_100873); element(t238180, add(j_100871->v, Value(1.0))); }); Value d_100878 = ({ Value t238181 = element(col_100761, i_100870->v); element(t238181, add(j_100871->v, Value(1.0))); });
if (equal(D11_100690, G.DALED_4696)) {
{
Value lo_100881 = (truthy(({ Value t238183 = G.MORE_4697; element(t238183, j_100871->v); })) ? element(({ Value t238182 = G.MORE_4697; element(t238182, j_100871->v); }), 0.0) : j_100871->v); Value up6_100882 = (truthy(({ Value t238184 = G.MORE_4697; element(t238184, add(j_100871->v, Value(1.0))); })) ? lo_100881 : add(j_100871->v, Value(1.0)));
if ((equal(i_100870->v, Value(0.0)) && !truthy(({ const Value t238185 = self; ({ const Value t238186[] = {Value((num(k_100687) - 1.0))}; invoke(t238185, NM(1792), SITE(148959), t238186, uint32_t(1)); }); })))) {
{
(void)(a2_100875 = element(element(col_100761, i_100870->v), lo_100881));
(void)(d_100878 = element(element(col_100761, i_100870->v), up6_100882));
}
}
if ((equal(i1_100873, Value(NG_100719)) && !truthy(({ const Value t238187 = self; ({ const Value t238188[] = {add(k_100687, Value(1.0))}; invoke(t238187, NM(1792), SITE(148960), t238188, uint32_t(1)); }); })))) {
{
(void)(b_100876 = element(element(col_100761, i1_100873), lo_100881));
(void)(c2_100877 = element(element(col_100761, i1_100873), up6_100882));
}
}
}
}
if (truthy(get(c2_100877, NM(433), SITE(148961)))) {
(void)(c2_100877 = get(c2_100877, NM(433), SITE(148962)));
}
if (truthy(get(d_100878, NM(433), SITE(148963)))) {
(void)(d_100878 = get(d_100878, NM(433), SITE(148964)));
}
if (({ double t238192 = ({ Value t238189 = get(a2_100875, NM(140), SITE(148965)); Value t238190 = get(b_100876, NM(140), SITE(148966)); Value t238191 = get(c2_100877, NM(140), SITE(148967)); Jmax(Jmax(Jmax(num(t238189), num(t238190)), num(t238191)), num(get(d_100878, NM(140), SITE(148968)))); }); (t238192 < (num(get(element(LG_100717, i_100870->v), NM(542), SITE(148969))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t238196 = !truthy(far8_100872); !t238196 ? Value(t238196) : ({ const Value t238195 = ({ const Value t238193 = get(element(LG_100717, i_100870->v), NM(1793), SITE(148970)); !truthy(t238193) ? t238193 : Value(!truthy(get(element(LG_100717, add(i_100870->v, Value(1.0))), NM(1793), SITE(148971)))); }); truthy(t238195) ? t238195 : ({ const bool t238194 = !truthy(get(element(LG_100717, i_100870->v), NM(1793), SITE(148972))); !t238194 ? Value(t238194) : get(element(LG_100717, add(i_100870->v, Value(1.0))), NM(1793), SITE(148973)); }); }); }))) {
{
if (!truthy(M7_100706)) {
{
if (truthy(({ const Value t238200 = ({ const Value t238197 = fine2_100691; truthy(t238197) ? t238197 : Value(less(get(a2_100875, NM(550), SITE(148974)), Value(1.6), 1)); }); !truthy(t238200) ? t238200 : Value(((less(get(a2_100875, NM(550), SITE(148975)), Value(1.6), 0) || (std::fabs(({ Value t238198 = get(a2_100875, NM(140), SITE(148976)); (num(t238198) - num(get(b_100876, NM(140), SITE(148977)))); })) > 0.3)) || (std::fabs(({ Value t238199 = get(c2_100877, NM(140), SITE(148978)); (num(t238199) - num(get(d_100878, NM(140), SITE(148979)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_100883 = (less(side8_100759, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_100877, NM(550), SITE(148980)), Value(w0_100883), 2)) {
continue;
}
if (less(get(a2_100875, NM(550), SITE(148981)), Value(w0_100883), 0)) {
{
double u_100884 = ({ double t238202 = (w0_100883 - num(get(a2_100875, NM(550), SITE(148982)))); (t238202 / ({ Value t238201 = get(c2_100877, NM(550), SITE(148983)); (num(t238201) - num(get(a2_100875, NM(550), SITE(148984)))); })); });
(void)(a2_100875 = ({ Value t238203 = a2_100875; Value t238204 = d_100878; f17019(t238203, t238204, element(LG_100717, i_100870->v), u_100884, w0_100883, at19_100720, side8_100759, oy_100698); }));
(void)(b_100876 = ({ Value t238205 = b_100876; Value t238206 = c2_100877; f17019(t238205, t238206, element(LG_100717, add(i_100870->v, Value(1.0))), u_100884, w0_100883, at19_100720, side8_100759, oy_100698); }));
Value low9_100886 = (truthy(get(element(LG_100717, i_100870->v), NM(1793), SITE(148985))) ? b_100876 : a2_100875); Value up6_100887 = (truthy(get(element(LG_100717, i_100870->v), NM(1793), SITE(148986))) ? a2_100875 : b_100876); Value lp_100888 = (truthy(get(element(LG_100717, i_100870->v), NM(1793), SITE(148987))) ? element(LG_100717, add(i_100870->v, Value(1.0))) : element(LG_100717, i_100870->v)); double o_100889 = (num(side8_100759) * num(add((less(side8_100759, Value(0.0), 0) ? get(lp_100888, NM(1784), SITE(148988)) : get(lp_100888, NM(1785), SITE(148989))), Value(w0_100883)))); Value C22_100892 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step6_100874 > 1.0)) {
(void)({ const Value t238207 = L5_100700; ({ const Value t238208[] = {f17021(low9_100886, up6_100887, LG_100717, i_100870, lp_100888, at19_100720, o_100889, oy_100698), f17021(up6_100887, up6_100887, LG_100717, i_100870, lp_100888, at19_100720, o_100889, oy_100698), f17020(up6_100887), f17020(low9_100886), C22_100892, Value(3.0)}; invoke(t238207, NM(1749), SITE(148990), t238208, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over25_100879 = ({ const Value t238211 = ({ const Value t238210 = ({ const bool t238209 = !truthy(M7_100706); !t238209 ? Value(t238209) : get(element(LG_100717, i_100870->v), NM(1793), SITE(148991)); }); !truthy(t238210) ? t238210 : get(element(LG_100717, add(i_100870->v, Value(1.0))), NM(1793), SITE(148992)); }); !truthy(t238211) ? t238211 : Value(less(get(a2_100875, NM(550), SITE(148993)), Value(17.0), 0)); }); Value sm_100880 = add(get(element(LG_100717, i_100870->v), NM(103), SITE(148994)), Value((step6_100874 / 2.0)));
if (truthy(({ const Value t238212 = M7_100706; !truthy(t238212) ? t238212 : Value((step6_100874 < 0.1)); }))) {
{
Value q2_100900 = ({ const Value t238213 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t238214[] = {Value(function(w17022, "", 1, {w_100693, Value(reinterpret_cast<uint64_t>(j_100871), 0), side8_100759}, 2))}; invoke(t238213, NM(16), SITE(148995), t238214, uint32_t(1)); }); });
Value lo_100901 = (({ Value t238215 = get(d_100878, NM(140), SITE(148996)); less(t238215, get(c2_100877, NM(140), SITE(148997)), 0); }) ? listed({a2_100875, d_100878}) : listed({b_100876, c2_100877})); Value hi_100902 = (({ Value t238216 = get(d_100878, NM(140), SITE(148998)); less(t238216, get(c2_100877, NM(140), SITE(148999)), 0); }) ? listed({b_100876, c2_100877}) : listed({a2_100875, d_100878}));
if ((({ Value t238217 = get(element(hi_100902, 1.0), NM(140), SITE(149000)); (num(t238217) - num(get(element(lo_100901, 1.0), NM(140), SITE(149001)))); }) > 1.5)) {
{
double u_100905 = (0.16 / Jmax(0.4, ({ Value t238218 = get(element(lo_100901, 1.0), NM(550), SITE(149002)); (num(t238218) - num(get(element(lo_100901, 0.0), NM(550), SITE(149003)))); })));
(void)({ const Value t238219 = L5_100700; ({ const Value t238220[] = {({ Value t238221 = element(lo_100901, 1.0); f17023(t238221, element(lo_100901, 0.0), u_100905); }), get(element(lo_100901, 1.0), NM(124), SITE(149004)), get(element(hi_100902, 1.0), NM(124), SITE(149005)), ({ Value t238222 = element(hi_100902, 1.0); f17023(t238222, element(hi_100902, 0.0), u_100905); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t238219, NM(1749), SITE(149006), t238220, uint32_t(6)); }); });
}
}

if (less(side8_100759, Value(0.0), 0)) {
(void)({ const Value t238223 = L5_100700; ({ const Value t238224[] = {get(d_100878, NM(124), SITE(149007)), get(a2_100875, NM(124), SITE(149008)), get(b_100876, NM(124), SITE(149009)), get(c2_100877, NM(124), SITE(149010)), q2_100900, Value(3.0), f17025(d_100878, ctx_100766, side8_100759), f17025(a2_100875, ctx_100766, side8_100759), f17025(b_100876, ctx_100766, side8_100759), f17025(c2_100877, ctx_100766, side8_100759)}; invoke(t238223, NM(1749), SITE(149011), t238224, uint32_t(10)); }); });
} else {
(void)({ const Value t238225 = L5_100700; ({ const Value t238226[] = {get(a2_100875, NM(124), SITE(149012)), get(d_100878, NM(124), SITE(149013)), get(c2_100877, NM(124), SITE(149014)), get(b_100876, NM(124), SITE(149015)), q2_100900, Value(3.0), f17025(a2_100875, ctx_100766, side8_100759), f17025(d_100878, ctx_100766, side8_100759), f17025(c2_100877, ctx_100766, side8_100759), f17025(b_100876, ctx_100766, side8_100759)}; invoke(t238225, NM(1749), SITE(149016), t238226, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t238227 = (((less(side8_100759, Value(0.0), 0) && !truthy(M7_100706)) && less(get(a2_100875, NM(550), SITE(149017)), Value(1.0), 1)) && less(get(a2_100875, NM(550), SITE(149018)), Value(4.0), 0)); !t238227 ? Value(t238227) : fine2_100691; }))) {
{
Value s0_100913 = get(element(LG_100717, i_100870->v), NM(103), SITE(149019)); Value s1_100914 = get(element(LG_100717, add(i_100870->v, Value(1.0))), NM(103), SITE(149020)); Value t0_100915 = ({ const Value t238228 = self; ({ const Value t238229[] = {s0_100913}; invoke(t238228, NM(621), SITE(149021), t238229, uint32_t(1)); }); }); Value t1_100916 = ({ const Value t238230 = self; ({ const Value t238231[] = {s1_100914}; invoke(t238230, NM(621), SITE(149022), t238231, uint32_t(1)); }); }); Value at__100917 = (less(t0_100915, t1_100916, 1) ? s0_100913 : s1_100914); Value g_100918 = ({ const bool t238237 = (Jmax(num(t0_100915), num(t1_100916)) > 0.2); !t238237 ? Value(t238237) : ({ const Value t238236 = element(({ const Value t238232 = get(self, NM(104), SITE(149023)); ({ const Value t238233[] = {Value((num(sm_100880) - 1.0)), add(sm_100880, Value(1.0))}; invoke(t238232, NM(1472), SITE(149024), t238233, uint32_t(2)); }); }), 0.0); truthy(t238236) ? t238236 : element(({ const Value t238234 = get(self, NM(104), SITE(149025)); ({ const Value t238235[] = {Value((num(at__100917) - 0.5)), add(at__100917, Value(0.5))}; invoke(t238234, NM(1472), SITE(149026), t238235, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_100918)) {
{
(void)({ Value t238240 = ({ Value t238238 = walls2_100701; if (!truthy(t238238)) { t238238 = ({ const Value t238239[] = {Value(4000.0)}; construct(G.Heap_4714, t238239, uint32_t(1)); }); walls2_100701 = t238238; } t238238; }); Value t238241 = a2_100875; Value t238242 = b_100876; Value t238243 = c2_100877; Value t238244 = d_100878; f4187(self, t238240, t238241, t238242, t238243, t238244, g_100918, ctx_100766, listed({Value(less(t0_100915, Value(0.2), 1)), Value(less(t1_100916, Value(0.2), 1))}), undefined); });
(void)({ Value t238247 = ({ Value t238245 = plain12_100702; if (!truthy(t238245)) { t238245 = ({ const Value t238246[] = {Value(600.0)}; construct(G.Heap_4714, t238246, uint32_t(1)); }); plain12_100702 = t238245; } t238245; }); Value t238248 = a2_100875; Value t238249 = b_100876; Value t238250 = c2_100877; Value t238251 = d_100878; f4187(self, t238247, t238248, t238249, t238250, t238251, g_100918, ctx_100766, listed({Value(less(t0_100915, Value(0.2), 1)), Value(less(t1_100916, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t238252 = over25_100879; set(ctx_100766, NM(159), t238252, SITE(149027)); t238252; });
(void)({ const Value t238253 = fine2_100691; set(ctx_100766, NM(285), t238253, SITE(149028)); t238253; });
(void)({ const Value t238262 = (truthy(({ const Value t238261 = ({ const Value t238259 = get(w_100693, NM(482), SITE(149032)); !truthy(t238259) ? t238259 : Value(({ Value t238258 = get(a2_100875, NM(550), SITE(149033)); less(t238258, ({ const Value t238257 = get(get(w_100693, NM(1902), SITE(149034)), NM(62), SITE(149035)); truthy(t238257) ? t238257 : Value(17.0); }), 0); })); }); !truthy(t238261) ? t238261 : ({ const Value t238260[] = {w_100693, sm_100880}; call(G.near11_4615, undefined, t238260, uint32_t(2)); }); })) ? ({ const Value t238254 = self; ({ const Value t238255[] = {({ const Value t238256 = get(get(w_100693, NM(1902), SITE(149029)), NM(891), SITE(149030)); truthy(t238256) ? t238256 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t238254, NM(584), SITE(149031), t238255, uint32_t(2)); }); }) : null); set(ctx_100766, NM(891), t238262, SITE(149036)); t238262; });
if (((({ Value t238263 = get(a2_100875, NM(140), SITE(149037)); Value t238264 = get(b_100876, NM(140), SITE(149038)); Value t238265 = get(c2_100877, NM(140), SITE(149039)); Jmin(Jmin(Jmin(num(t238263), num(t238264)), num(t238265)), num(get(d_100878, NM(140), SITE(149040)))); }) < 100000000.0) && !equal(({ const Value t238268 = ({ const Value t238267 = ({ const Value t238266 = get(a2_100875, NM(754), SITE(149041)); !t238266.none() ? t238266 : get(b_100876, NM(754), SITE(149042)); }); !t238267.none() ? t238267 : get(c2_100877, NM(754), SITE(149043)); }); !t238268.none() ? t238268 : get(d_100878, NM(754), SITE(149044)); }), null))) {
{
(void)({ const Value t238271 = ({ const Value t238269 = self; ({ const Value t238270[] = {sm_100880}; invoke(t238269, NM(3485), SITE(149045), t238270, uint32_t(1)); }); }); set(ctx_100766, NM(724), t238271, SITE(149046)); t238271; });
(void)({ const Value t238275 = ({ const Value t238274 = ({ const Value t238273 = ({ const Value t238272 = get(a2_100875, NM(754), SITE(149047)); !t238272.none() ? t238272 : get(b_100876, NM(754), SITE(149048)); }); !t238273.none() ? t238273 : get(c2_100877, NM(754), SITE(149049)); }); !t238274.none() ? t238274 : get(d_100878, NM(754), SITE(149050)); }); set(ctx_100766, NM(702), t238275, SITE(149051)); t238275; });
(void)({ const bool t238279 = ((!truthy(M7_100706) && less(side8_100759, Value(0.0), 0)) && !!truthy(get(({ Value t238278 = get(get(self, NM(104), SITE(149052)), NM(646), SITE(149053)); element(t238278, element(({ const Value t238276 = w_100693; ({ const Value t238277[] = {get(element(LG_100717, i_100870->v), NM(103), SITE(149054))}; invoke(t238276, NM(684), SITE(149055), t238277, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(149056)))); set(ctx_100766, NM(48), Value(t238279), SITE(149057)); t238279; });
}
}
if (truthy(({ const Value t238280 = far8_100872; !truthy(t238280) ? t238280 : Value(equal(j_100871->v, J4_100762)); }))) {
{
double h4_100919 = double(i32(num(add(i_100870->v, i1_100873))) >> (u32(1.0) & 31));
{ double e_100920 = num(i_100870->v);
for (; less(Value(e_100920), i1_100873, 0); (e_100920 = (e_100920 + 1.0))) {
{
Value p_100921 = ({ Value t238282 = element(col_100761, e_100920); element(t238282, j_100871->v); }); Value q2_100922 = ({ Value t238283 = element(col_100761, (e_100920 + 1.0)); element(t238283, j_100871->v); }); Value r4_100923 = ((e_100920 < h4_100919) ? d_100878 : c2_100877);
(void)({ Value t238284 = (less(side8_100759, Value(0.0), 0) ? listed({r4_100923, p_100921, q2_100922, r4_100923}) : listed({p_100921, r4_100923, r4_100923, q2_100922})); f4124(self, L5_100700, t238284, side8_100759, ctx_100766, num(j_100871->v)); });
if (((e_100920 + 1.0) == h4_100919)) {
(void)({ Value t238285 = (less(side8_100759, Value(0.0), 0) ? listed({d_100878, q2_100922, c2_100877, c2_100877}) : listed({q2_100922, d_100878, c2_100877, c2_100877})); f4124(self, L5_100700, t238285, side8_100759, ctx_100766, num(j_100871->v)); });
}
}
} }
continue;
}
}
(void)({ Value t238286 = (less(side8_100759, Value(0.0), 0) ? listed({d_100878, a2_100875, b_100876, c2_100877}) : listed({a2_100875, d_100878, c2_100877, b_100876})); f4124(self, L5_100700, t238286, side8_100759, ctx_100766, num(j_100871->v)); });
}
} }
} }
}
}
if (truthy(({ Value t238288; t238288 = ({ const Value t238289 = M7_100706; if (t238289.none()) goto L238287; get(t238289, NM(174), SITE(149058)); }); L238287: t238288; }))) {
{ double i_100924 = 0.0;
for (; (i_100924 < NG_100719); (i_100924 = (i_100924 + 1.0))) {
{
Value a2_100925 = element(LG_100717, i_100924); Value b_100926 = element(LG_100717, (i_100924 + 1.0)); double ds_100927 = Jmax(6.0, ({ Value t238291 = get(b_100926, NM(103), SITE(149059)); (num(t238291) - num(get(a2_100925, NM(103), SITE(149060)))); }));
if (truthy(({ const Value t238292 = get(a2_100925, NM(1793), SITE(149061)); !truthy(t238292) ? t238292 : get(b_100926, NM(1793), SITE(149062)); }))) {
{
Value C7_100928 = ({ const Value t238293 = self; ({ const Value t238294[] = {({ Value t238296 = get(a2_100925, NM(103), SITE(149063)); add(t238296, Value((({ Value t238295 = get(b_100926, NM(103), SITE(149064)); (num(t238295) - num(get(a2_100925, NM(103), SITE(149065)))); }) / 2.0))); }), Value(55.0), get(a2_100925, NM(996), SITE(149066)), Value((-1.0))}; invoke(t238293, NM(1787), SITE(149067), t238294, uint32_t(4)); }); }); double up6_100929 = (std::fabs(({ Value t238297 = get(b_100926, NM(996), SITE(149068)); (num(t238297) - num(get(a2_100925, NM(996), SITE(149069)))); })) / ds_100927); Value sh4_100930 = ({ const Value t238298[] = {Value((1.0 + ((({ Value t238299 = get(a2_100925, NM(996), SITE(149070)); (num(t238299) - num(get(b_100926, NM(996), SITE(149071)))); }) / ds_100927) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t238298, uint32_t(3)); });
(void)({ const Value t238300 = L5_100700; ({ const Value t238301[] = {({ double t238302 = (-num(get(a2_100925, NM(1784), SITE(149072)))); f16995(a2_100925, Value(t238302), get(a2_100925, NM(996), SITE(149073)), oy_100698); }), ({ Value t238303 = get(a2_100925, NM(1785), SITE(149074)); f16995(a2_100925, t238303, get(a2_100925, NM(3486), SITE(149075)), oy_100698); }), ({ Value t238304 = get(b_100926, NM(1785), SITE(149076)); f16995(b_100926, t238304, get(b_100926, NM(3486), SITE(149077)), oy_100698); }), ({ double t238305 = (-num(get(b_100926, NM(1784), SITE(149078)))); f16995(b_100926, Value(t238305), get(b_100926, NM(996), SITE(149079)), oy_100698); }), ({ const Value t238309 = ({ const Value t238306[] = {get(C7_100928, NM(186), SITE(149080)), ({ const Value t238307 = get(C7_100928, NM(619), SITE(149081)); truthy(t238307) ? t238307 : G.ROCK3_4703; }), Value(Jmax(0.45, num(({ const Value t238308[] = {Value(((up6_100929 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t238308, uint32_t(1)); }))))}; call(G.mixc12_4698, undefined, t238306, uint32_t(3)); }); ({ const Value t238310[] = {Value(function(w17027, "", 1, {sh4_100930}, 2))}; invoke(t238309, NM(16), SITE(149082), t238310, uint32_t(1)); }); }), Value(0.0), f17026(a2_100925, b_100926, a2_100925), ({ const Value t238311 = f17026(a2_100925, b_100926, a2_100925); ({ const Value t238312[] = {Value(function(w17028, "", 2, {}, 2))}; invoke(t238311, NM(16), SITE(149083), t238312, uint32_t(1)); }); }), ({ const Value t238313 = f17026(b_100926, b_100926, a2_100925); ({ const Value t238314[] = {Value(function(w17029, "", 2, {}, 2))}; invoke(t238313, NM(16), SITE(149084), t238314, uint32_t(1)); }); }), f17026(b_100926, b_100926, a2_100925)}; invoke(t238300, NM(1749), SITE(149085), t238301, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_100706)) {
(void)({ const Value t238315 = get(self, NM(606), SITE(149086)); ({ const Value t238316[] = {self, L5_100700, out10_100703, M7_100706, len3_100688, step5_100689, fine2_100691}; invoke(t238315, NM(717), SITE(149087), t238316, uint32_t(7)); }); });
}
{ double i_100938 = 0.0;
for (; (i_100938 < NG_100719); (i_100938 = (i_100938 + 1.0))) {
{
Value a2_100939 = element(LG_100717, i_100938); Value b_100940 = element(LG_100717, (i_100938 + 1.0)); double ds_100941 = ({ Value t238318 = get(b_100940, NM(103), SITE(149088)); (num(t238318) - num(get(a2_100939, NM(103), SITE(149089)))); }); Value m3_100942 = add(get(a2_100939, NM(103), SITE(149090)), Value((ds_100941 / 2.0))); Value bore2_100943 = ({ const Value t238320 = ({ const bool t238319 = !truthy(M7_100706); !t238319 ? Value(t238319) : get(a2_100939, NM(1793), SITE(149091)); }); !truthy(t238320) ? t238320 : get(b_100940, NM(1793), SITE(149092)); });
if ((!truthy(bore2_100943) && !truthy(({ const Value t238321[] = {w_100693, m3_100942}; call(G.at12_4188, undefined, t238321, uint32_t(2)); })))) {
{
if (truthy(({ const bool t238323 = (!truthy(M7_100706) && !truthy(fine2_100691)); !t238323 ? Value(t238323) : ({ const Value t238322 = get(a2_100939, NM(1793), SITE(149093)); truthy(t238322) ? t238322 : get(b_100940, NM(1793), SITE(149094)); }); }))) {
{
Value e_100951 = (truthy(get(a2_100939, NM(1793), SITE(149095))) ? a2_100939 : b_100940);
(void)({ const Value t238324 = L5_100700; ({ const Value t238325[] = {({ double t238326 = (-num(get(e_100951, NM(1784), SITE(149096)))); f16995(e_100951, Value(t238326), get(e_100951, NM(542), SITE(149097)), oy_100698); }), ({ Value t238327 = get(e_100951, NM(1785), SITE(149098)); f16995(e_100951, t238327, get(e_100951, NM(542), SITE(149099)), oy_100698); }), ({ Value t238328 = get(e_100951, NM(1785), SITE(149100)); f16995(e_100951, t238328, get(e_100951, NM(3486), SITE(149101)), oy_100698); }), ({ double t238329 = (-num(get(e_100951, NM(1784), SITE(149102)))); f16995(e_100951, Value(t238329), get(e_100951, NM(996), SITE(149103)), oy_100698); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t238324, NM(1749), SITE(149104), t238325, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t238332 = ({ const bool t238331 = (!truthy(bore2_100943) && !truthy(({ const Value t238330 = get(a2_100939, NM(3487), SITE(149105)); !truthy(t238330) ? t238330 : get(b_100940, NM(3487), SITE(149106)); }))); !t238331 ? Value(t238331) : get(a2_100939, NM(3488), SITE(149107)); }); !truthy(t238332) ? t238332 : get(b_100940, NM(3489), SITE(149108)); }))) {
{
(void)({ Value t238333 = listed({get(a2_100939, NM(3488), SITE(149109)), get(a2_100939, NM(3489), SITE(149110)), get(b_100940, NM(3489), SITE(149111)), get(b_100940, NM(3488), SITE(149112))}); f4172(self, L5_100700, t238333, made(SHAPE(2317), {get(LG_100717, NM(7), SITE(149113))})); });
continue;
}
}
Value C7_100945 = ({ const Value t238334 = self; ({ const Value t238335[] = {m3_100942, Value(55.0), get(a2_100939, NM(996), SITE(149114)), Value((-1.0))}; invoke(t238334, NM(1787), SITE(149115), t238335, uint32_t(4)); }); }); double up6_100946 = (std::fabs(({ Value t238336 = get(b_100940, NM(996), SITE(149116)); (num(t238336) - num(get(a2_100939, NM(996), SITE(149117)))); })) / Jmax(0.1, ds_100941));
Value c2_100947 = get(C7_100945, NM(186), SITE(149118)); double kind3_100948 = 0.0;
if (truthy(({ const Value t238338 = ({ const bool t238337 = !truthy(bore2_100943); !t238337 ? Value(t238337) : get(a2_100939, NM(3487), SITE(149119)); }); !truthy(t238338) ? t238338 : get(b_100940, NM(3487), SITE(149120)); }))) {
{
(void)(c2_100947 = ({ const Value t238341 = ({ const Value t238339 = self; ({ const Value t238340[] = {m3_100942}; invoke(t238339, NM(3485), SITE(149121), t238340, uint32_t(1)); }); }); ({ const Value t238342[] = {Value(function(w17031, "", 1, {}, 2))}; invoke(t238341, NM(16), SITE(149122), t238342, uint32_t(1)); }); }));
(void)(kind3_100948 = 1.0);
}
} else {
{
(void)(c2_100947 = ({ const Value t238348 = ({ const Value t238343 = self; ({ const Value t238344[] = {({ const Value t238345[] = {c2_100947, ({ const Value t238346 = get(C7_100945, NM(619), SITE(149123)); truthy(t238346) ? t238346 : G.ROCK3_4703; }), Value((truthy(bore2_100943) ? (num(({ const Value t238347[] = {Value(((up6_100946 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t238347, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc12_4698, undefined, t238345, uint32_t(3)); }), Value((truthy(bore2_100943) ? 1.0 : 0.2))}; invoke(t238343, NM(584), SITE(149124), t238344, uint32_t(2)); }); }); ({ const Value t238349[] = {Value(function(w17032, "", 1, {bore2_100943, a2_100939, b_100940, Value(ds_100941)}, 2))}; invoke(t238348, NM(16), SITE(149125), t238349, uint32_t(1)); }); }));
}
}
(void)({ const Value t238350 = L5_100700; ({ const Value t238351[] = {({ double t238352 = (-num(get(a2_100939, NM(1784), SITE(149126)))); f16995(a2_100939, Value(t238352), get(a2_100939, NM(996), SITE(149127)), oy_100698); }), ({ Value t238353 = get(a2_100939, NM(1785), SITE(149128)); f16995(a2_100939, t238353, get(a2_100939, NM(3486), SITE(149129)), oy_100698); }), ({ Value t238354 = get(b_100940, NM(1785), SITE(149130)); f16995(b_100940, t238354, get(b_100940, NM(3486), SITE(149131)), oy_100698); }), ({ double t238355 = (-num(get(b_100940, NM(1784), SITE(149132)))); f16995(b_100940, Value(t238355), get(b_100940, NM(996), SITE(149133)), oy_100698); }), c2_100947, Value(kind3_100948), f17030(a2_100939, get(a2_100939, NM(1784), SITE(149134))), f17030(a2_100939, Value((-num(get(a2_100939, NM(1785), SITE(149135)))))), f17030(b_100940, Value((-num(get(b_100940, NM(1785), SITE(149136)))))), f17030(b_100940, get(b_100940, NM(1784), SITE(149137)))}; invoke(t238350, NM(1749), SITE(149138), t238351, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_100706) && !truthy(get(w_100693, NM(482), SITE(149139))))) {
{
(void)({ Value t238363 = ({ const Value t238361 = ({ const Value t238356[] = {({ const Value t238357 = self; ({ const Value t238358[] = {Value((S03_100695 + (num(len3_100688) / 2.0)))}; invoke(t238357, NM(3485), SITE(149140), t238358, uint32_t(1)); }); }), get(({ const Value t238359 = self; ({ const Value t238360[] = {Value((S03_100695 + (num(len3_100688) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238359, NM(1787), SITE(149141), t238360, uint32_t(4)); }); }), NM(186), SITE(149142)), Value(0.45)}; call(G.mixc12_4698, undefined, t238356, uint32_t(3)); }); ({ const Value t238362[] = {Value(function(w17033, "", 1, {}, 2))}; invoke(t238361, NM(16), SITE(149143), t238362, uint32_t(1)); }); }); f4087(self, L5_100700, out10_100703, t238363, Value(function(w17034, "", 1, {w_100693, self}, 2))); });
if (truthy(fine2_100691)) {
(void)f4101(self, L5_100700, out10_100703);
}
}
}
if (((!truthy(M7_100706) && !truthy(get(w_100693, NM(482), SITE(149144)))) && equal(get(get(w_100693, NM(104), SITE(149145)), NM(80), SITE(149146)), TX(49)))) {
(void)f4959(self, L5_100700, LG_100717, at19_100720, D11_100690);
}
if (((!truthy(M7_100706) && !truthy(get(w_100693, NM(482), SITE(149147)))) && equal(get(get(w_100693, NM(104), SITE(149148)), NM(80), SITE(149149)), TX(47)))) {
(void)f4974(self, L5_100700, P15_100705, at19_100720, out10_100703, fine2_100691, Value(function(w17035, "", 2, {tun_100709, bri_100710, town2_100711, stops2_100712}, 2)));
}
if (!truthy(M7_100706)) {
{
(void)({ const Value t238364 = ox_100697; set(self, NM(1859), t238364, SITE(149150)); t238364; });
(void)({ const Value t238365 = oy_100698; set(self, NM(1861), t238365, SITE(149151)); t238365; });
(void)({ const Value t238366 = oz_100699; set(self, NM(1860), t238366, SITE(149152)); t238366; });
(void)f4523(self, L5_100700, S03_100695, len3_100688, line10_100716, at19_100720);
}
}
if (!truthy(M7_100706)) {
(void)f4038(self, L5_100700, out10_100703, S03_100695, len3_100688, Value(function(w17040, "", 4, {at19_100720, oy_100698}, 2)));
}
if (truthy(lengthOf(lines7_100721, SITE(149153)))) {
(void)({ const Value t238367 = get(self, NM(342), SITE(149154)); ({ const Value t238368[] = {L5_100700, P15_100705, at19_100720, step5_100689, fine2_100691, out10_100703}; invoke(t238367, NM(717), SITE(149155), t238368, uint32_t(6)); }); });
}
if (truthy(({ const Value t238370 = ({ const Value t238369 = fine2_100691; !truthy(t238369) ? t238369 : Value(!truthy(M7_100706)); }); !truthy(t238370) ? t238370 : Value(!truthy(get(w_100693, NM(482), SITE(149156)))); }))) {
{
(void)f4929(self, L5_100700, at19_100720, out10_100703);
if (equal(get(get(w_100693, NM(104), SITE(149157)), NM(80), SITE(149158)), TX(560))) {
{
(void)f4932(self, L5_100700, at19_100720, out10_100703);
(void)f4313(self, L5_100700, at19_100720, out10_100703);
}
}
}
}
if (truthy(({ const Value t238372 = ({ const Value t238371 = fine2_100691; !truthy(t238371) ? t238371 : Value(!truthy(M7_100706)); }); !truthy(t238372) ? t238372 : Value(!truthy(get(w_100693, NM(482), SITE(149159)))); }))) {
(void)({ const Value t238373 = self; ({ const Value t238374[] = {L5_100700, at19_100720, P15_100705, Value(S03_100695), len3_100688}; invoke(t238373, NM(3490), SITE(149160), t238374, uint32_t(5)); }); });
}
if ((!truthy(get(w_100693, NM(482), SITE(149161))) && equal(get(get(w_100693, NM(104), SITE(149162)), NM(80), SITE(149163)), TX(56)))) {
(void)f4349(self, L5_100700, out10_100703, step5_100689, fine2_100691);
}
if (truthy(({ const Value t238376 = ({ const Value t238375 = fine2_100691; !truthy(t238375) ? t238375 : get(self, NM(606), SITE(149164)); }); !truthy(t238376) ? t238376 : Value(!truthy(get(w_100693, NM(482), SITE(149165)))); }))) {
(void)({ Value t238377 = Value(function(w17041, "", 2, {tun_100709, bri_100710, town2_100711, stops2_100712}, 2)); f4305(self, L5_100700, out10_100703, S03_100695, len3_100688, t238377, G.toFro3_4719); });
}
if (truthy(({ const Value t238380 = ({ const Value t238379 = ({ const Value t238378 = fine2_100691; !truthy(t238378) ? t238378 : Value(!truthy(get(self, NM(606), SITE(149166)))); }); !truthy(t238379) ? t238379 : Value(!truthy(M7_100706)); }); !truthy(t238380) ? t238380 : Value(!truthy(get(w_100693, NM(482), SITE(149167)))); }))) {
{
Value free4_100973 = Value(function(w17046, "free4", 2, {tun_100709, bri_100710, town2_100711, stops2_100712}, 2));
(void)f4060(self, L5_100700, out10_100703, S03_100695, len3_100688, free4_100973);
(void)f4055(self, L5_100700, out10_100703, S03_100695, len3_100688, free4_100973);
(void)f4261(self, L5_100700, out10_100703, S03_100695, len3_100688, free4_100973);
(void)f4298(self, L5_100700, out10_100703, S03_100695, len3_100688, free4_100973);
}
}
if (truthy(fine2_100691)) {
{
(void)({ const Value t238381 = self; ({ const Value t238382[] = {L5_100700, P15_100705, at19_100720, out10_100703, made(SHAPE(2318), {tun_100709, bri_100710, town2_100711, stops2_100712, step5_100689, Value(N8_100704), M7_100706})}; invoke(t238381, NM(3491), SITE(149168), t238382, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t238384; t238384 = ({ const Value t238385 = M7_100706; if (t238385.none()) goto L238383; get(t238385, NM(174), SITE(149169)); }); L238383: t238384; }))) {
{
{ double i_100980 = 0.0;
for (; (i_100980 < N8_100704); (i_100980 = (i_100980 + 1.0))) {
if (truthy(get(w_100693, NM(482), SITE(149170)))) {
{
Value a2_100981 = element(P15_100705, i_100980); Value b_100982 = element(P15_100705, (i_100980 + 1.0)); double r4_100983 = ({ Value t238388 = ({ Value t238387 = get(a2_100981, NM(103), SITE(149171)); add(t238387, Value((num(step5_100689) / 2.0))); }); (num(t238388) - num(get(get(w_100693, NM(482), SITE(149172)), NM(103), SITE(149173)))); });
if (((r4_100983 < (-62.0)) || less(Value(r4_100983), get(get(w_100693, NM(482), SITE(149174)), NM(101), SITE(149175)), 1))) {
(void)({ const Value t238389 = L5_100700; ({ const Value t238390[] = {({ double t238391 = (-num(get(a2_100981, NM(1784), SITE(149176)))); f16995(a2_100981, Value(t238391), Value((num(get(a2_100981, NM(542), SITE(149177))) - 0.02)), oy_100698); }), ({ Value t238392 = get(a2_100981, NM(1785), SITE(149178)); f16995(a2_100981, t238392, Value((num(get(a2_100981, NM(542), SITE(149179))) - 0.02)), oy_100698); }), ({ Value t238393 = get(b_100982, NM(1785), SITE(149180)); f16995(b_100982, t238393, Value((num(get(b_100982, NM(542), SITE(149181))) - 0.02)), oy_100698); }), ({ double t238394 = (-num(get(b_100982, NM(1784), SITE(149182)))); f16995(b_100982, Value(t238394), Value((num(get(b_100982, NM(542), SITE(149183))) - 0.02)), oy_100698); }), ({ const Value t238395 = self; ({ const Value t238396[] = {({ const Value t238397 = self; ({ const Value t238398[] = {get(({ Value t238401 = get(get(self, NM(104), SITE(149184)), NM(646), SITE(149185)); element(t238401, element(({ const Value t238399 = w_100693; ({ const Value t238400[] = {get(a2_100981, NM(103), SITE(149186))}; invoke(t238399, NM(684), SITE(149187), t238400, uint32_t(1)); }); }), 0.0)); }), NM(640), SITE(149188))}; invoke(t238397, NM(219), SITE(149189), t238398, uint32_t(1)); }); })}; invoke(t238395, NM(584), SITE(149190), t238396, uint32_t(1)); }); }), Value(0.0)}; invoke(t238389, NM(1749), SITE(149191), t238390, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t238403 = !truthy(M7_100706); !t238403 ? Value(t238403) : f16989((num(({ Value t238402 = get(element(P15_100705, i_100980), NM(103), SITE(149192)); add(t238402, get(element(P15_100705, (i_100980 + 1.0)), NM(103), SITE(149193))); })) / 2.0), bri_100710); }))) {
{
Value a2_100984 = element(P15_100705, i_100980); Value b_100985 = element(P15_100705, (i_100980 + 1.0));
for (Walk t238404(listed({Value((-1.0)), Value(1.0)})); t238404.next();) { Value e_100986 = t238404.now();
{

(void)({ const Value t238405 = L5_100700; ({ const Value t238406[] = {({ double t238407 = f17051(a2_100984, e_100986); f16995(a2_100984, Value(t238407), Value((num(get(a2_100984, NM(542), SITE(149194))) - 1.7)), oy_100698); }), ({ double t238408 = f17051(b_100985, e_100986); f16995(b_100985, Value(t238408), Value((num(get(b_100985, NM(542), SITE(149195))) - 1.7)), oy_100698); }), ({ double t238409 = f17051(b_100985, e_100986); f16995(b_100985, Value(t238409), add(get(b_100985, NM(542), SITE(149196)), Value(0.15)), oy_100698); }), ({ double t238410 = f17051(a2_100984, e_100986); f16995(a2_100984, Value(t238410), add(get(a2_100984, NM(542), SITE(149197)), Value(0.15)), oy_100698); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t238405, NM(1749), SITE(149198), t238406, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_100703, NM(1813), SITE(149199)))) {
(void)({ const Value t238414 = ({ const Value t238411 = get(self, NM(522), SITE(149200)); ({ const Value t238412[] = {TX(198), ({ const Value t238413[] = {get(out10_100703, NM(1813), SITE(149201))}; construct(global(NM(205), SITE(149202)), t238413, uint32_t(1)); })}; invoke(t238411, NM(1889), SITE(149203), t238412, uint32_t(2)); }); }); set(out10_100703, NM(1813), t238414, SITE(149204)); t238414; });
}
(void)({ const Value t238415 = (truthy(plain12_100702) ? get(plain12_100702, NM(126), SITE(149205)) : Value(0.0)); set(out10_100703, NM(424), t238415, SITE(149206)); t238415; });
(void)({ const Value t238416 = (truthy(walls2_100701) ? get(walls2_100701, NM(126), SITE(149207)) : Value(0.0)); set(out10_100703, NM(1985), t238416, SITE(149208)); t238416; });
(void)({ const Value t238422 = ({ const Value t238417 = get(self, NM(522), SITE(149209)); ({ const Value t238418[] = {TX(1968), (truthy(walls2_100701) ? ({ const Value t238419 = plain12_100702; ({ const Value t238420[] = {L5_100700, walls2_100701}; invoke(t238419, NM(2040), SITE(149210), t238420, uint32_t(2)); }); }) : ({ const Value t238421 = L5_100700; invoke(t238421, NM(235), SITE(149211), nullptr, uint32_t(0)); }))}; invoke(t238417, NM(1889), SITE(149212), t238418, uint32_t(2)); }); }); set(out10_100703, NM(104), t238422, SITE(149213)); t238422; });
Value off3_100724 = ({ const Value t238423 = near15_100708; ({ const Value t238424[] = {Value(function(w17052, "", 1, {}, 2))}; invoke(t238423, NM(70), SITE(149214), t238424, uint32_t(1)); }); });
Value V5_100726 = Value(array()); Value lights4_100727 = ({ const Value t238425 = near15_100708; ({ const Value t238426[] = {Value(function(w17055, "", 1, {}, 2))}; invoke(t238425, NM(70), SITE(149215), t238426, uint32_t(1)); }); }); Value X_100729 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_100996 = box(Value(0.0));
for (bool t238427 = false;; t238427 = true) { if (t238427) { i_100996 = box(i_100996->v); (i_100996->v = Value((num(i_100996->v) + 1.0)));
 } if (!less(i_100996->v, Value(N8_100704), 0)) break;
{ double j_100997 = 0.0;
for (; (j_100997 < 4.0); (j_100997 = (j_100997 + 1.0))) {
{
Value race2_100998 = get(w_100693, NM(482), SITE(149216)); Value rm_100999 = ({ const Value t238431 = race2_100998; !truthy(t238431) ? t238431 : Value(({ double t238430 = (num(({ Value t238429 = get(element(P15_100705, i_100996->v), NM(103), SITE(149217)); add(t238429, get(element(P15_100705, add(i_100996->v, Value(1.0))), NM(103), SITE(149218))); })) / 2.0); (t238430 - num(get(race2_100998, NM(103), SITE(149219)))); })); });
if (truthy(({ const Value t238432 = race2_100998; !truthy(t238432) ? t238432 : Value((less(rm_100999, Value((-62.0)), 0) || less(rm_100999, get(race2_100998, NM(101), SITE(149220)), 1))); }))) {
{
continue;
}
}
double lap2_101000 = (std::floor((num(get(element(P15_100705, i_100996->v), NM(103), SITE(149221))) / 11960.0)) * 11960.0); double C0_101001 = (S03_100695 + (std::floor((((num(get(element(P15_100705, i_100996->v), NM(103), SITE(149222))) - S03_100695) + 0.01) / num(step5_100689))) * num(step5_100689))); Value C7_101002 = (truthy(({ const double t238435 = j_100997; truthy(t238435) ? Value(t238435) : Value(less(get(element(P15_100705, i_100996->v), NM(103), SITE(149225)), Value((C0_101001 + 0.01)), 1)); })) ? get(self, NM(3492), SITE(149223)) : ({ const Value t238434 = ({ const Value t238433[] = {w_100693, Value(C0_101001), add(Value(C0_101001), step5_100689)}; call(G.coat2_4413, undefined, t238433, uint32_t(3)); }); set(self, NM(3492), t238434, SITE(149224)); t238434; }));
Value a2_101004 = element(P15_100705, i_100996->v); Value b_101005 = element(P15_100705, add(i_100996->v, Value(1.0)));
(void)f17057(a2_101004, element(X_100729, j_100997), lights4_100727, V5_100726, at19_100720, race2_100998, lap2_101000, off3_100724, w_100693, P15_100705, i_100996, M7_100706, C7_101002, oy_100698);
(void)f17057(a2_101004, element(X_100729, (j_100997 + 1.0)), lights4_100727, V5_100726, at19_100720, race2_100998, lap2_101000, off3_100724, w_100693, P15_100705, i_100996, M7_100706, C7_101002, oy_100698);
(void)f17057(b_101005, element(X_100729, (j_100997 + 1.0)), lights4_100727, V5_100726, at19_100720, race2_100998, lap2_101000, off3_100724, w_100693, P15_100705, i_100996, M7_100706, C7_101002, oy_100698);
(void)f17057(a2_101004, element(X_100729, j_100997), lights4_100727, V5_100726, at19_100720, race2_100998, lap2_101000, off3_100724, w_100693, P15_100705, i_100996, M7_100706, C7_101002, oy_100698);
(void)f17057(b_101005, element(X_100729, (j_100997 + 1.0)), lights4_100727, V5_100726, at19_100720, race2_100998, lap2_101000, off3_100724, w_100693, P15_100705, i_100996, M7_100706, C7_101002, oy_100698);
(void)f17057(b_101005, element(X_100729, j_100997), lights4_100727, V5_100726, at19_100720, race2_100998, lap2_101000, off3_100724, w_100693, P15_100705, i_100996, M7_100706, C7_101002, oy_100698);
}
} }
} }
(void)({ const Value t238439 = (truthy(lengthOf(V5_100726, SITE(149229))) ? ({ const Value t238436 = get(self, NM(522), SITE(149226)); ({ const Value t238437[] = {TX(3062), ({ const Value t238438[] = {V5_100726}; construct(global(NM(205), SITE(149227)), t238438, uint32_t(1)); })}; invoke(t238436, NM(1889), SITE(149228), t238437, uint32_t(2)); }); }) : null); set(out10_100703, NM(695), t238439, SITE(149230)); t238439; });
if (truthy(fine2_100691)) {
{
Value m3_101013 = f4491(w_100693, P15_100705, at19_100720, S03_100695, add(Value(S03_100695), len3_100688));
if (truthy(m3_101013)) {
(void)({ const Value t238442 = ({ const Value t238440 = get(self, NM(522), SITE(149231)); ({ const Value t238441[] = {TX(2763), m3_101013}; invoke(t238440, NM(1889), SITE(149232), t238441, uint32_t(2)); }); }); set(out10_100703, NM(2621), t238442, SITE(149233)); t238442; });
}
}
}
if (truthy(fine2_100691)) {
{
(void)({ const Value t238443 = self; ({ const Value t238444[] = {out10_100703, P15_100705, made(SHAPE(2319), {tun_100709, bri_100710, town2_100711, stops2_100712})}; invoke(t238443, NM(1477), SITE(149234), t238444, uint32_t(3)); }); });
}
}
return out10_100703;
}
// function 141633
Value w17015(const Call& c) { (void)c;   const double NG_100719 = num(c.fn->held_()[0]); const Value col_100761 = c.fn->held_()[1]; const Value K2_100832 = c.fn->held_()[2]; const Value fine2_100691 = c.fn->held_()[3]; const Value D11_100690 = c.fn->held_()[4]; const Value side8_100759 = c.fn->held_()[5];  Value p_100844 = c[0]; Value i_100845 = c[1]; 
if ((less(i_100845, Value(3.0), 0) || less(i_100845, Value((NG_100719 - 3.0)), 1))) {
(void)f17011(p_100844, element(col_100761, i_100845), K2_100832, fine2_100691, D11_100690, side8_100759);
}
return undefined;
}
// legs 142828
Value w17201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_101877 = c[0]; Value ax2_101878 = c[1]; Value az_101879 = c[2]; Value ua_101880 = c[3]; Value bx4_101881 = c[4]; Value bz_101882 = c[5]; Value ub_101883 = c[6]; Value y_101884 = c[7]; Value y02_101885 = c[8]; Value down5_101886 = c[9]; Value c2_101887 = c[10]; 
double h4_101888 = ({ Value t240601 = get(c2_101887, NM(369), SITE(151467)); (num(t240601) - num(get(c2_101887, NM(368), SITE(151468)))); }); double v_101889 = Jmin(0.995, (({ Value t240602 = get(c2_101887, NM(369), SITE(151469)); (num(t240602) - num((less(get(c2_101887, NM(368), SITE(151472)), Value(0.04), 1) ? add(get(c2_101887, NM(368), SITE(151470)), Value(0.16)) : Value((Jmax(num(get(c2_101887, NM(368), SITE(151471))), 0.0) + 0.06))))); }) / h4_101888)); double k_101890 = Jmax(num(y02_101885), num(y_101884)); Value g_101891 = add(y_101884, down5_101886);
(void)({ const Value t240603 = V5_101877; ({ const Value t240604[] = {ax2_101878, g_101891, az_101879, ua_101880, Value(v_101889), bx4_101881, g_101891, bz_101882, ub_101883, Value(v_101889), bx4_101881, Value(k_101890), bz_101882, ub_101883, Value((v_101889 - 0.002)), ax2_101878, g_101891, az_101879, ua_101880, Value(v_101889), bx4_101881, Value(k_101890), bz_101882, ub_101883, Value((v_101889 - 0.002)), ax2_101878, Value(k_101890), az_101879, ua_101880, Value((v_101889 - 0.002))}; invoke(t240603, NM(2), SITE(151473), t240604, uint32_t(30)); }); });
return undefined;
}
// greats 143087
Value w17244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102238 = c[0]; 
Value w2_102239 = get(get(self, NM(268), SITE(151909)), NM(4), SITE(151910)); Value out10_102240 = Value(array());
for (Walk t241113(({ const Value t241114 = w2_102239; ({ const Value t241115[] = {Value((num(s2_102238) - 2600.0)), add(s2_102238, Value(26000.0)), TX(616)}; invoke(t241114, NM(100), SITE(151911), t241115, uint32_t(3)); }); })); t241113.next();) { Value i_102241 = t241113.now();
{
if ((({ Value t241116 = get(i_102241, NM(103), SITE(151912)); less(t241116, Value((num(s2_102238) - 100.0)), 0); }) && !truthy(({ const Value t241117 = G.BROAD_4707; ({ const Value t241118[] = {get(i_102241, NM(478), SITE(151913))}; invoke(t241117, NM(84), SITE(151914), t241118, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_102241, NM(478), SITE(151915)), TX(627)) || equal(get(i_102241, NM(478), SITE(151916)), TX(1983)))) {
continue;
}
Value g_102242 = ({ const Value t241119 = self; ({ const Value t241120[] = {i_102241}; invoke(t241119, NM(1136), SITE(151917), t241120, uint32_t(1)); }); });
if (truthy(({ const Value t241128 = ({ const bool t241126 = ({ Value t241123 = get(g_102242, NM(493), SITE(151918)); less(t241123, Value((truthy(({ const Value t241121 = G.ALONG_4709; ({ const Value t241122[] = {get(g_102242, NM(478), SITE(151919))}; invoke(t241121, NM(84), SITE(151920), t241122, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t241126 ? Value(t241126) : ({ const Value t241125 = get(self, NM(342), SITE(151921)); !truthy(t241125) ? t241125 : ({ const Value t241124[] = {g_102242}; call(G.isTrain_1104, undefined, t241124, uint32_t(1)); }); }); }); truthy(t241128) ? t241128 : Value(({ double t241127 = (num(get(g_102242, NM(103), SITE(151922))) - num(s2_102238)); (t241127 > ((num(get(g_102242, NM(493), SITE(151923))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_102243 = ({ const Value t241129 = get(self, NM(721), SITE(151924)); ({ const Value t241130[] = {get(g_102242, NM(103), SITE(151925))}; invoke(t241129, NM(75), SITE(151926), t241130, uint32_t(1)); }); });
if ((less(get(g_102242, NM(103), SITE(151927)), s2_102238, 0) && !truthy((truthy(({ const Value t241144 = ({ Value t241142; t241142 = ({ const Value t241143 = q2_102243; if (t241143.none()) goto L241141; get(t241143, NM(212), SITE(151936)); }); L241141: t241142; }); !truthy(t241144) ? t241144 : get(q2_102243, NM(1820), SITE(151937)); })) ? Value(({ Value t241132 = ({ Value t241131 = get(g_102242, NM(103), SITE(151928)); add(t241131, get(get(q2_102243, NM(1820), SITE(151929)), NM(322), SITE(151930))); }); less(t241132, Value((num(s2_102238) - 50.0)), 1); })) : ({ const Value t241140 = ({ const bool t241135 = !truthy(q2_102243); !t241135 ? Value(t241135) : ({ const Value t241133 = G.BROAD_4707; ({ const Value t241134[] = {get(g_102242, NM(478), SITE(151931))}; invoke(t241133, NM(84), SITE(151932), t241134, uint32_t(1)); }); }); }); !truthy(t241140) ? t241140 : Value(!truthy(({ Value t241137; t241137 = ({ const Value t241138 = get(self, NM(3015), SITE(151933)); if (t241138.none()) goto L241136; ({ const Value t241139[] = {get(g_102242, NM(103), SITE(151934))}; invoke(t241138, NM(84), SITE(151935), t241139, uint32_t(1)); }); }); L241136: t241137; }))); }))))) {
continue;
}
if (!truthy(q2_102243)) {
(void)({ const Value t241145 = get(self, NM(721), SITE(151938)); ({ const Value t241146[] = {get(g_102242, NM(103), SITE(151939)), (q2_102243 = made(SHAPE(2349), {g_102242, get(g_102242, NM(103), SITE(151940)), get(g_102242, NM(493), SITE(151941))}))}; invoke(t241145, NM(76), SITE(151942), t241146, uint32_t(2)); }); });
}
(void)({ const Value t241147 = out10_102240; ({ const Value t241148[] = {q2_102243}; invoke(t241147, NM(2), SITE(151943), t241148, uint32_t(1)); }); });
}
}
for (Walk t241149(f4955(self, w2_102239, s2_102238)); t241149.next();) { Value g_102244 = t241149.now();
{
Value q2_102245 = ({ const Value t241150 = get(self, NM(721), SITE(151944)); ({ const Value t241151[] = {get(g_102244, NM(221), SITE(151945))}; invoke(t241150, NM(75), SITE(151946), t241151, uint32_t(1)); }); });
if (!truthy(q2_102245)) {
{
if (truthy(({ Value t241153; t241153 = ({ const Value t241154 = get(self, NM(3015), SITE(151947)); if (t241154.none()) goto L241152; ({ const Value t241155[] = {get(g_102244, NM(221), SITE(151948))}; invoke(t241154, NM(84), SITE(151949), t241155, uint32_t(1)); }); }); L241152: t241153; }))) {
continue;
}
(void)({ const Value t241156 = get(self, NM(721), SITE(151950)); ({ const Value t241157[] = {get(g_102244, NM(221), SITE(151951)), (q2_102245 = made(SHAPE(2350), {g_102244, get(g_102244, NM(103), SITE(151952)), get(g_102244, NM(493), SITE(151953)), Value((num(element(get(g_102244, NM(111), SITE(151954)), 0.0)) / 2.0))}))}; invoke(t241156, NM(76), SITE(151955), t241157, uint32_t(2)); }); });
}
}
(void)({ const Value t241158 = out10_102240; ({ const Value t241159[] = {q2_102245}; invoke(t241158, NM(2), SITE(151956), t241159, uint32_t(1)); }); });
}
}
for (Walk t241160(get(self, NM(721), SITE(151957))); t241160.next();) { const Value t241161 = listOf(t241160.now()); Value k_102246 = element(t241161, 0.0); Value q2_102247 = element(t241161, 1.0);
if (({ Value t241165 = ({ Value t241164 = get(q2_102247, NM(477), SITE(151958)); add(t241164, ({ const Value t241163 = get(q2_102247, NM(62), SITE(151959)); truthy(t241163) ? t241163 : (truthy(({ const Value t241162 = get(q2_102247, NM(212), SITE(151962)); !truthy(t241162) ? t241162 : get(q2_102247, NM(1820), SITE(151963)); })) ? get(get(q2_102247, NM(1820), SITE(151960)), NM(322), SITE(151961)) : Value(0.0)); })); }); less(t241165, Value((num(s2_102238) - 50.0)), 0); })) {
{
(void)({ Value t241167; t241167 = ({ const Value t241168 = get(q2_102247, NM(1820), SITE(151964)); if (t241168.none()) goto L241166; invoke(t241168, NM(735), SITE(151965), nullptr, uint32_t(0)); }); L241166: t241167; });
(void)({ const Value t241169 = get(self, NM(522), SITE(151966)); ({ const Value t241170[] = {get(q2_102247, NM(713), SITE(151967))}; invoke(t241169, NM(735), SITE(151968), t241170, uint32_t(1)); }); });
(void)({ const Value t241171 = get(self, NM(522), SITE(151969)); ({ const Value t241172[] = {get(q2_102247, NM(302), SITE(151970))}; invoke(t241171, NM(735), SITE(151971), t241172, uint32_t(1)); }); });
(void)({ const bool t241173 = true; set(q2_102247, NM(1135), Value(t241173), SITE(151972)); t241173; });
(void)({ const Value t241174 = get(self, NM(721), SITE(151973)); ({ const Value t241175[] = {k_102246}; invoke(t241174, NM(115), SITE(151974), t241175, uint32_t(1)); }); });
(void)({ const Value t241178 = ({ const Value t241177 = self; Value t241176 = get(t241177, NM(3015), SITE(151975)); if (!truthy(t241176)) { t241176 = construct(global(NM(306), SITE(151977)), nullptr, uint32_t(0)); set(t241177, NM(3015), t241176, SITE(151976)); } t241176; }); ({ const Value t241179[] = {k_102246}; invoke(t241178, NM(307), SITE(151978), t241179, uint32_t(1)); }); });
}
}
}
for (Walk t241180(out10_102240); t241180.next();) { Value q2_102248 = t241180.now();
if (truthy(({ const bool t241181 = !truthy(get(q2_102248, NM(1072), SITE(151979))); t241181 ? Value(t241181) : get(q2_102248, NM(456), SITE(151980)); }))) {
{
(void)({ const bool t241182 = true; set(q2_102248, NM(1072), Value(t241182), SITE(151981)); t241182; });
(void)({ const bool t241183 = false; set(q2_102248, NM(456), Value(t241183), SITE(151982)); t241183; });
{ try {
Value g_102249 = get(q2_102248, NM(806), SITE(151983)); Value H7_102250 = ({ const Value t241187 = get(g_102249, NM(542), SITE(151984)); !t241187.none() ? t241187 : ({ const Value t241185 = get(self, NM(3389), SITE(151985)); ({ const Value t241186[] = {get(g_102249, NM(103), SITE(151986)), get(g_102249, NM(493), SITE(151987))}; invoke(t241185, NM(81), SITE(151988), t241186, uint32_t(2)); }); }); }); Value was_102251 = get(q2_102248, NM(1820), SITE(151989));
if (truthy(get(g_102249, NM(57), SITE(151990)))) {
{
(void)({ const Value t241188 = H7_102250; set(q2_102248, NM(542), t241188, SITE(151991)); t241188; });
(void)({ const Value t241191 = ({ const Value t241189 = get(self, NM(268), SITE(151992)); ({ const Value t241190[] = {made(SHAPE(2351), {get(g_102249, NM(103), SITE(151993)), get(g_102249, NM(493), SITE(151994)), H7_102250, Value(2.0), Value(1536.0), Value(1024.0), get(g_102249, NM(111), SITE(151995)), get(self, NM(613), SITE(151996))}), get(g_102249, NM(193), SITE(151997))}; invoke(t241189, NM(193), SITE(151998), t241190, uint32_t(2)); }); }); set(q2_102248, NM(1820), t241191, SITE(151999)); t241191; });
if (truthy(get(q2_102248, NM(1820), SITE(152000)))) {
{
(void)({ Value t241193 = get(q2_102248, NM(1820), SITE(152003)); ({ const Value t241192 = get(get(self, NM(268), SITE(152001)), NM(66), SITE(152002)); set(t241193, NM(66), t241192, SITE(152004)); t241192; }); });
(void)({ const bool t241195 = ({ double t241194 = (num(element(get(g_102249, NM(111), SITE(152005)), 0.0)) / 2.0); (t241194 > (num(get(g_102249, NM(493), SITE(152006))) * 0.15)); }); set(q2_102248, NM(212), Value(t241195), SITE(152007)); t241195; });
(void)({ const Value t241196 = get(self, NM(522), SITE(152008)); ({ const Value t241197[] = {get(q2_102248, NM(302), SITE(152009))}; invoke(t241196, NM(735), SITE(152010), t241197, uint32_t(1)); }); });
(void)({ const Value t241198 = null; set(q2_102248, NM(302), t241198, SITE(152011)); t241198; });
}
}
(void)({ Value t241200; t241200 = ({ const Value t241201 = was_102251; if (t241201.none()) goto L241199; invoke(t241201, NM(735), SITE(152012), nullptr, uint32_t(0)); }); L241199: t241200; });
return Value(1.0);
}
}
(void)({ const Value t241206 = (!equal(({ const Value t241204 = self; ({ const Value t241205[] = {get(g_102249, NM(103), SITE(152016)), get(g_102249, NM(493), SITE(152017)), H7_102250}; invoke(t241204, NM(1592), SITE(152018), t241205, uint32_t(3)); }); }), null) ? H7_102250 : ({ const Value t241202 = self; ({ const Value t241203[] = {get(g_102249, NM(103), SITE(152013)), Value((30.0 - num(get(g_102249, NM(493), SITE(152014)))))}; invoke(t241202, NM(3516), SITE(152015), t241203, uint32_t(2)); }); })); set(q2_102248, NM(542), t241206, SITE(152019)); t241206; });
(void)({ const Value t241219 = ({ const Value t241207 = get(self, NM(268), SITE(152020)); ({ const Value t241208[] = {made(SHAPE(2352), {get(g_102249, NM(103), SITE(152021)), get(g_102249, NM(493), SITE(152022)), H7_102250, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_102249, NM(493), SITE(152023)))) * 1.5))), Value(({ double t241209 = G.SHARP4_4685; (t241209 / num(get(g_102249, NM(493), SITE(152024)))); })), Value(3.0), Value((truthy(({ const Value t241210 = G.BROAD_4707; ({ const Value t241211[] = {get(g_102249, NM(478), SITE(152025))}; invoke(t241210, NM(84), SITE(152026), t241211, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(613), SITE(152027)), Value((((less(get(g_102249, NM(493), SITE(152028)), Value(1800.0), 0) && !truthy(({ const Value t241212 = G.BROAD_4707; ({ const Value t241213[] = {get(g_102249, NM(478), SITE(152029))}; invoke(t241212, NM(84), SITE(152030), t241213, uint32_t(1)); }); }))) && !truthy(({ const Value t241214 = G.ALONG_4709; ({ const Value t241215[] = {get(g_102249, NM(478), SITE(152031))}; invoke(t241214, NM(84), SITE(152032), t241215, uint32_t(1)); }); }))) && !truthy(get(({ const Value t241216[] = {get(g_102249, NM(478), SITE(152033))}; call(G.hintOf_4538, undefined, t241216, uint32_t(1)); }), NM(212), SITE(152034))))), ({ const bool t241218 = !truthy(get(q2_102248, NM(655), SITE(152035))); !t241218 ? Value(t241218) : ({ const Value t241217[] = {get(g_102249, NM(478), SITE(152036))}; call(G.read4_4537, undefined, t241217, uint32_t(1)); }); })}), Value(function(w17245, "", 1, {g_102249}, 2))}; invoke(t241207, NM(193), SITE(152037), t241208, uint32_t(2)); }); }); set(q2_102248, NM(1820), t241219, SITE(152038)); t241219; });
(void)({ const Value t241220 = get(self, NM(522), SITE(152039)); ({ const Value t241221[] = {get(q2_102248, NM(713), SITE(152040))}; invoke(t241220, NM(735), SITE(152041), t241221, uint32_t(1)); }); });
(void)({ const Value t241222 = get(self, NM(522), SITE(152042)); ({ const Value t241223[] = {get(q2_102248, NM(302), SITE(152043))}; invoke(t241222, NM(735), SITE(152044), t241223, uint32_t(1)); }); });
(void)({ const Value t241225 = ({ const Value t241224 = null; set(q2_102248, NM(302), t241224, SITE(152045)); t241224; }); set(q2_102248, NM(713), t241225, SITE(152046)); t241225; });
if (truthy(({ const Value t241229 = ({ Value t241227; t241227 = ({ const Value t241228 = get(q2_102248, NM(1820), SITE(152047)); if (t241228.none()) goto L241226; get(t241228, NM(1883), SITE(152048)); }); L241226: t241227; }); !truthy(t241229) ? t241229 : f4721(q2_102248, get(g_102249, NM(478), SITE(152049)), undefined); }))) {
{
(void)f4766(self, q2_102248, null, ({ Value t241232 = get(({ const Value t241230 = get(self, NM(174), SITE(152050)); ({ const Value t241231[] = {get(g_102249, NM(103), SITE(152051)), Value(object())}; invoke(t241230, NM(81), SITE(152052), t241231, uint32_t(2)); }); }), NM(60), SITE(152053)); f4737(q2_102248, t241232, get(g_102249, NM(478), SITE(152054))); }));
(void)({ const bool t241233 = true; set(q2_102248, NM(1185), Value(t241233), SITE(152055)); t241233; });
}
}
if (truthy(get(q2_102248, NM(1820), SITE(152056)))) {
{
(void)({ Value t241235 = get(q2_102248, NM(1820), SITE(152059)); ({ const Value t241234 = get(get(self, NM(268), SITE(152057)), NM(66), SITE(152058)); set(t241235, NM(66), t241234, SITE(152060)); t241234; }); });
(void)({ const bool t241238 = ({ double t241237 = ({ double t241236 = (-num(get(get(q2_102248, NM(1820), SITE(152061)), NM(321), SITE(152062)))); Jmax(t241236, num(get(get(q2_102248, NM(1820), SITE(152063)), NM(322), SITE(152064)))); }); (t241237 > (num(get(g_102249, NM(493), SITE(152065))) * 0.45)); }); set(q2_102248, NM(212), Value(t241238), SITE(152066)); t241238; });
}
}
(void)({ Value t241240; t241240 = ({ const Value t241241 = was_102251; if (t241241.none()) goto L241239; invoke(t241241, NM(735), SITE(152067), nullptr, uint32_t(0)); }); L241239: t241240; });
}
 catch (Thrown& t241184) { (void)t241184; Value e_102253 = t241184.v;
(void)({ const Value t241242 = global(NM(2498), SITE(152068)); ({ const Value t241243[] = {TX(13925), get(get(q2_102248, NM(806), SITE(152069)), NM(478), SITE(152070)), get(e_102253, NM(2817), SITE(152071))}; invoke(t241242, NM(32), SITE(152072), t241243, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// function 145657
Value w17435(const Call& c) { (void)c;   const Value now4_102975 = c.fn->held_()[0];  const Value t242987 = listOf(c[0]); Value q2_102977 = element(t242987, 1.0); 
return ({ const Value t242988 = get(q2_102977, NM(798), SITE(153699)); !truthy(t242988) ? t242988 : Value(((num(now4_102975) - num(get(q2_102977, NM(446), SITE(153700)))) > 4000.0)); });
}
// function 145991
Value w17473(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_103068 = c.fn->held_()[0]; const Value g_103094 = c.fn->held_()[1];   
return f1946(K2_103068, ({ Value t243427 = get(g_103094, NM(103), SITE(154085)); (num(t243427) - G.SIGN2_2240); }), g_103094);
}
// on14 146756
Value w17550(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_103652 = c.fn->held_()[0]; const Value st6_103651 = c.fn->held_()[1]; const Value len3_103657 = c.fn->held_()[2]; const Value v_103655 = c.fn->held_()[3];  Value x_103659 = c[0]; Value o_103660 = c[1]; 
double e_103661 = (num(x_103659) - num(s2_103652)); double g_103662 = (less(get(st6_103651, NM(296), SITE(155007)), Value(0.0), 0) ? (-e_103661) : e_103661);
(void)({ const double t244604 = ({ double t244603 = ({ Value t244596 = ({ const Value t244588 = get(st6_103651, NM(442), SITE(155008)); truthy(t244588) ? t244588 : Value(0.0); }); (num(t244596) * ((({ Value t244594 = ({ const Value t244593[] = {Value(e_103661)}; call(G.abs11_4824, undefined, t244593, uint32_t(1)); }); less(t244594, Value((num(len3_103657) / 2.0)), 0); }) || less(({ const Value t244595 = get(st6_103651, NM(442), SITE(155013)); truthy(t244595) ? t244595 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t244592 = ({ const Value t244589[] = {Value((num(x_103659) - num(get(get(self, NM(81), SITE(155009)), NM(103), SITE(155010))))), Value(14.1)}; call(G.lat_2008, undefined, t244589, uint32_t(2)); }); (num(t244592) / num(({ const Value t244590[] = {Value(1.0), ({ const Value t244591[] = {Value((num(s2_103652) - num(get(get(self, NM(81), SITE(155011)), NM(103), SITE(155012))))), Value(14.1)}; call(G.lat_2008, undefined, t244591, uint32_t(2)); })}; call(G.max11_4827, undefined, t244590, uint32_t(2)); }))); }))); }); (t244603 + ((({ Value t244601 = ({ const Value t244600[] = {Value(e_103661)}; call(G.abs11_4824, undefined, t244600, uint32_t(1)); }); less(t244601, Value((num(len3_103657) / 2.0)), 0); }) || less(({ const Value t244602 = get(st6_103651, NM(442), SITE(155018)); truthy(t244602) ? t244602 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t244599 = ({ const Value t244597[] = {Value((num(x_103659) - num(get(get(self, NM(81), SITE(155014)), NM(103), SITE(155015))))), Value(14.1)}; call(G.lat_2008, undefined, t244597, uint32_t(2)); }); (num(t244599) - num(({ const Value t244598[] = {Value((num(s2_103652) - num(get(get(self, NM(81), SITE(155016)), NM(103), SITE(155017))))), Value(14.1)}; call(G.lat_2008, undefined, t244598, uint32_t(2)); }))); }))); }); set(self, NM(776), Value(t244604), SITE(155019)); t244604; });
return Value((((g_103662 > (((-num(len3_103657)) / 2.0) - 0.4)) && (g_103662 < ({ double t244605 = ((num(len3_103657) / 2.0) + 1.2); (t244605 + (num(v_103655) * 2.5)); }))) && less(({ const Value t244606[] = {Value((num(o_103660) - num(get(self, NM(776), SITE(155020)))))}; call(G.abs11_4824, undefined, t244606, uint32_t(1)); }), Value(1.4), 0)));
}
// function 147915
Value w17613(const Call& c) { (void)c;   Box* s2_104070 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_104070->v = Value(({ Value t245819 = s2_104070->v; double(i32(num(t245819)) ^ i32(double(int32_t(u32(num(s2_104070->v)) << (u32(13.0) & 31))))); })));
(void)(s2_104070->v = Value(({ Value t245820 = s2_104070->v; double(i32(num(t245820)) ^ i32(double(u32(num(s2_104070->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_104070->v = Value(({ Value t245821 = s2_104070->v; double(i32(num(t245821)) ^ i32(double(int32_t(u32(num(s2_104070->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_104070->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// lay4 148202
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value R6_104231 = c[0]; Value a2_104232 = c[1]; Value d_104233 = c[2]; 
double i_104234 = 0.0;
while ((({ double t246135 = i_104234; (t246135 < (num(lengthOf(G.AT3_4913, SITE(156405))) - 2.0)); }) && less(({ Value t246136 = G.AT3_4913; element(t246136, (i_104234 + 1.0)); }), d_104233, 0))) {
(i_104234 = (i_104234 + 1.0));
}
Value u_104235 = ({ const Value t246137[] = {Value(({ double t246142 = (num(d_104233) - num(({ Value t246138 = G.AT3_4913; element(t246138, i_104234); }))); (t246142 / ({ Value t246141 = ({ Value t246139 = G.AT3_4913; element(t246139, (i_104234 + 1.0)); }); (num(t246141) - num(({ Value t246140 = G.AT3_4913; element(t246140, i_104234); }))); })); }))}; call(G.clamp4_264, undefined, t246137, uint32_t(1)); });
return ({ const Value t246143[] = {element(a2_104232, i_104234), element(a2_104232, (i_104234 + 1.0)), u_104235}; call(G.mix3_265, undefined, t246143, uint32_t(3)); });
}
// function 148971
Value w17694(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_104452 = c.fn->held_()[0]; const Value st6_104448 = c.fn->held_()[1]; const Value back6_104464 = c.fn->held_()[2]; const Value K2_104483 = c.fn->held_()[3]; const Value L5_104484 = c.fn->held_()[4]; const Value visible_104489 = c.fn->held_()[5]; const double cover3_104558 = num(c.fn->held_()[6]); const Value wet__104490 = c.fn->held_()[7];   
return f5302(self, s2_104452, (({ Value t247407 = get(st6_104448, NM(3631), SITE(157529)); !equal(t247407, ({ 0.0; undefined; })); }) ? (num(s2_104452) - 300.0) : ((num(s2_104452) - num(back6_104464)) - 4.0)), K2_104483, L5_104484, (3.912 / Jmax(30.0, num(visible_104489))), cover3_104558, wet__104490);
}
// function 149081
Value w17715(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104448 = c.fn->held_()[0];   
return f4873(self, st6_104448);
}
// put7 149344
Value w17739(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_104743 = c.fn->held_()[0]; const double sx_104745 = num(c.fn->held_()[1]); const double cx_104744 = num(c.fn->held_()[2]); const Value c2_104748 = c.fn->held_()[3];  Value z_104750 = c[0]; Value o_104751 = c[1]; Value y_104752 = c[2]; Value r4_104753 = c[3]; Value a2_104754 = c[4]; 
return ({ const Value t247924 = self; ({ const Value t247925[] = {listed({({ Value t247927 = ({ Value t247926 = element(e_104743, 0.0); add(t247926, Value((sx_104745 * num(z_104750)))); }); add(t247927, Value((cx_104744 * num(o_104751)))); }), y_104752, Value(({ double t247929 = ({ Value t247928 = element(e_104743, 2.0); (num(t247928) - (cx_104744 * num(z_104750))); }); (t247929 + (sx_104745 * num(o_104751))); }))}), r4_104753, c2_104748, a2_104754, listed({Value(0.0), Value(0.0)})}; invoke(t247924, NM(1044), SITE(158042), t247925, uint32_t(5)); }); });
}
// street_ 149544
Value w17759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104922 = c[0]; Value L5_104923 = c[1]; Value t248265 = c[2]; if (t248265.undef()) t248265 = Value(0.0); Value v_104924 = t248265; 
Value at19_104925 = ({ const Value t248267 = self; Value t248266 = get(t248267, NM(3685), SITE(158312)); if (!truthy(t248266)) { t248266 = ({ const Value t248268[] = {Value(80.0)}; construct(global(NM(205), SITE(158314)), t248268, uint32_t(1)); }); set(t248267, NM(3685), t248266, SITE(158313)); } t248266; }); Value col_104926 = ({ const Value t248270 = self; Value t248269 = get(t248270, NM(3686), SITE(158315)); if (!truthy(t248269)) { t248269 = ({ const Value t248271[] = {Value(80.0)}; construct(global(NM(205), SITE(158317)), t248271, uint32_t(1)); }); set(t248270, NM(3686), t248269, SITE(158316)); } t248269; }); Value on14_104927 = ({ const Value t248272[] = {get(L5_104923, NM(65), SITE(158318)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248272, uint32_t(3)); }); Value fast_104928 = ({ const Value t248273[] = {Value(std::fabs(num(v_104924))), Value(42.0), Value(62.0)}; call(G.ease_267, undefined, t248273, uint32_t(3)); }); Value l_104929 = Value(array());
if (less(on14_104927, Value(0.01), 1)) {
for (Walk t248274(({ const Value t248275 = get(get(self, NM(173), SITE(158319)), NM(450), SITE(158320)); invoke(t248275, NM(1411), SITE(158321), nullptr, uint32_t(0)); })); t248274.next();) { Value q2_104932 = t248274.now();
{
if ((({ Value t248276 = get(q2_104932, NM(103), SITE(158322)); less(t248276, add(s2_104922, Value(320.0)), 1); }) || ({ Value t248278 = ({ Value t248277 = get(q2_104932, NM(103), SITE(158323)); add(t248277, Value(G.PIECE_4679)); }); less(t248278, Value((num(s2_104922) - 70.0)), 0); }))) {
continue;
}
double x_104933 = ({ Value t248279 = get(q2_104932, NM(7), SITE(158324)); (num(t248279) - num(element(get(self, NM(287), SITE(158325)), 0.0))); }); double y_104934 = ({ Value t248280 = get(q2_104932, NM(8), SITE(158326)); (num(t248280) - num(element(get(self, NM(287), SITE(158327)), 1.0))); }); double z_104935 = ({ Value t248281 = get(q2_104932, NM(493), SITE(158328)); (num(t248281) - num(element(get(self, NM(287), SITE(158329)), 2.0))); });
for (Walk t248282(get(q2_104932, NM(197), SITE(158330))); t248282.next();) { Value e_104936 = t248282.now();
if (truthy(get(e_104936, NM(1816), SITE(158331)))) {
{
Value X_104937 = add(element(get(e_104936, NM(124), SITE(158332)), 0.0), Value(x_104933)); Value Y_104938 = add(element(get(e_104936, NM(124), SITE(158333)), 1.0), Value(y_104934)); Value Z7_104939 = add(element(get(e_104936, NM(124), SITE(158334)), 2.0), Value(z_104935)); double d_104940 = Jhypot(num(X_104937), num(Z7_104939)); double a2_104941 = ({ double t248283 = (num(X_104937) * num(element(get(self, NM(1822), SITE(158335)), 0.0))); (t248283 + (num(Z7_104939) * num(element(get(self, NM(1822), SITE(158336)), 2.0)))); });
(void)({ const Value t248284 = l_104929; ({ const Value t248285[] = {listed({Value(d_104940), e_104936, X_104937, Y_104938, Z7_104939, Value(({ double t248288 = (1.0 - num(({ const Value t248286[] = {Value(d_104940), Value(210.0), Value(300.0)}; call(G.ease_267, undefined, t248286, uint32_t(3)); }))); (t248288 * (1.0 - num(({ const Value t248287[] = {Value((-a2_104941)), Value(30.0), Value(62.0)}; call(G.ease_267, undefined, t248287, uint32_t(3)); })))); }))})}; invoke(t248284, NM(2), SITE(158337), t248285, uint32_t(1)); }); });
}
}
}
}
}
}
(void)({ const Value t248289 = l_104929; ({ const Value t248290[] = {Value(function(w17760, "", 2, {}, 2))}; invoke(t248289, NM(78), SITE(158338), t248290, uint32_t(1)); }); });
Value next3_104930 = ({ const Value t248294 = ({ Value t248292; t248292 = ({ const Value t248293 = element(l_104929, 20.0); if (t248293.none()) goto L248291; element(t248293, 0.0); }); L248291: t248292; }); !t248294.none() ? t248294 : Value(1000000000.0); });
double n3_104931 = 0.0;
for (Walk t248295(l_104929); t248295.next();) { const Value t248296 = listOf(t248295.now()); Value d_104944 = element(t248296, 0.0); Value e_104945 = element(t248296, 1.0); Value X_104946 = element(t248296, 2.0); Value Y_104947 = element(t248296, 3.0); Value Z7_104948 = element(t248296, 4.0); Value w_104949 = element(t248296, 5.0);
{
double k_104950 = ((n3_104931 < 20.0) ? (num(w_104949) * (1.0 - num(({ const Value t248297[] = {d_104944, Value((0.8 * num(next3_104930))), next3_104930}; call(G.ease_267, undefined, t248297, uint32_t(3)); })))) : 0.0);
(void)({ const double t248298 = k_104950; set(e_104945, NM(66), Value(t248298), SITE(158339)); t248298; });
if ((k_104950 < 0.004)) {
continue;
}
(void)({ const Value t248299 = at19_104925; ({ const Value t248300[] = {listed({X_104946, Y_104947, Z7_104948, Value(({ double t248301 = (((1.05 - (0.6 * num(fast_104928))) * num(on14_104927)) * k_104950); (t248301 * num(get(e_104945, NM(1816), SITE(158340)))); }))}), Value((n3_104931 * 4.0))}; invoke(t248299, NM(76), SITE(158341), t248300, uint32_t(2)); }); });
(void)({ const Value t248302 = col_104926; ({ const Value t248303[] = {({ Arr* t248304 = array(2); spread(t248304, get(e_104945, NM(186), SITE(158342))); t248304->push(Value(({ double t248306 = Jpow(({ Value t248305 = element(get(e_104945, NM(124), SITE(158343)), 1.0); (num(t248305) - num(element(get(e_104945, NM(1817), SITE(158344)), 1.0))); }), 2.0); (t248306 * (1.0 + (1.4 * num(fast_104928)))); }))); Value{t248304}; }), Value((({ const double t248307 = n3_104931; n3_104931 = (t248307 + 1.0); t248307; }) * 4.0))}; invoke(t248302, NM(76), SITE(158345), t248303, uint32_t(2)); }); });
}
}
return made(SHAPE(2435), {Value(n3_104931), at19_104925, col_104926});
}
// function 149700
Value w17773(const Call& c) { (void)c;   const Value q2_105056 = c.fn->held_()[0];  Value i_105057 = c[0]; 
return ({ const Value t248507[] = {({ const Value t248508 = element(q2_105056, 1.0); ({ const Value t248509[] = {i_105057, add(i_105057, Value(2.0))}; invoke(t248508, NM(74), SITE(158463), t248509, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(158462)), undefined, t248507, uint32_t(2)); });
}
// hand 151252
Value w17894(const Call& c) { Globals& G = *now_; (void)c;     Value o_105836 = c[0]; Value s2_105837 = c[1]; Value n3_105838 = c[2]; 
Value q2_105839 = element(G.SPOTS_5046, n3_105838);
(void)({ double t250184 = (9.0 + (num(s2_105837) * 2.0)); ({ const Value t250183 = element(q2_105839, 0.0); put(o_105836, Value(t250184), t250183); t250183; }); });
(void)({ double t250186 = (10.0 + (num(s2_105837) * 2.0)); ({ const Value t250185 = element(q2_105839, 1.0); put(o_105836, Value(t250186), t250185); t250185; }); });
return undefined;
}
// crossed 151294
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value o_105861 = c[0]; Value u_105862 = c[1]; 
(void)({ const Value t250245[] = {o_105861, Value(G.STAND2_5032), Value((-3.0)), Value(8.0), TX(1396), TX(1396)}; call(G.pose3_5048, undefined, t250245, uint32_t(6)); });
(void)({ const Value t250246 = o_105861; const Value t250247 = Value(2.0); const Value t250248 = element(t250246, t250247); const Value t250249 = add(t250248, Value(({ double t250250 = (std::sin((num(u_105862) * 3.0)) * 2.0); (t250250 * G.D6_5009); }))); put(t250246, t250247, t250249); t250249; });
return undefined;
}
// kick 151340
Value w17912(const Call& c) { Globals& G = *now_; (void)c;     Value o_105884 = c[0]; Value u_105885 = c[1]; 
(void)({ const Value t250301[] = {o_105884, Value(G.STAND2_5032), Value(0.0), Value(14.0), TX(2299), TX(2299)}; call(G.pose3_5048, undefined, t250301, uint32_t(6)); });
double b_105886 = ({ Value t250304 = ({ const Value t250302[] = {Value((num(u_105885) * 3.4))}; call(G.ease10_5015, undefined, t250302, uint32_t(1)); }); (num(t250304) * (1.0 - num(({ const Value t250303[] = {Value(((num(u_105885) * 6.0) - 2.4))}; call(G.ease10_5015, undefined, t250303, uint32_t(1)); })))); }); double f3_105887 = ({ Value t250307 = ({ const Value t250305[] = {Value(((num(u_105885) * 6.0) - 2.4))}; call(G.ease10_5015, undefined, t250305, uint32_t(1)); }); (num(t250307) * (1.0 - num(({ const Value t250306[] = {Value(((num(u_105885) * 3.0) - 2.0))}; call(G.ease10_5015, undefined, t250306, uint32_t(1)); })))); });
(void)({ const double t250308 = (((6.0 * b_105886) - (9.0 * f3_105887)) * G.D6_5009); put(o_105884, Value(1.0), Value(t250308)); t250308; });
(void)({ const double t250309 = (((-0.34) * b_105886) + (0.5 * f3_105887)); put(o_105884, Value(6.0), Value(t250309)); t250309; });
(void)({ const double t250310 = ((G.AN_5028 + (0.2 * b_105886)) + (0.2 * f3_105887)); put(o_105884, Value(7.0), Value(t250310)); t250310; });
(void)({ const double t250311 = ((((-42.0) * b_105886) + (14.0 * f3_105887)) * G.D6_5009); put(o_105884, Value(8.0), Value(t250311)); t250311; });
(void)({ const double t250312 = (0.05 + (0.22 * f3_105887)); put(o_105884, Value(9.0), Value(t250312)); t250312; });
(void)({ const double t250313 = (0.03 - (0.2 * f3_105887)); put(o_105884, Value(11.0), Value(t250313)); t250313; });
return undefined;
}
// look 154045
Value w18079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_107051 = c[0]; Value e_107052 = c[1]; Value t254095 = c[2]; if (t254095.undef()) t254095 = Value(object()); Value q2_107053 = t254095; 
Value p_107054 = get(self, NM(124), SITE(163220)); Value C7_107055 = get(self, NM(186), SITE(163221)); double u_107056 = Jmax(0.0, num(get(self, NM(174), SITE(163222)))); Value o_107057 = ({ const Value t254097 = self; Value t254096 = get(t254097, NM(632), SITE(163223)); if (!truthy(t254096)) { t254096 = Value(object()); set(t254097, NM(632), t254096, SITE(163224)); } t254096; });
(void)({ const Value t254098 = global(NM(50), SITE(163225)); ({ const Value t254099[] = {o_107057, made(SHAPE(2481), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t254098, NM(55), SITE(163226), t254099, uint32_t(2)); }); });
if ((less(get(self, NM(174), SITE(163227)), Value(0.0), 0) && !truthy(get(p_107054, NM(380), SITE(163228))))) {
return null;
}
Value crash2_107058 = ({ const bool t254103 = equal(get(self, NM(83), SITE(163229)), TX(2787)); t254103 ? Value(t254103) : ({ const Value t254102 = get(self, NM(484), SITE(163230)); !truthy(t254102) ? t254102 : ({ const Value t254100 = listed({TX(5323), TX(1531), TX(14075)}); ({ const Value t254101[] = {get(self, NM(83), SITE(163231))}; invoke(t254100, NM(443), SITE(163232), t254101, uint32_t(1)); }); }); }); });
if (equal(eye5_107051, TX(756))) {
{
if (!truthy(crash2_107058)) {
return null;
}
bool k_107076 = equal(get(self, NM(83), SITE(163233)), TX(2787)); Value s2_107077 = ({ const Value t254104[] = {Value(((u_107056 - (k_107076 ? 0.04 : 0.25)) / (k_107076 ? 1.05 : 2.2)))}; call(G.ease11_5088, undefined, t254104, uint32_t(1)); }); Value free4_107078 = ({ const Value t254105 = get(q2_107053, NM(735), SITE(163234)); truthy(t254105) ? t254105 : Value((-1.0)); }); Value deep4_107079 = (k_107076 ? ({ const Value t254106[] = {Value(((num(get(p_107054, NM(642), SITE(163235))) - 0.9) / 2.0))}; call(G.clamp20_5086, undefined, t254106, uint32_t(1)); }) : Value(0.0)); double al_107080 = (({ double t254107 = (num(s2_107077) * (k_107076 ? (64.0 - (26.0 * num(deep4_107079))) : 34.0)); (t254107 * G.D7_5090); }) * num(free4_107078)); Value far8_107081 = ({ const Value t254108[] = {Value((-num(element(e_107052, 2.0)))), Value((k_107076 ? (2.9 + (num(get(C7_107055, NM(85), SITE(163236))) * 0.5)) : (6.2 + (num(get(C7_107055, NM(85), SITE(163237))) * 0.25)))), s2_107077}; call(G.mix13_5087, undefined, t254108, uint32_t(3)); }); Value high4_107082 = ({ const Value t254109[] = {element(e_107052, 1.0), Value((k_107076 ? ({ double t254110 = (1.2 + (num(get(C7_107055, NM(140), SITE(163238))) * 0.55)); (t254110 + (1.0 * num(deep4_107079))); }) : 2.5)), s2_107077}; call(G.mix13_5087, undefined, t254109, uint32_t(3)); }); Value tz_107083 = ({ const Value t254111[] = {Value(0.0), Value((k_107076 ? (num(get(C7_107055, NM(85), SITE(163239))) * 0.2) : 0.0)), s2_107077}; call(G.mix13_5087, undefined, t254111, uint32_t(3)); });
(void)({ const double t254113 = ({ double t254112 = (num(tz_107083) - (std::cos(al_107080) * num(far8_107081))); (t254112 - num(element(e_107052, 2.0))); }); set(o_107057, NM(116), Value(t254113), SITE(163240)); t254113; });
(void)({ const double t254115 = ({ double t254114 = (std::sin(al_107080) * num(far8_107081)); (t254114 + (num(get(p_107054, NM(271), SITE(163241))) * (k_107076 ? 0.5 : 1.0))); }); set(o_107057, NM(61), Value(t254115), SITE(163242)); t254115; });
(void)({ const double t254116 = (num(high4_107082) - num(element(e_107052, 1.0))); set(o_107057, NM(125), Value(t254116), SITE(163243)); t254116; });
double df_107084 = (num(tz_107083) - num(({ Value t254117 = element(e_107052, 2.0); add(t254117, get(o_107057, NM(116), SITE(163244))); }))); double dr_107085 = ({ Value t254118 = get(p_107054, NM(271), SITE(163245)); (num(t254118) - num(get(o_107057, NM(61), SITE(163246)))); });
(void)({ const double t254119 = (num(s2_107077) * std::atan2(dr_107085, Jmax(0.5, df_107084))); set(o_107057, NM(847), Value(t254119), SITE(163247)); t254119; });
(void)({ const double t254121 = (({ double t254120 = (-num(s2_107077)); (t254120 * std::atan2((num(high4_107082) - (num(get(C7_107055, NM(140), SITE(163248))) * 0.45)), Jhypot(df_107084, dr_107085))); }) * 0.62); set(o_107057, NM(380), Value(t254121), SITE(163249)); t254121; });
return o_107057;
}
}
Value a2_107059 = get(p_107054, NM(847), SITE(163250)); double ca_107060 = std::cos(num(a2_107059)); double sa_107061 = std::sin(num(a2_107059)); double cp_107062 = std::cos(num(get(p_107054, NM(380), SITE(163251)))); double sp_107063 = std::sin(num(get(p_107054, NM(380), SITE(163252)))); double cr_107064 = std::cos(num(get(p_107054, NM(374), SITE(163253)))); double sr_107065 = std::sin(num(get(p_107054, NM(374), SITE(163254))));
const Value t254122 = listOf(e_107052); Value x_107066 = element(t254122, 0.0); Value y_107067 = element(t254122, 1.0); Value z_107068 = element(t254122, 2.0); double head6_107069 = 0.0; double hp_107070 = 0.0; double hy2_107071 = 0.0;
if (truthy(({ const Value t254123 = crash2_107058; !truthy(t254123) ? t254123 : Value(equal(eye5_107051, TX(13995))); }))) {
{
double T6_107086 = (truthy(get(self, NM(196), SITE(163257))) ? Jmax(0.09, (num(get(get(self, NM(196), SITE(163255)), NM(790), SITE(163256))) * 1.15)) : 0.12); double h4_107087 = Jmin(1.0, num(get(self, NM(203), SITE(163258)))); double w_107088 = (u_107056 - T6_107086);
(void)(head6_107069 = ((u_107056 < T6_107086) ? std::sin((((u_107056 / T6_107086) * M_PI) / 2.0)) : (std::exp(((-w_107088) * 5.5)) * std::cos((w_107088 * 7.5)))));
if (!truthy(get(self, NM(196), SITE(163259)))) {
(void)(head6_107069 = (head6_107069 * 0.25));
}
(void)(hp_107070 = (((-head6_107069) * 0.3) * h4_107087));
(void)(hy2_107071 = ((({ double t254124 = head6_107069; (t254124 * num(element(get(self, NM(492), SITE(163260)), 2.0))); }) * 0.1) * h4_107087));
(void)(head6_107069 = (head6_107069 * (0.24 * std::sqrt(h4_107087))));
(void)(z_107068 = ({ Value t254125 = z_107068; add(t254125, Value(head6_107069)); }));
(void)(y_107067 = Value(({ Value t254126 = y_107067; (num(t254126) - (std::fabs(head6_107069) * 0.25)); })));
}
}
double X_107072 = ({ double t254127 = (num(x_107066) * cr_107064); (t254127 - (num(y_107067) * sr_107065)); }); double Y_107073 = ({ double t254128 = (num(x_107066) * sr_107065); (t254128 + (num(y_107067) * cr_107064)); }); double F6_107074 = ((num(z_107068) * cp_107062) - (Y_107073 * sp_107063)); double U2_107075 = ((num(z_107068) * sp_107063) + (Y_107073 * cp_107062));
(void)({ const double t254129 = (((F6_107074 * ca_107060) - (X_107072 * sa_107061)) - num(element(e_107052, 2.0))); set(o_107057, NM(116), Value(t254129), SITE(163261)); t254129; });
(void)({ const double t254131 = ({ Value t254130 = add(Value(((F6_107074 * sa_107061) + (X_107072 * ca_107060))), get(p_107054, NM(271), SITE(163262))); (num(t254130) - num(element(e_107052, 0.0))); }); set(o_107057, NM(61), Value(t254131), SITE(163263)); t254131; });
(void)({ const double t254133 = ({ Value t254132 = add(Value(U2_107075), get(p_107054, NM(145), SITE(163264))); (num(t254132) - num(element(e_107052, 1.0))); }); set(o_107057, NM(125), Value(t254133), SITE(163265)); t254133; });
(void)({ const Value t254134 = add(a2_107059, Value(hy2_107071)); set(o_107057, NM(847), t254134, SITE(163266)); t254134; });
(void)({ const Value t254137 = ({ const Value t254135[] = {({ Value t254136 = get(p_107054, NM(380), SITE(163267)); add(t254136, Value(hp_107070)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_5086, undefined, t254135, uint32_t(3)); }); set(o_107057, NM(380), t254137, SITE(163268)); t254137; });
(void)({ const Value t254139 = ({ const Value t254138[] = {get(p_107054, NM(374), SITE(163269)), Value((-0.5)), Value(0.5)}; call(G.clamp20_5086, undefined, t254138, uint32_t(3)); }); set(o_107057, NM(374), t254139, SITE(163270)); t254139; });
if ((equal(eye5_107051, TX(2591)) && equal(get(self, NM(83), SITE(163271)), TX(2787)))) {
{
(void)({ const Value t254140 = o_107057; const Value t254142 = get(t254140, NM(125), SITE(163272)); const Value t254143 = add(t254142, Value((0.15 * num(get(p_107054, NM(1990), SITE(163273)))))); set(t254140, NM(125), t254143, SITE(163274)); t254143; });
(void)({ const Value t254144 = o_107057; const Value t254146 = get(t254144, NM(380), SITE(163275)); const double t254147 = (num(t254146) - (0.03 * num(get(p_107054, NM(1990), SITE(163276))))); set(t254144, NM(380), Value(t254147), SITE(163277)); t254147; });
}
}
(void)({ const Value t254149 = made(SHAPE(2482), {Value((-hy2_107071)), Value((-hp_107070)), Value(head6_107069), Value((truthy(crash2_107058) ? ((({ double t254148 = (num(element(get(self, NM(492), SITE(163278)), 3.0)) * 1.5); (t254148 * Jmin(1.0, num(get(self, NM(203), SITE(163279))))); }) * (1.0 - std::exp(((-u_107056) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_107056) * 3.0))))) : 0.0))}); set(o_107057, NM(1573), t254149, SITE(163280)); t254149; });
return o_107057;
}
// engine 154249
Value w18093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107243 = get(self, NM(767), SITE(163501));
return Value(({ Value t254441 = (truthy(get(self, NM(484), SITE(163511))) ? ({ Value t254438 = get(get(self, NM(124), SITE(163502)), NM(642), SITE(163503)); add(t254438, get(get(self, NM(186), SITE(163504)), NM(2134), SITE(163505))); }) : Value(({ Value t254440 = ({ Value t254439 = get(f3_107243, NM(321), SITE(163506)); add(t254439, get(get(self, NM(186), SITE(163507)), NM(2134), SITE(163508))); }); (num(t254440) - num(get(get(self, NM(186), SITE(163509)), NM(148), SITE(163510)))); }))); (num(t254441) - (num(get(get(self, NM(124), SITE(163512)), NM(1990), SITE(163513))) * 0.5)); }));
}
// rider 154319
Value w18099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107322 = c[0]; Value q2_107323 = c[1]; Value lit8_107324 = c[2]; 
Value a2_107325 = ({ Value t254595; t254595 = ({ const Value t254596 = get(self, NM(767), SITE(163634)); if (t254596.none()) goto L254594; get(t254596, NM(1778), SITE(163635)); }); L254594: t254595; });
if (((!truthy(a2_107325) || !equal(get(get(self, NM(186), SITE(163636)), NM(83), SITE(163637)), TX(772))) || !truthy(get(get(self, NM(767), SITE(163638)), NM(2195), SITE(163639))))) {
return undefined;
}
double m3_107326 = 88.0; double W9_107327 = 192.0; double H7_107328 = 224.0; Value h4_107329 = get(({ const Value t254597 = get(A3_107322, NM(1556), SITE(163640)); ({ const Value t254598[] = {({ Value t254599 = get(q2_107323, NM(81), SITE(163641)); add(t254599, get(a2_107325, NM(7), SITE(163642))); }), Value(object())}; invoke(t254597, NM(81), SITE(163643), t254598, uint32_t(2)); }); }), NM(60), SITE(163644)); double turn8_107330 = ({ Value t254600 = add(Value(((-M_PI) / 2.0)), h4_107329); (num(t254600) - num(get(A3_107322, NM(847), SITE(163645)))); });
(void)({ const Value t254601 = self; ({ const Value t254602[] = {A3_107322, TX(1119), Value(W9_107327), Value(H7_107328), Value(m3_107326), Value(function(w18100, "", 1, {a2_107325, Value(turn8_107330), Value(W9_107327), Value(H7_107328), Value(m3_107326)}, 2)), ({ const Value t254603 = self; ({ const Value t254604[] = {A3_107322, q2_107323, Value(({ Value t254606 = get(a2_107325, NM(7), SITE(163646)); Jmin(num(t254606), num(({ const Value t254605 = self; invoke(t254605, NM(1150), SITE(163647), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(124), SITE(163648)), NM(271), SITE(163649))) * 0.5)), Value(((-10.0) / m3_107326))}; invoke(t254603, NM(81), SITE(163650), t254604, uint32_t(5)); }); }), ({ const Value t254607 = lit8_107324; ({ const Value t254608[] = {Value(function(w18101, "", 1, {}, 2))}; invoke(t254607, NM(16), SITE(163651), t254608, uint32_t(1)); }); })}; invoke(t254601, NM(1820), SITE(163652), t254602, uint32_t(8)); }); });
return undefined;
}
// function 155586
Value w18206(const Call& c) { (void)c;     Value c2_107859 = c[0]; 
return Value(equal(get(get(c2_107859, NM(1266), SITE(165561)), NM(3859), SITE(165562)), Value(8.0)));
}
// alone 156832
Value w18347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_108218 = c[0]; 
if (!truthy(get(self, NM(450), SITE(166648)))) {
return undefined;
}
Value H7_108219 = get(self, NM(542), SITE(166649));
(void)({ const bool t257565 = false; set(self, NM(450), Value(t257565), SITE(166650)); t257565; });
(void)({ const Value t257566 = why_108218; set(self, NM(2292), t257566, SITE(166651)); t257566; });
(void)({ const bool t257567 = true; set(self, NM(2415), Value(t257567), SITE(166652)); t257567; });
if (!truthy(H7_108219)) {
return undefined;
}
for (Walk t257568(({ const Value t257569 = get(H7_108219, NM(200), SITE(166653)); invoke(t257569, NM(74), SITE(166654), nullptr, uint32_t(0)); })); t257568.next();) { Value b_108220 = t257568.now();
if ((equal(get(b_108220, NM(502), SITE(166655)), null) && !truthy(get(b_108220, NM(143), SITE(166656))))) {
{
(void)({ const Value t257570 = H7_108219; ({ const Value t257571[] = {b_108220}; invoke(t257570, NM(1582), SITE(166657), t257571, uint32_t(1)); }); });
(void)({ const Value t257572 = get(b_108220, NM(91), SITE(166658)); set(self, NM(441), t257572, SITE(166659)); t257572; });
}
}
}
for (Walk t257573(({ const Value t257574 = get(H7_108219, NM(3911), SITE(166660)); invoke(t257574, NM(74), SITE(166661), nullptr, uint32_t(0)); })); t257573.next();) { Value b_108221 = t257573.now();
(void)({ const Value t257575 = H7_108219; ({ const Value t257576[] = {b_108221}; invoke(t257575, NM(1582), SITE(166662), t257576, uint32_t(1)); }); });
}
(void)({ Value t257578; t257578 = ({ const Value t257579 = get(H7_108219, NM(1186), SITE(166663)); const Value t257580 = get(t257579, NM(1582), SITE(166664)); if (t257580.none()) goto L257577; call(t257580, t257579, nullptr, uint32_t(0)); }); L257577: t257578; });
if ((!equal(get(get(H7_108219, NM(219), SITE(166665)), NM(1912), SITE(166666)), TX(2896)) && !equal(get(get(H7_108219, NM(219), SITE(166667)), NM(1912), SITE(166668)), TX(2895)))) {
{
if ((!equal(get(self, NM(3895), SITE(166669)), null) && ({ double t257582 = ({ Value t257581 = get(self, NM(3895), SITE(166670)); (num(t257581) - num(get(get(self, NM(153), SITE(166671)), NM(2212), SITE(166672)))); }); (t257582 > G.LATE4_5208); }))) {
(void)({ const Value t257583 = null; set(self, NM(3895), t257583, SITE(166673)); t257583; });
}
}
}
return undefined;
}
// reset 157215
Value w18380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t258065 = 0.0; set(self, NM(296), Value(t258065), SITE(167065)); t258065; });
(void)({ const double t258066 = 1.0; set(self, NM(38), Value(t258066), SITE(167066)); t258066; });
(void)({ const Value t258067 = get(get(self, NM(806), SITE(167067)), NM(2024), SITE(167068)); set(self, NM(0), t258067, SITE(167069)); t258067; });
(void)({ const Value t258068 = get(get(self, NM(806), SITE(167070)), NM(1764), SITE(167071)); set(self, NM(1069), t258068, SITE(167072)); t258068; });
(void)({ const double t258069 = 0.0; set(self, NM(3109), Value(t258069), SITE(167073)); t258069; });
(void)({ const double t258070 = 0.0; set(self, NM(1996), Value(t258070), SITE(167074)); t258070; });
(void)({ const double t258071 = 0.4; set(self, NM(2341), Value(t258071), SITE(167075)); t258071; });
(void)({ const double t258072 = 0.0; set(self, NM(2026), Value(t258072), SITE(167076)); t258072; });
(void)({ const double t258073 = 0.0; set(self, NM(60), Value(t258073), SITE(167077)); t258073; });
(void)({ const double t258074 = 0.0; set(self, NM(1154), Value(t258074), SITE(167078)); t258074; });
return undefined;
}
// skillOf 157329
Value w18385(const Call& c) { Globals& G = *now_; (void)c;     Value level2_108400 = c[0]; Value metres_108401 = c[1]; Value i_108402 = c[2]; 
Value S44_108403 = element(G.SKILL_5252, level2_108400); Value L5_108404 = element(G.LONG10_5253, level2_108400); Value k_108405 = ({ const Value t258170[] = {metres_108401, i_108402}; call(G.longer2_5254, undefined, t258170, uint32_t(2)); });
return ({ Obj* t258171 = object(4); copyInto(t258171, S44_108403); t258171->put(NM(183), ({ Value t258172 = get(S44_108403, NM(183), SITE(167164)); add(t258172, Value((num(k_108405) * num(get(L5_108404, NM(183), SITE(167165)))))); })); t258171->put(NM(392), ({ Value t258173 = get(S44_108403, NM(392), SITE(167166)); add(t258173, Value((num(k_108405) * num(get(L5_108404, NM(392), SITE(167167)))))); })); t258171->put(NM(191), Value(Jmin(1.0, num(({ Value t258174 = get(S44_108403, NM(191), SITE(167168)); add(t258174, Value((num(k_108405) * num(get(L5_108404, NM(191), SITE(167169)))))); }))))); Value{t258171}; });
}
// on 157894
Value w18429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2597), SITE(167812))) && ({ Value t258805 = ({ Value t258802; t258802 = ({ const Value t258804 = ({ const Value t258803 = get(self, NM(60), SITE(167813)); invoke(t258803, NM(2529), SITE(167814), nullptr, uint32_t(0)); }); if (t258804.none()) goto L258801; get(t258804, NM(2597), SITE(167815)); }); L258801: t258802; }); equal(t258805, get(self, NM(2597), SITE(167816))); })));
}
// two 158108
Value w18453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108760 = ({ const Value t259072 = get(self, NM(2526), SITE(168110)); !truthy(t259072) ? t259072 : get(self, NM(1392), SITE(168111)); });
return Value((!!truthy(n3_108760) && ({ Value t259073 = get(n3_108760, NM(1136), SITE(168112)); equal(t259073, Value(G.TOGETHER_5290)); })));
}
// waits 158122
Value w18457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2526), SITE(168122))) && !truthy(get(self, NM(760), SITE(168123)))));
}
// cell3 158411
Value f18488(Value q2_108893, Value k_108894, Value f3_108884, Value speed_108885) { 
return (!truthy(q2_108893) ? TX(14398) : (equal(k_108894, Value(0.0)) ? (truthy(({ const Value t259490 = element(q2_108893, 3.0); truthy(t259490) ? t259490 : element(q2_108893, 0.0); })) ? ({ const Value t259489[] = {element(q2_108893, 0.0)}; call(f3_108884, undefined, t259489, uint32_t(1)); }) : TX(2920)) : (!truthy(element(q2_108893, 3.0)) ? TX(2920) : (equal(k_108894, Value(1.0)) ? ({ const Value t259491[] = {element(q2_108893, 1.0)}; call(f3_108884, undefined, t259491, uint32_t(1)); }) : ({ const Value t259492[] = {element(q2_108893, 2.0)}; call(speed_108885, undefined, t259492, uint32_t(1)); })))));
}
// function 159117
Value w18542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109050 = c[0]; 
return Value(((num(get(self, NM(174), SITE(169490))) - num(t_109050)) < 60.0));
}
// function 159511
Value w18610(const Call& c) { (void)c;     Value e_109246 = c[0]; 
return Value((({ double t261094 = ({ Value t261091 = ({ const Value t261087 = e_109246; ({ const Value t261088[] = {TX(179), TX(14434), TX(2054)}; invoke(t261087, NM(81), SITE(170196), t261088, uint32_t(3)); }); }); (num(t261091) * num(({ const Value t261089 = e_109246; ({ const Value t261090[] = {Value(0.0), Value(5.0)}; invoke(t261089, NM(651), SITE(170197), t261090, uint32_t(2)); }); }))); }); (t261094 * num(add(Value(0.1), ({ const Value t261092 = e_109246; ({ const Value t261093[] = {Value(55.0), Value(165.0)}; invoke(t261092, NM(678), SITE(170198), t261093, uint32_t(2)); }); })))); }) * 0.6));
}
// function 159538
Value w18636(const Call& c) { Globals& G = *now_; (void)c;     Value e_109272 = c[0]; 
return Value((({ double t261325 = ({ double t261322 = ({ Value t261320 = ({ const Value t261317 = e_109272; ({ const Value t261318[] = {TX(14440), TX(636)}; invoke(t261317, NM(81), SITE(170312), t261318, uint32_t(2)); }); }); (num(t261320) * (truthy(({ const Value t261319[] = {e_109272, TX(14441), TX(14442)}; call(G.at16_5324, undefined, t261319, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t261322 * num(({ Value t261321 = get(e_109272, NM(607), SITE(170313)); add(t261321, Value((0.3 * num(get(e_109272, NM(426), SITE(170314)))))); }))); }); (t261325 * num(add(Value(0.35), ({ const Value t261323 = e_109272; ({ const Value t261324[] = {Value(20.0), Value(160.0)}; invoke(t261323, NM(678), SITE(170315), t261324, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159539
Value w18637(const Call& c) { Globals& G = *now_; (void)c;     Value e_109273 = c[0]; 
return Value(({ double t261331 = ({ Value t261328 = ({ const Value t261326[] = {e_109273, TX(11894)}; call(G.at16_5324, undefined, t261326, uint32_t(2)); }); (num(t261328) * num(({ Value t261327 = get(e_109273, NM(607), SITE(170316)); add(t261327, Value((0.5 * num(get(e_109273, NM(426), SITE(170317)))))); }))); }); (t261331 * num(({ const Value t261329 = e_109273; ({ const Value t261330[] = {Value(95.0), Value(215.0)}; invoke(t261329, NM(678), SITE(170318), t261330, uint32_t(2)); }); }))); }));
}
// function 159641
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value e_109367 = c[0]; 
return Value((({ Value t261968 = (equal(get(e_109367, NM(104), SITE(170620)), TX(48)) ? ({ const Value t261964 = e_109367; ({ const Value t261965[] = {TX(636), TX(26)}; invoke(t261964, NM(81), SITE(170619), t261965, uint32_t(2)); }); }) : ({ const Value t261966[] = {e_109367, TX(13078), TX(14454), TX(14469)}; call(G.at16_5324, undefined, t261966, uint32_t(4)); })); (num(t261968) * num(({ const Value t261967[] = {e_109367, Value(3.0), Value(6.0)}; call(G.airy_5329, undefined, t261967, uint32_t(3)); }))); }) * 0.5));
}
// function 159648
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value e_109373 = c[0]; 
return Value((({ double t262023 = ({ Value t262021 = ({ Value t262019 = ({ const Value t262015 = e_109373; ({ const Value t262016[] = {Value(1800.0)}; invoke(t262015, NM(450), SITE(170641), t262016, uint32_t(1)); }); }); add(t262019, Value((0.5 * num(({ const Value t262017 = e_109373; ({ const Value t262018[] = {TX(492)}; invoke(t262017, NM(81), SITE(170642), t262018, uint32_t(1)); }); }))))); }); (num(t262021) * num(({ const Value t262020[] = {e_109373}; call(G.work_5327, undefined, t262020, uint32_t(1)); }))); }); (t262023 * num(({ const Value t262022[] = {get(e_109373, NM(490), SITE(170643)), Value((-4.0)), Value(3.0)}; call(G.up3_5322, undefined, t262022, uint32_t(3)); }))); }) * 0.3));
}
// function 159668
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value e_109393 = c[0]; 
return Value((({ double t262215 = ({ Value t262211 = ({ const Value t262208[] = {e_109393, TX(2229), TX(13074), TX(14452), TX(14481), TX(13105), TX(2100)}; call(G.at16_5324, undefined, t262208, uint32_t(7)); }); (num(t262211) * num(add(({ const Value t262209 = e_109393; ({ const Value t262210[] = {Value(1600.0)}; invoke(t262209, NM(450), SITE(170718), t262210, uint32_t(1)); }); }), Value(0.4)))); }); (t262215 * num(({ Value t262214 = ({ const Value t262212[] = {e_109393, Value(6.0), Value(9.0)}; call(G.hours_5325, undefined, t262212, uint32_t(3)); }); add(t262214, Value((0.8 * num(({ const Value t262213[] = {e_109393, Value(15.5), Value(18.4)}; call(G.hours_5325, undefined, t262213, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 159704
Value w18792(const Call& c) { (void)c;     Value e_109428 = c[0]; 
return Value(((equal(get(e_109428, NM(673), SITE(170837)), TX(601)) || equal(get(e_109428, NM(673), SITE(170838)), TX(1992))) ? 1.0 : (equal(get(e_109428, NM(673), SITE(170836)), TX(273)) ? 0.5 : (equal(get(e_109428, NM(673), SITE(170835)), TX(1101)) ? 0.8 : (truthy(get(e_109428, NM(673), SITE(170834))) ? 0.3 : 0.0)))));
}
// function 159885
Value w18910(const Call& c) { (void)c;     Value e_109554 = c[0]; 
return Value((({ Value t263080 = ({ const Value t263076 = e_109554; ({ const Value t263077[] = {TX(3653), TX(628), TX(492), TX(34)}; invoke(t263076, NM(81), SITE(171175), t263077, uint32_t(4)); }); }); (num(t263080) * num(({ Value t263079 = ({ Value t263078 = get(e_109554, NM(4061), SITE(171176)); add(t263078, get(e_109554, NM(426), SITE(171177))); }); add(t263079, Value((0.25 * num(get(e_109554, NM(576), SITE(171178)))))); }))); }) * 0.35));
}
// constructor 159939
Value w18971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109616 = c[0]; Value t263511 = c[1]; if (t263511.undef()) t263511 = Value(object()); const Value t263512 = t263511; needObject(t263512); Value t263513 = get(t263512, NM(1384), SITE(171418)); if (t263513.undef()) t263513 = get(global(NM(14), SITE(171419)), NM(1384), SITE(171420)); Value random_109617 = t263513; Value t263514 = get(t263512, NM(2089), SITE(171421)); if (t263514.undef()) t263514 = null; Value log_109618 = t263514; 
(void)({ const Value t263515 = host5_109616; set(self, NM(171), t263515, SITE(171422)); t263515; });
(void)({ const Value t263516 = random_109617; set(self, NM(1383), t263516, SITE(171423)); t263516; });
(void)({ const Value t263517 = log_109618; set(self, NM(2089), t263517, SITE(171424)); t263517; });
(void)({ const Value t263518 = self; invoke(t263518, NM(530), SITE(171425), nullptr, uint32_t(0)); });
return self;
}
// sees 160020
Value w18975(const Call& c) { (void)c;   const Value S44_109635 = c.fn->held_()[0];  Value what_109638 = c[0]; Value r4_109639 = c[1]; 
return ({ const Value t263676 = S44_109635; ({ const Value t263677[] = {what_109638, r4_109639}; invoke(t263676, NM(3377), SITE(171547), t263677, uint32_t(2)); }); });
}
// function 160258
Value w19012(const Call& c) { (void)c;   const Value r4_109732 = c.fn->held_()[0];  Value q2_109757 = c[0]; 
return Value(({ Value t264149 = get(q2_109757, NM(296), SITE(172012)); equal(t264149, get(r4_109732, NM(296), SITE(172013))); }));
}
// takes_ 160360
Value w19029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109831 = c[0]; 
return ({ const Value t264331 = get(self, NM(171), SITE(172171)); ({ const Value t264332[] = {k_109831}; invoke(t264331, NM(3102), SITE(172172), t264332, uint32_t(1)); }); });
}
// function 160514
Value w19039(const Call& c) { (void)c;     Value d_109896 = c[0]; 
return ({ const Value t264623 = get(d_109896, NM(80), SITE(172450)); ({ const Value t264624[] = {TX(14512)}; invoke(t264623, NM(201), SITE(172451), t264624, uint32_t(1)); }); });
}
// hum 161090
Value w19106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110140 = c[0]; Value t265503 = c[1]; if (t265503.undef()) t265503 = Value((-44.0)); Value dB_110141 = t265503; Value t265504 = c[2]; if (t265504.undef()) t265504 = Value(3600.0); Value top3_110142 = t265504; 
if ((!truthy(get(self, NM(500), SITE(173284))) || !truthy(get(self, NM(2539), SITE(173285))))) {
return null;
}
if (!truthy(get(self, NM(2098), SITE(173286)))) {
{
if (!truthy(get(self, NM(2178), SITE(173287)))) {
(void)({ const Value t265505 = self; ({ const Value t265506[] = {({ const Value t265507 = get(self, NM(104), SITE(173288)); !t265507.none() ? t265507 : TX(49); })}; invoke(t265505, NM(818), SITE(173289), t265506, uint32_t(1)); }); });
}
return null;
}
}
Value l_110143 = ({ const Value t265508 = self; ({ const Value t265509[] = {k_110140}; invoke(t265508, NM(1115), SITE(173290), t265509, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_110143, SITE(173291))) || !truthy(({ const Value t265510 = self; invoke(t265510, NM(1015), SITE(173292), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_110144 = get(self, NM(2205), SITE(173293)); Value b_110145 = Value(object());
(void)({ const Value t265513 = ({ const Value t265511 = self; ({ const Value t265512[] = {element(l_110143, 0.0)}; invoke(t265511, NM(4045), SITE(173294), t265512, uint32_t(1)); }); }); ({ const Value t265514[] = {Value(function(w19107, "", 1, {b_110145, c2_110144, l_110143, top3_110142, dB_110141, self}, 2))}; invoke(t265513, NM(1332), SITE(173295), t265514, uint32_t(1)); }); });
return Value(function(w19109, "", 0, {b_110145, self}, 2));
}
// dim15 161131
Value f19111(Value v2_110157) { 
return ({ Value t265569; t265569 = ({ const Value t265570 = get(v2_110157, NM(296), SITE(173355)); if (t265570.none()) goto L265568; ({ const Value t265571[] = {TX(252)}; invoke(t265570, NM(202), SITE(173356), t265571, uint32_t(1)); }); }); L265568: t265569; });
}
// function 162043
Value w19209(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110548 = c.fn->held_()[0]; const Value H7_110549 = c.fn->held_()[1];  Value c3_110557 = c[0]; 
return Value(!({ double t266880 = (num(t_110548) - num(element(H7_110549, get(c3_110557, NM(80), SITE(174629))))); (t266880 < G.EVENING_5394); }));
}
// function 162045
Value w19210(const Call& c) { (void)c;   const Value lim9_110551 = c.fn->held_()[0];  Value c3_110558 = c[0]; 
return Value(({ Value t266881 = get(c3_110558, NM(110), SITE(174630)); less(t266881, add(lim9_110551, Value(0.001)), 2); }));
}
// function 162137
Value w19232(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_110622 = c.fn->held_()[0]; const Value lim9_110617 = c.fn->held_()[1];  Value a2_110623 = c[0]; const Value t267088 = listOf(c[1]); Value id_110624 = element(t267088, 0.0); Value c2_110625 = element(t267088, 1.0); 
Value p_110626 = ({ Value t267094 = get(self, NM(3015), SITE(174763)); element(t267094, ({ Value t267093 = element(q2_110622, 0.0); add(t267093, ({ const Value t267089 = id_110624; ({ const Value t267090[] = {Value(0.0), ({ const Value t267091 = id_110624; ({ const Value t267092[] = {TX(2883)}; invoke(t267091, NM(230), SITE(174764), t267092, uint32_t(1)); }); })}; invoke(t267089, NM(74), SITE(174765), t267090, uint32_t(2)); }); })); })); }); Value n3_110627 = (truthy(p_110626) ? ({ const Value t267095 = p_110626; ({ const Value t267096[] = {add(add(element(q2_110622, 0.0), TX(115)), id_110624)}; invoke(t267095, NM(229), SITE(174766), t267096, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_110623, Value((less(({ const Value t267097 = element(c2_110625, 4.0); !t267097.none() ? t267097 : Value(0.2); }), lim9_110617, 1) ? 0.0 : (less(n3_110627, Value(0.0), 0) ? 1.0 : (num(n3_110627) / num(add(lengthOf(p_110626, SITE(174767)), Value(1.0))))))));
}
// reply 162282
Value w19281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110740 = c[0]; Value t267412 = c[1]; if (t267412.undef()) t267412 = Value(0.5); Value chance_110741 = t267412; 
Value l_110742 = ({ const Value t267413 = global(NM(50), SITE(174988)); ({ const Value t267414[] = {get(self, NM(219), SITE(174989))}; invoke(t267413, NM(112), SITE(174990), t267414, uint32_t(1)); }); });
if (((less(lengthOf(l_110742, SITE(174991)), Value(2.0), 0) || !truthy(get(get(self, NM(76), SITE(174992)), NM(2503), SITE(174993)))) || ({ Value t267417 = ({ const Value t267415 = self; invoke(t267415, NM(1383), SITE(174994), nullptr, uint32_t(0)); }); less(t267417, Value((num(chance_110741) * num(element(({ Value t267416 = G.CHANCE_5386; element(t267416, get(get(self, NM(76), SITE(174995)), NM(2503), SITE(174996))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_110743 = get(self, NM(2389), SITE(174997)); Value who3_110744 = (equal(get(self, NM(425), SITE(174998)), o_110743) ? TX(1971) : o_110743); Value c2_110745 = ({ const Value t267418 = self; ({ const Value t267419[] = {who3_110744, g_110740}; invoke(t267418, NM(1128), SITE(174999), t267419, uint32_t(2)); }); });
return (truthy(c2_110745) ? ({ const Value t267420 = self; ({ const Value t267421[] = {listed({Value(0.18), c2_110745}), Value(false), who3_110744}; invoke(t267420, NM(1103), SITE(175000), t267421, uint32_t(3)); }); }) : Value(false));
}
// boots 162596
Value w19317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110859 = c[0]; Value dt_110860 = c[1]; 
Value sc_110861 = get(self, NM(2202), SITE(175397)); Value open11_110862 = ({ const Value t267797 = ({ const Value t267794 = ({ const bool t267793 = less(get(t_110859, NM(2000), SITE(175398)), Value(0.0), 2); !t267793 ? Value(t267793) : get(sc_110861, NM(2058), SITE(175399)); }); !truthy(t267794) ? t267794 : Value(less(get(get(sc_110861, NM(2058), SITE(175400)), NM(1221), SITE(175401)), Value(3.0), 0)); }); truthy(t267797) ? t267797 : ({ const Value t267796 = ({ const bool t267795 = less(get(t_110859, NM(2007), SITE(175402)), Value(0.0), 2); !t267795 ? Value(t267795) : get(sc_110861, NM(476), SITE(175403)); }); !truthy(t267796) ? t267796 : Value(equal(get(get(sc_110861, NM(476), SITE(175404)), NM(1221), SITE(175405)), Value(1.0))); }); }); Value at19_110863 = ({ Value t267798 = get(sc_110861, NM(321), SITE(175406)); add(t267798, (less(get(t_110859, NM(2000), SITE(175410)), Value(0.0), 2) ? get(get(sc_110861, NM(186), SITE(175407)), NM(2134), SITE(175408)) : Value((num(get(sc_110861, NM(435), SITE(175409))) * 0.5)))); });
if (!truthy(open11_110862)) {
{
(void)({ const double t267799 = 0.0; set(self, NM(1817), Value(t267799), SITE(175411)); t267799; });
(void)({ const Value t267800 = Value(array()); set(self, NM(869), t267800, SITE(175412)); t267800; });
(void)({ const Value t267801 = null; set(self, NM(1853), t267801, SITE(175413)); t267801; });
return undefined;
}
}
(void)({ const double t267804 = Jmin(1.0, num(({ Value t267803 = ({ const Value t267802 = get(self, NM(1817), SITE(175414)); truthy(t267802) ? t267802 : Value(0.0); }); add(t267803, Value((num(dt_110860) / 7.0))); }))); set(self, NM(1817), Value(t267804), SITE(175415)); t267804; });
(void)({ const Value t267805 = at19_110863; set(self, NM(4159), t267805, SITE(175416)); t267805; });
if (!truthy(get(self, NM(1853), SITE(175417)))) {
(void)({ const Value t267806 = construct(global(NM(679), SITE(175418)), nullptr, uint32_t(0)); set(self, NM(1853), t267806, SITE(175419)); t267806; });
}
Value m3_110864 = get(self, NM(1778), SITE(175420)); Value who3_110865 = ({ const Value t267809 = ({ const Value t267807 = get(sc_110861, NM(200), SITE(175421)); ({ const Value t267808[] = {Value(function(w19318, "", 1, {}, 2))}; invoke(t267807, NM(70), SITE(175422), t267808, uint32_t(1)); }); }); ({ const Value t267810[] = {Value(function(w19319, "", 1, {}, 2))}; invoke(t267809, NM(16), SITE(175423), t267810, uint32_t(1)); }); });
if (!equal(get(m3_110864, NM(7), SITE(175424)), null)) {
(void)({ const Value t267811 = who3_110865; ({ const Value t267812[] = {listed({m3_110864, get(m3_110864, NM(7), SITE(175425))})}; invoke(t267811, NM(2), SITE(175426), t267812, uint32_t(1)); }); });
}
for (Walk t267813(who3_110865); t267813.next();) { const Value t267814 = listOf(t267813.now()); Value a2_110868 = element(t267814, 0.0); Value x_110869 = element(t267814, 1.0);
{
Value f3_110870 = ({ const Value t267815 = get(self, NM(1853), SITE(175427)); ({ const Value t267816[] = {a2_110868}; invoke(t267815, NM(75), SITE(175428), t267816, uint32_t(1)); }); });
if (!truthy(f3_110870)) {
(void)({ const Value t267817 = get(self, NM(1853), SITE(175429)); ({ const Value t267818[] = {a2_110868, (f3_110870 = made(SHAPE(2670), {x_110869, Value(0.0), Value(0.0)}))}; invoke(t267817, NM(76), SITE(175430), t267818, uint32_t(2)); }); });
}
if (({ double t267819 = std::fabs((num(x_110869) - num(at19_110863))); (t267819 < (0.3 + (0.62 * num(get(self, NM(1817), SITE(175431)))))); })) {
(void)({ const double t267820 = 1.0; set(f3_110870, NM(754), Value(t267820), SITE(175432)); t267820; });
}
double d_110871 = (num(x_110869) - num(get(f3_110870, NM(7), SITE(175433))));
if ((std::fabs(d_110871) >= 0.68)) {
{
(void)({ const Value t267821 = x_110869; set(f3_110870, NM(7), t267821, SITE(175434)); t267821; });
(void)({ const Value t267822 = f3_110870; const Value t267824 = get(t267822, NM(271), SITE(175435)); const double t267825 = double(i32(num(t267824)) ^ i32(1.0)); set(t267822, NM(271), Value(t267825), SITE(175436)); t267825; });
if (less(get(f3_110870, NM(754), SITE(175437)), Value(0.1), 1)) {
{
(void)({ const Value t267826 = get(self, NM(869), SITE(175438)); ({ const Value t267827[] = {listed({x_110869, Value(Jsign(d_110871)), get(f3_110870, NM(271), SITE(175439)), get(f3_110870, NM(754), SITE(175440))})}; invoke(t267826, NM(2), SITE(175441), t267827, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(869), SITE(175442)), SITE(175443)), Value(60.0), 1)) {
(void)({ const Value t267828 = get(self, NM(869), SITE(175444)); invoke(t267828, NM(224), SITE(175445), nullptr, uint32_t(0)); });
}
(void)({ const Value t267829 = f3_110870; const Value t267831 = get(t267829, NM(754), SITE(175446)); const double t267832 = (num(t267831) * 0.86); set(t267829, NM(754), Value(t267832), SITE(175447)); t267832; });
}
}
}
}
}
}
return undefined;
}
// function 164034
Value w19437(const Call& c) { (void)c;     Value f3_111592 = c[0]; Value i_111593 = c[1]; 
return ({ const Value t269928 = i_111593; set(f3_111592, NM(495), t269928, SITE(177144)); t269928; });
}
// along 165045
Value w19547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(({ const Value t270968 = ({ const Value t270967 = get(self, NM(664), SITE(178075)); !truthy(t270967) ? t270967 : Value(equal(({ Value t270965; t270965 = ({ const Value t270966 = get(self, NM(81), SITE(178076)); if (t270966.none()) goto L270964; get(t270966, NM(83), SITE(178077)); }); L270964: t270965; }), TX(54))); }); !truthy(t270968) ? t270968 : Value(less(get(self, NM(442), SITE(178078)), Value(11.8), 0)); })) ? 1.2 : 0.0));
}
// clear 165501
Value w19577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271561 = false; set(self, NM(220), Value(t271561), SITE(178678)); t271561; });
(void)({ const double t271562 = 0.0; set(self, NM(129), Value(t271562), SITE(178679)); t271562; });
(void)({ const double t271563 = 0.0; set(self, NM(127), Value(t271563), SITE(178680)); t271563; });
(void)({ const double t271564 = 0.0; set(self, NM(495), Value(t271564), SITE(178681)); t271564; });
(void)({ const double t271565 = 0.0; set(self, NM(1308), Value(t271565), SITE(178682)); t271565; });
(void)({ const double t271566 = 0.0; set(self, NM(1513), Value(t271566), SITE(178683)); t271566; });
(void)({ const Value t271567 = ({ 0.0; undefined; }); set(self, NM(1305), t271567, SITE(178684)); t271567; });
return undefined;
}
// room 166092
Value w19630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112520 = c[0]; Value v_112521 = c[1]; Value q2_112522 = c[2]; Value T6_112523 = c[3]; Value h4_112524 = c[4]; 
Value C7_112525 = ({ Value t272270; t272270 = ({ const Value t272271 = get(get(self, NM(3843), SITE(179387)), NM(2529), SITE(179388)); if (t272271.none()) goto L272269; get(t272271, NM(1830), SITE(179389)); }); L272269: t272270; }); Value y_112526 = get(get(self, NM(150), SITE(179390)), NM(8), SITE(179391)); double half6_112527 = ({ double t272273 = ({ double t272272 = G.LANE_288; (t272272 * (num(get(q2_112522, NM(126), SITE(179392))) - 1.0)); }); (t272273 + G.HALF_290); }); bool shut3_112528 = less(get(q2_112522, NM(763), SITE(179393)), Value(0.02), 1); bool apart4_112529 = (!shut3_112528 && less(get(q2_112522, NM(1422), SITE(179394)), Value(1.0), 1));
Value r4_112530 = add(Value((-({ double t272275 = G.OURS_289; (t272275 - num(({ const Value t272274[] = {q2_112522}; call(G.nearOf_298, undefined, t272274, uint32_t(1)); }))); }))), h4_112524); double l_112531 = (({ Value t272277 = ({ const Value t272276[] = {q2_112522}; call(G.farOf_299, undefined, t272276, uint32_t(1)); }); (num(t272277) - G.OURS_289); }) - num(h4_112524));
if (shut3_112528) {
(void)(l_112531 = (half6_112527 - num(h4_112524)));
} else {
if (apart4_112529) {
{
if (less(y_112526, Value((half6_112527 + (num(get(q2_112522, NM(1422), SITE(179395))) / 2.0))), 0)) {
(void)(l_112531 = ((half6_112527 - num(h4_112524)) + 0.2));
} else {
(void)(r4_112530 = Value((num(add(add(Value(half6_112527), get(q2_112522, NM(1422), SITE(179396))), h4_112524)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t272281 = ({ Value t272279; t272279 = ({ const Value t272280 = C7_112525; if (t272280.none()) goto L272278; get(t272280, NM(81), SITE(179397)); }); L272278: t272279; }); !truthy(t272281) ? t272281 : Value(!apart4_112529); }))) {
{
Value m3_112536 = get(({ const Value t272282 = C7_112525; ({ const Value t272283[] = {s2_112520}; invoke(t272282, NM(81), SITE(179398), t272283, uint32_t(1)); }); }), NM(673), SITE(179399));
if (truthy(m3_112536)) {
{
(void)(r4_112530 = add(Value((-num(element(m3_112536, 0.0)))), h4_112524));
(void)(l_112531 = ({ double t272284 = l_112531; Jmax(t272284, (num(element(m3_112536, 1.0)) - num(h4_112524))); }));
}
}
}
}
Value w_112532 = ({ const Value t272285 = T6_112523; ({ const Value t272286[] = {s2_112520, v_112521, q2_112522}; invoke(t272285, NM(1985), SITE(179400), t272286, uint32_t(3)); }); });
double wr_112533 = (2.4 * num(({ const Value t272287 = T6_112523; ({ const Value t272288[] = {s2_112520, v_112521}; invoke(t272287, NM(640), SITE(179401), t272288, uint32_t(2)); }); }))); Value wl_112534 = Value((shut3_112528 ? ((half6_112527 - num(h4_112524)) - 0.08) : ({ double t272292 = l_112531; Jmax(t272292, ({ double t272291 = G.LANE_288; (t272291 * num(({ const Value t272289 = get(T6_112523, NM(1512), SITE(179402)); ({ const Value t272290[] = {s2_112520, v_112521}; invoke(t272289, NM(640), SITE(179403), t272290, uint32_t(2)); }); }))); })); })));
Value ends4_112535 = listed({Value(false), Value(shut3_112528)});
if (((!shut3_112528 && !equal(({ const Value t272293 = get(T6_112523, NM(1512), SITE(179404)); ({ const Value t272294[] = {s2_112520, Value((4.0 * std::fabs(num(v_112521))))}; invoke(t272293, NM(763), SITE(179405), t272294, uint32_t(2)); }); }), null)) && ({ double t272295 = ((half6_112527 - num(h4_112524)) - 0.08); less(Value(t272295), wl_112534, 2); }))) {
{
(void)(wl_112534 = Value(((half6_112527 - num(h4_112524)) - 0.08)));
(void)({ const bool t272296 = true; put(ends4_112535, Value(1.0), Value(t272296)); t272296; });
}
}
if (truthy(w_112532)) {
{
double a2_112537 = (2.4 * num(element(w_112532, 0.0))); Value b_112538 = ({ const Value t272297[] = {q2_112522, element(w_112532, 1.0)}; call(G.oursAt_297, undefined, t272297, uint32_t(2)); });
if ((a2_112537 >= wr_112533)) {
{
(void)(wr_112533 = a2_112537);
(void)({ const bool t272298 = true; put(ends4_112535, Value(0.0), Value(t272298)); t272298; });
}
}
if (less(b_112538, wl_112534, 2)) {
{
(void)(wl_112534 = b_112538);
(void)({ const bool t272299 = true; put(ends4_112535, Value(1.0), Value(t272299)); t272299; });
}
}
}
}
{
Value b_112539 = ({ const Value t272300 = self; ({ const Value t272301[] = {s2_112520, Value(1.0), T6_112523}; invoke(t272300, NM(1147), SITE(179406), t272301, uint32_t(3)); }); }); Value c2_112540 = ({ const Value t272302 = self; ({ const Value t272303[] = {s2_112520, Value((-1.0)), T6_112523}; invoke(t272302, NM(1147), SITE(179407), t272303, uint32_t(3)); }); });
if (truthy(b_112539)) {
{
double a2_112541 = ({ Value t272304 = r4_112530; (num(t272304) - num(get(b_112539, NM(8), SITE(179408)))); });
if ((wr_112533 <= (a2_112541 + 0.6))) {
{
(void)(wr_112533 = Jmax(wr_112533, a2_112541));
(void)({ const bool t272305 = true; put(ends4_112535, Value(0.0), Value(t272305)); t272305; });
}
}
}
}
if (truthy(({ const Value t272307 = ({ const Value t272306 = c2_112540; !truthy(t272306) ? t272306 : Value(!shut3_112528); }); !truthy(t272307) ? t272307 : Value(!apart4_112529); }))) {
{
Value a2_112542 = ({ double t272310 = (({ Value t272309 = ({ const Value t272308[] = {q2_112522}; call(G.farOf_299, undefined, t272308, uint32_t(1)); }); (num(t272309) - G.OURS_289); }) - num(h4_112524)); add(Value(t272310), get(c2_112540, NM(8), SITE(179409))); });
if (({ Value t272311 = wl_112534; less(t272311, Value((num(a2_112542) - 0.6)), 3); })) {
{
(void)(wl_112534 = Value(Jmin(num(wl_112534), num(a2_112542))));
(void)({ const bool t272312 = true; put(ends4_112535, Value(1.0), Value(t272312)); t272312; });
}
}
}
}
}
(void)(wr_112533 = ({ double t272313 = wr_112533; Jmin(Jmin(t272313, 0.0), num(add(r4_112530, Value(0.3)))); }));
return made(SHAPE(2711), {listed({r4_112530, Value(l_112531)}), listed({Value(wr_112533), wl_112534}), ends4_112535});
}
// blind 166923
Value w19696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_112809 = ({ Value t273514; t273514 = ({ const Value t273516 = ({ const Value t273515 = get(self, NM(2529), SITE(180650)); if (t273515.none()) goto L273513; get(t273515, NM(219), SITE(180651)); }); if (t273516.none()) goto L273513; get(t273516, NM(1912), SITE(180652)); }); L273513: t273514; });
return Value(((equal(p_112809, TX(2896)) || equal(p_112809, TX(2895))) && !truthy(({ const Value t273524 = ({ Value t273518; t273518 = ({ const Value t273520 = ({ const Value t273519 = self; invoke(t273519, NM(1713), SITE(180653), nullptr, uint32_t(0)); }); if (t273520.none()) goto L273517; get(t273520, NM(220), SITE(180654)); }); L273517: t273518; }); !truthy(t273524) ? t273524 : Value(!less(({ Value t273522; t273522 = ({ const Value t273523 = get(self, NM(1063), SITE(180655)); if (t273523.none()) goto L273521; get(t273523, NM(152), SITE(180656)); }); L273521: t273522; }), Value(0.05), 1)); }))));
}
// constructor 168075
Value w19814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_113377 = c[0]; Value may_113378 = c[1]; 
(void)({ const Value t275539 = steer3_113377; set(self, NM(2613), t275539, SITE(183067)); t275539; });
(void)({ const Value t275540 = may_113378; set(self, NM(1306), t275540, SITE(183068)); t275540; });
(void)({ const Value t275541 = TX(2); set(self, NM(777), t275541, SITE(183069)); t275541; });
(void)({ const bool t275542 = false; set(self, NM(220), Value(t275542), SITE(183070)); t275542; });
(void)({ const Value t275543 = self; invoke(t275543, NM(2649), SITE(183071), nullptr, uint32_t(0)); });
(void)({ const Value t275544 = Value(function(w19815, "", 0, {self}, 2)); set(self, NM(2593), t275544, SITE(183072)); t275544; });
(void)({ const Value t275545 = Value(function(w19816, "", 1, {self}, 2)); set(self, NM(2183), t275545, SITE(183073)); t275545; });
return self;
}
// read 168597
Value w19875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113596 = c[0]; 
Value l_113597 = get(self, NM(3378), SITE(183586));
if (!truthy(lengthOf(l_113597, SITE(183587)))) {
return undefined;
}
Value i_113598 = ({ const Value t276122 = l_113597; ({ const Value t276123[] = {Value(function(w19876, "", 1, {}, 2))}; invoke(t276122, NM(711), SITE(183588), t276123, uint32_t(1)); }); });
if (less(i_113598, Value(0.0), 0)) {
(void)(i_113598 = ({ const Value t276124 = l_113597; ({ const Value t276125[] = {Value(function(w19877, "", 1, {self}, 2))}; invoke(t276124, NM(711), SITE(183589), t276125, uint32_t(1)); }); }));
}
if (less(i_113598, Value(0.0), 0)) {
(void)(i_113598 = Value(0.0));
}
const Value t276126 = listOf(element(l_113597, i_113598)); Value n3_113599 = element(t276126, 0.0); Value j_113600 = element(t276126, 1.0);
if (!truthy(({ const Value t276127 = j_113600; ({ const Value t276128[] = {ms_113596}; invoke(t276127, NM(681), SITE(183590), t276128, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t276129 = l_113597; ({ const Value t276130[] = {i_113598, Value(1.0)}; invoke(t276129, NM(526), SITE(183591), t276130, uint32_t(2)); }); });
if (equal(n3_113599, TX(2743))) {
(void)({ const Value t276131 = f5525(j_113600); set(self, NM(1137), t276131, SITE(183592)); t276131; });
} else {
(void)({ const Value t276132 = j_113600; put(get(self, NM(4255), SITE(183593)), n3_113599, t276132); t276132; });
}
(void)({ const Value t276133 = self; ({ const Value t276134[] = {n3_113599, j_113600}; invoke(t276133, NM(716), SITE(183594), t276134, uint32_t(2)); }); });
return undefined;
}
// function 169059
Value w19919(const Call& c) { (void)c;     Value c2_113823 = c[0]; 
return ({ const Value t276678 = c2_113823; ({ const Value t276679[] = {Value(0.0), Value((-1.0))}; invoke(t276678, NM(74), SITE(184054), t276679, uint32_t(2)); }); });
}
// code 169083
Value w19923(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_113827 = c.fn->held_()[0]; const Value p_113825 = c.fn->held_()[1];  Value c2_113833 = c[0]; 
return ({ const Value t276796 = ({ const Value t276795[] = {c2_113833}; call(G.codes_5584, undefined, t276795, uint32_t(1)); }); ({ const Value t276797[] = {Value(function(w19924, "", 1, {side8_113827, p_113825, self}, 2))}; invoke(t276796, NM(73), SITE(184170), t276797, uint32_t(1)); }); });
}
// step 169334
Value w19948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113912 = c[0]; Value dt_113913 = c[1]; Value t277007 = c[2]; if (t277007.undef()) t277007 = Value(object()); const Value t277008 = t277007; needObject(t277008); Value t277009 = get(t277008, NM(220), SITE(184366)); if (t277009.undef()) t277009 = Value(true); Value on14_113914 = t277009; Value t277010 = get(t277008, NM(695), SITE(184367)); if (t277010.undef()) t277010 = null; Value road7_113915 = t277010; 
(void)({ const Value t277011 = self; const Value t277013 = get(t277011, NM(790), SITE(184368)); const Value t277014 = add(t277013, dt_113913); set(t277011, NM(790), t277014, SITE(184369)); t277014; });
if ((!truthy(get(get(self, NM(969), SITE(184370)), NM(220), SITE(184371))) || !truthy(get(self, NM(449), SITE(184372))))) {
{
(void)({ const Value t277015 = null; set(self, NM(38), t277015, SITE(184373)); t277015; });
return ({ const Value t277016 = self; ({ const Value t277017[] = {Value(0.0), Value(0.0)}; invoke(t277016, NM(2528), SITE(184374), t277017, uint32_t(2)); }); });
}
}
Value s2_113916 = Value(0.0); Value w_113917 = Value(0.0);
if (truthy(({ const Value t277018 = on14_113914; !truthy(t277018) ? t277018 : t_113912; }))) {
{
double g_113918 = Jround(num(({ const Value t277019 = get(t_113912, NM(38), SITE(184375)); truthy(t277019) ? t277019 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(184376)), null) && !equal(Value(g_113918), get(self, NM(38), SITE(184377)))) && !(g_113918 == 0.0)) && less(get(t_113912, NM(2532), SITE(184378)), Value(0.0), 1))) {
{
double hard_113921 = ({ Value t277026 = ({ const Value t277020[] = {Value(({ Value t277023 = ({ const Value t277021 = get(t_113912, NM(0), SITE(184379)); truthy(t277021) ? t277021 : Value(0.0); }); (num(t277023) / num(({ const Value t277022 = get(t_113912, NM(2005), SITE(184380)); truthy(t277022) ? t277022 : Value(7000.0); }))); }))}; call(G.clamp38_5598, undefined, t277020, uint32_t(1)); }); (num(t277026) * (0.4 + (0.6 * num(({ const Value t277024[] = {({ const Value t277025 = get(t_113912, NM(803), SITE(184381)); truthy(t277025) ? t277025 : Value(0.0); })}; call(G.clamp38_5598, undefined, t277024, uint32_t(1)); }))))); });
(void)({ const Value t277027 = self; ({ const Value t277028[] = {Value((55.0 + (40.0 * hard_113921))), Value((0.22 + (0.5 * hard_113921))), Value((0.15 + (0.3 * hard_113921)))}; invoke(t277027, NM(1070), SITE(184382), t277028, uint32_t(3)); }); });
}
}
(void)({ const double t277029 = g_113918; set(self, NM(38), Value(t277029), SITE(184383)); t277029; });
bool go4_113919 = (equal(get(t_113912, NM(1912), SITE(184384)), Value(2.0)) && !equal(get(self, NM(1912), SITE(184385)), Value(2.0)));
(void)({ const Value t277030 = get(t_113912, NM(1912), SITE(184386)); set(self, NM(1912), t277030, SITE(184387)); t277030; });
if (go4_113919) {
(void)({ const Value t277031 = self; ({ const Value t277032[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t277031, NM(1070), SITE(184388), t277032, uint32_t(3)); }); });
}
(void)({ const Value t277033 = ({ const Value t277035 = self; ({ const Value t277036[] = {t_113912, dt_113913, road7_113915}; invoke(t277035, NM(4288), SITE(184389), t277036, uint32_t(3)); }); }); const Value t277034 = listOf(t277033); s2_113916 = element(t277034, 0.0); w_113917 = element(t277034, 1.0); t277033; });
(void)({ const Value t277039 = (less(({ Value t277038 = s2_113916; add(t277038, w_113917); }), Value(0.1), 1) ? add(get(self, NM(282), SITE(184390)), dt_113913) : Value(Jmax(0.0, ({ Value t277037 = get(self, NM(282), SITE(184391)); (num(t277037) - (num(dt_113913) * 2.0)); })))); set(self, NM(282), t277039, SITE(184392)); t277039; });
double k_113920 = (1.0 - (0.45 * num(({ const Value t277040[] = {Value(((num(get(self, NM(282), SITE(184393))) - 1.5) / 3.0))}; call(G.clamp38_5598, undefined, t277040, uint32_t(1)); }))));
(void)(s2_113916 = Value((num(s2_113916) * k_113920)));
(void)(w_113917 = Value((num(w_113917) * k_113920)));
}
} else {
(void)({ const Value t277041 = null; set(self, NM(38), t277041, SITE(184394)); t277041; });
}
(void)({ const Value t277044 = ({ const Value t277042 = get(self, NM(1984), SITE(184395)); ({ const Value t277043[] = {Value(function(w19949, "", 1, {self}, 2))}; invoke(t277042, NM(70), SITE(184396), t277043, uint32_t(1)); }); }); set(self, NM(1984), t277044, SITE(184397)); t277044; });
for (Walk t277045(get(self, NM(1984), SITE(184398))); t277045.next();) { Value h4_113923 = t277045.now();
if (({ Value t277046 = get(h4_113923, NM(60), SITE(184399)); less(t277046, get(self, NM(790), SITE(184400)), 2); })) {
{
(void)(s2_113916 = Value(({ Value t277047 = s2_113916; Jmax(num(t277047), num(get(h4_113923, NM(103), SITE(184401)))); })));
(void)(w_113917 = Value(({ Value t277048 = w_113917; Jmax(num(t277048), num(get(h4_113923, NM(4), SITE(184402)))); })));
}
}
}
(void)({ const Value t277049 = self; ({ const Value t277050[] = {({ const Value t277051[] = {Value(({ Value t277052 = s2_113916; (num(t277052) * num(get(self, NM(449), SITE(184403)))); }))}; call(G.clamp38_5598, undefined, t277051, uint32_t(1)); }), ({ const Value t277053[] = {Value(({ Value t277054 = w_113917; (num(t277054) * num(get(self, NM(449), SITE(184404)))); }))}; call(G.clamp38_5598, undefined, t277053, uint32_t(1)); })}; invoke(t277049, NM(2528), SITE(184405), t277050, uint32_t(2)); }); });
return undefined;
}
// then 171122
Value w20050(const Call& c) { (void)c;     Value x_114343 = c[0]; Value k_114344 = c[1]; 
return (equal(k_114344, TX(4246)) ? listed({listed({TX(2649), TX(14972), TX(4259)})}) : listed({listed({TX(14952), TX(14973), TX(14974)})}));
}
// ask 171216
Value w20077(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15079), TX(15080), TX(15081)}), listed({TX(3058), TX(15082), TX(15083)})})});
}
// lines 171279
Value w20100(const Call& c) { (void)c;     Value x_114388 = c[0]; 
return ({ Arr* t278458 = array(9); t278458->push(listed({TX(2), glue({TX(15148), (truthy(get(get(x_114388, NM(116), SITE(186020)), NM(845), SITE(186021))) ? TX(15149) : TX(15150))})})); spread(t278458, (truthy(get(get(x_114388, NM(116), SITE(186022)), NM(845), SITE(186023))) ? listed({listed({TX(248), TX(212)}), listed({TX(2), TX(15151)}), listed({TX(2651), TX(15152), TX(117)}), listed({TX(2), TX(15153)}), listed({TX(2651), TX(15154), TX(117)}), listed({TX(2), TX(15155)}), listed({TX(248), TX(637)})}) : Value(array()))); t278458->push(listed({TX(3247), TX(15156), TX(15157)})); t278458->push(listed({TX(3247), (truthy(({ const Value t278459 = get(get(get(x_114388, NM(103), SITE(186024)), NM(2143), SITE(186025)), NM(2146), SITE(186026)); truthy(t278459) ? t278459 : get(get(get(x_114388, NM(103), SITE(186027)), NM(2143), SITE(186028)), NM(2148), SITE(186029)); })) ? TX(15158) : TX(15159)), TX(15160)})); t278458->push(listed({TX(3051), TX(15161), TX(15160)})); t278458->push(listed({TX(2), TX(15162), TX(15163)})); t278458->push(listed({TX(3051), TX(15164), TX(15160)})); t278458->push(listed({TX(248), TX(15165)})); t278458->push(listed({TX(2), TX(15166)})); Value{t278458}; });
}
// log 171345
Value w20118(const Call& c) { Globals& G = *now_; (void)c;     Value x_114404 = c[0]; Value k_114405 = c[1]; 
return (equal(k_114405, TX(52)) ? glue({TX(15239), G.FOOT4_5661, TX(15240)}) : glue({TX(15241), k_114405, TX(3038), (equal(k_114405, TX(2680)) ? TX(15242) : TX(15243))}));
}
// then 171363
Value w20123(const Call& c) { (void)c;     Value x_114409 = c[0]; Value k_114410 = c[1]; 
return (equal(k_114410, TX(3231)) ? listed({listed({TX(2), TX(15264)}), listed({TX(248), TX(15249)}), listed({TX(3234), TX(15265), TX(15135)}), listed({TX(3234), TX(15266), TX(15135)}), listed({TX(2), TX(15267)})}) : ({ Arr* t278477 = array(5); spread(t278477, (equal(k_114410, TX(3335)) ? listed({listed({TX(3234), TX(15268), TX(15269)})}) : listed({listed({TX(2), TX(15270)})}))); t278477->push(listed({TX(248), TX(15271)})); t278477->push(listed({TX(2), TX(15272)})); t278477->push(listed({TX(2), TX(15273), TX(15274)})); spread(t278477, (truthy(get(get(x_114409, NM(116), SITE(186048)), NM(100), SITE(186049))) ? listed({listed({TX(248), TX(15275)}), listed({TX(2), TX(15276)}), listed({TX(2), TX(15277)}), listed({TX(248), TX(15278)}), listed({TX(3234), TX(15279), TX(15280)}), listed({TX(2), TX(15281)})}) : listed({listed({TX(248), TX(15275)}), listed({TX(2), TX(15282)}), listed({TX(248), TX(15283)}), listed({TX(2), TX(15284)}), listed({TX(248), TX(15285)}), listed({TX(3234), TX(15286), TX(138)}), listed({TX(2), TX(15287)})}))); Value{t278477}; }));
}
// none 171780
Value w20243(const Call& c) { Globals& G = *now_; (void)c;     Value x_114530 = c[0]; Value D11_114531 = c[1]; 
Value was_114532 = ({ const Value t278576[] = {x_114530}; call(G.moved_5666, undefined, t278576, uint32_t(1)); });
if (!truthy(get(get(get(x_114530, NM(103), SITE(186203)), NM(2197), SITE(186204)), NM(101), SITE(186205)))) {
(void)({ const Value t278577 = TX(3239); set(get(get(x_114530, NM(103), SITE(186206)), NM(2197), SITE(186207)), NM(101), t278577, SITE(186208)); t278577; });
}
if (!truthy(was_114532)) {
(void)({ const Value t278578 = D11_114531; ({ const Value t278579[] = {get(x_114530, NM(103), SITE(186209))}; invoke(t278578, NM(2729), SITE(186210), t278579, uint32_t(1)); }); });
}
return (truthy(was_114532) ? TX(15738) : glue({TX(15739), G.FOOT4_5661, TX(15740)}));
}
// title 171835
Value w20257(const Call& c) { (void)c;     Value x_114545 = c[0]; 
return (equal(get(get(get(x_114545, NM(103), SITE(186244)), NM(2197), SITE(186245)), NM(101), SITE(186246)), TX(3238)) ? TX(15804) : (equal(get(get(get(x_114545, NM(103), SITE(186241)), NM(2197), SITE(186242)), NM(101), SITE(186243)), TX(3239)) ? TX(15805) : TX(15806)));
}
// function 171960
Value w20303(const Call& c) { (void)c;     Value x_114583 = c[0]; 
return Value(less(get(x_114583, NM(617), SITE(186332)), Value((-1.0)), 0));
}
// text 173407
Value w20572(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114981 = c[0]; 
return glue({TX(15996), ({ const Value t279278[] = {get(({ const Value t279279 = get(s2_114981, NM(1508), SITE(186813)); ({ const Value t279280[] = {Value(function(w20573, "", 1, {s2_114981}, 2))}; invoke(t279279, NM(208), SITE(186814), t279280, uint32_t(1)); }); }), NM(495), SITE(186815))}; call(G.ours2_5727, undefined, t279278, uint32_t(1)); }), TX(15997)});
}
// buyback 174278
Value w20681(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115273 = c[0]; 
Value e_115274 = get(s2_115273, NM(2240), SITE(187704));
(void)({ const Value t280469[] = {({ const bool t280473 = equal(({ Value t280471; t280471 = ({ const Value t280472 = e_115274; if (t280472.none()) goto L280470; get(t280472, NM(1912), SITE(187705)); }); L280470: t280471; }), TX(3305)); !t280473 ? Value(t280473) : get(e_115274, NM(2362), SITE(187706)); }), TX(16206)}; call(G.need2_5894, undefined, t280469, uint32_t(2)); });
(void)({ const Value t280474[] = {s2_115273, get(e_115274, NM(2327), SITE(187707))}; call(G.cash_5897, undefined, t280474, uint32_t(2)); });
(void)f5763(s2_115273, Value((-num(get(e_115274, NM(2327), SITE(187708))))), TX(3298));
(void)({ const bool t280475 = false; set(e_115274, NM(2362), Value(t280475), SITE(187709)); t280475; });
(void)({ const Value t280477 = ({ const Value t280476[] = {s2_115273, get(e_115274, NM(2333), SITE(187710))}; call(G.nameOf2_5827, undefined, t280476, uint32_t(2)); }); set(e_115274, NM(2349), t280477, SITE(187711)); t280477; });
(void)({ const Value t280478 = get(e_115274, NM(1869), SITE(187712)); set(e_115274, NM(4329), t280478, SITE(187713)); t280478; });
(void)({ const Value t280480 = add(({ const Value t280479 = get(e_115274, NM(2319), SITE(187714)); truthy(t280479) ? t280479 : Value(0.0); }), Value(1.0)); set(e_115274, NM(2319), t280480, SITE(187715)); t280480; });
(void)({ const Value t280481 = get(e_115274, NM(2238), SITE(187716)); ({ const Value t280482[] = {TX(16207)}; invoke(t280481, NM(2), SITE(187717), t280482, uint32_t(1)); }); });
(void)({ const bool t280483 = true; set(e_115274, NM(2340), Value(t280483), SITE(187718)); t280483; });
(void)({ const Value t280484 = TX(3306); set(e_115274, NM(1912), t280484, SITE(187719)); t280484; });
(void)f5885(s2_115273);
return undefined;
}
// function 175582
Value w20816(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115536 = c.fn->held_()[0]; const Value c2_115539 = c.fn->held_()[1];  Value x_115559 = c[0]; 
return ({ const Value t281422[] = {s2_115536, c2_115539, x_115559}; call(G.spell3_5851, undefined, t281422, uint32_t(3)); });
}
// function 175584
Value w20818(const Call& c) { Globals& G = *now_; (void)c;     Value x_115561 = c[0]; 
return ({ const Value t281423[] = {glue({TX(3332), ({ const Value t281424[] = {get(x_115561, NM(495), SITE(188675))}; call(G.the_5728, undefined, t281424, uint32_t(1)); })}), listed({TX(3062), get(x_115561, NM(80), SITE(188676))})}; call(G.go_5965, undefined, t281423, uint32_t(2)); });
}
// function 175689
Value w20906(const Call& c) { (void)c;     Value x_115714 = c[0]; 
return element(x_115714, 1.0);
}
// function 176725
Value w21038(const Call& c) { (void)c;     Value c2_116008 = c[0]; 
if (equal(get(get(c2_116008, NM(103), SITE(190460)), NM(2395), SITE(190461)), TX(4126))) {
return undefined;
}
(void)({ const Value t282980 = c2_116008; ({ const Value t282981[] = {TX(4105), Value(function(w21039, "", 1, {c2_116008}, 2))}; invoke(t282980, NM(2432), SITE(190462), t282981, uint32_t(2)); }); });
return undefined;
}
// function 178466
Value w21291(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116645 = c[0]; 
(void)({ const Value t284519 = p2_116645; ({ const Value t284520[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_6067}; invoke(t284519, NM(171), SITE(191729), t284520, uint32_t(4)); }); });
(void)({ const Value t284521 = p2_116645; ({ const Value t284522[] = {Value(0.0), Value(0.0), Value(0.02), TX(4568), Value(0.0)}; invoke(t284521, NM(171), SITE(191730), t284522, uint32_t(5)); }); });
(void)({ const Value t284523 = p2_116645; ({ const Value t284524[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_6067, Value(0.005)}; invoke(t284523, NM(117), SITE(191731), t284524, uint32_t(3)); }); });
return undefined;
}
// extras 178630
Value w21367(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_6136;
}
// function 178688
Value w21386(const Call& c) { (void)c;   const Value d_116741 = c.fn->held_()[0];  Value q2_116748 = c[0]; 
return Value((num(q2_116748) * (0.2 + (0.8 * num(d_116741)))));
}
// state2 179155
Value w21415(const Call& c) { (void)c;     Value shop2_116842 = c[0]; Value s2_116843 = c[1]; 
return ({ Obj* t285083 = object(2); t285083->put(NM(98), Value(1.0)); copyInto(t285083, (({ Value t285084 = get(get(shop2_116842, NM(806), SITE(192199)), NM(754), SITE(192200)); !equal(t285084, ({ 0.0; undefined; })); }) ? made(SHAPE(1873), {get(get(shop2_116842, NM(806), SITE(192197)), NM(754), SITE(192198))}) : Value(0.0))); Value{t285083}; });
}
// overall 179373
Value w21449(const Call& c) { (void)c;     Value p_116920 = c[0]; Value s2_116921 = c[1]; 
(void)({ const Value t285401 = p_116920; ({ const Value t285402[] = {Value(0.28), Value(1.06), Value(0.02), TX(1900)}; invoke(t285401, NM(171), SITE(192370), t285402, uint32_t(4)); }); });
Value c2_116922 = (equal(get(s2_116921, NM(880), SITE(192372)), Value(2.0)) ? TX(4218) : (truthy(get(s2_116921, NM(880), SITE(192371))) ? TX(17048) : TX(4142))); Value e_116923 = (equal(get(s2_116921, NM(880), SITE(192374)), Value(2.0)) ? TX(4484) : (truthy(get(s2_116921, NM(880), SITE(192373))) ? TX(1864) : TX(2719)));
(void)({ const Value t285403 = p_116920; ({ const Value t285404[] = {TX(17049), ({ const Value t285405 = p_116920; ({ const Value t285406[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(17050)}), listed({Value(0.4), c2_116922}), listed({Value(1.0), TX(17051)})}; invoke(t285405, NM(127), SITE(192375), t285406, uint32_t(7)); }); })}; invoke(t285403, NM(550), SITE(192376), t285404, uint32_t(2)); }); });
(void)({ const Value t285407 = p_116920; ({ const Value t285408[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_116923, Value(0.01)}; invoke(t285407, NM(117), SITE(192377), t285408, uint32_t(3)); }); });
for (Walk t285409(listed({Value(0.12), Value(0.44)})); t285409.next();) { Value a2_116924 = t285409.now();
(void)({ const Value t285410 = p_116920; ({ const Value t285411[] = {listed({listed({a2_116924, Value(0.94)}), listed({Value((num(a2_116924) - (less(a2_116924, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_116923, Value(0.018)}; invoke(t285410, NM(117), SITE(192378), t285411, uint32_t(3)); }); });
}
if (equal(get(s2_116921, NM(880), SITE(192379)), Value(2.0))) {
(void)({ const Value t285412 = p_116920; ({ const Value t285413[] = {TX(17052), Value(0.19), Value(0.82), Value(0.045), e_116923}; invoke(t285412, NM(174), SITE(192380), t285413, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_116921, NM(880), SITE(192381)))) {
{
(void)({ const Value t285414 = p_116920; ({ const Value t285415[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2643), Value(0.0)}; invoke(t285414, NM(61), SITE(192382), t285415, uint32_t(6)); }); });
(void)({ const Value t285416 = p_116920; ({ const Value t285417[] = {TX(4750), Value(0.365), Value(0.762), Value(0.03), TX(4134)}; invoke(t285416, NM(174), SITE(192383), t285417, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 180047
Value w21525(const Call& c) { (void)c;     Value p2_117115 = c[0]; 
(void)({ const Value t285922 = p2_117115; ({ const Value t285923[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t285922, NM(239), SITE(192779), t285923, uint32_t(3)); }); });
(void)({ const Value t285924 = p2_117115; ({ const Value t285925[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17097), Value(1.0), Value(0.01)}; invoke(t285924, NM(61), SITE(192780), t285925, uint32_t(7)); }); });
{ double n3_117116 = 0.0;
for (; (n3_117116 < 3.0); (n3_117116 = (n3_117116 + 1.0))) {
(void)({ const Value t285927 = p2_117115; ({ const Value t285928[] = {Value(0.04), Value((0.06 + (n3_117116 * 0.13))), Value(0.32), Value(0.08), TX(17098), Value(0.0)}; invoke(t285927, NM(61), SITE(192781), t285928, uint32_t(6)); }); });
} }
return undefined;
}
// plan 180410
Value w21585(const Call& c) { (void)c;     Value i_117252 = c[0]; Value wide4_117253 = c[1]; Value G22_117254 = c[2]; Value q2_117255 = c[3]; 
Value c2_117256 = get(G22_117254, NM(186), SITE(193054));
return made(SHAPE(2962), {Value(array()), Value(object()), Value((num(c2_117256) - 1.6)), add(c2_117256, Value(1.6)), c2_117256, add(c2_117256, Value(1.2)), Value((num(c2_117256) - 1.6))});
}
// function 180435
Value w21593(const Call& c) { (void)c;     Value p2_117271 = c[0]; 
return ({ const Value t286447 = p2_117271; ({ const Value t286448[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4760), Value(0.0)}; invoke(t286447, NM(124), SITE(193090), t286448, uint32_t(3)); }); });
}
// stream5 181741
Value w21700(const Call& c) { (void)c;     Value x_117590 = c[0]; Value X_117591 = c[1]; Value Y_117592 = c[2]; Value k_117593 = c[3]; Value t_117594 = c[4]; Value high4_117595 = c[5]; 
(void)({ const Value t287101 = TX(225); set(x_117590, NM(325), t287101, SITE(193484)); t287101; });
{ double i_117596 = 0.0;
for (; (i_117596 < 26.0); (i_117596 = (i_117596 + 1.0))) {
{
const Value t287103 = listOf(f418(t_117594, Value(5.0), Value(i_117596), Value(7.0))); Value u_117597 = element(t287103, 0.0); Value r4_117598 = element(t287103, 1.0); double v_117599 = (1.1 + (1.5 * num(({ const Value t287104[] = {Value(1.0)}; call(r4_117598, undefined, t287104, uint32_t(1)); })))); double h4_117600 = (0.1 + (0.5 * num(({ const Value t287105[] = {Value(2.0)}; call(r4_117598, undefined, t287105, uint32_t(1)); })))); double a2_117601 = ((v_117599 * num(u_117597)) * 0.75); double b_117602 = ({ double t287106 = ((h4_117600 * num(u_117597)) * 0.6); (t287106 - (((1.1 * num(u_117597)) * num(u_117597)) * 0.5)); });
if ((b_117602 < (-num(high4_117595)))) {
continue;
}
(void)({ const Value t287107 = glue({TX(348), Value(double(i32((225.0 - (95.0 * num(u_117597)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_117597)))) | i32(0.0))), TX(1), Value((1.0 - num(u_117597))), TX(22)}); set(x_117590, NM(289), t287107, SITE(193485)); t287107; });
(void)({ const double t287108 = Jmax(1.0, (0.009 * num(k_117593))); set(x_117590, NM(290), Value(t287108), SITE(193486)); t287108; });
(void)({ const Value t287109 = x_117590; invoke(t287109, NM(119), SITE(193487), nullptr, uint32_t(0)); });
(void)({ const Value t287110 = x_117590; ({ const Value t287111[] = {add(X_117591, Value((a2_117601 * num(k_117593)))), Value((num(Y_117592) - (b_117602 * num(k_117593))))}; invoke(t287110, NM(326), SITE(193488), t287111, uint32_t(2)); }); });
(void)({ const Value t287112 = x_117590; ({ const Value t287113[] = {add(X_117591, Value(((a2_117601 + (0.09 * v_117599)) * num(k_117593)))), Value((num(Y_117592) - ((b_117602 + ((h4_117600 - (1.8 * num(u_117597))) * 0.05)) * num(k_117593))))}; invoke(t287112, NM(276), SITE(193489), t287113, uint32_t(2)); }); });
(void)({ const Value t287114 = x_117590; invoke(t287114, NM(291), SITE(193490), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 182200
Value w21736(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117671 = c[0]; 
return ({ const Value t287227[] = {p2_117671, Value(0.14), TX(4386)}; call(G.spanner_2439, undefined, t287227, uint32_t(3)); });
}
// function 182513
Value w21834(const Call& c) { Globals& G = *now_; (void)c;     Value r4_117955 = c[0]; 
return listed({r4_117955, ({ const Value t287927 = global(NM(50), SITE(194135)); ({ const Value t287928[] = {({ const Value t287929 = get(element(G.OWN9_6232, r4_117955), NM(4391), SITE(194136)); truthy(t287929) ? t287929 : Value(object()); })}; invoke(t287927, NM(112), SITE(194137), t287928, uint32_t(1)); }); })});
}
// function 182529
Value w21849(const Call& c) { (void)c;      
return Value(1.0);
}
// some2 183013
static Sleeper g21903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_118081 = c.fn->held_()[0]; const Value c2_118072 = c.fn->held_()[1]; const Value get_118075 = c.fn->held_()[2]; const Value put7_118082 = c.fn->held_()[3]; Box* miss_118083 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_118100 = undefined;
for (; truthy(({ const Value t288378 = (k_118100 = ({ const Value t288377 = l_118081; invoke(t288377, NM(224), SITE(194543), nullptr, uint32_t(0)); })); !truthy(t288378) ? t288378 : Value(equal(get(self, NM(2178), SITE(194544)), c2_118072)); })); ) {
{ bool t288381 = false; Value t288380; try {
Value b_118101 = (co_await Wait{({ const Value t288382[] = {glue({get(self, NM(4395), SITE(194545)), k_118100, TX(14429)}), TX(17283)}; call(get_118075, undefined, t288382, uint32_t(2)); })});
(void)({ const Value t288383[] = {k_118100, (co_await Wait{f21896(b_118101, c2_118072)})}; call(put7_118082, undefined, t288383, uint32_t(2)); });
}
 catch (Thrown& t288379) { t288381 = true; t288380 = t288379.v; } if (t288381) { Value e_118102 = t288380;
(void)({ const Value t288384 = get(self, NM(2254), SITE(194546)); ({ const Value t288385[] = {k_118100}; invoke(t288384, NM(115), SITE(194547), t288385, uint32_t(1)); }); });
(miss_118083->v = Value((num(miss_118083->v) + 1.0)));
(void)({ const Value t288386 = global(NM(2498), SITE(194548)); ({ const Value t288387[] = {TX(17284), k_118100, e_118102}; invoke(t288386, NM(32), SITE(194549), t288387, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w21903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// VOICE3 183250
Value w21927(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118186 = c[0]; 
return (truthy(element(G.OWN9_6232, room9_118186)) ? ({ const Value t288679 = get(element(G.OWN9_6232, room9_118186), NM(1473), SITE(194837)); truthy(t288679) ? t288679 : get(element(G.OWN9_6232, room9_118186), NM(2415), SITE(194838)); }) : room9_118186);
}
// skip 183364
Value w21942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118228 = get(self, NM(617), SITE(195036));
if (!truthy(r4_118228)) {
return Value(false);
}
(void)({ const Value t288867 = null; set(self, NM(2238), t288867, SITE(195037)); t288867; });
(void)({ Value t288869; t288869 = ({ const Value t288870 = get(self, NM(2415), SITE(195038)); const Value t288871 = get(t288870, NM(2335), SITE(195039)); if (t288871.none()) goto L288868; call(t288871, t288870, nullptr, uint32_t(0)); }); L288868: t288869; });
(void)({ const double t288872 = 1.0; set(r4_118228, NM(4402), Value(t288872), SITE(195040)); t288872; });
(void)({ const Value t288873 = self; ({ const Value t288874[] = {Value(true)}; invoke(t288873, NM(225), SITE(195041), t288874, uint32_t(1)); }); });
(void)({ Value t288876; t288876 = ({ const Value t288877 = get(self, NM(2415), SITE(195042)); const Value t288878 = get(t288877, NM(1307), SITE(195043)); if (t288878.none()) goto L288875; ({ const Value t288879[] = {Value(array())}; call(t288878, t288877, t288879, uint32_t(1)); }); }); L288875: t288876; });
return Value(true);
}
// view 183488
Value w21961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118270 = get(self, NM(617), SITE(195285));
return (equal(Value(kindOf(get(r4_118270, NM(603), SITE(195289)))), TX(543)) ? ({ const Value t289113 = r4_118270; ({ const Value t289114[] = {get(r4_118270, NM(125), SITE(195286))}; invoke(t289113, NM(603), SITE(195287), t289114, uint32_t(1)); }); }) : get(r4_118270, NM(603), SITE(195288)));
}
// at19 183840
Value f22023(Value m3_118504, Value y_118505, Value f3_118506, Value p_118495, Value X_118498, Value B14_118501, Value k_118502) { 
return ({ const Value t289901 = p_118495; ({ const Value t289902[] = {({ const Value t289903[] = {m3_118504}; call(X_118498, undefined, t289903, uint32_t(1)); }), Value((num(B14_118501) - (num(y_118505) * num(k_118502)))), f3_118506}; invoke(t289901, NM(81), SITE(196097), t289902, uint32_t(3)); }); });
}
Value w22023(const Call& c) { (void)c; const Value p_118495 = c.fn->held_()[0]; const Value X_118498 = c.fn->held_()[1]; const Value B14_118501 = c.fn->held_()[2]; const Value k_118502 = c.fn->held_()[3]; return Value(f22023(c[0], c[1], c[2], p_118495, X_118498, B14_118501, k_118502)); }
// on12 184399
Value w22137(const Call& c) { (void)c;     Value t_118757 = c[0]; Value a2_118758 = c[1]; Value b_118759 = c[2]; 
return Value((less(t_118757, a2_118758, 3) && less(t_118757, b_118759, 0)));
}
// at17 184592
Value w22159(const Call& c) { (void)c;     Value d_118828 = c[0]; Value o_118829 = c[1]; 
return ({ Obj* t290635 = object(6); t290635->put(NM(495), get(d_118828, NM(495), SITE(196717))); t290635->put(NM(1223), get(d_118828, NM(1223), SITE(196718))); t290635->put(NM(2121), get(d_118828, NM(2121), SITE(196719))); t290635->put(NM(1455), get(d_118828, NM(1455), SITE(196720))); t290635->put(NM(673), TX(2385)); copyInto(t290635, o_118829); Value{t290635}; });
}
// veil 186092
Value w22349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_119572 = c[0]; Value V5_119573 = c[1]; 
double a2_119574 = (1.0 - std::fabs(((num(m3_119572) * 2.0) - 1.0)));
(void)({ Value t292792 = get(self, NM(7), SITE(198334)); ({ const Value t292791 = glue({TX(17631), ({ const Value t292789 = Value(a2_119574); ({ const Value t292790[] = {Value(3.0)}; invoke(t292789, NM(437), SITE(198333), t292790, uint32_t(1)); }); }), TX(22)}); set(t292792, NM(27), t292791, SITE(198335)); t292791; }); });
(void)({ const Value t292793 = get(self, NM(7), SITE(198336)); ({ const Value t292794[] = {get(V5_119573, NM(7), SITE(198337)), get(V5_119573, NM(8), SITE(198338)), get(V5_119573, NM(4), SITE(198339)), get(V5_119573, NM(140), SITE(198340))}; invoke(t292793, NM(46), SITE(198341), t292794, uint32_t(4)); }); });
return undefined;
}
// garden 187111
Value w22494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_120161 = std::ceil(({ Value t294223 = element(G.PANE3_6501, 2.0); (num(t294223) * num(get(self, NM(152), SITE(199381)))); })); double h4_120162 = std::ceil(({ Value t294224 = element(G.PANE3_6501, 3.0); (num(t294224) * num(get(self, NM(152), SITE(199382)))); })); double g_120163 = ({ const double t294225 = (w_120161 / G.ACROSS_6502); set(self, NM(127), Value(t294225), SITE(199383)); t294225; }); Value bare6_120165 = ({ const Value t294226 = f22495(w_120161, h4_120162); set(self, NM(294), t294226, SITE(199384)); t294226; }); Value snow2_120166 = ({ const Value t294227 = f22495(w_120161, h4_120162); set(self, NM(561), t294227, SITE(199385)); t294227; }); Value b_120167 = ({ const Value t294228 = get(G.PLACES8_6440, NM(3216), SITE(199386)); ({ const Value t294229[] = {Value(G.ACROSS_6502)}; invoke(t294228, NM(476), SITE(199387), t294229, uint32_t(1)); }); }); Value W9_120169 = TX(17804);
(void)f22496(bare6_120165, Value(function(w22497, "", 1, {b_120167}, 2)), g_120163, w_120161, h4_120162);
if (truthy(get(get(self, NM(550), SITE(199388)), NM(3447), SITE(199389)))) {
{
Value sky3_120174 = ({ const Value t294230 = f22495(w_120161, h4_120162); set(self, NM(149), t294230, SITE(199390)); t294230; }); Value q2_120175 = ({ const Value t294233 = ({ const Value t294231 = bare6_120165; ({ const Value t294232[] = {TX(20)}; invoke(t294231, NM(43), SITE(199391), t294232, uint32_t(1)); }); }); ({ const Value t294234[] = {Value(0.0), Value(0.0), Value(w_120161), Value(h4_120162)}; invoke(t294233, NM(242), SITE(199392), t294234, uint32_t(4)); }); }); Value z_120176 = get(q2_120175, NM(235), SITE(199393)); Value tone3_120177 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_120178 = 0.0;
for (; (j_120178 < h4_120162); (j_120178 = (j_120178 + 1.0))) {
{
Value row9_120179 = Value(array());
{ double i_120183 = 0.0;
for (; (i_120183 < w_120161); (i_120183 = (i_120183 + 1.0))) {
(void)({ const Value t294237 = row9_120179; ({ const Value t294238[] = {Value((({ double t294239 = (j_120178 * w_120161); (t294239 + i_120183); }) * 4.0))}; invoke(t294237, NM(2), SITE(199394), t294238, uint32_t(1)); }); });
} }
Value lum2_120180 = ({ const Value t294242 = ({ const Value t294240 = row9_120179; ({ const Value t294241[] = {Value(function(w22498, "", 1, {z_120176}, 2))}; invoke(t294240, NM(16), SITE(199395), t294241, uint32_t(1)); }); }); ({ const Value t294243[] = {Value(function(w22499, "", 2, {}, 2))}; invoke(t294242, NM(78), SITE(199396), t294243, uint32_t(1)); }); }); Value top3_120181 = element(lum2_120180, double(i32((w_120161 * 0.97)) | i32(0.0))); Value o_120182 = ({ const Value t294244 = row9_120179; ({ const Value t294245[] = {Value(function(w22500, "", 1, {z_120176, top3_120181}, 2))}; invoke(t294244, NM(208), SITE(199397), t294245, uint32_t(1)); }); });
if ((j_120178 < (h4_120162 * 0.5))) {
{ double c2_120188 = 0.0;
for (; (c2_120188 < 3.0); (c2_120188 = (c2_120188 + 1.0))) {
(void)({ double t294248 = c2_120188; ({ const Value t294247 = element(z_120176, add(o_120182, Value(c2_120188))); put(tone3_120177, Value(t294248), t294247); t294247; }); });
} }
}
for (Walk t294249(row9_120179); t294249.next();) { Value o2_120189 = t294249.now();
{
double far8_120190 = ({ double t294254 = ({ double t294252 = std::fabs(({ Value t294250 = element(z_120176, o2_120189); (num(t294250) - num(element(tone3_120177, 0.0))); })); (t294252 + std::fabs(({ Value t294251 = element(z_120176, add(o2_120189, Value(1.0))); (num(t294251) - num(element(tone3_120177, 1.0))); }))); }); (t294254 + std::fabs(({ Value t294253 = element(z_120176, add(o2_120189, Value(2.0))); (num(t294253) - num(element(tone3_120177, 2.0))); }))); });
(void)({ Value t294257 = add(o2_120189, Value(3.0)); ({ const double t294256 = ((j_120178 < (h4_120162 * 0.62)) ? (num(({ const Value t294255[] = {Value(((far8_120190 - 14.0) / 40.0))}; call(G.clamp60_6497, undefined, t294255, uint32_t(1)); })) * 255.0) : 255.0); put(z_120176, t294257, Value(t294256)); t294256; }); });
}
}
}
} }
(void)({ const Value t294260 = ({ const Value t294258 = sky3_120174; ({ const Value t294259[] = {TX(20)}; invoke(t294258, NM(43), SITE(199398), t294259, uint32_t(1)); }); }); ({ const Value t294261[] = {q2_120175, Value(0.0), Value(0.0)}; invoke(t294260, NM(243), SITE(199399), t294261, uint32_t(3)); }); });
}
}
(void)f22496(snow2_120166, Value(function(w22501, "", 1, {W9_120169, b_120167}, 2)), g_120163, w_120161, h4_120162);
return undefined;
}
// tip 187719
Value w22575(const Call& c) { (void)c;     Value q2_120560 = c[0]; 
return made(SHAPE(3086), {TX(1108), Value(9.6), Value(8.0), listed({TX(3637), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4713), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4713), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4897), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w22576, "live", 2, {q2_120560}, 2))});
}
// function 187795
Value w22590(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120592 = c[0]; 
(void)({ const Value t295210 = p2_120592; ({ const Value t295211[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17921), G.INK21_6518, Value(0.01)}; invoke(t295210, NM(61), SITE(199861), t295211, uint32_t(7)); }); });
{ Box* i_120593 = box(Value(0.0));
for (bool t295212 = false;; t295212 = true) { if (t295212) { i_120593 = box(i_120593->v); (i_120593->v = Value((num(i_120593->v) + 1.0)));
 } if (!less(i_120593->v, Value(11.0), 0)) break;
(void)({ const Value t295213 = p2_120592; ({ const Value t295214[] = {Value((0.09 + (num(i_120593->v) * 0.13))), Value(0.16), Value(function(w22591, "", 1, {Value(reinterpret_cast<uint64_t>(i_120593), 0)}, 2)), Value(0.0)}; invoke(t295213, NM(664), SITE(199862), t295214, uint32_t(4)); }); });
} }
return undefined;
}
// live 189699
Value w22886(const Call& c) { Globals& G = *now_; (void)c;     Value p_121444 = c[0]; Value t_121445 = c[1]; Value q2_121446 = c[2]; 
(void)({ const Value t297475 = q2_121446; ({ const Value t297476[] = {p_121444, t_121445, TX(3492), Value(3.35), made(SHAPE(3145), {Value((-1.0)), TX(1234), TX(497)})}; invoke(t297475, NM(2190), SITE(200909), t297476, uint32_t(5)); }); });
(void)({ const Value t297477 = q2_121446; ({ const Value t297478[] = {p_121444, t_121445, TX(2649), Value(1.35), made(SHAPE(635), {TX(1209)})}; invoke(t297477, NM(2190), SITE(200910), t297478, uint32_t(5)); }); });
{ double i_121447 = 0.0;
for (; (i_121447 < 6.0); (i_121447 = (i_121447 + 1.0))) {
{
double u_121448 = Jmod(num(({ double t297481 = (num(t_121445) * 0.7); add(Value(t297481), ({ const Value t297480[] = {Value(i_121447), Value(3.0)}; call(G.hash_268, undefined, t297480, uint32_t(2)); })); })), 1.0);
(void)({ const Value t297482 = p_121444; ({ const Value t297483[] = {Value((2.84 + (0.1 * (num(({ const Value t297484[] = {Value(i_121447), Value(1.0)}; call(G.hash_268, undefined, t297484, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_121448))), Value(0.014), Value(0.014), glue({TX(18276), Value((0.8 * (1.0 - u_121448))), TX(22)}), Value(0.0)}; invoke(t297482, NM(61), SITE(200911), t297483, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 189842
Value w22909(const Call& c) { Globals& G = *now_; (void)c;     Value p_121500 = c[0]; Value t_121501 = c[1]; Value q2_121502 = c[2]; 
(void)({ const Value t297687[] = {p_121500, Value(3.55), Value(1.0)}; call(G.bike2_6614, undefined, t297687, uint32_t(3)); });
(void)({ const Value t297688 = q2_121502; ({ const Value t297689[] = {p_121500, t_121501, TX(3234), Value(1.95), made(SHAPE(3151), {Value(1.0), TX(499)})}; invoke(t297688, NM(2190), SITE(200994), t297689, uint32_t(5)); }); });
(void)({ const Value t297690[] = {p_121500, t_121501, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops2_6595, undefined, t297690, uint32_t(5)); });
return undefined;
}
// function 190216
Value w22971(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121656 = c[0]; 
(void)({ const Value t298197 = p2_121656; ({ const Value t298198[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4377), G.INK22_6573, Value(0.04)}; invoke(t298197, NM(61), SITE(201210), t298198, uint32_t(7)); }); });
(void)({ const Value t298199 = p2_121656; ({ const Value t298200[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18393)}; invoke(t298199, NM(549), SITE(201211), t298200, uint32_t(5)); }); });
return undefined;
}
// function 190618
Value w23047(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121906 = c[0]; 
(void)({ const Value t298777 = p3_121906; ({ const Value t298778[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6573, Value(0.026)}; invoke(t298777, NM(275), SITE(201487), t298778, uint32_t(7)); }); });
(void)({ const Value t298779 = p3_121906; ({ const Value t298780[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18153), Value(0.018)}; invoke(t298779, NM(275), SITE(201488), t298780, uint32_t(7)); }); });
(void)({ const Value t298781 = p3_121906; ({ const Value t298782[] = {TX(18500), TX(18153), G.INK22_6573, Value(0.003)}; invoke(t298781, NM(550), SITE(201489), t298782, uint32_t(4)); }); });
(void)({ const Value t298783 = p3_121906; ({ const Value t298784[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18153), Value(0.026)}; invoke(t298783, NM(570), SITE(201490), t298784, uint32_t(3)); }); });
(void)({ const Value t298785 = p3_121906; ({ const Value t298786[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18501), G.INK22_6573, Value(0.002)}; invoke(t298785, NM(549), SITE(201491), t298786, uint32_t(7)); }); });
(void)({ const Value t298787 = p3_121906; ({ const Value t298788[] = {Value(0.0), Value(0.17), Value(0.013), TX(18501)}; invoke(t298787, NM(171), SITE(201492), t298788, uint32_t(4)); }); });
return undefined;
}
// way 191659
Value w23249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122493 = c[0]; 
Value V5_122494 = get(self, NM(296), SITE(202651)); Value h4_122495 = get(self, NM(140), SITE(202652)); Value t_122496 = get(v_122493, NM(2224), SITE(202653)); Value me_122497 = (truthy(({ const Value t300367 = get(v_122493, NM(1137), SITE(202656)); !truthy(t300367) ? t300367 : t_122496; })) ? ({ const Value t300365 = self; ({ const Value t300366[] = {get(v_122493, NM(1137), SITE(202654))}; invoke(t300365, NM(1062), SITE(202655), t300366, uint32_t(1)); }); }) : null); Value time_122498 = (truthy(me_122497) ? ({ const Value t300368[] = {me_122497, get(({ const Value t300369 = self; ({ const Value t300370[] = {get(get(v_122493, NM(1830), SITE(202657)), NM(80), SITE(202658))}; invoke(t300369, NM(1830), SITE(202659), t300370, uint32_t(1)); }); }), NM(1556), SITE(202660))}; call(G.timeFor_6644, undefined, t300368, uint32_t(2)); }) : Value(0.0)); Value c2_122499 = get(element(get(v_122493, NM(2171), SITE(202661)), 0.0), NM(2168), SITE(202662)); Value enter2_122500 = element(c2_122499, 0.0); Value best2_122501 = get(v_122493, NM(2071), SITE(202663)); Value can5_122502 = ({ const Value t300371 = c2_122499; ({ const Value t300372[] = {Value(1.0)}; invoke(t300371, NM(74), SITE(202664), t300372, uint32_t(1)); }); });
Value body3_122503 = listed({({ const Value t300373 = self; ({ const Value t300374[] = {v_122493, TX(3297)}; invoke(t300373, NM(1961), SITE(202665), t300374, uint32_t(2)); }); }), glue({TX(18673), ({ const Value t300375[] = {get(v_122493, NM(39), SITE(202666))}; call(h4_122495, undefined, t300375, uint32_t(1)); }), TX(2803)}), glue({TX(18668), ({ const Value t300376 = self; ({ const Value t300377[] = {v_122493, time_122498}; invoke(t300376, NM(16), SITE(202667), t300377, uint32_t(2)); }); }), (truthy(t_122496) ? ({ const Value t300378 = self; ({ const Value t300379[] = {get(t_122496, NM(2233), SITE(202668)), get(v_122493, NM(2235), SITE(202669))}; invoke(t300378, NM(2258), SITE(202670), t300379, uint32_t(2)); }); }) : TX(2)), (truthy(t_122496) ? glue({TX(18674), (truthy(get(v_122493, NM(2235), SITE(202671))) ? TX(18675) : TX(18676)), TX(18677), ({ const Value t300380[] = {get(t_122496, NM(87), SITE(202672))}; call(G.___6647, undefined, t300380, uint32_t(1)); }), TX(18678), ({ const Value t300381[] = {Value(G.TOW2_5697)}; call(G.___6647, undefined, t300381, uint32_t(1)); }), TX(18679), (({ Value t300384 = get(get(V5_122494, NM(103), SITE(202673)), NM(2106), SITE(202674)); less(t300384, ({ Value t300383 = get(t_122496, NM(3), SITE(202675)); add(t300383, Value(G.KEEP9_5698)); }), 0); }) ? glue({TX(18680), ({ const Value t300382[] = {Value(G.KEEP9_5698)}; call(G.___6647, undefined, t300382, uint32_t(1)); }), TX(18681)}) : TX(2)), (truthy(get(v_122493, NM(227), SITE(202676))) ? TX(18682) : TX(2)), TX(2803)}) : TX(2)), TX(2848)}), (truthy(best2_122501) ? glue({TX(18683), ({ const Value t300385[] = {element(best2_122501, 0.0)}; call(G.clock6_6649, undefined, t300385, uint32_t(1)); }), TX(18684), ({ const Value t300386[] = {({ const Value t300387[] = {element(best2_122501, 1.0)}; call(G.ours2_5727, undefined, t300387, uint32_t(1)); })}; call(h4_122495, undefined, t300386, uint32_t(1)); }), TX(16746)}) : TX(2)), (truthy(get(v_122493, NM(1305), SITE(202680))) ? glue({TX(18685), ({ const Value t300390 = ({ const Value t300388 = get(v_122493, NM(1305), SITE(202677)); ({ const Value t300389[] = {Value(function(w23250, "", 1, {h4_122495}, 2))}; invoke(t300388, NM(16), SITE(202678), t300389, uint32_t(1)); }); }); ({ const Value t300391[] = {TX(16059)}; invoke(t300390, NM(17), SITE(202679), t300391, uint32_t(1)); }); }), TX(16746)}) : TX(2)), ({ const Value t300392 = self; ({ const Value t300393[] = {get(v_122493, NM(2202), SITE(202681))}; invoke(t300392, NM(2236), SITE(202682), t300393, uint32_t(1)); }); }), (truthy(get(v_122493, NM(1137), SITE(202694))) ? glue({TX(18686), get(get(v_122493, NM(1137), SITE(202683)), NM(80), SITE(202684)), TX(18687), ({ const Value t300394[] = {({ const Value t300395[] = {get(get(v_122493, NM(1137), SITE(202685)), NM(495), SITE(202686))}; call(G.ours2_5727, undefined, t300395, uint32_t(1)); })}; call(h4_122495, undefined, t300394, uint32_t(1)); }), TX(18688), get(v_122493, NM(495), SITE(202687)), TX(18689), get(v_122493, NM(1223), SITE(202688)), TX(18690), (truthy(get(enter2_122500, NM(442), SITE(202690))) ? ({ const Value t300396[] = {get(enter2_122500, NM(442), SITE(202689))}; call(h4_122495, undefined, t300396, uint32_t(1)); }) : TX(18691)), TX(66), ({ const Value t300397 = V5_122494; ({ const Value t300398[] = {({ const Value t300399[] = {get(V5_122494, NM(103), SITE(202691)), get(v_122493, NM(1137), SITE(202692))}; call(G.asLeft_5970, undefined, t300399, uint32_t(2)); })}; invoke(t300397, NM(4454), SITE(202693), t300398, uint32_t(1)); }); }), TX(5149)}) : TX(2)), glue({TX(18668), ({ const Value t300402 = ({ const Value t300400 = can5_122502; ({ const Value t300401[] = {Value(function(w23251, "", 1, {V5_122494}, 2))}; invoke(t300400, NM(16), SITE(202695), t300401, uint32_t(1)); }); }); ({ const Value t300403[] = {TX(2)}; invoke(t300402, NM(17), SITE(202696), t300403, uint32_t(1)); }); }), TX(2848)})});
return made(SHAPE(3222), {get(v_122493, NM(107), SITE(202697)), get(v_122493, NM(1635), SITE(202698)), get(v_122493, NM(158), SITE(202699)), ({ const Value t300404 = body3_122503; ({ const Value t300405[] = {TX(2)}; invoke(t300404, NM(17), SITE(202700), t300405, uint32_t(1)); }); }), ({ const Value t300406 = V5_122494; ({ const Value t300407[] = {enter2_122500, (truthy(get(enter2_122500, NM(442), SITE(202701))) ? TX(2) : TX(18692))}; invoke(t300406, NM(2176), SITE(202702), t300407, uint32_t(2)); }); })});
}
// live 192163
Value w23347(const Call& c) { (void)c;      
return Value(0.0);
}
// frame 192879
Value w23456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123082 = c[0]; 
if (truthy(get(get(self, NM(605), SITE(203979)), NM(1158), SITE(203980)))) {
return undefined;
}
if (truthy(get(get(self, NM(767), SITE(203981)), NM(220), SITE(203982)))) {
(void)({ const Value t302086 = get(self, NM(767), SITE(203983)); ({ const Value t302087[] = {dt_123082}; invoke(t302086, NM(386), SITE(203984), t302087, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2236), SITE(203985)), NM(220), SITE(203986)))) {
(void)({ const Value t302088 = get(self, NM(2236), SITE(203987)); ({ const Value t302089[] = {dt_123082}; invoke(t302088, NM(386), SITE(203988), t302089, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(103), SITE(203989)))) {
(void)({ const Value t302090 = get(self, NM(4457), SITE(203990)); ({ const Value t302091[] = {dt_123082}; invoke(t302090, NM(386), SITE(203991), t302091, uint32_t(1)); }); });
} else {
{
(void)({ const Value t302092 = get(self, NM(1898), SITE(203992)); ({ const Value t302093[] = {dt_123082}; invoke(t302092, NM(386), SITE(203993), t302093, uint32_t(1)); }); });
(void)({ const Value t302094 = get(self, NM(101), SITE(203994)); ({ const Value t302095[] = {dt_123082}; invoke(t302094, NM(386), SITE(203995), t302095, uint32_t(1)); }); });
if (truthy(({ const Value t302096 = get(get(self, NM(1898), SITE(203996)), NM(1132), SITE(203997)); !truthy(t302096) ? t302096 : get(get(get(self, NM(1898), SITE(203998)), NM(476), SITE(203999)), NM(2016), SITE(204000)); }))) {
(void)({ const Value t302097 = get(self, NM(219), SITE(204001)); invoke(t302097, NM(761), SITE(204002), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t302098 = get(self, NM(219), SITE(204003)); ({ const Value t302099[] = {dt_123082}; invoke(t302098, NM(386), SITE(204004), t302099, uint32_t(1)); }); });
}
(void)({ const Value t302100 = get(self, NM(1820), SITE(204005)); ({ const Value t302101[] = {dt_123082}; invoke(t302100, NM(386), SITE(204006), t302101, uint32_t(1)); }); });
(void)({ const Value t302102 = get(self, NM(2236), SITE(204007)); ({ const Value t302103[] = {dt_123082}; invoke(t302102, NM(386), SITE(204008), t302103, uint32_t(1)); }); });
(void)({ const Value t302104 = get(self, NM(636), SITE(204009)); ({ const Value t302105[] = {dt_123082}; invoke(t302104, NM(386), SITE(204010), t302105, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 192908
Value w23462(const Call& c) { (void)c;     Value c2_123101 = c[0]; 
return Value(!looseEqual(get(c2_123101, NM(495), SITE(204093)), null));
}
// function 192987
Value w23512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123206 = c[0]; 
return ({ const Value t302542 = self; ({ const Value t302543[] = {c2_123206}; invoke(t302542, NM(1494), SITE(204464), t302543, uint32_t(1)); }); });
}
// chips 193104
Value w23564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123332 = c[0]; 
return glue({TX(19088), ({ const Value t302886 = ({ const Value t302884 = l_123332; ({ const Value t302885[] = {Value(function(w23565, "", 1, {}, 2))}; invoke(t302884, NM(16), SITE(204789), t302885, uint32_t(1)); }); }); ({ const Value t302887[] = {TX(2)}; invoke(t302886, NM(17), SITE(204790), t302887, uint32_t(1)); }); }), TX(2848)});
}
// garageCars 193269
Value w23630(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t303319 = array(2); spread(t303319, G.cars5_6739); spread(t303319, ({ const Value t303320[] = {({ const Value t303321 = call(G.built2_6740, undefined, nullptr, uint32_t(0)); ({ const Value t303322[] = {Value(function(w23631, "", 1, {}, 2))}; invoke(t303321, NM(16), SITE(205203), t303322, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205204)), t303320, uint32_t(1)); })); Value{t303319}; });
}
// function 193576
Value w23662(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t303469 = equal(get(G.S43_6761, NM(1221), SITE(205387)), TX(52)); !t303469 ? Value(t303469) : ({ Value t303467; t303467 = ({ const Value t303468 = G.place8_6764; if (t303468.none()) goto L303466; get(t303468, NM(501), SITE(205388)); }); L303466: t303467; }); })) ? get(G.place8_6764, NM(2282), SITE(205386)) : null);
}
// horn2 194524
Value w23742(const Call& c) { Globals& G = *now_; (void)c;     Value v_123613 = c[0]; 
if (equal(v_123613, G.honking_6884)) {
return undefined;
}
Value none2_123614 = ({ const Value t304148 = v_123613; !truthy(t304148) ? t304148 : ({ Value t304144; t304144 = ({ const Value t304146 = ({ const Value t304145 = G.hornBook_6886; if (t304145.none()) goto L304143; get(t304145, NM(1508), SITE(206032)); }); if (t304146.none()) goto L304143; element(t304146, ({ const Value t304147[] = {get(G.S43_6761, NM(495), SITE(206033))}; call(G.bodyOf_127, undefined, t304147, uint32_t(1)); })); }); L304143: t304144; }); });
if (truthy(({ Value t304150; t304150 = ({ const Value t304151 = none2_123614; if (t304151.none()) goto L304149; get(t304151, NM(39), SITE(206034)); }); L304149: t304150; }))) {
(void)({ const Value t304152[] = {get(none2_123614, NM(39), SITE(206035)), TX(2), Value(2200.0)}; call(G.say4_8456, undefined, t304152, uint32_t(3)); });
}
(void)(G.honking_6884 = v_123613);
(void)({ const Value t304153 = G.host4_6742; ({ const Value t304154[] = {TX(3009), made(SHAPE(1209), {Value(75.0), Value(num(v_123613))})}; invoke(t304153, NM(2528), SITE(206036), t304154, uint32_t(2)); }); });
(void)({ Value t304156; t304156 = ({ const Value t304157 = G.tour_7079; if (t304157.none()) goto L304155; const Value t304158 = get(t304157, NM(1012), SITE(206037)); if (t304158.none()) goto L304155; ({ const Value t304159[] = {v_123613}; call(t304158, t304157, t304159, uint32_t(1)); }); }); L304155: t304156; });
return undefined;
}
// lampDown 194580
Value w23756(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6900, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t304253 = 1.0; set(G.lamps3_6899, NM(227), Value(t304253), SITE(206102)); t304253; });
}
return undefined;
}
// function 195325
Value w23913(const Call& c) { Globals& G = *now_; (void)c;     Value k_123824 = c[0]; 
return Value((!truthy(({ const Value t305022 = listed({TX(5130), TX(178), TX(965), TX(15435)}); ({ const Value t305023[] = {k_123824}; invoke(t305022, NM(443), SITE(206803), t305023, uint32_t(1)); }); })) && !(equal(k_123824, TX(307)) && !equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// main 195478
Value w23976(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305411 = 0.0; set(G.S43_6761, NM(702), Value(t305411), SITE(207127)); t305411; });
(void)({ const Value t305412 = G.RESET_7059; invoke(t305412, NM(2537), SITE(207128), nullptr, uint32_t(0)); });
(void)({ const double t305413 = 2.0; set(G.S43_6761, NM(57), Value(t305413), SITE(207129)); t305413; });
(void)({ const Value t305414[] = {made(SHAPE(3284), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_7052, undefined, t305414, uint32_t(1)); });
(void)({ const Value t305415[] = {made(SHAPE(3285), {({ Obj* t305416 = object(4); copyInto(t305416, get(G.S43_6761, NM(233), SITE(207130))); t305416->put(NM(1077), Value(0.0)); t305416->put(NM(4494), Value(0.0)); t305416->put(NM(4493), Value(0.0)); Value{t305416}; }), ({ Obj* t305417 = object(2); copyInto(t305417, get(G.S43_6761, NM(2566), SITE(207131))); copyInto(t305417, ({ const Value t305418[] = {G.CONTROLS_6759, G.ELSE2_7057}; call(G.only_7058, undefined, t305418, uint32_t(2)); })); Value{t305417}; })})}; call(G.put6_7052, undefined, t305415, uint32_t(1)); });
for (Walk t305419(listed({TX(14675), TX(14309), TX(1968), TX(14680)})); t305419.next();) { Value k_123917 = t305419.now();
(void)({ const Value t305420 = G.tour_7079; ({ const Value t305421[] = {k_123917, element(G.TOUR_5541, k_123917)}; invoke(t305420, NM(716), SITE(207132), t305421, uint32_t(2)); }); });
}
(void)({ const Value t305422 = G.tour_7079; invoke(t305422, NM(137), SITE(207133), nullptr, uint32_t(0)); });
(void)f6820();
(void)f6812(undefined);
(void)f6857();
return undefined;
}
// function 195683
Value w24015(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_123954 = c.fn->held_()[0]; const Value code_123953 = c.fn->held_()[1];  Value a2_123956 = c[0]; 
return ({ const bool t305879 = !equal(a2_123956, G.asking_7024); !t305879 ? Value(t305879) : ({ const Value t305877 = ({ const Value t305876[] = {element(m3_123954, a2_123956)}; call(G.codes_5584, undefined, t305876, uint32_t(1)); }); ({ const Value t305878[] = {code_123953}; invoke(t305877, NM(443), SITE(207493), t305878, uint32_t(1)); }); }); });
}
// function 195904
Value w24031(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6969, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6985, TX(3502))) {
(void)f6858(G.sheet9_6985, Value(true));
}
return undefined;
}
// anim 196149
Value w24077(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6761, NM(233), SITE(207630)), NM(2573), SITE(207631));
}
// on 196624
Value w24163(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_7150, NM(220), SITE(208002));
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f150, "eight.js:6 at19"},
{(const void*)w228, "carpipes.js:24 function"},
{(const void*)f278, "carart.js:1448 at19"},
{(const void*)w285, "carart.js:1458 function"},
{(const void*)w290, "carart.js:1458 function"},
{(const void*)f319, "carart.js:1540 coat_"},
{(const void*)f397, "townfolk.js:50 h4"},
{(const void*)w475, "mould.js:44 function"},
{(const void*)f601, "alpsview.js:121 form2"},
{(const void*)f605, "alpsview.js:184 H7"},
{(const void*)f609, "window.js:8 r4"},
{(const void*)f754, "road.js:32 prev"},
{(const void*)w864, "roadcars.js:101 function"},
{(const void*)w1037, "figure.js:214 gun"},
{(const void*)w1047, "figure.js:215 harp"},
{(const void*)w1198, "stationroom.js:97 function"},
{(const void*)w1239, "roadstop.js:35 rect"},
{(const void*)g1348, "stationlocal.js:62 function"}, {(const void*)w1348, "stationlocal.js:62 function"},
{(const void*)w1360, "stationlocal.js:70 function"},
{(const void*)g1470, "stationlocal.js:135 function"}, {(const void*)w1470, "stationlocal.js:135 function"},
{(const void*)w1474, "stationlocal.js:139 function"},
{(const void*)w1508, "stationlocal.js:162 function"},
{(const void*)w1586, "stationwild.js:39 function"},
{(const void*)g1612, "stationwild.js:54 function"}, {(const void*)w1612, "stationwild.js:54 function"},
{(const void*)w1842, "stationmoon.js:20 function"},
{(const void*)w1886, "stationmoon.js:35 function"},
{(const void*)f1931, "africabeasts.js:97 neck"},
{(const void*)f1997, "clouds.js:265 one11"},
{(const void*)w2059, "crops.js:20 function"},
{(const void*)f2084, "roadcut.js:35 list5"},
{(const void*)w2099, "groundwork.js:16 function"},
{(const void*)f2213, "roadpaint.js:102 one11"},
{(const void*)w2217, "roadpaint.js:111 function"},
{(const void*)f2235, "light.js:126 put7"},
{(const void*)w2280, "roadview.js:300 function"},
{(const void*)f2335, "roadview.js:461 ribs3"},
{(const void*)f2341, "roadview.js:469 foam"},
{(const void*)w2352, "roadview.js:487 function"},
{(const void*)f2737, "alpsland.js:50 Yb"}, {(const void*)w2737, "alpsland.js:50 Yb"},
{(const void*)w2769, "nevadaview.js:89 function"},
{(const void*)f2874, "nevadaland.js:130 r4"}, {(const void*)w2874, "nevadaland.js:130 r4"},
{(const void*)f2948, "nevadacity.js:154 mk"}, {(const void*)w2948, "nevadacity.js:154 mk"},
{(const void*)w2962, "nevadacity.js:161 function"},
{(const void*)w3269, "floridaview.js:84 function"},
{(const void*)w3367, "grains.js:7 fly2"},
{(const void*)w3484, "mooncity.js:111 function"},
{(const void*)w3485, "mooncity.js:111 function"},
{(const void*)f3514, "mooncity.js:136 drill"}, {(const void*)w3514, "mooncity.js:136 drill"},
{(const void*)f3570, "mooncity.js:205 at19"},
{(const void*)w3598, "mooncity.js:247 PX"},
{(const void*)w3603, "mooncity.js:247 paint"},
{(const void*)f3624, "moonsky.js:48 at19"},
{(const void*)f3635, "moonsky.js:85 flash2"},
{(const void*)f3811, "japantokyo.js:73 leg3"},
{(const void*)w3830, "japantokyo.js:126 function"},
{(const void*)f3873, "japantokyo.js:176 back6"}, {(const void*)w3873, "japantokyo.js:176 back6"},
{(const void*)f4085, "bridges.js:31 A3"},
{(const void*)f4198, "gorge.js:5 lines2"},
{(const void*)w4252, "stand.js:29 function"},
{(const void*)w4393, "borewall.js:8 function"},
{(const void*)w4404, "borewall.js:36 function"},
{(const void*)f4507, "mend.js:20 flat12"},
{(const void*)w4638, "form3.js:156 ring7"},
{(const void*)w4665, "form3.js:133 function"},
{(const void*)w4735, "houses.js:23 at"},
{(const void*)f4778, "lineup.js:15 plate6"},
{(const void*)f4779, "lineup.js:19 gap2"},
{(const void*)f4890, "meet.js:128 line10"},
{(const void*)f4897, "gate.js:25 gates"},
{(const void*)f4944, "tokyo.js:34 far8"}, {(const void*)w4944, "tokyo.js:34 far8"},
{(const void*)w5009, "skin.js:15 function"},
{(const void*)w5073, "solid.js:24 function"},
{(const void*)w5137, "solid.js:73 f3"},
{(const void*)f5145, "solid.js:79 fore2"},
{(const void*)w5180, "solid.js:88 function"},
{(const void*)w5186, "solid.js:98 function"},
{(const void*)w5260, "solid.js:163 function"},
{(const void*)w5280, "rows.js:10 function"},
{(const void*)w5282, "rows.js:11 function"},
{(const void*)f5337, "rear.js:80 blow3"},
{(const void*)w5380, "crash.js:144 function"},
{(const void*)w5580, "builder.js:119 function"},
{(const void*)w5688, "story.js:535 run9"},
{(const void*)f5702, "careerroad.js:17 roadraces"},
{(const void*)w5726, "careerroad.js:33 function"},
{(const void*)w5744, "careerroad.js:66 function"},
{(const void*)f5816, "career.js:414 whoSells"},
{(const void*)f5845, "career.js:507 situation"},
{(const void*)f5934, "career.js:869 endWeek"},
{(const void*)w6038, "shoprudy.js:32 function"},
{(const void*)w6139, "shopunder.js:49 function"},
{(const void*)w6180, "shopollie.js:89 function"},
{(const void*)w6252, "shopdrive.js:48 function"},
{(const void*)w6331, "shophome.js:115 function"},
{(const void*)w6351, "shopshed.js:121 at"},
{(const void*)w6469, "shopshed.js:263 function"},
{(const void*)w6519, "shoppaint.js:12 at"},
{(const void*)w6526, "shoppaint.js:32 function"},
{(const void*)w6557, "shopacts.js:39 function"},
{(const void*)w6619, "shopacts.js:131 at"},
{(const void*)w6745, "shopbig.js:54 function"},
{(const void*)f6780, "storyart.js:153 CRASH"},
{(const void*)w6943, "units.js:17 set"},
{(const void*)w6958, "draw.js:7 fix"},
{(const void*)w7057, "draw.js:242 wear"},
{(const void*)w7131, "draw.js:355 X"},
{(const void*)f7137, "draw.js:363 val"},
{(const void*)w7241, "dials2.js:234 max"},
{(const void*)w7310, "dials2.js:400 live"},
{(const void*)f7390, "dials.js:91 rnd5"},
{(const void*)w7433, "dials.js:151 oilT"},
{(const void*)w7477, "dials.js:270 live"},
{(const void*)w7655, "clocks.js:6 clamp3"},
{(const void*)w7671, "clocks.js:22 v"},
{(const void*)w7800, "report.js:14 open"},
{(const void*)w7829, "report.js:42 function"},
{(const void*)w7907, "motion.js:42 event"},
{(const void*)w7961, "paint.js:84 function"},
{(const void*)w7974, "paint.js:100 worn"},
{(const void*)w7983, "loads.js:12 again2"},
{(const void*)w8096, "traffic.js:82 lid"},
{(const void*)w8182, "traffic.js:258 lid"},
{(const void*)w8230, "traffic.js:324 back"},
{(const void*)w8269, "traffic.js:411 nose"},
{(const void*)w8401, "traffic.js:634 face"},
{(const void*)w8518, "v12.js:69 dash"},
{(const void*)w8575, "bones.js:47 function"},
{(const void*)f8630, "carart.js:1429 at19"},
{(const void*)w8702, "young.js:13 function"},
{(const void*)w8712, "young.js:22 dress2"},
{(const void*)w8724, "young.js:74 front"},
{(const void*)w8753, "young.js:423 bonnet"},
{(const void*)w8846, "street.js:11 band3"},
{(const void*)w8920, "icons.js:15 function"},
{(const void*)f8976, "icons.js:596 mesh3"},
{(const void*)w8993, "tells.js:7 dark"},
{(const void*)w9042, "cars3.js:396 draw"},
{(const void*)f9299, "eight.js:76 tube8"},
{(const void*)w9352, "blades.js:36 over"},
{(const void*)w9365, "peoples.js:15 peopleAt"},
{(const void*)w9426, "form.js:43 roundRect"},
{(const void*)w9553, "water.js:44 constructor"},
{(const void*)w9556, "water.js:51 make"},
{(const void*)w9616, "germanyview.js:89 function"},
{(const void*)w9633, "germanyview.js:131 dykesheep"},
{(const void*)f9664, "germanydom.js:6 mat5"}, {(const void*)w9664, "germanydom.js:6 mat5"},
{(const void*)w9727, "pumproofs.js:16 h"},
{(const void*)w9766, "pumproofs.js:56 edged"},
{(const void*)w9778, "pumproofs.js:72 plane"},
{(const void*)w9797, "germanystation.js:53 roof"},
{(const void*)w10238, "europe.js:99 function"},
{(const void*)w10263, "meadow.js:8 lushOf"},
{(const void*)w10499, "roadroom.js:16 brave"},
{(const void*)w10618, "roadpast.js:25 three"},
{(const void*)w10698, "traffic.js:139 function"},
{(const void*)w10757, "roadage.js:53 function"},
{(const void*)w10827, "roadage.js:150 earth"},
{(const void*)w10931, "figure.js:83 shoulder"},
{(const void*)w10940, "figure.js:92 selfie"},
{(const void*)w10951, "figure.js:103 catch"},
{(const void*)w10967, "figure.js:119 skate"},
{(const void*)w10973, "figure.js:126 gun"},
{(const void*)w11060, "roadside.js:35 shut"},
{(const void*)g11176, "stationroom.js:62 guest"}, {(const void*)w11176, "stationroom.js:62 guest"},
{(const void*)w11314, "stationlocal.js:24 busker"},
{(const void*)g11396, "stationplays.js:97 function"}, {(const void*)w11396, "stationplays.js:97 function"},
{(const void*)w11415, "stationplays.js:107 function"},
{(const void*)w11500, "stationlife.js:88 enter"},
{(const void*)w11591, "stationlife.js:190 function"},
{(const void*)w11651, "stationlife.js:259 puddle"},
{(const void*)w11692, "stationlife.js:267 flash"},
{(const void*)w11695, "stationlife.js:267 bubble"},
{(const void*)w11734, "africabeasts.js:123 draw"},
{(const void*)w11777, "shopthings.js:1 FIRES"},
{(const void*)w11854, "cloudpaint.js:83 cbs"},
{(const void*)w11867, "cloudpaint.js:144 len"},
{(const void*)w11921, "clouds.js:126 begin"},
{(const void*)w11958, "weather.js:76 turn"},
{(const void*)w11984, "weather.js:189 pools"},
{(const void*)w12036, "wild.js:71 cone"},
{(const void*)w12073, "wild.js:135 function"},
{(const void*)w12128, "weatherview.js:104 flood"},
{(const void*)w12190, "shopthings.js:56 function"},
{(const void*)w12195, "shopthings.js:69 engineSize"},
{(const void*)f12313, "shopwrecks.js:116 at19"},
{(const void*)w12334, "cropforms.js:9 function"},
{(const void*)w12359, "roaddust.js:37 put7"},
{(const void*)w12488, "roadview.js:145 cactus"},
{(const void*)w12525, "alpssights.js:10 cypress"},
{(const void*)w12536, "alpssights.js:29 villa"},
{(const void*)w12639, "alpsvillage.js:83 open2"},
{(const void*)w12752, "alpslittles.js:49 cowfight"},
{(const void*)w12845, "nevadaview.js:45 pinyon"},
{(const void*)w12908, "nevadaview.js:243 freight"},
{(const void*)f12914, "nevadaview.js:257 d"},
{(const void*)w12999, "nevadaland.js:26 set5"},
{(const void*)w13017, "nevadaland.js:72 over10"},
{(const void*)f13160, "nevadasights.js:62 h0"},
{(const void*)w13178, "nevadasights.js:81 function"},
{(const void*)w13298, "nevadalittles.js:62 weaver"},
{(const void*)w13459, "nevadacity.js:109 rapids"},
{(const void*)w13535, "africaplants.js:35 function"},
{(const void*)w13546, "africaplants.js:35 maize"},
{(const void*)w13574, "africalittles.js:18 can2"},
{(const void*)w13707, "africaview.js:34 function"},
{(const void*)f13757, "africaview.js:81 q2"},
{(const void*)w13778, "stalls.js:14 function"},
{(const void*)w13779, "stalls.js:15 function"},
{(const void*)w13819, "africamarket.js:17 function"},
{(const void*)w13894, "asiaview.js:33 set7"},
{(const void*)f13909, "asiaview.js:48 at19"},
{(const void*)w14029, "asiaview.js:362 function"},
{(const void*)w14048, "asiaview.js:395 tiger"},
{(const void*)w14106, "asiaplaces.js:164 islandferry"},
{(const void*)w14138, "asiaplaces.js:197 function"},
{(const void*)w14179, "asiaplaces.js:243 function"},
{(const void*)w14181, "asiaplaces.js:245 function"},
{(const void*)w14239, "africaplaces.js:146 function"},
{(const void*)w14303, "africaplaces.js:223 function"},
{(const void*)w14357, "africa.js:97 species"},
{(const void*)w14442, "asiabazaar.js:71 wat"},
{(const void*)w14507, "floridaview.js:8 boat2"},
{(const void*)w14613, "floridaview.js:213 function"},
{(const void*)w14614, "floridaview.js:213 function"},
{(const void*)w14637, "floridaview.js:242 bonfire"},
{(const void*)w14689, "floridaview.js:299 lev_"},
{(const void*)f14698, "floridaview.js:353 mat5"},
{(const void*)w14732, "floridaplaces.js:142 rows_"},
{(const void*)w14735, "floridaplaces.js:145 function"},
{(const void*)w14814, "floridaplaces.js:224 function"},
{(const void*)w14829, "floridaplaces.js:238 function"},
{(const void*)w14860, "floridaplaces.js:272 function"},
{(const void*)w14956, "florida.js:76 function"},
{(const void*)w15079, "moontown.js:11 charHall"},
{(const void*)w15260, "moonlockview.js:13 seen2"},
{(const void*)w15337, "moonstation.js:15 leaves2"},
{(const void*)w15350, "moonstation.js:66 glass"},
{(const void*)w15354, "moonstation.js:71 shop"},
{(const void*)w15534, "japankit.js:110 season3"},
{(const void*)w15584, "japantokyo.js:154 function"},
{(const void*)w15682, "japanplaces.js:65 fishmarket"},
{(const void*)w15714, "japanplaces.js:100 fire3"},
{(const void*)w15775, "japanlittles.js:78 mikoshi"},
{(const void*)w15798, "japanlittles.js:97 koi"},
{(const void*)w15829, "japanlittles.js:130 deers"},
{(const void*)w15844, "japanlittles.js:144 function"},
{(const void*)w15952, "track.js:50 knot"},
{(const void*)w16108, "roofs.js:64 swept"},
{(const void*)w16138, "roofs.js:123 stone"},
{(const void*)w16139, "roofs.js:127 flanks2"},
{(const void*)w16148, "gallery.js:4 dim7"},
{(const void*)w16201, "portal.js:6 dim8"},
{(const void*)w16226, "sites.js:26 side"},
{(const void*)f16274, "sites.js:92 P15"},
{(const void*)w16300, "sites.js:133 bars"},
{(const void*)w16312, "sites.js:141 function"},
{(const void*)w16320, "sites.js:145 function"},
{(const void*)w16375, "sites.js:277 up"},
{(const void*)w16475, "moon.js:32 hill"},
{(const void*)f16485, "moon.js:46 pt"}, {(const void*)w16485, "moon.js:46 pt"},
{(const void*)f16507, "moon.js:69 glowed"},
{(const void*)w16531, "moon.js:89 function"},
{(const void*)w16878, "wetland.js:6 ditch"},
{(const void*)w16982, "scene.js:182 piece"},
{(const void*)w17015, "scene.js:202 function"},
{(const void*)w17201, "scene.js:405 legs"},
{(const void*)w17244, "scene.js:470 greats"},
{(const void*)w17435, "mirror.js:21 function"},
{(const void*)w17473, "herd.js:19 function"},
{(const void*)w17550, "yard.js:31 on14"},
{(const void*)w17613, "fall.js:5 function"},
{(const void*)w17638, "rear.js:37 lay4"},
{(const void*)w17694, "view.js:66 function"},
{(const void*)w17715, "view.js:80 function"},
{(const void*)w17739, "view.js:126 put7"},
{(const void*)w17759, "view.js:177 street_"},
{(const void*)w17773, "cab.js:7 function"},
{(const void*)w17894, "scene.js:122 hand"},
{(const void*)w17903, "scene.js:133 crossed"},
{(const void*)w17912, "scene.js:142 kick"},
{(const void*)w18079, "crash.js:68 look"},
{(const void*)w18093, "crash.js:108 engine"},
{(const void*)w18099, "crash.js:122 rider"},
{(const void*)w18206, "order.js:4 function"},
{(const void*)w18347, "link.js:58 alone"},
{(const void*)w18380, "pace.js:26 reset"},
{(const void*)w18385, "rivals.js:25 skillOf"},
{(const void*)w18429, "eveningroad.js:10 on"},
{(const void*)w18453, "evening.js:22 two"},
{(const void*)w18457, "evening.js:26 waits"},
{(const void*)f18488, "evening.js:120 cell3"},
{(const void*)w18542, "crowd.js:227 function"},
{(const void*)w18610, "surroundlife.js:18 function"},
{(const void*)w18636, "surroundlife.js:45 function"},
{(const void*)w18637, "surroundlife.js:46 function"},
{(const void*)w18731, "surroundlife.js:145 function"},
{(const void*)w18737, "surroundlife.js:152 function"},
{(const void*)w18757, "surroundlife.js:172 function"},
{(const void*)w18792, "surroundlife.js:203 function"},
{(const void*)w18910, "surround.js:122 function"},
{(const void*)w18971, "surround.js:176 constructor"},
{(const void*)w18975, "surround.js:185 sees"},
{(const void*)w19012, "surround.js:235 function"},
{(const void*)w19029, "surround.js:257 takes_"},
{(const void*)w19039, "surround.js:286 function"},
{(const void*)w19106, "station.js:140 hum"},
{(const void*)f19111, "station.js:145 dim15"},
{(const void*)w19209, "announcer.js:47 function"},
{(const void*)w19210, "announcer.js:48 function"},
{(const void*)w19232, "announcer.js:69 function"},
{(const void*)w19281, "announcer.js:110 reply"},
{(const void*)w19317, "stage.js:58 boots"},
{(const void*)w19437, "venue.js:119 function"},
{(const void*)w19547, "roaddock.js:27 along"},
{(const void*)w19577, "roadaid.js:62 clear"},
{(const void*)w19630, "reins.js:27 room"},
{(const void*)w19696, "tour.js:71 blind"},
{(const void*)w19814, "tilt.js:10 constructor"},
{(const void*)w19875, "hello.js:54 read"},
{(const void*)w19919, "pad.js:50 function"},
{(const void*)w19923, "pad.js:56 code"},
{(const void*)w19948, "rumble.js:28 step"},
{(const void*)w20050, "story.js:54 then"},
{(const void*)w20077, "story.js:106 ask"},
{(const void*)w20100, "story.js:141 lines"},
{(const void*)w20118, "story.js:179 log"},
{(const void*)w20123, "story.js:190 then"},
{(const void*)w20243, "story.js:387 none"},
{(const void*)w20257, "story.js:418 title"},
{(const void*)w20303, "story.js:507 function"},
{(const void*)w20572, "career.js:503 text"},
{(const void*)w20681, "career.js:633 buyback"},
{(const void*)w20816, "career.js:1009 function"},
{(const void*)w20818, "career.js:1011 function"},
{(const void*)w20906, "career.js:1056 function"},
{(const void*)w21038, "shoprudy.js:68 function"},
{(const void*)w21291, "shopollie.js:178 function"},
{(const void*)w21367, "shopdrive.js:1 extras"},
{(const void*)w21386, "shopdrive.js:27 function"},
{(const void*)w21415, "shopdrive.js:70 state2"},
{(const void*)w21449, "shophome.js:38 overall"},
{(const void*)w21525, "shophome.js:135 function"},
{(const void*)w21585, "shopshed.js:55 plan"},
{(const void*)w21593, "shopshed.js:58 function"},
{(const void*)w21700, "shopacts.js:127 stream5"},
{(const void*)w21736, "shoplife.js:21 function"},
{(const void*)w21834, "shoplife.js:52 function"},
{(const void*)w21849, "shoplife.js:57 function"},
{(const void*)g21903, "shopsound.js:32 some2"}, {(const void*)w21903, "shopsound.js:32 some2"},
{(const void*)w21927, "shop.js:10 VOICE3"},
{(const void*)w21942, "shop.js:32 skip"},
{(const void*)w21961, "shop.js:54 view"},
{(const void*)f22023, "shop.js:111 at19"}, {(const void*)w22023, "shop.js:111 at19"},
{(const void*)w22137, "shopbig.js:4 on12"},
{(const void*)w22159, "shopbig.js:63 at17"},
{(const void*)w22349, "firstevening.js:125 veil"},
{(const void*)w22494, "lastweek.js:50 garden"},
{(const void*)w22575, "weekcard.js:90 tip"},
{(const void*)w22590, "weekcard.js:101 function"},
{(const void*)w22886, "storyart.js:111 live"},
{(const void*)w22909, "storyart.js:122 live"},
{(const void*)w22971, "storyart.js:149 function"},
{(const void*)w23047, "storyart.js:191 function"},
{(const void*)w23249, "roadpages.js:40 way"},
{(const void*)w23347, "roadcards.js:85 live"},
{(const void*)w23456, "careerview.js:141 frame"},
{(const void*)w23462, "careerview.js:146 function"},
{(const void*)w23512, "careerview.js:193 function"},
{(const void*)w23564, "careerview.js:254 chips"},
{(const void*)w23630, "main.js:21 garageCars"},
{(const void*)w23662, "main.js:93 function"},
{(const void*)w23742, "main.js:280 horn2"},
{(const void*)w23756, "main.js:287 lampDown"},
{(const void*)w23913, "main.js:426 function"},
{(const void*)w23976, "main.js:473 main"},
{(const void*)w24015, "main.js:501 function"},
{(const void*)w24031, "main.js:523 function"},
{(const void*)w24077, "main.js:557 anim"},
{(const void*)w24163, "main.js:636 on"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
