#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B13_7537 = c.fn->held_()[0];  Value v_7540 = c[0]; Value i_7541 = c[1]; 
return ({ const Value t41 = get(B13_7537, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7541), add(v_7540, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// surfaces 9002
Value f15(Value top3_7644, Value land2_7645, Value R4_7646, Value road6_7647, Value seed2_7648, Value id_7649, Value L3_7650, Value items_7651) { Globals& G = *now_; 
Value out10_7652 = Value(array());
(void)({ const Value t173 = top3_7644; ({ const Value t174[] = {Value(function(w16, "", 2, {seed2_7648, id_7649, top3_7644, L3_7650, out10_7652, land2_7645}, 2))}; invoke(t173, NM(21), SITE(109), t174, uint32_t(1)); }); });
Value D10_7653 = ({ Value t175 = G.DIRT_286; element(t175, get(land2_7645, NM(50), SITE(110))); }); Value share8_7654 = ({ const Value t180 = get(R4_7646, NM(60), SITE(111)); !t180.none() ? t180 : (truthy(({ const Value t179 = ({ const Value t178 = ({ const Value t177 = ({ const bool t176 = equal(road6_7647, TX(28)); !t176 ? Value(t176) : D10_7653; }); !truthy(t177) ? t177 : Value(!truthy(get(R4_7646, NM(62), SITE(113)))); }); !truthy(t178) ? t178 : Value(!truthy(get(R4_7646, NM(63), SITE(114)))); }); !truthy(t179) ? t179 : Value(!truthy(get(R4_7646, NM(64), SITE(115)))); })) ? get(D10_7653, NM(61), SITE(112)) : Value(0.0)); });
if ((less(share8_7654, Value(0.0), 1) && less(L3_7650, Value(6000.0), 1))) {
{ Box* k_7668 = box(Value(0.0));
for (bool t181 = false;; t181 = true) { if (t181) { k_7668 = box(k_7668->v); (k_7668->v = Value((num(k_7668->v) + 1.0)));
 } if (!({ double t182 = (num(add(k_7668->v, Value(0.5))) * 9000.0); (t182 < (num(L3_7650) - 2000.0)); })) break;
{

if (({ Value t183 = f18(0.0, seed2_7648, id_7649, k_7668); less(t183, Value((num(share8_7654) * 4.2)), 1); })) {
continue;
}
double a2_7670 = Jmax(1800.0, ({ double t184 = (num(k_7668->v) * 9000.0); (t184 + (5200.0 * num(f18(1.0, seed2_7648, id_7649, k_7668)))); })); double b_7671 = ({ double t185 = (num(L3_7650) - 1800.0); Jmin(t185, ((a2_7670 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7648, id_7649, k_7668))))); });
if (truthy(({ const bool t188 = ((b_7671 - a2_7670) < 700.0); t188 ? Value(t188) : ({ const Value t186 = items_7651; ({ const Value t187[] = {Value(function(w19, "", 1, {Value(b_7671), Value(a2_7670)}, 2))}; invoke(t186, NM(56), SITE(116), t187, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7673 = f20(b_7671, out10_7652); Value keep4_7674 = ({ const Value t189 = out10_7652; ({ const Value t190[] = {Value(function(w21, "", 1, {Value(a2_7670), Value(b_7671)}, 2))}; invoke(t189, NM(53), SITE(117), t190, uint32_t(1)); }); });
(void)({ const double t191 = 0.0; set(out10_7652, NM(55), Value(t191), SITE(118)); t191; });
(void)({ const Value t192 = out10_7652; ({ Arr* t193 = array(3); spread(t193, keep4_7674); t193->push(made(SHAPE(1), {Value(a2_7670), TX(29), Value(0.7), TX(29)})); t193->push(({ Obj* t194 = object(2); copyInto(t194, after_7673); t194->put(NM(7), Value(b_7671)); Value{t194}; })); const Value t193r = invoke(t192, NM(2), SITE(119), t193->a, uint32_t(t193->n)); keep(t193); t193r; }); });
(void)({ const Value t195 = out10_7652; ({ const Value t196[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t195, NM(68), SITE(120), t196, uint32_t(1)); }); });
}
} }
}
return out10_7652;
}
// quadraticCurveTo 10993
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8355 = c.fn->held_()[1]; Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8357 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8414 = c[0]; Value b_8415 = c[1]; Value x_8416 = c[2]; Value y_8417 = c[3]; 
Value o_8418 = ({ Value t1228; t1228 = ({ const Value t1229 = cur_8358->v; if (t1229.none()) goto L1227; element(t1229, (num(lengthOf(cur_8358->v, SITE(850))) - 1.0)); }); L1227: t1228; });
if (truthy(o_8418)) {
{
Value m3_8419 = f115(self, a2_8414, b_8415, M7_8356); Value e_8420 = f115(self, x_8416, y_8417, M7_8356);
if (({ Value t1230 = lengthOf(cur_8358->v, SITE(851)); less(t1230, Value(G.MOST3_444), 0); })) {
for (Walk t1231(listed({Value(0.33), Value(0.67), Value(1.0)})); t1231.next();) { Value t_8421 = t1231.now();
(void)({ const Value t1232 = cur_8358->v; ({ const Value t1233[] = {({ const Value t1234 = listed({Value(0.0), Value(1.0)}); ({ const Value t1235[] = {Value(function(w126, "", 1, {t_8421, o_8418, m3_8419, e_8420}, 2))}; invoke(t1234, NM(16), SITE(852), t1235, uint32_t(1)); }); })}; invoke(t1232, NM(2), SITE(853), t1233, uint32_t(1)); }); });
}
} else {
(void)({ const double t1236 = 1.0; set(cur_8358->v, NM(248), Value(t1236), SITE(854)); t1236; });
}
(void)({ const double t1237 = 1.0; set(cur_8358->v, NM(15), Value(t1237), SITE(855)); t1237; });
}
} else {
(void)f116(self, x_8416, y_8417, Value(1.0), cur_8358, subs_8357, M7_8356);
}
(void)({ const Value t1238 = get(own9_8355, NM(242), SITE(856)); ({ const Value t1239[] = {self, a2_8414, b_8415, x_8416, y_8417}; invoke(t1238, NM(236), SITE(857), t1239, uint32_t(5)); }); });
return undefined;
}
// put7 20838
Value f446(Value s2_10596, Value p_10597, Value q2_10598, Value r_10593) { Globals& G = *now_; 
Value A3_10599 = element(G.SHAPES_267, p_10597); Value B13_10600 = element(G.SHAPES_267, q2_10598);
if (({ Value t5538 = get(A3_10599, NM(145), SITE(3595)); !equal(t5538, get(B13_10600, NM(145), SITE(3596))); })) {
(void)({ const Value t5539 = r_10593; ({ const Value t5540[] = {made(SHAPE(72), {Value((num(s2_10596) - num(({ const Value t5541[] = {p_10597, q2_10598}; call(G.taper_285, undefined, t5541, uint32_t(2)); })))), Value(1.0), get(A3_10599, NM(145), SITE(3597)), get(B13_10600, NM(145), SITE(3598))})}; invoke(t5539, NM(2), SITE(3599), t5540, uint32_t(1)); }); });
}
if (({ Value t5542 = get(A3_10599, NM(264), SITE(3600)); !equal(t5542, get(B13_10600, NM(264), SITE(3601))); })) {
(void)({ const Value t5543 = r_10593; ({ const Value t5544[] = {made(SHAPE(72), {add(s2_10596, ({ const Value t5545[] = {p_10597, q2_10598}; call(G.taper_285, undefined, t5545, uint32_t(2)); })), Value((-1.0)), get(B13_10600, NM(264), SITE(3602)), get(A3_10599, NM(264), SITE(3603))})}; invoke(t5543, NM(2), SITE(3604), t5544, uint32_t(1)); }); });
}
return undefined;
}
// phone 27772
Value w639(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ double t8589 = (num(x_11923) - 0.02); double t8590 = (num(y_11924) - 0.01); f618(Value(t8589), Value(t8590), 0.045, 0.1, ({ const Value t8588[] = {TX(457)}; call(tint4_11915, undefined, t8588, uint32_t(1)); }), undefined, area5_11918); });
}
// surf 28032
Value w710(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11912 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value it_11925 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ const Value t8903 = c2_11912; invoke(t8903, NM(179), SITE(5887), nullptr, uint32_t(0)); });
(void)({ const Value t8904 = c2_11912; ({ const Value t8905[] = {add(x_11923, Value(0.02)), add(y_11924, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU15_1064)}; invoke(t8904, NM(180), SITE(5888), t8905, uint32_t(7)); }); });
(void)({ const Value t8906 = it_11925; set(c2_11912, NM(27), t8906, SITE(5889)); t8906; });
(void)({ const Value t8907 = c2_11912; invoke(t8907, NM(181), SITE(5890), nullptr, uint32_t(0)); });
(void)({ const Value t8908 = line8_11916; set(c2_11912, NM(178), t8908, SITE(5891)); t8908; });
(void)({ const double t8909 = (0.8 * num(w_11913)); set(c2_11912, NM(182), Value(t8909), SITE(5892)); t8909; });
(void)({ const Value t8910 = c2_11912; invoke(t8910, NM(183), SITE(5893), nullptr, uint32_t(0)); });
return undefined;
}
// function 34213
static Sleeper g996(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13954 = c[0]; 
const Value t15189 = listOf(({ const Value t15188[] = {S37_13954, listed({TX(766), TX(773), TX(40)}), Value(2.0)}; call(G.group2_1348, undefined, t15188, uint32_t(3)); })); Value a2_13955 = element(t15189, 0.0); Value b_13956 = element(t15189, 1.0);
(void)(co_await Each{({ const Value t15190 = S37_13954; ({ const Value t15191[] = {({ const Value t15192 = a2_13955; ({ const Value t15193[] = {add(get(S37_13954, NM(7), SITE(9713)), Value(0.5)), get(S37_13954, NM(138), SITE(9714))}; invoke(t15192, NM(958), SITE(9715), t15193, uint32_t(2)); }); }), ({ const Value t15194 = b_13956; ({ const Value t15195[] = {Value((num(get(S37_13954, NM(7), SITE(9716))) - 0.5)), get(S37_13954, NM(138), SITE(9717))}; invoke(t15194, NM(958), SITE(9718), t15195, uint32_t(2)); }); })}; invoke(t15190, NM(299), SITE(9719), t15191, uint32_t(2)); }); })});
(void)({ const double t15196 = (-1.0); set(a2_13955, NM(144), Value(t15196), SITE(9720)); t15196; });
(void)({ const double t15197 = 1.0; set(b_13956, NM(144), Value(t15197), SITE(9721)); t15197; });
(void)({ const Value t15198 = S37_13954; ({ const Value t15199[] = {TX(1035), Value((-20.0)), a2_13955}; invoke(t15198, NM(943), SITE(9722), t15199, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15200 = S37_13954; ({ const Value t15201[] = {({ const Value t15202 = a2_13955; ({ const Value t15203[] = {TX(1039), Value(1.0), made(SHAPE(119), {TX(795)})}; invoke(t15202, NM(962), SITE(9723), t15203, uint32_t(3)); }); }), ({ const Value t15204 = b_13956; ({ const Value t15205[] = {TX(1039), Value(1.0), made(SHAPE(119), {TX(795)})}; invoke(t15204, NM(962), SITE(9724), t15205, uint32_t(3)); }); })}; invoke(t15200, NM(299), SITE(9725), t15201, uint32_t(2)); }); })});
{ double i_13957 = 0.0;
for (; (i_13957 < 4.0); (i_13957 = (i_13957 + 1.0))) {
{
(void)(co_await Each{({ const Value t15207 = S37_13954; ({ const Value t15208[] = {({ const Value t15209 = a2_13955; ({ const Value t15210[] = {(truthy(double(i32(i_13957) & i32(1.0))) ? TX(826) : TX(768)), ({ const Value t15211 = S37_13954; ({ const Value t15212[] = {Value(3.0), Value(6.0)}; invoke(t15211, NM(145), SITE(9726), t15212, uint32_t(2)); }); }), made(SHAPE(119), {TX(795)})}; invoke(t15209, NM(962), SITE(9727), t15210, uint32_t(3)); }); }), ({ const Value t15213 = b_13956; ({ const Value t15214[] = {(truthy(double(i32(i_13957) & i32(1.0))) ? TX(768) : TX(67)), ({ const Value t15215 = S37_13954; ({ const Value t15216[] = {Value(3.0), Value(6.0)}; invoke(t15215, NM(145), SITE(9728), t15216, uint32_t(2)); }); }), made(SHAPE(119), {TX(795)})}; invoke(t15213, NM(962), SITE(9729), t15214, uint32_t(3)); }); })}; invoke(t15207, NM(299), SITE(9730), t15208, uint32_t(2)); }); })});
if (truthy(({ const Value t15217 = S37_13954; ({ const Value t15218[] = {Value(0.4)}; invoke(t15217, NM(253), SITE(9731), t15218, uint32_t(1)); }); }))) {
(void)({ const Value t15219 = S37_13954; ({ const Value t15220[] = {TX(827), Value((-20.0)), a2_13955}; invoke(t15219, NM(943), SITE(9732), t15220, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t15221 = a2_13955; ({ const Value t15222[] = {TX(768), Value(3.0), made(SHAPE(119), {TX(795)})}; invoke(t15221, NM(962), SITE(9733), t15222, uint32_t(3)); }); })});
(void)({ const Value t15223 = S37_13954; ({ const Value t15224[] = {TX(1040), Value((-20.0)), a2_13955}; invoke(t15223, NM(943), SITE(9734), t15224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15225 = S37_13954; ({ const Value t15226[] = {({ const Value t15227 = a2_13955; ({ const Value t15228[] = {Value(1.0)}; invoke(t15227, NM(964), SITE(9735), t15228, uint32_t(1)); }); }), ({ const Value t15229 = b_13956; ({ const Value t15230[] = {Value((-1.0))}; invoke(t15229, NM(964), SITE(9736), t15230, uint32_t(1)); }); })}; invoke(t15225, NM(299), SITE(9737), t15226, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34571
static Sleeper g1063(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14089 = c[0]; 
Value a2_14090 = ({ const Value t15990 = S37_14089; ({ const Value t15991[] = {TX(778), TX(13)}; invoke(t15990, NM(960), SITE(10248), t15991, uint32_t(2)); }); });
(void)({ const Value t15992 = TX(770); set(a2_14090, NM(58), t15992, SITE(10249)); t15992; });
(void)(co_await Each{({ const Value t15993 = a2_14090; ({ const Value t15994[] = {get(S37_14089, NM(7), SITE(10250)), get(S37_14089, NM(138), SITE(10251))}; invoke(t15993, NM(958), SITE(10252), t15994, uint32_t(2)); }); })});
(void)({ const double t15995 = 1.0; set(a2_14090, NM(144), Value(t15995), SITE(10253)); t15995; });
(void)(co_await Each{({ const Value t15996 = a2_14090; ({ const Value t15997[] = {TX(769), ({ const Value t15998 = S37_14089; ({ const Value t15999[] = {Value(4.0), Value(7.0)}; invoke(t15998, NM(145), SITE(10254), t15999, uint32_t(2)); }); }), made(SHAPE(119), {TX(770)})}; invoke(t15996, NM(962), SITE(10255), t15997, uint32_t(3)); }); })});
Value g_14091 = ({ const Value t16000 = S37_14089; ({ const Value t16001[] = {TX(1101), null, made(SHAPE(228), {add(get(S37_14089, NM(7), SITE(10256)), Value(9.0)), Value((num(get(S37_14089, NM(138), SITE(10257))) - 0.1)), Value(5.5), Value((-1.0)), TX(1102)})}; invoke(t16000, NM(961), SITE(10258), t16001, uint32_t(3)); }); });
(void)({ const Value t16002 = S37_14089; ({ const Value t16003[] = {(equal(get(get(S37_14089, NM(979), SITE(10259)), NM(79), SITE(10260)), TX(36)) ? TX(1103) : TX(1104)), Value((-12.0)), g_14091}; invoke(t16002, NM(943), SITE(10261), t16003, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16004 = g_14091; ({ const Value t16005[] = {add(get(S37_14089, NM(7), SITE(10262)), Value(0.3)), Value(1.4), made(SHAPE(229), {Value(true), Value(false), Value(6.0)})}; invoke(t16004, NM(980), SITE(10263), t16005, uint32_t(3)); }); })});
(void)({ const Value t16006 = ({ 0.0; undefined; }); set(a2_14090, NM(58), t16006, SITE(10264)); t16006; });
(void)({ const Value t16007 = S37_14089; ({ const Value t16008[] = {({ const Value t16009 = a2_14090; ({ const Value t16010[] = {TX(1105), Value(2.2)}; invoke(t16009, NM(962), SITE(10265), t16010, uint32_t(2)); }); })}; invoke(t16007, NM(342), SITE(10266), t16008, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16011 = g_14091; ({ const Value t16012[] = {Value((num(get(S37_14089, NM(7), SITE(10267))) - 11.0)), Value(7.0), made(SHAPE(229), {Value(true), Value(false), Value(6.5)})}; invoke(t16011, NM(980), SITE(10268), t16012, uint32_t(3)); }); })});
(void)({ const bool t16013 = true; set(g_14091, NM(968), Value(t16013), SITE(10269)); t16013; });
(void)(co_await Each{({ const Value t16014 = a2_14090; ({ const Value t16015[] = {TX(1031), Value(1.6)}; invoke(t16014, NM(962), SITE(10270), t16015, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16016 = a2_14090; ({ const Value t16017[] = {TX(1028), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t16016, NM(962), SITE(10271), t16017, uint32_t(3)); }); })});
if (truthy(({ const Value t16018 = S37_14089; ({ const Value t16019[] = {Value(0.5)}; invoke(t16018, NM(253), SITE(10272), t16019, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t16020 = a2_14090; ({ const Value t16021[] = {Value(9.0)}; invoke(t16020, NM(387), SITE(10273), t16021, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t16022 = a2_14090; ({ const Value t16023[] = {Value(1.0)}; invoke(t16022, NM(964), SITE(10274), t16023, uint32_t(1)); }); })});
co_return undefined;
}
Value w1063(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1063(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34754
Value w1089(const Call& c) { (void)c;     Value a2_14147 = c[0]; 
return ({ const Value t16357 = TX(928); set(a2_14147, NM(58), t16357, SITE(10521)); t16357; });
}
// function 35139
Value w1157(const Call& c) { (void)c;   const Value S37_14288 = c.fn->held_()[0];   
return ({ const Value t17228 = S37_14288; ({ const Value t17229[] = {({ const Value t17230 = S37_14288; ({ const Value t17231[] = {TX(782), TX(773), TX(40), TX(765)}; invoke(t17230, NM(959), SITE(11119), t17231, uint32_t(4)); }); }), TX(13)}; invoke(t17228, NM(960), SITE(11120), t17229, uint32_t(2)); }); });
}
// function 35158
Value w1166(const Call& c) { (void)c;   const Value S37_14301 = c.fn->held_()[0];  Value a2_14303 = c[0]; Value i_14304 = c[1]; 
return ({ const Value t17308 = a2_14303; ({ const Value t17309[] = {({ Value t17310 = get(S37_14301, NM(7), SITE(11162)); add(t17310, Value((0.8 * (num(i_14304) - 1.0)))); }), get(S37_14301, NM(138), SITE(11163))}; invoke(t17308, NM(958), SITE(11164), t17309, uint32_t(2)); }); });
}
// function 35199
static Sleeper g1173(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14317 = c[0]; 
Value a2_14318 = ({ const Value t17381 = S37_14317; ({ const Value t17382[] = {TX(766), TX(13)}; invoke(t17381, NM(960), SITE(11210), t17382, uint32_t(2)); }); });
(void)({ const Value t17383 = TX(1117); set(a2_14318, NM(58), t17383, SITE(11211)); t17383; });
(void)(co_await Each{({ const Value t17384 = a2_14318; ({ const Value t17385[] = {get(S37_14317, NM(7), SITE(11212)), get(S37_14317, NM(138), SITE(11213)), made(SHAPE(208), {Value(0.8)})}; invoke(t17384, NM(958), SITE(11214), t17385, uint32_t(3)); }); })});
(void)({ const double t17386 = 1.0; set(a2_14318, NM(144), Value(t17386), SITE(11215)); t17386; });
Value b_14319 = ({ const Value t17387 = S37_14317; ({ const Value t17388[] = {TX(1049), add(get(S37_14317, NM(7), SITE(11216)), Value(0.6)), get(S37_14317, NM(138), SITE(11217))}; invoke(t17387, NM(967), SITE(11218), t17388, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17389 = a2_14318; ({ const Value t17390[] = {TX(1118), Value(2.4)}; invoke(t17389, NM(962), SITE(11219), t17390, uint32_t(2)); }); })});
double t_14320 = 0.0;
while ((t_14320 < 1.0)) {
{
(void)(t_14320 = ({ double t17391 = t_14320; (t17391 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t17392 = b_14319; const Value t17394 = get(t17392, NM(7), SITE(11220)); const Value t17395 = add(t17394, Value(0.06)); set(t17392, NM(7), t17395, SITE(11221)); t17395; });
(void)({ const double t17396 = (9.0 * t_14320); set(b_14319, NM(679), Value(t17396), SITE(11222)); t17396; });
}
}
(void)({ const bool t17397 = true; set(b_14319, NM(968), Value(t17397), SITE(11223)); t17397; });
(void)(co_await Each{({ const Value t17398 = a2_14318; ({ const Value t17399[] = {TX(776), Value(4.0)}; invoke(t17398, NM(962), SITE(11224), t17399, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17400 = a2_14318; ({ const Value t17401[] = {TX(885), Value(2.0)}; invoke(t17400, NM(962), SITE(11225), t17401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17402 = a2_14318; ({ const Value t17403[] = {Value((-1.0)), made(SHAPE(208), {Value(0.8)})}; invoke(t17402, NM(964), SITE(11226), t17403, uint32_t(2)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35722
Value w1238(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14469 = c.fn->held_()[0];  Value a2_14480 = c[0]; Value i_14481 = c[1]; 
return ({ const Value t18680 = a2_14480; ({ const Value t18681[] = {Value(({ double t18682 = (num(D10_14469) - 2.4); (t18682 - (num(i_14481) * 0.7)); })), get(G.Z_1366, NM(141), SITE(12063))}; invoke(t18680, NM(958), SITE(12064), t18681, uint32_t(2)); }); });
}
// function 36204
static Sleeper g1286(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14572 = c.fn->held_()[0]; const Value a2_14578 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19532 = S37_14572; ({ const Value t19533[] = {Value(6.0)}; invoke(t19532, NM(894), SITE(12683), t19533, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19534 = a2_14578; ({ const Value t19535[] = {Value(1.0)}; invoke(t19534, NM(964), SITE(12684), t19535, uint32_t(1)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37426
Value w1423(const Call& c) { (void)c;     Value q2_14971 = c[0]; 
return Value(!truthy(get(q2_14971, NM(898), SITE(14300))));
}
// function 37560
Value w1449(const Call& c) { (void)c;     Value a2_15027 = c[0]; 
return ({ const Value t22404 = a2_15027; ({ const Value t22405[] = {TX(826), Value(2.0)}; invoke(t22404, NM(962), SITE(14522), t22405, uint32_t(2)); }); });
}
// leash 40797
Value f1576(Value K_15513, Value P15_15514, Value a2_15515) { Globals& G = *now_; 
Value o_15516 = get(a2_15515, NM(997), SITE(16025)); double m3_15517 = ({ Value t24571 = get(K_15513, NM(201), SITE(16026)); (num(t24571) / num(({ Value t24570 = get(o_15516, NM(138), SITE(16027)); add(t24570, get(K_15513, NM(313), SITE(16028))); }))); }); Value B13_15518 = ({ Value t24572 = G.BEASTS_1171; element(t24572, get(a2_15515, NM(986), SITE(16029))); }); Value k_15519 = ({ const Value t24573 = get(o_15516, NM(163), SITE(16030)); truthy(t24573) ? t24573 : Value(1.0); }); Value x02_15520 = ({ Value t24577 = ({ const Value t24574 = K_15513; ({ const Value t24575[] = {({ Value t24576 = get(P15_15514, NM(78), SITE(16031)); add(t24576, get(o_15516, NM(7), SITE(16032))); }), get(o_15516, NM(138), SITE(16033))}; invoke(t24574, NM(322), SITE(16034), t24575, uint32_t(2)); }); }); add(t24577, Value((((num(get(o_15516, NM(144), SITE(16035))) * 0.12) * m3_15517) * num(k_15519)))); }); double y02_15521 = ({ Value t24583 = ({ const Value t24578 = K_15513; ({ const Value t24579[] = {({ const Value t24580 = get(K_15513, NM(149), SITE(16036)); ({ const Value t24581[] = {({ Value t24582 = get(P15_15514, NM(78), SITE(16037)); add(t24582, get(o_15516, NM(7), SITE(16038))); })}; invoke(t24580, NM(42), SITE(16039), t24581, uint32_t(1)); }); }), get(o_15516, NM(138), SITE(16040))}; invoke(t24578, NM(323), SITE(16041), t24579, uint32_t(2)); }); }); (num(t24583) - ((0.92 * m3_15517) * num(k_15519))); }); Value x12_15522 = ({ Value t24588 = ({ const Value t24584 = K_15513; ({ const Value t24585[] = {({ Value t24586 = get(P15_15514, NM(78), SITE(16042)); add(t24586, get(a2_15515, NM(7), SITE(16043))); }), get(a2_15515, NM(138), SITE(16044))}; invoke(t24584, NM(322), SITE(16045), t24585, uint32_t(2)); }); }); add(t24588, Value(((({ Value t24587 = get(a2_15515, NM(144), SITE(16046)); (num(t24587) * num(get(B13_15518, NM(454), SITE(16047)))); }) * 0.4) * m3_15517))); }); double y12_15523 = ({ Value t24594 = ({ const Value t24589 = K_15513; ({ const Value t24590[] = {({ const Value t24591 = get(K_15513, NM(149), SITE(16048)); ({ const Value t24592[] = {({ Value t24593 = get(P15_15514, NM(78), SITE(16049)); add(t24593, get(a2_15515, NM(7), SITE(16050))); })}; invoke(t24591, NM(42), SITE(16051), t24592, uint32_t(1)); }); }), get(a2_15515, NM(138), SITE(16052))}; invoke(t24589, NM(323), SITE(16053), t24590, uint32_t(2)); }); }); (num(t24594) - ((num(get(B13_15518, NM(454), SITE(16054))) * 0.74) * m3_15517)); });
(void)({ const Value t24595 = get(K_15513, NM(159), SITE(16055)); invoke(t24595, NM(179), SITE(16056), nullptr, uint32_t(0)); });
(void)({ const Value t24596 = get(K_15513, NM(159), SITE(16057)); ({ const Value t24597[] = {x02_15520, Value(y02_15521)}; invoke(t24596, NM(186), SITE(16058), t24597, uint32_t(2)); }); });
(void)({ const Value t24598 = get(K_15513, NM(159), SITE(16059)); ({ const Value t24599[] = {Value((num(add(x02_15520, x12_15522)) / 2.0)), add(({ const Value t24600[] = {Value(y02_15521), Value(y12_15523)}; call(G.max8_1404, undefined, t24600, uint32_t(2)); }), Value((0.1 * m3_15517))), x12_15522, Value(y12_15523)}; invoke(t24598, NM(242), SITE(16060), t24599, uint32_t(4)); }); });
(void)({ Value t24606 = get(K_15513, NM(159), SITE(16062)); ({ const Value t24605 = ({ const Value t24602 = ({ const Value t24601[] = {K_15513}; call(G.toner_1423, undefined, t24601, uint32_t(1)); }); ({ const Value t24603[] = {({ const Value t24604 = get(a2_15515, NM(965), SITE(16061)); truthy(t24604) ? t24604 : TX(805); })}; call(t24602, undefined, t24603, uint32_t(1)); }); }); set(t24606, NM(178), t24605, SITE(16063)); t24605; }); });
(void)({ Value t24609 = get(K_15513, NM(159), SITE(16064)); ({ const Value t24608 = ({ const Value t24607[] = {Value(1.0), Value((0.022 * m3_15517))}; call(G.max8_1404, undefined, t24607, uint32_t(2)); }); set(t24609, NM(182), t24608, SITE(16065)); t24608; }); });
(void)({ const Value t24610 = get(K_15513, NM(159), SITE(16066)); invoke(t24610, NM(183), SITE(16067), nullptr, uint32_t(0)); });
return undefined;
}
// function 42158
Value w1591(const Call& c) { (void)c;   const Value q2_15570 = c.fn->held_()[0]; const double W9_15650 = num(c.fn->held_()[1]); const Value o_15569 = c.fn->held_()[2]; const Value c2_15564 = c.fn->held_()[3];   
return f1586(((truthy(get(q2_15570, NM(369), SITE(16350))) ? 0.05 : 0.12) + W9_15650), q2_15570, o_15569, c2_15564);
}
// paint4 42690
Value f1604(Value col2_15745, Value dark5_15746, Value mixc17_15731, Value kind3_15721, Value L3_15732, double g_15726) { if (missing(dark5_15746)) dark5_15746 = Value(0.55); 
return ({ const Value t25258[] = {((equal(kind3_15721, TX(404)) || equal(kind3_15721, TX(409))) ? ({ const Value t25259 = L3_15732; ({ const Value t25260[] = {col2_15745}; invoke(t25259, NM(296), SITE(16750), t25260, uint32_t(1)); }); }) : col2_15745), get(L3_15732, NM(79), SITE(16751)), Value(((num(dark5_15746) * num(get(L3_15732, NM(223), SITE(16752)))) * (1.0 - Jmin(1.0, g_15726))))}; call(mixc17_15731, undefined, t25258, uint32_t(3)); });
}
Value w1604(const Call& c) { (void)c; const Value mixc17_15731 = c.fn->held_()[0]; const Value kind3_15721 = c.fn->held_()[1]; const Value L3_15732 = c.fn->held_()[2]; const double g_15726 = num(c.fn->held_()[3]); return Value(f1604(c[0], c[1], mixc17_15731, kind3_15721, L3_15732, g_15726)); }
// function 47129
Value w1673(const Call& c) { (void)c;     Value t_16433 = c[0]; 
return ({ const Value t26560 = t_16433; invoke(t26560, NM(1097), SITE(17516), nullptr, uint32_t(0)); });
}
// go4 47155
Value f1680(Value P15_16488, Value Q5_16489, double d2_16490) { 
double l_16491 = ({ const double t26648 = ({ double t26647 = ({ Value t26645 = element(Q5_16489, 0.0); (num(t26645) - num(element(P15_16488, 0.0))); }); Jhypot(t26647, ({ Value t26646 = element(Q5_16489, 1.0); (num(t26646) - num(element(P15_16488, 1.0))); })); }); truthy(t26648) ? t26648 : 1.0; }); double m3_16492 = (Jmin(d2_16490, (l_16491 * 0.4)) / l_16491);
return listed({({ Value t26650 = element(P15_16488, 0.0); add(t26650, Value((({ Value t26649 = element(Q5_16489, 0.0); (num(t26649) - num(element(P15_16488, 0.0))); }) * m3_16492))); }), ({ Value t26652 = element(P15_16488, 1.0); add(t26652, Value((({ Value t26651 = element(Q5_16489, 1.0); (num(t26651) - num(element(P15_16488, 1.0))); }) * m3_16492))); })});
}
// pool 50498
Value f1810(Value K_17674, Value H6_17675, Value bot_17676) { Globals& G = *now_; 
Value p_17677 = ({ Value t29558; t29558 = ({ const Value t29559 = H6_17675; if (t29559.none()) goto L29557; get(t29559, NM(705), SITE(19362)); }); L29557: t29558; });
if (!truthy(p_17677)) {
return undefined;
}
const Value t29560 = K_17674; needObject(t29560); Value c2_17678 = get(t29560, NM(159), SITE(19363)); Value box10_17679 = get(t29560, NM(112), SITE(19364)); Value right_17680 = get(t29560, NM(326), SITE(19365)); Value yh_17681 = get(t29560, NM(656), SITE(19366));
(void)({ const Value t29561 = c2_17678; invoke(t29561, NM(35), SITE(19367), nullptr, uint32_t(0)); });
(void)({ const Value t29562 = TX(1625); set(c2_17678, NM(237), t29562, SITE(19368)); t29562; });
(void)({ const Value t29564 = ({ const Value t29563[] = {Value((0.8 * num(get(p_17677, NM(125), SITE(19369)))))}; call(G.clamp4_255, undefined, t29563, uint32_t(1)); }); set(c2_17678, NM(30), t29564, SITE(19370)); t29564; });
(void)({ const Value t29565 = c2_17678; ({ const Value t29566[] = {get(p_17677, NM(719), SITE(19371)), get(box10_17679, NM(7), SITE(19372)), add(yh_17681, Value(0.5)), Value((num(right_17680) - num(get(box10_17679, NM(7), SITE(19373))))), Value(((num(bot_17676) - num(yh_17681)) * 0.62))}; invoke(t29565, NM(47), SITE(19374), t29566, uint32_t(5)); }); });
(void)({ const Value t29567 = c2_17678; invoke(t29567, NM(40), SITE(19375), nullptr, uint32_t(0)); });
return undefined;
}
// function 52022
Value w1849(const Call& c) { (void)c;     Value d_18125 = c[0]; 
return ({ Value t30302 = ({ const Value t30300 = d_18125; invoke(t30300, NM(1303), SITE(19903), nullptr, uint32_t(0)); }); add(t30302, Value((num(({ const Value t30301 = d_18125; invoke(t30301, NM(1304), SITE(19904), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 54846
Value w1867(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18225 = c[0]; 
return ({ const Value t30605[] = {p2_18225, Value(0.052)}; call(G.spud_1818, undefined, t30605, uint32_t(2)); });
}
// rim0 56126
double f1975(Value q2_18990) { Globals& G = *now_; 
return ({ double t31988 = (({ Value t31987 = ({ const Value t31986[] = {q2_18990}; call(G.farOf_274, undefined, t31986, uint32_t(1)); }); (num(t31987) - num(get(q2_18990, NM(362), SITE(20867)))); }) - 0.35); (t31988 + (Jmin(0.0, num(get(q2_18990, NM(362), SITE(20868)))) * 0.9)); });
}
Value w1975(const Call& c) { (void)c;  return Value(f1975(c[0])); }
// function 56332
Value w2032(const Call& c) { Globals& G = *now_; (void)c;   const bool flat11_19174 = truthy(c.fn->held_()[0]); const double X02_19179 = num(c.fn->held_()[1]); const double soft9_19170 = num(c.fn->held_()[2]); const double W9_19177 = num(c.fn->held_()[3]); const Value hx7_19175 = c.fn->held_()[4]; const double Y02_19180 = num(c.fn->held_()[5]); const double Hh_19178 = num(c.fn->held_()[6]); const Value css12_19143 = c.fn->held_()[7]; const Value mixc17_19144 = c.fn->held_()[8]; const Value BLACK22_19149 = c.fn->held_()[9]; const Value c2_19139 = c.fn->held_()[10]; const double r_19181 = num(c.fn->held_()[11]); const Value L3_19145 = c.fn->held_()[12]; const Value now4_19158 = c.fn->held_()[13];  Value k_19182 = c[0]; Value n3_19183 = c[1]; 
Value cx_19184 = (flat11_19174 ? Value(((X02_19179 + (soft9_19170 / 2.0)) + ((W9_19177 * num(add(n3_19183, Value(0.5)))) / 3.0))) : hx7_19175); double cy_19185 = (flat11_19174 ? (Y02_19180 + (Hh_19178 / 2.0)) : (Y02_19180 + ((Hh_19178 * num(add(n3_19183, Value(0.5)))) / 3.0))); bool on13_19186 = f2029(k_19182, now4_19158);
(void)({ const Value t32215 = (on13_19186 ? ({ const Value t32212[] = {element(G.LAMP3_1866, k_19182)}; call(css12_19143, undefined, t32212, uint32_t(1)); }) : ({ const Value t32213[] = {({ const Value t32214[] = {element(G.LAMP3_1866, k_19182), BLACK22_19149, Value(0.82)}; call(mixc17_19144, undefined, t32214, uint32_t(3)); })}; call(css12_19143, undefined, t32213, uint32_t(1)); })); set(c2_19139, NM(27), t32215, SITE(21041)); t32215; });
(void)({ const Value t32216 = c2_19139; invoke(t32216, NM(179), SITE(21042), nullptr, uint32_t(0)); });
(void)({ const Value t32217 = c2_19139; ({ const Value t32218[] = {cx_19184, Value(cy_19185), Value(r_19181), Value(0.0), Value(7.0)}; invoke(t32217, NM(195), SITE(21043), t32218, uint32_t(5)); }); });
(void)({ const Value t32219 = c2_19139; invoke(t32219, NM(181), SITE(21044), nullptr, uint32_t(0)); });
if (on13_19186) {
{
double R4_19187 = (r_19181 * (3.0 + (4.5 * num(get(L3_19145, NM(223), SITE(21045)))))); Value g_19188 = ({ const Value t32220 = c2_19139; ({ const Value t32221[] = {cx_19184, Value(cy_19185), Value(0.0), cx_19184, Value(cy_19185), Value(R4_19187)}; invoke(t32220, NM(44), SITE(21046), t32221, uint32_t(6)); }); });
(void)({ const Value t32222 = g_19188; ({ const Value t32223[] = {Value(0.0), ({ const Value t32224[] = {element(G.LAMP3_1866, k_19182), Value(0.55)}; call(css12_19143, undefined, t32224, uint32_t(2)); })}; invoke(t32222, NM(45), SITE(21047), t32223, uint32_t(2)); }); });
(void)({ const Value t32225 = g_19188; ({ const Value t32226[] = {Value(0.4), ({ const Value t32227[] = {element(G.LAMP3_1866, k_19182), Value(0.2)}; call(css12_19143, undefined, t32227, uint32_t(2)); })}; invoke(t32225, NM(45), SITE(21048), t32226, uint32_t(2)); }); });
(void)({ const Value t32228 = g_19188; ({ const Value t32229[] = {Value(1.0), ({ const Value t32230[] = {element(G.LAMP3_1866, k_19182), Value(0.0)}; call(css12_19143, undefined, t32230, uint32_t(2)); })}; invoke(t32228, NM(45), SITE(21049), t32229, uint32_t(2)); }); });
(void)({ const Value t32231 = g_19188; set(c2_19139, NM(27), t32231, SITE(21050)); t32231; });
(void)({ const Value t32232 = c2_19139; ({ const Value t32233[] = {Value((num(cx_19184) - R4_19187)), Value((cy_19185 - R4_19187)), Value((2.0 * R4_19187)), Value((2.0 * R4_19187))}; invoke(t32232, NM(46), SITE(21051), t32233, uint32_t(4)); }); });
}
}
return undefined;
}
// h5 59022
Value f2107(Value o_20325, Value world_19757, double n3_20279, Box* k2_20315, Box* q2_20314) { Globals& G = *now_; 
return ({ const Value t35364[] = {get(world_19757, NM(136), SITE(22853)), Value(((1752.0 + n3_20279) + (20.0 * num(k2_20315->v)))), add(Value((num(q2_20314->v) * 8.0)), o_20325)}; call(G.hash_259, undefined, t35364, uint32_t(3)); });
}
Value w2107(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; const double n3_20279 = num(c.fn->held_()[1]); Box* k2_20315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_20314 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2107(c[0], world_19757, n3_20279, k2_20315, q2_20314)); }
// tarOf 59204
Value f2126(Box* frost_19845, Box* L3_19812, Box* snowy7_19844, Box* white2_19806) { Globals& G = *now_; 
return ({ const Value t35571[] = {f2374(({ const Value t35572 = L3_19812->v; ({ const Value t35573[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t35572, NM(296), SITE(22964), t35573, uint32_t(1)); }); }), Value(0.3), snowy7_19844, white2_19806), get(L3_19812->v, NM(49), SITE(22965)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19812->v, NM(351), SITE(22966)))))))}; call(G.mixc2_1876, undefined, t35571, uint32_t(3)); });
}
// footOf2 59575
Value f2165(double n3_20729, double dx_20730, double X_20731, double a2_20732, double b_20733, Box* land2_19773, Box* f3_19776, Value rill_19836) { 
Value R4_20734 = element(get(land2_19773->v, NM(655), SITE(23252)), n3_20729);
double low9_20735 = 1000000000.0;
{ double i_20736 = std::floor(((X_20731 + a2_20732) / dx_20730)); double e_20737 = std::ceil(((X_20731 + b_20733) / dx_20730)); double q2_20738 = Jmax(1.0, std::floor(((e_20737 - i_20736) / 8.0)));
for (; ; (void)(i_20736 = Jmin(e_20737, (i_20736 + q2_20738)))) {
{
Value k2_20739 = ({ const Value t36183 = land2_19773->v; ({ const Value t36184[] = {Value(n3_20729), f3_19776->v, Value(i_20736)}; invoke(t36183, NM(1414), SITE(23253), t36184, uint32_t(3)); }); });
(void)(low9_20735 = ({ double t36187 = low9_20735; Jmin(t36187, num((truthy(element(get(R4_20734, NM(487), SITE(23256)), k2_20739)) ? Value(({ Value t36186 = element(get(R4_20734, NM(202), SITE(23254)), k2_20739); Jmax(num(t36186), num(add(({ const Value t36185 = rill_19836; truthy(t36185) ? t36185 : Value(0.0); }), Value(0.3)))); })) : element(get(R4_20734, NM(202), SITE(23255)), k2_20739)))); }));
if ((i_20736 >= e_20737)) {
return Value(low9_20735);
}
}
} }
return undefined;
}
// dim15 61827
Value f2322(Value q2_21900, double kin5_21885, Box* tone3_19855, Value z_21881, Box* L3_19812, Value o_21880, Box* ground5_19848, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
Value p_21901 = ({ const Value t39559[] = {({ const Value t39560[] = {Value(kin5_21885), ({ Value t39564 = (less(z_21881, Value(52.0), 1) ? z_21881 : Value(0.0)); f2378(t39564, ({ const Value t39561 = L3_19812->v; ({ const Value t39562[] = {({ const Value t39563[] = {q2_21900}; call(G.hex3_1874, undefined, t39563, uint32_t(1)); })}; invoke(t39561, NM(296), SITE(25294), t39562, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783); }), ({ const Value t39565[] = {q2_21900}; call(G.hex3_1874, undefined, t39565, uint32_t(1)); })}; call(G.den_325, undefined, t39560, uint32_t(3)); }), G.BLACK7_1954, Value((less(z_21881, Value(52.0), 1) ? 0.15 : (truthy(get(o_21880, NM(1495), SITE(25295))) ? 0.1 : 0.24)))}; call(G.mixc2_1876, undefined, t39559, uint32_t(3)); });
return (truthy(({ const Value t39570 = get(o_21880, NM(239), SITE(25298)); !truthy(t39570) ? t39570 : Value(less(get(L3_19812->v, NM(223), SITE(25299)), Value(0.01), 1)); })) ? ({ const Value t39566[] = {p_21901, ({ const Value t39567[] = {({ const Value t39568[] = {q2_21900}; call(G.hex3_1874, undefined, t39568, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1295, undefined, t39567, uint32_t(2)); }), Value(({ double t39569 = (0.75 * num(get(o_21880, NM(239), SITE(25296)))); (t39569 * num(get(L3_19812->v, NM(223), SITE(25297)))); }))}; call(G.mixc2_1876, undefined, t39566, uint32_t(3)); }) : p_21901);
}
// function 61859
Value w2330(const Call& c) { (void)c;   Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21881 = c.fn->held_()[1]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_21918 = c[0]; 
return f2357(X_21918, z_21881, carX_19786, s2_19778, f3_19776, dz_19768);
}
// self2 61915
Value f2334(Box* lamps3_19825, Box* highK_19823, Box* here3_19783, Box* own9_19763, Box* len2_19774, Box* PX_19791, Box* zMe_20005, Value world_19757, Box* PY_19792, Box* lampK_19822, Box* thick_19831, Box* glare2_19829, Box* L3_19812, Box* me_20006, Box* c2_19755, Box* myX_20018, Box* carY_20017, Box* vel_19764, Box* stopK_19824, Box* WX_19813, Box* bored_19780, Value st4_19758, Box* T5_20003, Box* v_19765, Box* pitch_20019, Box* mine5_20022, Box* out10_20004, Box* time_19770, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* bore2_19819, Box* SOFT9_19815, Box* onGround_19818, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Value box10_19756, Box* right_19790, Box* land2_19773, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* line8_19851, Box* pale2_19850, Box* white2_19806, Box* here__19810, Box* sky2_19794, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862, Box* eye4_19784) { Globals& G = *now_; 
if (truthy(lamps3_19825->v)) {
{
double reach7_21942 = ({ Value t39622 = ({ const Value t39621[] = {Value(75.0), Value(120.0), highK_19823->v}; call(G.mix3_256, undefined, t39621, uint32_t(3)); }); Jmin(num(t39622), (14.0 + (0.9 * num(get(here3_19783->v, NM(204), SITE(25326)))))); }); Value X_21943 = add(own9_19763->v, Value((num(len2_19774->v) * 0.46))); Value fx2_21944 = f2357(X_21943, zMe_20005->v, carX_19786, s2_19778, f3_19776, dz_19768); Value X3_21945 = add(X_21943, Value(20.0)); Value H02_21946 = ({ const Value t39623 = world_19757; ({ const Value t39624[] = {X_21943}; invoke(t39623, NM(42), SITE(25327), t39624, uint32_t(1)); }); });
double air__21948 = ({ double t39634 = ({ double t39627 = ({ double t39625 = (Jmax(num(lampK_19822->v), num(highK_19823->v)) * (1.0 + (0.6 * num(highK_19823->v)))); (t39625 * (0.03 + (0.42 * num(thick_19831->v)))); }); (t39627 * num(({ const Value t39626[] = {Value(0.3), Value(1.0), glare2_19829->v}; call(G.mix3_256, undefined, t39626, uint32_t(3)); }))); }); (t39634 * (truthy(({ const Value t39633 = get(L3_19812->v, NM(1383), SITE(25328)); !truthy(t39633) ? t39633 : Value(!truthy(({ Value t39629; t39629 = ({ const Value t39630 = get(world_19757, NM(79), SITE(25329)); const Value t39631 = get(t39630, NM(384), SITE(25330)); if (t39631.none()) goto L39628; ({ const Value t39632[] = {world_19757, X_21943}; call(t39631, t39630, t39632, uint32_t(2)); }); }); L39628: t39629; }))); })) ? 0.0 : 1.0)); }); double hi_21949 = ((num(({ const Value t39635[] = {Value(1.7), Value(3.6), highK_19823->v}; call(G.mix3_256, undefined, t39635, uint32_t(3)); })) * reach7_21942) / 75.0); double y02_21950 = f2358(add(H02_21946, Value(0.66)), zMe_20005->v, yh_19788, H0_19785, f3_19776, dz_19768);
(void)({ double t39636 = (reach7_21942 * num(me_20006->v)); double t39637 = (hi_21949 * num(me_20006->v)); f2333(fx2_21944, y02_21950, Value(1.0), t39636, t39637, (f2335(num(zMe_20005->v), PY_19792, world_19757, X3_21945, H02_21946, PX_19791, X_21943, yh_19788, H0_19785, f3_19776, dz_19768, carX_19786, s2_19778) - std::atan(((hi_21949 - 0.9) / (reach7_21942 / 2.0)))), (air__21948 * 1.5), undefined, c2_19755); });
}
}

(void)f2312(myX_20018->v, num(carY_20017->v), (num(len2_19774->v) * num(me_20006->v)), zMe_20005->v, undefined, f3_19776, dz_19768, world_19757, L3_19812, bore2_19819, SOFT9_19815, onGround_19818, s2_19778, carX_19786, PX_19791, PY_19792, c2_19755, yh_19788, H0_19785);
(void)({ Value t39639; t39639 = ({ const Value t39640 = get(world_19757, NM(79), SITE(25331)); const Value t39641 = get(t39640, NM(1493), SITE(25332)); if (t39641.none()) goto L39638; ({ const Value t39642[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), made(SHAPE(433), {own9_19763->v, vel_19764->v, Value(1.0), len2_19774->v, Value(true)}), myX_20018->v, carY_20017->v, me_20006->v, zMe_20005->v}; call(t39641, t39640, t39642, uint32_t(6)); }); }); L39638: t39639; });
if (truthy(lamps3_19825->v)) {
(void)({ Value t39643 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t39644 = add(myX_20018->v, Value(((num(len2_19774->v) * 0.47) * num(me_20006->v)))); double t39645 = (num(carY_20017->v) - (0.66 * num(me_20006->v))); double t39646 = (4.0 * num(me_20006->v)); Value t39647 = G.LAMP4_1953; f2065(t39643, t39644, t39645, t39646, t39647, ((0.7 * Jmax(num(lampK_19822->v), num(highK_19823->v))) * (0.2 + (0.8 * num(glare2_19829->v))))); });
}
if (less(stopK_19824->v, Value(0.01), 1)) {
(void)({ Value t39648 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); double t39649 = (num(myX_20018->v) - ((num(len2_19774->v) * 0.485) * num(me_20006->v))); f2068(t39648, t39649, num(carY_20017->v), num(me_20006->v), stopK_19824->v, get(here3_19783->v, NM(519), SITE(25333))); });
}
if (truthy(({ const Value t39650 = WX_19813->v; !truthy(t39650) ? t39650 : Value(((truthy(bored_19780->v) ? f25(world_19757, own9_19763->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t39651 = WX_19813->v; ({ const Value t39652[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), myX_20018->v, carY_20017->v, me_20006->v, len2_19774->v}; invoke(t39651, NM(1496), SITE(25334), t39652, uint32_t(5)); }); });
}
if (truthy(get(st4_19758, NM(970), SITE(25335)))) {
{
(void)({ const Value t39653 = c2_19755->v; invoke(t39653, NM(35), SITE(25336), nullptr, uint32_t(0)); });
(void)f2316(Value(1.0), Value((num(get(T5_20003->v, NM(1497), SITE(25337))) * 3.7)), v_19765->v, myX_20018->v, num(carY_20017->v), undefined, c2_19755, eye4_19784);
(void)({ const Value t39654[] = {Value(function(w2337, "", 0, {st4_19758, Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(myX_20018), 0), Value(reinterpret_cast<uint64_t>(carY_20017), 0), Value(reinterpret_cast<uint64_t>(me_20006), 0), Value(reinterpret_cast<uint64_t>(pitch_20019), 0), Value(reinterpret_cast<uint64_t>(mine5_20022), 0)}, 2))}; call(G.plain_505, undefined, t39654, uint32_t(1)); });
(void)({ const Value t39655 = c2_19755->v; invoke(t39655, NM(40), SITE(25338), nullptr, uint32_t(0)); });
}
}
if (less(highK_19823->v, Value(0.01), 1)) {
(void)({ Value t39656 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t39657 = add(myX_20018->v, Value(((num(len2_19774->v) * 0.475) * num(me_20006->v)))); f2067(t39656, t39657, (num(carY_20017->v) - (0.66 * num(me_20006->v))), num(me_20006->v), highK_19823->v); });
}
if (truthy(({ const Value t39661 = ({ const bool t39660 = !equal(get(st4_19758, NM(1430), SITE(25339)), Value(false)); !t39660 ? Value(t39660) : ({ const Value t39659 = ({ const Value t39658 = get(st4_19758, NM(875), SITE(25340)); truthy(t39658) ? t39658 : Value(((!truthy(get(st4_19758, NM(892), SITE(25341))) && less(out10_20004->v, Value((-0.6)), 0)) && less(v_19765->v, Value(8.0), 0))); }); truthy(t39659) ? t39659 : Value(((std::fabs((num(get(T5_20003->v, NM(563), SITE(25342))) - num(out10_20004->v))) > 0.12) && less(v_19765->v, Value(1.0), 1))); }); }); !truthy(t39661) ? t39661 : Value((Jmod(num(time_19770->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t39662 = c2_19755->v; invoke(t39662, NM(35), SITE(25343), nullptr, uint32_t(0)); });
(void)({ const Value t39663 = c2_19755->v; ({ const Value t39664[] = {myX_20018->v, carY_20017->v}; invoke(t39663, NM(200), SITE(25344), t39664, uint32_t(2)); }); });
(void)({ const Value t39665 = c2_19755->v; ({ const Value t39666[] = {Value((-num(pitch_20019->v)))}; invoke(t39665, NM(597), SITE(25345), t39666, uint32_t(1)); }); });
(void)({ Value t39669 = c2_19755->v; ({ const Value t39668 = ({ const Value t39667[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1875, undefined, t39667, uint32_t(1)); }); set(t39669, NM(27), t39668, SITE(25346)); t39668; }); });
(void)({ const Value t39670 = c2_19755->v; ({ const Value t39671[] = {Value((((-num(len2_19774->v)) * 0.485) * num(me_20006->v))), Value(((-0.72) * num(me_20006->v))), Value(2.2), Value(2.0)}; invoke(t39670, NM(46), SITE(25347), t39671, uint32_t(4)); }); });
(void)({ const Value t39672 = c2_19755->v; ({ const Value t39673[] = {Value(((num(len2_19774->v) * 0.47) * num(me_20006->v))), Value(((-0.66) * num(me_20006->v))), Value(2.2), Value(2.0)}; invoke(t39672, NM(46), SITE(25348), t39673, uint32_t(4)); }); });
(void)({ const Value t39674 = c2_19755->v; invoke(t39674, NM(40), SITE(25349), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2334(const Call& c) { (void)c; Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_19823 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_20005 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19757 = c.fn->held_()[7]; Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_20006 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_20018 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_20017 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_19824 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_19780 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19758 = c.fn->held_()[21]; Box* T5_20003 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_20019 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_20022 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_20004 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_19819 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT9_19815 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_19818 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_19756 = c.fn->held_()[44]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_19784 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2334(lamps3_19825, highK_19823, here3_19783, own9_19763, len2_19774, PX_19791, zMe_20005, world_19757, PY_19792, lampK_19822, thick_19831, glare2_19829, L3_19812, me_20006, c2_19755, myX_20018, carY_20017, vel_19764, stopK_19824, WX_19813, bored_19780, st4_19758, T5_20003, v_19765, pitch_20019, mine5_20022, out10_20004, time_19770, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, bore2_19819, SOFT9_19815, onGround_19818, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, pale2_19850, white2_19806, here__19810, sky2_19794, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862, eye4_19784)); }
// curb2 61987
Value f2338(Value rested_19960, Box* X02_19890, Box* X12_19891, Box* near13_19899, Box* f3_19776, Box* dz_19768, Box* smear_19856, Box* PX_19791, Box* PY_19792, Value world_19757, Box* L3_19812, Box* line8_19851, Box* c2_19755, Value box10_19756, Box* glare2_19829, Box* land2_19773, Box* white2_19806, Box* here3_19783, Box* bare6_19803, Box* autumn2_19802, Box* sunEl_19795, Box* doy_19801, Box* rests_19759, Box* airy2_19853, Box* tone3_19855, Box* SOFT9_19815, Box* herd_19970, Box* time_19770, Box* dust2_19971, Box* veh_20012, Box* turn6_19772, Box* blinkOn_19972, Box* folk3_19966, Box* looks_19965, Box* RG_19769, Box* v_19765, Box* s2_19778, Box* frost_19845, Box* LEAFS2_19840, Box* stroll2_19967, Box* carX_19786, Box* yh_19788, Box* H0_19785, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* right_19790, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* pale2_19850, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* ride6_20010, Box* lives_19962, Box* animal_19968, Box* headlamp_20014, Box* clearOf_19906, Box* kit__19862, Box* WX_19813, Box* note2_19860, Box* gone__19771, Box* snowy7_19844, Box* mo_19762, Box* need3_19820, Box* facing_19799, Box* w_19760) { Globals& G = *now_; 
for (Walk t39696(({ double t39697 = (num(X02_19890->v) - 20.0); f2222(Value(t39697), add(X12_19891->v, Value(20.0)), Value(1.0), land2_19773, L3_19812, white2_19806, here3_19783, bare6_19803, autumn2_19802, sunEl_19795, doy_19801); })); t39696.next();) { Value q2_21958 = t39696.now();
if (truthy(({ const bool t39699 = ({ Value t39698 = get(q2_21958, NM(892), SITE(25358)); equal(t39698, get(G.BAY_1191, NM(1498), SITE(25359))); }); !t39699 ? Value(t39699) : f2457(get(q2_21958, NM(78), SITE(25360)), near13_19899); }))) {
(void)f2228(({ Obj* t39700 = object(2); copyInto(t39700, q2_21958); t39700->put(NM(138), Value(({ Value t39701 = f2402(get(q2_21958, NM(78), SITE(25361)), world_19757); (num(t39701) - num(get(G.BAY_1191, NM(1498), SITE(25362)))); }))); Value{t39700}; }), rests_19759, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, land2_19773, line8_19851, airy2_19853, tone3_19855, L3_19812, c2_19755, SOFT9_19815, herd_19970, time_19770, here3_19783, dust2_19971, veh_20012, turn6_19772, white2_19806, blinkOn_19972, folk3_19966, looks_19965, RG_19769, v_19765, s2_19778, frost_19845, LEAFS2_19840, stroll2_19967, st4_19758, carX_19786, yh_19788, H0_19785, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, lives_19962, animal_19968, headlamp_20014, near13_19899, clearOf_19906, kit__19862, WX_19813, note2_19860, gone__19771, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
}
}
for (Walk t39702(near13_19899->v); t39702.next();) { Value t_21959 = t39702.now();
if ((equal(get(t_21959, NM(57), SITE(25363)), TX(61)) && !truthy(get(t_21959, NM(124), SITE(25364))))) {
{ Box* X_21960 = box(Value((std::ceil((({ Value t39705 = ({ const Value t39704[] = {t_21959, near13_19899->v, Value(20.0)}; call(G.begins_375, undefined, t39704, uint32_t(3)); }); Jmax(num(t39705), (num(X02_19890->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t39703 = false;; t39703 = true) { if (t39703) { X_21960 = box(X_21960->v); (void)(X_21960->v = add(X_21960->v, Value(70.0)));
 } if (!({ Value t39707 = X_21960->v; less(t39707, Value(({ double t39706 = (num(get(t_21959, NM(76), SITE(25365))) - 20.0); Jmin(t39706, num(add(X12_19891->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t39708 = near13_19899->v; ({ const Value t39709[] = {Value(function(w2339, "", 1, {Value(reinterpret_cast<uint64_t>(X_21960), 0)}, 2))}; invoke(t39708, NM(56), SITE(25366), t39709, uint32_t(1)); }); }))) {
continue;
}
double z_21961 = (num(f2402(X_21960->v, world_19757)) - 1.3); double m3_21962 = (num(f3_19776->v) / num(add(Value(z_21961), dz_19768->v))); double soft9_21963 = ((num(smear_19856->v) * m3_21962) * 0.35); double q2_21964 = (1.0 / (1.0 + (soft9_21963 / 14.0))); Value x_21965 = f2357(X_21960->v, Value(z_21961), carX_19786, s2_19778, f3_19776, dz_19768); double y_21966 = f2358(({ const Value t39710 = world_19757; ({ const Value t39711[] = {X_21960->v}; invoke(t39710, NM(42), SITE(25367), t39711, uint32_t(1)); }); }), Value(z_21961), yh_19788, H0_19785, f3_19776, dz_19768); double top3_21967 = (y_21966 - (8.0 * m3_21962)); Value on13_21968 = ({ const Value t39712[] = {L3_19812->v, ({ const Value t39713[] = {get(world_19757, NM(136), SITE(25368)), Value(1400.0), Value(Jround((num(X_21960->v) / 35.0)))}; call(G.hash_259, undefined, t39713, uint32_t(3)); })}; call(G.street_1914, undefined, t39712, uint32_t(2)); });
(void)({ Value t39717 = c2_19755->v; ({ const Value t39716 = ({ const Value t39714[] = {({ const Value t39715[] = {line8_19851->v, G.WHITE9_1951, Value(0.1)}; call(G.mixc2_1876, undefined, t39715, uint32_t(3)); }), Value((0.85 * q2_21964))}; call(G.css2_1875, undefined, t39714, uint32_t(2)); }); set(t39717, NM(178), t39716, SITE(25369)); t39716; }); });
(void)({ const double t39718 = (Jmax(1.5, (0.13 * m3_21962)) + (soft9_21963 * 0.3)); set(c2_19755->v, NM(182), Value(t39718), SITE(25370)); t39718; });
(void)({ const Value t39719 = c2_19755->v; invoke(t39719, NM(179), SITE(25371), nullptr, uint32_t(0)); });
(void)({ const Value t39720 = c2_19755->v; ({ const Value t39721[] = {x_21965, Value(y_21966)}; invoke(t39720, NM(186), SITE(25372), t39721, uint32_t(2)); }); });
(void)({ const Value t39722 = c2_19755->v; ({ const Value t39723[] = {x_21965, Value((top3_21967 + 1.0))}; invoke(t39722, NM(185), SITE(25373), t39723, uint32_t(2)); }); });
(void)({ const Value t39724 = c2_19755->v; invoke(t39724, NM(183), SITE(25374), nullptr, uint32_t(0)); });
if ((top3_21967 < (num(get(box10_19756, NM(8), SITE(25375))) - 4.0))) {
continue;
}
(void)({ Value t39730 = c2_19755->v; ({ const Value t39729 = ({ const Value t39725[] = {({ const Value t39726[] = {line8_19851->v, ({ const Value t39727[] = {G.WARM10_1950, G.WHITE9_1951, Value(0.35)}; call(G.mixc2_1876, undefined, t39727, uint32_t(3)); }), on13_21968}; call(G.mixc2_1876, undefined, t39726, uint32_t(3)); }), ({ const Value t39728[] = {Value(q2_21964), Value((0.45 + (0.55 * q2_21964))), on13_21968}; call(G.mix3_256, undefined, t39728, uint32_t(3)); })}; call(G.css2_1875, undefined, t39725, uint32_t(2)); }); set(t39730, NM(27), t39729, SITE(25376)); t39729; }); });
(void)({ const Value t39731 = c2_19755->v; ({ const Value t39732[] = {Value(((num(x_21965) - (0.7 * m3_21962)) - (soft9_21963 / 2.0))), Value(top3_21967), Value(((1.4 * m3_21962) + soft9_21963)), Value(2.8)}; invoke(t39731, NM(46), SITE(25377), t39732, uint32_t(4)); }); });
if (less(on13_21968, Value(0.01), 1)) {
(void)({ Value t39734 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); Value t39735 = G.WARM10_1950; f2065(t39734, x_21965, top3_21967, (7.0 * m3_21962), t39735, (({ double t39733 = (0.6 * num(on13_21968)); (t39733 * (0.12 + (0.88 * num(glare2_19829->v)))); }) * q2_21964)); });
}
}
} }
}
}
return undefined;
}
// paved3 62013
bool f2342(double X_21999, bool town2_21974, Value open__21975, Box* stop2_19903) { 
return (town2_21974 && !truthy(({ const Value t40148 = open__21975; !truthy(t40148) ? t40148 : Value(less(Value(std::fabs((X_21999 - num(get(stop2_19903->v, NM(78), SITE(25608)))))), open__21975, 0)); })));
}
// kit5 58069
Value f2380(Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* c2_19755, Value box10_19756, Box* right_19790, Value world_19757, Box* land2_19773, Box* s2_19778, Box* v_19765, Box* vel_19764, Box* f3_19776, Box* k_19775, Box* dz_19768, Box* PX_19791, Box* PY_19792, Box* H0_19785, Box* yh_19788, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* L3_19812, Box* line8_19851, Box* pale2_19850, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* time_19770, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* tone3_19855, Box* across3_19931, Box* airy2_19853, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; 
return ({ Value t40254 = kit__19862->v; if (!truthy(t40254)) { t40254 = made(SHAPE(434), {Value(!!truthy(get(st4_19758, NM(1375), SITE(25661)))), keep4_19866->v, big3_19859->v, turn6_19772->v, sunX_19797->v, view10_19793->v, along3_19973->v, inTunnel_19872->v, Value(G.STEP7_1945), c2_19755->v, box10_19756, right_19790->v, world_19757, land2_19773->v, st4_19758, s2_19778->v, v_19765->v, vel_19764->v, f3_19776->v, k_19775->v, dz_19768->v, PX_19791->v, PY_19792->v, H0_19785->v, yh_19788->v, bot_19789->v, X02_19890->v, X12_19891->v, L3_19812->v, line8_19851->v, pale2_19850->v, white2_19806->v, here3_19783->v, here__19810->v, time_19770->v, sky2_19794->v, lamps3_19825->v, lampK_19822->v, Value(true), glare2_19829->v, thick_19831->v, win3_19834->v, hour_19830->v, dew_19858->v, doy_19801->v, sunEl_19795->v, bare6_19803->v, autumn2_19802->v, snow2_19804->v, ra_19807->v, rb_19808->v, rt_19809->v, RG_19769->v, now4_19837->v, own9_19763->v, len2_19774->v, water5_19871->v, seaNow_19880->v, FARS2_19885->v, motor_19886->v, G.css2_1875, G.mixc2_1876, G.hex3_1874, G.F_31, tone3_19855->v, across3_19931->v, airy2_19853->v, frost_19845->v, dry6_19846->v, ground5_19848->v, rock3_19849->v, smear_19856->v, ({ const Value t40255[] = {line8_19851->v, Value(0.7)}; call(G.css2_1875, undefined, t40255, uint32_t(2)); }), ride6_20010->v, veh_20012->v, folk3_19966->v, lives_19962->v, herd_19970->v, animal_19968->v, stroll2_19967->v, looks_19965->v, dust2_19971->v, blinkOn_19972->v, headlamp_20014->v, near13_19899->v, clearOf_19906->v, world_19757, G.hash_259, G.noise_260, G.clamp4_255, G.mix3_256, G.ease_258, G.SHAPES2_1981, G.poly_1991, G.bird_6480, G.beast_6478, G.person_6479, G.sketch_6459, G.WARM10_1950, G.WHITE9_1951, G.LAMP4_1953, G.RED8_1952, G.BLACK7_1954}); kit__19862->v = t40254; } t40254; });
}
// sees3 58078
Value f2382(Value q2_22230, Box* moves_22226) { 
return Value(function(w2383, "", 0, {Value(reinterpret_cast<uint64_t>(moves_22226), 0), q2_22230}, 2));
}
// X 62438
Value f2480(Value s2_22760, Value x_22706, double a2_22711, Value b_22712, Value w_22708) { 
return add(x_22706, Value((({ double t41043 = (num(s2_22760) - a2_22711); (t41043 / (num(b_22712) - a2_22711)); }) * num(w_22708))));
}
// h4 63667
Value f2511(double n3_22887, Value i_22838, Box* j_22875) { Globals& G = *now_; 
return ({ const Value t41307[] = {get(i_22838, NM(136), SITE(26420)), j_22875->v, Value(n3_22887)}; call(G.hash_259, undefined, t41307, uint32_t(3)); });
}
// function 67450
Value w2607(const Call& c) { (void)c;     Value R4_23516 = c[0]; 
return Value((truthy(get(R4_23516, NM(48), SITE(27238))) ? 1.0 : 0.0));
}
// dim15 67659
Value f2630(Value q2_23746, Value css12_23734, Value mixc17_23735, Value K_23728, Value o_23732, Value L3_23736) { 
return ({ const Value t42977[] = {({ const Value t42978[] = {({ const Value t42979 = K_23728; ({ const Value t42980[] = {get(o_23732, NM(138), SITE(27467)), ({ const Value t42981 = L3_23736; ({ const Value t42982[] = {q2_23746}; invoke(t42981, NM(296), SITE(27468), t42982, uint32_t(1)); }); })}; invoke(t42979, NM(312), SITE(27469), t42980, uint32_t(2)); }); }), get(L3_23736, NM(79), SITE(27470)), Value((0.5 * (1.0 - num(get(L3_23736, NM(292), SITE(27471))))))}; call(mixc17_23735, undefined, t42978, uint32_t(3)); })}; call(css12_23734, undefined, t42977, uint32_t(1)); });
}
// f3 68785
Value f2689(double X_24078, Value sd_24023, Value n3_24008, Value w_24071) { Globals& G = *now_; 
return ({ Value t43771 = ({ const Value t43768[] = {sd_24023, ({ Value t43769 = add(Value(1730.0), n3_24008); add(t43769, Value(double(i32(num(w_24071)) | i32(0.0)))); }), Value((X_24078 / num(w_24071)))}; call(G.noise_260, undefined, t43768, uint32_t(3)); }); add(t43771, Value((0.4 * num(({ const Value t43770[] = {sd_24023, add(Value(1737.0), n3_24008), Value((X_24078 / (num(w_24071) * 0.37)))}; call(G.noise_260, undefined, t43770, uint32_t(3)); }))))); });
}
// tinhouse 73446
Value w2740(const Call& c) { Globals& G = *now_; (void)c;     Value K_24412 = c[0]; Value P15_24413 = c[1]; Value mat5_24414 = c[2]; Value s2_24415 = c[3]; Value t44530 = c[4]; if (t44530.undef()) t44530 = Value(object()); const Value t44531 = t44530; needObject(t44531); Value t44532 = get(t44531, NM(7), SITE(28406)); if (t44532.undef()) t44532 = Value(0.0); Value x_24416 = t44532; Value t44533 = get(t44531, NM(4), SITE(28407)); if (t44533.undef()) t44533 = Value(7.0); Value w_24417 = t44533; Value t44534 = get(t44531, NM(202), SITE(28408)); if (t44534.undef()) t44534 = Value(2.6); Value h4_24418 = t44534; Value t44535 = get(t44531, NM(366), SITE(28409)); if (t44535.undef()) t44535 = ({ Value t44537 = G.STRONG_2406; element(t44537, double(i32((num(({ const Value t44536[] = {s2_24415, Value(1.0)}; call(G.hash_259, undefined, t44536, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall5_24419 = t44535; Value roof5_24420 = get(t44531, NM(278), SITE(28410)); Value t44538 = get(t44531, NM(224), SITE(28411)); if (t44538.undef()) t44538 = Value(0.0); Value lit7_24421 = t44538; Value t44539 = get(t44531, NM(1577), SITE(28412)); if (t44539.undef()) t44539 = Value(less(({ const Value t44540[] = {s2_24415, Value(2.0)}; call(G.hash_259, undefined, t44540, uint32_t(2)); }), Value(0.5), 0)); Value veranda_24422 = t44539; 
Value rc_24424 = ({ const Value t44542 = roof5_24420; truthy(t44542) ? t44542 : ({ Value t44541 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t44541, double(i32((num(f2741(3.0, s2_24415)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t44543 = P15_24413; ({ const Value t44544[] = {x_24416, Value(0.0), w_24417, h4_24418, ({ const Value t44545[] = {wall5_24419}; call(mat5_24414, undefined, t44545, uint32_t(1)); })}; invoke(t44543, NM(112), SITE(28413), t44544, uint32_t(5)); }); });
if (truthy(({ const Value t44546[] = {P15_24413}; call(G.all2_2410, undefined, t44546, uint32_t(1)); }))) {
(void)({ const Value t44547 = P15_24413; ({ const Value t44548[] = {x_24416, Value(0.0), w_24417, Value(0.45), ({ const Value t44549 = K_24412; ({ const Value t44550[] = {G.BLACK9_2405, Value(0.16)}; invoke(t44549, NM(262), SITE(28414), t44550, uint32_t(2)); }); }), Value(false)}; invoke(t44547, NM(112), SITE(28415), t44548, uint32_t(6)); }); });
}
(void)f2742((num(w_24417) * 0.12), 11.0, K_24412, P15_24413, x_24416, mat5_24414, s2_24415, lit7_24421);
if (less(w_24417, Value(6.0), 1)) {
(void)f2742((num(w_24417) * 0.72), 12.0, K_24412, P15_24413, x_24416, mat5_24414, s2_24415, lit7_24421);
}
(void)({ const Value t44551 = P15_24413; ({ const Value t44552[] = {add(x_24416, Value((num(w_24417) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t44553[] = {({ Value t44554 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t44554, double(i32((num(f2741(5.0, s2_24415)) * 3.0)) | i32(0.0))); })}; call(mat5_24414, undefined, t44553, uint32_t(1)); })}; invoke(t44551, NM(112), SITE(28416), t44552, uint32_t(5)); }); });
(void)({ const Value t44555 = P15_24413; ({ const Value t44556[] = {listed({listed({Value((num(x_24416) - 0.4)), Value((num(h4_24418) - 0.05))}), listed({add(x_24416, Value(0.5)), add(h4_24418, Value(1.15))}), listed({Value((num(add(x_24416, w_24417)) - 0.5)), add(h4_24418, Value(1.15))}), listed({add(add(x_24416, w_24417), Value(0.4)), Value((num(h4_24418) - 0.05))})}), ({ const Value t44557[] = {rc_24424}; call(mat5_24414, undefined, t44557, uint32_t(1)); })}; invoke(t44555, NM(274), SITE(28417), t44556, uint32_t(2)); }); });
if (truthy(({ const Value t44558[] = {P15_24413}; call(G.all2_2410, undefined, t44558, uint32_t(1)); }))) {
{
Value l_24429 = Value(array());
{ double a2_24430 = 1.0;
for (; less(Value(a2_24430), w_24417, 0); (void)(a2_24430 = (a2_24430 + 0.7))) {
(void)({ const Value t44560 = l_24429; ({ const Value t44561[] = {listed({listed({add(x_24416, Value(a2_24430)), h4_24418}), listed({add(x_24416, ({ const Value t44562[] = {Value(0.5), Value((num(w_24417) - 0.5)), Value((a2_24430 / num(w_24417)))}; call(G.mix3_256, undefined, t44562, uint32_t(3)); })), add(h4_24418, Value(1.1))})})}; invoke(t44560, NM(2), SITE(28418), t44561, uint32_t(1)); }); });
} }
(void)({ const Value t44563 = P15_24413; ({ const Value t44564[] = {l_24429, ({ const Value t44565 = K_24412; ({ const Value t44566[] = {G.BLACK9_2405, Value(0.17)}; invoke(t44565, NM(262), SITE(28419), t44566, uint32_t(2)); }); }), Value(0.6)}; invoke(t44563, NM(275), SITE(28420), t44564, uint32_t(3)); }); });
if (less(f2741(6.0, s2_24415), Value(0.5), 0)) {
(void)({ const Value t44567 = P15_24413; ({ const Value t44568[] = {listed({listed({add(x_24416, Value((num(w_24417) * 0.3))), add(h4_24418, Value(0.5))}), listed({add(x_24416, Value((num(w_24417) * 0.34))), add(h4_24418, Value(0.85))}), listed({add(x_24416, Value((num(w_24417) * 0.46))), add(h4_24418, Value(0.8))}), listed({add(x_24416, Value((num(w_24417) * 0.42))), add(h4_24418, Value(0.45))})}), ({ const Value t44569 = K_24412; ({ const Value t44570[] = {G.BLACK9_2405, Value(0.14)}; invoke(t44569, NM(262), SITE(28421), t44570, uint32_t(2)); }); }), Value(false)}; invoke(t44567, NM(274), SITE(28422), t44568, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_24422)) {
{
(void)({ const Value t44571 = P15_24413; ({ const Value t44572[] = {listed({listed({Value((num(x_24416) - 0.3)), Value((num(h4_24418) - 0.3))}), listed({add(x_24416, Value(0.1)), add(h4_24418, Value(0.15))}), listed({Value((num(add(x_24416, w_24417)) - 0.1)), add(h4_24418, Value(0.15))}), listed({add(add(x_24416, w_24417), Value(0.3)), Value((num(h4_24418) - 0.3))})}), ({ const Value t44573[] = {rc_24424}; call(mat5_24414, undefined, t44573, uint32_t(1)); })}; invoke(t44571, NM(274), SITE(28423), t44572, uint32_t(2)); }); });
(void)({ const Value t44574 = P15_24413; ({ const Value t44575[] = {({ const Value t44576 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44577[] = {Value(function(w2743, "", 1, {x_24416, w_24417, h4_24418}, 2))}; invoke(t44576, NM(16), SITE(28424), t44577, uint32_t(1)); }); }), ({ const Value t44578[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_24414, undefined, t44578, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_24413, NM(264), SITE(28425))))))}; invoke(t44574, NM(275), SITE(28426), t44575, uint32_t(3)); }); });
}
}
return undefined;
}
// r 75599
Value f2807(Value n3_24937, double i_24924) { Globals& G = *now_; 
return ({ const Value t45666[] = {Value(i_24924), add(Value(8800.0), n3_24937)}; call(G.hash_259, undefined, t45666, uint32_t(2)); });
}
Value w2807(const Call& c) { (void)c; const double i_24924 = num(c.fn->held_()[0]); return Value(f2807(c[0], i_24924)); }
// function 78657
Value w2917(const Call& c) { Globals& G = *now_; (void)c;   const double n3_25766 = num(c.fn->held_()[0]); const double q2_25765 = num(c.fn->held_()[1]); const double id_25719 = num(c.fn->held_()[2]);  Value __25767 = c[0]; Value e_25768 = c[1]; 
double w_25769 = (((num(e_25768) / n3_25766) * 2.0) * M_PI); double g_25770 = (q2_25765 * (0.92 + (0.16 * num(({ const Value t47395[] = {Value(id_25719), e_25768, Value(5.0)}; call(G.hash_259, undefined, t47395, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_25770) * std::cos(w_25769)))), Value((1.07 + ((0.33 * g_25770) * std::sin(w_25769))))});
}
// function 79594
Value w2979(const Call& c) { (void)c;   const Value s2_26355 = c.fn->held_()[0];  Value q2_26379 = c[0]; 
return Value(((equal(get(q2_26379, NM(57), SITE(30840)), TX(61)) && less(Value((num(get(q2_26379, NM(78), SITE(30841))) - 900.0)), s2_26355, 0)) && less(add(get(q2_26379, NM(76), SITE(30842)), Value(900.0)), s2_26355, 1)));
}
// R4 80827
Value f2985(Value q2_26441, Value world_26430, Value K_26417) { 
return (equal(Value(kindOf(get(q2_26441, NM(1610), SITE(30949)))), TX(125)) ? ({ const Value t48880 = q2_26441; ({ const Value t48881[] = {Value(Jmod(num(({ Value t48882 = get(world_26430, NM(376), SITE(30944)); add(t48882, Value((num(get(get(K_26417, NM(151), SITE(30945)), NM(152), SITE(30946))) / 24.0))); })), 365.0))}; invoke(t48880, NM(1610), SITE(30947), t48881, uint32_t(1)); }); }) : ({ const Value t48883 = get(q2_26441, NM(1610), SITE(30948)); truthy(t48883) ? t48883 : Value(100000.0); }));
}
// barerows 80929
Value f2994(Value c2_26519, Value rows4_26520, double m3_26521, double mb_26522, Value col_26523) { 
(void)({ const Value t48964 = col_26523; set(c2_26519, NM(178), t48964, SITE(30996)); t48964; });
(void)({ const Value t48965 = c2_26519; invoke(t48965, NM(179), SITE(30997), nullptr, uint32_t(0)); });
for (Walk t48966(rows4_26520); t48966.next();) { const Value t48967 = listOf(t48966.now()); Value x_26524 = element(t48967, 0.0); Value y_26525 = element(t48967, 1.0); Value xb_26526 = element(t48967, 2.0); Value yb_26527 = element(t48967, 3.0);
{
(void)({ const Value t48968 = c2_26519; ({ const Value t48969[] = {x_26524, y_26525}; invoke(t48968, NM(186), SITE(30998), t48969, uint32_t(2)); }); });
(void)({ const Value t48970 = c2_26519; ({ const Value t48971[] = {x_26524, Value((num(y_26525) - (1.5 * m3_26521)))}; invoke(t48970, NM(185), SITE(30999), t48971, uint32_t(2)); }); });
(void)({ const Value t48972 = c2_26519; ({ const Value t48973[] = {xb_26526, yb_26527}; invoke(t48972, NM(186), SITE(31000), t48973, uint32_t(2)); }); });
(void)({ const Value t48974 = c2_26519; ({ const Value t48975[] = {xb_26526, Value((num(yb_26527) - (1.5 * mb_26522)))}; invoke(t48974, NM(185), SITE(31001), t48975, uint32_t(2)); }); });
}
}
(void)({ const double t48976 = Jmax(0.7, (0.11 * m3_26521)); set(c2_26519, NM(182), Value(t48976), SITE(31002)); t48976; });
(void)({ const Value t48977 = c2_26519; invoke(t48977, NM(183), SITE(31003), nullptr, uint32_t(0)); });
(void)({ const Value t48978 = c2_26519; invoke(t48978, NM(179), SITE(31004), nullptr, uint32_t(0)); });
for (Walk t48979(rows4_26520); t48979.next();) { const Value t48980 = listOf(t48979.now()); Value x_26528 = element(t48980, 0.0); Value y_26529 = element(t48980, 1.0); Value xb_26530 = element(t48980, 2.0); Value yb_26531 = element(t48980, 3.0);
for (Walk t48981(((m3_26521 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t48981.next();) { Value h4_26532 = t48981.now();
{
(void)({ const Value t48982 = c2_26519; ({ const Value t48983[] = {x_26528, Value((num(y_26529) - (num(h4_26532) * m3_26521)))}; invoke(t48982, NM(186), SITE(31005), t48983, uint32_t(2)); }); });
(void)({ const Value t48984 = c2_26519; ({ const Value t48985[] = {xb_26530, Value((num(yb_26531) - (num(h4_26532) * mb_26522)))}; invoke(t48984, NM(185), SITE(31006), t48985, uint32_t(2)); }); });
}
}
}
(void)({ const double t48986 = Jmax(0.4, (0.025 * m3_26521)); set(c2_26519, NM(182), Value(t48986), SITE(31007)); t48986; });
(void)({ const Value t48987 = c2_26519; invoke(t48987, NM(183), SITE(31008), nullptr, uint32_t(0)); });
(void)({ const Value t48988 = c2_26519; invoke(t48988, NM(179), SITE(31009), nullptr, uint32_t(0)); });
for (Walk t48989(rows4_26520); t48989.next();) { const Value t48990 = listOf(t48989.now()); Value x_26533 = element(t48990, 0.0); Value y_26534 = element(t48990, 1.0); Value xb_26535 = element(t48990, 2.0); Value yb_26536 = element(t48990, 3.0);
{ double e_26537 = 1.0;
for (; (e_26537 < 9.0); (e_26537 = (e_26537 + 1.0))) {
{
double u_26538 = (e_26537 / 9.0); double w_26539 = ((u_26538 * mb_26522) / ((m3_26521 * (1.0 - u_26538)) + (u_26538 * mb_26522))); double s2_26540 = ((m3_26521 * (1.0 - w_26539)) + (mb_26522 * w_26539)); Value X_26541 = add(x_26533, Value(((num(xb_26535) - num(x_26533)) * w_26539))); Value Y_26542 = add(y_26534, Value(((num(yb_26536) - num(y_26534)) * w_26539))); double d_26543 = ((truthy(double(i32(e_26537) & i32(1.0))) ? 0.16 : (-0.16)) * s2_26540);
(void)({ const Value t48992 = c2_26519; ({ const Value t48993[] = {X_26541, Y_26542}; invoke(t48992, NM(186), SITE(31010), t48993, uint32_t(2)); }); });
(void)({ const Value t48994 = c2_26519; ({ const Value t48995[] = {Value((num(X_26541) - (d_26543 * 0.4))), Value((num(Y_26542) - (0.45 * s2_26540)))}; invoke(t48994, NM(185), SITE(31011), t48995, uint32_t(2)); }); });
(void)({ const Value t48996 = c2_26519; ({ const Value t48997[] = {add(X_26541, Value(d_26543)), Value((num(Y_26542) - (0.8 * s2_26540)))}; invoke(t48996, NM(185), SITE(31012), t48997, uint32_t(2)); }); });
}
} }
}
(void)({ const double t48998 = Jmax(0.5, (0.08 * m3_26521)); set(c2_26519, NM(182), Value(t48998), SITE(31013)); t48998; });
(void)({ const Value t48999 = c2_26519; invoke(t48999, NM(183), SITE(31014), nullptr, uint32_t(0)); });
return undefined;
}
// blanketman 81910
Value f3027(Value K_26783, Value X_26784, Value z_26785, Value i_26786, Value dir_26787, Value walk6_26788) { Globals& G = *now_; if (missing(dir_26787)) dir_26787 = Value(1.0); 
(void)({ const Value t49573 = K_26783; ({ const Value t49574[] = {X_26784, z_26785, ({ Obj* t49575 = object(3); copyInto(t49575, ({ const Value t49576 = K_26783; ({ const Value t49577[] = {i_26786}; invoke(t49576, NM(378), SITE(31279), t49577, uint32_t(1)); }); })); t49575->put(NM(144), dir_26787); t49575->put(NM(141), walk6_26788); Value{t49575}; })}; invoke(t49573, NM(156), SITE(31280), t49574, uint32_t(3)); }); });
Value q2_26789 = ({ Value t49578 = G.WOOL_2633; element(t49578, Jmod(double(i32(num(i_26786)) & i32(255.0)), 5.0)); }); Value P15_26790 = ({ const Value t49579[] = {K_26783, X_26784, z_26785, dir_26787, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_26789}; call(G.cloth_2631, undefined, t49579, uint32_t(6)); });
if (less(get(P15_26790, NM(264), SITE(31281)), Value(4.0), 1)) {
(void)({ const Value t49580 = P15_26790; ({ const Value t49581[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t49582 = K_26783; ({ const Value t49583[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t49582, NM(262), SITE(31282), t49583, uint32_t(2)); }); }), Value(1.0)}; invoke(t49580, NM(275), SITE(31283), t49581, uint32_t(3)); }); });
}
(void)({ const Value t49584[] = {K_26783, P15_26790, Value(0.02), Value(1.7)}; call(G.strawhat_2632, undefined, t49584, uint32_t(4)); });
return undefined;
}
// function 87457
Value w3097(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27457 = c.fn->held_()[0]; const Value PX_27461 = c.fn->held_()[1]; const double z1_27469 = num(c.fn->held_()[2]); const Value PY_27462 = c.fn->held_()[3]; const Value K_27456 = c.fn->held_()[4];  Value X_27480 = c[0]; Value i_27481 = c[1]; 
return ({ const Value t50954 = c2_27457; const Value t50955 = element(t50954, (truthy(i_27481) ? TX(116) : TX(117))); ({ const Value t50956[] = {({ const Value t50957[] = {X_27480, Value(z1_27469)}; call(PX_27461, undefined, t50957, uint32_t(2)); }), ({ const Value t50958[] = {({ const Value t50959[] = {K_27456, X_27480}; call(G.levOf_2830, undefined, t50959, uint32_t(2)); }), Value(z1_27469)}; call(PY_27462, undefined, t50958, uint32_t(2)); })}; call(t50955, t50954, t50956, uint32_t(2)); }); });
}
// function 87736
Value w3115(const Call& c) { (void)c;   const double a2_27696 = num(c.fn->held_()[0]); const double b_27697 = num(c.fn->held_()[1]);  Value __27698 = c[0]; Value e_27699 = c[1]; 
return listed({listed({Value((a2_27696 + ((num(e_27699) * (b_27697 - a2_27696)) / 14.0))), Value(3.3)}), listed({Value((a2_27696 + ((num(e_27699) * (b_27697 - a2_27696)) / 14.0))), Value(4.2)})});
}
// airLevel 90735
Value f3142(Value w_27935, Value s2_27936, Value still12_27937) { Globals& G = *now_; 
Value q2_27938 = ({ const Value t52137[] = {w_27935, s2_27936}; call(G.lockAt_2906, undefined, t52137, uint32_t(2)); });
if (!truthy(q2_27938)) {
return Value((truthy(still12_27937) ? (truthy(({ const Value t52138[] = {w_27935, s2_27936}; call(still12_27937, undefined, t52138, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_27939 = ({ const Value t52139[] = {w_27935, q2_27938}; call(G.lockState_2914, undefined, t52139, uint32_t(2)); }); const Value t52141 = listOf(({ const Value t52140[] = {q2_27938}; call(G.ends3_2909, undefined, t52140, uint32_t(1)); })); Value lo_27940 = element(t52141, 0.0); Value hi_27941 = element(t52141, 1.0); Value i_27943 = ({ const Value t52142[] = {q2_27938, s2_27936}; call(G.roomAt_2910, undefined, t52142, uint32_t(2)); });
Value p_27944 = f3143(i_27943, lo_27940, q2_27938, hi_27941, S37_27939);
{ double k_27946 = 0.0;
for (; ({ double t52144 = k_27946; less(Value(t52144), lengthOf(get(q2_27938, NM(1619), SITE(32682)), SITE(32683)), 0); }); (k_27946 = (k_27946 + 1.0))) {
{
double d_27947 = (num(s2_27936) - num(({ Value t52145 = get(q2_27938, NM(1619), SITE(32684)); element(t52145, k_27946); })));
if (((std::fabs(d_27947) < 5.0) && less(({ Value t52146 = get(S37_27939, NM(142), SITE(32685)); element(t52146, k_27946); }), Value(0.0), 1))) {
(void)(p_27944 = ({ const Value t52147[] = {p_27944, ({ const Value t52148[] = {f3143(Value((k_27946 - 1.0)), lo_27940, q2_27938, hi_27941, S37_27939), f3143(Value(k_27946), lo_27940, q2_27938, hi_27941, S37_27939), ({ const Value t52149[] = {Value((0.5 + (d_27947 / 10.0)))}; call(G.clamp4_255, undefined, t52149, uint32_t(1)); })}; call(G.mix3_256, undefined, t52148, uint32_t(3)); }), ({ Value t52150 = get(S37_27939, NM(142), SITE(32686)); element(t52150, k_27946); })}; call(G.mix3_256, undefined, t52147, uint32_t(3)); }));
}
}
} }
return p_27944;
}
// x 92551
Value f3201(double i_28357, Value PX_28340, double i0_28345, double dx_28344, Value z_28334) { 
return ({ const Value t53063[] = {Value(((i0_28345 + i_28357) * dx_28344)), z_28334}; call(PX_28340, undefined, t53063, uint32_t(2)); });
}
// t 92750
Value f3216(Value q2_28500, Value K_28488) { 
return ({ const Value t53393 = K_28488; ({ const Value t53394[] = {({ const Value t53395 = K_28488; ({ const Value t53396[] = {({ const Value t53397 = get(K_28488, NM(191), SITE(33607)); ({ const Value t53398[] = {q2_28500}; invoke(t53397, NM(296), SITE(33608), t53398, uint32_t(1)); }); }), get(get(K_28488, NM(191), SITE(33609)), NM(79), SITE(33610)), Value(0.1)}; invoke(t53395, NM(263), SITE(33611), t53396, uint32_t(3)); }); })}; invoke(t53393, NM(262), SITE(33612), t53394, uint32_t(1)); }); });
}
// r 93070
Value f3261(double n4_28698, Value Q5_28684, Value key7_28689, Box* i_28693) { Globals& G = *now_; 
return ({ const Value t53867[] = {add(get(Q5_28684, NM(136), SITE(33876)), key7_28689), Value((7380.0 + n4_28698)), i_28693->v}; call(G.hash_259, undefined, t53867, uint32_t(3)); });
}
// function 93164
Value w3274(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28748 = c.fn->held_()[0]; const double X_28753 = num(c.fn->held_()[1]); const Value r_28752 = c.fn->held_()[2];   
return ({ const Value t54022 = U2_28748; ({ const Value t54023[] = {TX(2221), Value(X_28753), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t54024[] = {Value(1.0)}; call(r_28752, undefined, t54024, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2958, NM(1652), SITE(33963))}; invoke(t54022, NM(976), SITE(33964), t54023, uint32_t(7)); }); });
}
// welders 93175
Value f3282(Value K_28757, Value Q5_28758, Value U2_28759, Value X_28760, Value i_28761) { Globals& G = *now_; 
if (truthy(get(K_28757, NM(1629), SITE(33967)))) {
return ({ const Value t54033[] = {K_28757, Q5_28758, TX(2222), G.welders_6854, X_28760, Value(55.0), i_28761, Value(18.0), Value(6.0)}; call(G.still5_3031, undefined, t54033, uint32_t(9)); });
}
const Value t54034 = K_28757; needObject(t54034); Value time_28762 = get(t54034, NM(153), SITE(33968)); double m3_28763 = ({ Value t54035 = get(K_28757, NM(201), SITE(33969)); (num(t54035) / num(add(Value(55.0), get(K_28757, NM(313), SITE(33970))))); }); Value P15_28764 = ({ const Value t54036[] = {K_28757, ({ const Value t54037 = K_28757; ({ const Value t54038[] = {X_28760, Value(55.0)}; invoke(t54037, NM(322), SITE(33971), t54038, uint32_t(2)); }); }), ({ const Value t54039 = K_28757; ({ const Value t54040[] = {add(({ const Value t54041 = Q5_28758; ({ const Value t54042[] = {X_28760}; invoke(t54041, NM(391), SITE(33972), t54042, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t54039, NM(323), SITE(33973), t54040, uint32_t(2)); }); }), Value(m3_28763), ({ const Value t54043 = K_28757; ({ const Value t54044[] = {get(K_28757, NM(49), SITE(33974)), Value(0.7)}; invoke(t54043, NM(262), SITE(33975), t54044, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t54036, uint32_t(5)); });
for (Walk t54045(listed({Value((-1.0)), Value(1.0)})); t54045.next();) { Value s2_28767 = t54045.now();
{
double a2_28768 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_28762) * 0.8)), i_28761), s2_28767))))); double b_28769 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t54046 = (num(time_28762) * 1.3); (t54046 + (num(i_28761) * 2.0)); })), s2_28767))))); Value p_28770 = listed({Value(({ double t54047 = (num(s2_28767) * 4.0); (t54047 - ((num(s2_28767) * std::cos(a2_28768)) * 2.2)); })), Value((1.4 + (std::sin(a2_28768) * 2.2)))}); Value q2_28771 = listed({Value(({ Value t54048 = element(p_28770, 0.0); (num(t54048) - ((num(s2_28767) * std::cos(b_28769)) * 1.9)); })), Value((num(add(element(p_28770, 1.0), Value((std::sin(b_28769) * 1.9)))) - 0.8))});
(void)({ const Value t54049 = P15_28764; ({ const Value t54050[] = {Value(((num(s2_28767) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3283(listed({Value(92.0), Value(98.0), Value(104.0)}), K_28757, U2_28759)}; invoke(t54049, NM(112), SITE(33976), t54050, uint32_t(5)); }); });
(void)({ const Value t54051 = P15_28764; ({ const Value t54052[] = {listed({listed({listed({Value((num(s2_28767) * 4.0)), Value(1.3)}), p_28770, q2_28771})}), f3283(listed({Value(226.0), Value(150.0), Value(60.0)}), K_28757, U2_28759), Value(Jmax(2.0, (0.42 * m3_28763)))}; invoke(t54051, NM(275), SITE(33977), t54052, uint32_t(3)); }); });
(void)({ const Value t54053 = P15_28764; ({ const Value t54054[] = {element(p_28770, 0.0), element(p_28770, 1.0), Value(0.32), f3283(listed({Value(70.0), Value(74.0), Value(80.0)}), K_28757, U2_28759), Value(true)}; invoke(t54053, NM(261), SITE(33978), t54054, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t54055 = (num(time_28762) * 2.1); (t54055 + (num(i_28761) * 3.0)); })), s2_28767))) > 0.5)) {
{
(void)({ const Value t54056[] = {K_28757, ({ const Value t54057 = P15_28764; ({ const Value t54058[] = {element(q2_28771, 0.0)}; invoke(t54057, NM(113), SITE(33979), t54058, uint32_t(1)); }); }), ({ const Value t54059 = P15_28764; ({ const Value t54060[] = {element(q2_28771, 1.0)}; invoke(t54059, NM(270), SITE(33980), t54060, uint32_t(1)); }); }), Value((2.6 * m3_28763)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t54061[] = {Value(std::floor((num(time_28762) * 24.0))), i_28761}; call(G.hash_259, undefined, t54061, uint32_t(2)); })))))}; call(G.glow3_2493, undefined, t54056, uint32_t(6)); });
(void)({ const Value t54062 = TX(1458); set(get(K_28757, NM(159), SITE(33981)), NM(27), t54062, SITE(33982)); t54062; });
(void)({ const Value t54063 = get(K_28757, NM(159), SITE(33983)); ({ const Value t54064[] = {Value((num(({ const Value t54065 = P15_28764; ({ const Value t54066[] = {element(q2_28771, 0.0)}; invoke(t54065, NM(113), SITE(33984), t54066, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t54067 = P15_28764; ({ const Value t54068[] = {element(q2_28771, 1.0)}; invoke(t54067, NM(270), SITE(33985), t54068, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t54063, NM(46), SITE(33986), t54064, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t54069 = P15_28764; ({ const Value t54070[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3283(listed({Value(128.0), Value(132.0), Value(136.0)}), K_28757, U2_28759)}; invoke(t54069, NM(112), SITE(33987), t54070, uint32_t(5)); }); });
(void)({ const Value t54071 = P15_28764; ({ const Value t54072[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3283(listed({Value(176.0), Value(184.0), Value(190.0)}), K_28757, U2_28759)}; invoke(t54071, NM(274), SITE(33988), t54072, uint32_t(2)); }); });
return undefined;
}
Value w3282(const Call& c) { (void)c;  return Value(f3282(c[0], c[1], c[2], c[3], c[4])); }
// function 93734
Value w3327(const Call& c) { (void)c;     Value v_29146 = c[0]; 
return Value((num(v_29146) * 0.5));
}
// streetPieces 94053
Value f3365(Value K_29385) { Globals& G = *now_; 
Value out10_29386 = Value(array()); const Value t55626 = K_29385; needObject(t55626); Value X02_29387 = get(t55626, NM(147), SITE(34948)); Value X12_29388 = get(t55626, NM(148), SITE(34949)); Value world_29389 = get(t55626, NM(149), SITE(34950));
Value t_29391 = ({ const Value t55627[] = {world_29389, get(K_29385, NM(78), SITE(34951))}; call(G.underAt_2923, undefined, t55627, uint32_t(2)); });
if (truthy(t_29391)) {
{
for (Walk t55628(get(t_29391, NM(77), SITE(34952))); t55628.next();) { Value h4_29394 = t55628.now();
if ((less(get(h4_29394, NM(126), SITE(34953)), X02_29387, 1) && less(get(h4_29394, NM(125), SITE(34954)), X12_29388, 0))) {
(void)f3366(({ const Value t55629[] = {world_29389, h4_29394}; call(G.hallPlace_3005, undefined, t55629, uint32_t(2)); }), X02_29387, X12_29388, world_29389, out10_29386, K_29385);
}
}
}
}
for (Walk t55630(({ const Value t55631[] = {world_29389, X02_29387, X12_29388}; call(G.domesNear_2934, undefined, t55631, uint32_t(3)); })); t55630.next();) { Value d_29395 = t55630.now();
(void)f3366(({ const Value t55632[] = {world_29389, d_29395}; call(G.domePlace_3006, undefined, t55632, uint32_t(2)); }), X02_29387, X12_29388, world_29389, out10_29386, K_29385);
}
return out10_29386;
}
// function 98544
Value w3574(const Call& c) { (void)c;   const Value c2_31020 = c.fn->held_()[0]; const double top3_31034 = num(c.fn->held_()[1]); const Value K_31011 = c.fn->held_()[2]; const Value mixc17_31023 = c.fn->held_()[3]; const Value tone3_31024 = c.fn->held_()[4]; const Value z_31012 = c.fn->held_()[5]; const Value L3_31021 = c.fn->held_()[6]; const double dim15_31030 = num(c.fn->held_()[7]); const Value css12_31022 = c.fn->held_()[8];  Value q2_31040 = c[0]; 
Value g_31041 = ({ const Value t59068 = c2_31020; ({ const Value t59069[] = {Value(0.0), Value(top3_31034), Value(0.0), get(K_31011, NM(656), SITE(37084))}; invoke(t59068, NM(294), SITE(37085), t59069, uint32_t(4)); }); });
Value b_31042 = ({ const Value t59070[] = {({ const Value t59071[] = {z_31012, ({ const Value t59072 = L3_31021; ({ const Value t59073[] = {q2_31040}; invoke(t59072, NM(296), SITE(37086), t59073, uint32_t(1)); }); })}; call(tone3_31024, undefined, t59071, uint32_t(2)); }), get(L3_31021, NM(79), SITE(37087)), Value(dim15_31030)}; call(mixc17_31023, undefined, t59070, uint32_t(3)); });
(void)({ const Value t59074 = g_31041; ({ const Value t59075[] = {Value(0.0), ({ const Value t59076[] = {({ const Value t59077[] = {b_31042, get(L3_31021, NM(13), SITE(37088)), Value(((0.5 * num(get(L3_31021, NM(292), SITE(37089)))) + 0.06))}; call(mixc17_31023, undefined, t59077, uint32_t(3)); })}; call(css12_31022, undefined, t59076, uint32_t(1)); })}; invoke(t59074, NM(45), SITE(37090), t59075, uint32_t(2)); }); });
(void)({ const Value t59078 = g_31041; ({ const Value t59079[] = {Value(0.7), ({ const Value t59080[] = {({ const Value t59081[] = {b_31042, get(L3_31021, NM(302), SITE(37091)), Value(((0.34 * num(get(L3_31021, NM(292), SITE(37092)))) + 0.05))}; call(mixc17_31023, undefined, t59081, uint32_t(3)); })}; call(css12_31022, undefined, t59080, uint32_t(1)); })}; invoke(t59078, NM(45), SITE(37093), t59079, uint32_t(2)); }); });
(void)({ const Value t59082 = g_31041; ({ const Value t59083[] = {Value(1.0), ({ const Value t59084[] = {({ const Value t59085[] = {b_31042, get(L3_31021, NM(302), SITE(37094)), Value(((0.5 * num(get(L3_31021, NM(292), SITE(37095)))) + 0.08))}; call(mixc17_31023, undefined, t59085, uint32_t(3)); })}; call(css12_31022, undefined, t59084, uint32_t(1)); })}; invoke(t59082, NM(45), SITE(37096), t59083, uint32_t(2)); }); });
return g_31041;
}
// zn 99148
double f3639(Value X_31487, double Zn_31449, double H6_31451, Value a0_31474, Value b0_31475) { Globals& G = *now_; 
return (Zn_31449 + (5.5 * (1.0 - num(({ const Value t60301[] = {Value(f3638(X_31487, H6_31451, a0_31474, b0_31475)), Value(1.0), Value(9.0)}; call(G.ease_258, undefined, t60301, uint32_t(3)); })))));
}
Value w3639(const Call& c) { (void)c; const double Zn_31449 = num(c.fn->held_()[0]); const double H6_31451 = num(c.fn->held_()[1]); const Value a0_31474 = c.fn->held_()[2]; const Value b0_31475 = c.fn->held_()[3]; return Value(f3639(c[0], Zn_31449, H6_31451, a0_31474, b0_31475)); }
// either3 99548
Value f3686(Value k_31791, Value A3_31788, Value B13_31789) { 
return ({ const Value t60969 = element(A3_31788, k_31791); truthy(t60969) ? t60969 : element(B13_31789, k_31791); });
}
// function 101644
Value w3778(const Call& c) { (void)c;   const double n3_32519 = num(c.fn->held_()[0]); const Value t_32520 = c.fn->held_()[1]; const Value PX_32514 = c.fn->held_()[2]; const double len2_32522 = num(c.fn->held_()[3]); const Value K_32510 = c.fn->held_()[4]; const Value PY_32515 = c.fn->held_()[5]; const Value c2_32511 = c.fn->held_()[6]; const Value css12_32513 = c.fn->held_()[7]; const Value f3_32517 = c.fn->held_()[8]; const Value dz_32518 = c.fn->held_()[9]; const Value world_32516 = c.fn->held_()[10];  const Value t63208 = listOf(c[0]); Value X_32537 = element(t63208, 0.0); Value q2_32538 = element(t63208, 1.0); Value k_32539 = element(t63208, 2.0); Value e_32540 = c[1]; 
(void)({ double t63209 = (3.3 + (Jmod(num(e_32540), 3.0) * 1.6)); f3777(X_32537, 60.0, t63209, 0.34, q2_32538, (((0.34 * n3_32519) * num(k_32539)) * num(t_32520)), PX_32514, len2_32522, K_32510, PY_32515, c2_32511, css12_32513, f3_32517, dz_32518, world_32516); });
(void)f3777(X_32537, 40.2, 0.06, 0.3, q2_32538, (((0.3 * n3_32519) * num(k_32539)) * num(t_32520)), PX_32514, len2_32522, K_32510, PY_32515, c2_32511, css12_32513, f3_32517, dz_32518, world_32516);
return undefined;
}
// function 101702
Value w3780(const Call& c) { (void)c;     Value v_32563 = c[0]; 
return Value((num(v_32563) * 0.9));
}
// function 104651
Value w3814(const Call& c) { (void)c;   const double M7_32839 = num(c.fn->held_()[0]); const double wide4_32831 = num(c.fn->held_()[1]); const double h4_32830 = num(c.fn->held_()[2]); const Value put7_32834 = c.fn->held_()[3]; const Value q2_32835 = c.fn->held_()[4]; const Value side7_32829 = c.fn->held_()[5]; const double d0_32836 = num(c.fn->held_()[6]); const Value y02_32837 = c.fn->held_()[7]; const double lean5_32840 = num(c.fn->held_()[8]); const Value seed2_32832 = c.fn->held_()[9];  const Value t63744 = listOf(c[0]); Value u_32848 = element(t63744, 0.0); Value k_32849 = element(t63744, 1.0); Value e_32850 = c[1]; 
return ({ const Value t63745 = global(NM(174), SITE(39277)); ({ const Value t63746[] = {made(SHAPE(12), {Value(M7_32839)}), Value(function(w3815, "", 2, {Value(M7_32839), Value(wide4_32831), k_32849, e_32850, Value(h4_32830), u_32848, put7_32834, q2_32835, side7_32829, Value(d0_32836), y02_32837, Value(lean5_32840), seed2_32832}, 2))}; invoke(t63745, NM(130), SITE(39278), t63746, uint32_t(2)); }); });
}
// bar3 106003
Value f4017(double x_34241, double y_34242, double w_34243, double h4_34244, double d_34245, Value c3_34246, Value e_34230, Value a2_34216, Value dock_34213, Value L3_34211) { 
return f4015(listed({listed({Value(x_34241), Value(y_34242)}), listed({Value((x_34241 + w_34243)), Value(y_34242)}), listed({Value((x_34241 + w_34243)), Value((y_34242 + h4_34244))}), listed({Value(x_34241), Value((y_34242 + h4_34244))})}), d_34245, c3_34246, e_34230, a2_34216, dock_34213, L3_34211);
}
// marks3 106830
Value f4050(Value w_34497, Value a2_34498, Value b_34499) { Globals& G = *now_; 
Value l_34500 = Value(array());
for (Walk t66389((truthy(({ const Value t66392 = get(w_34497, NM(122), SITE(41132)); truthy(t66392) ? t66392 : get(get(w_34497, NM(79), SITE(41133)), NM(888), SITE(41134)); })) ? G.NONE5_3608 : ({ const Value t66390 = w_34497; ({ const Value t66391[] = {Value((num(a2_34498) - 90.0)), add(b_34499, Value(90.0)), TX(48)}; invoke(t66390, NM(75), SITE(41131), t66391, uint32_t(3)); }); }))); t66389.next();) { Value t_34501 = t66389.now();
for (Walk t66393(listed({listed({get(t_34501, NM(78), SITE(41135)), Value(1.0)}), listed({get(t_34501, NM(76), SITE(41136)), Value((-1.0))})})); t66393.next();) { const Value t66394 = listOf(t66393.now()); Value m3_34502 = element(t66394, 0.0); Value dir_34503 = element(t66394, 1.0);
for (Walk t66395(listed({Value((-26.0)), Value((-G.RUN3_3604)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t66395.next();) { Value e_34504 = t66395.now();
(void)({ const Value t66396 = l_34500; ({ const Value t66397[] = {add(m3_34502, Value((num(dir_34503) * num(e_34504))))}; invoke(t66396, NM(2), SITE(41137), t66397, uint32_t(1)); }); });
}
}
}
return l_34500;
}
// mouths 106857
Value f4052(Value sc_34514, Value L3_34515, Value out10_34516) { Globals& G = *now_; 
Value w_34517 = get(sc_34514, NM(4), SITE(41142));
for (Walk t66403(({ const Value t66404[] = {w_34517, ({ Value t66405 = get(out10_34516, NM(78), SITE(41143)); add(t66405, Value((num(get(out10_34516, NM(59), SITE(41144))) / 2.0))); })}; call(G.near10_3612, undefined, t66404, uint32_t(2)); })); t66403.next();) { Value t_34518 = t66403.now();
for (Walk t66406(listed({listed({get(t_34518, NM(78), SITE(41145)), Value(1.0)}), listed({get(t_34518, NM(76), SITE(41146)), Value((-1.0))})})); t66406.next();) { const Value t66407 = listOf(t66406.now()); Value m3_34519 = element(t66407, 0.0); Value dir_34520 = element(t66407, 1.0);
if ((less(m3_34519, get(out10_34516, NM(78), SITE(41147)), 3) && less(m3_34519, ({ Value t66408 = get(out10_34516, NM(78), SITE(41148)); add(t66408, get(out10_34516, NM(59), SITE(41149))); }), 0))) {
(void)f4053(sc_34514, L3_34515, out10_34516, t_34518, m3_34519, dir_34520);
}
}
}
return undefined;
}
// pt 110329
Value f4238(double x_36048, double z_36049, double y_36050, Value a2_35977, Value s2_36044, double o_36045, Value g_36046) { 
return ({ const Value t68707[] = {add(s2_36044, Value(x_36048)), Value((o_36045 + z_36049)), add(g_36046, Value(y_36050))}; call(a2_35977, undefined, t68707, uint32_t(3)); });
}
// function 112057
Value w4250(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_36198 = c.fn->held_()[0];  Value q2_36206 = c[0]; 
if (truthy(({ const Value t69198 = get(H6_36198, NM(370), SITE(42543)); !truthy(t69198) ? t69198 : Value((({ Value t69196 = get(q2_36206, NM(254), SITE(42544)); less(t69196, add(get(H6_36198, NM(370), SITE(42545)), Value(1.0)), 1); }) || ({ Value t69197 = get(q2_36206, NM(255), SITE(42546)); less(t69197, Value(((-num(get(H6_36198, NM(370), SITE(42547)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t69200 = ({ Value t69199 = get(q2_36206, NM(255), SITE(42548)); (num(t69199) - num(get(q2_36206, NM(254), SITE(42549)))); }); set(q2_36206, NM(4), Value(t69200), SITE(42550)); t69200; });
(void)({ const double t69202 = ({ Value t69201 = get(q2_36206, NM(257), SITE(42551)); (num(t69201) - num(get(q2_36206, NM(256), SITE(42552)))); }); set(q2_36206, NM(202), Value(t69202), SITE(42553)); t69202; });
(void)({ const Value t69205 = ({ const Value t69203[] = {({ const Value t69204[] = {get(q2_36206, NM(253), SITE(42554))}; call(G.area4_3767, undefined, t69204, uint32_t(1)); })}; call(G.abs10_3766, undefined, t69203, uint32_t(1)); }); set(q2_36206, NM(645), t69205, SITE(42555)); t69205; });
(void)({ const double t69208 = ({ Value t69207 = get(q2_36206, NM(645), SITE(42556)); (num(t69207) / Jmax(0.01, ({ Value t69206 = get(q2_36206, NM(4), SITE(42557)); (num(t69206) * num(get(q2_36206, NM(202), SITE(42558)))); }))); }); set(q2_36206, NM(181), Value(t69208), SITE(42559)); t69208; });
return Value((less(get(q2_36206, NM(4), SITE(42560)), Value(0.3), 1) && less(get(q2_36206, NM(202), SITE(42561)), Value(0.3), 1)));
}
// apart3 112329
Value f4267(Value l_36305) { 
Value box10_36306 = ({ const Value t69457 = l_36305; ({ const Value t69458[] = {Value(function(w4268, "", 1, {}, 2))}; invoke(t69457, NM(16), SITE(42908), t69458, uint32_t(1)); }); }); double G17_36308 = 0.05;
Value by3_36310 = ({ const Value t69463 = ({ const Value t69461 = ({ const Value t69459 = l_36305; ({ const Value t69460[] = {Value(function(w4272, "", 2, {}, 2))}; invoke(t69459, NM(16), SITE(42909), t69460, uint32_t(1)); }); }); ({ const Value t69462[] = {Value(function(w4273, "", 1, {l_36305}, 2))}; invoke(t69461, NM(53), SITE(42910), t69462, uint32_t(1)); }); }); ({ const Value t69464[] = {Value(function(w4274, "", 2, {l_36305}, 2))}; invoke(t69463, NM(68), SITE(42911), t69464, uint32_t(1)); }); });
(void)({ const Value t69465 = by3_36310; ({ const Value t69466[] = {Value(function(w4275, "", 2, {l_36305, by3_36310, Value(G17_36308), box10_36306}, 2))}; invoke(t69465, NM(21), SITE(42912), t69466, uint32_t(1)); }); });
return undefined;
}
// lamp8 113489
Value f4458(Value px3_37336, Value py2_37337, Value lit7_37338, Value c2_37339, double k_37340, Value x_37319, double r_37326) { Globals& G = *now_; if (missing(k_37340)) k_37340 = 1.0; 
if (truthy(lit7_37338)) {
{
Value g_37341 = ({ const Value t71024 = x_37319; ({ const Value t71025[] = {px3_37336, py2_37337, Value(0.0), px3_37336, py2_37337, Value(((r_37326 * 2.1) * k_37340))}; invoke(t71024, NM(44), SITE(44290), t71025, uint32_t(6)); }); });
(void)({ const Value t71026 = g_37341; ({ const Value t71027[] = {Value(0.0), add(c2_37339, TX(2519))}; invoke(t71026, NM(45), SITE(44291), t71027, uint32_t(2)); }); });
(void)({ const Value t71028 = g_37341; ({ const Value t71029[] = {Value(1.0), add(c2_37339, TX(2520))}; invoke(t71028, NM(45), SITE(44292), t71029, uint32_t(2)); }); });
(void)({ const Value t71030 = g_37341; set(x_37319, NM(27), t71030, SITE(44293)); t71030; });
(void)({ const Value t71031 = x_37319; invoke(t71031, NM(179), SITE(44294), nullptr, uint32_t(0)); });
(void)({ const Value t71032 = x_37319; ({ const Value t71033[] = {px3_37336, py2_37337, Value(((r_37326 * 2.1) * k_37340)), Value(0.0), Value(G.TAU56_3813)}; invoke(t71032, NM(195), SITE(44295), t71033, uint32_t(5)); }); });
(void)({ const Value t71034 = x_37319; invoke(t71034, NM(181), SITE(44296), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71035 = x_37319; invoke(t71035, NM(179), SITE(44297), nullptr, uint32_t(0)); });
(void)({ const Value t71036 = x_37319; ({ const Value t71037[] = {px3_37336, py2_37337, Value((r_37326 * k_37340)), Value(0.0), Value(G.TAU56_3813)}; invoke(t71036, NM(195), SITE(44298), t71037, uint32_t(5)); }); });
(void)({ const Value t71038 = (truthy(lit7_37338) ? c2_37339 : TX(326)); set(x_37319, NM(27), t71038, SITE(44299)); t71038; });
(void)({ const Value t71039 = x_37319; invoke(t71039, NM(181), SITE(44300), nullptr, uint32_t(0)); });
(void)({ const Value t71040 = (truthy(lit7_37338) ? TX(1458) : TX(2521)); set(x_37319, NM(178), t71040, SITE(44301)); t71040; });
(void)({ const double t71041 = (truthy(lit7_37338) ? 0.8 : 1.1); set(x_37319, NM(182), Value(t71041), SITE(44302)); t71041; });
(void)({ const Value t71042 = x_37319; invoke(t71042, NM(183), SITE(44303), nullptr, uint32_t(0)); });
return undefined;
}
// function 119283
Value w4850(const Call& c) { (void)c;     Value p_39673 = c[0]; Value q2_39674 = c[1]; 
return (({ Value t75121 = get(q2_39674, NM(7), SITE(46684)); less(t75121, get(p_39673, NM(7), SITE(46685)), 1); }) ? q2_39674 : p_39673);
}
// function 119422
Value w4876(const Call& c) { (void)c;   const Value side7_38966 = c.fn->held_()[0];  Value v_39873 = c[0]; 
return (truthy(get(side7_38966, NM(622), SITE(46704))) ? ({ const Value t75176 = side7_38966; ({ const Value t75177[] = {v_39873}; invoke(t75176, NM(622), SITE(46703), t75177, uint32_t(1)); }); }) : v_39873);
}
// function 119697
Value w4914(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40019 = c.fn->held_()[0]; const Value P15_40028 = c.fn->held_()[1]; const Value v_40032 = c.fn->held_()[2]; const double w_40022 = num(c.fn->held_()[3]);   
if (!equal(get(q2_40019, NM(1872), SITE(46826)), Value(0.0))) {
(void)({ const Value t75427[] = {P15_40028, Value((num(element(v_40032, 1.0)) * 0.5)), add(element(v_40032, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_4014, undefined, t75427, uint32_t(4)); });
}
(void)({ double t75440 = ({ Value t75433 = ({ const Value t75428[] = {P15_40028, q2_40019}; call(G.drv_4015, undefined, t75428, uint32_t(2)); }); (num(t75433) * num(({ const Value t75432 = ({ Value t75430; t75430 = ({ const Value t75431 = get(q2_40019, NM(584), SITE(46827)); if (t75431.none()) goto L75429; element(t75431, 0.0); }); L75429: t75430; }); !t75432.none() ? t75432 : Value((w_40022 * 0.42)); }))); }); f4896(P15_40028, Value(t75440), ({ const Value t75439 = ({ Value t75435; t75435 = ({ const Value t75436 = get(q2_40019, NM(584), SITE(46828)); if (t75436.none()) goto L75434; element(t75436, 1.0); }); L75434: t75435; }); !t75439.none() ? t75439 : ({ Value t75438 = element(v_40032, 0.0); add(t75438, Value((({ Value t75437 = element(v_40032, 2.0); (num(t75437) - num(element(v_40032, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// line6 124555
Value f4963(Value p_40270, Value shut3_40271) { Globals& G = *now_; 
Value n3_40272 = lengthOf(p_40270, SITE(47210));

Value o_40276 = glue({TX(260), ({ const Value t76370[] = {get(element(p_40270, 0.0), NM(7), SITE(47211))}; call(G.n2_4132, undefined, t76370, uint32_t(1)); }), TX(1), ({ const Value t76371[] = {get(element(p_40270, 0.0), NM(8), SITE(47212))}; call(G.n2_4132, undefined, t76371, uint32_t(1)); })});
{ double i_40289 = 0.0;
for (; ({ double t76373 = i_40289; less(Value(t76373), (truthy(shut3_40271) ? n3_40272 : Value((num(n3_40272) - 1.0))), 0); }); (i_40289 = (i_40289 + 1.0))) {
{
Value a2_40290 = f4964(i_40289, shut3_40271, p_40270, n3_40272); Value b_40291 = f4964((i_40289 + 1.0), shut3_40271, p_40270, n3_40272); double l_40292 = (f4965(a2_40290, b_40291) / 3.0); Value g_40293 = f4966(i_40289, undefined, shut3_40271, p_40270, n3_40272); Value h4_40294 = f4966((i_40289 + 1.0), undefined, shut3_40271, p_40270, n3_40272);
(void)(o_40276 = ({ Value t76394 = o_40276; add(t76394, ((!truthy(g_40293) && !truthy(h4_40294)) ? glue({TX(241), ({ const Value t76374[] = {get(b_40291, NM(7), SITE(47213))}; call(G.n2_4132, undefined, t76374, uint32_t(1)); }), TX(1), ({ const Value t76375[] = {get(b_40291, NM(8), SITE(47214))}; call(G.n2_4132, undefined, t76375, uint32_t(1)); })}) : glue({TX(2610), ({ const Value t76376[] = {(truthy(g_40293) ? ({ Value t76377 = get(a2_40290, NM(7), SITE(47215)); add(t76377, Value((num(element(g_40293, 0.0)) * l_40292))); }) : ({ Value t76379 = get(a2_40290, NM(7), SITE(47216)); add(t76379, Value((({ Value t76378 = get(b_40291, NM(7), SITE(47217)); (num(t76378) - num(get(a2_40290, NM(7), SITE(47218)))); }) / 3.0))); }))}; call(G.n2_4132, undefined, t76376, uint32_t(1)); }), TX(1), ({ const Value t76380[] = {(truthy(g_40293) ? ({ Value t76381 = get(a2_40290, NM(8), SITE(47219)); add(t76381, Value((num(element(g_40293, 1.0)) * l_40292))); }) : ({ Value t76383 = get(a2_40290, NM(8), SITE(47220)); add(t76383, Value((({ Value t76382 = get(b_40291, NM(8), SITE(47221)); (num(t76382) - num(get(a2_40290, NM(8), SITE(47222)))); }) / 3.0))); }))}; call(G.n2_4132, undefined, t76380, uint32_t(1)); }), TX(231), ({ const Value t76384[] = {Value((truthy(h4_40294) ? ({ Value t76385 = get(b_40291, NM(7), SITE(47223)); (num(t76385) - (num(element(h4_40294, 0.0)) * l_40292)); }) : ({ Value t76387 = get(b_40291, NM(7), SITE(47224)); (num(t76387) - (({ Value t76386 = get(b_40291, NM(7), SITE(47225)); (num(t76386) - num(get(a2_40290, NM(7), SITE(47226)))); }) / 3.0)); })))}; call(G.n2_4132, undefined, t76384, uint32_t(1)); }), TX(1), ({ const Value t76388[] = {Value((truthy(h4_40294) ? ({ Value t76389 = get(b_40291, NM(8), SITE(47227)); (num(t76389) - (num(element(h4_40294, 1.0)) * l_40292)); }) : ({ Value t76391 = get(b_40291, NM(8), SITE(47228)); (num(t76391) - (({ Value t76390 = get(b_40291, NM(8), SITE(47229)); (num(t76390) - num(get(a2_40290, NM(8), SITE(47230)))); }) / 3.0)); })))}; call(G.n2_4132, undefined, t76388, uint32_t(1)); }), TX(231), ({ const Value t76392[] = {get(b_40291, NM(7), SITE(47231))}; call(G.n2_4132, undefined, t76392, uint32_t(1)); }), TX(1), ({ const Value t76393[] = {get(b_40291, NM(8), SITE(47232))}; call(G.n2_4132, undefined, t76393, uint32_t(1)); })}))); }));
}
} }
return ({ Value t76395 = o_40276; add(t76395, (truthy(shut3_40271) ? TX(262) : TX(2))); });
}
// clip 142681
Value w5040(const Call& c) { (void)c;   const Value q2_40843 = c.fn->held_()[0]; const Value near13_40845 = c.fn->held_()[1]; const double s2_40844 = num(c.fn->held_()[2]); const Value far7_40846 = c.fn->held_()[3];  Value c2_40858 = c[0]; Value kind3_40859 = c[1]; 
if (!truthy(get(q2_40843, NM(398), SITE(47996)))) {
(void)({ const Value t77450 = c2_40858; ({ const Value t77451[] = {f5036(kind3_40859, near13_40845, s2_40844, far7_40846)}; invoke(t77450, NM(316), SITE(47997), t77451, uint32_t(1)); }); });
}
return undefined;
}
// on13 143281
Value f5050(Value r_40901, double deg_40902, Value B13_40877) { 
double a2_40903 = ((deg_40902 * M_PI) / 180.0);
return listed({({ Value t77666 = get(B13_40877, NM(157), SITE(48136)); add(t77666, Value((num(r_40901) * std::sin(a2_40903)))); }), ({ Value t77667 = get(B13_40877, NM(54), SITE(48137)); add(t77667, Value((num(r_40901) * std::cos(a2_40903)))); })});
}
// up6 148135
Value f5098(Value k_41319) { 
return Value(function(w5099, "", 2, {k_41319}, 2));
}
// function 148777
Value w5126(const Call& c) { (void)c;     Value a2_41447 = c[0]; Value v_41448 = c[1]; 
return add(a2_41447, Value((num(v_41448) * num(v_41448))));
}
// useCars 159777
Value f5322(Value list5_42197, Value mixed_42198) { Globals& G = *now_; if (missing(mixed_42198)) mixed_42198 = Value(array()); 
(void)(G.T4_5044 = ({ const Value t80278 = global(NM(51), SITE(50287)); ({ const Value t80279[] = {({ const Value t80283 = ({ const Value t80281 = ({ Arr* t80280 = array(2); spread(t80280, list5_42197); spread(t80280, mixed_42198); Value{t80280}; }); ({ const Value t80282[] = {G.withShort_7252}; invoke(t80281, NM(16), SITE(50288), t80282, uint32_t(1)); }); }); ({ const Value t80284[] = {Value(function(w5323, "", 1, {}, 2))}; invoke(t80283, NM(16), SITE(50289), t80284, uint32_t(1)); }); })}; invoke(t80278, NM(1122), SITE(50290), t80279, uint32_t(1)); }); }));
for (Keys t80285(G.LATER_5040); t80285.next();) { Value i_42203 = t80285.now();
if (truthy(element(G.T4_5044, i_42203))) {
{
(void)({ Value t80287 = G.CARS4_5039; ({ const Value t80286 = element(G.LATER_5040, i_42203); put(t80287, i_42203, t80286); t80286; }); });
Value g_42204 = ({ Value t80289; t80289 = ({ const Value t80291 = ({ Value t80290 = G.GROUPS2_5077; element(t80290, element(G.LATERGROUP_5042, i_42203)); }); if (t80291.none()) goto L80288; get(t80291, NM(1427), SITE(50291)); }); L80288: t80289; });
if (truthy(({ const Value t80294 = g_42204; !truthy(t80294) ? t80294 : Value(!truthy(({ const Value t80292 = g_42204; ({ const Value t80293[] = {Value(num(i_42203))}; invoke(t80292, NM(305), SITE(50292), t80293, uint32_t(1)); }); }))); }))) {
(void)({ const Value t80295 = g_42204; ({ const Value t80296[] = {Value(num(i_42203))}; invoke(t80295, NM(2), SITE(50293), t80296, uint32_t(1)); }); });
}
}
}
}
for (Keys t80297(G.LATERGUESTS_5041); t80297.next();) { Value i_42205 = t80297.now();
if (truthy(element(G.T4_5044, i_42205))) {
(void)({ Value t80299 = G.GUESTS_5043; ({ const Value t80298 = element(G.LATERGUESTS_5041, i_42205); put(t80299, i_42205, t80298); t80298; }); });
}
}
for (Walk t80300(mixed_42198); t80300.next();) { const Value t80301 = t80300.now(); needObject(t80301); Value i_42206 = get(t80301, NM(140), SITE(50294));
{
Value b_42207 = ({ Value t80303 = G.CARS4_5039; element(t80303, ({ const Value t80302[] = {i_42206}; call(G.bodyOf_118, undefined, t80302, uint32_t(1)); })); }); Value k_42208 = ({ const Value t80304[] = {i_42206}; call(G.kitOf_123, undefined, t80304, uint32_t(1)); }); Value q2_42209 = element(G.KITS_121, k_42208); bool d_42210 = !truthy(q2_42209);
if (!truthy(b_42207)) {
continue;
}
double more7_42211 = (truthy(({ Value t80307; t80307 = ({ const Value t80308 = q2_42209; if (t80308.none()) goto L80306; get(t80308, NM(2089), SITE(50296)); }); L80306: t80307; })) ? ((-num(get(b_42207, NM(2088), SITE(50295)))) * 0.4) : (truthy(q2_42209) ? Jround((num(({ const Value t80305[] = {k_42208}; call(G.partsOf2_4997, undefined, t80305, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_42212 = ({ Value t80310; t80310 = ({ const Value t80311 = q2_42209; if (t80311.none()) goto L80309; get(t80311, NM(1414), SITE(50297)); }); L80309: t80310; }); bool keep4_42213 = equal(({ Value t80313; t80313 = ({ const Value t80314 = q2_42209; if (t80314.none()) goto L80312; get(t80314, NM(1413), SITE(50298)); }); L80312: t80313; }), i_42206);
(void)({ const Value t80315 = global(NM(51), SITE(50299)); ({ const Value t80316[] = {G.CARS4_5039, i_42206, made(SHAPE(788), {Value(false), Value(true), (d_42210 ? ({ const Value t80317[] = {get(b_42207, NM(2092), SITE(50300)), Value((num(get(b_42207, NM(2088), SITE(50301))) * 0.3)), get(b_42207, NM(1993), SITE(50302)), get(b_42207, NM(112), SITE(50303)), get(b_42207, NM(2093), SITE(50304)), get(b_42207, NM(1995), SITE(50305)), get(b_42207, NM(793), SITE(50306)), Value(9.0), get(b_42207, NM(421), SITE(50307)), get(b_42207, NM(57), SITE(50308)), get(b_42207, NM(124), SITE(50309)), get(b_42207, NM(155), SITE(50310)), Value(1.0), Value(0.0)}; call(G.row5_5038, undefined, t80317, uint32_t(14)); }) : ({ const Value t80318[] = {add(get(b_42207, NM(2092), SITE(50311)), Value(more7_42211)), add(get(b_42207, NM(2088), SITE(50312)), Value(more7_42211)), get(x_42212, NM(1993), SITE(50313)), (keep4_42213 ? (truthy(({ Value t80320; t80320 = get(({ const Value t80323 = ({ const Value t80321 = get(q2_42209, NM(670), SITE(50316)); ({ const Value t80322[] = {Value(function(w5327, "", 1, {}, 2))}; invoke(t80321, NM(380), SITE(50317), t80322, uint32_t(1)); }); }); if (t80323.none()) goto L80319; get(t80323, NM(682), SITE(50318)); }), NM(2047), SITE(50319)); L80319: t80320; })) ? Value(Jround((num(get(x_42212, NM(112), SITE(50314))) * 0.6))) : get(b_42207, NM(112), SITE(50315))) : get(x_42212, NM(112), SITE(50320))), get(x_42212, NM(2093), SITE(50321)), get(x_42212, NM(1995), SITE(50322)), get(b_42207, NM(793), SITE(50323)), Value(9.0), get(b_42207, NM(421), SITE(50324)), get(b_42207, NM(57), SITE(50325)), get(b_42207, NM(124), SITE(50326)), get(x_42212, NM(155), SITE(50327)), Value(1.0), Value(0.0)}; call(G.row5_5038, undefined, t80318, uint32_t(14)); }))})}; invoke(t80315, NM(1524), SITE(50328), t80316, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_42198, SITE(50329)))) {
(void)({ Value t80329 = G.GROUPS2_5077; ({ const Value t80328 = made(SHAPE(789), {TX(3094), ({ const Value t80326 = ({ const Value t80324 = mixed_42198; ({ const Value t80325[] = {Value(function(w5328, "", 1, {}, 2))}; invoke(t80324, NM(53), SITE(50330), t80325, uint32_t(1)); }); }); ({ const Value t80327[] = {Value(function(w5329, "", 1, {}, 2))}; invoke(t80326, NM(16), SITE(50331), t80327, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t80329, NM(2096), t80328, SITE(50332)); t80328; }); });
}
return undefined;
}
// you 160092
Value f5340(Value k_42281, Value s2_42269, Value out10_42277) { 
if (!truthy(element(get(s2_42269, NM(38), SITE(50518)), k_42281))) {
(void)({ const Value t80559 = out10_42277; ({ const Value t80560[] = {k_42281}; invoke(t80559, NM(2), SITE(50519), t80560, uint32_t(1)); }); });
}
return undefined;
}
// function 160498
Value w5399(const Call& c) { Globals& G = *now_; (void)c;     Value x_42469 = c[0]; Value y_42470 = c[1]; 
return Value(({ Value t81225 = get(element(G.CARS4_5039, x_42469), NM(2092), SITE(51078)); (num(t81225) - num(get(element(G.CARS4_5039, y_42470), NM(2092), SITE(51079)))); }));
}
// u 161594
Value f5429(double n3_42594, Value s2_42583, Value q2_42584) { Globals& G = *now_; 
return ({ const Value t81538[] = {({ const Value t81539 = get(s2_42583, NM(136), SITE(51350)); truthy(t81539) ? t81539 : Value(1.0); }), ({ const Value t81540[] = {s2_42583}; call(G.stamp2_5142, undefined, t81540, uint32_t(1)); }), lengthOf(get(q2_42584, NM(213), SITE(51351)), SITE(51352)), Value(n3_42594)}; call(G.hash_259, undefined, t81538, uint32_t(4)); });
}
// function 162308
Value w5491(const Call& c) { (void)c;     Value x_42844 = c[0]; 
return get(x_42844, NM(2128), SITE(52745));
}
// function 162635
Value w5540(const Call& c) { (void)c;     Value x_42984 = c[0]; Value y_42985 = c[1]; 
return Value(({ Value t83442 = ({ const Value t83438 = regex(TX(3740), ""); ({ const Value t83439[] = {x_42984}; invoke(t83438, NM(230), SITE(53308), t83439, uint32_t(1)); }); }); (num(t83442) - num(({ const Value t83440 = regex(TX(3740), ""); ({ const Value t83441[] = {y_42985}; invoke(t83440, NM(230), SITE(53309), t83441, uint32_t(1)); }); }))); }));
}
// plan5 164235
Value f5655(Value i_43377, Value V4_43378, Value stage2_43379) { Globals& G = *now_; 
Value A3_43380 = element(G.ART_1559, i_43377); double left_43381 = ({ double t84337 = (-num(get(V4_43378, NM(1099), SITE(53929)))); (t84337 / num(get(V4_43378, NM(163), SITE(53930)))); }); Value n3_43383 = get(A3_43380, NM(575), SITE(53931)); Value W9_43384 = Value(array()); double cx_43386 = ({ double t84339 = ({ Value t84338 = element(get(stage2_43379, NM(2257), SITE(53932)), 0.0); (num(t84338) - num(get(V4_43378, NM(1099), SITE(53933)))); }); (t84339 / num(get(V4_43378, NM(163), SITE(53934)))); }); Value S37_43387 = made(SHAPE(888), {TX(2251)});
(void)f5657(TX(3981), Value(cx_43386), 0.0, TX(2494), ({ Obj* t84340 = object(2); t84340->put(NM(197), listed({Value(0.98), Value(1.6)})); copyInto(t84340, S37_43387); Value{t84340}; }), W9_43384);
(void)f5657(TX(733), Value((cx_43386 + 0.05)), 1.6, TX(3981), ({ Obj* t84341 = object(2); t84341->put(NM(197), listed({Value(0.29), Value(0.34)})); copyInto(t84341, S37_43387); Value{t84341}; }), W9_43384);
(void)f5657(TX(3982), Value((cx_43386 + 0.385)), 1.6, TX(3981), ({ Obj* t84342 = object(2); t84342->put(NM(197), listed({Value(0.29), Value(0.095)})); copyInto(t84342, S37_43387); Value{t84342}; }), W9_43384);
(void)f5657(TX(3863), Value((cx_43386 + 0.69)), 1.6, TX(3981), ({ Obj* t84343 = object(2); t84343->put(NM(197), listed({Value(0.27), Value(0.17)})); copyInto(t84343, S37_43387); Value{t84343}; }), W9_43384);
(void)f5657(TX(70), Value((cx_43386 + 1.1)), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.98), Value(1.2)})}), W9_43384);
double wl_43388 = ({ double t84345 = ({ Value t84344 = element(get(stage2_43379, NM(366), SITE(53935)), 0.0); (num(t84344) - num(get(V4_43378, NM(1099), SITE(53936)))); }); (t84345 / num(get(V4_43378, NM(163), SITE(53937)))); }); double wr_43389 = ({ double t84348 = ({ Value t84347 = ({ Value t84346 = element(get(stage2_43379, NM(366), SITE(53938)), 0.0); add(t84346, element(get(stage2_43379, NM(366), SITE(53939)), 2.0)); }); (num(t84347) - num(get(V4_43378, NM(1099), SITE(53940)))); }); (t84348 / num(get(V4_43378, NM(163), SITE(53941)))); }); double wx_43390 = (cx_43386 + 1.12); double room8_43391 = Jmax(0.42, Jmin(1.5, ((wl_43388 - 0.12) - wx_43390)));
(void)f5657(TX(3867), Value(wx_43390), 1.92, TX(1181), made(SHAPE(224), {listed({Value(room8_43391), Value(0.92)})}), W9_43384);
(void)f5657(TX(3983), Value(wx_43390), 1.87, TX(1181), made(SHAPE(224), {listed({Value(room8_43391), Value(0.05)})}), W9_43384);
(void)f5657(TX(1015), Value(((wx_43390 + (room8_43391 * 0.5)) - 0.18)), 1.92, TX(3983), made(SHAPE(224), {listed({Value(0.36), Value(0.32)})}), W9_43384);
(void)({ double t84355 = ({ double t84351 = ({ double t84350 = ({ Value t84349 = get(V4_43378, NM(118), SITE(53942)); (num(t84349) - num(element(get(stage2_43379, NM(366), SITE(53943)), 1.0))); }); (t84350 - num(element(get(stage2_43379, NM(366), SITE(53944)), 3.0))); }); (t84351 / num(get(V4_43378, NM(163), SITE(53945)))); }); f5657(TX(1625), Value(wl_43388), t84355, TX(1181), ({ Obj* t84352 = object(2); t84352->put(NM(197), listed({Value(({ Value t84353 = element(get(stage2_43379, NM(366), SITE(53946)), 2.0); (num(t84353) / num(get(V4_43378, NM(163), SITE(53947)))); })), Value(({ Value t84354 = element(get(stage2_43379, NM(366), SITE(53948)), 3.0); (num(t84354) / num(get(V4_43378, NM(163), SITE(53949)))); }))})); copyInto(t84352, S37_43387); Value{t84352}; }), W9_43384); });
(void)({ double t84356 = Jmax((wr_43389 + 0.1), num(add(n3_43383, Value(0.28)))); f5657(TX(3984), Value(t84356), 2.3, TX(1181), made(SHAPE(224), {listed({Value(0.62), Value(0.42)})}), W9_43384); });
(void)({ double t84357 = (Jmax((wr_43389 + 0.1), num(add(n3_43383, Value(0.28)))) + 0.1); f5657(TX(3985), Value(t84357), 1.86, TX(1181), made(SHAPE(224), {listed({Value(0.3), Value(0.32)})}), W9_43384); });
(void)({ Value t84358 = add(n3_43383, Value(0.3)); f5657(TX(3986), t84358, 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.34), Value(0.8)})}), W9_43384); });
(void)({ Value t84360 = add(n3_43383, Value(0.7)); f5657(TX(891), t84360, 0.0, TX(2494), ({ Obj* t84359 = object(3); t84359->put(NM(197), listed({Value(0.62), Value(1.13)})); t84359->put(NM(1414), Value(1.0)); copyInto(t84359, S37_43387); Value{t84359}; }), W9_43384); });
(void)({ Value t84362 = add(n3_43383, Value(1.52)); f5657(TX(1330), t84362, 1.64, TX(1181), ({ Obj* t84361 = object(2); t84361->put(NM(197), listed({Value(0.34), Value(0.34)})); copyInto(t84361, S37_43387); Value{t84361}; }), W9_43384); });
(void)({ Value t84364 = add(n3_43383, Value(1.62)); f5657(TX(3987), t84364, 0.0, TX(2494), ({ Obj* t84363 = object(3); t84363->put(NM(197), listed({Value(0.64), Value(1.4)})); t84363->put(NM(1414), Value(1.0)); copyInto(t84363, S37_43387); Value{t84363}; }), W9_43384); });
(void)({ Value t84365 = add(n3_43383, Value(1.98)); f5657(TX(3988), t84365, 1.72, TX(1181), made(SHAPE(224), {listed({Value(0.42), Value(0.3)})}), W9_43384); });
(void)({ Value t84367 = add(n3_43383, Value(2.86)); f5657(TX(3881), t84367, 0.7, TX(1181), ({ Obj* t84366 = object(1); copyInto(t84366, S37_43387); Value{t84366}; }), W9_43384); });
(void)f5657(TX(183), Value((cx_43386 + 1.2)), 1.0, TX(237), made(SHAPE(224), {listed({Value(0.0), Value(0.0)})}), W9_43384);
return made(SHAPE(889), {({ const Value t84368 = W9_43384; ({ const Value t84369[] = {Value(function(w5658, "", 1, {}, 2))}; invoke(t84368, NM(53), SITE(53950), t84369, uint32_t(1)); }); }), ({ const Value t84370 = global(NM(51), SITE(53951)); ({ const Value t84371[] = {({ const Value t84372 = W9_43384; ({ const Value t84373[] = {Value(function(w5659, "", 1, {}, 2))}; invoke(t84372, NM(16), SITE(53952), t84373, uint32_t(1)); }); })}; invoke(t84370, NM(1122), SITE(53953), t84371, uint32_t(1)); }); }), Value((num(get(A3_43380, NM(577), SITE(53954))) - 0.3)), add(n3_43383, Value(0.3)), Value((num(({ Value t84374 = get(A3_43380, NM(577), SITE(53955)); add(t84374, get(A3_43380, NM(575), SITE(53956))); })) / 2.0)), Value(left_43381), Value((left_43381 + ({ Value t84375 = get(V4_43378, NM(4), SITE(53957)); (num(t84375) / num(get(V4_43378, NM(163), SITE(53958)))); }))), add(n3_43383, Value(2.64)), Value(cx_43386)});
}
Value w5655(const Call& c) { (void)c;  return Value(f5655(c[0], c[1], c[2])); }
// man 164430
Value f5674(Value t_43442, Value who4_43443, Value keys4_43444, Value base10_43445) { Globals& G = *now_; if (missing(base10_43445)) base10_43445 = Value(object()); 
double n3_43446 = 0.0;
while ((({ double t84490 = (n3_43446 + 1.0); less(Value(t84490), lengthOf(keys4_43444, SITE(54034)), 0); }) && less(element(element(keys4_43444, (n3_43446 + 1.0)), 0.0), t_43442, 2))) {
(n3_43446 = (n3_43446 + 1.0));
}
const Value t84491 = listOf(element(keys4_43444, n3_43446)); Value t0_43447 = element(t84491, 0.0); Value x02_43448 = element(t84491, 1.0); Value pose3_43449 = element(t84491, 2.0); Value t84492 = element(t84491, 3.0); if (t84492.undef()) t84492 = Value(object()); Value o_43450 = t84492; Value nx_43451 = element(keys4_43444, (n3_43446 + 1.0)); Value m3_43452 = ({ Obj* t84493 = object(7); t84493->put(NM(949), who4_43443); t84493->put(NM(7), x02_43448); t84493->put(NM(143), pose3_43449); t84493->put(NM(152), Value((num(t_43442) - num(t0_43447)))); t84493->put(NM(144), Value(1.0)); copyInto(t84493, base10_43445); copyInto(t84493, o_43450); Value{t84493}; });
if (truthy(({ const Value t84494 = nx_43451; !truthy(t84494) ? t84494 : Value((std::fabs((num(element(nx_43451, 1.0)) - num(x02_43448))) > 0.02)); }))) {
{
Value u_43453 = (truthy(get(o_43450, NM(1009), SITE(54035))) ? ({ const Value t84495[] = {t_43442, t0_43447, element(nx_43451, 0.0)}; call(G.S15_5345, undefined, t84495, uint32_t(3)); }) : ({ const Value t84496[] = {Value(({ double t84497 = (num(t_43442) - num(t0_43447)); (t84497 / (num(element(nx_43451, 0.0)) - num(t0_43447))); }))}; call(G.clamp35_5343, undefined, t84496, uint32_t(1)); }));
(void)({ const Value t84499 = ({ const Value t84498[] = {x02_43448, element(nx_43451, 1.0), u_43453}; call(G.mix20_5342, undefined, t84498, uint32_t(3)); }); set(m3_43452, NM(7), t84499, SITE(54036)); t84499; });
if (!truthy(get(o_43450, NM(1009), SITE(54037)))) {
{
(void)({ const double t84501 = ({ double t84500 = ((num(get(m3_43452, NM(7), SITE(54038))) - num(x02_43448)) / 0.42); (t84500 * Jsign((num(element(nx_43451, 1.0)) - num(x02_43448)))); }); set(m3_43452, NM(141), Value(t84501), SITE(54039)); t84501; });
(void)({ const double t84502 = Jsign((num(element(nx_43451, 1.0)) - num(x02_43448))); set(m3_43452, NM(144), Value(t84502), SITE(54040)); t84502; });
if (truthy(get(o_43450, NM(576), SITE(54041)))) {
{
(void)({ const double t84503 = (-num(get(m3_43452, NM(144), SITE(54042)))); set(m3_43452, NM(144), Value(t84503), SITE(54043)); t84503; });
(void)({ const double t84504 = (-num(get(m3_43452, NM(141), SITE(54044)))); set(m3_43452, NM(141), Value(t84504), SITE(54045)); t84504; });
}
}
}
}
}
}
return m3_43452;
}
Value w5674(const Call& c) { (void)c;  return Value(f5674(c[0], c[1], c[2], c[3])); }
// view 164629
Value w5690(const Call& c) { (void)c;   const double cut3_43510 = num(c.fn->held_()[0]); const Value ex_43511 = c.fn->held_()[1]; const double d_43512 = num(c.fn->held_()[2]); const Value a2_43507 = c.fn->held_()[3];  Value t_43515 = c[0]; 
return (less(t_43515, Value(cut3_43510), 0) ? listed({add(ex_43511, Value((d_43512 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t84591 = a2_43507; ({ const Value t84592[] = {t_43515}; invoke(t84591, NM(347), SITE(54103), t84592, uint32_t(1)); }); }));
}
// function 165522
Value w5779(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43786 = c.fn->held_()[0]; const double down5_43795 = num(c.fn->held_()[1]);  Value p2_43805 = c[0]; 
return ({ const Value t85282[] = {p2_43805, made(SHAPE(893), {get(G17_43786, NM(146), SITE(54460)), Value((down5_43795 > 0.5))})}; call(G.gearbox_1765, undefined, t85282, uint32_t(2)); });
}
// swap 165556
Value f5783(Value c2_43821) { Globals& G = *now_; 
const Value t85312 = c2_43821; needObject(t85312); Value G17_43822 = get(t85312, NM(451), SITE(54479)); Value i1_43823 = ({ const Value t85313 = get(c2_43821, NM(2271), SITE(54480)); !t85313.none() ? t85313 : get(G17_43822, NM(140), SITE(54481)); }); Value i2_43824 = ({ const Value t85314 = get(c2_43821, NM(2272), SITE(54482)); !t85314.none() ? t85314 : get(G17_43822, NM(140), SITE(54483)); }); Value H1_43825 = element(({ const Value t85315[] = {i1_43823}; call(G.engineSize_1764, undefined, t85315, uint32_t(1)); }), 1.0); Value H22_43826 = element(({ const Value t85316[] = {i2_43824}; call(G.engineSize_1764, undefined, t85316, uint32_t(1)); }), 1.0); Value d_43827 = ({ const Value t85317[] = {G17_43822}; call(G.side5_5426, undefined, t85317, uint32_t(1)); }); double y02_43828 = (0.24 + G.DECK3_5382); Value clear2_43829 = add(({ Value t85318 = get(G17_43822, NM(2256), SITE(54484)); add(t85318, Value(G.DECK3_5382)); }), Value(0.12)); Value far7_43830 = (less(d_43827, Value(0.0), 1) ? get(G17_43822, NM(575), SITE(54485)) : get(G17_43822, NM(577), SITE(54486))); Value mx_43831 = add(far7_43830, Value((num(d_43827) * 0.62))); Value near13_43832 = listed({({ Value t85319 = get(G17_43822, NM(1993), SITE(54487)); add(t85319, Value((num(d_43827) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_43833 = listed({get(G17_43822, NM(159), SITE(54488)), Value(1.25), Value(1.05)});
return made(SHAPE(913), {TX(2825), listed({Value(3.75), Value(8.7)}), Value(function(w5784, "view", 1, {near13_43832, all6_43833}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2968), TX(2825)}), listed({Value(8.7), TX(2968), TX(2833)}), listed({Value(11.3), TX(2968), TX(4165)})}), ({ Arr* t85320 = array(6); spread(t85320, ({ const Value t85321[] = {Value(0.3), Value(2.1)}; call(G.hauled_5429, undefined, t85321, uint32_t(2)); })); t85320->push(listed({Value(2.36), TX(4020), Value((-5.0)), Value(0.5), Value(3.64)})); t85320->push(listed({Value(3.86), TX(4020), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t85320, ({ const Value t85322[] = {Value(5.4), Value(7.0)}; call(G.hauled_5429, undefined, t85322, uint32_t(2)); })); t85320->push(listed({Value(7.58), TX(4020), Value((-5.0)), Value(0.5), Value(8.53)})); t85320->push(listed({Value(11.4), TX(885)})); Value{t85320}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5785, "at", 1, {Value(y02_43828), clear2_43829, far7_43830, d_43827, mx_43831, G17_43822, i1_43823, i2_43824, H1_43825, H22_43826}, 0))});
}
Value w5783(const Call& c) { (void)c;  return Value(f5783(c[0])); }
// at 165584
Value w5787(const Call& c) { (void)c;   const Value a2_43854 = c.fn->held_()[0]; const double h4_43853 = num(c.fn->held_()[1]);  Value t_43855 = c[0]; 
Value q2_43856 = ({ const Value t85379 = a2_43854; ({ const Value t85380[] = {t_43855}; invoke(t85379, NM(54), SITE(54501), t85380, uint32_t(1)); }); });
return ({ Obj* t85381 = object(2); copyInto(t85381, q2_43856); t85381->put(NM(970), ({ Obj* t85382 = object(2); copyInto(t85382, get(q2_43856, NM(970), SITE(54502))); t85382->put(NM(679), Value(h4_43853)); Value{t85382}; })); Value{t85381}; });
}
// function 166804
Value w5879(const Call& c) { (void)c;     Value p2_44136 = c[0]; 
(void)({ const Value t86447 = p2_44136; ({ const Value t86448[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4365), Value(1.0), Value(0.006)}; invoke(t86447, NM(157), SITE(55059), t86448, uint32_t(7)); }); });
(void)({ const Value t86449 = p2_44136; ({ const Value t86450[] = {Value(0.1), Value(0.14), Value(0.065), TX(4366), Value(0.0)}; invoke(t86449, NM(142), SITE(55060), t86450, uint32_t(5)); }); });
(void)({ const Value t86451 = p2_44136; ({ const Value t86452[] = {TX(4367), Value(0.1), Value(0.125), Value(0.042), TX(3990)}; invoke(t86451, NM(152), SITE(55061), t86452, uint32_t(5)); }); });
(void)({ const Value t86453 = p2_44136; ({ const Value t86454[] = {TX(4368), Value(0.1), Value(0.02), Value(0.032), TX(4257)}; invoke(t86453, NM(152), SITE(55062), t86454, uint32_t(5)); }); });
return undefined;
}
// function 168300
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44668 = c.fn->held_()[0]; const Value up6_44674 = c.fn->held_()[1]; const double s2_44670 = num(c.fn->held_()[2]);  Value p2_44685 = c[0]; 
return ({ const Value t87593[] = {p2_44685, t_44668, up6_44674, Value((s2_44670 > 3.7))}; call(G.loader_5526, undefined, t87593, uint32_t(4)); });
}
// function 168318
Value w6071(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44699 = c.fn->held_()[0]; const Value X_44696 = c.fn->held_()[1]; const bool v_44695 = truthy(c.fn->held_()[2]);  Value p_44703 = c[0]; 
if (truthy(({ const Value t87610[] = {t_44699, Value(3.6), Value(8.0)}; call(G.on6_5513, undefined, t87610, uint32_t(3)); }))) {
(void)({ const Value t87611 = p_44703; ({ const Value t87612[] = {add(X_44696, Value(0.58)), Value(1.1), Value(function(w6072, "", 1, {Value(v_44695)}, 2))}; invoke(t87611, NM(457), SITE(55786), t87612, uint32_t(3)); }); });
}
if (less(t_44699, Value(9.0), 1)) {
(void)({ const Value t87613 = p_44703; ({ const Value t87614[] = {add(X_44696, Value(0.72)), Value(1.12), Value(function(w6073, "", 1, {}, 2))}; invoke(t87613, NM(457), SITE(55787), t87614, uint32_t(3)); }); });
}
return undefined;
}
// sheet10 168459
Value f6095(Value p_44800, Value G17_44781, Value t_44793, double D10_44786, double A3_44783) { 
double a2_44801 = (num(get(G17_44781, NM(577), SITE(55950))) - 0.5); Value b_44802 = add(get(G17_44781, NM(575), SITE(55951)), Value(0.55)); double h4_44803 = Jmax(2.6, num(add(get(G17_44781, NM(454), SITE(55952)), Value(0.4))));
(void)({ const Value t87831 = p_44800; ({ const Value t87832[] = {Value(a2_44801), Value(0.01), Value((num(b_44802) - a2_44801)), Value(h4_44803), TX(4545), TX(4546), Value(0.0), Value(0.01)}; invoke(t87831, NM(157), SITE(55953), t87832, uint32_t(8)); }); });
{ double x_44804 = (a2_44801 + 0.22); double n3_44805 = 0.0;
for (; less(Value(x_44804), b_44802, 0); (void)(x_44804 = (x_44804 + 0.31)), (n3_44805 = (n3_44805 + 1.0))) {
(void)({ const Value t87834 = p_44800; ({ const Value t87835[] = {listed({listed({Value(x_44804), Value(h4_44803)}), listed({Value(({ double t87838 = ({ double t87836 = x_44804; (t87836 + (0.05 * std::sin((n3_44805 * 2.3)))); }); (t87838 + ((less(t_44793, Value(D10_44786), 0) && less(t_44793, Value(A3_44783), 1)) ? (0.012 * std::sin(({ double t87837 = (num(t_44793) * 5.0); (t87837 + n3_44805); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_44805) & i32(1.0))) ? TX(4547) : TX(4548)), Value(0.016)}; invoke(t87834, NM(203), SITE(55954), t87835, uint32_t(3)); }); });
} }
{ double x_44806 = (a2_44801 + 0.1);
for (; less(Value(x_44806), b_44802, 0); (void)(x_44806 = (x_44806 + 0.72))) {
(void)({ const Value t87840 = p_44800; ({ const Value t87841[] = {Value(x_44806), Value((h4_44803 - 0.02)), Value(function(w6096, "", 1, {}, 2)), Value((0.06 * std::sin((x_44806 * 5.0))))}; invoke(t87840, NM(457), SITE(55955), t87841, uint32_t(4)); }); });
} }
return undefined;
}
Value w6095(const Call& c) { (void)c; const Value G17_44781 = c.fn->held_()[0]; const Value t_44793 = c.fn->held_()[1]; const double D10_44786 = num(c.fn->held_()[2]); const double A3_44783 = num(c.fn->held_()[3]); return Value(f6095(c[0], G17_44781, t_44793, D10_44786, A3_44783)); }
// view 171601
Value w6292(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45625 = c.fn->held_()[0]; const Value a2_45627 = c.fn->held_()[1];  Value t_45636 = c[0]; 
return listed({({ const Value t89306[] = {Value((num(add(add(get(G17_45625, NM(577), SITE(56920)), a2_45627), Value(1.4))) / 2.0)), add(a2_45627, Value(0.25)), ({ const Value t89307[] = {t_45636, Value(1.5), Value(3.0)}; call(G.S35_5682, undefined, t89307, uint32_t(3)); })}; call(G.mix31_5679, undefined, t89306, uint32_t(3)); }), Value(1.25), ({ const Value t89308[] = {Value(1.2), Value(1.6), ({ const Value t89309[] = {t_45636, Value(1.5), Value(3.0)}; call(G.S35_5682, undefined, t89309, uint32_t(3)); })}; call(G.mix31_5679, undefined, t89308, uint32_t(3)); })});
}
// at 171627
Value w6304(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45676 = c.fn->held_()[0]; const double B13_45679 = num(c.fn->held_()[1]); const double A3_45678 = num(c.fn->held_()[2]); const Value d_45673 = c.fn->held_()[3]; const Value P15_45674 = c.fn->held_()[4];  Value t_45682 = c[0]; 
Value o_45683 = made(SHAPE(1070), {TX(4502), add(a2_45676, Value(0.95)), Value((-1.0)), (less(t_45682, Value(B13_45679), 0) ? TX(1025) : TX(1024)), TX(4393), TX(4681), t_45682}); Value y_45684 = ({ Obj* t89357 = object(6); t89357->put(NM(949), TX(2963)); t89357->put(NM(7), a2_45676); t89357->put(NM(144), Value(1.0)); t89357->put(NM(143), (less(t_45682, Value(A3_45678), 0) ? TX(856) : (less(t_45682, Value((B13_45679 + 1.4)), 0) ? TX(70) : TX(768)))); t89357->put(NM(152), t_45682); copyInto(t89357, (less(t_45682, Value((B13_45679 + 1.4)), 1) ? made(SHAPE(119), {TX(717)}) : Value(0.0))); Value{t89357}; });
(void)({ const Value t89358 = ((less(t_45682, Value(B13_45679), 1) && less(t_45682, Value((B13_45679 + 1.4)), 0)) ? made(SHAPE(951), {Value((0.16 * Jmax(0.0, std::sin(((num(t_45682) - B13_45679) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_45684, NM(677), t89358, SITE(56943)); t89358; });
if (!truthy(get(y_45684, NM(677), SITE(56944)))) {
(void)eraseName(y_45684, NM(677));
}
if ((less(t_45682, Value(B13_45679), 1) && less(t_45682, Value((B13_45679 + 1.4)), 0))) {
(void)({ const Value t89359 = made(SHAPE(951), {Value((0.16 * Jmax(0.0, std::sin((((num(t_45682) - B13_45679) * 6.0) - 2.0)))))}); set(o_45683, NM(677), t89359, SITE(56945)); t89359; });
}
return ({ Obj* t89360 = object(4); t89360->put(NM(970), Value(object())); copyInto(t89360, (truthy(({ const Value t89361[] = {t_45682, Value(A3_45678), Value(B13_45679)}; call(G.on11_5683, undefined, t89361, uint32_t(3)); })) ? made(SHAPE(1071), {Value(1.0), Value(array())}) : made(SHAPE(1072), {listed({o_45683, y_45684})}))); t89360->put(NM(199), made(SHAPE(1063), {({ const Value t89362[] = {get(d_45673, NM(2128), SITE(56946))}; call(G.sec6_5690, undefined, t89362, uint32_t(1)); }), Value(0.0)})); t89360->put(NM(386), (truthy(({ const Value t89363[] = {t_45682, Value(A3_45678), Value(B13_45679)}; call(G.on11_5683, undefined, t89363, uint32_t(3)); })) ? listed({Value(function(w6305, "", 1, {P15_45674, d_45673, t_45682, Value(A3_45678)}, 2))}) : (less(t_45682, Value(B13_45679), 1) ? listed({Value(function(w6306, "", 1, {t_45682, Value(B13_45679), a2_45676}, 2))}) : Value(array())))); Value{t89360}; });
}
// function 177409
Value w6355(const Call& c) { (void)c;     Value p2_45920 = c[0]; 
(void)({ const Value t89918 = p2_45920; ({ const Value t89919[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t89918, NM(340), SITE(57387), t89919, uint32_t(4)); }); });
(void)({ const Value t89920 = p2_45920; ({ const Value t89921[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1084), {Value(1.0), Value(1.0), Value(false)})}; invoke(t89920, NM(970), SITE(57388), t89921, uint32_t(5)); }); });
return undefined;
}
// slip2 180218
Value f6391(Value t_46029) { Globals& G = *now_; 
if (truthy(get(G.S36_6008, NM(1847), SITE(57884)))) {
return ({ const Value t90364 = G.runs4_6267; ({ const Value t90365[] = {({ const Value t90366[] = {TX(4840)}; call(G.__5981, undefined, t90366, uint32_t(1)); }), t_46029}; invoke(t90364, NM(2070), SITE(57885), t90365, uint32_t(2)); }); });
}
Value r_46030 = get(G.S36_6008, NM(361), SITE(57886)); Value c2_46031 = ({ Value t90367 = G.cars5_5986; element(t90367, get(G.S36_6008, NM(140), SITE(57887))); }); Value b_46032 = ({ const Value t90368[] = {get(G.S36_6008, NM(140), SITE(57888))}; call(G.best_6038, undefined, t90368, uint32_t(1)); }); bool foul_46033 = less(get(t_46029, NM(1818), SITE(57889)), Value(0.0), 1); Value mine5_46034 = (!looseEqual(get(r_46030, NM(2128), SITE(57892)), null) ? ({ Value t90369 = get(t_46029, NM(1505), SITE(57890)); add(t90369, get(r_46030, NM(2128), SITE(57891))); }) : null); Value rv_46035 = call(G.rivalData_6040, undefined, nullptr, uint32_t(0)); Value theirs_46036 = ({ const Value t90370 = rv_46035; !truthy(t90370) ? t90370 : get(rv_46035, NM(495), SITE(57893)); });
(void)({ const bool t90371 = true; set(r_46030, NM(354), Value(t90371), SITE(57894)); t90371; });
bool counts_46037 = (!looseEqual(get(r_46030, NM(2128), SITE(57895)), null) && !foul_46033); bool record_46038 = ((counts_46037 && !truthy(get(r_46030, NM(519), SITE(57896)))) && (!truthy(b_46032) || ({ Value t90372 = get(r_46030, NM(2128), SITE(57897)); less(t90372, get(b_46032, NM(2128), SITE(57898)), 0); })));
if (record_46038) {
(void)({ const Value t90373 = G.strip4_6000; ({ const Value t90374[] = {Value(101.0)}; invoke(t90373, NM(2111), SITE(57899), t90374, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t90376 = ({ const Value t90375 = theirs_46036; !truthy(t90375) ? t90375 : Value(counts_46037); }); !truthy(t90376) ? t90376 : Value(less(mine5_46034, theirs_46036, 0)); }))) {
(void)({ const Value t90377 = G.strip4_6000; ({ const Value t90378[] = {Value(102.0), Value(1.0)}; invoke(t90377, NM(2111), SITE(57900), t90378, uint32_t(2)); }); });
}
}
Value title_46039 = (looseEqual(get(r_46030, NM(2128), SITE(57903)), null) ? TX(4842) : (foul_46033 ? TX(4843) : (record_46038 ? glue({({ const Value t90379[] = {get(r_46030, NM(2128), SITE(57901))}; call(G.f2_6047, undefined, t90379, uint32_t(1)); }), TX(4844)}) : ({ const Value t90380[] = {get(r_46030, NM(2128), SITE(57902))}; call(G.f2_6047, undefined, t90380, uint32_t(1)); })))); Value sub2_46040 = Value(array());
if (!looseEqual(get(r_46030, NM(2058), SITE(57904)), null)) {
(void)({ const Value t90381 = sub2_46040; ({ const Value t90382[] = {glue({TX(4845), ({ const Value t90383 = G.U_21; ({ const Value t90384[] = {get(r_46030, NM(2058), SITE(57905))}; invoke(t90383, NM(187), SITE(57906), t90384, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(57907)), TX(2884)})}; invoke(t90381, NM(2), SITE(57908), t90382, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_46030, NM(12), SITE(57909)), null) && !looseEqual(get(r_46030, NM(2128), SITE(57910)), null))) {
(void)({ const Value t90385 = sub2_46040; ({ const Value t90386[] = {glue({TX(4846), ({ const Value t90387 = G.U_21; ({ const Value t90388[] = {TX(2527), get(r_46030, NM(12), SITE(57911))}; invoke(t90387, NM(78), SITE(57912), t90388, uint32_t(2)); }); }), TX(4847)})}; invoke(t90385, NM(2), SITE(57913), t90386, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t90389 = theirs_46036; !truthy(t90389) ? t90389 : Value(counts_46037); }))) {
(void)({ const Value t90390 = sub2_46040; ({ const Value t90391[] = {(less(mine5_46034, theirs_46036, 0) ? glue({TX(4848), (equal(get(rv_46035, NM(65), SITE(57914)), TX(4829)) ? TX(4849) : TX(4850)), TX(3627), ({ const Value t90392[] = {Value((num(theirs_46036) - num(mine5_46034)))}; call(G.f2_6047, undefined, t90392, uint32_t(1)); }), TX(3331)}) : glue({(equal(get(rv_46035, NM(65), SITE(57915)), TX(4829)) ? TX(4851) : TX(4852)), TX(4853), ({ const Value t90393[] = {Value((num(mine5_46034) - num(theirs_46036)))}; call(G.f2_6047, undefined, t90393, uint32_t(1)); }), TX(3331)}))}; invoke(t90390, NM(2), SITE(57916), t90391, uint32_t(1)); }); });
}
if (truthy(({ const Value t90394 = get(r_46030, NM(519), SITE(57917)); !truthy(t90394) ? t90394 : Value(counts_46037); }))) {
(void)({ const Value t90395 = sub2_46040; ({ const Value t90396[] = {glue({get(r_46030, NM(519), SITE(57918)), TX(4854)})}; invoke(t90395, NM(2), SITE(57919), t90396, uint32_t(1)); }); });
}
(void)({ const Value t90397 = sub2_46040; ({ Arr* t90398 = array(1); spread(t90398, ({ const Value t90401 = ({ Arr* t90399 = array(1); spread(t90399, ({ const Value t90400[] = {get(r_46030, NM(1791), SITE(57920))}; construct(global(NM(482), SITE(57921)), t90400, uint32_t(1)); })); Value{t90399}; }); ({ const Value t90402[] = {Value(function(w6392, "", 1, {}, 2))}; invoke(t90401, NM(16), SITE(57922), t90402, uint32_t(1)); }); })); const Value t90398r = invoke(t90397, NM(2), SITE(57923), t90398->a, uint32_t(t90398->n)); keep(t90398); t90398r; }); });
bool broken_46041 = ((less(get(t_46029, NM(1914), SITE(57924)), Value(99.0), 0) || less(get(t_46029, NM(1921), SITE(57925)), Value(99.0), 0)) || less(get(t_46029, NM(2147), SITE(57926)), Value(0.0), 1)); bool finished_46042 = (less(get(t_46029, NM(1914), SITE(57927)), Value(0.0), 2) || less(get(t_46029, NM(1921), SITE(57928)), Value(0.0), 2));
Value old3_46043 = ({ const Value t90406 = ({ Value t90404; t90404 = ({ const Value t90405 = b_46032; if (t90405.none()) goto L90403; get(t90405, NM(2407), SITE(57929)); }); L90403: t90404; }); truthy(t90406) ? t90406 : Value(array()); }); Value rows4_46044 = ({ const Value t90411 = ({ const Value t90409 = ({ const Value t90407 = G.SPLITS_26; ({ const Value t90408[] = {Value(function(w6393, "", 1, {}, 2))}; invoke(t90407, NM(53), SITE(57930), t90408, uint32_t(1)); }); }); ({ const Value t90410[] = {Value(function(w6394, "", 2, {r_46030, old3_46043}, 2))}; invoke(t90409, NM(16), SITE(57931), t90410, uint32_t(1)); }); }); ({ const Value t90412[] = {TX(2)}; invoke(t90411, NM(17), SITE(57932), t90412, uint32_t(1)); }); });
(void)f6384(t_46029);
Value el2_46045 = ({ const Value t90413[] = {TX(4840)}; call(G.__5981, undefined, t90413, uint32_t(1)); });
(void)({ const Value t90424 = glue({TX(4855), title_46039, TX(4856), ({ const Value t90414 = sub2_46040; ({ const Value t90415[] = {TX(231)}; invoke(t90414, NM(17), SITE(57933), t90415, uint32_t(1)); }); }), TX(4857), ({ const Value t90416[] = {get(G.S36_6008, NM(448), SITE(57934)), call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.levelName_4390, undefined, t90416, uint32_t(2)); }), TX(4858), ({ const Value t90417[] = {get(get(G.S36_6008, NM(970), SITE(57935)), NM(65), SITE(57936))}; call(G.esc2_6225, undefined, t90417, uint32_t(1)); }), TX(4859), get(G.U_21, NM(145), SITE(57937)), TX(4860), (truthy(b_46032) ? TX(4861) : TX(2)), TX(4862), (truthy(({ const Value t90419 = lengthOf(get(r_46030, NM(2407), SITE(57939)), SITE(57940)); truthy(t90419) ? t90419 : Value(foul_46033); })) ? ({ const Value t90418[] = {get(t_46029, NM(1505), SITE(57938))}; call(G.f2_6047, undefined, t90418, uint32_t(1)); }) : TX(3502)), TX(4863), rows4_46044, TX(4864), (truthy(lengthOf(get(r_46030, NM(2100), SITE(57944)), SITE(57945))) ? glue({TX(4865), ({ const Value t90422 = ({ const Value t90420 = get(r_46030, NM(2100), SITE(57941)); ({ const Value t90421[] = {Value(function(w6395, "", 2, {}, 2))}; invoke(t90420, NM(16), SITE(57942), t90421, uint32_t(1)); }); }); ({ const Value t90423[] = {TX(2)}; invoke(t90422, NM(17), SITE(57943), t90423, uint32_t(1)); }); }), TX(2778)}) : TX(2)), TX(4866), ((broken_46041 && equal(get(get(G.S36_6008, NM(2395), SITE(57946)), NM(2396), SITE(57947)), Value(2.0))) ? glue({TX(4867), (finished_46042 ? TX(4868) : TX(2)), TX(4869)}) : TX(2)), ((finished_46042 && equal(get(get(G.S36_6008, NM(2395), SITE(57948)), NM(2396), SITE(57949)), Value(2.0))) ? TX(2) : TX(4870)), TX(2778)}); set(el2_46045, NM(82), t90424, SITE(57950)); t90424; });
return undefined;
}
// setLevel 181221
Value f6411(Value n3_46108, Value all6_46109) { Globals& G = *now_; 
if (truthy(get(G.S36_6008, NM(1847), SITE(58209)))) {
return undefined;
}
Value l_46110 = element(G.LEVELS3_4388, n3_46108); Value keep4_46111 = (truthy(all6_46109) ? Value(object()) : ({ const Value t90659 = global(NM(51), SITE(58210)); ({ const Value t90660[] = {({ const Value t90661 = get(l_46110, NM(498), SITE(58211)); ({ const Value t90662[] = {Value(function(w6412, "", 1, {}, 2))}; invoke(t90661, NM(16), SITE(58212), t90662, uint32_t(1)); }); })}; invoke(t90659, NM(1122), SITE(58213), t90660, uint32_t(1)); }); }));
(void)({ const Value t90663 = n3_46108; set(G.S36_6008, NM(448), t90663, SITE(58214)); t90663; });
(void)({ Value t90666 = G.S36_6008; ({ const Value t90665 = ({ Obj* t90664 = object(2); copyInto(t90664, get(l_46110, NM(199), SITE(58215))); copyInto(t90664, keep4_46111); Value{t90664}; }); set(t90666, NM(2395), t90665, SITE(58216)); t90665; }); });
(void)({ const double t90667 = 0.0; set(G.S36_6008, NM(2433), Value(t90667), SITE(58217)); t90667; });
(void)({ const Value t90668 = G.store4_4747; ({ const Value t90669[] = {TX(4908), Value(0.0)}; invoke(t90668, NM(199), SITE(58218), t90669, uint32_t(2)); }); });
(void)f6408(undefined);
if (truthy(call(G.stands4_6110, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6117, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6411(const Call& c) { (void)c;  return Value(f6411(c[0], c[1])); }
// worn4 971
Value w6611(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__46701 = c.fn->held_()[0]; const Value x_46705 = c.fn->held_()[1]; const Value grey2_46692 = c.fn->held_()[2]; const Value G17_46688 = c.fn->held_()[3];  Value l_46715 = c[0]; Value y_46716 = c[1]; 
Value X_46717 = l_46715;
for (Walk t93065(worn__46701); t93065.next();) { const Value t93066 = listOf(t93065.now()); Value n3_46718 = element(t93066, 0.0); Value q2_46719 = element(t93066, 1.0);
{
(void)({ const Value t93067 = self; ({ const Value t93068[] = {x_46705, n3_46718, X_46717, y_46716, q2_46719, grey2_46692, get(G17_46688, NM(2541), SITE(60756))}; invoke(t93067, NM(2408), SITE(60757), t93068, uint32_t(7)); }); });
(void)(X_46717 = ({ Value t93069 = X_46717; add(t93069, Value((truthy(get(G17_46688, NM(2541), SITE(60758))) ? 40.0 : 50.0))); }));
}
}
return undefined;
}
// clear 1198
Value w6635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t93356(({ Arr* t93357 = array(4); spread(t93357, get(self, NM(468), SITE(60998))); t93357->push(TX(1313)); t93357->push(TX(1457)); t93357->push(TX(5125)); Value{t93357}; })); t93356.next();) { Value k_46881 = t93356.now();
(void)({ Value t93360 = get(self, NM(2550), SITE(61001)); ({ const Value t93359 = ({ const Value t93358[] = {get(self, NM(145), SITE(60999))}; construct(global(NM(539), SITE(61000)), t93358, uint32_t(1)); }); put(t93360, k_46881, t93359); t93359; }); });
}
(void)({ const double t93361 = 0.0; set(self, NM(140), Value(t93361), SITE(61002)); t93361; });
return undefined;
}
// live 2200
Value w6734(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47041 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value oilP2_47038 = c.fn->held_()[2]; const Value clk2_47035 = c.fn->held_()[3]; const Value clamp54_47037 = c.fn->held_()[4]; const Value SOFT9_47053 = c.fn->held_()[5]; const Value TOP13_47057 = c.fn->held_()[6]; const Value bodyOf3_47047 = c.fn->held_()[7]; const Value U2_47046 = c.fn->held_()[8];  Value p_47465 = c[0]; Value S37_47466 = c[1]; Value D10_47467 = c[2]; Value v_47468 = c[3]; 
Value t_47469 = get(v_47468, NM(152), SITE(61934)); Value N8_47470 = TX(5543); Value hub2_47471 = TX(5544);
(void)({ const Value t94787 = listed({({ const Value t94784[] = {t_47469, D10_47467}; call(fuel2_47041, undefined, t94784, uint32_t(2)); }), ({ const Value t94785[] = {t_47469}; call(water5_47040, undefined, t94785, uint32_t(1)); }), ({ const Value t94786[] = {t_47469}; call(oilP2_47038, undefined, t94786, uint32_t(1)); })}); ({ const Value t94788[] = {Value(function(w6735, "", 2, {p_47465, clk2_47035, clamp54_47037, N8_47470, hub2_47471, self}, 2))}; invoke(t94787, NM(21), SITE(61935), t94788, uint32_t(1)); }); });
(void)f6672(p_47465, get(v_47468, NM(940), SITE(61936)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ Value t94791 = get(v_47468, NM(38), SITE(61937)); f6672(p_47465, t94791, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t94789 = v_47468; ({ const Value t94790[] = {TX(5258), TX(5279)}; invoke(t94789, NM(268), SITE(61938), t94790, uint32_t(2)); }); }), undefined, SOFT9_47053); });
for (Walk t94792(listed({listed({Value((-96.0)), ({ const Value t94794[] = {Value(((-132.0) + (264.0 * num(f6677(v_47468, f6673(D10_47467, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t94794, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t94795 = p_47465; ({ const Value t94796[] = {S37_47466, get(v_47468, NM(0), SITE(61939))}; invoke(t94795, NM(1421), SITE(61940), t94796, uint32_t(2)); }); })})})); t94792.next();) { const Value t94793 = listOf(t94792.now()); Value X_47476 = element(t94793, 0.0); Value w_47477 = element(t94793, 1.0);
{
(void)({ const Value t94797 = p_47465; ({ const Value t94798[] = {X_47476, Value((-6.0)), w_47477, TX(5280), Value(52.0), Value(3.8), N8_47470, Value(8.0)}; invoke(t94797, NM(593), SITE(61941), t94798, uint32_t(8)); }); });
(void)({ const Value t94799 = p_47465; ({ const Value t94800[] = {X_47476, Value((-6.0)), Value(7.4), hub2_47471}; invoke(t94799, NM(261), SITE(61942), t94800, uint32_t(4)); }); });
(void)({ const Value t94801 = p_47465; ({ const Value t94802[] = {X_47476, Value((-6.0)), Value(7.4), Value(1.0), TX(5545)}; invoke(t94801, NM(48), SITE(61943), t94802, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2506
Value w6761(const Call& c) { (void)c;   const Value LEAN4_47051 = c.fn->held_()[0];  Value p_47661 = c[0]; Value S37_47662 = c[1]; Value D10_47663 = c[2]; 
Value W9_47664 = TX(4152);
(void)({ const Value t95232 = p_47661; ({ const Value t95233[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t95234 = p_47661; ({ const Value t95235[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5618), TX(5619), TX(5498)}; invoke(t95234, NM(1103), SITE(62203), t95235, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t95232, NM(306), SITE(62204), t95233, uint32_t(5)); }); });
(void)({ const Value t95236 = p_47661; ({ const Value t95237[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1632), TX(5620), Value(1.2)}; invoke(t95236, NM(306), SITE(62205), t95237, uint32_t(5)); }); });
(void)({ const Value t95238 = p_47661; ({ const Value t95239[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5260)}; invoke(t95238, NM(261), SITE(62206), t95239, uint32_t(4)); }); });
(void)({ const Value t95240 = p_47661; ({ const Value t95241[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t95242 = p_47661; ({ const Value t95243[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t95242, NM(1088), SITE(62207), t95243, uint32_t(3)); }); })}; invoke(t95240, NM(48), SITE(62208), t95241, uint32_t(5)); }); });
(void)({ const Value t95244 = p_47661; ({ const Value t95245[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5621)}; invoke(t95244, NM(48), SITE(62209), t95245, uint32_t(5)); }); });
(void)({ const Value t95246 = p_47661; ({ const Value t95247[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(311), TX(5591)}; invoke(t95246, NM(726), SITE(62210), t95247, uint32_t(5)); }); });
(void)({ const Value t95248 = p_47661; ({ const Value t95249[] = {S37_47662, get(S37_47662, NM(24), SITE(62211)), get(S37_47662, NM(250), SITE(62212)), Value(86.0), Value(7.0), TX(5622)}; invoke(t95248, NM(942), SITE(62213), t95249, uint32_t(6)); }); });
(void)({ const Value t95250 = p_47661; ({ const Value t95251[] = {S37_47662, Value(86.0), made(SHAPE(1161), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_47664, TX(5623), W9_47664}), TX(5290)})}; invoke(t95250, NM(2581), SITE(62214), t95251, uint32_t(3)); }); });
(void)({ const Value t95252 = p_47661; ({ const Value t95253[] = {S37_47662, Value(64.0), Value(14.0), W9_47664, made(SHAPE(1162), {LEAN4_47051, TX(5274)})}; invoke(t95252, NM(2582), SITE(62215), t95253, uint32_t(5)); }); });
(void)({ const Value t95254 = p_47661; ({ const Value t95255[] = {add(add(TX(5277), get(S37_47662, NM(2583), SITE(62216))), TX(2758)), Value(0.0), Value((-44.0)), Value(7.0), TX(5623), made(SHAPE(1165), {Value(52.0)})}; invoke(t95254, NM(108), SITE(62217), t95255, uint32_t(6)); }); });
for (Walk t95256(listed({listed({Value((-122.0)), TX(5234)}), listed({Value(122.0), TX(5233)})})); t95256.next();) { const Value t95257 = listOf(t95256.now()); Value x_47665 = element(t95257, 0.0); Value n3_47666 = element(t95257, 1.0);
{
(void)({ const Value t95258 = p_47661; ({ const Value t95259[] = {Value((num(x_47665) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5596), TX(5624), Value(0.8)}; invoke(t95258, NM(112), SITE(62218), t95259, uint32_t(8)); }); });
(void)({ const Value t95260 = p_47661; ({ const Value t95261[] = {n3_47666, x_47665, Value(60.0), Value(6.6), TX(5623), made(SHAPE(1165), {Value(28.0)})}; invoke(t95260, NM(108), SITE(62219), t95261, uint32_t(6)); }); });
{ double i_47667 = 1.0;
for (; (i_47667 < 4.0); (i_47667 = (i_47667 + 1.0))) {
(void)({ const Value t95263 = p_47661; ({ const Value t95264[] = {TX(5624), Value(1.0), Value((num(x_47665) - 9.0)), Value(((-24.0) + (i_47667 * 18.5))), Value((num(x_47665) - 6.0)), Value(((-24.0) + (i_47667 * 18.5)))}; invoke(t95263, NM(49), SITE(62220), t95264, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 4751
Value w6924(const Call& c) { (void)c;   const Value m3_48789 = c.fn->held_()[0];  Value i_48794 = c[0]; 
return ({ const Value t97647[] = {element(m3_48789, i_48794), Value(16.0)}; call(global(NM(1145), SITE(63668)), undefined, t97647, uint32_t(2)); });
}
// box 4796
Value w6938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_48842 = c[0]; Value t_48843 = c[1]; Value w_48844 = c[2]; Value h4_48845 = c[3]; Value r_48846 = c[4]; Value c2_48847 = c[5]; Value e_48848 = c[6]; Value ew_48849 = c[7]; 
if (truthy(({ const Value t97711 = get(self, NM(36), SITE(63705)); !truthy(t97711) ? t97711 : ({ const Value t97709 = self; ({ const Value t97710[] = {add(l_48842, Value((num(w_48844) / 2.0))), add(t_48843, Value((num(h4_48845) / 2.0)))}; invoke(t97709, NM(510), SITE(63706), t97710, uint32_t(2)); }); }); }))) {
(void)({ const Value t97712[] = {l_48842, t_48843, w_48844, h4_48845, r_48846, c2_48847, e_48848, ew_48849}; call(superGet(HOMECLASS, NM(112), false, self), self, t97712, uint32_t(8)); });
} else {
if (truthy(({ const Value t97713 = c2_48847; !truthy(t97713) ? t97713 : Value(equal(get(self, NM(743), SITE(63707)), c2_48847)); }))) {
(void)({ const Value t97714[] = {l_48842, t_48843, w_48844, h4_48845, r_48846, ({ const Value t97718 = get(self, NM(201), SITE(63708)); truthy(t97718) ? t97718 : ({ const Value t97715[] = {({ const Value t97716[] = {TX(5499), ({ const Value t97717 = get(self, NM(145), SITE(63709)); truthy(t97717) ? t97717 : TX(5883); }), Value(0.5)}; call(G.toward_143, undefined, t97716, uint32_t(3)); }), TX(1590), Value(0.25)}; call(G.toward_143, undefined, t97715, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(112), false, self), self, t97714, uint32_t(6)); });
} else {
if (truthy(({ const Value t97726 = ({ const Value t97719 = c2_48847; !truthy(t97719) ? t97719 : Value(equal(get(self, NM(2605), SITE(63710)), c2_48847)); }); truthy(t97726) ? t97726 : ({ const bool t97725 = equal(Value(kindOf(c2_48847)), TX(112)); !t97725 ? Value(t97725) : ({ const Value t97724 = ({ const Value t97720 = self; ({ const Value t97721[] = {c2_48847}; invoke(t97720, NM(1655), SITE(63711), t97721, uint32_t(1)); }); }); truthy(t97724) ? t97724 : Value((less(get(({ const Value t97722[] = {c2_48847}; call(G.hue_140, undefined, t97722, uint32_t(1)); }), NM(78), SITE(63712)), Value(0.6), 1) && less(get(({ const Value t97723[] = {c2_48847}; call(G.hue_140, undefined, t97723, uint32_t(1)); }), NM(203), SITE(63713)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t97727[] = {l_48842, t_48843, w_48844, h4_48845, r_48846, c2_48847}; call(superGet(HOMECLASS, NM(112), false, self), self, t97727, uint32_t(6)); });
} else {
{
(void)({ const Value t97728 = get(self, NM(7), SITE(63714)); invoke(t97728, NM(179), SITE(63715), nullptr, uint32_t(0)); });
(void)({ const Value t97729 = get(self, NM(7), SITE(63716)); ({ const Value t97730[] = {l_48842, t_48843, w_48844, h4_48845}; invoke(t97729, NM(244), SITE(63717), t97730, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// T 6263
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value f3_49479 = c[0]; 
return Value(({ double t99902 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t99901 = Jmin(1.0, (num(f3_49479) * 1.12)); (t99901 * G.PI_125); }) / 2.0)), 1.6))); (t99902 + ((10.0 * Jmax(0.0, (num(f3_49479) - 0.86))) * 7.0)); }));
}
// live 6616
Value w7116(const Call& c) { Globals& G = *now_; (void)c;     Value p_49660 = c[0]; Value S37_49661 = c[1]; Value D10_49662 = c[2]; Value v_49663 = c[3]; 
if (!truthy(get(v_49663, NM(131), SITE(65449)))) {
return undefined;
}
Value G17_49664 = TX(6389); Value g_49665 = TX(6387); Value t_49666 = get(v_49663, NM(152), SITE(65450)); Value f3_49667 = (truthy(get(v_49663, NM(230), SITE(65453))) ? Value(1.0) : ({ const Value t100406[] = {Value(({ Value t100407 = get(v_49663, NM(0), SITE(65451)); (num(t100407) / num(get(S37_49661, NM(250), SITE(65452)))); }))}; call(G.clamp2_127, undefined, t100406, uint32_t(1)); }));
(void)({ const Value t100408 = p_49660; ({ const Value t100409[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_49667)))), Value(22.0), Value((108.0 * num(f3_49667))), G17_49664}; invoke(t100408, NM(244), SITE(65454), t100409, uint32_t(5)); }); });
(void)({ const Value t100410 = p_49660; ({ const Value t100411[] = {get(v_49663, NM(940), SITE(65455)), Value(31.0), Value((-22.0)), Value(38.0), G17_49664, Value(0.0), made(SHAPE(1236), {Value(60.0), Value(0.1)})}; invoke(t100410, NM(2587), SITE(65456), t100411, uint32_t(7)); }); });
(void)({ const Value t100412 = p_49660; ({ const Value t100413[] = {get(v_49663, NM(2588), SITE(65457)), Value(28.0), Value(9.0), Value(9.4), g_49665, made(SHAPE(1233), {TX(5720)})}; invoke(t100412, NM(39), SITE(65458), t100413, uint32_t(6)); }); });
(void)({ const Value t100414 = p_49660; ({ const Value t100415[] = {get(v_49663, NM(38), SITE(65459)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t100416 = v_49663; ({ const Value t100417[] = {G17_49664, TX(6390)}; invoke(t100416, NM(268), SITE(65460), t100417, uint32_t(2)); }); }), Value(0.0), made(SHAPE(814), {Value(0.11)})}; invoke(t100414, NM(2587), SITE(65461), t100415, uint32_t(7)); }); });

(void)f7117((-115.0), listed({listed({TX(3918), Value(toStr(Value(Jround(num(({ const Value t100418 = G.U_21; ({ const Value t100419[] = {TX(5044), get(t_49666, NM(2391), SITE(65462))}; invoke(t100418, NM(328), SITE(65463), t100419, uint32_t(2)); }); })))))), ({ const Value t100420[] = {t_49666}; call(G.oilT_146, undefined, t100420, uint32_t(1)); })}), listed({({ const Value t100423 = ({ const Value t100421 = G.U_21; ({ const Value t100422[] = {TX(5128)}; invoke(t100421, NM(65), SITE(65464), t100422, uint32_t(1)); }); }); invoke(t100423, NM(1598), SITE(65465), nullptr, uint32_t(0)); }), ({ const Value t100427 = ({ const Value t100424 = G.U_21; ({ const Value t100425[] = {TX(5128), ({ const Value t100426 = get(t_49666, NM(2539), SITE(65466)); truthy(t100426) ? t100426 : Value(0.0); })}; invoke(t100424, NM(328), SITE(65467), t100425, uint32_t(2)); }); }); ({ const Value t100428[] = {({ const Value t100429 = G.U_21; ({ const Value t100430[] = {TX(5128), Value(1.0)}; invoke(t100429, NM(2505), SITE(65468), t100430, uint32_t(2)); }); })}; invoke(t100427, NM(194), SITE(65469), t100428, uint32_t(1)); }); }), ({ const Value t100431[] = {t_49666}; call(G.oilP_145, undefined, t100431, uint32_t(1)); })}), listed({TX(5237), Value(toStr(Value(Jround(num(({ const Value t100432 = G.U_21; ({ const Value t100433[] = {TX(5044), get(t_49666, NM(2538), SITE(65470))}; invoke(t100432, NM(328), SITE(65471), t100433, uint32_t(2)); }); })))))), ({ const Value t100434[] = {t_49666}; call(G.water_147, undefined, t100434, uint32_t(1)); })}), listed({TX(5233), Value(toStr(Value(Jround((100.0 * num(({ const Value t100435[] = {t_49666, D10_49662}; call(G.fuel_148, undefined, t100435, uint32_t(2)); }))))))), ({ const Value t100436[] = {t_49666, D10_49662}; call(G.fuel_148, undefined, t100436, uint32_t(2)); })})}), p_49660, g_49665, G17_49664);
(void)f7117(115.0, listed({listed({TX(5275), Value(toStr(get(v_49663, NM(2608), SITE(65472)))), f3_49667}), listed({(equal(get(get(D10_49662, NM(970), SITE(65473)), NM(2097), SITE(65474)), TX(975)) ? TX(6391) : TX(5247)), Value(toStr(Value(Jround((100.0 * num(({ const Value t100437[] = {({ const Value t100438[] = {t_49666, D10_49662}; call(G.press_149, undefined, t100438, uint32_t(2)); })}; call(G.clamp2_127, undefined, t100437, uint32_t(1)); }))))))), ({ const Value t100439[] = {t_49666, D10_49662}; call(G.press_149, undefined, t100439, uint32_t(2)); })}), listed({TX(133), Value(toStr(Value(Jround((100.0 * num(({ const Value t100440 = get(t_49666, NM(588), SITE(65475)); truthy(t100440) ? t100440 : Value(0.0); }))))))), ({ const Value t100441 = get(t_49666, NM(588), SITE(65476)); truthy(t100441) ? t100441 : Value(0.0); })}), listed({TX(6392), Value(toStr(Value(Jround(num(({ const Value t100442 = G.U_21; ({ const Value t100443[] = {TX(5044), ({ const Value t100444 = get(t_49666, NM(2463), SITE(65477)); truthy(t100444) ? t100444 : Value(20.0); })}; invoke(t100442, NM(328), SITE(65478), t100443, uint32_t(2)); }); })))))), Value(((num(({ const Value t100445 = get(t_49666, NM(2463), SITE(65479)); truthy(t100445) ? t100445 : Value(20.0); })) - 20.0) / 130.0))})}), p_49660, g_49665, G17_49664);
return undefined;
}
// a2 7604
Value f7218(double f3_50203) { Globals& G = *now_; 
return ({ const Value t101619[] = {({ const Value t101620[] = {Value((-92.0)), Value(92.0), Value(f3_50203)}; call(G.mix2_180, undefined, t101620, uint32_t(3)); })}; call(G.rad_181, undefined, t101619, uint32_t(1)); });
}
// function 7913
Value w7259(const Call& c) { (void)c;   const Value gone2_50335 = c.fn->held_()[0];  Value c2_50337 = c[0]; 
return Value((equal(get(c2_50337, NM(163), SITE(66914)), TX(5206)) && !equal(c2_50337, gone2_50335)));
}
// function 8236
Value w7299(const Call& c) { (void)c;   const Value e_50580 = c.fn->held_()[0]; const double wd_50578 = num(c.fn->held_()[1]); const double h4_50563 = num(c.fn->held_()[2]);  Value o_50581 = c[0]; 
return Value((({ double t102437 = std::fabs(({ Value t102436 = element(o_50581, 1.0); (num(t102436) - num(element(e_50580, 1.0))); })); (t102437 > ((num(add(element(o_50581, 3.0), Value(wd_50578))) / 2.0) + (h4_50563 * 0.42))); }) || (std::fabs(({ Value t102438 = element(o_50581, 2.0); (num(t102438) - num(element(e_50580, 2.0))); })) > (h4_50563 * 1.14))));
}
// shell 8449
Value w7315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t102715; t102715 = ({ const Value t102717 = ({ const Value t102716 = get(global(NM(1150), SITE(67717)), NM(2646), SITE(67718)); if (t102716.none()) goto L102714; get(t102716, NM(2647), SITE(67719)); }); if (t102717.none()) goto L102714; get(t102717, NM(1990), SITE(67720)); }); L102714: t102715; });
}
// function 8686
Value w7357(const Call& c) { (void)c;     Value a2_50755 = c[0]; Value b_50756 = c[1]; 
return Value((num(a2_50755) - num(b_50756)));
}
// road 9287
Value w7421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51033 = c[0]; 
(void)({ const Value t103730 = K_51033; set(self, NM(1029), t103730, SITE(68542)); t103730; });
Value q2_51034 = ({ const Value t103731[] = {Value(std::fabs(num(get(K_51033, NM(187), SITE(68543))))), Value(6.0), Value(26.0)}; call(G.ease_258, undefined, t103731, uint32_t(3)); });
if ((!truthy(get(self, NM(1493), SITE(68544))) || less(q2_51034, Value(0.02), 0))) {
return undefined;
}
const Value t103732 = K_51033; needObject(t103732); Value c2_51035 = get(t103732, NM(159), SITE(68545)); Value PX_51036 = get(t103732, NM(322), SITE(68546)); Value PY_51037 = get(t103732, NM(323), SITE(68547)); Value world_51038 = get(t103732, NM(149), SITE(68548)); Value X02_51039 = get(t103732, NM(147), SITE(68549)); Value X12_51040 = get(t103732, NM(148), SITE(68550)); Value css12_51041 = get(t103732, NM(262), SITE(68551)); Value mixc17_51042 = get(t103732, NM(263), SITE(68552)); Value L3_51043 = get(t103732, NM(191), SITE(68553)); Value s0_51044 = get(t103732, NM(78), SITE(68554)); double sm_51045 = (std::fabs(num(get(K_51033, NM(187), SITE(68555)))) * 0.034); Value q0_51046 = ({ const Value t103733 = world_51038; ({ const Value t103734[] = {s0_51044}; invoke(t103733, NM(146), SITE(68556), t103734, uint32_t(1)); }); }); Value Z6_51047 = ({ const Value t103735 = G.STREAKS_295; ({ const Value t103736[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t103739 = ({ const Value t103737[] = {q0_51046, Value(1.0)}; call(G.lanesOf_275, undefined, t103737, uint32_t(2)); }); add(t103739, ({ const Value t103738[] = {q0_51046, Value((-1.0))}; call(G.lanesOf_275, undefined, t103738, uint32_t(2)); })); }))))))}; invoke(t103735, NM(231), SITE(68557), t103736, uint32_t(2)); }); });
for (Walk t103740(listed({Value(0.0), Value(1.0)})); t103740.next();) { Value two8_51048 = t103740.now();
{
(void)({ const Value t103741 = c2_51035; invoke(t103741, NM(179), SITE(68558), nullptr, uint32_t(0)); });
{ Value e_51049 = two8_51048;
for (; ({ Value t103743 = e_51049; less(t103743, lengthOf(Z6_51047, SITE(68559)), 0); }); (void)(e_51049 = add(e_51049, Value(2.0)))) {
{
const Value t103744 = listOf(element(Z6_51047, e_51049)); Value lane3_51050 = element(t103744, 0.0); Value side7_51051 = element(t103744, 1.0); double gap3_51052 = (9.0 + (3.0 * num(e_51049))); Value n__51053 = ({ const Value t103745[] = {q0_51046, Value(1.0)}; call(G.lanesOf_275, undefined, t103745, uint32_t(2)); });
{ double i_51054 = std::floor(((num(X02_51039) - 4.0) / gap3_51052));
for (; ({ double t103747 = (i_51054 * gap3_51052); less(Value(t103747), add(X12_51040, Value(4.0)), 0); }); (i_51054 = (i_51054 + 1.0))) {
{
Value r_51055 = ({ const Value t103748[] = {get(world_51038, NM(136), SITE(68560)), add(Value(1500.0), e_51049), Value(i_51054)}; call(G.hash_259, undefined, t103748, uint32_t(3)); });
if (less(r_51055, Value(0.72), 1)) {
continue;
}
double X_51056 = (({ double t103749 = i_51054; (t103749 + (num(r_51055) / 0.72)); }) * gap3_51052); Value z_51057 = ({ const Value t103750[] = {({ const Value t103751 = world_51038; ({ const Value t103752[] = {Value(X_51056)}; invoke(t103751, NM(146), SITE(68561), t103752, uint32_t(1)); }); }), lane3_51050, side7_51051, n__51053}; call(G.streak_296, undefined, t103750, uint32_t(4)); }); double l_51058 = (0.25 + (sm_51045 * (0.6 + (0.72 * num(({ const Value t103753[] = {get(world_51038, NM(136), SITE(68562)), add(Value(1510.0), e_51049), Value(i_51054)}; call(G.hash_259, undefined, t103753, uint32_t(3)); })))))); Value a2_51059 = ({ const Value t103754[] = {Value((X_51056 - l_51058)), z_51057}; call(PX_51036, undefined, t103754, uint32_t(2)); }); Value b_51060 = ({ const Value t103755[] = {Value((X_51056 + l_51058)), z_51057}; call(PX_51036, undefined, t103755, uint32_t(2)); });
if ((less(b_51060, get(get(K_51033, NM(112), SITE(68563)), NM(7), SITE(68564)), 0) || less(a2_51059, get(K_51033, NM(326), SITE(68565)), 1))) {
continue;
}
(void)({ const Value t103756 = c2_51035; ({ const Value t103757[] = {a2_51059, ({ const Value t103758[] = {({ const Value t103759 = world_51038; ({ const Value t103760[] = {Value((X_51056 - l_51058))}; invoke(t103759, NM(42), SITE(68566), t103760, uint32_t(1)); }); }), z_51057}; call(PY_51037, undefined, t103758, uint32_t(2)); })}; invoke(t103756, NM(186), SITE(68567), t103757, uint32_t(2)); }); });
(void)({ const Value t103761 = c2_51035; ({ const Value t103762[] = {b_51060, ({ const Value t103763[] = {({ const Value t103764 = world_51038; ({ const Value t103765[] = {Value((X_51056 + l_51058))}; invoke(t103764, NM(42), SITE(68568), t103765, uint32_t(1)); }); }), z_51057}; call(PY_51037, undefined, t103763, uint32_t(2)); })}; invoke(t103761, NM(185), SITE(68569), t103762, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103769 = ({ const Value t103766[] = {(truthy(two8_51048) ? ({ const Value t103767[] = {get(L3_51043, NM(49), SITE(68570)), G.WHITE_294, Value((0.3 * num(get(L3_51043, NM(292), SITE(68571)))))}; call(mixc17_51042, undefined, t103767, uint32_t(3)); }) : G.BLACK_293), Value(({ double t103768 = ((truthy(two8_51048) ? 0.13 : 0.3) * num(q2_51034)); (t103768 * (0.45 + (0.55 * Jmax(num(get(L3_51043, NM(292), SITE(68572))), 0.3)))); }))}; call(css12_51041, undefined, t103766, uint32_t(2)); }); set(c2_51035, NM(178), t103769, SITE(68573)); t103769; });
(void)({ const double t103770 = 1.1; set(c2_51035, NM(182), Value(t103770), SITE(68574)); t103770; });
(void)({ const Value t103771 = c2_51035; invoke(t103771, NM(183), SITE(68575), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103772 = self; ({ const Value t103773[] = {K_51033, q2_51034}; invoke(t103772, NM(1890), SITE(68576), t103773, uint32_t(2)); }); });
return undefined;
}
// near 9407
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51157 = c[0]; 
const Value t103927 = K_51157; needObject(t103927); Value c2_51158 = get(t103927, NM(159), SITE(68727)); Value f3_51159 = get(t103927, NM(201), SITE(68728)); Value dz_51160 = get(t103927, NM(313), SITE(68729)); Value PX_51161 = get(t103927, NM(322), SITE(68730)); Value PY_51162 = get(t103927, NM(323), SITE(68731)); Value world_51163 = get(t103927, NM(149), SITE(68732)); Value s2_51164 = get(t103927, NM(78), SITE(68733)); Value L3_51165 = get(t103927, NM(191), SITE(68734)); Value css12_51166 = get(t103927, NM(262), SITE(68735)); Value mixc17_51167 = get(t103927, NM(263), SITE(68736)); Value bot_51168 = get(t103927, NM(320), SITE(68737)); Value box10_51169 = get(t103927, NM(112), SITE(68738)); Value right_51170 = get(t103927, NM(326), SITE(68739)); Value here3_51171 = get(t103927, NM(150), SITE(68740)); double v_51172 = std::fabs(num(get(K_51157, NM(187), SITE(68741)))); Value q2_51173 = ({ const Value t103928[] = {Value(v_51172), Value(9.0), Value(26.0)}; call(G.ease_258, undefined, t103928, uint32_t(3)); });
if ((v_51172 > 14.0)) {
(void)({ const Value t103929 = self; ({ const Value t103930[] = {K_51157, Value(({ Value t103932 = get(K_51157, NM(886), SITE(68742)); (num(t103932) - (({ double t103931 = Jsign(num(get(K_51157, NM(1438), SITE(68743)))); (t103931 * num(get(K_51157, NM(59), SITE(68744)))); }) * 0.5)); })), get(K_51157, NM(1438), SITE(68745)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t103929, NM(2716), SITE(68746), t103930, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(203), SITE(68747)), SITE(68748)))) {
{ double n3_51185 = 0.0;
for (; (n3_51185 < 3.0); (n3_51185 = (n3_51185 + 1.0))) {
{
(void)({ const Value t103934 = c2_51158; invoke(t103934, NM(179), SITE(68749), nullptr, uint32_t(0)); });
bool any2_51186 = false;
for (Walk t103935(get(self, NM(203), SITE(68750))); t103935.next();) { Value l_51187 = t103935.now();
{
if (({ Value t103936 = get(l_51187, NM(159), SITE(68751)); !equal(t103936, Value(n3_51185)); })) {
continue;
}
double m3_51188 = (num(f3_51159) / num(add(get(l_51187, NM(138), SITE(68752)), dz_51160))); Value x_51189 = ({ const Value t103937[] = {get(l_51187, NM(113), SITE(68753)), get(l_51187, NM(138), SITE(68754))}; call(PX_51161, undefined, t103937, uint32_t(2)); }); Value y_51190 = ({ const Value t103938[] = {({ Value t103941 = ({ const Value t103939 = world_51163; ({ const Value t103940[] = {get(l_51187, NM(113), SITE(68755))}; invoke(t103939, NM(42), SITE(68756), t103940, uint32_t(1)); }); }); add(t103941, get(l_51187, NM(220), SITE(68757))); }), get(l_51187, NM(138), SITE(68758))}; call(PY_51162, undefined, t103938, uint32_t(2)); }); double r_51191 = ({ double t103943 = ((0.11 * m3_51188) * Jmin(1.0, (num(get(l_51187, NM(152), SITE(68759))) * 6.0))); (t103943 * Jmin(1.0, (({ Value t103942 = get(l_51187, NM(76), SITE(68760)); (num(t103942) - num(get(l_51187, NM(152), SITE(68761)))); }) * 3.0))); }); double a2_51192 = (std::cos(num(get(l_51187, NM(125), SITE(68762)))) * r_51191); double b_51193 = ((std::sin((num(get(l_51187, NM(125), SITE(68763))) * 0.7)) * r_51191) * 0.8);
if ((less(x_51189, Value((num(get(box10_51169, NM(7), SITE(68764))) - 5.0)), 0) || less(x_51189, add(right_51170, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t103944 = c2_51158; ({ const Value t103945[] = {Value((num(x_51189) - a2_51192)), Value((num(y_51190) - b_51193))}; invoke(t103944, NM(186), SITE(68765), t103945, uint32_t(2)); }); });
(void)({ const Value t103946 = c2_51158; ({ const Value t103947[] = {add(x_51189, Value(a2_51192)), add(y_51190, Value(b_51193))}; invoke(t103946, NM(185), SITE(68766), t103947, uint32_t(2)); }); });
(void)(any2_51186 = true);
}
}
if (any2_51186) {
{
(void)({ const Value t103952 = ({ const Value t103948[] = {({ const Value t103949 = L3_51165; ({ const Value t103950[] = {({ Value t103951 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t103951, n3_51185); })}; invoke(t103949, NM(296), SITE(68767), t103950, uint32_t(1)); }); }), Value(0.9)}; call(css12_51166, undefined, t103948, uint32_t(2)); }); set(c2_51158, NM(178), t103952, SITE(68768)); t103952; });
(void)({ const double t103953 = 1.5; set(c2_51158, NM(182), Value(t103953), SITE(68769)); t103953; });
(void)({ const Value t103954 = c2_51158; invoke(t103954, NM(183), SITE(68770), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t103955 = (!truthy(get(self, NM(1493), SITE(68771))) || less(q2_51173, Value(0.02), 0)); t103955 ? Value(t103955) : get(here3_51171, NM(481), SITE(68772)); }))) {
return undefined;
}
Value RR_51174 = ({ Value t103956 = get(K_51157, NM(399), SITE(68773)); element(t103956, get(here3_51171, NM(403), SITE(68774))); });
if (truthy(({ const Value t103957 = get(RR_51174, NM(129), SITE(68775)); truthy(t103957) ? t103957 : Value((std::fabs((num(dz_51160) - num(get(self, NM(576), SITE(68776))))) > 0.5)); }))) {
return undefined;
}
double sm_51175 = (v_51172 * 0.03); Value open11_51176 = Value(function(w7432, "open11", 1, {K_51157, self}, 2)); double side7_51177 = (1.0 - (0.35 * num(get(K_51157, NM(357), SITE(68777)))));
Value leaf4_51178 = ({ const Value t103958 = K_51157; ({ const Value t103959[] = {({ const Value t103960 = L3_51165; ({ const Value t103961[] = {({ const Value t103962 = K_51157; ({ const Value t103963[] = {({ const Value t103966 = ({ const Value t103964 = K_51157; ({ const Value t103965[] = {get(RR_51174, NM(1443), SITE(68778))}; invoke(t103964, NM(979), SITE(68779), t103965, uint32_t(1)); }); }); truthy(t103966) ? t103966 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t103962, NM(375), SITE(68780), t103963, uint32_t(1)); }); })}; invoke(t103960, NM(296), SITE(68781), t103961, uint32_t(1)); }); })}; invoke(t103958, NM(309), SITE(68782), t103959, uint32_t(1)); }); }); Value dark5_51179 = ({ const Value t103967[] = {leaf4_51178, G.BLACK_293, Value(0.34)}; call(mixc17_51167, undefined, t103967, uint32_t(3)); });
{ double e_51196 = 0.0;
for (; (e_51196 < 5.0); (e_51196 = (e_51196 + 1.0))) {
{
double z_51197 = (18.2 - (e_51196 * 2.1)); double m3_51198 = (num(f3_51159) / num(add(Value(z_51197), dz_51160))); Value y02_51199 = ({ const Value t103969[] = {({ const Value t103970 = world_51163; ({ const Value t103971[] = {s2_51164}; invoke(t103970, NM(42), SITE(68783), t103971, uint32_t(1)); }); }), Value(z_51197)}; call(PY_51162, undefined, t103969, uint32_t(2)); });
if (({ double t103972 = (num(y02_51199) - (0.5 * m3_51198)); less(Value(t103972), add(bot_51168, Value(3.0)), 1); })) {
break;
}
const Value t103973 = listOf(f7433(z_51197, s2_51164, PX_51161, box10_51169, dz_51160, f3_51159, right_51170)); Value a2_51200 = element(t103973, 0.0); Value b_51201 = element(t103973, 1.0); double gap3_51202 = (0.9 + (0.34 * e_51196));
(void)({ const Value t103974 = c2_51158; invoke(t103974, NM(179), SITE(68784), nullptr, uint32_t(0)); });
{ double i_51203 = std::floor(((num(a2_51200) - sm_51175) / gap3_51202));
for (; ({ double t103976 = i_51203; (t103976 <= ((num(b_51201) / gap3_51202) + 1.0)); }); (i_51203 = (i_51203 + 1.0))) {
{
Value r_51204 = ({ const Value t103977[] = {get(world_51163, NM(136), SITE(68785)), Value((1520.0 + e_51196)), Value(i_51203)}; call(G.hash_259, undefined, t103977, uint32_t(3)); });
if (less(r_51204, Value(0.7), 1)) {
continue;
}
double X_51205 = (({ double t103978 = i_51203; (t103978 + (num(r_51204) / 0.7)); }) * gap3_51202);
if ((!truthy(Jmod(i_51203, 9.0)) && !truthy(({ const Value t103979[] = {Value(X_51205)}; call(open11_51176, undefined, t103979, uint32_t(1)); })))) {
continue;
}
double y_51206 = ({ Value t103984 = ({ const Value t103980[] = {({ const Value t103981 = world_51163; ({ const Value t103982[] = {Value(X_51205)}; invoke(t103981, NM(42), SITE(68786), t103982, uint32_t(1)); }); }), Value(z_51197)}; call(PY_51162, undefined, t103980, uint32_t(2)); }); (num(t103984) - ((0.04 + (0.42 * num(({ const Value t103983[] = {get(world_51163, NM(136), SITE(68787)), Value((1526.0 + e_51196)), Value(i_51203)}; call(G.hash_259, undefined, t103983, uint32_t(3)); })))) * m3_51198)); }); double W9_51207 = (sm_51175 * (0.5 + (0.56 * num(({ const Value t103985[] = {get(world_51163, NM(136), SITE(68788)), Value((1523.0 + e_51196)), Value(i_51203)}; call(G.hash_259, undefined, t103985, uint32_t(3)); })))));
if (less(Value(y_51206), add(bot_51168, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t103986 = c2_51158; ({ const Value t103987[] = {({ const Value t103988[] = {Value((X_51205 - W9_51207)), Value(z_51197)}; call(PX_51161, undefined, t103988, uint32_t(2)); }), Value((y_51206 - (({ Value t103993 = ({ const Value t103989 = world_51163; ({ const Value t103990[] = {Value((X_51205 - W9_51207))}; invoke(t103989, NM(42), SITE(68789), t103990, uint32_t(1)); }); }); (num(t103993) - num(({ const Value t103991 = world_51163; ({ const Value t103992[] = {Value(X_51205)}; invoke(t103991, NM(42), SITE(68790), t103992, uint32_t(1)); }); }))); }) * m3_51198)))}; invoke(t103986, NM(186), SITE(68791), t103987, uint32_t(2)); }); });
(void)({ const Value t103994 = c2_51158; ({ const Value t103995[] = {({ const Value t103996[] = {Value((X_51205 + W9_51207)), Value(z_51197)}; call(PX_51161, undefined, t103996, uint32_t(2)); }), Value((y_51206 - (({ Value t104001 = ({ const Value t103997 = world_51163; ({ const Value t103998[] = {Value((X_51205 + W9_51207))}; invoke(t103997, NM(42), SITE(68792), t103998, uint32_t(1)); }); }); (num(t104001) - num(({ const Value t103999 = world_51163; ({ const Value t104000[] = {Value(X_51205)}; invoke(t103999, NM(42), SITE(68793), t104000, uint32_t(1)); }); }))); }) * m3_51198)))}; invoke(t103994, NM(185), SITE(68794), t103995, uint32_t(2)); }); });
}
} }
(void)({ const Value t104004 = ({ const Value t104002[] = {(truthy(double(i32(e_51196) & i32(1.0))) ? dark5_51179 : ({ const Value t104003[] = {leaf4_51178, G.WHITE_294, Value((0.1 * num(get(L3_51165, NM(292), SITE(68795)))))}; call(mixc17_51167, undefined, t104003, uint32_t(3)); })), Value(((0.55 * num(q2_51173)) * side7_51177))}; call(css12_51166, undefined, t104002, uint32_t(2)); }); set(c2_51158, NM(178), t104004, SITE(68796)); t104004; });
(void)({ const double t104005 = (1.3 + (0.35 * e_51196)); set(c2_51158, NM(182), Value(t104005), SITE(68797)); t104005; });
(void)({ const Value t104006 = c2_51158; invoke(t104006, NM(183), SITE(68798), nullptr, uint32_t(0)); });
}
} }
Value trees3_51181 = ({ const Value t104007 = get(RR_51174, NM(249), SITE(68799)); truthy(t104007) ? t104007 : Value(0.0); });
Value low9_51183 = ({ const Value t104008[] = {Value(v_51172), Value(18.0), Value(32.0)}; call(G.ease_258, undefined, t104008, uint32_t(3)); });
if (((((!truthy(get(get(world_51163, NM(79), SITE(68800)), NM(888), SITE(68801))) && !truthy(get(RR_51174, NM(508), SITE(68802)))) && !truthy(get(RR_51174, NM(1326), SITE(68803)))) && less(trees3_51181, Value(0.05), 1)) && less(low9_51183, Value(0.02), 1))) {
{
const Value t104009 = listOf(f7433(14.0, s2_51164, PX_51161, box10_51169, dz_51160, f3_51159, right_51170)); Value a2_51226 = element(t104009, 0.0); Value b_51227 = element(t104009, 1.0); double gap3_51228 = 19.0;
{ double i_51229 = std::floor((num(a2_51226) / gap3_51228));
for (; ({ double t104011 = i_51229; (t104011 <= (num(b_51227) / gap3_51228)); }); (i_51229 = (i_51229 + 1.0))) {
{
Value r_51230 = ({ const Value t104012[] = {get(world_51163, NM(136), SITE(68804)), Value(1532.0), Value(i_51229)}; call(G.hash_259, undefined, t104012, uint32_t(3)); });
if (less(r_51230, Value((0.1 + (0.6 * num(trees3_51181)))), 1)) {
continue;
}
(void)({ double t104019 = (num(({ double t104014 = i_51229; add(Value(t104014), ({ const Value t104013[] = {get(world_51163, NM(136), SITE(68805)), Value(1533.0), Value(i_51229)}; call(G.hash_259, undefined, t104013, uint32_t(3)); })); })) * gap3_51228); double t104020 = (13.5 + (3.5 * num(({ const Value t104015[] = {get(world_51163, NM(136), SITE(68806)), Value(1534.0), Value(i_51229)}; call(G.hash_259, undefined, t104015, uint32_t(3)); })))); double t104021 = (1.8 + (2.6 * num(({ const Value t104016[] = {get(world_51163, NM(136), SITE(68807)), Value(1535.0), Value(i_51229)}; call(G.hash_259, undefined, t104016, uint32_t(3)); })))); double t104022 = (0.7 + (0.9 * num(({ const Value t104017[] = {get(world_51163, NM(136), SITE(68808)), Value(1536.0), Value(i_51229)}; call(G.hash_259, undefined, t104017, uint32_t(3)); })))); Value t104023 = ({ const Value t104018[] = {leaf4_51178, G.BLACK_293, Value((0.16 + (0.22 * num(r_51230))))}; call(mixc17_51167, undefined, t104018, uint32_t(3)); }); f7434(t104019, t104020, t104021, t104022, t104023, true, Value((0.8 * num(low9_51183))), f3_51159, dz_51160, sm_51175, PX_51161, PY_51162, world_51163, q2_51173, box10_51169, right_51170, open11_51176, c2_51158, css12_51166); });
}
} }
}
}
Value tall2_51184 = ({ const Value t104024[] = {Value(v_51172), Value(25.0), Value(38.0)}; call(G.ease_258, undefined, t104024, uint32_t(3)); });
if ((((less(trees3_51181, Value(0.35), 1) && !truthy(get(RR_51174, NM(508), SITE(68809)))) && !truthy(get(RR_51174, NM(1326), SITE(68810)))) && less(tall2_51184, Value(0.02), 1))) {
{
const Value t104025 = listOf(f7433(10.5, s2_51164, PX_51161, box10_51169, dz_51160, f3_51159, right_51170)); Value a2_51231 = element(t104025, 0.0); Value b_51232 = element(t104025, 1.0); double gap3_51233 = 170.0;
{ double i_51234 = (std::floor((num(a2_51231) / gap3_51233)) - 1.0);
for (; ({ double t104027 = i_51234; (t104027 <= (num(b_51232) / gap3_51233)); }); (i_51234 = (i_51234 + 1.0))) {
{
Value r_51235 = ({ const Value t104028[] = {get(world_51163, NM(136), SITE(68811)), Value(1540.0), Value(i_51234)}; call(G.hash_259, undefined, t104028, uint32_t(3)); });
if (less(r_51235, Value(0.5), 0)) {
(void)({ double t104034 = (num(({ double t104030 = i_51234; add(Value(t104030), ({ const Value t104029[] = {get(world_51163, NM(136), SITE(68812)), Value(1541.0), Value(i_51234)}; call(G.hash_259, undefined, t104029, uint32_t(3)); })); })) * gap3_51233); f7434(t104034, 10.5, 0.36, 14.0, ({ const Value t104031[] = {({ const Value t104032 = L3_51165; ({ const Value t104033[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t104032, NM(296), SITE(68813), t104033, uint32_t(1)); }); }), G.BLACK_293, Value(0.35)}; call(mixc17_51167, undefined, t104031, uint32_t(3)); }), false, tall2_51184, f3_51159, dz_51160, sm_51175, PX_51161, PY_51162, world_51163, q2_51173, box10_51169, right_51170, open11_51176, c2_51158, css12_51166); });
}
}
} }
}
}
if (((less(get(here3_51171, NM(134), SITE(68814)), Value(12.0), 1) && less(get(here3_51171, NM(133), SITE(68815)), Value(0.05), 0)) && less(get(K_51157, NM(304), SITE(68816)), Value(0.4), 0))) {
{
(void)({ const Value t104035 = c2_51158; invoke(t104035, NM(179), SITE(68817), nullptr, uint32_t(0)); });
const Value t104036 = listOf(f7433(9.0, s2_51164, PX_51161, box10_51169, dz_51160, f3_51159, right_51170)); Value a2_51236 = element(t104036, 0.0); Value b_51237 = element(t104036, 1.0); double gap3_51238 = 7.0;
{ double i_51239 = std::floor((num(a2_51236) / gap3_51238));
for (; ({ double t104038 = i_51239; (t104038 <= (num(b_51237) / gap3_51238)); }); (i_51239 = (i_51239 + 1.0))) {
{
Value r_51240 = ({ const Value t104039[] = {get(world_51163, NM(136), SITE(68818)), Value(1550.0), Value(i_51239)}; call(G.hash_259, undefined, t104039, uint32_t(3)); });
if (less(r_51240, Value(0.3), 1)) {
continue;
}
double z_51241 = (8.0 + ((5.0 * num(r_51240)) / 0.3)); double X_51242 = (num(({ double t104041 = i_51239; add(Value(t104041), ({ const Value t104040[] = {get(world_51163, NM(136), SITE(68819)), Value(1551.0), Value(i_51239)}; call(G.hash_259, undefined, t104040, uint32_t(3)); })); })) * gap3_51238); double m3_51243 = (num(f3_51159) / num(add(Value(z_51241), dz_51160))); Value x_51244 = ({ const Value t104042[] = {Value(X_51242), Value(z_51241)}; call(PX_51161, undefined, t104042, uint32_t(2)); }); Value y_51245 = ({ const Value t104043[] = {Value((num(get(K_51157, NM(656), SITE(68820))) - 30.0)), bot_51168, ({ const Value t104044[] = {get(world_51163, NM(136), SITE(68821)), Value(1552.0), Value(i_51239)}; call(G.hash_259, undefined, t104044, uint32_t(3)); })}; call(G.mix3_256, undefined, t104043, uint32_t(3)); }); double l_51246 = ((sm_51175 * m3_51243) * 0.5);
(void)({ const Value t104045 = c2_51158; ({ const Value t104046[] = {Value((num(x_51244) - l_51246)), y_51245}; invoke(t104045, NM(186), SITE(68822), t104046, uint32_t(2)); }); });
(void)({ const Value t104047 = c2_51158; ({ const Value t104048[] = {add(x_51244, Value(l_51246)), add(y_51245, Value(((num(({ const Value t104049[] = {get(world_51163, NM(136), SITE(68823)), Value(1553.0), Value(i_51239)}; call(G.hash_259, undefined, t104049, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t104047, NM(185), SITE(68824), t104048, uint32_t(2)); }); });
}
} }
(void)({ const Value t104053 = ({ const Value t104050[] = {({ const Value t104051[] = {get(L3_51165, NM(49), SITE(68825)), G.WHITE_294, Value(0.5)}; call(mixc17_51167, undefined, t104051, uint32_t(3)); }), Value(({ double t104052 = (0.17 * num(q2_51173)); (t104052 * (0.4 + (0.6 * num(get(L3_51165, NM(292), SITE(68826)))))); }))}; call(css12_51166, undefined, t104050, uint32_t(2)); }); set(c2_51158, NM(178), t104053, SITE(68827)); t104053; });
(void)({ const double t104054 = 1.0; set(c2_51158, NM(182), Value(t104054), SITE(68828)); t104054; });
(void)({ const Value t104055 = c2_51158; invoke(t104055, NM(183), SITE(68829), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pickOf 9675
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value l_51365 = c[0]; Value i_51366 = c[1]; 
Value n3_51367 = lengthOf(l_51365, SITE(68941));
Value k_51368 = Value(1.0);
for (Walk t104236(G.STEPS_343); t104236.next();) { Value s2_51369 = t104236.now();
if (truthy(({ const double t104237 = Jmod(num(n3_51367), num(s2_51369)); truthy(t104237) ? Value(t104237) : Value(equal(s2_51369, Value(1.0))); }))) {
{
(void)(k_51368 = s2_51369);
break;
}
}
}
return element(l_51365, Jmod(num(add(Value(Jmod((num(i_51366) * num(k_51368)), num(n3_51367))), n3_51367)), num(n3_51367)));
}
// quadraticCurveTo 11644
Value w7549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51662 = c[0]; Value b_51663 = c[1]; Value x_51664 = c[2]; Value y_51665 = c[3]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = true);
(void)(G.ax_488 = x_51664);
(void)(G.ay_489 = y_51665);
(void)({ const Value t104654[] = {Value((num(add(a2_51662, x_51664)) / 2.0)), Value((num(add(b_51663, y_51665)) / 2.0))}; call(G.see_484, undefined, t104654, uint32_t(2)); });
(void)({ const Value t104655[] = {x_51664, y_51665}; call(G.see_484, undefined, t104655, uint32_t(2)); });
(void)({ const Value t104656 = get(G.P2_471, NM(242), SITE(69236)); ({ const Value t104657[] = {self, a2_51662, b_51663, x_51664, y_51665}; invoke(t104656, NM(236), SITE(69237), t104657, uint32_t(5)); }); });
return undefined;
}
// r 13533
Value w7719(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52542 = c.fn->held_()[0]; const Value e_52544 = c.fn->held_()[1];  Value q2_52546 = c[0]; 
return ({ const Value t106739[] = {get(i_52542, NM(136), SITE(70653)), e_52544, q2_52546}; call(G.hash_259, undefined, t106739, uint32_t(3)); });
}
// function 14194
Value w7808(const Call& c) { (void)c;   const Value box10_52948 = c.fn->held_()[0]; const Value W9_52949 = c.fn->held_()[1];  const Value t107820 = listOf(c[0]); Value x_52959 = element(t107820, 0.0); Value o_52960 = element(t107820, 1.0); 
Value b_52961 = ({ const Value t107821[] = {add(o_52960, Value(6.4))}; call(box10_52948, undefined, t107821, uint32_t(1)); }); Value y_52962 = ({ const Value t107822 = W9_52949; ({ const Value t107823[] = {o_52960}; invoke(t107822, NM(202), SITE(71366), t107823, uint32_t(1)); }); });
return listed({({ const Value t107824 = b_52961; ({ const Value t107825[] = {x_52959}; invoke(t107824, NM(113), SITE(71367), t107825, uint32_t(1)); }); }), ({ const Value t107826 = b_52961; ({ const Value t107827[] = {y_52962}; invoke(t107826, NM(270), SITE(71368), t107827, uint32_t(1)); }); }), ({ const Value t107828 = b_52961; ({ const Value t107829[] = {add(y_52962, get(W9_52949, NM(152), SITE(71369)))}; invoke(t107828, NM(270), SITE(71370), t107829, uint32_t(1)); }); }), ({ const Value t107830 = b_52961; ({ const Value t107831[] = {add(y_52962, Value(0.09))}; invoke(t107830, NM(270), SITE(71371), t107831, uint32_t(1)); }); }), ({ const Value t107832 = b_52961; ({ const Value t107833[] = {add(y_52962, Value(0.19))}; invoke(t107832, NM(270), SITE(71372), t107833, uint32_t(1)); }); })});
}
// lit7 14321
Value f7826(Value n3_53053, Value K_53041, Value P15_53045, Value L3_53046) { Globals& G = *now_; 
return ({ const Value t108151 = K_53041; ({ const Value t108152[] = {({ const Value t108153 = K_53041; ({ const Value t108154[] = {({ const Value t108155[] = {G.GLASS_663}; call(P15_53045, undefined, t108155, uint32_t(1)); }), G.WARM6_664, Value((0.85 * num(({ const Value t108156 = L3_53046; ({ const Value t108157[] = {Value((0.2 + (0.25 * num(n3_53053)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108156, NM(131), SITE(71543), t108157, uint32_t(4)); }); }))))}; invoke(t108153, NM(263), SITE(71544), t108154, uint32_t(3)); }); })}; invoke(t108151, NM(262), SITE(71545), t108152, uint32_t(1)); }); });
}
// alpchurch 14778
Value w7862(const Call& c) { (void)c;     Value K_53207 = c[0]; Value i_53208 = c[1]; Value T5_53209 = c[2]; 
(void)({ Value t108486 = get(T5_53209, NM(113), SITE(71747)); Value t108487 = add(get(T5_53209, NM(8), SITE(71748)), Value(1.0)); Value t108488 = get(T5_53209, NM(264), SITE(71749)); f256(K_53207, t108486, t108487, t108488, made(SHAPE(1303), {get(i_53208, NM(136), SITE(71750)), get(T5_53209, NM(269), SITE(71751)), get(T5_53209, NM(49), SITE(71752))})); });
if (truthy(get(i_53208, NM(304), SITE(71753)))) {
return undefined;
}
Value P15_53210 = f139(K_53207, T5_53209, undefined); Value kind3_53211 = (less(({ const Value t108489 = T5_53209; ({ const Value t108490[] = {Value(3.0)}; invoke(t108489, NM(157), SITE(71754), t108490, uint32_t(1)); }); }), Value(0.5), 0) ? TX(91) : TX(119));
(void)({ const Value t108491 = P15_53210; ({ const Value t108492[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_53211, Value(Jmod(num(get(i_53208, NM(136), SITE(71755))), 5.0))}; invoke(t108491, NM(290), SITE(71756), t108492, uint32_t(5)); }); });
if (less(({ const Value t108493 = T5_53209; ({ const Value t108494[] = {Value(4.0)}; invoke(t108493, NM(157), SITE(71757), t108494, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108495 = P15_53210; ({ const Value t108496[] = {Value(23.0), Value(0.0), Value(11.0), kind3_53211, Value((Jmod(num(get(i_53208, NM(136), SITE(71758))), 5.0) + 1.0))}; invoke(t108495, NM(290), SITE(71759), t108496, uint32_t(5)); }); });
}
return undefined;
}
// tallship 16832
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value K_54182 = c[0]; Value i_54183 = c[1]; Value T5_54184 = c[2]; 
Value R4_54185 = ({ const Value t111477[] = {K_54182}; call(G.river2_706, undefined, t111477, uint32_t(1)); }); Value y_54186 = (truthy(R4_54185) ? ({ const Value t111478 = K_54182; ({ const Value t111479[] = {get(R4_54185, NM(448), SITE(73892)), get(i_54183, NM(138), SITE(73893))}; invoke(t111478, NM(323), SITE(73894), t111479, uint32_t(2)); }); }) : get(T5_54184, NM(8), SITE(73895))); Value P15_54187 = ({ Value t111483 = ({ Obj* t111480 = object(2); copyInto(t111480, T5_54184); t111480->put(NM(8), y_54186); Value{t111480}; }); f139(K_54182, t111483, made(SHAPE(210), {Value((less(({ const Value t111481 = T5_54184; ({ const Value t111482[] = {Value(1.0)}; invoke(t111481, NM(157), SITE(73896), t111482, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_54188 = (3.0 + (less(({ const Value t111484 = T5_54184; ({ const Value t111485[] = {Value(2.0)}; invoke(t111484, NM(157), SITE(73897), t111485, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__54189 = 46.0; Value q2_54190 = (less(({ const Value t111486 = T5_54184; ({ const Value t111487[] = {Value(3.0)}; invoke(t111486, NM(157), SITE(73898), t111487, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t111488 = P15_54187; ({ const Value t111489[] = {listed({listed({Value((-L__54189)), Value(5.6)}), listed({Value(((-L__54189) + 4.0)), Value(0.0)}), listed({Value((L__54189 - 7.0)), Value(0.0)}), listed({Value((L__54189 + 1.0)), Value(6.0)}), listed({Value((L__54189 + 1.0)), Value(7.0)}), listed({Value((-L__54189)), Value(6.6)})}), q2_54190}; invoke(t111488, NM(274), SITE(73899), t111489, uint32_t(2)); }); });
(void)({ const Value t111490 = P15_54187; ({ const Value t111491[] = {listed({listed({Value(((-L__54189) + 3.4)), Value(1.4)}), listed({Value(((-L__54189) + 4.0)), Value(0.0)}), listed({Value((L__54189 - 7.0)), Value(0.0)}), listed({Value((L__54189 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t111490, NM(274), SITE(73900), t111491, uint32_t(3)); }); });
(void)({ const Value t111492 = P15_54187; ({ const Value t111493[] = {listed({listed({listed({Value(L__54189), Value(6.6)}), listed({Value((L__54189 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T5_54184, NM(264), SITE(73901))))))}; invoke(t111492, NM(275), SITE(73902), t111493, uint32_t(3)); }); });
Value l_54191 = Value(array()); Value y__54192 = Value(array());
{ double e_54193 = 0.0;
for (; (e_54193 < n3_54188); (e_54193 = (e_54193 + 1.0))) {
{
double a2_54194 = ((L__54189 - 22.0) - ({ double t111496 = (e_54193 * ((L__54189 * 2.0) - 32.0)); (t111496 / ({ const double t111495 = (n3_54188 - 1.0); truthy(t111495) ? t111495 : 1.0; })); })); double h4_54195 = (44.0 - (5.0 * double((e_54193 == (n3_54188 - 1.0)))));
(void)({ const Value t111497 = l_54191; ({ const Value t111498[] = {listed({listed({Value(a2_54194), Value(6.0)}), listed({Value(a2_54194), Value(h4_54195)})})}; invoke(t111497, NM(2), SITE(73903), t111498, uint32_t(1)); }); });
if (((e_54193 < (n3_54188 - 1.0)) || (n3_54188 == 3.0))) {
for (Walk t111499(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t111499.next();) { Value b_54196 = t111499.now();
(void)({ const Value t111500 = y__54192; ({ const Value t111501[] = {listed({listed({Value(((a2_54194 - 10.0) + (num(b_54196) * 0.17))), b_54196}), listed({Value(((a2_54194 + 10.0) - (num(b_54196) * 0.17))), b_54196})})}; invoke(t111500, NM(2), SITE(73904), t111501, uint32_t(1)); }); });
}
}
(void)({ const Value t111502 = P15_54187; ({ const Value t111503[] = {listed({listed({listed({Value(a2_54194), Value(h4_54195)}), listed({Value((a2_54194 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_54194), Value(h4_54195)}), listed({Value((a2_54194 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_54194), Value((h4_54195 - 14.0))}), listed({Value((a2_54194 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_54194), Value((h4_54195 - 14.0))}), listed({Value((a2_54194 - 8.0)), Value(7.0)})})}), get(P15_54187, NM(268), SITE(73905)), Value(0.55)}; invoke(t111502, NM(275), SITE(73906), t111503, uint32_t(3)); }); });
}
} }
(void)({ const Value t111504 = P15_54187; ({ const Value t111505[] = {l_54191, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T5_54184, NM(264), SITE(73907))))))}; invoke(t111504, NM(275), SITE(73908), t111505, uint32_t(3)); }); });
(void)({ const Value t111506 = P15_54187; ({ const Value t111507[] = {y__54192, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T5_54184, NM(264), SITE(73909))))))}; invoke(t111506, NM(275), SITE(73910), t111507, uint32_t(3)); }); });
(void)({ const Value t111508 = P15_54187; ({ const Value t111509[] = {Value(((-L__54189) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t111508, NM(112), SITE(73911), t111509, uint32_t(5)); }); });
(void)({ const Value t111510 = P15_54187; ({ const Value t111511[] = {Value(((-L__54189) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_54183, NM(136), SITE(73912)), made(SHAPE(454), {Value(1.0)})}; invoke(t111510, NM(283), SITE(73913), t111511, uint32_t(10)); }); });
{ double e_54197 = 0.0;
for (; (e_54197 <= 22.0); (e_54197 = (e_54197 + 1.0))) {
{
double u_54198 = (e_54197 / 22.0);
(void)({ const Value t111513 = P15_54187; ({ const Value t111514[] = {({ const Value t111515[] = {Value((-L__54189)), Value((L__54189 + 15.0)), Value(u_54198)}; call(G.mix3_256, undefined, t111515, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_54198 - 0.5)))) + (3.0 * std::sin((e_54197 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t111516 = T5_54184; ({ const Value t111517[] = {Value(4.0)}; invoke(t111516, NM(157), SITE(73914), t111517, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t111513, NM(286), SITE(73915), t111514, uint32_t(5)); }); });
}
} }
(void)({ const Value t111518[] = {K_54182, P15_54187, Value((-L__54189)), Value(L__54189), Value(2.0)}; call(G.mirror_470, undefined, t111518, uint32_t(5)); });
return undefined;
}
// viewtower 17510
Value w8036(const Call& c) { (void)c;     Value K_54568 = c[0]; Value i_54569 = c[1]; Value T5_54570 = c[2]; 
Value P15_54571 = f139(K_54568, T5_54570, made(SHAPE(1293), {Value(0.2)})); double h4_54572 = (30.0 + (12.0 * num(({ const Value t112713 = T5_54570; ({ const Value t112714[] = {Value(1.0)}; invoke(t112713, NM(157), SITE(74634), t112714, uint32_t(1)); }); })))); Value q2_54573 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t112715 = P15_54571; ({ const Value t112716[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_54572)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_54572)})}), Value(8.0), q2_54573, Value(Jmax(1.0, (0.3 * num(get(T5_54570, NM(264), SITE(74635))))))}; invoke(t112715, NM(285), SITE(74636), t112716, uint32_t(5)); }); });
(void)({ const Value t112717 = P15_54571; ({ const Value t112718[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_54572)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_54572)})})}), q2_54573, Value(Jmax(1.2, (0.5 * num(get(T5_54570, NM(264), SITE(74637))))))}; invoke(t112717, NM(275), SITE(74638), t112718, uint32_t(3)); }); });
Value l_54574 = Value(array());
{ double e_54575 = 0.0;
for (; (e_54575 < 9.0); (e_54575 = (e_54575 + 1.0))) {
(void)({ const Value t112720 = l_54574; ({ const Value t112721[] = {listed({listed({Value(((-3.0) + (double(i32(e_54575) & i32(1.0)) * 6.0))), Value(((h4_54572 * e_54575) / 9.0))}), listed({Value((3.0 - (double(i32(e_54575) & i32(1.0)) * 6.0))), Value(((h4_54572 * (e_54575 + 1.0)) / 9.0))})})}; invoke(t112720, NM(2), SITE(74639), t112721, uint32_t(1)); }); });
} }
(void)({ const Value t112722 = P15_54571; ({ const Value t112723[] = {l_54574, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t112722, NM(275), SITE(74640), t112723, uint32_t(3)); }); });
(void)({ const Value t112724 = P15_54571; ({ const Value t112725[] = {Value((-3.6)), Value(h4_54572), Value(7.2), Value(1.2), q2_54573}; invoke(t112724, NM(112), SITE(74641), t112725, uint32_t(5)); }); });
(void)({ const Value t112726 = P15_54571; ({ const Value t112727[] = {listed({listed({Value((-4.4)), Value((h4_54572 + 3.8))}), listed({Value(0.0), Value((h4_54572 + 6.4))}), listed({Value(4.4), Value((h4_54572 + 3.8))})}), ({ const Value t112728 = P15_54571; ({ const Value t112729[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t112728, NM(278), SITE(74642), t112729, uint32_t(1)); }); })}; invoke(t112726, NM(274), SITE(74643), t112727, uint32_t(2)); }); });
(void)({ const Value t112730 = P15_54571; ({ const Value t112731[] = {listed({listed({listed({Value((-3.2)), Value((h4_54572 + 1.0))}), listed({Value((-3.2)), Value((h4_54572 + 3.8))})}), listed({listed({Value(3.2), Value((h4_54572 + 1.0))}), listed({Value(3.2), Value((h4_54572 + 3.8))})})}), q2_54573, Value(1.0)}; invoke(t112730, NM(275), SITE(74644), t112731, uint32_t(3)); }); });
if (less(get(get(K_54568, NM(191), SITE(74645)), NM(377), SITE(74646)), Value((-2.0)), 1)) {
for (Walk t112732(listed({Value((-1.6)), Value(0.8)})); t112732.next();) { Value a2_54576 = t112732.now();
(void)({ const Value t112733 = P15_54571; ({ const Value t112734[] = {a2_54576, Value((h4_54572 + 0.6)), Value(0.6), Value(1.5), ({ Value t112735 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t112735, (less(a2_54576, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t112733, NM(112), SITE(74647), t112734, uint32_t(6)); }); });
}
}
return undefined;
}
// farmstead 17523
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value K_54577 = c[0]; Value i_54578 = c[1]; Value T5_54579 = c[2]; 
double k_54580 = double(i32((num(({ const Value t112736 = T5_54579; ({ const Value t112737[] = {Value(1.0)}; invoke(t112736, NM(157), SITE(74648), t112737, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_54581 = f139(K_54577, T5_54579, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t112738 = T5_54579; ({ const Value t112739[] = {Value(2.0)}; invoke(t112738, NM(157), SITE(74649), t112739, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54582 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_54580);
(void)({ const Value t112740 = P15_54581; ({ const Value t112741[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_463, Value(((k_54580 == 1.0) ? 2.0 : 0.0))}; invoke(t112740, NM(95), SITE(74650), t112741, uint32_t(8)); }); });
(void)({ const Value t112742 = P15_54581; ({ const Value t112743[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t112742, NM(112), SITE(74651), t112743, uint32_t(5)); }); });
(void)({ const Value t112744 = P15_54581; ({ const Value t112745[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t112744, NM(112), SITE(74652), t112745, uint32_t(5)); }); });
(void)({ const Value t112746 = P15_54581; ({ const Value t112747[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall5_54582, G.TILE_463}; invoke(t112746, NM(282), SITE(74653), t112747, uint32_t(7)); }); });
(void)({ const Value t112748 = P15_54581; ({ const Value t112749[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_54578, NM(136), SITE(74654)), made(SHAPE(31), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t112748, NM(283), SITE(74655), t112749, uint32_t(10)); }); });
(void)({ const Value t112750 = P15_54581; ({ const Value t112751[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t112750, NM(95), SITE(74656), t112751, uint32_t(8)); }); });
if (less(({ const Value t112752 = T5_54579; ({ const Value t112753[] = {Value(3.0)}; invoke(t112752, NM(157), SITE(74657), t112753, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t112754 = P15_54581; ({ const Value t112755[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t112754, NM(284), SITE(74658), t112755, uint32_t(5)); }); });
(void)({ const Value t112756 = P15_54581; ({ const Value t112757[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t112756, NM(277), SITE(74659), t112757, uint32_t(5)); }); });
}
}
(void)({ const Value t112758 = P15_54581; ({ const Value t112759[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(91), Value(Jmod(num(get(i_54578, NM(136), SITE(74660))), 5.0))}; invoke(t112758, NM(290), SITE(74661), t112759, uint32_t(5)); }); });
if ((k_54580 == 0.0)) {
{
(void)({ const Value t112760 = P15_54581; ({ const Value t112761[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t112760, NM(274), SITE(74662), t112761, uint32_t(2)); }); });
}
}
return undefined;
}
// pit 17750
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54712 = c[0]; Value X_54713 = c[1]; 
return ({ const Value t113229[] = {({ const Value t113230[] = {sd_54712, Value(1680.0), Value((num(X_54713) / 2900.0))}; call(G.noise_260, undefined, t113230, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_258, undefined, t113229, uint32_t(3)); });
}
// share 17753
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54717 = c[0]; Value X_54718 = c[1]; Value z_54719 = c[2]; 
return ({ const Value t113235[] = {sd_54717, X_54718, z_54719}; call(G.mesa_724, undefined, t113235, uint32_t(3)); });
}
// avenue 17922
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value K_54861 = c[0]; Value l_54862 = c[1]; Value T5_54863 = c[2]; 
const Value t113508 = K_54861; needObject(t113508); Value c2_54864 = get(t113508, NM(159), SITE(75086)); Value css12_54865 = get(t113508, NM(262), SITE(75087)); Value mixc17_54866 = get(t113508, NM(263), SITE(75088)); Value L3_54867 = get(t113508, NM(191), SITE(75089)); const Value t113509 = T5_54863; needObject(t113509); Value m3_54868 = get(t113509, NM(264), SITE(75090)); bool naked_54869 = less(get(K_54861, NM(304), SITE(75091)), Value(0.5), 1);
for (Walk t113510(l_54862); t113510.next();) { Value p_54870 = t113510.now();
{
double h4_54871 = ((13.0 + (4.0 * num(get(p_54870, NM(202), SITE(75092))))) * num(m3_54868)); Value sh3_54872 = ({ Value t113512 = get(get(K_54861, NM(303), SITE(75093)), NM(15), SITE(75094)); element(t113512, double(i32(({ double t113511 = (num(get(p_54870, NM(140), SITE(75095))) * 5.0); (t113511 + double(i32((num(get(p_54870, NM(202), SITE(75096))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_54869) {
{
(void)({ const Value t113519 = ({ const Value t113513[] = {({ const Value t113514[] = {({ const Value t113515 = K_54861; ({ const Value t113516[] = {get(T5_54863, NM(138), SITE(75097)), ({ const Value t113517 = L3_54867; ({ const Value t113518[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t113517, NM(296), SITE(75098), t113518, uint32_t(1)); }); })}; invoke(t113515, NM(312), SITE(75099), t113516, uint32_t(2)); }); }), get(L3_54867, NM(79), SITE(75100)), Value((0.4 * (1.0 - num(get(L3_54867, NM(292), SITE(75101))))))}; call(mixc17_54866, undefined, t113514, uint32_t(3)); })}; call(css12_54865, undefined, t113513, uint32_t(1)); }); set(c2_54864, NM(178), t113519, SITE(75102)); t113519; });
(void)({ const Value t113520 = TX(91); set(c2_54864, NM(177), t113520, SITE(75103)); t113520; });
for (Walk t113521(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t113521.next();) { const Value t113522 = listOf(t113521.now()); Value lo_54875 = element(t113522, 0.0); Value hi_54876 = element(t113522, 1.0); Value thick_54877 = element(t113522, 2.0);
{
(void)({ const Value t113523 = c2_54864; invoke(t113523, NM(179), SITE(75104), nullptr, uint32_t(0)); });
for (Walk t113524(({ Value t113526 = get(get(K_54861, NM(303), SITE(75105)), NM(304), SITE(75106)); element(t113526, Jmod((Jmod(num(get(p_54870, NM(140), SITE(75107))), 6.0) + 6.0), 6.0)); })); t113524.next();) { const Value t113525 = listOf(t113524.now()); Value a2_54878 = element(t113525, 0.0); Value b_54879 = element(t113525, 1.0); Value e_54880 = element(t113525, 2.0); Value g_54881 = element(t113525, 3.0); Value deep4_54882 = element(t113525, 4.0);
if ((less(deep4_54882, lo_54875, 3) && less(deep4_54882, hi_54876, 2))) {
{
(void)({ const Value t113527 = c2_54864; ({ const Value t113528[] = {({ Value t113529 = get(p_54870, NM(7), SITE(75108)); add(t113529, Value((num(a2_54878) * h4_54871))); }), Value(({ Value t113530 = get(p_54870, NM(8), SITE(75109)); (num(t113530) - (num(b_54879) * h4_54871)); }))}; invoke(t113527, NM(186), SITE(75110), t113528, uint32_t(2)); }); });
(void)({ const Value t113531 = c2_54864; ({ const Value t113532[] = {({ Value t113533 = get(p_54870, NM(7), SITE(75111)); add(t113533, Value((num(e_54880) * h4_54871))); }), Value(({ Value t113534 = get(p_54870, NM(8), SITE(75112)); (num(t113534) - (num(g_54881) * h4_54871)); }))}; invoke(t113531, NM(185), SITE(75113), t113532, uint32_t(2)); }); });
}
}
}
(void)({ const double t113535 = Jmax(1.0, (num(thick_54877) * num(m3_54868))); set(c2_54864, NM(182), Value(t113535), SITE(75114)); t113535; });
(void)({ const Value t113536 = c2_54864; invoke(t113536, NM(183), SITE(75115), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113537 = TX(757); set(c2_54864, NM(177), t113537, SITE(75116)); t113537; });
}
} else {
{
(void)({ const Value t113538 = c2_54864; invoke(t113538, NM(179), SITE(75117), nullptr, uint32_t(0)); });
(void)({ const Value t113539 = K_54861; ({ const Value t113540[] = {c2_54864, sh3_54872, get(p_54870, NM(7), SITE(75118)), get(p_54870, NM(8), SITE(75119)), Value(h4_54871)}; invoke(t113539, NM(306), SITE(75120), t113540, uint32_t(5)); }); });
(void)({ const Value t113549 = ({ const Value t113541[] = {({ const Value t113542[] = {({ const Value t113543 = K_54861; ({ const Value t113544[] = {get(T5_54863, NM(138), SITE(75121)), ({ const Value t113545 = L3_54867; ({ const Value t113546[] = {({ const Value t113547[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t113548 = get(K_54861, NM(308), SITE(75122)); (num(t113548) * (0.5 + (0.5 * num(get(p_54870, NM(202), SITE(75123)))))); }))}; call(mixc17_54866, undefined, t113547, uint32_t(3)); })}; invoke(t113545, NM(296), SITE(75124), t113546, uint32_t(1)); }); })}; invoke(t113543, NM(312), SITE(75125), t113544, uint32_t(2)); }); }), get(L3_54867, NM(79), SITE(75126)), Value((0.45 * (1.0 - num(get(L3_54867, NM(292), SITE(75127))))))}; call(mixc17_54866, undefined, t113542, uint32_t(3)); })}; call(css12_54865, undefined, t113541, uint32_t(1)); }); set(c2_54864, NM(27), t113549, SITE(75128)); t113549; });
(void)({ const Value t113550 = c2_54864; invoke(t113550, NM(181), SITE(75129), nullptr, uint32_t(0)); });
(void)({ const Value t113551 = get(T5_54863, NM(268), SITE(75130)); set(c2_54864, NM(178), t113551, SITE(75131)); t113551; });
(void)({ const double t113552 = 0.7; set(c2_54864, NM(182), Value(t113552), SITE(75132)); t113552; });
(void)({ const Value t113553 = c2_54864; invoke(t113553, NM(35), SITE(75133), nullptr, uint32_t(0)); });
(void)({ const Value t113554 = c2_54864; const Value t113556 = get(t113554, NM(30), SITE(75134)); const double t113557 = (num(t113556) * 0.45); set(t113554, NM(30), Value(t113557), SITE(75135)); t113557; });
(void)({ const Value t113558 = c2_54864; invoke(t113558, NM(183), SITE(75136), nullptr, uint32_t(0)); });
(void)({ const Value t113559 = c2_54864; invoke(t113559, NM(40), SITE(75137), nullptr, uint32_t(0)); });
(void)({ const Value t113560 = c2_54864; invoke(t113560, NM(179), SITE(75138), nullptr, uint32_t(0)); });
(void)({ const Value t113561 = K_54861; ({ const Value t113562[] = {c2_54864, sh3_54872, Value((num(get(p_54870, NM(7), SITE(75139))) - (0.02 * h4_54871))), Value((num(get(p_54870, NM(8), SITE(75140))) - (0.26 * h4_54871))), Value((h4_54871 * 0.66))}; invoke(t113561, NM(306), SITE(75141), t113562, uint32_t(5)); }); });
(void)({ const Value t113564 = ({ const Value t113563[] = {G.WHITE2_458, Value((0.055 * num(get(L3_54867, NM(292), SITE(75142)))))}; call(css12_54865, undefined, t113563, uint32_t(2)); }); set(c2_54864, NM(27), t113564, SITE(75143)); t113564; });
(void)({ const Value t113565 = c2_54864; invoke(t113565, NM(181), SITE(75144), nullptr, uint32_t(0)); });
}
}
double w_54873 = (0.34 * num(m3_54868));
(void)({ const Value t113568 = ({ const Value t113566 = T5_54863; ({ const Value t113567[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t113566, NM(181), SITE(75145), t113567, uint32_t(1)); }); }); set(c2_54864, NM(27), t113568, SITE(75146)); t113568; });

(void)f8077(0.0, 4.2, w_54873, c2_54864, p_54870, m3_54868);
(void)({ const Value t113571 = ({ const Value t113569 = T5_54863; ({ const Value t113570[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t113569, NM(181), SITE(75147), t113570, uint32_t(1)); }); }); set(c2_54864, NM(27), t113571, SITE(75148)); t113571; });
(void)f8077(0.4, 1.9, w_54873, c2_54864, p_54870, m3_54868);
}
}
return undefined;
}
// tanks 18003
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54910 = c[0]; Value r_54911 = c[1]; Value s2_54912 = c[2]; 
double n3_54913 = (3.0 + double(i32((num(({ const Value t113632[] = {Value(2.0)}; call(r_54911, undefined, t113632, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_54914 = 0.0;
for (; (e_54914 < n3_54913); (e_54914 = (e_54914 + 1.0))) {
{
double w_54915 = (15.0 + (7.0 * num(({ const Value t113634[] = {s2_54912, Value(e_54914)}; call(G.hash_259, undefined, t113634, uint32_t(2)); })))); double a2_54916 = ((e_54914 - (n3_54913 / 2.0)) * 23.0); double h4_54917 = (11.0 + (5.0 * num(({ const Value t113635[] = {s2_54912, Value(e_54914), Value(1.0)}; call(G.hash_259, undefined, t113635, uint32_t(3)); }))));
(void)({ const Value t113636 = P15_54910; ({ const Value t113637[] = {Value(a2_54916), Value((-1.0)), Value(w_54915), Value((h4_54917 + 1.0)), ({ Value t113639 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t113639, double(i32((num(({ const Value t113638[] = {s2_54912, Value(e_54914), Value(2.0)}; call(G.hash_259, undefined, t113638, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t113636, NM(284), SITE(75174), t113637, uint32_t(5)); }); });
(void)({ const Value t113640 = P15_54910; ({ const Value t113641[] = {listed({listed({listed({Value(a2_54916), Value(h4_54917)}), listed({Value((a2_54916 + w_54915)), Value(h4_54917)})}), listed({listed({Value((a2_54916 + (w_54915 * 0.2))), Value(0.0)}), listed({Value((a2_54916 + (w_54915 * 0.7))), Value(h4_54917)})})}), get(P15_54910, NM(268), SITE(75175)), Value(0.7)}; invoke(t113640, NM(275), SITE(75176), t113641, uint32_t(3)); }); });
}
} }
(void)({ const Value t113642 = P15_54910; ({ const Value t113643[] = {listed({listed({listed({Value(((-n3_54913) * 11.5)), Value(2.0)}), listed({Value((n3_54913 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t113642, NM(275), SITE(75177), t113643, uint32_t(3)); }); });
return undefined;
}
// function 19649
Value w8218(const Call& c) { (void)c;     Value a2_55545 = c[0]; 
return listed({listed({a2_55545, Value(2.9)}), listed({a2_55545, Value(3.9)})});
}
// juniper 19926
Value w8242(const Call& c) { (void)c;     Value set8_55699 = c[0]; Value h4_55700 = c[1]; 
return ({ const Value t115535[] = {Value(5.0), Value(function(w8243, "", 1, {h4_55700}, 2))}; call(set8_55699, undefined, t115535, uint32_t(2)); });
}
// function 21560
Value w8323(const Call& c) { (void)c;   const Value c2_55960 = c.fn->held_()[0];  Value q2_55962 = c[0]; Value i_55963 = c[1]; 
return ({ const Value t115900 = c2_55960; const Value t115901 = element(t115900, (truthy(i_55963) ? TX(116) : TX(117))); ({ const Value t115902[] = {element(q2_55962, 0.0), element(q2_55962, 1.0)}; call(t115901, t115900, t115902, uint32_t(2)); }); });
}
// rest 23575
Value w8443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_56396 = c[0]; Value t_56397 = c[1]; 
Value T5_56398 = get(self, NM(561), SITE(77609)); Value S37_56399 = get(self, NM(2783), SITE(77610)); Value M7_56400 = get(self, NM(655), SITE(77611)); Value here3_56402 = ({ const Value t117057[] = {get(T5_56398, NM(203), SITE(77612))}; construct(global(NM(482), SITE(77613)), t117057, uint32_t(1)); }); Value drop3_56403 = Value(function(w8445, "drop3", 1, {M7_56400, t_56397, self}, 2));
for (Walk t117058(({ const Value t117059 = M7_56400; invoke(t117059, NM(468), SITE(77614), nullptr, uint32_t(0)); })); t117058.next();) { Value o_56407 = t117058.now();
if (truthy(({ const Value t117066 = ({ const Value t117065 = ({ const bool t117062 = !truthy(({ const Value t117060 = here3_56402; ({ const Value t117061[] = {o_56407}; invoke(t117060, NM(58), SITE(77615), t117061, uint32_t(1)); }); })); t117062 ? Value(t117062) : get(o_56407, NM(552), SITE(77616)); }); truthy(t117065) ? t117065 : ({ const Value t117063 = S37_56399; ({ const Value t117064[] = {o_56407}; invoke(t117063, NM(58), SITE(77617), t117064, uint32_t(1)); }); }); }); truthy(t117066) ? t117066 : Value((f8444(o_56407, T5_56398) > 470.0)); }))) {
(void)({ const Value t117067[] = {o_56407}; call(drop3_56403, undefined, t117067, uint32_t(1)); });
}
}
Value wait_56404 = ({ const Value t117070 = ({ const Value t117068 = get(T5_56398, NM(203), SITE(77618)); ({ const Value t117069[] = {Value(function(w8446, "", 1, {S37_56399, M7_56400, T5_56398}, 2))}; invoke(t117068, NM(53), SITE(77619), t117069, uint32_t(1)); }); }); ({ const Value t117071[] = {Value(function(w8447, "", 2, {T5_56398}, 2))}; invoke(t117070, NM(68), SITE(77620), t117071, uint32_t(1)); }); });
(void)({ const Value t117074 = ({ const Value t117072 = get(self, NM(12), SITE(77621)); ({ const Value t117073[] = {Value(function(w8448, "", 1, {out10_56396, t_56397, self}, 2))}; invoke(t117072, NM(53), SITE(77622), t117073, uint32_t(1)); }); }); set(self, NM(12), t117074, SITE(77623)); t117074; });
for (Walk t117075(wait_56404); t117075.next();) { Value o_56412 = t117075.now();
{
if (!truthy(lengthOf(get(self, NM(498), SITE(77624)), SITE(77625)))) {
{
Value far7_56413 = null;
for (Walk t117076(({ const Value t117077 = M7_56400; invoke(t117077, NM(468), SITE(77626), nullptr, uint32_t(0)); })); t117076.next();) { Value q2_56414 = t117076.now();
if ((!truthy(far7_56413) || ({ double t117078 = f8444(q2_56414, T5_56398); (t117078 > f8444(far7_56413, T5_56398)); }))) {
(void)(far7_56413 = q2_56414);
}
}
if (truthy(({ const Value t117080 = far7_56413; !truthy(t117080) ? t117080 : Value(({ double t117079 = f8444(far7_56413, T5_56398); (t117079 > (f8444(o_56412, T5_56398) + 40.0)); })); }))) {
(void)({ const Value t117081[] = {far7_56413}; call(drop3_56403, undefined, t117081, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t117082 = M7_56400; ({ const Value t117083[] = {o_56412, ({ const Value t117084 = get(self, NM(498), SITE(77627)); invoke(t117084, NM(271), SITE(77628), nullptr, uint32_t(0)); })}; invoke(t117082, NM(199), SITE(77629), t117083, uint32_t(2)); }); });
}
}
for (Walk t117085(M7_56400); t117085.next();) { const Value t117086 = listOf(t117085.now()); Value o_56415 = element(t117086, 0.0); Value id_56416 = element(t117086, 1.0);
{
double full_56417 = ({ Value t117087 = get(o_56415, NM(635), SITE(77630)); (num(t117087) / Jmax(5.0, num(get(o_56415, NM(187), SITE(77631))))); }); Value pull2_56418 = ({ Value t117090 = ({ const Value t117088 = get(o_56415, NM(125), SITE(77632)); truthy(t117088) ? t117088 : Value(0.0); }); add(t117090, Value((full_56417 * Jpow(({ Value t117089 = get(o_56415, NM(187), SITE(77633)); (num(t117089) / num(get(o_56415, NM(13), SITE(77634)))); }), 3.0)))); });
(void)({ const Value t117091 = out10_56396; ({ const Value t117092[] = {made(SHAPE(1382), {id_56416, ({ const Value t117093[] = {o_56415}; call(G.rush_938, undefined, t117093, uint32_t(1)); }), Value(({ Value t117094 = get(o_56415, NM(78), SITE(77635)); (num(t117094) - num(get(T5_56398, NM(78), SITE(77636)))); })), ({ const Value t117095 = get(T5_56398, NM(1366), SITE(77637)); ({ const Value t117096[] = {o_56415}; invoke(t117095, NM(114), SITE(77638), t117096, uint32_t(1)); }); }), Value(({ Value t117097 = get(o_56415, NM(187), SITE(77639)); (num(t117097) * num(get(o_56415, NM(144), SITE(77640)))); })), ({ const Value t117098[] = {Value((num(pull2_56418) / full_56417)), Value(0.04), Value(1.0)}; call(G.clamp4_255, undefined, t117098, uint32_t(3)); })})}; invoke(t117091, NM(2), SITE(77641), t117092, uint32_t(1)); }); });
}
}
return undefined;
}
// function 24221
Value w8501(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_56685 = c.fn->held_()[0]; const double u_56687 = num(c.fn->held_()[1]); const Value t_56676 = c.fn->held_()[2]; const Value o_56686 = c.fn->held_()[3]; Box* lo_56683 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_56679 = num(c.fn->held_()[5]); Box* hi_56684 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_56688 = c[0]; Value n3_56689 = c[1]; 
double d_56690 = ({ Value t117812 = get(b_56688, NM(78), SITE(78449)); (num(t117812) - num(get(me_56685, NM(78), SITE(78450)))); }); Value L3_56691 = add(({ Value t117813 = get(b_56688, NM(202), SITE(78451)); add(t117813, get(me_56685, NM(202), SITE(78452))); }), Value(0.5));
if ((less(Value(d_56690), add(L3_56691, Value((Jmax(0.0, u_56687) * num(t_56676)))), 1) || (d_56690 < ({ double t117814 = (-num(L3_56691)); (t117814 + (Jmin(0.0, u_56687) * num(t_56676))); })))) {
return undefined;
}
Value y_56692 = ({ const Value t117815 = self; ({ const Value t117816[] = {o_56686, b_56688, n3_56689, ((u_56687 > 0.5) ? ({ const Value t117817[] = {Value(((d_56690 - num(L3_56691)) / u_56687)), Value(0.0), t_56676}; call(G.clamp4_255, undefined, t117817, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t117815, NM(2087), SITE(78453), t117816, uint32_t(5)); }); });
if (less(y_56692, Value((num(get(me_56685, NM(8), SITE(78454))) - 0.9)), 0)) {
(void)(lo_56683->v = Value(({ Value t117818 = lo_56683->v; Jmax(num(t117818), num(add(add(add(y_56692, get(b_56688, NM(4), SITE(78455))), Value(w_56679)), Value(0.06)))); })));
} else {
if (less(y_56692, add(get(me_56685, NM(8), SITE(78456)), Value(0.9)), 1)) {
(void)(hi_56684->v = Value(({ Value t117819 = hi_56684->v; Jmin(num(t117819), (((num(y_56692) - num(get(b_56688, NM(4), SITE(78457)))) - w_56679) - 0.06)); })));
}
}
return undefined;
}
// last 25281
Value w8596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_57270 = c[0]; Value dir_57271 = c[1]; 
Value e_57272 = c2_57270;
{ bool more7_57273 = true;
for (; more7_57273; ) {
{
(void)(more7_57273 = false);
for (Walk t119330(get(get(self, NM(561), SITE(79977)), NM(203), SITE(79978))); t119330.next();) { Value q2_57274 = t119330.now();
if (truthy(({ const Value t119334 = ({ const Value t119333 = ({ const bool t119332 = !equal(q2_57274, e_57272); !t119332 ? Value(t119332) : ({ const Value t119331[] = {q2_57274}; call(G.slow_1035, undefined, t119331, uint32_t(1)); }); }); !truthy(t119333) ? t119333 : Value(equal(get(q2_57274, NM(144), SITE(79979)), dir_57271)); }); !truthy(t119334) ? t119334 : Value(!truthy(get(q2_57274, NM(552), SITE(79980)))); }))) {
{
double d_57275 = (({ Value t119335 = get(q2_57274, NM(78), SITE(79981)); (num(t119335) - num(get(e_57272, NM(78), SITE(79982)))); }) * num(dir_57271));
if (((d_57275 > 0.0) && (d_57275 < 14.0))) {
{
(void)(e_57272 = q2_57274);
(void)(more7_57273 = true);
break;
}
}
}
}
}
}
} }
return e_57272;
}
// argue 26936
Value w8691(const Call& c) { Globals& G = *now_; (void)c;     Value t_57887 = c[0]; 
return made(SHAPE(1422), {Value((0.1 + (0.05 * num(({ const Value t121492[] = {Value((num(t_57887) * 5.0))}; call(G.sin2_1065, undefined, t121492, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t121493[] = {Value((num(t_57887) * 8.0))}; call(G.sin2_1065, undefined, t121493, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t121494[] = {Value((num(t_57887) * 6.0))}; call(G.sin2_1065, undefined, t121494, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t121495[] = {Value((num(t_57887) * 4.0))}; call(G.sin2_1065, undefined, t121495, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t121496[] = {Value((num(t_57887) * 7.0))}; call(G.sin2_1065, undefined, t121496, uint32_t(1)); }))))});
}
// sitdrink 26988
Value w8713(const Call& c) { Globals& G = *now_; (void)c;     Value t_57920 = c[0]; 
Value u_57921 = ({ const Value t121545[] = {t_57920, Value(6.0), Value(1.4)}; call(G.tog_1076, undefined, t121545, uint32_t(3)); });
return made(SHAPE(1432), {Value(0.47), Value(0.0), ({ const Value t121546[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_57921}; call(G.mid2_1077, undefined, t121546, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_57921)))});
}
// build 28295
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58146 = c[0]; 
if (truthy(get(q2_58146, NM(1251), SITE(82594)))) {
return q2_58146;
}
(void)({ const Value t121921 = ({ const Value t121919[] = {({ const Value t121920[] = {get(q2_58146, NM(6), SITE(82595)), Value(0.55)}; call(G.smooth_1102, undefined, t121920, uint32_t(2)); })}; call(G.P5_1103, undefined, t121919, uint32_t(1)); }); set(q2_58146, NM(840), t121921, SITE(82596)); t121921; });
if (truthy(get(q2_58146, NM(820), SITE(82597)))) {
{
Value l_58147 = Value(array()); Value n3_58148 = lengthOf(get(q2_58146, NM(6), SITE(82598)), SITE(82599));
{ double i_58150 = 0.0;
for (; less(Value(i_58150), n3_58148, 0); (i_58150 = (i_58150 + 1.0))) {
{
Value a2_58151 = ({ Value t121923 = get(q2_58146, NM(6), SITE(82600)); element(t121923, i_58150); }); Value b_58152 = ({ Value t121924 = get(q2_58146, NM(6), SITE(82601)); element(t121924, Jmod((i_58150 + 1.0), num(n3_58148))); }); Value d_58153 = ({ const Value t121925[] = {Value(({ Value t121926 = element(b_58152, 0.0); (num(t121926) - num(element(a2_58151, 0.0))); })), Value(({ Value t121927 = element(b_58152, 1.0); (num(t121927) - num(element(a2_58151, 1.0))); }))}; call(G.hypot3_1094, undefined, t121925, uint32_t(2)); }); Value k_58154 = ({ const Value t121928[] = {Value(1.0), Value(Jround((num(d_58153) / (0.115 / (less(get(q2_58146, NM(820), SITE(82602)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_1090, undefined, t121928, uint32_t(2)); });
{ double e_58155 = 0.0;
for (; less(Value(e_58155), k_58154, 0); (e_58155 = (e_58155 + 1.0))) {
(void)({ const Value t121930 = l_58147; ({ const Value t121931[] = {listed({({ const Value t121932[] = {element(a2_58151, 0.0), element(b_58152, 0.0), Value((e_58155 / num(k_58154)))}; call(G.mix3_256, undefined, t121932, uint32_t(3)); }), ({ const Value t121933[] = {element(a2_58151, 1.0), element(b_58152, 1.0), Value((e_58155 / num(k_58154)))}; call(G.mix3_256, undefined, t121933, uint32_t(3)); })})}; invoke(t121930, NM(2), SITE(82603), t121931, uint32_t(1)); }); });
} }
}
} }
Value s2_58149 = glue({TX(260), ({ const Value t121934 = element(element(l_58147, 0.0), 0.0); ({ const Value t121935[] = {Value(3.0)}; invoke(t121934, NM(194), SITE(82604), t121935, uint32_t(1)); }); }), TX(231), ({ const Value t121936 = element(element(l_58147, 0.0), 1.0); ({ const Value t121937[] = {Value(3.0)}; invoke(t121936, NM(194), SITE(82605), t121937, uint32_t(1)); }); })});
{ double i_58156 = 0.0;
for (; ({ double t121939 = i_58156; less(Value(t121939), lengthOf(l_58147, SITE(82606)), 0); }); (i_58156 = (i_58156 + 1.0))) {
{
Value a2_58157 = element(l_58147, i_58156); Value b_58158 = element(l_58147, ({ double t121940 = (i_58156 + 1.0); Jmod(t121940, num(lengthOf(l_58147, SITE(82607)))); })); double r_58159 = (num(({ const Value t121941[] = {Value(({ Value t121942 = element(b_58158, 0.0); (num(t121942) - num(element(a2_58157, 0.0))); })), Value(({ Value t121943 = element(b_58158, 1.0); (num(t121943) - num(element(a2_58157, 1.0))); }))}; call(G.hypot3_1094, undefined, t121941, uint32_t(2)); })) * 0.62);
(void)(s2_58149 = ({ Value t121952 = s2_58149; add(t121952, glue({TX(6838), ({ const Value t121944 = Value(r_58159); ({ const Value t121945[] = {Value(3.0)}; invoke(t121944, NM(194), SITE(82608), t121945, uint32_t(1)); }); }), TX(231), ({ const Value t121946 = Value(r_58159); ({ const Value t121947[] = {Value(3.0)}; invoke(t121946, NM(194), SITE(82609), t121947, uint32_t(1)); }); }), TX(6839), ({ const Value t121948 = element(b_58158, 0.0); ({ const Value t121949[] = {Value(3.0)}; invoke(t121948, NM(194), SITE(82610), t121949, uint32_t(1)); }); }), TX(231), ({ const Value t121950 = element(b_58158, 1.0); ({ const Value t121951[] = {Value(3.0)}; invoke(t121950, NM(194), SITE(82611), t121951, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t121954 = ({ const Value t121953[] = {add(s2_58149, TX(3777))}; call(G.P5_1103, undefined, t121953, uint32_t(1)); }); set(q2_58146, NM(840), t121954, SITE(82612)); t121954; });
}
}
(void)({ const Value t121957 = ({ const Value t121955[] = {({ const Value t121956[] = {get(q2_58146, NM(203), SITE(82613)), Value(0.55)}; call(G.smooth_1102, undefined, t121956, uint32_t(2)); })}; call(G.P5_1103, undefined, t121955, uint32_t(1)); }); set(q2_58146, NM(220), t121957, SITE(82614)); t121957; });
return ({ ({ const bool t121958 = true; set(q2_58146, NM(1251), Value(t121958), SITE(82615)); t121958; }); (q2_58146); });
}
// g 31241
Value w8884(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_58368 = c.fn->held_()[0]; const Value X_58360 = c.fn->held_()[1]; const Value side7_58361 = c.fn->held_()[2];  Value z_58373 = c[0]; 
return Value((num(H6_58368) - num(({ const Value t122311 = self; ({ const Value t122312[] = {X_58360, z_58373, side7_58361}; invoke(t122311, NM(391), SITE(82848), t122312, uint32_t(3)); }); }))));
}
// function 31362
Value w8909(const Call& c) { (void)c;     Value q2_58493 = c[0]; 
return ({ Arr* t122571 = array(3); t122571->push(element(q2_58493, 0.0)); t122571->push(Value((num(element(q2_58493, 1.0)) * 0.06))); spread(t122571, ({ const Value t122572 = q2_58493; ({ const Value t122573[] = {Value(2.0)}; invoke(t122572, NM(231), SITE(83017), t122573, uint32_t(1)); }); })); Value{t122571}; });
}
// function 31704
Value w8955(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G17_58629 = c.fn->held_()[0];  Value x_58633 = c[0]; 
return Value((((less(x_58633, Value((num(element(G17_58629, 0.0)) - 0.3)), 0) || less(x_58633, add(element(G17_58629, 1.0), Value(0.3)), 1)) && less(x_58633, add(get(get(self, NM(2284), SITE(83218)), NM(125), SITE(83219)), Value(0.2)), 1)) && less(x_58633, Value((num(get(get(self, NM(2284), SITE(83220)), NM(126), SITE(83221))) - 0.2)), 0)));
}
// scare 31816
Value w8973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_58679 = c[0]; 
(void)({ const Value t123025 = secs2_58679; set(self, NM(2896), t123025, SITE(83412)); t123025; });
return undefined;
}
// drum 32446
Value w9006(const Call& c) { Globals& G = *now_; (void)c;     Value K_58874 = c[0]; Value i_58875 = c[1]; Value B13_58876 = c[2]; Value T5_58877 = c[3]; 
Value P15_58878 = get(T5_58877, NM(677), SITE(83798)); bool burma_58879 = equal(({ const Value t123722[] = {get(K_58874, NM(149), SITE(83799)), get(i_58875, NM(78), SITE(83800)), TX(3884)}; call(G.wordAt_342, undefined, t123722, uint32_t(3)); }), TX(6875)); Value wood4_58880 = (burma_58879 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_58881 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t123723 = B13_58876; ({ const Value t123724[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t123725[] = {wood4_58880}; call(P15_58878, undefined, t123725, uint32_t(1)); })}; invoke(t123723, NM(244), SITE(83801), t123724, uint32_t(5)); }); });
if (less(get(B13_58876, NM(264), SITE(83802)), Value(6.0), 1)) {
(void)({ const Value t123726 = B13_58876; ({ const Value t123727[] = {({ const Value t123728[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_1282, undefined, t123728, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t123726, NM(275), SITE(83803), t123727, uint32_t(3)); }); });
}
(void)({ const Value t123729 = B13_58876; ({ const Value t123730[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t123731[] = {leaf4_58881}; call(P15_58878, undefined, t123731, uint32_t(1)); })}; invoke(t123729, NM(306), SITE(83804), t123730, uint32_t(2)); }); });
if (less(get(B13_58876, NM(264), SITE(83805)), Value(5.0), 1)) {
(void)({ const Value t123732 = B13_58876; ({ const Value t123733[] = {({ Arr* t123734 = array(4); t123734->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t123734->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t123734->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t123734, ({ const Value t123735 = global(NM(174), SITE(83806)); ({ const Value t123736[] = {made(SHAPE(12), {Value(26.0)}), Value(function(w9007, "", 2, {}, 2))}; invoke(t123735, NM(130), SITE(83807), t123736, uint32_t(2)); }); })); Value{t123734}; }), Value(0.7), Value(0.32)}; invoke(t123732, NM(275), SITE(83808), t123733, uint32_t(3)); }); });
}
(void)({ const Value t123737 = B13_58876; ({ const Value t123738[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t123739[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_58878, undefined, t123739, uint32_t(1)); }), Value(false)}; invoke(t123737, NM(306), SITE(83809), t123738, uint32_t(3)); }); });
(void)({ const Value t123740 = B13_58876; ({ const Value t123741[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t123742[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_58878, undefined, t123742, uint32_t(1)); })}; invoke(t123740, NM(244), SITE(83810), t123741, uint32_t(5)); }); });
(void)({ const Value t123743 = T5_58877; ({ const Value t123744[] = {B13_58876}; invoke(t123743, NM(445), SITE(83811), t123744, uint32_t(1)); }); });
(void)({ const Value t123745 = B13_58876; ({ const Value t123746[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t123747[] = {({ const Value t123748 = wood4_58880; ({ const Value t123749[] = {Value(function(w9008, "", 1, {}, 2))}; invoke(t123748, NM(16), SITE(83812), t123749, uint32_t(1)); }); })}; call(P15_58878, undefined, t123747, uint32_t(1)); })}; invoke(t123745, NM(244), SITE(83813), t123746, uint32_t(5)); }); });
(void)({ const Value t123750 = B13_58876; ({ const Value t123751[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t123752[] = {({ const Value t123753 = wood4_58880; ({ const Value t123754[] = {Value(function(w9009, "", 1, {}, 2))}; invoke(t123753, NM(16), SITE(83814), t123754, uint32_t(1)); }); })}; call(P15_58878, undefined, t123752, uint32_t(1)); })}; invoke(t123750, NM(244), SITE(83815), t123751, uint32_t(5)); }); });
(void)({ const Value t123755 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t123756[] = {Value(function(w9010, "", 2, {B13_58876, P15_58878}, 2))}; invoke(t123755, NM(21), SITE(83816), t123756, uint32_t(1)); }); });
{ double e_58891 = 0.0;
for (; (e_58891 < 4.0); (e_58891 = (e_58891 + 1.0))) {
(void)({ const Value t123758 = B13_58876; ({ const Value t123759[] = {listed({listed({Value((5.1 + (e_58891 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_58891 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_58891 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_58891 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_58891 * 0.5))), Value(0.0)})}), ({ const Value t123760[] = {(truthy(double(i32(e_58891) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_58878, undefined, t123760, uint32_t(1)); })}; invoke(t123758, NM(306), SITE(83817), t123759, uint32_t(2)); }); });
} }
(void)({ const Value t123761 = B13_58876; ({ const Value t123762[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B13_58876, NM(264), SITE(83818)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t123761, NM(275), SITE(83819), t123762, uint32_t(4)); }); });
if (!truthy(get(T5_58877, NM(424), SITE(83820)))) {
{
double s2_58892 = (0.16 * std::sin((num(get(K_58874, NM(153), SITE(83821))) * 0.9)));
(void)({ const Value t123763 = B13_58876; ({ const Value t123764[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B13_58876, NM(264), SITE(83822)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t123763, NM(275), SITE(83823), t123764, uint32_t(4)); }); });
(void)({ const Value t123765 = B13_58876; ({ const Value t123766[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_58892 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_58892 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t123767[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_58878, undefined, t123767, uint32_t(1)); })}; invoke(t123765, NM(306), SITE(83824), t123766, uint32_t(2)); }); });
(void)({ const Value t123768 = B13_58876; ({ const Value t123769[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t123770[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_58878, undefined, t123770, uint32_t(1)); })}; invoke(t123768, NM(306), SITE(83825), t123769, uint32_t(2)); }); });
(void)({ const Value t123771 = B13_58876; ({ const Value t123772[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t123773[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_58878, undefined, t123773, uint32_t(1)); })}; invoke(t123771, NM(261), SITE(83826), t123772, uint32_t(4)); }); });
for (Walk t123774(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t123774.next();) { const Value t123775 = listOf(t123774.now()); Value x_58893 = element(t123775, 0.0); Value h4_58894 = element(t123775, 1.0);
{
(void)({ const Value t123776 = B13_58876; ({ const Value t123777[] = {Value((num(x_58893) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_58894) * 0.5)), ({ const Value t123778[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_58878, undefined, t123778, uint32_t(1)); })}; invoke(t123776, NM(244), SITE(83827), t123777, uint32_t(5)); }); });
{ double e_58895 = 0.0;
for (; (e_58895 < 7.0); (e_58895 = (e_58895 + 1.0))) {
{
double a2_58896 = ({ double t123781 = ((-1.25) + (e_58895 * 0.42)); (t123781 + (0.03 * std::sin(num(({ Value t123780 = get(K_58874, NM(153), SITE(83828)); add(t123780, Value(e_58895)); }))))); }); double l_58897 = (num(h4_58894) * 0.58);
(void)({ const Value t123782 = B13_58876; ({ const Value t123783[] = {listed({listed({x_58893, Value((num(h4_58894) * 0.48))}), listed({Value((num(add(x_58893, Value(((std::sin(a2_58896) * l_58897) * 0.5)))) - (0.26 * std::cos(a2_58896)))), Value(((num(h4_58894) * 0.48) + ((std::cos(a2_58896) * l_58897) * 0.5)))}), listed({add(x_58893, Value((std::sin(a2_58896) * l_58897))), Value(((num(h4_58894) * 0.48) + ((std::cos(a2_58896) * l_58897) * 0.74)))}), listed({add(add(x_58893, Value(((std::sin(a2_58896) * l_58897) * 0.5))), Value((0.26 * std::cos(a2_58896)))), Value(((num(h4_58894) * 0.48) + ((std::cos(a2_58896) * l_58897) * 0.5)))})}), ({ const Value t123784[] = {(truthy(double(i32(e_58895) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_58878, undefined, t123784, uint32_t(1)); })}; invoke(t123782, NM(306), SITE(83829), t123783, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// move 33240
Value w9077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59171 = c[0]; Value i_59172 = c[1]; Value st4_59173 = c[2]; Value f3_59174 = c[3]; Value dt_59175 = c[4]; Value n3_59176 = c[5]; Value walkers4_59177 = c[6]; 
if (truthy(({ const Value t124680 = get(g_59171, NM(2901), SITE(84415)); truthy(t124680) ? t124680 : Value(!truthy(dt_59175)); }))) {
return undefined;
}
double hot3_59178 = (truthy(get(g_59171, NM(989), SITE(84416))) ? 2.6 : 1.0); bool still12_59179 = (less(get(g_59171, NM(152), SITE(84417)), Value(0.0), 3) && !truthy(get(g_59171, NM(968), SITE(84418)))); double d_59180 = ({ Value t124681 = get(g_59171, NM(78), SITE(84419)); (num(t124681) - num(get(i_59172, NM(78), SITE(84420)))); }); bool rest5_59181 = equal(get(i_59172, NM(57), SITE(84421)), TX(42)); Value home2_59182 = (rest5_59181 ? TX(17) : get(g_59171, NM(475), SITE(84422)));
if (still12_59179) {
{
(void)({ const Value t124682 = g_59171; const Value t124684 = get(t124682, NM(152), SITE(84423)); const Value t124685 = add(t124684, dt_59175); set(t124682, NM(152), t124685, SITE(84424)); t124685; });
(void)({ const bool t124686 = (!truthy(get(g_59171, NM(1000), SITE(84425))) && less(get(g_59171, NM(152), SITE(84426)), Value(0.8), 1)); set(g_59171, NM(583), Value(t124686), SITE(84427)); t124686; });
if ((!truthy(get(g_59171, NM(529), SITE(84428))) && ({ Value t124687 = get(g_59171, NM(152), SITE(84429)); less(t124687, get(g_59171, NM(76), SITE(84430)), 1); }))) {
{
(void)({ const bool t124688 = true; set(g_59171, NM(968), Value(t124688), SITE(84431)); t124688; });
(void)({ const bool t124689 = false; set(g_59171, NM(583), Value(t124689), SITE(84432)); t124689; });
(void)({ const double t124693 = ({ const double t124692 = ({ const double t124691 = ({ const double t124690 = 0.0; set(g_59171, NM(893), Value(t124690), SITE(84433)); t124690; }); set(g_59171, NM(1784), Value(t124691), SITE(84434)); t124691; }); set(g_59171, NM(2904), Value(t124692), SITE(84435)); t124692; }); set(g_59171, NM(894), Value(t124693), SITE(84436)); t124693; });
}
}
(void)({ const double t124694 = 0.0; set(g_59171, NM(187), Value(t124694), SITE(84437)); t124694; });
(void)({ const double t124695 = (less(get(g_59171, NM(152), SITE(84438)), Value(0.8), 0) ? 1.0 : 0.0); set(g_59171, NM(578), Value(t124695), SITE(84439)); t124695; });
(void)({ const bool t124696 = false; set(g_59171, NM(406), Value(t124696), SITE(84440)); t124696; });
return undefined;
}
}
Value bodies7_59183 = ({ Arr* t124697 = array(1); spread(t124697, get(self, NM(799), SITE(84441))); Value{t124697}; }); Value own9_59184 = Value(array());
double ahead3_59185 = 1000000000.0;
for (Walk t124698(get(self, NM(203), SITE(84442))); t124698.next();) { Value q2_59201 = t124698.now();
{
if (equal(q2_59201, g_59171)) {
continue;
}
Value same_59202 = ({ const bool t124699 = ((std::fabs(d_59180) > 60.0) && !truthy(get(q2_59201, NM(2901), SITE(84443)))); !t124699 ? Value(t124699) : ((d_59180 > 0.0) ? get(q2_59201, NM(968), SITE(84444)) : Value((!truthy(get(q2_59201, NM(968), SITE(84445))) && less(get(q2_59201, NM(152), SITE(84446)), Value(0.0), 0)))); }); bool first3_59203 = (({ Value t124700 = get(q2_59201, NM(78), SITE(84447)); less(t124700, get(g_59171, NM(78), SITE(84448)), 1); }) || (({ Value t124701 = get(q2_59201, NM(78), SITE(84449)); equal(t124701, get(g_59171, NM(78), SITE(84450))); }) && ({ Value t124702 = get(q2_59201, NM(136), SITE(84451)); less(t124702, get(g_59171, NM(136), SITE(84452)), 1); })));
if (truthy(({ const Value t124703 = same_59202; !truthy(t124703) ? t124703 : Value(first3_59203); }))) {
(void)(ahead3_59185 = ({ double t124707 = ahead3_59185; Jmin(t124707, (({ double t124706 = ({ Value t124704 = get(q2_59201, NM(78), SITE(84453)); (num(t124704) - num(get(g_59171, NM(78), SITE(84454)))); }); (t124706 - (num(({ Value t124705 = get(q2_59201, NM(59), SITE(84455)); add(t124705, get(g_59171, NM(59), SITE(84456))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t124709 = ({ const Value t124708 = same_59202; !truthy(t124708) ? t124708 : Value(!first3_59203); }); !truthy(t124709) ? t124709 : Value(!less(get(g_59171, NM(576), SITE(84457)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t124710 = bodies7_59183; ({ const Value t124711[] = {q2_59201}; invoke(t124710, NM(2), SITE(84458), t124711, uint32_t(1)); }); });
if (truthy(get(q2_59201, NM(390), SITE(84459)))) {
for (Walk t124712(get(get(q2_59201, NM(390), SITE(84460)), NM(203), SITE(84461))); t124712.next();) { Value e_59204 = t124712.now();
(void)({ const Value t124713 = own9_59184; ({ const Value t124714[] = {e_59204}; invoke(t124713, NM(2), SITE(84462), t124714, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(886), SITE(84463)))) {
(void)({ const Value t124715 = bodies7_59183; ({ const Value t124716[] = {get(self, NM(886), SITE(84464))}; invoke(t124715, NM(2), SITE(84465), t124716, uint32_t(1)); }); });
}
Value all6_59186 = ({ Arr* t124717 = array(2); spread(t124717, bodies7_59183); spread(t124717, walkers4_59177); Value{t124717}; }); Value U2_59187 = ({ Value t124718 = G.YARD_1221; element(t124718, get(g_59171, NM(533), SITE(84466))); }); bool straight3_59188 = ((!truthy(get(g_59171, NM(390), SITE(84467))) && (std::fabs((num(get(g_59171, NM(892), SITE(84468))) - num(U2_59187))) < 0.21)) && (std::fabs(num(get(g_59171, NM(646), SITE(84469)))) < 0.065)); Value goal_59189 = (truthy(get(g_59171, NM(968), SITE(84473))) ? add(({ Value t124719 = get(i_59172, NM(78), SITE(84470)); add(t124719, get(G.STOP_811, NM(130), SITE(84471))); }), Value(300.0)) : get(g_59171, NM(954), SITE(84472))); double near13_59190 = Jmax(0.0, (num(goal_59189) - num(get(g_59171, NM(78), SITE(84474)))));
if (less(get(g_59171, NM(576), SITE(84475)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t124720 = self; ({ const Value t124721[] = {g_59171, i_59172, all6_59186, Value(0.7)}; invoke(t124720, NM(585), SITE(84476), t124721, uint32_t(4)); }); }))) {
{
(void)({ const double t124722 = 0.0; set(g_59171, NM(576), Value(t124722), SITE(84477)); t124722; });
(void)({ const double t124723 = 0.0; set(g_59171, NM(187), Value(t124723), SITE(84478)); t124723; });
(void)({ const double t124724 = 0.3; set(g_59171, NM(2905), Value(t124724), SITE(84479)); t124724; });
}
} else {
{
(void)({ const double t124727 = ({ double t124726 = ({ Value t124725 = get(g_59171, NM(187), SITE(84480)); (num(t124725) - (1.2 * num(dt_59175))); }); Jmax(Jmax((-1.1), t124726), (-std::sqrt(((2.0 * 0.9) * num(get(g_59171, NM(576), SITE(84481))))))); }); set(g_59171, NM(187), Value(t124727), SITE(84482)); t124727; });
double q2_59205 = (num(get(g_59171, NM(187), SITE(84483))) * num(dt_59175));
(void)({ const Value t124728 = g_59171; const Value t124730 = get(t124728, NM(576), SITE(84484)); const Value t124731 = add(t124730, Value(q2_59205)); set(t124728, NM(576), t124731, SITE(84485)); t124731; });
(void)({ const double t124732 = 0.0; set(g_59171, NM(578), Value(t124732), SITE(84486)); t124732; });
if (!truthy(({ const Value t124733 = self; ({ const Value t124734[] = {g_59171, get(g_59171, NM(892), SITE(84487)), Value(q2_59205), Value(1.0), i_59172, all6_59186, dt_59175}; invoke(t124733, NM(476), SITE(84488), t124734, uint32_t(7)); }); }))) {
{
(void)({ const double t124735 = 0.0; set(g_59171, NM(576), Value(t124735), SITE(84489)); t124735; });
(void)({ const double t124736 = 0.0; set(g_59171, NM(187), Value(t124736), SITE(84490)); t124736; });
(void)({ const double t124737 = 0.4; set(g_59171, NM(2905), Value(t124737), SITE(84491)); t124737; });
return undefined;
}
}
if (less(get(g_59171, NM(576), SITE(84492)), Value(0.03), 0)) {
{
(void)({ const double t124738 = 0.0; set(g_59171, NM(576), Value(t124738), SITE(84493)); t124738; });
(void)({ const double t124739 = 0.0; set(g_59171, NM(187), Value(t124739), SITE(84494)); t124739; });
(void)({ const double t124740 = 0.0; set(g_59171, NM(2905), Value(t124740), SITE(84495)); t124740; });
}
}
return undefined;
}
}
}
}
Value p_59191 = (truthy(get(g_59171, NM(390), SITE(84504))) ? ({ Value t124741 = get(i_59172, NM(78), SITE(84496)); f820(g_59171, U2_59187, t124741, all6_59186, Value(9.0), 0.0, get(get(g_59171, NM(390), SITE(84497)), NM(2541), SITE(84498)), null, Value(true)); }) : (straight3_59188 ? ({ Value t124745 = get(i_59172, NM(78), SITE(84499)); Value t124746 = ({ Arr* t124742 = array(3); spread(t124742, bodies7_59183); spread(t124742, own9_59184); spread(t124742, walkers4_59177); Value{t124742}; }); Value t124747 = ({ const Value t124743[] = {Value(((({ Value t124744 = get(g_59171, NM(187), SITE(84500)); (num(t124744) * num(get(g_59171, NM(187), SITE(84501)))); }) / (3.0 * hot3_59178)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_255, undefined, t124743, uint32_t(3)); }); Value t124748 = ({ 0.0; undefined; }); f820(g_59171, U2_59187, t124745, t124746, t124747, 0.0, t124748, null, Value(less(get(g_59171, NM(893), SITE(84502)), Value(3.0), 1))); }) : made(SHAPE(1486), {Value(0.0), ({ const Value t124749 = get(g_59171, NM(896), SITE(84503)); truthy(t124749) ? t124749 : null; })})));
Value hit2_59192 = get(p_59191, NM(896), SITE(84505)); Value stands5_59193 = ({ const Value t124751 = hit2_59192; !truthy(t124751) ? t124751 : Value((std::fabs(num(({ const Value t124750 = get(hit2_59192, NM(187), SITE(84506)); truthy(t124750) ? t124750 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t124752 = get(p_59191, NM(498), SITE(84507)); set(g_59171, NM(498), t124752, SITE(84508)); t124752; });
(void)({ const Value t124753 = hit2_59192; set(g_59171, NM(896), t124753, SITE(84509)); t124753; });
(void)({ const Value t124758 = (truthy(({ const bool t124757 = !straight3_59188; t124757 ? Value(t124757) : ({ const Value t124756 = ({ const Value t124755 = hit2_59192; !truthy(t124755) ? t124755 : Value(less(get(p_59191, NM(498), SITE(84511)), Value(Jmin(near13_59190, 26.0)), 0)); }); !truthy(t124756) ? t124756 : stands5_59193; }); })) ? add(({ const Value t124754 = get(g_59171, NM(1784), SITE(84510)); truthy(t124754) ? t124754 : Value(0.0); }), dt_59175) : Value(0.0)); set(g_59171, NM(1784), t124758, SITE(84512)); t124758; });
(void)({ const double t124760 = (num(({ const Value t124759 = get(g_59171, NM(2905), SITE(84513)); truthy(t124759) ? t124759 : Value(0.0); })) - num(dt_59175)); set(g_59171, NM(2905), Value(t124760), SITE(84514)); t124760; });
if ((less(get(g_59171, NM(1784), SITE(84515)), Value(0.1), 1) && less(get(g_59171, NM(187), SITE(84516)), Value(0.5), 0))) {
{
(void)({ const Value t124762 = add(({ const Value t124761 = get(g_59171, NM(893), SITE(84517)); truthy(t124761) ? t124761 : Value(0.0); }), dt_59175); set(g_59171, NM(893), t124762, SITE(84518)); t124762; });
(void)({ const Value t124764 = g_59171; Value t124763 = get(t124764, NM(2906), SITE(84519)); if (t124763.none()) { t124763 = get(g_59171, NM(564), SITE(84521)); set(t124764, NM(2906), t124763, SITE(84520)); } t124763; });
}
} else {
if ((({ Value t124765 = get(g_59171, NM(2906), SITE(84522)); equal(t124765, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t124766 = get(g_59171, NM(564), SITE(84523)); (num(t124766) - num(get(g_59171, NM(2906), SITE(84524)))); })) > 3.0))) {
{
(void)({ const double t124767 = 0.0; set(g_59171, NM(893), Value(t124767), SITE(84525)); t124767; });
(void)({ const Value t124768 = ({ 0.0; undefined; }); set(g_59171, NM(2906), t124768, SITE(84526)); t124768; });
}
}
}
if (truthy(get(g_59171, NM(390), SITE(84527)))) {
{
if (truthy(({ const Value t124774 = ({ const Value t124770 = ({ const bool t124769 = less(get(g_59171, NM(187), SITE(84528)), Value(0.05), 0); !t124769 ? Value(t124769) : stands5_59193; }); !truthy(t124770) ? t124770 : Value(!truthy(get(hit2_59192, NM(895), SITE(84529)))); }); !truthy(t124774) ? t124774 : Value(less(({ Value t124773 = get(g_59171, NM(390), SITE(84532)); ({ const Value t124772 = add(({ const Value t124771 = get(get(g_59171, NM(390), SITE(84530)), NM(1479), SITE(84531)); truthy(t124771) ? t124771 : Value(0.0); }), dt_59175); set(t124773, NM(1479), t124772, SITE(84533)); t124772; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t124775 = null; set(g_59171, NM(390), t124775, SITE(84534)); t124775; });
(void)({ const double t124776 = 0.0; set(g_59171, NM(2905), Value(t124776), SITE(84535)); t124776; });
}
}
}
} else {
if (((less(get(g_59171, NM(2905), SITE(84536)), Value(0.0), 2) && less(get(g_59171, NM(187), SITE(84537)), Value(3.4), 0)) && (std::fabs(d_59180) < 170.0))) {
{
(void)({ const double t124777 = 0.2; set(g_59171, NM(2905), Value(t124777), SITE(84538)); t124777; });
(void)({ const Value t124778 = null; set(g_59171, NM(1432), t124778, SITE(84539)); t124778; });
Value solid3_59206 = ({ Arr* t124779 = array(2); spread(t124779, bodies7_59183); spread(t124779, own9_59184); Value{t124779}; }); Value l_59207 = (rest5_59181 ? listed({TX(17), TX(260)}) : (equal(get(g_59171, NM(475), SITE(84542)), TX(6838)) ? listed({TX(6838), TX(1622)}) : ((equal(get(g_59171, NM(475), SITE(84540)), TX(1036)) && !truthy(get(g_59171, NM(968), SITE(84541)))) ? listed({TX(1036)}) : listed({TX(1211), TX(1036)}))));
if (truthy(({ const Value t124782 = ({ const Value t124781 = ({ const bool t124780 = (std::fabs(d_59180) > (num(get(G.STOP_811, NM(533), SITE(84543))) - 20.0)); !t124780 ? Value(t124780) : get(g_59171, NM(968), SITE(84544)); }); !truthy(t124781) ? t124781 : Value(!rest5_59181); }); truthy(t124782) ? t124782 : Value((rest5_59181 && (d_59180 > 30.0))); }))) {
(void)({ const Value t124783 = l_59207; ({ const Value t124784[] = {TX(6838), TX(1622)}; invoke(t124783, NM(2), SITE(84545), t124784, uint32_t(2)); }); });
}
if ((less(get(g_59171, NM(2904), SITE(84546)), Value(11.0), 1) && (equal(get(g_59171, NM(475), SITE(84547)), TX(6838)) || (std::fabs(d_59180) > (num(get(G.STOP_811, NM(533), SITE(84548))) - 20.0))))) {
(void)({ const bool t124785 = true; set(g_59171, NM(207), Value(t124785), SITE(84549)); t124785; });
}
if (truthy(get(g_59171, NM(207), SITE(84550)))) {
(void)({ const Value t124786 = l_59207; ({ const Value t124787[] = {TX(1735), TX(6882)}; invoke(t124786, NM(2), SITE(84551), t124787, uint32_t(2)); }); });
}

Box* plan9_59209 = box(null);
double far_2_59210 = Jmax(24.0, (3.5 * num(get(g_59171, NM(59), SITE(84552)))));
if ((!truthy(get(g_59171, NM(968), SITE(84553))) && !equal(get(g_59171, NM(533), SITE(84554)), home2_59182))) {
{
Value q2_59217 = f9078(home2_59182, 40.0, 0.0, undefined, g_59171, i_59172, solid3_59206);
if (truthy(({ const Value t124794 = ({ const Value t124789 = q2_59217; !truthy(t124789) ? t124789 : Value(({ Value t124788 = get(get(q2_59217, NM(203), SITE(84555)), NM(76), SITE(84556)); less(t124788, add(get(g_59171, NM(954), SITE(84557)), Value(1.2)), 2); })); }); !truthy(t124794) ? t124794 : Value(!truthy(({ const Value t124793 = get(q2_59217, NM(896), SITE(84558)); !truthy(t124793) ? t124793 : Value(({ Value t124792 = get(q2_59217, NM(498), SITE(84559)); less(t124792, Value(({ double t124791 = ({ Value t124790 = get(g_59171, NM(954), SITE(84560)); Jmax(num(t124790), num(get(get(q2_59217, NM(203), SITE(84561)), NM(76), SITE(84562)))); }); (t124791 - num(get(g_59171, NM(78), SITE(84563)))); })), 0); })); }))); }))) {
{
(void)(plan9_59209->v = q2_59217);
(void)({ Value t124797 = plan9_59209->v; ({ const double t124796 = ({ Value t124795 = get(g_59171, NM(954), SITE(84564)); Jmax(num(t124795), num(add(get(get(q2_59217, NM(203), SITE(84565)), NM(76), SITE(84566)), Value(0.1)))); }); set(t124797, NM(954), Value(t124796), SITE(84567)); t124796; }); });
}
}
}
}
if ((!truthy(plan9_59209->v) && ((!straight3_59188 || less(get(g_59171, NM(1784), SITE(84568)), Value(0.5), 1)) || less(get(g_59171, NM(2904), SITE(84569)), Value(3.0), 1)))) {
{
Value tights_59219 = (less(get(g_59171, NM(893), SITE(84571)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t124798[] = {get(g_59171, NM(59), SITE(84570))}; call(G.tight_1235, undefined, t124798, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach7_59220 = (truthy(({ const bool t124802 = less(get(g_59171, NM(187), SITE(84572)), Value(0.1), 0); !t124802 ? Value(t124802) : ({ const Value t124801 = ({ const Value t124800 = ({ const Value t124799 = get(g_59171, NM(968), SITE(84573)); truthy(t124799) ? t124799 : Value(!straight3_59188); }); truthy(t124800) ? t124800 : Value(!equal(get(g_59171, NM(533), SITE(84574)), home2_59182)); }); truthy(t124801) ? t124801 : Value(less(get(g_59171, NM(1784), SITE(84575)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_59222 = box(Value(0.0));
for (bool t124803 = false;; t124803 = true) { if (t124803) { r_59222 = box(r_59222->v); (void)(r_59222->v = add(r_59222->v, Value(0.4)));
 } if (!(less(r_59222->v, Value(reach7_59220), 0) && !truthy(plan9_59209->v))) break;
{
if (truthy(({ const Value t124806 = r_59222->v; !truthy(t124806) ? t124806 : Value(!truthy(({ const Value t124804 = self; ({ const Value t124805[] = {g_59171, i_59172, all6_59186, add(r_59222->v, Value(0.5))}; invoke(t124804, NM(585), SITE(84576), t124805, uint32_t(4)); }); }))); }))) {
{
Value q2_59223 = ({ const bool t124809 = (less(r_59222->v, Value(2.0), 0) && less(get(g_59171, NM(893), SITE(84577)), Value(8.0), 1)); !t124809 ? Value(t124809) : ({ const Value t124807 = get(self, NM(203), SITE(84578)); ({ const Value t124808[] = {Value(function(w9080, "", 1, {g_59171, i_59172, Value(reinterpret_cast<uint64_t>(r_59222), 0), self}, 2))}; invoke(t124807, NM(380), SITE(84579), t124808, uint32_t(1)); }); }); });
if (truthy(({ const Value t124815 = q2_59223; !truthy(t124815) ? t124815 : ({ const Value t124810 = self; ({ const Value t124811[] = {q2_59223, i_59172, ({ Arr* t124812 = array(4); spread(t124812, get(self, NM(799), SITE(84580))); spread(t124812, ({ const Value t124813 = get(self, NM(203), SITE(84581)); ({ const Value t124814[] = {Value(function(w9081, "", 1, {q2_59223}, 2))}; invoke(t124813, NM(53), SITE(84582), t124814, uint32_t(1)); }); })); spread(t124812, walkers4_59177); spread(t124812, (truthy(get(self, NM(886), SITE(84584))) ? listed({get(self, NM(886), SITE(84583))}) : Value(array()))); Value{t124812}; }), Value(2.2)}; invoke(t124810, NM(585), SITE(84585), t124811, uint32_t(4)); }); }); }))) {
{
(void)({ const double t124816 = 1.7; set(q2_59223, NM(576), Value(t124816), SITE(84586)); t124816; });
(void)({ const double t124817 = 0.0; set(q2_59223, NM(187), Value(t124817), SITE(84587)); t124817; });
}
}
break;
}
}
for (Walk t124818(({ const Value t124819[] = {l_59207}; construct(global(NM(482), SITE(84588)), t124819, uint32_t(1)); })); t124818.next();) { Value V4_59226 = t124818.now();
{
if ((equal(V4_59226, get(g_59171, NM(533), SITE(84589))) && straight3_59188)) {
continue;
}
for (Walk t124820(tights_59219); t124820.next();) { Value T5_59227 = t124820.now();
if (!truthy(plan9_59209->v)) {
{
Value q2_59228 = f9078(V4_59226, far_2_59210, num(r_59222->v), T5_59227, g_59171, i_59172, solid3_59206);
if (truthy(({ const Value t124824 = ({ const Value t124821 = q2_59228; !truthy(t124821) ? t124821 : Value(f9079(q2_59228, hit2_59192, g_59171)); }); !truthy(t124824) ? t124824 : ({ const Value t124822 = self; ({ const Value t124823[] = {g_59171, element(G.YARD_1221, V4_59226)}; invoke(t124822, NM(329), SITE(84590), t124823, uint32_t(2)); }); }); }))) {
(void)(plan9_59209->v = q2_59228);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_59209->v) && !straight3_59188)) {
{
for (Walk t124825(({ const Value t124826[] = {l_59207}; construct(global(NM(482), SITE(84591)), t124826, uint32_t(1)); })); t124825.next();) { Value V4_59229 = t124825.now();
if (!truthy(plan9_59209->v)) {
{
Value q2_59230 = f9078(V4_59229, far_2_59210, 0.0, undefined, g_59171, i_59172, solid3_59206);
if (truthy(({ const Value t124832 = ({ const Value t124829 = q2_59230; !truthy(t124829) ? t124829 : Value((!truthy(get(q2_59230, NM(896), SITE(84592))) || ({ Value t124828 = get(q2_59230, NM(498), SITE(84593)); less(t124828, add(({ Value t124827 = get(q2_59230, NM(898), SITE(84594)); add(t124827, Value(G.KEEP3_1223)); }), Value(0.6)), 1); }))); }); !truthy(t124832) ? t124832 : ({ const Value t124830 = self; ({ const Value t124831[] = {g_59171, element(G.YARD_1221, V4_59229)}; invoke(t124830, NM(329), SITE(84595), t124831, uint32_t(2)); }); }); }))) {
(void)(plan9_59209->v = q2_59230);
}
}
}
}
}
}
}
}
if (truthy(plan9_59209->v)) {
{
Value on13_59231 = ({ const Value t124833 = walkers4_59177; ({ const Value t124834[] = {Value(function(w9082, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_59209), 0), g_59171}, 2))}; invoke(t124833, NM(53), SITE(84596), t124834, uint32_t(1)); }); });
for (Walk t124835(on13_59231); t124835.next();) { Value t_59234 = t124835.now();
(void)({ Value t124837; t124837 = ({ const Value t124838 = self; const Value t124839 = get(t124838, NM(2306), SITE(84597)); if (t124839.none()) goto L124836; ({ const Value t124840[] = {get(t_59234, NM(125), SITE(84598)), Value((30.0 - num(({ const Value t124841[] = {Value(d_59180), ({ Value t124842 = G.YARD_1221; element(t124842, get(plan9_59209->v, NM(533), SITE(84599))); })}; call(G.lat_1226, undefined, t124841, uint32_t(2)); })))), Value(0.2), Value(less(get(g_59171, NM(893), SITE(84600)), Value(6.0), 1)), Value((30.0 - num(({ const Value t124843[] = {Value(d_59180), get(g_59171, NM(892), SITE(84601))}; call(G.lat_1226, undefined, t124843, uint32_t(2)); }))))}; call(t124839, t124838, t124840, uint32_t(5)); }); }); L124836: t124837; });
}
if (truthy(({ const Value t124844 = lengthOf(on13_59231, SITE(84602)); !truthy(t124844) ? t124844 : Value(less(get(g_59171, NM(893), SITE(84603)), Value(15.0), 0)); }))) {
{
(void)({ const Value t124845 = plan9_59209->v; set(g_59171, NM(1432), t124845, SITE(84604)); t124845; });
(void)({ const Value t124846 = element(on13_59231, 0.0); set(g_59171, NM(2234), t124846, SITE(84605)); t124846; });
}
} else {
if (truthy(get(plan9_59209->v, NM(576), SITE(84606)))) {
(void)({ const Value t124847 = get(plan9_59209->v, NM(576), SITE(84607)); set(g_59171, NM(576), t124847, SITE(84608)); t124847; });
} else {
{
(void)({ const Value t124848 = made(SHAPE(1487), {get(plan9_59209->v, NM(203), SITE(84609)), get(plan9_59209->v, NM(2541), SITE(84610)), get(g_59171, NM(564), SITE(84611))}); set(g_59171, NM(390), t124848, SITE(84612)); t124848; });
(void)({ const Value t124849 = get(plan9_59209->v, NM(533), SITE(84613)); set(g_59171, NM(533), t124849, SITE(84614)); t124849; });
if (truthy(get(plan9_59209->v, NM(954), SITE(84615)))) {
(void)({ const Value t124850 = get(plan9_59209->v, NM(954), SITE(84616)); set(g_59171, NM(954), t124850, SITE(84617)); t124850; });
}
(void)({ const double t124851 = 0.0; set(g_59171, NM(1784), Value(t124851), SITE(84618)); t124851; });
(void)({ const double t124852 = 0.0; set(g_59171, NM(893), Value(t124852), SITE(84619)); t124852; });
(void)({ const Value t124853 = ({ 0.0; undefined; }); set(g_59171, NM(2906), t124853, SITE(84620)); t124853; });
(void)(p_59191 = ({ Value t124855 = ({ Value t124854 = G.YARD_1221; element(t124854, get(g_59171, NM(533), SITE(84621))); }); Value t124856 = get(i_59172, NM(78), SITE(84622)); f820(g_59171, t124855, t124856, all6_59186, Value(9.0), 0.0, get(plan9_59209->v, NM(2541), SITE(84623)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_59194 = (!truthy(get(p_59191, NM(896), SITE(84640))) ? 0.0 : (truthy(get(get(p_59191, NM(896), SITE(84638)), NM(895), SITE(84639))) ? 0.6 : (truthy(({ const Value t124864 = get(g_59171, NM(390), SITE(84635)); truthy(t124864) ? t124864 : get(get(p_59191, NM(896), SITE(84636)), NM(366), SITE(84637)); })) ? 0.1 : (truthy(({ const Value t124863 = ({ const bool t124861 = less(get(get(p_59191, NM(896), SITE(84627)), NM(152), SITE(84628)), Value(0.0), 3); t124861 ? Value(t124861) : get(get(p_59191, NM(896), SITE(84629)), NM(886), SITE(84630)); }); truthy(t124863) ? t124863 : Value((!truthy(get(get(p_59191, NM(896), SITE(84631)), NM(390), SITE(84632))) && (std::fabs(num(({ const Value t124862 = get(get(p_59191, NM(896), SITE(84633)), NM(187), SITE(84634)); truthy(t124862) ? t124862 : Value(0.0); }))) < 0.3))); })) ? ({ double t124860 = ({ double t124859 = ({ double t124858 = G.KEEP3_1223; Jmax(t124858, num(add(({ const Value t124857[] = {get(g_59171, NM(59), SITE(84624))}; call(G.need_1244, undefined, t124857, uint32_t(1)); }), Value(0.1)))); }); (t124859 + (truthy(get(g_59171, NM(968), SITE(84625))) ? 0.5 : 0.0)); }); (t124860 + ((std::fabs(d_59180) > 60.0) ? (0.7 * num(get(g_59171, NM(59), SITE(84626)))) : 0.0)); }) : 1.6))));
double left_59195 = ({ double t124866 = (truthy(({ const Value t124865 = get(g_59171, NM(390), SITE(84641)); truthy(t124865) ? t124865 : Value(!equal(get(g_59171, NM(533), SITE(84642)), home2_59182)); })) ? 1000000000.0 : near13_59190); double t124867 = (num(get(p_59191, NM(498), SITE(84643))) - keep4_59194); Jmin(Jmin(t124866, t124867), ahead3_59185); });
if (truthy(({ const Value t124872 = ({ const Value t124871 = ({ const Value t124870 = ({ const Value t124869 = ({ const Value t124868 = get(g_59171, NM(968), SITE(84644)); !truthy(t124868) ? t124868 : Value(!truthy(get(g_59171, NM(390), SITE(84645)))); }); !truthy(t124869) ? t124869 : Value(less(get(g_59171, NM(187), SITE(84646)), Value(0.1), 0)); }); !truthy(t124870) ? t124870 : stands5_59193; }); !truthy(t124871) ? t124871 : Value(!truthy(get(hit2_59192, NM(895), SITE(84647)))); }); !truthy(t124872) ? t124872 : Value((left_59195 < 2.0)); }))) {
(void)(left_59195 = 0.0);
}
if (truthy(({ const bool t124875 = !truthy(get(g_59171, NM(390), SITE(84648))); !t124875 ? Value(t124875) : ({ const bool t124874 = !straight3_59188; t124874 ? Value(t124874) : ({ const Value t124873 = get(g_59171, NM(1432), SITE(84649)); !truthy(t124873) ? t124873 : stands5_59193; }); }); }))) {
(void)(left_59195 = 0.0);
}
if (truthy(({ const Value t124879 = ({ const Value t124876 = get(g_59171, NM(968), SITE(84650)); !truthy(t124876) ? t124876 : Value((d_59180 > 120.0)); }); !truthy(t124879) ? t124879 : Value(equal(({ const Value t124877 = self; ({ const Value t124878[] = {g_59171, i_59172, dt_59175}; invoke(t124877, NM(2907), SITE(84651), t124878, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_59195 = ({ double t124889 = left_59195; Jmin(t124889, ({ double t124888 = ({ Value t124887 = add(get(i_59172, NM(78), SITE(84652)), Value(152.0)); Jmin(num(t124887), (truthy(({ const Value t124886 = ({ const Value t124884 = get(self, NM(886), SITE(84659)); !truthy(t124884) ? t124884 : Value(({ Value t124883 = get(get(self, NM(886), SITE(84660)), NM(78), SITE(84661)); less(t124883, add(get(i_59172, NM(78), SITE(84662)), Value(100.0)), 1); })); }); !truthy(t124886) ? t124886 : Value(({ Value t124885 = get(get(self, NM(886), SITE(84663)), NM(78), SITE(84664)); less(t124885, get(g_59171, NM(78), SITE(84665)), 1); })); })) ? (({ double t124882 = ({ Value t124881 = get(get(self, NM(886), SITE(84653)), NM(78), SITE(84654)); (num(t124881) - (num(({ Value t124880 = get(get(self, NM(886), SITE(84655)), NM(59), SITE(84656)); add(t124880, get(g_59171, NM(59), SITE(84657))); })) / 2.0)); }); (t124882 - (1.3 * num(get(g_59171, NM(59), SITE(84658))))); }) - 3.0) : 1000000000000.0)); }); (t124888 - num(get(g_59171, NM(78), SITE(84666)))); })); }));
}
Value slow5_59196 = ({ const Value t124894 = ({ const Value t124890 = get(g_59171, NM(390), SITE(84667)); truthy(t124890) ? t124890 : Value((!truthy(get(g_59171, NM(968), SITE(84668))) && !equal(get(g_59171, NM(533), SITE(84669)), home2_59182))); }); truthy(t124894) ? t124894 : ({ const Value t124893 = ({ const Value t124892 = ({ const Value t124891 = hit2_59192; !truthy(t124891) ? t124891 : stands5_59193; }); !truthy(t124892) ? t124892 : Value(!truthy(get(hit2_59192, NM(895), SITE(84670)))); }); !truthy(t124893) ? t124893 : Value((d_59180 > (-num(get(G.STOP_811, NM(533), SITE(84671)))))); }); }); double top3_59197 = ({ double t124900 = (truthy(({ const bool t124898 = (d_59180 < (-num(get(G.STOP_811, NM(533), SITE(84674))))); t124898 ? Value(t124898) : ({ const Value t124897 = get(g_59171, NM(968), SITE(84675)); !truthy(t124897) ? t124897 : Value((d_59180 > 20.0)); }); })) ? ({ double t124896 = (truthy(({ const Value t124895 = get(g_59171, NM(968), SITE(84672)); !truthy(t124895) ? t124895 : Value((d_59180 > 150.0)); })) ? 24.0 : 15.0); (t124896 * (truthy(get(g_59171, NM(989), SITE(84673))) ? 1.7 : 1.0)); }) : (5.5 * hot3_59178)); double t124901 = (truthy(({ const Value t124899 = slow5_59196; !truthy(t124899) ? t124899 : Value((std::fabs(d_59180) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_59171, NM(59), SITE(84676))))) : 99.0); Jmin(Jmin(t124900, t124901), std::sqrt((((2.0 * 1.6) * hot3_59178) * Jmax(0.0, left_59195)))); }); Value was_59198 = get(g_59171, NM(187), SITE(84677));
(void)({ const double t124907 = Jmax(0.0, num(({ Value t124906 = get(g_59171, NM(187), SITE(84678)); add(t124906, ({ const Value t124902[] = {Value((top3_59197 - num(get(g_59171, NM(187), SITE(84679))))), Value((((-(({ Value t124904 = get(p_59191, NM(498), SITE(84680)); less(t124904, Value((1.0 + (({ Value t124903 = get(g_59171, NM(187), SITE(84681)); (num(t124903) * num(get(g_59171, NM(187), SITE(84682)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_59178) * num(dt_59175))), Value((((truthy(({ const Value t124905 = get(g_59171, NM(968), SITE(84683)); !truthy(t124905) ? t124905 : Value((d_59180 > 150.0)); })) ? 2.6 : 1.7) * hot3_59178) * num(dt_59175)))}; call(G.clamp4_255, undefined, t124902, uint32_t(3)); })); }))); set(g_59171, NM(187), Value(t124907), SITE(84684)); t124907; });
if ((left_59195 < 0.05)) {
(void)({ const double t124908 = 0.0; set(g_59171, NM(187), Value(t124908), SITE(84685)); t124908; });
}
double go4_59199 = ({ double t124909 = (num(get(g_59171, NM(187), SITE(84686))) * num(dt_59175)); Jmin(t124909, Jmax(0.0, num(get(p_59191, NM(498), SITE(84687))))); });
if (((go4_59199 > 0.0) && !truthy(({ const Value t124910 = self; ({ const Value t124911[] = {g_59171, ({ Value t124912 = G.YARD_1221; element(t124912, get(g_59171, NM(533), SITE(84688))); }), Value(go4_59199), get(g_59171, NM(187), SITE(84689)), i_59172, all6_59186, dt_59175}; invoke(t124910, NM(476), SITE(84690), t124911, uint32_t(7)); }); })))) {
(void)({ const double t124913 = 0.0; set(g_59171, NM(187), Value(t124913), SITE(84691)); t124913; });
}
(void)({ const double t124915 = ((({ Value t124914 = get(g_59171, NM(187), SITE(84692)); less(t124914, Value((num(was_59198) - (0.4 * num(dt_59175)))), 0); }) || (!truthy(get(g_59171, NM(968), SITE(84693))) && less(get(g_59171, NM(187), SITE(84694)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_59171, NM(578), Value(t124915), SITE(84695)); t124915; });
(void)({ const Value t124919 = ({ const Value t124918 = ({ const bool t124917 = (d_59180 < ((-num(get(G.STOP_811, NM(533), SITE(84696)))) - 20.0)); t124917 ? Value(t124917) : ({ const Value t124916 = get(g_59171, NM(968), SITE(84697)); !truthy(t124916) ? t124916 : Value(less(Value(d_59180), get(G.STOP_811, NM(533), SITE(84698)), 1)); }); }); truthy(t124918) ? t124918 : Value(!!truthy(get(g_59171, NM(390), SITE(84699)))); }); set(g_59171, NM(406), t124919, SITE(84700)); t124919; });
if (truthy(get(g_59171, NM(390), SITE(84701)))) {
{
double gone2_59235 = ({ Value t124920 = get(g_59171, NM(564), SITE(84702)); (num(t124920) - num(get(get(g_59171, NM(390), SITE(84703)), NM(130), SITE(84704)))); });
(void)({ Value t124924 = get(g_59171, NM(390), SITE(84708)); ({ const Value t124923 = ({ const Value t124921 = get(get(g_59171, NM(390), SITE(84705)), NM(203), SITE(84706)); ({ const Value t124922[] = {Value(function(w9084, "", 1, {Value(gone2_59235)}, 2))}; invoke(t124921, NM(53), SITE(84707), t124922, uint32_t(1)); }); }); set(t124924, NM(203), t124923, SITE(84709)); t124923; }); });
if (truthy(({ const Value t124925[] = {Value(({ Value t124927 = get(g_59171, NM(892), SITE(84710)); (num(t124927) - num(({ Value t124926 = G.YARD_1221; element(t124926, get(g_59171, NM(533), SITE(84711))); }))); })), get(g_59171, NM(646), SITE(84712))}; call(G.inLane_1240, undefined, t124925, uint32_t(2)); }))) {
(void)({ const Value t124928 = null; set(g_59171, NM(390), t124928, SITE(84713)); t124928; });
}
}
}
bool waits_59200 = less(get(g_59171, NM(187), SITE(84714)), Value(0.1), 0);
(void)({ const Value t124930 = (waits_59200 ? add(({ const Value t124929 = get(g_59171, NM(894), SITE(84715)); truthy(t124929) ? t124929 : Value(0.0); }), dt_59175) : Value(0.0)); set(g_59171, NM(894), t124930, SITE(84716)); t124930; });
(void)({ const Value t124939 = (truthy(({ const bool t124938 = waits_59200; !t124938 ? Value(t124938) : ({ Value t124936; t124936 = ({ const Value t124937 = get(p_59191, NM(896), SITE(84720)); if (t124937.none()) goto L124935; get(t124937, NM(886), SITE(84721)); }); L124935: t124936; }); })) ? add(({ const Value t124931 = get(g_59171, NM(2904), SITE(84717)); truthy(t124931) ? t124931 : Value(0.0); }), dt_59175) : (waits_59200 ? ({ const Value t124932 = get(g_59171, NM(2904), SITE(84718)); truthy(t124932) ? t124932 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t124934 = ({ const Value t124933 = get(g_59171, NM(2904), SITE(84719)); truthy(t124933) ? t124933 : Value(0.0); }); (num(t124934) - (num(dt_59175) * 0.5)); }))))); set(g_59171, NM(2904), t124939, SITE(84722)); t124939; });
if (truthy(({ const Value t124951 = ({ const Value t124950 = ({ const Value t124948 = ({ const Value t124944 = ({ const Value t124943 = ({ Value t124941; t124941 = ({ const Value t124942 = get(p_59191, NM(896), SITE(84723)); if (t124942.none()) goto L124940; get(t124942, NM(886), SITE(84724)); }); L124940: t124941; }); !truthy(t124943) ? t124943 : Value(waits_59200); }); !truthy(t124944) ? t124944 : Value(!truthy(get(g_59171, NM(2908), SITE(84725)))); }); !truthy(t124948) ? t124948 : Value(({ Value t124947 = get(g_59171, NM(2904), SITE(84726)); less(t124947, ({ const Value t124946 = ({ Value t124945 = G.PATIENCE2_1314; element(t124945, get(get(get(self, NM(4), SITE(84727)), NM(79), SITE(84728)), NM(50), SITE(84729))); }); truthy(t124946) ? t124946 : Value(4.0); }), 1); })); }); !truthy(t124950) ? t124950 : Value(({ Value t124949 = get(self, NM(153), SITE(84730)); less(t124949, get(self, NM(2179), SITE(84731)), 1); })); }); !truthy(t124951) ? t124951 : Value((std::fabs(num(get(get(self, NM(886), SITE(84732)), NM(187), SITE(84733)))) < 0.5)); }))) {
{
if (!equal(({ Value t124953; t124953 = ({ const Value t124954 = self; const Value t124955 = get(t124954, NM(829), SITE(84734)); if (t124955.none()) goto L124952; ({ const Value t124956[] = {g_59171, Value((30.0 - num(({ const Value t124957[] = {Value(d_59180), get(g_59171, NM(892), SITE(84735))}; call(G.lat_1226, undefined, t124957, uint32_t(2)); }))))}; call(t124955, t124954, t124956, uint32_t(2)); }); }); L124952: t124953; }), Value(false))) {
{
(void)({ const bool t124958 = true; set(g_59171, NM(2908), Value(t124958), SITE(84736)); t124958; });
(void)({ const Value t124959 = add(get(self, NM(153), SITE(84737)), Value(9.0)); set(self, NM(2179), t124959, SITE(84738)); t124959; });
}
}
}
}
if (waits_59200) {
{
for (Walk t124960(walkers4_59177); t124960.next();) { Value t_59237 = t124960.now();
if (({ Value t124961 = get(g_59171, NM(112), SITE(84739)); f818(t124961, get(t_59237, NM(112), SITE(84740)), Value((-0.1)), undefined); })) {
(void)({ Value t124963; t124963 = ({ const Value t124964 = self; const Value t124965 = get(t124964, NM(2306), SITE(84741)); if (t124965.none()) goto L124962; ({ const Value t124966[] = {get(t_59237, NM(125), SITE(84742)), Value((30.0 - num(({ const Value t124967[] = {Value(d_59180), get(g_59171, NM(892), SITE(84743))}; call(G.lat_1226, undefined, t124967, uint32_t(2)); })))), dt_59175, Value(true)}; call(t124965, t124964, t124966, uint32_t(4)); }); }); L124962: t124963; });
}
}
if (truthy(({ const Value t124973 = ({ const Value t124972 = ({ Value t124969; t124969 = ({ const Value t124970 = get(p_59191, NM(896), SITE(84744)); if (t124970.none()) goto L124968; get(t124970, NM(895), SITE(84745)); }); L124968: t124969; }); !truthy(t124972) ? t124972 : Value(({ Value t124971 = get(g_59171, NM(894), SITE(84746)); less(t124971, Value((truthy(get(g_59171, NM(390), SITE(84747))) ? 0.3 : 2.5)), 1); })); }); !truthy(t124973) ? t124973 : get(get(p_59191, NM(896), SITE(84748)), NM(125), SITE(84749)); }))) {
(void)({ Value t124975; t124975 = ({ const Value t124976 = self; const Value t124977 = get(t124976, NM(2306), SITE(84750)); if (t124977.none()) goto L124974; ({ const Value t124978[] = {get(get(p_59191, NM(896), SITE(84751)), NM(125), SITE(84752)), Value((30.0 - num(({ const Value t124979[] = {Value(d_59180), ({ Value t124980 = G.YARD_1221; element(t124980, get(g_59171, NM(533), SITE(84753))); })}; call(G.lat_1226, undefined, t124979, uint32_t(2)); })))), dt_59175, Value(less(get(g_59171, NM(893), SITE(84754)), Value(8.0), 1)), Value((30.0 - num(({ const Value t124981[] = {Value(d_59180), get(g_59171, NM(892), SITE(84755))}; call(G.lat_1226, undefined, t124981, uint32_t(2)); }))))}; call(t124977, t124976, t124978, uint32_t(5)); }); }); L124974: t124975; });
}
}
}
if ((!truthy(get(g_59171, NM(968), SITE(84756))) && !truthy(get(g_59171, NM(390), SITE(84757))))) {
{
bool row7_59238 = (equal(get(g_59171, NM(533), SITE(84758)), home2_59182) && straight3_59188);
if (((row7_59238 && less(get(g_59171, NM(187), SITE(84759)), Value(0.05), 0)) && (({ Value t124982 = get(g_59171, NM(954), SITE(84760)); (num(t124982) - num(get(g_59171, NM(78), SITE(84761)))); }) < 0.4))) {
{
(void)({ const double t124983 = 0.0; set(g_59171, NM(152), Value(t124983), SITE(84762)); t124983; });
(void)({ const bool t124984 = false; set(g_59171, NM(989), Value(t124984), SITE(84763)); t124984; });
(void)({ const double t124985 = 0.0; set(g_59171, NM(894), Value(t124985), SITE(84764)); t124985; });
}
} else {
if ((!equal(get(g_59171, NM(548), SITE(84765)), TX(1036)) && ((!equal(get(g_59171, NM(533), SITE(84766)), home2_59182) && (near13_59190 < 2.5)) || less(get(g_59171, NM(894), SITE(84767)), Value(3.0), 1)))) {
{
Value q2_59240 = ({ const Value t124986 = self; ({ const Value t124987[] = {get(g_59171, NM(548), SITE(84768)), get(g_59171, NM(59), SITE(84769)), Value(true), g_59171}; invoke(t124986, NM(2903), SITE(84770), t124987, uint32_t(4)); }); });
if ((row7_59238 && (std::fabs(({ Value t124988 = get(g_59171, NM(954), SITE(84771)); (num(t124988) - num(get(g_59171, NM(78), SITE(84772)))); })) < 2.4))) {
(void)({ const Value t124989 = get(g_59171, NM(78), SITE(84773)); set(g_59171, NM(954), t124989, SITE(84774)); t124989; });
} else {
if (truthy(({ const Value t124996 = ({ const Value t124994 = q2_59240; !truthy(t124994) ? t124994 : Value(({ Value t124993 = get(q2_59240, NM(954), SITE(84775)); less(t124993, ({ Value t124992 = get(g_59171, NM(78), SITE(84776)); add(t124992, (row7_59238 ? Value((-0.3)) : ({ Value t124991 = get(g_59171, NM(59), SITE(84777)); add(t124991, ({ const Value t124990[] = {get(g_59171, NM(59), SITE(84778))}; call(G.into_1242, undefined, t124990, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t124996) ? t124996 : Value((std::fabs(({ Value t124995 = get(q2_59240, NM(954), SITE(84779)); (num(t124995) - num(get(g_59171, NM(954), SITE(84780)))); })) > 0.3)); }))) {
{
(void)({ const Value t124997 = get(q2_59240, NM(954), SITE(84781)); set(g_59171, NM(954), t124997, SITE(84782)); t124997; });
(void)({ const Value t124998 = get(q2_59240, NM(927), SITE(84783)); set(g_59171, NM(927), t124998, SITE(84784)); t124998; });
}
} else {
if ((!equal(get(g_59171, NM(533), SITE(84785)), home2_59182) || less(get(g_59171, NM(894), SITE(84786)), Value(25.0), 1))) {
(void)f9085(g_59171);
}
}
}
}
} else {
if ((equal(get(g_59171, NM(548), SITE(84787)), TX(1036)) && less(get(g_59171, NM(894), SITE(84788)), Value(25.0), 1))) {
(void)({ const Value t124999 = get(g_59171, NM(78), SITE(84789)); set(g_59171, NM(954), t124999, SITE(84790)); t124999; });
}
}
}
(void)({ const bool t125000 = false; set(g_59171, NM(583), Value(t125000), SITE(84791)); t125000; });
}
}
if (({ Value t125002 = get(g_59171, NM(78), SITE(84792)); less(t125002, add(({ Value t125001 = get(i_59172, NM(78), SITE(84793)); add(t125001, get(G.STOP_811, NM(130), SITE(84794))); }), Value(90.0)), 1); })) {
(void)({ const Value t125003 = get(self, NM(203), SITE(84795)); ({ const Value t125004[] = {n3_59176, Value(1.0)}; invoke(t125003, NM(343), SITE(84796), t125004, uint32_t(2)); }); });
}
return undefined;
}
// function 33526
Value w9100(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59282 = c.fn->held_()[0];  Value q2_59283 = c[0]; 
Value o_59284 = ({ const Value t125122 = K_59282; ({ const Value t125123[] = {({ const Value t125124 = get(K_59282, NM(191), SITE(84926)); ({ const Value t125125[] = {q2_59283}; invoke(t125124, NM(296), SITE(84927), t125125, uint32_t(1)); }); }), get(get(K_59282, NM(191), SITE(84928)), NM(79), SITE(84929)), Value(0.12)}; invoke(t125122, NM(263), SITE(84930), t125123, uint32_t(3)); }); });
return (less(get(get(K_59282, NM(191), SITE(84934)), NM(223), SITE(84935)), Value(0.01), 1) ? ({ const Value t125126 = K_59282; ({ const Value t125127[] = {o_59284, ({ const Value t125128[] = {q2_59283}; call(G.lampOn_1295, undefined, t125128, uint32_t(1)); }), Value((0.3 * num(get(get(K_59282, NM(191), SITE(84931)), NM(223), SITE(84932)))))}; invoke(t125126, NM(263), SITE(84933), t125127, uint32_t(3)); }); }) : o_59284);
}
// stall 33935
Value w9119(const Call& c) { (void)c;     Value o_59360 = c[0]; Value t125383 = c[1]; if (t125383.undef()) t125383 = TX(769); Value eat_59361 = t125383; 
return Value(function(w9120, "", 1, {o_59360, eat_59361}, 0));
}
// function 39001
static Sleeper g9263(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59758 = c[0]; 
Value s2_59759 = ({ const Value t127958 = S37_59758; ({ const Value t127959[] = {TX(13), TX(9)}; invoke(t127958, NM(959), SITE(86954), t127959, uint32_t(2)); }); }); Value a2_59760 = ({ const Value t127960 = S37_59758; ({ const Value t127961[] = {({ const Value t127962 = S37_59758; ({ const Value t127963[] = {TX(1017), TX(991), TX(766)}; invoke(t127962, NM(959), SITE(86955), t127963, uint32_t(3)); }); }), s2_59759}; invoke(t127960, NM(960), SITE(86956), t127961, uint32_t(2)); }); });
(void)({ const Value t127964 = TX(183); set(a2_59760, NM(58), t127964, SITE(86957)); t127964; });
(void)({ const Value t127967 = ({ const Value t127965 = S37_59758; ({ const Value t127966[] = {TX(960), TX(83), TX(6904)}; invoke(t127965, NM(959), SITE(86958), t127966, uint32_t(3)); }); }); set(a2_59760, NM(170), t127967, SITE(86959)); t127967; });
(void)(co_await Each{({ const Value t127968 = a2_59760; ({ const Value t127969[] = {get(S37_59758, NM(7), SITE(86960)), get(S37_59758, NM(138), SITE(86961))}; invoke(t127968, NM(958), SITE(86962), t127969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127970 = a2_59760; ({ const Value t127971[] = {TX(68), Value(6.0), made(SHAPE(119), {TX(68)})}; invoke(t127970, NM(962), SITE(86963), t127971, uint32_t(3)); }); })});
if (truthy(({ const Value t127972 = S37_59758; ({ const Value t127973[] = {Value(0.3)}; invoke(t127972, NM(253), SITE(86964), t127973, uint32_t(1)); }); }))) {
{
Value c2_59761 = ({ const Value t127974 = S37_59758; ({ const Value t127975[] = {TX(183), add(get(S37_59758, NM(7), SITE(86965)), Value(0.4)), get(S37_59758, NM(138), SITE(86966))}; invoke(t127974, NM(967), SITE(86967), t127975, uint32_t(3)); }); });
(void)({ const Value t127976 = S37_59758; ({ const Value t127977[] = {TX(1088), Value((-18.0)), c2_59761}; invoke(t127976, NM(943), SITE(86968), t127977, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127978 = a2_59760; ({ const Value t127979[] = {TX(1031), Value(1.6), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t127978, NM(962), SITE(86969), t127979, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127980 = a2_59760; ({ const Value t127981[] = {TX(883), Value(4.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t127980, NM(962), SITE(86970), t127981, uint32_t(3)); }); })});
(void)({ const bool t127982 = true; set(c2_59761, NM(968), Value(t127982), SITE(86971)); t127982; });
}
}
(void)(co_await Each{({ const Value t127983 = a2_59760; ({ const Value t127984[] = {Value((equal(s2_59759, TX(13)) ? 1.0 : (-1.0)))}; invoke(t127983, NM(964), SITE(86972), t127984, uint32_t(1)); }); })});
co_return undefined;
}
Value w9263(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9263(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 39911
static Sleeper g9291(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_59877 = c[0]; Value up6_59878 = c[1]; Value t128286 = c[2]; if (t128286.undef()) t128286 = Value(object()); Value o_59879 = t128286; 
Value q2_59880 = ({ Value t128287 = G.FOWL_1136; element(t128287, get(self, NM(986), SITE(87256))); });
if (!truthy(q2_59880)) {
co_return undefined;
}
Value x02_59881 = get(self, NM(7), SITE(87257)); Value u0_59882 = ({ const Value t128288 = get(self, NM(679), SITE(87258)); truthy(t128288) ? t128288 : Value(0.0); }); Value z0_59883 = get(self, NM(138), SITE(87259)); Value z1_59884 = ({ const Value t128289 = get(o_59879, NM(138), SITE(87260)); !t128289.none() ? t128289 : z0_59883; }); bool sits_59885 = (!less(get(self, NM(622), SITE(87261)), Value(0.5), 1) && !truthy(get(o_59879, NM(521), SITE(87262)))); Value d_59886 = ({ const Value t128290[] = {Value((num(x_59877) - num(x02_59881))), Value(((num(up6_59878) - num(u0_59882)) * 0.8))}; call(G.hypot5_1406, undefined, t128290, uint32_t(2)); }); Value v_59887 = ({ const Value t128291 = get(o_59879, NM(940), SITE(87263)); truthy(t128291) ? t128291 : Value((3.4 + (2.2 * Jpow(num(get(q2_59880, NM(188), SITE(87264))), 0.5)))); }); bool land2_59888 = !equal(get(o_59879, NM(79), SITE(87265)), Value(false)); Value sail2_59889 = ({ const bool t128292 = less(get(q2_59880, NM(188), SITE(87266)), Value(1.1), 1); t128292 ? Value(t128292) : get(q2_59880, NM(869), SITE(87267)); });
(void)({ const bool t128293 = true; set(self, NM(2913), Value(t128293), SITE(87268)); t128293; });
(void)({ const Value t128294 = self; invoke(t128294, NM(552), SITE(87269), nullptr, uint32_t(0)); });
(void)({ const double t128295 = 0.0; set(self, NM(804), Value(t128295), SITE(87270)); t128295; });
if (less(({ const Value t128296[] = {Value((num(x_59877) - num(x02_59881)))}; call(G.abs7_1405, undefined, t128296, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t128297 = (less(x_59877, x02_59881, 0) ? (-1.0) : 1.0); set(self, NM(144), Value(t128297), SITE(87271)); t128297; });
}
(void)({ const Value t128299 = self; Value t128298 = get(t128299, NM(861), SITE(87272)); if (t128298.none()) { t128298 = get(self, NM(50), SITE(87274)); set(t128299, NM(861), t128298, SITE(87273)); } t128298; });
Value flap_59890 = Value(function(w9292, "flap", 1, {q2_59880, self}, 2));
if (sits_59885) {
{ Value t2_59894 = Value(0.0);
for (; less(t2_59894, Value(0.24), 0); ) {
{
(void)(t2_59894 = ({ Value t128301 = t2_59894; add(t128301, (co_await Rest{undefined})); }));
(void)({ const Value t128303 = ({ const Value t128302[] = {Value((num(t2_59894) / 0.2))}; call(G.clamp6_1409, undefined, t128302, uint32_t(1)); }); set(self, NM(678), t128303, SITE(87275)); t128303; });
(void)({ const double t128305 = (0.55 * num(({ const Value t128304[] = {Value((num(t2_59894) / 0.24))}; call(G.clamp6_1409, undefined, t128304, uint32_t(1)); }))); set(self, NM(622), Value(t128305), SITE(87276)); t128305; });
(void)({ const double t128306 = 0.5; set(self, NM(503), Value(t128306), SITE(87277)); t128306; });
(void)({ const double t128307 = 1.2; set(self, NM(861), Value(t128307), SITE(87278)); t128307; });
}
} }
} else {
(void)({ const double t128308 = 1.0; set(self, NM(622), Value(t128308), SITE(87279)); t128308; });
}
double T5_59891 = (((num(d_59886) / num(v_59887)) + (sits_59885 ? 0.45 : 0.0)) + (land2_59888 ? 0.55 : 0.0));
Value t_59892 = Value(0.0);
while (less(t_59892, Value(T5_59891), 0)) {
{
Value dt_59895 = (co_await Rest{undefined});
(void)(t_59892 = ({ const Value t128309[] = {Value(T5_59891), add(t_59892, dt_59895)}; call(G.min8_1403, undefined, t128309, uint32_t(2)); }));
double u_59896 = (num(t_59892) / T5_59891); double s2_59897 = ((sits_59885 && land2_59888) ? ((u_59896 * u_59896) * (3.0 - (2.0 * u_59896))) : (sits_59885 ? Jpow(u_59896, 1.6) : (land2_59888 ? (1.0 - Jpow((1.0 - u_59896), 1.7)) : u_59896))); double rest5_59898 = (T5_59891 - num(t_59892)); Value brake_59899 = (land2_59888 ? ({ const Value t128310[] = {Value(((0.75 - rest5_59898) / 0.55))}; call(G.clamp6_1409, undefined, t128310, uint32_t(1)); }) : Value(0.0)); Value start3_59900 = (sits_59885 ? ({ const Value t128311[] = {Value((1.1 - num(t_59892)))}; call(G.clamp6_1409, undefined, t128311, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t128312 = add(x02_59881, Value(((num(x_59877) - num(x02_59881)) * s2_59897))); set(self, NM(7), t128312, SITE(87280)); t128312; });
(void)({ const Value t128313 = add(z0_59883, Value(((num(z1_59884) - num(z0_59883)) * s2_59897))); set(self, NM(138), t128313, SITE(87281)); t128313; });
double rise_59901 = ((land2_59888 && less(up6_59878, u0_59882, 2)) ? (1.0 - Jpow((1.0 - s2_59897), 1.5)) : (land2_59888 ? Jpow(s2_59897, 0.8) : Jpow(s2_59897, (less(up6_59878, u0_59882, 1) ? 1.15 : 1.0))));
(void)({ const Value t128317 = ({ const Value t128314[] = {Value((land2_59888 ? 0.0 : 0.1)), ({ Value t128316 = add(u0_59882, Value(((num(up6_59878) - num(u0_59882)) * rise_59901))); add(t128316, Value((land2_59888 ? ({ double t128315 = (0.44 * num(brake_59899)); (t128315 * (1.0 - num(brake_59899))); }) : 0.0))); })}; call(G.max8_1404, undefined, t128314, uint32_t(2)); }); set(self, NM(679), t128317, SITE(87282)); t128317; });
(void)({ const Value t128321 = ({ const Value t128318[] = {Value(1.0), ({ Value t128320 = ({ const Value t128319 = get(self, NM(622), SITE(87283)); truthy(t128319) ? t128319 : Value(0.0); }); add(t128320, Value((num(dt_59895) / 0.2))); })}; call(G.min8_1403, undefined, t128318, uint32_t(2)); }); set(self, NM(622), t128321, SITE(87284)); t128321; });
(void)({ const Value t128325 = ({ const Value t128322[] = {Value(0.0), Value(({ Value t128324 = ({ const Value t128323 = get(self, NM(678), SITE(87285)); truthy(t128323) ? t128323 : Value(0.0); }); (num(t128324) - (num(dt_59895) / 0.15)); }))}; call(G.max8_1404, undefined, t128322, uint32_t(2)); }); set(self, NM(678), t128325, SITE(87286)); t128325; });
(void)({ const double t128326 = (less(up6_59878, u0_59882, 1) ? (0.3 + (0.7 * num(start3_59900))) : (num(start3_59900) * 0.6)); set(self, NM(856), Value(t128326), SITE(87287)); t128326; });
(void)({ const double t128328 = ({ double t128327 = (num(brake_59899) * num(brake_59899)); (t128327 * (3.0 - (2.0 * num(brake_59899)))); }); set(self, NM(855), Value(t128328), SITE(87288)); t128328; });
double want_59902 = (less(start3_59900, Value(0.1), 1) ? 1.0 : (less(brake_59899, Value(0.05), 1) ? 0.6 : (less(up6_59878, add(u0_59882, Value(1.0)), 1) ? 0.85 : (truthy(sail2_59889) ? (({ double t128330 = std::sin(num(({ double t128329 = (num(t_59892) * 1.5); add(Value(t128329), get(self, NM(50), SITE(87289))); }))); (t128330 > (less(up6_59878, Value((num(u0_59882) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t128336 = ({ Value t128335 = ({ const Value t128331 = get(self, NM(503), SITE(87290)); !t128331.none() ? t128331 : Value(want_59902); }); add(t128335, Value(({ double t128334 = (want_59902 - num(({ const Value t128332 = get(self, NM(503), SITE(87291)); !t128332.none() ? t128332 : Value(want_59902); }))); (t128334 * num(({ const Value t128333[] = {Value(1.0), Value((num(dt_59895) * 7.0))}; call(G.min8_1403, undefined, t128333, uint32_t(2)); }))); }))); }); set(self, NM(503), t128336, SITE(87292)); t128336; });
(void)({ const Value t128339 = (less(brake_59899, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t128337[] = {Value((num(brake_59899) * 1.6))}; call(G.clamp6_1409, undefined, t128337, uint32_t(1)); }))))) : (sits_59885 ? ({ const Value t128338[] = {Value((num(t_59892) / 0.5))}; call(G.clamp6_1409, undefined, t128338, uint32_t(1)); }) : Value(1.0))); set(self, NM(97), t128339, SITE(87293)); t128339; });
(void)({ const Value t128340[] = {dt_59895}; call(flap_59890, undefined, t128340, uint32_t(1)); });
}
}
if (!land2_59888) {
{
(void)({ const Value t128341 = x_59877; set(self, NM(7), t128341, SITE(87294)); t128341; });
(void)({ const Value t128342 = up6_59878; set(self, NM(679), t128342, SITE(87295)); t128342; });
co_return undefined;
}
}
(void)({ const Value t128343 = up6_59878; set(self, NM(679), t128343, SITE(87296)); t128343; });
(void)({ const double t128344 = 0.0; set(self, NM(97), Value(t128344), SITE(87297)); t128344; });
(void)({ const double t128345 = 0.0; set(self, NM(856), Value(t128345), SITE(87298)); t128345; });
{ Value t2_59903 = Value(0.0);
for (; less(t2_59903, Value(0.62), 0); ) {
{
Value dt_59904 = (co_await Rest{undefined});
(void)(t2_59903 = add(t2_59903, dt_59904));
(void)({ const Value t128349 = ({ const Value t128347[] = {Value(0.0), Value(({ Value t128348 = get(self, NM(855), SITE(87299)); (num(t128348) - (num(dt_59904) / 0.16)); }))}; call(G.max8_1404, undefined, t128347, uint32_t(2)); }); set(self, NM(855), t128349, SITE(87300)); t128349; });
(void)({ const double t128352 = (0.7 * std::sin(({ Value t128351 = G.PI8_1407; (num(t128351) * num(({ const Value t128350[] = {Value((num(t2_59903) / 0.4))}; call(G.clamp6_1409, undefined, t128350, uint32_t(1)); }))); }))); set(self, NM(678), Value(t128352), SITE(87301)); t128352; });
(void)({ const double t128354 = (1.0 - num(({ const Value t128353[] = {Value(((num(t2_59903) - 0.16) / 0.44))}; call(G.clamp6_1409, undefined, t128353, uint32_t(1)); }))); set(self, NM(622), Value(t128354), SITE(87302)); t128354; });
(void)({ const double t128355 = 0.25; set(self, NM(503), Value(t128355), SITE(87303)); t128355; });
(void)({ const double t128356 = 1.4; set(self, NM(861), Value(t128356), SITE(87304)); t128356; });
}
} }
(void)({ const double t128359 = ({ const double t128358 = ({ const double t128357 = 0.0; set(self, NM(855), Value(t128357), SITE(87305)); t128357; }); set(self, NM(678), Value(t128358), SITE(87306)); t128358; }); set(self, NM(622), Value(t128359), SITE(87307)); t128359; });
(void)({ const Value t128360 = ({ 0.0; undefined; }); set(self, NM(97), t128360, SITE(87308)); t128360; });
(void)({ const bool t128361 = false; set(self, NM(2913), Value(t128361), SITE(87309)); t128361; });
co_return undefined;
}
Value w9291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 40170
Value w9329(const Call& c) { (void)c; Value self = c.self;  const Value L3_59982 = c.fn->held_()[0]; const bool near13_59984 = truthy(c.fn->held_()[1]);  Value who4_59986 = c[0]; Value t128650 = c[1]; if (t128650.undef()) t128650 = Value(0.0); Value seat3_59987 = t128650; 
(void)({ const Value t128651 = L3_59982; ({ const Value t128652[] = {TX(1230), Value((-16.0)), self}; invoke(t128651, NM(943), SITE(87541), t128652, uint32_t(3)); }); });
(void)({ const Value t128653 = L3_59982; ({ const Value t128654[] = {TX(1169), Value((-15.0)), self, Value(1.3)}; invoke(t128653, NM(943), SITE(87542), t128654, uint32_t(4)); }); });
Value a2_59988 = ({ const Value t128655 = L3_59982; ({ const Value t128656[] = {who4_59986, Value(({ Value t128657 = add(get(self, NM(7), SITE(87543)), Value(0.3)); (num(t128657) - (num(seat3_59987) * 0.9)); })), ({ Value t128658 = get(self, NM(114), SITE(87544)); add(t128658, Value(((near13_59984 ? (-0.05) : 0.05) * num(seat3_59987)))); })}; invoke(t128655, NM(476), SITE(87545), t128656, uint32_t(3)); }); });
(void)({ const Value t128659 = ({ Value t128663 = get(L3_59982, NM(909), SITE(87548)); Value t128664 = get(a2_59988, NM(7), SITE(87549)); f1560(t128663, a2_59988, t128664, get(a2_59988, NM(138), SITE(87550)), undefined); }); const Value t128660 = listOf(t128659); ({ const Value t128661 = element(t128660, 0.0); set(a2_59988, NM(7), t128661, SITE(87546)); t128661; }); ({ const Value t128662 = element(t128660, 1.0); set(a2_59988, NM(138), t128662, SITE(87547)); t128662; }); t128659; });
return a2_59988;
}
// follow 40233
Value w9340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60006 = c[0]; Value dt_60007 = c[1]; 
Value o_60008 = get(a2_60006, NM(997), SITE(87635)); Value L3_60009 = get(self, NM(909), SITE(87636));
if (truthy(get(o_60008, NM(968), SITE(87637)))) {
{
(void)({ const bool t128760 = true; set(a2_60006, NM(968), Value(t128760), SITE(87638)); t128760; });
return undefined;
}
}
(void)({ const Value t128761 = get(o_60008, NM(992), SITE(87639)); set(a2_60006, NM(992), t128761, SITE(87640)); t128761; });
(void)({ const Value t128762 = get(o_60008, NM(457), SITE(87641)); set(a2_60006, NM(457), t128762, SITE(87642)); t128762; });
if (truthy(get(o_60008, NM(992), SITE(87643)))) {
{
(void)({ const Value t128763 = get(o_60008, NM(7), SITE(87644)); set(a2_60006, NM(7), t128763, SITE(87645)); t128763; });
(void)({ const Value t128764 = get(o_60008, NM(138), SITE(87646)); set(a2_60006, NM(138), t128764, SITE(87647)); t128764; });
return undefined;
}
}
if (truthy(get(a2_60006, NM(963), SITE(87648)))) {
return undefined;
}
if (less(get(a2_60006, NM(2767), SITE(87649)), Value(0.0), 1)) {
{
(void)({ const Value t128765 = a2_60006; const Value t128767 = get(t128765, NM(2767), SITE(87650)); const double t128768 = (num(t128767) - num(dt_60007)); set(t128765, NM(2767), Value(t128768), SITE(87651)); t128768; });
return undefined;
}
}
const Value t128770 = listOf(({ const Value t128769 = f1546(a2_60006); truthy(t128769) ? t128769 : listed({Value(0.3), Value(0.1)}); })); Value w_60010 = element(t128770, 0.0); Value h4_60011 = element(t128770, 1.0); double far7_60012 = ({ double t128775 = Jsign(num(({ const Value t128771 = get(a2_60006, NM(978), SITE(87652)); truthy(t128771) ? t128771 : Value(1.0); }))); (t128775 * num(({ const Value t128772[] = {({ const Value t128773[] = {({ const Value t128774 = get(a2_60006, NM(978), SITE(87653)); truthy(t128774) ? t128774 : Value(1.0); })}; call(G.abs7_1405, undefined, t128773, uint32_t(1)); }), add(w_60010, Value(0.32))}; call(G.max8_1404, undefined, t128772, uint32_t(2)); }))); });
Value X_60013 = ({ Value t128776 = get(o_60008, NM(7), SITE(87654)); add(t128776, Value((num((truthy(get(a2_60006, NM(998), SITE(87657))) ? Value((-num(get(o_60008, NM(144), SITE(87655))))) : get(o_60008, NM(144), SITE(87656)))) * far7_60012))); }); Value Z6_60014 = ({ const Value t128777[] = {({ const Value t128778[] = {Value(9.9), get(o_60008, NM(138), SITE(87658))}; call(G.min8_1403, undefined, t128778, uint32_t(2)); }), Value(((num(get(o_60008, NM(138), SITE(87659))) - 0.24) - num(h4_60011)))}; call(G.max8_1404, undefined, t128777, uint32_t(2)); });

if (truthy(({ const bool t128780 = (!truthy(get(L3_60009, NM(429), SITE(87660))) && !truthy(get(o_60008, NM(457), SITE(87661)))); !t128780 ? Value(t128780) : ({ Value t128779 = X_60013; f9341(t128779, Z6_60014, L3_60009, a2_60006, w_60010, h4_60011); }); }))) {
{
for (Walk t128781(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t128783 = X_60013; (num(t128783) - num(get(o_60008, NM(7), SITE(87662)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t128784 = X_60013; (num(t128784) - num(get(o_60008, NM(7), SITE(87663)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t128781.next();) { const Value t128782 = listOf(t128781.now()); Value u_60022 = element(t128782, 0.0); Value v_60023 = element(t128782, 1.0);
if ((less(add(Z6_60014, v_60023), Value(9.7), 1) && !truthy(({ Value t128785 = add(X_60013, u_60022); f9341(t128785, add(Z6_60014, v_60023), L3_60009, a2_60006, w_60010, h4_60011); })))) {
{
(void)(X_60013 = add(X_60013, u_60022));
(void)(Z6_60014 = add(Z6_60014, v_60023));
break;
}
}
}
}
}
double d_60016 = ({ Value t128786 = X_60013; (num(t128786) - num(get(a2_60006, NM(7), SITE(87664)))); }); double dz_60017 = ({ Value t128787 = Z6_60014; (num(t128787) - num(get(a2_60006, NM(138), SITE(87665)))); }); Value D10_60018 = ({ const Value t128788[] = {Value(d_60016), Value(dz_60017)}; call(G.hypot5_1406, undefined, t128788, uint32_t(2)); });
Value D02_60019 = D10_60018;
if (((less(D10_60018, Value(1.3), 1) && !truthy(get(o_60008, NM(457), SITE(87666)))) && !truthy(get(L3_60009, NM(429), SITE(87667))))) {
{
Value W9_60024 = ({ const Value t128789 = L3_60009; ({ const Value t128790[] = {get(a2_60006, NM(7), SITE(87668)), get(a2_60006, NM(138), SITE(87669)), X_60013, Z6_60014, a2_60006}; invoke(t128789, NM(110), SITE(87670), t128790, uint32_t(5)); }); }); Value q2_60025 = ({ const Value t128795 = ({ const bool t128794 = less(({ const Value t128791[] = {Value(({ Value t128792 = element(element(W9_60024, 0.0), 0.0); (num(t128792) - num(get(a2_60006, NM(7), SITE(87671)))); })), Value(({ Value t128793 = element(element(W9_60024, 0.0), 1.0); (num(t128793) - num(get(a2_60006, NM(138), SITE(87672)))); }))}; call(G.hypot5_1406, undefined, t128791, uint32_t(2)); }), Value(0.15), 0); !t128794 ? Value(t128794) : element(W9_60024, 1.0); }); truthy(t128795) ? t128795 : element(W9_60024, 0.0); });
(void)(d_60016 = ({ Value t128796 = element(q2_60025, 0.0); (num(t128796) - num(get(a2_60006, NM(7), SITE(87673)))); }));
(void)(dz_60017 = ({ Value t128797 = element(q2_60025, 1.0); (num(t128797) - num(get(a2_60006, NM(138), SITE(87674)))); }));
(void)(D10_60018 = ({ const Value t128799 = ({ const Value t128798[] = {Value(d_60016), Value(dz_60017)}; call(G.hypot5_1406, undefined, t128798, uint32_t(2)); }); truthy(t128799) ? t128799 : Value(0.01); }));
}
}
if ((less(D10_60018, Value(0.12), 1) || (({ Value t128800 = get(o_60008, NM(141), SITE(87675)); !equal(t128800, ({ 0.0; undefined; })); }) && less(D10_60018, Value(0.02), 1)))) {
{
Value v_60026 = ({ const Value t128801[] = {Value((num(D02_60019) * 2.2)), Value(0.5), Value((truthy(get(o_60008, NM(361), SITE(87676))) ? 4.4 : 2.0))}; call(G.clamp6_1409, undefined, t128801, uint32_t(3)); }); Value q2_60027 = ({ const Value t128802[] = {D10_60018, Value((num(v_60026) * num(dt_60007)))}; call(G.min8_1403, undefined, t128802, uint32_t(2)); }); Value to_60028 = (truthy(({ const Value t128812 = ({ const Value t128811 = get(L3_60009, NM(429), SITE(87681)); truthy(t128811) ? t128811 : get(o_60008, NM(457), SITE(87682)); }); truthy(t128812) ? t128812 : Value(less(D02_60019, Value(9.0), 1)); })) ? listed({Value(({ double t128803 = d_60016; (t128803 / num(D10_60018)); })), Value(({ double t128804 = dz_60017; (t128804 / num(D10_60018)); }))}) : ({ const Value t128810 = ({ const Value t128805[] = {L3_60009, a2_60006, ({ Value t128806 = get(a2_60006, NM(7), SITE(87677)); add(t128806, Value(d_60016)); }), ({ Value t128807 = get(a2_60006, NM(138), SITE(87678)); add(t128807, Value(dz_60017)); }), made(SHAPE(67), {v_60026}), made(SHAPE(1498), {Value((less(get(a2_60006, NM(409), SITE(87679)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6552, undefined, t128805, uint32_t(6)); }); truthy(t128810) ? t128810 : ((less(D02_60019, Value(2.6), 1) && less(get(a2_60006, NM(409), SITE(87680)), Value(9.0), 1)) ? listed({Value(({ double t128808 = d_60016; (t128808 / num(D10_60018)); })), Value(({ double t128809 = dz_60017; (t128809 / num(D10_60018)); }))}) : null); }));
(void)({ const Value t128817 = (truthy(to_60028) ? ({ const Value t128813[] = {Value(0.0), Value(({ Value t128815 = ({ const Value t128814 = get(a2_60006, NM(409), SITE(87683)); truthy(t128814) ? t128814 : Value(0.0); }); (num(t128815) - (num(dt_60007) * 0.5)); }))}; call(G.max8_1404, undefined, t128813, uint32_t(2)); }) : add(({ const Value t128816 = get(a2_60006, NM(409), SITE(87684)); truthy(t128816) ? t128816 : Value(0.0); }), dt_60007)); set(a2_60006, NM(409), t128817, SITE(87685)); t128817; });
Value x12_60029 = (truthy(to_60028) ? ({ Value t128819 = get(a2_60006, NM(7), SITE(87686)); add(t128819, Value(({ Value t128818 = element(to_60028, 0.0); (num(t128818) * num(add(q2_60027, Value(0.1)))); }))); }) : Value(0.0)); Value z1_60030 = (truthy(to_60028) ? ({ Value t128821 = get(a2_60006, NM(138), SITE(87687)); add(t128821, Value(({ Value t128820 = element(to_60028, 1.0); (num(t128820) * num(add(q2_60027, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t128837 = ({ const bool t128829 = !truthy(to_60028); t128829 ? Value(t128829) : ({ const Value t128828 = ({ const Value t128825 = ({ const Value t128822 = get(L3_60009, NM(564), SITE(87688)); !truthy(t128822) ? t128822 : Value(!truthy(get(a2_60006, NM(457), SITE(87689)))); }); !truthy(t128825) ? t128825 : ({ const Value t128823 = L3_60009; ({ const Value t128824[] = {x12_60029, z1_60030}; invoke(t128823, NM(2925), SITE(87690), t128824, uint32_t(2)); }); }); }); !truthy(t128828) ? t128828 : Value(!truthy(({ const Value t128826 = L3_60009; ({ const Value t128827[] = {get(a2_60006, NM(7), SITE(87691)), get(a2_60006, NM(138), SITE(87692))}; invoke(t128826, NM(2925), SITE(87693), t128827, uint32_t(2)); }); }))); }); }); truthy(t128837) ? t128837 : ({ const bool t128836 = (!truthy(get(a2_60006, NM(457), SITE(87694))) && less(D02_60019, Value(5.0), 0)); !t128836 ? Value(t128836) : ({ const Value t128830 = L3_60009; ({ const Value t128831[] = {({ Value t128833 = get(a2_60006, NM(7), SITE(87695)); add(t128833, Value(({ Value t128832 = element(to_60028, 0.0); (num(t128832) * num(add(q2_60027, Value(0.1)))); }))); }), ({ Value t128835 = get(a2_60006, NM(138), SITE(87696)); add(t128835, Value(({ Value t128834 = element(to_60028, 1.0); (num(t128834) * num(add(q2_60027, Value(0.1)))); }))); }), get(a2_60006, NM(7), SITE(87697)), get(a2_60006, NM(138), SITE(87698))}; invoke(t128830, NM(981), SITE(87699), t128831, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t128838 = a2_60006; invoke(t128838, NM(552), SITE(87700), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t128839 = a2_60006; const Value t128841 = get(t128839, NM(7), SITE(87701)); const Value t128842 = add(t128841, Value((num(element(to_60028, 0.0)) * num(q2_60027)))); set(t128839, NM(7), t128842, SITE(87702)); t128842; });
(void)({ const Value t128843 = a2_60006; const Value t128845 = get(t128843, NM(138), SITE(87703)); const Value t128846 = add(t128845, Value((num(element(to_60028, 1.0)) * num(q2_60027)))); set(t128843, NM(138), t128846, SITE(87704)); t128846; });
if ((less(({ const Value t128847[] = {Value(d_60016)}; call(G.abs7_1405, undefined, t128847, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t128848[] = {element(to_60028, 0.0)}; call(G.abs7_1405, undefined, t128848, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t128849 = (less(element(to_60028, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_60006, NM(144), Value(t128849), SITE(87705)); t128849; });
}
(void)({ const Value t128850 = listed({Value((num(element(to_60028, 0.0)) * num(v_60026))), Value((num(element(to_60028, 1.0)) * num(v_60026)))}); set(a2_60006, NM(1024), t128850, SITE(87706)); t128850; });
(void)({ const Value t128851 = a2_60006; ({ const Value t128852[] = {q2_60027, v_60026}; invoke(t128851, NM(1785), SITE(87707), t128852, uint32_t(2)); }); });
(void)({ const double t128853 = 0.0; set(a2_60006, NM(804), Value(t128853), SITE(87708)); t128853; });
}
} else {
{
(void)({ const Value t128854 = a2_60006; invoke(t128854, NM(552), SITE(87709), nullptr, uint32_t(0)); });
if (({ Value t128855 = get(o_60008, NM(141), SITE(87710)); !equal(t128855, ({ 0.0; undefined; })); })) {
(void)({ const Value t128856 = get(o_60008, NM(144), SITE(87711)); set(a2_60006, NM(144), t128856, SITE(87712)); t128856; });
}
}
}
return undefined;
}
// near3 40290
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value g_60031 = c[0]; Value s2_60032 = c[1]; Value z_60033 = c[2]; Value w_60034 = c[3]; Value more7_60035 = c[4]; 
double X_60036 = (num(s2_60032) - num(get(g_60031, NM(78), SITE(87713)))); double Y_60037 = ({ double t128860 = (30.0 - num(z_60033)); (t128860 - num(get(g_60031, NM(892), SITE(87714)))); }); Value a2_60038 = ({ const Value t128861 = get(g_60031, NM(646), SITE(87715)); truthy(t128861) ? t128861 : Value(0.0); }); double c2_60039 = std::cos(num(a2_60038)); double q2_60040 = std::sin(num(a2_60038));
return Value((less(({ const Value t128862[] = {Value(((Y_60037 * c2_60039) - (X_60036 * q2_60040)))}; call(G.abs7_1405, undefined, t128862, uint32_t(1)); }), w_60034, 0) && ({ Value t128864 = ({ const Value t128863[] = {Value(((X_60036 * c2_60039) + (Y_60037 * q2_60040)))}; call(G.abs7_1405, undefined, t128863, uint32_t(1)); }); less(t128864, add(Value((num(get(g_60031, NM(59), SITE(87716))) / 2.0)), more7_60035), 0); })));
}
// function 40451
Value w9361(const Call& c) { (void)c;     Value a2_60097 = c[0]; 
return Value((((!truthy(get(a2_60097, NM(976), SITE(88013))) && !truthy(get(a2_60097, NM(992), SITE(88014)))) && !truthy(get(a2_60097, NM(457), SITE(88015)))) && !truthy(get(a2_60097, NM(968), SITE(88016)))));
}
// stories 40454
Value w9362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t129123 = lengthOf(({ const Value t129119 = get(self, NM(2926), SITE(88017)); ({ const Value t129120[] = {Value(function(w9363, "", 1, {}, 2))}; invoke(t129119, NM(53), SITE(88018), t129120, uint32_t(1)); }); }), SITE(88019)); add(t129123, lengthOf(({ const Value t129121 = get(get(self, NM(1435), SITE(88020)), NM(203), SITE(88021)); ({ const Value t129122[] = {Value(function(w9364, "", 1, {}, 2))}; invoke(t129121, NM(53), SITE(88022), t129122, uint32_t(1)); }); }), SITE(88023))); });
}
// vac 40539
Value w9376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(979), SITE(88120)), NM(79), SITE(88121)), TX(64)) && !truthy(get(get(self, NM(979), SITE(88122)), NM(521), SITE(88123)))));
}
// function 40722
Value w9423(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60310 = c[0]; 
return ({ const Value t129636 = self; ({ const Value t129637[] = {a2_60310}; invoke(t129636, NM(643), SITE(88484), t129637, uint32_t(1)); }); });
}
// box 40813
Value w9442(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60349 = c.fn->held_()[0]; const Value X_60351 = c.fn->held_()[1]; const Value Y_60352 = c.fn->held_()[2]; const Value m3_60347 = c.fn->held_()[3]; const Value line8_60348 = c.fn->held_()[4]; const Value x_60345 = c.fn->held_()[5]; const Value d_60350 = c.fn->held_()[6]; const Value y_60346 = c.fn->held_()[7];  Value u_60355 = c[0]; Value v_60356 = c[1]; Value w_60357 = c[2]; Value h4_60358 = c[3]; Value col_60359 = c[4]; Value t129740 = c[5]; if (t129740.undef()) t129740 = Value(true); Value ink2_60360 = t129740; 
(void)({ const Value t129741 = c2_60349; invoke(t129741, NM(179), SITE(88581), nullptr, uint32_t(0)); });
(void)({ const Value t129742 = c2_60349; ({ const Value t129743[] = {({ const Value t129744[] = {f9440(u_60355, x_60345, m3_60347, d_60350), f9440(add(u_60355, w_60357), x_60345, m3_60347, d_60350)}; call(G.min8_1403, undefined, t129744, uint32_t(2)); }), Value(f9441(add(v_60356, h4_60358), y_60346, m3_60347)), Value((num(({ const Value t129745[] = {w_60357}; call(G.abs7_1405, undefined, t129745, uint32_t(1)); })) * num(m3_60347))), Value((num(h4_60358) * num(m3_60347)))}; invoke(t129742, NM(244), SITE(88582), t129743, uint32_t(4)); }); });
(void)({ const Value t129746 = col_60359; set(c2_60349, NM(27), t129746, SITE(88583)); t129746; });
(void)({ const Value t129747 = c2_60349; invoke(t129747, NM(181), SITE(88584), nullptr, uint32_t(0)); });
if (truthy(ink2_60360)) {
{
(void)({ const Value t129748 = line8_60348; set(c2_60349, NM(178), t129748, SITE(88585)); t129748; });
(void)({ const double t129749 = 0.8; set(c2_60349, NM(182), Value(t129749), SITE(88586)); t129749; });
(void)({ const Value t129750 = c2_60349; invoke(t129750, NM(183), SITE(88587), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40826
Value w9444(const Call& c) { (void)c;   const Value c2_60349 = c.fn->held_()[0]; const Value X_60351 = c.fn->held_()[1]; const Value Y_60352 = c.fn->held_()[2]; const Value x_60345 = c.fn->held_()[3]; const Value m3_60347 = c.fn->held_()[4]; const Value d_60350 = c.fn->held_()[5]; const Value y_60346 = c.fn->held_()[6];  const Value t129761 = listOf(c[0]); Value u_60364 = element(t129761, 0.0); Value v_60365 = element(t129761, 1.0); Value i_60366 = c[1]; 
return ({ const Value t129762 = c2_60349; const Value t129763 = element(t129762, (truthy(i_60366) ? TX(116) : TX(117))); ({ const Value t129764[] = {f9440(u_60364, x_60345, m3_60347, d_60350), Value(f9441(v_60365, y_60346, m3_60347))}; call(t129763, t129762, t129764, uint32_t(2)); }); });
}
// tripod 40913
Value w9455(const Call& c) { Globals& G = *now_; (void)c;     Value K_60434 = c[0]; Value a2_60435 = c[1]; Value x_60436 = c[2]; Value y_60437 = c[3]; Value m3_60438 = c[4]; Value t_60439 = c[5]; Value line8_60440 = c[6]; 
Value P15_60441 = ({ const Value t129870[] = {K_60434, a2_60435, x_60436, y_60437, m3_60438, line8_60440}; call(G.pen2_1427, undefined, t129870, uint32_t(6)); });
for (Walk t129871(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t129871.next();) { Value q2_60442 = t129871.now();
(void)({ const Value t129872 = P15_60441; ({ const Value t129873[] = {listed({listed({q2_60442, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t129874[] = {TX(6947)}; call(t_60439, undefined, t129874, uint32_t(1)); }), Value(0.035)}; invoke(t129872, NM(49), SITE(88647), t129873, uint32_t(3)); }); });
}
(void)({ const Value t129875 = P15_60441; ({ const Value t129876[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t129877[] = {TX(6948)}; call(t_60439, undefined, t129877, uint32_t(1)); })}; invoke(t129875, NM(112), SITE(88648), t129876, uint32_t(5)); }); });
(void)({ const Value t129878 = P15_60441; ({ const Value t129879[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t129880[] = {TX(6949)}; call(t_60439, undefined, t129880, uint32_t(1)); })}; invoke(t129878, NM(112), SITE(88649), t129879, uint32_t(5)); }); });
return undefined;
}
// glass 41030
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value K_60662 = c[0]; Value a2_60663 = c[1]; Value x_60664 = c[2]; Value y_60665 = c[3]; Value m3_60666 = c[4]; 
Value P15_60667 = ({ const Value t130101[] = {K_60662, a2_60663, x_60664, y_60665, m3_60666}; call(G.pen2_1427, undefined, t130101, uint32_t(5)); });
{ double i_60668 = 0.0;
for (; (i_60668 < 9.0); (i_60668 = (i_60668 + 1.0))) {
(void)({ const Value t130103 = P15_60667; ({ const Value t130104[] = {Value(((i_60668 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t130105 = K_60662; ({ const Value t130106[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t130105, NM(262), SITE(88737), t130106, uint32_t(2)); }); })}; invoke(t130103, NM(277), SITE(88738), t130104, uint32_t(5)); }); });
} }
return undefined;
}
// draw 44221
Value w9602(const Call& c) { (void)c;     Value x_61369 = c[0]; Value w_61370 = c[1]; Value h4_61371 = c[2]; Value r_61372 = c[3]; 
(void)({ const Value t131747 = TX(7035); set(x_61369, NM(27), t131747, SITE(89949)); t131747; });
(void)({ const Value t131748 = x_61369; ({ const Value t131749[] = {Value(0.0), Value(0.0), w_61370, h4_61371}; invoke(t131748, NM(46), SITE(89950), t131749, uint32_t(4)); }); });
for (Walk t131750(listed({TX(7036), TX(7037), TX(7038)})); t131750.next();) { Value c2_61373 = t131750.now();
{ double i_61374 = 0.0;
for (; (i_61374 < 13.0); (i_61374 = (i_61374 + 1.0))) {
{
double X_61375 = (num(call(r_61372, undefined, nullptr, uint32_t(0))) * num(w_61370)); double Y_61376 = (num(call(r_61372, undefined, nullptr, uint32_t(0))) * num(h4_61371));
(void)({ const Value t131752 = c2_61373; set(x_61369, NM(27), t131752, SITE(89951)); t131752; });
(void)({ const Value t131753 = x_61369; invoke(t131753, NM(179), SITE(89952), nullptr, uint32_t(0)); });
{ double k_61377 = 0.0;
for (; (k_61377 <= 9.0); (k_61377 = (k_61377 + 1.0))) {
{
double a2_61378 = (k_61377 * 0.698); double R4_61379 = (num(h4_61371) * (0.1 + (0.16 * num(call(r_61372, undefined, nullptr, uint32_t(0))))));
if (truthy(k_61377)) { (void)({ const Value t131755 = x_61369; ({ const Value t131756[] = {Value((X_61375 + ((std::cos((a2_61378 - 0.35)) * R4_61379) * 2.6))), Value((Y_61376 + ((std::sin((a2_61378 - 0.35)) * R4_61379) * 1.1))), Value((X_61375 + ((std::cos(a2_61378) * R4_61379) * 1.8))), Value((Y_61376 + ((std::sin(a2_61378) * R4_61379) * 0.8)))}; invoke(t131755, NM(242), SITE(89953), t131756, uint32_t(4)); }); });
 } else { (void)({ const Value t131757 = x_61369; ({ const Value t131758[] = {Value((X_61375 + (R4_61379 * 1.8))), Value(Y_61376)}; invoke(t131757, NM(186), SITE(89954), t131758, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t131759 = x_61369; invoke(t131759, NM(181), SITE(89955), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 44316
Value w9611(const Call& c) { Globals& G = *now_; (void)c;     const Value t131854 = listOf(c[0]); Value n3_61421 = element(t131854, 0.0); Value c2_61422 = element(t131854, 1.0); 
return made(SHAPE(1548), {n3_61421, c2_61422, G.SILVER_1491, TX(7005)});
}
// worn 44328
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value i_61432 = c[0]; 
return ({ const Value t131876[] = {i_61432, ({ const Value t131878 = element(G.mine2_1510, i_61432); !t131878.none() ? t131878 : ({ const Value t131877[] = {i_61432}; call(G.first_1509, undefined, t131877, uint32_t(1)); }); })}; call(G.paintOf2_1507, undefined, t131876, uint32_t(2)); });
}
// function 44399
Value w9624(const Call& c) { (void)c;     Value q2_61454 = c[0]; 
return ({ const Value t131909 = q2_61454; invoke(t131909, NM(1097), SITE(90023), nullptr, uint32_t(0)); });
}
// at15 47346
Value f9641(Value x_61545, Value y_61546, Value B13_61528, Value P15_61529) { 
(void)({ const double t132104 = Jmin(num(element(B13_61528, 0.0)), num(x_61545)); put(B13_61528, Value(0.0), Value(t132104)); t132104; });
(void)({ const double t132105 = Jmin(num(element(B13_61528, 1.0)), num(y_61546)); put(B13_61528, Value(1.0), Value(t132105)); t132105; });
(void)({ const double t132106 = Jmax(num(element(B13_61528, 2.0)), num(x_61545)); put(B13_61528, Value(2.0), Value(t132106)); t132106; });
(void)({ const double t132107 = Jmax(num(element(B13_61528, 3.0)), num(y_61546)); put(B13_61528, Value(3.0), Value(t132107)); t132107; });
if (less(lengthOf(P15_61529, SITE(90110)), Value(400.0), 0)) {
(void)({ const Value t132108 = P15_61529; ({ const Value t132109[] = {listed({x_61545, y_61546})}; invoke(t132108, NM(2), SITE(90111), t132109, uint32_t(1)); }); });
}
return undefined;
}
// someLane 49237
double f9837(Value X_61902, Value u_61903, Value w_61844) { Globals& G = *now_; 
const Value t132865 = listOf(f9836(X_61902, w_61844)); Value n3_61904 = element(t132865, 0.0); Value m3_61905 = element(t132865, 1.0); Value q2_61906 = element(t132865, 2.0); double k_61907 = ((num(u_61903) * num(({ Value t132866 = add(n3_61904, m3_61905); add(t132866, Value((0.7 * num(n3_61904)))); }))) - 0.7);
return (((k_61907 < 0.0) || (k_61907 < 1.0)) ? 0.0 : (less(Value(k_61907), n3_61904, 0) ? ({ double t132868 = G.LANE_263; (t132868 * num(({ const Value t132867[] = {Value(k_61907)}; call(G.floor4_1588, undefined, t132867, uint32_t(1)); }))); }) : ({ double t132874 = ({ Value t132870 = ({ const Value t132869[] = {q2_61906}; call(G.base_270, undefined, t132869, uint32_t(1)); }); (num(t132870) - G.OURS_264); }); (t132874 + ({ double t132873 = G.LANE_263; (t132873 * num(({ const Value t132871[] = {Value((num(m3_61905) - 1.0)), ({ const Value t132872[] = {Value((k_61907 - num(n3_61904)))}; call(G.floor4_1588, undefined, t132872, uint32_t(1)); })}; call(G.min9_1590, undefined, t132871, uint32_t(2)); }))); })); })));
}
Value w9837(const Call& c) { (void)c; const Value w_61844 = c.fn->held_()[0]; return Value(f9837(c[0], c[1], w_61844)); }
// function 49492
Value w9882(const Call& c) { (void)c;     Value m3_62169 = c[0]; 
return get(m3_62169, NM(2049), SITE(90702));
}
// q2 49523
double f9889(double a2_62192, double b_62193, double dx_62194, double dy_62195, double j_62186, Value P15_62178, double i_62185, Value g_62180) { 
double o_62196 = (({ double t133372 = (Jmod((j_62186 + b_62193), num(P15_62178)) * num(P15_62178)); (t133372 + Jmod((i_62185 + a2_62192), num(P15_62178))); }) * 2.0);
return ({ double t133373 = (num(element(g_62180, o_62196)) * dx_62194); (t133373 + (num(element(g_62180, (o_62196 + 1.0))) * dy_62195)); });
}
// fall 50008
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62536 = c[0]; Value seed2_62537 = c[1]; Value ph_62538 = c[2]; 
Value r_62539 = ({ const Value t133842[] = {seed2_62537, Value(20.0)}; call(G.dice3_1628, undefined, t133842, uint32_t(2)); }); double d_62540 = ({ call(r_62539, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_62541 = (num(W9_62536) * num(((d_62540 > 0.0) ? ({ const Value t133843[] = {Value(0.5), Value(0.62)}; call(r_62539, undefined, t133843, uint32_t(2)); }) : ({ const Value t133844[] = {Value(0.38), Value(0.5)}; call(r_62539, undefined, t133844, uint32_t(2)); })))); double wide4_62542 = (num(W9_62536) * num(({ const Value t133845[] = {Value(0.16), Value(0.23)}; call(r_62539, undefined, t133845, uint32_t(2)); }))); Value top3_62543 = ({ const Value t133846[] = {Value(0.72), Value(0.84)}; call(r_62539, undefined, t133846, uint32_t(2)); }); Value long5_62544 = ({ const Value t133847[] = {Value(0.46), Value(0.62)}; call(r_62539, undefined, t133847, uint32_t(2)); }); Value slant_62545 = ({ const Value t133848[] = {Value(0.5), Value(0.95)}; call(r_62539, undefined, t133848, uint32_t(2)); }); Value s2_62546 = ({ const Value t133849[] = {Value(0.0), Value(9.0)}; call(r_62539, undefined, t133849, uint32_t(2)); });
return Value(function(w9923, "", 2, {s2_62546, ph_62538, top3_62543, long5_62544, Value(x02_62541), Value(d_62540), slant_62545, Value(wide4_62542)}, 2));
}
// frac 50029
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62578 = c[0]; Value seed2_62579 = c[1]; Value ph_62580 = c[2]; 
Value r_62581 = ({ const Value t133893[] = {seed2_62579, Value(25.0)}; call(G.dice3_1628, undefined, t133893, uint32_t(2)); }); Value s2_62582 = ({ const Value t133894[] = {Value(0.0), Value(9.0)}; call(r_62581, undefined, t133894, uint32_t(2)); }); Value s22_62583 = ({ const Value t133895[] = {Value(0.0), Value(9.0)}; call(r_62581, undefined, t133895, uint32_t(2)); }); Value lean5_62584 = ({ const Value t133896[] = {Value(0.25), Value(0.6)}; call(r_62581, undefined, t133896, uint32_t(2)); });
return Value(function(w9927, "", 2, {lean5_62584, s2_62582, ph_62580, s22_62583, W9_62578}, 2));
}
// warbird 54949
Value w10308(const Call& c) { (void)c;     Value p_64946 = c[0]; Value G17_64947 = c[1]; Value t139717 = c[2]; if (t139717.undef()) t139717 = Value(0.0); Value pitch_64948 = t139717; Value t139718 = c[3]; if (t139718.undef()) t139718 = Value(0.0); Value j_64949 = t139718; Value t139719 = c[4]; if (t139719.undef()) t139719 = Value(object()); Value o_64950 = t139719; 
return ({ const Value t139720 = p_64946; ({ const Value t139721[] = {Value(0.0), get(G17_64947, NM(157), SITE(95270)), Value(function(w10309, "", 1, {G17_64947, j_64949, o_64950}, 2)), pitch_64948}; invoke(t139720, NM(457), SITE(95271), t139721, uint32_t(4)); }); });
}
// plume 55663
Value w10359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_65111 = c[0]; Value X_65112 = c[1]; Value z_65113 = c[2]; Value v_65114 = c[3]; Value ds_65115 = c[4]; Value much2_65116 = c[5]; Value col_65117 = c[6]; Value dir_65118 = c[7]; Value wide4_65119 = c[8]; Value first3_65120 = c[9]; 
Value rnd5_65121 = get(self, NM(1305), SITE(95463)); double a2_65122 = std::fabs(num(v_65114)); double q2_65123 = (num(({ const Value t140061[] = {Value(((a2_65122 - 2.0) / 13.0))}; call(G.clamp10_1849, undefined, t140061, uint32_t(1)); })) * num(much2_65116)); Value e_65124 = ({ const Value t140064 = ({ const Value t140062 = get(self, NM(2817), SITE(95464)); ({ const Value t140063[] = {add(TX(2481), who4_65111)}; invoke(t140062, NM(196), SITE(95465), t140063, uint32_t(1)); }); }); truthy(t140064) ? t140064 : listed({call(rnd5_65121, undefined, nullptr, uint32_t(0)), call(rnd5_65121, undefined, nullptr, uint32_t(0))}); });
if ((q2_65123 <= 0.0)) {
return undefined;
}
(void)({ const Value t140065 = e_65124; const Value t140066 = Value(0.0); const Value t140067 = element(t140065, t140066); const Value t140068 = add(t140067, Value(((3.2 * num(ds_65115)) * q2_65123))); put(t140065, t140066, t140068); t140068; });
(void)({ const Value t140069 = e_65124; const Value t140070 = Value(1.0); const Value t140071 = element(t140069, t140070); const Value t140072 = add(t140071, Value((((0.42 + (6.0 / Jmax(12.0, a2_65122))) * num(ds_65115)) * q2_65123))); put(t140069, t140070, t140072); t140072; });
(void)({ const Value t140073 = get(self, NM(2817), SITE(95466)); ({ const Value t140074[] = {add(TX(2481), who4_65111), e_65124}; invoke(t140073, NM(199), SITE(95467), t140074, uint32_t(2)); }); });
Value put7_65126 = Value(function(w10361, "put7", 1, {X_65112, dir_65118, rnd5_65121, ds_65115, col_65117, self}, 2));
{ double n3_65130 = f10360(0.0, e_65124, rnd5_65121);
for (; (({ const double t140076 = n3_65130; n3_65130 = (t140076 - 1.0); t140076; }) > 0.0); ) {
(void)({ const Value t140077[] = {made(SHAPE(1630), {add(z_65113, Value(({ double t140078 = ((less(call(rnd5_65121, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_65119)); (t140078 * (0.8 + (0.5 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_65114) * (0.1 + (0.25 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0))))))), Value(({ double t140080 = (0.5 + (0.9 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0))))); (t140080 * num(({ const Value t140079[] = {Value((a2_65122 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1849, undefined, t140079, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_65122)) * (0.7 + (0.5 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_65122)), Value(1.6)})}; call(put7_65126, undefined, t140077, uint32_t(1)); });
} }
if (!truthy(first3_65120)) {
{ double n3_65131 = f10360(1.0, e_65124, rnd5_65121);
for (; (({ const double t140082 = n3_65131; n3_65131 = (t140082 - 1.0); t140082; }) > 0.0); ) {
(void)({ const Value t140083[] = {made(SHAPE(1630), {add(z_65113, Value((((num(call(rnd5_65121, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_65119)) * 2.4))), Value((num(v_65114) * (0.12 + (0.2 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_65122)), Value((2.0 + (1.2 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0))))))})}; call(put7_65126, undefined, t140083, uint32_t(1)); });
} }
}
return undefined;
}
// get 56990
Value w10421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_65457 = c[0]; 
double i_65458 = 0.0; bool same_65459 = !!truthy(get(self, NM(191), SITE(95840)));
for (Keys t140666(G.STEP6_1923); t140666.next();) { Value k_65461 = t140666.now();
{
Value v_65462 = element(q2_65457, k_65461);
if (equal(v_65462, ({ 0.0; undefined; }))) {
{
(i_65458 = (i_65458 + 1.0));
continue;
}
}
if (!(({ double t140668 = std::fabs((num(v_65462) - num(({ Value t140667 = get(self, NM(213), SITE(95841)); element(t140667, i_65458); })))); (t140668 * num(element(G.STEP6_1923, k_65461))); }) < 1.0)) {
{
(void)(same_65459 = false);
}
}
(i_65458 = (i_65458 + 1.0));
}
}
double s2_65460 = (std::log(Jmax(30.0, num(({ const Value t140669 = get(q2_65457, NM(204), SITE(95842)); !t140669.none() ? t140669 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_65460 - num(({ Value t140670 = get(self, NM(213), SITE(95843)); element(t140670, i_65458); })))) < 1.0)) {
(void)(same_65459 = false);
}
if ((({ Value t140672 = ({ Value t140671 = get(self, NM(213), SITE(95844)); element(t140671, (i_65458 + 1.0)); }); !equal(t140672, get(q2_65457, NM(136), SITE(95845))); }) || ({ Value t140674 = ({ Value t140673 = get(self, NM(213), SITE(95846)); element(t140673, (i_65458 + 2.0)); }); !equal(t140674, get(q2_65457, NM(464), SITE(95847))); }))) {
(void)(same_65459 = false);
}
if (same_65459) {
return get(self, NM(191), SITE(95848));
}
(void)(i_65458 = 0.0);
for (Keys t140675(G.STEP6_1923); t140675.next();) { Value k_65463 = t140675.now();
(void)({ Value t140678 = get(self, NM(213), SITE(95849)); double t140679 = ({ const double t140676 = i_65458; i_65458 = (t140676 + 1.0); t140676; }); ({ const Value t140677 = element(q2_65457, k_65463); put(t140678, Value(t140679), t140677); t140677; }); });
}
(void)({ Value t140681 = get(self, NM(213), SITE(95850)); ({ const double t140680 = s2_65460; put(t140681, Value(i_65458), Value(t140680)); t140680; }); });
(void)({ Value t140683 = get(self, NM(213), SITE(95852)); double t140684 = (i_65458 + 1.0); ({ const Value t140682 = get(q2_65457, NM(136), SITE(95851)); put(t140683, Value(t140684), t140682); t140682; }); });
(void)({ Value t140686 = get(self, NM(213), SITE(95854)); double t140687 = (i_65458 + 2.0); ({ const Value t140685 = get(q2_65457, NM(464), SITE(95853)); put(t140686, Value(t140687), t140685); t140685; }); });
(void)({ const Value t140689 = f2034(({ Obj* t140688 = object(2); copyInto(t140688, q2_65457); t140688->put(NM(1354), get(self, NM(1354), SITE(95855))); Value{t140688}; })); set(self, NM(191), t140689, SITE(95856)); t140689; });
(void)({ Value t140695 = get(self, NM(191), SITE(95859)); ({ const double t140694 = ({ const Value t140690 = self; const Value t140692 = get(t140690, NM(145), SITE(95857)); const double t140693 = (num(t140692) + 1.0); set(t140690, NM(145), Value(t140693), SITE(95858)); t140693; }); set(t140695, NM(145), Value(t140694), SITE(95860)); t140694; }); });
return get(self, NM(191), SITE(95861));
}
// function 62911
Value w10537(const Call& c) { (void)c;     Value __66214 = c[0]; Value e_66215 = c[1]; 
return listed({Value(((-50.0) + (num(e_66215) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_66215)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// function 63076
Value w10550(const Call& c) { (void)c;   const Value T5_66314 = c.fn->held_()[0];  Value q2_66317 = c[0]; 
return Value(({ double t142643 = (num(element(q2_66317, 1.0)) - 0.8); (t142643 - (1.4 * num(({ const Value t142641 = T5_66314; ({ const Value t142642[] = {Value(5.0), add(element(q2_66317, 0.0), Value(50.0))}; invoke(t142641, NM(157), SITE(97056), t142642, uint32_t(2)); }); })))); }));
}
// rider3 63592
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_66692 = c[0]; Value x_66693 = c[1]; Value y_66694 = c[2]; Value h4_66695 = c[3]; Value lean5_66696 = c[4]; Value col_66697 = c[5]; Value board10_66698 = c[6]; 
const Value t143635 = K_66692; needObject(t143635); Value c2_66699 = get(t143635, NM(159), SITE(97693));
(void)({ const Value t143636 = c2_66699; invoke(t143636, NM(35), SITE(97694), nullptr, uint32_t(0)); });
(void)({ const Value t143637 = c2_66699; ({ const Value t143638[] = {x_66693, y_66694}; invoke(t143637, NM(200), SITE(97695), t143638, uint32_t(2)); }); });
(void)({ const Value t143639 = c2_66699; ({ const Value t143640[] = {Value((num(lean5_66696) * 0.34))}; invoke(t143639, NM(597), SITE(97696), t143640, uint32_t(1)); }); });
(void)({ const Value t143643 = ({ const Value t143641 = K_66692; ({ const Value t143642[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t143641, NM(262), SITE(97697), t143642, uint32_t(2)); }); }); set(c2_66699, NM(178), t143643, SITE(97698)); t143643; });
(void)({ const double t143644 = Jmax(0.8, (num(h4_66695) * 0.055)); set(c2_66699, NM(182), Value(t143644), SITE(97699)); t143644; });
(void)({ const Value t143645 = c2_66699; invoke(t143645, NM(179), SITE(97700), nullptr, uint32_t(0)); });
if (truthy(board10_66698)) {
{
(void)({ const Value t143646 = c2_66699; ({ const Value t143647[] = {Value(((-num(h4_66695)) * 0.42)), Value(0.0)}; invoke(t143646, NM(186), SITE(97701), t143647, uint32_t(2)); }); });
(void)({ const Value t143648 = c2_66699; ({ const Value t143649[] = {Value((num(h4_66695) * 0.42)), Value(0.0)}; invoke(t143648, NM(185), SITE(97702), t143649, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t143650 = c2_66699; ({ const Value t143651[] = {Value(((-num(h4_66695)) * 0.46)), Value(((-num(h4_66695)) * 0.02))}; invoke(t143650, NM(186), SITE(97703), t143651, uint32_t(2)); }); });
(void)({ const Value t143652 = c2_66699; ({ const Value t143653[] = {Value((num(h4_66695) * 0.5)), Value(((-num(h4_66695)) * 0.02))}; invoke(t143652, NM(185), SITE(97704), t143653, uint32_t(2)); }); });
(void)({ const Value t143654 = c2_66699; ({ const Value t143655[] = {Value(((-num(h4_66695)) * 0.34)), Value((num(h4_66695) * 0.05))}; invoke(t143654, NM(186), SITE(97705), t143655, uint32_t(2)); }); });
(void)({ const Value t143656 = c2_66699; ({ const Value t143657[] = {Value((num(h4_66695) * 0.56)), Value((num(h4_66695) * 0.05))}; invoke(t143656, NM(185), SITE(97706), t143657, uint32_t(2)); }); });
}
}
(void)({ const Value t143658 = c2_66699; invoke(t143658, NM(183), SITE(97707), nullptr, uint32_t(0)); });
(void)({ const Value t143663 = ({ const Value t143659 = K_66692; ({ const Value t143660[] = {({ const Value t143661 = get(K_66692, NM(191), SITE(97708)); ({ const Value t143662[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t143661, NM(296), SITE(97709), t143662, uint32_t(1)); }); })}; invoke(t143659, NM(262), SITE(97710), t143660, uint32_t(1)); }); }); set(c2_66699, NM(27), t143663, SITE(97711)); t143663; });
(void)({ const Value t143664 = c2_66699; ({ const Value t143665[] = {Value(((-num(h4_66695)) * 0.1)), Value(((-num(h4_66695)) * 0.45)), Value((num(h4_66695) * 0.2)), Value((num(h4_66695) * 0.45))}; invoke(t143664, NM(46), SITE(97712), t143665, uint32_t(4)); }); });
(void)({ const Value t143666 = col_66697; set(c2_66699, NM(27), t143666, SITE(97713)); t143666; });
(void)({ const Value t143667 = c2_66699; invoke(t143667, NM(179), SITE(97714), nullptr, uint32_t(0)); });
(void)({ const Value t143668 = c2_66699; ({ const Value t143669[] = {Value(0.0), Value(((-num(h4_66695)) * 0.6)), Value((num(h4_66695) * 0.15)), Value((num(h4_66695) * 0.23)), Value((num(lean5_66696) * 0.3)), Value(0.0), Value(G.TAU7_457)}; invoke(t143668, NM(180), SITE(97715), t143669, uint32_t(7)); }); });
(void)({ const Value t143670 = c2_66699; invoke(t143670, NM(181), SITE(97716), nullptr, uint32_t(0)); });
(void)({ const Value t143671 = c2_66699; invoke(t143671, NM(179), SITE(97717), nullptr, uint32_t(0)); });
(void)({ const Value t143672 = c2_66699; ({ const Value t143673[] = {Value(((num(h4_66695) * 0.03) * num(lean5_66696))), Value(((-num(h4_66695)) * 0.9)), Value((num(h4_66695) * 0.1)), Value(0.0), Value(G.TAU7_457)}; invoke(t143672, NM(195), SITE(97718), t143673, uint32_t(5)); }); });
(void)({ const Value t143679 = ({ const Value t143674 = K_66692; ({ const Value t143675[] = {({ const Value t143676 = get(K_66692, NM(191), SITE(97719)); ({ const Value t143677[] = {({ Value t143678 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t143678, double(i32(Jmod((num(h4_66695) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t143676, NM(296), SITE(97720), t143677, uint32_t(1)); }); })}; invoke(t143674, NM(262), SITE(97721), t143675, uint32_t(1)); }); }); set(c2_66699, NM(27), t143679, SITE(97722)); t143679; });
(void)({ const Value t143680 = c2_66699; invoke(t143680, NM(181), SITE(97723), nullptr, uint32_t(0)); });
(void)({ const Value t143681 = c2_66699; invoke(t143681, NM(40), SITE(97724), nullptr, uint32_t(0)); });
return undefined;
}
// X 63749
Value f10619(double u_66743, Value i_66733, double d_66735) { 
return add(get(i_66733, NM(78), SITE(97855)), Value((d_66735 * (((30.0 * std::sin((u_66743 * 13.0))) * (1.0 - (0.3 * u_66743))) + (26.0 * u_66743)))));
}
// has 64031
Value w10665(const Call& c) { (void)c;     Value R4_66967 = c[0]; 
return get(R4_66967, NM(1898), SITE(98092));
}
// chest 64270
Value w10692(const Call& c) { (void)c;     Value e_67063 = c[0]; 
return Value((less(get(e_67063, NM(358), SITE(98208)), Value(270.0), 1) && less(get(e_67063, NM(358), SITE(98209)), Value(358.0), 0)));
}
// passdogs 64893
Value w10754(const Call& c) { Globals& G = *now_; (void)c;     Value K_67322 = c[0]; Value q2_67323 = c[1]; Value T5_67324 = c[2]; 
if (!truthy(({ const Value t144972[] = {K_67322}; call(G.out4_2108, undefined, t144972, uint32_t(1)); }))) {
return undefined;
}
Value g_67325 = ({ const Value t144973[] = {K_67322, Value(24.0), Value(0.9), Value((num(({ const Value t144974 = T5_67324; ({ const Value t144975[] = {Value(1.0)}; invoke(t144974, NM(157), SITE(98515), t144975, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t144973, uint32_t(4)); });
(void)({ const Value t144976[] = {K_67322, q2_67323, get(g_67325, NM(7), SITE(98516)), made(SHAPE(1665), {Value((num(get(g_67325, NM(110), SITE(98517))) * 4.4)), get(g_67325, NM(144), SITE(98518)), Value(2.0), TX(1909), TX(2202), TX(2202)})}; call(G.one3_2111, undefined, t144976, uint32_t(4)); });
for (Walk t144977(listed({Value(1.6), Value(3.0)})); t144977.next();) { Value e_67326 = t144977.now();
{
(void)({ const Value t144978 = K_67322; ({ const Value t144979[] = {TX(608), ({ Value t144981 = ({ Value t144980 = get(q2_67323, NM(78), SITE(98519)); add(t144980, get(g_67325, NM(7), SITE(98520))); }); add(t144981, Value((num(get(g_67325, NM(144), SITE(98521))) * num(e_67326)))); }), get(q2_67323, NM(138), SITE(98522)), made(SHAPE(1363), {get(g_67325, NM(144), SITE(98523)), add(Value((num(get(g_67325, NM(110), SITE(98524))) * 3.0)), e_67326), (less(e_67326, Value(2.0), 1) ? TX(947) : TX(7543)), Value(1.35), Value((num(get(K_67322, NM(153), SITE(98525))) * 4.0))})}; invoke(t144978, NM(986), SITE(98526), t144979, uint32_t(4)); }); });
}
}
return undefined;
}
// snowbar 64981
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value K_67380 = c[0]; Value q2_67381 = c[1]; Value T5_67382 = c[2]; 
Value P15_67383 = f139(K_67380, T5_67382, undefined);
(void)({ const Value t145110 = P15_67383; ({ const Value t145111[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t145110, NM(274), SITE(98617), t145111, uint32_t(2)); }); });
(void)({ const Value t145112 = P15_67383; ({ const Value t145113[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_67383, NM(268), SITE(98618)), Value(1.2)}; invoke(t145112, NM(275), SITE(98619), t145113, uint32_t(3)); }); });
(void)({ const Value t145114 = P15_67383; ({ const Value t145115[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t145114, NM(112), SITE(98620), t145115, uint32_t(5)); }); });
if ((less(get(get(K_67380, NM(150), SITE(98621)), NM(133), SITE(98622)), Value(0.4), 0) && less(get(get(K_67380, NM(191), SITE(98623)), NM(377), SITE(98624)), Value((-16.0)), 1))) {
{ double e_67384 = 0.0;
for (; (e_67384 < 7.0); (e_67384 = (e_67384 + 1.0))) {
(void)({ const Value t145117[] = {K_67380, q2_67381, Value(((-5.0) + (e_67384 * 1.6))), made(SHAPE(1668), {Value((truthy(double(i32(e_67384) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t145118 = (num(get(K_67380, NM(153), SITE(98625))) * 3.0); (t145118 + (e_67384 * 2.0)); })) > 0.7) ? TX(1063) : TX(70)), (truthy(double(i32(e_67384) & i32(1.0))) ? TX(717) : ({ 0.0; undefined; })), Value((truthy(({ const Value t145119[] = {K_67380}; call(G.snowy3_2110, undefined, t145119, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t145120 = listed({TX(6711), TX(7521), TX(6751)}); element(t145120, Jmod(e_67384, 3.0)); })}), Value(e_67384)}; call(G.one3_2111, undefined, t145117, uint32_t(5)); });
} }
}
{ double e_67385 = 0.0;
for (; (e_67385 <= 8.0); (e_67385 = (e_67385 + 1.0))) {
(void)({ const Value t145122 = P15_67383; ({ const Value t145123[] = {Value(((-4.0) + e_67385)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t145122, NM(286), SITE(98626), t145123, uint32_t(6)); }); });
} }
(void)({ const Value t145124 = P15_67383; ({ const Value t145125[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_459, Value(0.25), Value(0.5)}; invoke(t145124, NM(288), SITE(98627), t145125, uint32_t(6)); }); });
return undefined;
}
// pen4 65453
Value w10806(const Call& c) { (void)c;     Value K_67503 = c[0]; Value x_67504 = c[1]; Value y_67505 = c[2]; Value m3_67506 = c[3]; Value ink2_67507 = c[4]; Value t145418 = c[5]; if (t145418.undef()) t145418 = Value(1.0); Value dir_67508 = t145418; 
const Value t145419 = K_67503; needObject(t145419); Value c2_67509 = get(t145419, NM(159), SITE(98800)); Value X_67510 = Value(function(w10807, "X", 1, {x_67504, m3_67506, dir_67508}, 2)); Value Y_67511 = Value(function(w10808, "Y", 1, {y_67505, m3_67506}, 2));
return made(SHAPE(1674), {X_67510, Y_67511, m3_67506, ink2_67507, dir_67508, Value(function(w10809, "area", 2, {c2_67509, X_67510, Y_67511, ink2_67507, x_67504, m3_67506, dir_67508, y_67505}, 0)), Value(function(w10810, "lines", 3, {c2_67509, X_67510, Y_67511, ink2_67507, x_67504, m3_67506, dir_67508, y_67505}, 0)), Value(function(w10811, "box", 6, {}, 0)), Value(function(w10812, "disc", 5, {c2_67509, X_67510, Y_67511, m3_67506, ink2_67507, x_67504, dir_67508, y_67505}, 0)), Value(function(w10813, "text", 5, {m3_67506, K_67503, c2_67509, X_67510, Y_67511, x_67504, dir_67508, y_67505}, 0))});
}
// function 66940
Value w10944(const Call& c) { (void)c;     const Value t147801 = listOf(c[0]); Value a2_68315 = element(t147801, 0.0); Value b_68316 = element(t147801, 1.0); 
return listed({add(a2_68315, Value((num(b_68316) * 0.2))), b_68316});
}
// lights 66948
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value K_68318 = c[0]; Value q2_68319 = c[1]; Value T5_68320 = c[2]; 
const Value t147802 = K_68318; needObject(t147802); Value c2_68321 = get(t147802, NM(159), SITE(100294)); const Value t147803 = T5_68320; needObject(t147803); Value x_68322 = get(t147803, NM(7), SITE(100295)); Value y_68323 = get(t147803, NM(8), SITE(100296)); Value m3_68324 = get(t147803, NM(264), SITE(100297)); double t_68325 = Jmod(num(get(K_68318, NM(153), SITE(100298))), 40.0); double n3_68326 = 3.0; Value go4_68327 = ({ const Value t147804[] = {Value(t_68325), Value(30.0), Value(31.2)}; call(G.ease_258, undefined, t147804, uint32_t(3)); }); double a2_68328 = ({ double t147807 = ({ Value t147805 = get(get(K_68318, NM(191), SITE(100299)), NM(351), SITE(100300)); (num(t147805) * (1.0 - num(go4_68327))); }); (t147807 * num(({ const Value t147806[] = {Value(t_68325), Value(0.0), Value(4.0)}; call(G.ease_258, undefined, t147806, uint32_t(3)); }))); });
if ((a2_68328 < 0.02)) {
return undefined;
}
{ double j_68329 = 0.0;
for (; (j_68329 < n3_68326); (j_68329 = (j_68329 + 1.0))) {
{
Value X_68330 = ({ Value t147811 = ({ Value t147810 = add(x_68322, Value(((j_68329 - 1.0) * 13.0))); add(t147810, Value((5.0 * std::sin(({ double t147809 = (num(get(K_68318, NM(153), SITE(100301))) * 0.4); (t147809 + j_68329); }))))); }); add(t147811, Value((num(go4_68327) * 300.0))); }); double Y_68331 = ({ double t147814 = ({ double t147813 = (num(y_68323) - 34.0); (t147813 - (8.0 * std::sin(({ double t147812 = (num(get(K_68318, NM(153), SITE(100302))) * 0.3); (t147812 + (j_68329 * 2.0)); })))); }); (t147814 - (num(go4_68327) * 60.0)); });
(void)({ const Value t147815[] = {K_68318, X_68330, Value(Y_68331), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_68328))}; call(G.glow2_2145, undefined, t147815, uint32_t(6)); });
(void)({ const Value t147818 = ({ const Value t147816 = K_68318; ({ const Value t147817[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_68328)}; invoke(t147816, NM(262), SITE(100303), t147817, uint32_t(2)); }); }); set(c2_68321, NM(27), t147818, SITE(100304)); t147818; });
(void)({ const Value t147819 = c2_68321; invoke(t147819, NM(179), SITE(100305), nullptr, uint32_t(0)); });
(void)({ const Value t147820 = c2_68321; ({ const Value t147821[] = {X_68330, Value(Y_68331), Value(1.7), Value(0.0), Value(G.TAU35_2136)}; invoke(t147820, NM(195), SITE(100306), t147821, uint32_t(5)); }); });
(void)({ const Value t147822 = c2_68321; invoke(t147822, NM(181), SITE(100307), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_68324; undefined; });
return undefined;
}
// species 68292
Value w11053(const Call& c) { (void)c;     Value r_68741 = c[0]; 
return (less(r_68741, Value(0.8), 0) ? listed({TX(7871), Value(9.0), Value(16.0)}) : listed({TX(7872), Value(3.0), Value(6.0)}));
}
// dip 68670
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value z_68764 = c[0]; 
return Value((232.0 * num(({ const Value t148558[] = {z_68764, Value(5000.0), Value(14500.0)}; call(G.ease_258, undefined, t148558, uint32_t(3)); }))));
}
// function 69742
Value w11159(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69294 = c.fn->held_()[0]; const Value T5_69296 = c.fn->held_()[1]; const Value i_69295 = c.fn->held_()[2];   
Value P15_69297 = ({ const Value t149798[] = {K_69294, T5_69296}; call(G.kit3_2296, undefined, t149798, uint32_t(2)); }); Value Q5_69298 = ({ const Value t149799[] = {K_69294, get(T5_69296, NM(113), SITE(101435)), get(T5_69296, NM(8), SITE(101436)), get(T5_69296, NM(264), SITE(101437)), get(T5_69296, NM(49), SITE(101438))}; call(G.pen4_2144, undefined, t149799, uint32_t(5)); }); Value C6_69299 = ({ Value t149801 = G.NEON2_2141; element(t149801, ({ Value t149800 = listed({TX(2150), TX(2073), TX(2148)}); element(t149800, Jmod(num(get(i_69295, NM(136), SITE(101439))), 3.0)); })); }); Value q2_69300 = ({ Value t149802 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t149802, Jmod(num(get(i_69295, NM(136), SITE(101440))), 3.0)); });
(void)({ const Value t149803 = P15_69297; ({ const Value t149804[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_69300}; invoke(t149803, NM(112), SITE(101441), t149804, uint32_t(5)); }); });
(void)({ const Value t149805 = P15_69297; ({ const Value t149806[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t149805, NM(112), SITE(101442), t149806, uint32_t(5)); }); });
(void)({ const Value t149807 = P15_69297; ({ const Value t149808[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_69300}; invoke(t149807, NM(112), SITE(101443), t149808, uint32_t(5)); }); });
(void)({ const Value t149809 = P15_69297; ({ const Value t149810[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t149809, NM(280), SITE(101444), t149810, uint32_t(5)); }); });
(void)({ const Value t149811 = P15_69297; ({ const Value t149812[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_69295, NM(136), SITE(101445))}; invoke(t149811, NM(283), SITE(101446), t149812, uint32_t(9)); }); });
(void)({ const Value t149813 = P15_69297; ({ const Value t149814[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t149813, NM(112), SITE(101447), t149814, uint32_t(5)); }); });
(void)({ const Value t149815 = P15_69297; ({ const Value t149816[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t149815, NM(112), SITE(101448), t149816, uint32_t(5)); }); });
(void)({ const Value t149817[] = {K_69294, Q5_69298, ({ Value t149818 = listed({TX(7922), TX(7923), TX(7924)}); element(t149818, Jmod(num(get(i_69295, NM(136), SITE(101449))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C6_69299, Value(1.0)}; call(G.neonText_2147, undefined, t149817, uint32_t(8)); });
(void)({ const Value t149819 = P15_69297; ({ const Value t149820[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t149821 = K_69294; ({ const Value t149822[] = {({ const Value t149823 = K_69294; ({ const Value t149824[] = {({ const Value t149825 = get(K_69294, NM(191), SITE(101450)); ({ const Value t149826[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t149825, NM(296), SITE(101451), t149826, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t149827 = get(K_69294, NM(191), SITE(101452)); ({ const Value t149828[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149827, NM(131), SITE(101453), t149828, uint32_t(4)); }); }))))}; invoke(t149823, NM(263), SITE(101454), t149824, uint32_t(3)); }); })}; invoke(t149821, NM(262), SITE(101455), t149822, uint32_t(1)); }); })}; invoke(t149819, NM(112), SITE(101456), t149820, uint32_t(5)); }); });
{ double e_69301 = 0.0;
for (; (e_69301 < 12.0); (e_69301 = (e_69301 + 1.0))) {
(void)({ const Value t149830 = P15_69297; ({ const Value t149831[] = {Value(((-9.4) + (e_69301 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t149832 = (num(get(K_69294, NM(153), SITE(101457))) * 2.0); (t149832 - e_69301); })))))}; invoke(t149830, NM(286), SITE(101458), t149831, uint32_t(5)); }); });
} }
for (Walk t149833(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t149833.next();) { Value a2_69302 = t149833.now();
(void)({ const Value t149834[] = {P15_69297, a2_69302, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_69302)) & i32(15.0)))}; call(G.palm2_2022, undefined, t149834, uint32_t(5)); });
}
(void)({ const Value t149835 = P15_69297; ({ const Value t149836[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_69297, NM(268), SITE(101459))}; invoke(t149835, NM(112), SITE(101460), t149836, uint32_t(5)); }); });
(void)({ const Value t149837 = P15_69297; ({ const Value t149838[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_69297, NM(268), SITE(101461))}; invoke(t149837, NM(112), SITE(101462), t149838, uint32_t(5)); }); });
(void)({ const Value t149839 = P15_69297; ({ const Value t149840[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t149839, NM(112), SITE(101463), t149840, uint32_t(5)); }); });
(void)({ const Value t149841[] = {K_69294, Q5_69298, TX(7925), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2141, NM(937), SITE(101464))}; call(G.neonText_2147, undefined, t149841, uint32_t(7)); });
(void)({ const Value t149842[] = {K_69294, Q5_69298, TX(7926), Value(47.2), Value(14.6), Value(2.4), C6_69299, ({ const Value t149843[] = {K_69294, get(i_69295, NM(136), SITE(101465))}; call(G.flick_2148, undefined, t149843, uint32_t(2)); })}; call(G.neonText_2147, undefined, t149842, uint32_t(8)); });
return undefined;
}
// hillletter 70347
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_69641 = c[0]; Value i_69642 = c[1]; Value T5_69643 = c[2]; 
Value P15_69644 = ({ const Value t150850[] = {K_69641, T5_69643, made(SHAPE(850), {({ const Value t150851 = K_69641; ({ const Value t150852[] = {Value(0.5), get(T5_69643, NM(264), SITE(102067))}; invoke(t150851, NM(34), SITE(102068), t150852, uint32_t(2)); }); })})}; call(G.kit3_2296, undefined, t150850, uint32_t(3)); }); Value l_69645 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_69649 = 0.0;
for (; (e_69649 <= 24.0); (e_69649 = (e_69649 + 1.0))) {
{
double a2_69650 = ((-264.0) + (e_69649 * 22.0));
(void)({ const Value t150854 = l_69645; ({ const Value t150855[] = {listed({Value(a2_69650), Value(((((100.0 * std::exp((-Jpow(((a2_69650 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_69650 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t150856[] = {get(i_69642, NM(136), SITE(102069)), Value(e_69649)}; call(G.hash_259, undefined, t150856, uint32_t(2)); })))))})}; invoke(t150854, NM(2), SITE(102070), t150855, uint32_t(1)); }); });
}
} }
(void)({ const Value t150857 = l_69645; ({ const Value t150858[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t150857, NM(2), SITE(102071), t150858, uint32_t(1)); }); });
(void)({ const Value t150859 = P15_69644; ({ const Value t150860[] = {l_69645, ({ const Value t150861 = K_69641; ({ const Value t150862[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t150861, NM(309), SITE(102072), t150862, uint32_t(2)); }); })}; invoke(t150859, NM(274), SITE(102073), t150860, uint32_t(2)); }); });
(void)({ const Value t150863[] = {K_69641, P15_69644, l_69645, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2309, undefined, t150863, uint32_t(5)); });
Value q2_69646 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_69647 = Jmod(num(get(i_69642, NM(136), SITE(102074))), 4.0); Value S37_69648 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_69647);
for (Walk t150864(S37_69648); t150864.next();) { Value p_69651 = t150864.now();
(void)({ const Value t150865 = P15_69644; ({ const Value t150866[] = {p_69651, q2_69646, Value(false)}; invoke(t150865, NM(274), SITE(102075), t150866, uint32_t(3)); }); });
}
return undefined;
}
// pivot 70435
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K_69699 = c[0]; Value i_69700 = c[1]; Value T5_69701 = c[2]; 
Value P15_69702 = ({ const Value t151013[] = {K_69699, T5_69701, made(SHAPE(210), {Value((less(({ const Value t151014 = T5_69701; ({ const Value t151015[] = {Value(1.0)}; invoke(t151014, NM(157), SITE(102151), t151015, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t151013, uint32_t(3)); }); double n3_69703 = 6.0; double W9_69704 = 26.0; bool wet__69705 = (less(get(get(K_69699, NM(150), SITE(102152)), NM(134), SITE(102153)), Value(4.0), 1) && less(get(({ const Value t151016 = get(K_69699, NM(149), SITE(102154)); ({ const Value t151017[] = {get(i_69700, NM(78), SITE(102155)), Value(12.0)}; invoke(t151016, NM(54), SITE(102156), t151017, uint32_t(2)); }); }), NM(134), SITE(102157)), Value(4.0), 1));
(void)({ const Value t151018 = P15_69702; ({ const Value t151019[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t151020 = K_69699; ({ const Value t151021[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t151020, NM(309), SITE(102158), t151021, uint32_t(2)); }); }), Value(false)}; invoke(t151018, NM(274), SITE(102159), t151019, uint32_t(3)); }); });
if (wet__69705) {
{ double e_69708 = 0.0;
for (; (e_69708 < (n3_69703 * 5.0)); (e_69708 = (e_69708 + 1.0))) {
{
double a2_69709 = ((-76.0) + ((e_69708 * W9_69704) / 5.0)); Value g_69710 = ({ const Value t151023 = get(K_69699, NM(159), SITE(102160)); ({ const Value t151024[] = {Value(0.0), ({ const Value t151025 = P15_69702; ({ const Value t151026[] = {Value(3.6)}; invoke(t151025, NM(270), SITE(102161), t151026, uint32_t(1)); }); }), Value(0.0), ({ const Value t151027 = P15_69702; ({ const Value t151028[] = {Value(0.0)}; invoke(t151027, NM(270), SITE(102162), t151028, uint32_t(1)); }); })}; invoke(t151023, NM(294), SITE(102163), t151024, uint32_t(4)); }); }); Value q2_69711 = ({ const Value t151029 = K_69699; ({ const Value t151030[] = {get(get(K_69699, NM(191), SITE(102164)), NM(79), SITE(102165)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_69699, NM(191), SITE(102166)), NM(292), SITE(102167))))))}; invoke(t151029, NM(263), SITE(102168), t151030, uint32_t(3)); }); }); double al_69712 = (0.16 + (0.05 * std::sin(({ double t151031 = (num(get(K_69699, NM(153), SITE(102169))) * 2.0); (t151031 + e_69708); }))));
(void)({ const Value t151032 = g_69710; ({ const Value t151033[] = {Value(0.0), ({ const Value t151034 = K_69699; ({ const Value t151035[] = {q2_69711, Value((al_69712 * 1.6))}; invoke(t151034, NM(262), SITE(102170), t151035, uint32_t(2)); }); })}; invoke(t151032, NM(45), SITE(102171), t151033, uint32_t(2)); }); });
(void)({ const Value t151036 = g_69710; ({ const Value t151037[] = {Value(1.0), ({ const Value t151038 = K_69699; ({ const Value t151039[] = {q2_69711, Value(0.0)}; invoke(t151038, NM(262), SITE(102172), t151039, uint32_t(2)); }); })}; invoke(t151036, NM(45), SITE(102173), t151037, uint32_t(2)); }); });
(void)({ const Value t151040 = P15_69702; ({ const Value t151041[] = {listed({listed({Value(a2_69709), Value(3.5)}), listed({Value((a2_69709 - 3.0)), Value(0.0)}), listed({Value((a2_69709 + 3.0)), Value(0.0)})})}; invoke(t151040, NM(273), SITE(102174), t151041, uint32_t(1)); }); });
(void)({ const Value t151042 = g_69710; set(get(K_69699, NM(159), SITE(102175)), NM(27), t151042, SITE(102176)); t151042; });
(void)({ const Value t151043 = get(K_69699, NM(159), SITE(102177)); invoke(t151043, NM(181), SITE(102178), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_69706 = Value(array()); Value low9_69707 = Value(array());
{ double e_69713 = 0.0;
for (; (e_69713 < n3_69703); (e_69713 = (e_69713 + 1.0))) {
{
double a2_69714 = ((-78.0) + (e_69713 * W9_69704)); Value l_69715 = Value(array());
{ double q2_69716 = 0.0;
for (; (q2_69716 <= 6.0); (q2_69716 = (q2_69716 + 1.0))) {
(void)({ const Value t151046 = l_69715; ({ const Value t151047[] = {listed({Value((a2_69714 + ((q2_69716 * W9_69704) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_69716) / 6.0)))))})}; invoke(t151046, NM(2), SITE(102179), t151047, uint32_t(1)); }); });
} }
(void)({ const Value t151048 = pipe6_69706; ({ const Value t151049[] = {l_69715}; invoke(t151048, NM(2), SITE(102180), t151049, uint32_t(1)); }); });
(void)({ const Value t151050 = low9_69707; ({ Arr* t151051 = array(2); t151051->push(listed({listed({Value(a2_69714), Value(3.6)}), listed({Value((a2_69714 + (W9_69704 * 0.3))), Value(3.0)}), listed({Value((a2_69714 + (W9_69704 * 0.7))), Value(3.0)}), listed({Value((a2_69714 + W9_69704)), Value(3.6)})})); spread(t151051, ({ const Value t151052 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t151053[] = {Value(function(w11223, "", 1, {Value(a2_69714), Value(W9_69704)}, 2))}; invoke(t151052, NM(16), SITE(102181), t151053, uint32_t(1)); }); })); const Value t151051r = invoke(t151050, NM(2), SITE(102182), t151051->a, uint32_t(t151051->n)); keep(t151051); t151051r; }); });
}
} }
(void)({ const Value t151054 = P15_69702; ({ const Value t151055[] = {low9_69707, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t151054, NM(275), SITE(102183), t151055, uint32_t(3)); }); });
(void)({ const Value t151056 = P15_69702; ({ const Value t151057[] = {pipe6_69706, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_69702, NM(264), SITE(102184))))))}; invoke(t151056, NM(275), SITE(102185), t151057, uint32_t(3)); }); });
{ double e_69718 = 0.0;
for (; (e_69718 <= n3_69703); (e_69718 = (e_69718 + 1.0))) {
{
double a2_69719 = ((-78.0) + (e_69718 * W9_69704));
(void)({ const Value t151059 = P15_69702; ({ const Value t151060[] = {listed({listed({listed({Value((a2_69719 - 1.9)), Value(0.7)}), listed({Value(a2_69719), Value(3.7)}), listed({Value((a2_69719 + 1.9)), Value(0.7)}), listed({Value((a2_69719 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t151059, NM(275), SITE(102186), t151060, uint32_t(3)); }); });
for (Walk t151061(listed({Value((-1.9)), Value(1.9)})); t151061.next();) { Value d_69720 = t151061.now();
(void)({ const Value t151062 = P15_69702; ({ const Value t151063[] = {add(Value(a2_69719), d_69720), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t151062, NM(261), SITE(102187), t151063, uint32_t(4)); }); });
}
(void)({ const Value t151064 = P15_69702; ({ const Value t151065[] = {Value(a2_69719), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_69718 == n3_69703) ? 0.9 : 0.0))}; invoke(t151064, NM(286), SITE(102188), t151065, uint32_t(5)); }); });
}
} }
return undefined;
}
// icecreamvan 71183
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value K_70204 = c[0]; Value q2_70205 = c[1]; Value T5_70206 = c[2]; 
Value P15_70207 = f139(K_70204, T5_70206, undefined);
(void)({ const Value t152215 = T5_70206; ({ const Value t152216[] = {get(T5_70206, NM(7), SITE(102955)), get(T5_70206, NM(8), SITE(102956)), Value(2.8)}; invoke(t152215, NM(340), SITE(102957), t152216, uint32_t(3)); }); });
(void)({ const Value t152217 = P15_70207; ({ const Value t152218[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t152217, NM(274), SITE(102958), t152218, uint32_t(2)); }); });
(void)({ const Value t152219 = P15_70207; ({ const Value t152220[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t152219, NM(112), SITE(102959), t152220, uint32_t(5)); }); });
(void)({ const Value t152221 = P15_70207; ({ const Value t152222[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t152221, NM(274), SITE(102960), t152222, uint32_t(2)); }); });
(void)({ const Value t152223 = P15_70207; ({ const Value t152224[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t152223, NM(274), SITE(102961), t152224, uint32_t(2)); }); });
(void)({ const Value t152225 = P15_70207; ({ const Value t152226[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_70207, NM(268), SITE(102962)), Value(0.7)}; invoke(t152225, NM(275), SITE(102963), t152226, uint32_t(3)); }); });
(void)({ const Value t152227 = P15_70207; ({ const Value t152228[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t152227, NM(286), SITE(102964), t152228, uint32_t(4)); }); });
(void)({ const Value t152229 = P15_70207; ({ const Value t152230[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t152229, NM(286), SITE(102965), t152230, uint32_t(4)); }); });
(void)({ const Value t152231 = P15_70207; ({ const Value t152232[] = {({ const Value t152233 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t152234[] = {Value(function(w11315, "", 1, {}, 2))}; invoke(t152233, NM(16), SITE(102966), t152234, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t152231, NM(274), SITE(102967), t152232, uint32_t(2)); }); });
(void)({ const Value t152235 = P15_70207; ({ const Value t152236[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t152235, NM(261), SITE(102968), t152236, uint32_t(4)); }); });
for (Walk t152237(listed({Value((-1.8)), Value(1.8)})); t152237.next();) { Value a2_70210 = t152237.now();
(void)({ const Value t152238 = P15_70207; ({ const Value t152239[] = {a2_70210, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152238, NM(261), SITE(102969), t152239, uint32_t(4)); }); });
}
if (!truthy(({ const Value t152240[] = {K_70204}; call(G.out5_2319, undefined, t152240, uint32_t(1)); }))) {
return undefined;
}
{ double e_70211 = 0.0;
for (; (e_70211 < 4.0); (e_70211 = (e_70211 + 1.0))) {
(void)({ const Value t152242[] = {K_70204, q2_70205, Value(({ double t152245 = ((-4.0) + (e_70211 * 0.75)); (t152245 + (0.3 * num(({ const Value t152243 = T5_70206; ({ const Value t152244[] = {Value((e_70211 + 4.0))}; invoke(t152243, NM(157), SITE(102970), t152244, uint32_t(1)); }); })))); })), made(SHAPE(1739), {Value(((e_70211 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t152246 = T5_70206; ({ const Value t152247[] = {Value((e_70211 + 9.0))}; invoke(t152246, NM(157), SITE(102971), t152247, uint32_t(1)); }); }))))), (truthy(e_70211) ? ({ 0.0; undefined; }) : TX(641)), ({ Value t152248 = listed({TX(1059), TX(67), TX(69), TX(565)}); element(t152248, e_70211); })}), Value(e_70211)}; call(G.doer_2324, undefined, t152242, uint32_t(5)); });
} }
return undefined;
}
// weatherballoon 71476
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_70369 = c[0]; Value q2_70370 = c[1]; Value T5_70371 = c[2]; 
Value P15_70372 = f139(K_70369, T5_70371, undefined); double u_70373 = Jmod((num(get(K_70369, NM(153), SITE(103203))) * 0.03), 1.0); double b_70374 = (3.0 + (60.0 * Jpow(num(({ const Value t152646[] = {Value(u_70373), Value(0.25), Value(1.0)}; call(G.ease_258, undefined, t152646, uint32_t(3)); })), 1.4))); double a2_70375 = (16.0 * num(({ const Value t152647[] = {Value(u_70373), Value(0.25), Value(1.0)}; call(G.ease_258, undefined, t152647, uint32_t(3)); }))); double r_70376 = 1.1;
if ((u_70373 < 0.97)) {
{
(void)({ const Value t152648 = P15_70372; ({ const Value t152649[] = {Value(a2_70375), Value((b_70374 + r_70376)), Value(r_70376), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t152648, NM(261), SITE(103204), t152649, uint32_t(4)); }); });
(void)({ const Value t152650 = P15_70372; ({ const Value t152651[] = {listed({listed({listed({Value(a2_70375), Value(b_70374)}), listed({Value((a2_70375 - 0.2)), Value((b_70374 - 2.2))})})}), get(P15_70372, NM(268), SITE(103205)), Value(0.7)}; invoke(t152650, NM(275), SITE(103206), t152651, uint32_t(3)); }); });
(void)({ const Value t152652 = P15_70372; ({ const Value t152653[] = {Value((a2_70375 - 0.4)), Value((b_70374 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t152652, NM(112), SITE(103207), t152653, uint32_t(5)); }); });
}
}
(void)({ const Value t152654[] = {K_70369, q2_70370, Value((-5.0)), TX(1386), Value(5.4), TX(7914)}; call(G.lying2_2327, undefined, t152654, uint32_t(6)); });
(void)({ const Value t152655[] = {K_70369, q2_70370, Value((-1.4)), made(SHAPE(1343), {Value(1.0), ((u_70373 < 0.25) ? TX(1063) : TX(70))})}; call(G.one4_2322, undefined, t152655, uint32_t(4)); });
(void)({ const Value t152656[] = {K_70369, q2_70370, Value(1.4), made(SHAPE(1343), {Value((-1.0)), TX(68)}), Value(1.0)}; call(G.one4_2322, undefined, t152656, uint32_t(5)); });
return undefined;
}
// bison 71637
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value K_70477 = c[0]; Value q2_70478 = c[1]; Value T5_70479 = c[2]; 
(void)({ const Value t152901[] = {K_70477, q2_70478, TX(571), Value((5.0 + double(i32((num(({ const Value t152902 = T5_70479; ({ const Value t152903[] = {Value(1.0)}; invoke(t152902, NM(157), SITE(103367), t152903, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1759), {listed({TX(8021), TX(8022)}), TX(8023)})}; call(G.flock_2332, undefined, t152901, uint32_t(6)); });
return undefined;
}
// rimpoint 72335
Value w11435(const Call& c) { Globals& G = *now_; (void)c;     Value K_70935 = c[0]; Value i_70936 = c[1]; Value T5_70937 = c[2]; 
Value P15_70938 = ({ const Value t154163[] = {K_70935, ({ const Value t154164[] = {K_70935, i_70936, T5_70937}; call(G.atRoad_2340, undefined, t154164, uint32_t(3)); })}; call(G.kit4_2338, undefined, t154163, uint32_t(2)); });
for (Walk t154165(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t154165.next();) { const Value t154166 = listOf(t154165.now()); Value a2_70939 = element(t154166, 0.0); Value h4_70940 = element(t154166, 1.0); Value n3_70941 = element(t154166, 2.0);
(void)({ const Value t154167 = P15_70938; ({ const Value t154168[] = {a2_70939, Value((-0.2)), h4_70940, TX(123), n3_70941}; invoke(t154167, NM(290), SITE(104134), t154168, uint32_t(5)); }); });
}
(void)({ const Value t154169 = P15_70938; ({ const Value t154170[] = {({ Arr* t154171 = array(5); t154171->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t154171->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t154171->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t154171->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t154171, ({ const Value t154172 = global(NM(174), SITE(104135)); ({ const Value t154173[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11436, "", 2, {}, 2))}; invoke(t154172, NM(130), SITE(104136), t154173, uint32_t(2)); }); })); Value{t154171}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_70938, NM(264), SITE(104137))))))}; invoke(t154169, NM(275), SITE(104138), t154170, uint32_t(3)); }); });
(void)({ const Value t154174 = P15_70938; ({ const Value t154175[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t154174, NM(275), SITE(104139), t154175, uint32_t(3)); }); });
(void)({ const Value t154176 = P15_70938; ({ const Value t154177[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t154176, NM(274), SITE(104140), t154177, uint32_t(2)); }); });
(void)({ const Value t154178 = P15_70938; ({ const Value t154179[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t154178, NM(274), SITE(104141), t154179, uint32_t(2)); }); });
(void)({ const Value t154180 = P15_70938; ({ const Value t154181[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_70938, NM(268), SITE(104142)), Value(1.2)}; invoke(t154180, NM(275), SITE(104143), t154181, uint32_t(3)); }); });
(void)({ const Value t154182[] = {K_70935, i_70936, Value((num(get(i_70936, NM(138), SITE(104144))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(214), {Value(1.0), TX(718)})}), listed({Value((-2.4)), made(SHAPE(1343), {Value(1.0), TX(70)})}), listed({Value(0.6), made(SHAPE(1343), {Value((-1.0)), TX(1063)})}), listed({Value(4.6), made(SHAPE(1343), {Value(1.0), TX(719)})}), listed({Value(7.4), made(SHAPE(1654), {Value(1.0), Value(2.0), TX(8016)})}), listed({Value(8.3), made(SHAPE(1701), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2341, undefined, t154182, uint32_t(4)); });
return undefined;
}
// quiver 73382
Value w11534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154844[] = {Value(5.0), G.quiver_2393}; call(G.set6_2371, undefined, t154844, uint32_t(2)); });
}
// sheepflock 73891
Value w11608(const Call& c) { Globals& G = *now_; (void)c;     Value K_71666 = c[0]; Value q2_71667 = c[1]; Value T5_71668 = c[2]; 
(void)({ const Value t155337 = K_71666; ({ const Value t155338[] = {q2_71667, TX(1336), made(SHAPE(1308), {({ const Value t155339[] = {T5_71668, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2416, undefined, t155339, uint32_t(4)); }), Value(24.0)})}; invoke(t155337, NM(1482), SITE(104738), t155338, uint32_t(3)); }); });
return undefined;
}
// nightgrill 74136
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value K_71846 = c[0]; Value q2_71847 = c[1]; Value T5_71848 = c[2]; 
Value P15_71849 = ({ const Value t156000[] = {K_71846, q2_71847, T5_71848}; call(G.straight2_2415, undefined, t156000, uint32_t(3)); });
(void)({ const Value t156001[] = {K_71846, P15_71849, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2411, undefined, t156001, uint32_t(6)); });
(void)({ const Value t156002[] = {K_71846, P15_71849, Value(0.0), ({ const Value t156003 = T5_71848; ({ const Value t156004[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t156003, NM(181), SITE(105148), t156004, uint32_t(1)); }); })}; call(G.parasol_2426, undefined, t156002, uint32_t(4)); });
(void)({ const Value t156005 = P15_71849; ({ const Value t156006[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t156007 = T5_71848; ({ const Value t156008[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t156007, NM(181), SITE(105149), t156008, uint32_t(1)); }); })}; invoke(t156005, NM(112), SITE(105150), t156006, uint32_t(5)); }); });
(void)({ const Value t156009 = P15_71849; ({ const Value t156010[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T5_71848, NM(268), SITE(105151)), Value(1.4)}; invoke(t156009, NM(275), SITE(105152), t156010, uint32_t(3)); }); });
(void)({ const Value t156011 = P15_71849; ({ const Value t156012[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t156013 = K_71846; ({ const Value t156014[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t156013, NM(262), SITE(105153), t156014, uint32_t(2)); }); }), Value(false)}; invoke(t156011, NM(112), SITE(105154), t156012, uint32_t(6)); }); });
(void)({ const Value t156015[] = {K_71846, ({ const Value t156016 = P15_71849; ({ const Value t156017[] = {Value(0.0)}; invoke(t156016, NM(113), SITE(105155), t156017, uint32_t(1)); }); }), ({ const Value t156018 = P15_71849; ({ const Value t156019[] = {Value(1.0)}; invoke(t156018, NM(270), SITE(105156), t156019, uint32_t(1)); }); }), Value((4.0 * num(get(P15_71849, NM(264), SITE(105157))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2145, undefined, t156015, uint32_t(6)); });
{ double e_71850 = 0.0;
for (; (e_71850 < 5.0); (e_71850 = (e_71850 + 1.0))) {
(void)({ const Value t156021 = P15_71849; ({ const Value t156022[] = {Value(((-0.7) + (e_71850 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t156023 = T5_71848; ({ const Value t156024[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t156023, NM(181), SITE(105158), t156024, uint32_t(1)); }); }), Value(false)}; invoke(t156021, NM(112), SITE(105159), t156022, uint32_t(6)); }); });
} }
(void)({ const Value t156025 = K_71846; ({ const Value t156026[] = {Value((num(get(q2_71847, NM(78), SITE(105160))) - 1.3)), get(q2_71847, NM(138), SITE(105161)), ({ Obj* t156027 = object(2); copyInto(t156027, ({ const Value t156028 = K_71846; ({ const Value t156029[] = {get(q2_71847, NM(140), SITE(105162))}; invoke(t156028, NM(378), SITE(105163), t156029, uint32_t(1)); }); })); t156027->put(NM(143), TX(719)); Value{t156027}; })}; invoke(t156025, NM(156), SITE(105164), t156026, uint32_t(3)); }); });
{ double j_71851 = 0.0;
for (; (j_71851 < 3.0); (j_71851 = (j_71851 + 1.0))) {
(void)({ const Value t156031 = K_71846; ({ const Value t156032[] = {({ Value t156033 = add(get(q2_71847, NM(78), SITE(105165)), Value(1.5)); add(t156033, Value((j_71851 * 0.8))); }), ({ Value t156034 = get(q2_71847, NM(138), SITE(105166)); add(t156034, Value((0.2 * j_71851))); }), ({ Obj* t156035 = object(3); copyInto(t156035, ({ const Value t156036 = K_71846; ({ const Value t156037[] = {add(({ Value t156038 = get(q2_71847, NM(140), SITE(105167)); add(t156038, Value(j_71851)); }), Value(2.0))}; invoke(t156036, NM(378), SITE(105168), t156037, uint32_t(1)); }); })); t156035->put(NM(144), Value((-1.0))); t156035->put(NM(58), (truthy(j_71851) ? ({ 0.0; undefined; }) : TX(717))); Value{t156035}; })}; invoke(t156031, NM(156), SITE(105169), t156032, uint32_t(3)); }); });
} }
{
(void)({ const Value t156039 = P15_71849; ({ const Value t156040[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T5_71848, NM(268), SITE(105170)), Value(0.6)}; invoke(t156039, NM(275), SITE(105171), t156040, uint32_t(3)); }); });
{ double e_71852 = 0.0;
for (; (e_71852 < 4.0); (e_71852 = (e_71852 + 1.0))) {
(void)({ const Value t156042 = P15_71849; ({ const Value t156043[] = {Value(((-0.9) + (e_71852 * 0.6))), Value(2.2), Value(0.07), ({ const Value t156044 = K_71846; ({ const Value t156045[] = {({ const Value t156046 = K_71846; ({ const Value t156047[] = {({ const Value t156048 = get(K_71846, NM(191), SITE(105172)); ({ const Value t156049[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t156048, NM(296), SITE(105173), t156049, uint32_t(1)); }); }), G.WARM12_2404, ({ const Value t156050[] = {K_71846, get(q2_71847, NM(140), SITE(105174))}; call(G.lamp4_2399, undefined, t156050, uint32_t(2)); })}; invoke(t156046, NM(263), SITE(105175), t156047, uint32_t(3)); }); })}; invoke(t156044, NM(262), SITE(105176), t156045, uint32_t(1)); }); })}; invoke(t156042, NM(261), SITE(105177), t156043, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 75423
Value w11747(const Call& c) { (void)c;     Value __72471 = c[0]; Value e_72472 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_72472) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_72472) * 0.73))), Value(7.1)})});
}
// function 75586
Value w11773(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72571 = c.fn->held_()[0];  Value X_72580 = c[0]; Value z_72581 = c[1]; Value o_72582 = c[2]; 
return ({ const Value t158264[] = {K_72571, null, Value(function(w11774, "", 1, {X_72580, z_72581, o_72582}, 2))}; call(G.alive_1929, undefined, t158264, uint32_t(3)); });
}
// grain 75779
Value w11798(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72647 = c[0]; 
const Value t158433 = S37_72647; needObject(t158433); Value P15_72648 = get(t158433, NM(677), SITE(106770)); Value mat5_72649 = get(t158433, NM(269), SITE(106771));
(void)({ const Value t158434[] = {S37_72647, Value(0.0), Value(4.0), Value(2.1), ({ const Value t158435 = S37_72647; ({ const Value t158436[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t158435, NM(959), SITE(106772), t158436, uint32_t(2)); }); })}; call(G.tarp_6725, undefined, t158434, uint32_t(5)); });
(void)({ const Value t158437 = S37_72647; ({ const Value t158438[] = {Value(function(w11799, "", 0, {S37_72647, P15_72648, mat5_72649}, 2))}; invoke(t158437, NM(1077), SITE(106773), t158438, uint32_t(1)); }); });
(void)({ const Value t158439[] = {S37_72647, Value((-0.4))}; call(G.seller_2470, undefined, t158439, uint32_t(2)); });
(void)({ const Value t158440[] = {S37_72647, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2471, undefined, t158440, uint32_t(2)); });
(void)({ const Value t158441 = S37_72647; ({ const Value t158442[] = {Value(0.2), Value(1.95)}; invoke(t158441, NM(1581), SITE(106774), t158442, uint32_t(2)); }); });
return undefined;
}
// ohi 76589
Value w11916(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159548[] = {Value(5.0), ({ const Value t159549[] = {G.ohi_2519}; call(G.mid3_2521, undefined, t159549, uint32_t(1)); })}; call(G.set7_2500, undefined, t159548, uint32_t(2)); });
}
// waterfall 77333
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value K_73237 = c[0]; Value i_73238 = c[1]; Value T5_73239 = c[2]; 
const Value t159778 = T5_73239; needObject(t159778); Value r_73240 = get(t159778, NM(157), SITE(107518)); Value P15_73241 = ({ const Value t159779[] = {K_73237, get(T5_73239, NM(113), SITE(107519)), add(get(T5_73239, NM(8), SITE(107520)), Value(1.0)), get(T5_73239, NM(264), SITE(107521)), get(T5_73239, NM(49), SITE(107522))}; call(G.pen5_2492, undefined, t159779, uint32_t(5)); }); const Value t159780 = K_73237; needObject(t159780); Value c2_73242 = get(t159780, NM(159), SITE(107523)); Value css12_73243 = get(t159780, NM(262), SITE(107524)); Value L3_73244 = get(t159780, NM(191), SITE(107525)); Value time_73245 = get(t159780, NM(153), SITE(107526)); double H6_73246 = (24.0 + (12.0 * num(({ const Value t159781[] = {Value(1.0)}; call(r_73240, undefined, t159781, uint32_t(1)); })))); Value st4_73247 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t159782[] = {Value(2.0)}; call(r_73240, undefined, t159782, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t159783[] = {Value(3.0)}; call(r_73240, undefined, t159783, uint32_t(1)); }))))), Value(1.0)}); double W9_73248 = (30.0 + (12.0 * num(({ const Value t159784[] = {Value(4.0)}; call(r_73240, undefined, t159784, uint32_t(1)); })))); Value face5_73249 = ({ const Value t159785 = T5_73239; ({ const Value t159786[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t159785, NM(269), SITE(107527), t159786, uint32_t(1)); }); }); Value wood4_73250 = ({ const Value t159787 = T5_73239; ({ const Value t159788[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t159787, NM(269), SITE(107528), t159788, uint32_t(1)); }); }); Value wood22_73251 = ({ const Value t159789 = T5_73239; ({ const Value t159790[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t159789, NM(269), SITE(107529), t159790, uint32_t(1)); }); }); Value out10_73252 = listed({listed({Value(((-W9_73248) * 1.5)), Value((-1.0))})}); double full_73253 = (0.6 + (0.4 * num(get(get(K_73237, NM(150), SITE(107530)), NM(519), SITE(107531)))));
{ double e_73256 = 0.0;
for (; (e_73256 <= 12.0); (e_73256 = (e_73256 + 1.0))) {
{
double u_73257 = (((e_73256 / 12.0) * 2.0) - 1.0);
(void)({ const Value t159792 = out10_73252; ({ const Value t159793[] = {listed({Value(((u_73257 * W9_73248) * (1.25 - (0.3 * (1.0 - std::fabs(u_73257)))))), Value(((H6_73246 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_73257), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t159794[] = {Value((10.0 + e_73256))}; call(r_73240, undefined, t159794, uint32_t(1)); })) - 0.5)))))})}; invoke(t159792, NM(2), SITE(107532), t159793, uint32_t(1)); }); });
}
} }
(void)({ const Value t159795 = out10_73252; ({ const Value t159796[] = {listed({Value((W9_73248 * 1.5)), Value((-1.0))})}; invoke(t159795, NM(2), SITE(107533), t159796, uint32_t(1)); }); });
(void)({ const double t159797 = 0.8; set(get(K_73237, NM(159), SITE(107534)), NM(182), Value(t159797), SITE(107535)); t159797; });
(void)({ const Value t159798 = P15_73241; ({ const Value t159799[] = {out10_73252, face5_73249}; invoke(t159798, NM(274), SITE(107536), t159799, uint32_t(2)); }); });
{ double e_73258 = 0.0;
for (; (e_73258 < 9.0); (e_73258 = (e_73258 + 1.0))) {
{
double a2_73259 = (((num(({ const Value t159801[] = {Value((30.0 + e_73258))}; call(r_73240, undefined, t159801, uint32_t(1)); })) - 0.5) * W9_73248) * 1.7); double h4_73260 = (H6_73246 * (0.2 + (0.5 * num(({ const Value t159802[] = {Value((40.0 + e_73258))}; call(r_73240, undefined, t159802, uint32_t(1)); })))));
(void)({ const Value t159803 = P15_73241; ({ const Value t159804[] = {listed({listed({listed({Value(a2_73259), Value(h4_73260)}), listed({Value((a2_73259 + (1.5 * (num(({ const Value t159805[] = {Value((50.0 + e_73258))}; call(r_73240, undefined, t159805, uint32_t(1)); })) - 0.5)))), Value((h4_73260 - (H6_73246 * 0.2)))})})}), ({ const Value t159806[] = {G.BLACK11_2484, Value(0.28)}; call(css12_73243, undefined, t159806, uint32_t(2)); }), Value(1.0)}; invoke(t159803, NM(275), SITE(107537), t159804, uint32_t(3)); }); });
}
} }
{ double e_73261 = 0.0;
for (; (e_73261 < 15.0); (e_73261 = (e_73261 + 1.0))) {
{
double u_73262 = (((e_73261 / 14.0) * 2.0) - 1.0); Value b_73263 = element(out10_73252, (1.0 + Jround(((u_73262 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_73263, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t159808 = P15_73241; ({ const Value t159809[] = {({ const Value t159810[] = {({ Value t159811 = get(i_73238, NM(136), SITE(107538)); add(t159811, Value(e_73261)); }), element(b_73263, 0.0), Value((Jmax(1.5, num(element(b_73263, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t159812[] = {Value((60.0 + e_73261))}; call(r_73240, undefined, t159812, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t159813[] = {Value((80.0 + e_73261))}; call(r_73240, undefined, t159813, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2506, undefined, t159810, uint32_t(7)); }), (truthy(double(i32(e_73261) & i32(1.0))) ? wood4_73250 : wood22_73251), Value(false)}; invoke(t159808, NM(274), SITE(107539), t159809, uint32_t(3)); }); });
}
} }
Value x02_73254 = ({ const Value t159814 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t159815[] = {Value(function(w11942, "", 2, {r_73240}, 2))}; invoke(t159814, NM(16), SITE(107540), t159815, uint32_t(1)); }); }); Value w_73255 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_73266 = 0.0;
for (; (e_73266 < 3.0); (e_73266 = (e_73266 + 1.0))) {
{
Value a2_73267 = element(x02_73254, e_73266); double top3_73268 = ((H6_73246 * (1.0 - num(element(st4_73247, e_73266)))) - 0.3); double bot_73269 = Jmax(0.0, (H6_73246 * (1.0 - num(element(st4_73247, (e_73266 + 1.0)))))); double q2_73270 = (num(element(w_73255, e_73266)) * full_73253);
(void)({ const Value t159817 = P15_73241; ({ const Value t159818[] = {listed({listed({Value((num(a2_73267) - (q2_73270 * 0.42))), Value(top3_73268)}), listed({add(a2_73267, Value((q2_73270 * 0.42))), Value(top3_73268)}), listed({add(a2_73267, Value((q2_73270 * 0.56))), Value(bot_73269)}), listed({Value((num(a2_73267) - (q2_73270 * 0.56))), Value(bot_73269)})}), ({ const Value t159819[] = {({ const Value t159820 = K_73237; ({ const Value t159821[] = {get(L3_73244, NM(302), SITE(107541)), G.WHITE13_2482, Value((0.3 + (0.5 * num(get(L3_73244, NM(292), SITE(107542))))))}; invoke(t159820, NM(263), SITE(107543), t159821, uint32_t(3)); }); }), Value(0.92)}; call(css12_73243, undefined, t159819, uint32_t(2)); }), Value(false)}; invoke(t159817, NM(274), SITE(107544), t159818, uint32_t(3)); }); });
Value l_73271 = Value(array());
{ double g_73272 = 0.0;
for (; (g_73272 < 7.0); (g_73272 = (g_73272 + 1.0))) {
{
double u_73273 = (((g_73272 + 0.5) / 7.0) - 0.5); double v_73274 = Jmod(num(({ double t159824 = (num(time_73245) * 0.55); add(Value(t159824), ({ const Value t159823[] = {Value(g_73272), Value(e_73266)}; call(G.hash_259, undefined, t159823, uint32_t(2)); })); })), 1.0);
(void)({ const Value t159825 = l_73271; ({ const Value t159826[] = {listed({listed({add(a2_73267, Value(((u_73273 * q2_73270) * 0.9))), ({ const Value t159827[] = {Value(top3_73268), Value(bot_73269), Value(v_73274)}; call(G.mix3_256, undefined, t159827, uint32_t(3)); })}), listed({add(a2_73267, Value((u_73273 * q2_73270))), ({ const Value t159828[] = {Value(top3_73268), Value(bot_73269), Value(Jmin(1.0, (v_73274 + 0.22)))}; call(G.mix3_256, undefined, t159828, uint32_t(3)); })})})}; invoke(t159825, NM(2), SITE(107545), t159826, uint32_t(1)); }); });
}
} }
(void)({ const Value t159829 = P15_73241; ({ const Value t159830[] = {l_73271, ({ const Value t159831[] = {({ const Value t159832 = K_73237; ({ const Value t159833[] = {get(L3_73244, NM(302), SITE(107546)), ({ const Value t159834 = face5_73249; !truthy(t159834) ? t159834 : get(L3_73244, NM(79), SITE(107547)); }), Value(0.3)}; invoke(t159832, NM(263), SITE(107548), t159833, uint32_t(3)); }); }), Value(0.4)}; call(css12_73243, undefined, t159831, uint32_t(2)); }), Value(0.8)}; invoke(t159829, NM(275), SITE(107549), t159830, uint32_t(3)); }); });
(void)({ const Value t159835 = P15_73241; ({ const Value t159836[] = {({ const Value t159837[] = {({ double t159838 = e_73266; add(Value(t159838), get(i_73238, NM(136), SITE(107550))); }), a2_73267, Value((bot_73269 + 0.1)), Value((q2_73270 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2506, undefined, t159837, uint32_t(7)); }), ({ const Value t159839[] = {({ const Value t159840 = K_73237; ({ const Value t159841[] = {get(L3_73244, NM(302), SITE(107551)), G.WHITE13_2482, Value((0.4 + (0.4 * num(get(L3_73244, NM(292), SITE(107552))))))}; invoke(t159840, NM(263), SITE(107553), t159841, uint32_t(3)); }); }), Value(0.75)}; call(css12_73243, undefined, t159839, uint32_t(2)); }), Value(false)}; invoke(t159835, NM(274), SITE(107554), t159836, uint32_t(3)); }); });
if ((e_73266 < 2.0)) {
{
(void)({ const Value t159842 = P15_73241; ({ const Value t159843[] = {({ const Value t159844[] = {({ double t159845 = (e_73266 * 7.0); add(Value(t159845), get(i_73238, NM(136), SITE(107555))); }), Value(((num(a2_73267) - q2_73270) - 2.2)), Value((bot_73269 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t159844, uint32_t(7)); }), wood4_73250, Value(false)}; invoke(t159842, NM(274), SITE(107556), t159843, uint32_t(3)); }); });
(void)({ const Value t159846 = P15_73241; ({ const Value t159847[] = {({ const Value t159848[] = {({ double t159849 = (e_73266 * 9.0); add(Value(t159849), get(i_73238, NM(136), SITE(107557))); }), add(add(a2_73267, Value(q2_73270)), Value(2.0)), Value((bot_73269 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t159848, uint32_t(7)); }), wood22_73251, Value(false)}; invoke(t159846, NM(274), SITE(107558), t159847, uint32_t(3)); }); });
}
}
}
} }
{ double e_73275 = 0.0;
for (; (e_73275 < 4.0); (e_73275 = (e_73275 + 1.0))) {
{
Value u_73276 = f61(time_73245, 0.07, e_73275, Value(4.0), undefined);
(void)({ const Value t159854 = ({ const Value t159851[] = {({ const Value t159852 = K_73237; ({ const Value t159853[] = {get(L3_73244, NM(302), SITE(107559)), G.WHITE13_2482, Value((0.5 * num(get(L3_73244, NM(292), SITE(107560)))))}; invoke(t159852, NM(263), SITE(107561), t159853, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_73276) * M_PI))))}; call(css12_73243, undefined, t159851, uint32_t(2)); }); set(c2_73242, NM(27), t159854, SITE(107562)); t159854; });
(void)({ const Value t159855 = c2_73242; invoke(t159855, NM(179), SITE(107563), nullptr, uint32_t(0)); });
(void)({ const Value t159856 = c2_73242; ({ const Value t159857[] = {({ const Value t159858 = P15_73241; ({ const Value t159859[] = {({ Value t159860 = add(element(x02_73254, 2.0), Value(2.0)); add(t159860, Value((num(u_73276) * 9.0))); })}; invoke(t159858, NM(113), SITE(107564), t159859, uint32_t(1)); }); }), ({ const Value t159861 = P15_73241; ({ const Value t159862[] = {Value((1.5 + (num(u_73276) * 5.0)))}; invoke(t159861, NM(270), SITE(107565), t159862, uint32_t(1)); }); }), Value(({ double t159863 = (3.0 + (num(u_73276) * 6.0)); (t159863 * num(get(T5_73239, NM(264), SITE(107566)))); })), Value(({ double t159864 = (2.0 + (num(u_73276) * 3.0)); (t159864 * num(get(T5_73239, NM(264), SITE(107567)))); })), Value(0.0), Value(0.0), Value(G.TAU40_2481)}; invoke(t159856, NM(180), SITE(107568), t159857, uint32_t(7)); }); });
(void)({ const Value t159865 = c2_73242; invoke(t159865, NM(181), SITE(107569), nullptr, uint32_t(0)); });
}
} }
{ double e_73277 = 0.0;
for (; (e_73277 < 7.0); (e_73277 = (e_73277 + 1.0))) {
(void)({ const Value t159867 = P15_73241; ({ const Value t159868[] = {({ const Value t159869[] = {({ double t159870 = (e_73277 + 40.0); add(Value(t159870), get(i_73238, NM(136), SITE(107570))); }), Value((((((e_73277 / 6.0) * 2.0) - 1.0) * W9_73248) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t159871[] = {Value((90.0 + e_73277))}; call(r_73240, undefined, t159871, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t159872[] = {Value((100.0 + e_73277))}; call(r_73240, undefined, t159872, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2506, undefined, t159869, uint32_t(7)); }), (truthy(double(i32(e_73277) & i32(1.0))) ? wood22_73251 : wood4_73250), Value(false)}; invoke(t159867, NM(274), SITE(107571), t159868, uint32_t(3)); }); });
} }
return undefined;
}
// coveredbridge 79763
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74433 = c[0]; Value i_74434 = c[1]; Value T5_74435 = c[2]; 
Value P15_74436 = ({ const Value t163340[] = {K_74433, i_74434, ({ Obj* t163341 = object(2); copyInto(t163341, T5_74435); t163341->put(NM(264), Value((num(get(T5_74435, NM(264), SITE(109864))) * 0.82))); Value{t163341}; })}; call(G.PT_2570, undefined, t163340, uint32_t(3)); }); const Value t163342 = K_74433; needObject(t163342); Value c2_74437 = get(t163342, NM(159), SITE(109865)); Value L3_74438 = get(t163342, NM(191), SITE(109866)); Value st4_74439 = ({ const Value t163343 = T5_74435; ({ const Value t163344[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t163343, NM(269), SITE(109867), t163344, uint32_t(1)); }); }); Value pink_74440 = ({ const Value t163345 = T5_74435; ({ const Value t163346[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t163345, NM(269), SITE(109868), t163346, uint32_t(1)); }); }); Value tile_74441 = ({ const Value t163347 = T5_74435; ({ const Value t163348[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t163347, NM(269), SITE(109869), t163348, uint32_t(1)); }); }); Value wood4_74442 = ({ const Value t163349 = T5_74435; ({ const Value t163350[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t163349, NM(269), SITE(109870), t163350, uint32_t(1)); }); });
(void)({ const Value t163351 = P15_74436; ({ const Value t163352[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_74439}; invoke(t163351, NM(274), SITE(109871), t163352, uint32_t(2)); }); });
for (Walk t163353(listed({Value((-5.2)), Value(5.2)})); t163353.next();) { Value a2_74443 = t163353.now();
{
(void)({ const Value t163354 = P15_74436; ({ const Value t163355[] = {listed({listed({Value((num(a2_74443) - 3.6)), Value(0.0)}), listed({Value((num(a2_74443) - 3.6)), Value(2.3), a2_74443, Value(2.6)}), listed({add(a2_74443, Value(3.6)), Value(2.3), add(a2_74443, Value(3.6)), Value(0.0)})}), ({ const Value t163356 = K_74433; ({ const Value t163357[] = {({ const Value t163358 = K_74433; ({ const Value t163359[] = {G.BLACK12_2566, get(L3_74438, NM(79), SITE(109872)), Value(0.4)}; invoke(t163358, NM(263), SITE(109873), t163359, uint32_t(3)); }); }), Value(0.8)}; invoke(t163356, NM(262), SITE(109874), t163357, uint32_t(2)); }); })}; invoke(t163354, NM(512), SITE(109875), t163355, uint32_t(2)); }); });
(void)({ const Value t163360 = P15_74436; ({ const Value t163361[] = {Value((num(a2_74443) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_74439}; invoke(t163360, NM(112), SITE(109876), t163361, uint32_t(5)); }); });
(void)({ const Value t163362 = P15_74436; ({ const Value t163363[] = {Value((num(a2_74443) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_74439}; invoke(t163362, NM(112), SITE(109877), t163363, uint32_t(5)); }); });
if (less(get(T5_74435, NM(264), SITE(109878)), Value(3.0), 1)) {
(void)({ const Value t163364 = P15_74436; ({ const Value t163365[] = {({ const Value t163366 = global(NM(174), SITE(109879)); ({ const Value t163367[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12079, "", 2, {a2_74443}, 2))}; invoke(t163366, NM(130), SITE(109880), t163367, uint32_t(2)); }); }), ({ const Value t163368[] = {K_74433, Value(0.2)}; call(G.shade5_2569, undefined, t163368, uint32_t(2)); }), Value(0.8)}; invoke(t163364, NM(275), SITE(109881), t163365, uint32_t(3)); }); });
}
}
}
(void)({ const Value t163369 = P15_74436; ({ const Value t163370[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_74440}; invoke(t163369, NM(112), SITE(109882), t163370, uint32_t(5)); }); });
{ double e_74446 = 0.0;
for (; (e_74446 < 7.0); (e_74446 = (e_74446 + 1.0))) {
{
double a2_74447 = ((-9.4) + (e_74446 * 2.9));
(void)({ const Value t163372 = P15_74436; ({ const Value t163373[] = {Value(a2_74447), Value(3.9), Value(1.5), Value(1.7), ({ const Value t163374[] = {K_74433, Value((0.1 + (0.1 * e_74446))), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t163374, uint32_t(3)); })}; invoke(t163372, NM(112), SITE(109883), t163373, uint32_t(5)); }); });
(void)({ const Value t163375 = P15_74436; ({ const Value t163376[] = {({ const Value t163377 = listed({Value(0.5), Value(1.0)}); ({ const Value t163378[] = {Value(function(w12080, "", 1, {Value(a2_74447)}, 2))}; invoke(t163377, NM(16), SITE(109884), t163378, uint32_t(1)); }); }), wood4_74442, Value(1.0)}; invoke(t163375, NM(275), SITE(109885), t163376, uint32_t(3)); }); });
}
} }
(void)({ const Value t163379 = P15_74436; ({ const Value t163380[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_74441}; invoke(t163379, NM(512), SITE(109886), t163380, uint32_t(2)); }); });
if (less(get(T5_74435, NM(264), SITE(109887)), Value(3.0), 1)) {
(void)({ const Value t163381 = P15_74436; ({ const Value t163382[] = {({ const Value t163383 = global(NM(174), SITE(109888)); ({ const Value t163384[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w12081, "", 2, {}, 2))}; invoke(t163383, NM(130), SITE(109889), t163384, uint32_t(2)); }); }), ({ const Value t163385[] = {K_74433, Value(0.18)}; call(G.shade5_2569, undefined, t163385, uint32_t(2)); }), Value(0.6)}; invoke(t163381, NM(275), SITE(109890), t163382, uint32_t(3)); }); });
}
for (Walk t163386(listed({Value((-1.0)), Value(1.0)})); t163386.next();) { Value d_74451 = t163386.now();
(void)({ const Value t163387 = P15_74436; ({ const Value t163388[] = {listed({listed({Value((num(d_74451) * 10.6)), Value(8.2)}), listed({Value((num(d_74451) * 11.6)), Value(8.2), Value((num(d_74451) * 11.8)), Value(9.2)})}), null, wood4_74442}; invoke(t163387, NM(512), SITE(109891), t163388, uint32_t(3)); }); });
}
(void)({ const Value t163389 = P15_74436; ({ const Value t163390[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_74440}; invoke(t163389, NM(112), SITE(109892), t163390, uint32_t(5)); }); });
(void)({ const Value t163391 = P15_74436; ({ const Value t163392[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t163393 = T5_74435; ({ const Value t163394[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t163393, NM(269), SITE(109893), t163394, uint32_t(1)); }); })}; invoke(t163391, NM(112), SITE(109894), t163392, uint32_t(5)); }); });
(void)({ const Value t163395 = P15_74436; ({ const Value t163396[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t163397[] = {K_74433, Value(0.05), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t163397, uint32_t(3)); })}; invoke(t163395, NM(112), SITE(109895), t163396, uint32_t(5)); }); });
for (Walk t163398(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t163398.next();) { Value a2_74452 = t163398.now();
(void)({ const Value t163399[] = {K_74433, P15_74436, a2_74452, Value(5.4), ({ Value t163400 = G.NEON3_2487; element(t163400, (less(a2_74452, Value(0.0), 0) ? TX(46) : TX(2073))); }), Value(0.34)}; call(G.silk_2588, undefined, t163399, uint32_t(6)); });
}
for (Walk t163401(listed({Value((-1.0)), Value(1.0)})); t163401.next();) { Value d_74453 = t163401.now();
(void)({ const Value t163402 = P15_74436; ({ const Value t163403[] = {listed({listed({Value((num(d_74453) * 13.0)), Value(1.4)}), listed({Value((num(d_74453) * 13.0)), Value(2.5)}), listed({Value((num(d_74453) * 24.0)), Value(2.2)}), listed({Value((num(d_74453) * 24.0)), Value(1.2)})}), st4_74439}; invoke(t163402, NM(274), SITE(109896), t163403, uint32_t(2)); }); });
}
if (less(get(T5_74435, NM(264), SITE(109897)), Value(3.0), 1)) {
(void)({ const Value t163404 = K_74433; ({ const Value t163405[] = {add(get(i_74434, NM(78), SITE(109898)), Value(17.0)), Value((num(get(i_74434, NM(138), SITE(109899))) - 2.0)), ({ Obj* t163406 = object(3); copyInto(t163406, ({ const Value t163407 = K_74433; ({ const Value t163408[] = {get(i_74434, NM(136), SITE(109900))}; invoke(t163407, NM(378), SITE(109901), t163408, uint32_t(1)); }); })); t163406->put(NM(144), Value((-1.0))); t163406->put(NM(58), TX(718)); Value{t163406}; })}; invoke(t163404, NM(156), SITE(109902), t163405, uint32_t(3)); }); });
}
if (less(get(L3_74438, NM(223), SITE(109903)), Value(0.01), 1)) {
(void)({ const Value t163409[] = {K_74433, ({ const Value t163410 = P15_74436; ({ const Value t163411[] = {Value(0.0)}; invoke(t163410, NM(113), SITE(109904), t163411, uint32_t(1)); }); }), ({ const Value t163412 = P15_74436; ({ const Value t163413[] = {Value(5.0)}; invoke(t163412, NM(270), SITE(109905), t163413, uint32_t(1)); }); }), Value((12.0 * num(get(T5_74435, NM(264), SITE(109906))))), G.WARM15_2565, Value((0.22 * num(get(L3_74438, NM(223), SITE(109907)))))}; call(G.glow3_2493, undefined, t163409, uint32_t(6)); });
}
(void)({ c2_74437; undefined; });
return undefined;
}
// win3 79827
Value f12085(double a2_74485, double b_74486, double w_74487, double h5_74488, Value k_74489, Value P15_74477, Value K_74474, Value sh3_74482, Value pale2_74480) { Globals& G = *now_; 
(void)({ const Value t163536 = P15_74477; ({ const Value t163537[] = {listed({listed({Value((a2_74485 - w_74487)), Value(b_74486)}), listed({Value((a2_74485 - w_74487)), Value(((b_74486 + h5_74488) - w_74487))}), listed({Value((a2_74485 - w_74487)), Value((b_74486 + h5_74488)), Value(a2_74485), Value((b_74486 + h5_74488))}), listed({Value((a2_74485 + w_74487)), Value((b_74486 + h5_74488)), Value((a2_74485 + w_74487)), Value(((b_74486 + h5_74488) - w_74487))}), listed({Value((a2_74485 + w_74487)), Value(b_74486)})}), (less(k_74489, Value(0.7), 0) ? ({ const Value t163538[] = {K_74474, k_74489}; call(G.pane3_2491, undefined, t163538, uint32_t(2)); }) : sh3_74482)}; invoke(t163536, NM(512), SITE(109971), t163537, uint32_t(2)); }); });
(void)({ const Value t163539 = P15_74477; ({ const Value t163540[] = {listed({listed({listed({Value(a2_74485), Value(b_74486)}), listed({Value(a2_74485), Value((b_74486 + h5_74488))})}), listed({listed({Value((a2_74485 - w_74487)), Value((b_74486 + (h5_74488 * 0.5)))}), listed({Value((a2_74485 + w_74487)), Value((b_74486 + (h5_74488 * 0.5)))})})}), pale2_74480, Value(0.8)}; invoke(t163539, NM(275), SITE(109972), t163540, uint32_t(3)); }); });
return undefined;
}
// lakes 80754
Value w12173(const Call& c) { (void)c;     Value sd_75169 = c[0]; Value X_75170 = c[1]; 
double G17_75171 = 8600.0; double i_75172 = std::floor((num(X_75170) / G17_75171));
return ({ const Value t165436 = ({ const Value t165434 = listed({Value((i_75172 - 1.0)), Value(i_75172), Value((i_75172 + 1.0))}); ({ const Value t165435[] = {Value(function(w12174, "", 1, {sd_75169}, 2))}; invoke(t165434, NM(53), SITE(111132), t165435, uint32_t(1)); }); }); ({ const Value t165437[] = {Value(function(w12175, "", 1, {sd_75169, Value(G17_75171)}, 2))}; invoke(t165436, NM(16), SITE(111133), t165437, uint32_t(1)); }); });
}
// function 82064
Value w12273(const Call& c) { Globals& G = *now_; (void)c;   const double n3_75862 = num(c.fn->held_()[0]); const Value K_75856 = c.fn->held_()[1]; const Value q2_75857 = c.fn->held_()[2]; const double dir_75859 = num(c.fn->held_()[3]); const Value u_75860 = c.fn->held_()[4]; const Value T5_75858 = c.fn->held_()[5];   
{ double j_75868 = 0.0;
for (; (j_75868 < n3_75862); (j_75868 = (j_75868 + 1.0))) {
(void)({ const Value t167496 = K_75856; ({ const Value t167497[] = {TX(1259), ({ Value t167498 = get(q2_75857, NM(78), SITE(112337)); add(t167498, Value((dir_75859 * (num(u_75860) - (j_75868 * 3.0))))); }), ({ Value t167499 = get(q2_75857, NM(138), SITE(112338)); add(t167499, Value((Jmod(j_75868, 2.0) * 1.1))); }), made(SHAPE(1859), {Value(dir_75859), Value(({ double t167500 = (num(u_75860) * 1.6); (t167500 + j_75868); })), ({ Value t167501 = get(K_75856, NM(153), SITE(112339)); add(t167501, Value(j_75868)); }), ({ Value t167503 = listed({TX(8247), TX(7933), TX(8271)}); element(t167503, Jmod(double(i32(num(({ double t167502 = j_75868; add(Value(t167502), get(q2_75857, NM(140), SITE(112340))); }))) & i32(255.0)), 3.0)); }), TX(8248)})}; invoke(t167496, NM(986), SITE(112341), t167497, uint32_t(4)); }); });
} }
double X_75863 = (({ Value t167504 = get(q2_75857, NM(78), SITE(112342)); (num(t167504) - (dir_75859 * ((n3_75862 * 3.0) - num(u_75860)))); }) - (dir_75859 * 0.4));
(void)({ const Value t167505 = K_75856; ({ const Value t167506[] = {Value(X_75863), Value((num(get(q2_75857, NM(138), SITE(112343))) - 0.3)), ({ Obj* t167507 = object(4); copyInto(t167507, ({ const Value t167508 = K_75856; ({ const Value t167509[] = {get(q2_75857, NM(140), SITE(112344))}; invoke(t167508, NM(378), SITE(112345), t167509, uint32_t(1)); }); })); t167507->put(NM(144), Value(dir_75859)); t167507->put(NM(141), Value((num(u_75860) * 4.2))); t167507->put(NM(58), TX(1038)); Value{t167507}; })}; invoke(t167505, NM(156), SITE(112346), t167506, uint32_t(3)); }); });
const Value t167511 = listOf(({ const Value t167510[] = {K_75856, Value(X_75863), Value((num(get(q2_75857, NM(138), SITE(112347))) - 0.3))}; call(G.foot4_2539, undefined, t167510, uint32_t(3)); })); Value x_75864 = element(t167511, 0.0); Value y_75865 = element(t167511, 1.0); Value m3_75866 = element(t167511, 2.0); Value P15_75867 = ({ const Value t167512[] = {K_75856, x_75864, y_75865, m3_75866, get(T5_75858, NM(268), SITE(112348)), Value(dir_75859)}; call(G.pen5_2492, undefined, t167512, uint32_t(6)); });
(void)({ const Value t167513 = P15_75867; ({ const Value t167514[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t167515 = T5_75858; ({ const Value t167516[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t167515, NM(181), SITE(112349), t167516, uint32_t(1)); }); })}; invoke(t167513, NM(274), SITE(112350), t167514, uint32_t(2)); }); });
return undefined;
}
// species 83175
Value w12341(const Call& c) { (void)c;     Value r_76099 = c[0]; 
return (less(r_76099, Value(0.66), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : (less(r_76099, Value(0.78), 0) ? listed({TX(8253), Value(5.0), Value(11.0)}) : (less(r_76099, Value(0.92), 0) ? listed({TX(2120), Value(2.0), Value(4.0)}) : listed({TX(124), Value(0.5), Value(1.6)}))));
}
// ridge5 83977
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76386 = c[0]; Value k_76387 = c[1]; Value X_76388 = c[2]; Value a2_76389 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t168673[] = {sd_76386, k_76387, Value((num(X_76388) / num(a2_76389)))}; call(G.noise_260, undefined, t168673, uint32_t(3)); })), 0.16)));
}
// cabrio 86514
Value w12612(const Call& c) { Globals& G = *now_; (void)c;     Value K_77478 = c[0]; Value q2_77479 = c[1]; Value T5_77480 = c[2]; 
Value old3_77481 = ({ const Value t171659 = T5_77480; ({ const Value t171660[] = {Value(1.0)}; invoke(t171659, NM(157), SITE(114730), t171660, uint32_t(1)); }); });
(void)({ const Value t171661[] = {K_77478, made(SHAPE(461), {(less(old3_77481, Value(0.4), 0) ? TX(239) : Value((less(old3_77481, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_77479, NM(78), SITE(114731)), Value(1.0), Value(0.0), Value(5.0), ({ Value t171662 = G.COATS4_2742; element(t171662, double(i32(num(get(q2_77479, NM(140), SITE(114732)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_77479, NM(138), SITE(114733))) - 0.6)), (less(get(q2_77479, NM(138), SITE(114736)), Value(52.0), 0) ? get(get(K_77478, NM(149), SITE(114734)), NM(42), SITE(114735)) : Value(function(w12613, "", 1, {K_77478, q2_77479}, 2)))}; call(G.park_2741, undefined, t171661, uint32_t(4)); });
if (less(({ const Value t171663 = T5_77480; ({ const Value t171664[] = {Value(2.0)}; invoke(t171663, NM(157), SITE(114737), t171664, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t171665 = K_77478; ({ const Value t171666[] = {Value((num(get(q2_77479, NM(78), SITE(114738))) - 3.0)), get(q2_77479, NM(138), SITE(114739)), ({ Obj* t171667 = object(3); copyInto(t171667, ({ const Value t171668 = K_77478; ({ const Value t171669[] = {get(q2_77479, NM(140), SITE(114740))}; invoke(t171668, NM(378), SITE(114741), t171669, uint32_t(1)); }); })); t171667->put(NM(58), TX(718)); t171667->put(NM(144), Value(1.0)); Value{t171667}; })}; invoke(t171665, NM(156), SITE(114742), t171666, uint32_t(3)); }); });
}
return undefined;
}
// dark2 87250
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value K_77821 = c[0]; Value a2_77822 = c[1]; 
return ({ const Value t172723 = K_77821; ({ const Value t172724[] = {G.BLACK15_2795, a2_77822}; invoke(t172723, NM(262), SITE(115479), t172724, uint32_t(2)); }); });
}
// dunewalk 88303
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value K_78247 = c[0]; Value i_78248 = c[1]; Value T5_78249 = c[2]; 
Value P15_78250 = ({ const Value t173874[] = {K_78247, T5_78249}; call(G.P04_2801, undefined, t173874, uint32_t(2)); }); const Value t173875 = T5_78249; needObject(t173875); Value mat5_78251 = get(t173875, NM(269), SITE(116067)); Value r_78252 = get(t173875, NM(157), SITE(116068)); Value w_78253 = ({ const Value t173876[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_78251, undefined, t173876, uint32_t(1)); }); Value w2_78254 = ({ const Value t173877[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_78251, undefined, t173877, uint32_t(1)); });
(void)({ const Value t173878 = P15_78250; ({ const Value t173879[] = {({ const Value t173880[] = {P15_78250, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2841, undefined, t173880, uint32_t(6)); }), w2_78254, Value(Jmax(1.3, (0.2 * num(get(P15_78250, NM(264), SITE(116069))))))}; invoke(t173878, NM(275), SITE(116070), t173879, uint32_t(3)); }); });
(void)({ const Value t173881 = P15_78250; ({ const Value t173882[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_78253}; invoke(t173881, NM(112), SITE(116071), t173882, uint32_t(5)); }); });
(void)({ const Value t173883 = P15_78250; ({ const Value t173884[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_78253, Value(1.2)}; invoke(t173883, NM(275), SITE(116072), t173884, uint32_t(3)); }); });
(void)({ const Value t173885 = P15_78250; ({ const Value t173886[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_78253, Value(1.3)}; invoke(t173885, NM(275), SITE(116073), t173886, uint32_t(3)); }); });
(void)({ const Value t173887 = P15_78250; ({ const Value t173888[] = {({ const Value t173889 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t173890[] = {Value(function(w12739, "", 1, {}, 2))}; invoke(t173889, NM(16), SITE(116074), t173890, uint32_t(1)); }); }), w_78253, Value(Jmax(1.5, (0.26 * num(get(P15_78250, NM(264), SITE(116075))))))}; invoke(t173887, NM(275), SITE(116076), t173888, uint32_t(3)); }); });
(void)({ const Value t173891 = P15_78250; ({ const Value t173892[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t173893[] = {({ Value t173894 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t173894, Jmod(num(get(i_78248, NM(136), SITE(116077))), 3.0)); })}; call(mat5_78251, undefined, t173893, uint32_t(1)); })}; invoke(t173891, NM(274), SITE(116078), t173892, uint32_t(2)); }); });
(void)({ const Value t173895 = P15_78250; ({ const Value t173896[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_78254}; invoke(t173895, NM(112), SITE(116079), t173896, uint32_t(5)); }); });
if (truthy(({ const Value t173897[] = {K_78247}; call(G.day13_2806, undefined, t173897, uint32_t(1)); }))) {
{

(void)({ const Value t173898[] = {K_78247, P15_78250, Value((-2.8)), Value(2.2), f12740(({ Value t173899 = G.SHADE_2733; element(t173899, Jmod(num(get(i_78248, NM(136), SITE(116080))), 6.0)); }), mat5_78251), f12740(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_78251)}; call(G.body_2811, undefined, t173898, uint32_t(6)); });
(void)({ const Value t173900[] = {K_78247, P15_78250, Value((-1.6)), Value(2.2), f12740(({ Value t173901 = G.SHADE_2733; element(t173901, Jmod(num(add(get(i_78248, NM(136), SITE(116081)), Value(2.0))), 6.0)); }), mat5_78251), f12740(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_78251)}; call(G.body_2811, undefined, t173900, uint32_t(6)); });
const Value t173905 = listOf(({ const Value t173902[] = {({ Value t173904 = get(K_78247, NM(153), SITE(116082)); add(t173904, Value((num(({ const Value t173903[] = {Value(1.0)}; call(r_78252, undefined, t173903, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2770, undefined, t173902, uint32_t(3)); })); Value a2_78257 = element(t173905, 0.0);
(void)({ const Value t173906 = P15_78250; ({ const Value t173907[] = {Value((num(a2_78257) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f12740(({ Value t173908 = G.SHADE_2733; element(t173908, Jmod(num(add(get(i_78248, NM(136), SITE(116083)), Value(3.0))), 6.0)); }), mat5_78251), Value(false)}; invoke(t173906, NM(112), SITE(116084), t173907, uint32_t(6)); }); });
(void)({ const Value t173909 = P15_78250; ({ const Value t173910[] = {a2_78257, Value(3.4), Value(0.15), f12740(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_78251), Value(false)}; invoke(t173909, NM(261), SITE(116085), t173910, uint32_t(5)); }); });
(void)({ const Value t173911 = P15_78250; ({ const Value t173912[] = {listed({listed({listed({Value((num(a2_78257) - 0.08)), Value(1.75)}), listed({a2_78257, Value(2.35)})}), listed({listed({add(a2_78257, Value(0.12)), Value(1.75)}), listed({a2_78257, Value(2.35)})})}), f12740(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_78251), Value(1.6)}; invoke(t173911, NM(275), SITE(116086), t173912, uint32_t(3)); }); });
(void)({ const Value t173913 = P15_78250; ({ const Value t173914[] = {listed({listed({Value((num(a2_78257) - 0.9)), Value(2.7)}), listed({a2_78257, Value(3.0), add(a2_78257, Value(1.2)), Value(2.8)}), listed({a2_78257, Value(2.56), Value((num(a2_78257) - 0.9)), Value(2.7)})}), f12740(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_78251)}; invoke(t173913, NM(512), SITE(116087), t173914, uint32_t(2)); }); });
}
}
(void)({ const Value t173915 = P15_78250; ({ const Value t173916[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t173917[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78251, undefined, t173917, uint32_t(1)); })}; invoke(t173915, NM(112), SITE(116088), t173916, uint32_t(5)); }); });
(void)({ const Value t173918 = P15_78250; ({ const Value t173919[] = {TX(8534), Value(10.25), Value(3.3), Value(0.3), ({ const Value t173920 = K_78247; ({ const Value t173921[] = {G.WHITE17_2793, Value(0.95)}; invoke(t173920, NM(262), SITE(116089), t173921, uint32_t(2)); }); })}; invoke(t173918, NM(39), SITE(116090), t173919, uint32_t(5)); }); });
(void)({ const Value t173922 = P15_78250; ({ const Value t173923[] = {TX(8408), Value(10.25), Value(2.86), Value(0.3), ({ const Value t173924 = K_78247; ({ const Value t173925[] = {G.WHITE17_2793, Value(0.95)}; invoke(t173924, NM(262), SITE(116091), t173925, uint32_t(2)); }); })}; invoke(t173922, NM(39), SITE(116092), t173923, uint32_t(5)); }); });
return undefined;
}
// function 88922
Value w12799(const Call& c) { Globals& G = *now_; (void)c;   const double H6_78695 = num(c.fn->held_()[0]); const double a0_78697 = num(c.fn->held_()[1]); const double R4_78694 = num(c.fn->held_()[2]);  Value __78703 = c[0]; Value e_78704 = c[1]; 
return listed({listed({Value(0.0), Value(H6_78695)}), f12798((a0_78697 + ({ double t175412 = (num(e_78704) / 24.0); (t175412 * G.TAU44_2792); })), MISSING, R4_78694, H6_78695)});
}
// front2 89621
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K_79113 = c[0]; 
Value sd_79114 = get(get(K_79113, NM(149), SITE(117527)), NM(136), SITE(117528)); double z_79115 = 60.0;
(void)({ const Value t176541[] = {K_79113, Value(64.0), Value(G.BLOCK_2856), Value(function(w12875, "", 2, {K_79113, sd_79114}, 2))}; call(G.each3_2863, undefined, t176541, uint32_t(4)); });
(void)({ const Value t176542[] = {K_79113, Value(z_79115), Value(18.0), Value(function(w12876, "", 3, {sd_79114, K_79113, Value(z_79115)}, 2))}; call(G.each3_2863, undefined, t176542, uint32_t(4)); });
return undefined;
}
// function 90360
Value w12935(const Call& c) { (void)c;     Value e_79248 = c[0]; 
return Value(less(get(e_79248, NM(223), SITE(117671)), Value(0.1), 1));
}
// stateOf 90733
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value w_79321 = c[0]; Value q2_79322 = c[1]; 
return ({ const Value t176884 = ({ Value t176878; t176878 = ({ const Value t176882 = ({ const Value t176881 = ({ const Value t176879 = G.all3_2911; ({ const Value t176880[] = {w_79321}; invoke(t176879, NM(196), SITE(117773), t176880, uint32_t(1)); }); }); if (t176881.none()) goto L176877; get(t176881, NM(645), SITE(117774)); }); ({ const Value t176883[] = {get(q2_79322, NM(50), SITE(117775))}; invoke(t176882, NM(196), SITE(117776), t176883, uint32_t(1)); }); }); L176877: t176878; }); truthy(t176884) ? t176884 : null; });
}
// chapter 91010
Value w12978(const Call& c) { (void)c;     Value w_79375 = c[0]; Value s2_79376 = c[1]; 
Value c2_79377 = ({ const Value t176972 = w_79375; ({ const Value t176973[] = {s2_79376}; invoke(t176972, NM(117), SITE(117847), t176973, uint32_t(1)); }); });
return c2_79377;
}
// r 91548
Value f13045(double i_79743, Value sd_79739) { Globals& G = *now_; 
return ({ const Value t177642[] = {sd_79739, Value(50.0), Value(i_79743)}; call(G.hash_259, undefined, t177642, uint32_t(3)); });
}
// nameAt 91610
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value l_79795 = c[0]; Value n3_79796 = c[1]; 
double b_79797 = std::floor((num(n3_79796) / 22.0)); double p_79798 = (num(n3_79796) - (b_79797 * 22.0)); double u_79799 = ((p_79798 < 11.0) ? 0.0 : 1.0); double at15_79800 = (1.0 + std::floor((10.0 * num(({ const Value t177712[] = {Value(7910.0), Value(b_79797), Value(u_79799)}; call(G.hash_259, undefined, t177712, uint32_t(3)); }))))); double off3_79801 = std::floor((11.0 * num(({ const Value t177713[] = {Value(7911.0), Value(b_79797), Value(u_79799)}; call(G.hash_259, undefined, t177713, uint32_t(3)); }))));
return element(l_79795, ((u_79799 * 11.0) + Jmod((((p_79798 - (u_79799 * 11.0)) * at15_79800) + off3_79801), 11.0)));
}
// b 94073
Value w13211(const Call& c) { (void)c;   const Value q2_80345 = c.fn->held_()[0];  Value z_80363 = c[0]; 
return Value((num(({ Value t178982 = get(q2_80345, NM(1099), SITE(118979)); add(t178982, Value(f13209(z_80363, q2_80345))); })) - 14.0));
}
// function 94566
Value w13231(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80405 = c.fn->held_()[0];  Value q2_80406 = c[0]; 
return ({ const Value t179052[] = {K_80405, Value((num(get(q2_80406, NM(125), SITE(119027))) - 3.0)), add(get(q2_80406, NM(126), SITE(119028)), Value(3.0))}; call(G.spanIn_3077, undefined, t179052, uint32_t(3)); });
}
// tone_ 96233
Value w13343(const Call& c) { (void)c;     Value K_81052 = c[0]; 
return Value(function(w13344, "", 1, {K_81052}, 2));
}
// function 97449
Value w13424(const Call& c) { Globals& G = *now_; (void)c;     Value v_81515 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_81515) * G.WHITER_3201))));
}
// function 97703
Value w13476(const Call& c) { (void)c;   const Value x_81745 = c.fn->held_()[0]; const Value w_81747 = c.fn->held_()[1]; const Value y_81746 = c.fn->held_()[2]; const Value h4_81748 = c.fn->held_()[3];  Value u_81755 = c[0]; 
return listed({listed({Value((num(x_81745) - ({ double t182461 = (num(w_81747) * 0.5); (t182461 * std::sqrt((1.0 - (((4.0 * num(u_81755)) * num(u_81755)) * 0.9)))); }))), add(y_81746, Value((num(u_81755) * num(h4_81748))))}), listed({add(x_81745, Value(({ double t182462 = (num(w_81747) * 0.5); (t182462 * std::sqrt((1.0 - (((4.0 * num(u_81755)) * num(u_81755)) * 0.9)))); }))), add(y_81746, Value((num(u_81755) * num(h4_81748))))})});
}
// function 99062
Value w13556(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82181 = c.fn->held_()[0]; const Value P15_82182 = c.fn->held_()[1]; const Value G17_82185 = c.fn->held_()[2]; const double n3_82188 = num(c.fn->held_()[3]); const Value X_82186 = c.fn->held_()[4];   
return ({ const Value t183125[] = {K_82181, P15_82182, Value(0.0), Value((num(G17_82185) * 0.5)), Value(n3_82188), X_82186}; call(G.oldshop_3305, undefined, t183125, uint32_t(6)); });
}
// couple 102420
Value w13779(const Call& c) { Globals& G = *now_; (void)c;     Value K_83685 = c[0]; Value q2_83686 = c[1]; Value T5_83687 = c[2]; 
Value P15_83688 = ({ const Value t187292[] = {K_83685, T5_83687}; call(G.at8_3370, undefined, t187292, uint32_t(2)); });
(void)({ const Value t187293 = P15_83688; ({ const Value t187294[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t187296 = ({ const Value t187295[] = {K_83685}; call(G.near6_2489, undefined, t187295, uint32_t(1)); }); ({ const Value t187297[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t187296, undefined, t187297, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_83688, NM(264), SITE(123504))))))}; invoke(t187293, NM(275), SITE(123505), t187294, uint32_t(3)); }); });
(void)({ const Value t187298 = K_83685; ({ const Value t187299[] = {Value((num(get(q2_83686, NM(78), SITE(123506))) - 0.3)), get(q2_83686, NM(138), SITE(123507)), ({ Obj* t187300 = object(3); copyInto(t187300, ({ const Value t187301 = K_83685; ({ const Value t187302[] = {get(q2_83686, NM(140), SITE(123508))}; invoke(t187301, NM(378), SITE(123509), t187302, uint32_t(1)); }); })); t187300->put(NM(143), TX(969)); t187300->put(NM(144), Value(1.0)); Value{t187300}; })}; invoke(t187298, NM(156), SITE(123510), t187299, uint32_t(3)); }); });
(void)({ const Value t187303 = K_83685; ({ const Value t187304[] = {add(get(q2_83686, NM(78), SITE(123511)), Value(0.35)), get(q2_83686, NM(138), SITE(123512)), ({ Obj* t187305 = object(3); copyInto(t187305, ({ const Value t187306 = K_83685; ({ const Value t187307[] = {add(get(q2_83686, NM(140), SITE(123513)), Value(47.0))}; invoke(t187306, NM(378), SITE(123514), t187307, uint32_t(1)); }); })); t187305->put(NM(143), TX(969)); t187305->put(NM(144), Value((-1.0))); Value{t187305}; })}; invoke(t187303, NM(156), SITE(123515), t187304, uint32_t(3)); }); });
return undefined;
}
// species 103458
Value w13880(const Call& c) { (void)c;     Value r_84189 = c[0]; 
return (less(r_84189, Value(0.74), 0) ? listed({TX(2413), Value(15.0), Value(29.0)}) : (less(r_84189, Value(0.86), 0) ? listed({TX(8731), Value(8.0), Value(14.0)}) : (less(r_84189, Value(0.94), 0) ? listed({TX(2376), Value(5.0), Value(9.0)}) : listed({TX(8732), Value(9.0), Value(14.0)}))));
}
// beside 104070
Value w13908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84287 = c[0]; Value z_84288 = c[1]; Value s2_84289 = c[2]; 
double l_84290 = 0.0;
{ double e_84291 = 0.0;
for (; (e_84291 < 7.0); (e_84291 = (e_84291 + 1.0))) {
{
Value p_84292 = ({ const Value t188626 = self; ({ const Value t188627[] = {s2_84289, G.P11_3456}; invoke(t188626, NM(54), SITE(124200), t188627, uint32_t(2)); }); }); double c2_84293 = std::cos(num(get(p_84292, NM(125), SITE(124201)))); double n3_84294 = std::sin(num(get(p_84292, NM(125), SITE(124202)))); double dx_84295 = (num(x_84287) - num(get(p_84292, NM(7), SITE(124203)))); double dz_84296 = (num(z_84288) - num(get(p_84292, NM(138), SITE(124204)))); double d_84297 = ((dx_84295 * n3_84294) - (dz_84296 * c2_84293));
(void)(l_84290 = ((dx_84295 * c2_84293) + (dz_84296 * n3_84294)));
if ((std::fabs(d_84297) < 0.01)) {
break;
}
(void)(s2_84289 = ({ Value t188630 = s2_84289; add(t188630, ({ const Value t188628[] = {Value((d_84297 / Jmax(0.12, (1.0 - ({ Value t188629 = get(p_84292, NM(163), SITE(124205)); (num(t188629) * l_84290); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_255, undefined, t188628, uint32_t(3)); })); }));
}
} }
return listed({s2_84289, Value(l_84290)});
}
// near 104081
Value w13909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84298 = c[0]; 
if ((less(s2_84298, add(({ Value t188632 = get(self, NM(128), SITE(124206)); add(t188632, Value(({ Value t188631 = get(self, NM(145), SITE(124207)); (num(t188631) * G.STEP9_3448); }))); }), Value(3000.0)), 1) || less(s2_84298, Value((num(({ Value t188634 = get(self, NM(128), SITE(124208)); add(t188634, Value(({ Value t188633 = get(self, NM(264), SITE(124209)); (num(t188633) * G.STEP9_3448); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t188635 = self; ({ const Value t188636[] = {Value((num(s2_84298) - 1200.0))}; invoke(t188635, NM(2490), SITE(124210), t188636, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// light3 105284
Value w13993(const Call& c) { (void)c;     Value side7_84607 = c[0]; Value up6_84608 = c[1]; Value on13_84609 = c[2]; Value soft9_84610 = c[3]; 
double v_84611 = ({ double t189107 = ((num(side7_84607) * num(up6_84608)) * 0.35); (t189107 - (num(on13_84609) * (truthy(soft9_84610) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_84611 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_84611) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_84611 / 0.25)))))));
}
// each4 108415
Value f14225(Value A3_86141, Value B13_86142, double w_86143, Value fn_86144, Value a2_86130, Value b_86131, Value g_86132, Value S37_86135) { 
{ double i_86145 = Jmax(0.0, std::ceil((((num(a2_86130) - num(A3_86141)) / w_86143) - 0.000001)));
for (; (less(add(A3_86141, Value((i_86145 * w_86143))), Value((Jmin(num(b_86131), num(B13_86142)) - 0.000001)), 0) && less(add(add(A3_86141, Value((i_86145 * w_86143))), Value((w_86143 * 0.7))), B13_86142, 0)); (i_86145 = (i_86145 + 1.0))) {
{
Value X_86146 = add(A3_86141, Value((i_86145 * w_86143)));
if (truthy(({ const Value t191660 = ({ const Value t191659 = g_86132; !truthy(t191659) ? t191659 : Value(({ Value t191658 = add(X_86146, Value(w_86143)); less(t191658, add(element(g_86132, 0.0), Value(0.2)), 1); })); }); !truthy(t191660) ? t191660 : Value(less(X_86146, Value((num(element(g_86132, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t191661[] = {X_86146, Value(i_86145), Value(function(w14226, "", 0, {X_86146, S37_86135}, 2))}; call(fn_86144, undefined, t191661, uint32_t(3)); });
}
} }
return undefined;
}
// function 111503
Value w14557(const Call& c) { (void)c;   const Value o_87818 = c.fn->held_()[0];  Value f3_87822 = c[0]; 
return Value((num(({ const Value t195058[] = {f3_87822}; call(o_87818, undefined, t195058, uint32_t(1)); })) - 3.0));
}
// function 111507
Value w14564(const Call& c) { (void)c;   const Value o_87818 = c.fn->held_()[0]; const Value e_87826 = c.fn->held_()[1];  Value f3_87830 = c[0]; 
return ({ Value t195066 = ({ const Value t195065[] = {f3_87830}; call(o_87818, undefined, t195065, uint32_t(1)); }); add(t195066, Value((num(e_87826) * 0.84))); });
}
// free 111642
Value w14600(const Call& c) { (void)c;      
return undefined;
}
// k 113591
double f14734(double q2_88524, Value dt_88512) { 
return (1.0 - std::exp(((-num(dt_88512)) * q2_88524)));
}
// florida 115261
Value w14784(const Call& c) { (void)c;     Value R4_88747 = c[0]; 
return (truthy(get(R4_88747, NM(1604), SITE(129263))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// sheet 116016
Value w14870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89155 = c[0]; Value side7_89156 = c[1]; Value o_89157 = c[2]; Value X_89158 = c[3]; 
double d_89159 = (num(o_89157) - num((less(side7_89156, Value(0.0), 0) ? get(p_89155, NM(1698), SITE(129988)) : get(p_89155, NM(1699), SITE(129989))))); double k_89160 = std::floor((num(X_89158) / G.PIECE_3929)); Value D10_89161 = ({ const Value t197596 = self; ({ const Value t197597[] = {Value(k_89160)}; invoke(t197596, NM(3261), SITE(129990), t197597, uint32_t(1)); }); }); double N8_89162 = (num(lengthOf(D10_89161, SITE(129991))) - 1.0);
if (((d_89159 <= 0.0) || less(Value(d_89159), element(D10_89161, N8_89162), 3))) {
{
Value q2_89182 = (equal(X_89158, get(p_89155, NM(78), SITE(129992))) ? p_89155 : ({ Obj* t197598 = object(2); copyInto(t197598, p_89155); t197598->put(NM(78), X_89158); Value{t197598}; }));
return ({ const Value t197599 = self; ({ const Value t197600[] = {q2_89182, side7_89156, o_89157, ({ const Value t197601 = self; ({ const Value t197602[] = {p_89155, Value((num(side7_89156) * num(o_89157)))}; invoke(t197601, NM(1707), SITE(129993), t197602, uint32_t(2)); }); })}; invoke(t197599, NM(803), SITE(129994), t197600, uint32_t(4)); }); });
}
}
Value l_89163 = ({ const Value t197603 = self; ({ const Value t197604[] = {Value(k_89160)}; invoke(t197603, NM(3263), SITE(129995), t197604, uint32_t(1)); }); });
double i_89164 = 0.0; double e_89165 = (num(lengthOf(l_89163, SITE(129996))) - 1.0);
while ((({ double t197605 = e_89165; (t197605 - i_89164); }) > 1.0)) {
{
double m3_89183 = double(i32(({ double t197606 = i_89164; (t197606 + e_89165); })) >> (u32(1.0) & 31));
if (less(get(element(l_89163, m3_89183), NM(78), SITE(129997)), X_89158, 2)) {
(void)(i_89164 = m3_89183);
} else {
(void)(e_89165 = m3_89183);
}
}
}
Box* A3_89166 = box(element(l_89163, i_89164)); Box* B13_89167 = box(element(l_89163, (i_89164 + 1.0)));
double n3_89168 = (less(side7_89156, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_89169 = ({ const Value t197609 = ({ const Value t197607 = get(A3_89166->v, NM(1095), SITE(129998)); truthy(t197607) ? t197607 : get(B13_89167->v, NM(1095), SITE(129999)); }); !truthy(t197609) ? t197609 : Value(less(Value(d_89159), element(D10_89161, ({ const Value t197608[] = {D10_89161}; call(G.outer_3939, undefined, t197608, uint32_t(1)); })), 1)); });
if (truthy(wide4_89169)) {
{
(void)(A3_89166->v = ({ const Value t197610 = get(A3_89166->v, NM(1095), SITE(130000)); truthy(t197610) ? t197610 : A3_89166->v; }));
(void)(B13_89167->v = ({ const Value t197611 = get(B13_89167->v, NM(668), SITE(130001)); truthy(t197611) ? t197611 : B13_89167->v; }));
}
}
Value u_89170 = ({ const Value t197612[] = {Value(({ double t197614 = (num(X_89158) - num(get(A3_89166->v, NM(78), SITE(130002)))); (t197614 / ({ Value t197613 = get(B13_89167->v, NM(78), SITE(130003)); (num(t197613) - num(get(A3_89166->v, NM(78), SITE(130004)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t197612, uint32_t(3)); }); double r_89171 = std::fabs(num(({ const Value t197615[] = {p_89155, Value((num(side7_89156) * num(o_89157)))}; call(G.bow2_3457, undefined, t197615, uint32_t(2)); }))); Value at15_89172 = Value(function(w14871, "at15", 1, {Value(reinterpret_cast<uint64_t>(A3_89166), 0), side7_89156, Value(reinterpret_cast<uint64_t>(B13_89167), 0), Value(n3_89168), u_89170, self}, 2));
double j_89173 = (N8_89162 - 1.0);
while (((j_89173 > 0.0) && less(element(D10_89161, j_89173), Value(d_89159), 1))) {
(j_89173 = (j_89173 - 1.0));
}
while (((j_89173 > 0.0) && less(({ const Value t197616[] = {Value(j_89173)}; call(at15_89172, undefined, t197616, uint32_t(1)); }), Value(r_89171), 1))) {
(j_89173 = (j_89173 - 1.0));
}
while (((j_89173 < (N8_89162 - 1.0)) && less(({ const Value t197617[] = {Value((j_89173 + 1.0))}; call(at15_89172, undefined, t197617, uint32_t(1)); }), Value(r_89171), 0))) {
(j_89173 = (j_89173 + 1.0));
}
Value r0_89174 = ({ const Value t197618[] = {Value(j_89173)}; call(at15_89172, undefined, t197618, uint32_t(1)); }); Value r12_89175 = ({ const Value t197619[] = {Value((j_89173 + 1.0))}; call(at15_89172, undefined, t197619, uint32_t(1)); }); Value v_89176 = (((num(r12_89175) - num(r0_89174)) > 0.01) ? ({ const Value t197620[] = {Value(({ double t197621 = (r_89171 - num(r0_89174)); (t197621 / (num(r12_89175) - num(r0_89174))); })), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t197620, uint32_t(3)); }) : Value(0.0)); Value a2_89177 = ({ Value t197622 = element(get(A3_89166->v, NM(202), SITE(130005)), n3_89168); element(t197622, j_89173); }); Value c2_89178 = ({ Value t197623 = element(get(B13_89167->v, NM(202), SITE(130006)), n3_89168); element(t197623, (j_89173 + 1.0)); }); Value f3_89179 = ({ Value t197624 = element(get(A3_89166->v, NM(202), SITE(130007)), n3_89168); element(t197624, (j_89173 + 1.0)); }); Value b_89180 = ({ Value t197625 = element(get(B13_89167->v, NM(202), SITE(130008)), n3_89168); element(t197625, j_89173); });
Value C6_89181 = get(self, NM(1636), SITE(130009));
(void)({ const Value t197626 = A3_89166->v; set(C6_89181, NM(125), t197626, SITE(130010)); t197626; });
(void)({ const Value t197627 = B13_89167->v; set(C6_89181, NM(126), t197627, SITE(130011)); t197627; });
(void)({ const double t197628 = j_89173; set(C6_89181, NM(381), Value(t197628), SITE(130012)); t197628; });
(void)({ const Value t197629 = u_89170; set(C6_89181, NM(568), t197629, SITE(130013)); t197629; });
(void)({ const Value t197630 = v_89176; set(C6_89181, NM(187), t197630, SITE(130014)); t197630; });
if (truthy(({ const Value t197633 = wide4_89169; !truthy(t197633) ? t197633 : Value(({ double t197632 = j_89173; equal(Value(t197632), ({ const Value t197631[] = {D10_89161}; call(G.outer_3939, undefined, t197631, uint32_t(1)); })); })); }))) {
{
double m3_89185 = ({ double t197641 = ({ Value t197639 = get(element(l_89163, double(i32(num(({ Value t197638 = ({ const Value t197634 = l_89163; ({ const Value t197635[] = {A3_89166->v}; invoke(t197634, NM(382), SITE(130015), t197635, uint32_t(1)); }); }); add(t197638, ({ const Value t197636 = l_89163; ({ const Value t197637[] = {B13_89167->v}; invoke(t197636, NM(382), SITE(130016), t197637, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(78), SITE(130017)); (num(t197639) - num(get(A3_89166->v, NM(78), SITE(130018)))); }); (t197641 / ({ Value t197640 = get(B13_89167->v, NM(78), SITE(130019)); (num(t197640) - num(get(A3_89166->v, NM(78), SITE(130020)))); })); });
if (less(u_89170, Value((m3_89185 * (1.0 - num(v_89176)))), 2)) {
return ({ Value t197642 = add(a2_89177, Value((num(v_89176) * (num(f3_89179) - num(a2_89177))))); add(t197642, Value((num(u_89170) * (num(b_89180) - num(a2_89177))))); });
}
if (less(u_89170, Value((m3_89185 + ((1.0 - m3_89185) * num(v_89176)))), 3)) {
return Value(({ Value t197644 = add(b_89180, Value((num(v_89176) * (num(c2_89178) - num(b_89180))))); (num(t197644) - ({ double t197643 = (1.0 - num(u_89170)); (t197643 * (num(b_89180) - num(a2_89177))); })); }));
}
double w_89186 = (num(u_89170) - ((1.0 - num(v_89176)) * m3_89185));
return Value(({ double t197648 = ({ double t197647 = ({ double t197646 = (1.0 - num(v_89176)); (t197646 * num(({ const Value t197645[] = {a2_89177, b_89180, Value(m3_89185)}; call(G.mix3_256, undefined, t197645, uint32_t(3)); }))); }); (t197647 + (w_89186 * num(c2_89178))); }); (t197648 + ((num(v_89176) - w_89186) * num(f3_89179))); }));
}
}
return (less(side7_89156, Value(0.0), 1) ? (less(v_89176, u_89170, 1) ? ({ Value t197649 = add(a2_89177, Value((num(v_89176) * (num(f3_89179) - num(a2_89177))))); add(t197649, Value((num(u_89170) * (num(c2_89178) - num(f3_89179))))); }) : ({ Value t197650 = add(a2_89177, Value((num(u_89170) * (num(b_89180) - num(a2_89177))))); add(t197650, Value((num(v_89176) * (num(c2_89178) - num(b_89180))))); })) : (less(add(u_89170, v_89176), Value(1.0), 0) ? ({ Value t197651 = add(a2_89177, Value((num(u_89170) * (num(b_89180) - num(a2_89177))))); add(t197651, Value((num(v_89176) * (num(f3_89179) - num(a2_89177))))); }) : ({ Value t197654 = add(c2_89178, Value(({ double t197652 = (1.0 - num(u_89170)); (t197652 * (num(f3_89179) - num(c2_89178))); }))); add(t197654, Value(({ double t197653 = (1.0 - num(v_89176)); (t197653 * (num(b_89180) - num(c2_89178))); }))); })));
}
// both 116074
Value w14875(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_89214 = c.fn->held_()[0]; const Value t_89216 = c.fn->held_()[1]; const Value b_89215 = c.fn->held_()[2];  Value k_89225 = c[0]; 
Value p_89226 = ({ const Value t197753 = self; ({ const Value t197754[] = {element(element(get(get(self, NM(79), SITE(130093)), NM(399), SITE(130094)), a2_89214), k_89225)}; invoke(t197753, NM(979), SITE(130095), t197754, uint32_t(1)); }); }); Value q2_89227 = ((less(t_89216, Value(0.002), 1) && !equal(a2_89214, b_89215)) ? ({ const Value t197755 = self; ({ const Value t197756[] = {element(element(get(get(self, NM(79), SITE(130096)), NM(399), SITE(130097)), b_89215), k_89225)}; invoke(t197755, NM(979), SITE(130098), t197756, uint32_t(1)); }); }) : p_89226);
return (truthy(({ const Value t197759 = p_89226; !truthy(t197759) ? t197759 : q2_89227; })) ? ({ const Value t197757[] = {p_89226, q2_89227, t_89216}; call(G.mixc11_3948, undefined, t197757, uint32_t(3)); }) : ({ const Value t197758 = p_89226; truthy(t197758) ? t197758 : q2_89227; }));
}
// function 116470
Value w14952(const Call& c) { (void)c;   const Value X2_89607 = c.fn->held_()[0]; const Value r_89608 = c.fn->held_()[1];  Value q2_89609 = c[0]; 
return Value((less(X2_89607, Value(((num(get(q2_89609, NM(78), SITE(130844))) - num(r_89608)) - 20.0)), 1) && less(X2_89607, add(add(get(q2_89609, NM(76), SITE(130845)), r_89608), Value(20.0)), 0)));
}
// function 116773
Value w15013(const Call& c) { (void)c;     Value i_89887 = c[0]; 
return Value(equal(get(i_89887, NM(57), SITE(131342)), TX(65)));
}
// function 116800
Value w15025(const Call& c) { (void)c;   Box* X_89922 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_89924 = c[0]; 
return ({ const Value t199193 = ({ const Value t199191 = get(q2_89924, NM(966), SITE(131382)); !truthy(t199191) ? t199191 : Value(({ Value t199190 = add(X_89922->v, Value(2.6)); less(t199190, get(q2_89924, NM(125), SITE(131383)), 1); })); }); !truthy(t199193) ? t199193 : Value(({ double t199192 = (num(X_89922->v) - 0.9); less(Value(t199192), get(q2_89924, NM(126), SITE(131384)), 0); })); });
}
// reset 117898
Value w15157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t201159 = 0.0; set(self, NM(2704), Value(t201159), SITE(133568)); t201159; });
(void)({ const Value t201160 = null; set(self, NM(1664), t201160, SITE(133569)); t201160; });
(void)({ const Value t201161 = null; set(self, NM(3307), t201161, SITE(133570)); t201161; });
(void)({ const Value t201162 = listed({null, null}); set(self, NM(163), t201162, SITE(133571)); t201162; });
(void)({ const double t201163 = 1.0; set(self, NM(152), Value(t201163), SITE(133572)); t201163; });
(void)({ const double t201164 = 0.0; set(self, NM(1174), Value(t201164), SITE(133573)); t201164; });
(void)({ const bool t201165 = true; set(self, NM(1309), Value(t201165), SITE(133574)); t201165; });
(void)({ const double t201166 = 0.0; set(self, NM(2782), Value(t201166), SITE(133575)); t201166; });
return undefined;
}
// css 118187
Value w15185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91030 = c[0]; Value t201621 = c[1]; if (t201621.undef()) t201621 = Value(1.0); Value a2_91031 = t201621; 
Value w_91032 = (equal(Value(kindOf(q2_91030)), TX(112)) ? element(get(self, NM(163), SITE(134023)), q2_91030) : q2_91030);
if (!truthy(w_91032)) {
throw Thrown{({ const Value t201622[] = {add(TX(8999), q2_91030)}; call(global(NM(1525), SITE(134024)), undefined, t201622, uint32_t(1)); })};
}
Value v_91033 = (truthy(({ const Value t201627 = ({ const Value t201626 = ({ const Value t201625 = get(get(self, NM(142), SITE(134029)), NM(577), SITE(134030)); !truthy(t201625) ? t201625 : Value(!truthy(get(self, NM(239), SITE(134031)))); }); !truthy(t201626) ? t201626 : Value(!equal(w_91032, get(get(self, NM(163), SITE(134032)), NM(6), SITE(134033)))); }); !truthy(t201627) ? t201627 : Value(!((equal(Value(kindOf(q2_91030)), TX(112)) && !equal(q2_91030, TX(46))) && !equal(q2_91030, TX(9000)))); })) ? ({ const Value t201623[] = {w_91032, ({ const Value t201624 = get(get(self, NM(142), SITE(134025)), NM(6), SITE(134026)); truthy(t201624) ? t201624 : get(get(self, NM(163), SITE(134027)), NM(6), SITE(134028)); })}; call(G.ruby_1519, undefined, t201623, uint32_t(2)); }) : w_91032);
return glue({TX(94), ({ const Value t201628 = v_91033; ({ const Value t201629[] = {Value(function(w15186, "", 1, {}, 2))}; invoke(t201628, NM(16), SITE(134034), t201629, uint32_t(1)); }); }), TX(1), a2_91031, TX(22)});
}
// nose 119865
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91328 = c[0]; 
(void)({ const Value t202146 = P15_91328; ({ const Value t202147[] = {TX(9019), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.6), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t202146, NM(1869), SITE(134265), t202147, uint32_t(4)); }); });
(void)({ const Value t202148 = P15_91328; ({ const Value t202149[] = {TX(9020), Value(0.7), TX(2589), Value(0.8)}; invoke(t202148, NM(569), SITE(134266), t202149, uint32_t(4)); }); });
(void)({ const Value t202150 = P15_91328; ({ const Value t202151[] = {({ const Value t202152[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_4005, undefined, t202152, uint32_t(7)); }), Value(0.6), TX(2589), Value(0.7)}; invoke(t202150, NM(203), SITE(134267), t202151, uint32_t(4)); }); });
(void)({ const Value t202153 = P15_91328; ({ const Value t202154[] = {({ const Value t202155[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx2_4003, undefined, t202155, uint32_t(5)); }), TX(1523), Value(0.8)}; invoke(t202153, NM(201), SITE(134268), t202154, uint32_t(3)); }); });
(void)({ const Value t202156 = P15_91328; ({ const Value t202157[] = {({ const Value t202158[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx2_4003, undefined, t202158, uint32_t(5)); }), TX(1523)}; invoke(t202156, NM(201), SITE(134269), t202157, uint32_t(2)); }); });
(void)f4906(P15_91328, TX(212), Value(59.0), 67.0, 9.0, TX(1523), undefined);
(void)({ const Value t202159 = P15_91328; ({ const Value t202160[] = {TX(1946), ({ const Value t202161[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov2_4004, undefined, t202161, uint32_t(4)); })}; invoke(t202159, NM(286), SITE(134270), t202160, uint32_t(2)); }); });
(void)({ const Value t202162 = P15_91328; ({ const Value t202163[] = {({ const Value t202164[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx2_4003, undefined, t202164, uint32_t(5)); }), TX(1523)}; invoke(t202162, NM(126), SITE(134271), t202163, uint32_t(2)); }); });
return undefined;
}
// nose 119937
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91333 = c[0]; 
(void)({ Value t202213 = ({ const Value t202212[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_4002, undefined, t202212, uint32_t(4)); }); f4907(P15_91333, t202213, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202214 = P15_91333; ({ const Value t202215[] = {TX(1946), ({ const Value t202216[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_4002, undefined, t202216, uint32_t(4)); })}; invoke(t202214, NM(286), SITE(134285), t202215, uint32_t(2)); }); });
Value d_91334 = ({ const Value t202217[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t202217, uint32_t(7)); });
(void)({ const Value t202218[] = {P15_91333, d_91334, Value(70.0), Value(88.0)}; call(G.hole2_4028, undefined, t202218, uint32_t(4)); });
(void)({ const Value t202219[] = {P15_91333, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2632), Value(0.6), Value(1.4)}; call(G.slats_4027, undefined, t202219, uint32_t(9)); });
(void)({ const Value t202220 = P15_91333; ({ const Value t202221[] = {d_91334, Value(1.1), TX(2632), Value(0.7)}; invoke(t202220, NM(203), SITE(134286), t202221, uint32_t(4)); }); });
(void)({ const Value t202222 = P15_91333; ({ const Value t202223[] = {({ const Value t202224[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_4005, undefined, t202224, uint32_t(5)); }), TX(2615), Value(0.8)}; invoke(t202222, NM(201), SITE(134287), t202223, uint32_t(3)); }); });
(void)({ const Value t202225 = P15_91333; ({ const Value t202226[] = {({ const Value t202227[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4004, undefined, t202227, uint32_t(4)); }), TX(242)}; invoke(t202225, NM(126), SITE(134288), t202226, uint32_t(2)); }); });
(void)f4919(P15_91333, 74.0, 52.0, 4.2);
return undefined;
}
// lid 120517
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91442 = c[0]; 
(void)({ const Value t202745 = P15_91442; ({ const Value t202746[] = {({ const Value t202747[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx2_4003, undefined, t202747, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t202745, NM(201), SITE(134448), t202746, uint32_t(3)); }); });
(void)({ const Value t202748 = P15_91442; ({ const Value t202749[] = {({ const Value t202750[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx2_4003, undefined, t202750, uint32_t(4)); }), TX(2645), Value(0.6)}; invoke(t202748, NM(201), SITE(134449), t202749, uint32_t(3)); }); });
return undefined;
}
// nose 120713
Value w15325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91486 = c[0]; 
(void)({ const Value t203001 = P15_91486; ({ const Value t203002[] = {({ const Value t203003[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4005, undefined, t203003, uint32_t(7)); }), TX(1456), Value(0.25)}; invoke(t203001, NM(201), SITE(134514), t203002, uint32_t(3)); }); });
(void)({ Value t203004 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4927(P15_91486, t203004, TX(13), made(SHAPE(2119), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t203005 = P15_91486; ({ const Value t203006[] = {TX(9087), Value(2.6), TX(242), Value(1.0)}; invoke(t203005, NM(203), SITE(134515), t203006, uint32_t(4)); }); });
(void)({ const Value t203007[] = {P15_91486, Value(201.0), Value(104.0)}; call(G.wipe2_4020, undefined, t203007, uint32_t(3)); });
(void)({ const Value t203008 = P15_91486; ({ const Value t203009[] = {TX(9088), Value(0.7), TX(2589), Value(0.7)}; invoke(t203008, NM(203), SITE(134516), t203009, uint32_t(4)); }); });
Value d_91487 = ({ const Value t203010[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_4005, undefined, t203010, uint32_t(7)); });
(void)({ const Value t203011[] = {P15_91486, d_91487, Value(96.0), Value(128.0)}; call(G.hole2_4028, undefined, t203011, uint32_t(4)); });
(void)({ const Value t203012[] = {P15_91486, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2616), Value(0.7), Value(1.4)}; call(G.slats_4027, undefined, t203012, uint32_t(9)); });
(void)({ const Value t203013 = P15_91486; ({ const Value t203014[] = {d_91487, Value(1.6), TX(1523), Value(0.8)}; invoke(t203013, NM(203), SITE(134517), t203014, uint32_t(4)); }); });
for (Walk t203015(listed({Value(82.0), Value(102.0)})); t203015.next();) { Value x_91488 = t203015.now();
{
(void)({ const Value t203016 = P15_91486; ({ const Value t203017[] = {TX(212), ({ const Value t203018[] = {Value((num(x_91488) - 8.0)), Value(98.0), add(x_91488, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx2_4003, undefined, t203018, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t203016, NM(286), SITE(134518), t203017, uint32_t(3)); }); });
(void)({ const Value t203019 = P15_91486; ({ const Value t203020[] = {({ const Value t203021[] = {Value((num(x_91488) - 8.0)), Value(98.0), add(x_91488, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx2_4003, undefined, t203021, uint32_t(5)); }), Value(1.2), TX(1523), Value(1.0)}; invoke(t203019, NM(569), SITE(134519), t203020, uint32_t(4)); }); });
}
}
(void)({ const Value t203022 = P15_91486; ({ const Value t203023[] = {TX(1946), ({ const Value t203024[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx2_4003, undefined, t203024, uint32_t(5)); })}; invoke(t203022, NM(286), SITE(134520), t203023, uint32_t(2)); }); });
(void)({ const Value t203025 = P15_91486; ({ const Value t203026[] = {({ const Value t203027[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx2_4003, undefined, t203027, uint32_t(5)); }), TX(2594)}; invoke(t203025, NM(126), SITE(134521), t203026, uint32_t(2)); }); });
(void)({ const Value t203028[] = {P15_91486, Value(48.0), Value(72.0), TX(1544), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7179, undefined, t203028, uint32_t(7)); });
(void)({ const Value t203029 = P15_91486; ({ const Value t203030[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t203029, NM(614), SITE(134522), t203030, uint32_t(4)); }); });
for (Walk t203031(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t203031.next();) { Value x_91489 = t203031.now();
(void)({ const Value t203032 = P15_91486; ({ const Value t203033[] = {({ const Value t203034[] = {Value((num(x_91489) - 3.0)), Value(352.0), add(x_91489, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx2_4003, undefined, t203034, uint32_t(5)); }), TX(1525)}; invoke(t203032, NM(201), SITE(134523), t203033, uint32_t(2)); }); });
}
(void)({ const Value t203035 = P15_91486; ({ const Value t203036[] = {({ const Value t203037[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx2_4003, undefined, t203037, uint32_t(5)); }), TX(1525)}; invoke(t203035, NM(126), SITE(134524), t203036, uint32_t(2)); }); });
return undefined;
}
// nose 121478
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91608 = c[0]; 
(void)({ const Value t203976[] = {P15_91608, ({ const Value t203977[] = {G.TROL_4072}; call(G.shell2_4008, undefined, t203977, uint32_t(1)); }), Value(function(w15389, "", 0, {P15_91608}, 2))}; call(G.inside10_4010, undefined, t203976, uint32_t(3)); });
(void)({ const Value t203978 = P15_91608; ({ const Value t203979[] = {({ const Value t203980[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx2_4003, undefined, t203980, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203978, NM(201), SITE(134786), t203979, uint32_t(2)); }); });
(void)({ const Value t203981 = P15_91608; ({ const Value t203982[] = {({ const Value t203983[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx2_4003, undefined, t203983, uint32_t(5)); }), Value(1.2), TX(2645), Value(0.9)}; invoke(t203981, NM(203), SITE(134787), t203982, uint32_t(4)); }); });
(void)({ Value t203984 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4927(P15_91608, t203984, TX(13), made(SHAPE(2118), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t203985 = P15_91608; ({ const Value t203986[] = {({ const Value t203987[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx2_4003, undefined, t203987, uint32_t(4)); }), TX(1544)}; invoke(t203985, NM(126), SITE(134788), t203986, uint32_t(2)); }); });
(void)({ const Value t203988 = P15_91608; ({ const Value t203989[] = {({ const Value t203990[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx2_4003, undefined, t203990, uint32_t(4)); }), Value(0.6), TX(2589), Value(0.6)}; invoke(t203988, NM(569), SITE(134789), t203989, uint32_t(4)); }); });
(void)({ const Value t203991 = P15_91608; ({ const Value t203992[] = {({ const Value t203993[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov2_4004, undefined, t203993, uint32_t(3)); }), TX(2645)}; invoke(t203991, NM(201), SITE(134790), t203992, uint32_t(2)); }); });
(void)({ const Value t203994 = P15_91608; ({ const Value t203995[] = {({ const Value t203996[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov2_4004, undefined, t203996, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t203994, NM(203), SITE(134791), t203995, uint32_t(4)); }); });
(void)({ const Value t203997 = P15_91608; ({ const Value t203998[] = {({ const Value t203999[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov2_4004, undefined, t203999, uint32_t(3)); }), TX(1692)}; invoke(t203997, NM(201), SITE(134792), t203998, uint32_t(2)); }); });
(void)({ const Value t204000 = P15_91608; ({ const Value t204001[] = {({ const Value t204002[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov2_4004, undefined, t204002, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204000, NM(265), SITE(134793), t204001, uint32_t(4)); }); });
(void)f4906(P15_91608, TX(212), Value(82.0), 80.0, 9.0, TX(1523), undefined);
(void)({ const Value t204003 = P15_91608; ({ const Value t204004[] = {TX(1946), ({ const Value t204005[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov2_4004, undefined, t204005, uint32_t(3)); })}; invoke(t204003, NM(286), SITE(134794), t204004, uint32_t(2)); }); });
for (Walk t204006(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t204006.next();) { Value x_91609 = t204006.now();
(void)({ const Value t204007 = P15_91608; ({ const Value t204008[] = {({ const Value t204009[] = {Value((num(x_91609) - 12.0)), Value(56.0), add(x_91609, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx2_4003, undefined, t204009, uint32_t(5)); }), Value(0.9), TX(2645), Value(0.6)}; invoke(t204007, NM(203), SITE(134795), t204008, uint32_t(4)); }); });
}
(void)({ const Value t204010 = P15_91608; ({ const Value t204011[] = {({ const Value t204012[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_4002, undefined, t204012, uint32_t(4)); }), TX(2594)}; invoke(t204010, NM(201), SITE(134796), t204011, uint32_t(2)); }); });
{ double x_91610 = 8.0;
for (; (x_91610 < 100.0); (void)(x_91610 = (x_91610 + 14.0))) {
(void)({ const Value t204014 = P15_91608; ({ const Value t204015[] = {glue({TX(260), Value(x_91610), TX(9135), Value((x_91610 + 1.0)), TX(9136)}), Value(2.0), TX(2645), Value(0.55)}; invoke(t204014, NM(569), SITE(134797), t204015, uint32_t(4)); }); });
} }
(void)({ const Value t204016[] = {P15_91608, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2594)}; call(G.ears2_4019, undefined, t204016, uint32_t(6)); });
return undefined;
}
// deck3 121808
Value w15410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91658 = c[0]; Value y_91659 = c[1]; Value t204243 = c[2]; if (t204243.undef()) t204243 = Value(120.0); Value w_91660 = t204243; Value t204244 = c[3]; if (t204244.undef()) t204244 = TX(2594); Value col_91661 = t204244; 
Value d_91662 = ({ const Value t204245[] = {Value((-num(w_91660))), y_91659, w_91660, add(y_91659, Value(13.0)), Value(1.5)}; call(G.bx2_4003, undefined, t204245, uint32_t(5)); });
(void)({ const Value t204246 = P15_91658; ({ const Value t204247[] = {d_91662, col_91661}; invoke(t204246, NM(201), SITE(134852), t204247, uint32_t(2)); }); });
(void)({ const Value t204248 = P15_91658; ({ const Value t204249[] = {d_91662, y_91659, add(y_91659, Value(13.0)), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.7), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204248, NM(265), SITE(134853), t204249, uint32_t(4)); }); });
return undefined;
}
// function 123228
Value w15520(const Call& c) { (void)c;   const Value s2_91946 = c.fn->held_()[0];  Value i_91947 = c[0]; 
return ({ const Value t205710[] = {({ const Value t205711 = s2_91946; ({ const Value t205712[] = {i_91947, add(i_91947, Value(2.0))}; invoke(t205711, NM(231), SITE(135318), t205712, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(135317)), undefined, t205710, uint32_t(2)); });
}
// rear 126208
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92605 = c[0]; 
Value B13_92606 = ({ const Value t210664[] = {G.S82_4148, TX(10034)}; call(G.hull4_4136, undefined, t210664, uint32_t(2)); });
(void)({ const Value t210665 = P15_92605; ({ const Value t210666[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t210665, NM(582), SITE(137017), t210666, uint32_t(3)); }); });
(void)({ const Value t210667 = P15_92605; ({ const Value t210668[] = {({ const Value t210669[] = {TX(10035)}; call(G.m_4135, undefined, t210669, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210667, NM(201), SITE(137018), t210668, uint32_t(2)); }); });
(void)({ const Value t210670 = P15_92605; ({ const Value t210671[] = {({ const Value t210672[] = {TX(10035)}; call(G.m_4135, undefined, t210672, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t210670, NM(265), SITE(137019), t210671, uint32_t(4)); }); });
(void)({ const Value t210673 = P15_92605; ({ const Value t210674[] = {B13_92606}; invoke(t210673, NM(201), SITE(137020), t210674, uint32_t(1)); }); });
(void)({ const Value t210675[] = {P15_92605, B13_92606, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round11_4139, undefined, t210675, uint32_t(6)); });
(void)({ const Value t210676 = P15_92605; ({ const Value t210677[] = {({ const Value t210678[] = {TX(10036)}; call(G.m_4135, undefined, t210678, uint32_t(1)); }), TX(242)}; invoke(t210676, NM(201), SITE(137021), t210677, uint32_t(2)); }); });
(void)({ const Value t210679 = P15_92605; ({ const Value t210680[] = {({ const Value t210681[] = {TX(10037)}; call(G.m_4135, undefined, t210681, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t210679, NM(265), SITE(137022), t210680, uint32_t(4)); }); });
(void)({ const Value t210682 = P15_92605; ({ const Value t210683[] = {({ const Value t210684[] = {TX(10038)}; call(G.s_4134, undefined, t210684, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1517), Value(0.28)}), listed({Value(0.6), TX(1456), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t210682, NM(1869), SITE(137023), t210683, uint32_t(4)); }); });
Value G17_92607 = ({ const Value t210685[] = {TX(10039)}; call(G.s_4134, undefined, t210685, uint32_t(1)); });
(void)({ const Value t210686 = P15_92605; ({ const Value t210687[] = {G17_92607, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t210686, NM(126), SITE(137024), t210687, uint32_t(2)); }); });
(void)({ const Value t210688 = P15_92605; ({ const Value t210689[] = {G17_92607, Value(0.35), TX(242), Value(0.7)}; invoke(t210688, NM(569), SITE(137025), t210689, uint32_t(4)); }); });
(void)({ const Value t210690 = P15_92605; ({ const Value t210691[] = {({ const Value t210692[] = {TX(10040)}; call(G.s_4134, undefined, t210692, uint32_t(1)); }), TX(242)}; invoke(t210690, NM(126), SITE(137026), t210691, uint32_t(2)); }); });
{ double y_92611 = 45.0;
for (; (y_92611 < 82.0); (void)(y_92611 = (y_92611 + 1.7))) {
(void)({ const Value t210694 = P15_92605; ({ const Value t210695[] = {glue({TX(10041), Value(y_92611), TX(241), Value((88.0 + ((y_92611 - 45.0) * 0.1))), TX(1), Value(y_92611)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t210694, NM(569), SITE(137027), t210695, uint32_t(4)); }); });
} }
for (Walk t210696(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t210696.next();) { const Value t210697 = listOf(t210696.now()); Value x_92612 = element(t210697, 0.0); Value y_92613 = element(t210697, 1.0);
(void)({ const Value t210698 = P15_92605; ({ const Value t210699[] = {({ const Value t210700[] = {x_92612, y_92613, Value(0.55)}; call(G.ring4_4137, undefined, t210700, uint32_t(3)); }), TX(2632), Value(0.9)}; invoke(t210698, NM(126), SITE(137028), t210699, uint32_t(3)); }); });
}
(void)({ const Value t210701 = P15_92605; ({ const Value t210702[] = {({ const Value t210703[] = {TX(10042)}; call(G.m_4135, undefined, t210703, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.5), TX(1517), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.22)})})}; invoke(t210701, NM(265), SITE(137029), t210702, uint32_t(4)); }); });
(void)({ const Value t210704 = P15_92605; ({ const Value t210705[] = {TX(10043), Value(0.45), TX(2589), Value(0.7)}; invoke(t210704, NM(569), SITE(137030), t210705, uint32_t(4)); }); });
(void)({ const Value t210706 = P15_92605; ({ const Value t210707[] = {TX(10044), Value(0.3), TX(2589), Value(0.4)}; invoke(t210706, NM(569), SITE(137031), t210707, uint32_t(4)); }); });
(void)({ const Value t210708 = P15_92605; ({ const Value t210709[] = {({ const Value t210710[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4138, undefined, t210710, uint32_t(5)); }), TX(242)}; invoke(t210708, NM(126), SITE(137032), t210709, uint32_t(2)); }); });
(void)({ const Value t210711 = P15_92605; ({ const Value t210712[] = {({ const Value t210713[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4138, undefined, t210713, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t210711, NM(569), SITE(137033), t210712, uint32_t(4)); }); });
{ double y_92614 = 67.2;
for (; (y_92614 < 86.0); (void)(y_92614 = (y_92614 + 1.75))) {
{
double e_92615 = ((y_92614 < 70.0) ? ((70.0 - y_92614) * 1.0) : ((y_92614 > 82.0) ? ((y_92614 - 82.0) * 1.0) : 0.0));
(void)({ const Value t210715 = P15_92605; ({ const Value t210716[] = {glue({TX(260), Value((3.0 + e_92615)), TX(1), Value(y_92614), TX(241), Value((60.2 - e_92615)), TX(1), Value(y_92614)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t210715, NM(569), SITE(137034), t210716, uint32_t(4)); }); });
}
} }
for (Walk t210717(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t210717.next();) { const Value t210718 = listOf(t210717.now()); Value x_92616 = element(t210718, 0.0); Value y_92617 = element(t210718, 1.0);
(void)({ const Value t210719 = P15_92605; ({ const Value t210720[] = {({ const Value t210721[] = {x_92616, y_92617, Value(0.5)}; call(G.ring4_4137, undefined, t210721, uint32_t(3)); }), TX(2632), Value(0.9)}; invoke(t210719, NM(126), SITE(137035), t210720, uint32_t(3)); }); });
}
Value L3_92608 = ({ const Value t210722[] = {TX(10045)}; call(G.s_4134, undefined, t210722, uint32_t(1)); });
(void)({ const Value t210723 = P15_92605; ({ const Value t210724[] = {TX(47), ({ const Value t210725[] = {TX(10046)}; call(G.s_4134, undefined, t210725, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t210723, NM(286), SITE(137036), t210724, uint32_t(3)); }); });
(void)({ const Value t210726 = P15_92605; ({ const Value t210727[] = {TX(1946), ({ const Value t210728[] = {TX(10047)}; call(G.s_4134, undefined, t210728, uint32_t(1)); })}; invoke(t210726, NM(286), SITE(137037), t210727, uint32_t(2)); }); });
(void)({ const Value t210729 = P15_92605; ({ const Value t210730[] = {TX(2608), ({ const Value t210731[] = {TX(10048)}; call(G.s_4134, undefined, t210731, uint32_t(1)); })}; invoke(t210729, NM(286), SITE(137038), t210730, uint32_t(2)); }); });
(void)({ const Value t210732 = P15_92605; ({ const Value t210733[] = {L3_92608, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.45), TX(242), Value(0.0)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t210732, NM(1869), SITE(137039), t210733, uint32_t(4)); }); });
(void)({ const Value t210734 = P15_92605; ({ const Value t210735[] = {TX(10049), Value(0.5), TX(242), Value(0.7)}; invoke(t210734, NM(569), SITE(137040), t210735, uint32_t(4)); }); });
(void)({ const Value t210736 = P15_92605; ({ const Value t210737[] = {L3_92608, Value(0.7), TX(242), Value(0.9)}; invoke(t210736, NM(569), SITE(137041), t210737, uint32_t(4)); }); });
(void)({ const Value t210738 = P15_92605; ({ const Value t210739[] = {({ const Value t210740[] = {TX(10050)}; call(G.s_4134, undefined, t210740, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1517), Value(0.35)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t210738, NM(1869), SITE(137042), t210739, uint32_t(4)); }); });
(void)({ const Value t210741 = P15_92605; ({ const Value t210742[] = {TX(10051), Value(0.3), TX(2589), Value(0.4)}; invoke(t210741, NM(569), SITE(137043), t210742, uint32_t(4)); }); });
Value U2_92609 = ({ const Value t210743[] = {TX(10052)}; call(G.m_4135, undefined, t210743, uint32_t(1)); });
(void)({ const Value t210744 = P15_92605; ({ const Value t210745[] = {U2_92609}; invoke(t210744, NM(201), SITE(137044), t210745, uint32_t(1)); }); });
(void)({ const Value t210746 = P15_92605; ({ const Value t210747[] = {U2_92609, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.35), TX(1517), Value(0.45)}), listed({Value(0.8), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t210746, NM(265), SITE(137045), t210747, uint32_t(4)); }); });
(void)({ const Value t210748 = P15_92605; ({ const Value t210749[] = {U2_92609, Value(0.4), TX(2589), Value(0.65)}; invoke(t210748, NM(203), SITE(137046), t210749, uint32_t(4)); }); });
(void)({ const Value t210750 = P15_92605; ({ const Value t210751[] = {({ const Value t210752[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4138, undefined, t210752, uint32_t(5)); }), TX(1517), Value(0.35)}; invoke(t210750, NM(201), SITE(137047), t210751, uint32_t(3)); }); });
{ double y_92618 = 46.9; double q2_92619 = 0.0;
for (; (y_92618 < 54.4); (void)(y_92618 = (y_92618 + 0.95)), (q2_92619 = (q2_92619 + 1.0))) {
{ double x_92620 = (0.55 + (Jmod(q2_92619, 2.0) * 0.55));
for (; (x_92620 < 67.6); (void)(x_92620 = (x_92620 + 1.1))) {
(void)({ const Value t210755 = P15_92605; ({ const Value t210756[] = {({ const Value t210757[] = {Value(x_92620), Value(y_92618), Value(0.34)}; call(G.ring4_4137, undefined, t210757, uint32_t(3)); }), TX(242), Value(0.85)}; invoke(t210755, NM(126), SITE(137048), t210756, uint32_t(3)); }); });
} }
} }
(void)({ const Value t210758 = P15_92605; ({ const Value t210759[] = {({ const Value t210760[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4138, undefined, t210760, uint32_t(5)); }), Value(0.25), TX(2589), Value(0.5)}; invoke(t210758, NM(569), SITE(137049), t210759, uint32_t(4)); }); });
(void)({ const Value t210761 = P15_92605; ({ const Value t210762[] = {TX(10053), Value(0.3), TX(2589), Value(0.4)}; invoke(t210761, NM(569), SITE(137050), t210762, uint32_t(4)); }); });
(void)({ const Value t210763 = P15_92605; ({ const Value t210764[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t210763, NM(786), SITE(137051), t210764, uint32_t(5)); }); });
Value T5_92610 = ({ const Value t210765[] = {TX(10054)}; call(G.m_4135, undefined, t210765, uint32_t(1)); });
(void)({ const Value t210766 = P15_92605; ({ const Value t210767[] = {T5_92610}; invoke(t210766, NM(201), SITE(137052), t210767, uint32_t(1)); }); });
(void)({ const Value t210768 = P15_92605; ({ const Value t210769[] = {T5_92610, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1517), Value(0.18)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(0.62), TX(1517), Value(0.5)}), listed({Value(0.8), TX(1517), Value(0.18)}), listed({Value(1.0), TX(1456), Value(0.35)})})}; invoke(t210768, NM(265), SITE(137053), t210769, uint32_t(4)); }); });
(void)({ const Value t210770 = P15_92605; ({ const Value t210771[] = {TX(10055), Value(0.45), TX(2589), Value(0.8)}; invoke(t210770, NM(203), SITE(137054), t210771, uint32_t(4)); }); });
(void)({ const Value t210772 = P15_92605; ({ const Value t210773[] = {TX(10056), Value(0.25), TX(2589), Value(0.3)}; invoke(t210772, NM(203), SITE(137055), t210773, uint32_t(4)); }); });
(void)({ const Value t210774 = P15_92605; ({ const Value t210775[] = {({ const Value t210776[] = {TX(10057)}; call(G.m_4135, undefined, t210776, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t210774, NM(201), SITE(137056), t210775, uint32_t(3)); }); });
if (!truthy(get(get(P15_92605, NM(142), SITE(137057)), NM(1019), SITE(137058)))) {
{
Value W9_92621 = ({ const Value t210777[] = {TX(10058)}; call(G.m_4135, undefined, t210777, uint32_t(1)); });
(void)({ const Value t210778 = P15_92605; ({ const Value t210779[] = {W9_92621}; invoke(t210778, NM(201), SITE(137059), t210779, uint32_t(1)); }); });
(void)({ const Value t210780 = P15_92605; ({ const Value t210781[] = {W9_92621, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.2), TX(1517), Value(0.75)}), listed({Value(0.5), TX(1517), Value(0.38)}), listed({Value(0.85), TX(1456), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t210780, NM(265), SITE(137060), t210781, uint32_t(4)); }); });
(void)({ const Value t210782 = P15_92605; ({ const Value t210783[] = {TX(10059), Value(0.35), TX(2589), Value(0.5)}; invoke(t210782, NM(203), SITE(137061), t210783, uint32_t(4)); }); });
(void)({ const Value t210784 = P15_92605; ({ const Value t210785[] = {TX(10060), Value(0.5), TX(1456), Value(0.7)}; invoke(t210784, NM(203), SITE(137062), t210785, uint32_t(4)); }); });
(void)({ const Value t210786 = P15_92605; ({ const Value t210787[] = {TX(10061), Value(0.4), TX(2589), Value(0.6)}; invoke(t210786, NM(203), SITE(137063), t210787, uint32_t(4)); }); });
Value V4_92622 = ({ const Value t210788[] = {TX(10062)}; call(G.s_4134, undefined, t210788, uint32_t(1)); });
(void)({ const Value t210789 = P15_92605; ({ const Value t210790[] = {V4_92622}; invoke(t210789, NM(126), SITE(137064), t210790, uint32_t(1)); }); });
(void)({ const Value t210791 = P15_92605; ({ const Value t210792[] = {V4_92622, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.45), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.25)})})}; invoke(t210791, NM(1869), SITE(137065), t210792, uint32_t(4)); }); });
(void)({ const Value t210793 = P15_92605; ({ const Value t210794[] = {V4_92622, Value(0.35), TX(2589), Value(0.6)}; invoke(t210793, NM(569), SITE(137066), t210794, uint32_t(4)); }); });
Value E2_92623 = ({ const Value t210795[] = {TX(10063)}; call(G.s_4134, undefined, t210795, uint32_t(1)); });
(void)({ const Value t210796 = P15_92605; ({ const Value t210797[] = {E2_92623}; invoke(t210796, NM(126), SITE(137067), t210797, uint32_t(1)); }); });
(void)({ const Value t210798 = P15_92605; ({ const Value t210799[] = {E2_92623, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t210798, NM(1869), SITE(137068), t210799, uint32_t(4)); }); });
(void)({ const Value t210800 = P15_92605; ({ const Value t210801[] = {E2_92623, Value(0.35), TX(2589), Value(0.7)}; invoke(t210800, NM(569), SITE(137069), t210801, uint32_t(4)); }); });
}
}
(void)({ const Value t210802 = P15_92605; ({ const Value t210803[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t210802, NM(614), SITE(137070), t210803, uint32_t(4)); }); });
return undefined;
}
// draw 134085
Value w16022(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94646 = c[0]; 
for (Walk t225049(listed({Value((-1.0)), Value(1.0)})); t225049.next();) { Value s2_94649 = t225049.now();
{
Value d_94650 = glue({TX(260), Value((num(s2_94649) * 9.6)), TX(12841), Value((num(s2_94649) * 13.4)), TX(12842), Value((num(s2_94649) * 14.4)), TX(12843), Value((num(s2_94649) * 11.6)), TX(12844)});
(void)({ const Value t225050 = P15_94646; ({ const Value t225051[] = {d_94650, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t225050, NM(201), SITE(142329), t225051, uint32_t(2)); }); });
(void)({ const Value t225052 = P15_94646; ({ const Value t225053[] = {d_94650, Value(0.3), TX(2589), Value(0.8)}; invoke(t225052, NM(203), SITE(142330), t225053, uint32_t(4)); }); });
}
}
Value R4_94647 = TX(12845);
(void)({ const Value t225054 = P15_94646; ({ const Value t225055[] = {R4_94647, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t225054, NM(203), SITE(142331), t225055, uint32_t(4)); }); });
{
Value c2_94651 = get(P15_94646, NM(159), SITE(142332));
(void)({ const Value t225056 = c2_94651; invoke(t225056, NM(35), SITE(142333), nullptr, uint32_t(0)); });
(void)({ Value t225058; t225058 = ({ const Value t225059 = c2_94651; const Value t225060 = get(t225059, NM(1163), SITE(142334)); if (t225060.none()) goto L225057; ({ const Value t225061[] = {listed({Value(0.55), Value(0.55)})}; call(t225060, t225059, t225061, uint32_t(1)); }); }); L225057: t225058; });
(void)({ const Value t225062 = P15_94646; ({ const Value t225063[] = {R4_94647, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t225062, NM(203), SITE(142335), t225063, uint32_t(4)); }); });
(void)({ const Value t225064 = c2_94651; invoke(t225064, NM(40), SITE(142336), nullptr, uint32_t(0)); });
}
(void)({ const Value t225065 = P15_94646; ({ const Value t225066[] = {TX(12846), Value(0.5), TX(263), Value(0.5)}; invoke(t225065, NM(203), SITE(142337), t225066, uint32_t(4)); }); });
for (Walk t225067(listed({Value((-1.0)), Value(1.0)})); t225067.next();) { Value s2_94652 = t225067.now();
{
Value G17_94654 = glue({TX(260), f16023(listed({listed({Value(11.0), Value(11.0)})}), s2_94652), TX(2610), f16023(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_94652), TX(2610), f16023(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_94652), TX(241), f16023(listed({listed({Value(12.6), Value((-7.4))})}), s2_94652), TX(2610), f16023(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_94652), TX(2610), f16023(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_94652), TX(2610), f16023(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_94652), TX(262)});
(void)({ const Value t225068 = P15_94646; ({ const Value t225069[] = {G17_94654, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t225068, NM(201), SITE(142338), t225069, uint32_t(2)); }); });
(void)({ const Value t225070 = P15_94646; ({ const Value t225071[] = {G17_94654, Value(({ double t225072 = (num(s2_94652) * 8.0); Jmin(t225072, (num(s2_94652) * 18.5)); })), Value(({ double t225073 = (num(s2_94652) * 8.0); Jmax(t225073, (num(s2_94652) * 18.5)); })), (less(s2_94652, Value(0.0), 1) ? listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.08)}), listed({Value(1.0), TX(242), Value(0.4)})}) : listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.4), TX(263), Value(0.08)}), listed({Value(1.0), TX(242), Value(0.3)})}))}; invoke(t225070, NM(1868), SITE(142339), t225071, uint32_t(4)); }); });
(void)({ const Value t225074 = P15_94646; ({ const Value t225075[] = {G17_94654, Value(0.3), TX(242), Value(0.7)}; invoke(t225074, NM(203), SITE(142340), t225075, uint32_t(4)); }); });
}
}
Value F6_94648 = TX(12847);
(void)({ const Value t225076 = P15_94646; ({ const Value t225077[] = {F6_94648, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t225076, NM(265), SITE(142341), t225077, uint32_t(4)); }); });
(void)({ const Value t225078 = P15_94646; ({ const Value t225079[] = {F6_94648, Value(0.3), TX(2589), Value(0.7)}; invoke(t225078, NM(203), SITE(142342), t225079, uint32_t(4)); }); });
(void)({ const Value t225080 = P15_94646; ({ const Value t225081[] = {({ const Value t225082[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_4213, undefined, t225082, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t225080, NM(201), SITE(142343), t225081, uint32_t(2)); }); });
(void)({ const Value t225083 = P15_94646; ({ const Value t225084[] = {({ const Value t225085[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_4212, undefined, t225085, uint32_t(3)); }), TX(242)}; invoke(t225083, NM(201), SITE(142344), t225084, uint32_t(2)); }); });
(void)({ const Value t225086 = P15_94646; ({ const Value t225087[] = {({ const Value t225088[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4212, undefined, t225088, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t225086, NM(201), SITE(142345), t225087, uint32_t(2)); }); });
(void)({ const Value t225089 = P15_94646; ({ const Value t225090[] = {({ const Value t225091[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4212, undefined, t225091, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t225089, NM(265), SITE(142346), t225090, uint32_t(4)); }); });
(void)({ const Value t225092 = P15_94646; ({ const Value t225093[] = {({ const Value t225094[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_4212, undefined, t225094, uint32_t(4)); }), TX(1523)}; invoke(t225092, NM(201), SITE(142347), t225093, uint32_t(2)); }); });
(void)({ const Value t225095 = P15_94646; ({ const Value t225096[] = {({ const Value t225097[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_4212, undefined, t225097, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t225095, NM(201), SITE(142348), t225096, uint32_t(2)); }); });
for (Walk t225098(listed({Value((-8.9)), Value(8.9)})); t225098.next();) { Value x_94658 = t225098.now();
{
(void)({ const Value t225099 = P15_94646; ({ const Value t225100[] = {({ const Value t225101[] = {x_94658, Value(0.9), Value(1.45)}; call(G.ell_4212, undefined, t225101, uint32_t(3)); }), TX(242)}; invoke(t225099, NM(201), SITE(142349), t225100, uint32_t(2)); }); });
(void)({ const Value t225102 = P15_94646; ({ const Value t225103[] = {({ const Value t225104[] = {x_94658, Value(0.9), Value(1.45)}; call(G.ell_4212, undefined, t225104, uint32_t(3)); }), Value(0.25), TX(2632), Value(0.7)}; invoke(t225102, NM(203), SITE(142350), t225103, uint32_t(4)); }); });
}
}
return undefined;
}
// function 134538
Value w16038(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_94728 = c.fn->held_()[0];   
Value b_94733 = ({ const Value t225939[] = {TX(13014)}; call(G.half2_4159, undefined, t225939, uint32_t(1)); });
(void)({ const Value t225940 = P15_94728; ({ const Value t225941[] = {b_94733}; invoke(t225940, NM(201), SITE(142631), t225941, uint32_t(1)); }); });
(void)({ const Value t225942 = P15_94728; ({ const Value t225943[] = {b_94733, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.12), TX(1857), Value(0.08)}), listed({Value(0.88), TX(1857), Value(0.08)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t225942, NM(1868), SITE(142632), t225943, uint32_t(4)); }); });
(void)({ const Value t225944 = P15_94728; ({ const Value t225945[] = {b_94733, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.45), TX(1517), Value(0.05)}), listed({Value(0.7), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t225944, NM(265), SITE(142633), t225945, uint32_t(4)); }); });
return undefined;
}
// front 134737
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94763 = c[0]; 
(void)({ const Value t226325 = P15_94763; ({ const Value t226326[] = {({ const Value t226327[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_4164, undefined, t226327, uint32_t(4)); }), TX(242)}; invoke(t226325, NM(201), SITE(142768), t226326, uint32_t(2)); }); });
(void)({ const Value t226328 = P15_94763; ({ const Value t226329[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t226328, NM(582), SITE(142769), t226329, uint32_t(3)); }); });
(void)({ const Value t226330[] = {P15_94763, ({ const Value t226331[] = {G.E48f_4310}; call(G.half2_4159, undefined, t226331, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_4166, undefined, t226330, uint32_t(6)); });
(void)({ const Value t226332[] = {P15_94763, ({ const Value t226333[] = {TX(13092)}; call(G.half2_4159, undefined, t226333, uint32_t(1)); }), ({ const Value t226334[] = {TX(13093)}; call(G.half2_4159, undefined, t226334, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_4168, undefined, t226332, uint32_t(5)); });
(void)({ const Value t226335 = P15_94763; ({ const Value t226336[] = {({ const Value t226337[] = {TX(13094)}; call(G.shut_4161, undefined, t226337, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t226335, NM(126), SITE(142770), t226336, uint32_t(3)); }); });
(void)({ const Value t226338 = P15_94763; ({ const Value t226339[] = {({ const Value t226340[] = {TX(13095)}; call(G.shut_4161, undefined, t226340, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t226338, NM(126), SITE(142771), t226339, uint32_t(3)); }); });
(void)({ const Value t226341 = P15_94763; ({ const Value t226342[] = {({ const Value t226343[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_4164, undefined, t226343, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t226341, NM(201), SITE(142772), t226342, uint32_t(3)); }); });
(void)({ const Value t226344 = P15_94763; ({ const Value t226345[] = {({ const Value t226346[] = {TX(13096)}; call(G.run4_4162, undefined, t226346, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226344, NM(203), SITE(142773), t226345, uint32_t(4)); }); });
(void)({ const Value t226347 = P15_94763; ({ const Value t226348[] = {({ const Value t226349[] = {TX(13097)}; call(G.run4_4162, undefined, t226349, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226347, NM(203), SITE(142774), t226348, uint32_t(4)); }); });
(void)({ const Value t226350 = P15_94763; ({ const Value t226351[] = {({ const Value t226352[] = {TX(13098)}; call(G.half2_4159, undefined, t226352, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.3), TX(1456), Value(0.42)}), listed({Value(0.62), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1517), Value(0.12)})})}; invoke(t226350, NM(265), SITE(142775), t226351, uint32_t(4)); }); });
(void)({ const Value t226353 = P15_94763; ({ const Value t226354[] = {({ const Value t226355[] = {TX(13099)}; call(G.shut_4161, undefined, t226355, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t226353, NM(1869), SITE(142776), t226354, uint32_t(4)); }); });
(void)({ const Value t226356 = P15_94763; ({ const Value t226357[] = {({ const Value t226358[] = {TX(13100)}; call(G.run4_4162, undefined, t226358, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.7)}; invoke(t226356, NM(569), SITE(142777), t226357, uint32_t(4)); }); });
(void)({ const Value t226359 = P15_94763; ({ const Value t226360[] = {({ const Value t226361[] = {TX(13101)}; call(G.arch2_4160, undefined, t226361, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t226359, NM(203), SITE(142778), t226360, uint32_t(4)); }); });
(void)({ const Value t226362 = P15_94763; ({ const Value t226363[] = {({ const Value t226364[] = {TX(13102)}; call(G.arch2_4160, undefined, t226364, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.4)}; invoke(t226362, NM(203), SITE(142779), t226363, uint32_t(4)); }); });
if (truthy(({ const Value t226365[] = {P15_94763}; call(G.LIT4_4174, undefined, t226365, uint32_t(1)); }))) {
{
(void)({ const Value t226366 = P15_94763; ({ const Value t226367[] = {({ const Value t226368[] = {TX(13103)}; call(G.shut_4161, undefined, t226368, uint32_t(1)); }), TX(242)}; invoke(t226366, NM(126), SITE(142780), t226367, uint32_t(2)); }); });
(void)({ const Value t226369 = P15_94763; ({ const Value t226370[] = {({ const Value t226371[] = {TX(13104)}; call(G.shut_4161, undefined, t226371, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1517)}), listed({Value(1.0), TX(1456)})})}; invoke(t226369, NM(1869), SITE(142781), t226370, uint32_t(4)); }); });
(void)({ const Value t226372 = P15_94763; ({ const Value t226373[] = {TX(212), ({ const Value t226374[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4164, undefined, t226374, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t226372, NM(286), SITE(142782), t226373, uint32_t(3)); }); });
(void)({ const Value t226375 = P15_94763; ({ const Value t226376[] = {({ const Value t226377[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4164, undefined, t226377, uint32_t(5)); }), Value(0.9), TX(2616), Value(0.9)}; invoke(t226375, NM(569), SITE(142783), t226376, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t226378 = P15_94763; ({ const Value t226379[] = {({ const Value t226380[] = {TX(13105)}; call(G.run4_4162, undefined, t226380, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.8)}; invoke(t226378, NM(569), SITE(142784), t226379, uint32_t(4)); }); });
(void)({ Value t226382; t226382 = ({ const Value t226383 = get(get(P15_94763, NM(142), SITE(142785)), NM(506), SITE(142786)); if (t226383.none()) goto L226381; ({ const Value t226384[] = {made(SHAPE(2116), {TX(212), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t226383, NM(2), SITE(142787), t226384, uint32_t(1)); }); }); L226381: t226382; });
}
}
(void)({ const Value t226385 = P15_94763; ({ const Value t226386[] = {({ const Value t226387[] = {TX(13106)}; call(G.half2_4159, undefined, t226387, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1517), Value(0.18)}), listed({Value(0.6), TX(1456), Value(0.14)}), listed({Value(1.0), TX(1456), Value(0.36)})})}; invoke(t226385, NM(265), SITE(142788), t226386, uint32_t(4)); }); });
(void)({ const Value t226388 = P15_94763; ({ const Value t226389[] = {({ const Value t226390[] = {TX(13107)}; call(G.arch2_4160, undefined, t226390, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.65)}; invoke(t226388, NM(203), SITE(142789), t226389, uint32_t(4)); }); });
(void)({ const Value t226391 = P15_94763; ({ const Value t226392[] = {({ const Value t226393[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov3_4163, undefined, t226393, uint32_t(4)); }), TX(242)}; invoke(t226391, NM(126), SITE(142790), t226392, uint32_t(2)); }); });
(void)({ const Value t226394 = P15_94763; ({ const Value t226395[] = {({ const Value t226396[] = {TX(13108)}; call(G.half2_4159, undefined, t226396, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t226394, NM(265), SITE(142791), t226395, uint32_t(4)); }); });
Value u_94764 = ({ const Value t226397[] = {TX(13109)}; call(G.shut_4161, undefined, t226397, uint32_t(1)); });
(void)({ const Value t226398 = P15_94763; ({ const Value t226399[] = {u_94764, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t226398, NM(126), SITE(142792), t226399, uint32_t(2)); }); });
(void)({ const Value t226400 = P15_94763; ({ const Value t226401[] = {TX(9002), ({ const Value t226402[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_4164, undefined, t226402, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t226400, NM(286), SITE(142793), t226401, uint32_t(3)); }); });
(void)({ const Value t226403 = P15_94763; ({ const Value t226404[] = {TX(1946), ({ const Value t226405[] = {TX(13110)}; call(G.shut_4161, undefined, t226405, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t226403, NM(286), SITE(142794), t226404, uint32_t(3)); }); });
{ double x_94767 = 34.0;
for (; (x_94767 < 65.0); (void)(x_94767 = (x_94767 + 2.2))) {
(void)({ const Value t226407 = P15_94763; ({ const Value t226408[] = {glue({TX(260), Value(x_94767), TX(13111)}), Value(0.2), TX(242), Value(0.4)}; invoke(t226407, NM(569), SITE(142795), t226408, uint32_t(4)); }); });
} }
Value f3_94765 = ({ const Value t226409[] = {TX(13112)}; call(G.shut_4161, undefined, t226409, uint32_t(1)); });
(void)({ const Value t226410 = P15_94763; ({ const Value t226411[] = {f3_94765, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226410, NM(126), SITE(142796), t226411, uint32_t(2)); }); });
(void)({ const Value t226412 = P15_94763; ({ const Value t226413[] = {({ const Value t226414[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_4164, undefined, t226414, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t226412, NM(126), SITE(142797), t226413, uint32_t(2)); }); });
(void)({ const Value t226415 = P15_94763; ({ const Value t226416[] = {({ const Value t226417[] = {TX(13113)}; call(G.shut_4161, undefined, t226417, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t226415, NM(126), SITE(142798), t226416, uint32_t(2)); }); });
{ double x_94768 = 50.0;
for (; (x_94768 < 64.0); (void)(x_94768 = (x_94768 + 2.0))) {
(void)({ const Value t226419 = P15_94763; ({ const Value t226420[] = {glue({TX(260), Value(x_94768), TX(13114)}), Value(0.2), TX(2616), Value(0.8)}; invoke(t226419, NM(569), SITE(142799), t226420, uint32_t(4)); }); });
} }
(void)({ const Value t226421 = P15_94763; ({ const Value t226422[] = {f3_94765, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t226421, NM(1869), SITE(142800), t226422, uint32_t(4)); }); });
(void)({ const Value t226423 = P15_94763; ({ const Value t226424[] = {({ const Value t226425[] = {TX(13115)}; call(G.half2_4159, undefined, t226425, uint32_t(1)); }), TX(242)}; invoke(t226423, NM(201), SITE(142801), t226424, uint32_t(2)); }); });
for (Walk t226426(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t226426.next();) { const Value t226427 = listOf(t226426.now()); Value a2_94769 = element(t226427, 0.0); Value b_94770 = element(t226427, 1.0);
{
(void)({ const Value t226428 = P15_94763; ({ const Value t226429[] = {({ const Value t226430[] = {glue({TX(9609), a2_94769, TX(13116), a2_94769, TX(13117), add(a2_94769, Value(0.8)), TX(13118), Value((num(b_94770) - 0.6)), TX(13119), b_94770, TX(9610), b_94770, TX(1497)})}; call(G.half2_4159, undefined, t226430, uint32_t(1)); }), TX(242)}; invoke(t226428, NM(201), SITE(142802), t226429, uint32_t(2)); }); });
for (Walk t226431(listed({Value(10.0), Value(30.0)})); t226431.next();) { Value x_94771 = t226431.now();
(void)({ const Value t226432 = P15_94763; ({ const Value t226433[] = {({ const Value t226434[] = {x_94771, a2_94769, Value(1.4), Value((num(b_94770) - num(a2_94769)))}; call(G.box6_4164, undefined, t226434, uint32_t(4)); }), TX(1517)}; invoke(t226432, NM(126), SITE(142803), t226433, uint32_t(2)); }); });
}
}
}
(void)({ const Value t226435 = P15_94763; ({ const Value t226436[] = {({ const Value t226437[] = {TX(13120)}; call(G.half2_4159, undefined, t226437, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t226435, NM(265), SITE(142804), t226436, uint32_t(4)); }); });
(void)({ const Value t226438 = P15_94763; ({ const Value t226439[] = {({ const Value t226440[] = {TX(13121)}; call(G.half2_4159, undefined, t226440, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t226438, NM(201), SITE(142805), t226439, uint32_t(3)); }); });
(void)({ const Value t226441 = P15_94763; ({ const Value t226442[] = {({ const Value t226443[] = {TX(13122)}; call(G.half2_4159, undefined, t226443, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t226441, NM(201), SITE(142806), t226442, uint32_t(3)); }); });
for (Walk t226444(listed({Value(10.0), Value(30.0)})); t226444.next();) { Value x_94772 = t226444.now();
for (Walk t226445(listed({Value(17.4), Value(23.4)})); t226445.next();) { Value y_94773 = t226445.now();
(void)({ const Value t226446 = P15_94763; ({ const Value t226447[] = {({ const Value t226448[] = {x_94772, y_94773, Value(1.5), Value(4.6)}; call(G.box6_4164, undefined, t226448, uint32_t(4)); }), TX(1517)}; invoke(t226446, NM(126), SITE(142807), t226447, uint32_t(2)); }); });
}
}
Value lip_94766 = ({ const Value t226449[] = {TX(13123)}; call(G.half2_4159, undefined, t226449, uint32_t(1)); });
(void)({ const Value t226450 = P15_94763; ({ const Value t226451[] = {lip_94766, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226450, NM(201), SITE(142808), t226451, uint32_t(2)); }); });
(void)({ const Value t226452 = P15_94763; ({ const Value t226453[] = {lip_94766, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t226452, NM(265), SITE(142809), t226453, uint32_t(4)); }); });
(void)({ const Value t226454 = P15_94763; ({ const Value t226455[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t226454, NM(614), SITE(142810), t226455, uint32_t(4)); }); });
(void)({ const Value t226456 = P15_94763; ({ const Value t226457[] = {({ const Value t226458[] = {TX(13124)}; call(G.run4_4162, undefined, t226458, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.6)}; invoke(t226456, NM(569), SITE(142811), t226457, uint32_t(4)); }); });
return undefined;
}
// draw 135025
Value w16057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94833 = c[0]; 
(void)({ const Value t226926[] = {P15_94833, Value(1.4), Value(24.6)}; call(G.stalks_4173, undefined, t226926, uint32_t(3)); });
Value c2_94834 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t226927(listed({Value((-1.0)), Value(1.0)})); t226927.next();) { Value k_94835 = t226927.now();
(void)({ const Value t226928[] = {P15_94833, listed({listed({Value((num(k_94835) * 4.0)), Value(0.4)}), listed({Value((num(k_94835) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_94834}; call(G.spoke2_4171, undefined, t226928, uint32_t(5)); });
}
(void)({ const Value t226929[] = {P15_94833, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_94834}; call(G.spoke2_4171, undefined, t226929, uint32_t(5)); });
(void)({ const Value t226930[] = {P15_94833, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_4170, undefined, t226930, uint32_t(4)); });
(void)({ const Value t226931 = P15_94833; ({ const Value t226932[] = {({ const Value t226933[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov3_4163, undefined, t226933, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t226931, NM(265), SITE(142966), t226932, uint32_t(4)); }); });
(void)({ const Value t226934 = P15_94833; ({ const Value t226935[] = {({ const Value t226936[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov3_4163, undefined, t226936, uint32_t(3)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t226934, NM(203), SITE(142967), t226935, uint32_t(4)); }); });
{ double k_94836 = 0.0;
for (; (k_94836 < 6.0); (k_94836 = (k_94836 + 1.0))) {
(void)({ const Value t226938 = P15_94833; ({ const Value t226939[] = {({ const Value t226940[] = {Value((5.2 * std::cos((k_94836 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_94836 * 1.047))))), Value(0.5)}; call(G.ov3_4163, undefined, t226940, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t226938, NM(201), SITE(142968), t226939, uint32_t(2)); }); });
} }
(void)({ const Value t226941 = P15_94833; ({ const Value t226942[] = {({ const Value t226943[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov3_4163, undefined, t226943, uint32_t(3)); }), TX(242)}; invoke(t226941, NM(201), SITE(142969), t226942, uint32_t(2)); }); });
(void)({ const Value t226944 = P15_94833; ({ const Value t226945[] = {({ const Value t226946[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov3_4163, undefined, t226946, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t226944, NM(201), SITE(142970), t226945, uint32_t(2)); }); });
(void)({ const Value t226947 = P15_94833; ({ const Value t226948[] = {({ const Value t226949[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov3_4163, undefined, t226949, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t226947, NM(265), SITE(142971), t226948, uint32_t(4)); }); });
return undefined;
}
// front 135292
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94893 = c[0]; 
(void)({ const Value t227458 = P15_94893; ({ const Value t227459[] = {({ const Value t227460[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_4164, undefined, t227460, uint32_t(4)); }), TX(242)}; invoke(t227458, NM(201), SITE(143141), t227459, uint32_t(2)); }); });
(void)({ const Value t227461 = P15_94893; ({ const Value t227462[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t227461, NM(582), SITE(143142), t227462, uint32_t(3)); }); });
(void)({ const Value t227463[] = {P15_94893, ({ const Value t227464[] = {G.E54f_4308}; call(G.half2_4159, undefined, t227464, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_4166, undefined, t227463, uint32_t(6)); });
Value T5_94894 = ({ const Value t227465[] = {TX(13290)}; call(G.half2_4159, undefined, t227465, uint32_t(1)); });
(void)({ const Value t227466 = P15_94893; ({ const Value t227467[] = {T5_94894, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227466, NM(201), SITE(143143), t227467, uint32_t(2)); }); });
(void)({ const Value t227468 = P15_94893; ({ const Value t227469[] = {T5_94894, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t227468, NM(265), SITE(143144), t227469, uint32_t(4)); }); });
(void)({ const Value t227470[] = {P15_94893, ({ const Value t227471[] = {TX(13291)}; call(G.half2_4159, undefined, t227471, uint32_t(1)); }), ({ const Value t227472[] = {TX(13292)}; call(G.half2_4159, undefined, t227472, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_4168, undefined, t227470, uint32_t(5)); });
(void)({ const Value t227473 = P15_94893; ({ const Value t227474[] = {({ const Value t227475[] = {TX(13293)}; call(G.shut_4161, undefined, t227475, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t227473, NM(126), SITE(143145), t227474, uint32_t(3)); }); });
(void)({ const Value t227476 = P15_94893; ({ const Value t227477[] = {({ const Value t227478[] = {TX(13294)}; call(G.shut_4161, undefined, t227478, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t227476, NM(126), SITE(143146), t227477, uint32_t(3)); }); });
(void)({ const Value t227479 = P15_94893; ({ const Value t227480[] = {({ const Value t227481[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_4164, undefined, t227481, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t227479, NM(201), SITE(143147), t227480, uint32_t(3)); }); });
(void)({ const Value t227482 = P15_94893; ({ const Value t227483[] = {({ const Value t227484[] = {TX(13295)}; call(G.run4_4162, undefined, t227484, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t227482, NM(203), SITE(143148), t227483, uint32_t(4)); }); });
(void)({ const Value t227485 = P15_94893; ({ const Value t227486[] = {({ const Value t227487[] = {TX(13296)}; call(G.run4_4162, undefined, t227487, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t227485, NM(203), SITE(143149), t227486, uint32_t(4)); }); });
(void)({ const Value t227488 = P15_94893; ({ const Value t227489[] = {({ const Value t227490[] = {TX(13297)}; call(G.half2_4159, undefined, t227490, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.36), TX(1456), Value(0.5)}), listed({Value(0.5), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1517), Value(0.16)})})}; invoke(t227488, NM(265), SITE(143150), t227489, uint32_t(4)); }); });
(void)({ const Value t227491 = P15_94893; ({ const Value t227492[] = {({ const Value t227493[] = {TX(13298)}; call(G.shut_4161, undefined, t227493, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t227491, NM(1869), SITE(143151), t227492, uint32_t(4)); }); });
(void)({ const Value t227494 = P15_94893; ({ const Value t227495[] = {({ const Value t227496[] = {TX(13299)}; call(G.arch2_4160, undefined, t227496, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t227494, NM(203), SITE(143152), t227495, uint32_t(4)); }); });
(void)({ const Value t227497 = P15_94893; ({ const Value t227498[] = {({ const Value t227499[] = {TX(13300)}; call(G.run4_4162, undefined, t227499, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.45)}; invoke(t227497, NM(569), SITE(143153), t227498, uint32_t(4)); }); });
Value lid6_94895 = ({ const Value t227500[] = {TX(13301)}; call(G.shut_4161, undefined, t227500, uint32_t(1)); });
if (truthy(({ const Value t227501[] = {P15_94893}; call(G.LIT4_4174, undefined, t227501, uint32_t(1)); }))) {
{
(void)({ const Value t227502 = P15_94893; ({ const Value t227503[] = {({ const Value t227504[] = {TX(13302)}; call(G.shut_4161, undefined, t227504, uint32_t(1)); }), TX(242)}; invoke(t227502, NM(126), SITE(143154), t227503, uint32_t(2)); }); });
(void)({ const Value t227505 = P15_94893; ({ const Value t227506[] = {({ const Value t227507[] = {TX(13303)}; call(G.shut_4161, undefined, t227507, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1517)}), listed({Value(1.0), TX(1456)})})}; invoke(t227505, NM(1869), SITE(143155), t227506, uint32_t(4)); }); });
for (Walk t227508(listed({Value(49.6), Value(63.0)})); t227508.next();) { Value x_94898 = t227508.now();
{
(void)({ const Value t227509 = P15_94893; ({ const Value t227510[] = {({ const Value t227511[] = {x_94898, Value(62.6), Value(5.8)}; call(G.ov3_4163, undefined, t227511, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t227509, NM(126), SITE(143156), t227510, uint32_t(2)); }); });
(void)({ const Value t227512 = P15_94893; ({ const Value t227513[] = {TX(212), ({ const Value t227514[] = {x_94898, Value(62.6), Value(4.9)}; call(G.ov3_4163, undefined, t227514, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t227512, NM(286), SITE(143157), t227513, uint32_t(3)); }); });
}
}
(void)({ const Value t227515 = P15_94893; ({ const Value t227516[] = {({ const Value t227517[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_4164, undefined, t227517, uint32_t(5)); }), Value(0.5), TX(2616), Value(0.6)}; invoke(t227515, NM(569), SITE(143158), t227516, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t227518 = P15_94893; ({ const Value t227519[] = {lid6_94895, Value(0.45), TX(2589), Value(0.8)}; invoke(t227518, NM(569), SITE(143159), t227519, uint32_t(4)); }); });
(void)({ const Value t227520 = P15_94893; ({ const Value t227521[] = {lid6_94895, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.0)})})}; invoke(t227520, NM(1869), SITE(143160), t227521, uint32_t(4)); }); });
(void)({ Value t227523; t227523 = ({ const Value t227524 = get(get(P15_94893, NM(142), SITE(143161)), NM(506), SITE(143162)); if (t227524.none()) goto L227522; ({ const Value t227525[] = {made(SHAPE(2116), {TX(212), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t227524, NM(2), SITE(143163), t227525, uint32_t(1)); }); }); L227522: t227523; });
}
}
(void)({ const Value t227526 = P15_94893; ({ const Value t227527[] = {({ const Value t227528[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov3_4163, undefined, t227528, uint32_t(4)); }), TX(242)}; invoke(t227526, NM(126), SITE(143164), t227527, uint32_t(2)); }); });
Value L3_94896 = ({ const Value t227529[] = {TX(13304)}; call(G.shut_4161, undefined, t227529, uint32_t(1)); });
(void)({ const Value t227530 = P15_94893; ({ const Value t227531[] = {L3_94896, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t227530, NM(126), SITE(143165), t227531, uint32_t(2)); }); });
(void)({ const Value t227532 = P15_94893; ({ const Value t227533[] = {TX(9002), ({ const Value t227534[] = {TX(13305)}; call(G.shut_4161, undefined, t227534, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t227532, NM(286), SITE(143166), t227533, uint32_t(3)); }); });
(void)({ const Value t227535 = P15_94893; ({ const Value t227536[] = {TX(1946), ({ const Value t227537[] = {TX(13306)}; call(G.shut_4161, undefined, t227537, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t227535, NM(286), SITE(143167), t227536, uint32_t(3)); }); });
{ double x_94899 = 45.0;
for (; (x_94899 < 74.0); (void)(x_94899 = (x_94899 + 3.0))) {
(void)({ const Value t227539 = P15_94893; ({ const Value t227540[] = {glue({TX(260), Value(x_94899), TX(13307)}), Value(0.22), TX(2616), Value(0.55)}; invoke(t227539, NM(569), SITE(143168), t227540, uint32_t(4)); }); });
} }
(void)({ const Value t227541 = P15_94893; ({ const Value t227542[] = {L3_94896, Value(0.4), TX(2589), Value(0.85)}; invoke(t227541, NM(569), SITE(143169), t227542, uint32_t(4)); }); });
(void)({ const Value t227543 = P15_94893; ({ const Value t227544[] = {({ const Value t227545[] = {TX(13308)}; call(G.half2_4159, undefined, t227545, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.0)})})}; invoke(t227543, NM(265), SITE(143170), t227544, uint32_t(4)); }); });
(void)({ const Value t227546 = P15_94893; ({ const Value t227547[] = {({ const Value t227548[] = {TX(13309)}; call(G.arch2_4160, undefined, t227548, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.55)}; invoke(t227546, NM(203), SITE(143171), t227547, uint32_t(4)); }); });
(void)({ const Value t227549 = P15_94893; ({ const Value t227550[] = {({ const Value t227551[] = {TX(13310)}; call(G.half2_4159, undefined, t227551, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1517), Value(0.55)}), listed({Value(1.0), TX(1517), Value(0.12)})})}; invoke(t227549, NM(265), SITE(143172), t227550, uint32_t(4)); }); });
(void)({ const Value t227552 = P15_94893; ({ const Value t227553[] = {({ const Value t227554[] = {TX(13311)}; call(G.half2_4159, undefined, t227554, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t227552, NM(201), SITE(143173), t227553, uint32_t(2)); }); });
for (Walk t227555(listed({Value(26.6), Value(31.0)})); t227555.next();) { Value y_94900 = t227555.now();
(void)({ const Value t227556 = P15_94893; ({ const Value t227557[] = {glue({TX(11862), y_94900, TX(13312)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t227556, NM(203), SITE(143174), t227557, uint32_t(4)); }); });
}
(void)({ const Value t227558 = P15_94893; ({ const Value t227559[] = {({ const Value t227560[] = {TX(13311)}; call(G.half2_4159, undefined, t227560, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t227558, NM(203), SITE(143175), t227559, uint32_t(4)); }); });
(void)({ const Value t227561 = P15_94893; ({ const Value t227562[] = {({ const Value t227563[] = {TX(13313)}; call(G.shut_4161, undefined, t227563, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t227561, NM(126), SITE(143176), t227562, uint32_t(2)); }); });
(void)({ const Value t227564 = P15_94893; ({ const Value t227565[] = {({ const Value t227566[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4164, undefined, t227566, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t227564, NM(126), SITE(143177), t227565, uint32_t(2)); }); });
{ double x_94901 = 46.0;
for (; (x_94901 < 58.0); (void)(x_94901 = (x_94901 + 2.6))) {
(void)({ const Value t227568 = P15_94893; ({ const Value t227569[] = {glue({TX(260), Value(x_94901), TX(13314)}), Value(0.22), TX(2616), Value(0.6)}; invoke(t227568, NM(569), SITE(143178), t227569, uint32_t(4)); }); });
} }
(void)({ const Value t227570 = P15_94893; ({ const Value t227571[] = {({ const Value t227572[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4164, undefined, t227572, uint32_t(5)); }), Value(0.5), TX(2616), Value(0.7)}; invoke(t227570, NM(569), SITE(143179), t227571, uint32_t(4)); }); });
Value lip_94897 = ({ const Value t227573[] = {TX(13315)}; call(G.half2_4159, undefined, t227573, uint32_t(1)); });
(void)({ const Value t227574 = P15_94893; ({ const Value t227575[] = {lip_94897, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227574, NM(201), SITE(143180), t227575, uint32_t(2)); }); });
(void)({ const Value t227576 = P15_94893; ({ const Value t227577[] = {lip_94897, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t227576, NM(265), SITE(143181), t227577, uint32_t(4)); }); });
(void)({ const Value t227578 = P15_94893; ({ const Value t227579[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t227578, NM(614), SITE(143182), t227579, uint32_t(4)); }); });
(void)({ const Value t227580 = P15_94893; ({ const Value t227581[] = {({ const Value t227582[] = {TX(13316)}; call(G.run4_4162, undefined, t227582, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.6)}; invoke(t227580, NM(569), SITE(143183), t227581, uint32_t(4)); }); });
return undefined;
}
// draw 136203
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95256 = c[0]; Value L3_95257 = c[1]; Value X_95258 = c[2]; 
const Value t229144 = listOf(({ const Value t229143[] = {P15_95256, L3_95257, X_95258, made(SHAPE(2152), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_4333, undefined, t229143, uint32_t(4)); })); Value x_95259 = element(t229144, 0.0); Value y_95260 = element(t229144, 1.0);
for (Walk t229145(listed({Value(1.0), Value((-1.0))})); t229145.next();) { Value s2_95261 = t229145.now();
(void)({ const Value t229146[] = {P15_95256, listed({listed({Value((num(s2_95261) * 15.6)), Value((num(y_95260) * 0.56))}), listed({Value((num(s2_95261) * 26.0)), Value((num(y_95260) * 0.84))}), listed({Value((num(s2_95261) * 5.0)), Value((num(y_95260) * 0.84))}), listed({Value((num(s2_95261) * 13.6)), Value((num(y_95260) * 0.56))})}), made(SHAPE(2156), {Value(1.0), Value(1.7)})}; call(G.hole3_4337, undefined, t229146, uint32_t(3)); });
}
(void)({ const Value t229147[] = {P15_95256, listed({listed({Value((-7.0)), Value((num(y_95260) * 0.52))}), listed({Value(7.0), Value((num(y_95260) * 0.52))}), listed({Value(1.0), Value((num(y_95260) * 0.74))}), listed({Value((-1.0)), Value((num(y_95260) * 0.74))})}), made(SHAPE(2156), {Value(1.0), Value(1.7)})}; call(G.hole3_4337, undefined, t229147, uint32_t(3)); });
(void)({ const Value t229148[] = {P15_95256, listed({listed({Value(15.0), Value((num(y_95260) * 0.08))}), listed({Value(42.0), Value((num(y_95260) * 0.08))}), listed({Value(42.0), Value((num(y_95260) * 0.19))}), listed({Value(15.0), Value((num(y_95260) * 0.19))})}), made(SHAPE(2157), {Value(1.7)})}; call(G.hole3_4337, undefined, t229148, uint32_t(3)); });
(void)({ const Value t229149[] = {P15_95256, listed({listed({Value(42.0), Value((num(y_95260) * 0.905))}), listed({Value(66.0), Value((num(y_95260) * 0.905))}), listed({Value(66.0), Value((num(y_95260) * 0.955))}), listed({Value(42.0), Value((num(y_95260) * 0.955))})}), made(SHAPE(2156), {Value(1.0), Value(1.7)})}; call(G.hole3_4337, undefined, t229149, uint32_t(3)); });
(void)({ const Value t229150[] = {P15_95256, Value((num(x_95259) * 0.55)), Value((num(y_95260) * 0.34)), Value((num(y_95260) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_4338, undefined, t229150, uint32_t(8)); });
for (Walk t229151(listed({Value(0.8)})); t229151.next();) { Value e_95262 = t229151.now();
{
(void)({ const Value t229152 = P15_95256; ({ const Value t229153[] = {({ const Value t229154[] = {Value(((num(x_95259) * num(e_95262)) - 2.0)), Value((num(y_95260) - 9.0)), Value(((num(x_95259) * num(e_95262)) + 2.0)), Value((num(y_95260) - 5.0)), Value(1.9)}; call(G.box8_4339, undefined, t229154, uint32_t(5)); }), TX(1523)}; invoke(t229152, NM(126), SITE(143730), t229153, uint32_t(2)); }); });
(void)({ const Value t229155 = P15_95256; ({ const Value t229156[] = {glue({TX(260), ({ const Value t229157[] = {Value(((num(x_95259) * num(e_95262)) - 1.4))}; call(G.N5_4329, undefined, t229157, uint32_t(1)); }), TX(1), ({ const Value t229158[] = {Value((num(y_95260) - 7.0))}; call(G.N5_4329, undefined, t229158, uint32_t(1)); }), TX(13541)}), Value(0.5), TX(242), Value(0.9)}; invoke(t229155, NM(569), SITE(143731), t229156, uint32_t(4)); }); });
}
}
(void)({ const Value t229159[] = {P15_95256, ({ const Value t229160[] = {Value((num(x_95259) * 0.8)), Value(0.0), Value((num(x_95259) * 0.78)), Value((num(y_95260) - 12.0))}; call(G.two7_4342, undefined, t229160, uint32_t(4)); }), Value(0.18)}; call(G.fold_4335, undefined, t229159, uint32_t(3)); });
return undefined;
}
// draw 136228
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95271 = c[0]; Value L3_95272 = c[1]; Value X_95273 = c[2]; 
const Value t229169 = listOf(({ const Value t229168[] = {P15_95271, L3_95272, X_95273, made(SHAPE(2152), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_4333, undefined, t229168, uint32_t(4)); })); Value x_95274 = element(t229169, 0.0); Value y_95275 = element(t229169, 1.0);
(void)({ const Value t229170[] = {P15_95271, ({ const Value t229171[] = {Value((num(x_95274) * 0.84)), Value(0.0), Value((num(x_95274) * 0.52)), Value((num(y_95275) - 4.0))}; call(G.between4_4344, undefined, t229171, uint32_t(4)); }), Value(0.0), y_95275, Value(0.08)}; call(G.raise_4336, undefined, t229170, uint32_t(5)); });
(void)({ const Value t229172[] = {P15_95271, ({ const Value t229173[] = {Value((num(x_95274) * 0.84)), Value(0.0), Value((num(x_95274) * 0.52)), Value((num(y_95275) - 4.0))}; call(G.two7_4342, undefined, t229173, uint32_t(4)); }), Value(0.32)}; call(G.fold_4335, undefined, t229172, uint32_t(3)); });
(void)({ const Value t229174[] = {P15_95271, Value(19.0), Value(17.0), Value((num(L3_95272) * 0.36)), Value((num(L3_95272) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2160), {Value(26.0), Value(5.0)})}; call(G.swell_4330, undefined, t229174, uint32_t(8)); });
Value q2_95276 = ({ const Value t229175[] = {Value((num(L3_95272) - 24.0))}; call(X_95273, undefined, t229175, uint32_t(1)); });
(void)({ const Value t229176[] = {P15_95271, Value((num(q2_95276) * 0.56)), Value((num(q2_95276) * 0.9)), Value((num(L3_95272) - 34.0)), Value((num(L3_95272) - 13.0))}; call(G.lid4_4340, undefined, t229176, uint32_t(5)); });
return undefined;
}
// box 136726
Value w16203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_95616 = c[0]; Value x12_95617 = c[1]; Value y02_95618 = c[2]; Value y12_95619 = c[3]; Value z0_95620 = c[4]; Value z1_95621 = c[5]; Value col_95622 = c[6]; 

(void)({ const Value t229923 = self; ({ const Value t229924[] = {listed({f16204(z0_95620, x02_95616, y02_95618, x12_95617, y12_95619), f16204(z1_95621, x02_95616, y02_95618, x12_95617, y12_95619)}), col_95622}; invoke(t229923, NM(3340), SITE(143886), t229924, uint32_t(2)); }); });
return undefined;
}
// P15 136790
Value f16224(double r_95719, double w_95720, double dz_95721, Value D10_95716, Value X_95717, double y_95709, double z_95708) { Globals& G = *now_; 
Value v_95722 = ({ const Value t230072[] = {({ const Value t230073 = D10_95716; ({ const Value t230074[] = {Value(function(w16225, "", 1, {Value(r_95719)}, 2))}; invoke(t230073, NM(16), SITE(143964), t230074, uint32_t(1)); }); }), X_95717, Value(w_95720)}; call(G.add9_4352, undefined, t230072, uint32_t(3)); });
return listed({element(v_95722, 0.0), add(Value(y_95709), element(v_95722, 1.0)), Value((z_95708 + dz_95721))});
}
// T5 136819
Value f16230(double a3_95754, double b2_95755, double u_95756, Value d_95750, double C6_95751, double y_95735) { 
return listed({Value((num(d_95750) * ((18.0 + (a3_95754 * C6_95751)) + (b2_95755 * C6_95751)))), Value((((y_95735 + 34.0) - (a3_95754 * C6_95751)) + (b2_95755 * C6_95751))), Value(f16228(Value(u_95756)))});
}
// car 137140
Value w16263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95865 = c[0]; 
(void)({ const Value t230403 = ({ const Value t230402 = self; Value t230401 = get(t230402, NM(1427), SITE(144334)); if (!truthy(t230401)) { t230401 = Value(array()); set(t230402, NM(1427), t230401, SITE(144335)); } t230401; }); ({ const Value t230404[] = {q2_95865}; invoke(t230403, NM(2), SITE(144336), t230404, uint32_t(1)); }); });
return undefined;
}
// KEEP 137515
Value w16305(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4703);
}
// draw 137544
Value w16314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95981 = c[0]; Value K_95982 = c[1]; Value s2_95983 = c[2]; Value t230825 = c[3]; if (t230825.undef()) t230825 = Value(array()); Value more7_95984 = t230825; 
Value live3_95985 = ({ Value t230827; t230827 = ({ const Value t230828 = get(get(A3_95981, NM(4), SITE(144738)), NM(1426), SITE(144739)); if (t230828.none()) goto L230826; get(t230828, NM(832), SITE(144740)); }); L230826: t230827; });
(void)({ const Value t230829 = null; set(self, NM(964), t230829, SITE(144741)); t230829; });
if (((!truthy(({ Value t230831; t230831 = ({ const Value t230832 = live3_95985; if (t230832.none()) goto L230830; get(t230832, NM(197), SITE(144742)); }); L230830: t230831; })) && !truthy(get(get(self, NM(595), SITE(144743)), NM(197), SITE(144744)))) && !truthy(lengthOf(more7_95984, SITE(144745))))) {
return Value(0.0);
}
({ const Value t230833 = self; const Value t230835 = get(t230833, NM(145), SITE(144746)); const double t230836 = (num(t230835) + 1.0); set(t230833, NM(145), Value(t230836), SITE(144747)); t230836; });
const Value t230837 = A3_95981; needObject(t230837); Value T5_95986 = get(t230837, NM(1468), SITE(144748)); Value eye4_95987 = get(t230837, NM(846), SITE(144749)); Value w_95988 = get(t230837, NM(4), SITE(144750)); Value l_95989 = Value(array());
Value add10_95990 = Value(function(w16315, "add10", 8, {s2_95983, T5_95986, w_95988, eye4_95987, A3_95981, l_95989, self}, 2));
for (Walk t230838(more7_95984); t230838.next();) { Value m3_96007 = t230838.now();
{
Value q2_96008 = ({ const Value t230839[] = {get(m3_96007, NM(50), SITE(144751)), get(m3_96007, NM(113), SITE(144752)), Value((30.0 - num(get(m3_96007, NM(142), SITE(144753))))), get(m3_96007, NM(325), SITE(144754)), get(m3_96007, NM(679), SITE(144755)), get(m3_96007, NM(807), SITE(144756)), get(m3_96007, NM(296), SITE(144757))}; call(add10_95990, undefined, t230839, uint32_t(7)); });
if (truthy(q2_96008)) {
{
(void)({ const Value t230840 = get(m3_96007, NM(988), SITE(144758)); set(q2_96008, NM(988), t230840, SITE(144759)); t230840; });
if (({ Value t230841 = get(m3_96007, NM(208), SITE(144760)); !equal(t230841, ({ 0.0; undefined; })); })) {
(void)({ const Value t230842 = get(m3_96007, NM(208), SITE(144761)); set(q2_96008, NM(8), t230842, SITE(144762)); t230842; });
}
(void)({ const Value t230843 = get(m3_96007, NM(1823), SITE(144763)); set(q2_96008, NM(1823), t230843, SITE(144764)); t230843; });
(void)({ const Value t230844 = get(m3_96007, NM(1824), SITE(144765)); set(q2_96008, NM(1824), t230844, SITE(144766)); t230844; });
}
}
}
}
for (Walk t230845(({ const Value t230849 = ({ Value t230847; t230847 = ({ const Value t230848 = live3_95985; if (t230848.none()) goto L230846; invoke(t230848, NM(1329), SITE(144767), nullptr, uint32_t(0)); }); L230846: t230847; }); truthy(t230849) ? t230849 : Value(array()); })); t230845.next();) { Value g_96009 = t230845.now();
{
for (Walk t230850(get(g_96009, NM(203), SITE(144768))); t230850.next();) { Value b_96011 = t230850.now();
{
Value p_96012 = f1600(g_96009, b_96011, K_95982);
if (!truthy(p_96012)) {
continue;
}
Value k_96013 = get(b_96011, NM(197), SITE(144769)); Value B13_96014 = get(p_96012, NM(840), SITE(144770)); double half5_96015 = ((({ Value t230852 = ({ const Value t230851 = get(B13_96014, NM(325), SITE(144771)); truthy(t230851) ? t230851 : Value(0.0); }); Jmax(Jmax(num(t230852), (num(get(B13_96014, NM(454), SITE(144772))) * 0.85)), 0.6); }) * 1.3) * num(k_96013)); Value up6_96016 = add(({ double t230856 = ((({ Value t230854 = ({ const Value t230853 = get(B13_96014, NM(1042), SITE(144773)); truthy(t230853) ? t230853 : Value(0.0); }); Jmax(num(t230854), (num(get(B13_96014, NM(454), SITE(144774))) * 1.25)); }) * 1.12) * num(k_96013)); add(Value(t230856), ({ const Value t230855 = get(get(p_96012, NM(142), SITE(144775)), NM(1037), SITE(144776)); !t230855.none() ? t230855 : Value(0.0); })); }), Value(0.15));
Value id_96017 = ({ Value t230857 = add(get(g_96009, NM(145), SITE(144777)), TX(129)); add(t230857, get(b_96011, NM(381), SITE(144778))); });
(void)({ const Value t230858[] = {id_96017, get(b_96011, NM(113), SITE(144779)), get(b_96011, NM(138), SITE(144780)), Value((half5_96015 * 2.0)), up6_96016, Value(0.3), Value(function(w16316, "", 0, {K_95982, p_96012, b_96011, id_96017, g_96009, self}, 2))}; call(add10_95990, undefined, t230858, uint32_t(7)); });
}
}
if (truthy(get(g_96009, NM(1692), SITE(144781)))) {
{
Value m3_96018 = get(g_96009, NM(1692), SITE(144782)); Value id_96019 = add(get(g_96009, NM(145), SITE(144783)), TX(13579));
(void)({ const Value t230859[] = {id_96019, get(m3_96018, NM(113), SITE(144784)), get(m3_96018, NM(138), SITE(144785)), Value(2.2), Value(2.3), Value(0.2), Value(function(w16317, "", 0, {K_95982, m3_96018, id_96019, self}, 2))}; call(add10_95990, undefined, t230859, uint32_t(7)); });
}
}
Value e_96010 = ({ const Value t230860 = w_95988; ({ const Value t230861[] = {Value(({ Value t230862 = get(g_96009, NM(78), SITE(144786)); (num(t230862) - G.SIGN2_1455); }))}; invoke(t230860, NM(146), SITE(144787), t230861, uint32_t(1)); }); });
(void)({ const Value t230863[] = {add(get(g_96009, NM(145), SITE(144788)), TX(13580)), Value(({ Value t230864 = get(g_96009, NM(78), SITE(144789)); (num(t230864) - G.SIGN2_1455); })), Value(((30.0 - num(({ const Value t230865 = get(e_96010, NM(370), SITE(144790)); !t230865.none() ? t230865 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w16318, "", 0, {K_95982, g_96009}, 2)), Value(true)}; call(add10_95990, undefined, t230863, uint32_t(8)); });
}
}
for (Walk t230866(get(self, NM(595), SITE(144791))); t230866.next();) { const Value t230867 = listOf(t230866.now()); Value k_96020 = element(t230867, 0.0); Value q2_96021 = element(t230867, 1.0);
if (({ Value t230868 = get(q2_96021, NM(979), SITE(144792)); !equal(t230868, get(self, NM(145), SITE(144793))); })) {
(void)({ const Value t230869 = self; ({ const Value t230870[] = {k_96020}; invoke(t230869, NM(953), SITE(144794), t230870, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_95989, SITE(144795)))) {
return Value(0.0);
}
Value due2_95991 = ({ const Value t230873 = ({ const Value t230871 = l_95989; ({ const Value t230872[] = {Value(function(w16319, "", 1, {}, 2))}; invoke(t230871, NM(53), SITE(144796), t230872, uint32_t(1)); }); }); ({ const Value t230874[] = {Value(function(w16320, "", 2, {}, 2))}; invoke(t230873, NM(68), SITE(144797), t230874, uint32_t(1)); }); });
double n3_95992 = 0.0;
for (Walk t230875(due2_95991); t230875.next();) { Value q2_96025 = t230875.now();
{
if (({ double t230877 = ({ const double t230876 = n3_95992; n3_95992 = (t230876 + 1.0); t230876; }); (t230877 >= G.BUDGET_4397); })) {
break;
}
(void)({ const Value t230878 = self; ({ const Value t230879[] = {K_95982, q2_96025}; invoke(t230878, NM(296), SITE(144798), t230879, uint32_t(2)); }); });
}
}
const Value t230880 = self; needObject(t230880); Value gl_95993 = get(t230880, NM(338), SITE(144799)); Value d_95994 = get(t230880, NM(247), SITE(144800));
(void)({ const Value t230881 = l_95989; set(self, NM(964), t230881, SITE(144801)); t230881; });
(void)({ const Value t230882 = gl_95993; ({ const Value t230883[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t230882, NM(199), SITE(144802), t230883, uint32_t(2)); }); });
(void)({ const Value t230884 = gl_95993; ({ const Value t230885[] = {TX(13581), listed({Value(0.0), Value(1.0), Value((G.FAR10_4398 * 1.25)), Value(0.0)})}; invoke(t230884, NM(199), SITE(144803), t230885, uint32_t(2)); }); });
(void)({ const Value t230886 = l_95989; ({ const Value t230887[] = {Value(function(w16321, "", 2, {}, 2))}; invoke(t230886, NM(68), SITE(144804), t230887, uint32_t(1)); }); });
for (Walk t230888(l_95989); t230888.next();) { Value q2_96028 = t230888.now();
{
if (!truthy(get(q2_96028, NM(152), SITE(144805)))) {
continue;
}
double S37_96029 = ({ Value t230889 = get(get(q2_96028, NM(152), SITE(144806)), NM(4), SITE(144807)); (num(t230889) / num(get(q2_96028, NM(1334), SITE(144808)))); }); double x02_96030 = ((-S37_96029) / 2.0); double x12_96031 = (S37_96029 / 2.0); double y02_96032 = (-num(get(q2_96028, NM(3358), SITE(144809)))); double y12_96033 = (S37_96029 - num(get(q2_96028, NM(3358), SITE(144810)))); double x_96034 = ({ Value t230890 = get(q2_96028, NM(7), SITE(144811)); (num(t230890) - num(element(eye4_95987, 0.0))); }); double y_96035 = ({ Value t230891 = get(q2_96028, NM(8), SITE(144812)); (num(t230891) - num(element(eye4_95987, 1.0))); }); double z_96036 = ({ Value t230892 = get(q2_96028, NM(4), SITE(144813)); (num(t230892) - num(element(eye4_95987, 2.0))); }); double a2_96037 = ({ const double t230893 = Jhypot(x_96034, z_96036); truthy(t230893) ? t230893 : 1.0; }); double cx_96038 = ((-z_96036) / a2_96037); double cz_96039 = (x_96034 / a2_96037);
double j_96040 = 0.0;
for (Walk t230894(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t230894.next();) { const Value t230895 = listOf(t230894.now()); Value u_96041 = element(t230895, 0.0); Value v_96042 = element(t230895, 1.0);
{
double X_96043 = (truthy(u_96041) ? x12_96031 : x02_96030);
(void)({ const double t230897 = (x_96034 + (cx_96038 * X_96043)); put(d_95994, Value(({ const double t230896 = j_96040; j_96040 = (t230896 + 1.0); t230896; })), Value(t230897)); t230897; });
(void)({ double t230900 = ({ const double t230898 = j_96040; j_96040 = (t230898 + 1.0); t230898; }); ({ const double t230899 = (y_96035 + (truthy(v_96042) ? y02_96032 : y12_96033)); put(d_95994, Value(t230900), Value(t230899)); t230899; }); });
(void)({ const double t230902 = (z_96036 + (cz_96039 * X_96043)); put(d_95994, Value(({ const double t230901 = j_96040; j_96040 = (t230901 + 1.0); t230901; })), Value(t230902)); t230902; });
(void)({ const Value t230904 = u_96041; put(d_95994, Value(({ const double t230903 = j_96040; j_96040 = (t230903 + 1.0); t230903; })), t230904); t230904; });
(void)({ const Value t230906 = v_96042; put(d_95994, Value(({ const double t230905 = j_96040; j_96040 = (t230905 + 1.0); t230905; })), t230906); t230906; });
}
}
(void)({ const Value t230907 = gl_95993; ({ const Value t230908[] = {get(q2_96028, NM(152), SITE(144814))}; invoke(t230907, NM(959), SITE(144815), t230908, uint32_t(1)); }); });
(void)({ const Value t230909 = gl_95993; ({ const Value t230910[] = {TX(2507), d_95994, Value(30.0)}; invoke(t230909, NM(832), SITE(144816), t230910, uint32_t(3)); }); });
}
}
(void)({ const Value t230911 = gl_95993; ({ const Value t230912[] = {TX(13581), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t230911, NM(199), SITE(144817), t230912, uint32_t(2)); }); });
return lengthOf(l_95989, SITE(144818));
}
// function 137587
Value w16316(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_95982 = c.fn->held_()[0]; const Value p_96012 = c.fn->held_()[1]; const Value b_96011 = c.fn->held_()[2]; const Value id_96017 = c.fn->held_()[3]; const Value g_96009 = c.fn->held_()[4];   
return ({ const Value t230951 = K_95982; ({ const Value t230952[] = {get(p_96012, NM(163), SITE(144851)), get(b_96011, NM(113), SITE(144852)), get(b_96011, NM(138), SITE(144853)), ({ Obj* t230953 = object(2); copyInto(t230953, get(p_96012, NM(142), SITE(144854))); t230953->put(NM(144), ({ const Value t230960 = ({ Value t230955; t230955 = ({ const Value t230958 = ({ const Value t230956 = get(self, NM(595), SITE(144855)); ({ const Value t230957[] = {id_96017}; invoke(t230956, NM(196), SITE(144856), t230957, uint32_t(1)); }); }); if (t230958.none()) goto L230954; get(t230958, NM(533), SITE(144857)); }); L230954: t230955; }); truthy(t230960) ? t230960 : Value(({ double t230959 = (less(get(g_96009, NM(130), SITE(144858)), Value(0.0), 1) ? 1.0 : (-1.0)); (t230959 * ((Jmod(num(get(b_96011, NM(381), SITE(144859))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t230953}; })}; invoke(t230951, NM(986), SITE(144860), t230952, uint32_t(4)); }); });
}
// function 137868
Value w16353(const Call& c) { (void)c;     Value v_96234 = c[0]; 
return Value((num(v_96234) / 255.0));
}
// pools 138152
Value w16379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96435 = c[0]; Value K_96436 = c[1]; Value s2_96437 = c[2]; 
Value dark5_96438 = ({ const Value t231775 = get(get(K_96436, NM(191), SITE(145462)), NM(223), SITE(145463)); truthy(t231775) ? t231775 : Value(0.0); });
if (truthy(({ const bool t231780 = less(dark5_96438, Value(0.06), 0); t231780 ? Value(t231780) : ({ const bool t231779 = !truthy(get(A3_96435, NM(350), SITE(145464))); !t231779 ? Value(t231779) : ({ const Value t231778 = get(K_96436, NM(154), SITE(145465)); truthy(t231778) ? t231778 : Value((!truthy(({ const Value t231776[] = {get(A3_96435, NM(4), SITE(145466)), add(s2_96437, Value(60.0))}; call(G.glowOf2_383, undefined, t231776, uint32_t(2)); })) && !truthy(({ const Value t231777[] = {get(A3_96435, NM(4), SITE(145467)), s2_96437}; call(G.glowOf2_383, undefined, t231777, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_96439 = (truthy(get(A3_96435, NM(350), SITE(145470))) ? ({ Value t231781 = get(A3_96435, NM(4), SITE(145468)); double t231782 = (num(s2_96437) - 4.0); f4996(t231781, t231782, add(s2_96437, Value(260.0))); }) : ({ Value t231783 = get(A3_96435, NM(4), SITE(145469)); double t231784 = (num(s2_96437) - 4.0); f45(t231783, t231784, add(s2_96437, Value(260.0))); }));
if (!truthy(lengthOf(l_96439, SITE(145471)))) {
return undefined;
}
const Value t231785 = self; needObject(t231785); Value gl_96440 = get(t231785, NM(338), SITE(145472)); Value g_96441 = get(gl_96440, NM(265), SITE(145473)); Value w_96442 = get(A3_96435, NM(4), SITE(145474)); const Value t231786 = A3_96435; needObject(t231786); Value T5_96443 = get(t231786, NM(1468), SITE(145475)); Value eye4_96444 = get(t231786, NM(846), SITE(145476)); Value F6_96445 = ({ const Value t231788 = self; Value t231787 = get(t231788, NM(246), SITE(145477)); if (!truthy(t231787)) { t231787 = ({ const Value t231789[] = {Value((54.0 * 96.0))}; construct(global(NM(539), SITE(145479)), t231789, uint32_t(1)); }); set(t231788, NM(246), t231787, SITE(145478)); } t231787; });
Box* n3_96446 = box(Value(0.0));

for (Walk t231790(l_96439); t231790.next();) { Value q2_96458 = t231790.now();
{
if (less(n3_96446->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t231791(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t231791.next();) { const Value t231792 = listOf(t231791.now()); Value u_96459 = element(t231792, 0.0); Value v_96460 = element(t231792, 1.0);
(void)({ Value t231795 = ({ Value t231793 = get(q2_96458, NM(113), SITE(145480)); add(t231793, Value((num(u_96459) * num(get(q2_96458, NM(157), SITE(145481)))))); }); Value t231796 = ({ Value t231794 = get(q2_96458, NM(142), SITE(145482)); add(t231794, Value((num(v_96460) * num(get(q2_96458, NM(158), SITE(145483)))))); }); Value t231797 = get(q2_96458, NM(159), SITE(145484)); f16380(t231795, t231796, u_96459, v_96460, t231797, get(q2_96458, NM(125), SITE(145485)), T5_96443, n3_96446, eye4_96444, F6_96445, w_96442, dark5_96438); });
}
}
}
Value cull_96448 = ({ const Value t231798 = g_96441; ({ const Value t231799[] = {get(g_96441, NM(3367), SITE(145486))}; invoke(t231798, NM(3368), SITE(145487), t231799, uint32_t(1)); }); });
(void)({ const Value t231800 = g_96441; ({ const Value t231801[] = {get(g_96441, NM(3367), SITE(145488))}; invoke(t231800, NM(1896), SITE(145489), t231801, uint32_t(1)); }); });
(void)({ const Value t231802 = g_96441; ({ const Value t231803[] = {Value(false)}; invoke(t231802, NM(1738), SITE(145490), t231803, uint32_t(1)); }); });
(void)({ const Value t231804 = g_96441; ({ const Value t231805[] = {get(g_96441, NM(3324), SITE(145491)), get(g_96441, NM(3369), SITE(145492))}; invoke(t231804, NM(3370), SITE(145493), t231805, uint32_t(2)); }); });
(void)({ const Value t231806 = gl_96440; ({ const Value t231807[] = {TX(13583)}; invoke(t231806, NM(639), SITE(145494), t231807, uint32_t(1)); }); });
(void)({ const Value t231808 = g_96441; ({ const Value t231809[] = {element(get(get(get(get(gl_96440, NM(253), SITE(145495)), NM(239), SITE(145496)), NM(568), SITE(145497)), NM(54), SITE(145498)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t231808, NM(1739), SITE(145499), t231809, uint32_t(4)); }); });
(void)({ const Value t231810 = gl_96440; ({ const Value t231811[] = {TX(13583), F6_96445, Value((num(n3_96446->v) * 9.0))}; invoke(t231810, NM(832), SITE(145500), t231811, uint32_t(3)); }); });
(void)({ const Value t231812 = g_96441; ({ const Value t231813[] = {Value(true)}; invoke(t231812, NM(1738), SITE(145501), t231813, uint32_t(1)); }); });
(void)({ const Value t231814 = g_96441; ({ const Value t231815[] = {get(g_96441, NM(3324), SITE(145502)), get(g_96441, NM(3325), SITE(145503))}; invoke(t231814, NM(3370), SITE(145504), t231815, uint32_t(2)); }); });
if (truthy(cull_96448)) {
(void)({ const Value t231816 = g_96441; ({ const Value t231817[] = {get(g_96441, NM(3367), SITE(145505))}; invoke(t231816, NM(1737), SITE(145506), t231817, uint32_t(1)); }); });
}
(void)({ const Value t231818 = gl_96440; ({ const Value t231819[] = {TX(2507)}; invoke(t231818, NM(639), SITE(145507), t231819, uint32_t(1)); }); });
return undefined;
}
// lift 138341
Value w16392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96553 = c[0]; Value o_96554 = c[1]; 
Value i_96555 = get(self, NM(54), SITE(145764)); Value e_96556 = ({ const Value t232102[] = {i_96555, add(get(i_96555, NM(78), SITE(145765)), x_96553)}; call(G.tar4_3720, undefined, t232102, uint32_t(2)); });
if (equal(get(i_96555, NM(57), SITE(145766)), TX(42))) {
return Value((less(o_96554, add(e_96556, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t232103[] = {Value((num(o_96554) - 11.8))}; call(G.abs11_4417, undefined, t232103, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t232104[] = {x_96553}; call(G.abs11_4417, undefined, t232104, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_96554, e_96556, 1) && less(o_96554, add(e_96556, Value(1.9)), 0)) && less(({ const Value t232105[] = {e_96556, ({ const Value t232106[] = {i_96555, add(add(get(i_96555, NM(78), SITE(145767)), x_96553), Value(3.0))}; call(G.tar4_3720, undefined, t232106, uint32_t(2)); }), ({ const Value t232107[] = {i_96555, Value((num(add(get(i_96555, NM(78), SITE(145768)), x_96553)) - 3.0))}; call(G.tar4_3720, undefined, t232107, uint32_t(2)); })}; call(G.min11_4419, undefined, t232105, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R4_96557 = ({ Value t232109; t232109 = ({ const Value t232110 = get(self, NM(867), SITE(145769)); if (t232110.none()) goto L232108; get(t232110, NM(445), SITE(145770)); }); L232108: t232109; });
return Value((less(o_96554, e_96556, 1) ? (((less(o_96554, Value((G.SHOP2_3718 + 0.1)), 0) && less(x_96553, Value(((-num((truthy(R4_96557) ? get(R4_96557, NM(126), SITE(145771)) : Value(7.0)))) - 3.1)), 1)) && less(x_96553, Value((3.1 - num((truthy(R4_96557) ? get(R4_96557, NM(125), SITE(145772)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// function 140452
Value w16553(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97322 = c.fn->held_()[0];   
return f4554(self, st4_97322);
}
// function 140840
Value w16587(const Call& c) { (void)c;     Value l2_97736 = c[0]; 
return Value(equal(get(l2_97736, NM(57), SITE(148799)), TX(212)));
}
// tan 140989
Value f16606(double i_97854, Value shut3_97845, Value n3_97846, Value a2_97844) { 
Value p_97855 = f16604(i_97854, shut3_97845, a2_97844, n3_97846); Value u_97856 = f16604((i_97854 - 1.0), shut3_97845, a2_97844, n3_97846); Value v_97857 = f16604((i_97854 + 1.0), shut3_97845, a2_97844, n3_97846); double l_97858 = ({ double t235741 = f16605(p_97855, u_97856); (t235741 + f16605(v_97857, p_97855)); });
return (truthy(({ const Value t235744 = element(p_97855, 2.0); truthy(t235744) ? t235744 : Value((!truthy(shut3_97845) && ((i_97854 == 0.0) || (i_97854 == (num(n3_97846) - 1.0))))); })) ? null : listed({Value((({ Value t235742 = element(v_97857, 0.0); (num(t235742) - num(element(u_97856, 0.0))); }) / l_97858)), Value((({ Value t235743 = element(v_97857, 1.0); (num(t235743) - num(element(u_97856, 1.0))); }) / l_97858))}));
}
// door 141543
Value w16670(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98158 = c[0]; 
(void)({ const Value t236569 = D10_98158; ({ const Value t236570[] = {TX(13695), Value(0.45), TX(242), Value(0.7)}; invoke(t236569, NM(203), SITE(149358), t236570, uint32_t(4)); }); });
Value I2_98159 = TX(13696);
(void)({ const Value t236571 = D10_98158; ({ const Value t236572[] = {I2_98159, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t236571, NM(201), SITE(149359), t236572, uint32_t(2)); }); });
(void)({ const Value t236573 = D10_98158; ({ const Value t236574[] = {I2_98159, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t236573, NM(265), SITE(149360), t236574, uint32_t(2)); }); });
for (Walk t236575(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t236575.next();) { Value h4_98160 = t236575.now();
(void)({ const Value t236576 = D10_98158; ({ const Value t236577[] = {listed({listed({Value(25.0), h4_98160}), listed({Value(70.0), h4_98160})}), Value(0.35), TX(242), Value(0.45)}; invoke(t236576, NM(203), SITE(149361), t236577, uint32_t(4)); }); });
}
(void)({ const Value t236578 = D10_98158; ({ const Value t236579[] = {I2_98159, Value(0.4), TX(242), Value(0.7)}; invoke(t236578, NM(48), SITE(149362), t236579, uint32_t(4)); }); });
(void)({ const Value t236580 = D10_98158; ({ const Value t236581[] = {({ const Value t236582 = D10_98158; ({ const Value t236583[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t236582, NM(112), SITE(149363), t236583, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236580, NM(201), SITE(149364), t236581, uint32_t(2)); }); });
(void)({ const Value t236584 = D10_98158; ({ const Value t236585[] = {({ const Value t236586 = D10_98158; ({ const Value t236587[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t236586, NM(112), SITE(149365), t236587, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t236584, NM(48), SITE(149366), t236585, uint32_t(4)); }); });
(void)({ const Value t236588 = D10_98158; ({ const Value t236589[] = {({ const Value t236590 = D10_98158; ({ const Value t236591[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t236590, NM(112), SITE(149367), t236591, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t236588, NM(201), SITE(149368), t236589, uint32_t(4)); }); });
(void)({ const Value t236592 = D10_98158; ({ const Value t236593[] = {TX(13697), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t236592, NM(201), SITE(149369), t236593, uint32_t(4)); }); });
(void)({ const Value t236594 = D10_98158; ({ const Value t236595[] = {TX(13698), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t236594, NM(203), SITE(149370), t236595, uint32_t(5)); }); });
(void)({ const Value t236596[] = {D10_98158, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4541, undefined, t236596, uint32_t(4)); });
return undefined;
}
// upright3 142721
Value w16742(const Call& c) { (void)c;     Value box10_98382 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t238010 = get(box10_98382, NM(202), SITE(150056)); less(t238010, get(box10_98382, NM(4), SITE(150057)), 1); }) : ({ Value t238011 = global(NM(10), SITE(150058)); less(t238011, global(NM(9), SITE(150059)), 1); })));
}
// mix13 143631
Value w16825(const Call& c) { (void)c;     Value a2_98804 = c[0]; Value b_98805 = c[1]; Value f3_98806 = c[2]; 
return add(a2_98804, Value(((num(b_98805) - num(a2_98804)) * num(f3_98806))));
}
// list 148176
Value w17181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245254 = get(G.D8_4746, NM(75), SITE(156474)); ({ const Value t245255[] = {Value(function(w17182, "", 1, {}, 2))}; invoke(t245254, NM(16), SITE(156475), t245255, uint32_t(1)); }); });
}
// function 148353
Value w17205(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_100940 = c.fn->held_()[0]; const Value cars6_100939 = c.fn->held_()[1];  Value e_100943 = c[0]; 
Value d_100944 = get(e_100943, NM(673), SITE(156633));
if ((({ Value t245411 = get(d_100944, NM(140), SITE(156634)); !equal(t245411, get(self, NM(140), SITE(156635))); }) || ({ Value t245412 = get(d_100944, NM(213), SITE(156636)); !equal(t245412, get(self, NM(213), SITE(156637))); }))) {
return undefined;
}
if (truthy(get(d_100944, NM(898), SITE(156638)))) {
{
(void)({ const Value t245413 = store5_100940; ({ const Value t245414[] = {add(TX(14027), get(d_100944, NM(140), SITE(156639))), made(SHAPE(2329), {get(d_100944, NM(213), SITE(156640)), get(d_100944, NM(2000), SITE(156641))})}; invoke(t245413, NM(199), SITE(156642), t245414, uint32_t(2)); }); });
(void)({ const Value t245415 = null; set(self, NM(832), t245415, SITE(156643)); t245415; });
(void)({ const Value t245416 = get(self, NM(3625), SITE(156644)); invoke(t245416, NM(3651), SITE(156645), nullptr, uint32_t(0)); });
(void)({ const Value t245417 = self; invoke(t245417, NM(3650), SITE(156646), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_100944, NM(2000), SITE(156647)), NM(0), SITE(156648)), SITE(156649)), Value(1.0), 1)) {
{
(void)({ const Value t245418 = get(d_100944, NM(2000), SITE(156650)); set(self, NM(832), t245418, SITE(156651)); t245418; });
(void)({ const Value t245419 = get(self, NM(512), SITE(156652)); ({ const Value t245420[] = {({ const Value t245421 = self; invoke(t245421, NM(970), SITE(156653), nullptr, uint32_t(0)); }), get(element(cars6_100939, get(d_100944, NM(140), SITE(156654))), NM(2000), SITE(156655)), get(d_100944, NM(2000), SITE(156656))}; invoke(t245419, NM(199), SITE(156657), t245420, uint32_t(3)); }); });
}
}
}
return undefined;
}
// refresh 148654
Value w17251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_101080 = ({ const Value t245888 = self; invoke(t245888, NM(970), SITE(157153), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(832), SITE(157154)))) {
(void)({ const Value t245889 = get(self, NM(512), SITE(157155)); ({ const Value t245890[] = {car3_101080, get(car3_101080, NM(2000), SITE(157156)), get(car3_101080, NM(2381), SITE(157157))}; invoke(t245889, NM(199), SITE(157158), t245890, uint32_t(3)); }); });
}
(void)({ const Value t245891 = self; invoke(t245891, NM(2582), SITE(157159), nullptr, uint32_t(0)); });
(void)({ const Value t245892 = self; invoke(t245892, NM(3662), SITE(157160), nullptr, uint32_t(0)); });
return undefined;
}
// again 149156
Value w17283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246204 = self; invoke(t246204, NM(1309), SITE(157426), nullptr, uint32_t(0)); });
(void)({ const double t246205 = 0.0; set(self, NM(2214), Value(t246205), SITE(157427)); t246205; });
(void)({ const double t246206 = 0.0; set(self, NM(3682), Value(t246206), SITE(157428)); t246206; });
(void)({ const Value t246209 = ({ const Value t246207 = get(self, NM(473), SITE(157429)); ({ const Value t246208[] = {Value(function(w17284, "", 1, {}, 2))}; invoke(t246207, NM(53), SITE(157430), t246208, uint32_t(1)); }); }); set(self, NM(473), t246209, SITE(157431)); t246209; });
double one9_101154 = 0.0;
for (Walk t246210(({ Arr* t246211 = array(1); spread(t246211, get(self, NM(1392), SITE(157432))); Value{t246211}; })); t246210.next();) { Value v_101156 = t246210.now();
if ((({ Value t246212 = get(v_101156, NM(533), SITE(157433)); (num(t246212) - num(get(self, NM(152), SITE(157434)))); }) > 2.5)) {
(void)({ const Value t246213 = self; ({ const Value t246214[] = {v_101156, Value((truthy(({ const double t246215 = one9_101154; one9_101154 = (t246215 + 1.0); t246215; })) ? 0.9 : 2.5))}; invoke(t246213, NM(953), SITE(157435), t246214, uint32_t(2)); }); });
}
}
return undefined;
}
// function 149637
Value w17338(const Call& c) { (void)c;   const Value below4_101335 = c.fn->held_()[0];  Value p_101339 = c[0]; 
return ({ const bool t247032 = less(get(p_101339, NM(3708), SITE(158219)), below4_101335, 1); t247032 ? Value(t247032) : get(p_101339, NM(3696), SITE(158220)); });
}
// function 149828
Value w17364(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_101413 = c.fn->held_()[0];  Value c2_101417 = c[0]; 
return ({ const Value t247311 = ({ const Value t247308 = get(c2_101417, NM(50), SITE(158503)); ({ const Value t247309[] = {kind3_101413}; invoke(t247308, NM(379), SITE(158504), t247309, uint32_t(1)); }); }); !truthy(t247311) ? t247311 : Value(({ Value t247310 = get(c2_101417, NM(50), SITE(158505)); !equal(t247310, get(self, NM(3755), SITE(158506))); })); });
}
// function 149970
Value w17403(const Call& c) { (void)c;     Value e_101488 = c[0]; 
return Value(({ double t247708 = ({ double t247707 = ({ Value t247704 = ({ const Value t247700 = e_101488; ({ const Value t247701[] = {TX(1943)}; invoke(t247700, NM(54), SITE(158777), t247701, uint32_t(1)); }); }); (num(t247704) * num(({ const Value t247702 = e_101488; ({ const Value t247703[] = {Value(0.0), Value(5.0)}; invoke(t247702, NM(404), SITE(158778), t247703, uint32_t(2)); }); }))); }); (t247707 * (0.35 + (0.4 * num(({ const Value t247705 = e_101488; ({ const Value t247706[] = {Value(255.0), Value(310.0)}; invoke(t247705, NM(421), SITE(158779), t247706, uint32_t(2)); }); }))))); }); (t247708 * double(less(get(e_101488, NM(202), SITE(158780)), Value(1700.0), 0))); }));
}
// function 150008
Value w17438(const Call& c) { (void)c;     Value e_101523 = c[0]; 
return Value((({ double t247971 = ({ Value t247968 = ({ const Value t247965 = e_101523; ({ const Value t247966[] = {TX(2130), TX(14205), TX(61)}; invoke(t247965, NM(54), SITE(158907), t247966, uint32_t(3)); }); }); (num(t247968) * num(({ Value t247967 = get(e_101523, NM(351), SITE(158908)); add(t247967, Value((0.3 * num(get(e_101523, NM(3763), SITE(158909)))))); }))); }); (t247971 * num(add(Value(0.4), ({ const Value t247969 = e_101523; ({ const Value t247970[] = {Value(30.0), Value(260.0)}; invoke(t247969, NM(421), SITE(158910), t247970, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150119
Value w17541(const Call& c) { Globals& G = *now_; (void)c;     Value e_101626 = c[0]; 
return Value(({ Value t248723 = ({ const Value t248720[] = {e_101626, TX(14194), TX(14197), TX(2105)}; call(G.at13_4799, undefined, t248720, uint32_t(4)); }); (num(t248723) * num(({ Value t248722 = ({ Value t248721 = get(e_101626, NM(351), SITE(159244)); add(t248721, Value((0.5 * num(get(e_101626, NM(3763), SITE(159245)))))); }); add(t248722, Value((0.5 * num(get(e_101626, NM(3762), SITE(159246)))))); }))); }));
}
// function 150138
Value w17557(const Call& c) { Globals& G = *now_; (void)c;     Value e_101642 = c[0]; 
return Value(({ double t248805 = ({ double t248802 = ({ double t248799 = ({ Value t248797 = ({ const Value t248793 = e_101642; ({ const Value t248794[] = {Value(186.0), Value(276.0)}; invoke(t248793, NM(421), SITE(159293), t248794, uint32_t(2)); }); }); (num(t248797) * num(({ const Value t248795 = e_101642; ({ const Value t248796[] = {Value(14.0), Value(28.0)}; invoke(t248795, NM(404), SITE(159294), t248796, uint32_t(2)); }); }))); }); (t248799 * num(({ const Value t248798[] = {get(e_101642, NM(134), SITE(159295)), Value(17.0), Value(22.0)}; call(G.up3_4797, undefined, t248798, uint32_t(3)); }))); }); (t248802 * num(({ const Value t248800 = e_101642; ({ const Value t248801[] = {TX(239), TX(14197), TX(14193), TX(1890)}; invoke(t248800, NM(54), SITE(159296), t248801, uint32_t(4)); }); }))); }); (t248805 * (0.4 + (0.6 * num(({ const Value t248803 = e_101642; ({ const Value t248804[] = {Value(37.0)}; invoke(t248803, NM(71), SITE(159297), t248804, uint32_t(1)); }); }))))); }));
}
// function 150621
Value w17777(const Call& c) { (void)c;   const Value g_101953 = c.fn->held_()[0];  Value r4_101954 = c[0]; 
return Value(equal(get(r4_101954, NM(949), SITE(160360)), g_101953));
}
// live 151632
Value w17899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t252102 = ({ const Value t252101 = self; invoke(t252101, NM(3728), SITE(161929), nullptr, uint32_t(0)); }); !truthy(t252102) ? t252102 : Value((equal(get(get(get(self, NM(202), SITE(161930)), NM(2068), SITE(161931)), NM(549), SITE(161932)), TX(14191)) || !!truthy(get(get(self, NM(202), SITE(161933)), NM(3824), SITE(161934))))); });
}
// meet 152424
Value w17969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253210 = self; Value t253209 = get(t253210, NM(2074), SITE(163017)); if (!truthy(t253209)) { t253209 = ({ const Value t253217 = ({ const Value t253215 = ({ const Value t253213 = ({ const Value t253211[] = {({ const Value t253212[] = {TX(14306), TX(13572)}; construct(global(NM(3348), SITE(163020)), t253212, uint32_t(2)); })}; call(global(NM(1244), SITE(163019)), undefined, t253211, uint32_t(1)); }); ({ const Value t253214[] = {Value(function(w17970, "", 1, {}, 2))}; invoke(t253213, NM(1255), SITE(163021), t253214, uint32_t(1)); }); }); ({ const Value t253216[] = {Value(function(w17971, "", 0, {}, 2))}; invoke(t253215, NM(2664), SITE(163022), t253216, uint32_t(1)); }); }); ({ const Value t253218[] = {Value(function(w17972, "", 1, {self}, 2))}; invoke(t253217, NM(1255), SITE(163023), t253218, uint32_t(1)); }); }); set(t253210, NM(2074), t253209, SITE(163018)); } t253209; });
}
// function 152425
Value w17971(const Call& c) { (void)c;      
return Value(object());
}
// function 152588
Value w18013(const Call& c) { (void)c;     Value a2_102865 = c[0]; const Value t253553 = listOf(c[1]); Value c2_102866 = element(t253553, 1.0); 
return add(a2_102865, element(c2_102866, 1.0));
}
// three 155773
Value w18342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(get(self, NM(199), SITE(167406)), NM(1760), SITE(167407))) && !truthy(get(self, NM(3619), SITE(167408)))) && !truthy(get(self, NM(1678), SITE(167409)))));
}
// afoot 155846
Value w18358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104497 = ({ Value t258220; t258220 = ({ const Value t258221 = get(self, NM(964), SITE(167490)); if (t258221.none()) goto L258219; get(t258221, NM(125), SITE(167491)); }); L258219: t258220; }); Value f3_104498 = get(self, NM(467), SITE(167492));
return Value(((!!truthy(a2_104497) && !truthy(get(a2_104497, NM(968), SITE(167493)))) || ((!!truthy(f3_104498) && (std::fabs(num(({ const Value t258222 = get(self, NM(940), SITE(167494)); truthy(t258222) ? t258222 : Value(0.0); }))) < 0.3)) && (equal(get(f3_104498, NM(549), SITE(167495)), TX(107)) || (equal(get(f3_104498, NM(549), SITE(167496)), TX(748)) && !!truthy(get(f3_104498, NM(217), SITE(167497))))))));
}
// line 156236
Value w18389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_104662 = c[0]; Value e_104663 = c[1]; Value y_104664 = c[2]; Value m3_104665 = c[3]; 
Value cab3_104666 = ({ const Value t258894 = ({ const Value t258892 = get(get(global(NM(5), SITE(168349)), NM(6), SITE(168350)), NM(18), SITE(168351)); ({ const Value t258893[] = {TX(4896)}; invoke(t258892, NM(2413), SITE(168352), t258893, uint32_t(1)); }); }); !truthy(t258894) ? t258894 : get(self, NM(1509), SITE(168353)); }); Value x_104667 = (truthy(cab3_104666) ? Value(({ double t258897 = (num(e_104663) - 210.0); Jmin(t258897, num(({ const Value t258895 = get(self, NM(1509), SITE(168354)); ({ const Value t258896[] = {l_104662, Value((num(y_104664) - 17.0)), e_104663, y_104664, Value(1.0)}; invoke(t258895, NM(498), SITE(168355), t258896, uint32_t(5)); }); }))); })) : l_104662);
return made(SHAPE(2321), {x_104667, Value((num(e_104663) - num(x_104667))), y_104664, Value((num(e_104663) - num((truthy(m3_104665) ? (truthy(cab3_104666) ? Value(Jmin(num(x_104667), num(({ const Value t258898 = get(self, NM(1509), SITE(168356)); ({ const Value t258899[] = {m3_104665, Value((num(y_104664) - 17.0)), x_104667, y_104664, Value(1.0)}; invoke(t258898, NM(498), SITE(168357), t258899, uint32_t(5)); }); })))) : m3_104665) : x_104667))))});
}
// floor 156308
Value w18399(const Call& c) { (void)c;   const Value f3_104686 = c.fn->held_()[0];   
return Value((truthy(get(f3_104686, NM(2048), SITE(169231))) ? 0.797 : 0.715));
}
// function 157080
Value w18485(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260181 = self; invoke(t260181, NM(3947), SITE(169672), nullptr, uint32_t(0)); });
}
// only 158742
Value w18643(const Call& c) { (void)c;     Value x_105537 = c[0]; 
return Value(!truthy(get(x_105537, NM(298), SITE(170646))));
}
// tease 158772
Value w18652(const Call& c) { (void)c;      
return TX(14854);
}
// lines 158986
Value w18719(const Call& c) { (void)c;      
return listed({listed({TX(2540), TX(14691), TX(194)}), listed({TX(2), TX(15127)}), listed({TX(2540), TX(15128), TX(6504)})});
}
// log 159218
Value w18779(const Call& c) { (void)c;      
return TX(15384);
}
// log 159307
Value w18803(const Call& c) { (void)c;     Value x_105698 = c[0]; Value k_105699 = c[1]; 
return glue({TX(15493), (equal(k_105699, TX(14645)) ? TX(15494) : TX(15495)), TX(15496)});
}
// function 159455
Value w18858(const Call& c) { Globals& G = *now_; (void)c;     Value x_105742 = c[0]; 
return Value(!truthy(({ const Value t261374[] = {x_105742}; call(G.open8_5017, undefined, t261374, uint32_t(1)); })));
}
// ok 160642
Value w19110(const Call& c) { (void)c;     Value s2_106124 = c[0]; 
return ({ const Value t262025 = get(s2_106124, NM(1427), SITE(171430)); ({ const Value t262026[] = {Value(function(w19111, "", 1, {s2_106124}, 2))}; invoke(t262025, NM(56), SITE(171431), t262026, uint32_t(1)); }); });
}
// inspect 160797
Value w19147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106170 = c[0]; Value id_106171 = c[1]; Value who4_106172 = c[2]; 
(void)({ const Value t262124[] = {s2_106170}; call(G.free2_5216, undefined, t262124, uint32_t(1)); });
Value l_106173 = ({ const Value t262125 = get(s2_106170, NM(1793), SITE(171506)); ({ const Value t262126[] = {Value(function(w19148, "", 1, {id_106171}, 2))}; invoke(t262125, NM(380), SITE(171507), t262126, uint32_t(1)); }); }); double p_106174 = (equal(who4_106172, TX(2967)) ? 50.0 : 140.0);
(void)({ const Value t262127[] = {({ const Value t262128 = l_106173; !truthy(t262128) ? t262128 : Value(!truthy(get(l_106173, NM(2157), SITE(171508)))); }), TX(15704)}; call(G.need2_5215, undefined, t262127, uint32_t(2)); });
(void)({ const Value t262129[] = {s2_106170, Value(p_106174)}; call(G.cash_5218, undefined, t262129, uint32_t(2)); });
(void)f5333(s2_106170, Value((-p_106174)), TX(3014));
Value found2_106175 = Value(array()); Value wrong_106176 = get(element(G.HANDS_5073, who4_106172), NM(2831), SITE(171509));
for (Walk t262130(get(get(l_106173, NM(970), SITE(171510)), NM(1989), SITE(171511))); t262130.next();) { Value x_106178 = t262130.now();
if (!truthy(({ const Value t262131[] = {s2_106170, wrong_106176}; call(G.hit_5035, undefined, t262131, uint32_t(2)); }))) {
{
(void)({ const bool t262132 = true; set(x_106178, NM(1953), Value(t262132), SITE(171512)); t262132; });
(void)({ const Value t262133 = found2_106175; ({ const Value t262134[] = {get(x_106178, NM(201), SITE(171513))}; invoke(t262133, NM(2), SITE(171514), t262134, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t262136 = equal(who4_106172, TX(2967)); !t262136 ? Value(t262136) : ({ const Value t262135[] = {s2_106170, Value(0.15)}; call(G.hit_5035, undefined, t262135, uint32_t(2)); }); }))) {
(void)({ const Value t262138 = ({ const Value t262137[] = {s2_106170, listed({TX(3109), TX(2861), TX(2838)})}; call(G.pick4_5033, undefined, t262137, uint32_t(2)); }); set(l_106173, NM(1023), t262138, SITE(171515)); t262138; });
}
(void)({ const Value t262151 = made(SHAPE(2552), {who4_106172, found2_106175, Value(Jround(num(({ const Value t262139[] = {({ Value t262142 = get(get(l_106173, NM(970), SITE(171516)), NM(1914), SITE(171517)); add(t262142, Value(({ double t262141 = (equal(who4_106172, TX(2967)) ? 10.0 : 2.0); (t262141 * num(({ const Value t262140[] = {s2_106170}; call(G.bell4_5032, undefined, t262140, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5024, undefined, t262139, uint32_t(3)); })))), Value(Jround(num(({ const Value t262143[] = {({ Value t262146 = get(get(l_106173, NM(970), SITE(171518)), NM(1921), SITE(171519)); add(t262146, Value(({ double t262145 = (equal(who4_106172, TX(2967)) ? 10.0 : 2.0); (t262145 * num(({ const Value t262144[] = {s2_106170}; call(G.bell4_5032, undefined, t262144, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5024, undefined, t262143, uint32_t(3)); })))), Value(Jround(num(({ const Value t262147[] = {({ Value t262150 = get(get(l_106173, NM(970), SITE(171520)), NM(1996), SITE(171521)); add(t262150, Value(({ double t262149 = (equal(who4_106172, TX(2967)) ? 8.0 : 2.0); (t262149 * num(({ const Value t262148[] = {s2_106170}; call(G.bell4_5032, undefined, t262148, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5024, undefined, t262147, uint32_t(3)); }))))}); set(l_106173, NM(2157), t262151, SITE(171522)); t262151; });
return undefined;
}
// k 161619
bool f19255(Value i_106475) { Globals& G = *now_; 
return ((!truthy(({ const Value t263331 = listed({TX(3108), TX(1263)}); ({ const Value t263332[] = {({ Value t263334; t263334 = ({ const Value t263335 = element(G.CARS4_5039, i_106475); if (t263335.none()) goto L263333; get(t263335, NM(57), SITE(172429)); }); L263333: t263334; })}; invoke(t263331, NM(305), SITE(172430), t263332, uint32_t(1)); }); })) && !equal(({ Value t263337; t263337 = ({ const Value t263338 = element(G.CARS4_5039, i_106475); if (t263338.none()) goto L263336; get(t263338, NM(124), SITE(172431)); }); L263336: t263337; }), TX(2464))) && !equal(({ Value t263340; t263340 = ({ const Value t263341 = element(G.CARS4_5039, i_106475); if (t263341.none()) goto L263339; get(t263341, NM(124), SITE(172432)); }); L263339: t263340; }), TX(3113)));
}
// guard 162689
Value w19309(const Call& c) { (void)c;     Value s2_106590 = c[0]; Value c2_106591 = c[1]; 
if ((((!truthy(get(c2_106591, NM(892), SITE(172648))) && less(get(c2_106591, NM(507), SITE(172649)), Value(0.0), 1)) && !truthy(get(c2_106591, NM(2173), SITE(172650)))) && ({ Value t263558 = get(s2_106590, NM(1963), SITE(172651)); less(t263558, get(c2_106591, NM(507), SITE(172652)), 0); }))) {
(void)({ const Value t263559 = TX(3283); set(c2_106591, NM(892), t263559, SITE(172653)); t263559; });
}
if (((!truthy(get(c2_106591, NM(892), SITE(172654))) && less(get(c2_106591, NM(2034), SITE(172655)), Value(0.0), 1)) && ({ Value t263562 = get(s2_106590, NM(2034), SITE(172656)); less(t263562, Value(({ Value t263561 = get(c2_106591, NM(2034), SITE(172657)); Jmin(num(t263561), num(({ const Value t263560 = get(c2_106591, NM(485), SITE(172658)); truthy(t263560) ? t263560 : get(c2_106591, NM(2034), SITE(172659)); }))); })), 0); }))) {
(void)({ const Value t263563 = TX(3008); set(c2_106591, NM(892), t263563, SITE(172660)); t263563; });
}
return c2_106591;
}
// function 162771
Value w19340(const Call& c) { Globals& G = *now_; (void)c;   const Value l_106658 = c.fn->held_()[0];  Value q2_106669 = c[0]; 
return Value(Jpow((num(q2_106669) - ({ Value t264046 = ({ const Value t264045[] = {l_106658}; call(G.sum3_5027, undefined, t264045, uint32_t(1)); }); (num(t264046) / num(lengthOf(l_106658, SITE(173194)))); })), 2.0));
}
// function 162789
Value w19349(const Call& c) { (void)c;     Value x_106693 = c[0]; 
return element(get(x_106693, NM(2029), SITE(173273)), 0.0);
}
// function 162791
Value w19352(const Call& c) { Globals& G = *now_; (void)c;     Value x_106696 = c[0]; 
return get(({ Value t264155 = G.FAULTS_5061; element(t264155, get(x_106696, NM(201), SITE(173278))); }), NM(947), SITE(173279));
}
// function 163871
Value w19558(const Call& c) { (void)c;   const Value c2_107108 = c.fn->held_()[0];  Value p_107109 = c[0]; 
return ({ const Value t265607 = p_107109; ({ const Value t265608[] = {Value(0.21), Value(0.24), Value(function(w19559, "", 1, {c2_107108}, 2))}; invoke(t265607, NM(457), SITE(174912), t265608, uint32_t(3)); }); });
}
// function 164143
Value w19605(const Call& c) { (void)c;     Value p_107257 = c[0]; 
return element(p_107257, 0.0);
}
// function 164361
Value w19622(const Call& c) { (void)c;   const Value c2_107305 = c.fn->held_()[0];  Value p_107306 = c[0]; 
if (({ double t266134 = (3.5 * num(get(get(c2_107305, NM(560), SITE(175435)), NM(163), SITE(175436)))); less(Value(t266134), get(get(c2_107305, NM(560), SITE(175437)), NM(118), SITE(175438)), 1); })) {
return undefined;
}
(void)({ const Value t266135 = p_107306; ({ const Value t266136[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(432), Value(1.0), Value(0.03)}; invoke(t266135, NM(157), SITE(175439), t266136, uint32_t(7)); }); });
(void)({ const Value t266137 = p_107306; ({ const Value t266138[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1719), Value(0.012)}; invoke(t266137, NM(203), SITE(175440), t266138, uint32_t(3)); }); });
(void)({ const Value t266139 = p_107306; ({ const Value t266140[] = {Value(0.82), Value(0.2), Value(0.012), TX(7287), Value(0.0)}; invoke(t266139, NM(142), SITE(175441), t266140, uint32_t(5)); }); });
(void)({ const Value t266141 = get(p_107306, NM(7), SITE(175442)); invoke(t266141, NM(179), SITE(175443), nullptr, uint32_t(0)); });
(void)({ const Value t266142 = get(p_107306, NM(7), SITE(175444)); ({ const Value t266143[] = {Value(0.3), Value(0.02)}; invoke(t266142, NM(186), SITE(175445), t266143, uint32_t(2)); }); });
{ double n3_107307 = 1.0;
for (; (n3_107307 < 6.0); (n3_107307 = (n3_107307 + 1.0))) {
(void)({ const Value t266145 = get(p_107306, NM(7), SITE(175446)); ({ const Value t266146[] = {Value((0.3 + ({ double t266148 = (std::sin(({ double t266147 = (num(get(c2_107305, NM(152), SITE(175447))) * 6.0); (t266147 - n3_107307); })) * 0.012); (t266148 * n3_107307); }))), Value((0.02 - (n3_107307 * 0.045)))}; invoke(t266145, NM(185), SITE(175448), t266146, uint32_t(2)); }); });
} }
(void)({ const Value t266149 = p_107306; ({ const Value t266150[] = {TX(1828), Value(0.014)}; invoke(t266149, NM(268), SITE(175449), t266150, uint32_t(2)); }); });
return undefined;
}
// function 164867
Value w19721(const Call& c) { (void)c;   const Value s2_107472 = c.fn->held_()[0];  Value p2_107475 = c[0]; 
(void)({ const Value t266541 = p2_107475; ({ const Value t266542[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16555)}; invoke(t266541, NM(157), SITE(175721), t266542, uint32_t(5)); }); });
(void)({ const Value t266543 = p2_107475; ({ const Value t266544[] = {get(s2_107472, NM(1876), SITE(175722)), Value(0.0), Value((-0.012)), Value(0.045), TX(4377)}; invoke(t266543, NM(152), SITE(175723), t266544, uint32_t(5)); }); });
return undefined;
}
// at 165613
Value w19811(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107744 = c.fn->held_()[0]; const Value t0_107745 = c.fn->held_()[1]; const double x_107743 = num(c.fn->held_()[2]);  Value t_107746 = c[0]; 
return made(SHAPE(2661), {({ const Value t267144 = w_107744; ({ const Value t267145[] = {t_107746}; invoke(t267144, NM(54), SITE(176182), t267145, uint32_t(1)); }); }), (truthy(({ const Value t267146[] = {t_107746, add(t0_107745, Value(1.4)), add(t0_107745, Value(4.0))}; call(G.on4_5376, undefined, t267146, uint32_t(3)); })) ? listed({Value(function(w19812, "", 1, {Value(x_107743)}, 2))}) : Value(array()))});
}
// function 165613
Value w19812(const Call& c) { (void)c;   const double x_107743 = num(c.fn->held_()[0]);  Value p_107747 = c[0]; 
return ({ const Value t267147 = p_107747; ({ const Value t267148[] = {Value((x_107743 + 0.22)), Value(1.24), Value(function(w19813, "", 1, {}, 2))}; invoke(t267147, NM(457), SITE(176183), t267148, uint32_t(3)); }); });
}
// RARE 165748
Value w19865(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_5505;
}
// homeOf 165755
Value w19872(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5473;
}
// css 165776
Value w19888(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5448;
}
// function 166417
Value w19955(const Call& c) { (void)c;   const Value p_107978 = c.fn->held_()[0];  Value q2_107984 = c[0]; Value n3_107985 = c[1]; 
(void)({ const Value t267862 = p_107978; ({ const Value t267863[] = {q2_107984, Value(0.14), Value((0.735 - (num(n3_107985) * 0.05))), Value(0.036), TX(4323), TX(13)}; invoke(t267862, NM(152), SITE(176746), t267863, uint32_t(6)); }); });
return undefined;
}
// pinion 166494
Value w19967(const Call& c) { (void)c;     Value p_108013 = c[0]; 
(void)({ const Value t267982 = p_108013; ({ const Value t267983[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4111)}; invoke(t267982, NM(157), SITE(176802), t267983, uint32_t(5)); }); });
(void)({ const Value t267984 = p_108013; ({ const Value t267985[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16747)}; invoke(t267984, NM(157), SITE(176803), t267985, uint32_t(5)); }); });
(void)({ const Value t267986 = p_108013; ({ const Value t267987[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16743)}; invoke(t267986, NM(253), SITE(176804), t267987, uint32_t(2)); }); });
for (Walk t267988(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t267988.next();) { const Value t267989 = listOf(t267988.now()); Value a2_108014 = element(t267989, 0.0); Value b_108015 = element(t267989, 1.0);
(void)({ const Value t267990 = p_108013; ({ const Value t267991[] = {(truthy(b_108015) ? listed({listed({Value(0.132), add(a2_108014, Value(0.004))}), listed({Value(0.2), add(a2_108014, Value(0.01))}), listed({Value(0.2), add(a2_108014, Value(0.02))}), listed({Value(0.132), add(a2_108014, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_108014) - 0.006))}), listed({Value(0.19), Value((num(a2_108014) - 0.008))}), listed({Value(0.16), add(a2_108014, Value(0.004))})})), (truthy(b_108015) ? TX(1754) : TX(4061)), Value(1.0), Value(0.003)}; invoke(t267990, NM(253), SITE(176805), t267991, uint32_t(4)); }); });
}
(void)({ const Value t267992 = p_108013; ({ const Value t267993[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4308), Value(0.008)}; invoke(t267992, NM(203), SITE(176806), t267993, uint32_t(3)); }); });
(void)({ const Value t267994 = p_108013; ({ const Value t267995[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4306), Value(1.0), Value(0.004)}; invoke(t267994, NM(157), SITE(176807), t267995, uint32_t(7)); }); });
(void)({ const Value t267996 = p_108013; ({ const Value t267997[] = {TX(16748), Value(0.272), Value(0.063), Value(0.022), TX(4389)}; invoke(t267996, NM(152), SITE(176808), t267997, uint32_t(5)); }); });
(void)({ const Value t267998 = p_108013; ({ const Value t267999[] = {TX(16749), Value(0.272), Value(0.036), Value(0.022), TX(4389)}; invoke(t267998, NM(152), SITE(176809), t267999, uint32_t(5)); }); });
return undefined;
}
// function 167186
Value w20043(const Call& c) { (void)c;     Value p2_108209 = c[0]; 
return ({ const Value t268532 = p2_108209; ({ const Value t268533[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4257), Value(0.012)}; invoke(t268532, NM(195), SITE(177218), t268533, uint32_t(7)); }); });
}
// at 167816
Value w20163(const Call& c) { (void)c;   const double a2_108538 = num(c.fn->held_()[0]); const Value z_108539 = c.fn->held_()[1];  Value t_108540 = c[0]; 
return made(SHAPE(1072), {listed({made(SHAPE(965), {TX(2963), Value((a2_108538 + 0.45)), Value(1.0), (less(t_108540, Value(3.4), 0) ? TX(1045) : TX(1063)), t_108540}), ({ const Value t269484 = z_108539; ({ const Value t269485[] = {t_108540}; invoke(t269484, NM(54), SITE(177778), t269485, uint32_t(1)); }); })})});
}
// arch3 168734
Value w20221(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108689 = c[0]; 
Value d_108690 = ({ const Value t269728[] = {G17_108689}; call(G.side6_5577, undefined, t269728, uint32_t(1)); }); double post2_108691 = (truthy(get(G17_108689, NM(596), SITE(177937))) ? ({ double t269729 = (num(get(G17_108689, NM(1993), SITE(177933))) - 1.32); Jmin(t269729, (num(get(G17_108689, NM(577), SITE(177934))) - 0.14)); }) : ({ Value t269730 = add(get(G17_108689, NM(1993), SITE(177935)), Value(1.32)); Jmax(num(t269730), num(add(get(G17_108689, NM(575), SITE(177936)), Value(0.14)))); })); double out10_108692 = std::fabs((post2_108691 - num(get(G17_108689, NM(1993), SITE(177938)))));
return made(SHAPE(2695), {d_108690, Value(post2_108691), Value(out10_108692)});
}
// function 168973
Value w20228(const Call& c) { Globals& G = *now_; (void)c;     Value t_108719 = c[0]; 
return Value(less(t_108719, Value(G.HALF8_5585), 1));
}
// function 169347
Value w20257(const Call& c) { (void)c;   const Value P15_108766 = c.fn->held_()[0]; const Value c2_108765 = c.fn->held_()[1];  Value p_108773 = c[0]; 
return ({ const Value t269853 = p_108773; ({ const Value t269854[] = {Value((num(get(P15_108766, NM(159), SITE(178019))) - 0.02)), add(({ Value t269856 = get(get(c2_108765, NM(451), SITE(178020)), NM(454), SITE(178021)); add(t269856, ({ const Value t269855 = get(c2_108765, NM(679), SITE(178022)); truthy(t269855) ? t269855 : Value(0.0); })); }), Value(0.008)), Value(function(w20258, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t269853, NM(457), SITE(178023), t269854, uint32_t(4)); }); });
}
// function 169494
Value w20305(const Call& c) { (void)c;   const Value P15_108897 = c.fn->held_()[0];  Value __108909 = c[0]; Value i_108910 = c[1]; 
return listed({({ Value t270175 = add(get(P15_108897, NM(12), SITE(178295)), Value(0.1)); add(t270175, Value((num(i_108910) * 0.42))); }), Value(1.0), Value(double(i32(num(i_108910)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_108910))))});
}
// function 169584
Value w20333(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108990 = c[0]; 
const Value t270416 = c2_108990; needObject(t270416); Value P15_108991 = get(t270416, NM(677), SITE(178478)); Value G17_108992 = get(t270416, NM(451), SITE(178479)); double a2_108993 = (num(get(G17_108992, NM(577), SITE(178480))) - 0.12); Value b_108994 = add(get(G17_108992, NM(575), SITE(178481)), Value(0.1)); Value k_108995 = ({ const Value t270417[] = {TX(1048), Value((num(get(P15_108991, NM(12), SITE(178482))) - 0.5))}; construct(G.Way2_5353, t270417, uint32_t(2)); });
(void)({ const Value t270422 = ({ const Value t270420 = ({ const Value t270418 = k_108995; ({ const Value t270419[] = {Value(a2_108993), Value(1.4)}; invoke(t270418, NM(958), SITE(178483), t270419, uint32_t(2)); }); }); ({ const Value t270421[] = {Value(1.0)}; invoke(t270420, NM(688), SITE(178484), t270421, uint32_t(1)); }); }); ({ const Value t270423[] = {TX(883), Value(1.0)}; invoke(t270422, NM(962), SITE(178485), t270423, uint32_t(2)); }); });
Value t0_108996 = get(k_108995, NM(152), SITE(178486));
(void)({ const Value t270426 = ({ const Value t270424 = k_108995; ({ const Value t270425[] = {b_108994, Value(0.95)}; invoke(t270424, NM(958), SITE(178487), t270425, uint32_t(2)); }); }); ({ const Value t270427[] = {Value((-1.0))}; invoke(t270426, NM(688), SITE(178488), t270427, uint32_t(1)); }); });
Value t1_108997 = get(k_108995, NM(152), SITE(178489));
(void)({ const Value t270432 = ({ const Value t270430 = ({ const Value t270428 = k_108995; ({ const Value t270429[] = {TX(883), Value(2.8)}; invoke(t270428, NM(962), SITE(178490), t270429, uint32_t(2)); }); }); ({ const Value t270431[] = {Value((num(get(P15_108991, NM(12), SITE(178491))) - 0.5)), Value(1.6)}; invoke(t270430, NM(958), SITE(178492), t270431, uint32_t(2)); }); }); ({ const Value t270433[] = {Value(1.0)}; invoke(t270432, NM(76), SITE(178493), t270433, uint32_t(1)); }); });
return made(SHAPE(2657), {get(k_108995, NM(152), SITE(178494)), listed({listed({add(t1_108997, Value(0.5)), TX(1048), TX(16977)})}), Value(array()), Value(function(w20334, "at", 1, {k_108995, t0_108996, t1_108997, Value(a2_108993)}, 2))});
}
// tick 170314
Value w20443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t271229 = c[0]; if (t271229.undef()) t271229 = Value(array()); Value alive2_109275 = t271229; 
Value c2_109276 = get(self, NM(2068), SITE(179197));
if (!truthy(c2_109276)) {
{
(void)({ const Value t271230 = get(self, NM(1392), SITE(179198)); invoke(t271230, NM(198), SITE(179199), nullptr, uint32_t(0)); });
(void)({ const Value t271231 = Value(object()); set(self, NM(1479), t271231, SITE(179200)); t271231; });
return undefined;
}
}
if (equal(({ Value t271233; t271233 = ({ const Value t271234 = get(self, NM(2069), SITE(179201)); if (t271234.none()) goto L271232; get(t271234, NM(3733), SITE(179202)); }); L271232: t271233; }), c2_109276)) {
(void)({ const Value t271235 = get(get(self, NM(2069), SITE(179203)), NM(671), SITE(179204)); ({ const Value t271236[] = {Value(({ Value t271237 = get(self, NM(671), SITE(179205)); (num(t271237) * num(get(self, NM(3818), SITE(179206)))); })), get(c2_109276, NM(3724), SITE(179207)), Value((less(get(self, NM(3818), SITE(179208)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t271235, NM(3726), SITE(179209), t271236, uint32_t(3)); }); });
}
(void)({ const Value t271238 = get(c2_109276, NM(3724), SITE(179210)); set(self, NM(861), t271238, SITE(179211)); t271238; });
if (truthy(({ const Value t271239 = get(get(self, NM(1392), SITE(179212)), NM(197), SITE(179213)); !truthy(t271239) ? t271239 : Value(!truthy(get(self, NM(2153), SITE(179214)))); }))) {
(void)({ const Value t271241 = ({ const Value t271240[] = {Value(function(w20444, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2406), SITE(179215)), undefined, t271240, uint32_t(2)); }); set(self, NM(2153), t271241, SITE(179216)); t271241; });
}
for (Walk t271242(({ Arr* t271243 = array(1); spread(t271243, get(self, NM(1392), SITE(179217))); Value{t271243}; })); t271242.next();) { Value v_109277 = t271242.now();
{
if (truthy(get(v_109277, NM(968), SITE(179218)))) {
{
(void)({ const Value t271244 = get(self, NM(1392), SITE(179219)); ({ const Value t271245[] = {v_109277}; invoke(t271244, NM(527), SITE(179220), t271245, uint32_t(1)); }); });
continue;
}
}
Value own9_109278 = get(get(v_109277, NM(142), SITE(179221)), NM(997), SITE(179222)); Value a2_109279 = get(c2_109276, NM(3724), SITE(179223));
if (truthy(({ const Value t271248 = own9_109278; !truthy(t271248) ? t271248 : Value(!truthy(({ const Value t271246 = alive2_109275; ({ const Value t271247[] = {own9_109278}; invoke(t271246, NM(305), SITE(179224), t271247, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t271250 = ({ const Value t271249 = get(own9_109278, NM(4081), SITE(179225)); truthy(t271249) ? t271249 : get(v_109277, NM(76), SITE(179226)); }); truthy(t271250) ? t271250 : Value(less(get(v_109277, NM(130), SITE(179227)), a2_109279, 1)); }))) {
(void)({ const Value t271251 = self; ({ const Value t271252[] = {v_109277, Value((truthy(get(own9_109278, NM(4081), SITE(179228))) ? 0.05 : 0.12))}; invoke(t271251, NM(953), SITE(179229), t271252, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t271253 = get(v_109277, NM(130), SITE(179230)); less(t271253, add(a2_109279, Value(0.02)), 1); }) && ({ double t271256 = std::fabs(num(({ const Value t271254 = self; ({ const Value t271255[] = {v_109277}; invoke(t271254, NM(1229), SITE(179231), t271255, uint32_t(1)); }); }))); (t271256 > G.LATE5_5626); }))) {
{
(void)({ const Value t271257 = null; set(get(v_109277, NM(885), SITE(179232)), NM(3754), t271257, SITE(179233)); t271257; });
{ try {
(void)({ const Value t271259 = get(v_109277, NM(885), SITE(179234)); invoke(t271259, NM(984), SITE(179235), nullptr, uint32_t(0)); });
(void)({ const Value t271260 = get(v_109277, NM(265), SITE(179236)); invoke(t271260, NM(3661), SITE(179237), nullptr, uint32_t(0)); });
}
 catch (Thrown& t271258) { (void)t271258; 
} }
(void)({ const Value t271261 = self; ({ const Value t271262[] = {c2_109276, v_109277}; invoke(t271261, NM(1225), SITE(179238), t271262, uint32_t(2)); }); });
}
}
if (truthy(get(v_109277, NM(76), SITE(179239)))) {
{
double e_109280 = ({ double t271267 = ({ Value t271266 = ({ const Value t271263 = v_109277; invoke(t271263, NM(76), SITE(179240), nullptr, uint32_t(0)); }); (num(t271266) - num(({ const Value t271265 = ({ const Value t271264 = get(c2_109276, NM(4079), SITE(179241)); truthy(t271264) ? t271264 : get(c2_109276, NM(4080), SITE(179242)); }); truthy(t271265) ? t271265 : Value(0.0); }))); }); (t271267 - (num(get(v_109277, NM(895), SITE(179243))) / 2.0)); });
if ((e_109280 < 0.05)) {
{
Value s2_109281 = add(a2_109279, Value(Jmax(0.0, e_109280)));
(void)({ const Value t271268 = get(get(v_109277, NM(265), SITE(179244)), NM(671), SITE(179245)); ({ const Value t271269[] = {a2_109279}; invoke(t271268, NM(3725), SITE(179246), t271269, uint32_t(1)); }); });
(void)({ const Value t271270 = get(get(v_109277, NM(265), SITE(179247)), NM(671), SITE(179248)); ({ const Value t271271[] = {get(v_109277, NM(503), SITE(179249)), a2_109279}; invoke(t271270, NM(3749), SITE(179250), t271271, uint32_t(2)); }); });
(void)({ const Value t271272 = get(get(v_109277, NM(265), SITE(179251)), NM(671), SITE(179252)); ({ const Value t271273[] = {get(v_109277, NM(503), SITE(179253)), s2_109281}; invoke(t271272, NM(3749), SITE(179254), t271273, uint32_t(2)); }); });
(void)({ const Value t271274 = get(get(v_109277, NM(265), SITE(179255)), NM(671), SITE(179256)); ({ const Value t271275[] = {Value(0.0), add(s2_109281, get(v_109277, NM(895), SITE(179257)))}; invoke(t271274, NM(3750), SITE(179258), t271275, uint32_t(2)); }); });
{ try {
(void)({ const Value t271277 = get(v_109277, NM(885), SITE(179259)); ({ const Value t271278[] = {add(add(s2_109281, get(v_109277, NM(895), SITE(179260))), Value(0.02))}; invoke(t271277, NM(984), SITE(179261), t271278, uint32_t(1)); }); });
}
 catch (Thrown& t271276) { (void)t271276; 
} }
(void)({ const Value t271279 = get(self, NM(1392), SITE(179262)); ({ const Value t271280[] = {v_109277}; invoke(t271279, NM(527), SITE(179263), t271280, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// cues 170606
Value w20475(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_109358 = c.fn->held_()[0]; const Value h4_109359 = c.fn->held_()[1];  Value o_109363 = c[0]; Value now4_109364 = c[1]; Value from3_109365 = c[2]; Value to_109366 = c[3]; 
(void)({ const Value t271708 = o_109363; Value t271707 = get(t271708, NM(2160), SITE(179699)); if (!truthy(t271707)) { t271707 = construct(global(NM(482), SITE(179701)), nullptr, uint32_t(0)); set(t271708, NM(2160), t271707, SITE(179700)); } t271707; });
for (Walk t271709(get(o_109363, NM(2263), SITE(179702))); t271709.next();) { Value q2_109367 = t271709.now();
{
if (truthy(({ const Value t271714 = ({ const Value t271710 = get(o_109363, NM(2160), SITE(179703)); ({ const Value t271711[] = {q2_109367}; invoke(t271710, NM(58), SITE(179704), t271711, uint32_t(1)); }); }); truthy(t271714) ? t271714 : Value(({ double t271713 = ({ Value t271712 = element(q2_109367, 0.0); (num(t271712) - num(call(now4_109364, undefined, nullptr, uint32_t(0)))); }); less(Value(t271713), add(Value(G.AHEAD2_5625), dt_109358), 1); })); }))) {
continue;
}
(void)({ const Value t271715 = get(o_109363, NM(2160), SITE(179705)); ({ const Value t271716[] = {q2_109367}; invoke(t271715, NM(240), SITE(179706), t271716, uint32_t(1)); }); });
if ((less(element(q2_109367, 0.0), to_109366, 3) || (({ Value t271717 = element(q2_109367, 0.0); less(t271717, Value((num(from3_109365) - 0.02)), 0); }) && !({ Value t271718 = element(q2_109367, 4.0); less(t271718, add(call(now4_109364, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t271720; t271720 = ({ const Value t271721 = h4_109359; const Value t271722 = get(t271721, NM(2192), SITE(179707)); if (t271722.none()) goto L271719; ({ const Value t271723[] = {element(q2_109367, 1.0), ({ const Value t271724 = element(q2_109367, 2.0); truthy(t271724) ? t271724 : Value(0.0); }), ({ const Value t271725 = self; ({ const Value t271726[] = {element(q2_109367, 3.0)}; invoke(t271725, NM(2087), SITE(179708), t271726, uint32_t(1)); }); }), Value(function(w20476, "", 0, {q2_109367, now4_109364}, 2)), (({ Value t271727 = element(q2_109367, 4.0); equal(t271727, ({ 0.0; undefined; })); }) ? null : Value(function(w20477, "", 0, {q2_109367, now4_109364}, 2))), made(SHAPE(2741), {o_109363})}; call(t271722, t271721, t271723, uint32_t(6)); }); }); L271719: t271720; });
}
}
return undefined;
}
// back 171330
Value w20617(const Call& c) { (void)c;     Value p_109769 = c[0]; Value P15_109770 = c[1]; 
{ Box* n3_109771 = box(Value(0.0));
for (bool t272994 = false;; t272994 = true) { if (t272994) { n3_109771 = box(n3_109771->v); (n3_109771->v = Value((num(n3_109771->v) + 1.0)));
 } if (!less(n3_109771->v, Value(4.0), 0)) break;
(void)({ const Value t272995 = p_109769; ({ const Value t272996[] = {Value((num(get(P15_109770, NM(326), SITE(180977))) - 0.5)), Value((0.02 + (num(n3_109771->v) * 0.075))), Value(function(w20618, "", 1, {Value(reinterpret_cast<uint64_t>(n3_109771), 0)}, 2))}; invoke(t272995, NM(457), SITE(180978), t272996, uint32_t(3)); }); });
} }
return undefined;
}
// function 171371
Value w20629(const Call& c) { (void)c;   const Value c2_109791 = c.fn->held_()[0]; const Value t_109792 = c.fn->held_()[1]; const Value kick_109793 = c.fn->held_()[2];  Value p_109795 = c[0]; 
return ({ const Value t273047 = p_109795; ({ const Value t273048[] = {Value((num(get(get(c2_109791, NM(677), SITE(181017)), NM(159), SITE(181018))) - 0.9)), Value(0.02), Value(function(w20630, "", 1, {t_109792, kick_109793}, 2))}; invoke(t273047, NM(457), SITE(181019), t273048, uint32_t(3)); }); });
}
// function 171388
Value w20634(const Call& c) { (void)c;   const Value t_109792 = c.fn->held_()[0]; const Value kick_109793 = c.fn->held_()[1];  Value p2_109812 = c[0]; 
double s2_109813 = (0.03 * std::sin((num(t_109792) * 2.4)));
(void)({ const Value t273073 = p2_109812; ({ const Value t273074[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(287), Value(0.022)}; invoke(t273073, NM(142), SITE(181036), t273074, uint32_t(6)); }); });
(void)({ const Value t273075 = p2_109812; ({ const Value t273076[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(287), Value(0.022)}; invoke(t273075, NM(142), SITE(181037), t273076, uint32_t(6)); }); });
(void)({ const Value t273077 = p2_109812; ({ const Value t273078[] = {Value(s2_109813), Value(0.3), Value(function(w20635, "", 1, {t_109792, kick_109793}, 2))}; invoke(t273077, NM(457), SITE(181038), t273078, uint32_t(3)); }); });
return undefined;
}
// leads 171446
Value w20644(const Call& c) { (void)c;     Value who4_109834 = c[0]; Value G17_109835 = c[1]; Value t_109836 = c[2]; Value dx_109837 = c[3]; 
return made(SHAPE(2765), {who4_109834, add(Value((num(get(get(G17_109835, NM(386), SITE(181057)), NM(7), SITE(181058))) - 0.25)), dx_109837), Value(1.0), TX(70), t_109836, Value(1.0), Value(1.0), Value((num(dx_109837) / 0.42)), made(SHAPE(646), {listed({Value(0.4), Value(((-0.12) + (equal(get(G17_109835, NM(57), SITE(181059)), TX(1327)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G17_109835, NM(57), SITE(181060)), TX(1327)) ? 0.0 : (-0.3))))}), Value((equal(get(G17_109835, NM(57), SITE(181061)), TX(1327)) ? 0.12 : 0.6))})});
}
// function 171565
Value w20663(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_109873 = c.fn->held_()[0];  Value p2_109876 = c[0]; 
return ({ const Value t273160[] = {p2_109876, h4_109873}; call(G.lid5_5685, undefined, t273160, uint32_t(2)); });
}
// function 171710
Value w20673(const Call& c) { Globals& G = *now_; (void)c;   const double w_109906 = num(c.fn->held_()[0]); const double l_109905 = num(c.fn->held_()[1]);  Value p3_109907 = c[0]; 
return ({ const Value t273245 = p3_109907; ({ const Value t273246[] = {Value(0.0), Value(((-w_109906) / 2.0)), Value(l_109905), Value(w_109906), TX(4222), G.INK16_5681, Value((w_109906 / 2.0))}; invoke(t273245, NM(157), SITE(181146), t273246, uint32_t(7)); }); });
}
// raced2 171726
Value w20675(const Call& c) { (void)c;     Value d_109915 = c[0]; Value play_109916 = c[1]; 
return Value(function(w20676, "", 1, {play_109916, d_109915}, 2));
}
// tyre2 172029
Value f20737(double a2_110078, double r_110079, double n3_110080, Value p_110073, Value cream_110076, Value red_110075, Value o_110074) { Globals& G = *now_; 
(void)({ const Value t273673 = p_110073; ({ const Value t273674[] = {Value(a2_110078), Value(r_110079), Value(r_110079), TX(5817)}; invoke(t273673, NM(142), SITE(181487), t273674, uint32_t(4)); }); });
(void)({ const Value t273675 = p_110073; ({ const Value t273676[] = {Value(a2_110078), Value(r_110079), Value((r_110079 * 0.62)), cream_110076}; invoke(t273675, NM(142), SITE(181488), t273676, uint32_t(4)); }); });
(void)({ const Value t273677 = p_110073; ({ const Value t273678[] = {Value(a2_110078), Value(r_110079), Value((r_110079 * 0.5)), TX(17132), Value(0.0)}; invoke(t273677, NM(142), SITE(181489), t273678, uint32_t(5)); }); });
(void)({ const Value t273679 = p_110073; ({ const Value t273680[] = {Value(a2_110078), Value(r_110079), Value((r_110079 * 0.2)), red_110075}; invoke(t273679, NM(142), SITE(181490), t273680, uint32_t(4)); }); });
if (!truthy(get(o_110074, NM(137), SITE(181491)))) {
{ double i_110081 = 0.0;
for (; (i_110081 < n3_110080); (i_110081 = (i_110081 + 1.0))) {
{
double e_110082 = ({ double t273682 = (i_110081 / n3_110080); (t273682 * num(G.TAU82_5707)); });
(void)({ const Value t273683 = p_110073; ({ const Value t273684[] = {listed({listed({Value((a2_110078 + ((std::cos(e_110082) * r_110079) * 0.84))), Value((r_110079 + ((std::sin(e_110082) * r_110079) * 0.84)))}), listed({Value((a2_110078 + ((std::cos((e_110082 + 0.12)) * r_110079) * 0.99))), Value((r_110079 + ((std::sin((e_110082 + 0.12)) * r_110079) * 0.99)))})}), TX(17133), Value((r_110079 * 0.07))}; invoke(t273683, NM(203), SITE(181492), t273684, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// bale 172242
Value f20755(double a2_110187, double y_110188, Value p_110165, Value R4_110167) { 
(void)({ const Value t273975 = p_110165; ({ const Value t273976[] = {Value(a2_110187), Value(y_110188), Value(0.92), Value(0.46), ({ const Value t273977 = p_110165; ({ const Value t273978[] = {Value(0.0), Value((y_110188 + 0.46)), Value(0.0), Value(y_110188), listed({Value(0.0), TX(17198)}), listed({Value(1.0), TX(17199)})}; invoke(t273977, NM(265), SITE(181605), t273978, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t273975, NM(157), SITE(181606), t273976, uint32_t(7)); }); });
{ double i_110189 = 0.0;
for (; (i_110189 < 26.0); (i_110189 = (i_110189 + 1.0))) {
{
double u_110190 = ((a2_110187 + 0.05) + (num(call(R4_110167, undefined, nullptr, uint32_t(0))) * 0.74)); double v_110191 = ((y_110188 + 0.05) + (num(call(R4_110167, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t273980 = p_110165; ({ const Value t273981[] = {listed({listed({Value(u_110190), Value(v_110191)}), listed({Value((u_110190 + 0.1)), Value((v_110191 + (0.03 * (num(call(R4_110167, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17200), Value(0.008)}; invoke(t273980, NM(203), SITE(181607), t273981, uint32_t(3)); }); });
}
} }
for (Walk t273982(listed({Value(0.26), Value(0.66)})); t273982.next();) { Value q2_110192 = t273982.now();
(void)({ const Value t273983 = p_110165; ({ const Value t273984[] = {listed({listed({add(Value(a2_110187), q2_110192), Value(y_110188)}), listed({add(Value(a2_110187), q2_110192), Value((y_110188 + 0.46))})}), TX(4149), Value(0.012)}; invoke(t273983, NM(203), SITE(181608), t273984, uint32_t(3)); }); });
}
return undefined;
}
// live 172633
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value p_110427 = c[0]; Value c2_110428 = c[1]; 
if (({ Value t274581 = get(c2_110428, NM(152), SITE(181958)); less(t274581, Value(G.COME_5751), 2); })) {
return undefined;
}
Value w_110429 = ({ const Value t274582 = G.bank6_5758; ({ const Value t274583[] = {c2_110428}; invoke(t274582, NM(110), SITE(181959), t274583, uint32_t(1)); }); }); double at15_110430 = ({ Value t274584 = get(w_110429, NM(113), SITE(181960)); (num(t274584) - num(get(G.TRUCK2_5756, NM(1040), SITE(181961)))); }); double a2_110431 = std::asin(num(({ const Value t274585[] = {Value(({ Value t274586 = get(w_110429, NM(679), SITE(181962)); (num(t274586) / num(get(w_110429, NM(1157), SITE(181963)))); }))}; call(G.clamp48_5709, undefined, t274585, uint32_t(1)); }))); double rear2_110432 = ({ double t274588 = ({ Value t274587 = (truthy(get(w_110429, NM(498), SITE(181966))) ? get(w_110429, NM(148), SITE(181964)) : get(w_110429, NM(113), SITE(181965))); (num(t274587) - num(get(G.TRUCK2_5756, NM(1040), SITE(181967)))); }); (t274588 - (num(get(w_110429, NM(1157), SITE(181968))) * std::cos(a2_110431))); }); Value r_110433 = get(element(get(get(w_110429, NM(1421), SITE(181969)), NM(624), SITE(181970)), 0.0), NM(157), SITE(181971)); double y_110434 = (-0.42);
(void)({ const Value t274589 = p_110427; ({ const Value t274590[] = {Value(0.0), Value(y_110434), Value(function(w20808, "", 1, {w_110429, Value(rear2_110432), r_110433, Value(a2_110431), c2_110428}, 2))}; invoke(t274589, NM(457), SITE(181972), t274590, uint32_t(3)); }); });
return undefined;
}
// lamps 172649
Value w20811(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110440 = c[0]; 
Value G17_110441 = ({ const Value t274611 = G.bank6_5758; ({ const Value t274612[] = {c2_110440}; invoke(t274611, NM(299), SITE(181996), t274612, uint32_t(1)); }); }); Value w_110442 = (({ Value t274615 = get(c2_110440, NM(152), SITE(181998)); less(t274615, Value(G.COME_5751), 1); }) ? ({ const Value t274613 = G.bank6_5758; ({ const Value t274614[] = {c2_110440}; invoke(t274613, NM(110), SITE(181997), t274614, uint32_t(1)); }); }) : null); Value l_110443 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5717, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5717, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5717, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5717, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G17_110441)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G17_110441)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G17_110441)))})});
if (truthy(({ Value t274617; t274617 = ({ const Value t274618 = w_110442; if (t274618.none()) goto L274616; get(t274618, NM(1164), SITE(181999)); }); L274616: t274617; }))) {
(void)({ const Value t274619 = l_110443; ({ const Value t274620[] = {listed({add(get(w_110442, NM(113), SITE(182000)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5718, Value(0.7)}), listed({add(get(w_110442, NM(113), SITE(182001)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5718, Value(0.35)}), listed({Value((num(get(w_110442, NM(113), SITE(182002))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t274619, NM(2), SITE(182003), t274620, uint32_t(3)); }); });
}
return l_110443;
}
// function 173744
Value w20949(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t276141 = null; set(self, NM(118), t276141, SITE(183297)); t276141; });
(void)({ const bool t276142 = true; set(self, NM(1309), Value(t276142), SITE(183298)); t276142; });
return undefined;
}
// sheets 173818
Value w20959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_111050 = c[0]; Value low9_111051 = c[1]; 
double d_111052 = Jmin(2.0, num(({ const Value t276223 = get(self, NM(2659), SITE(183385)); truthy(t276223) ? t276223 : Value(1.0); }))); Value w_111053 = get(self, NM(4), SITE(183386)); double h4_111054 = Jround((num(w_111053) * num(high4_111050)));
(void)({ Value t276225 = get(self, NM(159), SITE(183387)); ({ const double t276224 = Jround((num(w_111053) * d_111052)); set(t276225, NM(29), Value(t276224), SITE(183388)); t276224; }); });
(void)({ const double t276226 = Jround((h4_111054 * d_111052)); set(get(self, NM(159), SITE(183389)), NM(42), Value(t276226), SITE(183390)); t276226; });
(void)({ const double t276227 = (num(w_111053) * d_111052); set(self, NM(163), Value(t276227), SITE(183391)); t276227; });
(void)({ const double t276229 = ({ Value t276228 = get(get(self, NM(159), SITE(183392)), NM(42), SITE(183393)); (num(t276228) - (num(low9_111051) * num(get(self, NM(163), SITE(183394))))); }); set(self, NM(256), Value(t276229), SITE(183395)); t276229; });
(void)({ const Value t276230 = f20960(w_111053, d_111052, h4_111054); set(self, NM(118), t276230, SITE(183396)); t276230; });
(void)({ const Value t276231 = f20960(w_111053, d_111052, h4_111054); set(self, NM(241), t276231, SITE(183397)); t276231; });
return listed({get(self, NM(118), SITE(183398)), get(self, NM(241), SITE(183399)), Value(d_111052)});
}
// function 173973
Value w20978(const Call& c) { (void)c;   const Value q2_111119 = c.fn->held_()[0];  Value o2_111126 = c[0]; 
return ({ const Value t276479 = o2_111126; ({ const Value t276480[] = {get(q2_111119, NM(140), SITE(183585)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(719), {get(q2_111119, NM(1062), SITE(183586))})}; invoke(t276479, NM(970), SITE(183587), t276480, uint32_t(5)); }); });
}
// lines4 174661
Value w21073(const Call& c) { Globals& G = *now_; (void)c;     Value p_111579 = c[0]; Value a2_111580 = c[1]; Value y_111581 = c[2]; Value w_111582 = c[3]; Value n3_111583 = c[4]; Value t277487 = c[5]; if (t277487.undef()) t277487 = TX(17577); Value c2_111584 = t277487; 
{ double i_111585 = 0.0;
for (; less(Value(i_111585), n3_111583, 0); (i_111585 = (i_111585 + 1.0))) {
(void)({ const Value t277489 = p_111579; ({ const Value t277490[] = {a2_111580, Value((num(y_111581) - (i_111585 * 0.0095))), Value((num(w_111582) * (({ double t277492 = i_111585; (t277492 == (num(n3_111583) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t277491[] = {Value(i_111585), Value(double(i32((num(a2_111580) * 99.0)) | i32(0.0)))}; call(G.hash_259, undefined, t277491, uint32_t(2)); }))))))), Value(0.0034), c2_111584, Value(0.0)}; invoke(t277489, NM(157), SITE(184169), t277490, uint32_t(6)); }); });
} }
return undefined;
}
// live 175008
Value w21125(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111719 = c.fn->held_()[0];  Value p_111723 = c[0]; Value t_111724 = c[1]; 
double h4_111725 = (num(({ const Value t277901[] = {get(q2_111719, NM(886), SITE(184345))}; call(G.long3_5849, undefined, t277901, uint32_t(1)); })) / 2.0); double a2_111726 = (3.3 + h4_111725); double l_111727 = ((a2_111726 - h4_111725) - 0.55); double r_111728 = ((a2_111726 + h4_111725) + 0.5); bool back5_111729 = (less(t_111724, Value(2.7), 1) && less(t_111724, Value(4.9), 0));

if (less(t_111724, Value(2.7), 0)) {
{
(void)({ const Value t277902[] = {p_111723, get(q2_111719, NM(886), SITE(184346)), Value(a2_111726)}; call(G.auto_5851, undefined, t277902, uint32_t(3)); });
(void)f21126(back5_111729, p_111723, t_111724, r_111728, l_111727);
}
} else {
if (back5_111729) {
{
(void)f21126(back5_111729, p_111723, t_111724, r_111728, l_111727);
(void)({ const Value t277903[] = {p_111723, get(q2_111719, NM(886), SITE(184347)), Value(a2_111726)}; call(G.auto_5851, undefined, t277903, uint32_t(3)); });
}
} else {
{
(void)({ const Value t277904[] = {p_111723, get(q2_111719, NM(886), SITE(184348)), Value(a2_111726)}; call(G.auto_5851, undefined, t277904, uint32_t(3)); });
Value u_111732 = ({ const Value t277905[] = {t_111724, Value(6.2), Value(7.0)}; call(G.st3_5794, undefined, t277905, uint32_t(3)); });
(void)({ const Value t277906[] = {p_111723, Value(l_111727), TX(4653), ({ Obj* t277907 = object(4); t277907->put(NM(152), t_111724); t277907->put(NM(144), Value(1.0)); t277907->put(NM(143), TX(856)); copyInto(t277907, (truthy(u_111732) ? made(SHAPE(927), {made(SHAPE(1449), {listed({Value((0.1 + (0.24 * num(u_111732)))), Value(((-0.42) + (0.24 * num(u_111732))))}), listed({Value((0.2 * num(u_111732))), Value(((-0.42) + (0.16 * num(u_111732))))}), Value((less(u_111732, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t277907}; })}; call(G.man2_5847, undefined, t277906, uint32_t(4)); });
if (less(u_111732, Value(0.3), 1)) {
(void)({ const Value t277908 = p_111723; ({ const Value t277909[] = {Value(((l_111727 + 0.1) + (0.24 * num(u_111732)))), Value(((1.42 - 0.42) + (0.24 * num(u_111732)))), Value(function(w21128, "", 1, {}, 2))}; invoke(t277908, NM(457), SITE(184349), t277909, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t277910[] = {p_111723, Value(Jmin(9.7, (r_111728 + 1.1))), TX(2963), made(SHAPE(2816), {add(t_111724, Value(3.0)), Value((-1.0)), TX(1045)})}; call(G.man2_5847, undefined, t277910, uint32_t(4)); });
return undefined;
}
// back 175498
Value w21207(const Call& c) { Globals& G = *now_; (void)c;     Value p_111931 = c[0]; Value w_111932 = c[1]; Value h4_111933 = c[2]; 
(void)({ const Value t278506[] = {p_111931, Value((-0.1)), add(w_111932, Value(0.2)), h4_111933, TX(17710), TX(17711), Value(0.11), Value(0.34)}; call(G.block6_5859, undefined, t278506, uint32_t(8)); });
(void)({ const Value t278507 = p_111931; ({ const Value t278508[] = {Value((-0.1)), Value(0.0), add(w_111932, Value(0.2)), Value(0.42), TX(16888), Value(0.0)}; invoke(t278507, NM(157), SITE(184579), t278508, uint32_t(6)); }); });
for (Walk t278509(listed({Value(2.3), Value(4.6), Value(6.9)})); t278509.next();) { Value a2_111934 = t278509.now();
{
(void)({ const Value t278510 = p_111931; ({ const Value t278511[] = {Value((num(a2_111934) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4197)}; invoke(t278510, NM(157), SITE(184580), t278511, uint32_t(5)); }); });
{ double i_111935 = 0.0;
for (; (i_111935 < 3.0); (i_111935 = (i_111935 + 1.0))) {
(void)({ const Value t278513 = p_111931; ({ const Value t278514[] = {add(a2_111934, Value((i_111935 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t278515 = p_111931; ({ const Value t278516[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17712)}), listed({Value(1.0), TX(1817)})}; invoke(t278515, NM(265), SITE(184581), t278516, uint32_t(6)); }); }), G.INK21_5837}; invoke(t278513, NM(157), SITE(184582), t278514, uint32_t(6)); }); });
} }
{ Box* i_111936 = box(Value(0.0));
for (bool t278517 = false;; t278517 = true) { if (t278517) { i_111936 = box(i_111936->v); (i_111936->v = Value((num(i_111936->v) + 1.0)));
 } if (!less(i_111936->v, Value(4.0), 0)) break;
(void)({ const Value t278518 = p_111931; ({ const Value t278519[] = {({ Value t278520 = add(a2_111934, Value(0.14)); add(t278520, Value((num(i_111936->v) * 0.42))); }), Value(1.36), Value(function(w21208, "", 1, {Value(reinterpret_cast<uint64_t>(i_111936), 0), a2_111934}, 2))}; invoke(t278518, NM(457), SITE(184583), t278519, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t278521 = p_111931; ({ const Value t278522[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17713), G.INK21_5837}; invoke(t278521, NM(157), SITE(184584), t278522, uint32_t(6)); }); });
(void)({ const Value t278523 = p_111931; ({ const Value t278524[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17714), G.INK21_5837}; invoke(t278523, NM(157), SITE(184585), t278524, uint32_t(6)); }); });
(void)({ const Value t278525 = p_111931; ({ const Value t278526[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17714), G.INK21_5837}; invoke(t278525, NM(157), SITE(184586), t278526, uint32_t(6)); }); });
(void)({ const Value t278527 = p_111931; ({ const Value t278528[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_5837, Value(0.02)}; invoke(t278527, NM(203), SITE(184587), t278528, uint32_t(3)); }); });
(void)({ const Value t278529[] = {p_111931, w_111932, TX(17715), Value(0.3)}; call(G.tarmac2_5858, undefined, t278529, uint32_t(4)); });
(void)({ const Value t278530 = p_111931; ({ const Value t278531[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17716), Value(0.04)}; invoke(t278530, NM(195), SITE(184588), t278531, uint32_t(7)); }); });
return undefined;
}
// function 175600
Value w21225(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111986 = c[0]; 
{ double i_111987 = 0.0;
for (; (i_111987 < 2.0); (i_111987 = (i_111987 + 1.0))) {
(void)({ const Value t278678 = p2_111986; ({ const Value t278679[] = {Value((-0.05)), Value((0.008 * i_111987)), Value(0.1), Value(0.01), TX(17741), G.INK21_5837, Value(0.0), Value(0.004)}; invoke(t278678, NM(157), SITE(184632), t278679, uint32_t(8)); }); });
} }
return undefined;
}
// live 176801
Value w21397(const Call& c) { (void)c;     Value p_112528 = c[0]; Value t_112529 = c[1]; Value q2_112530 = c[2]; 
(void)({ const Value t280047 = q2_112530; ({ const Value t280048[] = {p_112528, t_112529, TX(2538), Value(2.35), made(SHAPE(578), {TX(69)})}; invoke(t280047, NM(2053), SITE(185342), t280048, uint32_t(5)); }); });
(void)({ const Value t280049 = q2_112530; ({ const Value t280050[] = {p_112528, t_112529, TX(3043), Value(3.05), (equal(get(q2_112530, NM(959), SITE(185343)), TX(2866)) ? made(SHAPE(2865), {Value((-1.0)), TX(69), Value(1.0), TX(786)}) : made(SHAPE(2866), {Value((-1.0)), TX(885), TX(786), TX(885), Value(1.0)}))}; invoke(t280049, NM(2053), SITE(185344), t280050, uint32_t(5)); }); });
(void)({ const Value t280051 = q2_112530; ({ const Value t280052[] = {p_112528, t_112529, TX(14658), Value(4.9), made(SHAPE(1343), {Value((-1.0)), TX(1045)})}; invoke(t280051, NM(2053), SITE(185345), t280052, uint32_t(5)); }); });
return undefined;
}
// function 177632
Value w21544(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112920 = c[0]; 
(void)({ const Value t281147 = p2_112920; ({ const Value t281148[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18165), G.INK22_5892, Value(0.002), Value(0.0015)}; invoke(t281147, NM(157), SITE(185825), t281148, uint32_t(8)); }); });
(void)({ const Value t281149 = p2_112920; ({ const Value t281150[] = {TX(18166), Value(0.0), Value(0.092), Value(0.02), TX(3904)}; invoke(t281149, NM(152), SITE(185826), t281150, uint32_t(5)); }); });
(void)({ const Value t281151 = p2_112920; ({ const Value t281152[] = {TX(4234), Value(0.0), Value(0.068), Value(0.014), TX(17444)}; invoke(t281151, NM(152), SITE(185827), t281152, uint32_t(5)); }); });
(void)({ const Value t281153 = p2_112920; ({ const Value t281154[] = {TX(17971), Value(0.0), Value(0.015), Value(0.056), TX(5442)}; invoke(t281153, NM(152), SITE(185828), t281154, uint32_t(5)); }); });
(void)({ const Value t281155 = p2_112920; ({ const Value t281156[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1730), Value(0.0012)}; invoke(t281155, NM(203), SITE(185829), t281156, uint32_t(3)); }); });
(void)({ const Value t281157 = p2_112920; ({ const Value t281158[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1730), Value(0.0012)}; invoke(t281157, NM(203), SITE(185830), t281158, uint32_t(3)); }); });
(void)({ const Value t281159 = p2_112920; ({ const Value t281160[] = {TX(18167), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1730), TX(11), Value(500.0)}; invoke(t281159, NM(152), SITE(185831), t281160, uint32_t(7)); }); });
(void)({ const Value t281161 = p2_112920; ({ const Value t281162[] = {TX(18167), Value(0.07), Value((-0.054)), Value(0.011), TX(1730), TX(11), Value(500.0)}; invoke(t281161, NM(152), SITE(185832), t281162, uint32_t(7)); }); });
(void)({ const Value t281163[] = {p2_112920, TX(18168), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17907), Value(0.05)}; call(G.hand5_5936, undefined, t281163, uint32_t(7)); });
(void)({ const Value t281164[] = {p2_112920, TX(17926), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17444)}; call(G.hand5_5936, undefined, t281164, uint32_t(6)); });
return undefined;
}
// function 177679
Value w21551(const Call& c) { Globals& G = *now_; (void)c;     Value p_112949 = c[0]; Value w_112950 = c[1]; Value h4_112951 = c[2]; Value q3_112952 = c[3]; 
bool out10_112953 = less(({ Value t281236; t281236 = ({ const Value t281237 = get(q3_112952, NM(247), SITE(185865)); if (t281237.none()) goto L281235; get(t281237, NM(145), SITE(185866)); }); L281235: t281236; }), Value(20.0), 1);
(void)({ const Value t281238 = p_112949; ({ const Value t281239[] = {Value((-0.1)), Value((-0.1)), add(w_112950, Value(0.2)), add(h4_112951, Value(0.2)), TX(18179), Value(0.0)}; invoke(t281238, NM(157), SITE(185867), t281239, uint32_t(6)); }); });
(void)({ const Value t281240 = p_112949; ({ const Value t281241[] = {Value((-0.1)), Value((-0.1)), add(w_112950, Value(0.2)), Value((num(h4_112951) * 0.2)), ({ const Value t281242 = p_112949; ({ const Value t281243[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_112951) * 0.14)), listed({Value(0.0), TX(18180)}), listed({Value(1.0), TX(18181)})}; invoke(t281242, NM(265), SITE(185868), t281243, uint32_t(6)); }); }), Value(0.0)}; invoke(t281240, NM(157), SITE(185869), t281241, uint32_t(6)); }); });
(void)({ const Value t281244 = p_112949; ({ const Value t281245[] = {listed({listed({Value(0.06), Value((num(h4_112951) * 0.14))}), listed({Value(0.98), Value((num(h4_112951) * 0.14))}), listed({Value(0.98), Value((num(h4_112951) * 0.92))}), listed({Value(0.3), Value((num(h4_112951) * 0.92))})}), ({ const Value t281246 = p_112949; ({ const Value t281247[] = {Value(0.0), Value((num(h4_112951) * 0.14)), Value(0.6), h4_112951, listed({Value(0.0), TX(18182)}), listed({Value(0.6), TX(18183)}), listed({Value(1.0), TX(18184)})}; invoke(t281246, NM(265), SITE(185870), t281247, uint32_t(7)); }); }), G.INK22_5892, Value(0.008)}; invoke(t281244, NM(253), SITE(185871), t281245, uint32_t(4)); }); });
(void)({ const Value t281248 = p_112949; ({ const Value t281249[] = {listed({listed({Value(0.4), Value((num(h4_112951) * 0.16))}), listed({Value(0.55), Value((num(h4_112951) * 0.16))}), listed({Value(0.72), Value((num(h4_112951) * 0.9))}), listed({Value(0.57), Value((num(h4_112951) * 0.9))})}), TX(18185), Value(0.0)}; invoke(t281248, NM(253), SITE(185872), t281249, uint32_t(3)); }); });
(void)({ const Value t281250 = p_112949; ({ const Value t281251[] = {listed({listed({Value(0.0), Value((num(h4_112951) * 0.13))}), listed({Value(1.1), Value((num(h4_112951) * 0.13))}), listed({Value(1.1), Value((num(h4_112951) * 0.16))}), listed({Value(0.0), Value((num(h4_112951) * 0.16))})}), TX(311), Value(0.0)}; invoke(t281250, NM(253), SITE(185873), t281251, uint32_t(3)); }); });
for (Walk t281252(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t281252.next();) { const Value t281253 = listOf(t281252.now()); Value d_112954 = element(t281253, 0.0); Value al_112955 = element(t281253, 1.0);
(void)({ const Value t281254 = p_112949; ({ const Value t281255[] = {TX(17887), add(Value(0.56), d_112954), add(Value(((num(h4_112951) * 0.5) - 0.06)), d_112954), Value(0.25), glue({TX(18186), al_112955, TX(22)}), TX(11), Value(500.0)}; invoke(t281254, NM(152), SITE(185874), t281255, uint32_t(7)); }); });
}
{ double i_112956 = 0.0;
for (; (i_112956 < 70.0); (i_112956 = (i_112956 + 1.0))) {
(void)({ const Value t281257 = p_112949; ({ const Value t281258[] = {Value((0.36 + (0.42 * num(({ const Value t281259[] = {Value(i_112956), Value(1.0)}; call(G.hash_259, undefined, t281259, uint32_t(2)); }))))), Value(({ double t281261 = ((num(h4_112951) * 0.5) - 0.08); (t281261 + (0.22 * num(({ const Value t281260[] = {Value(i_112956), Value(2.0)}; call(G.hash_259, undefined, t281260, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18187), Value(0.0)}; invoke(t281257, NM(157), SITE(185875), t281258, uint32_t(6)); }); });
} }
{ double i_112957 = 0.0;
for (; (i_112957 < 14.0); (i_112957 = (i_112957 + 1.0))) {
(void)({ const Value t281263 = p_112949; ({ const Value t281264[] = {Value((0.38 + (0.36 * num(({ const Value t281265[] = {Value(i_112957), Value(7.0)}; call(G.hash_259, undefined, t281265, uint32_t(2)); }))))), Value(({ double t281267 = ((num(h4_112951) * 0.5) - 0.08); (t281267 - (0.08 * num(({ const Value t281266[] = {Value(i_112957), Value(8.0)}; call(G.hash_259, undefined, t281266, uint32_t(2)); })))); })), Value(0.0022), TX(18188), Value(0.0)}; invoke(t281263, NM(142), SITE(185876), t281264, uint32_t(5)); }); });
} }
if (out10_112953) {
{
(void)({ const Value t281268 = p_112949; ({ const Value t281269[] = {Value(0.72), Value((num(h4_112951) * 0.02)), Value(0.16), Value(0.05), TX(1754), G.INK22_5892, Value(0.02)}; invoke(t281268, NM(157), SITE(185877), t281269, uint32_t(7)); }); });
(void)({ const Value t281270 = p_112949; ({ const Value t281271[] = {Value(0.8), Value(((num(h4_112951) * 0.02) + 0.025)), Value(0.014), TX(311)}; invoke(t281270, NM(142), SITE(185878), t281271, uint32_t(4)); }); });
}
}
return undefined;
}
// has 178386
Value w21699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_113395 = c[0]; 
return Value(!!truthy(({ Value t282337; t282337 = ({ const Value t282338 = get(self, NM(1078), SITE(186428)); if (t282338.none()) goto L282336; ({ const Value t282339[] = {who4_113395}; invoke(t282338, NM(58), SITE(186429), t282339, uint32_t(1)); }); }); L282336: t282337; })));
}
// function 178772
Value w21758(const Call& c) { (void)c;      
return Value(0.0);
}
// function 179170
Value w21810(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113617 = c.fn->held_()[0];  Value c2_113628 = c[0]; 
return ({ const Value t283472 = get(e_113617, NM(39), SITE(187692)); ({ const Value t283473[] = {({ const Value t283474[] = {get(c2_113628, NM(140), SITE(187693))}; call(G.ours2_5048, undefined, t283474, uint32_t(1)); })}; invoke(t283472, NM(305), SITE(187694), t283473, uint32_t(1)); }); });
}
// function 179404
Value w21937(const Call& c) { (void)c;     Value c2_113907 = c[0]; 
return get(c2_113907, NM(2038), SITE(188590));
}
// fixed2 181284
Value w22168(const Call& c) { Globals& G = *now_; (void)c;     Value k_114172 = c[0]; 
return ({ const bool t285722 = !!truthy(get(G.S36_6008, NM(1847), SITE(189886))); !t285722 ? Value(t285722) : ({ const Value t285721 = ({ const Value t285712 = listed({TX(3057), TX(2527), TX(2885), TX(18782), TX(3418)}); ({ const Value t285713[] = {k_114172}; invoke(t285712, NM(305), SITE(189887), t285713, uint32_t(1)); }); }); truthy(t285721) ? t285721 : ({ const Value t285720 = ({ const Value t285714 = k_114172; ({ const Value t285715[] = {TX(18783)}; invoke(t285714, NM(379), SITE(189888), t285715, uint32_t(1)); }); }); !truthy(t285720) ? t285720 : Value(!truthy(({ const Value t285716 = G.OURS3_6199; ({ const Value t285717[] = {({ const Value t285718 = k_114172; ({ const Value t285719[] = {Value(5.0)}; invoke(t285718, NM(231), SITE(189889), t285719, uint32_t(1)); }); })}; invoke(t285716, NM(305), SITE(189890), t285717, uint32_t(1)); }); }))); }); }); });
}
// function 181708
Value w22287(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t286503 = G.sheet9_6210; !truthy(t286503) ? t286503 : Value(!equal(G.sheet9_6210, TX(3057))); })) ? f6414(G.sheet9_6210, undefined) : f6414(G.last5_6211, undefined));
}
// function 182089
Value w22389(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6281, undefined, nullptr, uint32_t(0))) ? ({ const Value t286761[] = {Value(1.0)}; call(G.next2_6171, undefined, t286761, uint32_t(1)); }) : ({ const bool t286762 = equal(get(G.S36_6008, NM(347), SITE(190819)), TX(2870)); !t286762 ? Value(t286762) : call(G.togDemo_6195, undefined, nullptr, uint32_t(0)); }));
}
// function 182929
Value w22422(const Call& c) { (void)c;     Value b_114445 = c[0]; 
(void)({ const bool t286959 = false; set(b_114445, NM(2456), Value(t286959), SITE(191062)); t286959; });
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f15, "roadshape.js:63 surfaces"},
{(const void*)w125, "mould.js:35 quadraticCurveTo"},
{(const void*)f446, "road.js:190 put7"},
{(const void*)w639, "figure.js:208 phone"},
{(const void*)w710, "figure.js:215 surf"},
{(const void*)g996, "stationlocal.js:59 function"}, {(const void*)w996, "stationlocal.js:59 function"},
{(const void*)g1063, "stationlocal.js:101 function"}, {(const void*)w1063, "stationlocal.js:101 function"},
{(const void*)w1089, "stationlocal.js:123 function"},
{(const void*)w1157, "stationlocal.js:161 function"},
{(const void*)w1166, "stationlocal.js:163 function"},
{(const void*)g1173, "stationlocal.js:171 function"}, {(const void*)w1173, "stationlocal.js:171 function"},
{(const void*)w1238, "stationwild.js:39 function"},
{(const void*)g1286, "stationwild.js:56 function"}, {(const void*)w1286, "stationwild.js:56 function"},
{(const void*)w1423, "stationmoonrest.js:30 function"},
{(const void*)w1449, "stationmoonrest.js:41 function"},
{(const void*)f1576, "stationlife.js:243 leash"},
{(const void*)w1591, "africabeasts.js:102 function"},
{(const void*)f1604, "roadposts.js:6 paint4"}, {(const void*)w1604, "roadposts.js:6 paint4"},
{(const void*)w1673, "carart.js:1218 function"},
{(const void*)f1680, "carart.js:1224 go4"},
{(const void*)f1810, "skylight.js:46 pool"},
{(const void*)w1849, "weather.js:244 function"},
{(const void*)w1867, "shopwrecks.js:31 function"},
{(const void*)f1975, "roadpaint.js:66 rim0"}, {(const void*)w1975, "roadpaint.js:66 rim0"},
{(const void*)w2032, "roadpaint.js:111 function"},
{(const void*)f2107, "roadview.js:375 h5"}, {(const void*)w2107, "roadview.js:375 h5"},
{(const void*)f2126, "roadview.js:398 tarOf"},
{(const void*)f2165, "roadview.js:454 footOf2"},
{(const void*)f2322, "roadview.js:762 dim15"},
{(const void*)w2330, "roadview.js:765 function"},
{(const void*)f2334, "roadview.js:782 self2"}, {(const void*)w2334, "roadview.js:782 self2"},
{(const void*)f2338, "roadview.js:801 curb2"},
{(const void*)f2342, "roadview.js:807 paved3"},
{(const void*)f2380, "roadview.js:211 kit5"},
{(const void*)f2382, "roadview.js:215 sees3"},
{(const void*)f2480, "roadview.js:868 X"},
{(const void*)f2511, "alpsvillage.js:42 h4"},
{(const void*)w2607, "nevadaland.js:47 function"},
{(const void*)f2630, "nevadaland.js:90 dim15"},
{(const void*)f2689, "nevadacanyon.js:43 f3"},
{(const void*)w2740, "africahouses.js:23 tinhouse"},
{(const void*)f2807, "stalls.js:27 r"}, {(const void*)w2807, "stalls.js:27 r"},
{(const void*)w2917, "asiaview.js:398 function"},
{(const void*)w2979, "asiaplaces.js:140 function"},
{(const void*)f2985, "africaplaces.js:41 R4"},
{(const void*)f2994, "africaplaces.js:56 barerows"},
{(const void*)f3027, "africaplaces.js:199 blanketman"},
{(const void*)w3097, "floridaplaces.js:63 function"},
{(const void*)w3115, "floridaplaces.js:107 function"},
{(const void*)f3142, "moonlock.js:32 airLevel"},
{(const void*)f3201, "mooncity.js:45 x"},
{(const void*)f3216, "mooncity.js:66 t"},
{(const void*)f3261, "mooncity.js:115 r"},
{(const void*)w3274, "mooncity.js:128 function"},
{(const void*)f3282, "mooncity.js:131 welders"}, {(const void*)w3282, "mooncity.js:131 welders"},
{(const void*)w3327, "mooncity.js:188 function"},
{(const void*)f3365, "mooncity.js:234 streetPieces"},
{(const void*)w3574, "japantokyo.js:58 function"},
{(const void*)f3639, "japantokyo.js:174 zn"}, {(const void*)w3639, "japantokyo.js:174 zn"},
{(const void*)f3686, "japantokyo.js:235 either3"},
{(const void*)w3778, "japanroad.js:25 function"},
{(const void*)w3780, "japanlittles.js:23 function"},
{(const void*)w3814, "coarse.js:51 function"},
{(const void*)f4017, "roofs.js:96 bar3"},
{(const void*)f4050, "portal.js:20 marks3"},
{(const void*)f4052, "portal.js:29 mouths"},
{(const void*)f4238, "stop.js:49 pt"},
{(const void*)w4250, "form3.js:17 function"},
{(const void*)f4267, "form3.js:67 apart3"},
{(const void*)f4458, "lineup.js:13 lamp8"},
{(const void*)w4850, "solid.js:115 function"},
{(const void*)w4876, "solid.js:140 function"},
{(const void*)w4914, "traffic.js:53 function"},
{(const void*)f4963, "eight.js:5 line6"},
{(const void*)w5040, "sides.js:11 clip"},
{(const void*)f5050, "fork.js:14 on13"},
{(const void*)f5098, "order.js:10 up6"},
{(const void*)w5126, "rival.js:13 function"},
{(const void*)f5322, "career.js:73 useCars"},
{(const void*)f5340, "career.js:256 you"},
{(const void*)w5399, "career.js:424 function"},
{(const void*)f5429, "career.js:658 u"},
{(const void*)w5491, "career.js:837 function"},
{(const void*)w5540, "career.js:923 function"},
{(const void*)f5655, "shopmarta.js:9 plan5"}, {(const void*)w5655, "shopmarta.js:9 plan5"},
{(const void*)f5674, "shopway.js:5 man"}, {(const void*)w5674, "shopway.js:5 man"},
{(const void*)w5690, "shopunder.js:33 view"},
{(const void*)w5779, "shopollie.js:144 function"},
{(const void*)f5783, "shopollie.js:159 swap"}, {(const void*)w5783, "shopollie.js:159 swap"},
{(const void*)w5787, "shopollie.js:171 at"},
{(const void*)w5879, "shophome.js:66 function"},
{(const void*)w6065, "shopshed.js:280 function"},
{(const void*)w6071, "shopshed.js:287 function"},
{(const void*)f6095, "shoppaint.js:32 sheet10"}, {(const void*)w6095, "shoppaint.js:32 sheet10"},
{(const void*)w6292, "shopbig.js:31 view"},
{(const void*)w6304, "shopbig.js:41 at"},
{(const void*)w6355, "storyart.js:152 function"},
{(const void*)f6391, "main.js:178 slip2"},
{(const void*)f6411, "main.js:338 setLevel"}, {(const void*)w6411, "main.js:338 setLevel"},
{(const void*)w6611, "draw.js:259 worn4"},
{(const void*)w6635, "draw.js:306 clear"},
{(const void*)w6734, "dials2.js:159 live"},
{(const void*)w6761, "dials2.js:225 back"},
{(const void*)w6924, "dials.js:128 function"},
{(const void*)w6938, "dials.js:142 box"},
{(const void*)w7067, "dials.js:407 T"},
{(const void*)w7116, "dials.js:452 live"},
{(const void*)f7218, "clocks.js:115 a2"},
{(const void*)w7259, "clocks.js:229 function"},
{(const void*)w7299, "clocks.js:306 function"},
{(const void*)w7315, "report.js:12 shell"},
{(const void*)w7357, "beat.js:11 function"},
{(const void*)w7421, "motion.js:85 road"},
{(const void*)w7431, "motion.js:116 near"},
{(const void*)w7467, "peoples.js:42 pickOf"},
{(const void*)w7549, "form.js:39 quadraticCurveTo"},
{(const void*)w7719, "germanydom.js:58 r"},
{(const void*)w7808, "germanystation.js:35 function"},
{(const void*)f7826, "germanystation.js:69 lit7"},
{(const void*)w7862, "alpsview.js:38 alpchurch"},
{(const void*)w7993, "germanysights.js:66 tallship"},
{(const void*)w8036, "germanysights.js:135 viewtower"},
{(const void*)w8037, "germanysights.js:137 farmstead"},
{(const void*)w8059, "germanyland.js:7 pit"},
{(const void*)w8061, "germanyland.js:11 share"},
{(const void*)w8076, "germanyland.js:36 avenue"},
{(const void*)w8082, "germanyland.js:44 tanks"},
{(const void*)w8218, "germanylittles.js:94 function"},
{(const void*)w8242, "europe.js:23 juniper"},
{(const void*)w8323, "roadfine.js:6 function"},
{(const void*)w8443, "roadfast.js:80 rest"},
{(const void*)w8501, "roadsolid.js:47 function"},
{(const void*)w8596, "roadround.js:12 last"},
{(const void*)w8691, "figure.js:19 argue"},
{(const void*)w8713, "figure.js:41 sitdrink"},
{(const void*)w8833, "fauna.js:122 build"},
{(const void*)w8884, "roadside.js:42 g"},
{(const void*)w8909, "roadside.js:87 function"},
{(const void*)w8955, "stationroom.js:22 function"},
{(const void*)w8973, "stationroom.js:42 scare"},
{(const void*)w9006, "stationkinds.js:87 drum"},
{(const void*)w9077, "roadstop.js:144 move"},
{(const void*)w9100, "restplace.js:18 function"},
{(const void*)w9119, "stationlocal.js:20 stall"},
{(const void*)g9263, "stationplays.js:132 function"}, {(const void*)w9263, "stationplays.js:132 function"},
{(const void*)g9291, "stationlife.js:59 fly"}, {(const void*)w9291, "stationlife.js:59 fly"},
{(const void*)w9329, "stationlife.js:106 out"},
{(const void*)w9340, "stationlife.js:114 follow"},
{(const void*)w9342, "stationlife.js:123 near3"},
{(const void*)w9361, "stationlife.js:149 function"},
{(const void*)w9362, "stationlife.js:151 stories"},
{(const void*)w9376, "stationlife.js:173 vac"},
{(const void*)w9423, "stationlife.js:219 function"},
{(const void*)w9442, "stationlife.js:247 box"},
{(const void*)w9444, "stationlife.js:247 function"},
{(const void*)w9455, "stationlife.js:256 tripod"},
{(const void*)w9483, "stationlife.js:263 glass"},
{(const void*)w9602, "paint.js:80 draw"},
{(const void*)w9611, "paint.js:90 function"},
{(const void*)w9617, "paint.js:97 worn"},
{(const void*)w9624, "carvents.js:37 function"},
{(const void*)f9641, "carart.js:1268 at15"},
{(const void*)f9837, "roadage.js:92 someLane"}, {(const void*)w9837, "roadage.js:92 someLane"},
{(const void*)w9882, "roadage.js:157 function"},
{(const void*)f9889, "cloudpaint.js:10 q2"},
{(const void*)w9922, "cloudpaint.js:147 fall"},
{(const void*)w9926, "cloudpaint.js:155 frac"},
{(const void*)w10308, "shopwrecks.js:71 warbird"},
{(const void*)w10359, "roaddust.js:26 plume"},
{(const void*)w10421, "light.js:187 get"},
{(const void*)w10537, "alpssights.js:42 function"},
{(const void*)w10550, "alpssights.js:59 function"},
{(const void*)w10608, "alpsvillage.js:31 rider3"},
{(const void*)f10619, "alpsvillage.js:67 X"},
{(const void*)w10665, "alpsland.js:37 has"},
{(const void*)w10692, "alpsregions.js:5 chest"},
{(const void*)w10754, "alpslittles.js:64 passdogs"},
{(const void*)w10764, "alpslittles.js:81 snowbar"},
{(const void*)w10806, "nevadaview.js:12 pen4"},
{(const void*)w10944, "nevadaview.js:296 function"},
{(const void*)w10945, "nevadaview.js:297 lights"},
{(const void*)w11053, "nevadaregions.js:27 species"},
{(const void*)w11067, "nevadacanyon.js:10 dip"},
{(const void*)w11159, "nevadasights.js:79 function"},
{(const void*)w11214, "nevadasights.js:141 hillletter"},
{(const void*)w11222, "nevadasights.js:153 pivot"},
{(const void*)w11314, "nevadalittles.js:100 icecreamvan"},
{(const void*)w11348, "nevadalittles.js:137 weatherballoon"},
{(const void*)w11366, "nevadalittles.js:159 bison"},
{(const void*)w11435, "nevadacity.js:88 rimpoint"},
{(const void*)w11534, "africaplants.js:32 quiver"},
{(const void*)w11608, "africalittles.js:56 sheepflock"},
{(const void*)w11642, "africalittles.js:85 nightgrill"},
{(const void*)w11747, "africaview.js:154 function"},
{(const void*)w11773, "stalls.js:22 function"},
{(const void*)w11798, "africamarket.js:15 grain"},
{(const void*)w11916, "asiaview.js:61 ohi"},
{(const void*)w11941, "asiaview.js:217 waterfall"},
{(const void*)w12078, "asiaplaces.js:168 coveredbridge"},
{(const void*)f12085, "asiaplaces.js:172 win3"},
{(const void*)w12173, "africaplaces.js:24 lakes"},
{(const void*)w12273, "africaplaces.js:223 function"},
{(const void*)w12341, "africa.js:148 species"},
{(const void*)w12430, "asia.js:7 ridge5"},
{(const void*)w12612, "floridaview.js:248 cabrio"},
{(const void*)w12673, "floridaplaces.js:7 dark2"},
{(const void*)w12738, "floridaplaces.js:181 dunewalk"},
{(const void*)w12799, "floridaplaces.js:238 function"},
{(const void*)w12874, "floridacity.js:43 front2"},
{(const void*)w12935, "florida.js:89 function"},
{(const void*)w12967, "moonlock.js:29 stateOf"},
{(const void*)w12978, "moonplace.js:25 chapter"},
{(const void*)f13045, "moonstamp.js:82 r"},
{(const void*)w13058, "moontown.js:19 nameAt"},
{(const void*)w13211, "mooncity.js:242 b"},
{(const void*)w13231, "moonlockview.js:13 function"},
{(const void*)w13343, "dreamview.js:15 tone_"},
{(const void*)w13424, "dream.js:66 function"},
{(const void*)w13476, "japankit.js:82 function"},
{(const void*)w13556, "japantokyo.js:156 function"},
{(const void*)w13779, "japanlittles.js:113 couple"},
{(const void*)w13880, "japan.js:65 species"},
{(const void*)w13908, "track.js:39 beside"},
{(const void*)w13909, "track.js:41 near"},
{(const void*)w13993, "earth.js:11 light3"},
{(const void*)f14225, "sites.js:137 each4"},
{(const void*)w14557, "moon.js:158 function"},
{(const void*)w14564, "moon.js:158 function"},
{(const void*)w14600, "moon.js:175 free"},
{(const void*)f14734, "lineup.js:35 k"},
{(const void*)w14784, "skyline.js:5 florida"},
{(const void*)w14870, "scene.js:136 sheet"},
{(const void*)w14875, "scene.js:148 both"},
{(const void*)w14952, "scene.js:218 function"},
{(const void*)w15013, "scene.js:275 function"},
{(const void*)w15025, "scene.js:278 function"},
{(const void*)w15157, "sky.js:28 reset"},
{(const void*)w15185, "pen.js:23 css"},
{(const void*)w15262, "traffic.js:85 nose"},
{(const void*)w15266, "traffic.js:93 nose"},
{(const void*)w15311, "traffic.js:186 lid"},
{(const void*)w15325, "traffic.js:219 nose"},
{(const void*)w15388, "traffic.js:296 nose"},
{(const void*)w15410, "traffic.js:352 deck3"},
{(const void*)w15520, "traffic.js:542 function"},
{(const void*)w15686, "eight.js:585 rear"},
{(const void*)w16022, "cars3.js:456 draw"},
{(const void*)w16038, "cars2.js:163 function"},
{(const void*)w16049, "cars2.js:228 front"},
{(const void*)w16057, "cars2.js:327 draw"},
{(const void*)w16064, "cars2.js:411 front"},
{(const void*)w16123, "hoods.js:46 draw"},
{(const void*)w16126, "hoods.js:51 draw"},
{(const void*)w16203, "out.js:26 box"},
{(const void*)f16224, "out.js:54 P15"},
{(const void*)f16230, "out.js:62 T5"},
{(const void*)w16263, "maker.js:38 car"},
{(const void*)w16305, "ride.js:1 KEEP"},
{(const void*)w16314, "herd.js:12 draw"},
{(const void*)w16316, "herd.js:16 function"},
{(const void*)w16353, "moonview.js:56 function"},
{(const void*)w16379, "folk.js:14 pools"},
{(const void*)w16392, "yard.js:27 lift"},
{(const void*)w16553, "view.js:76 function"},
{(const void*)w16587, "view.js:154 function"},
{(const void*)f16606, "room.js:13 tan"},
{(const void*)w16670, "street.js:23 door"},
{(const void*)w16742, "cab.js:9 upright3"},
{(const void*)w16825, "scene.js:15 mix13"},
{(const void*)w17181, "profile.js:11 list"},
{(const void*)w17205, "garage.js:26 function"},
{(const void*)w17251, "garage.js:90 refresh"},
{(const void*)w17283, "crowd.js:99 again"},
{(const void*)w17338, "crowd.js:250 function"},
{(const void*)w17364, "crowd.js:289 function"},
{(const void*)w17403, "surroundlife.js:36 function"},
{(const void*)w17438, "surroundlife.js:73 function"},
{(const void*)w17541, "surroundlife.js:182 function"},
{(const void*)w17557, "surroundlife.js:199 function"},
{(const void*)w17777, "surround.js:222 function"},
{(const void*)w17899, "station.js:159 live"},
{(const void*)w17969, "announcer.js:27 meet"},
{(const void*)w17971, "announcer.js:27 function"},
{(const void*)w18013, "announcer.js:70 function"},
{(const void*)w18342, "tour.js:58 three"},
{(const void*)w18358, "tour.js:79 afoot"},
{(const void*)w18389, "tour.js:175 line"},
{(const void*)w18399, "tour.js:189 floor"},
{(const void*)w18485, "hello.js:31 function"},
{(const void*)w18643, "story.js:127 only"},
{(const void*)w18652, "story.js:140 tease"},
{(const void*)w18719, "story.js:265 lines"},
{(const void*)w18779, "story.js:362 log"},
{(const void*)w18803, "story.js:404 log"},
{(const void*)w18858, "story.js:508 function"},
{(const void*)w19110, "career.js:501 ok"},
{(const void*)w19147, "career.js:554 inspect"},
{(const void*)f19255, "career.js:667 k"},
{(const void*)w19309, "career.js:951 guard"},
{(const void*)w19340, "career.js:993 function"},
{(const void*)w19349, "career.js:1000 function"},
{(const void*)w19352, "career.js:1001 function"},
{(const void*)w19558, "shoprudy.js:67 function"},
{(const void*)w19605, "shopcar.js:40 function"},
{(const void*)w19622, "shopmarta.js:38 function"},
{(const void*)w19721, "shopollie.js:39 function"},
{(const void*)w19811, "shopollie.js:178 at"},
{(const void*)w19812, "shopollie.js:178 function"},
{(const void*)w19865, "shophome.js:1 RARE"},
{(const void*)w19872, "shophome.js:1 homeOf"},
{(const void*)w19888, "shopdrive.js:1 css"},
{(const void*)w19955, "shophome.js:28 function"},
{(const void*)w19967, "shophome.js:35 pinion"},
{(const void*)w20043, "shophome.js:134 function"},
{(const void*)w20163, "shopshed.js:111 at"},
{(const void*)w20221, "shopacts.js:60 arch3"},
{(const void*)w20228, "shopacts.js:169 function"},
{(const void*)w20257, "shoplife.js:21 function"},
{(const void*)w20305, "shoplife.js:35 function"},
{(const void*)w20333, "shoplife.js:44 function"},
{(const void*)w20443, "shopsound.js:57 tick"},
{(const void*)w20475, "shop.js:47 cues"},
{(const void*)w20617, "shopdeal.js:42 back"},
{(const void*)w20629, "shopdeal.js:54 function"},
{(const void*)w20634, "shopdeal.js:55 function"},
{(const void*)w20644, "shopdeal.js:81 leads"},
{(const void*)w20663, "shopbig.js:8 function"},
{(const void*)w20673, "shopbig.js:57 function"},
{(const void*)w20675, "shopbig.js:60 raced2"},
{(const void*)f20737, "firstplaces.js:22 tyre2"},
{(const void*)f20755, "firstplaces.js:69 bale"},
{(const void*)w20807, "firstplaces.js:156 live"},
{(const void*)w20811, "firstplaces.js:160 lamps"},
{(const void*)w20949, "tin.js:40 function"},
{(const void*)w20959, "tin.js:54 sheets"},
{(const void*)w20978, "tin.js:87 function"},
{(const void*)w21073, "weekcard.js:56 lines4"},
{(const void*)w21125, "weekcard.js:111 live"},
{(const void*)w21207, "weekcard.js:164 back"},
{(const void*)w21225, "weekcard.js:175 function"},
{(const void*)w21397, "storyart.js:104 live"},
{(const void*)w21544, "storyart.js:183 function"},
{(const void*)w21551, "storyart.js:187 function"},
{(const void*)w21699, "storyart.js:254 has"},
{(const void*)w21758, "careerview.js:69 function"},
{(const void*)w21810, "careerview.js:140 function"},
{(const void*)w21937, "careerview.js:263 function"},
{(const void*)w22168, "main.js:354 fixed2"},
{(const void*)w22287, "main.js:450 function"},
{(const void*)w22389, "main.js:507 function"},
{(const void*)w22422, "main.js:672 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
