#include "game.hpp"
// function 7988
Value w68(const Call& c) { (void)c;   const Value D9_6930 = c.fn->held_()[0]; const Value ground4_6933 = c.fn->held_()[1]; const Value o_6932 = c.fn->held_()[2]; const Value z_6934 = c.fn->held_()[3]; const double high4_6942 = num(c.fn->held_()[4]); const Value prof_6937 = c.fn->held_()[5]; const double near13_6938 = num(c.fn->held_()[6]); const double reach6_6939 = num(c.fn->held_()[7]); const Value q2_6941 = c.fn->held_()[8]; const double k_6940 = num(c.fn->held_()[9]); const Value S37_6931 = c.fn->held_()[10];  Value e_6947 = c[0]; 
return ({ Value t628 = get(o_6932, NM(90), SITE(530)); Value t629 = get(o_6932, NM(186), SITE(531)); double t630 = ((num(e_6947) * num(get(S37_6931, NM(172), SITE(532)))) * 0.5); f64(D9_6930, ground4_6933, t628, t629, z_6934, high4_6942, prof_6937, near13_6938, reach6_6939, q2_6941, k_6940, t630, ((num(e_6947) * num(get(S37_6931, NM(173), SITE(533)))) / 2.0)); });
}
// X 11273
Value f205(double a2_8182, Value x_8159, Value m3_8161) { 
return add(x_8159, Value((a2_8182 * num(m3_8161))));
}
// keep4 16868
Value f326(Value map_9040, Value k_9041, Value make6_9042, double max13_9043) { 
Value v_9044 = ({ const Value t4717 = map_9040; ({ const Value t4718[] = {k_9041}; invoke(t4717, NM(159), SITE(2995), t4718, uint32_t(1)); }); });
if (!truthy(v_9044)) {
{
if (less(get(map_9040, NM(160), SITE(2996)), Value(max13_9043), 3)) {
(void)({ const Value t4719 = map_9040; ({ const Value t4720[] = {get(({ const Value t4722 = ({ const Value t4721 = map_9040; invoke(t4721, NM(421), SITE(2997), nullptr, uint32_t(0)); }); invoke(t4722, NM(474), SITE(2998), nullptr, uint32_t(0)); }), NM(475), SITE(2999))}; invoke(t4719, NM(476), SITE(3000), t4720, uint32_t(1)); }); });
}
(void)({ const Value t4723 = map_9040; ({ const Value t4724[] = {k_9041, (v_9044 = ({ const Value t4725[] = {k_9041}; call(make6_9042, undefined, t4725, uint32_t(1)); }))}; invoke(t4723, NM(162), SITE(3001), t4724, uint32_t(2)); }); });
}
}
return v_9044;
}
// function 16921
Value w351(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9107 = c[0]; 
return f325(c2_9107, TX(168), REG_8661);
}
// H6 27418
Value f765(Value X_11630, Value world_11621) { 
return ({ const Value t12322 = world_11621; ({ const Value t12323[] = {X_11630}; invoke(t12322, NM(344), SITE(7885), t12323, uint32_t(1)); }); });
}
// Y 27425
Value w768(const Call& c) { (void)c;   const Value PY_11625 = c.fn->held_()[0]; const Value i_11618 = c.fn->held_()[1]; const Value z_11631 = c.fn->held_()[2]; const double m3_11632 = num(c.fn->held_()[3]); const Value world_11621 = c.fn->held_()[4];  Value y_11634 = c[0]; Value t12325 = c[1]; if (t12325.undef()) t12325 = Value(0.0); Value x_11635 = t12325; 
return Value(({ Value t12327 = ({ const Value t12326[] = {f765(add(get(i_11618, NM(64), SITE(7887)), x_11635), world_11621), z_11631}; call(PY_11625, undefined, t12326, uint32_t(2)); }); (num(t12327) - (num(y_11634) * m3_11632)); }));
}
// when 29026
Value w915(const Call& c) { (void)c;     Value N8_12183 = c[0]; 
return Value(less(get(N8_12183, NM(245), SITE(9044)), Value(8.0), 1));
}
// function 29068
static Sleeper g930(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12207 = c[0]; 
Value a2_12208 = ({ const Value t14373 = S37_12207; ({ const Value t14374[] = {({ const Value t14375 = S37_12207; ({ const Value t14376[] = {TX(662), TX(708), TX(679), TX(16)}; invoke(t14375, NM(899), SITE(9124), t14376, uint32_t(4)); }); })}; invoke(t14373, NM(900), SITE(9125), t14374, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14377 = a2_12208; ({ const Value t14378[] = {get(S37_12207, NM(0), SITE(9126)), get(S37_12207, NM(88), SITE(9127))}; invoke(t14377, NM(898), SITE(9128), t14378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14379 = a2_12208; ({ const Value t14380[] = {TX(787), Value(4.0), made(SHAPE(98), {(truthy(({ const Value t14381 = S37_12207; ({ const Value t14382[] = {Value(0.4)}; invoke(t14381, NM(584), SITE(9129), t14382, uint32_t(1)); }); })) ? TX(738) : ({ 0.0; undefined; }))})}; invoke(t14379, NM(902), SITE(9130), t14380, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14383 = a2_12208; ({ const Value t14384[] = {TX(672), Value(2.0)}; invoke(t14383, NM(902), SITE(9131), t14384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14385 = a2_12208; ({ const Value t14386[] = {TX(664), Value(3.0), made(SHAPE(98), {TX(804)})}; invoke(t14385, NM(902), SITE(9132), t14386, uint32_t(3)); }); })});
(void)({ const double t14387 = 0.0; set(a2_12208, NM(125), Value(t14387), SITE(9133)); t14387; });
(void)({ const Value t14388 = S37_12207; ({ const Value t14389[] = {TX(973), Value((-12.0)), a2_12208, Value(0.5)}; invoke(t14388, NM(882), SITE(9134), t14389, uint32_t(4)); }); });
(void)({ const Value t14390 = S37_12207; ({ const Value t14391[] = {TX(47), get(S37_12207, NM(0), SITE(9135)), Value((num(get(S37_12207, NM(88), SITE(9136))) - 0.02)), made(SHAPE(192), {get(a2_12208, NM(96), SITE(9137)), Value(0.5)})}; invoke(t14390, NM(907), SITE(9138), t14391, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14392 = a2_12208; ({ const Value t14393[] = {TX(770), Value(1.0), made(SHAPE(98), {TX(804)})}; invoke(t14392, NM(902), SITE(9139), t14393, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14394 = a2_12208; ({ const Value t14395[] = {TX(698), Value(1.2)}; invoke(t14394, NM(902), SITE(9140), t14395, uint32_t(2)); }); })});
(void)({ const Value t14396 = S37_12207; ({ const Value t14397[] = {TX(985), get(S37_12207, NM(0), SITE(9141)), get(S37_12207, NM(88), SITE(9142)), Value(90.0), made(SHAPE(190), {Value(0.6)})}; invoke(t14396, NM(913), SITE(9143), t14397, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14398 = a2_12208; ({ const Value t14399[] = {TX(721), Value(2.0)}; invoke(t14398, NM(902), SITE(9144), t14399, uint32_t(2)); }); })});
(void)({ const Value t14400 = S37_12207; ({ const Value t14401[] = {TX(722), Value((-18.0)), a2_12208}; invoke(t14400, NM(882), SITE(9145), t14401, uint32_t(3)); }); });
if (truthy(({ const Value t14402 = S37_12207; ({ const Value t14403[] = {Value(0.35)}; invoke(t14402, NM(584), SITE(9146), t14403, uint32_t(1)); }); }))) {
{
Value b_12209 = ({ const Value t14404 = S37_12207; ({ const Value t14405[] = {TX(674), TX(32)}; invoke(t14404, NM(900), SITE(9147), t14405, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14406 = b_12209; ({ const Value t14407[] = {add(get(S37_12207, NM(0), SITE(9148)), Value(1.2)), get(S37_12207, NM(88), SITE(9149))}; invoke(t14406, NM(898), SITE(9150), t14407, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14408 = b_12209; ({ const Value t14409[] = {TX(721), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14408, NM(902), SITE(9151), t14409, uint32_t(3)); }); })});
(void)({ const Value t14410 = S37_12207; ({ const Value t14411[] = {TX(47), add(get(S37_12207, NM(0), SITE(9152)), Value(0.3)), Value((num(get(S37_12207, NM(88), SITE(9153))) - 0.02)), made(SHAPE(177), {Value(1.0)})}; invoke(t14410, NM(907), SITE(9154), t14411, uint32_t(4)); }); });
(void)({ const Value t14412 = S37_12207; ({ const Value t14413[] = {TX(973), Value((-12.0)), b_12209}; invoke(t14412, NM(882), SITE(9155), t14413, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14414 = a2_12208; ({ const Value t14415[] = {TX(925), Value(1.0), made(SHAPE(181), {Value(1.0), TX(804)})}; invoke(t14414, NM(902), SITE(9156), t14415, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14416 = b_12209; ({ const Value t14417[] = {TX(916), Value(1.6)}; invoke(t14416, NM(902), SITE(9157), t14417, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14418 = S37_12207; ({ const Value t14419[] = {({ const Value t14420 = a2_12208; ({ const Value t14421[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t14420, NM(904), SITE(9158), t14421, uint32_t(2)); }); }), ({ const Value t14422 = b_12209; ({ const Value t14423[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t14422, NM(904), SITE(9159), t14423, uint32_t(2)); }); })}; invoke(t14418, NM(240), SITE(9160), t14419, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14424 = a2_12208; invoke(t14424, NM(904), SITE(9161), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w930(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g930(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29307
Value w960(const Call& c) { (void)c;   const Value S37_12269 = c.fn->held_()[0];  Value a2_12274 = c[0]; Value i_12275 = c[1]; 
return ({ const Value t14856 = a2_12274; ({ const Value t14857[] = {Value((num(get(S37_12269, NM(0), SITE(9477))) - num(i_12275))), get(S37_12269, NM(88), SITE(9478)), made(SHAPE(175), {Value(0.8)})}; invoke(t14856, NM(898), SITE(9479), t14857, uint32_t(3)); }); });
}
// function 29548
static Sleeper g1005(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12364 = c[0]; 
Value c2_12365 = listed({({ const Value t15383 = S37_12364; ({ const Value t15384[] = {TX(918), Value((num(get(S37_12364, NM(0), SITE(9847))) - 0.4)), get(S37_12364, NM(88), SITE(9848))}; invoke(t15383, NM(907), SITE(9849), t15384, uint32_t(3)); }); }), ({ const Value t15385 = S37_12364; ({ const Value t15386[] = {TX(918), add(get(S37_12364, NM(0), SITE(9850)), Value(0.5)), get(S37_12364, NM(88), SITE(9851)), made(SHAPE(183), {TX(395)})}; invoke(t15385, NM(907), SITE(9852), t15386, uint32_t(4)); }); }), ({ const Value t15387 = S37_12364; ({ const Value t15388[] = {TX(1036), get(S37_12364, NM(0), SITE(9853)), add(get(S37_12364, NM(88), SITE(9854)), Value(0.1)), made(SHAPE(183), {({ const Value t15389 = S37_12364; ({ const Value t15390[] = {TX(828), TX(825), TX(827)}; invoke(t15389, NM(899), SITE(9855), t15390, uint32_t(3)); }); })})}; invoke(t15387, NM(907), SITE(9856), t15388, uint32_t(4)); }); })}); Value a2_12366 = ({ const Value t15391 = S37_12364; ({ const Value t15392[] = {TX(876), TX(35)}; invoke(t15391, NM(900), SITE(9857), t15392, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15393 = a2_12366; ({ const Value t15394[] = {Value((num(get(S37_12364, NM(0), SITE(9858))) - 1.0)), get(S37_12364, NM(88), SITE(9859))}; invoke(t15393, NM(898), SITE(9860), t15394, uint32_t(2)); }); })});
(void)({ const double t15395 = 1.0; set(a2_12366, NM(96), Value(t15395), SITE(9861)); t15395; });
(void)({ const Value t15396 = TX(856); set(a2_12366, NM(438), t15396, SITE(9862)); t15396; });
Value st4_12367 = ({ const Value t15397 = S37_12364; ({ const Value t15398[] = {TX(1034), Value((num(get(S37_12364, NM(0), SITE(9863))) - 1.0)), add(get(S37_12364, NM(88), SITE(9864)), Value(0.02)), made(SHAPE(183), {TX(371)})}; invoke(t15397, NM(907), SITE(9865), t15398, uint32_t(4)); }); });
{ double i_12368 = 0.0;
for (; (i_12368 < 3.0); (i_12368 = (i_12368 + 1.0))) {
{
Value b_12369 = ({ const Value t15400 = S37_12364; ({ const Value t15401[] = {TX(674), TX(32)}; invoke(t15400, NM(900), SITE(9866), t15401, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15402 = S37_12364; ({ const Value t15403[] = {({ const Value t15404 = b_12369; ({ const Value t15405[] = {add(get(S37_12364, NM(0), SITE(9867)), Value(1.2)), get(S37_12364, NM(88), SITE(9868))}; invoke(t15404, NM(898), SITE(9869), t15405, uint32_t(2)); }); }), ({ const Value t15406 = a2_12366; ({ const Value t15407[] = {({ const Value t15408 = S37_12364; ({ const Value t15409[] = {TX(856), TX(1000), TX(1001)}; invoke(t15408, NM(899), SITE(9870), t15409, uint32_t(3)); }); }), Value(7.0)}; invoke(t15406, NM(902), SITE(9871), t15407, uint32_t(2)); }); })}; invoke(t15402, NM(240), SITE(9872), t15403, uint32_t(2)); }); })});
(void)({ const double t15410 = (-1.0); set(b_12369, NM(96), Value(t15410), SITE(9873)); t15410; });
(void)(co_await Each{({ const Value t15411 = b_12369; ({ const Value t15412[] = {TX(459), Value(1.5)}; invoke(t15411, NM(902), SITE(9874), t15412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15413 = b_12369; ({ const Value t15414[] = {TX(173), Value(1.5)}; invoke(t15413, NM(902), SITE(9875), t15414, uint32_t(2)); }); })});
(void)({ const Value t15415 = S37_12364; ({ const Value t15416[] = {TX(941), Value((-24.0)), b_12369}; invoke(t15415, NM(882), SITE(9876), t15416, uint32_t(3)); }); });
(void)({ const Value t15417 = TX(830); set(b_12369, NM(10), t15417, SITE(9877)); t15417; });
(void)({ const Value t15418 = TX(1037); set(b_12369, NM(131), t15418, SITE(9878)); t15418; });
(void)(co_await Each{({ const Value t15419 = b_12369; ({ const Value t15420[] = {TX(665), ({ const Value t15421 = S37_12364; ({ const Value t15422[] = {Value(4.0), Value(8.0)}; invoke(t15421, NM(97), SITE(9879), t15422, uint32_t(2)); }); })}; invoke(t15419, NM(902), SITE(9880), t15420, uint32_t(2)); }); })});
(void)({ const Value t15423 = S37_12364; ({ const Value t15424[] = {({ const Value t15425 = b_12369; ({ const Value t15426[] = {Value(1.0)}; invoke(t15425, NM(904), SITE(9881), t15426, uint32_t(1)); }); })}; invoke(t15423, NM(291), SITE(9882), t15424, uint32_t(1)); }); });
}
} }
(void)({ const double t15427 = 0.0; set(a2_12366, NM(438), Value(t15427), SITE(9883)); t15427; });
(void)(co_await Each{({ const Value t15428 = a2_12366; ({ const Value t15429[] = {TX(720), Value(3.0)}; invoke(t15428, NM(902), SITE(9884), t15429, uint32_t(2)); }); })});
(void)({ const Value t15430 = c2_12365; ({ const Value t15431[] = {Value(function(w1006, "", 1, {}, 2))}; invoke(t15430, NM(12), SITE(9885), t15431, uint32_t(1)); }); });
(void)({ const bool t15432 = true; set(st4_12367, NM(908), Value(t15432), SITE(9886)); t15432; });
(void)(co_await Each{({ const Value t15433 = a2_12366; ({ const Value t15434[] = {Value((-1.0))}; invoke(t15433, NM(904), SITE(9887), t15434, uint32_t(1)); }); })});
co_return undefined;
}
Value w1005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29729
Value w1038(const Call& c) { (void)c;   const Value S37_12430 = c.fn->held_()[0];  Value a2_12432 = c[0]; Value i_12433 = c[1]; 
return ({ const Value t15852 = a2_12432; ({ const Value t15853[] = {({ Value t15854 = get(S37_12430, NM(0), SITE(10146)); add(t15854, Value((0.8 * (num(i_12433) - 1.0)))); }), get(S37_12430, NM(88), SITE(10147))}; invoke(t15852, NM(898), SITE(10148), t15853, uint32_t(2)); }); });
}
// function 29948
Value w1072(const Call& c) { (void)c;     Value q2_12502 = c[0]; 
return Value(({ const bool t16337 = true; set(q2_12502, NM(908), Value(t16337), SITE(10435)); t16337; }));
}
// function 30885
Value w1170(const Call& c) { (void)c;     Value a2_12731 = c[0]; 
return ({ const Value t18342 = a2_12731; ({ const Value t18343[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18342, NM(904), SITE(11870), t18343, uint32_t(2)); }); });
}
// function 31015
Value w1188(const Call& c) { (void)c;     Value q2_12767 = c[0]; 
return ({ const Value t18599 = q2_12767; ({ const Value t18600[] = {TX(752), Value(3.0)}; invoke(t18599, NM(902), SITE(12042), t18600, uint32_t(2)); }); });
}
// each 31186
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12806 = c[0]; Value l_12807 = c[1]; 
Value a2_12808 = ({ const Value t18822 = S37_12806; ({ const Value t18823[] = {l_12807}; invoke(t18822, NM(899), SITE(12151), t18823, uint32_t(1)); }); });
(void)({ const Value t18824 = S37_12806; ({ const Value t18825[] = {TX(1043), Value((-26.0)), a2_12808}; invoke(t18824, NM(882), SITE(12152), t18825, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18826 = a2_12808; ({ const Value t18827[] = {TX(1000), Value(2.0)}; invoke(t18826, NM(902), SITE(12153), t18827, uint32_t(2)); }); })});
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33922
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13426 = c[0]; 
Value a2_13427 = ({ const Value t22588 = S37_13426; ({ const Value t22589[] = {TX(934), TX(35)}; invoke(t22588, NM(900), SITE(14587), t22589, uint32_t(2)); }); }); Value b_13428 = ({ const Value t22590 = S37_13426; ({ const Value t22591[] = {TX(661), TX(35)}; invoke(t22590, NM(900), SITE(14588), t22591, uint32_t(2)); }); }); Value c2_13429 = ({ const Value t22592 = S37_13426; ({ const Value t22593[] = {TX(900), null, made(SHAPE(191), {add(element(get(S37_13426, NM(296), SITE(14589)), 1.0), Value(1.0)), get(S37_13426, NM(88), SITE(14590))})}; invoke(t22592, NM(901), SITE(14591), t22593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22594 = S37_13426; ({ const Value t22595[] = {({ const Value t22596 = a2_13427; ({ const Value t22597[] = {Value((num(get(S37_13426, NM(0), SITE(14592))) - 0.8)), get(S37_13426, NM(88), SITE(14593))}; invoke(t22596, NM(898), SITE(14594), t22597, uint32_t(2)); }); }), ({ const Value t22598 = b_13428; ({ const Value t22599[] = {Value((num(get(S37_13426, NM(0), SITE(14595))) - 1.9)), get(S37_13426, NM(88), SITE(14596))}; invoke(t22598, NM(898), SITE(14597), t22599, uint32_t(2)); }); })}; invoke(t22594, NM(240), SITE(14598), t22595, uint32_t(2)); }); })});
(void)({ const double t22601 = ({ const double t22600 = 1.0; set(b_13428, NM(96), Value(t22600), SITE(14599)); t22600; }); set(a2_13427, NM(96), Value(t22601), SITE(14600)); t22601; });
(void)({ const double t22602 = (-1.0); set(c2_13429, NM(96), Value(t22602), SITE(14601)); t22602; });
(void)(co_await Each{({ const Value t22603 = c2_13429; ({ const Value t22604[] = {add(get(S37_13426, NM(0), SITE(14602)), Value(1.6)), get(S37_13426, NM(88), SITE(14603)), made(SHAPE(175), {Value(1.0)})}; invoke(t22603, NM(898), SITE(14604), t22604, uint32_t(3)); }); })});
double t_13430 = 0.0;
Value x02_13431 = get(c2_13429, NM(0), SITE(14605));
while ((t_13430 < 1.0)) {
{
(void)(t_13430 = Jmin(1.0, ({ double t22605 = t_13430; (t22605 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t22606 = (num(x02_13431) - (1.7 * t_13430)); set(c2_13429, NM(0), Value(t22606), SITE(14606)); t22606; });
(void)({ const double t22608 = ({ double t22607 = ((4.0 * 1.35) * t_13430); (t22607 * (1.0 - t_13430)); }); set(c2_13429, NM(616), Value(t22608), SITE(14607)); t22608; });
}
}
(void)({ const double t22609 = 0.0; set(c2_13429, NM(616), Value(t22609), SITE(14608)); t22609; });
(void)({ const Value t22610 = S37_13426; ({ const Value t22611[] = {TX(976), Value((-22.0)), b_13428}; invoke(t22610, NM(882), SITE(14609), t22611, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22612 = S37_13426; ({ const Value t22613[] = {({ const Value t22614 = a2_13427; ({ const Value t22615[] = {TX(964), Value(2.0)}; invoke(t22614, NM(902), SITE(14610), t22615, uint32_t(2)); }); }), ({ const Value t22616 = b_13428; ({ const Value t22617[] = {TX(916), Value(2.0)}; invoke(t22616, NM(902), SITE(14611), t22617, uint32_t(2)); }); })}; invoke(t22612, NM(240), SITE(14612), t22613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22618 = a2_13427; ({ const Value t22619[] = {TX(779), Value(4.0)}; invoke(t22618, NM(902), SITE(14613), t22619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22620 = S37_13426; ({ const Value t22621[] = {({ const Value t22622 = c2_13429; ({ const Value t22623[] = {Value((num(element(get(S37_13426, NM(296), SITE(14614)), 0.0)) - 2.0)), get(S37_13426, NM(88), SITE(14615)), made(SHAPE(175), {Value(2.0)})}; invoke(t22622, NM(898), SITE(14616), t22623, uint32_t(3)); }); }), ({ const Value t22624 = Value(function(w1407, "", 0, {S37_13426, a2_13427}, 0)); call(t22624, undefined, nullptr, uint32_t(0)); }), ({ const Value t22625 = Value(function(w1408, "", 0, {S37_13426, b_13428}, 0)); call(t22625, undefined, nullptr, uint32_t(0)); })}; invoke(t22620, NM(240), SITE(14617), t22621, uint32_t(3)); }); })});
(void)({ const bool t22626 = true; set(c2_13429, NM(908), Value(t22626), SITE(14618)); t22626; });
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// turned3 42520
Value f1621(double x2_14984, double y2_14985, double r_14986, Value L2_14987, Value ctx_14749, Value tone3_14767) { 
Value z_14988 = ({ const Value t26477 = ctx_14749; ({ const Value t26478[] = {Value(x2_14984), Value(y2_14985), Value(0.0), Value(x2_14984), Value(y2_14985), Value(r_14986)}; invoke(t26477, NM(244), SITE(17526), t26478, uint32_t(6)); }); });
(void)({ const Value t26479 = L2_14987; ({ const Value t26480[] = {Value(function(w1622, "", 1, {z_14988, tone3_14767}, 2))}; invoke(t26479, NM(12), SITE(17527), t26480, uint32_t(1)); }); });
return z_14988;
}
// mean 44613
double f1668(double i_15597, double j_15598, double r__15550, Value Q_15549) { Globals& G = *now_; 
double a3_15599 = Jmax(0.0, (i_15597 - r__15550)); double b_15600 = Jmin(G.GW_1245, ((i_15597 + r__15550) + 1.0)); double e_15601 = Jmax(0.0, (j_15598 - r__15550)); double g_15602 = Jmin(G.GH_1246, ((j_15598 + r__15550) + 1.0)); double W__15603 = (G.GW_1245 + 1.0);
return (num(({ double t27826 = ({ double t27825 = ({ Value t27824 = element(Q_15549, ((g_15602 * W__15603) + b_15600)); (num(t27824) - num(element(Q_15549, ((e_15601 * W__15603) + b_15600)))); }); (t27825 - num(element(Q_15549, ((g_15602 * W__15603) + a3_15599)))); }); add(Value(t27826), element(Q_15549, ((e_15601 * W__15603) + a3_15599))); })) / ((b_15600 - a3_15599) * (g_15602 - e_15601)));
}
// f3 46102
double f1704(double h4_16109, Value world_16104, double day17_16105, double el2_16106) { Globals& G = *now_; 
return (({ Value t28542 = get(get(({ const Value t28540 = world_16104; ({ const Value t28541[] = {Value(((day17_16105 * 24.0) + h4_16109))}; invoke(t28540, NM(295), SITE(18667), t28541, uint32_t(1)); }); }), NM(230), SITE(18668)), NM(298), SITE(18669)); (num(t28542) / G.RAD5_1282); }) - el2_16106);
}
// edge2 47146
Value f1711(Value shapes9_16148, Value mid6_16149) { 
Value best2_16150 = null;
for (Walk t28604(shapes9_16148); t28604.next();) { Value P14_16151 = t28604.now();
{
double top2_16152 = num(({ const Value t28605 = global(NM(39), SITE(18701)); ({ Arr* t28606 = array(1); spread(t28606, ({ const Value t28607 = P14_16151; ({ const Value t28608[] = {Value(function(w1712, "", 1, {}, 2))}; invoke(t28607, NM(41), SITE(18702), t28608, uint32_t(1)); }); })); const Value t28606r = invoke(t28605, NM(260), SITE(18703), t28606->a, uint32_t(t28606->n)); keep(t28606); t28606r; }); })); Value foot7_16153 = ({ const Value t28609 = P14_16151; ({ const Value t28610[] = {Value(function(w1713, "", 2, {}, 2))}; invoke(t28609, NM(478), SITE(18704), t28610, uint32_t(1)); }); });
if (truthy(({ const Value t28612 = best2_16150; !truthy(t28612) ? t28612 : Value(({ Value t28611 = element(foot7_16153, 0.0); less(t28611, element(element(best2_16150, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16150 = listed({foot7_16153, ({ const Value t28615 = ({ const Value t28613 = P14_16151; ({ const Value t28614[] = {Value(function(w1714, "", 1, {Value(top2_16152)}, 2))}; invoke(t28613, NM(4), SITE(18705), t28614, uint32_t(1)); }); }); ({ const Value t28616[] = {Value(function(w1715, "", 2, {}, 2))}; invoke(t28615, NM(478), SITE(18706), t28616, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t28618 = best2_16150; !truthy(t28618) ? t28618 : Value((({ Value t28617 = element(element(best2_16150, 1.0), 1.0); (num(t28617) - num(element(element(best2_16150, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16150, 0.0), 0.0)) - num(mid6_16149))), element(element(best2_16150, 0.0), 1.0), Value((num(element(element(best2_16150, 1.0), 0.0)) - num(mid6_16149))), element(element(best2_16150, 1.0), 1.0)}) : null);
}
// function 49284
Value w1738(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16285 = c.fn->held_()[0]; const Value A3_16286 = c.fn->held_()[1]; const Value o_16284 = c.fn->held_()[2];  Value p_16287 = c[0]; 
return ({ const Value t29060 = get(G.W_1424, NM(1259), SITE(18912)); const Value t29061 = element(t29060, element(q2_16285, 0.0)); ({ const Value t29062[] = {p_16287, made(SHAPE(326), {get(A3_16286, NM(512), SITE(18913)), get(A3_16286, NM(514), SITE(18914)), get(element(get(A3_16286, NM(557), SITE(18915)), 0.0), NM(108), SITE(18916))}), ({ const Value t29063 = get(o_16284, NM(152), SITE(18917)); truthy(t29063) ? t29063 : Value(0.0); }), Value(0.0), made(SHAPE(327), {Value(!!truthy(get(o_16284, NM(311), SITE(18918)))), ({ const Value t29064 = get(o_16284, NM(104), SITE(18919)); truthy(t29064) ? t29064 : Value(0.0); }), Value(1.0), get(o_16284, NM(1002), SITE(18920)), ({ const Value t29065 = get(o_16284, NM(1260), SITE(18921)); truthy(t29065) ? t29065 : Value(0.0); }), get(o_16284, NM(248), SITE(18922))})}; call(t29061, t29060, t29062, uint32_t(5)); }); });
}
// function 49327
Value w1745(const Call& c) { Globals& G = *now_; (void)c;   const double v_16337 = num(c.fn->held_()[0]); const Value sd_16312 = c.fn->held_()[1]; const Value m3_16302 = c.fn->held_()[2];  Value p_16340 = c[0]; 
return Value(({ Value t29362 = element(p_16340, 1.0); (num(t29362) - (((v_16337 + 1.7) + (0.5 * num(({ const Value t29361[] = {sd_16312, Value(1012.0), Value((num(element(p_16340, 3.0)) / 15.0))}; call(G.noise_30, undefined, t29361, uint32_t(3)); })))) * num(m3_16302))); }));
}
// solid3 50104
Value f1826(Value z_16928, Value k_16929, double a2_16930, double W8_16931, Value on13_16932, double w_16933, Value parts3_16905, Value c2_16877, Value M7_16890, Value bare6_16903, Value Q_16889, Value PX_16878, Value PY_16879, Value H6_16895, Value X02_16891, Value dX_16893, Value css11_16881, Value smear_16886, Value A_2_16904, Value mixc14_16882, Value WHITE30_16884, Value L2_16883, Value white2_16900) { Globals& G = *now_; if (missing(w_16933)) w_16933 = 1.0; 
for (Walk t30171(parts3_16905); t30171.next();) { Value q2_16934 = t30171.now();
{
if (equal(get(get(q2_16934, NM(117), SITE(19601)), NM(9), SITE(19602)), TX(5))) {
continue;
}
Value l_16935 = ({ Value t30172 = get(q2_16934, NM(75), SITE(19603)); f1825(w_16933, t30172, get(q2_16934, NM(76), SITE(19604)), smear_16886, A_2_16904); });
Value from3_16936 = get(q2_16934, NM(75), SITE(19605)); Box* any2_16937 = box(Value(false));
(void)({ const Value t30173 = c2_16877; invoke(t30173, NM(141), SITE(19606), nullptr, uint32_t(0)); });
for (Walk t30174(({ Arr* t30176 = array(2); spread(t30176, l_16935); t30176->push(listed({get(q2_16934, NM(76), SITE(19607)), get(q2_16934, NM(76), SITE(19608))})); Value{t30176}; })); t30174.next();) { const Value t30175 = listOf(t30174.now()); Value g0_16938 = element(t30175, 0.0); Value g1_16939 = element(t30175, 1.0);
{
if (less(g0_16938, add(from3_16936, Value(0.05)), 1)) {
{
Box* pen7_16940 = box(Value(false));
double i0_16942 = (std::floor(((num(from3_16936) - num(X02_16891)) / num(dX_16893))) + 1.0); double i1_16943 = (std::ceil(((num(g0_16938) - num(X02_16891)) / num(dX_16893))) - 1.0);
(void)({ Value t30178 = from3_16936; f1827(t30178, ({ const Value t30177[] = {Value((i0_16942 - 1.0)), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30177, uint32_t(3)); }), M7_16890, bare6_16903, on13_16932, Q_16889, pen7_16940, z_16928, PX_16878, PY_16879, H6_16895, c2_16877, any2_16937); });
{ double i_16949 = i0_16942;
for (; (i_16949 <= i1_16943); (i_16949 = (i_16949 + 1.0))) {
(void)({ Value t30180 = add(X02_16891, Value((i_16949 * num(dX_16893)))); f1827(t30180, Value(i_16949), M7_16890, bare6_16903, on13_16932, Q_16889, pen7_16940, z_16928, PX_16878, PY_16879, H6_16895, c2_16877, any2_16937); });
} }
(void)f1827(g0_16938, ({ const Value t30181[] = {Value((i1_16943 + 1.0)), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30181, uint32_t(3)); }), M7_16890, bare6_16903, on13_16932, Q_16889, pen7_16940, z_16928, PX_16878, PY_16879, H6_16895, c2_16877, any2_16937);
}
}
(void)(from3_16936 = Value(Jmax(num(from3_16936), num(g1_16939))));
}
}
if (!truthy(any2_16937->v)) {
continue;
}
(void)({ const Value t30183 = ({ const Value t30182[] = {f1822(k_16929, mixc14_16882, WHITE30_16884, L2_16883, white2_16900), Value((a2_16930 * f1824(get(get(q2_16934, NM(117), SITE(19609)), NM(237), SITE(19610)))))}; call(css11_16881, undefined, t30182, uint32_t(2)); }); set(c2_16877, NM(140), t30183, SITE(19611)); t30183; });
(void)({ const double t30184 = W8_16931; set(c2_16877, NM(144), Value(t30184), SITE(19612)); t30184; });
(void)({ const Value t30185 = c2_16877; invoke(t30185, NM(145), SITE(19613), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 50813
Value w1901(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_17236 = c.fn->held_()[0];  Value o_17425 = c[0]; 
return ({ const Value t31066[] = {({ const Value t31067 = L2_17236; ({ const Value t31068[] = {o_17425}; invoke(t31067, NM(237), SITE(19976), t31068, uint32_t(1)); }); }), ({ const Value t31069[] = {({ const Value t31070 = L2_17236; ({ const Value t31071[] = {o_17425}; invoke(t31070, NM(190), SITE(19977), t31071, uint32_t(1)); }); }), get(L2_17236, NM(215), SITE(19978)), Value(0.34)}; call(G.mixc_1468, undefined, t31069, uint32_t(3)); }), Value((0.85 * num(get(L2_17236, NM(1307), SITE(19979)))))}; call(G.mixc_1468, undefined, t31066, uint32_t(3)); });
}
// function 53639
Value w2022(const Call& c) { (void)c;   const Value lit6_18691 = c.fn->held_()[0]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18681 = num(c.fn->held_()[3]); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18684 = c.fn->held_()[6]; Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18685 = num(c.fn->held_()[8]); const Value i_18680 = c.fn->held_()[9];  const Value t35199 = listOf(c[0]); Value a2_18730 = element(t35199, 0.0); Value b_18731 = element(t35199, 1.0); Value j_18732 = c[1]; 
(void)({ Value t35201 = c2_17714->v; ({ const Value t35200 = f2017(Value(0.9), j_18732, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35201, NM(49), t35200, SITE(22604)); t35200; }); });
(void)({ const Value t35202 = c2_17714->v; ({ const Value t35203[] = {({ Value t35204 = X_18682->v; add(t35204, Value(((num(a2_18730) * 1.2) * m3_18681))); }), Value(({ Value t35205 = y_18683->v; (num(t35205) - ((num(b_18731) * 1.2) * m3_18681)); })), Value(1.3), Value(1.6)}; invoke(t35202, NM(243), SITE(22605), t35203, uint32_t(4)); }); });
return undefined;
}
// zf 54640
Value f2063(Value X_19123, Value world_17716) { 
return add(f2197(X_19123, world_17716), Value(0.75));
}
// airy2 51949
double f2172(Value z_19774, Value st4_17717, Box* here3_17742) { 
return (truthy(get(st4_17717, NM(1325), SITE(24077))) ? 0.0 : (1.0 - std::exp(({ double t37726 = ((-3.912) * num(z_19774)); (t37726 / num(get(here3_17742->v, NM(169), SITE(24076)))); }))));
}
Value w2172(const Call& c) { (void)c; const Value st4_17717 = c.fn->held_()[0]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2172(c[0], st4_17717, here3_17742)); }
// turn5 52048
Value f2194(Value az_19851, Value el2_19852, Box* view10_17752, Value st4_17717, Box* w_17719, Box* f3_17735, Value cx_19844, Box* yh_17747) { Globals& G = *now_; 
double d_19853 = (num(az_19851) - num(view10_17752->v));
(void)(d_19853 = ({ double t37812 = d_19853; (t37812 - ({ double t37811 = G.TAU32_1532; (t37811 * Jround(({ double t37810 = d_19853; (t37810 / G.TAU32_1532); }))); })); }));
return (truthy(get(st4_17717, NM(40), SITE(24115))) ? (({ double t37813 = std::fabs(d_19853); (t37813 > (((num(w_17719->v) / 2.0) / num(f3_17735->v)) + 0.6)); }) ? null : listed({add(cx_19844, Value((num(f3_17735->v) * d_19853))), Value((num(yh_17747->v) - (num(f3_17735->v) * std::tan(num(el2_19852))))), Value(d_19853)})) : ((std::fabs(d_19853) > 1.25) ? null : listed({add(cx_19844, Value((num(f3_17735->v) * std::tan(d_19853)))), Value((num(yh_17747->v) - ({ double t37814 = (num(f3_17735->v) * std::tan(num(el2_19852))); (t37814 / std::cos(d_19853)); }))), Value(d_19853)})));
}
Value w2194(const Call& c) { (void)c; Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_17717 = c.fn->held_()[1]; Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_19844 = c.fn->held_()[4]; Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2194(c[0], c[1], view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747)); }
// x 55401
Value f2257(Value X_20159, Value z_20160, Box* PX_17750, Value box10_17715, Box* right_17749, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727) { Globals& G = *now_; 
return ({ const Value t38128[] = {f2154(X_20159, z_20160, carX_17745, s2_17737, f3_17735, dz_17727), Value((num(get(box10_17715, NM(0), SITE(24316))) - 9.0)), add(right_17749->v, Value(9.0))}; call(G.clamp_25, undefined, t38128, uint32_t(3)); });
}
// buttes 59104
Value f2331(Value K_20587, Value n3_20588, Value z_20589, Value i0_20590, Value N8_20591, Value x02_20592, Value dx_20593, Value SP_20594, Value Y_20595) { Globals& G = *now_; 
const Value t39143 = listOf(element(G.ROW3_1758, z_20589)); Value G15_20596 = element(t39143, 0.0); Value p_20597 = element(t39143, 1.0); Value lo_20598 = element(t39143, 2.0); Value hi_20599 = element(t39143, 3.0); Value wide4_20600 = element(t39143, 4.0); Value sd_20601 = get(get(K_20587, NM(101), SITE(25102)), NM(86), SITE(25103)); double m3_20602 = ({ Value t39144 = get(K_20587, NM(166), SITE(25104)); (num(t39144) / num(add(z_20589, get(K_20587, NM(257), SITE(25105))))); }); double a2_20603 = (std::floor(((num(i0_20590) * num(dx_20593)) / num(G15_20596))) - 1.0); double b_20604 = (std::ceil(((num(add(i0_20590, N8_20591)) * num(dx_20593)) / num(G15_20596))) + 1.0); Value sun_20605 = ({ const Value t39145[] = {K_20587}; call(G.sunSide_1756, undefined, t39145, uint32_t(1)); }); Value g_20606 = ({ const Value t39146[] = {K_20587}; call(G.dusk_1757, undefined, t39146, uint32_t(1)); }); bool snow2_20607 = ({ Value t39147 = get(K_20587, NM(209), SITE(25106)); less(t39147, get(get(K_20587, NM(102), SITE(25107)), NM(344), SITE(25108)), 0); });
{ Box* i_20608 = box(Value(a2_20603));
for (bool t39148 = false;; t39148 = true) { if (t39148) { i_20608 = box(i_20608->v); (i_20608->v = Value((num(i_20608->v) + 1.0)));
 } if (!less(i_20608->v, Value(b_20604), 2)) break;
{
double X_20610 = (num(({ Value t39149 = add(i_20608->v, Value(0.15)); add(t39149, Value((0.7 * num(f2332(1.0, sd_20601, n3_20588, i_20608))))); })) * num(G15_20596)); Value on13_20611 = ({ const Value t39150 = get(K_20587, NM(101), SITE(25109)); ({ const Value t39151[] = {Value(X_20610), Value(function(w2333, "", 1, {}, 2))}; invoke(t39150, NM(274), SITE(25110), t39151, uint32_t(2)); }); });
if ((less(on13_20611, Value(0.5), 0) || less(f2332(0.0, sd_20601, n3_20588, i_20608), p_20597, 1))) {
continue;
}
Value kind3_20612 = (less(f2332(2.0, sd_20601, n3_20588, i_20608), Value(0.34), 0) ? TX(1769) : (less(f2332(2.0, sd_20601, n3_20588, i_20608), Value(0.6), 0) ? TX(1867) : (less(f2332(2.0, sd_20601, n3_20588, i_20608), Value(0.82), 0) ? TX(1868) : TX(1869)))); double h4_20613 = ({ double t39153 = (num(({ const Value t39152[] = {lo_20598, hi_20599, f2332(3.0, sd_20601, n3_20588, i_20608)}; call(G.mix_26, undefined, t39152, uint32_t(3)); })) * m3_20602); (t39153 * (equal(kind3_20612, TX(1867)) ? 0.82 : 1.0)); }); double w_20614 = ({ double t39155 = ((num(wide4_20600) * num(({ const Value t39154[] = {Value(0.7), Value(1.25), f2332(4.0, sd_20601, n3_20588, i_20608)}; call(G.mix_26, undefined, t39154, uint32_t(3)); }))) * m3_20602); (t39155 * (equal(kind3_20612, TX(1867)) ? 2.1 : (equal(kind3_20612, TX(1869)) ? 0.9 : 0.8))); }); Value px3_20615 = ({ const Value t39156 = K_20587; ({ const Value t39157[] = {Value(X_20610), z_20589}; invoke(t39156, NM(268), SITE(25111), t39157, uint32_t(2)); }); }); double j_20616 = Jround(((num(px3_20615) - num(x02_20592)) / num(SP_20594)));
if ((less(px3_20615, Value((num(get(get(K_20587, NM(212), SITE(25112)), NM(0), SITE(25113))) - w_20614)), 0) || less(px3_20615, add(get(K_20587, NM(272), SITE(25114)), Value(w_20614)), 1))) {
continue;
}
Value y_20617 = add(element(Y_20595, ({ const Value t39158[] = {Value(j_20616), Value(0.0), Value((num(N8_20591) - 1.0))}; call(G.clamp_25, undefined, t39158, uint32_t(3)); })), Value(2.5));
(void)f2323(K_20587, px3_20615, y_20617, w_20614, h4_20613, made(SHAPE(418), {add(Value((num(i_20608->v) * 31.0)), n3_20588), kind3_20612, z_20589, sun_20605, g_20606, Value(snow2_20607), ({ Value t39159 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t39159, double(i32((num(f2332(5.0, sd_20601, n3_20588, i_20608)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// all6 59291
Value f2357(double d_20790, Value c2_20772, Value top2_20782, Value low9_20783) { if (missing(d_20790)) d_20790 = 0.0; 
(void)({ const Value t39484 = c2_20772; invoke(t39484, NM(141), SITE(25330), nullptr, uint32_t(0)); });
(void)({ const Value t39485 = top2_20782; ({ const Value t39486[] = {Value(function(w2358, "", 2, {c2_20772, Value(d_20790)}, 2))}; invoke(t39485, NM(12), SITE(25331), t39486, uint32_t(1)); }); });
{ double i_20793 = (num(lengthOf(low9_20783, SITE(25332))) - 1.0);
for (; (i_20793 >= 0.0); (i_20793 = (i_20793 - 1.0))) {
(void)({ const Value t39488 = c2_20772; ({ const Value t39489[] = {element(element(low9_20783, i_20793), 0.0), element(element(low9_20783, i_20793), 1.0)}; invoke(t39488, NM(147), SITE(25333), t39489, uint32_t(2)); }); });
} }
(void)({ const Value t39490 = c2_20772; invoke(t39490, NM(146), SITE(25334), nullptr, uint32_t(0)); });
return undefined;
}
// function 60675
Value w2383(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20965 = c.fn->held_()[0]; const Value x02_20957 = c.fn->held_()[1]; const Value SP_20959 = c.fn->held_()[2]; const Value Y_20960 = c.fn->held_()[3]; const Value K_20953 = c.fn->held_()[4]; const Value bands_20962 = c.fn->held_()[5]; const Value z_20954 = c.fn->held_()[6]; const double wave_20964 = num(c.fn->held_()[7]); const double m3_20969 = num(c.fn->held_()[8]); const Value sd_20967 = c.fn->held_()[9]; const Value i0_20955 = c.fn->held_()[10]; const Value dx_20958 = c.fn->held_()[11]; const Value css11_20966 = c.fn->held_()[12]; const double al_20963 = num(c.fn->held_()[13]);  Value a2_20971 = c[0]; Value b_20972 = c[1]; 
(void)({ const Value t39910 = c2_20965; invoke(t39910, NM(54), SITE(25546), nullptr, uint32_t(0)); });
(void)({ const Value t39911 = c2_20965; invoke(t39911, NM(141), SITE(25547), nullptr, uint32_t(0)); });
(void)({ const Value t39912 = c2_20965; ({ const Value t39913[] = {add(x02_20957, Value((num(a2_20971) * num(SP_20959)))), element(Y_20960, a2_20971)}; invoke(t39912, NM(148), SITE(25548), t39913, uint32_t(2)); }); });
{ Value i_20973 = add(a2_20971, Value(1.0));
for (; less(i_20973, b_20972, 2); (i_20973 = Value((num(i_20973) + 1.0)))) {
(void)({ const Value t39915 = c2_20965; ({ const Value t39916[] = {add(x02_20957, Value((num(i_20973) * num(SP_20959)))), element(Y_20960, i_20973)}; invoke(t39915, NM(147), SITE(25549), t39916, uint32_t(2)); }); });
} }
(void)({ const Value t39917 = c2_20965; ({ const Value t39918[] = {add(x02_20957, Value((num(b_20972) * num(SP_20959)))), add(get(K_20953, NM(266), SITE(25550)), Value(4.0))}; invoke(t39917, NM(147), SITE(25551), t39918, uint32_t(2)); }); });
(void)({ const Value t39919 = c2_20965; ({ const Value t39920[] = {add(x02_20957, Value((num(a2_20971) * num(SP_20959)))), add(get(K_20953, NM(266), SITE(25552)), Value(4.0))}; invoke(t39919, NM(147), SITE(25553), t39920, uint32_t(2)); }); });
(void)({ const Value t39921 = c2_20965; invoke(t39921, NM(146), SITE(25554), nullptr, uint32_t(0)); });
(void)({ const Value t39922 = c2_20965; invoke(t39922, NM(262), SITE(25555), nullptr, uint32_t(0)); });
for (Walk t39923(bands_20962); t39923.next();) { const Value t39924 = listOf(t39923.now()); Value h0_20974 = element(t39924, 0.0); Value h1_20975 = element(t39924, 1.0); Value q2_20976 = element(t39924, 2.0); Value key7_20977 = element(t39924, 3.0);
{
Value y02_20978 = ({ const Value t39925 = K_20953; ({ const Value t39926[] = {h0_20974, z_20954}; invoke(t39925, NM(269), SITE(25556), t39926, uint32_t(2)); }); }); Value y12_20979 = ({ const Value t39927 = K_20953; ({ const Value t39928[] = {h1_20975, z_20954}; invoke(t39927, NM(269), SITE(25557), t39928, uint32_t(2)); }); });
if (((((num(y02_20978) - num(y12_20979)) < 0.5) || less(y12_20979, get(K_20953, NM(266), SITE(25558)), 1)) || less(y02_20978, Value((num(get(K_20953, NM(587), SITE(25559))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t39929 = c2_20965; invoke(t39929, NM(141), SITE(25560), nullptr, uint32_t(0)); });
double st4_20980 = 3.0;
{ Value i_20981 = a2_20971;
for (; ({ Value t39931 = i_20981; less(t39931, add(b_20972, Value(st4_20980)), 2); }); (void)(i_20981 = add(i_20981, Value(st4_20980)))) {
{
double e_20982 = Jmin(num(i_20981), num(b_20972));
(void)({ const Value t39932 = c2_20965; ({ const Value t39933[] = {add(x02_20957, Value((e_20982 * num(SP_20959)))), add(y12_20979, Value((((wave_20964 * m3_20969) * 3.0) * num(({ const Value t39934[] = {sd_20967, add(Value(1780.0), key7_20977), Value(({ double t39935 = (num(add(i0_20955, Value(e_20982))) * num(dx_20958)); (t39935 / ((num(z_20954) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t39934, uint32_t(3)); })))))}; invoke(t39932, NM(147), SITE(25561), t39933, uint32_t(2)); }); });
}
} }
{ Value i_20983 = b_20972;
for (; ({ Value t39937 = i_20983; less(t39937, Value((num(a2_20971) - st4_20980)), 3); }); (void)(i_20983 = Value((num(i_20983) - st4_20980)))) {
{
double e_20984 = Jmax(num(i_20983), num(a2_20971));
(void)({ const Value t39938 = c2_20965; ({ const Value t39939[] = {add(x02_20957, Value((e_20984 * num(SP_20959)))), add(y02_20978, Value((((wave_20964 * m3_20969) * 3.0) * num(({ const Value t39940[] = {sd_20967, add(Value(1781.0), key7_20977), Value(({ double t39941 = (num(add(i0_20955, Value(e_20984))) * num(dx_20958)); (t39941 / ((num(z_20954) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t39940, uint32_t(3)); })))))}; invoke(t39938, NM(147), SITE(25562), t39939, uint32_t(2)); }); });
}
} }
(void)({ const Value t39942 = c2_20965; invoke(t39942, NM(146), SITE(25563), nullptr, uint32_t(0)); });
(void)({ const Value t39950 = ({ const Value t39943[] = {({ const Value t39944 = K_20953; ({ const Value t39945[] = {z_20954, ({ const Value t39946 = K_20953; ({ const Value t39947[] = {({ const Value t39948 = get(K_20953, NM(154), SITE(25564)); ({ const Value t39949[] = {q2_20976}; invoke(t39948, NM(237), SITE(25565), t39949, uint32_t(1)); }); }), Value(0.8)}; invoke(t39946, NM(253), SITE(25566), t39947, uint32_t(2)); }); })}; invoke(t39944, NM(256), SITE(25567), t39945, uint32_t(2)); }); }), Value(al_20963)}; call(css11_20966, undefined, t39943, uint32_t(2)); }); set(c2_20965, NM(49), t39950, SITE(25568)); t39950; });
(void)({ const Value t39951 = c2_20965; invoke(t39951, NM(143), SITE(25569), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39952 = c2_20965; invoke(t39952, NM(61), SITE(25570), nullptr, uint32_t(0)); });
return undefined;
}
// function 60817
Value w2397(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21121 = c.fn->held_()[0]; const Value x02_21117 = c.fn->held_()[1]; const Value SP_21119 = c.fn->held_()[2]; const Value Y_21120 = c.fn->held_()[3]; const Value d_21128 = c.fn->held_()[4]; const Value sd_21124 = c.fn->held_()[5]; const Value i0_21115 = c.fn->held_()[6]; const double m3_21125 = num(c.fn->held_()[7]); const Value z_21114 = c.fn->held_()[8];  Value a2_21133 = c[0]; Value b_21134 = c[1]; 
{ Value e_21135 = a2_21133;
for (; less(e_21135, b_21134, 2); (e_21135 = Value((num(e_21135) + 1.0)))) {
(void)({ const Value t40156 = c2_21121; const Value t40157 = element(t40156, (equal(e_21135, a2_21133) ? TX(90) : TX(89))); ({ const Value t40158[] = {add(x02_21117, Value((num(e_21135) * num(SP_21119)))), Value(({ double t40162 = ({ Value t40161 = element(Y_21120, e_21135); (num(t40161) - (({ double t40160 = Jmin(1.0, (num(element(d_21128, e_21135)) * 5.0)); (t40160 * (3.0 + (7.0 * num(({ const Value t40159[] = {sd_21124, Value(1816.0), add(i0_21115, e_21135)}; call(G.hash_29, undefined, t40159, uint32_t(3)); }))))); }) * m3_21125)); }); (t40162 + (((Jmin(1.0, num(element(d_21128, e_21135))) * num(z_21114)) * 0.02) * m3_21125)); }))}; call(t40157, t40156, t40158, uint32_t(2)); }); });
} }
{ Value e_21136 = b_21134;
for (; less(e_21136, a2_21133, 3); (e_21136 = Value((num(e_21136) - 1.0)))) {
(void)({ const Value t40164 = c2_21121; ({ const Value t40165[] = {add(x02_21117, Value((num(e_21136) * num(SP_21119)))), ({ Value t40166 = element(Y_21120, e_21136); add(t40166, Value((((Jmin(1.0, (num(element(d_21128, e_21136)) * 2.2)) * num(z_21114)) * 0.085) * m3_21125))); })}; invoke(t40164, NM(147), SITE(25717), t40165, uint32_t(2)); }); });
} }
(void)({ const Value t40167 = c2_21121; invoke(t40167, NM(146), SITE(25718), nullptr, uint32_t(0)); });
return undefined;
}
// function 61342
Value w2454(const Call& c) { (void)c;     Value b_21452 = c[0]; 
return listed({listed({Value(0.0), b_21452}), listed({Value(21.0), b_21452})});
}
// stupas 72191
Value f2701(Value K_23390, Value z_23391, Value i0_23392, Value N8_23393, Value x02_23394, Value dx_23395, Value SP_23396, Value Y_23397) { Globals& G = *now_; 
const Value t45020 = listOf(element(G.FIELD2_2164, z_23391)); Value G15_23398 = element(t45020, 0.0); Value p_23399 = element(t45020, 1.0); Value lo_23400 = element(t45020, 2.0); Value hi_23401 = element(t45020, 3.0); Value pw_23402 = element(t45020, 4.0); Value sd_23403 = get(get(K_23390, NM(101), SITE(28666)), NM(86), SITE(28667)); double m3_23404 = ({ Value t45021 = get(K_23390, NM(166), SITE(28668)); (num(t45021) / num(add(z_23391, get(K_23390, NM(257), SITE(28669))))); }); const Value t45022 = K_23390; needObject(t45022); Value c2_23405 = get(t45022, NM(110), SITE(28670)); Value L2_23406 = get(t45022, NM(154), SITE(28671)); Value tone3_23407 = get(t45022, NM(256), SITE(28672)); Value mixc14_23408 = get(t45022, NM(199), SITE(28673)); Value css11_23409 = get(t45022, NM(198), SITE(28674)); Value air_23410 = ({ const Value t45023 = K_23390; ({ const Value t45024[] = {z_23391}; invoke(t45023, NM(264), SITE(28675), t45024, uint32_t(1)); }); }); Value mat5_23411 = Value(function(w2702, "mat5", 1, {css11_23409, mixc14_23408, tone3_23407, z_23391, L2_23406}, 2)); Value block6_23412 = ({ const Value t45025 = get(K_23390, NM(183), SITE(28676)); ({ const Value t45026[] = {Value(function(w2703, "", 1, {z_23391}, 2))}; invoke(t45025, NM(4), SITE(28677), t45026, uint32_t(1)); }); });
{ Box* i_23415 = box(Value((std::floor(((num(i0_23392) * num(dx_23395)) / num(G15_23398))) - 1.0)));
for (bool t45027 = false;; t45027 = true) { if (t45027) { i_23415 = box(i_23415->v); (i_23415->v = Value((num(i_23415->v) + 1.0)));
 } if (!({ Value t45028 = i_23415->v; less(t45028, Value((std::ceil(((num(add(i0_23392, N8_23393)) * num(dx_23395)) / num(G15_23398))) + 1.0)), 2); })) break;
{
Value r_23416 = Value(function(w2704, "r", 1, {sd_23403, z_23391, Value(reinterpret_cast<uint64_t>(i_23415), 0)}, 2)); double X_23417 = (num(({ Value t45029 = add(i_23415->v, Value(0.15)); add(t45029, Value((0.7 * num(f2704(Value(1.0), sd_23403, z_23391, i_23415))))); })) * num(G15_23398)); Value on13_23418 = ({ const Value t45030 = get(K_23390, NM(101), SITE(28678)); ({ const Value t45031[] = {Value(X_23417), Value(function(w2705, "", 1, {}, 2))}; invoke(t45030, NM(274), SITE(28679), t45031, uint32_t(2)); }); });
if (({ Value t45035 = f2704(Value(0.0), sd_23403, z_23391, i_23415); less(t45035, Value(({ double t45034 = (num(p_23399) * num(on13_23418)); (t45034 * (0.45 + (1.1 * num(({ const Value t45032[] = {({ const Value t45033[] = {sd_23403, Value(2311.0), Value((X_23417 / 1500.0))}; call(G.noise_30, undefined, t45033, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_28, undefined, t45032, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_23419 = ({ const Value t45036[] = {lo_23400, hi_23401, Value(Jpow(num(f2704(Value(2.0), sd_23403, z_23391, i_23415)), num(pw_23402)))}; call(G.mix_26, undefined, t45036, uint32_t(3)); }); Value x_23420 = ({ const Value t45037 = K_23390; ({ const Value t45038[] = {Value(X_23417), z_23391}; invoke(t45037, NM(268), SITE(28680), t45038, uint32_t(2)); }); }); double big3_23421 = (num(h4_23419) * m3_23404);
if (truthy(({ const Value t45047 = ({ const Value t45044 = ({ const bool t45041 = (less(x_23420, Value((num(get(get(K_23390, NM(212), SITE(28681)), NM(0), SITE(28682))) - big3_23421)), 0) || less(x_23420, add(get(K_23390, NM(272), SITE(28683)), Value(big3_23421)), 1)); t45041 ? Value(t45041) : ({ const Value t45039 = block6_23412; ({ const Value t45040[] = {Value(function(w2706, "", 1, {Value(X_23417), z_23391}, 2))}; invoke(t45039, NM(8), SITE(28684), t45040, uint32_t(1)); }); }); }); truthy(t45044) ? t45044 : Value(!truthy(({ const Value t45042 = K_23390; ({ const Value t45043[] = {Value(X_23417), Value((less(z_23391, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t45042, NM(277), SITE(28685), t45043, uint32_t(2)); }); }))); }); truthy(t45047) ? t45047 : Value(less(({ const Value t45045 = get(K_23390, NM(63), SITE(28686)); ({ const Value t45046[] = {Value(X_23417), z_23391}; invoke(t45045, NM(278), SITE(28687), t45046, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_23422 = (less(h4_23419, Value((num(hi_23401) * 0.55)), 1) ? (less(f2704(Value(3.0), sd_23403, z_23391, i_23415), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2704(Value(3.0), sd_23403, z_23391, i_23415), Value(0.34), 0) ? 0.0 : (less(f2704(Value(3.0), sd_23403, z_23391, i_23415), Value(0.62), 0) ? 1.0 : (less(f2704(Value(3.0), sd_23403, z_23391, i_23415), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_23423 = ({ const Value t45048[] = {K_23390, x_23420, add(element(Y_23397, ({ const Value t45049[] = {Value(Jround(((num(x_23420) - num(x02_23394)) / num(SP_23396)))), Value(0.0), Value((num(N8_23393) - 1.0))}; call(G.clamp_25, undefined, t45049, uint32_t(3)); })), Value(1.0)), Value(m3_23404), ({ const Value t45050[] = {get(K_23390, NM(204), SITE(28688)), Value((0.62 * (1.0 - num(air_23410))))}; call(css11_23409, undefined, t45050, uint32_t(2)); }), Value((less(f2704(Value(4.0), sd_23403, z_23391, i_23415), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t45048, uint32_t(6)); });
(void)({ const double t45051 = 0.8; set(c2_23405, NM(144), Value(t45051), SITE(28689)); t45051; });
(void)f2698(K_23390, P14_23423, 0.0, h4_23419, Value(kind3_23422), mat5_23411, r_23416, 10.0, (big3_23421 > 17.0));
if ((less(get(L2_23406, NM(189), SITE(28690)), Value(0.05), 1) && ((kind3_23422 == 3.0) || less(f2704(Value(5.0), sd_23403, z_23391, i_23415), Value(0.12), 0)))) {
(void)({ const Value t45052[] = {K_23390, x_23420, ({ const Value t45053 = P14_23423; ({ const Value t45054[] = {Value((num(h4_23419) * 0.4))}; invoke(t45053, NM(207), SITE(28691), t45054, uint32_t(1)); }); }), Value(((big3_23421 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t45055 = (0.42 * num(get(L2_23406, NM(189), SITE(28692)))); (t45055 * (1.0 - num(air_23410))); }))}; call(G.glow2_2079, undefined, t45052, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 72304
Value w2717(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_23521 = c.fn->held_()[0]; const Value y_23531 = c.fn->held_()[1]; const double h4_23528 = num(c.fn->held_()[2]); const double m3_23520 = num(c.fn->held_()[3]); const Value x_23530 = c.fn->held_()[4]; const double w_23529 = num(c.fn->held_()[5]); const Value ink_23522 = c.fn->held_()[6]; const Value sd_23518 = c.fn->held_()[7]; Box* i_23524 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_23506 = c.fn->held_()[9]; const Value L2_23514 = c.fn->held_()[10]; const Value css11_23515 = c.fn->held_()[11];  Value K2_23534 = c[0]; 
const Value t45269 = K2_23534; needObject(t45269); Value c3_23535 = get(t45269, NM(110), SITE(28834)); Value lit6_23536 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t45270 = 0.7; set(c3_23535, NM(144), Value(t45270), SITE(28835)); t45270; });
(void)({ const Value t45271 = element(q0_23521, double(i32((num(f2715(4.0, sd_23518, z_23506, i_23524)) * 4.0)) | i32(0.0))); set(c3_23535, NM(49), t45271, SITE(28836)); t45271; });
(void)({ const Value t45272 = c3_23535; invoke(t45272, NM(141), SITE(28837), nullptr, uint32_t(0)); });
double top2_23537 = (num(y_23531) - (h4_23528 * m3_23520));
if ((less(f2715(5.0, sd_23518, z_23506, i_23524), Value(0.25), 0) && (h4_23528 > 60.0))) {
{
(void)({ const Value t45273 = c3_23535; ({ const Value t45274[] = {x_23530, y_23531}; invoke(t45273, NM(148), SITE(28838), t45274, uint32_t(2)); }); });
(void)({ const Value t45275 = c3_23535; ({ const Value t45276[] = {x_23530, Value((top2_23537 + (8.0 * m3_23520)))}; invoke(t45275, NM(147), SITE(28839), t45276, uint32_t(2)); }); });
(void)({ const Value t45277 = c3_23535; ({ const Value t45278[] = {add(x_23530, Value(((w_23529 * m3_23520) * 0.3))), Value(top2_23537)}; invoke(t45277, NM(147), SITE(28840), t45278, uint32_t(2)); }); });
(void)({ const Value t45279 = c3_23535; ({ const Value t45280[] = {add(x_23530, Value((w_23529 * m3_23520))), Value(top2_23537)}; invoke(t45279, NM(147), SITE(28841), t45280, uint32_t(2)); }); });
(void)({ const Value t45281 = c3_23535; ({ const Value t45282[] = {add(x_23530, Value((w_23529 * m3_23520))), y_23531}; invoke(t45281, NM(147), SITE(28842), t45282, uint32_t(2)); }); });
}
} else {
if ((less(f2715(5.0, sd_23518, z_23506, i_23524), Value(0.5), 0) && (h4_23528 > 60.0))) {
{
(void)({ const Value t45283 = c3_23535; ({ const Value t45284[] = {x_23530, y_23531}; invoke(t45283, NM(148), SITE(28843), t45284, uint32_t(2)); }); });
(void)({ const Value t45285 = c3_23535; ({ const Value t45286[] = {x_23530, Value((top2_23537 + (14.0 * m3_23520)))}; invoke(t45285, NM(147), SITE(28844), t45286, uint32_t(2)); }); });
(void)({ const Value t45287 = c3_23535; ({ const Value t45288[] = {add(x_23530, Value(((w_23529 * m3_23520) * 0.18))), Value((top2_23537 + (14.0 * m3_23520)))}; invoke(t45287, NM(147), SITE(28845), t45288, uint32_t(2)); }); });
(void)({ const Value t45289 = c3_23535; ({ const Value t45290[] = {add(x_23530, Value(((w_23529 * m3_23520) * 0.18))), Value(top2_23537)}; invoke(t45289, NM(147), SITE(28846), t45290, uint32_t(2)); }); });
(void)({ const Value t45291 = c3_23535; ({ const Value t45292[] = {add(x_23530, Value(((w_23529 * m3_23520) * 0.82))), Value(top2_23537)}; invoke(t45291, NM(147), SITE(28847), t45292, uint32_t(2)); }); });
(void)({ const Value t45293 = c3_23535; ({ const Value t45294[] = {add(x_23530, Value(((w_23529 * m3_23520) * 0.82))), Value((top2_23537 + (14.0 * m3_23520)))}; invoke(t45293, NM(147), SITE(28848), t45294, uint32_t(2)); }); });
(void)({ const Value t45295 = c3_23535; ({ const Value t45296[] = {add(x_23530, Value((w_23529 * m3_23520))), Value((top2_23537 + (14.0 * m3_23520)))}; invoke(t45295, NM(147), SITE(28849), t45296, uint32_t(2)); }); });
(void)({ const Value t45297 = c3_23535; ({ const Value t45298[] = {add(x_23530, Value((w_23529 * m3_23520))), y_23531}; invoke(t45297, NM(147), SITE(28850), t45298, uint32_t(2)); }); });
}
} else {
(void)({ const Value t45299 = c3_23535; ({ const Value t45300[] = {x_23530, Value(top2_23537), Value((w_23529 * m3_23520)), Value((h4_23528 * m3_23520))}; invoke(t45299, NM(235), SITE(28851), t45300, uint32_t(4)); }); });
}
}
(void)({ const Value t45301 = c3_23535; invoke(t45301, NM(143), SITE(28852), nullptr, uint32_t(0)); });
if (((h4_23528 * m3_23520) > 9.0)) {
{
(void)({ const Value t45302 = ink_23522; set(c3_23535, NM(140), t45302, SITE(28853)); t45302; });
(void)({ const Value t45303 = c3_23535; invoke(t45303, NM(145), SITE(28854), nullptr, uint32_t(0)); });
}
}
double rows3_23538 = Jmin(16.0, double(i32(((h4_23528 * m3_23520) / 4.4)) | i32(0.0))); double cols_23539 = Jmin(5.0, double(i32(((w_23529 * m3_23520) / 3.4)) | i32(0.0)));
{ double e_23540 = 0.0;
for (; (e_23540 < rows3_23538); (e_23540 = (e_23540 + 1.0))) {
{ double k_23541 = 0.0;
for (; (k_23541 < cols_23539); (k_23541 = (k_23541 + 1.0))) {
{
Value v_23542 = ({ const Value t45306[] = {sd_23518, add(Value((num(i_23524->v) * 31.0)), z_23506), Value(e_23540), Value(k_23541)}; call(G.hash_29, undefined, t45306, uint32_t(4)); });
if (less(v_23542, Value(0.5), 0)) {
(void)({ const Value t45307 = element(lit6_23536, (less(v_23542, Value(0.34), 0) ? 0.0 : (less(v_23542, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t45308[] = {listed({add(x_23530, Value((((w_23529 * m3_23520) * (k_23541 + 0.5)) / cols_23539))), Value((top2_23537 + (((h4_23528 * m3_23520) * (e_23540 + 0.6)) / (rows3_23538 + 0.6))))})}; invoke(t45307, NM(5), SITE(28855), t45308, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_23528 > 120.0) && less(get(L2_23514, NM(189), SITE(28856)), Value(0.01), 1))) {
{
(void)({ const Value t45310 = ({ const Value t45309[] = {G.RED9_2147, get(L2_23514, NM(189), SITE(28857))}; call(css11_23515, undefined, t45309, uint32_t(2)); }); set(c3_23535, NM(49), t45310, SITE(28858)); t45310; });
(void)({ const Value t45311 = c3_23535; ({ const Value t45312[] = {Value((num(add(x_23530, Value(((w_23529 * m3_23520) / 2.0)))) - 0.8)), Value((top2_23537 - 1.4)), Value(1.6), Value(1.6)}; invoke(t45311, NM(243), SITE(28859), t45312, uint32_t(4)); }); });
}
}
if (less(get(L2_23514, NM(189), SITE(28860)), Value(0.01), 1)) {
for (Walk t45313(({ const Value t45315 = listed({G.WARM12_2145, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2073, NM(786), SITE(28861))}); invoke(t45315, NM(3), SITE(28862), nullptr, uint32_t(0)); })); t45313.next();) { const Value t45314 = listOf(t45313.now()); Value e_23543 = element(t45314, 0.0); Value q2_23544 = element(t45314, 1.0);
{
(void)({ const Value t45316 = c3_23535; invoke(t45316, NM(141), SITE(28863), nullptr, uint32_t(0)); });
for (Walk t45317(element(lit6_23536, e_23543)); t45317.next();) { const Value t45318 = listOf(t45317.now()); Value x2_23545 = element(t45318, 0.0); Value y2_23546 = element(t45318, 1.0);
(void)({ const Value t45319 = c3_23535; ({ const Value t45320[] = {Value((num(x2_23545) - 0.6)), Value((num(y2_23546) - 0.6)), Value(1.25), Value(1.25)}; invoke(t45319, NM(235), SITE(28864), t45320, uint32_t(4)); }); });
}
(void)({ const Value t45325 = ({ const Value t45321[] = {q2_23544, Value(({ double t45324 = (0.8 * num(get(L2_23514, NM(189), SITE(28865)))); (t45324 * num(({ const Value t45322 = L2_23514; ({ const Value t45323[] = {Value(0.5), Value(0.5)}; invoke(t45322, NM(239), SITE(28866), t45323, uint32_t(2)); }); }))); }))}; call(css11_23515, undefined, t45321, uint32_t(2)); }); set(c3_23535, NM(49), t45325, SITE(28867)); t45325; });
(void)({ const Value t45326 = c3_23535; invoke(t45326, NM(143), SITE(28868), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_23506, Value(600.0), 0)) {
{
(void)({ const Value t45327 = c3_23535; invoke(t45327, NM(141), SITE(28869), nullptr, uint32_t(0)); });
for (Walk t45328(lit6_23536); t45328.next();) { Value l_23547 = t45328.now();
for (Walk t45329(l_23547); t45329.next();) { const Value t45330 = listOf(t45329.now()); Value x2_23548 = element(t45330, 0.0); Value y2_23549 = element(t45330, 1.0);
(void)({ const Value t45331 = c3_23535; ({ const Value t45332[] = {Value((num(x2_23548) - 0.7)), Value((num(y2_23549) - 0.6)), Value(1.4), Value(1.0)}; invoke(t45331, NM(235), SITE(28870), t45332, uint32_t(4)); }); });
}
}
(void)({ const Value t45334 = ({ const Value t45333[] = {G.BLACK12_2146, Value(0.22)}; call(css11_23515, undefined, t45333, uint32_t(2)); }); set(c3_23535, NM(49), t45334, SITE(28871)); t45334; });
(void)({ const Value t45335 = c3_23535; invoke(t45335, NM(143), SITE(28872), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// tiled 72396
Value f2721(Value K_23563, Value P14_23564, double a2_23565, double w_23566, double y_23567, double h4_23568, double over__23569, Value col_23570, bool big3_23571) { Globals& G = *now_; 
(void)({ const Value t45346 = P14_23564; ({ const Value t45347[] = {listed({listed({Value((a2_23565 - over__23569)), Value(y_23567)}), listed({Value((a2_23565 + 0.25)), Value((y_23567 + h4_23568))}), listed({Value(((a2_23565 + w_23566) - 0.25)), Value((y_23567 + h4_23568))}), listed({Value(((a2_23565 + w_23566) + over__23569)), Value(y_23567)})}), col_23570}; invoke(t45346, NM(211), SITE(28878), t45347, uint32_t(2)); }); });
if (!big3_23571) {
return undefined;
}
Value l_23572 = Value(array());
{ double e_23573 = 1.0;
for (; (e_23573 < 15.0); (e_23573 = (e_23573 + 1.0))) {
{
double u_23574 = (e_23573 / 15.0);
(void)({ const Value t45349 = l_23572; ({ const Value t45350[] = {listed({listed({({ const Value t45351[] = {Value((a2_23565 - over__23569)), Value(((a2_23565 + w_23566) + over__23569)), Value(u_23574)}; call(G.mix_26, undefined, t45351, uint32_t(3)); }), Value(y_23567)}), listed({({ const Value t45352[] = {Value((a2_23565 + 0.25)), Value(((a2_23565 + w_23566) - 0.25)), Value(u_23574)}; call(G.mix_26, undefined, t45352, uint32_t(3)); }), Value((y_23567 + h4_23568))})})}; invoke(t45349, NM(5), SITE(28879), t45350, uint32_t(1)); }); });
}
} }
(void)({ const Value t45353 = P14_23564; ({ const Value t45354[] = {l_23572, ({ const Value t45355[] = {K_23563, Value(0.15)}; call(G.shade5_2149, undefined, t45355, uint32_t(2)); }), Value(0.6)}; invoke(t45353, NM(213), SITE(28880), t45354, uint32_t(3)); }); });
(void)({ const Value t45356 = P14_23564; ({ const Value t45357[] = {listed({listed({listed({Value((a2_23565 + 0.25)), Value((y_23567 + h4_23568))}), listed({Value(((a2_23565 + w_23566) - 0.25)), Value((y_23567 + h4_23568))})})}), ({ const Value t45358[] = {K_23563, Value(0.35)}; call(G.shade5_2149, undefined, t45358, uint32_t(2)); }), Value(1.3)}; invoke(t45356, NM(213), SITE(28881), t45357, uint32_t(3)); }); });
return undefined;
}
// function 72620
Value w2737(const Call& c) { (void)c;     Value __23738 = c[0]; Value e_23739 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_23739) * 3.3))}), listed({Value(20.0), Value((num(e_23739) * 3.3))})});
}
// R3 73931
Value f2756(Value q2_23896, Value world_23890, Value K_23877) { 
return (equal(Value(kindOf(get(q2_23896, NM(1554), SITE(29272)))), TX(98)) ? ({ const Value t46105 = q2_23896; ({ const Value t46106[] = {Value(Jmod(num(({ Value t46107 = get(world_23890, NM(327), SITE(29267)); add(t46107, Value((num(get(get(K_23877, NM(103), SITE(29268)), NM(104), SITE(29269))) / 24.0))); })), 365.0))}; invoke(t46105, NM(1554), SITE(29270), t46106, uint32_t(1)); }); }) : ({ const Value t46108 = get(q2_23896, NM(1554), SITE(29271)); truthy(t46108) ? t46108 : Value(100000.0); }));
}
// grid2 74155
Value f2778(double a2_24106, double y_24107, double ww_24108, double h4_24109, double n3_24110, double fl_24111, Value dark4_24112, double k0_24113, Value i_24093, Value c2_24097, Value P14_24090, Value K_24089, Value L2_24096) { Globals& G = *now_; 
Value g_24114 = Value(object());
{ double e_24115 = 0.0;
for (; (e_24115 < fl_24111); (e_24115 = (e_24115 + 1.0))) {
{ double k_24116 = 0.0;
for (; (k_24116 < n3_24110); (k_24116 = (k_24116 + 1.0))) {
(void)({ const Value t46609 = ({ const Value t46606 = g_24114; const Value t46607 = Value(std::floor((num(({ const Value t46608[] = {i_24093, Value(((e_24115 * 19.0) + k0_24113)), Value(k_24116)}; call(G.hash_29, undefined, t46608, uint32_t(3)); })) * 6.0))); Value t46605 = element(t46606, t46607); if (!truthy(t46605)) { t46605 = Value(array()); put(t46606, t46607, t46605); } t46605; }); ({ const Value t46610[] = {listed({Value((a2_24106 + (((k_24116 + 0.16) * ww_24108) / n3_24110))), Value((y_24107 + (((e_24115 + 0.22) * h4_24109) / fl_24111)))})}; invoke(t46609, NM(5), SITE(29496), t46610, uint32_t(1)); }); });
} }
} }
for (Keys t46611(g_24114); t46611.next();) { Value key7_24117 = t46611.now();
{
(void)({ const Value t46612 = c2_24097; invoke(t46612, NM(141), SITE(29497), nullptr, uint32_t(0)); });
for (Walk t46613(element(g_24114, key7_24117)); t46613.next();) { const Value t46614 = listOf(t46613.now()); Value x_24118 = element(t46614, 0.0); Value b_24119 = element(t46614, 1.0);
(void)({ const Value t46615 = c2_24097; ({ const Value t46616[] = {({ const Value t46617 = P14_24090; ({ const Value t46618[] = {x_24118}; invoke(t46617, NM(90), SITE(29498), t46618, uint32_t(1)); }); }), ({ const Value t46619 = P14_24090; ({ const Value t46620[] = {add(b_24119, Value(((h4_24109 / fl_24111) * 0.58)))}; invoke(t46619, NM(207), SITE(29499), t46620, uint32_t(1)); }); }), Value((((ww_24108 / n3_24110) * 0.68) * num(get(P14_24090, NM(200), SITE(29500))))), Value((((h4_24109 / fl_24111) * 0.58) * num(get(P14_24090, NM(200), SITE(29501)))))}; invoke(t46615, NM(235), SITE(29502), t46616, uint32_t(4)); }); });
}
(void)({ const Value t46631 = ({ const Value t46621 = K_24089; ({ const Value t46622[] = {({ const Value t46623 = K_24089; ({ const Value t46624[] = {({ const Value t46625 = K_24089; ({ const Value t46626[] = {({ const Value t46627 = L2_24096; ({ const Value t46628[] = {dark4_24112}; invoke(t46627, NM(237), SITE(29503), t46628, uint32_t(1)); }); }), get(L2_24096, NM(246), SITE(29504)), Value((0.16 + (0.05 * num(key7_24117))))}; invoke(t46625, NM(199), SITE(29505), t46626, uint32_t(3)); }); }), ((Jmod(num(key7_24117), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2182), Value((0.9 * num(({ const Value t46629 = L2_24096; ({ const Value t46630[] = {Value(((num(key7_24117) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_24117))))}; invoke(t46629, NM(239), SITE(29506), t46630, uint32_t(2)); }); }))))}; invoke(t46623, NM(199), SITE(29507), t46624, uint32_t(3)); }); })}; invoke(t46621, NM(198), SITE(29508), t46622, uint32_t(1)); }); }); set(c2_24097, NM(49), t46631, SITE(29509)); t46631; });
(void)({ const Value t46632 = c2_24097; invoke(t46632, NM(143), SITE(29510), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 74205
Value w2781(const Call& c) { (void)c;   const double a2_24138 = num(c.fn->held_()[0]);  Value __24140 = c[0]; Value k_24141 = c[1]; 
return listed({listed({Value(((a2_24138 + 0.3) + (num(k_24141) * 0.4))), Value(0.2)}), listed({Value(((a2_24138 + 0.3) + (num(k_24141) * 0.4))), Value(2.6)})});
}
// function 74261
Value w2792(const Call& c) { (void)c;   const Value K_24196 = c.fn->held_()[0];  Value q2_24199 = c[0]; 
return Value(((equal(get(q2_24199, NM(9), SITE(29570)), TX(40)) && ({ double t46751 = (num(get(q2_24199, NM(64), SITE(29571))) - 700.0); less(Value(t46751), get(K_24196, NM(64), SITE(29572)), 0); })) && ({ Value t46752 = add(get(q2_24199, NM(65), SITE(29573)), Value(700.0)); less(t46752, get(K_24196, NM(64), SITE(29574)), 1); })));
}
// avenue2 85658
Value f2970(Value K_25811, Value Q_25812, Value z_25813, double share6_25814) { Globals& G = *now_; if (missing(share6_25814)) share6_25814 = 0.6; 
if (truthy(get(K_25811, NM(1574), SITE(31708)))) {
{
(void)({ const Value t50320 = K_25811; ({ const Value t50321[] = {TX(2097), made(SHAPE(463), {z_25813, Value(share6_25814)})}; invoke(t50320, NM(1574), SITE(31709), t50321, uint32_t(2)); }); });
return undefined;
}
}
const Value t50322 = K_25811; needObject(t50322); Value c2_25815 = get(t50322, NM(110), SITE(31710)); Value time_25816 = get(t50322, NM(105), SITE(31711)); const Value t50324 = listOf(({ const Value t50323[] = {K_25811, z_25813, Value(4.0)}; call(G.span3_2576, undefined, t50323, uint32_t(3)); })); Value x02_25817 = element(t50324, 0.0); Value x12_25818 = element(t50324, 1.0); double G15_25819 = 17.0;
for (Walk t50325(listed({Value(1.0), Value((-1.0))})); t50325.next();) { Value d_25820 = t50325.now();
{
double v_25821 = (num(d_25820) * (11.0 + (3.0 * num(({ const Value t50326[] = {get(Q_25812, NM(86), SITE(31712)), Value(double(i32(num(z_25813)) | i32(0.0))), add(d_25820, Value(2.0))}; call(G.hash_29, undefined, t50326, uint32_t(3)); }))))); double off3_25822 = (v_25821 * num(time_25816)); Value l_25823 = Value(array());
{ double i_25825 = std::floor(((num(x02_25817) - off3_25822) / G15_25819));
for (; ({ double t50328 = i_25825; (t50328 <= std::ceil(((num(x12_25818) - off3_25822) / G15_25819))); }); (i_25825 = (i_25825 + 1.0))) {
{
if (less(({ const Value t50329[] = {get(Q_25812, NM(86), SITE(31713)), add(Value(7210.0), d_25820), Value(double(i32(num(z_25813)) | i32(0.0))), Value(i_25825)}; call(G.hash_29, undefined, t50329, uint32_t(4)); }), Value(share6_25814), 1)) {
continue;
}
double X_25826 = ({ double t50331 = ((i_25825 * G15_25819) + off3_25822); (t50331 + (6.0 * num(({ const Value t50330[] = {get(Q_25812, NM(86), SITE(31714)), Value(7212.0), Value(i_25825)}; call(G.hash_29, undefined, t50330, uint32_t(3)); })))); });
if ((less(Value(X_25826), add(({ const Value t50332 = Q_25812; ({ const Value t50333[] = {z_25813}; invoke(t50332, NM(75), SITE(31715), t50333, uint32_t(1)); }); }), Value(4.0)), 0) || (X_25826 > (num(({ const Value t50334 = Q_25812; ({ const Value t50335[] = {z_25813}; invoke(t50334, NM(76), SITE(31716), t50335, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t50336 = l_25823; ({ const Value t50337[] = {({ const Value t50338 = K_25811; ({ const Value t50339[] = {Value(X_25826), z_25813}; invoke(t50338, NM(268), SITE(31717), t50339, uint32_t(2)); }); }), ({ const Value t50340 = K_25811; ({ const Value t50341[] = {add(({ const Value t50342 = Q_25812; ({ const Value t50343[] = {Value(X_25826)}; invoke(t50342, NM(342), SITE(31718), t50343, uint32_t(1)); }); }), Value(0.8)), Value((num(z_25813) - num(d_25820)))}; invoke(t50340, NM(269), SITE(31719), t50341, uint32_t(2)); }); })}; invoke(t50336, NM(5), SITE(31720), t50337, uint32_t(2)); }); });
}
} }
(void)({ const Value t50346 = ({ const Value t50344 = K_25811; ({ const Value t50345[] = {(less(d_25820, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t50344, NM(198), SITE(31721), t50345, uint32_t(2)); }); }); set(c2_25815, NM(49), t50346, SITE(31722)); t50346; });
double e_25824 = Jmax(1.2, ({ double t50347 = (0.7 * num(get(K_25811, NM(166), SITE(31723)))); (t50347 / num(add(z_25813, get(K_25811, NM(257), SITE(31724))))); }));
{ double i_25827 = 0.0;
for (; ({ double t50349 = i_25827; less(Value(t50349), lengthOf(l_25823, SITE(31725)), 0); }); (void)(i_25827 = (i_25827 + 2.0))) {
(void)({ const Value t50350 = c2_25815; ({ const Value t50351[] = {element(l_25823, i_25827), element(l_25823, (i_25827 + 1.0)), Value((e_25824 * 1.5)), Value(e_25824)}; invoke(t50350, NM(243), SITE(31726), t50351, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 85957
Value w2996(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25997 = c.fn->held_()[0]; const Value z_26018 = c.fn->held_()[1]; Box* i_26023 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_26024 = c[0]; 
return ({ const Value t50846[] = {get(Q_25997, NM(86), SITE(32070)), ({ Value t50847 = add(Value(7400.0), n3_26024); add(t50847, Value((double(i32(num(z_26018)) | i32(0.0)) * 3.0))); }), i_26023->v}; call(G.hash_29, undefined, t50846, uint32_t(3)); });
}
// belt 86325
Value f3054(Value K_26271, Value Q_26272, Value U2_26273, double z_26274) { Globals& G = *now_; 
if (truthy(get(K_26271, NM(1574), SITE(32371)))) {
{
(void)({ const Value t51467 = K_26271; ({ const Value t51468[] = {TX(498), made(SHAPE(474), {Value(z_26274), Value(5.2)})}; invoke(t51467, NM(1574), SITE(32372), t51468, uint32_t(2)); }); });
return undefined;
}
}
const Value t51469 = K_26271; needObject(t51469); Value c2_26275 = get(t51469, NM(110), SITE(32373)); Value time_26276 = get(t51469, NM(105), SITE(32374)); const Value t51471 = listOf(({ const Value t51470[] = {K_26271, Value(z_26274), Value(6.0)}; call(G.span3_2576, undefined, t51470, uint32_t(3)); })); Value x02_26277 = element(t51471, 0.0); Value x12_26278 = element(t51471, 1.0); double a2_26279 = Jmax(num(x02_26277), num(add(({ const Value t51472 = Q_26272; ({ const Value t51473[] = {Value(z_26274)}; invoke(t51472, NM(75), SITE(32375), t51473, uint32_t(1)); }); }), Value(14.0)))); double b_26280 = Jmin(num(x12_26278), (num(({ const Value t51474 = Q_26272; ({ const Value t51475[] = {Value(z_26274)}; invoke(t51474, NM(76), SITE(32376), t51475, uint32_t(1)); }); })) - 14.0)); double m3_26281 = ({ Value t51476 = get(K_26271, NM(166), SITE(32377)); (num(t51476) / num(add(Value(z_26274), get(K_26271, NM(257), SITE(32378))))); }); double H6_26282 = 5.2;
if ((b_26280 <= a2_26279)) {
return undefined;
}

(void)({ const Value t51477 = c2_26275; invoke(t51477, NM(141), SITE(32379), nullptr, uint32_t(0)); });
{ double X_26288 = (std::ceil((a2_26279 / 9.0)) * 9.0);
for (; (X_26288 < b_26280); (void)(X_26288 = (X_26288 + 9.0))) {
{
(void)({ const Value t51479 = c2_26275; ({ const Value t51480[] = {({ const Value t51481 = K_26271; ({ const Value t51482[] = {Value((X_26288 - 0.7)), Value(z_26274)}; invoke(t51481, NM(268), SITE(32380), t51482, uint32_t(2)); }); }), f3055(X_26288, 0.0, K_26271, Q_26272, z_26274)}; invoke(t51479, NM(148), SITE(32381), t51480, uint32_t(2)); }); });
(void)({ const Value t51483 = c2_26275; ({ const Value t51484[] = {({ const Value t51485 = K_26271; ({ const Value t51486[] = {Value(X_26288), Value(z_26274)}; invoke(t51485, NM(268), SITE(32382), t51486, uint32_t(2)); }); }), f3055(X_26288, H6_26282, K_26271, Q_26272, z_26274)}; invoke(t51483, NM(147), SITE(32383), t51484, uint32_t(2)); }); });
(void)({ const Value t51487 = c2_26275; ({ const Value t51488[] = {({ const Value t51489 = K_26271; ({ const Value t51490[] = {Value((X_26288 + 0.7)), Value(z_26274)}; invoke(t51489, NM(268), SITE(32384), t51490, uint32_t(2)); }); }), f3055(X_26288, 0.0, K_26271, Q_26272, z_26274)}; invoke(t51487, NM(147), SITE(32385), t51488, uint32_t(2)); }); });
}
} }
(void)({ const Value t51491 = f3056(listed({Value(112.0), Value(118.0), Value(124.0)}), K_26271, U2_26273); set(c2_26275, NM(140), t51491, SITE(32386)); t51491; });
(void)({ const double t51492 = Jmax(1.2, (0.16 * m3_26281)); set(c2_26275, NM(144), Value(t51492), SITE(32387)); t51492; });
(void)({ const Value t51493 = c2_26275; invoke(t51493, NM(145), SITE(32388), nullptr, uint32_t(0)); });
{ double i_26289 = std::floor(((a2_26279 - (num(time_26276) * 1.9)) / 1.3));
for (; ({ double t51495 = i_26289; (t51495 < ((b_26280 - (num(time_26276) * 1.9)) / 1.3)); }); (i_26289 = (i_26289 + 1.0))) {
{
Value r_26290 = ({ const Value t51496[] = {Value(77.0), Value(i_26289)}; call(G.hash_29, undefined, t51496, uint32_t(2)); });
if (less(r_26290, Value(0.8), 1)) {
continue;
}
double X_26291 = ({ double t51497 = (i_26289 * 1.3); (t51497 + (num(time_26276) * 1.9)); });
if (((X_26291 < a2_26279) || (X_26291 > b_26280))) {
continue;
}
(void)({ const Value t51498 = f3056((less(r_26290, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_26271, U2_26273); set(c2_26275, NM(49), t51498, SITE(32389)); t51498; });
(void)({ const Value t51499 = c2_26275; invoke(t51499, NM(141), SITE(32390), nullptr, uint32_t(0)); });
{ double e_26292 = 0.0;
for (; (e_26292 < 6.0); (e_26292 = (e_26292 + 1.0))) {
{
double a3_26293 = ({ double t51503 = (({ double t51502 = e_26292; (t51502 + (0.5 * num(({ const Value t51501[] = {Value(i_26289), Value(78.0), Value(e_26292)}; call(G.hash_29, undefined, t51501, uint32_t(3)); })))); }) / 6.0); (t51503 * G.TAU46_2572); }); double R3_26294 = (({ double t51505 = (0.26 + (0.3 * num(r_26290))); (t51505 * (0.8 + (0.4 * num(({ const Value t51504[] = {Value(i_26289), Value(79.0), Value(e_26292)}; call(G.hash_29, undefined, t51504, uint32_t(3)); }))))); }) * m3_26281);
(void)({ const Value t51506 = c2_26275; ({ const Value t51507[] = {add(({ const Value t51508 = K_26271; ({ const Value t51509[] = {Value(X_26291), Value(z_26274)}; invoke(t51508, NM(268), SITE(32391), t51509, uint32_t(2)); }); }), Value(((std::cos(a3_26293) * R3_26294) * 1.15))), add(f3055(X_26291, ((H6_26282 + 0.45) + (0.28 * num(r_26290))), K_26271, Q_26272, z_26274), Value(((std::sin(a3_26293) * R3_26294) * 0.9)))}; invoke(t51506, NM(147), SITE(32392), t51507, uint32_t(2)); }); });
}
} }
(void)({ const Value t51510 = c2_26275; invoke(t51510, NM(146), SITE(32393), nullptr, uint32_t(0)); });
(void)({ const Value t51511 = c2_26275; invoke(t51511, NM(143), SITE(32394), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51512 = c2_26275; invoke(t51512, NM(141), SITE(32395), nullptr, uint32_t(0)); });
(void)({ const Value t51513 = c2_26275; ({ const Value t51514[] = {({ const Value t51515 = K_26271; ({ const Value t51516[] = {Value(a2_26279), Value(z_26274)}; invoke(t51515, NM(268), SITE(32396), t51516, uint32_t(2)); }); }), f3055(a2_26279, H6_26282, K_26271, Q_26272, z_26274)}; invoke(t51513, NM(148), SITE(32397), t51514, uint32_t(2)); }); });
(void)({ const Value t51517 = c2_26275; ({ const Value t51518[] = {({ const Value t51519 = K_26271; ({ const Value t51520[] = {Value(b_26280), Value(z_26274)}; invoke(t51519, NM(268), SITE(32398), t51520, uint32_t(2)); }); }), f3055(b_26280, H6_26282, K_26271, Q_26272, z_26274)}; invoke(t51517, NM(147), SITE(32399), t51518, uint32_t(2)); }); });
(void)({ const Value t51521 = f3056(listed({Value(62.0), Value(66.0), Value(72.0)}), K_26271, U2_26273); set(c2_26275, NM(140), t51521, SITE(32400)); t51521; });
(void)({ const double t51522 = Jmax(2.4, (0.5 * m3_26281)); set(c2_26275, NM(144), Value(t51522), SITE(32401)); t51522; });
(void)({ const Value t51523 = c2_26275; invoke(t51523, NM(145), SITE(32402), nullptr, uint32_t(0)); });
(void)({ const Value t51524 = c2_26275; invoke(t51524, NM(141), SITE(32403), nullptr, uint32_t(0)); });
(void)({ const Value t51525 = c2_26275; ({ const Value t51526[] = {({ const Value t51527 = K_26271; ({ const Value t51528[] = {Value(a2_26279), Value(z_26274)}; invoke(t51527, NM(268), SITE(32404), t51528, uint32_t(2)); }); }), f3055(a2_26279, (H6_26282 + 0.3), K_26271, Q_26272, z_26274)}; invoke(t51525, NM(148), SITE(32405), t51526, uint32_t(2)); }); });
(void)({ const Value t51529 = c2_26275; ({ const Value t51530[] = {({ const Value t51531 = K_26271; ({ const Value t51532[] = {Value(b_26280), Value(z_26274)}; invoke(t51531, NM(268), SITE(32406), t51532, uint32_t(2)); }); }), f3055(b_26280, (H6_26282 + 0.3), K_26271, Q_26272, z_26274)}; invoke(t51529, NM(147), SITE(32407), t51530, uint32_t(2)); }); });
(void)({ const Value t51533 = f3056(listed({Value(214.0), Value(164.0), Value(62.0)}), K_26271, U2_26273); set(c2_26275, NM(140), t51533, SITE(32408)); t51533; });
(void)({ const double t51534 = 1.0; set(c2_26275, NM(144), Value(t51534), SITE(32409)); t51534; });
(void)({ const Value t51535 = c2_26275; invoke(t51535, NM(145), SITE(32410), nullptr, uint32_t(0)); });
return undefined;
}
// farWall 86778
Value f3091(Value B12_26562, double T4_26563, Value kind3_26564, Value sd_26565) { Globals& G = *now_; 
Value q2_26567 = element(made(SHAPE(475), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_26564);
double n3_26568 = (equal(kind3_26564, TX(2091)) ? 3.0 : 9.0);
{ double j_26570 = 0.0;
for (; (j_26570 < n3_26568); (j_26570 = (j_26570 + 1.0))) {
{
double y_26571 = ({ double t52276 = (6.0 + (j_26570 * 13.0)); (t52276 + (5.0 * num(f3092(j_26570, sd_26565)))); }); double x_26572 = (((-T4_26563) / 2.0) + ((T4_26563 * 0.04) * num(f3092((j_26570 + 9.0), sd_26565)))); double W8_26573 = (T4_26563 * (0.5 + (0.5 * num(f3092((j_26570 + 20.0), sd_26565)))));
(void)({ const Value t52277 = B12_26562; ({ const Value t52278[] = {Value((x_26572 + ((T4_26563 - W8_26573) * num(f3092((j_26570 + 30.0), sd_26565))))), Value(y_26571), Value(W8_26573), Value(7.4), ({ const Value t52279 = q2_26567; ({ const Value t52280[] = {Value(function(w3093, "", 1, {}, 2))}; invoke(t52279, NM(41), SITE(32849), t52280, uint32_t(1)); }); }), Value(0.0)}; invoke(t52277, NM(212), SITE(32850), t52278, uint32_t(6)); }); });
(void)({ const Value t52281 = B12_26562; ({ const Value t52282[] = {Value(((x_26572 + ((T4_26563 - W8_26573) * num(f3092((j_26570 + 30.0), sd_26565)))) + 1.0)), Value((((x_26572 + ((T4_26563 - W8_26573) * num(f3092((j_26570 + 30.0), sd_26565)))) + W8_26573) - 1.0)), Value((y_26571 + 1.0)), Value((y_26571 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_26565, Value(j_26570)), Value((equal(kind3_26564, TX(2091)) ? 0.3 : 0.6)), ((Jmod(j_26570, 3.0) == 1.0) ? G.COOL_2520 : G.WARM17_2519)}; invoke(t52281, NM(1585), SITE(32851), t52282, uint32_t(11)); }); });
if (!equal(kind3_26564, TX(1766))) {
(void)({ const Value t52283 = B12_26562; ({ const Value t52284[] = {Value((x_26572 + ((T4_26563 - W8_26573) * num(f3092((j_26570 + 30.0), sd_26565))))), Value((y_26571 - 0.6)), Value(W8_26573), Value(1.9), add(sd_26565, Value(j_26570)), Value(0.5)}; invoke(t52283, NM(25), SITE(32852), t52284, uint32_t(6)); }); });
}
}
} }
{ double i_26575 = 0.0;
for (; (i_26575 < 4.0); (i_26575 = (i_26575 + 1.0))) {
{
double x_26576 = (((-T4_26563) / 2.0) + (T4_26563 * num(f3092((50.0 + i_26575), sd_26565))));
(void)({ const Value t52286 = B12_26562; ({ const Value t52287[] = {listed({listed({Value(x_26576), Value(0.0)}), listed({Value(x_26576), Value(120.0)})}), ({ const Value t52288 = B12_26562; ({ const Value t52289[] = {(truthy(double(i32(i_26575) & i32(1.0))) ? G.COOL_2520 : G.WARM17_2519), Value(0.8), Value(0.3)}; invoke(t52288, NM(81), SITE(32853), t52289, uint32_t(3)); }); }), Value(0.7)}; invoke(t52286, NM(204), SITE(32854), t52287, uint32_t(3)); }); });
}
} }
if (equal(kind3_26564, TX(1766))) {
{ double i_26577 = 0.0;
for (; (i_26577 < 4.0); (i_26577 = (i_26577 + 1.0))) {
(void)({ const Value t52291 = B12_26562; ({ const Value t52292[] = {listed({listed({Value(((-T4_26563) / 2.0)), Value((20.0 + (i_26577 * 26.0)))}), listed({Value((T4_26563 / 2.0)), Value((20.0 + (i_26577 * 26.0)))})}), ({ Value t52293 = G.METAL2_2527; element(t52293, Jmod(i_26577, 3.0)); }), Value(3.0)}; invoke(t52291, NM(204), SITE(32855), t52292, uint32_t(3)); }); });
} }
}
return undefined;
}
// r 88203
Value f3203(double k_27404, double sd_27400, Box* e_27401) { Globals& G = *now_; 
return ({ const Value t54029[] = {Value(sd_27400), add(Value(40.0), e_27401->v), Value(k_27404)}; call(G.hash_29, undefined, t54029, uint32_t(3)); });
}
// function 89288
Value w3233(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27593 = c.fn->held_()[0];  Value v_27605 = c[0]; 
return ({ const Value t54541 = K_27593; ({ const Value t54542[] = {({ const Value t54543 = K_27593; ({ const Value t54544[] = {({ const Value t54545[] = {v_27605}; call(G.hx6_2743, undefined, t54545, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t54543, NM(199), SITE(34267), t54544, uint32_t(3)); }); })}; invoke(t54541, NM(198), SITE(34268), t54542, uint32_t(1)); }); });
}
// function 91199
Value w3315(const Call& c) { (void)c;   const Value z_28168 = c.fn->held_()[0];  Value q2_28222 = c[0]; 
return listed({get(q2_28222, NM(64), SITE(35103)), Value((60.0 + (num(z_28168) * 0.14)))});
}
// function 91353
Value w3326(const Call& c) { (void)c;   const double G15_28306 = num(c.fn->held_()[0]); const Value s2_28317 = c.fn->held_()[1];  Value p_28330 = c[0]; Value q2_28331 = c[1]; 
return Value(({ double t55961 = std::fabs(((num(add(q2_28331, Value(0.5))) * G15_28306) - num(s2_28317))); (t55961 - std::fabs(((num(add(p_28330, Value(0.5))) * G15_28306) - num(s2_28317)))); }));
}
// function 91740
Value w3351(const Call& c) { (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double w_28567 = num(c.fn->held_()[1]);  Value __28583 = c[0]; Value e_28584 = c[1]; 
return listed({listed({({ Value t56659 = add(a2_28566, Value(0.3)); add(t56659, Value(((num(e_28584) * w_28567) * 0.1))); }), Value(0.9)}), listed({({ Value t56660 = add(a2_28566, Value(0.3)); add(t56660, Value(((num(e_28584) * w_28567) * 0.1))); }), Value(2.25)})});
}
// r 92082
Value f3391(double n3_28820, Value s2_28808) { Globals& G = *now_; 
return ({ const Value t57238[] = {s2_28808, Value(n3_28820), Value(41.0)}; call(G.hash_29, undefined, t57238, uint32_t(3)); });
}
// function 92612
Value w3449(const Call& c) { (void)c;   const double x_29187 = num(c.fn->held_()[0]); const double w_29188 = num(c.fn->held_()[1]);  Value y_29196 = c[0]; 
return listed({listed({Value((x_29187 - (w_29188 * 0.165))), y_29196}), listed({Value((x_29187 + (w_29188 * 0.165))), y_29196})});
}
// robed2 94676
Value f3539(Value K_29932, Value X_29933, Value z_29934, Value seed2_29935, Value o_29936) { Globals& G = *now_; if (missing(o_29936)) o_29936 = Value(object()); 
Value l_29937 = (truthy(get(o_29936, NM(819), SITE(37296))) ? G.COTTON2_2948 : G.SILK2_2947); Value q2_29938 = ({ const Value t60318 = get(o_29936, NM(156), SITE(37297)); truthy(t60318) ? t60318 : element(l_29937, ({ const Value t60316[] = {Value(({ double t60317 = (num(seed2_29935) * 5.0); (t60317 + double(i32(num(seed2_29935)) >> (u32(2.0) & 31))); })), lengthOf(l_29937, SITE(37298))}; call(G.mod2_2855, undefined, t60316, uint32_t(2)); })); }); Value b_29939 = ({ const Value t60323 = get(o_29936, NM(636), SITE(37299)); truthy(t60323) ? t60323 : (truthy(get(o_29936, NM(819), SITE(37300))) ? ({ Value t60320 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t60320, ({ const Value t60319[] = {seed2_29935, Value(3.0)}; call(G.mod2_2855, undefined, t60319, uint32_t(2)); })); }) : ({ Value t60322 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t60322, ({ const Value t60321[] = {seed2_29935, Value(4.0)}; call(G.mod2_2855, undefined, t60321, uint32_t(2)); })); })); }); const Value t60324 = o_29936; needObject(t60324); Value t60325 = get(t60324, NM(96), SITE(37301)); if (t60325.undef()) t60325 = Value(1.0); Value dir_29940 = t60325; Value walk4_29941 = get(t60324, NM(93), SITE(37302)); Value pose3_29942 = get(t60324, NM(95), SITE(37303)); Value t60326 = get(t60324, NM(117), SITE(37304)); if (t60326.undef()) t60326 = Value(1.0); Value k_29943 = t60326; Value has8_29944 = get(t60324, NM(10), SITE(37305)); Value x_29945 = ({ const Value t60327 = K_29932; ({ const Value t60328[] = {X_29933, z_29934}; invoke(t60327, NM(268), SITE(37306), t60328, uint32_t(2)); }); });
if ((less(x_29945, Value((num(get(get(K_29932, NM(212), SITE(37307)), NM(0), SITE(37308))) - 30.0)), 0) || less(x_29945, add(get(K_29932, NM(272), SITE(37309)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t60329 = K_29932; ({ const Value t60330[] = {X_29933, z_29934, ({ Obj* t60331 = object(9); copyInto(t60331, ({ const Value t60332 = K_29932; ({ const Value t60333[] = {seed2_29935}; invoke(t60332, NM(330), SITE(37310), t60333, uint32_t(1)); }); })); t60331->put(NM(112), ({ const Value t60334[] = {q2_29938}; call(G.hex5_2946, undefined, t60334, uint32_t(1)); })); t60331->put(NM(113), ({ const Value t60335[] = {({ const Value t60336 = q2_29938; ({ const Value t60337[] = {Value(function(w3540, "", 1, {}, 2))}; invoke(t60336, NM(41), SITE(37311), t60337, uint32_t(1)); }); })}; call(G.hex5_2946, undefined, t60335, uint32_t(1)); })); t60331->put(NM(96), dir_29940); t60331->put(NM(93), walk4_29941); t60331->put(NM(95), pose3_29942); t60331->put(NM(117), k_29943); t60331->put(NM(10), has8_29944); copyInto(t60331, ({ const Value t60338 = get(o_29936, NM(1594), SITE(37312)); truthy(t60338) ? t60338 : Value(object()); })); Value{t60331}; })}; invoke(t60329, NM(107), SITE(37313), t60330, uint32_t(3)); }); });
double m3_29946 = (({ Value t60339 = get(K_29932, NM(166), SITE(37314)); (num(t60339) / num(add(z_29934, get(K_29932, NM(257), SITE(37315))))); }) * num(k_29943)); double y_29947 = ({ Value t60348 = ({ Value t60346 = ({ const Value t60340 = K_29932; ({ const Value t60341[] = {(less(z_29934, Value(52.0), 0) ? ({ const Value t60342 = get(K_29932, NM(101), SITE(37316)); ({ const Value t60343[] = {X_29933}; invoke(t60342, NM(344), SITE(37317), t60343, uint32_t(1)); }); }) : ({ const Value t60344 = get(K_29932, NM(63), SITE(37318)); ({ const Value t60345[] = {X_29933, z_29934}; invoke(t60344, NM(6), SITE(37319), t60345, uint32_t(2)); }); })), z_29934}; invoke(t60340, NM(269), SITE(37320), t60341, uint32_t(2)); }); }); add(t60346, Value((less(z_29934, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t60348) - (num(({ const Value t60347 = get(o_29936, NM(616), SITE(37321)); truthy(t60347) ? t60347 : Value(0.0); })) * m3_29946)); });
if (((m3_29946 < 6.0) || equal(pose3_29942, TX(856)))) {
return undefined;
}
Value P14_29948 = ({ const Value t60349[] = {K_29932, x_29945, Value(y_29947), Value(m3_29946), ({ const Value t60350 = K_29932; ({ const Value t60351[] = {get(K_29932, NM(204), SITE(37322)), Value(0.5)}; invoke(t60350, NM(198), SITE(37323), t60351, uint32_t(2)); }); }), dir_29940}; call(G.pen6_2792, undefined, t60349, uint32_t(6)); }); Value f3_29949 = ({ const Value t60352[] = {K_29932}; call(G.near6_2075, undefined, t60352, uint32_t(1)); }); double st4_29950 = (equal(walk4_29941, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk4_29941)))));
(void)({ const Value t60353 = P14_29948; ({ const Value t60354[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_29950)), Value(0.1)}), listed({Value((0.2 + st4_29950)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t60355[] = {q2_29938}; call(f3_29949, undefined, t60355, uint32_t(1)); }), Value((m3_29946 > 14.0))}; invoke(t60353, NM(211), SITE(37324), t60354, uint32_t(3)); }); });
(void)({ const Value t60356 = P14_29948; ({ const Value t60357[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_29950)), Value(0.12)})})}), ({ const Value t60358[] = {({ const Value t60359[] = {q2_29938, G.BLACK20_2784, Value(0.3)}; call(G.rgb4_2796, undefined, t60359, uint32_t(3)); })}; call(f3_29949, undefined, t60358, uint32_t(1)); }), Value(0.7)}; invoke(t60356, NM(213), SITE(37325), t60357, uint32_t(3)); }); });
(void)({ const Value t60360 = P14_29948; ({ const Value t60361[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t60362[] = {b_29939}; call(f3_29949, undefined, t60362, uint32_t(1)); }), Value(false)}; invoke(t60360, NM(212), SITE(37326), t60361, uint32_t(6)); }); });
if ((!equal(get(o_29936, NM(1638), SITE(37327)), Value(1.0)) && (m3_29946 > 7.0))) {
(void)({ const Value t60363 = P14_29948; ({ const Value t60364[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t60365[] = {b_29939}; call(f3_29949, undefined, t60365, uint32_t(1)); }), Value(false)}; invoke(t60363, NM(212), SITE(37328), t60364, uint32_t(6)); }); });
}
if (!equal(get(o_29936, NM(1639), SITE(37329)), Value(0.0))) {
(void)({ const Value t60366 = P14_29948; ({ const Value t60367[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t60368[] = {({ const Value t60369[] = {q2_29938, G.BLACK20_2784, Value(0.1)}; call(G.rgb4_2796, undefined, t60369, uint32_t(3)); })}; call(f3_29949, undefined, t60368, uint32_t(1)); }), Value(false)}; invoke(t60366, NM(211), SITE(37330), t60367, uint32_t(3)); }); });
}
return undefined;
}
// function 97126
Value w3568(const Call& c) { (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_30136 = c[0]; Value y_30137 = c[1]; Value r_30138 = c[2]; Value s2_30139 = c[3]; Value t_30140 = c[4]; Value a2_30141 = c[5]; Value b_30142 = c[6]; Value q2_30143 = c[7]; 
double d_30144 = (num(b_30142) - num(a2_30141));
if (truthy(({ const Value t60717 = q2_30143; !truthy(t60717) ? t60717 : Value((d_30144 > 0.0)); }))) {
(void)(d_30144 = (d_30144 - (2.0 * M_PI)));
}
if ((!truthy(q2_30143) && (d_30144 < 0.0))) {
(void)(d_30144 = (d_30144 + (2.0 * M_PI)));
}
if ((std::fabs(d_30144) > (2.0 * M_PI))) {
(void)(d_30144 = (2.0 * M_PI));
}
double N8_30145 = Jmax(3.0, std::ceil((std::fabs(d_30144) / 0.5))); double ct_30146 = std::cos(num(t_30140)); double st4_30147 = std::sin(num(t_30140));
if (!truthy(cur_30047->v)) {
(void)({ const Value t60718 = subs_30046->v; ({ const Value t60719[] = {(cur_30047->v = Value(array()))}; invoke(t60718, NM(5), SITE(37524), t60719, uint32_t(1)); }); });
}
{ double i_30148 = 0.0;
for (; (i_30148 <= N8_30145); (i_30148 = (i_30148 + 1.0))) {
{
Value e_30149 = add(a2_30141, Value((({ double t60721 = d_30144; (t60721 * i_30148); }) / N8_30145))); double u_30150 = (num(r_30138) * std::cos(num(e_30149))); double v_30151 = (num(s2_30139) * std::sin(num(e_30149)));
(void)({ double t60722 = (num(add(x_30136, Value((u_30150 * ct_30146)))) - (v_30151 * st4_30147)); f3552(self, Value(t60722), add(add(y_30137, Value((u_30150 * st4_30147))), Value((v_30151 * ct_30146))), Value(1.0), cur_30047, subs_30046, M7_30045); });
}
} }
if ((less(r_30138, Value(0.0), 1) && (std::fabs(d_30144) > 6.2))) {
(void)({ const double t60723 = 1.0; set(cur_30047->v, NM(215), Value(t60723), SITE(37525)); t60723; });
}
return undefined;
}
// function 102377
Value w3851(const Call& c) { (void)c;   const Value st4_31996 = c.fn->held_()[0];  Value y_32014 = c[0]; Value i_32015 = c[1]; 
return Value((num(y_32014) - num(element(st4_31996, i_32015))));
}
// clusters 102710
Value f3895(Value f3_32268) { 
Value g_32269 = ({ const Value t64243 = get(f3_32268, NM(168), SITE(39895)); ({ const Value t64244[] = {Value(function(w3896, "", 1, {}, 2))}; invoke(t64243, NM(4), SITE(39896), t64244, uint32_t(1)); }); });
(void)({ const Value t64245 = g_32269; ({ const Value t64246[] = {Value(function(w3897, "", 2, {}, 2))}; invoke(t64245, NM(12), SITE(39897), t64246, uint32_t(1)); }); });
{ double r_32274 = 0.0;
for (; (r_32274 < 4.0); (r_32274 = (r_32274 + 1.0))) {
for (Walk t64248(g_32269); t64248.next();) { Value s2_32275 = t64248.now();
for (Walk t64249(g_32269); t64249.next();) { Value q2_32276 = t64249.now();
if (((({ Value t64250 = get(s2_32275, NM(1691), SITE(39898)); !equal(t64250, get(q2_32276, NM(1691), SITE(39899))); }) && (({ double t64253 = ({ Value t64251 = get(s2_32275, NM(610), SITE(39900)); Jmin(num(t64251), num(get(q2_32276, NM(610), SITE(39901)))); }); (t64253 - ({ Value t64252 = get(s2_32275, NM(304), SITE(39902)); Jmax(num(t64252), num(get(q2_32276, NM(304), SITE(39903)))); })); }) > (-0.6))) && (({ double t64258 = ({ Value t64256 = ({ Value t64254 = get(s2_32275, NM(76), SITE(39904)); add(t64254, get(s2_32275, NM(840), SITE(39905))); }); Jmin(num(t64256), num(({ Value t64255 = get(q2_32276, NM(76), SITE(39906)); add(t64255, get(q2_32276, NM(840), SITE(39907))); }))); }); (t64258 - ({ Value t64257 = get(s2_32275, NM(76), SITE(39908)); Jmax(num(t64257), num(get(q2_32276, NM(76), SITE(39909)))); })); }) > (-0.9)))) {
{
double n3_32277 = ({ Value t64259 = get(s2_32275, NM(1691), SITE(39910)); Jmin(num(t64259), num(get(q2_32276, NM(1691), SITE(39911)))); });
(void)({ const double t64261 = ({ const double t64260 = n3_32277; set(q2_32276, NM(1691), Value(t64260), SITE(39912)); t64260; }); set(s2_32275, NM(1691), Value(t64261), SITE(39913)); t64261; });
}
}
}
}
} }

for (Walk t64262(get(f3_32268, NM(168), SITE(39914))); t64262.next();) { Value s2_32280 = t64262.now();
(void)({ const Value t64263 = f3898(s2_32280); set(s2_32280, NM(1691), t64263, SITE(39915)); t64263; });
}
return undefined;
}
// at 102779
Value w3908(const Call& c) { (void)c;   const double y02_32357 = num(c.fn->held_()[0]); const Value X_32306 = c.fn->held_()[1]; const Value ex_32312 = c.fn->held_()[2]; const Value eb_32313 = c.fn->held_()[3]; const Value Z6_32307 = c.fn->held_()[4];  Value x_32358 = c[0]; Value y_32359 = c[1]; Value b_32360 = c[2]; 
Value q3_32361 = f3905(x_32358, b_32360, X_32306, ex_32312, eb_32313, Z6_32307);
return listed({element(q3_32361, 0.0), add(Value(y02_32357), y_32359), element(q3_32361, 1.0)});
}
// wires 103506
Value w3958(const Call& c) { (void)c;      
return null;
}
// sy 106381
double f4099(Value y_33535, Value A3_33503) { 
return ({ Value t66273 = get(A3_33503, NM(33), SITE(41199)); (num(t66273) - (num(y_33535) * num(get(A3_33503, NM(117), SITE(41200))))); });
}
// function 106651
Value w4155(const Call& c) { (void)c;     Value p_33812 = c[0]; 
return ({ const Value t66463 = ({ const Value t66461 = p_33812; ({ const Value t66462[] = {Value(function(w4156, "", 1, {}, 2))}; invoke(t66461, NM(41), SITE(41312), t66462, uint32_t(1)); }); }); ({ const Value t66464[] = {TX(25)}; invoke(t66463, NM(42), SITE(41313), t66464, uint32_t(1)); }); });
}
// f3 106955
Value w4210(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34149 = c[0]; 
return ({ double t67407 = (-num(element(p_34149, 0.0))); f4186(Value(t67407), element(p_34149, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// function 107030
Value w4227(const Call& c) { (void)c;   const Value skin3_34062 = c.fn->held_()[0];  Value p_34211 = c[0]; 
return Value(({ Value t67475 = get(skin3_34062, NM(38), SITE(41835)); (num(t67475) - num(element(p_34211, 1.0))); }));
}
// function 107180
Value w4264(const Call& c) { (void)c;     Value q2_34440 = c[0]; 
return Value((num(element(q2_34440, 1.0)) * 2.0));
}
// top 107302
Value w4289(const Call& c) { (void)c;   const Value Ol_33837 = c.fn->held_()[0]; const double h4_33828 = num(c.fn->held_()[1]); const Value len_33829 = c.fn->held_()[2];  Value z_34596 = c[0]; 
return (truthy(Ol_33837) ? f4171(z_34596, Ol_33837, len_33829) : Value(h4_33828));
}
// over18 124563
Value f4370(Value P14_34962, Value place8_34963) { Globals& G = *now_; 
Value w_34964 = ({ Value t68840; t68840 = ({ const Value t68841 = element(G.OUT2_1422, place8_34963); if (t68841.none()) goto L68839; element(t68841, 0.0); }); L68839: t68840; });
if (equal(w_34964, TX(2027))) {
{
Value top2_34965 = TX(2497);
(void)({ const Value t68842 = P14_34962; ({ const Value t68843[] = {add(top2_34965, TX(2498)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t68842, NM(201), SITE(42424), t68843, uint32_t(4)); }); });
(void)({ const Value t68844 = P14_34962; ({ const Value t68845[] = {top2_34965, Value(0.35), TX(1414), Value(0.9)}; invoke(t68844, NM(168), SITE(42425), t68845, uint32_t(4)); }); });
(void)({ const Value t68846 = P14_34962; ({ const Value t68847[] = {TX(2499), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t68846, NM(168), SITE(42426), t68847, uint32_t(4)); }); });
}
}
if (equal(w_34964, TX(2500))) {
{
(void)({ const Value t68848 = P14_34962; ({ const Value t68849[] = {TX(2501), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t68848, NM(166), SITE(42427), t68849, uint32_t(2)); }); });
{ double q2_34967 = (-2.0);
for (; (q2_34967 <= 2.0); (q2_34967 = (q2_34967 + 1.0))) {
{
double a2_34968 = (q2_34967 * 0.7); double X_34969 = (30.0 + (std::sin(a2_34968) * 34.0)); double Y_34970 = ((-13.0) + (std::cos(a2_34968) * 34.0)); double S37_34971 = std::sin(a2_34968); double C4_34972 = std::cos(a2_34968);
(void)({ const Value t68851 = P14_34962; ({ const Value t68852[] = {glue({TX(1625), f4371(12.0, (-6.4), S37_34971, C4_34972), TX(2426), f4371(34.0, (-6.4), S37_34971, C4_34972), TX(2426), f4371(34.0, 6.4, S37_34971, C4_34972), TX(2426), f4371(12.0, 6.4, S37_34971, C4_34972), TX(2427)}), TX(2447)}; invoke(t68851, NM(166), SITE(42428), t68852, uint32_t(2)); }); });
{ double e_34976 = 14.0;
for (; (e_34976 < 34.0); (void)(e_34976 = (e_34976 + 2.4))) {
(void)({ const Value t68854 = P14_34962; ({ const Value t68855[] = {glue({TX(1625), f4371(e_34976, (-6.6), S37_34971, C4_34972), TX(2426), f4371(e_34976, 6.6, S37_34971, C4_34972)}), Value(0.8), TX(1414), Value(0.6)}; invoke(t68854, NM(168), SITE(42429), t68855, uint32_t(4)); }); });
} }
(void)({ const Value t68856 = P14_34962; ({ const Value t68857[] = {glue({TX(1625), f4371(33.0, (-6.0), S37_34971, C4_34972), TX(2426), f4371(43.0, (-7.6), S37_34971, C4_34972), TX(2426), f4371(43.0, 7.6, S37_34971, C4_34972), TX(2426), f4371(33.0, 6.0, S37_34971, C4_34972), TX(2427)}), TX(2448)}; invoke(t68856, NM(166), SITE(42430), t68857, uint32_t(2)); }); });
(void)({ const Value t68858 = P14_34962; ({ const Value t68859[] = {glue({TX(1625), f4371(33.0, (-6.0), S37_34971, C4_34972), TX(2426), f4371(43.0, (-7.6), S37_34971, C4_34972), TX(2426), f4371(43.0, 7.6, S37_34971, C4_34972), TX(2426), f4371(33.0, 6.0, S37_34971, C4_34972), TX(2427)}), Value(0.4), TX(1414), Value(0.8)}; invoke(t68858, NM(168), SITE(42431), t68859, uint32_t(4)); }); });
(void)({ X_34969; undefined; });
(void)({ Y_34970; undefined; });
}
} }

(void)f4372(14.6, TX(1414), P14_34962);
(void)f4372(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P14_34962);
(void)f4372(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P14_34962);
{ double q2_34979 = 0.0;
for (; (q2_34979 < 12.0); (q2_34979 = (q2_34979 + 1.0))) {
{
double a2_34980 = (({ double t68861 = q2_34979; (t68861 * G.TAU56_3749); }) / 12.0); double u_34981 = (30.0 + (std::sin(a2_34980) * 11.4)); double v_34982 = ((-13.0) + (std::cos(a2_34980) * 11.4));
(void)({ const Value t68862 = P14_34962; ({ const Value t68863[] = {glue({TX(1625), Value((u_34981 - 0.6)), TX(25), Value(v_34982), TX(2502), Value((u_34981 + 0.6)), TX(25), Value(v_34982), TX(2502), Value((u_34981 - 0.6)), TX(25), Value(v_34982), TX(2427)}), TX(2466)}; invoke(t68862, NM(166), SITE(42432), t68863, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_34964, TX(2503))) {
{
(void)({ const Value t68864 = P14_34962; ({ const Value t68865[] = {TX(2504), TX(1414), Value(0.9)}; invoke(t68864, NM(166), SITE(42433), t68865, uint32_t(3)); }); });
(void)({ const Value t68866 = P14_34962; ({ const Value t68867[] = {TX(2505), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t68866, NM(201), SITE(42434), t68867, uint32_t(4)); }); });
double far6_34983 = 0.46; Value ring5_34984 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t68868(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t68868.next();) { const Value t68869 = listOf(t68868.now()); Value x_34985 = element(t68869, 0.0); Value d_34986 = element(t68869, 1.0);
{
Value at14_34987 = Value(function(w4373, "at14", 2, {x_34985, d_34986}, 2));
{ double n3_34994 = (less(d_34986, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_34994 >= 0.0); (n3_34994 = (n3_34994 - 1.0))) {
{
double k_34995 = (1.0 / (1.0 + ((n3_34994 + 0.4) * 0.2))); double X_34996 = (num(add(x_34985, Value((num(d_34986) * 8.6)))) * k_34995); double Y_34997 = ((-9.6) * k_34995);
(void)({ const Value t68871 = P14_34962; ({ const Value t68872[] = {glue({TX(1625), Value((X_34996 - ((num(d_34986) * 2.8) * k_34995))), TX(25), Value((Y_34997 - (2.8 * k_34995))), TX(2426), Value(X_34996), TX(25), Value(Y_34997), TX(2426), Value((X_34996 + ((num(d_34986) * 1.4) * k_34995))), TX(25), Value((Y_34997 + (2.2 * k_34995)))}), Value((2.6 * k_34995)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t68871, NM(168), SITE(42435), t68872, uint32_t(4)); }); });
(void)({ const Value t68873 = P14_34962; ({ const Value t68874[] = {glue({TX(1625), Value((X_34996 + ((num(d_34986) * 0.2) * k_34995))), TX(25), Value((Y_34997 + (2.3 * k_34995))), TX(2426), Value((X_34996 + ((num(d_34986) * 2.7) * k_34995))), TX(25), Value((Y_34997 + (1.7 * k_34995))), TX(2426), Value((X_34996 + ((num(d_34986) * 2.4) * k_34995))), TX(25), Value((Y_34997 + (2.9 * k_34995))), TX(2426), Value((X_34996 + ((num(d_34986) * 0.5) * k_34995))), TX(25), Value((Y_34997 + (3.1 * k_34995))), TX(2427)}), TX(1414)}; invoke(t68873, NM(166), SITE(42436), t68874, uint32_t(2)); }); });
}
} }
{
Value l_34998 = listed({({ const Value t68875[] = {Value((-7.0)), Value((-7.0)), Value(far6_34983)}; call(at14_34987, undefined, t68875, uint32_t(3)); }), ({ const Value t68876[] = {Value(7.0), Value((-7.0)), Value(far6_34983)}; call(at14_34987, undefined, t68876, uint32_t(3)); }), ({ const Value t68877[] = {Value((-7.0)), Value((-7.0))}; call(at14_34987, undefined, t68877, uint32_t(2)); }), ({ const Value t68878[] = {Value(7.0), Value((-7.0))}; call(at14_34987, undefined, t68878, uint32_t(2)); })}); Value xs_34999 = ({ const Value t68879 = l_34998; ({ const Value t68880[] = {Value(function(w4375, "", 1, {}, 2))}; invoke(t68879, NM(41), SITE(42437), t68880, uint32_t(1)); }); }); double a2_35000 = num(({ const Value t68881 = global(NM(39), SITE(42438)); ({ Arr* t68882 = array(1); spread(t68882, xs_34999); const Value t68882r = invoke(t68881, NM(259), SITE(42439), t68882->a, uint32_t(t68882->n)); keep(t68882); t68882r; }); })); double b_35001 = num(({ const Value t68883 = global(NM(39), SITE(42440)); ({ Arr* t68884 = array(1); spread(t68884, xs_34999); const Value t68884r = invoke(t68883, NM(260), SITE(42441), t68884->a, uint32_t(t68884->n)); keep(t68884); t68884r; }); })); Value hi_35002 = (({ Value t68885 = element(element(l_34998, 0.0), 0.0); less(t68885, element(element(l_34998, 1.0), 0.0), 0); }) ? listed({element(l_34998, 0.0), element(l_34998, 1.0)}) : listed({element(l_34998, 1.0), element(l_34998, 0.0)}));
(void)({ const Value t68886 = P14_34962; ({ const Value t68887[] = {glue({TX(1625), Value(a2_35000), TX(2506), f4374((less(element(element(hi_35002, 0.0), 0.0), Value((a2_35000 + 0.01)), 2) ? element(hi_35002, 0.0) : listed({Value(a2_35000), Value((-9.0))}))), TX(2426), f4374(element(hi_35002, 0.0)), TX(2426), f4374(element(hi_35002, 1.0)), TX(2426), f4374((less(element(element(hi_35002, 1.0), 0.0), Value((b_35001 - 0.01)), 3) ? element(hi_35002, 1.0) : listed({Value(b_35001), Value((-9.0))}))), TX(2426), Value(b_35001), TX(2507)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t68886, NM(166), SITE(42442), t68887, uint32_t(2)); }); });
}
{ double j_35004 = 0.0;
for (; (j_35004 < 7.0); (j_35004 = (j_35004 + 1.0))) {
{
const Value t68889 = listOf(listed({element(ring5_34984, j_35004), element(ring5_34984, (j_35004 + 1.0))})); Value a2_35005 = element(t68889, 0.0); Value b_35006 = element(t68889, 1.0); double top2_35007 = ({ double t68892 = (num(({ Value t68890 = element(a2_35005, 1.0); add(t68890, element(b_35006, 1.0)); })) / 2.0); (t68892 - (num(({ Value t68891 = element(a2_35005, 0.0); add(t68891, element(b_35006, 0.0)); })) * 0.18)); });
(void)({ const Value t68893 = P14_34962; ({ const Value t68894[] = {glue({TX(1625), f4374(({ Arr* t68895 = array(1); spread(t68895, a2_35005); const Value t68895r = call(at14_34987, undefined, t68895->a, uint32_t(t68895->n)); keep(t68895); t68895r; })), TX(2426), f4374(({ Arr* t68896 = array(1); spread(t68896, b_35006); const Value t68896r = call(at14_34987, undefined, t68896->a, uint32_t(t68896->n)); keep(t68896); t68896r; })), TX(2426), f4374(({ Arr* t68897 = array(2); spread(t68897, b_35006); t68897->push(Value(far6_34983)); const Value t68897r = call(at14_34987, undefined, t68897->a, uint32_t(t68897->n)); keep(t68897); t68897r; })), TX(2426), f4374(({ Arr* t68898 = array(2); spread(t68898, a2_35005); t68898->push(Value(far6_34983)); const Value t68898r = call(at14_34987, undefined, t68898->a, uint32_t(t68898->n)); keep(t68898); t68898r; })), TX(2427)}), ({ const Value t68899 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t68900[] = {Value(function(w4376, "", 1, {Value(top2_35007)}, 2))}; invoke(t68899, NM(41), SITE(42443), t68900, uint32_t(1)); }); })}; invoke(t68893, NM(166), SITE(42444), t68894, uint32_t(2)); }); });
}
} }
Value f3_34989 = add(add(TX(1625), ({ const Value t68903 = ({ const Value t68901 = ring5_34984; ({ const Value t68902[] = {Value(function(w4377, "", 1, {at14_34987}, 2))}; invoke(t68901, NM(41), SITE(42445), t68902, uint32_t(1)); }); }); ({ const Value t68904[] = {TX(2426)}; invoke(t68903, NM(42), SITE(42446), t68904, uint32_t(1)); }); })), TX(2427));
(void)({ const Value t68905 = P14_34962; ({ const Value t68906[] = {f3_34989, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t68905, NM(201), SITE(42447), t68906, uint32_t(4)); }); });
(void)({ const Value t68907 = P14_34962; ({ const Value t68908[] = {f3_34989, Value(0.35), TX(1414), Value(0.9)}; invoke(t68907, NM(168), SITE(42448), t68908, uint32_t(4)); }); });
for (Walk t68909(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t68909.next();) { Value q2_35010 = t68909.now();
{
const Value t68911 = listOf(({ Arr* t68910 = array(1); spread(t68910, q2_35010); const Value t68910r = call(at14_34987, undefined, t68910->a, uint32_t(t68910->n)); keep(t68910); t68910r; })); Value X_35011 = element(t68911, 0.0); Value Y_35012 = element(t68911, 1.0);
(void)({ const Value t68912 = P14_34962; ({ const Value t68913[] = {glue({TX(1625), Value((num(X_35011) - 0.4)), TX(25), Y_35012, TX(2508), add(X_35011, Value(0.4)), TX(25), Y_35012, TX(2508), Value((num(X_35011) - 0.4)), TX(25), Y_35012, TX(2427)}), TX(2466)}; invoke(t68912, NM(166), SITE(42449), t68913, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// sides 130296
Value f4413(Value i_35192, Value C4_35193, Value P14_35194, Value O2_35195) { Globals& G = *now_; 
Value q2_35196 = element(G.SIDES2_3930, i_35192);
if (!truthy(q2_35196)) {
return null;
}
double s2_35197 = (equal(get(C4_35193, NM(91), SITE(42597)), TX(32)) ? 1.0 : (-1.0)); Value near13_35198 = ({ const Value t69132[] = {P14_35194, O2_35195, Value(s2_35197), get(q2_35196, NM(183), SITE(42598))}; construct(G.Wall_3909, t69132, uint32_t(4)); }); Value far6_35199 = ({ const Value t69134 = get(q2_35196, NM(312), SITE(42599)); !truthy(t69134) ? t69134 : ({ const Value t69133[] = {P14_35194, O2_35195, Value((-s2_35197)), (equal(get(q2_35196, NM(312), SITE(42602)), TX(2517)) ? get(q2_35196, NM(183), SITE(42600)) : get(q2_35196, NM(312), SITE(42601)))}; construct(G.Wall_3909, t69133, uint32_t(4)); }); });
return made(SHAPE(648), {near13_35198, far6_35199, Value(function(w4418, "clip", 2, {q2_35196, near13_35198, Value(s2_35197), far6_35199}, 0)), Value(function(w4419, "draw", 1, {near13_35198, far6_35199, q2_35196, P14_35194}, 0))});
}
// V3 130316
Value f4421(Value a2_35222, Value b_35223, double s2_35219, double y_35220) { 
return glue({TX(1625), Value((num(a2_35222) * s2_35219)), TX(25), Value((y_35220 + 2.4)), TX(2525), Value(((less(b_35223, a2_35222, 1) ? 2.4 : (-2.4)) * s2_35219)), TX(2526), Value(((num(b_35223) - (less(b_35223, a2_35222, 1) ? 2.4 : (-2.4))) * s2_35219)), TX(25), Value(y_35220), TX(2527), Value(((less(b_35223, a2_35222, 1) ? 2.4 : (-2.4)) * s2_35219)), TX(2528), Value(((less(b_35223, a2_35222, 1) ? 2.4 : (-2.4)) * s2_35219)), TX(2529), Value(((num(b_35223) - 1.0) * s2_35219)), TX(25), Value((y_35220 + 14.0)), TX(2426), Value((num(add(a2_35222, Value(1.0))) * s2_35219)), TX(25), Value((y_35220 + 14.0)), TX(2427)});
}
// fork 130758
Value f4422(Value x_35227, Value box10_35228, Value q2_35229) { Globals& G = *now_; 
Value B12_35230 = ({ Value t69184 = G.BIKES3_3963; element(t69184, get(q2_35229, NM(910), SITE(42624))); });
if (!truthy(B12_35230)) {
return undefined;
}
const Value t69185 = q2_35229; needObject(t69185); Value f3_35231 = get(t69185, NM(166), SITE(42625)); Value hy2_35232 = get(t69185, NM(581), SITE(42626)); Value cx_35233 = ({ Value t69186 = get(box10_35228, NM(0), SITE(42627)); add(t69186, Value((num(get(box10_35228, NM(30), SITE(42628))) / 2.0))); }); double turn4_35234 = (num(({ const Value t69187[] = {({ const Value t69188 = get(q2_35229, NM(341), SITE(42629)); truthy(t69188) ? t69188 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp16_3962, undefined, t69187, uint32_t(3)); })) * 0.12); Value P14_35235 = Value(function(w4423, "P14", 3, {B12_35230, Value(turn4_35234), cx_35233, f3_35231, box10_35228, hy2_35232}, 2));


(void)({ const Value t69189 = x_35227; invoke(t69189, NM(54), SITE(42630), nullptr, uint32_t(0)); });
(void)({ const Value t69191 = ({ const Value t69190 = get(q2_35229, NM(583), SITE(42631)); !t69190.none() ? t69190 : Value(1.0); }); set(x_35227, NM(163), t69191, SITE(42632)); t69191; });
(void)({ const Value t69192 = x_35227; invoke(t69192, NM(141), SITE(42633), nullptr, uint32_t(0)); });
(void)({ const Value t69193 = x_35227; ({ const Value t69194[] = {get(box10_35228, NM(0), SITE(42634)), get(box10_35228, NM(33), SITE(42635)), get(box10_35228, NM(30), SITE(42636)), get(box10_35228, NM(167), SITE(42637))}; invoke(t69193, NM(235), SITE(42638), t69194, uint32_t(4)); }); });
(void)({ const Value t69195 = x_35227; invoke(t69195, NM(262), SITE(42639), nullptr, uint32_t(0)); });
(void)({ const Value t69196 = TX(72); set(x_35227, NM(138), t69196, SITE(42640)); t69196; });
double crown3_35240 = 90.0; double best2_35241 = 1000000000.0;
{ double a2_35270 = 40.0;
for (; (a2_35270 < 110.0); (void)(a2_35270 = (a2_35270 + 2.0))) {
{
const Value t69199 = listOf(({ Value t69198 = get(B12_35230, NM(108), SITE(42641)); f4428(t69198, a2_35270, B12_35230); })); Value h4_35271 = element(t69199, 0.0); Value z_35272 = element(t69199, 1.0); double y_35273 = ((num(get(B12_35230, NM(616), SITE(42642))) - num(h4_35271)) / num(z_35272));
if ((y_35273 < best2_35241)) {
{
(void)(best2_35241 = y_35273);
(void)(crown3_35240 = a2_35270);
}
}
}
} }
(void)({ Value t69200 = get(B12_35230, NM(108), SITE(42643)); Value t69201 = get(B12_35230, NM(30), SITE(42644)); double t69202 = crown3_35240; f4429(t69200, t69201, t69202, 178.0, f4424(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_35229), MISSING, MISSING, x_35227, P14_35235, B12_35230); });
(void)({ Value t69203 = get(B12_35230, NM(108), SITE(42645)); Value t69204 = get(B12_35230, NM(30), SITE(42646)); double t69205 = crown3_35240; Value t69206 = f4424(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_35229); f4429(t69203, t69204, t69205, 178.0, t69206, 1.0, (num(get(B12_35230, NM(30), SITE(42647))) * 0.62), x_35227, P14_35235, B12_35230); });
(void)({ Value t69207 = get(B12_35230, NM(108), SITE(42648)); Value t69208 = get(B12_35230, NM(30), SITE(42649)); double t69209 = crown3_35240; Value t69210 = f4424(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_35229); f4429(t69207, t69208, t69209, 178.0, t69210, (-1.0), (num(get(B12_35230, NM(30), SITE(42650))) * 0.62), x_35227, P14_35235, B12_35230); });
{
double gap3_35274 = (truthy(get(B12_35230, NM(1773), SITE(42651))) ? 0.062 : 0.04); Value sharp_35275 = ({ const Value t69211[] = {Value((1.25 - (std::fabs(num(get(q2_35229, NM(150), SITE(42652)))) / 7.0)))}; call(G.clamp16_3962, undefined, t69211, uint32_t(1)); }); double step4_35276 = (((gap3_35274 / num(get(B12_35230, NM(108), SITE(42653)))) * 180.0) / M_PI); double o_35277 = Jmod(((({ double t69212 = Jmod(num(get(q2_35229, NM(64), SITE(42654))), (gap3_35274 * 10000.0)); (t69212 / num(get(B12_35230, NM(108), SITE(42655)))); }) * 180.0) / M_PI), step4_35276);
if (less(sharp_35275, Value(0.02), 1)) {
{
(void)({ const Value t69214 = ({ Value t69213 = (truthy(get(B12_35230, NM(1773), SITE(42656))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4424(t69213, (0.85 * num(sharp_35275)), q2_35229); }); set(x_35227, NM(140), t69214, SITE(42657)); t69214; });
{ double a2_35278 = ((crown3_35240 + step4_35276) - Jmod((Jmod(o_35277, step4_35276) + step4_35276), step4_35276));
for (; (a2_35278 < 176.0); (void)(a2_35278 = (a2_35278 + step4_35276))) {
{
double w_35279 = (num(get(B12_35230, NM(30), SITE(42658))) * 0.9); double c2_35280 = (num(get(B12_35230, NM(30), SITE(42659))) * 0.16); const Value t69217 = listOf(({ Value t69216 = get(B12_35230, NM(108), SITE(42660)); f4428(t69216, a2_35278, B12_35230); })); Value h4_35281 = element(t69217, 0.0); Value z_35282 = element(t69217, 1.0); const Value t69219 = listOf(({ Value t69218 = get(B12_35230, NM(108), SITE(42661)); f4428(t69218, (a2_35278 - (step4_35276 * 0.8)), B12_35230); })); Value h22_35283 = element(t69219, 0.0); Value z2_35284 = element(t69219, 1.0);
(void)({ const double t69220 = Jmax(1.0, (((truthy(get(B12_35230, NM(1773), SITE(42662))) ? 0.02 : 0.008) / num(z_35282)) * num(f3_35231))); set(x_35227, NM(144), Value(t69220), SITE(42663)); t69220; });
(void)({ const Value t69221 = x_35227; invoke(t69221, NM(141), SITE(42664), nullptr, uint32_t(0)); });
for (Walk t69222(listed({Value((-1.0)), Value(1.0)})); t69222.next();) { Value e_35285 = t69222.now();
{
(void)({ const Value t69223 = x_35227; ({ Arr* t69224 = array(1); spread(t69224, ({ const Value t69225[] = {Value((num(e_35285) * w_35279)), h4_35281, z_35282}; call(P14_35235, undefined, t69225, uint32_t(3)); })); const Value t69224r = invoke(t69223, NM(148), SITE(42665), t69224->a, uint32_t(t69224->n)); keep(t69224); t69224r; }); });
(void)({ const Value t69226 = x_35227; ({ Arr* t69227 = array(1); spread(t69227, ({ const Value t69228[] = {Value((num(e_35285) * c2_35280)), h22_35283, z2_35284}; call(P14_35235, undefined, t69228, uint32_t(3)); })); const Value t69227r = invoke(t69226, NM(147), SITE(42666), t69227->a, uint32_t(t69227->n)); keep(t69227); t69227r; }); });
}
}
(void)({ const Value t69229 = x_35227; invoke(t69229, NM(145), SITE(42667), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t69230 = get(B12_35230, NM(108), SITE(42668)); double t69231 = (num(get(B12_35230, NM(30), SITE(42669))) * 0.12); double t69232 = crown3_35240; f4429(t69230, Value(t69231), t69232, 178.0, f4424(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_35229), MISSING, MISSING, x_35227, P14_35235, B12_35230); });
}
Value body3_35242 = get(q2_35229, NM(32), SITE(42670));
if (truthy(get(B12_35230, NM(1773), SITE(42671)))) {
{
Value L2_35286 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_35289 = f4430((-1.0), L2_35286, P14_35235); Value ri_35290 = ({ const Value t69233 = f4430(1.0, L2_35286, P14_35235); invoke(t69233, NM(187), SITE(42672), nullptr, uint32_t(0)); }); Value n0_35291 = ({ const Value t69234[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_35235, undefined, t69234, uint32_t(3)); }); Value n1_35292 = ({ const Value t69235[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_35235, undefined, t69235, uint32_t(3)); });
(void)({ const Value t69236 = x_35227; invoke(t69236, NM(141), SITE(42673), nullptr, uint32_t(0)); });
(void)({ const Value t69237 = x_35227; ({ Arr* t69238 = array(1); spread(t69238, element(le_35289, 0.0)); const Value t69238r = invoke(t69237, NM(148), SITE(42674), t69238->a, uint32_t(t69238->n)); keep(t69238); t69238r; }); });
(void)f4432(le_35289, x_35227);
(void)({ const Value t69239 = x_35227; ({ Arr* t69240 = array(3); spread(t69240, n0_35291); spread(t69240, n1_35292); spread(t69240, element(ri_35290, 0.0)); const Value t69240r = invoke(t69239, NM(340), SITE(42675), t69240->a, uint32_t(t69240->n)); keep(t69240); t69240r; }); });
(void)f4432(ri_35290, x_35227);
(void)({ const Value t69241 = x_35227; invoke(t69241, NM(146), SITE(42676), nullptr, uint32_t(0)); });
Value y02_35293 = element(({ const Value t69242[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_35235, undefined, t69242, uint32_t(3)); }), 1.0); Value y12_35294 = element(({ const Value t69243[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_35235, undefined, t69243, uint32_t(3)); }), 1.0); Value g_35295 = ({ const Value t69244 = x_35227; ({ const Value t69245[] = {Value(0.0), y02_35293, Value(0.0), y12_35294}; invoke(t69244, NM(233), SITE(42677), t69245, uint32_t(4)); }); });
(void)({ const Value t69246 = g_35295; ({ const Value t69247[] = {Value(0.0), f4424(f4426(body3_35242, Value(1.06)), MISSING, q2_35229)}; invoke(t69246, NM(234), SITE(42678), t69247, uint32_t(2)); }); });
(void)({ const Value t69248 = g_35295; ({ const Value t69249[] = {Value(0.5), f4424(f4426(body3_35242, Value(0.92)), MISSING, q2_35229)}; invoke(t69248, NM(234), SITE(42679), t69249, uint32_t(2)); }); });
(void)({ const Value t69250 = g_35295; ({ const Value t69251[] = {Value(1.0), f4424(f4426(body3_35242, Value(0.7)), MISSING, q2_35229)}; invoke(t69250, NM(234), SITE(42680), t69251, uint32_t(2)); }); });
(void)({ const Value t69252 = g_35295; set(x_35227, NM(49), t69252, SITE(42681)); t69252; });
(void)({ const Value t69253 = x_35227; invoke(t69253, NM(143), SITE(42682), nullptr, uint32_t(0)); });
(void)({ const Value t69254 = f4424(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_35229); set(x_35227, NM(140), t69254, SITE(42683)); t69254; });
(void)({ const double t69255 = 1.2; set(x_35227, NM(144), Value(t69255), SITE(42684)); t69255; });
(void)({ const Value t69256 = x_35227; invoke(t69256, NM(145), SITE(42685), nullptr, uint32_t(0)); });
(void)({ const Value t69257 = f4424(f4426(body3_35242, Value(0.55)), 0.8, q2_35229); set(x_35227, NM(140), t69257, SITE(42686)); t69257; });
(void)({ const double t69258 = 1.0; set(x_35227, NM(144), Value(t69258), SITE(42687)); t69258; });
for (Walk t69259(listed({Value((-1.0)), Value(1.0)})); t69259.next();) { Value e_35302 = t69259.now();
{
(void)({ const Value t69260 = x_35227; invoke(t69260, NM(141), SITE(42688), nullptr, uint32_t(0)); });
for (Walk t69261(L2_35286); t69261.next();) { const Value t69262 = listOf(t69261.now()); Value z_35303 = element(t69262, 0.0); Value w_35304 = element(t69262, 1.0); Value h4_35305 = element(t69262, 2.0);
(void)({ const Value t69263 = x_35227; ({ Arr* t69264 = array(1); spread(t69264, ({ const Value t69265[] = {Value(((num(e_35302) * num(w_35304)) * 0.5)), h4_35305, z_35303}; call(P14_35235, undefined, t69265, uint32_t(3)); })); const Value t69264r = invoke(t69263, NM(147), SITE(42689), t69264->a, uint32_t(t69264->n)); keep(t69264); t69264r; }); });
}
(void)({ const Value t69266 = x_35227; invoke(t69266, NM(145), SITE(42690), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t69267 = listOf(get(B12_35230, NM(411), SITE(42691))); Value a1_35306 = element(t69267, 1.0); Value w_35307 = element(t69267, 2.0); Value up6_35308 = element(t69267, 3.0); Value r_35309 = add(get(B12_35230, NM(108), SITE(42692)), up6_35308); Value base9_35310 = (truthy(({ const Value t69270 = get(B12_35230, NM(227), SITE(42694)); !truthy(t69270) ? t69270 : Value(less(({ Value t69269 = ({ Value t69268 = element(body3_35242, 0.0); add(t69268, element(body3_35242, 1.0)); }); add(t69269, element(body3_35242, 2.0)); }), Value(60.0), 0)); })) ? get(B12_35230, NM(227), SITE(42693)) : body3_35242);
double a0_35311 = 90.0; double m3_35312 = 1000000000.0;
{ double a2_35320 = 40.0;
for (; (a2_35320 < 120.0); (void)(a2_35320 = (a2_35320 + 1.0))) {
{
const Value t69272 = listOf(f4428(r_35309, a2_35320, B12_35230)); Value h4_35321 = element(t69272, 0.0); Value z_35322 = element(t69272, 1.0); double y_35323 = ((num(get(B12_35230, NM(616), SITE(42695))) - num(h4_35321)) / num(z_35322));
if ((y_35323 < m3_35312)) {
{
(void)(m3_35312 = y_35323);
(void)(a0_35311 = a2_35320);
}
}
}
} }
Value L2_35313 = Value(array()); Value R3_35314 = Value(array());
{ double a2_35324 = a0_35311;
for (; less(Value(a2_35324), a1_35306, 2); (void)(a2_35324 = (a2_35324 + 3.0))) {
{
const Value t69274 = listOf(f4428(r_35309, a2_35324, B12_35230)); Value h4_35325 = element(t69274, 0.0); Value z_35326 = element(t69274, 1.0);
(void)({ const Value t69275 = L2_35313; ({ const Value t69276[] = {({ const Value t69277[] = {Value((-num(w_35307))), Value((num(h4_35325) - 0.022)), z_35326}; call(P14_35235, undefined, t69277, uint32_t(3)); })}; invoke(t69275, NM(5), SITE(42696), t69276, uint32_t(1)); }); });
(void)({ const Value t69278 = R3_35314; ({ const Value t69279[] = {({ const Value t69280[] = {w_35307, Value((num(h4_35325) - 0.022)), z_35326}; call(P14_35235, undefined, t69280, uint32_t(3)); })}; invoke(t69278, NM(5), SITE(42697), t69279, uint32_t(1)); }); });
}
} }
double wide4_35315 = (num(element(element(R3_35314, double(i32(num(lengthOf(R3_35314, SITE(42698)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_35233)); Value g_35316 = ({ const Value t69281 = x_35227; ({ const Value t69282[] = {Value((num(cx_35233) - wide4_35315)), Value(0.0), add(cx_35233, Value(wide4_35315)), Value(0.0)}; invoke(t69281, NM(233), SITE(42699), t69282, uint32_t(4)); }); });
for (Walk t69283(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t69283.next();) { const Value t69284 = listOf(t69283.now()); Value t_35327 = element(t69284, 0.0); Value k_35328 = element(t69284, 1.0);
(void)({ const Value t69285 = g_35316; ({ const Value t69286[] = {t_35327, f4424(f4426(base9_35310, k_35328), MISSING, q2_35229)}; invoke(t69285, NM(234), SITE(42700), t69286, uint32_t(2)); }); });
}
Value tip2_35317 = ({ Arr* t69287 = array(2); t69287->push(Value(0.0)); spread(t69287, f4428(r_35309, a0_35311, B12_35230)); const Value t69287r = call(P14_35235, undefined, t69287->a, uint32_t(t69287->n)); keep(t69287); t69287r; }); Value e_35318 = element(R3_35314, 0.0);
(void)({ const Value t69288 = x_35227; invoke(t69288, NM(141), SITE(42701), nullptr, uint32_t(0)); });
(void)({ const Value t69289 = x_35227; ({ Arr* t69290 = array(1); spread(t69290, element(L2_35313, (num(lengthOf(L2_35313, SITE(42702))) - 1.0))); const Value t69290r = invoke(t69289, NM(148), SITE(42703), t69290->a, uint32_t(t69290->n)); keep(t69290); t69290r; }); });
{ double n3_35329 = (num(lengthOf(L2_35313, SITE(42704))) - 1.0);
for (; (n3_35329 >= 0.0); (n3_35329 = (n3_35329 - 1.0))) {
(void)({ const Value t69292 = x_35227; ({ Arr* t69293 = array(1); spread(t69293, element(L2_35313, n3_35329)); const Value t69293r = invoke(t69292, NM(147), SITE(42705), t69293->a, uint32_t(t69293->n)); keep(t69293); t69293r; }); });
} }
(void)({ const Value t69294 = x_35227; ({ Arr* t69295 = array(5); t69295->push(({ Value t69297 = element(element(L2_35313, 0.0), 0.0); add(t69297, Value((({ Value t69296 = element(tip2_35317, 0.0); (num(t69296) - num(element(element(L2_35313, 0.0), 0.0))); }) * 0.1))); })); t69295->push(({ Value t69299 = element(tip2_35317, 1.0); add(t69299, Value((({ Value t69298 = element(e_35318, 1.0); (num(t69298) - num(element(tip2_35317, 1.0))); }) * 0.25))); })); t69295->push(Value(({ Value t69301 = element(tip2_35317, 0.0); (num(t69301) - (({ Value t69300 = element(e_35318, 0.0); (num(t69300) - num(element(tip2_35317, 0.0))); }) * 0.55)); }))); t69295->push(element(tip2_35317, 1.0)); spread(t69295, tip2_35317); const Value t69295r = invoke(t69294, NM(340), SITE(42706), t69295->a, uint32_t(t69295->n)); keep(t69295); t69295r; }); });
(void)({ const Value t69302 = x_35227; ({ Arr* t69303 = array(5); t69303->push(({ Value t69305 = element(tip2_35317, 0.0); add(t69305, Value((({ Value t69304 = element(e_35318, 0.0); (num(t69304) - num(element(tip2_35317, 0.0))); }) * 0.55))); })); t69303->push(element(tip2_35317, 1.0)); t69303->push(Value(({ Value t69307 = element(e_35318, 0.0); (num(t69307) - (({ Value t69306 = element(e_35318, 0.0); (num(t69306) - num(element(tip2_35317, 0.0))); }) * 0.1)); }))); t69303->push(({ Value t69309 = element(tip2_35317, 1.0); add(t69309, Value((({ Value t69308 = element(e_35318, 1.0); (num(t69308) - num(element(tip2_35317, 1.0))); }) * 0.25))); })); spread(t69303, e_35318); const Value t69303r = invoke(t69302, NM(340), SITE(42707), t69303->a, uint32_t(t69303->n)); keep(t69303); t69303r; }); });
for (Walk t69310(R3_35314); t69310.next();) { Value q3_35330 = t69310.now();
(void)({ const Value t69311 = x_35227; ({ Arr* t69312 = array(1); spread(t69312, q3_35330); const Value t69312r = invoke(t69311, NM(147), SITE(42708), t69312->a, uint32_t(t69312->n)); keep(t69312); t69312r; }); });
}
(void)({ const Value t69313 = x_35227; invoke(t69313, NM(146), SITE(42709), nullptr, uint32_t(0)); });
(void)({ const Value t69314 = g_35316; set(x_35227, NM(49), t69314, SITE(42710)); t69314; });
(void)({ const Value t69315 = x_35227; invoke(t69315, NM(143), SITE(42711), nullptr, uint32_t(0)); });
(void)({ const Value t69316 = f4424(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_35229); set(x_35227, NM(140), t69316, SITE(42712)); t69316; });
(void)({ const double t69317 = 1.2; set(x_35227, NM(144), Value(t69317), SITE(42713)); t69317; });
(void)({ const Value t69318 = x_35227; invoke(t69318, NM(145), SITE(42714), nullptr, uint32_t(0)); });
Value sh3_35319 = ({ const Value t69319 = x_35227; ({ const Value t69320[] = {Value(0.0), element(tip2_35317, 1.0), Value(0.0), ({ Value t69323 = element(tip2_35317, 1.0); add(t69323, Value((({ Value t69322 = ({ Value t69321 = get(box10_35228, NM(33), SITE(42715)); add(t69321, get(box10_35228, NM(167), SITE(42716))); }); (num(t69322) - num(element(tip2_35317, 1.0))); }) * 0.6))); })}; invoke(t69319, NM(233), SITE(42717), t69320, uint32_t(4)); }); });
(void)({ const Value t69324 = sh3_35319; ({ const Value t69325[] = {Value(0.0), TX(2530)}; invoke(t69324, NM(234), SITE(42718), t69325, uint32_t(2)); }); });
(void)({ const Value t69326 = sh3_35319; ({ const Value t69327[] = {Value(0.35), TX(2531)}; invoke(t69326, NM(234), SITE(42719), t69327, uint32_t(2)); }); });
(void)({ const Value t69328 = sh3_35319; ({ const Value t69329[] = {Value(1.0), TX(2532)}; invoke(t69328, NM(234), SITE(42720), t69329, uint32_t(2)); }); });
(void)({ const Value t69330 = sh3_35319; set(x_35227, NM(49), t69330, SITE(42721)); t69330; });
(void)({ const Value t69331 = x_35227; invoke(t69331, NM(143), SITE(42722), nullptr, uint32_t(0)); });
(void)({ const Value t69332 = f4424(f4426(base9_35310, Value(0.45)), 0.7, q2_35229); set(x_35227, NM(140), t69332, SITE(42723)); t69332; });
(void)({ const double t69333 = 1.0; set(x_35227, NM(144), Value(t69333), SITE(42724)); t69333; });
for (Walk t69334(listed({Value((-1.0)), Value(1.0)})); t69334.next();) { Value s2_35331 = t69334.now();
{
(void)({ const Value t69335 = x_35227; invoke(t69335, NM(141), SITE(42725), nullptr, uint32_t(0)); });
{ double a2_35332 = (a0_35311 + 3.0);
for (; less(Value(a2_35332), a1_35306, 2); (void)(a2_35332 = (a2_35332 + 3.0))) {
{
const Value t69337 = listOf(f4428(r_35309, a2_35332, B12_35230)); Value h4_35333 = element(t69337, 0.0); Value z_35334 = element(t69337, 1.0);
(void)({ const Value t69338 = x_35227; ({ Arr* t69339 = array(1); spread(t69339, ({ const Value t69340[] = {Value(((num(s2_35331) * num(w_35307)) * 0.86)), Value((num(h4_35333) - 0.014)), z_35334}; call(P14_35235, undefined, t69340, uint32_t(3)); })); const Value t69339r = invoke(t69338, NM(147), SITE(42726), t69339->a, uint32_t(t69339->n)); keep(t69339); t69339r; }); });
}
} }
(void)({ const Value t69341 = x_35227; invoke(t69341, NM(145), SITE(42727), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t69342 = x_35227; invoke(t69342, NM(61), SITE(42728), nullptr, uint32_t(0)); });
return undefined;
}
// function 130765
Value w4425(const Call& c) { Globals& G = *now_; (void)c;     Value n3_35250 = c[0]; 
return Value(Jround(num(({ const Value t69348[] = {n3_35250, Value(0.0), Value(255.0)}; call(G.clamp16_3962, undefined, t69348, uint32_t(3)); }))));
}
// function 135316
Value w4482(const Call& c) { (void)c;   const Value el2_35688 = c.fn->held_()[0]; const Value o_35690 = c.fn->held_()[1]; const Value i_35689 = c.fn->held_()[2];   
if (truthy(get(el2_35688, NM(1781), SITE(43213)))) {
(void)({ const Value t70176 = ({ const Value t70175 = get(o_35690, NM(1616), SITE(43214)); truthy(t70175) ? t70175 : Value(function(w4483, "", 0, {el2_35688, i_35689, o_35690}, 2)); }); call(t70176, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// worth 144125
double f4664(Value car3_36395) { Globals& G = *now_; 
Value c2_36396 = ({ Value t71723 = G.CARS4_4344; element(t71723, get(car3_36395, NM(92), SITE(44622))); }); Value b_36397 = ({ const Value t71724[] = {get(car3_36395, NM(92), SITE(44623))}; call(G.baseOf2_4407, undefined, t71724, uint32_t(1)); });
Value v_36398 = ({ Value t71728 = get(c2_36396, NM(1910), SITE(44624)); add(t71728, Value(({ double t71727 = ({ Value t71725 = get(c2_36396, NM(1914), SITE(44625)); (num(t71725) - num(get(c2_36396, NM(1910), SITE(44626)))); }); (t71727 * num(({ const Value t71726[] = {Value(((num(get(car3_36395, NM(32), SITE(44627))) - 40.0) / 55.0))}; call(G.clamp29_4329, undefined, t71726, uint32_t(1)); }))); }))); });
if (truthy(get(car3_36395, NM(1859), SITE(44628)))) {
(void)(v_36398 = Value(({ Value t71732 = v_36398; (num(t71732) * ({ Value t71731 = ({ const Value t71729[] = {get(car3_36395, NM(92), SITE(44629)), get(car3_36395, NM(1859), SITE(44630))}; call(G.odoCurve_4409, undefined, t71729, uint32_t(2)); }); (num(t71731) / num(({ const Value t71730[] = {get(car3_36395, NM(92), SITE(44631)), get(car3_36395, NM(1181), SITE(44632))}; call(G.odoCurve_4409, undefined, t71730, uint32_t(2)); }))); })); })));
}
(void)(v_36398 = ({ Value t71740 = v_36398; add(t71740, Value(({ double t71739 = ({ double t71737 = ({ double t71735 = (({ double t71733 = ((num(get(car3_36395, NM(1817), SITE(44633))) - 72.0) / 100.0); (t71733 * num(get(c2_36396, NM(1842), SITE(44634)))); }) * 0.5); (t71735 + (({ double t71734 = ((num(get(car3_36395, NM(1837), SITE(44635))) - 72.0) / 100.0); (t71734 * num(get(c2_36396, NM(212), SITE(44636)))); }) * 0.5)); }); (t71737 + (({ double t71736 = ((num(get(car3_36395, NM(1845), SITE(44637))) - 60.0) / 100.0); (t71736 * num(get(c2_36396, NM(1915), SITE(44638)))); }) * 0.5)); }); (t71739 + (truthy(get(c2_36396, NM(1844), SITE(44641))) ? (({ double t71738 = ((num(get(car3_36395, NM(1847), SITE(44639))) - 60.0) / 100.0); (t71738 * num(get(c2_36396, NM(1844), SITE(44640)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_36395, NM(764), SITE(44642)))) {
(void)(v_36398 = ({ Value t71746 = v_36398; add(t71746, Value((num(({ const Value t71745 = ({ Value t71742; t71742 = ({ const Value t71744 = ({ const Value t71743[] = {get(car3_36395, NM(764), SITE(44643))}; call(G.hornAt_4442, undefined, t71743, uint32_t(1)); }); if (t71744.none()) goto L71741; get(t71744, NM(457), SITE(44644)); }); L71741: t71742; }); truthy(t71745) ? t71745 : Value(0.0); })) * 0.3))); }));
}
for (Walk t71747(get(car3_36395, NM(1838), SITE(44645))); t71747.next();) { Value x_36399 = t71747.now();
(void)(v_36398 = Value(({ Value t71749 = v_36398; (num(t71749) - (num(({ const Value t71748[] = {x_36399, b_36397}; call(G.faultCost_4364, undefined, t71748, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_36395, NM(32), SITE(44646)), Value(40.0), 0)) {
(void)(v_36398 = Value(({ Value t71751 = v_36398; (num(t71751) - (({ double t71750 = ((40.0 - num(get(car3_36395, NM(32), SITE(44647)))) / 40.0); (t71750 * num(get(c2_36396, NM(1910), SITE(44648)))); }) * 0.7)); })));
}
(void)(v_36398 = Value(({ double t71752 = (num(get(c2_36396, NM(1910), SITE(44649))) * 0.15); Jmax(t71752, num(v_36398)); })));
return ({ Value t71756 = ({ Value t71755 = ({ Value t71753 = v_36398; add(t71753, Value((truthy(get(get(car3_36395, NM(511), SITE(44650)), NM(1953), SITE(44651))) ? 200.0 : 0.0))); }); add(t71755, Value((truthy(({ const Value t71754 = get(get(car3_36395, NM(1950), SITE(44652)), NM(1952), SITE(44653)); !truthy(t71754) ? t71754 : Value(!equal(get(c2_36396, NM(9), SITE(44654)), TX(2819))); })) ? 800.0 : 0.0))); }); (num(t71756) - (truthy(get(car3_36395, NM(1888), SITE(44655))) ? (0.55 * num(v_36398)) : 0.0)); });
}
Value w4664(const Call& c) { (void)c;  return Value(f4664(c[0])); }
// function 144390
Value w4702(const Call& c) { (void)c;   const Value trip3_36517 = c.fn->held_()[0];  Value x_36548 = c[0]; 
return Value(({ Value t72303 = get(x_36548, NM(1), SITE(45108)); equal(t72303, Value(num(get(trip3_36517, NM(1841), SITE(45109))))); }));
}
// upgrade 146560
Value f4840(Value s2_37042) { Globals& G = *now_; 
if (({ Value t74260 = ({ Value t74258; t74258 = ({ const Value t74259 = s2_37042; if (t74259.none()) goto L74257; get(t74259, NM(150), SITE(47087)); }); L74257: t74258; }); equal(t74260, Value(G.VERSION_4326)); })) {
return s2_37042;
}
if (!equal(({ Value t74262; t74262 = ({ const Value t74263 = s2_37042; if (t74263.none()) goto L74261; get(t74263, NM(150), SITE(47088)); }); L74261: t74262; }), Value(1.0))) {
return null;
}
(void)(s2_37042 = ({ const Value t74264[] = {s2_37042}; call(global(NM(1902), SITE(47089)), undefined, t74264, uint32_t(1)); }));
(void)({ const double t74265 = 2.0; set(s2_37042, NM(150), Value(t74265), SITE(47090)); t74265; });
(void)({ Value t74267 = s2_37042; ({ const Value t74266 = Value(array()); set(t74267, NM(391), t74266, SITE(47091)); t74266; }); });
(void)({ const Value t74269 = s2_37042; Value t74268 = get(t74269, NM(1430), SITE(47092)); if (!truthy(t74268)) { t74268 = TX(12); set(t74269, NM(1430), t74268, SITE(47093)); } t74268; });
Value car3_37043 = Value(function(w4841, "car3", 1, {}, 2));
(void)({ const Value t74270 = get(s2_37042, NM(1375), SITE(47094)); ({ const Value t74271[] = {car3_37043}; invoke(t74270, NM(12), SITE(47095), t74271, uint32_t(1)); }); });
(void)({ const Value t74272 = get(s2_37042, NM(1691), SITE(47096)); ({ const Value t74273[] = {Value(function(w4842, "", 1, {car3_37043}, 2))}; invoke(t74272, NM(12), SITE(47097), t74273, uint32_t(1)); }); });
return s2_37042;
}
// function 146591
Value w4845(const Call& c) { (void)c;     Value __37062 = c[0]; Value k_37063 = c[1]; 
return add(TX(3400), k_37063);
}
// function 146608
Value w4871(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value c2_37099 = c[0]; 
return ({ const Value t74460[] = {s2_37047, ({ Obj* t74461 = object(1); copyInto(t74461, c2_37099); Value{t74461}; })}; call(G.guard_4552, undefined, t74460, uint32_t(2)); });
}
// function 147630
Value w4942(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37356 = c[0]; 
(void)({ const Value t75069[] = {p2_37356, made(SHAPE(800), {Value(1.0), ({ const Value t75070 = get(s2_37276, NM(2072), SITE(47652)); !t75070.none() ? t75070 : Value(3.0); })})}; call(G.pizza_1373, undefined, t75069, uint32_t(2)); });
return undefined;
}
// function 148180
Value w4974(const Call& c) { (void)c;   const Value s2_37479 = c.fn->held_()[0];  Value p2_37498 = c[0]; 
return f4977(p2_37498, ({ const Value t75376 = get(s2_37479, NM(2076), SITE(47883)); !t75376.none() ? t75376 : Value(0.4); }));
}
// function 148507
Value w4992(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37576 = c[0]; 
(void)({ const Value t75519 = p2_37576; ({ const Value t75520[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t75519, NM(289), SITE(47970), t75520, uint32_t(3)); }); });
(void)({ const Value t75521[] = {p2_37576, Value(0.16), Value(0.4)}; call(G.jack_1349, undefined, t75521, uint32_t(3)); });
(void)({ const Value t75522[] = {p2_37576, Value(0.16)}; call(G.wood3_4626, undefined, t75522, uint32_t(2)); });
return undefined;
}
// function 148890
Value w5030(const Call& c) { (void)c;     Value p2_37730 = c[0]; 
(void)({ const Value t75832 = p2_37730; ({ const Value t75833[] = {TX(3731), TX(3614), TX(3732), Value(0.006)}; invoke(t75832, NM(766), SITE(48134), t75833, uint32_t(4)); }); });
return undefined;
}
// dim10 149115
Value f5055(Value c2_37794, Value d_37788) { Globals& G = *now_; 
return ({ const Value t76045[] = {({ const Value t76046 = c2_37794; ({ const Value t76047[] = {Value(function(w5056, "", 1, {d_37788}, 2))}; invoke(t76046, NM(41), SITE(48232), t76047, uint32_t(1)); }); })}; call(G.css9_4675, undefined, t76045, uint32_t(1)); });
}
// function 149807
Value w5111(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1]; const Value d_37962 = c.fn->held_()[2];  Value p2_38016 = c[0]; 
(void)({ const Value t76574 = p2_38016; ({ const Value t76575[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t76576[] = {get(D9_37961, NM(1037), SITE(48544))}; call(dim10_37963, undefined, t76576, uint32_t(1)); })}; invoke(t76574, NM(108), SITE(48545), t76575, uint32_t(5)); }); });
(void)({ const Value t76577 = p2_38016; ({ const Value t76578[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t76579[] = {get(D9_37961, NM(839), SITE(48546))}; call(dim10_37963, undefined, t76579, uint32_t(1)); })}; invoke(t76577, NM(108), SITE(48547), t76578, uint32_t(5)); }); });
(void)({ const Value t76580 = p2_38016; ({ const Value t76581[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_37962, Value(0.5), 0) ? TX(3855) : ({ const Value t76582[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim10_37963, undefined, t76582, uint32_t(1)); }))}; invoke(t76580, NM(108), SITE(48548), t76581, uint32_t(5)); }); });
for (Walk t76583(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t76583.next();) { const Value t76584 = listOf(t76583.now()); Value a2_38017 = element(t76584, 0.0); Value b_38018 = element(t76584, 1.0);
(void)({ const Value t76585 = p2_38016; ({ const Value t76586[] = {a2_38017, b_38018, Value(0.25), Value(0.72), Value(0.0), TX(3856)}; invoke(t76585, NM(108), SITE(48549), t76586, uint32_t(6)); }); });
}
(void)({ const Value t76587 = p2_38016; ({ const Value t76588[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t76589[] = {TX(3596)}; call(dim10_37963, undefined, t76589, uint32_t(1)); })}; invoke(t76587, NM(94), SITE(48550), t76588, uint32_t(4)); }); });
(void)({ const Value t76590 = p2_38016; ({ const Value t76591[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t76592[] = {TX(3596)}; call(dim10_37963, undefined, t76592, uint32_t(1)); })}; invoke(t76590, NM(108), SITE(48551), t76591, uint32_t(5)); }); });
(void)({ const Value t76593 = p2_38016; ({ const Value t76594[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t76595[] = {TX(3857)}; call(dim10_37963, undefined, t76595, uint32_t(1)); })}; invoke(t76593, NM(108), SITE(48552), t76594, uint32_t(5)); }); });
return undefined;
}
// function 149846
Value w5117(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38033 = c[0]; 
(void)({ const Value t76646 = p2_38033; ({ const Value t76647[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU71_4699), ({ const Value t76648[] = {TX(3857)}; call(dim10_37963, undefined, t76648, uint32_t(1)); }), Value(0.02)}; invoke(t76646, NM(158), SITE(48574), t76647, uint32_t(7)); }); });
(void)({ const Value t76649 = p2_38033; ({ const Value t76650[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t76651[] = {TX(3857)}; call(dim10_37963, undefined, t76651, uint32_t(1)); }), Value(0.02)}; invoke(t76649, NM(168), SITE(48575), t76650, uint32_t(3)); }); });
return undefined;
}
// function 149960
Value w5132(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38071 = c[0]; 
(void)({ const Value t76863 = p2_38071; ({ const Value t76864[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t76863, NM(289), SITE(48648), t76864, uint32_t(3)); }); });
(void)({ const Value t76865 = p2_38071; ({ const Value t76866[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t76867[] = {TX(3910)}; call(dim10_37963, undefined, t76867, uint32_t(1)); }), G.INK12_4702, Value(0.03)}; invoke(t76865, NM(108), SITE(48649), t76866, uint32_t(7)); }); });
(void)({ const Value t76868 = p2_38071; ({ const Value t76869[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t76870[] = {TX(3911)}; call(dim10_37963, undefined, t76870, uint32_t(1)); }), G.INK12_4702, Value(0.02)}; invoke(t76868, NM(108), SITE(48650), t76869, uint32_t(7)); }); });
(void)({ const Value t76871 = p2_38071; ({ const Value t76872[] = {TX(3912), Value(0.26), Value(0.1), Value(0.07), ({ const Value t76873[] = {TX(3911)}; call(dim10_37963, undefined, t76873, uint32_t(1)); })}; invoke(t76871, NM(104), SITE(48651), t76872, uint32_t(5)); }); });
return undefined;
}
// idle3 150932
Value f5198(Value t_38232, Value P14_38233, Value s2_38234) { 
Value l_38235 = listed({listed({TX(664), made(SHAPE(101), {TX(613), TX(4018)})}), listed({TX(915), made(SHAPE(101), {TX(4060), TX(3813)})}), listed({TX(752)}), listed({TX(978)}), listed({TX(51), made(SHAPE(98), {TX(771)})}), listed({TX(931)}), listed({TX(49), made(SHAPE(98), {TX(49)})})}); double q2_38236 = (num(t_38232) / 7.4); double i_38237 = std::floor(q2_38236); const Value t77473 = listOf(element(l_38235, ({ Value t77472 = add(Value((i_38237 * 3.0)), ({ const Value t77471 = get(s2_38234, NM(97), SITE(48976)); truthy(t77471) ? t77471 : Value(0.0); })); Jmod(num(t77472), num(lengthOf(l_38235, SITE(48977)))); }))); Value pose3_38238 = element(t77473, 0.0); Value o_38239 = element(t77473, 1.0);
return ({ Obj* t77474 = object(6); t77474->put(NM(889), TX(2726)); t77474->put(NM(0), get(P14_38233, NM(426), SITE(48978))); t77474->put(NM(95), pose3_38238); t77474->put(NM(104), Value(((q2_38236 - i_38237) * 7.4))); t77474->put(NM(96), Value(1.0)); copyInto(t77474, o_38239); Value{t77474}; });
}
Value w5198(const Call& c) { (void)c;  return Value(f5198(c[0], c[1], c[2])); }
// function 151785
Value w5255(const Call& c) { (void)c;     Value p2_38396 = c[0]; 
(void)({ const Value t77960 = p2_38396; ({ const Value t77961[] = {TX(4114), TX(4105)}; invoke(t77960, NM(766), SITE(49211), t77961, uint32_t(2)); }); });
return undefined;
}
// at 152086
Value w5331(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_38643 = num(c.fn->held_()[0]); const Value d_38647 = c.fn->held_()[1]; const Value P14_38641 = c.fn->held_()[2]; const Value G15_38642 = c.fn->held_()[3];  Value t_38651 = c[0]; 
Value dx_38652 = f5329(t_38651, hit2_38643); double push_38653 = ({ Value t78346 = ({ const Value t78344[] = {t_38651, Value(hit2_38643), Value((hit2_38643 + 0.3))}; call(G.S19_4773, undefined, t78344, uint32_t(3)); }); (num(t78346) * (1.0 - (0.25 * num(({ const Value t78345[] = {t_38651, Value((hit2_38643 + 0.3)), Value((hit2_38643 + 0.8))}; call(G.S19_4773, undefined, t78345, uint32_t(3)); }))))); }); Value M7_38654 = ({ const Value t78349 = listed({({ const Value t78347 = d_38647; ({ const Value t78348[] = {t_38651}; invoke(t78347, NM(6), SITE(49506), t78348, uint32_t(1)); }); })}); ({ const Value t78350[] = {global(NM(481), SITE(49507))}; invoke(t78349, NM(4), SITE(49508), t78350, uint32_t(1)); }); });
if (truthy(element(M7_38654, 0.0))) {
{
if ((({ Value t78351 = get(element(M7_38654, 0.0), NM(93), SITE(49509)); equal(t78351, ({ 0.0; undefined; })); }) && less(t_38651, Value(8.0), 0))) {
(void)({ const Value t78352 = TX(935); set(element(M7_38654, 0.0), NM(10), t78352, SITE(49510)); t78352; });
(void)({ const Value t78353 = TX(4163); set(element(M7_38654, 0.0), NM(131), t78353, SITE(49511)); t78353; });
}
}
}
Value a2_38655 = ({ Value t78354 = listed({listed({Value(0.0), add(get(P14_38641, NM(272), SITE(49512)), Value(0.5)), TX(51)}), listed({Value(4.4), add(get(P14_38641, NM(272), SITE(49513)), Value(0.5)), TX(51)}), listed({Value(6.6), add(get(P14_38641, NM(110), SITE(49514)), Value(0.9)), TX(778)}), listed({Value(9.0), add(get(P14_38641, NM(110), SITE(49515)), Value(0.9)), TX(779)}), listed({Value(10.4), add(get(P14_38641, NM(110), SITE(49516)), Value(0.4)), TX(778)})}); f4980(t_38651, TX(2535), t78354, made(SHAPE(177), {Value((-1.0))})); }); Value b_38656 = ({ Value t78355 = listed({listed({Value(0.0), add(get(P14_38641, NM(272), SITE(49517)), Value(1.2)), TX(51)}), listed({Value(5.0), add(get(P14_38641, NM(272), SITE(49518)), Value(1.2)), TX(51)}), listed({Value(7.4), add(get(P14_38641, NM(110), SITE(49519)), Value(2.0)), TX(1105)}), listed({Value(10.0), add(get(P14_38641, NM(110), SITE(49520)), Value(2.0)), TX(779)})}); f4980(t_38651, TX(4164), t78355, made(SHAPE(177), {Value((-1.0))})); }); Value r_38657 = ({ Value t78356 = listed({listed({Value(0.0), Value((num(get(P14_38641, NM(37), SITE(49521))) - 0.6)), TX(51)}), listed({Value(6.2), Value((num(get(P14_38641, NM(37), SITE(49522))) - 0.6)), TX(51)}), listed({Value(7.4), add(get(P14_38641, NM(168), SITE(49523)), Value(0.35)), TX(752)}), listed({Value(8.9), add(get(P14_38641, NM(168), SITE(49524)), Value(0.35)), TX(778)}), listed({Value(9.8), add(get(P14_38641, NM(168), SITE(49525)), Value(0.35)), TX(978)}), listed({Value(10.6), add(get(P14_38641, NM(168), SITE(49526)), Value(0.35)), TX(752)})}); f4980(t_38651, TX(2620), t78356, made(SHAPE(177), {Value(1.0)})); });
if (less(t_38651, Value(10.2), 1)) {
(void)({ const double t78357 = 1.0; set(r_38657, NM(642), Value(t78357), SITE(49527)); t78357; });
}
if ((({ Value t78358 = get(r_38657, NM(93), SITE(49528)); equal(t78358, ({ 0.0; undefined; })); }) || less(t_38651, Value(6.3), 1))) {
(void)({ const Value t78359 = TX(2620); set(r_38657, NM(70), t78359, SITE(49529)); t78359; });
}
return made(SHAPE(880), {made(SHAPE(881), {dx_38652, Value((num(dx_38652) / 0.33)), Value((num(dx_38652) / 0.33)), Value(0.0), Value(false)}), ({ const Value t78361 = ({ Arr* t78360 = array(4); spread(t78360, M7_38654); t78360->push(a2_38655); t78360->push(b_38656); t78360->push(r_38657); Value{t78360}; }); ({ const Value t78362[] = {Value(function(w5332, "", 1, {P14_38641}, 2))}; invoke(t78361, NM(4), SITE(49530), t78362, uint32_t(1)); }); }), listed({Value(function(w5333, "", 1, {P14_38641, Value(push_38653)}, 2))}), listed({Value(function(w5334, "", 1, {P14_38641, Value(push_38653), t_38651}, 2))}), Value(function(w5337, "fx", 2, {Value(hit2_38643), t_38651, G15_38642, P14_38641}, 2))});
}
// function 152244
Value w5383(const Call& c) { (void)c;   const Value d_38782 = c.fn->held_()[0]; const Value G15_38784 = c.fn->held_()[1]; const Value v_38785 = c.fn->held_()[2]; const Value m3_38787 = c.fn->held_()[3]; const Value t_38795 = c.fn->held_()[4]; const Value run9_38796 = c.fn->held_()[5]; const double c22_38790 = num(c.fn->held_()[6]); const Value X_38788 = c.fn->held_()[7];  Value p_38799 = c[0]; 
if (equal(get(d_38782, NM(117), SITE(49701)), TX(2500))) {
(void)({ const Value t78621 = p_38799; ({ const Value t78622[] = {Value((num(get(G15_38784, NM(514), SITE(49702))) - 0.32)), Value(0.0), Value(function(w5384, "", 1, {}, 2))}; invoke(t78621, NM(410), SITE(49703), t78622, uint32_t(3)); }); });
}
if (truthy(v_38785)) {
{
(void)({ const Value t78623 = p_38799; ({ const Value t78624[] = {element(m3_38787, 0.0), element(m3_38787, 1.0), Value(function(w5385, "", 1, {}, 2)), Value(({ double t78625 = (0.05 * std::sin((num(t_38795) * 1.7))); (t78625 + (truthy(run9_38796) ? (0.04 * std::sin((num(t_38795) * 41.0))) : 0.0)); }))}; invoke(t78623, NM(410), SITE(49704), t78624, uint32_t(4)); }); });
}
} else {
if (equal(get(d_38782, NM(117), SITE(49705)), TX(4139))) {
(void)({ const Value t78626 = p_38799; ({ const Value t78627[] = {Value((num(get(G15_38784, NM(110), SITE(49706))) - 0.02)), Value(0.92), Value(function(w5386, "", 1, {}, 2))}; invoke(t78626, NM(410), SITE(49707), t78627, uint32_t(3)); }); });
} else {
{
(void)({ const Value t78628 = p_38799; ({ const Value t78629[] = {Value((num(get(G15_38784, NM(110), SITE(49708))) - 0.02)), Value(0.9), Value(function(w5387, "", 1, {}, 2))}; invoke(t78628, NM(410), SITE(49709), t78629, uint32_t(3)); }); });
if (less(t_38795, Value(c22_38790), 1)) {
(void)({ const Value t78630 = p_38799; ({ const Value t78631[] = {Value((num(add(X_38788, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5388, "", 1, {}, 2))}; invoke(t78630, NM(410), SITE(49710), t78631, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t78632 = p_38799; ({ const Value t78633[] = {listed({listed({Value((num(get(G15_38784, NM(512), SITE(49711))) - 0.02)), Value(0.52)}), listed({Value((num(get(G15_38784, NM(512), SITE(49712))) - 0.1)), Value(0.6)}), listed({Value((num(get(G15_38784, NM(512), SITE(49713))) - 0.16)), Value(0.56)})}), TX(4196), Value(0.0)}; invoke(t78632, NM(584), SITE(49714), t78633, uint32_t(3)); }); });
return undefined;
}
// booth 152377
Value f5406(Value c2_38894, Value from3_38895, Value wild3_38896) { Globals& G = *now_; 
const Value t78799 = c2_38894; needObject(t78799); Value G15_38897 = get(t78799, NM(404), SITE(49838)); Value col_38898 = (truthy(wild3_38896) ? get(({ Value t78802 = G.WILD3_1119; element(t78802, ({ const Value t78800 = get(c2_38894, NM(1002), SITE(49839)); ({ const Value t78801[] = {Value(2.0)}; invoke(t78800, NM(197), SITE(49840), t78801, uint32_t(1)); }); })); }), NM(110), SITE(49841)) : get(({ const Value t78803[] = {get(G15_38897, NM(92), SITE(49842)), get(c2_38894, NM(1002), SITE(49843))}; call(G.paintOf2_1121, undefined, t78803, uint32_t(2)); }), NM(110), SITE(49844))); double A3_38899 = 1.52; double B12_38900 = 3.08; Value way2_38901 = f5394(G15_38897, 0.16, A3_38899, (A3_38899 + 0.06), (B12_38900 - 0.06)); Value look7_38902 = (truthy(wild3_38896) ? made(SHAPE(911), {TX(4217), Value(0.0), TX(4218), Value(0.95)}) : made(SHAPE(912), {TX(4219), Value(0.45), TX(3887)})); Value base9_38903 = ({ Obj* t78804 = object(4); copyInto(t78804, G.WHITE29_4824); copyInto(t78804, look7_38902); t78804->put(NM(646), Value(1.0)); t78804->put(NM(131), TX(4220)); Value{t78804}; }); double wx_38904 = (num(get(G15_38897, NM(514), SITE(49845))) - 0.8); double high4_38905 = Jmax(2.95, num(add(get(G15_38897, NM(407), SITE(49846)), Value(0.75)))); Value lx2_38906 = ({ Value t78805 = get(G15_38897, NM(512), SITE(49847)); add(t78805, Value((truthy(get(G15_38897, NM(1114), SITE(49848))) ? 0.75 : 0.62))); });
Value host4_38907 = made(SHAPE(913), {get(c2_38894, NM(889), SITE(49849)), Value((wx_38904 + 0.4)), Value((-1.0)), TX(931), Value(1.0), Value(1.0)});
Value scene3_38908 = Value(function(w5407, "scene3", 7, {G15_38897, Value(high4_38905), Value(wx_38904), host4_38907}, 2));
return made(SHAPE(899), {TX(3928), Value(4.9), listed({Value(0.16), Value((B12_38900 - 0.02))}), listed({Value(A3_38899), Value(B12_38900)}), Value(function(w5408, "view", 1, {G15_38897, Value(B12_38900)}, 2)), listed({listed({Value(0.5), get(c2_38894, NM(889), SITE(49850)), (truthy(wild3_38896) ? TX(2029) : TX(4221))})}), listed({listed({Value(0.0), TX(4221), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(756), Value(0.0), Value(0.5), Value((A3_38899 - 0.02))}), listed({Value((A3_38899 + 0.06)), TX(756), Value(0.0), Value(0.5), Value((B12_38900 - 0.06))}), listed({Value((B12_38900 + 0.15)), TX(3686)})}), Value(function(w5409, "at", 1, {Value(B12_38900), way2_38901, base9_38903, Value(A3_38899), from3_38895, scene3_38908, host4_38907, G15_38897, col_38898, lx2_38906}, 0))});
}
// function 152558
Value w5435(const Call& c) { Globals& G = *now_; (void)c;   const double R3_39037 = num(c.fn->held_()[0]);  Value p2_39050 = c[0]; 
return ({ const Value t79118[] = {p2_39050, made(SHAPE(922), {Value(R3_39037), null})}; call(G.hub_1347, undefined, t79118, uint32_t(2)); });
}
// hoisting 152628
Value f5455(Value c2_39103, Value G15_39104, Value y_39105, double dx_39106, double pump_39107) { Globals& G = *now_; 
const Value t79209 = ({ const Value t79208[] = {G15_39104}; call(G.arch3_4840, undefined, t79208, uint32_t(1)); }); needObject(t79209); Value d_39108 = get(t79209, NM(766), SITE(50054)); Value post2_39109 = get(t79209, NM(861), SITE(50055)); Value out8_39110 = get(t79209, NM(904), SITE(50056)); Value hook_39111 = add(add(y_39105, get(G15_39104, NM(186), SITE(50057))), Value(0.2)); double arm3_39112 = std::asin(num(({ const Value t79210[] = {Value(((num(add(hook_39111, Value(0.1))) - 1.42) / Jmax(num(out8_39110), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp40_4828, undefined, t79210, uint32_t(3)); }))); double L2_39113 = ((num(out8_39110) / std::cos(arm3_39112)) - 0.2); Value X_39114 = add(post2_39109, Value((num(d_39108) * dx_39106)));
return made(SHAPE(931), {X_39114, d_39108, Value(function(w5456, "draw", 2, {X_39114, Value(arm3_39112), Value(L2_39113), Value(pump_39107), y_39105, G15_39104, d_39108, out8_39110}, 2)), Value((num(X_39114) - (num(d_39108) * num(out8_39110))))});
}
// function 152705
Value w5479(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39193 = c[0]; 
return ({ const Value t79345[] = {p2_39193, made(SHAPE(808), {Value(1.0)})}; call(G.silencer_1359, undefined, t79345, uint32_t(2)); });
}
// idle4 153607
Value f5527(Value room7_39380, double t_39381, Value P14_39382, Value s2_39383) { Globals& G = *now_; if (missing(s2_39383)) s2_39383 = Value(object()); 
if (truthy(element(G.OWN9_4812, room7_39380))) {
return ({ const Value t79695 = ({ Value t79691; t79691 = ({ const Value t79692 = element(G.OWN9_4812, room7_39380); const Value t79693 = get(t79692, NM(1782), SITE(50328)); if (t79693.none()) goto L79690; ({ const Value t79694[] = {Value(t_39381), P14_39382, s2_39383}; call(t79693, t79692, t79694, uint32_t(3)); }); }); L79690: t79691; }); truthy(t79695) ? t79695 : null; });
}
Value l_39384 = (equal(room7_39380, TX(2730)) ? listed({listed({TX(664), made(SHAPE(101), {TX(613), TX(3600)})}), listed({TX(752)}), listed({TX(978)}), listed({TX(50)}), listed({TX(1044)}), listed({TX(51), made(SHAPE(98), {TX(771)})}), listed({TX(1207)})}) : listed({listed({TX(931)}), listed({TX(51), made(SHAPE(957), {TX(84), listed({Value(0.24), Value((-0.24))})})}), listed({TX(752)}), listed({TX(611), made(SHAPE(101), {TX(613), TX(2540)})}), listed({TX(459), made(SHAPE(958), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(910), made(SHAPE(101), {TX(4060), TX(409)})})})); double q2_39385 = (t_39381 / 7.4); double i_39386 = std::floor(q2_39385); const Value t79698 = listOf(element(l_39384, ({ Value t79697 = add(Value((i_39386 * 3.0)), ({ const Value t79696 = get(s2_39383, NM(97), SITE(50329)); truthy(t79696) ? t79696 : Value(0.0); })); Jmod(num(t79697), num(lengthOf(l_39384, SITE(50330)))); }))); Value pose3_39387 = element(t79698, 0.0); Value o_39388 = element(t79698, 1.0);
return ({ Obj* t79699 = object(6); t79699->put(NM(889), room7_39380); t79699->put(NM(0), get(P14_39382, NM(426), SITE(50331))); t79699->put(NM(95), pose3_39387); t79699->put(NM(104), Value(((q2_39385 - i_39386) * 7.4))); t79699->put(NM(96), Value((equal(room7_39380, TX(2730)) ? 1.0 : (-1.0)))); copyInto(t79699, o_39388); Value{t79699}; });
}
// function 155426
Value w5582(const Call& c) { (void)c;   const Value c2_39649 = c.fn->held_()[0];  Value q2_39650 = c[0]; 
return Value(({ Value t80194 = get(q2_39650, NM(1), SITE(50745)); equal(t80194, get(c2_39649, NM(1), SITE(50746))); }));
}
// say 379
Value w5791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_40290 = c[0]; 
(void)({ const Value t82644 = self; invoke(t82644, NM(833), SITE(53341), nullptr, uint32_t(0)); });
(void)({ const Value t82645 = words2_40290; set(self, NM(2389), t82645, SITE(53342)); t82645; });
(void)({ const double t82646 = 6.0; set(self, NM(37), Value(t82646), SITE(53343)); t82646; });
return undefined;
}
// back 2688
Value w6029(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_41256 = c.fn->held_()[0]; const Value TAU85_41252 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41583 = c[0]; Value S37_41584 = c[1]; Value D9_41585 = c[2]; 
Value x_41586 = get(p_41583, NM(0), SITE(55648)); Value W8_41587 = TX(5072);
(void)({ const Value t85617 = p_41583; ({ const Value t85618[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5073), TX(212), Value(1.4)}; invoke(t85617, NM(212), SITE(55649), t85618, uint32_t(8)); }); });
(void)({ const Value t85619 = p_41583; ({ const Value t85620[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t85621 = p_41583; ({ const Value t85622[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5074), TX(5075), TX(5076)}; invoke(t85621, NM(1043), SITE(55650), t85622, uint32_t(7)); }); }), TX(5077), Value(1.6)}; invoke(t85619, NM(212), SITE(55651), t85620, uint32_t(8)); }); });
(void)({ const Value t85623 = x_41586; invoke(t85623, NM(54), SITE(55652), nullptr, uint32_t(0)); });
(void)({ const Value t85624 = x_41586; invoke(t85624, NM(262), SITE(55653), nullptr, uint32_t(0)); });
{ double i_41588 = 0.0;
for (; (i_41588 < 88.0); (i_41588 = (i_41588 + 1.0))) {
{
double y_41589 = ((-86.0) + (i_41588 * 2.0));
(void)({ const Value t85626 = x_41586; invoke(t85626, NM(141), SITE(55654), nullptr, uint32_t(0)); });
(void)({ const Value t85627 = x_41586; ({ const Value t85628[] = {Value((-180.0)), Value(y_41589)}; invoke(t85627, NM(148), SITE(55655), t85628, uint32_t(2)); }); });
(void)({ const Value t85629 = x_41586; ({ const Value t85630[] = {Value((-70.0)), Value((y_41589 + (std::sin((i_41588 * 1.7)) * 3.0))), Value(50.0), Value((y_41589 - (std::cos((i_41588 * 2.3)) * 3.0))), Value(180.0), Value((y_41589 + (std::sin(i_41588) * 1.5)))}; invoke(t85629, NM(340), SITE(55656), t85630, uint32_t(6)); }); });
(void)({ const double t85631 = 0.8; set(x_41586, NM(144), Value(t85631), SITE(55657)); t85631; });
(void)({ const Value t85632 = (truthy(Jmod(i_41588, 3.0)) ? TX(5078) : TX(5079)); set(x_41586, NM(140), t85632, SITE(55658)); t85632; });
(void)({ const Value t85633 = x_41586; invoke(t85633, NM(145), SITE(55659), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t85634 = x_41586; invoke(t85634, NM(61), SITE(55660), nullptr, uint32_t(0)); });
for (Walk t85635(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t85635.next();) { const Value t85636 = listOf(t85635.now()); Value m3_41590 = element(t85636, 0.0); Value r_41591 = element(t85636, 1.0);
{
double y_41592 = (less(m3_41590, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t85637 = p_41583; ({ const Value t85638[] = {m3_41590, Value(y_41592), r_41591, TX(4827)}; invoke(t85637, NM(215), SITE(55661), t85638, uint32_t(4)); }); });
(void)({ const Value t85639 = p_41583; ({ const Value t85640[] = {m3_41590, Value(y_41592), Value((num(r_41591) - 1.4)), Value(2.6), ({ const Value t85641 = p_41583; ({ const Value t85642[] = {m3_41590, Value(y_41592), r_41591}; invoke(t85641, NM(1028), SITE(55662), t85642, uint32_t(3)); }); })}; invoke(t85639, NM(313), SITE(55663), t85640, uint32_t(5)); }); });
(void)({ const Value t85643 = p_41583; ({ const Value t85644[] = {m3_41590, Value(y_41592), Value((num(r_41591) - 4.0)), TX(5080), TX(4827)}; invoke(t85643, NM(661), SITE(55664), t85644, uint32_t(5)); }); });
}
}
(void)({ const Value t85645 = p_41583; ({ const Value t85646[] = {S37_41584, Value(64.0), made(SHAPE(1067), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W8_41587, W8_41587, TX(4829)}), TX(4830)})}; invoke(t85645, NM(2465), SITE(55665), t85646, uint32_t(3)); }); });
(void)({ const Value t85647 = p_41583; ({ const Value t85648[] = {S37_41584, get(S37_41584, NM(1079), SITE(55666)), get(S37_41584, NM(260), SITE(55667)), Value(64.6), Value(2.4), TX(4830)}; invoke(t85647, NM(881), SITE(55668), t85648, uint32_t(6)); }); });
(void)({ const Value t85649 = p_41583; ({ const Value t85650[] = {S37_41584, Value(46.6), Value(10.6), W8_41587, made(SHAPE(1068), {TALL9_41256, TX(4831)})}; invoke(t85649, NM(2466), SITE(55669), t85650, uint32_t(5)); }); });
(void)({ const Value t85651 = p_41583; ({ const Value t85652[] = {add(TX(5081), get(S37_41584, NM(2467), SITE(55670))), Value((-110.0)), Value(57.0), Value(7.0), TX(4833), made(SHAPE(1071), {Value(52.0)})}; invoke(t85651, NM(570), SITE(55671), t85652, uint32_t(6)); }); });
(void)({ const Value t85653 = p_41583; ({ const Value t85654[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5073)}; invoke(t85653, NM(215), SITE(55672), t85654, uint32_t(4)); }); });
(void)({ const Value t85655 = p_41583; ({ const Value t85656[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W8_41587}; invoke(t85655, NM(313), SITE(55673), t85656, uint32_t(5)); }); });
{ double i_41593 = 0.0;
for (; (i_41593 < 60.0); (i_41593 = (i_41593 + 1.0))) {
{
double a2_41594 = ((i_41593 * num(TAU85_41252)) / 60.0); double c2_41595 = std::cos(a2_41594); double s2_41596 = std::sin(a2_41594); bool h4_41597 = (Jmod(i_41593, 5.0) == 0.0);
(void)({ const Value t85658 = p_41583; ({ const Value t85659[] = {W8_41587, Value((h4_41597 ? 1.6 : 0.8)), Value(((-110.0) + (c2_41595 * 32.0))), Value((2.0 + (s2_41596 * 32.0))), Value(((-110.0) + (c2_41595 * (h4_41597 ? 26.5 : 29.0)))), Value((2.0 + (s2_41596 * (h4_41597 ? 26.5 : 29.0))))}; invoke(t85658, NM(204), SITE(55674), t85659, uint32_t(6)); }); });
}
} }
(void)f5986(p_41583, 26.0, 2.0, 60.0, f5980(D9_41585), undefined, figured_41270, LEAN0_41261, U2_41253);
(void)({ const Value t85660 = p_41583; ({ const Value t85661[] = {get(U2_41253, NM(97), SITE(55675)), Value(26.0), Value((-16.0)), Value(7.4), TX(4833)}; invoke(t85660, NM(570), SITE(55676), t85661, uint32_t(5)); }); });
for (Walk t85662(get(self, NM(1135), SITE(55677))); t85662.next();) { const Value t85663 = listOf(t85662.now()); Value X_41598 = element(t85663, 0.0); Value y_41599 = element(t85663, 1.0); Value n3_41600 = element(t85663, 2.0);
{
(void)({ const Value t85664 = p_41583; ({ const Value t85665[] = {X_41598, y_41599, Value(21.5), TX(4827)}; invoke(t85664, NM(215), SITE(55678), t85665, uint32_t(4)); }); });
(void)({ const Value t85666 = p_41583; ({ const Value t85667[] = {X_41598, y_41599, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1069), {Value(4.0), n3_41600, TX(5082), Value(1.6), W8_41587, Value(7.2), Value(0.5), (equal(n3_41600, TX(4792)) ? TX(4830) : null)})}; invoke(t85666, NM(1114), SITE(55679), t85667, uint32_t(6)); }); });
}
}
return undefined;
}
// max 3396
Value w6087(const Call& c) { (void)c;     Value r_42025 = c[0]; 
return Value((std::ceil(((num(r_42025) * 1.1) / 1000.0)) * 1000.0));
}
// back 3822
Value w6127(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42297 = c[0]; Value S37_42298 = c[1]; Value D9_42299 = c[2]; 
Value W8_42300 = TX(5361); Value st4_42301 = made(SHAPE(1042), {Value(0.72), Value(0.14), Value(0.9)}); Value x_42302 = get(p_42297, NM(0), SITE(56641));
(void)({ const Value t87340 = p_42297; ({ const Value t87341[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t87342 = p_42297; ({ const Value t87343[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5024), TX(1520), TX(4841)}; invoke(t87342, NM(1043), SITE(56642), t87343, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t87340, NM(250), SITE(56643), t87341, uint32_t(5)); }); });
(void)({ const Value t87344 = p_42297; ({ const Value t87345[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(4985), TX(4818), Value(1.2)}; invoke(t87344, NM(250), SITE(56644), t87345, uint32_t(5)); }); });
for (Walk t87346(listed({Value((-60.0)), Value(60.0)})); t87346.next();) { Value X_42303 = t87346.now();
{
(void)({ const Value t87347 = p_42297; ({ const Value t87348[] = {X_42303, Value(8.0), Value(60.0), TX(238), TX(4822)}; invoke(t87347, NM(661), SITE(56645), t87348, uint32_t(5)); }); });
(void)({ const Value t87349 = p_42297; ({ const Value t87350[] = {X_42303, Value(8.0), Value(61.0), Value(2.2), ({ const Value t87351 = p_42297; ({ const Value t87352[] = {X_42303, Value(8.0), Value(61.0)}; invoke(t87351, NM(1028), SITE(56646), t87352, uint32_t(3)); }); })}; invoke(t87349, NM(313), SITE(56647), t87350, uint32_t(5)); }); });
(void)({ const Value t87353 = p_42297; ({ const Value t87354[] = {X_42303, Value(8.0), Value(59.6), Value(0.7), TX(4818)}; invoke(t87353, NM(313), SITE(56648), t87354, uint32_t(5)); }); });
}
}
(void)({ const Value t87355 = p_42297; ({ const Value t87356[] = {S37_42298, Value(57.0), made(SHAPE(1067), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W8_42300, W8_42300, W8_42300}), TX(5362)})}; invoke(t87355, NM(2465), SITE(56649), t87356, uint32_t(3)); }); });
(void)({ const Value t87357 = p_42297; ({ const Value t87358[] = {S37_42298, get(S37_42298, NM(1079), SITE(56650)), get(S37_42298, NM(260), SITE(56651)), Value(55.4), Value(3.2), TX(5363)}; invoke(t87357, NM(881), SITE(56652), t87358, uint32_t(6)); }); });
(void)({ const Value t87359 = p_42297; ({ const Value t87360[] = {S37_42298, Value(41.0), Value(11.0), W8_42300, made(SHAPE(1081), {st4_42301})}; invoke(t87359, NM(2466), SITE(56653), t87360, uint32_t(5)); }); });
(void)({ const Value t87361 = p_42297; ({ const Value t87362[] = {add(add(TX(4834), get(S37_42298, NM(2467), SITE(56654))), TX(4848)), Value((-60.0)), Value(45.0), Value(6.8), TX(4833), made(SHAPE(1071), {Value(44.0)})}; invoke(t87361, NM(570), SITE(56655), t87362, uint32_t(6)); }); });
(void)({ const Value t87363[] = {p_42297, Value(60.0), Value(8.0), Value(57.0), Value(f5980(D9_42299)), made(SHAPE(1092), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t87364 = object(2); copyInto(t87364, st4_42301); t87364->put(NM(30), Value(0.64)); Value{t87364}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_41270, undefined, t87363, uint32_t(6)); });
(void)({ const Value t87365 = p_42297; ({ const Value t87366[] = {get(U2_41253, NM(97), SITE(56656)), Value(60.0), Value(45.0), Value(6.8), TX(4833)}; invoke(t87365, NM(570), SITE(56657), t87366, uint32_t(5)); }); });
(void)({ const Value t87367 = get(self, NM(1135), SITE(56658)); ({ const Value t87368[] = {Value(function(w6128, "", 2, {clk2_41242, p_42297, W8_42300, st4_42301}, 2))}; invoke(t87367, NM(12), SITE(56659), t87368, uint32_t(1)); }); });
(void)({ const Value t87369 = p_42297; ({ const Value t87370[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(4822), TX(5166), Value(0.8)}; invoke(t87369, NM(212), SITE(56660), t87370, uint32_t(8)); }); });
return undefined;
}
// line 4951
Value w6181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_42693 = c[0]; Value w_42694 = c[1]; Value q2_42695 = restArgs(c, 2); 
Value x_42696 = get(self, NM(0), SITE(57099));
(void)({ const Value t88090 = c2_42693; set(x_42696, NM(140), t88090, SITE(57100)); t88090; });
(void)({ const Value t88091 = w_42694; set(x_42696, NM(144), t88091, SITE(57101)); t88091; });
(void)({ const Value t88092 = x_42696; invoke(t88092, NM(141), SITE(57102), nullptr, uint32_t(0)); });
(void)({ const Value t88093 = x_42696; ({ const Value t88094[] = {element(q2_42695, 0.0), element(q2_42695, 1.0)}; invoke(t88093, NM(148), SITE(57103), t88094, uint32_t(2)); }); });
{ double i_42697 = 2.0;
for (; ({ double t88096 = i_42697; less(Value(t88096), lengthOf(q2_42695, SITE(57104)), 0); }); (void)(i_42697 = (i_42697 + 2.0))) {
(void)({ const Value t88097 = x_42696; ({ const Value t88098[] = {element(q2_42695, i_42697), element(q2_42695, (i_42697 + 1.0))}; invoke(t88097, NM(147), SITE(57105), t88098, uint32_t(2)); }); });
} }
(void)({ const Value t88099 = x_42696; invoke(t88099, NM(145), SITE(57106), nullptr, uint32_t(0)); });
return undefined;
}
// function 6615
Value w6330(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43483 = c.fn->held_()[0]; const Value S37_43481 = c.fn->held_()[1]; const Value p_43480 = c.fn->held_()[2];  Value i_43485 = c[0]; Value f4_43486 = c[1]; 
if (truthy(({ const Value t90539 = v_43483; ({ const Value t90540[] = {Value((num(f4_43486) * num(get(S37_43481, NM(260), SITE(58653)))))}; invoke(t90539, NM(190), SITE(58654), t90540, uint32_t(1)); }); }))) {
(void)({ const Value t90541 = self; ({ const Value t90542[] = {p_43480, f4_43486, (({ double t90543 = (num(f4_43486) * num(get(S37_43481, NM(260), SITE(58655)))); less(Value(t90543), get(S37_43481, NM(1079), SITE(58656)), 3); }) ? TX(5843) : TX(5851))}; invoke(t90541, NM(1581), SITE(58657), t90542, uint32_t(3)); }); });
}
return undefined;
}
// busy 7425
Value w6413(const Call& c) { Globals& G = *now_; (void)c;     Value h4_43895 = c[0]; Value late_43896 = c[1]; 
double u_43897 = Jmod((Jmod(num(h4_43895), 24.0) + 24.0), 24.0); double day17_43898 = ({ Value t91634 = ({ const Value t91632[] = {Value(u_43897), Value(5.4), Value(9.0)}; call(G.ease_28, undefined, t91632, uint32_t(3)); }); (num(t91634) * (1.0 - num(({ const Value t91633[] = {Value(u_43897), Value(18.5), Value((truthy(late_43896) ? 27.0 : 23.5))}; call(G.ease_28, undefined, t91633, uint32_t(3)); })))); }); double eve6_43899 = (truthy(late_43896) ? ((num(({ const Value t91635[] = {Value(u_43897), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t91635, uint32_t(3)); })) * 0.5) + ((u_43897 < 3.0) ? (0.6 * (1.0 - (u_43897 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t91636[] = {Value(((0.05 + (0.95 * day17_43898)) + eve6_43899)), Value(0.04), Value(1.3)}; call(G.clamp_25, undefined, t91636, uint32_t(3)); });
}
// Y 9517
double f6518(Value b_44278, Value y_44270, Value m3_44271) { 
return (num(y_44270) - (num(b_44278) * num(m3_44271)));
}
Value w6518(const Call& c) { (void)c; const Value y_44270 = c.fn->held_()[0]; const Value m3_44271 = c.fn->held_()[1]; return Value(f6518(c[0], y_44270, m3_44271)); }
// rowers 9696
Value w6531(const Call& c) { Globals& G = *now_; (void)c;     Value K_44387 = c[0]; Value i_44388 = c[1]; Value T4_44389 = c[2]; 
const Value t92564 = T4_44389; needObject(t92564); Value r_44390 = get(t92564, NM(108), SITE(60230)); Value R3_44391 = ({ const Value t92565[] = {K_44387}; call(G.river_350, undefined, t92565, uint32_t(1)); });
if (((!truthy(R3_44391) || less(get(get(K_44387, NM(154), SITE(60231)), NM(328), SITE(60232)), Value((-2.5)), 0)) || less(get(get(K_44387, NM(102), SITE(60233)), NM(84), SITE(60234)), Value(8.0), 0))) {
return undefined;
}
double z_44392 = (130.0 + (30.0 * num(({ const Value t92566[] = {Value(1.0)}; call(r_44390, undefined, t92566, uint32_t(1)); })))); double dir_44393 = (less(({ const Value t92567[] = {Value(2.0)}; call(r_44390, undefined, t92567, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_44394 = ({ Value t92568 = get(K_44387, NM(166), SITE(60235)); (num(t92568) / num(add(Value(z_44392), get(K_44387, NM(257), SITE(60236))))); }); Value y_44395 = ({ const Value t92569 = K_44387; ({ const Value t92570[] = {get(R3_44391, NM(401), SITE(60237)), Value(z_44392)}; invoke(t92569, NM(269), SITE(60238), t92570, uint32_t(2)); }); }); double h4_44396 = Jmod(num(get(get(K_44387, NM(103), SITE(60239)), NM(104), SITE(60240))), 24.0); bool eight_44397 = ((h4_44396 < 10.0) || (h4_44396 > 16.5)); Value x_44398 = ({ Value t92573 = get(i_44388, NM(64), SITE(60241)); add(t92573, ({ const Value t92571[] = {K_44387, Value(400.0), Value((eight_44397 ? 4.6 : 1.4)), ({ const Value t92572[] = {Value(3.0)}; call(r_44390, undefined, t92572, uint32_t(1)); }), Value(dir_44393)}; call(G.run2_351, undefined, t92571, uint32_t(5)); })); }); const Value t92574 = K_44387; needObject(t92574); Value c2_44399 = get(t92574, NM(110), SITE(60242));
{ double b_44400 = 0.0;
for (; (b_44400 < (eight_44397 ? 1.0 : 4.0)); (b_44400 = (b_44400 + 1.0))) {
{
Value X_44401 = ({ const Value t92576 = K_44387; ({ const Value t92577[] = {Value((num(add(x_44398, Value((b_44400 * 9.0)))) - 12.0)), Value((z_44392 + (b_44400 * 3.0)))}; invoke(t92576, NM(268), SITE(60243), t92577, uint32_t(2)); }); }); double L2_44402 = (eight_44397 ? 17.6 : 4.4); double n3_44403 = (eight_44397 ? 9.0 : 1.0);
if ((less(X_44401, Value((num(get(get(K_44387, NM(212), SITE(60244)), NM(0), SITE(60245))) - 40.0)), 0) || less(X_44401, add(get(K_44387, NM(272), SITE(60246)), Value(40.0)), 1))) {
continue;
}
Value P14_44404 = ({ const Value t92578[] = {K_44387, X_44401, y_44395, Value(m3_44394), get(T4_44389, NM(204), SITE(60247)), Value(dir_44393)}; call(G.pen_346, undefined, t92578, uint32_t(6)); });
(void)({ const double t92579 = 0.7; set(get(K_44387, NM(110), SITE(60248)), NM(144), Value(t92579), SITE(60249)); t92579; });
(void)({ const Value t92580 = P14_44404; ({ const Value t92581[] = {listed({listed({Value(((-L2_44402) / 2.0)), Value(0.05)}), listed({Value((((-L2_44402) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L2_44402 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L2_44402 / 2.0)), Value(0.05)})}), ({ const Value t92582 = T4_44389; ({ const Value t92583[] = {(eight_44397 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t92584 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t92584, Jmod(b_44400, 3.0)); }))}; invoke(t92582, NM(206), SITE(60250), t92583, uint32_t(1)); }); })}; invoke(t92580, NM(211), SITE(60251), t92581, uint32_t(2)); }); });
double beat3_44405 = (({ Value t92585 = get(K_44387, NM(105), SITE(60252)); (num(t92585) * G.TAU9_341); }) / (eight_44397 ? 2.0 : 2.6)); double lean5_44406 = (0.34 * std::sin(beat3_44405));
{ double e_44407 = 0.0;
for (; (e_44407 < n3_44403); (e_44407 = (e_44407 + 1.0))) {
{
double a2_44408 = (eight_44397 ? ((-6.6) + (e_44407 * 1.55)) : 0.0);
(void)({ const Value t92587 = P14_44404; ({ const Value t92588[] = {listed({listed({listed({Value(a2_44408), Value(0.3)}), listed({Value((a2_44408 + lean5_44406)), Value(1.1)})})}), ({ const Value t92589 = T4_44389; ({ const Value t92590[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t92589, NM(206), SITE(60253), t92590, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_44394)))}; invoke(t92587, NM(213), SITE(60254), t92588, uint32_t(3)); }); });
(void)({ const Value t92593 = ({ const Value t92591 = T4_44389; ({ const Value t92592[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t92591, NM(206), SITE(60255), t92592, uint32_t(1)); }); }); set(c2_44399, NM(49), t92593, SITE(60256)); t92593; });
(void)({ const Value t92594 = c2_44399; invoke(t92594, NM(141), SITE(60257), nullptr, uint32_t(0)); });
(void)({ const Value t92595 = c2_44399; ({ const Value t92596[] = {({ const Value t92597 = P14_44404; ({ const Value t92598[] = {Value((a2_44408 + (lean5_44406 * 1.1)))}; invoke(t92597, NM(90), SITE(60258), t92598, uint32_t(1)); }); }), ({ const Value t92599 = P14_44404; ({ const Value t92600[] = {Value(1.28)}; invoke(t92599, NM(207), SITE(60259), t92600, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_44394))), Value(0.0), Value(G.TAU9_341)}; invoke(t92595, NM(158), SITE(60260), t92596, uint32_t(5)); }); });
(void)({ const Value t92601 = c2_44399; invoke(t92601, NM(143), SITE(60261), nullptr, uint32_t(0)); });
if ((e_44407 < 8.0)) {
{
double q2_44409 = (std::cos(beat3_44405) * 1.3);
(void)({ const Value t92602 = P14_44404; ({ const Value t92603[] = {listed({listed({listed({Value((a2_44408 + lean5_44406)), Value(0.75)}), listed({Value((a2_44408 + q2_44409)), Value((0.02 + ((std::sin(beat3_44405) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_44389, NM(204), SITE(60262)), Value(0.7)}; invoke(t92602, NM(213), SITE(60263), t92603, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// draw 10313
Value w6587(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44750 = c[0]; Value r_44751 = c[1]; Value s2_44752 = c[2]; 
(void)({ const Value t93463 = P14_44750; ({ const Value t93464[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t93463, NM(211), SITE(60791), t93464, uint32_t(2)); }); });
(void)({ const Value t93465 = P14_44750; ({ const Value t93466[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t93467 = P14_44750; ({ const Value t93468[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t93467, NM(217), SITE(60792), t93468, uint32_t(1)); }); })}; invoke(t93465, NM(211), SITE(60793), t93466, uint32_t(2)); }); });
(void)({ const Value t93469 = P14_44750; ({ const Value t93470[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_44752, made(SHAPE(1157), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t93469, NM(222), SITE(60794), t93470, uint32_t(10)); }); });
for (Walk t93471(listed({Value(2.0), Value(6.6)})); t93471.next();) { Value a2_44753 = t93471.now();
(void)({ const Value t93472 = P14_44750; ({ const Value t93473[] = {a2_44753, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t93472, NM(212), SITE(60795), t93473, uint32_t(5)); }); });
}
for (Walk t93474(listed({Value(9.0), Value(18.0)})); t93474.next();) { Value b_44754 = t93474.now();
(void)({ const Value t93475 = P14_44750; ({ const Value t93476[] = {Value(3.5), b_44754, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t93475, NM(212), SITE(60796), t93476, uint32_t(5)); }); });
}
(void)({ const Value t93477 = P14_44750; ({ const Value t93478[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t93477, NM(212), SITE(60797), t93478, uint32_t(6)); }); });
(void)({ const Value t93479 = P14_44750; ({ const Value t93480[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t93479, NM(215), SITE(60798), t93480, uint32_t(4)); }); });
(void)({ const Value t93481 = P14_44750; ({ const Value t93482[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t93481, NM(212), SITE(60799), t93482, uint32_t(5)); }); });
(void)({ const Value t93483[] = {P14_44750, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_373, undefined, t93483, uint32_t(4)); });
(void)({ const Value t93484 = P14_44750; ({ const Value t93485[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t93484, NM(212), SITE(60800), t93485, uint32_t(5)); }); });
(void)({ const Value t93486[] = {P14_44750, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_44752, Value(1.0)), Value(0.5)}; call(G.win_372, undefined, t93486, uint32_t(9)); });
return undefined;
}
// q2 11431
Value f6674(Value l_45251, Value f3_45252, Value c2_45244, Value X_45246, Value m3_45245, Value y_45247) { 
(void)({ const Value t94713 = c2_45244; invoke(t94713, NM(141), SITE(61609), nullptr, uint32_t(0)); });
(void)({ const Value t94714 = l_45251; ({ const Value t94715[] = {Value(function(w6675, "", 2, {c2_45244, X_45246, m3_45245, y_45247}, 2))}; invoke(t94714, NM(12), SITE(61610), t94715, uint32_t(1)); }); });
(void)({ const Value t94716 = c2_45244; invoke(t94716, NM(146), SITE(61611), nullptr, uint32_t(0)); });
(void)({ const Value t94717 = f3_45252; set(c2_45244, NM(49), t94717, SITE(61612)); t94717; });
(void)({ const Value t94718 = c2_45244; invoke(t94718, NM(143), SITE(61613), nullptr, uint32_t(0)); });
(void)({ const Value t94719 = c2_45244; invoke(t94719, NM(145), SITE(61614), nullptr, uint32_t(0)); });
return undefined;
}
// crest2 11572
double f6686(double a3_45354, double peak3_45339, double W8_45338, double h4_45337, Value i_45334, Value K_45333, Value P14_45336) { Globals& G = *now_; 
double u2_45355 = ((a3_45354 - peak3_45339) / W8_45338);
return ((std::fabs(u2_45355) >= 1.0) ? f6685(Value(a3_45354), K_45333, i_45334, P14_45336) : ({ double t95047 = f6685(Value(a3_45354), K_45333, i_45334, P14_45336); Jmax(t95047, (((h4_45337 * Jpow((1.0 - std::fabs(u2_45355)), 1.25)) + (((34.0 * num(({ const Value t95046[] = {get(i_45334, NM(86), SITE(61845)), Value(4.0), Value((a3_45354 / 38.0))}; call(G.noise_30, undefined, t95046, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_45355))))) * Jmin(1.0, (std::fabs(u2_45355) * 6.0)))) - 4.0)); }));
}
// cap 11881
Value w6717(const Call& c) { (void)c;     Value K_45544 = c[0]; Value P14_45545 = c[1]; Value l_45546 = c[2]; Value down5_45547 = c[3]; 
if (less(lengthOf(l_45546, SITE(62153)), Value(3.0), 0)) {
return undefined;
}
Value low9_45548 = Value(array());
{ double e_45549 = (num(lengthOf(l_45546, SITE(62154))) - 1.0);
for (; (e_45549 >= 0.0); (e_45549 = (e_45549 - 1.0))) {
{
(void)({ const Value t95486 = low9_45548; ({ const Value t95487[] = {listed({element(element(l_45546, e_45549), 0.0), ({ const Value t95488[] = {element(l_45546, e_45549)}; call(down5_45547, undefined, t95488, uint32_t(1)); })})}; invoke(t95486, NM(5), SITE(62155), t95487, uint32_t(1)); }); });
if (truthy(e_45549)) {
{
double a2_45550 = (num(({ Value t95489 = element(element(l_45546, e_45549), 0.0); add(t95489, element(element(l_45546, (e_45549 - 1.0)), 0.0)); })) / 2.0);
double y_45551 = (num(({ Value t95490 = element(element(l_45546, e_45549), 1.0); add(t95490, element(element(l_45546, (e_45549 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t95491 = low9_45548; ({ const Value t95492[] = {listed({Value(a2_45550), Value(Jmin((y_45551 - 3.0), ((num(({ Value t95495 = ({ const Value t95493[] = {element(l_45546, e_45549)}; call(down5_45547, undefined, t95493, uint32_t(1)); }); add(t95495, ({ const Value t95494[] = {element(l_45546, (e_45549 - 1.0))}; call(down5_45547, undefined, t95494, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t95491, NM(5), SITE(62156), t95492, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t95496 = P14_45545; ({ const Value t95497[] = {({ Arr* t95498 = array(2); spread(t95498, l_45546); spread(t95498, low9_45548); Value{t95498}; }), ({ const Value t95499 = K_45544; ({ const Value t95500[] = {({ const Value t95501 = K_45544; ({ const Value t95502[] = {get(get(K_45544, NM(154), SITE(62157)), NM(63), SITE(62158)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_45544, NM(154), SITE(62159)), NM(231), SITE(62160))))))}; invoke(t95501, NM(199), SITE(62161), t95502, uint32_t(3)); }); })}; invoke(t95499, NM(198), SITE(62162), t95500, uint32_t(1)); }); }), Value(false)}; invoke(t95496, NM(211), SITE(62163), t95497, uint32_t(3)); }); });
return undefined;
}
// heap 13200
Value w6781(const Call& c) { (void)c;     Value K_46046 = c[0]; Value i_46047 = c[1]; Value T4_46048 = c[2]; 
Value P14_46049 = f92(K_46046, T4_46048, made(SHAPE(1188), {Value(1.0), Value(0.0)})); double h4_46050 = (62.0 + (26.0 * num(({ const Value t97158 = T4_46048; ({ const Value t97159[] = {Value(1.0)}; invoke(t97158, NM(108), SITE(63407), t97159, uint32_t(1)); }); })))); double W8_46051 = (270.0 + (90.0 * num(({ const Value t97160 = T4_46048; ({ const Value t97161[] = {Value(2.0)}; invoke(t97160, NM(108), SITE(63408), t97161, uint32_t(1)); }); })))); Value l_46052 = listed({listed({Value((-W8_46051)), Value((-14.0))}), listed({Value(((-W8_46051) * 0.72)), Value((h4_46050 * 0.28))}), listed({Value(((-W8_46051) * 0.55)), Value((h4_46050 * 0.3))}), listed({Value(((-W8_46051) * 0.3)), Value((h4_46050 * 0.82))}), listed({Value(((-W8_46051) * 0.2)), Value((h4_46050 * 0.97))}), listed({Value((-20.0)), Value(h4_46050)}), listed({Value((W8_46051 * 0.16)), Value(h4_46050)}), listed({Value((W8_46051 * 0.34)), Value((h4_46050 * 0.7))}), listed({Value((W8_46051 * 0.5)), Value((h4_46050 * 0.66))}), listed({Value((W8_46051 * 0.76)), Value((h4_46050 * 0.2))}), listed({Value(W8_46051), Value((-14.0))})});
(void)({ const Value t97162 = P14_46049; ({ const Value t97163[] = {l_46052, ({ const Value t97164 = K_46046; ({ const Value t97165[] = {({ const Value t97166 = K_46046; ({ const Value t97167[] = {({ const Value t97168 = K_46046; ({ const Value t97169[] = {get(i_46047, NM(88), SITE(63409)), ({ const Value t97170 = K_46046; ({ const Value t97171[] = {({ const Value t97172 = get(K_46046, NM(154), SITE(63410)); ({ const Value t97173[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t97172, NM(237), SITE(63411), t97173, uint32_t(1)); }); })}; invoke(t97170, NM(253), SITE(63412), t97171, uint32_t(1)); }); })}; invoke(t97168, NM(256), SITE(63413), t97169, uint32_t(2)); }); }), get(get(K_46046, NM(154), SITE(63414)), NM(63), SITE(63415)), Value((0.5 * (1.0 - num(get(get(K_46046, NM(154), SITE(63416)), NM(231), SITE(63417))))))}; invoke(t97166, NM(199), SITE(63418), t97167, uint32_t(3)); }); })}; invoke(t97164, NM(198), SITE(63419), t97165, uint32_t(1)); }); })}; invoke(t97162, NM(211), SITE(63420), t97163, uint32_t(2)); }); });
(void)({ const Value t97174 = P14_46049; ({ const Value t97175[] = {listed({listed({Value((W8_46051 * 0.16)), Value(h4_46050)}), listed({Value((W8_46051 * 0.34)), Value((h4_46050 * 0.7))}), listed({Value((W8_46051 * 0.5)), Value((h4_46050 * 0.66))}), listed({Value((W8_46051 * 0.76)), Value((h4_46050 * 0.2))}), listed({Value(W8_46051), Value((-14.0))}), listed({Value((W8_46051 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t97174, NM(218), SITE(63421), t97175, uint32_t(2)); }); });
(void)({ const Value t97176 = P14_46049; ({ const Value t97177[] = {listed({listed({listed({Value(((-W8_46051) * 0.72)), Value((h4_46050 * 0.2))}), listed({Value(((-W8_46051) * 0.1)), Value((h4_46050 * 0.5))}), listed({Value((W8_46051 * 0.3)), Value((h4_46050 * 0.5))})}), listed({listed({Value((W8_46051 * 0.5)), Value((h4_46050 * 0.4))}), listed({Value(((-W8_46051) * 0.05)), Value((h4_46050 * 0.72))}), listed({Value(((-W8_46051) * 0.2)), Value((h4_46050 * 0.95))})})}), ({ const Value t97178 = K_46046; ({ const Value t97179[] = {({ const Value t97180 = K_46046; ({ const Value t97181[] = {get(i_46047, NM(88), SITE(63422)), ({ const Value t97182 = get(K_46046, NM(154), SITE(63423)); ({ const Value t97183[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t97182, NM(237), SITE(63424), t97183, uint32_t(1)); }); })}; invoke(t97180, NM(256), SITE(63425), t97181, uint32_t(2)); }); }), Value(0.8)}; invoke(t97178, NM(198), SITE(63426), t97179, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_46048, NM(200), SITE(63427))))))}; invoke(t97176, NM(213), SITE(63428), t97177, uint32_t(3)); }); });
double k_46053 = double(i32((num(({ const Value t97184 = T4_46048; ({ const Value t97185[] = {Value(3.0)}; invoke(t97184, NM(108), SITE(63429), t97185, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_46054 = (-6.0);
if ((k_46053 == 0.0)) {
{
(void)({ const Value t97186 = P14_46049; ({ const Value t97187[] = {listed({listed({Value((a2_46054 - 28.0)), Value(h4_46050)}), listed({Value(a2_46054), Value((h4_46050 + 50.0))})}), listed({listed({Value((a2_46054 + 28.0)), Value(h4_46050)}), listed({Value(a2_46054), Value((h4_46050 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t97186, NM(224), SITE(63430), t97187, uint32_t(5)); }); });
(void)({ const Value t97188 = P14_46049; ({ const Value t97189[] = {listed({listed({listed({Value((a2_46054 - 28.0)), Value(h4_46050)}), listed({Value(a2_46054), Value((h4_46050 + 50.0))}), listed({Value((a2_46054 + 28.0)), Value(h4_46050)}), listed({Value((a2_46054 - 28.0)), Value(h4_46050)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_46048, NM(200), SITE(63431))))))}; invoke(t97188, NM(213), SITE(63432), t97189, uint32_t(3)); }); });
}
} else {
if ((k_46053 == 1.0)) {
{
(void)({ const Value t97190 = P14_46049; ({ const Value t97191[] = {listed({listed({Value((a2_46054 - 8.0)), Value((h4_46050 - 2.0))}), listed({Value((a2_46054 - 8.6)), Value((h4_46050 + 15.0))}), listed({Value((a2_46054 + 8.0)), Value((h4_46050 + 14.0))}), listed({Value((a2_46054 + 8.4)), Value((h4_46050 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t97190, NM(211), SITE(63433), t97191, uint32_t(2)); }); });
}
} else {
{
Value q2_46055 = Value(array());
{ double e_46056 = 0.0;
for (; (e_46056 <= 26.0); (e_46056 = (e_46056 + 1.0))) {
{
double u_46057 = (e_46056 / 26.0);
(void)({ const Value t97193 = q2_46055; ({ const Value t97194[] = {listed({Value(((a2_46054 - 21.0) + (42.0 * u_46057))), Value(((h4_46050 + 3.0) + ((15.0 * std::fabs(std::sin((u_46057 * 7.2)))) * (0.4 + (0.6 * u_46057)))))})}; invoke(t97193, NM(5), SITE(63434), t97194, uint32_t(1)); }); });
}
} }
(void)({ const Value t97195 = P14_46049; ({ const Value t97196[] = {listed({q2_46055, ({ const Value t97197 = q2_46055; ({ const Value t97198[] = {Value(function(w6782, "", 1, {}, 2))}; invoke(t97197, NM(41), SITE(63435), t97198, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_46048, NM(200), SITE(63436))))))}; invoke(t97195, NM(213), SITE(63437), t97196, uint32_t(3)); }); });
(void)({ const Value t97199 = P14_46049; ({ const Value t97200[] = {listed({listed({listed({Value((a2_46054 - 14.0)), Value(h4_46050)}), listed({Value((a2_46054 - 14.0)), Value((h4_46050 + 11.0))})}), listed({listed({Value((a2_46054 + 2.0)), Value(h4_46050)}), listed({Value((a2_46054 + 2.0)), Value((h4_46050 + 10.0))})}), listed({listed({Value((a2_46054 + 17.0)), Value(h4_46050)}), listed({Value((a2_46054 + 17.0)), Value((h4_46050 + 15.0))})})}), get(P14_46049, NM(205), SITE(63438)), Value(0.7)}; invoke(t97199, NM(213), SITE(63439), t97200, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_46046, NM(154), SITE(63440)), NM(328), SITE(63441)), Value((-4.0)), 1) && less(get(T4_46048, NM(200), SITE(63442)), Value(0.3), 1))) {
{ double e_46060 = 0.0;
for (; (e_46060 < 5.0); (e_46060 = (e_46060 + 1.0))) {
{
(void)({ Value t97206 = get(K_46046, NM(110), SITE(63444)); ({ const Value t97205 = ({ const Value t97202 = T4_46048; ({ const Value t97203[] = {({ Value t97204 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t97204, Jmod(e_46060, 3.0)); })}; invoke(t97202, NM(206), SITE(63443), t97203, uint32_t(1)); }); }); set(t97206, NM(49), t97205, SITE(63445)); t97205; }); });
(void)({ const Value t97207 = get(K_46046, NM(110), SITE(63446)); ({ const Value t97208[] = {({ const Value t97209 = P14_46049; ({ const Value t97210[] = {Value(({ double t97212 = ((-40.0) + (e_46060 * 13.0)); (t97212 + (5.0 * std::sin(({ double t97211 = (num(get(K_46046, NM(105), SITE(63447))) * 0.05); (t97211 + (e_46060 * 2.0)); })))); }))}; invoke(t97209, NM(90), SITE(63448), t97210, uint32_t(1)); }); }), ({ const Value t97213 = P14_46049; ({ const Value t97214[] = {Value((h4_46050 + 1.8))}; invoke(t97213, NM(207), SITE(63449), t97214, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_46048, NM(200), SITE(63450)))))), Value(Jmax(1.5, (1.8 * num(get(T4_46048, NM(200), SITE(63451))))))}; invoke(t97207, NM(243), SITE(63452), t97208, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t97215 = P14_46049; ({ const Value t97216[] = {Value(a2_46054), Value((h4_46050 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t97215, NM(227), SITE(63453), t97216, uint32_t(5)); }); });
return undefined;
}
// conveyor 13745
Value w6810(const Call& c) { Globals& G = *now_; (void)c;     Value K_46344 = c[0]; Value i_46345 = c[1]; Value T4_46346 = c[2]; 
Value P14_46347 = f92(K_46344, T4_46346, made(SHAPE(177), {Value((less(({ const Value t98124 = T4_46346; ({ const Value t98125[] = {Value(1.0)}; invoke(t98124, NM(108), SITE(63982), t98125, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_46348 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_46350 = 26.0; double a0_46351 = (-250.0); double a1_46352 = 250.0; Value up6_46353 = Value(array()); Value lo_46354 = Value(array());
{ double e_46356 = 0.0;
for (; (e_46356 <= n3_46350); (e_46356 = (e_46356 + 1.0))) {
{
Value a2_46357 = ({ const Value t98127[] = {Value(a0_46351), Value(a1_46352), Value((e_46356 / n3_46350))}; call(G.mix_26, undefined, t98127, uint32_t(3)); });
(void)({ const Value t98128 = up6_46353; ({ const Value t98129[] = {listed({a2_46357, Value((f6811(a2_46357) + 11.0))})}; invoke(t98128, NM(5), SITE(63983), t98129, uint32_t(1)); }); });
(void)({ const Value t98130 = lo_46354; ({ const Value t98131[] = {listed({a2_46357, Value((f6811(a2_46357) - 3.0))})}; invoke(t98130, NM(5), SITE(63984), t98131, uint32_t(1)); }); });
}
} }
(void)({ const Value t98132 = P14_46347; ({ const Value t98133[] = {up6_46353, lo_46354, Value(40.0), q2_46348, Value(0.9)}; invoke(t98132, NM(224), SITE(63985), t98133, uint32_t(5)); }); });
(void)({ const Value t98134 = P14_46347; ({ const Value t98135[] = {listed({up6_46353, lo_46354, ({ const Value t98136 = up6_46353; ({ const Value t98137[] = {Value(function(w6812, "", 1, {}, 2))}; invoke(t98136, NM(41), SITE(63986), t98137, uint32_t(1)); }); })}), q2_46348, Value(Jmax(1.1, (2.0 * num(get(T4_46346, NM(200), SITE(63987))))))}; invoke(t98134, NM(213), SITE(63988), t98135, uint32_t(3)); }); });
for (Walk t98138(listed({Value((-140.0)), Value(110.0)})); t98138.next();) { Value a2_46360 = t98138.now();
{
(void)({ const Value t98139 = P14_46347; ({ const Value t98140[] = {listed({listed({Value((num(a2_46360) - 24.0)), Value(0.0)}), listed({Value((num(a2_46360) - 4.0)), Value((f6811(a2_46360) - 3.0))})}), listed({listed({add(a2_46360, Value(24.0)), Value(0.0)}), listed({add(a2_46360, Value(4.0)), Value((f6811(a2_46360) - 3.0))})}), Value(5.0), q2_46348, Value(1.2)}; invoke(t98139, NM(224), SITE(63989), t98140, uint32_t(5)); }); });
(void)({ const Value t98141 = P14_46347; ({ const Value t98142[] = {Value((num(a2_46360) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t98141, NM(212), SITE(63990), t98142, uint32_t(5)); }); });
}
}
(void)({ const Value t98143 = P14_46347; ({ const Value t98144[] = {Value(250.0), Value((f6811(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_46348}; invoke(t98143, NM(214), SITE(63991), t98144, uint32_t(6)); }); });
(void)({ const Value t98145 = P14_46347; ({ const Value t98146[] = {Value((a0_46351 - 20.0)), Value((f6811(Value(a0_46351)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t98145, NM(212), SITE(63992), t98146, uint32_t(5)); }); });
(void)({ const Value t98147 = P14_46347; ({ const Value t98148[] = {Value((a0_46351 - 18.0)), Value((f6811(Value(a0_46351)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_46345, NM(86), SITE(63993)), made(SHAPE(423), {Value(1.0)})}; invoke(t98147, NM(222), SITE(63994), t98148, uint32_t(10)); }); });
(void)({ const Value t98149 = P14_46347; ({ const Value t98150[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t98149, NM(211), SITE(63995), t98150, uint32_t(2)); }); });
{ double e_46361 = 0.0;
for (; (e_46361 < 12.0); (e_46361 = (e_46361 + 1.0))) {
(void)({ const Value t98152 = P14_46347; ({ const Value t98153[] = {({ const Value t98154[] = {Value(a0_46351), Value(a1_46352), Value((e_46361 / 11.0))}; call(G.mix_26, undefined, t98154, uint32_t(3)); }), Value((f6811(({ const Value t98155[] = {Value(a0_46351), Value(a1_46352), Value((e_46361 / 11.0))}; call(G.mix_26, undefined, t98155, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t98152, NM(225), SITE(63996), t98153, uint32_t(6)); }); });
} }
(void)({ const Value t98156 = P14_46347; ({ const Value t98157[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t98156, NM(225), SITE(63997), t98157, uint32_t(4)); }); });
return undefined;
}
// beachboat 15795
Value w6976(const Call& c) { Globals& G = *now_; (void)c;     Value K_47278 = c[0]; Value q2_47279 = c[1]; Value T4_47280 = c[2]; 
Value P14_47281 = f92(K_47278, T4_47280, made(SHAPE(177), {Value((less(({ const Value t100445 = T4_47280; ({ const Value t100446[] = {Value(1.0)}; invoke(t100445, NM(108), SITE(65412), t100446, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_47282 = ({ Value t100449 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t100449, double(i32((num(({ const Value t100447 = T4_47280; ({ const Value t100448[] = {Value(2.0)}; invoke(t100447, NM(108), SITE(65413), t100448, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t100450 = T4_47280; ({ const Value t100451[] = {get(T4_47280, NM(0), SITE(65414)), get(T4_47280, NM(33), SITE(65415)), Value(4.0)}; invoke(t100450, NM(289), SITE(65416), t100451, uint32_t(3)); }); });
(void)({ const Value t100452 = P14_47281; ({ const Value t100453[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_47282}; invoke(t100452, NM(211), SITE(65417), t100453, uint32_t(2)); }); });
(void)({ const Value t100454 = P14_47281; ({ const Value t100455[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t100454, NM(213), SITE(65418), t100455, uint32_t(3)); }); });
(void)({ const Value t100456 = P14_47281; ({ const Value t100457[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t100456, NM(212), SITE(65419), t100457, uint32_t(5)); }); });
(void)({ const Value t100458 = P14_47281; ({ const Value t100459[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_47281, NM(205), SITE(65420)), Value(0.9)}; invoke(t100458, NM(213), SITE(65421), t100459, uint32_t(3)); }); });
(void)({ const Value t100460 = P14_47281; ({ const Value t100461[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t100460, NM(211), SITE(65422), t100461, uint32_t(2)); }); });
{ double e_47283 = 0.0;
for (; (e_47283 < 4.0); (e_47283 = (e_47283 + 1.0))) {
(void)({ const Value t100463 = P14_47281; ({ const Value t100464[] = {({ Arr* t100465 = array(2); t100465->push(listed({listed({Value((5.4 + (e_47283 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_47283 * 1.4))), Value(2.0)})})); spread(t100465, ((e_47283 < 3.0) ? listed({listed({listed({Value((5.4 + (e_47283 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_47283 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_47283 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t100465}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t100463, NM(213), SITE(65423), t100464, uint32_t(3)); }); });
} }
if (truthy(({ const Value t100466[] = {K_47278}; call(G.out_521, undefined, t100466, uint32_t(1)); }))) {
(void)({ const Value t100467[] = {K_47278, q2_47279, Value(5.6), made(SHAPE(1213), {TX(615), TX(6102), Value(1.0), Value(3.0), TX(370)})}; call(G.one2_523, undefined, t100467, uint32_t(4)); });
}
return undefined;
}
// function 16494
Value w7040(const Call& c) { (void)c;   const Value h4_47688 = c.fn->held_()[0];  Value s2_47689 = c[0]; 
Value m3_47690 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_47691 = (4.0 + double(i32((num(({ const Value t101605[] = {s2_47689, Value(1.0)}; call(h4_47688, undefined, t101605, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_47692 = 0.0;
for (; (i_47692 < n3_47691); (i_47692 = (i_47692 + 1.0))) {
{
double y_47693 = (0.56 + ((0.38 * i_47692) / (n3_47691 - 1.0))); double w_47694 = ({ double t101608 = (0.25 - ((0.15 * i_47692) / n3_47691)); (t101608 * (0.75 + (0.5 * num(({ const Value t101607[] = {s2_47689, Value(i_47692), Value(2.0)}; call(h4_47688, undefined, t101607, uint32_t(3)); }))))); }); double x_47695 = ({ double t101610 = ((num(({ const Value t101609[] = {s2_47689, Value(i_47692), Value(3.0)}; call(h4_47688, undefined, t101609, uint32_t(3)); })) - 0.5) * 0.2); (t101610 * (1.0 - (i_47692 / n3_47691))); }); Value l_47696 = Value(array());
{ double e_47697 = 0.0;
for (; (e_47697 < 14.0); (e_47697 = (e_47697 + 1.0))) {
{
double a2_47698 = (((e_47697 / 14.0) * M_PI) * 2.0); double r_47699 = (0.82 + (0.3 * num(({ const Value t101612[] = {s2_47689, Value(({ double t101613 = (i_47692 * 20.0); (t101613 + e_47697); }))}; call(h4_47688, undefined, t101612, uint32_t(2)); }))));
(void)({ const Value t101614 = l_47696; ({ const Value t101615[] = {listed({Value((x_47695 + ((std::cos(a2_47698) * w_47694) * r_47699))), Value((y_47693 + (((std::sin(a2_47698) * 0.09) * r_47699) * ((std::sin(a2_47698) < 0.0) ? 0.55 : 1.0))))})}; invoke(t101614, NM(5), SITE(66115), t101615, uint32_t(1)); }); });
}
} }
(void)({ const Value t101616 = m3_47690; ({ const Value t101617[] = {l_47696}; invoke(t101616, NM(5), SITE(66116), t101617, uint32_t(1)); }); });
}
} }
return ({ const Value t101618 = global(NM(2), SITE(66117)); ({ const Value t101619[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {m3_47690})}; invoke(t101618, NM(406), SITE(66118), t101619, uint32_t(2)); }); });
}
// yard 18699
Value w7112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_47868 = c[0]; Value z_47869 = c[1]; 
(void)({ const Value t101915 = g_47868; Value t101914 = get(t101915, NM(1), SITE(66302)); if (t101914.none()) { t101914 = get(g_47868, NM(86), SITE(66304)); set(t101915, NM(1), t101914, SITE(66303)); } t101914; });
return ({ const Value t101916 = self; ({ const Value t101917[] = {made(SHAPE(1232), {get(g_47868, NM(117), SITE(66305)), get(g_47868, NM(11), SITE(66306)), get(g_47868, NM(1), SITE(66307)), get(g_47868, NM(64), SITE(66308)), Value(0.0), Value(1.0), z_47869}), ({ const Value t101918 = self; ({ const Value t101919[] = {({ const Value t101920[] = {get(get(self, NM(1135), SITE(66309)), NM(2531), SITE(66310)), ({ const Value t101921 = self; invoke(t101921, NM(1250), SITE(66311), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t101920, uint32_t(2)); })}; invoke(t101918, NM(1305), SITE(66312), t101919, uint32_t(1)); }); }), TX(2693)}; invoke(t101916, NM(2527), SITE(66313), t101917, uint32_t(3)); }); });
}
// function 18804
Value w7119(const Call& c) { (void)c;     Value a2_47921 = c[0]; Value b_47922 = c[1]; 
return Value(({ Value t102120 = get(a2_47921, NM(64), SITE(66522)); (num(t102120) - num(get(b_47922, NM(64), SITE(66523)))); }));
}
// in 19103
Value w7140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47966 = c[0]; Value b_47967 = c[1]; 
return add(a2_47966, Value(({ double t102225 = (num(b_47967) - num(a2_47966)); (t102225 * num(({ const Value t102224 = self; invoke(t102224, NM(1250), SITE(66661), nullptr, uint32_t(0)); }))); })));
}
// plan 19361
Value w7167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48113 = c[0]; Value v_48114 = c[1]; Value c2_48115 = c[2]; 
Value T4_48116 = get(self, NM(809), SITE(67096)); Value w_48117 = get(T4_48116, NM(30), SITE(67097));
{ Box* x_48118 = box(add(s2_48113, Value(Jmax(1900.0, (num(v_48114) * num(({ const Value t102647 = self; ({ const Value t102648[] = {Value(55.0), Value(100.0)}; invoke(t102647, NM(410), SITE(67098), t102648, uint32_t(2)); }); }))))))); double n3_48119 = 0.0;
for (bool t102646 = false;; t102646 = true) { if (t102646) { x_48118 = box(x_48118->v); (n3_48119 = (n3_48119 + 1.0));
(void)(x_48118->v = add(x_48118->v, Value(130.0)));
 } if (!(n3_48119 < 60.0)) break;
{
bool ok2_48120 = true;
for (Walk t102649(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t102649.next();) { Value a2_48121 = t102649.now();
{
Value q2_48122 = ({ const Value t102650 = get(T4_48116, NM(1180), SITE(67099)); ({ const Value t102651[] = {add(x_48118->v, a2_48121)}; invoke(t102650, NM(6), SITE(67100), t102651, uint32_t(1)); }); });
if (truthy(({ const Value t102659 = ({ const Value t102655 = ({ const Value t102654 = ({ const Value t102653 = ({ const Value t102652 = get(q2_48122, NM(79), SITE(67101)); truthy(t102652) ? t102652 : get(q2_48122, NM(432), SITE(67102)); }); truthy(t102653) ? t102653 : Value(less(get(q2_48122, NM(461), SITE(67103)), Value((1.0 / 420.0)), 1)); }); truthy(t102654) ? t102654 : Value((std::fabs(num(get(q2_48122, NM(370), SITE(67104)))) > 0.045)); }); truthy(t102655) ? t102655 : Value(equal(get(q2_48122, NM(391), SITE(67105)), TX(168))); }); truthy(t102659) ? t102659 : Value(({ Value t102658 = get(q2_48122, NM(1053), SITE(67106)); !equal(t102658, get(({ const Value t102656 = get(T4_48116, NM(1180), SITE(67107)); ({ const Value t102657[] = {x_48118->v}; invoke(t102656, NM(6), SITE(67108), t102657, uint32_t(1)); }); }), NM(1053), SITE(67109))); })); }))) {
(void)(ok2_48120 = false);
}
}
}
if (truthy(({ const bool t102660 = ok2_48120; !t102660 ? Value(t102660) : get(T4_48116, NM(261), SITE(67110)); }))) {
{
for (Walk t102661(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t102661.next();) { Value a2_48123 = t102661.now();
if (truthy(({ const Value t102669 = ({ const Value t102666 = ({ const Value t102662 = get(T4_48116, NM(261), SITE(67111)); ({ const Value t102663[] = {add(x_48118->v, a2_48123), Value(1.0)}; invoke(t102662, NM(485), SITE(67112), t102663, uint32_t(2)); }); }); truthy(t102666) ? t102666 : ({ const Value t102664 = get(T4_48116, NM(261), SITE(67113)); ({ const Value t102665[] = {add(x_48118->v, a2_48123), Value(1.0)}; invoke(t102664, NM(362), SITE(67114), t102665, uint32_t(2)); }); }); }); truthy(t102669) ? t102669 : Value(less(({ const Value t102667 = get(T4_48116, NM(261), SITE(67115)); ({ const Value t102668[] = {add(x_48118->v, a2_48123), Value(1.0)}; invoke(t102667, NM(1272), SITE(67116), t102668, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_48120 = false);
}
}
}
}
if (truthy(({ const bool t102674 = !ok2_48120; t102674 ? Value(t102674) : ({ const Value t102672 = ({ const Value t102670 = w_48117; ({ const Value t102671[] = {Value((num(x_48118->v) - 420.0)), add(x_48118->v, Value(420.0))}; invoke(t102670, NM(73), SITE(67117), t102671, uint32_t(2)); }); }); ({ const Value t102673[] = {Value(function(w7168, "", 1, {Value(reinterpret_cast<uint64_t>(x_48118), 0)}, 2))}; invoke(t102672, NM(8), SITE(67118), t102673, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t102675 = made(SHAPE(1241), {x_48118->v, get(c2_48115, NM(168), SITE(67119)), null}); set(self, NM(2141), t102675, SITE(67120)); t102675; });
return undefined;
}
} }
return undefined;
}
// every 19491
Value w7189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_48190 = c[0]; Value t102868 = c[1]; if (t102868.undef()) t102868 = Value(1.0); Value k_48191 = t102868; 
Value share6_48192 = ({ const Value t102869[] = {({ const Value t102870 = get(st4_48190, NM(14), SITE(67302)); !t102870.none() ? t102870 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp_25, undefined, t102869, uint32_t(3)); }); double m3_48193 = (((60.0 * num(({ Value t102873 = G.EVERY2_650; element(t102873, ({ const Value t102871[] = {Value(Jround(num(({ const Value t102872 = get(st4_48190, NM(401), SITE(67303)); !t102872.none() ? t102872 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp_25, undefined, t102871, uint32_t(3)); })); }))) * num(k_48191)) / num(share6_48192));
return Value((m3_48193 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t102874 = self; invoke(t102874, NM(1250), SITE(67304), nullptr, uint32_t(0)); }))))))))));
}
// asphalt 20209
Value w7249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48540 = c[0]; Value W8_48541 = c[1]; 
Value w_48542 = get(get(self, NM(809), SITE(68241)), NM(30), SITE(68242)); double X_48543 = (({ Value t103697 = get(o_48540, NM(96), SITE(68243)); (num(t103697) * num(get(o_48540, NM(150), SITE(68244)))); }) * Jmin(num(W8_48541), 4.0)); Value l_48544 = listed({({ const Value t103698 = w_48542; ({ const Value t103699[] = {get(o_48540, NM(64), SITE(68245))}; invoke(t103698, NM(98), SITE(68246), t103699, uint32_t(1)); }); }), ({ const Value t103700 = w_48542; ({ const Value t103701[] = {add(get(o_48540, NM(64), SITE(68247)), Value((X_48543 / 2.0)))}; invoke(t103700, NM(98), SITE(68248), t103701, uint32_t(1)); }); }), ({ const Value t103702 = w_48542; ({ const Value t103703[] = {add(get(o_48540, NM(64), SITE(68249)), Value(X_48543))}; invoke(t103702, NM(98), SITE(68250), t103703, uint32_t(1)); }); })});
double lo_48545 = 0.0; double hi_48546 = 99.0; bool rail2_48547 = false;
for (Walk t103704(l_48544); t103704.next();) { Value q3_48549 = t103704.now();
{
(void)(lo_48545 = ({ double t103706 = lo_48545; Jmax(t103706, num(({ const Value t103705[] = {q3_48549}; call(G.nearOf_42, undefined, t103705, uint32_t(1)); }))); }));
(void)(hi_48546 = ({ double t103708 = hi_48546; Jmin(t103708, num(({ const Value t103707[] = {q3_48549}; call(G.farOf_43, undefined, t103707, uint32_t(1)); }))); }));
if (less(get(q3_48549, NM(485), SITE(68251)), Value(0.02), 1)) {
(void)(rail2_48547 = true);
}
}
}
if (rail2_48547) {
for (Walk t103709(l_48544); t103709.next();) { Value q3_48550 = t103709.now();
if (less(get(o_48540, NM(96), SITE(68252)), Value(0.0), 1)) {
(void)(hi_48546 = ({ double t103712 = hi_48546; Jmin(t103712, (({ double t103711 = G.OURS_33; (t103711 + ({ double t103710 = G.LANE_32; (t103710 * (num(get(q3_48550, NM(97), SITE(68253))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_48545 = ({ double t103714 = lo_48545; Jmax(t103714, (num(({ const Value t103713[] = {q3_48550}; call(G.base_39, undefined, t103713, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_48548 = element(l_48544, 0.0);
return made(SHAPE(1259), {Value(lo_48545), Value(hi_48546), Value(rail2_48547), q2_48548, Value((num(({ double t103718 = ({ double t103716 = G.OURS_33; (t103716 + ({ double t103715 = G.LANE_32; (t103715 * (num(get(q2_48548, NM(97), SITE(68254))) - 1.0)); })); }); add(Value(t103718), ({ const Value t103717[] = {q2_48548}; call(G.base_39, undefined, t103717, uint32_t(1)); })); })) / 2.0))});
}
// way 20757
Value w7302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48854 = c[0]; Value t_48855 = c[1]; Value me_48856 = c[2]; Value W8_48857 = c[3]; Value t104463 = c[4]; if (t104463.undef()) t104463 = Value(false); Value ask2_48858 = t104463; 
Value S37_48859 = get(self, NM(575), SITE(68997)); Value l_48860 = ({ const Value t104464 = S37_48859; ({ const Value t104465[] = {o_48854, t_48855, me_48856, W8_48857}; invoke(t104464, NM(73), SITE(68998), t104465, uint32_t(4)); }); }); Value a2_48861 = ({ const Value t104466 = S37_48859; ({ const Value t104467[] = {o_48854, t_48855, me_48856, W8_48857, l_48860}; invoke(t104466, NM(332), SITE(68999), t104467, uint32_t(5)); }); });
if (truthy(({ const Value t104468 = a2_48861; !truthy(t104468) ? t104468 : Value(!truthy(get(a2_48861, NM(2606), SITE(69000)))); }))) {
return a2_48861;
}
if (truthy(ask2_48858)) {
return ({ const Value t104471 = a2_48861; truthy(t104471) ? t104471 : ({ const Value t104469 = S37_48859; ({ const Value t104470[] = {o_48854, t_48855, me_48856, W8_48857, l_48860}; invoke(t104469, NM(13), SITE(69001), t104470, uint32_t(5)); }); }); });
}
Value c2_48862 = ({ const bool t104474 = less(t_48855, Value(1.6), 0); !t104474 ? Value(t104474) : ({ const Value t104472 = S37_48859; ({ const Value t104473[] = {o_48854, t_48855, me_48856, W8_48857}; invoke(t104472, NM(2620), SITE(69002), t104473, uint32_t(4)); }); }); });
return ({ const Value t104487 = ({ const Value t104486 = ({ const Value t104482 = ({ const Value t104479 = ({ const Value t104475 = c2_48862; truthy(t104475) ? t104475 : a2_48861; }); truthy(t104479) ? t104479 : ({ const bool t104478 = less(t_48855, Value(1.6), 0); !t104478 ? Value(t104478) : ({ const Value t104476 = S37_48859; ({ const Value t104477[] = {o_48854, t_48855, me_48856, W8_48857}; invoke(t104476, NM(620), SITE(69003), t104477, uint32_t(4)); }); }); }); }); truthy(t104482) ? t104482 : ({ const Value t104480 = S37_48859; ({ const Value t104481[] = {o_48854, t_48855, me_48856, W8_48857, l_48860}; invoke(t104480, NM(13), SITE(69004), t104481, uint32_t(5)); }); }); }); truthy(t104486) ? t104486 : ({ const bool t104485 = less(t_48855, Value(1.6), 0); !t104485 ? Value(t104485) : ({ const Value t104483 = S37_48859; ({ const Value t104484[] = {o_48854, t_48855, me_48856, W8_48857, Value(true)}; invoke(t104483, NM(620), SITE(69005), t104484, uint32_t(5)); }); }); }); }); truthy(t104487) ? t104487 : null; });
}
// function 21037
Value w7319(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_48966 = c[0]; 
return ({ const bool t104924 = !truthy(element(q2_48966, 3.0)); t104924 ? Value(t104924) : ({ const Value t104921 = q2_48966; const Value t104922 = element(t104921, Value(3.0)); ({ const Value t104923[] = {get(self, NM(919), SITE(69471))}; call(t104922, t104921, t104923, uint32_t(1)); }); }); });
}
// photo 22358
Value w7440(const Call& c) { (void)c;      
return made(SHAPE(597), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// binoc 22360
Value w7442(const Call& c) { Globals& G = *now_; (void)c;     Value t_49451 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t106377[] = {Value((num(t_49451) * 0.8))}; call(G.sin2_708, undefined, t106377, uint32_t(1)); })))))});
}
// function 26866
Value w7644(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_50117 = c[0]; 
return Value(!truthy(({ const Value t107603 = ({ const Value t107602 = get(self, NM(852), SITE(71883)); invoke(t107602, NM(240), SITE(71884), nullptr, uint32_t(0)); }); ({ const Value t107604[] = {Value(function(w7645, "", 1, {q2_50117}, 2))}; invoke(t107603, NM(8), SITE(71885), t107604, uint32_t(1)); }); })));
}
// laneZ2 28088
Value w7729(const Call& c) { Globals& G = *now_; (void)c;     Value d_50450 = c[0]; 
return Value((30.0 - ({ Value t108982 = ({ const Value t108981[] = {d_50450}; call(G.slip_554, undefined, t108981, uint32_t(1)); }); (num(t108982) * num(get(G.STOP_553, NM(833), SITE(73136)))); })));
}
// function 28552
Value w7758(const Call& c) { (void)c;     Value q2_50552 = c[0]; 
return get(q2_50552, NM(838), SITE(73448));
}
// function 32808
static Sleeper g7820(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_50730 = c.fn->held_()[0]; const Value X_50729 = c.fn->held_()[1]; const Value b_50727 = c.fn->held_()[2];  
double t_50731 = 0.0;
while ((t_50731 < 1.0)) {
{
(void)(t_50731 = ({ double t110315 = t_50731; (t110315 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t110317 = add(x02_50730, Value(({ double t110316 = (num(X_50729) - num(x02_50730)); (t110316 * Jmin(1.0, t_50731)); }))); set(b_50727, NM(0), t110317, SITE(74118)); t110317; });
(void)({ const double t110320 = (((({ double t110319 = (4.0 * t_50731); (t110319 * (1.0 - t_50731)); }) * 1.5) > 0.0) ? (({ double t110318 = (4.0 * t_50731); (t110318 * (1.0 - t_50731)); }) * 1.5) : 0.0); set(b_50727, NM(616), Value(t110320), SITE(74119)); t110320; });
}
}
(void)({ const double t110321 = 0.0; set(b_50727, NM(616), Value(t110321), SITE(74120)); t110321; });
co_return undefined;
}
Value w7820(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7820(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32866
static Sleeper g7824(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50738 = c[0]; 
Value s2_50739 = ({ const Value t110388 = S37_50738; ({ const Value t110389[] = {TX(35), TX(32)}; invoke(t110388, NM(899), SITE(74169), t110389, uint32_t(2)); }); }); Value a2_50740 = ({ const Value t110390 = S37_50738; ({ const Value t110391[] = {({ const Value t110392 = S37_50738; ({ const Value t110393[] = {TX(662), TX(876), TX(16)}; invoke(t110392, NM(899), SITE(74170), t110393, uint32_t(3)); }); }), s2_50739}; invoke(t110390, NM(900), SITE(74171), t110391, uint32_t(2)); }); }); Value b_50741 = ({ const Value t110394 = S37_50738; ({ const Value t110395[] = {TX(1216), get(a2_50740, NM(0), SITE(74172)), add(get(S37_50738, NM(88), SITE(74173)), Value(0.08)), made(SHAPE(251), {({ const Value t110396 = S37_50738; ({ const Value t110397[] = {TX(419), TX(930), TX(70), TX(825)}; invoke(t110396, NM(899), SITE(74174), t110397, uint32_t(4)); }); }), ({ const Value t110398 = S37_50738; ({ const Value t110399[] = {Value(0.4)}; invoke(t110398, NM(584), SITE(74175), t110399, uint32_t(1)); }); })})}; invoke(t110394, NM(907), SITE(74176), t110395, uint32_t(4)); }); });
(void)({ const double t110400 = 4.0; set(a2_50740, NM(125), Value(t110400), SITE(74177)); t110400; });
(void)({ const Value t110403 = ({ const Value t110401 = S37_50738; ({ const Value t110402[] = {TX(70), TX(419)}; invoke(t110401, NM(899), SITE(74178), t110402, uint32_t(2)); }); }); set(a2_50740, NM(126), t110403, SITE(74179)); t110403; });
(void)({ const double t110404 = 1.0; set(a2_50740, NM(123), Value(t110404), SITE(74180)); t110404; });
Value roll4_50742 = Value(function(w7825, "roll4", 2, {a2_50740, b_50741, S37_50738}, 0));
if (truthy(({ const Value t110405 = S37_50738; ({ const Value t110406[] = {Value(0.3)}; invoke(t110405, NM(584), SITE(74181), t110406, uint32_t(1)); }); }))) {
(void)({ const Value t110407 = S37_50738; ({ const Value t110408[] = {TX(939), Value((-20.0)), a2_50740}; invoke(t110407, NM(882), SITE(74182), t110408, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t110409[] = {get(S37_50738, NM(0), SITE(74183))}; call(roll4_50742, undefined, t110409, uint32_t(1)); })});
(void)({ const double t110410 = 0.0; set(a2_50740, NM(438), Value(t110410), SITE(74184)); t110410; });
(void)(co_await Each{({ const Value t110411 = a2_50740; ({ const Value t110412[] = {TX(50), Value(1.0)}; invoke(t110411, NM(902), SITE(74185), t110412, uint32_t(2)); }); })});
(void)({ const Value t110413 = a2_50740; const Value t110415 = get(t110413, NM(0), SITE(74186)); const Value t110416 = add(t110415, Value(0.5)); set(t110413, NM(0), t110416, SITE(74187)); t110416; });
(void)(co_await Each{({ const Value t110417 = a2_50740; ({ const Value t110418[] = {TX(664), ({ const Value t110419 = S37_50738; ({ const Value t110420[] = {Value(6.0), Value(10.0)}; invoke(t110419, NM(97), SITE(74188), t110420, uint32_t(2)); }); }), made(SHAPE(98), {TX(804)})}; invoke(t110417, NM(902), SITE(74189), t110418, uint32_t(3)); }); })});
if (truthy(({ const Value t110421 = S37_50738; ({ const Value t110422[] = {Value(0.4)}; invoke(t110421, NM(584), SITE(74190), t110422, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110423 = a2_50740; ({ const Value t110424[] = {TX(1105), ({ const Value t110425 = S37_50738; ({ const Value t110426[] = {Value(5.0), Value(12.0)}; invoke(t110425, NM(97), SITE(74191), t110426, uint32_t(2)); }); }), made(SHAPE(204), {TX(1116), Value((-1.0))})}; invoke(t110423, NM(902), SITE(74192), t110424, uint32_t(3)); }); })});
(void)({ const Value t110427 = S37_50738; ({ const Value t110428[] = {TX(2085), Value((-26.0)), a2_50740}; invoke(t110427, NM(882), SITE(74193), t110428, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t110429 = S37_50738; ({ const Value t110430[] = {Value(0.3)}; invoke(t110429, NM(584), SITE(74194), t110430, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t110431 = a2_50740; ({ const Value t110432[] = {TX(665), Value(7.0), made(SHAPE(98), {TX(1026)})}; invoke(t110431, NM(902), SITE(74195), t110432, uint32_t(3)); }); })});
}
(void)({ const Value t110433 = get(b_50741, NM(0), SITE(74196)); set(a2_50740, NM(0), t110433, SITE(74197)); t110433; });
(void)(co_await Each{({ const Value t110434[] = {(equal(s2_50739, TX(35)) ? add(element(get(S37_50738, NM(296), SITE(74198)), 1.0), Value(3.0)) : Value((num(element(get(S37_50738, NM(296), SITE(74199)), 0.0)) - 3.0)))}; call(roll4_50742, undefined, t110434, uint32_t(1)); })});
co_return undefined;
}
Value w7824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32897
static Sleeper g7826(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50747 = c[0]; 
Value a2_50748 = ({ const Value t110446 = S37_50747; ({ const Value t110447[] = {({ const Value t110448 = S37_50747; ({ const Value t110449[] = {TX(708), TX(662), TX(876)}; invoke(t110448, NM(899), SITE(74216), t110449, uint32_t(3)); }); }), ({ const Value t110450 = S37_50747; ({ const Value t110451[] = {TX(35), TX(32)}; invoke(t110450, NM(899), SITE(74217), t110451, uint32_t(2)); }); })}; invoke(t110446, NM(900), SITE(74218), t110447, uint32_t(2)); }); }); Value b_50749 = ({ const Value t110452 = S37_50747; ({ const Value t110453[] = {TX(1216), add(get(S37_50747, NM(0), SITE(74219)), Value(0.6)), add(get(S37_50747, NM(88), SITE(74220)), Value(0.05))}; invoke(t110452, NM(907), SITE(74221), t110453, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110454 = a2_50748; ({ const Value t110455[] = {get(S37_50747, NM(0), SITE(74222)), get(S37_50747, NM(88), SITE(74223))}; invoke(t110454, NM(898), SITE(74224), t110455, uint32_t(2)); }); })});
(void)({ const Value t110456 = S37_50747; ({ const Value t110457[] = {TX(2085), Value((-20.0)), a2_50748}; invoke(t110456, NM(882), SITE(74225), t110457, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110458 = a2_50748; ({ const Value t110459[] = {TX(1105), Value(6.0), made(SHAPE(177), {Value(1.0)})}; invoke(t110458, NM(902), SITE(74226), t110459, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110460 = a2_50748; ({ const Value t110461[] = {TX(752), Value(2.0)}; invoke(t110460, NM(902), SITE(74227), t110461, uint32_t(2)); }); })});
(void)({ const Value t110462 = S37_50747; ({ const Value t110463[] = {TX(2085), Value((-20.0)), a2_50748}; invoke(t110462, NM(882), SITE(74228), t110463, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110464 = a2_50748; ({ const Value t110465[] = {TX(1105), Value(5.0), made(SHAPE(177), {Value(1.0)})}; invoke(t110464, NM(902), SITE(74229), t110465, uint32_t(3)); }); })});
if (truthy(({ const Value t110466 = S37_50747; ({ const Value t110467[] = {Value(0.12)}; invoke(t110466, NM(584), SITE(74230), t110467, uint32_t(1)); }); }))) {
{
(void)({ const Value t110468 = S37_50747; ({ const Value t110469[] = {TX(6268), Value((-8.0)), a2_50748}; invoke(t110468, NM(882), SITE(74231), t110469, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110470 = a2_50748; ({ const Value t110471[] = {TX(916), Value(3.0)}; invoke(t110470, NM(902), SITE(74232), t110471, uint32_t(2)); }); })});
}
}
(void)({ const Value t110472 = S37_50747; ({ const Value t110473[] = {({ const Value t110474 = Value(function(w7827, "", 0, {a2_50748, b_50749}, 0)); call(t110474, undefined, nullptr, uint32_t(0)); })}; invoke(t110472, NM(291), SITE(74233), t110473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110475 = a2_50748; invoke(t110475, NM(904), SITE(74234), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7826(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7826(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 35016
double f8002(double a2_51286, double b_51287, Value R3_51277) { 
return (a2_51286 + ((b_51287 - a2_51286) * num(call(R3_51277, undefined, nullptr, uint32_t(0)))));
}
// function 35192
Value w8042(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_51409 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_51441 = c[0]; Value q2_51442 = c[1]; 
return Value(({ Value t113362 = ({ const Value t113358[] = {Value(({ Value t113359 = element(p_51441, 0.0); (num(t113359) - num(z0_51409->v)); }))}; call(G.abs7_1023, undefined, t113358, uint32_t(1)); }); (num(t113362) - num(({ const Value t113360[] = {Value(({ Value t113361 = element(q2_51442, 0.0); (num(t113361) - num(z0_51409->v)); }))}; call(G.abs7_1023, undefined, t113360, uint32_t(1)); }))); }));
}
// function 35343
Value w8073(const Call& c) { (void)c;   const Value c2_51496 = c.fn->held_()[0]; const Value X_51498 = c.fn->held_()[1]; const Value Y_51499 = c.fn->held_()[2]; const Value x_51492 = c.fn->held_()[3]; const Value m3_51494 = c.fn->held_()[4]; const Value d_51497 = c.fn->held_()[5]; const Value y_51493 = c.fn->held_()[6];  const Value t113531 = listOf(c[0]); Value u_51522 = element(t113531, 0.0); Value v_51523 = element(t113531, 1.0); Value i_51524 = c[1]; 
return ({ const Value t113532 = c2_51496; const Value t113533 = element(t113532, (truthy(i_51524) ? TX(89) : TX(90))); ({ const Value t113534[] = {f8066(u_51522, x_51492, m3_51494, d_51497), Value(f8067(v_51523, y_51493, m3_51494))}; call(t113533, t113532, t113534, uint32_t(2)); }); });
}
// bag 35493
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value K_51720 = c[0]; Value a2_51721 = c[1]; Value x_51722 = c[2]; Value y_51723 = c[3]; Value m3_51724 = c[4]; Value t_51725 = c[5]; Value line8_51726 = c[6]; 
return ({ const Value t113777 = ({ const Value t113776[] = {K_51720, a2_51721, x_51722, y_51723, m3_51724, line8_51726}; call(G.pen2_1045, undefined, t113776, uint32_t(6)); }); ({ const Value t113778[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t113779[] = {({ const Value t113780 = get(a2_51721, NM(131), SITE(76813)); truthy(t113780) ? t113780 : TX(351); })}; call(t_51725, undefined, t113779, uint32_t(1)); })}; invoke(t113777, NM(212), SITE(76814), t113778, uint32_t(5)); }); });
}
// case 35494
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value K_51727 = c[0]; Value a2_51728 = c[1]; Value x_51729 = c[2]; Value y_51730 = c[3]; Value m3_51731 = c[4]; Value t_51732 = c[5]; Value line8_51733 = c[6]; 
return ({ const Value t113782 = ({ const Value t113781[] = {K_51727, a2_51728, x_51729, y_51730, m3_51731, line8_51733}; call(G.pen2_1045, undefined, t113781, uint32_t(6)); }); ({ const Value t113783[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t113784[] = {({ const Value t113785 = get(a2_51728, NM(131), SITE(76815)); truthy(t113785) ? t113785 : TX(6339); })}; call(t_51732, undefined, t113784, uint32_t(1)); })}; invoke(t113782, NM(212), SITE(76816), t113783, uint32_t(5)); }); });
}
// cart 35615
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value K_51908 = c[0]; Value a2_51909 = c[1]; Value x_51910 = c[2]; Value y_51911 = c[3]; Value m3_51912 = c[4]; Value t_51913 = c[5]; Value line8_51914 = c[6]; 
Value P14_51915 = ({ const Value t114012[] = {K_51908, a2_51909, x_51910, y_51911, m3_51912, line8_51914}; call(G.pen2_1045, undefined, t114012, uint32_t(6)); }); Value q2_51916 = ({ const Value t114013[] = {({ const Value t114014 = get(a2_51909, NM(131), SITE(76917)); truthy(t114014) ? t114014 : TX(828); })}; call(t_51913, undefined, t114013, uint32_t(1)); });
(void)({ const Value t114015[] = {P14_51915, t_51913, Value((-0.6)), Value(0.24)}; call(G.wheel2_1046, undefined, t114015, uint32_t(4)); });
(void)({ const Value t114016[] = {P14_51915, t_51913, Value(0.6), Value(0.24)}; call(G.wheel2_1046, undefined, t114016, uint32_t(4)); });
(void)({ const Value t114017 = P14_51915; ({ const Value t114018[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t114019[] = {TX(393)}; call(t_51913, undefined, t114019, uint32_t(1)); })}; invoke(t114017, NM(212), SITE(76918), t114018, uint32_t(5)); }); });
(void)({ const Value t114020 = P14_51915; ({ const Value t114021[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_51916, Value(false)}; invoke(t114020, NM(212), SITE(76919), t114021, uint32_t(6)); }); });
(void)({ const Value t114022 = P14_51915; ({ const Value t114023[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t114024[] = {TX(71)}; call(t_51913, undefined, t114024, uint32_t(1)); })}; invoke(t114022, NM(204), SITE(76920), t114023, uint32_t(2)); }); });
(void)({ const Value t114025 = P14_51915; ({ const Value t114026[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t114027[] = {TX(71)}; call(t_51913, undefined, t114027, uint32_t(1)); })}; invoke(t114025, NM(204), SITE(76921), t114026, uint32_t(2)); }); });
(void)({ const Value t114028 = P14_51915; ({ const Value t114029[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_51916}; invoke(t114028, NM(250), SITE(76922), t114029, uint32_t(2)); }); });
{ double i_51917 = 0.0;
for (; (i_51917 < 4.0); (i_51917 = (i_51917 + 1.0))) {
(void)({ const Value t114031 = P14_51915; ({ const Value t114032[] = {Value(((-0.92) + (i_51917 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t114033[] = {TX(983)}; call(t_51913, undefined, t114033, uint32_t(1)); }), Value(false)}; invoke(t114031, NM(212), SITE(76923), t114032, uint32_t(6)); }); });
} }
{ double i_51918 = 0.0;
for (; (i_51918 < 6.0); (i_51918 = (i_51918 + 1.0))) {
(void)({ const Value t114035 = P14_51915; ({ const Value t114036[] = {Value(((-0.65) + (i_51918 * 0.22))), Value(1.0), Value(0.07), ({ const Value t114037[] = {(truthy(get(a2_51909, NM(892), SITE(76927))) ? ({ Value t114039 = get(a2_51909, NM(892), SITE(76924)); element(t114039, ({ double t114038 = i_51918; Jmod(t114038, num(lengthOf(get(a2_51909, NM(892), SITE(76925)), SITE(76926)))); })); }) : ({ Value t114040 = listed({TX(395), TX(397)}); element(t114040, double(i32(i_51918) & i32(1.0))); }))}; call(t_51913, undefined, t114037, uint32_t(1)); }), Value(false)}; invoke(t114035, NM(215), SITE(76928), t114036, uint32_t(5)); }); });
} }
if (truthy(get(a2_51909, NM(891), SITE(76929)))) {
{
(void)({ const Value t114041 = get(K_51908, NM(110), SITE(76930)); invoke(t114041, NM(54), SITE(76931), nullptr, uint32_t(0)); });
{ double i_51919 = 0.0;
for (; (i_51919 < 4.0); (i_51919 = (i_51919 + 1.0))) {
{
Value u_51920 = ({ Value t114043 = get(K_51908, NM(105), SITE(76932)); f47(t114043, 0.35, i_51919, Value(4.0), undefined); });
(void)({ Value t114045 = get(K_51908, NM(110), SITE(76933)); ({ const double t114044 = (0.28 * (1.0 - num(u_51920))); set(t114045, NM(163), Value(t114044), SITE(76934)); t114044; }); });
(void)({ const Value t114046 = P14_51915; ({ const Value t114047[] = {Value((0.1 + (0.15 * std::sin(({ double t114048 = (num(u_51920) * 6.0); (t114048 + i_51919); }))))), Value((1.1 + (num(u_51920) * 1.1))), Value((0.08 + (0.16 * num(u_51920)))), ({ const Value t114049[] = {TX(6348)}; call(t_51913, undefined, t114049, uint32_t(1)); }), Value(false)}; invoke(t114046, NM(215), SITE(76935), t114047, uint32_t(5)); }); });
}
} }
(void)({ const Value t114050 = get(K_51908, NM(110), SITE(76936)); invoke(t114050, NM(61), SITE(76937), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_51909, NM(60), SITE(76938)))) {
{
(void)({ Value t114055 = get(P14_51915, NM(110), SITE(76940)); ({ const Value t114054 = ({ const Value t114051 = K_51908; ({ const Value t114052[] = {({ const Value t114053[] = {Value(7.0), Value((0.22 * num(m3_51912)))}; call(G.max8_1022, undefined, t114053, uint32_t(2)); }), Value(700.0)}; invoke(t114051, NM(255), SITE(76939), t114052, uint32_t(2)); }); }); set(t114055, NM(48), t114054, SITE(76941)); t114054; }); });
(void)({ const Value t114056 = TX(34); set(get(P14_51915, NM(110), SITE(76942)), NM(52), t114056, SITE(76943)); t114056; });
(void)({ Value t114059 = get(P14_51915, NM(110), SITE(76944)); ({ const Value t114058 = ({ const Value t114057[] = {TX(960)}; call(t_51913, undefined, t114057, uint32_t(1)); }); set(t114059, NM(49), t114058, SITE(76945)); t114058; }); });
(void)({ const Value t114060 = get(P14_51915, NM(110), SITE(76946)); ({ const Value t114061[] = {get(a2_51909, NM(60), SITE(76947)), ({ const Value t114062 = P14_51915; ({ const Value t114063[] = {Value(0.0)}; invoke(t114062, NM(90), SITE(76948), t114063, uint32_t(1)); }); }), ({ const Value t114064 = P14_51915; ({ const Value t114065[] = {Value(0.62)}; invoke(t114064, NM(207), SITE(76949), t114065, uint32_t(1)); }); })}; invoke(t114060, NM(53), SITE(76950), t114061, uint32_t(3)); }); });
(void)({ const Value t114066 = TX(35); set(get(P14_51915, NM(110), SITE(76951)), NM(52), t114066, SITE(76952)); t114066; });
}
}
return undefined;
}
// ice 35748
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value K_52048 = c[0]; Value a2_52049 = c[1]; Value x_52050 = c[2]; Value y_52051 = c[3]; Value m3_52052 = c[4]; 
return ({ const Value t114247 = ({ const Value t114246[] = {K_52048, a2_52049, x_52050, y_52051, m3_52052}; call(G.pen2_1045, undefined, t114246, uint32_t(5)); }); ({ const Value t114248[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t114249 = K_52048; ({ const Value t114250[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t114249, NM(198), SITE(77057), t114250, uint32_t(2)); }); }), Value(false)}; invoke(t114247, NM(212), SITE(77058), t114248, uint32_t(6)); }); });
}
// tinted 41755
Value w8271(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_52700 = c[0]; Value c2_52701 = c[1]; 
(void)({ Value t115870 = G.dye_1155; if (t115870.none()) { t115870 = ({ const Value t115871 = global(NM(31), SITE(78216)); ({ const Value t115872[] = {TX(310)}; invoke(t115871, NM(604), SITE(78217), t115872, uint32_t(1)); }); }); G.dye_1155 = t115870; } t115870; });
(void)({ Value t115874 = G.dye_1155; ({ const Value t115873 = get(pic2_52700, NM(51), SITE(78218)); set(t115874, NM(51), t115873, SITE(78219)); t115873; }); });
(void)({ Value t115876 = G.dye_1155; ({ const Value t115875 = get(pic2_52700, NM(344), SITE(78220)); set(t115876, NM(344), t115875, SITE(78221)); t115875; }); });
Value x_52702 = ({ const Value t115877 = G.dye_1155; ({ const Value t115878[] = {TX(311)}; invoke(t115877, NM(605), SITE(78222), t115878, uint32_t(1)); }); });
(void)({ const Value t115879 = x_52702; ({ const Value t115880[] = {pic2_52700, Value(0.0), Value(0.0)}; invoke(t115879, NM(164), SITE(78223), t115880, uint32_t(3)); }); });
(void)({ const Value t115881 = TX(6449); set(x_52702, NM(281), t115881, SITE(78224)); t115881; });
(void)({ const Value t115882 = c2_52701; set(x_52702, NM(49), t115882, SITE(78225)); t115882; });
(void)({ const Value t115883 = x_52702; ({ const Value t115884[] = {Value(0.0), Value(0.0), get(G.dye_1155, NM(51), SITE(78226)), get(G.dye_1155, NM(344), SITE(78227))}; invoke(t115883, NM(243), SITE(78228), t115884, uint32_t(4)); }); });
return G.dye_1155;
}
// caliper 43238
Value w8331(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1345;
}
// tins 43278
Value w8371(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1382;
}
// times 43317
Value w8378(const Call& c) { (void)c;     Value c2_52771 = c[0]; Value k_52772 = c[1]; 
return listed({Value((num(element(c2_52771, 0.0)) * num(k_52772))), Value((num(element(c2_52771, 1.0)) * num(k_52772))), Value((num(element(c2_52771, 2.0)) * num(k_52772)))});
}
// function 43456
Value w8421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_52904 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(30), SITE(78516)), NM(71), SITE(78517)))) {
return Value(array());
}
Value l_52905 = ({ const Value t116312 = self; ({ const Value t116313[] = {j_52904}; invoke(t116312, NM(1010), SITE(78518), t116313, uint32_t(1)); }); });
for (Walk t116314(l_52905); t116314.next();) { Value m3_52906 = t116314.now();
for (Walk t116315(get(m3_52906, NM(584), SITE(78519))); t116315.next();) { Value p_52907 = t116315.now();
{
Value q2_52908 = ({ const Value t116316 = get(self, NM(30), SITE(78520)); ({ const Value t116317[] = {element(p_52907, 0.0)}; invoke(t116316, NM(98), SITE(78521), t116317, uint32_t(1)); }); });
(void)({ const Value t116323 = ({ const Value t116318[] = {element(p_52907, 1.0), Value((({ Value t116320 = ({ const Value t116319[] = {q2_52908}; call(G.nearOf_42, undefined, t116319, uint32_t(1)); }); (num(t116320) - G.OURS_33); }) - 0.05)), Value((({ Value t116322 = ({ const Value t116321[] = {q2_52908}; call(G.farOf_43, undefined, t116321, uint32_t(1)); }); (num(t116322) - G.OURS_33); }) + 0.05))}; call(G.clamp_25, undefined, t116318, uint32_t(3)); }); put(p_52907, Value(1.0), t116323); t116323; });
}
}
}
return l_52905;
}
// near13 43489
double f8426(Value X_52954, Value w_52911) { Globals& G = *now_; 
return ({ Value t116449 = ({ const Value t116446[] = {({ const Value t116447 = w_52911; ({ const Value t116448[] = {X_52954}; invoke(t116447, NM(98), SITE(78597), t116448, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t116446, uint32_t(1)); }); (num(t116449) - G.OURS_33); });
}
Value w8426(const Call& c) { (void)c; const Value w_52911 = c.fn->held_()[0]; return Value(f8426(c[0], w_52911)); }
// far6 43489
double f8427(Value X_52955, Value w_52911) { Globals& G = *now_; 
return ({ Value t116453 = ({ const Value t116450[] = {({ const Value t116451 = w_52911; ({ const Value t116452[] = {X_52955}; invoke(t116451, NM(98), SITE(78598), t116452, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t116450, uint32_t(1)); }); (num(t116453) - G.OURS_33); });
}
Value w8427(const Call& c) { (void)c; const Value w_52911 = c.fn->held_()[0]; return Value(f8427(c[0], w_52911)); }
// on13 43528
Value f8435(Value a2_52990, Value b_52991, Value free4_52921, Value N8_52914) { 
Value k_52992 = ({ const Value t116480[] = {a2_52990, b_52991}; call(free4_52921, undefined, t116480, uint32_t(2)); });
return (truthy(({ const Value t116483 = ({ const Value t116482 = ({ const Value t116481 = k_52992; !truthy(t116481) ? t116481 : Value(less(get(k_52992, NM(1569), SITE(78606)), Value(0.0), 1)); }); !truthy(t116482) ? t116482 : Value(!equal(get(k_52992, NM(9), SITE(78607)), TX(5))); }); !truthy(t116483) ? t116483 : Value(!truthy(f8428(a2_52990, b_52991, 9.0, N8_52914))); })) ? k_52992 : null);
}
Value w8435(const Call& c) { (void)c; const Value free4_52921 = c.fn->held_()[0]; const Value N8_52914 = c.fn->held_()[1]; return Value(f8435(c[0], c[1], free4_52921, N8_52914)); }
// function 43611
Value w8448(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_53071 = c.fn->held_()[0]; const Value k0_52928 = c.fn->held_()[1];  Value v_53073 = c[0]; Value i_53074 = c[1]; 
return ({ const Value t116662[] = {Value(({ double t116665 = ({ double t116664 = (({ double t116663 = (num(v_53073) * 0.3); (t116663 + (num(element(own8_53071, i_53074)) * 0.7)); }) * 0.6); (t116664 + (num(element(get(k0_52928, NM(263), SITE(78638)), i_53074)) * 0.4)); }); (t116665 / num(element(get(k0_52928, NM(263), SITE(78639)), i_53074))); })), Value(0.7), Value(1.32)}; call(G.clamp_25, undefined, t116662, uint32_t(3)); });
}
// function 43718
Value w8465(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_53179 = c.fn->held_()[0]; const Value on13_53186 = c.fn->held_()[1]; const Value near13_53184 = c.fn->held_()[2]; const Value far6_53185 = c.fn->held_()[3]; const Value j_53178 = c.fn->held_()[4]; const Value area5_53182 = c.fn->held_()[5]; const Value k_53180 = c.fn->held_()[6];  Value h4_53198 = c[0]; 
Value X_53199 = add(S03_53179, Value(({ Value t116883 = ({ const Value t116882[] = {Value(0.0)}; call(h4_53198, undefined, t116882, uint32_t(1)); }); (num(t116883) * G.CELL7_1181); }))); double l_53200 = (7.0 + (24.0 * Jpow(num(({ const Value t116884[] = {Value(1.0)}; call(h4_53198, undefined, t116884, uint32_t(1)); })), 1.4))); double side7_53201 = (less(({ const Value t116885[] = {Value(2.0)}; call(h4_53198, undefined, t116885, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t116886[] = {X_53199, add(X_53199, Value(l_53200))}; call(on13_53186, undefined, t116886, uint32_t(2)); }))) {
(void)({ const Value t116887 = self; ({ const Value t116888[] = {X_53199, Value(l_53200), Value((0.3 + (0.8 * num(({ const Value t116889[] = {Value(3.0)}; call(h4_53198, undefined, t116889, uint32_t(1)); }))))), Value(side7_53201), near13_53184, far6_53185, j_53178, ({ const Value t116890[] = {Value(4.0)}; call(h4_53198, undefined, t116890, uint32_t(1)); }), Value(function(w8466, "", 1, {area5_53182, k_53180}, 2))}; invoke(t116887, NM(2689), SITE(78691), t116888, uint32_t(9)); }); });
}
return undefined;
}
// bank2 44005
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value l_53320 = c[0]; Value r_53321 = c[1]; Value x02_53322 = c[2]; Value x12_53323 = c[3]; Value foot7_53324 = c[4]; Value tall_53325 = c[5]; Value n3_53326 = c[6]; 
{ double i_53327 = 0.0;
for (; less(Value(i_53327), n3_53326, 0); (i_53327 = (i_53327 + 1.0))) {
{
double u_53328 = (num(({ double t117030 = i_53327; add(Value(t117030), ({ const Value t117029[] = {Value(0.1), Value(0.9)}; call(r_53321, undefined, t117029, uint32_t(2)); })); })) / num(n3_53326)); double e_53329 = Jpow(std::sin((M_PI * num(({ const Value t117031[] = {Value(u_53328)}; call(G.clamp_25, undefined, t117031, uint32_t(1)); })))), 0.55); double R3_53330 = ((num(tall_53325) * (0.25 + (0.75 * Jpow(num(call(r_53321, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_53329)));
(void)({ const Value t117032 = l_53320; ({ const Value t117033[] = {listed({({ const Value t117034[] = {x02_53322, x12_53323, Value(u_53328)}; call(G.mix_26, undefined, t117034, uint32_t(3)); }), add(foot7_53324, Value((R3_53330 * num(({ const Value t117035[] = {Value(0.15), Value(0.55)}; call(r_53321, undefined, t117035, uint32_t(2)); }))))), ({ const Value t117036[] = {Value((-0.05)), Value(0.12)}; call(r_53321, undefined, t117036, uint32_t(2)); }), Value(R3_53330)})}; invoke(t117032, NM(5), SITE(78729), t117033, uint32_t(1)); }); });
}
} }
return undefined;
}
// tick 46912
Value w8674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54499 = c[0]; Value here3_54500 = c[1]; 
(void)({ const Value t120165 = ({ Value t120164 = ({ const Value t120161 = get(self, NM(1717), SITE(80953)); truthy(t120161) ? t120161 : Value(0.0); }); add(t120164, Value((num(dt_54499) * num(({ const Value t120162[] = {Value(0.45), Value(1.35), ({ const Value t120163[] = {get(here3_54500, NM(83), SITE(80954)), Value(0.1), Value(0.85)}; call(G.ease_28, undefined, t120163, uint32_t(3)); })}; call(G.mix_26, undefined, t120162, uint32_t(3)); }))))); }); set(self, NM(1717), t120165, SITE(80955)); t120165; });
return undefined;
}
// sky 47229
Value w8703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54682 = c[0]; 
const Value t120585 = K_54682; needObject(t120585); Value c2_54683 = get(t120585, NM(110), SITE(81319)); Value box10_54684 = get(t120585, NM(212), SITE(81320)); Value right_54685 = get(t120585, NM(272), SITE(81321)); Value css11_54686 = get(t120585, NM(198), SITE(81322)); Value mixc14_54687 = get(t120585, NM(199), SITE(81323)); Value L2_54688 = get(t120585, NM(154), SITE(81324)); Value yh_54689 = get(t120585, NM(587), SITE(81325)); Value s2_54690 = get(t120585, NM(64), SITE(81326)); Value here3_54691 = get(t120585, NM(102), SITE(81327)); double H6_54692 = (num(yh_54689) - num(get(box10_54684, NM(33), SITE(81328)))); double hide_54693 = ({ double t120589 = (0.96 * num(get(self, NM(815), SITE(81329)))); double t120590 = (0.8 * num(({ const Value t120586[] = {get(self, NM(2755), SITE(81330)), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t120586, uint32_t(3)); }))); double t120591 = (0.97 * num(({ const Value t120587[] = {get(here3_54691, NM(175), SITE(81331)), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t120587, uint32_t(3)); }))); Jmax(Jmax(Jmax(t120589, t120590), t120591), (0.5 * num(({ const Value t120588[] = {get(here3_54691, NM(83), SITE(81332)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t120588, uint32_t(3)); })))); });
if ((hide_54693 > 0.02)) {
{
Value g_54695 = ({ const Value t120592 = c2_54683; ({ const Value t120593[] = {Value(0.0), get(box10_54684, NM(33), SITE(81333)), Value(0.0), add(yh_54689, Value(2.0))}; invoke(t120592, NM(233), SITE(81334), t120593, uint32_t(4)); }); });
(void)({ const Value t120594 = g_54695; ({ const Value t120595[] = {Value(0.0), ({ const Value t120596[] = {get(L2_54688, NM(38), SITE(81335)), Value(hide_54693)}; call(css11_54686, undefined, t120596, uint32_t(2)); })}; invoke(t120594, NM(234), SITE(81336), t120595, uint32_t(2)); }); });
(void)({ const Value t120597 = g_54695; ({ const Value t120598[] = {Value(1.0), ({ const Value t120599[] = {get(L2_54688, NM(246), SITE(81337)), Value(hide_54693)}; call(css11_54686, undefined, t120599, uint32_t(2)); })}; invoke(t120597, NM(234), SITE(81338), t120598, uint32_t(2)); }); });
(void)({ const Value t120600 = g_54695; set(c2_54683, NM(49), t120600, SITE(81339)); t120600; });
(void)({ const Value t120601 = c2_54683; ({ const Value t120602[] = {get(box10_54684, NM(0), SITE(81340)), get(box10_54684, NM(33), SITE(81341)), Value((num(right_54685) - num(get(box10_54684, NM(0), SITE(81342))))), Value((H6_54692 + 2.0))}; invoke(t120601, NM(243), SITE(81343), t120602, uint32_t(4)); }); });
}
}
double h4_54694 = ({ double t120604 = ({ Value t120603 = get(self, NM(567), SITE(81344)); (num(t120603) * (1.0 - num(get(self, NM(815), SITE(81345))))); }); (t120604 * (1.0 - num(get(here3_54691, NM(175), SITE(81346))))); });
if ((h4_54694 > 0.04)) {
for (Walk t120605(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t120605.next();) { const Value t120606 = listOf(t120605.now()); Value e_54696 = element(t120606, 0.0); Value low9_54697 = element(t120606, 1.0); Value sc_54698 = element(t120606, 2.0); Value al_54699 = element(t120606, 3.0); Value sp_54700 = element(t120606, 4.0);
{
Value y02_54701 = ({ Value t120607 = get(box10_54684, NM(33), SITE(81347)); add(t120607, Value(((H6_54692 * num(low9_54697)) * (0.55 + (0.45 * h4_54694))))); }); double off3_54702 = ({ double t120609 = ({ double t120608 = ((num(s2_54690) * 0.05) * num(sp_54700)); (t120608 - ((num(get(self, NM(1173), SITE(81348))) * 1.6) * num(sp_54700))); }); (t120609 + (900.0 * num(e_54696))); }); Value col_54703 = ({ const Value t120610[] = {({ const Value t120611[] = {get(L2_54688, NM(38), SITE(81349)), get(L2_54688, NM(63), SITE(81350)), Value((0.3 + (0.12 * num(e_54696))))}; call(mixc14_54687, undefined, t120611, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L2_54688, NM(231), SITE(81351)))))}; call(mixc14_54687, undefined, t120610, uint32_t(3)); }); Value g_54704 = ({ const Value t120612 = c2_54683; ({ const Value t120613[] = {Value(0.0), get(box10_54684, NM(33), SITE(81352)), Value(0.0), add(y02_54701, Value(34.0))}; invoke(t120612, NM(233), SITE(81353), t120613, uint32_t(4)); }); });
(void)({ const Value t120614 = g_54704; ({ const Value t120615[] = {Value(0.0), ({ const Value t120616[] = {col_54703, Value((num(al_54699) * h4_54694))}; call(css11_54686, undefined, t120616, uint32_t(2)); })}; invoke(t120614, NM(234), SITE(81354), t120615, uint32_t(2)); }); });
(void)({ const Value t120617 = g_54704; ({ const Value t120618[] = {Value(0.62), ({ const Value t120619[] = {col_54703, Value(((num(al_54699) * h4_54694) * 0.9))}; call(css11_54686, undefined, t120619, uint32_t(2)); })}; invoke(t120617, NM(234), SITE(81355), t120618, uint32_t(2)); }); });
(void)({ const Value t120620 = g_54704; ({ const Value t120621[] = {Value(1.0), ({ const Value t120622[] = {col_54703, Value(0.0)}; call(css11_54686, undefined, t120622, uint32_t(2)); })}; invoke(t120620, NM(234), SITE(81356), t120621, uint32_t(2)); }); });
(void)({ const Value t120623 = g_54704; set(c2_54683, NM(49), t120623, SITE(81357)); t120623; });
(void)({ const Value t120624 = c2_54683; invoke(t120624, NM(141), SITE(81358), nullptr, uint32_t(0)); });
double x02_54705 = ({ double t120625 = (num(get(box10_54684, NM(0), SITE(81359))) - 12.0); (t120625 - Jmod((Jmod(num(add(get(box10_54684, NM(0), SITE(81360)), Value(off3_54702))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t120626 = c2_54683; ({ const Value t120627[] = {Value(x02_54705), get(box10_54684, NM(33), SITE(81361))}; invoke(t120626, NM(148), SITE(81362), t120627, uint32_t(2)); }); });
{ double x_54706 = x02_54705;
for (; ({ double t120629 = x_54706; less(Value(t120629), add(right_54685, Value(12.0)), 2); }); (void)(x_54706 = (x_54706 + 12.0))) {
{
double u_54707 = ((x_54706 + off3_54702) / num(sc_54698));
(void)({ const Value t120630 = c2_54683; ({ const Value t120631[] = {Value(x_54706), Value(({ double t120637 = ({ double t120635 = ({ double t120633 = (num(y02_54701) - 14.0); (t120633 + (34.0 * std::fabs(num(({ const Value t120632[] = {Value(61.0), e_54696, Value(u_54707)}; call(G.noise_30, undefined, t120632, uint32_t(3)); }))))); }); (t120635 + (15.0 * std::fabs(num(({ const Value t120634[] = {Value(62.0), e_54696, Value((u_54707 * 2.7))}; call(G.noise_30, undefined, t120634, uint32_t(3)); }))))); }); (t120637 + (4.0 * num(({ const Value t120636[] = {Value(63.0), e_54696, Value((u_54707 * 7.0))}; call(G.noise_30, undefined, t120636, uint32_t(3)); })))); }))}; invoke(t120630, NM(147), SITE(81363), t120631, uint32_t(2)); }); });
}
} }
(void)({ const Value t120638 = c2_54683; ({ const Value t120639[] = {add(right_54685, Value(12.0)), get(box10_54684, NM(33), SITE(81364))}; invoke(t120638, NM(147), SITE(81365), t120639, uint32_t(2)); }); });
(void)({ const Value t120640 = c2_54683; invoke(t120640, NM(146), SITE(81366), nullptr, uint32_t(0)); });
(void)({ const Value t120641 = c2_54683; invoke(t120641, NM(143), SITE(81367), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t120642 = self; ({ const Value t120643[] = {K_54682}; invoke(t120642, NM(1350), SITE(81368), t120643, uint32_t(1)); }); });
return undefined;
}
// creeper 48298
Value w8797(const Call& c) { (void)c;     Value p_55660 = c[0]; 
for (Walk t122263(listed({Value(0.1), Value(0.5), Value(0.92)})); t122263.next();) { Value a2_55661 = t122263.now();
(void)({ const Value t122264 = p_55660; ({ const Value t122265[] = {a2_55661, Value(0.028), Value(0.028), TX(204)}; invoke(t122264, NM(94), SITE(82698), t122265, uint32_t(4)); }); });
}
(void)({ const Value t122266 = p_55660; ({ const Value t122267[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(6510), Value(1.0), Value(0.015)}; invoke(t122266, NM(108), SITE(82699), t122267, uint32_t(7)); }); });
(void)({ const Value t122268 = p_55660; ({ const Value t122269[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(3866), Value(1.0), Value(0.02)}; invoke(t122268, NM(108), SITE(82700), t122269, uint32_t(7)); }); });
return undefined;
}
// pegboard 48548
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value p_55730 = c[0]; Value t122512 = c[1]; if (t122512.undef()) t122512 = Value(object()); Value s2_55731 = t122512; 
(void)({ const Value t122513 = p_55730; ({ const Value t122514[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(6537)}; invoke(t122513, NM(108), SITE(82818), t122514, uint32_t(5)); }); });
if (less(get(p_55730, NM(117), SITE(82819)), Value(40.0), 1)) {
{ double a2_55732 = 0.06;
for (; (a2_55732 < 1.24); (void)(a2_55732 = (a2_55732 + 0.08))) {
{ double b_55733 = 0.06;
for (; (b_55733 < 0.76); (void)(b_55733 = (b_55733 + 0.08))) {
(void)({ const Value t122517 = p_55730; ({ const Value t122518[] = {Value(a2_55732), Value(b_55733), Value(0.012), Value(0.012), TX(6538), Value(0.0)}; invoke(t122517, NM(108), SITE(82820), t122518, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t122519 = G.SPAN_1368; ({ const Value t122520[] = {Value(function(w8817, "", 2, {s2_55731, p_55730}, 2))}; invoke(t122519, NM(12), SITE(82821), t122520, uint32_t(1)); }); });
(void)({ const Value t122521 = p_55730; ({ const Value t122522[] = {TX(6539), TX(6540), TX(1618), Value(0.02)}; invoke(t122521, NM(766), SITE(82822), t122522, uint32_t(4)); }); });
(void)({ const Value t122523 = p_55730; ({ const Value t122524[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1338, Value(0.03)}; invoke(t122523, NM(168), SITE(82823), t122524, uint32_t(3)); }); });
(void)({ const Value t122525 = p_55730; ({ const Value t122526[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(3817), Value(0.035)}; invoke(t122525, NM(168), SITE(82824), t122526, uint32_t(3)); }); });
(void)({ const Value t122527 = p_55730; ({ const Value t122528[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1336, Value(0.014)}; invoke(t122527, NM(168), SITE(82825), t122528, uint32_t(3)); }); });
(void)({ const Value t122529 = p_55730; ({ const Value t122530[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3720), Value(0.035)}; invoke(t122529, NM(168), SITE(82826), t122530, uint32_t(3)); }); });
(void)({ const Value t122531 = p_55730; ({ const Value t122532[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1336, Value(0.014)}; invoke(t122531, NM(168), SITE(82827), t122532, uint32_t(3)); }); });
(void)({ const Value t122533 = p_55730; ({ const Value t122534[] = {TX(6541), Value(0.0), G.BLACK5_1341, Value(0.02)}; invoke(t122533, NM(766), SITE(82828), t122534, uint32_t(4)); }); });
(void)({ const Value t122535 = p_55730; ({ const Value t122536[] = {TX(6542), Value(0.0), G.STEEL3_1336, Value(0.018)}; invoke(t122535, NM(766), SITE(82829), t122536, uint32_t(4)); }); });
return undefined;
}
// function 49063
Value w8890(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55939 = c.fn->held_()[0];  Value p3_55942 = c[0]; 
(void)({ const Value t123127 = p3_55942; ({ const Value t123128[] = {TX(6691), ({ const Value t123129 = get(o_55939, NM(1002), SITE(83158)); truthy(t123129) ? t123129 : TX(6692); }), G.INK4_1400, Value(0.012)}; invoke(t123127, NM(766), SITE(83159), t123128, uint32_t(4)); }); });
for (Walk t123130(listed({Value((-0.3)), Value(0.3)})); t123130.next();) { Value a2_55943 = t123130.now();
(void)({ const Value t123131 = p3_55942; ({ const Value t123132[] = {listed({listed({a2_55943, Value((-0.02))}), listed({a2_55943, Value(0.085)})}), TX(1656), Value(0.012)}; invoke(t123131, NM(168), SITE(83160), t123132, uint32_t(3)); }); });
}
return undefined;
}
// state 49083
Value w8897(const Call& c) { (void)c;      
return made(SHAPE(1479), {Value(0.0)});
}
// ridge2 49162
Value w8904(const Call& c) { (void)c;     Value p_55989 = c[0]; Value a2_55990 = c[1]; Value b_55991 = c[2]; Value t123223 = c[3]; if (t123223.undef()) t123223 = Value(0.0); Value t_55992 = t123223; 
{ Value x_55993 = a2_55990; double n3_55994 = 0.0;
for (; less(x_55993, b_55991, 0); (void)(x_55993 = add(x_55993, Value(0.3))), (n3_55994 = (n3_55994 + 1.0))) {
{
(void)({ const Value t123225 = p_55989; ({ const Value t123226[] = {glue({TX(1625), Value((num(x_55993) - 0.2)), TX(3665), x_55993, TX(190), Value((0.1 + (0.03 * std::sin((n3_55994 * 5.0))))), TX(190), add(x_55993, Value(0.2)), TX(6720)}), (truthy(double(i32(n3_55994) & i32(1.0))) ? TX(6699) : TX(6721)), Value(0.0)}; invoke(t123225, NM(766), SITE(83225), t123226, uint32_t(3)); }); });
if (truthy(Jmod(n3_55994, 3.0))) {
for (Walk t123227(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t123227.next();) { Value d_55995 = t123227.now();
(void)({ const Value t123228 = p_55989; ({ const Value t123229[] = {add(x_55993, d_55995), Value((0.06 + (0.02 * std::sin(({ double t123230 = n3_55994; (t123230 + (num(d_55995) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t123232 = listed({TX(6656), TX(4100), TX(6702)}); element(t123232, Jmod(({ double t123231 = n3_55994; (t123231 + (less(d_55995, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(6722), Value(0.006)}; invoke(t123228, NM(599), SITE(83226), t123229, uint32_t(7)); }); });
}
} else {
(void)({ const Value t123233 = p_55989; ({ const Value t123234[] = {x_55993, Value(0.02), Value(function(w8905, "", 1, {}, 2))}; invoke(t123233, NM(410), SITE(83227), t123234, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 49261
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value m3_56044 = c[0]; 
(void)(G.W_1424 = m3_56044);
return m3_56044;
}
// icefall 56434
Value w9110(const Call& c) { Globals& G = *now_; (void)c;     Value K_57135 = c[0]; Value i_57136 = c[1]; Value T4_57137 = c[2]; 
Value g_57138 = ({ const Value t125689 = K_57135; ({ const Value t125690[] = {Value(0.34), get(T4_57137, NM(200), SITE(84747))}; invoke(t125689, NM(356), SITE(84748), t125690, uint32_t(2)); }); }); Value P14_57139 = f92(K_57135, T4_57137, made(SHAPE(1195), {g_57138, Value((less(({ const Value t125691 = T4_57137; ({ const Value t125692[] = {Value(1.0)}; invoke(t125691, NM(108), SITE(84749), t125692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t125693 = K_57135; needObject(t125693); Value c2_57140 = get(t125693, NM(110), SITE(84750)); Value css11_57141 = get(t125693, NM(198), SITE(84751)); Value mixc14_57142 = get(t125693, NM(199), SITE(84752)); Value L2_57143 = get(t125693, NM(154), SITE(84753)); double w_57144 = 330.0; double h4_57145 = 190.0; Value ice_57146 = ({ const Value t125694 = L2_57143; ({ const Value t125695[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t125694, NM(237), SITE(84754), t125695, uint32_t(1)); }); }); Value snow2_57147 = ({ const Value t125696[] = {({ const Value t125697 = K_57135; ({ const Value t125698[] = {get(i_57136, NM(88), SITE(84755)), ({ const Value t125699 = K_57135; ({ const Value t125700[] = {({ const Value t125701 = L2_57143; ({ const Value t125702[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t125701, NM(237), SITE(84756), t125702, uint32_t(1)); }); }), Value(1.0)}; invoke(t125699, NM(253), SITE(84757), t125700, uint32_t(2)); }); })}; invoke(t125697, NM(256), SITE(84758), t125698, uint32_t(2)); }); })}; call(css11_57141, undefined, t125696, uint32_t(1)); }); Value firn_57148 = listed({listed({Value((-250.0)), Value((h4_57145 - 60.0))}), listed({Value((-196.0)), Value((h4_57145 + 40.0))}), listed({Value((-150.0)), Value((h4_57145 + 66.0))}), listed({Value((-104.0)), Value((h4_57145 + 118.0))}), listed({Value((-64.0)), Value((h4_57145 + 128.0))}), listed({Value((-22.0)), Value((h4_57145 + 172.0))}), listed({Value(16.0), Value((h4_57145 + 146.0))}), listed({Value(58.0), Value((h4_57145 + 134.0))}), listed({Value(104.0), Value((h4_57145 + 92.0))}), listed({Value(160.0), Value((h4_57145 + 70.0))}), listed({Value(214.0), Value((h4_57145 + 22.0))}), listed({Value(250.0), Value((h4_57145 - 60.0))})});
(void)({ const Value t125703 = P14_57139; ({ const Value t125704[] = {firn_57148, snow2_57147}; invoke(t125703, NM(211), SITE(84759), t125704, uint32_t(2)); }); });
(void)({ const Value t125705 = P14_57139; ({ const Value t125706[] = {listed({listed({Value((-22.0)), Value((h4_57145 + 172.0))}), listed({Value(16.0), Value((h4_57145 + 146.0))}), listed({Value(58.0), Value((h4_57145 + 134.0))}), listed({Value(104.0), Value((h4_57145 + 92.0))}), listed({Value(160.0), Value((h4_57145 + 70.0))}), listed({Value(214.0), Value((h4_57145 + 22.0))}), listed({Value(250.0), Value((h4_57145 - 60.0))}), listed({Value(60.0), Value((h4_57145 - 40.0))}), listed({Value(34.0), Value((h4_57145 + 60.0))}), listed({Value((-4.0)), Value((h4_57145 + 108.0))})}), Value(0.1)}; invoke(t125705, NM(218), SITE(84760), t125706, uint32_t(2)); }); });
for (Walk t125707(listed({Value((-1.0)), Value(1.0)})); t125707.next();) { Value d_57151 = t125707.now();
{
Value at14_57152 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_57145 + 4.0))}), listed({Value(150.0), Value(((h4_57145 + 46.0) + (30.0 * num(({ const Value t125708 = T4_57137; ({ const Value t125709[] = {Value(3.0), d_57151}; invoke(t125708, NM(108), SITE(84761), t125709, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_57145 + 14.0))}), listed({Value(236.0), Value((h4_57145 + (34.0 * num(({ const Value t125710 = T4_57137; ({ const Value t125711[] = {Value(4.0), d_57151}; invoke(t125710, NM(108), SITE(84762), t125711, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_57145 * 0.74))}), listed({Value(360.0), Value((h4_57145 * 0.56))}), listed({Value(430.0), Value((h4_57145 * 0.3))}), listed({Value(520.0), Value((h4_57145 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_57153 = Value(array());
(void)({ const Value t125712 = at14_57152; ({ const Value t125713[] = {Value(function(w9111, "", 2, {at14_57152, l_57153, d_57151, i_57136}, 2))}; invoke(t125712, NM(12), SITE(84763), t125713, uint32_t(1)); }); });
(void)({ const Value t125714 = P14_57139; ({ const Value t125715[] = {l_57153, ({ const Value t125716 = K_57135; ({ const Value t125717[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t125716, NM(253), SITE(84764), t125717, uint32_t(2)); }); })}; invoke(t125714, NM(211), SITE(84765), t125715, uint32_t(2)); }); });
Value top2_57154 = ({ const Value t125718 = l_57153; ({ const Value t125719[] = {Value(14.0), Value(34.0)}; invoke(t125718, NM(197), SITE(84766), t125719, uint32_t(2)); }); });
(void)({ const Value t125720 = P14_57139; ({ const Value t125721[] = {({ Arr* t125722 = array(4); spread(t125722, ({ const Value t125723 = top2_57154; ({ const Value t125724[] = {Value(function(w9112, "", 1, {}, 2))}; invoke(t125723, NM(41), SITE(84767), t125724, uint32_t(1)); }); })); t125722->push(listed({Value((num(d_57151) * 470.0)), Value((-30.0))})); t125722->push(listed({Value((num(d_57151) * (less(d_57151, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t125722->push(listed({Value((num(d_57151) * 176.0)), Value(100.0)})); Value{t125722}; }), Value(0.13)}; invoke(t125720, NM(218), SITE(84768), t125721, uint32_t(2)); }); });
Value cap3_57155 = ({ const Value t125725 = l_57153; ({ const Value t125726[] = {Value(16.0), Value(48.0)}; invoke(t125725, NM(197), SITE(84769), t125726, uint32_t(2)); }); }); double deep4_57156 = (12.0 + (52.0 * num(get(K_57135, NM(307), SITE(84770)))));
(void)({ const Value t125727 = P14_57139; ({ const Value t125728[] = {({ Arr* t125729 = array(2); spread(t125729, cap3_57155); spread(t125729, ({ const Value t125732 = ({ const Value t125731 = ({ const Value t125730 = cap3_57155; invoke(t125730, NM(197), SITE(84771), nullptr, uint32_t(0)); }); invoke(t125731, NM(187), SITE(84772), nullptr, uint32_t(0)); }); ({ const Value t125733[] = {Value(function(w9113, "", 2, {d_57151, i_57136, Value(deep4_57156), Value(h4_57145)}, 2))}; invoke(t125732, NM(41), SITE(84773), t125733, uint32_t(1)); }); })); Value{t125729}; }), snow2_57147, Value(false)}; invoke(t125727, NM(211), SITE(84774), t125728, uint32_t(3)); }); });
Value v_57157 = Value(array()); Value s__57158 = Value(array());
{ double e_57171 = 0.0;
for (; (e_57171 < 16.0); (e_57171 = (e_57171 + 1.0))) {
{
double x_57172 = (130.0 + (330.0 * num(({ const Value t125735[] = {get(i_57136, NM(86), SITE(84775)), Value(e_57171), add(d_57151, Value(3.0))}; call(G.hash_29, undefined, t125735, uint32_t(3)); })))); double y_57173 = ({ Value t125738 = ({ const Value t125736[] = {Value((h4_57145 * 0.95)), Value(26.0), Value(((x_57172 - 130.0) / 370.0))}; call(G.mix_26, undefined, t125736, uint32_t(3)); }); (num(t125738) * (0.4 + (0.55 * num(({ const Value t125737[] = {get(i_57136, NM(86), SITE(84776)), Value(e_57171), add(d_57151, Value(4.0))}; call(G.hash_29, undefined, t125737, uint32_t(3)); }))))); });
(void)({ const Value t125739 = v_57157; ({ const Value t125740[] = {listed({listed({Value((num(d_57151) * x_57172)), Value(y_57173)}), listed({Value((num(d_57151) * (x_57172 + 7.0))), Value((y_57173 - 22.0))})})}; invoke(t125739, NM(5), SITE(84777), t125740, uint32_t(1)); }); });
if ((e_57171 < 11.0)) {
(void)({ const Value t125741 = s__57158; ({ const Value t125742[] = {listed({Value((num(d_57151) * x_57172)), Value(y_57173)})}; invoke(t125741, NM(5), SITE(84778), t125742, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125743 = P14_57139; ({ const Value t125744[] = {v_57157, ({ const Value t125745[] = {G.BLACK2_276, Value(0.3)}; call(css11_57141, undefined, t125745, uint32_t(2)); }), Value(0.8)}; invoke(t125743, NM(213), SITE(84779), t125744, uint32_t(3)); }); });
for (Walk t125746(s__57158); t125746.next();) { const Value t125747 = listOf(t125746.now()); Value x_57174 = element(t125747, 0.0); Value y_57175 = element(t125747, 1.0);
{
double k_57176 = ({ double t125749 = (0.7 + (0.9 * num(({ const Value t125748[] = {get(i_57136, NM(86), SITE(84780)), Value(double(i32(num(x_57174)) | i32(0.0)))}; call(G.hash_29, undefined, t125748, uint32_t(2)); })))); (t125749 * (1.0 + (0.8 * num(get(K_57135, NM(307), SITE(84781)))))); });
(void)({ const Value t125750 = P14_57139; ({ const Value t125751[] = {listed({listed({Value((num(x_57174) - ((num(d_57151) * 15.0) * k_57176))), add(y_57175, Value((11.0 * k_57176)))}), listed({Value((num(x_57174) - ((num(d_57151) * 2.0) * k_57176))), add(y_57175, Value((9.0 * k_57176)))}), listed({add(x_57174, Value(((num(d_57151) * 13.0) * k_57176))), Value((num(y_57175) - (3.0 * k_57176)))}), listed({add(x_57174, Value(((num(d_57151) * 7.0) * k_57176))), Value((num(y_57175) - (3.5 * k_57176)))}), listed({Value((num(x_57174) - ((num(d_57151) * 4.0) * k_57176))), add(y_57175, Value((4.0 * k_57176)))})}), snow2_57147, Value(false)}; invoke(t125750, NM(211), SITE(84782), t125751, uint32_t(3)); }); });
}
}
}
}
Value I2_57149 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_57145 + 6.0))}), listed({Value((-96.0)), Value((h4_57145 + 20.0))}), listed({Value((-50.0)), Value((h4_57145 + 31.0))}), listed({Value(10.0), Value((h4_57145 + 27.0))}), listed({Value(64.0), Value((h4_57145 + 33.0))}), listed({Value(104.0), Value((h4_57145 + 18.0))}), listed({Value(130.0), Value((h4_57145 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t125752 = P14_57139; ({ const Value t125753[] = {I2_57149}; invoke(t125752, NM(210), SITE(84783), t125753, uint32_t(1)); }); });
Value G15_57150 = ({ const Value t125754 = c2_57140; ({ const Value t125755[] = {Value(0.0), ({ const Value t125756 = P14_57139; ({ const Value t125757[] = {Value((h4_57145 + 20.0))}; invoke(t125756, NM(207), SITE(84784), t125757, uint32_t(1)); }); }), Value(0.0), ({ const Value t125758 = P14_57139; ({ const Value t125759[] = {Value((-8.0))}; invoke(t125758, NM(207), SITE(84785), t125759, uint32_t(1)); }); })}; invoke(t125754, NM(233), SITE(84786), t125755, uint32_t(4)); }); });
(void)({ const Value t125760 = G15_57150; ({ const Value t125761[] = {Value(0.0), ({ const Value t125762[] = {({ const Value t125763 = K_57135; ({ const Value t125764[] = {({ const Value t125765[] = {ice_57146, ({ const Value t125766 = get(L2_57143, NM(312), SITE(84787)); truthy(t125766) ? t125766 : get(L2_57143, NM(246), SITE(84788)); }), Value(0.28)}; call(mixc14_57142, undefined, t125765, uint32_t(3)); }), Value(0.8)}; invoke(t125763, NM(253), SITE(84789), t125764, uint32_t(2)); }); })}; call(css11_57141, undefined, t125762, uint32_t(1)); })}; invoke(t125760, NM(234), SITE(84790), t125761, uint32_t(2)); }); });
(void)({ const Value t125767 = G15_57150; ({ const Value t125768[] = {Value(0.6), ({ const Value t125769[] = {({ const Value t125770 = K_57135; ({ const Value t125771[] = {({ const Value t125772[] = {({ const Value t125773 = L2_57143; ({ const Value t125774[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t125773, NM(237), SITE(84791), t125774, uint32_t(1)); }); }), get(L2_57143, NM(246), SITE(84792)), Value(0.16)}; call(mixc14_57142, undefined, t125772, uint32_t(3)); }), Value(0.75)}; invoke(t125770, NM(253), SITE(84793), t125771, uint32_t(2)); }); })}; call(css11_57141, undefined, t125769, uint32_t(1)); })}; invoke(t125767, NM(234), SITE(84794), t125768, uint32_t(2)); }); });
(void)({ const Value t125775 = G15_57150; ({ const Value t125776[] = {Value(1.0), ({ const Value t125777[] = {({ const Value t125778 = K_57135; ({ const Value t125779[] = {({ const Value t125780 = L2_57143; ({ const Value t125781[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t125780, NM(237), SITE(84795), t125781, uint32_t(1)); }); }), Value(0.65)}; invoke(t125778, NM(253), SITE(84796), t125779, uint32_t(2)); }); })}; call(css11_57141, undefined, t125777, uint32_t(1)); })}; invoke(t125775, NM(234), SITE(84797), t125776, uint32_t(2)); }); });
(void)({ const Value t125782 = G15_57150; set(c2_57140, NM(49), t125782, SITE(84798)); t125782; });
(void)({ const Value t125783 = c2_57140; invoke(t125783, NM(143), SITE(84799), nullptr, uint32_t(0)); });
(void)({ const Value t125784 = get(P14_57139, NM(205), SITE(84800)); set(c2_57140, NM(140), t125784, SITE(84801)); t125784; });
(void)({ const double t125785 = 0.8; set(c2_57140, NM(144), Value(t125785), SITE(84802)); t125785; });
(void)({ const Value t125786 = c2_57140; invoke(t125786, NM(145), SITE(84803), nullptr, uint32_t(0)); });
{
Value l_57177 = Value(array()); double al_57178 = (1.0 - (0.75 * num(get(K_57135, NM(307), SITE(84804)))));
{ double e_57180 = 0.0;
for (; (e_57180 < 15.0); (e_57180 = (e_57180 + 1.0))) {
{
double b_57181 = (6.0 + (e_57180 * 13.4)); double u_57182 = (b_57181 / h4_57145); double W8_57183 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_57182) * M_PI) * 0.5)))) + 6.0);
{ double q2_57184 = 0.0;
for (; (q2_57184 < 4.0); (q2_57184 = (q2_57184 + 1.0))) {
{
double a2_57185 = ((-W8_57183) + (((2.0 * W8_57183) * ({ double t125790 = (q2_57184 + 0.2); (t125790 + (0.6 * num(({ const Value t125789[] = {get(i_57136, NM(86), SITE(84805)), Value(e_57180), Value(q2_57184)}; call(G.hash_29, undefined, t125789, uint32_t(3)); })))); })) / 4.0)); double s2_57186 = (W8_57183 * 0.2);
(void)({ const Value t125791 = l_57177; ({ const Value t125792[] = {listed({listed({Value((a2_57185 - s2_57186)), Value((b_57181 - 3.0))}), listed({Value(a2_57185), Value(((b_57181 + 3.0) + (3.0 * num(({ const Value t125793[] = {Value(e_57180), Value(q2_57184)}; call(G.hash_29, undefined, t125793, uint32_t(2)); })))))}), listed({Value((a2_57185 + s2_57186)), Value((b_57181 - 2.0))})})}; invoke(t125791, NM(5), SITE(84806), t125792, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t125794 = P14_57139; ({ const Value t125795[] = {l_57177, ({ const Value t125796[] = {({ const Value t125797 = L2_57143; ({ const Value t125798[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t125797, NM(237), SITE(84807), t125798, uint32_t(1)); }); }), Value((0.75 * al_57178))}; call(css11_57141, undefined, t125796, uint32_t(2)); }), Value(0.9)}; invoke(t125794, NM(213), SITE(84808), t125795, uint32_t(3)); }); });
Value m22_57179 = Value(array());
for (Walk t125799(listed({Value((-0.32)), Value(0.3)})); t125799.next();) { Value d_57187 = t125799.now();
(void)({ const Value t125800 = m22_57179; ({ const Value t125801[] = {listed({listed({Value((num(d_57187) * 60.0)), Value((h4_57145 + 20.0))}), listed({Value((num(d_57187) * 150.0)), Value(120.0)}), listed({Value((num(d_57187) * 170.0)), Value(60.0)}), listed({Value((num(d_57187) * 260.0)), Value(4.0)})})}; invoke(t125800, NM(5), SITE(84809), t125801, uint32_t(1)); }); });
}
(void)({ const Value t125802 = P14_57139; ({ const Value t125803[] = {m22_57179, ({ const Value t125804[] = {({ const Value t125805 = L2_57143; ({ const Value t125806[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t125805, NM(237), SITE(84810), t125806, uint32_t(1)); }); }), Value((0.7 * al_57178))}; call(css11_57141, undefined, t125804, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_57139, NM(200), SITE(84811))))))}; invoke(t125802, NM(213), SITE(84812), t125803, uint32_t(3)); }); });
}
(void)({ const Value t125807 = P14_57139; ({ const Value t125808[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t125809[] = {({ const Value t125810 = L2_57143; ({ const Value t125811[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t125810, NM(237), SITE(84813), t125811, uint32_t(1)); }); })}; call(css11_57141, undefined, t125809, uint32_t(1)); })}; invoke(t125807, NM(211), SITE(84814), t125808, uint32_t(2)); }); });
(void)({ const Value t125812[] = {K_57135, P14_57139, Value((w_57144 + 60.0)), Value(12.0), add(get(i_57136, NM(86), SITE(84815)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1618, undefined, t125812, uint32_t(6)); });
(void)({ const Value t125813 = P14_57139; ({ const Value t125814[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t125815[] = {({ const Value t125816[] = {get(L2_57143, NM(246), SITE(84816)), G.WHITE2_274, Value(0.4)}; call(mixc14_57142, undefined, t125816, uint32_t(3)); }), Value(0.8)}; call(css11_57141, undefined, t125815, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_57139, NM(200), SITE(84817))))))}; invoke(t125813, NM(213), SITE(84818), t125814, uint32_t(3)); }); });
return undefined;
}
// runOf 56938
Value w9164(const Call& c) { (void)c;     Value i_57503 = c[0]; 
double d_57504 = (truthy(double(i32(num(get(i_57503, NM(86), SITE(85380)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_57505 = get(i_57503, NM(86), SITE(85381));
return made(SHAPE(1495), {Value(function(w9165, "X", 1, {i_57503, Value(d_57504), sd_57505}, 2)), Value(function(w9166, "w", 1, {sd_57505}, 2))});
}
// coaster 57098
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value K_57548 = c[0]; Value i_57549 = c[1]; 
const Value t126874 = K_57548; needObject(t126874); Value c2_57550 = get(t126874, NM(110), SITE(85498)); double d_57551 = (truthy(double(i32(num(get(i_57549, NM(86), SITE(85499)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_57552 = 90.0;
if ((({ Value t126875 = element(f9180(0.0, K_57548, i_57549, d_57551), 0.0); less(t126875, Value((num(get(get(K_57548, NM(212), SITE(85500)), NM(0), SITE(85501))) - 260.0)), 0); }) || ({ Value t126876 = element(f9180(0.0, K_57548, i_57549, d_57551), 0.0); less(t126876, add(get(K_57548, NM(272), SITE(85502)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_57557 = ({ const Value t126877[] = {K_57548, Value(160.0)}; call(G.matAt2_1626, undefined, t126877, uint32_t(2)); });
(void)({ const Value t126878 = c2_57550; invoke(t126878, NM(141), SITE(85503), nullptr, uint32_t(0)); });
{ double e_57562 = 0.0;
for (; (e_57562 <= n3_57552); (void)(e_57562 = (e_57562 + 3.0))) {
{
double u_57563 = (e_57562 / n3_57552); const Value t126880 = listOf(f9180(u_57563, K_57548, i_57549, d_57551)); Value x_57564 = element(t126880, 0.0); Value y_57565 = element(t126880, 1.0);
(void)({ const Value t126881 = c2_57550; ({ const Value t126882[] = {x_57564, y_57565}; invoke(t126881, NM(148), SITE(85504), t126882, uint32_t(2)); }); });
(void)({ const Value t126883 = c2_57550; ({ const Value t126884[] = {x_57564, ({ const Value t126885 = K_57548; ({ const Value t126886[] = {({ const Value t126887 = get(K_57548, NM(63), SITE(85505)); ({ const Value t126888[] = {f9178(u_57563, i_57549, d_57551), Value(f9177(u_57563))}; invoke(t126887, NM(6), SITE(85506), t126888, uint32_t(2)); }); }), Value(f9177(u_57563))}; invoke(t126885, NM(269), SITE(85507), t126886, uint32_t(2)); }); })}; invoke(t126883, NM(147), SITE(85508), t126884, uint32_t(2)); }); });
}
} }
(void)({ const Value t126890 = ({ const Value t126889[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_57557, undefined, t126889, uint32_t(1)); }); set(c2_57550, NM(140), t126890, SITE(85509)); t126890; });
(void)({ const double t126891 = 0.8; set(c2_57550, NM(144), Value(t126891), SITE(85510)); t126891; });
(void)({ const Value t126892 = c2_57550; invoke(t126892, NM(145), SITE(85511), nullptr, uint32_t(0)); });
for (Walk t126893(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t126893.next();) { const Value t126894 = listOf(t126893.now()); Value o_57566 = element(t126894, 0.0); Value w_57567 = element(t126894, 1.0); Value q2_57568 = element(t126894, 2.0);
{
(void)({ const Value t126895 = c2_57550; invoke(t126895, NM(141), SITE(85512), nullptr, uint32_t(0)); });
{ double e_57569 = 0.0;
for (; (e_57569 <= n3_57552); (e_57569 = (e_57569 + 1.0))) {
{
const Value t126897 = listOf(f9180((e_57569 / n3_57552), K_57548, i_57549, d_57551)); Value x_57570 = element(t126897, 0.0); Value y_57571 = element(t126897, 1.0);
(void)({ const Value t126898 = c2_57550; const Value t126899 = element(t126898, (truthy(e_57569) ? TX(89) : TX(90))); ({ const Value t126900[] = {x_57570, add(y_57571, o_57566)}; call(t126899, t126898, t126900, uint32_t(2)); }); });
}
} }
(void)({ const Value t126902 = ({ const Value t126901[] = {q2_57568}; call(mat5_57557, undefined, t126901, uint32_t(1)); }); set(c2_57550, NM(140), t126902, SITE(85513)); t126902; });
(void)({ const Value t126903 = w_57567; set(c2_57550, NM(144), t126903, SITE(85514)); t126903; });
(void)({ const Value t126904 = c2_57550; invoke(t126904, NM(145), SITE(85515), nullptr, uint32_t(0)); });
}
}
{
const Value t126911 = listOf(listed({({ const Value t126905 = K_57548; ({ const Value t126906[] = {f9178(0.0, i_57549, d_57551), Value(f9177(0.0))}; invoke(t126905, NM(268), SITE(85516), t126906, uint32_t(2)); }); }), ({ const Value t126907 = K_57548; ({ const Value t126908[] = {({ const Value t126909 = get(K_57548, NM(63), SITE(85517)); ({ const Value t126910[] = {f9178(0.0, i_57549, d_57551), Value(f9177(0.0))}; invoke(t126909, NM(6), SITE(85518), t126910, uint32_t(2)); }); }), Value(f9177(0.0))}; invoke(t126907, NM(269), SITE(85519), t126908, uint32_t(2)); }); })})); Value x_57572 = element(t126911, 0.0); Value y_57573 = element(t126911, 1.0); double m3_57574 = ({ Value t126913 = get(K_57548, NM(166), SITE(85520)); (num(t126913) / num(({ double t126912 = f9177(0.0); add(Value(t126912), get(K_57548, NM(257), SITE(85521))); }))); });
(void)({ Value t126915 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f9181(t126915, ({ const Value t126914[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_57557, undefined, t126914, uint32_t(1)); }), c2_57550, x_57572, d_57551, m3_57574, y_57573, K_57548); });
(void)({ Value t126918 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f9181(t126918, (less(get(K_57548, NM(307), SITE(85522)), Value(0.3), 1) ? ({ const Value t126916[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_57557, undefined, t126916, uint32_t(1)); }) : ({ const Value t126917[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_57557, undefined, t126917, uint32_t(1)); })), c2_57550, x_57572, d_57551, m3_57574, y_57573, K_57548); });
(void)({ Value t126920 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f9181(t126920, ({ const Value t126919[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_57557, undefined, t126919, uint32_t(1)); }), c2_57550, x_57572, d_57551, m3_57574, y_57573, K_57548); });
(void)({ Value t126929 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f9181(t126929, ({ const Value t126921 = K_57548; ({ const Value t126922[] = {({ const Value t126923 = K_57548; ({ const Value t126924[] = {({ const Value t126925 = get(K_57548, NM(154), SITE(85523)); ({ const Value t126926[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t126925, NM(237), SITE(85524), t126926, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t126927 = get(K_57548, NM(154), SITE(85525)); ({ const Value t126928[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t126927, NM(81), SITE(85526), t126928, uint32_t(4)); }); }))))}; invoke(t126923, NM(199), SITE(85527), t126924, uint32_t(3)); }); })}; invoke(t126921, NM(198), SITE(85528), t126922, uint32_t(1)); }); }), c2_57550, x_57572, d_57551, m3_57574, y_57573, K_57548); });
}
if (((less(get(K_57548, NM(82), SITE(85529)), Value(9.0), 1) && less(get(K_57548, NM(82), SITE(85530)), Value(18.5), 0)) && less(get(get(K_57548, NM(102), SITE(85531)), NM(83), SITE(85532)), Value(0.4), 0))) {
{ double e_57581 = 0.0;
for (; (e_57581 < 4.0); (e_57581 = (e_57581 + 1.0))) {
{
double u_57582 = (1.0 - Jmod(({ double t126932 = ({ double t126931 = (num(get(K_57548, NM(105), SITE(85533))) / 34.0); (t126931 + (e_57581 / 4.0)); }); (t126932 + (num(get(i_57549, NM(86), SITE(85534))) * 0.1)); }), 1.0)); const Value t126933 = listOf(f9180(u_57582, K_57548, i_57549, d_57551)); Value x_57583 = element(t126933, 0.0); Value y_57584 = element(t126933, 1.0); double m3_57585 = ({ Value t126935 = get(K_57548, NM(166), SITE(85535)); (num(t126935) / num(({ double t126934 = f9177(u_57582); add(Value(t126934), get(K_57548, NM(257), SITE(85536))); }))); });
(void)({ const Value t126937 = ({ const Value t126936[] = {G.RED6_1622}; call(mat5_57557, undefined, t126936, uint32_t(1)); }); set(c2_57550, NM(49), t126937, SITE(85537)); t126937; });
(void)({ const Value t126938 = c2_57550; ({ const Value t126939[] = {Value((num(x_57583) - (0.8 * m3_57585))), Value((num(y_57584) - (0.45 * m3_57585))), Value((1.6 * m3_57585)), Value((0.5 * m3_57585))}; invoke(t126938, NM(243), SITE(85538), t126939, uint32_t(4)); }); });
for (Walk t126940(listed({Value((-0.35)), Value(0.3)})); t126940.next();) { Value a2_57586 = t126940.now();
{
(void)({ const Value t126944 = ({ const Value t126941[] = {({ Value t126943 = G.SUITS__1640; element(t126943, Jmod(({ double t126942 = (e_57581 * 2.0); (t126942 + double(less(a2_57586, Value(0.0), 1))); }), 6.0)); })}; call(mat5_57557, undefined, t126941, uint32_t(1)); }); set(c2_57550, NM(49), t126944, SITE(85539)); t126944; });
(void)({ const Value t126945 = c2_57550; ({ const Value t126946[] = {Value((num(add(x_57583, Value((num(a2_57586) * m3_57585)))) - (0.2 * m3_57585))), Value((num(y_57584) - (1.2 * m3_57585))), Value((0.42 * m3_57585)), Value((0.8 * m3_57585))}; invoke(t126945, NM(243), SITE(85540), t126946, uint32_t(4)); }); });
(void)({ const Value t126947 = c2_57550; invoke(t126947, NM(141), SITE(85541), nullptr, uint32_t(0)); });
(void)({ const Value t126948 = c2_57550; ({ const Value t126949[] = {add(x_57583, Value((num(a2_57586) * m3_57585))), Value((num(y_57584) - (1.4 * m3_57585))), Value((0.2 * m3_57585)), Value(0.0), Value(G.TAU6_273)}; invoke(t126948, NM(158), SITE(85542), t126949, uint32_t(5)); }); });
(void)({ const Value t126951 = ({ const Value t126950[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_57557, undefined, t126950, uint32_t(1)); }); set(c2_57550, NM(49), t126951, SITE(85543)); t126951; });
(void)({ const Value t126952 = c2_57550; invoke(t126952, NM(143), SITE(85544), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// p 57099
Value f9180(double u_57561, Value K_57548, Value i_57549, double d_57551) { 
return listed({({ const Value t126955 = K_57548; ({ const Value t126956[] = {f9178(u_57561, i_57549, d_57551), Value(f9177(u_57561))}; invoke(t126955, NM(268), SITE(85548), t126956, uint32_t(2)); }); }), ({ const Value t126957 = K_57548; ({ const Value t126958[] = {f9179(u_57561, K_57548, i_57549, d_57551), Value(f9177(u_57561))}; invoke(t126957, NM(269), SITE(85549), t126958, uint32_t(2)); }); })});
}
// has 57360
Value w9221(const Call& c) { (void)c;     Value R3_57773 = c[0]; 
return get(R3_57773, NM(2505), SITE(85771));
}
// function 58707
Value w9345(const Call& c) { (void)c;      
return Value(0.0);
}
// X 58757
Value f9358(Value a2_58290, Value x_58282, Value m3_58284, Value dir_58286) { 
return add(x_58282, Value(((num(a2_58290) * num(m3_58284)) * num(dir_58286))));
}
Value w9358(const Call& c) { (void)c; const Value x_58282 = c.fn->held_()[0]; const Value m3_58284 = c.fn->held_()[1]; const Value dir_58286 = c.fn->held_()[2]; return Value(f9358(c[0], x_58282, m3_58284, dir_58286)); }
// function 59738
Value w9425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58675 = c.fn->held_()[0]; const Value i_58676 = c.fn->held_()[1];   
return ({ const Value t129528[] = {K_58675, i_58676, Value((-7.8)), Value((num(get(i_58676, NM(88), SITE(87072))) - 1.0)), Value((31.0 + Jmod(num(get(i_58676, NM(86), SITE(87073))), 60.0))), made(SHAPE(1210), {TX(856), TX(1960)})}; call(G.people2_1764, undefined, t129528, uint32_t(6)); });
}
// verse 60149
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value K_59009 = c[0]; Value q2_59010 = c[1]; Value T4_59011 = c[2]; 
Value l_59012 = ({ Value t130512 = G.VERSE_1774; element(t130512, ({ Value t130511 = get(q2_59010, NM(92), SITE(87768)); Jmod(num(t130511), num(lengthOf(G.VERSE_1774, SITE(87769)))); })); }); double dir_59013 = 1.0;
{ double j_59014 = 0.0;
for (; (j_59014 < 5.0); (j_59014 = (j_59014 + 1.0))) {
{
Value X_59015 = ({ Value t130514 = get(q2_59010, NM(64), SITE(87770)); add(t130514, Value(((dir_59013 * j_59014) * 17.0))); }); const Value t130517 = listOf(({ const Value t130515 = T4_59011; ({ const Value t130516[] = {X_59015}; invoke(t130515, NM(6), SITE(87771), t130516, uint32_t(1)); }); })); Value x_59016 = element(t130517, 0.0); Value y_59017 = element(t130517, 1.0); Value P14_59018 = ({ const Value t130518[] = {K_59009, x_59016, y_59017, get(T4_59011, NM(200), SITE(87772)), get(T4_59011, NM(205), SITE(87773))}; call(G.pen4_1730, undefined, t130518, uint32_t(5)); }); double w_59019 = Jmax(1.5, (num(lengthOf(element(l_59012, j_59014), SITE(87774))) * 0.22));
if ((less(x_59016, Value((num(get(get(K_59009, NM(212), SITE(87775)), NM(0), SITE(87776))) - 60.0)), 0) || less(x_59016, add(get(K_59009, NM(272), SITE(87777)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t130519[] = {K_59009, P14_59018, Value(0.0), Value(1.6)}; call(G.post_1773, undefined, t130519, uint32_t(4)); });
(void)({ const Value t130520 = P14_59018; ({ const Value t130521[] = {Value(((-w_59019) / 2.0)), Value(1.4), Value(w_59019), Value(0.56), ({ const Value t130522 = T4_59011; ({ const Value t130523[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t130522, NM(143), SITE(87778), t130523, uint32_t(1)); }); })}; invoke(t130520, NM(212), SITE(87779), t130521, uint32_t(5)); }); });
(void)({ const Value t130524 = P14_59018; ({ const Value t130525[] = {element(l_59012, j_59014), Value(0.0), Value(1.57), Value(0.36), ({ const Value t130526 = K_59009; ({ const Value t130527[] = {G.WHITE9_1723, Value((0.5 + (0.45 * num(get(get(K_59009, NM(154), SITE(87780)), NM(231), SITE(87781))))))}; invoke(t130526, NM(198), SITE(87782), t130527, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t130524, NM(60), SITE(87783), t130525, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 60269
Value w9496(const Call& c) { (void)c;   const Value a2_59112 = c.fn->held_()[0];  Value e_59113 = c[0]; 
return listed({listed({Value((num(a2_59112) - (std::cos((num(e_59113) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_59113) * 0.785)) * 0.6)))}), listed({add(a2_59112, Value((std::cos((num(e_59113) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_59113) * 0.785)) * 0.6)))})});
}
// function 60473
Value w9503(const Call& c) { (void)c;   const Value g_59140 = c.fn->held_()[0];  Value q2_59141 = c[0]; Value h4_59142 = c[1]; Value S37_59143 = c[2]; 
return ({ const Value t130870[] = {q2_59141, h4_59142, S37_59143}; call(g_59140, undefined, t130870, uint32_t(3)); });
}
// function 60531
Value w9516(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59184 = c[0]; Value i_59185 = c[1]; 
return ({ const Value t131024[] = {q2_59184, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_59185), Value(0.6)}; call(G.mix_26, undefined, t131024, uint32_t(3)); });
}
// floors 60966
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value K_59372 = c[0]; Value P14_59373 = c[1]; Value a2_59374 = c[2]; Value b_59375 = c[3]; Value w_59376 = c[4]; Value h4_59377 = c[5]; Value t131240 = c[6]; if (t131240.undef()) t131240 = Value(3.5); Value fl_59378 = t131240; 
if ((({ Value t131241 = get(P14_59373, NM(200), SITE(88164)); (num(t131241) * num(fl_59378)); }) < 1.6)) {
(void)(fl_59378 = Value((num(fl_59378) * 2.0)));
}
Value l_59379 = Value(array());
{ Value y_59380 = add(b_59375, fl_59378);
for (; ({ Value t131244 = y_59380; less(t131244, Value((num(add(b_59375, h4_59377)) - 1.0)), 0); }); (void)(y_59380 = ({ Value t131242 = y_59380; add(t131242, fl_59378); }))) {
(void)({ const Value t131245 = l_59379; ({ const Value t131246[] = {listed({listed({a2_59374, y_59380}), listed({add(a2_59374, w_59376), y_59380})})}; invoke(t131245, NM(5), SITE(88165), t131246, uint32_t(1)); }); });
} }
(void)({ const Value t131247 = P14_59373; ({ const Value t131248[] = {l_59379, ({ const Value t131249 = K_59372; ({ const Value t131250[] = {G.BLACK2_276, Value((0.2 * (0.4 + (0.6 * num(get(get(K_59372, NM(154), SITE(88166)), NM(231), SITE(88167)))))))}; invoke(t131249, NM(198), SITE(88168), t131250, uint32_t(2)); }); }), Value(0.7)}; invoke(t131247, NM(213), SITE(88169), t131248, uint32_t(3)); }); });
return undefined;
}
// function 61739
Value w9609(const Call& c) { Globals& G = *now_; (void)c;     Value e_59505 = c[0]; 
return ({ const Value t131441 = ({ const Value t131440[] = {e_59505}; call(G.dry_1841, undefined, t131440, uint32_t(1)); }); !truthy(t131441) ? t131441 : Value(less(get(get(e_59505, NM(102), SITE(88349)), NM(84), SITE(88350)), Value(17.0), 1)); });
}
// function 63148
Value w9719(const Call& c) { (void)c;     Value v_60129 = c[0]; 
return Value((num(v_60129) * 0.72));
}
// function 63773
Value w9779(const Call& c) { (void)c;   const double a2_60509 = num(c.fn->held_()[0]);  Value __60510 = c[0]; Value e_60511 = c[1]; 
return listed({listed({Value((a2_60509 + (num(e_60511) * 4.86))), Value(0.0)}), listed({Value((a2_60509 + (num(e_60511) * 4.86))), Value(4.4)})});
}
// night3 65974
Value w10000(const Call& c) { (void)c;     Value e_61796 = c[0]; 
return Value(less(get(e_61796, NM(189), SITE(91968)), Value(0.75), 1));
}
// termites 67003
Value w10127(const Call& c) { Globals& G = *now_; (void)c;     Value K_62298 = c[0]; Value q2_62299 = c[1]; Value T4_62300 = c[2]; 
Value P14_62301 = ({ const Value t138017[] = {K_62298, q2_62299, T4_62300}; call(G.straight2_1998, undefined, t138017, uint32_t(3)); }); Value n3_62302 = ({ const Value t138018[] = {T4_62300, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1999, undefined, t138018, uint32_t(4)); });
{ double j_62303 = 0.0;
for (; less(Value(j_62303), n3_62302, 0); (j_62303 = (j_62303 + 1.0))) {
{
double x_62304 = (j_62303 * 3.4); double h4_62305 = (1.3 + (1.7 * num(({ const Value t138020 = T4_62300; ({ const Value t138021[] = {Value((3.0 + j_62303))}; invoke(t138020, NM(108), SITE(92225), t138021, uint32_t(1)); }); })))); Value l_62306 = Value(array()); Value r_62307 = Value(array());
{ double e_62308 = 0.0;
for (; (e_62308 <= 6.0); (e_62308 = (e_62308 + 1.0))) {
{
double u_62309 = (e_62308 / 6.0); double w_62310 = (((Jpow((1.0 - u_62309), 0.7) * h4_62305) * 0.36) + 0.05);
(void)({ const Value t138023 = l_62306; ({ const Value t138024[] = {listed({Value(((x_62304 - (w_62310 * (0.85 + (0.3 * num(({ const Value t138025 = T4_62300; ({ const Value t138026[] = {Value(({ double t138027 = (10.0 + (j_62303 * 9.0)); (t138027 + e_62308); }))}; invoke(t138025, NM(108), SITE(92226), t138026, uint32_t(1)); }); })))))) + (u_62309 * 0.14))), Value((u_62309 * h4_62305))})}; invoke(t138023, NM(5), SITE(92227), t138024, uint32_t(1)); }); });
(void)({ const Value t138028 = r_62307; ({ const Value t138029[] = {listed({Value(((x_62304 + (w_62310 * (0.85 + (0.3 * num(({ const Value t138030 = T4_62300; ({ const Value t138031[] = {Value(({ double t138032 = (40.0 + (j_62303 * 9.0)); (t138032 + e_62308); }))}; invoke(t138030, NM(108), SITE(92228), t138031, uint32_t(1)); }); })))))) + (u_62309 * 0.14))), Value((u_62309 * h4_62305))})}; invoke(t138028, NM(954), SITE(92229), t138029, uint32_t(1)); }); });
}
} }
(void)({ const Value t138033 = T4_62300; ({ const Value t138034[] = {({ const Value t138035 = P14_62301; ({ const Value t138036[] = {Value(x_62304)}; invoke(t138035, NM(90), SITE(92230), t138036, uint32_t(1)); }); }), ({ const Value t138037 = P14_62301; ({ const Value t138038[] = {Value(0.0)}; invoke(t138037, NM(207), SITE(92231), t138038, uint32_t(1)); }); }), Value(0.9)}; invoke(t138033, NM(289), SITE(92232), t138034, uint32_t(3)); }); });
(void)({ const Value t138039 = P14_62301; ({ const Value t138040[] = {({ Arr* t138041 = array(2); spread(t138041, l_62306); spread(t138041, r_62307); Value{t138041}; }), ({ const Value t138042 = T4_62300; ({ const Value t138043[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t138042, NM(143), SITE(92233), t138043, uint32_t(1)); }); })}; invoke(t138039, NM(211), SITE(92234), t138040, uint32_t(2)); }); });
(void)({ const Value t138044 = P14_62301; ({ const Value t138045[] = {({ Arr* t138046 = array(3); t138046->push(listed({Value((x_62304 + 0.1)), Value((h4_62305 * 0.98))})); spread(t138046, ({ const Value t138047 = r_62307; ({ const Value t138048[] = {Value(0.0), Value(7.0)}; invoke(t138047, NM(197), SITE(92235), t138048, uint32_t(2)); }); })); t138046->push(listed({Value((x_62304 + 0.1)), Value(0.0)})); Value{t138046}; }), ({ const Value t138049 = K_62298; ({ const Value t138050[] = {G.BLACK9_1988, Value(0.15)}; invoke(t138049, NM(198), SITE(92236), t138050, uint32_t(2)); }); }), Value(false)}; invoke(t138044, NM(211), SITE(92237), t138045, uint32_t(3)); }); });
}
} }
return undefined;
}
// springboks 67059
Value w10143(const Call& c) { Globals& G = *now_; (void)c;     Value K_62352 = c[0]; Value q2_62353 = c[1]; Value T4_62354 = c[2]; 
Value n3_62355 = ({ const Value t138107[] = {T4_62354, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_1999, undefined, t138107, uint32_t(4)); });
(void)f2527(K_62352, q2_62353, T4_62354, TX(7475), n3_62355, 28.0, undefined);
double t_62356 = Jmod(num(({ double t138110 = (num(get(K_62352, NM(105), SITE(92274))) * 0.045); add(Value(t138110), ({ const Value t138108 = T4_62354; ({ const Value t138109[] = {Value(3.0)}; invoke(t138108, NM(108), SITE(92275), t138109, uint32_t(1)); }); })); })), 1.0);
if ((t_62356 < 0.3)) {
{ double j_62357 = 0.0;
for (; (j_62357 < 3.0); (j_62357 = (j_62357 + 1.0))) {
{
double d_62358 = (less(({ const Value t138112 = T4_62354; ({ const Value t138113[] = {Value(4.0)}; invoke(t138112, NM(108), SITE(92276), t138113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_62359 = (((t_62356 / 0.3) * 60.0) + (j_62357 * (-3.6))); double h4_62360 = std::fabs(std::sin(({ double t138114 = (num(get(K_62352, NM(105), SITE(92277))) * 3.6); (t138114 + j_62357); })));
if (((a2_62359 > 0.0) && (a2_62359 < 52.0))) {
(void)({ const Value t138115 = K_62352; ({ const Value t138116[] = {TX(7475), add(get(q2_62353, NM(64), SITE(92278)), Value((d_62358 * (a2_62359 - 26.0)))), Value((num(get(q2_62353, NM(88), SITE(92279))) - 1.0)), made(SHAPE(1639), {Value(d_62358), Value((1.5 * h4_62360)), ({ 0.0; undefined; })})}; invoke(t138115, NM(926), SITE(92280), t138116, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 67610
Value w10215(const Call& c) { (void)c;   const double w_62749 = num(c.fn->held_()[0]); const double h4_62748 = num(c.fn->held_()[1]);  Value a2_62764 = c[0]; 
return listed({listed({Value((num(a2_62764) * w_62749)), Value(0.3)}), listed({Value(((num(a2_62764) * w_62749) * 1.05)), Value((h4_62748 * 0.25))}), listed({Value(((num(a2_62764) * w_62749) * 0.9)), Value((h4_62748 * 0.54))})});
}
// function 67710
Value w10230(const Call& c) { (void)c;     Value a2_62823 = c[0]; 
return listed({listed({Value((num(a2_62823) * 0.6)), Value(8.0)}), listed({Value((num(a2_62823) * 1.15)), Value(3.2)})});
}
// function 67944
Value w10256(const Call& c) { (void)c;   const Value P14_62968 = c.fn->held_()[0]; const Value wood4_62963 = c.fn->held_()[1]; const Value T4_62962 = c.fn->held_()[2]; Box* e_62967 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t140067 = P14_62968; ({ const Value t140068[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_62963}; invoke(t140067, NM(212), SITE(93591), t140068, uint32_t(5)); }); });
{ double q2_62973 = 0.0;
for (; (q2_62973 < 6.0); (q2_62973 = (q2_62973 + 1.0))) {
{
Value c2_62974 = ({ const Value t140070 = T4_62962; ({ const Value t140071[] = {({ Value t140073 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t140073, Jmod(num(({ double t140072 = q2_62973; add(Value(t140072), e_62967->v); })), 6.0)); })}; invoke(t140070, NM(206), SITE(93592), t140071, uint32_t(1)); }); });
(void)({ const Value t140074 = P14_62968; ({ const Value t140075[] = {listed({listed({Value(((-1.8) + (q2_62973 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_62973 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_62973 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_62973 * 0.62))), Value(0.72)})}), c2_62974, Value(less(get(P14_62968, NM(200), SITE(93593)), Value(7.0), 1))}; invoke(t140074, NM(211), SITE(93594), t140075, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 68782
Value w10315(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63292 = c.fn->held_()[0];  Value X_63301 = c[0]; Value z_63302 = c[1]; Value o_63303 = c[2]; 
return ({ const Value t141060[] = {K_63292, null, Value(function(w10316, "", 1, {X_63301, z_63302, o_63303}, 2))}; call(G.alive_1521, undefined, t141060, uint32_t(3)); });
}
// craft 69137
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63453 = c[0]; 
const Value t141520 = S37_63453; needObject(t141520); Value P14_63454 = get(t141520, NM(614), SITE(94518)); Value mat5_63455 = get(t141520, NM(206), SITE(94519)); Value r_63456 = get(t141520, NM(108), SITE(94520));
(void)({ const Value t141521[] = {S37_63453, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_5762, undefined, t141521, uint32_t(5)); });
(void)({ const Value t141522 = S37_63453; ({ const Value t141523[] = {Value(function(w10368, "", 0, {S37_63453, P14_63454, mat5_63455}, 2))}; invoke(t141522, NM(1015), SITE(94521), t141523, uint32_t(1)); }); });
(void)({ const Value t141524[] = {S37_63453, Value(0.5)}; call(G.seller_2055, undefined, t141524, uint32_t(2)); });
(void)({ const Value t141525[] = {S37_63453, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2056, undefined, t141525, uint32_t(2)); });
(void)({ r_63456; undefined; });
return undefined;
}
// function 71039
Value w10500(const Call& c) { (void)c;   const double a2_64302 = num(c.fn->held_()[0]); const double w_64305 = num(c.fn->held_()[1]); const double h4_64304 = num(c.fn->held_()[2]); const Value n3_64311 = c.fn->held_()[3];  Value __64312 = c[0]; Value e_64313 = c[1]; 
return listed({listed({Value((a2_64302 + (w_64305 * 0.08))), Value(((h4_64304 * num(add(e_64313, Value(1.0)))) / num(n3_64311)))}), listed({Value((a2_64302 + (w_64305 * 0.92))), Value(((h4_64304 * num(add(e_64313, Value(1.0)))) / num(n3_64311)))})});
}
// glasshouses 73082
Value w10624(const Call& c) { Globals& G = *now_; (void)c;     Value K_65237 = c[0]; Value i_65238 = c[1]; Value T4_65239 = c[2]; 
const Value t146558 = T4_65239; needObject(t146558); Value r_65240 = get(t146558, NM(108), SITE(97673)); const Value t146559 = K_65237; needObject(t146559); Value L2_65241 = get(t146559, NM(154), SITE(97674)); Value c2_65242 = get(t146559, NM(110), SITE(97675)); Value P14_65243 = ({ const Value t146560[] = {K_65237, T4_65239}; call(G.P0_2148, undefined, t146560, uint32_t(2)); }); double n3_65244 = 9.0;
{ double y_65245 = 2.0;
for (; (y_65245 >= 0.0); (y_65245 = (y_65245 - 1.0))) {
{
double b_65246 = (y_65245 * 3.4);
{ double e_65247 = 0.0;
for (; (e_65247 < n3_65244); (e_65247 = (e_65247 + 1.0))) {
{
double a2_65248 = ({ double t146563 = ((e_65247 - (n3_65244 / 2.0)) * 8.4); (t146563 + (y_65245 * 2.0)); }); Value k_65249 = ({ const Value t146564[] = {get(i_65238, NM(86), SITE(97676)), Value(y_65245), Value(e_65247)}; call(G.hash_29, undefined, t146564, uint32_t(3)); }); Value q2_65250 = (less(k_65249, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_65249, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t146565 = P14_65243; ({ const Value t146566[] = {listed({listed({Value(a2_65248), Value(b_65246)}), listed({Value(a2_65248), Value((b_65246 + 2.4))}), listed({Value((a2_65248 + 0.4)), Value((b_65246 + 4.4)), Value((a2_65248 + 4.0)), Value((b_65246 + 4.5))}), listed({Value((a2_65248 + 7.6)), Value((b_65246 + 4.4)), Value((a2_65248 + 8.0)), Value((b_65246 + 2.4))}), listed({Value((a2_65248 + 8.0)), Value(b_65246)})}), ({ const Value t146567 = K_65237; ({ const Value t146568[] = {({ const Value t146569 = K_65237; ({ const Value t146570[] = {({ const Value t146571 = K_65237; ({ const Value t146572[] = {({ const Value t146573 = L2_65241; ({ const Value t146574[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t146573, NM(237), SITE(97677), t146574, uint32_t(1)); }); }), get(L2_65241, NM(246), SITE(97678)), Value(0.25)}; invoke(t146571, NM(199), SITE(97679), t146572, uint32_t(3)); }); }), q2_65250, Value(({ double t146577 = (0.75 * num(get(L2_65241, NM(189), SITE(97680)))); (t146577 * num(({ const Value t146575 = L2_65241; ({ const Value t146576[] = {k_65249, Value(0.4)}; invoke(t146575, NM(239), SITE(97681), t146576, uint32_t(2)); }); }))); }))}; invoke(t146569, NM(199), SITE(97682), t146570, uint32_t(3)); }); })}; invoke(t146567, NM(198), SITE(97683), t146568, uint32_t(1)); }); })}; invoke(t146565, NM(461), SITE(97684), t146566, uint32_t(2)); }); });
if (less(get(T4_65239, NM(200), SITE(97685)), Value(1.8), 1)) {
(void)({ const Value t146578 = P14_65243; ({ const Value t146579[] = {listed({listed({listed({Value((a2_65248 + 2.6)), Value(b_65246)}), listed({Value((a2_65248 + 2.6)), Value((b_65246 + 4.3))})}), listed({listed({Value((a2_65248 + 5.4)), Value(b_65246)}), listed({Value((a2_65248 + 5.4)), Value((b_65246 + 4.3))})}), listed({listed({Value(a2_65248), Value((b_65246 + 2.4))}), listed({Value((a2_65248 + 8.0)), Value((b_65246 + 2.4))})})}), ({ const Value t146580 = K_65237; ({ const Value t146581[] = {get(K_65237, NM(204), SITE(97686)), Value(0.3)}; invoke(t146580, NM(198), SITE(97687), t146581, uint32_t(2)); }); }), Value(0.7)}; invoke(t146578, NM(213), SITE(97688), t146579, uint32_t(3)); }); });
}
(void)({ const Value t146582 = P14_65243; ({ const Value t146583[] = {Value((a2_65248 + 0.5)), Value((b_65246 + 0.1)), Value(7.0), Value(0.9), ({ const Value t146584 = T4_65239; ({ const Value t146585[] = {({ Value t146588 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t146588, Jmod(num(({ double t146587 = ({ double t146586 = e_65247; (t146586 + y_65245); }); add(Value(t146587), get(i_65238, NM(86), SITE(97689))); })), 4.0)); })}; invoke(t146584, NM(206), SITE(97690), t146585, uint32_t(1)); }); }), Value(false)}; invoke(t146582, NM(212), SITE(97691), t146583, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L2_65241, NM(189), SITE(97692)), Value(0.01), 1)) {
(void)({ const Value t146589[] = {K_65237, ({ const Value t146590 = P14_65243; ({ const Value t146591[] = {Value(0.0)}; invoke(t146590, NM(90), SITE(97693), t146591, uint32_t(1)); }); }), ({ const Value t146592 = P14_65243; ({ const Value t146593[] = {Value(6.0)}; invoke(t146592, NM(207), SITE(97694), t146593, uint32_t(1)); }); }), Value((40.0 * num(get(T4_65239, NM(200), SITE(97695))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L2_65241, NM(189), SITE(97696)))))}; call(G.glow2_2079, undefined, t146589, uint32_t(6)); });
}
(void)({ r_65240; undefined; });
(void)({ c2_65242; undefined; });
return undefined;
}
// function 73831
Value w10688(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65773 = c[0]; 
return ({ const Value t148070[] = {add(s2_65773, Value(40.0))}; call(G.palm3_2094, undefined, t148070, uint32_t(1)); });
}
// caravan 75042
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value K_66437 = c[0]; Value q2_66438 = c[1]; Value T4_66439 = c[2]; 
double dir_66440 = (less(({ const Value t150005 = T4_66439; ({ const Value t150006[] = {Value(1.0)}; invoke(t150005, NM(108), SITE(99738), t150006, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t150008 = listOf(({ const Value t150007[] = {K_66437, T4_66439, Value(0.9), Value(36.0)}; call(G.pace2_2214, undefined, t150007, uint32_t(4)); })); Value u_66441 = element(t150008, 0.0); Value a2_66442 = element(t150008, 1.0); double n3_66443 = (3.0 + double(i32((num(({ const Value t150009 = T4_66439; ({ const Value t150010[] = {Value(2.0)}; invoke(t150009, NM(108), SITE(99739), t150010, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_66444 = get(T4_66439, NM(143), SITE(99740));
(void)({ const Value t150011[] = {K_66437, a2_66442, Value(function(w10785, "", 0, {K_66437, q2_66438, Value(dir_66440), u_66441, Value(n3_66443), T4_66439, f3_66444}, 2))}; call(G.faded_2215, undefined, t150011, uint32_t(3)); });
return undefined;
}
// dry 75442
Value w10835(const Call& c) { Globals& G = *now_; (void)c;     Value d_66707 = c[0]; 
return Value(((0.24 * num(({ const Value t150510[] = {d_66707}; call(G.green2_2220, undefined, t150510, uint32_t(1)); }))) - 0.52));
}
// function 76741
Value w10904(const Call& c) { (void)c;   const double x_66847 = num(c.fn->held_()[0]);  Value __66848 = c[0]; Value k_66849 = c[1]; 
return listed({listed({Value(((x_66847 - 0.5) + (num(k_66849) * 0.2))), Value(0.0)}), listed({Value(((x_66847 - 0.28) + (num(k_66849) * 0.11))), Value(0.7)})});
}
// stilthouse 78862
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value K_67617 = c[0]; Value i_67618 = c[1]; Value T4_67619 = c[2]; 
const Value t152686 = T4_67619; needObject(t152686); Value r_67620 = get(t152686, NM(108), SITE(101253)); Value P14_67621 = ({ const Value t152687[] = {K_67617, i_67618, T4_67619}; call(G.float_2317, undefined, t152687, uint32_t(3)); }); double w_67622 = (9.0 + (3.0 * num(({ const Value t152688[] = {Value(1.0)}; call(r_67620, undefined, t152688, uint32_t(1)); })))); Value q2_67623 = ({ const Value t152689 = T4_67619; ({ const Value t152690[] = {({ Value t152691 = G.CONCH_2314; element(t152691, Jmod(num(get(i_67618, NM(86), SITE(101254))), 6.0)); })}; invoke(t152689, NM(206), SITE(101255), t152690, uint32_t(1)); }); }); Value wood4_67624 = ({ const Value t152692 = T4_67619; ({ const Value t152693[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t152692, NM(206), SITE(101256), t152693, uint32_t(1)); }); });
(void)({ const Value t152694 = P14_67621; ({ const Value t152695[] = {({ const Value t152698 = ({ const Value t152696 = global(NM(136), SITE(101257)); ({ const Value t152697[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11068, "", 2, {Value(w_67622)}, 2))}; invoke(t152696, NM(80), SITE(101258), t152697, uint32_t(2)); }); }); ({ const Value t152699[] = {listed({listed({listed({Value((((-w_67622) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_67622 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t152698, NM(366), SITE(101259), t152699, uint32_t(1)); }); }), wood4_67624, Value(Jmax(1.1, (0.22 * num(get(P14_67621, NM(200), SITE(101260))))))}; invoke(t152694, NM(213), SITE(101261), t152695, uint32_t(3)); }); });
(void)({ const Value t152700 = P14_67621; ({ const Value t152701[] = {Value((((-w_67622) / 2.0) - 2.6)), Value(3.3), Value((w_67622 + 5.2)), Value(0.4), wood4_67624}; invoke(t152700, NM(212), SITE(101262), t152701, uint32_t(5)); }); });
(void)({ const Value t152702 = P14_67621; ({ const Value t152703[] = {listed({listed({listed({Value((((-w_67622) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_67622) / 2.0)), Value(4.7)})}), listed({listed({Value((w_67622 / 2.0)), Value(4.7)}), listed({Value(((w_67622 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_67622) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_67622) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_67622 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_67622 / 2.0) + 2.6)), Value(4.7)})})}), wood4_67624}; invoke(t152702, NM(213), SITE(101263), t152703, uint32_t(2)); }); });
(void)({ const Value t152704 = P14_67621; ({ const Value t152705[] = {Value(((-w_67622) / 2.0)), Value(3.7), Value(w_67622), Value(3.2), q2_67623}; invoke(t152704, NM(212), SITE(101264), t152705, uint32_t(5)); }); });
(void)({ const Value t152706 = P14_67621; ({ const Value t152707[] = {listed({listed({Value((((-w_67622) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_67622) * 0.3)), Value(9.2)}), listed({Value((w_67622 * 0.3)), Value(9.2)}), listed({Value(((w_67622 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t152708 = T4_67619; ({ const Value t152709[] = {({ Value t152710 = G.TIN3_2313; element(t152710, Jmod(num(get(i_67618, NM(86), SITE(101265))), 3.0)); })}; invoke(t152708, NM(206), SITE(101266), t152709, uint32_t(1)); }); })}; invoke(t152706, NM(211), SITE(101267), t152707, uint32_t(2)); }); });
(void)({ const Value t152711 = P14_67621; ({ const Value t152712[] = {Value(((-w_67622) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t152713[] = {K_67617, ({ const Value t152714[] = {Value(2.0)}; call(r_67620, undefined, t152714, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152713, uint32_t(2)); })}; invoke(t152711, NM(212), SITE(101268), t152712, uint32_t(5)); }); });
(void)({ const Value t152715 = P14_67621; ({ const Value t152716[] = {Value((w_67622 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t152717[] = {K_67617, ({ const Value t152718[] = {Value(3.0)}; call(r_67620, undefined, t152718, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152717, uint32_t(2)); })}; invoke(t152715, NM(212), SITE(101269), t152716, uint32_t(5)); }); });
(void)({ const Value t152719 = P14_67621; ({ const Value t152720[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t152721 = T4_67619; ({ const Value t152722[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t152721, NM(206), SITE(101270), t152722, uint32_t(1)); }); })}; invoke(t152719, NM(212), SITE(101271), t152720, uint32_t(5)); }); });
(void)({ const Value t152723[] = {K_67617, P14_67621, Value(((w_67622 / 2.0) + 6.0)), Value(5.0), ({ const Value t152724 = T4_67619; ({ const Value t152725[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t152724, NM(206), SITE(101272), t152725, uint32_t(1)); }); }), made(SHAPE(485), {Value(0.7)})}; call(G.boat2_2302, undefined, t152723, uint32_t(6)); });
{ double e_67627 = 0.0;
for (; (e_67627 < 5.0); (e_67627 = (e_67627 + 1.0))) {
{
(void)({ Value t152732 = get(K_67617, NM(110), SITE(101277)); ({ const Value t152731 = ({ const Value t152727 = K_67617; ({ const Value t152728[] = {({ const Value t152729 = K_67617; ({ const Value t152730[] = {get(get(K_67617, NM(154), SITE(101273)), NM(63), SITE(101274)), G.BLACK14_2306, Value(0.2)}; invoke(t152729, NM(199), SITE(101275), t152730, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_67627)))}; invoke(t152727, NM(198), SITE(101276), t152728, uint32_t(2)); }); }); set(t152732, NM(49), t152731, SITE(101278)); t152731; }); });
double d_67628 = ({ double t152735 = ((num(({ const Value t152733[] = {Value((30.0 + e_67627))}; call(r_67620, undefined, t152733, uint32_t(1)); })) - 0.5) * 1.6); (t152735 + (0.25 * std::sin(({ double t152734 = (num(get(K_67617, NM(105), SITE(101279))) * 0.7); (t152734 + (e_67627 * 1.9)); })))); }); double g_67629 = ((w_67622 + 3.0) - (e_67627 * 1.1));
(void)({ const Value t152736 = get(K_67617, NM(110), SITE(101280)); ({ const Value t152737[] = {({ const Value t152738 = P14_67621; ({ const Value t152739[] = {Value((d_67628 - (g_67629 / 2.0)))}; invoke(t152738, NM(90), SITE(101281), t152739, uint32_t(1)); }); }), ({ const Value t152740 = P14_67621; ({ const Value t152741[] = {Value(((-0.1) - (e_67627 * 0.42)))}; invoke(t152740, NM(207), SITE(101282), t152741, uint32_t(1)); }); }), Value((g_67629 * num(get(P14_67621, NM(200), SITE(101283))))), Value((0.26 * num(get(P14_67621, NM(200), SITE(101284)))))}; invoke(t152736, NM(243), SITE(101285), t152737, uint32_t(4)); }); });
}
} }
return undefined;
}
// citrustower 79042
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value K_67724 = c[0]; Value i_67725 = c[1]; Value T4_67726 = c[2]; 
Value P14_67727 = ({ const Value t153198[] = {K_67724, i_67725, T4_67726}; call(G.begin_2315, undefined, t153198, uint32_t(3)); }); Value q2_67728 = ({ const Value t153199 = T4_67726; ({ const Value t153200[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t153199, NM(206), SITE(101567), t153200, uint32_t(1)); }); });
(void)({ const Value t153201 = P14_67727; ({ const Value t153202[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t153203 = T4_67726; ({ const Value t153204[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t153203, NM(206), SITE(101568), t153204, uint32_t(1)); }); })}; invoke(t153201, NM(212), SITE(101569), t153202, uint32_t(5)); }); });
(void)({ const Value t153205 = P14_67727; ({ const Value t153206[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_67728}; invoke(t153205, NM(212), SITE(101570), t153206, uint32_t(5)); }); });
(void)({ const Value t153207 = P14_67727; ({ const Value t153208[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t153209 = T4_67726; ({ const Value t153210[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t153209, NM(206), SITE(101571), t153210, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_67727, NM(200), SITE(101572))))))}; invoke(t153207, NM(213), SITE(101573), t153208, uint32_t(3)); }); });
(void)({ const Value t153211 = P14_67727; ({ const Value t153212[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t153213 = T4_67726; ({ const Value t153214[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t153213, NM(206), SITE(101574), t153214, uint32_t(1)); }); })}; invoke(t153211, NM(212), SITE(101575), t153212, uint32_t(5)); }); });
(void)({ const Value t153215 = P14_67727; ({ const Value t153216[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_67728}; invoke(t153215, NM(212), SITE(101576), t153216, uint32_t(5)); }); });
(void)({ const Value t153217 = P14_67727; ({ const Value t153218[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t153217, NM(213), SITE(101577), t153218, uint32_t(1)); }); });
(void)({ const Value t153219[] = {K_67724, P14_67727, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_67724, NM(105), SITE(101578))) * 2.0)))))}; call(G.lampRow_2128, undefined, t153219, uint32_t(5)); });
(void)({ const Value t153220[] = {K_67724, P14_67727, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t153220, uint32_t(4)); });
return undefined;
}
// function 79278
Value w11098(const Call& c) { (void)c;     Value x_67894 = c[0]; 
return listed({listed({x_67894, Value(0.4)}), listed({x_67894, Value(6.9)})});
}
// gatoreyes 79744
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value K_68244 = c[0]; Value q2_68245 = c[1]; Value T4_68246 = c[2]; 
const Value t154739 = K_68244; needObject(t154739); Value c2_68247 = get(t154739, NM(110), SITE(102547)); Value css11_68248 = get(t154739, NM(198), SITE(102548)); Value L2_68249 = get(t154739, NM(154), SITE(102549)); Value lev_68250 = ({ const Value t154740[] = {K_68244, get(q2_68245, NM(64), SITE(102550))}; call(G.lev__2355, undefined, t154740, uint32_t(2)); }); double a2_68251 = ({ Value t154743 = ({ const Value t154741[] = {get(L2_68249, NM(189), SITE(102551)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t154741, uint32_t(3)); }); (num(t154743) * ((std::fabs(({ Value t154742 = get(K_68244, NM(64), SITE(102552)); (num(t154742) - num(get(q2_68245, NM(64), SITE(102553)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_68251 < 0.02)) {
return undefined;
}
{ double j_68252 = 0.0;
for (; (j_68252 < 5.0); (j_68252 = (j_68252 + 1.0))) {
{
double z_68253 = (num(({ Value t154745 = get(q2_68245, NM(88), SITE(102554)); add(t154745, Value((2.0 * j_68252))); })) - 4.0); double X_68254 = ({ double t154748 = (num(get(q2_68245, NM(64), SITE(102555))) - 10.0); (t154748 + (22.0 * num(({ const Value t154746 = T4_68246; ({ const Value t154747[] = {Value(j_68252)}; invoke(t154746, NM(108), SITE(102556), t154747, uint32_t(1)); }); })))); }); double m3_68255 = ({ Value t154749 = get(K_68244, NM(166), SITE(102557)); (num(t154749) / num(add(Value(z_68253), get(K_68244, NM(257), SITE(102558))))); }); Value x_68256 = ({ const Value t154750 = K_68244; ({ const Value t154751[] = {Value(X_68254), Value(z_68253)}; invoke(t154750, NM(268), SITE(102559), t154751, uint32_t(2)); }); }); double y_68257 = (num(({ const Value t154752 = K_68244; ({ const Value t154753[] = {lev_68250, Value(z_68253)}; invoke(t154752, NM(269), SITE(102560), t154753, uint32_t(2)); }); })) - (0.14 * m3_68255)); double dim10_68258 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t154754 = (num(get(K_68244, NM(105), SITE(102561))) * 0.23); (t154754 + (j_68252 * 1.9)); }))) * 6.0))));
for (Walk t154755(listed({Value((-0.13)), Value(0.13)})); t154755.next();) { Value d_68259 = t154755.now();
{
(void)({ const Value t154757 = ({ const Value t154756[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_68251 * dim10_68258))}; call(css11_68248, undefined, t154756, uint32_t(2)); }); set(c2_68247, NM(49), t154757, SITE(102562)); t154757; });
(void)({ const Value t154758 = c2_68247; invoke(t154758, NM(141), SITE(102563), nullptr, uint32_t(0)); });
(void)({ const Value t154759 = c2_68247; ({ const Value t154760[] = {add(x_68256, Value(((num(d_68259) * m3_68255) * 1.4))), Value(y_68257), Value(Jmax(1.0, (0.06 * m3_68255))), Value(0.0), Value(G.TAU41_2303)}; invoke(t154759, NM(158), SITE(102564), t154760, uint32_t(5)); }); });
(void)({ const Value t154761 = c2_68247; invoke(t154761, NM(143), SITE(102565), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// deerherd 79775
Value w11152(const Call& c) { (void)c;     Value K_68270 = c[0]; Value q2_68271 = c[1]; Value T4_68272 = c[2]; 
{ double j_68273 = 0.0;
for (; (j_68273 < 3.0); (j_68273 = (j_68273 + 1.0))) {
(void)({ const Value t154807 = K_68270; ({ const Value t154808[] = {TX(1809), ({ Value t154809 = get(q2_68271, NM(64), SITE(102593)); add(t154809, Value((j_68273 * 4.0))); }), ({ Value t154810 = get(q2_68271, NM(88), SITE(102594)); add(t154810, Value((j_68273 * 2.0))); }), made(SHAPE(1726), {Value((less(({ const Value t154811 = T4_68272; ({ const Value t154812[] = {Value((4.0 + j_68273))}; invoke(t154811, NM(108), SITE(102595), t154812, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t154813 = (num(get(K_68270, NM(105), SITE(102596))) * 0.3); (t154813 + (j_68273 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(7834)})}; invoke(t154807, NM(926), SITE(102597), t154808, uint32_t(4)); }); });
} }
return undefined;
}
// posthouses 81337
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_68863 = c[0]; Value i_68864 = c[1]; Value T4_68865 = c[2]; 
Value P14_68866 = ({ const Value t156498[] = {K_68863, T4_68865}; call(G.P04_2379, undefined, t156498, uint32_t(2)); }); Value mat5_68867 = get(T4_68865, NM(206), SITE(103579)); Value pale2_68868 = ({ const Value t156499[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_68867, undefined, t156499, uint32_t(1)); });
{ Box* e_68869 = box(Value(0.0));
for (bool t156500 = false;; t156500 = true) { if (t156500) { e_68869 = box(e_68869->v); (e_68869->v = Value((num(e_68869->v) + 1.0)));
 } if (!less(e_68869->v, Value(5.0), 0)) break;
{
double a2_68871 = ((-46.0) + (num(e_68869->v) * 19.0)); double w_68872 = (11.0 + (3.0 * num(f11251(1.0, T4_68865, e_68869)))); Value wall4_68873 = ({ const Value t156501[] = {({ Value t156503 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t156503, Jmod(num(({ Value t156502 = get(i_68864, NM(86), SITE(103580)); add(t156502, Value((num(e_68869->v) * 5.0))); })), 6.0)); })}; call(mat5_68867, undefined, t156501, uint32_t(1)); }); Value roof4_68874 = ({ const Value t156504[] = {({ Value t156505 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t156505, double(i32((num(f11251(2.0, T4_68865, e_68869)) * 2.6)) | i32(0.0))); })}; call(mat5_68867, undefined, t156504, uint32_t(1)); }); bool three_68875 = less(f11251(3.0, T4_68865, e_68869), Value(0.4), 0); double y02_68876 = 3.0;
(void)({ const Value t156506 = P14_68866; ({ const Value t156507[] = {({ const Value t156508[] = {P14_68866, Value((a2_68871 + 0.3)), Value(((a2_68871 + w_68872) - 0.3)), Value(4.0), Value(0.0), Value(y02_68876)}; call(G.rows__2419, undefined, t156508, uint32_t(6)); }), ({ const Value t156509[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_68867, undefined, t156509, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_68866, NM(200), SITE(103581))))))}; invoke(t156506, NM(213), SITE(103582), t156507, uint32_t(3)); }); });
if (less(f11251(4.0, T4_68865, e_68869), Value(0.7), 0)) {
(void)({ const Value t156510[] = {K_68863, made(SHAPE(430), {({ Value t156511 = listed({TX(2040), TX(198), TX(1274)}); element(t156511, double(i32((num(f11251(5.0, T4_68865, e_68869)) * 3.0)) | i32(0.0))); }), add(add(get(i_68864, NM(64), SITE(103583)), Value(a2_68871)), Value((w_68872 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t156512 = G.COATS4_2320; element(t156512, double(i32((num(f11251(6.0, T4_68865, e_68869)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_68864, NM(88), SITE(103584)), Value(function(w11252, "", 1, {K_68863, i_68864}, 2))}; call(G.park_2319, undefined, t156510, uint32_t(4)); });
}
double h4_68877 = (three_68875 ? 9.0 : 6.0);
(void)({ const Value t156513 = P14_68866; ({ const Value t156514[] = {Value(a2_68871), Value(y02_68876), Value(w_68872), Value(h4_68877), wall4_68873}; invoke(t156513, NM(212), SITE(103585), t156514, uint32_t(5)); }); });
(void)({ const Value t156515 = P14_68866; ({ const Value t156516[] = {listed({listed({Value((a2_68871 - 0.8)), Value(((y02_68876 + h4_68877) - 0.1))}), listed({Value((a2_68871 + (w_68872 * 0.28))), Value(((y02_68876 + h4_68877) + 2.6))}), listed({Value((a2_68871 + (w_68872 * 0.72))), Value(((y02_68876 + h4_68877) + 2.6))}), listed({Value(((a2_68871 + w_68872) + 0.8)), Value(((y02_68876 + h4_68877) - 0.1))})}), roof4_68874}; invoke(t156515, NM(211), SITE(103586), t156516, uint32_t(2)); }); });
if (less(f11251(7.0, T4_68865, e_68869), Value(0.6), 0)) {
{
(void)({ const Value t156517 = P14_68866; ({ const Value t156518[] = {Value((a2_68871 + (w_68872 * 0.34))), Value(((y02_68876 + h4_68877) + 1.8)), Value((w_68872 * 0.32)), Value(2.8), wall4_68873}; invoke(t156517, NM(212), SITE(103587), t156518, uint32_t(5)); }); });
(void)({ const Value t156519 = P14_68866; ({ const Value t156520[] = {Value((a2_68871 + (w_68872 * 0.37))), Value(((y02_68876 + h4_68877) + 2.4)), Value((w_68872 * 0.26)), Value(1.3), ({ const Value t156521[] = {K_68863, f11251(8.0, T4_68865, e_68869)}; call(G.pane3_2077, undefined, t156521, uint32_t(2)); })}; invoke(t156519, NM(212), SITE(103588), t156520, uint32_t(5)); }); });
(void)({ const Value t156522 = P14_68866; ({ const Value t156523[] = {listed({listed({Value((a2_68871 + (w_68872 * 0.28))), Value(((y02_68876 + h4_68877) + 4.5))}), listed({Value((a2_68871 + (w_68872 * 0.5))), Value(((y02_68876 + h4_68877) + 6.2))}), listed({Value((a2_68871 + (w_68872 * 0.72))), Value(((y02_68876 + h4_68877) + 4.5))})}), roof4_68874}; invoke(t156522, NM(211), SITE(103589), t156523, uint32_t(2)); }); });
}
}
{ double f3_68880 = 0.0;
for (; (f3_68880 < (h4_68877 / 3.0)); (f3_68880 = (f3_68880 + 1.0))) {
{
double y_68881 = (y02_68876 + (f3_68880 * 3.0));
for (Walk t156525(listed({Value(0.1), Value(0.4), Value(0.7)})); t156525.next();) { Value u_68882 = t156525.now();
(void)({ const Value t156526 = P14_68866; ({ const Value t156527[] = {Value((a2_68871 + (w_68872 * num(u_68882)))), Value((y_68881 + 0.4)), Value((w_68872 * 0.18)), Value(1.9), ({ const Value t156528[] = {K_68863, ({ const Value t156529[] = {get(i_68864, NM(86), SITE(103590)), Value(({ double t156530 = (num(e_68869->v) * 9.0); (t156530 + f3_68880); })), Value(double(i32((num(u_68882) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t156529, uint32_t(3)); })}; call(G.pane3_2077, undefined, t156528, uint32_t(2)); })}; invoke(t156526, NM(212), SITE(103591), t156527, uint32_t(5)); }); });
}
(void)({ const Value t156531 = P14_68866; ({ const Value t156532[] = {Value((a2_68871 - 0.9)), Value((y_68881 - 0.1)), Value((w_68872 + 1.8)), Value(0.24), pale2_68868}; invoke(t156531, NM(212), SITE(103592), t156532, uint32_t(5)); }); });
(void)({ const Value t156533 = P14_68866; ({ const Value t156534[] = {({ Arr* t156535 = array(3); t156535->push(listed({listed({Value((a2_68871 - 0.8)), Value((y_68881 + 1.0))}), listed({Value(((a2_68871 + w_68872) + 0.8)), Value((y_68881 + 1.0))})})); spread(t156535, ({ const Value t156536[] = {P14_68866, Value((a2_68871 - 0.8)), Value(((a2_68871 + w_68872) + 0.8)), Value(4.0), Value(y_68881), Value((y_68881 + 2.7))}; call(G.rows__2419, undefined, t156536, uint32_t(6)); })); spread(t156535, (less(get(P14_68866, NM(200), SITE(103593)), Value(2.4), 1) ? ({ const Value t156537[] = {P14_68866, Value((a2_68871 - 0.8)), Value(((a2_68871 + w_68872) + 0.8)), Value(20.0), Value(y_68881), Value((y_68881 + 1.0))}; call(G.rows__2419, undefined, t156537, uint32_t(6)); }) : Value(array()))); Value{t156535}; }), pale2_68868, Value(1.0)}; invoke(t156533, NM(213), SITE(103594), t156534, uint32_t(3)); }); });
}
} }
(void)({ const Value t156538 = P14_68866; ({ const Value t156539[] = {listed({listed({listed({Value(((a2_68871 + w_68872) + 0.8)), Value(y02_68876)}), listed({Value(((a2_68871 + w_68872) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_68871 + w_68872) + 0.8)), Value((y02_68876 + 1.0))}), listed({Value(((a2_68871 + w_68872) + 4.0)), Value(1.0)})})}), pale2_68868, Value(1.3)}; invoke(t156538, NM(213), SITE(103595), t156539, uint32_t(3)); }); });
if (less(f11251(9.0, T4_68865, e_68869), Value(0.7), 0)) {
(void)({ double t156542 = (6.0 + (3.0 * num(f11251(10.0, T4_68865, e_68869)))); Value t156543 = ({ Value t156540 = get(i_68864, NM(86), SITE(103596)); add(t156540, e_68869->v); }); f2823(K_68863, P14_68866, Value(((a2_68871 + w_68872) + 4.6)), Value(t156542), t156543, ({ const Value t156541[] = {G.LEAF2_2375}; call(mat5_68867, undefined, t156541, uint32_t(1)); }), TX(2043)); });
}
}
} }
return undefined;
}
// function 81647
Value w11285(const Call& c) { (void)c;     const Value t157283 = listOf(c[0]); Value x_69108 = element(t157283, 0.0); Value y_69109 = element(t157283, 1.0); 
return listed({x_69108, Value((num(y_69109) - 3.0))});
}
// S0 82103
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value K_69413 = c[0]; Value T4_69414 = c[1]; Value t158361 = c[2]; if (t158361.undef()) t158361 = Value(1.0); Value dir_69415 = t158361; 
(void)({ const double t158362 = 0.9; set(get(K_69413, NM(110), SITE(104559)), NM(144), Value(t158362), SITE(104560)); t158362; });
return ({ const Value t158363[] = {K_69413, get(T4_69414, NM(0), SITE(104561)), get(T4_69414, NM(33), SITE(104562)), get(T4_69414, NM(200), SITE(104563)), get(T4_69414, NM(205), SITE(104564)), dir_69415}; call(G.pen5_2078, undefined, t158363, uint32_t(6)); });
}
// warm10 82804
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value e_69803 = c[0]; 
return ({ const Value t159389 = ({ const Value t159388[] = {e_69803}; call(G.fair3_2456, undefined, t159388, uint32_t(1)); }); !truthy(t159389) ? t159389 : Value(less(get(get(e_69803, NM(102), SITE(105158)), NM(84), SITE(105159)), Value(19.0), 1)); });
}
// hallAt 84072
Value w11495(const Call& c) { Globals& G = *now_; (void)c;     Value w_70019 = c[0]; Value s2_70020 = c[1]; 
return ({ const Value t159654 = ({ Value t159649; t159649 = ({ const Value t159652 = ({ const Value t159651 = ({ const Value t159650[] = {w_70019, s2_70020}; call(G.underAt_2501, undefined, t159650, uint32_t(2)); }); if (t159651.none()) goto L159648; get(t159651, NM(1315), SITE(105386)); }); ({ const Value t159653[] = {Value(function(w11496, "", 1, {s2_70020}, 2))}; invoke(t159652, NM(332), SITE(105387), t159653, uint32_t(1)); }); }); L159648: t159649; }); truthy(t159654) ? t159654 : null; });
}
// function 84361
Value w11531(const Call& c) { (void)c;   const double s2_70187 = num(c.fn->held_()[0]);  Value p_70190 = c[0]; 
return ((s2_70187 < 0.0) ? ({ const Value t159953 = p_70190; ({ const Value t159954[] = {Value(function(w11532, "", 2, {}, 2))}; invoke(t159953, NM(41), SITE(105569), t159954, uint32_t(1)); }); }) : p_70190);
}
// goal 84931
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70591 = c[0]; Value w_70592 = c[1]; 
(void)({ const Value t160773 = B12_70591; ({ const Value t160774[] = {listed({listed({Value(((-num(w_70592)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_70592)) / 2.0)), Value(2.44)}), listed({Value((num(w_70592) / 2.0)), Value(2.44)}), listed({Value((num(w_70592) / 2.0)), Value(0.0)})}), G.WHITE17_2539, Value(0.12)}; invoke(t160773, NM(204), SITE(105890), t160774, uint32_t(3)); }); });
{ double x_70593 = ((-num(w_70592)) / 2.0);
for (; ({ double t160776 = x_70593; (t160776 <= (num(w_70592) / 2.0)); }); (void)(x_70593 = (x_70593 + 0.3))) {
(void)({ const Value t160777 = B12_70591; ({ const Value t160778[] = {listed({listed({Value(x_70593), Value(0.0)}), listed({Value(x_70593), Value(2.44)})}), G.WHITE17_2539, Value(0.02), Value(0.5)}; invoke(t160777, NM(204), SITE(105891), t160778, uint32_t(4)); }); });
} }
{ double y_70594 = 0.3;
for (; (y_70594 < 2.4); (void)(y_70594 = (y_70594 + 0.3))) {
(void)({ const Value t160780 = B12_70591; ({ const Value t160781[] = {listed({listed({Value(((-num(w_70592)) / 2.0)), Value(y_70594)}), listed({Value((num(w_70592) / 2.0)), Value(y_70594)})}), G.WHITE17_2539, Value(0.02), Value(0.5)}; invoke(t160780, NM(204), SITE(105892), t160781, uint32_t(4)); }); });
} }
return undefined;
}
// class 85170
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70728 = c[0]; 
if ((!truthy(get(E2_70728, NM(231), SITE(106124))) || less(get(E2_70728, NM(903), SITE(106125)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t161140 = E2_70728; ({ const Value t161141[] = {Value(1.0), Value((-2.2)), made(SHAPE(1746), {TX(459), Value(1.0), Value(0.0)})}; invoke(t161140, NM(889), SITE(106126), t161141, uint32_t(3)); }); });
{ double k_70729 = 0.0;
for (; (k_70729 < 6.0); (k_70729 = (k_70729 + 1.0))) {
(void)({ const Value t161143[] = {E2_70728, Value((2.0 + k_70729)), Value(((-0.8) + (k_70729 * 0.62))), made(SHAPE(1756), {({ Value t161144 = listed({TX(50), TX(780), TX(48), TX(50), TX(780), TX(910)}); element(t161144, k_70729); }), Value((-1.0)), TX(827)})}; call(G.kid2_2565, undefined, t161143, uint32_t(4)); });
} }
return undefined;
}
// begin2 89263
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K_71675 = c[0]; Value i_71676 = c[1]; Value T4_71677 = c[2]; 
(void)({ const double t163547 = 0.9; set(get(K_71675, NM(110), SITE(107565)), NM(144), Value(t163547), SITE(107566)); t163547; });
return ({ const Value t163548[] = {K_71675, get(T4_71677, NM(90), SITE(107567)), add(get(T4_71677, NM(33), SITE(107568)), Value(1.0)), get(T4_71677, NM(200), SITE(107569)), get(T4_71677, NM(204), SITE(107570))}; call(G.pen5_2078, undefined, t163548, uint32_t(5)); });
}
// function 91366
Value w12038(const Call& c) { Globals& G = *now_; (void)c;   const Value o_72642 = c.fn->held_()[0];  Value K2_72643 = c[0]; Value P15_72644 = c[1]; 
return ({ Arr* t165548 = array(3); t165548->push(K2_72643); t165548->push(P15_72644); spread(t165548, o_72642); const Value t165548r = call(G.side3_2863, undefined, t165548->a, uint32_t(t165548->n)); keep(t165548); t165548r; });
}
// stagehall 94234
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value K_73520 = c[0]; Value i_73521 = c[1]; Value T4_73522 = c[2]; 
Value P14_73523 = ({ const Value t167702[] = {K_73520, T4_73522}; call(G.at6_2906, undefined, t167702, uint32_t(2)); }); Value q2_73524 = ({ const Value t167703[] = {K_73520}; call(G.near6_2075, undefined, t167703, uint32_t(1)); }); Value wood4_73525 = ({ const Value t167704[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_73524, undefined, t167704, uint32_t(1)); }); Value l_73526 = Value(array());
(void)({ const Value t167705[] = {K_73520, P14_73523, ({ const Value t167706 = global(NM(136), SITE(109741)); ({ const Value t167707[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12168, "", 2, {T4_73522}, 2))}; invoke(t167706, NM(80), SITE(109742), t167707, uint32_t(2)); }); }), get(i_73521, NM(86), SITE(109743))}; call(G.trees_2911, undefined, t167705, uint32_t(4)); });
(void)({ const Value t167708 = P14_73523; ({ const Value t167709[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t167710[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_73524, undefined, t167710, uint32_t(1)); })}; invoke(t167708, NM(212), SITE(109744), t167709, uint32_t(5)); }); });
{ double e_73529 = 0.0;
for (; (e_73529 <= 9.0); (e_73529 = (e_73529 + 1.0))) {
(void)({ const Value t167712 = l_73526; ({ const Value t167713[] = {listed({listed({Value(((-18.0) + (e_73529 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_73529 * 4.0))), Value(13.0)})})}; invoke(t167712, NM(5), SITE(109745), t167713, uint32_t(1)); }); });
} }
for (Walk t167714(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t167714.next();) { Value y_73530 = t167714.now();
(void)({ const Value t167715 = l_73526; ({ const Value t167716[] = {listed({listed({Value((-18.0)), y_73530}), listed({Value(18.0), y_73530})})}; invoke(t167715, NM(5), SITE(109746), t167716, uint32_t(1)); }); });
}
(void)({ const Value t167717 = P14_73523; ({ const Value t167718[] = {l_73526, wood4_73525, Value(Jmax(1.3, (0.6 * num(get(P14_73523, NM(200), SITE(109747))))))}; invoke(t167717, NM(213), SITE(109748), t167718, uint32_t(3)); }); });
(void)({ const Value t167719 = P14_73523; ({ const Value t167720[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_73525}; invoke(t167719, NM(212), SITE(109749), t167720, uint32_t(5)); }); });
(void)({ const Value t167721 = P14_73523; ({ const Value t167722[] = {({ Arr* t167723 = array(2); t167723->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t167723, ({ const Value t167724 = global(NM(136), SITE(109750)); ({ const Value t167725[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w12169, "", 2, {}, 2))}; invoke(t167724, NM(80), SITE(109751), t167725, uint32_t(2)); }); })); Value{t167723}; }), wood4_73525, Value(1.2)}; invoke(t167721, NM(213), SITE(109752), t167722, uint32_t(3)); }); });
(void)({ const Value t167726 = get(K_73520, NM(110), SITE(109753)); invoke(t167726, NM(54), SITE(109754), nullptr, uint32_t(0)); });
(void)({ const Value t167727 = get(K_73520, NM(110), SITE(109755)); ({ const Value t167728[] = {Value(0.0), Value(((-13.4) * num(get(P14_73523, NM(200), SITE(109756)))))}; invoke(t167727, NM(165), SITE(109757), t167728, uint32_t(2)); }); });
(void)f3448(K_73520, P14_73523, 0.0, 27.0, made(SHAPE(1821), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t167729 = get(K_73520, NM(110), SITE(109758)); invoke(t167729, NM(61), SITE(109759), nullptr, uint32_t(0)); });
if (less(({ const Value t167730[] = {K_73520}; call(G.eve3_2801, undefined, t167730, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t167731[] = {K_73520, P14_73523, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2806, undefined, t167731, uint32_t(8)); });
}
if (less(get(get(K_73520, NM(154), SITE(109760)), NM(231), SITE(109761)), Value(0.3), 1)) {
{ double e_73533 = 0.0;
for (; (e_73533 < 8.0); (e_73533 = (e_73533 + 1.0))) {
(void)({ const Value t167733 = P14_73523; ({ const Value t167734[] = {listed({listed({listed({({ double t167737 = ((-16.0) + (e_73533 * 4.4)); add(Value(t167737), ({ const Value t167735 = T4_73522; ({ const Value t167736[] = {Value(e_73533)}; invoke(t167735, NM(108), SITE(109762), t167736, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t167740 = ((-16.0) + (e_73533 * 4.4)); add(Value(t167740), ({ const Value t167738 = T4_73522; ({ const Value t167739[] = {Value(e_73533)}; invoke(t167738, NM(108), SITE(109763), t167739, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t167741[] = {({ Value t167742 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t167742, Jmod(e_73533, 3.0)); })}; call(q2_73524, undefined, t167741, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_73523, NM(200), SITE(109764))))))}; invoke(t167733, NM(213), SITE(109765), t167734, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 95647
Value w12318(const Call& c) { (void)c;     Value __74499 = c[0]; Value e_74500 = c[1]; 
return listed({add(Value((-6.0)), e_74500), Value((3.3 - (0.5 * std::sin(((num(e_74500) / 12.0) * M_PI)))))});
}
// pumpAt 95857
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value K_74578 = c[0]; Value i_74579 = c[1]; Value B12_74580 = c[2]; Value T4_74581 = c[3]; Value x_74582 = c[4]; Value on13_74583 = c[5]; Value at14_74584 = c[6]; 
Value P14_74585 = ({ const Value t170653[] = {K_74578, ({ const Value t170654 = B12_74580; ({ const Value t170655[] = {x_74582}; invoke(t170654, NM(90), SITE(111377), t170655, uint32_t(1)); }); }), ({ const Value t170656 = B12_74580; ({ const Value t170657[] = {Value(0.0), x_74582}; invoke(t170656, NM(207), SITE(111378), t170657, uint32_t(2)); }); }), get(B12_74580, NM(200), SITE(111379)), get(T4_74581, NM(205), SITE(111380))}; call(G.pen6_2792, undefined, t170653, uint32_t(5)); }); double y_74586 = 4.86; double sw_74587 = (0.03 * std::sin(num(add(Value((num(get(K_74578, NM(105), SITE(111381))) * 1.1)), x_74582)))); double low9_74588 = (truthy(at14_74584) ? 1.25 : 2.0);
(void)({ const Value t170658 = P14_74585; ({ const Value t170659[] = {Value((-0.62)), Value((y_74586 - 0.42)), Value(1.24), Value(0.42), ({ const Value t170660 = K_74578; ({ const Value t170661[] = {({ const Value t170662 = T4_74581; ({ const Value t170663[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t170662, NM(614), SITE(111382), t170663, uint32_t(1)); }); })}; invoke(t170660, NM(198), SITE(111383), t170661, uint32_t(1)); }); })}; invoke(t170658, NM(212), SITE(111384), t170659, uint32_t(5)); }); });
(void)({ const Value t170664 = G.HOSE_2972; ({ const Value t170665[] = {Value(function(w12333, "", 2, {at14_74584, Value(low9_74588), P14_74585, Value(y_74586), Value(sw_74587), K_74578, T4_74581}, 2))}; invoke(t170664, NM(12), SITE(111385), t170665, uint32_t(1)); }); });
return undefined;
}
// at 96933
Value w12406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74838 = c[0]; Value t171107 = c[1]; if (t171107.undef()) t171107 = Value(object()); Value o_74839 = t171107; 
double u_74840 = ({ double t171108 = (num(s2_74838) - num(get(self, NM(78), SITE(111605)))); (t171108 / G.STEP9_3022); });
double n3_74841 = std::floor(u_74840);
if (less(Value((n3_74841 + 2.0)), get(self, NM(97), SITE(111606)), 1)) {
(void)({ const Value t171109 = self; ({ const Value t171110[] = {Value((n3_74841 + 60.0))}; invoke(t171109, NM(1399), SITE(111607), t171110, uint32_t(1)); }); });
}
if (less(Value(n3_74841), get(self, NM(200), SITE(111608)), 2)) {
(void)({ const Value t171111 = self; ({ const Value t171112[] = {Value((n3_74841 - 60.0))}; invoke(t171111, NM(513), SITE(111609), t171112, uint32_t(1)); }); });
}
(void)(u_74840 = (u_74840 - n3_74841));
Value i_74842 = add(Value(n3_74841), get(self, NM(94), SITE(111610)));
(void)({ const Value t171117 = ({ Value t171116 = element(get(self, NM(90), SITE(111611)), i_74842); add(t171116, Value(({ double t171115 = ({ Value t171114 = ({ Value t171113 = get(self, NM(90), SITE(111612)); element(t171113, add(i_74842, Value(1.0))); }); (num(t171114) - num(element(get(self, NM(90), SITE(111613)), i_74842))); }); (t171115 * u_74840); }))); }); set(o_74839, NM(0), t171117, SITE(111614)); t171117; });
(void)({ const Value t171122 = ({ Value t171121 = element(get(self, NM(598), SITE(111615)), i_74842); add(t171121, Value(({ double t171120 = ({ Value t171119 = ({ Value t171118 = get(self, NM(598), SITE(111616)); element(t171118, add(i_74842, Value(1.0))); }); (num(t171119) - num(element(get(self, NM(598), SITE(111617)), i_74842))); }); (t171120 * u_74840); }))); }); set(o_74839, NM(88), t171122, SITE(111618)); t171122; });
(void)({ const Value t171127 = ({ Value t171126 = element(get(self, NM(1369), SITE(111619)), i_74842); add(t171126, Value(({ double t171125 = ({ Value t171124 = ({ Value t171123 = get(self, NM(1369), SITE(111620)); element(t171123, add(i_74842, Value(1.0))); }); (num(t171124) - num(element(get(self, NM(1369), SITE(111621)), i_74842))); }); (t171125 * u_74840); }))); }); set(o_74839, NM(75), t171127, SITE(111622)); t171127; });
(void)({ const Value t171128 = element(get(self, NM(968), SITE(111623)), i_74842); set(o_74839, NM(117), t171128, SITE(111624)); t171128; });
(void)({ const Value t171131 = ({ const Value t171129 = get(self, NM(30), SITE(111625)); ({ const Value t171130[] = {s2_74838}; invoke(t171129, NM(344), SITE(111626), t171130, uint32_t(1)); }); }); set(o_74839, NM(33), t171131, SITE(111627)); t171131; });
return o_74839;
}
// r 98866
Value w12529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75456 = restArgs(c, 0); 
return ({ Arr* t172046 = array(4); t172046->push(Value(({ double t172047 = (num(get(self, NM(97), SITE(112349))) * 2.0); (t172047 + (less(get(self, NM(64), SITE(112350)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t172046->push(Value(611.0)); spread(t172046, e_75456); t172046->push(Value(({ const Value t172048 = self; const double t172050 = num(get(t172048, NM(92), SITE(112351))); const double t172051 = (t172050 + 1.0); set(t172048, NM(92), Value(t172051), SITE(112352)); t172050; }))); const Value t172046r = call(G.hash_29, undefined, t172046->a, uint32_t(t172046->n)); keep(t172046); t172046r; });
}
// stall 98995
Value w12551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75594 = c[0]; Value d_75595 = c[1]; Value w_75596 = c[2]; Value c2_75597 = c[3]; Value t172238 = c[4]; if (t172238.undef()) t172238 = Value(object()); Value o_75598 = t172238; 
(void)({ const Value t172239 = self; ({ const Value t172240[] = {X_75594, d_75595}; invoke(t172239, NM(6), SITE(112443), t172240, uint32_t(2)); }); });
double y_75599 = 2.45; Value D9_75600 = add(d_75595, Value(2.2));
(void)({ const Value t172241 = self; ({ const Value t172242[] = {X_75594, add(X_75594, w_75596), Value(0.0), Value(2.2), D9_75600, ({ const Value t172243[] = {({ const Value t172244 = get(o_75598, NM(513), SITE(112444)); truthy(t172244) ? t172244 : get(G.C2_3128, NM(365), SITE(112445)); }), Value(0.55)}; call(G.dim5_3127, undefined, t172243, uint32_t(2)); })}; invoke(t172241, NM(317), SITE(112446), t172242, uint32_t(6)); }); });
(void)({ const Value t172245 = self; ({ const Value t172246[] = {X_75594, add(d_75595, Value(0.7)), D9_75600, Value(0.0), Value(2.3), ({ const Value t172247[] = {get(G.C2_3128, NM(365), SITE(112447)), Value(0.6)}; call(G.dim5_3127, undefined, t172247, uint32_t(2)); })}; invoke(t172245, NM(91), SITE(112448), t172246, uint32_t(6)); }); });
(void)({ const Value t172248 = self; ({ const Value t172249[] = {add(X_75594, w_75596), add(d_75595, Value(0.7)), D9_75600, Value(0.0), Value(2.3), ({ const Value t172250[] = {get(G.C2_3128, NM(365), SITE(112449)), Value(0.66)}; call(G.dim5_3127, undefined, t172250, uint32_t(2)); })}; invoke(t172248, NM(91), SITE(112450), t172249, uint32_t(6)); }); });
(void)({ const Value t172251 = self; ({ const Value t172252[] = {add(X_75594, Value((num(w_75596) * (0.3 + (0.4 * num(({ const Value t172253 = self; invoke(t172253, NM(108), SITE(112451), nullptr, uint32_t(0)); }))))))), add(d_75595, Value(1.35)), Value(0.4)}; invoke(t172251, NM(1638), SITE(112452), t172252, uint32_t(3)); }); });
(void)({ const Value t172254 = self; ({ const Value t172255[] = {X_75594, add(X_75594, w_75596), d_75595, add(d_75595, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t172256 = get(o_75598, NM(336), SITE(112453)); truthy(t172256) ? t172256 : get(G.C2_3128, NM(596), SITE(112454)); })}; invoke(t172254, NM(212), SITE(112455), t172255, uint32_t(7)); }); });
Value l_75601 = ({ const Value t172257 = get(o_75598, NM(892), SITE(112456)); truthy(t172257) ? t172257 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_75602 = Jmax(3.0, Jround((num(w_75596) / 0.55)));
{ double i_75605 = 0.0;
for (; (i_75605 < m3_75602); (i_75605 = (i_75605 + 1.0))) {
(void)({ const Value t172259 = self; ({ const Value t172260[] = {add(X_75594, Value((((i_75605 + 0.12) * num(w_75596)) / m3_75602))), add(X_75594, Value((((i_75605 + 0.88) * num(w_75596)) / m3_75602))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t172261 = self; invoke(t172261, NM(108), SITE(112457), nullptr, uint32_t(0)); }))))), add(d_75595, Value(0.2)), ({ const Value t172262 = self; ({ const Value t172263[] = {l_75601}; invoke(t172262, NM(899), SITE(112458), t172263, uint32_t(1)); }); })}; invoke(t172259, NM(317), SITE(112459), t172260, uint32_t(6)); }); });
} }
double k_75603 = Jmax(4.0, Jround((num(w_75596) / 0.5))); Value c22_75604 = ({ const Value t172265 = get(o_75598, NM(2923), SITE(112460)); truthy(t172265) ? t172265 : ({ const Value t172264[] = {get(G.C2_3128, NM(1476), SITE(112461)), Value(1.02)}; call(G.dim5_3127, undefined, t172264, uint32_t(2)); }); });
{ double i_75606 = 0.0;
for (; (i_75606 < k_75603); (i_75606 = (i_75606 + 1.0))) {
{
double a2_75607 = ({ double t172268 = (num(X_75594) - 0.15); (t172268 + (({ Value t172267 = add(w_75596, Value(0.3)); (num(t172267) * i_75606); }) / k_75603)); }); double b_75608 = ({ double t172270 = (num(X_75594) - 0.15); (t172270 + (({ Value t172269 = add(w_75596, Value(0.3)); (num(t172269) * (i_75606 + 1.0)); }) / k_75603)); });
(void)({ const Value t172271 = self; ({ const Value t172272[] = {Value(a2_75607), Value(b_75608), Value((num(d_75595) - 0.7)), D9_75600, Value((y_75599 - 0.35)), Value((y_75599 + 0.45)), (truthy(double(i32(i_75606) & i32(1.0))) ? c2_75597 : c22_75604)}; invoke(t172271, NM(397), SITE(112462), t172272, uint32_t(7)); }); });
(void)({ const Value t172273 = self; ({ const Value t172274[] = {Value(a2_75607), Value(b_75608), Value((y_75599 - 0.55)), Value((y_75599 - 0.34)), Value((num(d_75595) - 0.7)), ({ const Value t172275[] = {(truthy(double(i32(i_75606) & i32(1.0))) ? c2_75597 : c22_75604), Value(0.85)}; call(G.dim5_3127, undefined, t172275, uint32_t(2)); })}; invoke(t172273, NM(317), SITE(112463), t172274, uint32_t(6)); }); });
}
} }
(void)({ const Value t172276 = self; ({ const Value t172277[] = {add(X_75594, Value(0.3)), Value((num(add(X_75594, w_75596)) - 0.3)), Value(1.92), Value(1.98), add(d_75595, Value(0.3)), ({ const Value t172278 = get(o_75598, NM(241), SITE(112464)); truthy(t172278) ? t172278 : get(G.C2_3128, NM(225), SITE(112465)); }), Value(2.0)}; invoke(t172276, NM(317), SITE(112466), t172277, uint32_t(7)); }); });
(void)({ const Value t172279 = get(self, NM(226), SITE(112467)); ({ const Value t172280[] = {made(SHAPE(1847), {add(X_75594, Value((num(w_75596) / 2.0))), add(d_75595, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t172279, NM(5), SITE(112468), t172280, uint32_t(1)); }); });
return undefined;
}
// hall 100826
Value w12731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_76206 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_76442 = c[0]; Value t_76443 = c[1]; Value h4_76444 = c[2]; Value a2_76445 = c[3]; Value b_76446 = c[4]; 
const Value t174167 = k_76442; needObject(t174167); Value sc_76447 = get(t174167, NM(1127), SITE(113682)); Value L2_76448 = get(t174167, NM(154), SITE(113683)); Value F6_76449 = get(t174167, NM(255), SITE(113684)); Value pt_76450 = get(t174167, NM(2951), SITE(113685)); Value band5_76451 = get(t174167, NM(542), SITE(113686)); Value across2_76452 = get(t174167, NM(98), SITE(113687)); Value line8_76453 = get(t174167, NM(204), SITE(113688)); Value fine_76454 = get(t174167, NM(811), SITE(113689)); Value out8_76455 = get(t174167, NM(904), SITE(113690)); Value W8_76456 = get(t174167, NM(747), SITE(113691)); Value w_76457 = get(self, NM(30), SITE(113692)); Value base9_76458 = ({ Value t174168 = G.STONE5_3195; element(t174168, get(h4_76444, NM(9), SITE(113693))); }); Value ends4_76459 = Value(array());
for (Walk t174169((truthy(fine_76454) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t174169.next();) { Value e_76465 = t174169.now();
(void)({ const Value t174170 = ends4_76459; ({ const Value t174171[] = {add(get(h4_76444, NM(75), SITE(113694)), e_76465), Value((num(get(h4_76444, NM(76), SITE(113695))) - num(e_76465)))}; invoke(t174170, NM(5), SITE(113696), t174171, uint32_t(2)); }); });
}
Value l_76460 = ({ const Value t174172[] = {a2_76445, b_76446, Value((truthy(fine_76454) ? 10.0 : 40.0)), ends4_76459}; call(line8_76453, undefined, t174172, uint32_t(4)); }); double last3_76461 = (num(get(h4_76444, NM(109), SITE(113697))) - 30.0); Value lats_76462 = ({ const Value t174175 = ({ const Value t174173 = G.LATS_3201; ({ const Value t174174[] = {Value(function(w12732, "", 1, {Value(last3_76461)}, 2))}; invoke(t174173, NM(4), SITE(113698), t174174, uint32_t(1)); }); }); ({ const Value t174176[] = {Value(last3_76461)}; invoke(t174175, NM(366), SITE(113699), t174176, uint32_t(1)); }); }); Value stops2_76463 = ({ const Value t174177 = get(out8_76455, NM(73), SITE(113700)); ({ const Value t174178[] = {Value(function(w12733, "", 1, {}, 2))}; invoke(t174177, NM(4), SITE(113701), t174178, uint32_t(1)); }); }); Value stopNear_76464 = Value(function(w12734, "stopNear", 1, {stops2_76463}, 2));
for (Walk t174179(listed({Value((-1.0)), Value(1.0)})); t174179.next();) { Value side7_76470 = t174179.now();
{
Value R3_76471 = ({ const Value t174180 = l_76460; ({ const Value t174181[] = {Value(function(w12736, "", 1, {lats_76462, h4_76444, F6_76449, side7_76470, self}, 2))}; invoke(t174180, NM(41), SITE(113702), t174181, uint32_t(1)); }); }); Value C4_76472 = ({ const Value t174182 = l_76460; ({ const Value t174183[] = {Value(function(w12738, "", 2, {lats_76462, R3_76471, l_76460, h4_76444, side7_76470, base9_76458}, 2))}; invoke(t174182, NM(41), SITE(113703), t174183, uint32_t(1)); }); });
{ double i_76485 = 0.0;
for (; ({ double t174185 = (i_76485 + 1.0); less(Value(t174185), lengthOf(l_76460, SITE(113704)), 0); }); (i_76485 = (i_76485 + 1.0))) {
{
Value f3_76486 = ({ const Value t174186[] = {element(l_76460, i_76485)}; call(F6_76449, undefined, t174186, uint32_t(1)); }); Value g_76487 = ({ const Value t174187[] = {element(l_76460, (i_76485 + 1.0))}; call(F6_76449, undefined, t174187, uint32_t(1)); });
{ double j_76491 = 0.0;
for (; ({ double t174189 = (j_76491 + 1.0); less(Value(t174189), lengthOf(lats_76462, SITE(113705)), 0); }); (j_76491 = (j_76491 + 1.0))) {
{
double o2_76492 = (num(side7_76470) * num(element(lats_76462, j_76491))); double q2_76493 = (num(side7_76470) * num(element(lats_76462, (j_76491 + 1.0))));
if ((((less(({ Value t174190 = element(R3_76471, i_76485); element(t174190, j_76491); }), Value((-1.0)), 0) && less(({ Value t174191 = element(R3_76471, (i_76485 + 1.0)); element(t174191, j_76491); }), Value((-1.0)), 0)) && less(({ Value t174192 = element(R3_76471, i_76485); element(t174192, (j_76491 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t174193 = element(R3_76471, (i_76485 + 1.0)); element(t174193, (j_76491 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_76494 = ({ const Value t174194[] = {f3_76486, Value(o2_76492), ({ Value t174195 = element(R3_76471, i_76485); element(t174195, j_76491); })}; call(pt_76450, undefined, t174194, uint32_t(3)); }); Value B12_76495 = ({ const Value t174196[] = {g_76487, Value(o2_76492), ({ Value t174197 = element(R3_76471, (i_76485 + 1.0)); element(t174197, j_76491); })}; call(pt_76450, undefined, t174196, uint32_t(3)); }); Value D9_76496 = ({ const Value t174198[] = {g_76487, Value(q2_76493), ({ Value t174199 = element(R3_76471, (i_76485 + 1.0)); element(t174199, (j_76491 + 1.0)); })}; call(pt_76450, undefined, t174198, uint32_t(3)); }); Value E2_76497 = ({ const Value t174200[] = {f3_76486, Value(q2_76493), ({ Value t174201 = element(R3_76471, i_76485); element(t174201, (j_76491 + 1.0)); })}; call(pt_76450, undefined, t174200, uint32_t(3)); }); Value wa_76499 = f12740(f3_76486, o2_76492, ({ Value t174202 = element(R3_76471, i_76485); element(t174202, j_76491); }), W8_76456); Value wb_76500 = f12740(g_76487, o2_76492, ({ Value t174203 = element(R3_76471, (i_76485 + 1.0)); element(t174203, j_76491); }), W8_76456); Value wc2_76501 = f12740(g_76487, q2_76493, ({ Value t174204 = element(R3_76471, (i_76485 + 1.0)); element(t174204, (j_76491 + 1.0)); }), W8_76456); Value wd_76502 = f12740(f3_76486, q2_76493, ({ Value t174205 = element(R3_76471, i_76485); element(t174205, (j_76491 + 1.0)); }), W8_76456);
(void)({ const Value t174206 = L2_76448; ({ Arr* t174207 = array(4); t174207->push(A3_76494); t174207->push(({ Value t174208 = element(C4_76472, i_76485); element(t174208, j_76491); })); t174207->push(Value(16.0)); spread(t174207, wa_76499); const Value t174207r = invoke(t174206, NM(427), SITE(113706), t174207->a, uint32_t(t174207->n)); keep(t174207); t174207r; }); });
(void)({ const Value t174209 = L2_76448; ({ Arr* t174210 = array(4); t174210->push(B12_76495); t174210->push(({ Value t174211 = element(C4_76472, (i_76485 + 1.0)); element(t174211, j_76491); })); t174210->push(Value(16.0)); spread(t174210, wb_76500); const Value t174210r = invoke(t174209, NM(427), SITE(113707), t174210->a, uint32_t(t174210->n)); keep(t174210); t174210r; }); });
(void)({ const Value t174212 = L2_76448; ({ Arr* t174213 = array(4); t174213->push(D9_76496); t174213->push(({ Value t174214 = element(C4_76472, (i_76485 + 1.0)); element(t174214, (j_76491 + 1.0)); })); t174213->push(Value(16.0)); spread(t174213, wc2_76501); const Value t174213r = invoke(t174212, NM(427), SITE(113708), t174213->a, uint32_t(t174213->n)); keep(t174213); t174213r; }); });
(void)({ const Value t174215 = L2_76448; ({ Arr* t174216 = array(4); t174216->push(A3_76494); t174216->push(({ Value t174217 = element(C4_76472, i_76485); element(t174217, j_76491); })); t174216->push(Value(16.0)); spread(t174216, wa_76499); const Value t174216r = invoke(t174215, NM(427), SITE(113709), t174216->a, uint32_t(t174216->n)); keep(t174216); t174216r; }); });
(void)({ const Value t174218 = L2_76448; ({ Arr* t174219 = array(4); t174219->push(D9_76496); t174219->push(({ Value t174220 = element(C4_76472, (i_76485 + 1.0)); element(t174220, (j_76491 + 1.0)); })); t174219->push(Value(16.0)); spread(t174219, wc2_76501); const Value t174219r = invoke(t174218, NM(427), SITE(113710), t174219->a, uint32_t(t174219->n)); keep(t174219); t174219r; }); });
(void)({ const Value t174221 = L2_76448; ({ Arr* t174222 = array(4); t174222->push(E2_76497); t174222->push(({ Value t174223 = element(C4_76472, i_76485); element(t174223, (j_76491 + 1.0)); })); t174222->push(Value(16.0)); spread(t174222, wd_76502); const Value t174222r = invoke(t174221, NM(427), SITE(113711), t174222->a, uint32_t(t174222->n)); keep(t174222); t174222r; }); });
}
} }
double o_76488 = (num(side7_76470) * last3_76461); Value r0_76489 = ({ const Value t174224 = element(R3_76471, i_76485); ({ const Value t174225[] = {Value((-1.0))}; invoke(t174224, NM(6), SITE(113712), t174225, uint32_t(1)); }); }); Value r12_76490 = ({ const Value t174226 = element(R3_76471, (i_76485 + 1.0)); ({ const Value t174227[] = {Value((-1.0))}; invoke(t174226, NM(6), SITE(113713), t174227, uint32_t(1)); }); });
if ((less(r0_76489, Value(0.0), 1) || less(r12_76490, Value(0.0), 1))) {
{ double e_76507 = 0.0;
for (; (e_76507 < 3.0); (e_76507 = (e_76507 + 1.0))) {
{
double u0_76508 = (e_76507 / 3.0); double u1_76509 = ((e_76507 + 1.0) / 3.0); Value q2_76511 = ({ const Value t174229[] = {base9_76458, Value((0.62 + (0.12 * e_76507)))}; call(G.dim6_3191, undefined, t174229, uint32_t(2)); });
(void)({ const Value t174230 = L2_76448; ({ const Value t174231[] = {({ const Value t174232[] = {f3_76486, Value(o_76488), f12741(r0_76489, u0_76508)}; call(pt_76450, undefined, t174232, uint32_t(3)); }), ({ const Value t174233[] = {g_76487, Value(o_76488), f12741(r12_76490, u0_76508)}; call(pt_76450, undefined, t174233, uint32_t(3)); }), ({ const Value t174234[] = {g_76487, Value(o_76488), f12741(r12_76490, u1_76509)}; call(pt_76450, undefined, t174234, uint32_t(3)); }), ({ const Value t174235[] = {f3_76486, Value(o_76488), f12741(r0_76489, u1_76509)}; call(pt_76450, undefined, t174235, uint32_t(3)); }), q2_76511, Value(16.0), ({ const Value t174236[] = {f3_76486, f12741(r0_76489, u0_76508)}; call(W8_76456, undefined, t174236, uint32_t(2)); }), ({ const Value t174237[] = {g_76487, f12741(r12_76490, u0_76508)}; call(W8_76456, undefined, t174237, uint32_t(2)); }), ({ const Value t174238[] = {g_76487, f12741(r12_76490, u1_76509)}; call(W8_76456, undefined, t174238, uint32_t(2)); }), ({ const Value t174239[] = {f3_76486, f12741(r0_76489, u1_76509)}; call(W8_76456, undefined, t174239, uint32_t(2)); })}; invoke(t174230, NM(1605), SITE(113714), t174231, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t174240(listed({get(h4_76444, NM(75), SITE(113715)), get(h4_76444, NM(76), SITE(113716))})); t174240.next();) { Value s2_76514 = t174240.now();
if ((less(s2_76514, get(k_76442, NM(2952), SITE(113717)), 3) && less(s2_76514, get(k_76442, NM(2953), SITE(113718)), 0))) {
{
Value f3_76515 = ({ const Value t174241[] = {s2_76514}; call(F6_76449, undefined, t174241, uint32_t(1)); }); Value P14_76516 = ({ const Value t174242 = _Moon_76206->v; ({ const Value t174243[] = {f3_76515}; invoke(t174242, NM(2956), SITE(113719), t174243, uint32_t(1)); }); }); Value O2_76517 = ({ const Value t174249 = ({ Arr* t174244 = array(20); t174244->push(Value((-80.0))); t174244->push(Value((-60.0))); t174244->push(Value((-45.0))); t174244->push(Value((-34.0))); t174244->push(Value((-26.0))); t174244->push(Value((-19.0))); t174244->push(Value((-14.0))); t174244->push(Value((-10.5))); spread(t174244, ({ const Value t174247 = ({ const Value t174245 = P14_76516; ({ const Value t174246[] = {Value(1.0), Value(5.0)}; invoke(t174245, NM(197), SITE(113720), t174246, uint32_t(2)); }); }); ({ const Value t174248[] = {Value(function(w12742, "", 1, {}, 2))}; invoke(t174247, NM(41), SITE(113721), t174248, uint32_t(1)); }); })); t174244->push(element(element(P14_76516, 0.0), 0.0)); t174244->push(element(element(P14_76516, 5.0), 0.0)); t174244->push(Value(6.5)); t174244->push(Value(10.5)); t174244->push(Value(14.0)); t174244->push(Value(19.0)); t174244->push(Value(26.0)); t174244->push(Value(34.0)); t174244->push(Value(45.0)); t174244->push(Value(60.0)); t174244->push(Value(80.0)); Value{t174244}; }); ({ const Value t174250[] = {Value(function(w12743, "", 2, {}, 2))}; invoke(t174249, NM(21), SITE(113722), t174250, uint32_t(1)); }); });
{ double i_76527 = 0.0;
for (; ({ double t174252 = (i_76527 + 1.0); less(Value(t174252), lengthOf(O2_76517, SITE(113723)), 0); }); (i_76527 = (i_76527 + 1.0))) {
{
Value p_76528 = element(O2_76517, i_76527); Value q2_76529 = element(O2_76517, (i_76527 + 1.0));
if (((num(q2_76529) - num(p_76528)) < 0.02)) {
continue;
}
double m3_76530 = (num(add(p_76528, q2_76529)) / 2.0); bool inn_76531 = (less(Value(m3_76530), element(element(P14_76516, 0.0), 0.0), 1) && less(Value(m3_76530), element(element(P14_76516, 5.0), 0.0), 0)); Value y02_76532 = (inn_76531 ? f12744(add(p_76528, Value(0.001)), P14_76516) : Value((-0.4))); Value y12_76533 = (inn_76531 ? f12744(Value((num(q2_76529) - 0.001)), P14_76516) : Value((-0.4)));
double T03_76534 = Jmax(num(y02_76532), num(add(({ const Value t174253 = self; ({ const Value t174254[] = {h4_76444, f3_76515, p_76528}; invoke(t174253, NM(217), SITE(113724), t174254, uint32_t(3)); }); }), Value(0.5)))); double T1_76535 = Jmax(num(y12_76533), num(add(({ const Value t174255 = self; ({ const Value t174256[] = {h4_76444, f3_76515, q2_76529}; invoke(t174255, NM(217), SITE(113725), t174256, uint32_t(3)); }); }), Value(0.5)))); double into2_76536 = (equal(s2_76514, get(h4_76444, NM(75), SITE(113726))) ? 1.0 : (-1.0)); double N8_76538 = ((({ double t174257 = (T03_76534 - num(y02_76532)); Jmax(t174257, (T1_76535 - num(y12_76533))); }) > 6.0) ? (truthy(fine_76454) ? 6.0 : 2.0) : 1.0);
{ double e_76546 = 0.0;
for (; (e_76546 < N8_76538); (e_76546 = (e_76546 + 1.0))) {
{
Value A3_76547 = f12745(p_76528, y02_76532, T03_76534, (e_76546 / N8_76538), h4_76444, into2_76536, F6_76449, s2_76514, pt_76450); Value B12_76548 = f12745(q2_76529, y12_76533, T1_76535, (e_76546 / N8_76538), h4_76444, into2_76536, F6_76449, s2_76514, pt_76450); Value C4_76549 = f12745(q2_76529, y12_76533, T1_76535, ((e_76546 + 1.0) / N8_76538), h4_76444, into2_76536, F6_76449, s2_76514, pt_76450); Value D9_76550 = f12745(p_76528, y02_76532, T03_76534, ((e_76546 + 1.0) / N8_76538), h4_76444, into2_76536, F6_76449, s2_76514, pt_76450); Value sh3_76551 = ({ const Value t174259[] = {Value(({ double t174267 = (0.74 + ((0.05 * ({ double t174263 = ({ double t174262 = ({ Value t174261 = ({ Value t174260 = element(B12_76548, 2.0); add(t174260, element(C4_76549, 2.0)); }); (num(t174261) - num(element(A3_76547, 2.0))); }); (t174262 - num(element(D9_76550, 2.0))); }); (t174263 / Jmax(1.5, (num(q2_76529) - num(p_76528)))); })) * 2.0)); (t174267 + ((0.1 * ({ double t174266 = ({ Value t174265 = ({ Value t174264 = element(A3_76547, 2.0); add(t174264, element(B12_76548, 2.0)); }); (num(t174265) - num(element(C4_76549, 2.0))); }); (t174266 - num(element(D9_76550, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp_25, undefined, t174259, uint32_t(3)); });
(void)({ const Value t174268 = L2_76448; ({ const Value t174269[] = {element(A3_76547, 0.0), element(B12_76548, 0.0), element(C4_76549, 0.0), element(D9_76550, 0.0), ({ const Value t174270[] = {base9_76458, sh3_76551}; call(G.dim6_3191, undefined, t174270, uint32_t(2)); }), Value(16.0), element(A3_76547, 1.0), element(B12_76548, 1.0), element(C4_76549, 1.0), element(D9_76550, 1.0)}; invoke(t174268, NM(1605), SITE(113727), t174269, uint32_t(10)); }); });
}
} }
}
} }
double d_76519 = (equal(s2_76514, get(h4_76444, NM(75), SITE(113728))) ? 0.6 : (-0.6)); Value g_76520 = ({ const Value t174271[] = {add(s2_76514, Value(d_76519))}; call(F6_76449, undefined, t174271, uint32_t(1)); });
{ double i_76554 = 0.0;
for (; (i_76554 < 5.0); (i_76554 = (i_76554 + 1.0))) {
{
(void)({ const Value t174273 = L2_76448; ({ const Value t174274[] = {({ Arr* t174275 = array(2); t174275->push(g_76520); spread(t174275, element(P14_76516, i_76554)); const Value t174275r = call(pt_76450, undefined, t174275->a, uint32_t(t174275->n)); keep(t174275); t174275r; }), ({ Arr* t174276 = array(2); t174276->push(g_76520); spread(t174276, element(P14_76516, (i_76554 + 1.0))); const Value t174276r = call(pt_76450, undefined, t174276->a, uint32_t(t174276->n)); keep(t174276); t174276r; }), ({ Arr* t174277 = array(2); t174277->push(g_76520); spread(t174277, ({ Value t174278 = element(P14_76516, (i_76554 + 1.0)); f12746(t174278, (i_76554 + 1.0)); })); const Value t174277r = call(pt_76450, undefined, t174277->a, uint32_t(t174277->n)); keep(t174277); t174277r; }), ({ Arr* t174279 = array(2); t174279->push(g_76520); spread(t174279, ({ Value t174280 = element(P14_76516, i_76554); f12746(t174280, i_76554); })); const Value t174279r = call(pt_76450, undefined, t174279->a, uint32_t(t174279->n)); keep(t174279); t174279r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t174273, NM(1605), SITE(113729), t174274, uint32_t(6)); }); });
(void)({ const Value t174281 = L2_76448; ({ const Value t174282[] = {({ Arr* t174283 = array(2); t174283->push(g_76520); spread(t174283, element(P14_76516, i_76554)); const Value t174283r = call(pt_76450, undefined, t174283->a, uint32_t(t174283->n)); keep(t174283); t174283r; }), ({ Arr* t174284 = array(2); t174284->push(g_76520); spread(t174284, element(P14_76516, (i_76554 + 1.0))); const Value t174284r = call(pt_76450, undefined, t174284->a, uint32_t(t174284->n)); keep(t174284); t174284r; }), ({ Arr* t174285 = array(2); t174285->push(f3_76515); spread(t174285, element(P14_76516, (i_76554 + 1.0))); const Value t174285r = call(pt_76450, undefined, t174285->a, uint32_t(t174285->n)); keep(t174285); t174285r; }), ({ Arr* t174286 = array(2); t174286->push(f3_76515); spread(t174286, element(P14_76516, i_76554)); const Value t174286r = call(pt_76450, undefined, t174286->a, uint32_t(t174286->n)); keep(t174286); t174286r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t174281, NM(1605), SITE(113730), t174282, uint32_t(6)); }); });
(void)({ const Value t174287 = L2_76448; ({ const Value t174288[] = {({ Arr* t174289 = array(2); t174289->push(g_76520); spread(t174289, ({ Value t174290 = element(P14_76516, i_76554); f12746(t174290, i_76554); })); const Value t174289r = call(pt_76450, undefined, t174289->a, uint32_t(t174289->n)); keep(t174289); t174289r; }), ({ Arr* t174291 = array(2); t174291->push(g_76520); spread(t174291, ({ Value t174292 = element(P14_76516, (i_76554 + 1.0)); f12746(t174292, (i_76554 + 1.0)); })); const Value t174291r = call(pt_76450, undefined, t174291->a, uint32_t(t174291->n)); keep(t174291); t174291r; }), ({ Arr* t174293 = array(2); t174293->push(f3_76515); spread(t174293, ({ Value t174294 = element(P14_76516, (i_76554 + 1.0)); f12746(t174294, (i_76554 + 1.0)); })); const Value t174293r = call(pt_76450, undefined, t174293->a, uint32_t(t174293->n)); keep(t174293); t174293r; }), ({ Arr* t174295 = array(2); t174295->push(f3_76515); spread(t174295, ({ Value t174296 = element(P14_76516, i_76554); f12746(t174296, i_76554); })); const Value t174295r = call(pt_76450, undefined, t174295->a, uint32_t(t174295->n)); keep(t174295); t174295r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t174287, NM(1605), SITE(113731), t174288, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t174297 = self; ({ const Value t174298[] = {k_76442, l_76460, ({ const Value t174299[] = {made(SHAPE(1538), {w_76457}), ({ const Value t174300[] = {w_76457, h4_76444, Value((-1.0))}; call(G.place32_2618, undefined, t174300, uint32_t(3)); })}; call(G.lookAt_2620, undefined, t174299, uint32_t(2)); }), ({ Value t174301 = G.FLOOR_3199; element(t174301, get(h4_76444, NM(9), SITE(113732))); }), get(h4_76444, NM(109), SITE(113733)), Value(8.0), stopNear_76464}; invoke(t174297, NM(342), SITE(113734), t174298, uint32_t(7)); }); });
(void)({ const Value t174302 = self; ({ const Value t174303[] = {k_76442, h4_76444, a2_76445, b_76446, Value(8.0), stopNear_76464}; invoke(t174302, NM(2958), SITE(113735), t174303, uint32_t(6)); }); });
for (Walk t174304(listed({Value((-1.0)), Value(1.0)})); t174304.next();) { Value side7_76555 = t174304.now();
for (Walk t174305(({ Value t174307 = G.LAMPS3_3200; element(t174307, get(h4_76444, NM(9), SITE(113736))); })); t174305.next();) { const Value t174306 = listOf(t174305.now()); Value z_76556 = element(t174306, 0.0); Value cell3_76557 = element(t174306, 1.0); Value part_76558 = element(t174306, 2.0);
{
Value Q_76559 = ({ const Value t174308[] = {w_76457, h4_76444, side7_76555}; call(G.place32_2618, undefined, t174308, uint32_t(3)); });
{ double i_76560 = (std::floor((num(a2_76445) / num(cell3_76557))) - 1.0);
for (; less(Value((i_76560 * num(cell3_76557))), b_76446, 0); (i_76560 = (i_76560 + 1.0))) {
{
double s0_76561 = ({ double t174310 = (i_76560 * num(cell3_76557)); (t174310 + Jmod((num(z_76556) * 7.0), num(cell3_76557))); }); double s1_76562 = (s0_76561 + (num(cell3_76557) * num(part_76558)));
if (((less(Value(s0_76561), a2_76445, 0) || less(Value(s0_76561), b_76446, 3)) || less(Value(s1_76562), get(h4_76444, NM(76), SITE(113737)), 1))) {
continue;
}
Value f3_76563 = ({ const Value t174311[] = {Value(s0_76561)}; call(F6_76449, undefined, t174311, uint32_t(1)); }); Value g_76564 = ({ const Value t174312[] = {Value(s1_76562)}; call(F6_76449, undefined, t174312, uint32_t(1)); }); Value m3_76565 = ({ const Value t174313[] = {Value(((s0_76561 + s1_76562) / 2.0))}; call(F6_76449, undefined, t174313, uint32_t(1)); }); Value o_76566 = Value(function(w12747, "o", 1, {side7_76555, z_76556, self}, 2)); double R3_76567 = (({ Value t174323 = ({ const Value t174314 = self; ({ const Value t174315[] = {h4_76444, f3_76563, ({ const Value t174316[] = {f3_76563}; call(o_76566, undefined, t174316, uint32_t(1)); })}; invoke(t174314, NM(217), SITE(113738), t174315, uint32_t(3)); }); }); Value t174324 = ({ const Value t174317 = self; ({ const Value t174318[] = {h4_76444, g_76564, ({ const Value t174319[] = {g_76564}; call(o_76566, undefined, t174319, uint32_t(1)); })}; invoke(t174317, NM(217), SITE(113739), t174318, uint32_t(3)); }); }); Jmin(Jmin(num(t174323), num(t174324)), num(({ const Value t174320 = self; ({ const Value t174321[] = {h4_76444, m3_76565, ({ const Value t174322[] = {m3_76565}; call(o_76566, undefined, t174322, uint32_t(1)); })}; invoke(t174320, NM(217), SITE(113740), t174321, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_76567 < 24.0)) {
continue;
}
(void)({ Q_76559; undefined; });
double wd_76568 = (1.5 + (num(z_76556) * 0.004)); double dn_76569 = 0.5; Value A3_76571 = f12748(f3_76563, pt_76450, o_76566, R3_76567); Value B12_76572 = f12748(g_76564, pt_76450, o_76566, R3_76567);
(void)({ const Value t174325 = L2_76448; ({ const Value t174326[] = {({ const Value t174327[] = {Value((-wd_76568)), Value(0.0)}; call(A3_76571, undefined, t174327, uint32_t(2)); }), ({ const Value t174328[] = {Value(wd_76568), Value(0.0)}; call(A3_76571, undefined, t174328, uint32_t(2)); }), ({ const Value t174329[] = {Value(wd_76568), Value(0.0)}; call(B12_76572, undefined, t174329, uint32_t(2)); }), ({ const Value t174330[] = {Value((-wd_76568)), Value(0.0)}; call(B12_76572, undefined, t174330, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t174325, NM(1605), SITE(113741), t174326, uint32_t(6)); }); });
(void)({ const Value t174331 = L2_76448; ({ const Value t174332[] = {({ const Value t174333[] = {Value((-wd_76568)), Value(0.0)}; call(A3_76571, undefined, t174333, uint32_t(2)); }), ({ const Value t174334[] = {Value(wd_76568), Value(0.0)}; call(A3_76571, undefined, t174334, uint32_t(2)); }), ({ const Value t174335[] = {Value(wd_76568), Value(dn_76569)}; call(A3_76571, undefined, t174335, uint32_t(2)); }), ({ const Value t174336[] = {Value((-wd_76568)), Value(dn_76569)}; call(A3_76571, undefined, t174336, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t174331, NM(1605), SITE(113742), t174332, uint32_t(6)); }); });
for (Walk t174337(listed({Value((-1.0)), Value(1.0)})); t174337.next();) { Value e_76580 = t174337.now();
(void)({ const Value t174338 = L2_76448; ({ const Value t174339[] = {({ const Value t174340[] = {Value((num(e_76580) * wd_76568)), Value(0.0)}; call(A3_76571, undefined, t174340, uint32_t(2)); }), ({ const Value t174341[] = {Value((num(e_76580) * wd_76568)), Value(0.0)}; call(B12_76572, undefined, t174341, uint32_t(2)); }), ({ const Value t174342[] = {Value((num(e_76580) * wd_76568)), Value(dn_76569)}; call(B12_76572, undefined, t174342, uint32_t(2)); }), ({ const Value t174343[] = {Value((num(e_76580) * wd_76568)), Value(dn_76569)}; call(A3_76571, undefined, t174343, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t174338, NM(1605), SITE(113743), t174339, uint32_t(6)); }); });
}
(void)({ const Value t174344 = L2_76448; ({ const Value t174345[] = {({ const Value t174346[] = {Value(((-wd_76568) - 0.5)), Value(dn_76569)}; call(A3_76571, undefined, t174346, uint32_t(2)); }), ({ const Value t174347[] = {Value((wd_76568 + 0.5)), Value(dn_76569)}; call(A3_76571, undefined, t174347, uint32_t(2)); }), ({ const Value t174348[] = {Value((wd_76568 + 0.5)), Value(dn_76569)}; call(B12_76572, undefined, t174348, uint32_t(2)); }), ({ const Value t174349[] = {Value(((-wd_76568) - 0.5)), Value(dn_76569)}; call(B12_76572, undefined, t174349, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t174344, NM(1605), SITE(113744), t174345, uint32_t(6)); }); });
for (Walk t174350(listed({listed({f3_76563, Value(0.0)}), listed({g_76564, Value(0.0)})})); t174350.next();) { const Value t174351 = listOf(t174350.now()); Value q2_76581 = element(t174351, 0.0); Value e_76582 = element(t174351, 1.0);
(void)({ const Value t174352 = L2_76448; ({ const Value t174353[] = {({ const Value t174354[] = {q2_76581, Value((num(({ const Value t174355[] = {q2_76581}; call(o_76566, undefined, t174355, uint32_t(1)); })) - 0.15)), Value(R3_76567)}; call(pt_76450, undefined, t174354, uint32_t(3)); }), ({ const Value t174356[] = {q2_76581, add(({ const Value t174357[] = {q2_76581}; call(o_76566, undefined, t174357, uint32_t(1)); }), Value(0.15)), Value(R3_76567)}; call(pt_76450, undefined, t174356, uint32_t(3)); }), ({ const Value t174358[] = {q2_76581, add(({ const Value t174359[] = {q2_76581}; call(o_76566, undefined, t174359, uint32_t(1)); }), Value(0.15)), Value((R3_76567 + 12.0))}; call(pt_76450, undefined, t174358, uint32_t(3)); }), ({ const Value t174360[] = {q2_76581, Value((num(({ const Value t174361[] = {q2_76581}; call(o_76566, undefined, t174361, uint32_t(1)); })) - 0.15)), Value((R3_76567 + 12.0))}; call(pt_76450, undefined, t174360, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t174352, NM(1605), SITE(113745), t174353, uint32_t(6)); }); });
}
double D9_76573 = (26.0 + (num(z_76556) * 0.06)); Value col_76574 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_76575 = (D9_76573 * 0.24);
(void)({ const Value t174362 = self; ({ const Value t174363[] = {({ const Value t174364[] = {Value(0.0), Value(0.0)}; call(A3_76571, undefined, t174364, uint32_t(2)); }), ({ const Value t174365[] = {Value(0.0), Value(0.0)}; call(B12_76572, undefined, t174365, uint32_t(2)); }), ({ const Value t174366 = f12748(g_76564, pt_76450, o_76566, R3_76567); ({ const Value t174367[] = {Value(0.0), Value((-D9_76573))}; call(t174366, undefined, t174367, uint32_t(2)); }); }), ({ const Value t174368 = f12748(f3_76563, pt_76450, o_76566, R3_76567); ({ const Value t174369[] = {Value(0.0), Value((-D9_76573))}; call(t174368, undefined, t174369, uint32_t(2)); }); }), col_76574, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t174362, NM(815), SITE(113746), t174363, uint32_t(9)); }); });
for (Walk t174370(listed({A3_76571, B12_76572})); t174370.next();) { Value q2_76583 = t174370.now();
(void)({ const Value t174371 = self; ({ const Value t174372[] = {({ const Value t174373[] = {Value((-wd_76568)), Value(0.0)}; call(q2_76583, undefined, t174373, uint32_t(2)); }), ({ const Value t174374[] = {Value(wd_76568), Value(0.0)}; call(q2_76583, undefined, t174374, uint32_t(2)); }), ({ const Value t174375[] = {Value((wd_76568 + X_76575)), Value((-D9_76573))}; call(q2_76583, undefined, t174375, uint32_t(2)); }), ({ const Value t174376[] = {Value(((-wd_76568) - X_76575)), Value((-D9_76573))}; call(q2_76583, undefined, t174376, uint32_t(2)); }), col_76574, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t174371, NM(815), SITE(113747), t174372, uint32_t(9)); }); });
}
if (truthy(fine_76454)) {
(void)({ const Value t174377 = get(out8_76455, NM(226), SITE(113748)); ({ const Value t174378[] = {made(SHAPE(1863), {({ const Value t174379 = f12748(m3_76565, pt_76450, o_76566, R3_76567); ({ const Value t174380[] = {Value(0.0), Value((-1.0))}; call(t174379, undefined, t174380, uint32_t(2)); }); }), Value((13.0 + (num(z_76556) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t174377, NM(5), SITE(113749), t174378, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t174381 = self; ({ const Value t174382[] = {k_76442, h4_76444, l_76460, a2_76445, b_76446, Value(11.0)}; invoke(t174381, NM(74), SITE(113750), t174382, uint32_t(6)); }); });
return undefined;
}
// function 101119
Value w12802(const Call& c) { (void)c;   Box* s2_76895 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_76897 = c[0]; 
return Value((({ Value t174827 = s2_76895->v; less(t174827, Value((num(get(e_76897, NM(75), SITE(113977))) - 2.0)), 1); }) && ({ Value t174828 = s2_76895->v; less(t174828, add(get(e_76897, NM(76), SITE(113978)), Value(2.0)), 0); })));
}
// constructor 101389
Value w12887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_77261 = c[0]; Value id_77262 = c[1]; Value q2_77263 = c[2]; 
(void)({ const Value t175274 = M7_77261; set(self, NM(1283), t175274, SITE(114331)); t175274; });
(void)({ const Value t175275 = id_77262; set(self, NM(1), t175275, SITE(114332)); t175275; });
(void)({ const Value t175276 = q2_77263; set(self, NM(529), t175276, SITE(114333)); t175276; });
(void)({ const double t175277 = 0.0; set(self, NM(2950), Value(t175277), SITE(114334)); t175277; });
(void)({ const double t175278 = 0.0; set(self, NM(97), Value(t175278), SITE(114335)); t175278; });
(void)({ const bool t175279 = false; set(self, NM(1802), Value(t175279), SITE(114336)); t175279; });
(void)({ const Value t175280 = null; set(self, NM(104), t175280, SITE(114337)); t175280; });
(void)({ const Value t175281 = null; set(self, NM(840), t175281, SITE(114338)); t175281; });
(void)({ const double t175282 = G.SHEET_3189; set(self, NM(2962), Value(t175282), SITE(114339)); t175282; });
(void)({ const double t175283 = G.SHEET_3189; set(self, NM(2963), Value(t175283), SITE(114340)); t175283; });
return self;
}
// key2 102674
Value w12969(const Call& c) { (void)c;     Value q2_77661 = c[0]; 
return ({ const Value t175935 = ({ const Value t175933 = listed({get(q2_77661, NM(304), SITE(114926)), get(q2_77661, NM(611), SITE(114927)), get(q2_77661, NM(610), SITE(114928)), get(q2_77661, NM(612), SITE(114929))}); ({ const Value t175934[] = {Value(function(w12970, "", 1, {}, 2))}; invoke(t175933, NM(41), SITE(114930), t175934, uint32_t(1)); }); }); invoke(t175935, NM(42), SITE(114931), nullptr, uint32_t(0)); });
}
// ease6 102926
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value x_77683 = c[0]; 
(void)(x_77683 = ({ const Value t175961[] = {x_77683}; call(G.clamp11_3250, undefined, t175961, uint32_t(1)); }));
return Value(({ double t175963 = ({ Value t175962 = x_77683; (num(t175962) * num(x_77683)); }); (t175963 * (3.0 - (2.0 * num(x_77683)))); }));
}
// hold 103037
Value w13000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_77693 = c[0]; Value t_77694 = c[1]; Value pos_77695 = c[2]; 
double w_77696 = (0.5 + (0.5 * std::sin((num(t_77694) * 5.2)))); Value g_77697 = ({ const Value t175979[] = {Value(((-num(pos_77695)) / 1.5))}; call(G.clamp11_3250, undefined, t175979, uint32_t(1)); });
return (equal(what_77693, TX(1338)) ? made(SHAPE(1877), {listed({Value(0.25), ({ const Value t175980[] = {Value((-0.13)), Value((-0.02)), Value(w_77696)}; call(G.mix7_3251, undefined, t175980, uint32_t(3)); })}), listed({({ const Value t175981[] = {Value(0.24), Value(0.13), Value(w_77696)}; call(G.mix7_3251, undefined, t175981, uint32_t(3)); }), ({ const Value t175982[] = {Value(0.12), Value(0.36), Value(w_77696)}; call(G.mix7_3251, undefined, t175982, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_77696))}) : (equal(what_77693, TX(668)) ? made(SHAPE(1877), {listed({({ const Value t175983[] = {Value(0.17), Value(0.31), g_77697}; call(G.mix7_3251, undefined, t175983, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t175984[] = {Value(0.07), Value(0.44), g_77697}; call(G.mix7_3251, undefined, t175984, uint32_t(3)); }), ({ const Value t175985[] = {Value(0.02), Value(0.1), g_77697}; call(G.mix7_3251, undefined, t175985, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_77693, TX(2408)) ? made(SHAPE(1877), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_77693, TX(652)) ? made(SHAPE(1877), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t175986[] = {Value((-0.02)), Value(0.13), Value(w_77696)}; call(G.mix7_3251, undefined, t175986, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1877), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// left0 104492
Value w13074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77973 = c[0]; Value z_77974 = c[1]; 
Value w_77975 = get(self, NM(30), SITE(115451)); Value l_77976 = get(self, NM(63), SITE(115452));
if (truthy(get(self, NM(299), SITE(115453)))) {
{
Value H6_77977 = ({ const Value t176672 = w_77975; ({ const Value t176673[] = {X_77973}; invoke(t176672, NM(344), SITE(115454), t176673, uint32_t(1)); }); });
return (less(z_77974, Value(53.0), 3) ? Value(f13075(z_77974, l_77976, X_77973, H6_77977)) : (less(z_77974, Value(45.0), 2) ? Value((num(H6_77977) - (0.06 * Jmin(1.0, (num(z_77974) - 30.0))))) : ({ const Value t176674[] = {H6_77977, Value(f13075(Value(53.0), l_77976, X_77973, H6_77977)), Value(((num(z_77974) - 45.0) / 8.0))}; call(G.mix_26, undefined, t176674, uint32_t(3)); })));
}
}
return (less(z_77974, Value(53.0), 3) ? ({ const Value t176675 = l_77976; ({ const Value t176676[] = {X_77973, z_77974}; invoke(t176675, NM(6), SITE(115455), t176676, uint32_t(2)); }); }) : (less(z_77974, Value(45.0), 2) ? Value(({ Value t176679 = ({ const Value t176677 = w_77975; ({ const Value t176678[] = {X_77973}; invoke(t176677, NM(344), SITE(115456), t176678, uint32_t(1)); }); }); (num(t176679) - (0.06 * Jmin(1.0, (num(z_77974) - 30.0)))); })) : ({ const Value t176680[] = {({ const Value t176681 = w_77975; ({ const Value t176682[] = {X_77973}; invoke(t176681, NM(344), SITE(115457), t176682, uint32_t(1)); }); }), ({ const Value t176683 = l_77976; ({ const Value t176684[] = {X_77973, Value(53.0)}; invoke(t176683, NM(6), SITE(115458), t176684, uint32_t(2)); }); }), Value(((num(z_77974) - 45.0) / 8.0))}; call(G.mix_26, undefined, t176680, uint32_t(3)); })));
}
// at14 104571
double f13088(Value d2_78042, Value p_78027, Value side7_78028, Value e_78031) { Globals& G = *now_; 
return std::fabs(num(({ const Value t176779[] = {p_78027, Value((num(side7_78028) * num(add(e_78031, d2_78042))))}; call(G.bow2_3027, undefined, t176779, uint32_t(2)); })));
}
// o 104841
double f13157(Value q2_78331, Value e_78329) { 
return (num(e_78329) * num(add((less(e_78329, Value(0.0), 0) ? get(q2_78331, NM(1646), SITE(116146)) : get(q2_78331, NM(1647), SITE(116147))), Value(0.5))));
}
// function 105606
Value w13293(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79146 = c.fn->held_()[0]; const Value i_79128 = c.fn->held_()[1]; const Value sg_79135 = c.fn->held_()[2]; const double lat2_79136 = num(c.fn->held_()[3]);  Value m3_79174 = c[0]; Value b_79175 = c[1]; 
Value q2_79176 = ({ const Value t178984[] = {({ const Value t178985[] = {Value(({ Value t178987 = ({ Value t178986 = get(i_79128, NM(90), SITE(117767)); add(t178986, Value((num(get(i_79128, NM(747), SITE(117768))) / 2.0))); }); (num(t178987) - (num(sg_79135) * num(m3_79174))); })), get(i_79128, NM(90), SITE(117769)), ({ Value t178988 = get(i_79128, NM(90), SITE(117770)); add(t178988, get(i_79128, NM(747), SITE(117771))); })}; call(G.clamp_25, undefined, t178985, uint32_t(3)); }), Value((lat2_79136 + (num(sg_79135) * num(b_79175))))}; call(at14_79146, undefined, t178984, uint32_t(2)); });
return listed({element(q2_79176, 0.0), element(q2_79176, 2.0), element(q2_79176, 1.0)});
}
// function 107329
Value w13392(const Call& c) { (void)c;   const double cr_79677 = num(c.fn->held_()[0]); const Value x02_79680 = c.fn->held_()[1]; const double sr_79678 = num(c.fn->held_()[2]);  Value v_79686 = c[0]; Value i_79687 = c[1]; 
return Value(({ double t180161 = (num(v_79686) * cr_79677); (t180161 - (num(element(x02_79680, i_79687)) * sr_79678)); }));
}
// first 108590
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79980 = c[0]; Value back4_79981 = c[1]; 
if (truthy(back4_79981)) {
(void)({ const Value t181353[] = {P14_79980, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2434), Value(true)}; call(G.ears2_3429, undefined, t181353, uint32_t(7)); });
}
double y_79982 = 211.0;
(void)({ const Value t181354 = P14_79980; ({ const Value t181355[] = {({ const Value t181356[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3413, undefined, t181356, uint32_t(5)); }), TX(2434)}; invoke(t181354, NM(166), SITE(119219), t181355, uint32_t(2)); }); });
(void)({ const Value t181357 = P14_79980; ({ const Value t181358[] = {({ const Value t181359[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3413, undefined, t181359, uint32_t(4)); }), TX(2434)}; invoke(t181357, NM(76), SITE(119220), t181358, uint32_t(2)); }); });
Value t_79983 = ({ const Value t181360[] = {Value(y_79982), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t181360, uint32_t(7)); });
(void)({ const Value t181361 = P14_79980; ({ const Value t181362[] = {t_79983, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t181361, NM(166), SITE(119221), t181362, uint32_t(2)); }); });
(void)({ const Value t181363 = P14_79980; ({ const Value t181364[] = {t_79983, Value(y_79982), Value(248.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t181363, NM(201), SITE(119222), t181364, uint32_t(4)); }); });
(void)({ const Value t181365 = P14_79980; ({ const Value t181366[] = {glue({TX(8394)}), Value(1.0), TX(1414), Value(0.5)}; invoke(t181365, NM(168), SITE(119223), t181366, uint32_t(4)); }); });
for (Walk t181367(listed({Value(36.0)})); t181367.next();) { Value x_79985 = t181367.now();
(void)({ const Value t181368 = P14_79980; ({ const Value t181369[] = {glue({TX(1625), x_79985, TX(25), Value(y_79982), TX(2426), x_79985, TX(8395)}), Value(1.8), TX(2434), Value(1.0)}; invoke(t181368, NM(1753), SITE(119224), t181369, uint32_t(4)); }); });
}
double sd_79984 = (truthy(back4_79981) ? 1.0 : (-1.0));
(void)({ const Value t181370 = P14_79980; ({ const Value t181371[] = {({ const Value t181372[] = {Value((82.0 * sd_79984)), Value(208.0), Value(6.4)}; call(G.ov_3414, undefined, t181372, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t181370, NM(166), SITE(119225), t181371, uint32_t(2)); }); });
(void)({ const Value t181373 = P14_79980; ({ const Value t181374[] = {({ const Value t181375[] = {Value((82.0 * sd_79984)), Value(208.0), Value(6.4)}; call(G.ov_3414, undefined, t181375, uint32_t(3)); }), Value(0.6), TX(1414), Value(0.6)}; invoke(t181373, NM(168), SITE(119226), t181374, uint32_t(4)); }); });
return undefined;
}
// back 108980
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80042 = c[0]; 
(void)({ const Value t181806 = P14_80042; ({ const Value t181807[] = {({ const Value t181808[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3413, undefined, t181808, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.8)}; invoke(t181806, NM(168), SITE(119347), t181807, uint32_t(4)); }); });
(void)({ const Value t181809 = P14_80042; ({ const Value t181810[] = {({ const Value t181811[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3413, undefined, t181811, uint32_t(5)); }), TX(2434)}; invoke(t181809, NM(76), SITE(119348), t181810, uint32_t(2)); }); });
(void)({ const Value t181812[] = {P14_80042, Value(20.0), Value(104.0), Value(36.0), TX(2448)}; call(G.spare_3459, undefined, t181812, uint32_t(5)); });
(void)({ const Value t181813[] = {P14_80042, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8418), Value(true), Value(1.2), TX(2434)}; call(G.lam_6156, undefined, t181813, uint32_t(6)); });
(void)({ const Value t181814 = P14_80042; ({ const Value t181815[] = {({ const Value t181816[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3413, undefined, t181816, uint32_t(5)); }), TX(2434)}; invoke(t181814, NM(166), SITE(119349), t181815, uint32_t(2)); }); });
(void)({ const Value t181817[] = {P14_80042, Value(92.0), TX(1812), Value((-46.0))}; call(G.plate4_6160, undefined, t181817, uint32_t(4)); });
(void)({ const Value t181818 = P14_80042; ({ const Value t181819[] = {({ const Value t181820[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3413, undefined, t181820, uint32_t(5)); }), TX(2447), Value(0.8)}; invoke(t181818, NM(166), SITE(119350), t181819, uint32_t(3)); }); });
(void)({ const Value t181821 = P14_80042; ({ const Value t181822[] = {TX(8427), Value(2.6), TX(2434), Value(1.0)}; invoke(t181821, NM(168), SITE(119351), t181822, uint32_t(4)); }); });
(void)({ const Value t181823[] = {P14_80042, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181823, uint32_t(4)); });
return undefined;
}
// first 110479
Value w13634(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80303 = c[0]; 
(void)({ const Value t183278 = P14_80303; ({ const Value t183279[] = {TX(8503), Value(2.6), TX(2466), Value(1.0)}; invoke(t183278, NM(168), SITE(119778), t183279, uint32_t(4)); }); });
(void)({ const Value t183280 = P14_80303; ({ const Value t183281[] = {({ const Value t183282[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3413, undefined, t183282, uint32_t(4)); }), TX(2434)}; invoke(t183280, NM(76), SITE(119779), t183281, uint32_t(2)); }); });
return undefined;
}
// nose 110772
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80363 = c[0]; 
(void)({ Value t183647 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4330(P14_80363, t183647, TX(35), made(SHAPE(1950), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t183648 = P14_80363; ({ const Value t183649[] = {TX(8521), Value(1.4), TX(1414), Value(0.9)}; invoke(t183648, NM(168), SITE(119890), t183649, uint32_t(4)); }); });
(void)({ const Value t183650 = P14_80363; ({ const Value t183651[] = {({ const Value t183652[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3413, undefined, t183652, uint32_t(5)); }), TX(1414)}; invoke(t183650, NM(76), SITE(119891), t183651, uint32_t(2)); }); });
(void)({ const Value t183653 = P14_80363; ({ const Value t183654[] = {({ const Value t183655[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3413, undefined, t183655, uint32_t(5)); }), TX(1578), Value(0.8)}; invoke(t183653, NM(76), SITE(119892), t183654, uint32_t(3)); }); });
(void)f4355(P14_80363);
(void)f4354(P14_80363, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t183656 = P14_80363; ({ const Value t183657[] = {({ const Value t183658[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3413, undefined, t183658, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t183656, NM(166), SITE(119893), t183657, uint32_t(2)); }); });
(void)({ const Value t183659 = P14_80363; ({ const Value t183660[] = {({ const Value t183661[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3413, undefined, t183661, uint32_t(5)); }), TX(1436)}; invoke(t183659, NM(76), SITE(119894), t183660, uint32_t(2)); }); });
Value h4_80364 = ({ const Value t183662[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3412, undefined, t183662, uint32_t(6)); });
(void)({ const Value t183663 = P14_80363; ({ const Value t183664[] = {h4_80364, TX(1436)}; invoke(t183663, NM(166), SITE(119895), t183664, uint32_t(2)); }); });
(void)({ const Value t183665 = P14_80363; ({ const Value t183666[] = {h4_80364, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.4), G.SH_3421, Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t183665, NM(201), SITE(119896), t183666, uint32_t(4)); }); });
(void)({ const Value t183667 = P14_80363; ({ const Value t183668[] = {h4_80364, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.2), G.SH_3421, Value(0.0)}), listed({Value(0.8), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.4)})})}; invoke(t183667, NM(1752), SITE(119897), t183668, uint32_t(4)); }); });
(void)({ const Value t183669 = P14_80363; ({ const Value t183670[] = {h4_80364, Value(0.6), TX(2429), Value(0.7)}; invoke(t183669, NM(168), SITE(119898), t183670, uint32_t(4)); }); });
Value g_80365 = ({ const Value t183671[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3415, undefined, t183671, uint32_t(5)); });
(void)({ const Value t183672[] = {P14_80363, g_80365, Value(82.0), Value(144.0)}; call(G.hole2_3438, undefined, t183672, uint32_t(4)); });
(void)({ const Value t183673[] = {P14_80363, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2448), Value(0.6), Value(0.9)}; call(G.slats_3437, undefined, t183673, uint32_t(9)); });
(void)({ const Value t183674 = P14_80363; ({ const Value t183675[] = {g_80365, Value(0.7), TX(1414), Value(0.7)}; invoke(t183674, NM(168), SITE(119899), t183675, uint32_t(4)); }); });
(void)f4310(P14_80363, ({ const Value t183676[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3412, undefined, t183676, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t183677 = P14_80363; ({ const Value t183678[] = {TX(1838), ({ const Value t183679[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3413, undefined, t183679, uint32_t(5)); })}; invoke(t183677, NM(225), SITE(119900), t183678, uint32_t(2)); }); });
Value w_80366 = ({ const Value t183680[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3413, undefined, t183680, uint32_t(5)); });
(void)({ const Value t183681 = P14_80363; ({ const Value t183682[] = {w_80366, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t183681, NM(166), SITE(119901), t183682, uint32_t(2)); }); });
{ double x_80367 = (-24.0);
for (; (x_80367 < 30.0); (void)(x_80367 = (x_80367 + 8.0))) {
(void)({ const Value t183684 = P14_80363; ({ const Value t183685[] = {glue({TX(1625), Value(x_80367), TX(8522), Value(x_80367), TX(8523)}), Value(0.9), TX(1414), Value(0.6)}; invoke(t183684, NM(168), SITE(119902), t183685, uint32_t(4)); }); });
} }
(void)({ const Value t183686 = P14_80363; ({ const Value t183687[] = {w_80366, Value(0.6), TX(1414), Value(0.7)}; invoke(t183686, NM(168), SITE(119903), t183687, uint32_t(4)); }); });
(void)({ const Value t183688 = P14_80363; ({ const Value t183689[] = {({ const Value t183690[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3413, undefined, t183690, uint32_t(5)); }), TX(2434)}; invoke(t183688, NM(166), SITE(119904), t183689, uint32_t(2)); }); });
(void)({ const Value t183691 = P14_80363; ({ const Value t183692[] = {({ const Value t183693[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3413, undefined, t183693, uint32_t(5)); }), TX(2448)}; invoke(t183691, NM(166), SITE(119905), t183692, uint32_t(2)); }); });
(void)({ const Value t183694[] = {P14_80363, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3458, undefined, t183694, uint32_t(7)); });
return undefined;
}
// regolith 111830
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80572 = c[0]; Value w_80573 = c[1]; Value y_80574 = c[2]; Value h4_80575 = c[3]; 
Value d_80576 = glue({TX(1625), Value((-num(w_80573))), TX(25), y_80574, TX(2442), Value(((-num(w_80573)) * 0.8)), TX(25), add(y_80574, Value((num(h4_80575) * 0.62))), TX(190), Value(((-num(w_80573)) * 0.42)), TX(25), add(y_80574, Value((num(h4_80575) * 0.8))), TX(190), Value(((-num(w_80573)) * 0.12)), TX(25), add(y_80574, h4_80575), TX(2442), Value((num(w_80573) * 0.2)), TX(25), add(y_80574, Value((num(h4_80575) * 1.02))), TX(190), Value((num(w_80573) * 0.52)), TX(25), add(y_80574, Value((num(h4_80575) * 0.78))), TX(190), Value((num(w_80573) * 0.7)), TX(25), add(y_80574, Value((num(h4_80575) * 0.52))), TX(2442), Value((num(w_80573) * 0.84)), TX(25), add(y_80574, Value((num(h4_80575) * 0.36))), TX(190), Value((num(w_80573) * 0.94)), TX(25), add(y_80574, Value((num(h4_80575) * 0.2))), TX(190), w_80573, TX(25), y_80574, TX(2427)});
(void)({ const Value t184988 = P14_80572; ({ const Value t184989[] = {d_80576, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t184988, NM(166), SITE(120343), t184989, uint32_t(2)); }); });
(void)({ const Value t184990[] = {P14_80572, d_80576, Value(function(w13734, "", 0, {w_80573, y_80574, h4_80575, P14_80572}, 2))}; call(G.inside9_3420, undefined, t184990, uint32_t(3)); });
(void)({ const Value t184991 = P14_80572; ({ const Value t184992[] = {d_80576, y_80574, add(y_80574, h4_80575), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t184991, NM(201), SITE(120344), t184992, uint32_t(4)); }); });
return undefined;
}
// back 111940
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80596 = c[0]; 
for (Walk t185111(listed({Value((-34.0)), Value(34.0)})); t185111.next();) { Value x_80598 = t185111.now();
{
(void)f4358(P14_80596, x_80598, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t185112 = P14_80596; ({ const Value t185113[] = {({ const Value t185114[] = {Value((num(x_80598) - 25.0)), Value(72.0), add(x_80598, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3413, undefined, t185114, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t185112, NM(166), SITE(120382), t185113, uint32_t(2)); }); });
{ double i_80599 = 0.0;
for (; (i_80599 < 5.0); (i_80599 = (i_80599 + 1.0))) {
(void)({ const Value t185116 = P14_80596; ({ const Value t185117[] = {glue({TX(1625), Value((num(x_80598) - 23.0)), TX(25), Value((80.0 + (i_80599 * 9.0))), TX(2426), add(x_80598, Value(23.0)), TX(25), Value((80.0 + (i_80599 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t185116, NM(168), SITE(120383), t185117, uint32_t(4)); }); });
} }
(void)({ const Value t185118 = P14_80596; ({ const Value t185119[] = {({ const Value t185120[] = {Value((num(x_80598) - 25.0)), Value(72.0), add(x_80598, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3413, undefined, t185120, uint32_t(5)); }), Value(2.2), TX(2466), Value(1.0)}; invoke(t185118, NM(168), SITE(120384), t185119, uint32_t(4)); }); });
}
}
Value t_80597 = ({ const Value t185121[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3413, undefined, t185121, uint32_t(5)); });
(void)({ const Value t185122 = P14_80596; ({ const Value t185123[] = {t_80597, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t185122, NM(166), SITE(120385), t185123, uint32_t(2)); }); });
(void)({ const Value t185124 = P14_80596; ({ const Value t185125[] = {t_80597, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t185124, NM(201), SITE(120386), t185125, uint32_t(4)); }); });
for (Walk t185126(listed({Value((-20.0)), Value(18.0)})); t185126.next();) { Value x_80600 = t185126.now();
(void)({ const Value t185127 = P14_80596; ({ const Value t185128[] = {glue({TX(1625), x_80600, TX(8621), add(x_80600, Value(3.0)), TX(8622)}), Value(0.6), TX(1414), Value(0.4)}; invoke(t185127, NM(168), SITE(120387), t185128, uint32_t(4)); }); });
}
(void)({ const Value t185129 = P14_80596; ({ const Value t185130[] = {t_80597, Value(0.6), TX(1414), Value(0.7)}; invoke(t185129, NM(168), SITE(120388), t185130, uint32_t(4)); }); });
(void)({ const Value t185131[] = {P14_80596, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(8515), Value(false), Value(2.0)}; call(G.lam_6156, undefined, t185131, uint32_t(5)); });
(void)({ const Value t185132 = P14_80596; ({ const Value t185133[] = {({ const Value t185134[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3413, undefined, t185134, uint32_t(5)); }), TX(2479), Value(0.9)}; invoke(t185132, NM(166), SITE(120389), t185133, uint32_t(3)); }); });
return undefined;
}
// face 112071
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80617 = c[0]; 
(void)({ const Value t185251 = P14_80617; ({ const Value t185252[] = {({ const Value t185253[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3413, undefined, t185253, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185251, NM(166), SITE(120419), t185252, uint32_t(3)); }); });
return undefined;
}
// tan 114544
Value f13866(Value i_81242, Value shut3_81233, Value n3_81234, Value a2_81232) { 
Value p_81243 = f13864(i_81242, shut3_81233, a2_81232, n3_81234); Value u_81244 = f13864(Value((num(i_81242) - 1.0)), shut3_81233, a2_81232, n3_81234); Value v_81245 = f13864(add(i_81242, Value(1.0)), shut3_81233, a2_81232, n3_81234); double l_81246 = ({ double t190043 = f13865(p_81243, u_81244); (t190043 + f13865(v_81245, p_81243)); });
return (truthy(({ const Value t190046 = element(p_81243, 2.0); truthy(t190046) ? t190046 : Value((!truthy(shut3_81233) && (equal(i_81242, Value(0.0)) || equal(i_81242, Value((num(n3_81234) - 1.0)))))); })) ? null : listed({Value((({ Value t190044 = element(v_81245, 0.0); (num(t190044) - num(element(u_81244, 0.0))); }) / l_81246)), Value((({ Value t190045 = element(v_81245, 1.0); (num(t190045) - num(element(u_81244, 1.0))); }) / l_81246))}));
}
// front 116812
Value w13968(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81762 = c[0]; 
(void)({ const Value t194656 = P14_81762; ({ const Value t194657[] = {({ const Value t194658[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3571, undefined, t194658, uint32_t(4)); }), TX(2447)}; invoke(t194656, NM(166), SITE(123590), t194657, uint32_t(2)); }); });
(void)({ const Value t194659 = P14_81762; ({ const Value t194660[] = {({ const Value t194661[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3571, undefined, t194661, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t194659, NM(201), SITE(123591), t194660, uint32_t(4)); }); });
(void)({ const Value t194662 = P14_81762; ({ const Value t194663[] = {({ const Value t194664[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3571, undefined, t194664, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t194662, NM(168), SITE(123592), t194663, uint32_t(4)); }); });
(void)({ const Value t194665[] = {P14_81762, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3585, undefined, t194665, uint32_t(2)); });
(void)({ const Value t194666[] = {P14_81762, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194666, uint32_t(3)); });
(void)({ const Value t194667[] = {P14_81762, ({ const Value t194668[] = {TX(10401)}; call(G.half2_3567, undefined, t194668, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3586, undefined, t194667, uint32_t(4)); });
Value t_81763 = ({ const Value t194669[] = {TX(10402)}; call(G.half2_3567, undefined, t194669, uint32_t(1)); });
(void)({ const Value t194670 = P14_81762; ({ const Value t194671[] = {t_81763}; invoke(t194670, NM(166), SITE(123593), t194671, uint32_t(1)); }); });
(void)({ const Value t194672 = P14_81762; ({ const Value t194673[] = {t_81763, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194672, NM(201), SITE(123594), t194673, uint32_t(4)); }); });
(void)({ const Value t194674 = P14_81762; ({ const Value t194675[] = {t_81763, Value(0.4), TX(2429), Value(0.7)}; invoke(t194674, NM(168), SITE(123595), t194675, uint32_t(4)); }); });
(void)({ const Value t194676[] = {P14_81762, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3585, undefined, t194676, uint32_t(2)); });
(void)({ const Value t194677[] = {P14_81762, Value(138.0), Value(1.0)}; call(G.hat2_3588, undefined, t194677, uint32_t(3)); });
(void)({ const Value t194678 = P14_81762; ({ const Value t194679[] = {({ const Value t194680[] = {TX(10403)}; call(G.half2_3567, undefined, t194680, uint32_t(1)); }), TX(1414)}; invoke(t194678, NM(166), SITE(123596), t194679, uint32_t(2)); }); });
Value b_81764 = ({ const Value t194681[] = {TX(10404)}; call(G.half2_3567, undefined, t194681, uint32_t(1)); });
(void)({ const Value t194682 = P14_81762; ({ const Value t194683[] = {b_81764}; invoke(t194682, NM(166), SITE(123597), t194683, uint32_t(1)); }); });
(void)({ const Value t194684 = P14_81762; ({ const Value t194685[] = {b_81764, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t194684, NM(201), SITE(123598), t194685, uint32_t(4)); }); });
(void)({ const Value t194686 = P14_81762; ({ const Value t194687[] = {b_81764, Value(0.4), TX(1414), Value(0.6)}; invoke(t194686, NM(168), SITE(123599), t194687, uint32_t(4)); }); });
for (Walk t194688(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t194688.next();) { Value x_81768 = t194688.now();
{
(void)({ const Value t194689 = P14_81762; ({ const Value t194690[] = {glue({TX(1625), x_81768, TX(10405), x_81768, TX(10406), Value((num(x_81768) * 0.8)), TX(10407)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t194689, NM(168), SITE(123600), t194690, uint32_t(4)); }); });
(void)({ const Value t194691 = P14_81762; ({ const Value t194692[] = {glue({TX(1625), Value((num(x_81768) - 0.6)), TX(10405), Value((num(x_81768) - 0.6)), TX(10406), Value(((num(x_81768) * 0.8) - 0.6)), TX(10407)}), Value(0.8), TX(1557), Value(0.25)}; invoke(t194691, NM(168), SITE(123601), t194692, uint32_t(4)); }); });
}
}
(void)({ const Value t194693 = P14_81762; ({ const Value t194694[] = {({ const Value t194695[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3572, undefined, t194695, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194693, NM(166), SITE(123602), t194694, uint32_t(2)); }); });
{ double y_81769 = 45.0;
for (; (y_81769 < 69.0); (void)(y_81769 = (y_81769 + 2.2))) {
(void)({ const Value t194697 = P14_81762; ({ const Value t194698[] = {glue({TX(10304), ({ const Value t194699[] = {Value(y_81769)}; call(G.R_3563, undefined, t194699, uint32_t(1)); }), TX(10305)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t194697, NM(168), SITE(123603), t194698, uint32_t(4)); }); });
} }
(void)({ const Value t194700 = P14_81762; ({ const Value t194701[] = {({ const Value t194702[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3572, undefined, t194702, uint32_t(5)); }), Value(0.45), TX(1414), Value(0.8)}; invoke(t194700, NM(168), SITE(123604), t194701, uint32_t(4)); }); });
Value c2_81765 = ({ const Value t194703[] = {TX(10408)}; call(G.shut_3569, undefined, t194703, uint32_t(1)); });
(void)({ const Value t194704 = P14_81762; ({ const Value t194705[] = {c2_81765}; invoke(t194704, NM(76), SITE(123605), t194705, uint32_t(1)); }); });
(void)({ const Value t194706 = P14_81762; ({ const Value t194707[] = {c2_81765, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t194706, NM(1754), SITE(123606), t194707, uint32_t(4)); }); });
(void)({ const Value t194708 = P14_81762; ({ const Value t194709[] = {c2_81765, Value(0.4), TX(2429), Value(0.7)}; invoke(t194708, NM(1753), SITE(123607), t194709, uint32_t(4)); }); });
(void)({ const Value t194710[] = {P14_81762, ({ const Value t194711[] = {TX(10386)}; call(G.run4_3570, undefined, t194711, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3593, undefined, t194710, uint32_t(5)); });
(void)({ const Value t194712 = P14_81762; ({ const Value t194713[] = {TX(10385), Value(1.2), TX(1414), Value(1.0)}; invoke(t194712, NM(1753), SITE(123608), t194713, uint32_t(4)); }); });
(void)({ const Value t194714 = P14_81762; ({ const Value t194715[] = {({ const Value t194716[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3571, undefined, t194716, uint32_t(4)); }), TX(1414)}; invoke(t194714, NM(76), SITE(123609), t194715, uint32_t(2)); }); });
(void)({ const Value t194717 = P14_81762; ({ const Value t194718[] = {({ const Value t194719[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3571, undefined, t194719, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194717, NM(1754), SITE(123610), t194718, uint32_t(4)); }); });
(void)({ const Value t194720[] = {P14_81762, TX(10409), Value(3.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194720, uint32_t(5)); });
(void)({ const Value t194721[] = {P14_81762, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194721, uint32_t(3)); });
for (Walk t194722(listed({listed({TX(10410), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10411), Value(3.8), TX(1413)})})); t194722.next();) { const Value t194723 = listOf(t194722.now()); Value d_81770 = element(t194723, 0.0); Value w_81771 = element(t194723, 1.0); Value q2_81772 = element(t194723, 2.0);
{
(void)({ const Value t194724 = P14_81762; ({ const Value t194725[] = {d_81770, add(w_81771, Value(0.5)), TX(1414), Value(0.7)}; invoke(t194724, NM(1753), SITE(123611), t194725, uint32_t(4)); }); });
(void)({ const Value t194726 = P14_81762; ({ const Value t194727[] = {d_81770, w_81771, q2_81772, Value(1.0)}; invoke(t194726, NM(1753), SITE(123612), t194727, uint32_t(4)); }); });
(void)({ const Value t194728 = P14_81762; ({ const Value t194729[] = {d_81770, Value((num(w_81771) * 0.25)), TX(1557), Value(0.4)}; invoke(t194728, NM(1753), SITE(123613), t194729, uint32_t(4)); }); });
}
}
(void)({ const Value t194730[] = {P14_81762, Value(30.0), Value(12.0)}; call(G.tread_3592, undefined, t194730, uint32_t(3)); });
(void)({ const Value t194731 = P14_81762; ({ const Value t194732[] = {TX(10412), Value(0.9), TX(2447), Value(0.9)}; invoke(t194731, NM(1753), SITE(123614), t194732, uint32_t(4)); }); });
(void)({ const Value t194733 = P14_81762; ({ const Value t194734[] = {({ const Value t194735[] = {TX(10413)}; call(G.shut_3569, undefined, t194735, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t194733, NM(76), SITE(123615), t194734, uint32_t(2)); }); });
(void)({ const Value t194736 = P14_81762; ({ const Value t194737[] = {({ const Value t194738[] = {TX(10414)}; call(G.shut_3569, undefined, t194738, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t194736, NM(76), SITE(123616), t194737, uint32_t(2)); }); });
(void)({ const Value t194739 = P14_81762; ({ const Value t194740[] = {({ const Value t194741[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3571, undefined, t194741, uint32_t(3)); }), TX(2447)}; invoke(t194739, NM(76), SITE(123617), t194740, uint32_t(2)); }); });
Value g_81766 = ({ const Value t194742[] = {TX(10415)}; call(G.half2_3567, undefined, t194742, uint32_t(1)); });
(void)({ const Value t194743 = P14_81762; ({ const Value t194744[] = {g_81766}; invoke(t194743, NM(166), SITE(123618), t194744, uint32_t(1)); }); });
(void)({ const Value t194745 = P14_81762; ({ const Value t194746[] = {g_81766, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194745, NM(201), SITE(123619), t194746, uint32_t(4)); }); });
(void)({ const Value t194747 = P14_81762; ({ const Value t194748[] = {g_81766, Value(0.4), TX(2429), Value(0.8)}; invoke(t194747, NM(168), SITE(123620), t194748, uint32_t(4)); }); });
(void)({ const Value t194749 = P14_81762; ({ const Value t194750[] = {TX(10416), Value(1.3), TX(1414), Value(1.0)}; invoke(t194749, NM(1753), SITE(123621), t194750, uint32_t(4)); }); });
(void)({ const Value t194751 = P14_81762; ({ const Value t194752[] = {({ const Value t194753[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3571, undefined, t194753, uint32_t(4)); }), TX(1414)}; invoke(t194751, NM(76), SITE(123622), t194752, uint32_t(2)); }); });
(void)({ const Value t194754 = P14_81762; ({ const Value t194755[] = {TX(1838), ({ const Value t194756[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3571, undefined, t194756, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t194754, NM(225), SITE(123623), t194755, uint32_t(3)); }); });
(void)({ const Value t194757 = P14_81762; ({ const Value t194758[] = {({ const Value t194759[] = {TX(10417)}; call(G.half2_3567, undefined, t194759, uint32_t(1)); }), TX(1414)}; invoke(t194757, NM(166), SITE(123624), t194758, uint32_t(2)); }); });
Value f3_81767 = ({ const Value t194760[] = {TX(10418)}; call(G.half2_3567, undefined, t194760, uint32_t(1)); });
(void)({ const Value t194761 = P14_81762; ({ const Value t194762[] = {f3_81767}; invoke(t194761, NM(166), SITE(123625), t194762, uint32_t(1)); }); });
(void)({ const Value t194763 = P14_81762; ({ const Value t194764[] = {f3_81767, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t194763, NM(201), SITE(123626), t194764, uint32_t(4)); }); });
(void)({ const Value t194765 = P14_81762; ({ const Value t194766[] = {f3_81767, Value(0.45), TX(2429), Value(0.75)}; invoke(t194765, NM(168), SITE(123627), t194766, uint32_t(4)); }); });
(void)({ const Value t194767 = P14_81762; ({ const Value t194768[] = {TX(173), ({ const Value t194769[] = {TX(10419)}; call(G.shut_3569, undefined, t194769, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t194767, NM(225), SITE(123628), t194768, uint32_t(3)); }); });
(void)({ const Value t194770 = P14_81762; ({ const Value t194771[] = {({ const Value t194772[] = {TX(10419)}; call(G.shut_3569, undefined, t194772, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t194770, NM(1754), SITE(123629), t194771, uint32_t(4)); }); });
(void)({ const Value t194773 = P14_81762; ({ const Value t194774[] = {({ const Value t194775[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3571, undefined, t194775, uint32_t(3)); }), Value(0.35), TX(2434), Value(0.55)}; invoke(t194773, NM(1753), SITE(123630), t194774, uint32_t(4)); }); });
(void)({ const Value t194776 = P14_81762; ({ const Value t194777[] = {TX(8301), ({ const Value t194778[] = {TX(10420)}; call(G.shut_3569, undefined, t194778, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t194776, NM(225), SITE(123631), t194777, uint32_t(3)); }); });
return undefined;
}
// one6 118532
Value w14056(const Call& c) { (void)c;     Value P14_82248 = c[0]; Value kind3_82249 = c[1]; Value d_82250 = c[2]; Value col_82251 = c[3]; Value t197521 = c[4]; if (t197521.undef()) t197521 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_82252 = t197521; 
Value v_82253 = (equal(get(get(P14_82248, NM(94), SITE(124736)), NM(190), SITE(124737)), TX(8302)) ? Value(1.0) : ({ const Value t197525 = ({ Value t197523; t197523 = ({ const Value t197524 = get(get(P14_82248, NM(94), SITE(124734)), NM(190), SITE(124735)); if (t197524.none()) goto L197522; element(t197524, kind3_82249); }); L197522: t197523; }); truthy(t197525) ? t197525 : Value(0.0); }));
(void)({ const Value t197526 = P14_82248; ({ const Value t197527[] = {d_82250, col_82251}; invoke(t197526, NM(166), SITE(124738), t197527, uint32_t(2)); }); });
(void)({ const Value t197528 = P14_82248; ({ const Value t197529[] = {d_82250, Value(0.35), TX(1414), Value(0.55)}; invoke(t197528, NM(168), SITE(124739), t197529, uint32_t(4)); }); });
if (less(v_82253, Value(0.01), 1)) {
{
(void)({ const Value t197530 = P14_82248; ({ const Value t197531[] = {d_82250, glow3_82252, v_82253}; invoke(t197530, NM(166), SITE(124740), t197531, uint32_t(3)); }); });
(void)({ const Value t197532 = P14_82248; ({ const Value t197533[] = {d_82250, TX(1557), Value((0.3 * num(v_82253)))}; invoke(t197532, NM(166), SITE(124741), t197533, uint32_t(3)); }); });
}
}
return undefined;
}
// bonnet 119155
Value w14081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82376 = c[0]; 
Value mid6_82377 = TX(11221); Value wl_82378 = TX(11222); Value wr_82379 = TX(11223);
(void)({ const Value t198659 = P14_82376; ({ const Value t198660[] = {mid6_82377, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198659, NM(201), SITE(125162), t198660, uint32_t(4)); }); });
(void)({ const Value t198661 = P14_82376; ({ const Value t198662[] = {TX(11224), Value(0.4), TX(2429), Value(0.4)}; invoke(t198661, NM(168), SITE(125163), t198662, uint32_t(4)); }); });
for (Walk t198663(listed({wl_82378, wr_82379})); t198663.next();) { Value d_82380 = t198663.now();
{
(void)({ const Value t198664 = P14_82376; ({ const Value t198665[] = {d_82380, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1748)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198664, NM(201), SITE(125164), t198665, uint32_t(4)); }); });
(void)({ const Value t198666 = P14_82376; ({ const Value t198667[] = {d_82380, Value(0.4), TX(2429), Value(0.5)}; invoke(t198666, NM(168), SITE(125165), t198667, uint32_t(4)); }); });
}
}
(void)({ const Value t198668 = P14_82376; ({ const Value t198669[] = {TX(11225), Value(0.7), TX(2447), Value(0.9)}; invoke(t198668, NM(168), SITE(125166), t198669, uint32_t(4)); }); });
(void)({ const Value t198670 = P14_82376; ({ const Value t198671[] = {TX(11226), Value(0.7), TX(2447), Value(0.9)}; invoke(t198670, NM(168), SITE(125167), t198671, uint32_t(4)); }); });
(void)({ const Value t198672 = P14_82376; ({ const Value t198673[] = {({ const Value t198674[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3653, undefined, t198674, uint32_t(4)); }), TX(1413)}; invoke(t198672, NM(166), SITE(125168), t198673, uint32_t(2)); }); });
(void)({ const Value t198675 = P14_82376; ({ const Value t198676[] = {({ const Value t198677[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3653, undefined, t198677, uint32_t(4)); }), TX(1413)}; invoke(t198675, NM(166), SITE(125169), t198676, uint32_t(2)); }); });
return undefined;
}
// front 122145
Value w14185(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83173 = c[0]; 
(void)({ const Value t203861 = P14_83173; ({ const Value t203862[] = {({ const Value t203863[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3572, undefined, t203863, uint32_t(4)); }), TX(1414)}; invoke(t203861, NM(166), SITE(127174), t203862, uint32_t(2)); }); });
(void)({ const Value t203864 = P14_83173; ({ const Value t203865[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t203864, NM(518), SITE(127175), t203865, uint32_t(3)); }); });
(void)({ const Value t203866[] = {P14_83173, ({ const Value t203867[] = {G.E47f_3702}; call(G.half2_3567, undefined, t203867, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3574, undefined, t203866, uint32_t(6)); });
(void)({ const Value t203868 = P14_83173; ({ const Value t203869[] = {({ const Value t203870[] = {TX(12257)}; call(G.half2_3567, undefined, t203870, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t203868, NM(201), SITE(127176), t203869, uint32_t(4)); }); });
(void)({ const Value t203871[] = {P14_83173, ({ const Value t203872[] = {TX(12258)}; call(G.half2_3567, undefined, t203872, uint32_t(1)); }), ({ const Value t203873[] = {TX(12259)}; call(G.half2_3567, undefined, t203873, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3576, undefined, t203871, uint32_t(5)); });
(void)({ const Value t203874 = P14_83173; ({ const Value t203875[] = {({ const Value t203876[] = {TX(12260)}; call(G.run4_3570, undefined, t203876, uint32_t(1)); }), Value(0.8), TX(1413), Value(0.85)}; invoke(t203874, NM(1753), SITE(127177), t203875, uint32_t(4)); }); });
(void)({ const Value t203877 = P14_83173; ({ const Value t203878[] = {({ const Value t203879[] = {TX(12261)}; call(G.shut_3569, undefined, t203879, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t203877, NM(76), SITE(127178), t203878, uint32_t(3)); }); });
(void)({ const Value t203880 = P14_83173; ({ const Value t203881[] = {({ const Value t203882[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_3572, undefined, t203882, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t203880, NM(166), SITE(127179), t203881, uint32_t(3)); }); });
(void)({ const Value t203883 = P14_83173; ({ const Value t203884[] = {({ const Value t203885[] = {TX(12262)}; call(G.run4_3570, undefined, t203885, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t203883, NM(168), SITE(127180), t203884, uint32_t(4)); }); });
(void)({ const Value t203886 = P14_83173; ({ const Value t203887[] = {({ const Value t203888[] = {TX(12263)}; call(G.run4_3570, undefined, t203888, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t203886, NM(168), SITE(127181), t203887, uint32_t(4)); }); });
(void)({ const Value t203889 = P14_83173; ({ const Value t203890[] = {({ const Value t203891[] = {TX(12264)}; call(G.half2_3567, undefined, t203891, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1345), Value(0.42)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.08)})})}; invoke(t203889, NM(201), SITE(127182), t203890, uint32_t(4)); }); });
(void)({ const Value t203892 = P14_83173; ({ const Value t203893[] = {({ const Value t203894[] = {TX(12265)}; call(G.run4_3570, undefined, t203894, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t203892, NM(1753), SITE(127183), t203893, uint32_t(4)); }); });
(void)({ const Value t203895 = P14_83173; ({ const Value t203896[] = {({ const Value t203897[] = {TX(12266)}; call(G.shut_3569, undefined, t203897, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t203895, NM(1754), SITE(127184), t203896, uint32_t(4)); }); });
if (truthy(({ const Value t203898[] = {P14_83173}; call(G.LIT4_3582, undefined, t203898, uint32_t(1)); }))) {
{
(void)({ const Value t203899 = P14_83173; ({ const Value t203900[] = {({ const Value t203901[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_3572, undefined, t203901, uint32_t(5)); }), TX(1414)}; invoke(t203899, NM(76), SITE(127185), t203900, uint32_t(2)); }); });
(void)({ const Value t203902 = P14_83173; ({ const Value t203903[] = {({ const Value t203904[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_3572, undefined, t203904, uint32_t(5)); }), TX(1436)}; invoke(t203902, NM(76), SITE(127186), t203903, uint32_t(2)); }); });
(void)({ const Value t203905 = P14_83173; ({ const Value t203906[] = {TX(173), ({ const Value t203907[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3571, undefined, t203907, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t203905, NM(225), SITE(127187), t203906, uint32_t(3)); }); });
(void)({ const Value t203908 = P14_83173; ({ const Value t203909[] = {({ const Value t203910[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3571, undefined, t203910, uint32_t(3)); }), Value(0.9), TX(1413), Value(0.9)}; invoke(t203908, NM(1753), SITE(127188), t203909, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t203911 = P14_83173; ({ const Value t203912[] = {({ const Value t203913[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3572, undefined, t203913, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t203911, NM(1754), SITE(127189), t203912, uint32_t(4)); }); });
(void)({ const Value t203914 = P14_83173; ({ const Value t203915[] = {({ const Value t203916[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3572, undefined, t203916, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t203914, NM(1753), SITE(127190), t203915, uint32_t(4)); }); });
}
}
(void)({ const Value t203917 = P14_83173; ({ const Value t203918[] = {({ const Value t203919[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3571, undefined, t203919, uint32_t(4)); }), TX(1414), Value(0.9)}; invoke(t203917, NM(76), SITE(127191), t203918, uint32_t(3)); }); });
(void)({ const Value t203920 = P14_83173; ({ const Value t203921[] = {TX(1838), TX(12267), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t203920, NM(225), SITE(127192), t203921, uint32_t(3)); }); });
(void)({ const Value t203922 = P14_83173; ({ const Value t203923[] = {TX(8301), TX(12268), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t203922, NM(225), SITE(127193), t203923, uint32_t(3)); }); });
(void)({ const Value t203924 = P14_83173; ({ const Value t203925[] = {TX(12269), Value(0.4), TX(1557), Value(0.25)}; invoke(t203924, NM(1753), SITE(127194), t203925, uint32_t(4)); }); });
(void)({ const Value t203926 = P14_83173; ({ const Value t203927[] = {({ const Value t203928[] = {TX(12270)}; call(G.half2_3567, undefined, t203928, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1413)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t203926, NM(201), SITE(127195), t203927, uint32_t(4)); }); });
(void)({ const Value t203929 = P14_83173; ({ const Value t203930[] = {({ const Value t203931[] = {TX(12271)}; call(G.half2_3567, undefined, t203931, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203929, NM(201), SITE(127196), t203930, uint32_t(4)); }); });
(void)({ const Value t203932 = P14_83173; ({ const Value t203933[] = {({ const Value t203934[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_3572, undefined, t203934, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t203932, NM(76), SITE(127197), t203933, uint32_t(2)); }); });
for (Walk t203935(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t203935.next();) { Value y_83174 = t203935.now();
(void)({ const Value t203936 = P14_83173; ({ const Value t203937[] = {glue({TX(12272), y_83174, TX(9725)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t203936, NM(1753), SITE(127198), t203937, uint32_t(4)); }); });
}
(void)({ const Value t203938 = P14_83173; ({ const Value t203939[] = {({ const Value t203940[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3571, undefined, t203940, uint32_t(3)); }), TX(1414)}; invoke(t203938, NM(76), SITE(127199), t203939, uint32_t(2)); }); });
(void)({ const Value t203941 = P14_83173; ({ const Value t203942[] = {({ const Value t203943[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3571, undefined, t203943, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t203941, NM(76), SITE(127200), t203942, uint32_t(2)); }); });
(void)({ const Value t203944 = P14_83173; ({ const Value t203945[] = {({ const Value t203946[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3571, undefined, t203946, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t203944, NM(1754), SITE(127201), t203945, uint32_t(4)); }); });
(void)({ const Value t203947 = P14_83173; ({ const Value t203948[] = {({ const Value t203949[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3571, undefined, t203949, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.8)}; invoke(t203947, NM(1753), SITE(127202), t203948, uint32_t(4)); }); });
(void)({ const Value t203950 = P14_83173; ({ const Value t203951[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t203950, NM(547), SITE(127203), t203951, uint32_t(4)); }); });
(void)({ const Value t203952 = P14_83173; ({ const Value t203953[] = {({ const Value t203954[] = {TX(12273)}; call(G.half2_3567, undefined, t203954, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t203952, NM(201), SITE(127204), t203953, uint32_t(4)); }); });
(void)({ const Value t203955 = P14_83173; ({ const Value t203956[] = {({ const Value t203957[] = {TX(12274)}; call(G.arch2_3568, undefined, t203957, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.7)}; invoke(t203955, NM(168), SITE(127205), t203956, uint32_t(4)); }); });
(void)({ const Value t203958 = P14_83173; ({ const Value t203959[] = {({ const Value t203960[] = {TX(12275)}; call(G.run4_3570, undefined, t203960, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t203958, NM(1753), SITE(127206), t203959, uint32_t(4)); }); });
return undefined;
}
// function 122344
Value w14196(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83196 = c.fn->held_()[0];   
Value c2_83199 = ({ const Value t204328[] = {TX(12350)}; call(G.shut_3569, undefined, t204328, uint32_t(1)); });
(void)({ const Value t204329 = P14_83196; ({ const Value t204330[] = {c2_83199}; invoke(t204329, NM(76), SITE(127339), t204330, uint32_t(1)); }); });
(void)({ const Value t204331 = P14_83196; ({ const Value t204332[] = {c2_83199, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t204331, NM(1754), SITE(127340), t204332, uint32_t(4)); }); });
return undefined;
}
// jets 123836
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83622 = c[0]; Value x_83623 = c[1]; Value y_83624 = c[2]; 
return ({ const Value t207184 = P14_83622; ({ const Value t207185[] = {({ const Value t207186[] = {Value((num(x_83623) - 1.4)), Value((num(y_83624) - 0.8)), add(x_83623, Value(1.4)), add(y_83624, Value(0.8)), Value(0.5)}; call(G.box8_3737, undefined, t207186, uint32_t(5)); }), TX(1414), Value(0.95)}; invoke(t207184, NM(76), SITE(128322), t207185, uint32_t(3)); }); });
}
// draw 123960
Value w14273(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83715 = c[0]; Value L2_83716 = c[1]; Value X_83717 = c[2]; 
Value q2_83718 = ({ const Value t207415[] = {Value((num(L2_83716) * 0.5))}; call(X_83717, undefined, t207415, uint32_t(1)); });
(void)({ const Value t207416[] = {P14_83715, Value((num(q2_83718) * 0.72)), Value((num(L2_83716) * 0.3)), Value((num(L2_83716) * 0.62)), Value((num(q2_83718) * 0.15)), Value(7.0)}; call(G.slits_3736, undefined, t207416, uint32_t(6)); });
(void)({ const Value t207417 = P14_83715; ({ const Value t207418[] = {({ const Value t207419[] = {Value(((-num(q2_83718)) * 0.34)), Value((num(L2_83716) * 0.46)), Value((num(q2_83718) * 0.34)), Value((num(L2_83716) * 0.6)), Value(3.0)}; call(G.box8_3737, undefined, t207419, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207417, NM(166), SITE(128353), t207418, uint32_t(3)); }); });
(void)({ const Value t207420 = P14_83715; ({ const Value t207421[] = {glue({TX(1625), ({ const Value t207422[] = {Value((-num(q2_83718)))}; call(G.N5_3728, undefined, t207422, uint32_t(1)); }), TX(25), ({ const Value t207423[] = {Value((num(L2_83716) * 0.8))}; call(G.N5_3728, undefined, t207423, uint32_t(1)); }), TX(2426), ({ const Value t207424[] = {q2_83718}; call(G.N5_3728, undefined, t207424, uint32_t(1)); }), TX(25), ({ const Value t207425[] = {Value((num(L2_83716) * 0.8))}; call(G.N5_3728, undefined, t207425, uint32_t(1)); })}), Value(0.6), TX(1414), Value(0.8)}; invoke(t207420, NM(168), SITE(128354), t207421, uint32_t(4)); }); });
(void)({ const Value t207426 = P14_83715; ({ const Value t207427[] = {glue({TX(1625), ({ const Value t207428[] = {Value((num(q2_83718) * 0.46))}; call(G.N5_3728, undefined, t207428, uint32_t(1)); }), TX(8304), ({ const Value t207429[] = {Value((num(q2_83718) * 0.46))}; call(G.N5_3728, undefined, t207429, uint32_t(1)); }), TX(25), ({ const Value t207430[] = {Value((num(L2_83716) * 0.8))}; call(G.N5_3728, undefined, t207430, uint32_t(1)); })}), Value(0.6), TX(1414), Value(0.8)}; invoke(t207426, NM(1753), SITE(128355), t207427, uint32_t(4)); }); });
for (Walk t207431(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t207431.next();) { const Value t207432 = listOf(t207431.now()); Value x_83719 = element(t207432, 0.0); Value y_83720 = element(t207432, 1.0);
(void)({ const Value t207433 = P14_83715; ({ const Value t207434[] = {({ const Value t207435[] = {Value(((num(q2_83718) * num(x_83719)) - 1.5)), Value(((num(L2_83716) * num(y_83720)) - 1.5)), Value(((num(q2_83718) * num(x_83719)) + 1.5)), Value(((num(L2_83716) * num(y_83720)) + 1.5)), Value(1.4)}; call(G.box8_3737, undefined, t207435, uint32_t(5)); }), TX(1413)}; invoke(t207433, NM(76), SITE(128356), t207434, uint32_t(2)); }); });
}
return undefined;
}
// function 124470
Value w14353(const Call& c) { Globals& G = *now_; (void)c;   const Value e_84079 = c.fn->held_()[0];  Value i_84084 = c[0]; 
return ({ const Value t208253[] = {get(e_84079, NM(584), SITE(128559)), element(get(e_84079, NM(168), SITE(128560)), i_84084), get(e_84079, NM(529), SITE(128561))}; call(G.add9_3750, undefined, t208253, uint32_t(3)); });
}
// P14 124512
Value f14366(double r_84148, double w_84149, double dz_84150, Value D9_84145, Value X_84146, double y_84138, double z_84137) { Globals& G = *now_; 
Value v_84151 = ({ const Value t208345[] = {({ const Value t208346 = D9_84145; ({ const Value t208347[] = {Value(function(w14367, "", 1, {Value(r_84148)}, 2))}; invoke(t208346, NM(41), SITE(128592), t208347, uint32_t(1)); }); }), X_84146, Value(w_84149)}; call(G.add9_3750, undefined, t208345, uint32_t(3)); });
return listed({element(v_84151, 0.0), add(Value(y_84138), element(v_84151, 1.0)), Value((z_84137 + dz_84150))});
}
// function 125247
Value w14447(const Call& c) { (void)c;   const Value size2_84386 = c.fn->held_()[0];  Value t_84388 = c[0]; 
return Value(equal(get(t_84388, NM(30), SITE(129322)), size2_84386));
}
// function 125396
Value w14462(const Call& c) { (void)c;   const Value k_84485 = c.fn->held_()[0];  Value v_84486 = c[0]; 
return Value(Jmin(255.0, (num(v_84486) * num(k_84485))));
}
// side7 125441
Value f14473(double a2_84576, double b_84577, Value y03_84578, Value y13_84579, Value c2_84580, Value q2_84581, double o_84582, Value k_84562, Value L2_84547, double near13_84555, Value W8_84558, Value C4_84552, Value U2_84550, Value V3_84551) { if (missing(q2_84581)) q2_84581 = k_84562; if (missing(o_84582)) o_84582 = 0.0; 
return ({ const Value t209427 = L2_84547; ({ const Value t209428[] = {f14472(a2_84576, y03_84578, Value((near13_84555 * num(add(W8_84558, Value(o_84582))))), C4_84552, U2_84550, V3_84551), f14472(b_84577, y03_84578, Value((near13_84555 * num(add(W8_84558, Value(o_84582))))), C4_84552, U2_84550, V3_84551), f14472(b_84577, y13_84579, Value((near13_84555 * num(add(W8_84558, Value(o_84582))))), C4_84552, U2_84550, V3_84551), f14472(a2_84576, y13_84579, Value((near13_84555 * num(add(W8_84558, Value(o_84582))))), C4_84552, U2_84550, V3_84551), c2_84580, q2_84581}; invoke(t209427, NM(1605), SITE(129635), t209428, uint32_t(6)); }); });
}
// outline 125886
Value w14514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84861 = c[0]; Value l_84862 = c[1]; 
Value S37_84863 = ({ const Value t210055 = self; Value t210054 = get(t210055, NM(64), SITE(130087)); if (!truthy(t210054)) { t210054 = ({ const Value t210056[] = {Value((54.0 * G.MOST12_3805))}; construct(global(NM(490), SITE(130089)), t210056, uint32_t(1)); }); set(t210055, NM(64), t210054, SITE(130088)); } t210054; });
double j_84864 = 0.0;
for (Walk t210057(l_84862); t210057.next();) { Value p_84865 = t210057.now();
{
if (((less(get(p_84865, NM(312), SITE(130090)), Value(160.0), 1) || less(get(p_84865, NM(312), SITE(130091)), Value(1.4), 0)) || ({ Value t210058 = get(p_84865, NM(166), SITE(130092)); equal(t210058, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_84866 = ({ Value t210059 = add(get(p_84865, NM(166), SITE(130093)), Value(0.02)); (num(t210059) / G.COLS4_3804); }); double u1_84867 = ({ Value t210060 = add(get(p_84865, NM(166), SITE(130094)), Value(0.98)); (num(t210060) / G.COLS4_3804); });
for (Walk t210061(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t210061.next();) { const Value t210062 = listOf(t210061.now()); Value u_84868 = element(t210062, 0.0); Value v_84869 = element(t210062, 1.0);
{
(void)({ double t210065 = ({ const double t210063 = j_84864; j_84864 = (t210063 + 1.0); t210063; }); ({ const Value t210064 = get(p_84865, NM(0), SITE(130095)); put(S37_84863, Value(t210065), t210064); t210064; }); });
(void)({ double t210068 = ({ const double t210066 = j_84864; j_84864 = (t210066 + 1.0); t210066; }); ({ const Value t210067 = get(p_84865, NM(33), SITE(130096)); put(S37_84863, Value(t210068), t210067); t210067; }); });
(void)({ double t210071 = ({ const double t210069 = j_84864; j_84864 = (t210069 + 1.0); t210069; }); ({ const Value t210070 = get(p_84865, NM(30), SITE(130097)); put(S37_84863, Value(t210071), t210070); t210070; }); });
(void)({ double t210075 = ({ const double t210073 = j_84864; j_84864 = (t210073 + 1.0); t210073; }); ({ const double t210074 = (({ double t210072 = (truthy(u_84868) ? 1.0 : 0.0); (t210072 == (less(get(p_84865, NM(965), SITE(130098)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_84867 : u0_84866); put(S37_84863, Value(t210075), Value(t210074)); t210074; }); });
(void)({ double t210080 = ({ const double t210078 = j_84864; j_84864 = (t210078 + 1.0); t210078; }); ({ const double t210079 = ({ Value t210077 = ({ Value t210076 = get(p_84865, NM(97), SITE(130099)); add(t210076, Value((truthy(v_84869) ? 0.96 : 0.0))); }); (num(t210077) / G.KINDS_215); }); put(S37_84863, Value(t210080), Value(t210079)); t210079; }); });
(void)({ double t210084 = ({ const double t210082 = j_84864; j_84864 = (t210082 + 1.0); t210082; }); ({ const double t210083 = ({ double t210081 = (num(u_84868) - 0.5); (t210081 * G.WIDE11_3803); }); put(S37_84863, Value(t210084), Value(t210083)); t210083; }); });
(void)({ double t210088 = ({ const double t210086 = j_84864; j_84864 = (t210086 + 1.0); t210086; }); ({ const double t210087 = (truthy(v_84869) ? 0.0 : ({ double t210085 = G.HIGH2_3802; (t210085 * (1.0 - (5.0 / G.H5_3801))); })); put(S37_84863, Value(t210088), Value(t210087)); t210087; }); });
(void)({ const double t210090 = 0.0; put(S37_84863, Value(({ const double t210089 = j_84864; j_84864 = (t210089 + 1.0); t210089; })), Value(t210090)); t210090; });
(void)({ const double t210092 = 0.0; put(S37_84863, Value(({ const double t210091 = j_84864; j_84864 = (t210091 + 1.0); t210091; })), Value(t210092)); t210092; });
}
}
}
}
(void)({ const double t210093 = j_84864; set(self, NM(3087), Value(t210093), SITE(130100)); t210093; });
(void)({ const Value t210095 = ({ Arr* t210094 = array(1); spread(t210094, get(A3_84861, NM(783), SITE(130101))); Value{t210094}; }); set(self, NM(3088), t210095, SITE(130102)); t210095; });
return undefined;
}
// canAhead 126799
Value w14582(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_3856, null)) {
{
(void)({ const Value t211409 = G.GL2_3826; invoke(t211409, NM(488), SITE(131352), nullptr, uint32_t(0)); });
(void)(G.can4_3856 = Value(!!truthy(get(G.GL2_3826, NM(539), SITE(131353)))));
}
}
return G.can4_3856;
}
// function 126848
Value w14588(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_85370 = c.fn->held_()[0];  Value q2_85375 = c[0]; Value i_85376 = c[1]; 
return ({ const Value t211488[] = {q2_85375, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_85376), ({ const Value t211489[] = {({ const Value t211490 = get(here3_85370, NM(826), SITE(131433)); truthy(t211490) ? t211490 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t211489, uint32_t(3)); })}; call(G.mix_26, undefined, t211488, uint32_t(3)); });
}
// function 126849
Value w14589(const Call& c) { (void)c;     Value v_85377 = c[0]; 
return Value((num(v_85377) / 255.0));
}
// stir 127385
Value w14639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_85662 = c[0]; Value L2_85663 = c[1]; Value st4_85664 = c[2]; Value s2_85665 = c[3]; Value side7_85666 = c[4]; Value wind_85667 = c[5]; Value time_85668 = c[6]; 
Value C4_85669 = get(self, NM(2702), SITE(132364)); Value T4_85670 = get(self, NM(1415), SITE(132365)); Value W8_85671 = get(self, NM(30), SITE(132366)); Value here3_85672 = get(K_85662, NM(102), SITE(132367)); Value O2_85673 = get(self, NM(959), SITE(132368)); Value D9_85674 = ({ const Value t212533[] = {W8_85671}; call(G.dustOf_1442, undefined, t212533, uint32_t(1)); });
(void)({ const Value t212534 = C4_85669; ({ const Value t212535[] = {self}; invoke(t212534, NM(1169), SITE(132369), t212535, uint32_t(1)); }); });
(void)({ const Value t212536 = D9_85674; ({ const Value t212537[] = {K_85662, get(O2_85673, NM(809), SITE(132370)), made(SHAPE(370), {s2_85665, ({ const Value t212538 = get(st4_85664, NM(150), SITE(132371)); truthy(t212538) ? t212538 : Value(0.0); }), Value((30.0 - num(side7_85666))), ({ const Value t212539 = get(st4_85664, NM(11), SITE(132372)); truthy(t212539) ? t212539 : Value(4.5); }), Value(less(({ const Value t212540 = get(st4_85664, NM(833), SITE(132373)); truthy(t212540) ? t212540 : Value(0.0); }), Value(0.4), 1)), get(K_85662, NM(307), SITE(132374)), ({ const Value t212541 = get(st4_85664, NM(98), SITE(132375)); truthy(t212541) ? t212541 : Value(0.0); })})}; invoke(t212536, NM(376), SITE(132376), t212537, uint32_t(3)); }); });
for (Walk t212542(get(D9_85674, NM(168), SITE(132377))); t212542.next();) { Value p_85679 = t212542.now();
{
if (equal(get(p_85679, NM(9), SITE(132378)), TX(756))) {
continue;
}
Value q2_85680 = ({ const Value t212543 = T4_85670; ({ const Value t212544[] = {get(p_85679, NM(90), SITE(132379)), Value(object())}; invoke(t212543, NM(6), SITE(132380), t212544, uint32_t(2)); }); }); double l_85681 = (30.0 - num(get(p_85679, NM(88), SITE(132381)))); Value x_85682 = ({ Value t212545 = get(q2_85680, NM(0), SITE(132382)); add(t212545, Value((std::cos(num(get(q2_85680, NM(75), SITE(132383)))) * l_85681))); }); Value z_85683 = ({ Value t212546 = get(q2_85680, NM(88), SITE(132384)); add(t212546, Value((std::sin(num(get(q2_85680, NM(75), SITE(132385)))) * l_85681))); }); double u_85684 = ({ Value t212547 = get(p_85679, NM(104), SITE(132386)); (num(t212547) / num(get(p_85679, NM(65), SITE(132387)))); });
if (truthy(get(p_85679, NM(1288), SITE(132388)))) {
(void)({ const Value t212548 = C4_85669; ({ const Value t212549[] = {x_85682, ({ Value t212550 = get(q2_85680, NM(33), SITE(132389)); add(t212550, get(p_85679, NM(167), SITE(132390))); }), z_85683, Value(Jmax(0.03, (num(get(p_85679, NM(108), SITE(132391))) * 1.5))), ({ const Value t212551 = K_85662; ({ const Value t212552[] = {get(p_85679, NM(156), SITE(132392)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t212551, NM(199), SITE(132393), t212552, uint32_t(3)); }); }), Value(0.95)}; invoke(t212548, NM(686), SITE(132394), t212549, uint32_t(6)); }); });
} else {
(void)({ const Value t212553 = C4_85669; ({ const Value t212554[] = {x_85682, ({ Value t212556 = ({ Value t212555 = get(q2_85680, NM(33), SITE(132395)); add(t212555, get(p_85679, NM(167), SITE(132396))); }); add(t212556, Value((num(get(p_85679, NM(108), SITE(132397))) * 0.4))); }), z_85683, Value((num(get(p_85679, NM(108), SITE(132398))) * 1.1)), get(p_85679, NM(156), SITE(132399)), Value((({ Value t212557 = get(p_85679, NM(117), SITE(132400)); (num(t212557) * Jmin(1.0, (num(get(p_85679, NM(104), SITE(132401))) * 14.0))); }) * Jpow((1.0 - u_85684), 1.3)))}; invoke(t212553, NM(686), SITE(132402), t212554, uint32_t(6)); }); });
}
}
}
for (Walk t212558(({ const Value t212560 = get(st4_85664, NM(3149), SITE(132403)); truthy(t212560) ? t212560 : Value(array()); })); t212558.next();) { const Value t212559 = listOf(t212558.now()); Value w_85685 = element(t212559, 0.0); Value q2_85686 = element(t212559, 1.0);
{
(void)({ const Value t212561 = w_85685; ({ const Value t212562[] = {self, q2_85686, L2_85663}; invoke(t212561, NM(228), SITE(132404), t212562, uint32_t(3)); }); });
(void)({ const Value t212563 = w_85685; ({ const Value t212564[] = {self, q2_85686, L2_85663}; invoke(t212563, NM(891), SITE(132405), t212564, uint32_t(3)); }); });
}
}
double wet6_85675 = ({ Value t212569 = ({ const Value t212565[] = {({ const Value t212566 = get(here3_85672, NM(468), SITE(132406)); truthy(t212566) ? t212566 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t212565, uint32_t(3)); }); (num(t212569) * (1.0 - num(({ const Value t212567[] = {({ const Value t212568 = get(here3_85672, NM(2727), SITE(132407)); truthy(t212568) ? t212568 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t212567, uint32_t(3)); })))); }); Value snow2_85676 = ({ const Value t212570[] = {({ const Value t212571 = get(here3_85672, NM(2727), SITE(132408)); truthy(t212571) ? t212571 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t212570, uint32_t(3)); }); Value sand3_85677 = ({ const Value t212572 = get(here3_85672, NM(645), SITE(132409)); truthy(t212572) ? t212572 : Value(0.0); }); double much2_85678 = (truthy(({ const Value t212573 = get(here3_85672, NM(432), SITE(132410)); truthy(t212573) ? t212573 : get(here3_85672, NM(217), SITE(132411)); })) ? (0.2 * wet6_85675) : Jmax(Jmax(wet6_85675, num(snow2_85676)), (0.7 * num(sand3_85677))));
if ((much2_85678 > 0.04)) {
{
Value col_85687 = ((less(snow2_85676, Value(wet6_85675), 3) && less(snow2_85676, sand3_85677, 3)) ? ({ const Value t212574 = K_85662; ({ const Value t212575[] = {get(L2_85663, NM(246), SITE(132412)), ({ const Value t212576 = L2_85663; ({ const Value t212577[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t212576, NM(237), SITE(132413), t212577, uint32_t(1)); }); }), Value(0.6)}; invoke(t212574, NM(199), SITE(132414), t212575, uint32_t(3)); }); }) : (less(sand3_85677, Value(wet6_85675), 1) ? ({ const Value t212578 = L2_85663; ({ const Value t212579[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t212578, NM(237), SITE(132415), t212579, uint32_t(1)); }); }) : ({ const Value t212580 = K_85662; ({ const Value t212581[] = {get(L2_85663, NM(246), SITE(132416)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L2_85663, NM(231), SITE(132417))))))}; invoke(t212580, NM(199), SITE(132418), t212581, uint32_t(3)); }); })));
for (Walk t212582((truthy(get(O2_85673, NM(825), SITE(132422))) ? ({ Arr* t212583 = array(2); spread(t212583, get(O2_85673, NM(168), SITE(132419))); t212583->push(get(O2_85673, NM(825), SITE(132420))); Value{t212583}; }) : get(O2_85673, NM(168), SITE(132421)))); t212582.next();) { Value q2_85688 = t212582.now();
{
Value o_85689 = get(q2_85688, NM(94), SITE(132423)); Value v_85690 = (truthy(o_85689) ? Value(({ Value t212584 = get(o_85689, NM(150), SITE(132424)); (num(t212584) * num(get(o_85689, NM(96), SITE(132425)))); })) : ({ const Value t212585 = get(st4_85664, NM(150), SITE(132426)); truthy(t212585) ? t212585 : Value(0.0); }));
if (truthy(({ const bool t212589 = (((std::fabs(num(v_85690)) < 6.0) || less(get(q2_85688, NM(766), SITE(132427)), Value(190.0), 1)) || less(get(q2_85688, NM(766), SITE(132428)), Value((-30.0)), 0)); t212589 ? Value(t212589) : ({ Value t212587; t212587 = ({ const Value t212588 = o_85689; if (t212588.none()) goto L212586; get(t212588, NM(502), SITE(132429)); }); L212586: t212587; }); }))) {
continue;
}
Value big3_85691 = ({ const Value t212590 = o_85689; !truthy(t212590) ? t212590 : Value(less(get(get(q2_85688, NM(584), SITE(132430)), NM(167), SITE(132431)), Value(2.3), 1)); });
(void)({ const Value t212591 = C4_85669; ({ const Value t212592[] = {Value(0.0), listed({get(q2_85688, NM(0), SITE(132432)), get(q2_85688, NM(33), SITE(132433)), get(q2_85688, NM(88), SITE(132434))}), listed({Value((std::sin(num(get(({ const Value t212593 = T4_85670; ({ const Value t212594[] = {add(s2_85665, get(q2_85688, NM(766), SITE(132435))), Value(object())}; invoke(t212593, NM(6), SITE(132436), t212594, uint32_t(2)); }); }), NM(75), SITE(132437)))) * num(v_85690))), Value(0.0), Value(((-std::cos(num(get(({ const Value t212595 = T4_85670; ({ const Value t212596[] = {add(s2_85665, get(q2_85688, NM(766), SITE(132438))), Value(object())}; invoke(t212595, NM(6), SITE(132439), t212596, uint32_t(2)); }); }), NM(75), SITE(132440))))) * num(v_85690)))}), made(SHAPE(2031), {get(get(q2_85688, NM(584), SITE(132441)), NM(11), SITE(132442)), get(get(q2_85688, NM(584), SITE(132443)), NM(30), SITE(132444)), Value(({ double t212598 = (much2_85678 * num(({ const Value t212597[] = {Value(std::fabs(num(v_85690))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t212597, uint32_t(3)); }))); (t212598 * (truthy(o_85689) ? 1.0 : 0.55)); })), col_85687, time_85668, wind_85667, Value((truthy(big3_85691) ? 2.1 : (truthy(o_85689) ? 0.85 : 0.5))), Value((truthy(o_85689) ? ({ double t212599 = Jmod(double(i32(num(get(o_85689, NM(1), SITE(132445)))) | i32(0.0)), 97.0); (t212599 + (num(get(q2_85688, NM(97), SITE(132446))) * 7.0)); }) : 3.0))})}; invoke(t212591, NM(1436), SITE(132447), t212592, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t212600 = C4_85669; ({ const Value t212601[] = {get(self, NM(286), SITE(132448))}; invoke(t212600, NM(279), SITE(132449), t212601, uint32_t(1)); }); });
return undefined;
}
// function 128707
Value w14793(const Call& c) { (void)c;     const Value t214248 = listOf(c[0]); Value b_86512 = element(t214248, 0.0); Value h4_86513 = element(t214248, 1.0); Value i_86514 = c[1]; 
return listed({b_86512, h4_86513, Value(false), i_86514});
}
// function 128754
Value w14810(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86587 = c.fn->held_()[0];  Value p_86590 = c[0]; Value i_86591 = c[1]; 
return listed({Value(({ Value t214420 = element(p_86590, 0.0); (num(t214420) * num(get(self, NM(64), SITE(133986)))); })), element(p_86590, 1.0), Value((equal(i_86591, Value(0.0)) || equal(i_86591, Value((num(lengthOf(b_86587, SITE(133987))) - 1.0)))))});
}
// door 129551
Value w14864(const Call& c) { (void)c;     Value D9_86787 = c[0]; Value P14_86788 = c[1]; 
const Value t215413 = D9_86787; needObject(t215413); Value O2_86789 = get(t215413, NM(3195), SITE(134490));
Value B12_86790 = ({ const Value t215414 = D9_86787; ({ const Value t215415[] = {TX(13151)}; invoke(t215414, NM(584), SITE(134491), t215415, uint32_t(1)); }); });
(void)({ const Value t215416 = O2_86789; ({ const Value t215417[] = {B12_86790, TX(1436)}; invoke(t215416, NM(166), SITE(134492), t215417, uint32_t(2)); }); });
(void)({ const Value t215418 = O2_86789; ({ const Value t215419[] = {B12_86790, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t215418, NM(201), SITE(134493), t215419, uint32_t(4)); }); });
(void)({ const Value t215420 = O2_86789; ({ const Value t215421[] = {B12_86790, Value(0.3), TX(1414), Value(0.7)}; invoke(t215420, NM(168), SITE(134494), t215421, uint32_t(4)); }); });
(void)({ const Value t215422 = D9_86787; ({ const Value t215423[] = {made(SHAPE(2043), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1050), TX(1436), Value(0.84), TX(1436)})}; invoke(t215422, NM(1080), SITE(134495), t215423, uint32_t(1)); }); });
(void)({ const Value t215424 = P14_86788; ({ const Value t215425[] = {({ const Value t215426 = D9_86787; ({ const Value t215427[] = {TX(13152), Value(false)}; invoke(t215426, NM(584), SITE(134496), t215427, uint32_t(2)); }); }), Value(0.4), TX(1414), Value(0.5)}; invoke(t215424, NM(168), SITE(134497), t215425, uint32_t(4)); }); });
(void)({ const Value t215428 = P14_86788; ({ const Value t215429[] = {({ const Value t215430 = D9_86787; ({ const Value t215431[] = {TX(13153), Value(false)}; invoke(t215430, NM(584), SITE(134498), t215431, uint32_t(2)); }); }), Value(0.35), TX(1414), Value(0.45)}; invoke(t215428, NM(168), SITE(134499), t215429, uint32_t(4)); }); });
for (Walk t215432(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t215432.next();) { const Value t215433 = listOf(t215432.now()); Value u_86792 = element(t215433, 0.0); Value v_86793 = element(t215433, 1.0);
(void)({ const Value t215434 = P14_86788; ({ const Value t215435[] = {({ const Value t215436 = D9_86787; ({ const Value t215437[] = {({ const Value t215440 = ({ const Value t215438 = D9_86787; ({ const Value t215439[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t215438, NM(40), SITE(134500), t215439, uint32_t(3)); }); }); ({ const Value t215441[] = {Value(function(w14865, "", 1, {u_86792, v_86793}, 2))}; invoke(t215440, NM(41), SITE(134501), t215441, uint32_t(1)); }); })}; invoke(t215436, NM(584), SITE(134502), t215437, uint32_t(1)); }); }), TX(2466), Value(0.8)}; invoke(t215434, NM(166), SITE(134503), t215435, uint32_t(3)); }); });
}
Value C4_86791 = ({ const Value t215442 = D9_86787; ({ const Value t215443[] = {TX(13154)}; invoke(t215442, NM(584), SITE(134504), t215443, uint32_t(1)); }); });
(void)({ const Value t215444 = P14_86788; ({ const Value t215445[] = {C4_86791, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t215444, NM(166), SITE(134505), t215445, uint32_t(2)); }); });
(void)({ const Value t215446 = P14_86788; ({ const Value t215447[] = {C4_86791, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.5), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t215446, NM(201), SITE(134506), t215447, uint32_t(4)); }); });
(void)({ const Value t215448 = P14_86788; ({ const Value t215449[] = {C4_86791, Value(0.4), TX(1414), Value(0.8)}; invoke(t215448, NM(168), SITE(134507), t215449, uint32_t(4)); }); });
(void)({ const Value t215450 = P14_86788; ({ const Value t215451[] = {({ const Value t215452 = D9_86787; ({ const Value t215453[] = {TX(13155), Value(false)}; invoke(t215452, NM(584), SITE(134508), t215453, uint32_t(2)); }); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t215450, NM(168), SITE(134509), t215451, uint32_t(4)); }); });
(void)({ const Value t215454 = P14_86788; ({ const Value t215455[] = {({ const Value t215456 = D9_86787; ({ const Value t215457[] = {TX(13156), Value(false)}; invoke(t215456, NM(584), SITE(134510), t215457, uint32_t(2)); }); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t215454, NM(168), SITE(134511), t215455, uint32_t(4)); }); });
return undefined;
}
// door 130230
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86917 = c[0]; 
(void)({ const Value t216252 = D9_86917; ({ const Value t216253[] = {TX(13160), Value(0.5), TX(1414), Value(0.7)}; invoke(t216252, NM(168), SITE(134887), t216253, uint32_t(4)); }); });
Value I2_86918 = TX(13268);
(void)({ const Value t216254 = D9_86917; ({ const Value t216255[] = {I2_86918, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t216254, NM(166), SITE(134888), t216255, uint32_t(2)); }); });
{ double h4_86919 = 12.0;
for (; (h4_86919 < 27.0); (void)(h4_86919 = (h4_86919 + 2.0))) {
(void)({ const Value t216257 = D9_86917; ({ const Value t216258[] = {listed({listed({Value(7.0), Value(h4_86919)}), listed({Value(60.0), Value(h4_86919)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t216257, NM(168), SITE(134889), t216258, uint32_t(4)); }); });
} }
(void)({ const Value t216259 = D9_86917; ({ const Value t216260[] = {I2_86918, Value(0.4), TX(1414), Value(0.7)}; invoke(t216259, NM(313), SITE(134890), t216260, uint32_t(4)); }); });
(void)({ const Value t216261 = D9_86917; ({ const Value t216262[] = {({ const Value t216263 = D9_86917; ({ const Value t216264[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t216263, NM(212), SITE(134891), t216264, uint32_t(5)); }); }), TX(1414)}; invoke(t216261, NM(166), SITE(134892), t216262, uint32_t(2)); }); });
(void)({ const Value t216265 = D9_86917; ({ const Value t216266[] = {({ const Value t216267 = D9_86917; ({ const Value t216268[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t216267, NM(212), SITE(134893), t216268, uint32_t(5)); }); }), TX(2466), Value(0.8), Value(1.0)}; invoke(t216265, NM(166), SITE(134894), t216266, uint32_t(4)); }); });
(void)({ const Value t216269[] = {D9_86917, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_3928, undefined, t216269, uint32_t(5)); });
(void)({ const Value t216270 = D9_86917; ({ const Value t216271[] = {TX(13269), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t216270, NM(166), SITE(134895), t216271, uint32_t(4)); }); });
(void)({ const Value t216272 = D9_86917; ({ const Value t216273[] = {TX(13270), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t216272, NM(166), SITE(134896), t216273, uint32_t(2)); }); });
(void)({ const Value t216274 = D9_86917; ({ const Value t216275[] = {TX(13270), Value(0.4), TX(1414), Value(0.8)}; invoke(t216274, NM(313), SITE(134897), t216275, uint32_t(4)); }); });
(void)({ const Value t216276[] = {D9_86917, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_3927, undefined, t216276, uint32_t(4)); });
return undefined;
}
// constructor 130393
Value w14922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_86961 = c[0]; Value o_86962 = c[1]; Value f3_86963 = c[2]; 
(void)({ const Value t216409[] = {c2_86961, o_86962}; superCall(self, c.fn, t216409, uint32_t(2), fresh); });
(void)({ const Value t216410 = f3_86963; set(self, NM(256), t216410, SITE(134999)); t216410; });
return self;
}
// function 131178
Value w14987(const Call& c) { (void)c;     Value p_87304 = c[0]; 
return element(p_87304, 0.0);
}
// face4 132882
double f15112(double i_87952, Value X02_87921, Value k_87912, double bend3_87939) { Globals& G = *now_; 
return ({ double t219435 = (num(X02_87921) - (0.02 * num(k_87912))); (t219435 - ((bend3_87939 * (1.0 - num(element(G.RAILS_4051, (i_87952 + 1.0))))) * 0.6)); });
}
// extras 133122
Value w15120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88071 = c[0]; Value v_88072 = c[1]; Value ox_88073 = c[2]; Value y_88074 = c[3]; Value k_88075 = c[4]; 
Value g_88076 = get(self, NM(2975), SITE(137668)); Value p_88077 = get(self, NM(2304), SITE(137669)); Value c2_88078 = get(self, NM(2039), SITE(137670)); Value d_88079 = get(self, NM(839), SITE(137671)); Value t_88080 = get(self, NM(919), SITE(137672)); Value kind3_88081 = get(self, NM(9), SITE(137673));
(void)({ const Value t219678 = ({ const Value t219677 = TX(72); set(x_88071, NM(139), t219677, SITE(137674)); t219677; }); set(x_88071, NM(138), t219678, SITE(137675)); t219678; });
if (truthy(({ const bool t219679 = less(get(self, NM(3242), SITE(137676)), Value(0.02), 1); !t219679 ? Value(t219679) : get(self, NM(830), SITE(137677)); }))) {
(void)({ const Value t219680 = self; ({ const Value t219681[] = {x_88071, ox_88073, y_88074, k_88075}; invoke(t219680, NM(3299), SITE(137678), t219681, uint32_t(4)); }); });
}
if (truthy(({ const bool t219682 = less(get(self, NM(1260), SITE(137679)), Value(0.02), 1); !t219682 ? Value(t219682) : get(self, NM(830), SITE(137680)); }))) {
(void)({ const Value t219683 = self; ({ const Value t219684[] = {x_88071, ox_88073, y_88074, k_88075}; invoke(t219683, NM(1746), SITE(137681), t219684, uint32_t(4)); }); });
}
if (truthy(({ const Value t219688 = ({ const Value t219687 = ({ const Value t219686 = ({ const Value t219685 = c2_88078; !truthy(t219685) ? t219685 : Value(less(get(c2_88078, NM(1777), SITE(137682)), Value(45.0), 1)); }); !truthy(t219686) ? t219686 : get(c2_88078, NM(2775), SITE(137683)); }); !truthy(t219687) ? t219687 : d_88079; }); !truthy(t219688) ? t219688 : Value(!equal(kind3_88081, TX(8280))); }))) {
{
Value s2_88084 = get(c2_88078, NM(86), SITE(137684)); Value X_88085 = add(ox_88073, Value(((num(element(d_88079, 1.0)) - 0.02) * num(k_88075)))); double Y_88086 = (num(y_88074) - ((num(get(g_88076, NM(407), SITE(137685))) * 0.8) * num(k_88075))); double r_88087 = (0.3 * num(k_88075));
(void)({ const Value t219689 = get(G.C_113, NM(59), SITE(137686)); set(x_88071, NM(140), t219689, SITE(137687)); t219689; });
(void)({ const double t219690 = 0.7; set(x_88071, NM(163), Value(t219690), SITE(137688)); t219690; });
(void)({ const double t219691 = 0.7; set(x_88071, NM(144), Value(t219691), SITE(137689)); t219691; });
(void)({ const Value t219692 = x_88071; invoke(t219692, NM(141), SITE(137690), nullptr, uint32_t(0)); });
{ double i_88088 = 0.0;
for (; (i_88088 < 6.0); (i_88088 = (i_88088 + 1.0))) {
{
double a2_88089 = ({ double t219694 = (i_88088 * 1.05); (t219694 + (num(element(s2_88084, i_88088)) * 0.4)); }); double q2_88090 = (r_88087 * (0.55 + (0.45 * std::fabs(num(element(s2_88084, Jmod((i_88088 + 2.0), 6.0)))))));
(void)({ const Value t219695 = x_88071; ({ const Value t219696[] = {X_88085, Value(Y_88086)}; invoke(t219695, NM(148), SITE(137691), t219696, uint32_t(2)); }); });
(void)({ const Value t219697 = x_88071; ({ const Value t219698[] = {add(X_88085, Value(((std::cos(a2_88089) * q2_88090) * 0.5))), Value((Y_88086 + ((std::sin(a2_88089) * q2_88090) * 0.32)))}; invoke(t219697, NM(147), SITE(137692), t219698, uint32_t(2)); }); });
(void)({ const Value t219699 = x_88071; ({ const Value t219700[] = {add(X_88085, Value((std::cos((a2_88089 + 0.25)) * q2_88090))), Value((Y_88086 + ((std::sin((a2_88089 + 0.25)) * q2_88090) * 0.55)))}; invoke(t219699, NM(147), SITE(137693), t219700, uint32_t(2)); }); });
}
} }
(void)({ const Value t219701 = x_88071; invoke(t219701, NM(145), SITE(137694), nullptr, uint32_t(0)); });
(void)({ const double t219702 = 1.0; set(x_88071, NM(163), Value(t219702), SITE(137695)); t219702; });
}
}
if (truthy(({ const Value t219704 = ({ const Value t219703 = get(self, NM(212), SITE(137696)); !truthy(t219703) ? t219703 : Value(equal(get(get(self, NM(212), SITE(137697)), NM(1000), SITE(137698)), Value(2.0))); }); !truthy(t219704) ? t219704 : Value(!truthy(get(get(self, NM(212), SITE(137699)), NM(3263), SITE(137700)))); }))) {
{
Value b_88091 = get(self, NM(212), SITE(137701)); Value drop3_88092 = ({ const Value t219705[] = {Value((num(get(b_88091, NM(104), SITE(137702))) / 0.15))}; call(G.clamp18_3983, undefined, t219705, uint32_t(1)); }); double a0_88093 = ({ Value t219706 = get(self, NM(1099), SITE(137703)); (num(t219706) * (equal(get(self, NM(1997), SITE(137704)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_88094 = add(ox_88073, Value(((num(get(self, NM(1099), SITE(137705))) * 0.12) * num(k_88075)))); double y12_88095 = (num(y_88074) - (0.28 * num(k_88075))); Value x2_88096 = add(ox_88073, Value(((a0_88093 - 0.15) * num(k_88075)))); double y2_88097 = (num(y_88074) - (num(({ const Value t219707[] = {Value(0.3), get(b_88091, NM(33), SITE(137706)), drop3_88092}; call(G.mix13_3984, undefined, t219707, uint32_t(3)); })) * num(k_88075)));
(void)({ const Value t219708 = TX(656); set(x_88071, NM(139), t219708, SITE(137707)); t219708; });
for (Walk t219709(listed({listed({TX(13309), Value(0.1)}), listed({TX(13310), Value(0.07)})})); t219709.next();) { const Value t219710 = listOf(t219709.now()); Value col_88098 = element(t219710, 0.0); Value w_88099 = element(t219710, 1.0);
{
(void)({ const Value t219711 = col_88098; set(x_88071, NM(140), t219711, SITE(137708)); t219711; });
(void)({ const double t219713 = ({ double t219712 = (less(w_88099, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t219712, (num(w_88099) * num(k_88075))); }); set(x_88071, NM(144), Value(t219713), SITE(137709)); t219713; });
(void)({ const Value t219714 = x_88071; invoke(t219714, NM(141), SITE(137710), nullptr, uint32_t(0)); });
(void)({ const Value t219715 = x_88071; ({ const Value t219716[] = {x12_88094, Value(y12_88095)}; invoke(t219715, NM(148), SITE(137711), t219716, uint32_t(2)); }); });
(void)({ const Value t219717 = x_88071; ({ const Value t219718[] = {x2_88096, Value(y2_88097)}; invoke(t219717, NM(147), SITE(137712), t219718, uint32_t(2)); }); });
(void)({ const Value t219719 = x_88071; invoke(t219719, NM(145), SITE(137713), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t219720 = TX(13311); set(x_88071, NM(140), t219720, SITE(137714)); t219720; });
(void)({ const double t219721 = Jmax(1.0, (0.02 * num(k_88075))); set(x_88071, NM(144), Value(t219721), SITE(137715)); t219721; });
(void)({ const Value t219722 = x_88071; invoke(t219722, NM(141), SITE(137716), nullptr, uint32_t(0)); });
(void)({ const Value t219723 = x_88071; ({ const Value t219724[] = {x12_88094, Value((y12_88095 - (0.015 * num(k_88075))))}; invoke(t219723, NM(148), SITE(137717), t219724, uint32_t(2)); }); });
(void)({ const Value t219725 = x_88071; ({ const Value t219726[] = {x2_88096, Value((y2_88097 - (0.015 * num(k_88075))))}; invoke(t219725, NM(147), SITE(137718), t219726, uint32_t(2)); }); });
(void)({ const Value t219727 = x_88071; invoke(t219727, NM(145), SITE(137719), nullptr, uint32_t(0)); });
(void)({ const Value t219728 = TX(6275); set(x_88071, NM(49), t219728, SITE(137720)); t219728; });
(void)({ const Value t219729 = x_88071; invoke(t219729, NM(141), SITE(137721), nullptr, uint32_t(0)); });
(void)({ const Value t219730 = x_88071; ({ const Value t219731[] = {x2_88096, Value(y2_88097), Value(Jmax(1.6, (0.06 * num(k_88075)))), Value(0.0), Value(G.TAU61_3977)}; invoke(t219730, NM(158), SITE(137722), t219731, uint32_t(5)); }); });
(void)({ const Value t219732 = x_88071; invoke(t219732, NM(143), SITE(137723), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t219738 = ({ const Value t219735 = ({ const bool t219733 = ((less(get(self, NM(401), SITE(137724)), Value(1.0), 1) && !truthy(c2_88078)) && !equal(kind3_88081, TX(8280))); !t219733 ? Value(t219733) : get(self, NM(65), SITE(137725)); }); !truthy(t219735) ? t219735 : Value(less(({ const Value t219734 = get(t_88080, NM(1717), SITE(137726)); truthy(t219734) ? t219734 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t219738) ? t219738 : Value(less(({ Value t219737 = get(self, NM(150), SITE(137727)); add(t219737, Value(std::fabs(num(({ const Value t219736 = get(t_88080, NM(201), SITE(137728)); truthy(t219736) ? t219736 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_88100 = ({ const Value t219739[] = {Value(({ double t219744 = ({ Value t219743 = ({ const Value t219740 = get(t_88080, NM(201), SITE(137729)); truthy(t219740) ? t219740 : Value(0.0); }); (num(t219743) * num(({ const Value t219742 = ({ const Value t219741 = get(get(self, NM(110), SITE(137730)), NM(3287), SITE(137731)); truthy(t219741) ? t219741 : element(G.CG_4055, kind3_88081); }); truthy(t219742) ? t219742 : Value(0.52); }))); }); (t219744 / num(get(self, NM(1099), SITE(137732)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_3983, undefined, t219739, uint32_t(3)); }); double st4_88101 = (truthy(get(get(self, NM(110), SITE(137739)), NM(76), SITE(137740))) ? (1.0 - ({ Value t219745 = get(get(self, NM(110), SITE(137733)), NM(76), SITE(137734)); (num(t219745) / num(get(self, NM(1099), SITE(137735)))); })) : (equal(kind3_88081, TX(8281)) ? 0.64 : (equal(get(self, NM(1997), SITE(137738)), Value(1.0)) ? 0.39 : (truthy(({ const Value t219746 = G.REAR_3993; ({ const Value t219747[] = {get(self, NM(92), SITE(137736))}; invoke(t219746, NM(10), SITE(137737), t219747, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_88102 = ({ const Value t219748[] = {add(Value(st4_88101), move3_88100)}; call(G.clamp18_3983, undefined, t219748, uint32_t(1)); });
(void)({ const double t219749 = 2.0; set(x_88071, NM(144), Value(t219749), SITE(137741)); t219749; });
(void)({ const Value t219750 = TX(656); set(x_88071, NM(139), t219750, SITE(137742)); t219750; });
{ double i_88103 = 0.0;
for (; (i_88103 < 2.0); (i_88103 = (i_88103 + 1.0))) {
{
Value q2_88104 = (truthy(i_88103) ? Value((1.0 - num(R3_88102))) : R3_88102); Value s2_88105 = ({ Value t219752 = get(self, NM(573), SITE(137743)); element(t219752, i_88103); }); Value m3_88106 = add(ox_88073, Value((num((truthy(i_88103) ? get(g_88076, NM(336), SITE(137744)) : get(g_88076, NM(530), SITE(137745)))) * num(k_88075)))); double L2_88107 = ((num(q2_88104) * 0.8) * Jmax(num(k_88075), 11.0));
if (less(q2_88104, Value(0.02), 0)) {
continue;
}
(void)({ const Value t219753 = (equal(s2_88105, Value(2.0)) ? get(G.C_113, NM(1079), SITE(137746)) : (equal(s2_88105, Value(1.0)) ? get(G.C_113, NM(58), SITE(137747)) : TX(13312))); set(x_88071, NM(140), t219753, SITE(137748)); t219753; });
(void)({ const Value t219754 = x_88071; invoke(t219754, NM(141), SITE(137749), nullptr, uint32_t(0)); });
(void)({ const Value t219755 = x_88071; ({ const Value t219756[] = {Value((num(m3_88106) - (L2_88107 * 0.5))), add(y_88074, Value(1.0))}; invoke(t219755, NM(148), SITE(137750), t219756, uint32_t(2)); }); });
(void)({ const Value t219757 = x_88071; ({ const Value t219758[] = {add(m3_88106, Value((L2_88107 * 0.5))), add(y_88074, Value(1.0))}; invoke(t219757, NM(147), SITE(137751), t219758, uint32_t(2)); }); });
(void)({ const Value t219759 = x_88071; invoke(t219759, NM(145), SITE(137752), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t219760 = TX(72); set(x_88071, NM(139), t219760, SITE(137753)); t219760; });
}
}
double f3_88082 = ({ Value t219761 = get(self, NM(188), SITE(137754)); Jmax(num(t219761), num(get(self, NM(3245), SITE(137755)))); }); Value n3_88083 = (less(get(t_88080, NM(1953), SITE(137757)), Value(0.05), 1) ? get(t_88080, NM(1953), SITE(137756)) : Value(0.0));
if (truthy(({ const bool t219762 = (f3_88082 > 0.05); t219762 ? Value(t219762) : n3_88083; }))) {
{ double j_88108 = 0.0;
for (; ({ double t219764 = j_88108; less(Value(t219764), lengthOf(get(g_88076, NM(1686), SITE(137758)), SITE(137759)), 0); }); (j_88108 = (j_88108 + 1.0))) {
{
if ((less(lengthOf(get(g_88076, NM(1686), SITE(137760)), SITE(137761)), Value(4.0), 1) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_88109 = ({ Value t219765 = get(g_88076, NM(1686), SITE(137762)); element(t219765, j_88108); }); double L2_88110 = ({ double t219767 = (({ double t219766 = ((f3_88082 * 0.55) + (num(n3_88083) * 0.7)); (t219766 * (0.7 + (0.5 * num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_88075), 12.0)); (t219767 * (less(lengthOf(get(g_88076, NM(1686), SITE(137763)), SITE(137764)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W8_88111 = Jmax(1.2, (0.05 * num(k_88075)));
(void)({ const Value t219768 = x_88071; invoke(t219768, NM(54), SITE(137765), nullptr, uint32_t(0)); });
(void)({ const Value t219769 = self; ({ const Value t219770[] = {get(q2_88109, NM(0), SITE(137766)), get(q2_88109, NM(33), SITE(137767))}; invoke(t219769, NM(909), SITE(137768), t219770, uint32_t(2)); }); });
(void)({ const Value t219771 = x_88071; ({ const Value t219772[] = {add(ox_88073, Value((num(get(self, NM(1767), SITE(137769))) * num(k_88075)))), Value((num(y_88074) - (num(get(self, NM(3218), SITE(137770))) * num(k_88075))))}; invoke(t219771, NM(165), SITE(137771), t219772, uint32_t(2)); }); });
if (equal(kind3_88081, TX(1275))) {
(void)({ const Value t219773 = x_88071; ({ const Value t219774[] = {Value((M_PI / 2.0))}; invoke(t219773, NM(531), SITE(137772), t219774, uint32_t(1)); }); });
}
{ double i_88112 = 0.0;
for (; (i_88112 < 2.0); (i_88112 = (i_88112 + 1.0))) {
{
double l_88113 = (L2_88110 * (truthy(i_88112) ? 0.55 : 1.0));
(void)({ const Value t219776 = (truthy(n3_88083) ? (truthy(i_88112) ? TX(13313) : get(G.C_113, NM(879), SITE(137773))) : (truthy(i_88112) ? TX(1451) : ((f3_88082 > 0.6) ? get(G.C_113, NM(1487), SITE(137774)) : get(G.C_113, NM(58), SITE(137775))))); set(x_88071, NM(140), t219776, SITE(137776)); t219776; });
(void)({ const double t219777 = (truthy(i_88112) ? 1.0 : 1.3); set(x_88071, NM(144), Value(t219777), SITE(137777)); t219777; });
(void)({ const Value t219778 = x_88071; invoke(t219778, NM(141), SITE(137778), nullptr, uint32_t(0)); });
(void)({ const Value t219779 = x_88071; ({ const Value t219780[] = {Value((-1.0)), Value((-W8_88111))}; invoke(t219779, NM(148), SITE(137779), t219780, uint32_t(2)); }); });
(void)({ const Value t219781 = x_88071; ({ const Value t219782[] = {Value(((-l_88113) * 0.55)), Value(((-W8_88111) * 1.8)), Value((-l_88113)), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * W8_88111))}; invoke(t219781, NM(329), SITE(137780), t219782, uint32_t(4)); }); });
(void)({ const Value t219783 = x_88071; ({ const Value t219784[] = {Value(((-l_88113) * 0.55)), Value((W8_88111 * 1.8)), Value((-1.0)), Value(W8_88111)}; invoke(t219783, NM(329), SITE(137781), t219784, uint32_t(4)); }); });
(void)({ const Value t219785 = x_88071; invoke(t219785, NM(145), SITE(137782), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t219786 = x_88071; invoke(t219786, NM(61), SITE(137783), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(401), SITE(137784)), Value(1.0), 1) && !truthy(c2_88078)) && !truthy(get(self, NM(851), SITE(137785))))) {
(void)({ const Value t219787 = self; ({ const Value t219788[] = {x_88071, ox_88073, y_88074, k_88075}; invoke(t219787, NM(488), SITE(137786), t219788, uint32_t(4)); }); });
}
if (truthy(get(self, NM(3235), SITE(137787)))) {
(void)({ const Value t219789 = self; ({ const Value t219790[] = {x_88071, ox_88073, y_88074, k_88075}; invoke(t219789, NM(979), SITE(137788), t219790, uint32_t(4)); }); });
}
return undefined;
}
// T4 133337
Value f15132(Value p_88194, double d_88195, Value P14_88184, Value k_88179, Value hx7_88189, double C1_88187, double S110_88188, double hy2_88190) { 
double X_88196 = (({ Value t220035 = element(p_88194, 0.0); (num(t220035) - num(element(element(P14_88184, 0.0), 0.0))); }) * num(k_88179)); double Y_88197 = ((-({ double t220036 = (num(element(p_88194, 1.0)) - d_88195); (t220036 - num(element(element(P14_88184, 0.0), 1.0))); })) * num(k_88179));
return listed({Value((num(add(hx7_88189, Value((X_88196 * C1_88187)))) - (Y_88197 * S110_88188))), Value(((hy2_88190 + (X_88196 * S110_88188)) + (Y_88197 * C1_88187)))});
}
// function 136439
Value w15425(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_89507 = c.fn->held_()[0];  Value k_89525 = c[0]; 
return ({ const Value t224239 = self; ({ const Value t224240[] = {k_89525, pri_89507}; invoke(t224239, NM(1577), SITE(142044), t224240, uint32_t(2)); }); });
}
// load 136575
static Sleeper g15453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t224481 = c[0]; if (t224481.undef()) t224481 = null; Value index_89603 = t224481; 
{ bool t224484 = false; Value t224483; try {
Value d_89604 = ({ const Value t224489 = index_89603; truthy(t224489) ? t224489 : (co_await Wait{({ const Value t224487 = ({ const Value t224485[] = {({ const Value t224486[] = {TX(13539), TX(12880)}; construct(global(NM(3064), SITE(142316)), t224486, uint32_t(2)); })}; call(global(NM(1189), SITE(142315)), undefined, t224485, uint32_t(1)); }); ({ const Value t224488[] = {Value(function(w15454, "", 1, {}, 2))}; invoke(t224487, NM(1200), SITE(142317), t224488, uint32_t(1)); }); })}); });
(void)({ const Value t224492 = ({ const Value t224490 = get(d_89604, NM(3385), SITE(142318)); ({ const Value t224491[] = {Value(function(w15455, "", 1, {}, 2))}; invoke(t224490, NM(41), SITE(142319), t224491, uint32_t(1)); }); }); set(self, NM(3385), t224492, SITE(142320)); t224492; });
(void)({ const Value t224493 = Value(object()); set(self, NM(1484), t224493, SITE(142321)); t224493; });
for (Walk t224494(get(self, NM(3385), SITE(142322))); t224494.next();) { Value c2_89615 = t224494.now();
(void)({ const Value t224498 = ({ const Value t224496 = get(self, NM(1484), SITE(142323)); const Value t224497 = get(c2_89615, NM(1995), SITE(142324)); Value t224495 = element(t224496, t224497); if (!truthy(t224495)) { t224495 = Value(array()); put(t224496, t224497, t224495); } t224495; }); ({ const Value t224499[] = {c2_89615}; invoke(t224498, NM(5), SITE(142325), t224499, uint32_t(1)); }); });
}
(void)({ const bool t224500 = true; set(self, NM(1802), Value(t224500), SITE(142326)); t224500; });
(void)({ const Value t224501 = add(get(self, NM(104), SITE(142327)), Value(6.0)); set(self, NM(3397), t224501, SITE(142328)); t224501; });
}
 catch (Thrown& t224482) { t224484 = true; t224483 = t224482.v; } if (t224484) { Value e_89616 = t224483;
(void)({ const Value t224502 = global(NM(2184), SITE(142329)); ({ const Value t224503[] = {TX(13540), e_89616}; invoke(t224502, NM(58), SITE(142330), t224503, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 136700
Value w15473(const Call& c) { (void)c;     Value o_89668 = c[0]; 
return get(o_89668, NM(194), SITE(142556));
}
// function 136908
Value w15531(const Call& c) { Globals& G = *now_; (void)c;     Value e_89764 = c[0]; 
return Value(({ double t225257 = ({ double t225255 = ({ double t225253 = ({ Value t225250 = ({ const Value t225248[] = {e_89764, TX(13558), TX(13559)}; call(G.at11_4146, undefined, t225248, uint32_t(3)); }); (num(t225250) * num(({ Value t225249 = get(e_89764, NM(300), SITE(142910)); add(t225249, Value((0.7 * num(get(e_89764, NM(3473), SITE(142911)))))); }))); }); (t225253 * num(({ const Value t225251 = e_89764; ({ const Value t225252[] = {Value(80.0), Value(235.0)}; invoke(t225251, NM(374), SITE(142912), t225252, uint32_t(2)); }); }))); }); (t225255 * num(({ const Value t225254[] = {get(e_89764, NM(84), SITE(142913)), Value(10.0), Value(16.0)}; call(G.up3_4144, undefined, t225254, uint32_t(3)); }))); }); (t225257 * (truthy(({ const bool t225256 = equal(get(e_89764, NM(355), SITE(142914)), TX(13558)); t225256 ? Value(t225256) : get(e_89764, NM(1309), SITE(142915)); })) ? 1.0 : 0.0)); }));
}
// function 136992
Value w15608(const Call& c) { (void)c;     Value e_89841 = c[0]; 
return Value((({ double t225766 = ({ Value t225763 = ({ const Value t225759 = e_89841; ({ const Value t225760[] = {TX(3111)}; invoke(t225759, NM(6), SITE(143162), t225760, uint32_t(1)); }); }); (num(t225763) * num(({ const Value t225761 = e_89841; ({ const Value t225762[] = {Value((-3.0)), Value(2.0)}; invoke(t225761, NM(357), SITE(143163), t225762, uint32_t(2)); }); }))); }); (t225766 * num(({ const Value t225764 = e_89841; ({ const Value t225765[] = {Value(52.0), Value(196.0)}; invoke(t225764, NM(374), SITE(143164), t225765, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137198
Value w15751(const Call& c) { (void)c;     Value e_89992 = c[0]; 
return Value(({ double t226678 = ({ double t226677 = ({ Value t226674 = ({ const Value t226672 = e_89992; ({ const Value t226673[] = {TX(13554), TX(184)}; invoke(t226672, NM(6), SITE(143589), t226673, uint32_t(2)); }); }); (num(t226674) * (equal(get(e_89992, NM(355), SITE(143590)), TX(13562)) ? 0.4 : 1.0)); }); (t226677 * num(({ const Value t226675 = e_89992; ({ const Value t226676[] = {Value((-2.0)), Value(3.0)}; invoke(t226675, NM(357), SITE(143591), t226676, uint32_t(2)); }); }))); }); (t226678 * (truthy(get(e_89992, NM(2914), SITE(143592))) ? 0.4 : 1.2)); }));
}
// function 137598
Value w15897(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_90225 = c.fn->held_()[0];  Value k2_90236 = c[0]; 
return listed({({ Value t228031 = ({ const Value t228029[] = {k2_90236}; call(old3_90225, undefined, t228029, uint32_t(1)); }); add(t228031, Value((20.0 * num(({ const Value t228030 = self; invoke(t228030, NM(1250), SITE(144585), nullptr, uint32_t(0)); }))))); }), k2_90236});
}
// function 137670
Value w15907(const Call& c) { (void)c;   const Value v_90276 = c.fn->held_()[0];  Value r_90279 = c[0]; 
return Value(equal(get(r_90279, NM(150), SITE(144681)), v_90276));
}
// recall 138443
Value w15992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90613 = c[0]; 
(void)({ const Value t229367 = get(self, NM(3518), SITE(145837)); ({ const Value t229368[] = {k_90613}; invoke(t229367, NM(5), SITE(145838), t229368, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3518), SITE(145839)), SITE(145840)), Value(2.0), 1)) {
(void)({ const Value t229369 = get(self, NM(3518), SITE(145841)); invoke(t229369, NM(208), SITE(145842), nullptr, uint32_t(0)); });
}
return undefined;
}
// busy 139428
Value w16105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t230771 = ({ const Value t230770 = global(NM(1009), SITE(147186)); invoke(t230770, NM(919), SITE(147187), nullptr, uint32_t(0)); }); less(t230771, get(self, NM(915), SITE(147188)), 0); }));
}
// line8 140187
Value f16180(Value l_91415, Value n3_91416, Value c2_91417, double lw_91418, Value x_91383, Value P14_91398) { 
(void)({ const Value t231845 = c2_91417; set(x_91383, NM(140), t231845, SITE(148115)); t231845; });
(void)({ const double t231846 = lw_91418; set(x_91383, NM(144), Value(t231846), SITE(148116)); t231846; });
(void)({ const Value t231847 = TX(72); set(x_91383, NM(138), t231847, SITE(148117)); t231847; });
(void)({ const Value t231848 = x_91383; invoke(t231848, NM(141), SITE(148118), nullptr, uint32_t(0)); });
bool on13_91419 = false;
for (Walk t231849(l_91415); t231849.next();) { const Value t231850 = listOf(t231849.now()); Value r_91420 = element(t231850, 0.0); Value q2_91421 = element(t231850, 1.0);
{
Value p_91422 = ({ const Value t231851[] = {r_91420, (truthy(n3_91416) ? Value(f16179(q2_91421, r_91420)) : q2_91421), n3_91416}; call(P14_91398, undefined, t231851, uint32_t(3)); });
if (on13_91419) { (void)({ const Value t231852 = x_91383; ({ Arr* t231853 = array(1); spread(t231853, p_91422); const Value t231853r = invoke(t231852, NM(147), SITE(148119), t231853->a, uint32_t(t231853->n)); keep(t231853); t231853r; }); });
 } else { (void)({ const Value t231854 = x_91383; ({ Arr* t231855 = array(1); spread(t231855, p_91422); const Value t231855r = invoke(t231854, NM(148), SITE(148120), t231855->a, uint32_t(t231855->n)); keep(t231855); t231855r; }); });
 }
(void)(on13_91419 = true);
}
}
(void)({ const Value t231856 = x_91383; invoke(t231856, NM(145), SITE(148121), nullptr, uint32_t(0)); });
return undefined;
}
// function 140201
Value w16184(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_91428 = c[0]; Value i_91429 = c[1]; 
return listed({r_91428, element(get(self, NM(1779), SITE(148124)), i_91429)});
}
// blower 140471
Value w16199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91525 = c[0]; 
const Value t232154 = get(self, NM(150), SITE(148370)); needObject(t232154); Value k_91526 = get(t232154, NM(117), SITE(148371)); Value X_91527 = get(t232154, NM(90), SITE(148372)); Value g_91528 = get(get(self, NM(150), SITE(148373)), NM(33), SITE(148374)); Value A3_91529 = ({ Value t232155 = G.ART_1167; element(t232155, get(self, NM(92), SITE(148375))); });
if (equal(get(get(self, NM(2141), SITE(148376)), NM(9), SITE(148377)), TX(8280))) {
return undefined;
}
Value l_91530 = ({ Value t232157 = ({ const Value t232156[] = {get(A3_91529, NM(512), SITE(148378))}; call(X_91527, undefined, t232156, uint32_t(1)); }); add(t232157, Value((0.84 * num(k_91526)))); }); double y_91531 = (num(g_91528) - (0.66 * num(k_91526))); double R3_91532 = (0.47 * num(k_91526)); double D9_91533 = (0.42 * num(k_91526)); Value b_91534 = ({ const Value t232158[] = {Value((num(get(self, NM(470), SITE(148379))) * 1.5))}; call(G.clamp22_4218, undefined, t232158, uint32_t(1)); });
(void)({ Value t232159 = add(l_91530, Value((D9_91533 * 0.5))); double t232160 = (0.42 * num(k_91526)); double t232161 = Jmax(2.0, (0.06 * num(k_91526))); f1710(x_91525, t232159, g_91528, Value(t232160), Value(t232161), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t232162 = G.DARK10_4225; set(x_91525, NM(140), t232162, SITE(148380)); t232162; });
(void)({ const double t232163 = Jmax(1.4, (0.05 * num(k_91526))); set(x_91525, NM(144), Value(t232163), SITE(148381)); t232163; });
(void)({ const Value t232164 = x_91525; invoke(t232164, NM(141), SITE(148382), nullptr, uint32_t(0)); });
(void)({ const Value t232165 = x_91525; ({ const Value t232166[] = {add(l_91530, Value((D9_91533 * 0.55))), Value(y_91531)}; invoke(t232165, NM(148), SITE(148383), t232166, uint32_t(2)); }); });
(void)({ const Value t232167 = x_91525; ({ const Value t232168[] = {add(l_91530, Value((0.02 * num(k_91526)))), Value((num(g_91528) - (0.07 * num(k_91526))))}; invoke(t232167, NM(147), SITE(148384), t232168, uint32_t(2)); }); });
(void)({ const Value t232169 = x_91525; ({ const Value t232170[] = {add(l_91530, Value((D9_91533 * 0.55))), Value(y_91531)}; invoke(t232169, NM(148), SITE(148385), t232170, uint32_t(2)); }); });
(void)({ const Value t232171 = x_91525; ({ const Value t232172[] = {add(l_91530, Value((D9_91533 * 1.05))), Value((num(g_91528) - (0.07 * num(k_91526))))}; invoke(t232171, NM(147), SITE(148386), t232172, uint32_t(2)); }); });
(void)({ const Value t232173 = x_91525; invoke(t232173, NM(145), SITE(148387), nullptr, uint32_t(0)); });
(void)({ const Value t232174 = G.INK8_4221; set(x_91525, NM(49), t232174, SITE(148388)); t232174; });
for (Walk t232175(listed({add(l_91530, Value((0.02 * num(k_91526)))), add(l_91530, Value((D9_91533 * 1.05)))})); t232175.next();) { Value q2_91537 = t232175.now();
{
(void)({ const Value t232176 = x_91525; invoke(t232176, NM(141), SITE(148389), nullptr, uint32_t(0)); });
(void)({ const Value t232177 = x_91525; ({ const Value t232178[] = {q2_91537, Value((num(g_91528) - (0.06 * num(k_91526)))), Value((0.055 * num(k_91526))), Value(0.0), Value(G.TAU64_4219)}; invoke(t232177, NM(158), SITE(148390), t232178, uint32_t(5)); }); });
(void)({ const Value t232179 = x_91525; invoke(t232179, NM(143), SITE(148391), nullptr, uint32_t(0)); });
}
}
Value G15_91535 = ({ const Value t232180 = x_91525; ({ const Value t232181[] = {Value(0.0), Value((y_91531 - R3_91532)), Value(0.0), Value((y_91531 + R3_91532))}; invoke(t232180, NM(233), SITE(148392), t232181, uint32_t(4)); }); });
(void)({ const Value t232182 = G15_91535; ({ const Value t232183[] = {Value(0.0), TX(13728)}; invoke(t232182, NM(234), SITE(148393), t232183, uint32_t(2)); }); });
(void)({ const Value t232184 = G15_91535; ({ const Value t232185[] = {Value(0.3), TX(13729)}; invoke(t232184, NM(234), SITE(148394), t232185, uint32_t(2)); }); });
(void)({ const Value t232186 = G15_91535; ({ const Value t232187[] = {Value(1.0), TX(13730)}; invoke(t232186, NM(234), SITE(148395), t232187, uint32_t(2)); }); });
(void)({ const Value t232188 = G15_91535; set(x_91525, NM(49), t232188, SITE(148396)); t232188; });
(void)({ const Value t232189 = G.INK8_4221; set(x_91525, NM(140), t232189, SITE(148397)); t232189; });
(void)({ const double t232190 = 1.0; set(x_91525, NM(144), Value(t232190), SITE(148398)); t232190; });
(void)({ const Value t232191 = x_91525; invoke(t232191, NM(141), SITE(148399), nullptr, uint32_t(0)); });
(void)({ const Value t232192 = x_91525; ({ const Value t232193[] = {l_91530, Value((y_91531 - R3_91532))}; invoke(t232192, NM(148), SITE(148400), t232193, uint32_t(2)); }); });
(void)({ const Value t232194 = x_91525; ({ const Value t232195[] = {add(l_91530, Value(D9_91533)), Value((y_91531 - (R3_91532 * 0.94)))}; invoke(t232194, NM(147), SITE(148401), t232195, uint32_t(2)); }); });
(void)({ const Value t232196 = x_91525; ({ const Value t232197[] = {add(l_91530, Value(D9_91533)), Value(y_91531), Value((0.1 * num(k_91526))), Value((R3_91532 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t232196, NM(142), SITE(148402), t232197, uint32_t(7)); }); });
(void)({ const Value t232198 = x_91525; ({ const Value t232199[] = {l_91530, Value((y_91531 + R3_91532))}; invoke(t232198, NM(147), SITE(148403), t232199, uint32_t(2)); }); });
(void)({ const Value t232200 = x_91525; invoke(t232200, NM(146), SITE(148404), nullptr, uint32_t(0)); });
(void)({ const Value t232201 = x_91525; invoke(t232201, NM(143), SITE(148405), nullptr, uint32_t(0)); });
(void)({ const Value t232202 = x_91525; invoke(t232202, NM(145), SITE(148406), nullptr, uint32_t(0)); });
(void)({ const Value t232203 = TX(1474); set(x_91525, NM(49), t232203, SITE(148407)); t232203; });
(void)({ const Value t232204 = x_91525; ({ const Value t232205[] = {add(l_91530, Value((D9_91533 * 0.42))), Value((y_91531 - (R3_91532 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_91526)))), Value((R3_91532 * 1.94))}; invoke(t232204, NM(243), SITE(148408), t232205, uint32_t(4)); }); });
(void)({ const Value t232206 = x_91525; invoke(t232206, NM(141), SITE(148409), nullptr, uint32_t(0)); });
(void)({ const Value t232207 = x_91525; ({ const Value t232208[] = {l_91530, Value(y_91531), Value((0.13 * num(k_91526))), Value(R3_91532), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t232207, NM(142), SITE(148410), t232208, uint32_t(7)); }); });
(void)({ const Value t232209 = TX(5506); set(x_91525, NM(49), t232209, SITE(148411)); t232209; });
(void)({ const Value t232210 = x_91525; invoke(t232210, NM(143), SITE(148412), nullptr, uint32_t(0)); });
(void)({ const Value t232211 = x_91525; invoke(t232211, NM(145), SITE(148413), nullptr, uint32_t(0)); });
(void)({ const Value t232212 = x_91525; invoke(t232212, NM(54), SITE(148414), nullptr, uint32_t(0)); });
(void)({ const Value t232213 = x_91525; invoke(t232213, NM(141), SITE(148415), nullptr, uint32_t(0)); });
(void)({ const Value t232214 = x_91525; ({ const Value t232215[] = {l_91530, Value(y_91531), Value((0.125 * num(k_91526))), Value((R3_91532 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t232214, NM(142), SITE(148416), t232215, uint32_t(7)); }); });
(void)({ const Value t232216 = x_91525; invoke(t232216, NM(262), SITE(148417), nullptr, uint32_t(0)); });
Value whole2_91536 = ({ const Value t232217[] = {Value(((num(get(self, NM(470), SITE(148418))) - 0.1) / 0.34))}; call(G.clamp22_4218, undefined, t232217, uint32_t(1)); });
(void)({ const Value t232218 = glue({TX(13731), Value((1.0 - num(whole2_91536))), TX(76)}); set(x_91525, NM(140), t232218, SITE(148419)); t232218; });
(void)({ const double t232219 = Jmax(2.0, (0.09 * num(k_91526))); set(x_91525, NM(144), Value(t232219), SITE(148420)); t232219; });
(void)({ const Value t232220 = x_91525; invoke(t232220, NM(141), SITE(148421), nullptr, uint32_t(0)); });
if (less(whole2_91536, Value(1.0), 0)) {
{ double n3_91538 = 0.0;
for (; (n3_91538 < 5.0); (n3_91538 = (n3_91538 + 1.0))) {
{
Value u_91539 = ({ Value t232223 = get(self, NM(2052), SITE(148422)); add(t232223, Value((({ double t232222 = n3_91538; (t232222 * G.TAU64_4219); }) / 5.0))); });
(void)({ const Value t232224 = x_91525; ({ const Value t232225[] = {l_91530, Value(y_91531)}; invoke(t232224, NM(148), SITE(148423), t232225, uint32_t(2)); }); });
(void)({ const Value t232226 = x_91525; ({ const Value t232227[] = {add(l_91530, Value(((std::cos(num(u_91539)) * 0.12) * num(k_91526)))), Value((y_91531 + ((std::sin(num(u_91539)) * R3_91532) * 0.9)))}; invoke(t232226, NM(147), SITE(148424), t232227, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t232228 = x_91525; invoke(t232228, NM(145), SITE(148425), nullptr, uint32_t(0)); });
if (truthy(whole2_91536)) {
{
(void)({ const Value t232229 = glue({TX(13731), Value((0.3 * num(whole2_91536))), TX(76)}); set(x_91525, NM(49), t232229, SITE(148426)); t232229; });
(void)({ const Value t232230 = x_91525; ({ const Value t232231[] = {Value((num(l_91530) - R3_91532)), Value((y_91531 - R3_91532)), Value((2.0 * R3_91532)), Value((2.0 * R3_91532))}; invoke(t232230, NM(243), SITE(148427), t232231, uint32_t(4)); }); });
}
}
(void)({ const Value t232232 = x_91525; invoke(t232232, NM(61), SITE(148428), nullptr, uint32_t(0)); });
(void)({ const Value t232233 = TX(13732); set(x_91525, NM(140), t232233, SITE(148429)); t232233; });
(void)({ const double t232234 = 0.7; set(x_91525, NM(144), Value(t232234), SITE(148430)); t232234; });
(void)({ const Value t232235 = x_91525; invoke(t232235, NM(141), SITE(148431), nullptr, uint32_t(0)); });
for (Walk t232236(listed({Value(0.4), Value(0.72), Value(1.0)})); t232236.next();) { Value q2_91540 = t232236.now();
{
(void)({ const Value t232237 = x_91525; ({ const Value t232238[] = {add(l_91530, Value(((0.13 * num(k_91526)) * num(q2_91540)))), Value(y_91531)}; invoke(t232237, NM(148), SITE(148432), t232238, uint32_t(2)); }); });
(void)({ const Value t232239 = x_91525; ({ const Value t232240[] = {l_91530, Value(y_91531), Value(((0.13 * num(k_91526)) * num(q2_91540))), Value((R3_91532 * num(q2_91540))), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t232239, NM(142), SITE(148433), t232240, uint32_t(7)); }); });
}
}
(void)({ const Value t232241 = x_91525; invoke(t232241, NM(145), SITE(148434), nullptr, uint32_t(0)); });
(void)({ const Value t232242 = TX(13733); set(x_91525, NM(140), t232242, SITE(148435)); t232242; });
(void)({ const double t232243 = Jmax(1.1, (0.028 * num(k_91526))); set(x_91525, NM(144), Value(t232243), SITE(148436)); t232243; });
for (Walk t232244(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t232244.next();) { const Value t232245 = listOf(t232244.now()); Value q2_91541 = element(t232245, 0.0); Value L2_91542 = element(t232245, 1.0);
{
double y02_91543 = (y_91531 + (num(q2_91541) * R3_91532)); double T4_91544 = ({ Value t232246 = get(self, NM(3570), SITE(148437)); (num(t232246) * (less(q2_91541, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t232247 = x_91525; invoke(t232247, NM(141), SITE(148438), nullptr, uint32_t(0)); });
(void)({ const Value t232248 = x_91525; ({ const Value t232249[] = {Value((num(l_91530) - (0.1 * num(k_91526)))), Value(y02_91543)}; invoke(t232248, NM(148), SITE(148439), t232249, uint32_t(2)); }); });
{ double n3_91545 = 1.0;
for (; (n3_91545 <= 5.0); (n3_91545 = (n3_91545 + 1.0))) {
{
double f3_91546 = (n3_91545 / 5.0); Value flow2_91547 = ({ const Value t232251[] = {Value((num(b_91534) * 2.4))}; call(G.clamp22_4218, undefined, t232251, uint32_t(1)); });
(void)({ const Value t232252 = x_91525; ({ const Value t232253[] = {Value(({ double t232254 = (num(l_91530) - (0.1 * num(k_91526))); (t232254 - (((num(L2_91542) * num(k_91526)) * f3_91546) * num(flow2_91547))); })), Value(({ double t232257 = (y02_91543 + ({ double t232255 = ((num(L2_91542) * num(k_91526)) * f3_91546); (t232255 * (1.0 - num(flow2_91547))); })); (t232257 + ((((({ double t232256 = std::sin(((T4_91544 - (f3_91546 * 5.0)) + (num(q2_91541) * 4.0))); (t232256 + (0.55 * std::sin(num(add(Value(((T4_91544 * 1.73) - (f3_91546 * 8.0))), q2_91541))))); }) * 0.028) * num(k_91526)) * f3_91546) * num(flow2_91547))); }))}; invoke(t232252, NM(147), SITE(148440), t232253, uint32_t(2)); }); });
}
} }
(void)({ const Value t232258 = x_91525; invoke(t232258, NM(145), SITE(148441), nullptr, uint32_t(0)); });
}
}
if (less(b_91534, Value(0.05), 1)) {
{
(void)({ const Value t232259 = TX(72); set(x_91525, NM(139), t232259, SITE(148442)); t232259; });
Value hair_91548 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t232260 = get(self, NM(908), SITE(148443)); f50(t232260, 30.0, 1.15, 611.0, Value(function(w16200, "", 3, {b_91534, l_91530, k_91526, Value(y_91531), Value(R3_91532), hair_91548}, 2))); });
(void)({ const Value t232261 = hair_91548; ({ const Value t232262[] = {Value(function(w16201, "", 2, {b_91534, x_91525, k_91526}, 2))}; invoke(t232261, NM(12), SITE(148444), t232262, uint32_t(1)); }); });
(void)({ const Value t232263 = TX(656); set(x_91525, NM(139), t232263, SITE(148445)); t232263; });
}
}
return undefined;
}
// function 141376
Value w16302(const Call& c) { (void)c;     Value q2_92125 = c[0]; 
return Value((equal(get(q2_92125, NM(9), SITE(149722)), TX(17)) || equal(get(q2_92125, NM(9), SITE(149723)), TX(18))));
}
// m3 142329
Value f16385(Value q2_92440) { Globals& G = *now_; 
return (less(get(G.U_107, NM(117), SITE(151134)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_92440)) * 3.2808)))), TX(1821)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_92440))))), TX(1741)));
}
// reset 142648
Value w16422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235258 = null; set(self, NM(528), t235258, SITE(151647)); t235258; });
(void)({ const double t235259 = 0.0; set(self, NM(904), Value(t235259), SITE(151648)); t235259; });
(void)({ const double t235260 = 0.0; set(self, NM(150), Value(t235260), SITE(151649)); t235260; });
(void)({ const double t235261 = 0.0; set(self, NM(104), Value(t235261), SITE(151650)); t235261; });
(void)({ const Value t235262 = null; set(self, NM(3184), t235262, SITE(151651)); t235262; });
return undefined;
}
// row5 143848
Value w16508(const Call& c) { (void)c;     Value good_92849 = c[0]; Value tired2_92850 = c[1]; Value eng_92851 = c[2]; Value box10_92852 = c[3]; Value clu_92853 = c[4]; Value tur_92854 = c[5]; Value tyre2_92855 = c[6]; Value tier2_92856 = c[7]; Value year_92857 = c[8]; Value kind3_92858 = c[9]; Value own8_92859 = c[10]; Value wear3_92860 = c[11]; Value fd_92861 = c[12]; Value gain2_92862 = c[13]; 
return made(SHAPE(2295), {good_92849, tired2_92850, eng_92851, box10_92852, clu_92853, tur_92854, tyre2_92855, tier2_92856, year_92857, kind3_92858, own8_92859, wear3_92860, fd_92861, gain2_92862});
}
// thirst 144326
Value w16609(const Call& c) { Globals& G = *now_; (void)c;     Value i_93042 = c[0]; 
return ({ const Value t236357 = element(made(SHAPE(2307), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_93042); !t236357.none() ? t236357 : ({ const Value t236341[] = {Value((equal(({ Value t236355; t236355 = ({ const Value t236356 = element(G.CARS4_4344, i_93042); if (t236356.none()) goto L236354; get(t236356, NM(9), SITE(152487)); }); L236354: t236355; }), TX(1216)) ? (2.8 + (2.4 * num(({ const Value t236345 = ({ Value t236343; t236343 = ({ const Value t236344 = element(G.T3_4349, i_93042); if (t236344.none()) goto L236342; get(t236344, NM(500), SITE(152484)); }); L236342: t236343; }); truthy(t236345) ? t236345 : Value(0.6); })))) : ({ double t236353 = (3.4 + (1.7 * num(({ const Value t236349 = ({ Value t236347; t236347 = ({ const Value t236348 = element(G.T3_4349, i_93042); if (t236348.none()) goto L236346; get(t236348, NM(500), SITE(152485)); }); L236346: t236347; }); truthy(t236349) ? t236349 : Value(2.0); })))); (t236353 * (truthy(({ Value t236351; t236351 = ({ const Value t236352 = element(G.T3_4349, i_93042); if (t236352.none()) goto L236350; get(t236352, NM(1921), SITE(152486)); }); L236350: t236351; })) ? 0.82 : 1.0)); })))}; call(G.r2_4330, undefined, t236341, uint32_t(1)); }); });
}
// function 144695
Value w16701(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93124 = c.fn->held_()[0];  Value c2_93125 = c[0]; 
return ({ const bool t236496 = ({ Value t236494 = get(c2_93125, NM(1), SITE(152618)); equal(t236494, ({ Value t236491; t236491 = ({ const Value t236493 = ({ const Value t236492 = get(s2_93124, NM(746), SITE(152619)); if (t236492.none()) goto L236490; get(t236492, NM(201), SITE(152620)); }); if (t236493.none()) goto L236490; get(t236493, NM(910), SITE(152621)); }); L236490: t236491; })); }); !t236496 ? Value(t236496) : ({ const Value t236495[] = {s2_93124, c2_93125}; call(G.fit_4485, undefined, t236495, uint32_t(2)); }); });
}
// show2 144738
Value w16707(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93127 = c[0]; Value place8_93128 = c[1]; Value i_93129 = c[2]; Value what_93130 = c[3]; Value parts3_93131 = c[4]; Value hours2_93132 = c[5]; Value t236497 = c[6]; if (t236497.undef()) t236497 = null; Value botched_93133 = t236497; 
(void)({ const Value t236499 = made(SHAPE(2313), {place8_93128, i_93129, what_93130, parts3_93131, Value(Jround(num(({ const Value t236498[] = {Value((3.0 + (num(hours2_93132) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp29_4329, undefined, t236498, uint32_t(3)); })))), botched_93133}); set(s2_93127, NM(1015), t236499, SITE(152623)); t236499; });
return undefined;
}
// testdrive 144838
Value w16720(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93154 = c[0]; Value id_93155 = c[1]; 
(void)({ const Value t236542[] = {s2_93154}; call(G.free2_4494, undefined, t236542, uint32_t(1)); });
Value l_93156 = ({ const Value t236543 = get(s2_93154, NM(1691), SITE(152654)); ({ const Value t236544[] = {Value(function(w16721, "", 1, {id_93155}, 2))}; invoke(t236543, NM(332), SITE(152655), t236544, uint32_t(1)); }); });
(void)({ const Value t236545[] = {({ const Value t236546 = l_93156; !truthy(t236546) ? t236546 : Value(!truthy(get(l_93156, NM(1985), SITE(152656)))); }), TX(13965)}; call(G.need2_4493, undefined, t236545, uint32_t(2)); });
(void)({ const Value t236547[] = {s2_93154}; call(G.evening_4495, undefined, t236547, uint32_t(1)); });
(void)({ const Value t236548 = G.A2_4497; ({ const Value t236549[] = {s2_93154, id_93155}; invoke(t236548, NM(1896), SITE(152657), t236549, uint32_t(2)); }); });
(void)({ const bool t236550 = true; set(l_93156, NM(1985), Value(t236550), SITE(152658)); t236550; });
(void)({ const Value t236558 = ({ Arr* t236551 = array(1); spread(t236551, ({ const Value t236552[] = {({ Arr* t236553 = array(2); spread(t236553, get(l_93156, NM(1821), SITE(152659))); spread(t236553, ({ const Value t236556 = ({ const Value t236554 = get(get(l_93156, NM(910), SITE(152660)), NM(1838), SITE(152661)); ({ const Value t236555[] = {Value(function(w16722, "", 1, {}, 2))}; invoke(t236554, NM(4), SITE(152662), t236555, uint32_t(1)); }); }); ({ const Value t236557[] = {Value(function(w16723, "", 1, {}, 2))}; invoke(t236556, NM(41), SITE(152663), t236557, uint32_t(1)); }); })); Value{t236553}; })}; construct(global(NM(433), SITE(152664)), t236552, uint32_t(1)); })); Value{t236551}; }); set(l_93156, NM(1821), t236558, SITE(152665)); t236558; });
return undefined;
}
// function 146771
Value w16942(const Call& c) { (void)c;     Value x_93693 = c[0]; 
return get(get(x_93693, NM(529), SITE(154651)), NM(505), SITE(154652));
}
// rival 147104
Value w17041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t239451 = get(self, NM(3339), SITE(155494)); needObject(t239451); Value S37_93895 = get(t239451, NM(575), SITE(155495)); Value cars6_93896 = get(t239451, NM(1375), SITE(155496)); Value track3_93897 = get(t239451, NM(1415), SITE(155497)); Value describe2_93898 = get(t239451, NM(3365), SITE(155498)); Value run9_93899 = get(get(S37_93895, NM(2191), SITE(155499)), NM(311), SITE(155500)); Value t_93900 = ({ Value t239453; t239453 = ({ const Value t239454 = run9_93899; if (t239454.none()) goto L239452; get(t239454, NM(2003), SITE(155501)); }); L239452: t239453; });
if (!truthy(t_93900)) {
return null;
}
Value c2_93901 = element(cars6_93896, get(t_93900, NM(92), SITE(155502))); Value tr_93902 = ({ const Value t239455[] = {get(t_93900, NM(92), SITE(155503))}; call(track3_93897, undefined, t239455, uint32_t(1)); }); Value car3_93903 = ({ Obj* t239456 = object(1); copyInto(t239456, ({ const Value t239457[] = {get(t_93900, NM(92), SITE(155504)), TX(15)}; call(describe2_93898, undefined, t239457, uint32_t(2)); })); Value{t239456}; }); Value g_93904 = f4485(get(c2_93901, NM(962), SITE(155505)), MISSING); Value end_93905 = ({ Value t239458 = get(tr_93902, NM(1704), SITE(155506)); add(t239458, get(tr_93902, NM(2236), SITE(155507))); }); Value go4_93906 = ({ const Value t239459 = g_93904; ({ const Value t239460[] = {Value(function(w17042, "", 1, {}, 2))}; invoke(t239459, NM(480), SITE(155508), t239460, uint32_t(1)); }); }); double t0_93907 = (less(go4_93906, Value(0.0), 1) ? ((num(go4_93906) - ({ double t239462 = (num(element(g_93904, go4_93906)) - 0.305); (t239462 / Jmax(0.000001, ({ Value t239461 = element(g_93904, go4_93906); (num(t239461) - num(element(g_93904, (num(go4_93906) - 1.0)))); }))); })) / 10.0) : 0.0); double base9_93908 = (num(({ const Value t239463[] = {g_93904, get(tr_93902, NM(1704), SITE(155509))}; call(G.crossing_4121, undefined, t239463, uint32_t(2)); })) - t0_93907); Value et_93909 = ({ const Value t239465 = ({ const Value t239464 = get(t_93900, NM(1954), SITE(155510)); !t239464.none() ? t239464 : get(t_93900, NM(1956), SITE(155511)); }); !t239465.none() ? t239465 : Value(base9_93908); }); double k_93910 = (base9_93908 / num(et_93909)); Value pos_93911 = Value(array());
{ double n3_93918 = 0.0;
for (; (n3_93918 < 1800.0); (n3_93918 = (n3_93918 + 1.0))) {
{
Value p_93919 = ({ const Value t239467[] = {g_93904, Value((Jmax(0.0, (t0_93907 + (({ double t239468 = (n3_93918 / 10.0); (t239468 - num(get(t_93900, NM(1449), SITE(155512)))); }) * k_93910))) * 10.0))}; call(G.along2_4119, undefined, t239467, uint32_t(2)); });
(void)({ const Value t239469 = pos_93911; ({ const Value t239470[] = {p_93919}; invoke(t239469, NM(5), SITE(155513), t239470, uint32_t(1)); }); });
if (less(p_93919, (looseEqual(get(t_93900, NM(1954), SITE(155516)), null) ? Value((num(get(tr_93902, NM(1704), SITE(155514))) * 0.4)) : get(tr_93902, NM(1704), SITE(155515))), 3)) {
break;
}
}
} }
Value all6_93912 = (looseEqual(get(t_93900, NM(1954), SITE(155519)), null) ? f4490(pos_93911, Value((num(get(tr_93902, NM(1704), SITE(155517))) * 0.4)), end_93905) : f4490(pos_93911, get(tr_93902, NM(1704), SITE(155518)), end_93905)); Value own8_93913 = ({ Obj* t239471 = object(3); copyInto(t239471, car3_93903); t239471->put(NM(1784), get(get(c2_93901, NM(1150), SITE(155520)), NM(1784), SITE(155521))); t239471->put(NM(2192), get(c2_93901, NM(2192), SITE(155522))); Value{t239471}; }); Value v_93914 = ({ Value t239472 = get(own8_93913, NM(2192), SITE(155523)); Value t239473 = get(c2_93901, NM(2239), SITE(155524)); f4492(own8_93913, t239472, t239473, all6_93912, get(tr_93902, NM(1704), SITE(155525))); }); Value d_93915 = ({ const Value t239474 = self; ({ const Value t239475[] = {run9_93899}; invoke(t239474, NM(835), SITE(155526), t239475, uint32_t(1)); }); }); Value x_93916 = (looseEqual(get(t_93900, NM(1954), SITE(155528)), null) ? null : add(({ const Value t239476[] = {all6_93912, get(tr_93902, NM(1704), SITE(155527))}; call(G.crossing_4121, undefined, t239476, uint32_t(2)); }), d_93915));
return made(SHAPE(2395), {get(t_93900, NM(18), SITE(155529)), all6_93912, get(t_93900, NM(92), SITE(155530)), d_93915, x_93916, (looseEqual(get(t_93900, NM(1954), SITE(155532)), null) ? Value((num(get(tr_93902, NM(1704), SITE(155531))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2396), {get(t_93900, NM(92), SITE(155533)), ({ Value t239479 = get(own8_93913, NM(1782), SITE(155534)); add(t239479, Value(({ Value t239478 = get(c2_93901, NM(2239), SITE(155535)); (num(t239478) * ({ Value t239477 = get(own8_93913, NM(1783), SITE(155536)); (num(t239477) - num(get(own8_93913, NM(1782), SITE(155537)))); })); }))); }), all6_93912, get(v_93914, NM(28), SITE(155538)), get(v_93914, NM(1785), SITE(155539)), d_93915})});
}
// quiet 147183
Value w17056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t239609; t239609 = ({ const Value t239610 = get(get(get(self, NM(3339), SITE(155727)), NM(575), SITE(155728)), NM(2191), SITE(155729)); if (t239610.none()) goto L239608; get(t239610, NM(1892), SITE(155730)); }); L239608: t239609; }))) {
return undefined;
}
(void)({ const Value t239611[] = {get(self, NM(179), SITE(155732))}; call(global(NM(2228), SITE(155731)), undefined, t239611, uint32_t(1)); });
(void)({ const double t239612 = 0.0; set(self, NM(179), Value(t239612), SITE(155733)); t239612; });
(void)({ const Value t239613 = get(get(self, NM(3339), SITE(155734)), NM(2086), SITE(155735)); ({ const Value t239614[] = {TX(1134), made(SHAPE(58), {Value(false)})}; invoke(t239613, NM(2207), SITE(155736), t239614, uint32_t(2)); }); });
(void)({ const bool t239615 = true; set(get(get(get(self, NM(3339), SITE(155737)), NM(575), SITE(155738)), NM(2191), SITE(155739)), NM(904), Value(t239615), SITE(155740)); t239615; });
(void)({ const Value t239616 = self; invoke(t239616, NM(61), SITE(155741), nullptr, uint32_t(0)); });
return undefined;
}
// function 147787
Value w17102(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94018 = c.fn->held_()[0];  Value p2_94020 = c[0]; 
return ({ const Value t239752[] = {p2_94020, made(SHAPE(2403), {get(c2_94018, NM(104), SITE(155877)), ({ const Value t239753 = get(get(c2_94018, NM(64), SITE(155878)), NM(3719), SITE(155879)); truthy(t239753) ? t239753 : Value((Jmod(num(get(c2_94018, NM(104), SITE(155880))), 14.0) > 12.6)); }), ({ const Value t239754 = get(get(c2_94018, NM(64), SITE(155881)), NM(3720), SITE(155882)); truthy(t239754) ? t239754 : Value(0.0); }), (truthy(get(get(c2_94018, NM(64), SITE(155883)), NM(3721), SITE(155884))) ? TX(780) : ({ 0.0; undefined; })), get(get(c2_94018, NM(64), SITE(155885)), NM(3719), SITE(155886)), Value(equal(get(get(c2_94018, NM(64), SITE(155887)), NM(2065), SITE(155888)), TX(502)))})}; call(G.dog_1385, undefined, t239752, uint32_t(2)); });
}
// function 148236
Value w17150(const Call& c) { (void)c;   const Value c2_94195 = c.fn->held_()[0];  Value p_94196 = c[0]; 
(void)({ const Value t240213 = p_94196; ({ const Value t240214[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_94195, NM(64), SITE(156316)), NM(2224), SITE(156317)), Value(false)) ? TX(14688) : TX(14689)), Value(0.0)}; invoke(t240213, NM(108), SITE(156318), t240214, uint32_t(6)); }); });
(void)({ const Value t240215 = p_94196; ({ const Value t240216[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_94195, NM(104), SITE(156319))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_94195, NM(104), SITE(156320))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3654), Value(0.006)}; invoke(t240215, NM(168), SITE(156321), t240216, uint32_t(3)); }); });
if (!equal(get(get(c2_94195, NM(64), SITE(156322)), NM(2224), SITE(156323)), Value(false))) {
{
double f3_94197 = Jmod((num(get(c2_94195, NM(104), SITE(156324))) * 0.7), 1.0);
(void)({ const Value t240217 = p_94196; ({ const Value t240218[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_94197 * 0.1))), Value(0.5), Value(1.3), glue({TX(14690), Value((0.5 * (1.0 - f3_94197))), TX(76)}), Value(0.008)}; invoke(t240217, NM(158), SITE(156325), t240218, uint32_t(7)); }); });
}
}
return undefined;
}
// stove 148438
Value w17218(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4656;
}
// function 149096
Value w17272(const Call& c) { (void)c;   const Value up6_94437 = c.fn->held_()[0]; const Value deck4_94439 = c.fn->held_()[1]; const Value G15_94436 = c.fn->held_()[2];  Value p2_94441 = c[0]; 
Value h4_94442 = ({ double t240835 = (num(up6_94437) - num(deck4_94439)); add(Value(t240835), get(G15_94436, NM(508), SITE(156742))); });
(void)({ const Value t240836 = p2_94441; ({ const Value t240837[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(14788)}; invoke(t240836, NM(108), SITE(156743), t240837, uint32_t(5)); }); });
(void)({ const Value t240838 = p2_94441; ({ const Value t240839[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_94442) * 0.55)), TX(3725)}; invoke(t240838, NM(108), SITE(156744), t240839, uint32_t(5)); }); });
(void)({ const Value t240840 = p2_94441; ({ const Value t240841[] = {Value((-0.02)), Value((num(h4_94442) * 0.5)), Value(0.04), Value(((num(h4_94442) * 0.5) - 0.03)), TX(14789)}; invoke(t240840, NM(108), SITE(156745), t240841, uint32_t(5)); }); });
(void)({ const Value t240842 = p2_94441; ({ const Value t240843[] = {Value((-0.06)), Value((num(h4_94442) - 0.035)), Value(0.12), Value(0.035), TX(1475)}; invoke(t240842, NM(108), SITE(156746), t240843, uint32_t(5)); }); });
return undefined;
}
// function 150056
Value w17445(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94756 = c.fn->held_()[0];  Value p_94757 = c[0]; 
Value s2_94758 = get(c2_94756, NM(64), SITE(157371)); Value d_94759 = ({ const Value t241610[] = {({ const Value t241611 = get(s2_94758, NM(82), SITE(157372)); !t241611.none() ? t241611 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t241610, uint32_t(1)); }); Value lit6_94760 = ({ const bool t241612 = less(d_94759, Value(0.5), 0); t241612 ? Value(t241612) : get(s2_94758, NM(468), SITE(157373)); }); double j_94761 = (truthy(get(s2_94758, NM(93), SITE(157375))) ? (std::sin((num(get(c2_94756, NM(104), SITE(157374))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t241613 = p_94757; ({ const Value t241614[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_94760) ? TX(14839) : TX(14840))}; invoke(t241613, NM(108), SITE(157376), t241614, uint32_t(5)); }); });
(void)({ const Value t241615 = p_94757; ({ const Value t241616[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_94760) ? TX(4358) : TX(14841)), Value(0.0)}; invoke(t241615, NM(108), SITE(157377), t241616, uint32_t(6)); }); });
(void)({ const Value t241617 = listed({listed({TX(3818), Value(0.16)}), listed({TX(3600), Value(0.36)}), listed({TX(3575), Value(0.56)}), listed({TX(4027), Value(0.78)}), listed({TX(14756), Value(1.0)})}); ({ const Value t241618[] = {Value(function(w17446, "", 2, {s2_94758, p_94757, Value(j_94761)}, 2))}; invoke(t241617, NM(12), SITE(157378), t241618, uint32_t(1)); }); });
(void)({ const Value t241619 = p_94757; ({ const Value t241620[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_94760) ? TX(14842) : TX(14843)), Value(0.0)}; invoke(t241619, NM(108), SITE(157379), t241620, uint32_t(6)); }); });
(void)({ const Value t241621 = p_94757; ({ const Value t241622[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_94760) ? TX(14756) : TX(14844)), Value(0.0)}; invoke(t241621, NM(94), SITE(157380), t241622, uint32_t(5)); }); });
(void)({ const Value t241623 = p_94757; ({ const Value t241624[] = {glue({TX(14845), Value(0.3), TX(14846), Value((0.18 + (truthy(get(s2_94758, NM(2131), SITE(157381))) ? 0.1 : 0.0))), TX(14847)}), TX(14848), Value(0.0)}; invoke(t241623, NM(766), SITE(157382), t241624, uint32_t(3)); }); });
(void)({ const Value t241625 = p_94757; ({ const Value t241626[] = {TX(14849), TX(14848), Value(0.0)}; invoke(t241625, NM(766), SITE(157383), t241626, uint32_t(3)); }); });
if (truthy(get(s2_94758, NM(2131), SITE(157384)))) {
{
(void)({ const Value t241627 = p_94757; ({ const Value t241628[] = {TX(14850), TX(4018), G.INK12_4702, Value(0.01)}; invoke(t241627, NM(766), SITE(157385), t241628, uint32_t(4)); }); });
(void)({ const Value t241629 = p_94757; ({ const Value t241630[] = {Value(0.36), Value(0.38), Value(0.1), TX(3887), G.INK12_4702, Value(0.01)}; invoke(t241629, NM(94), SITE(157386), t241630, uint32_t(6)); }); });
(void)({ const Value t241631 = p_94757; ({ const Value t241632[] = {TX(14851), TX(5812), Value(0.0)}; invoke(t241631, NM(766), SITE(157387), t241632, uint32_t(3)); }); });
}
}
(void)({ const Value t241633 = p_94757; ({ const Value t241634[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(3862), Value(0.0)}; invoke(t241633, NM(108), SITE(157388), t241634, uint32_t(6)); }); });
(void)({ const Value t241635 = p_94757; ({ const Value t241636[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4215), Value(0.05)}; invoke(t241635, NM(168), SITE(157389), t241636, uint32_t(3)); }); });
return undefined;
}
// function 150334
Value w17492(const Call& c) { (void)c;   const Value p_94890 = c.fn->held_()[0];  const Value t241998 = listOf(c[0]); Value a2_94891 = element(t241998, 0.0); Value c2_94892 = element(t241998, 1.0); Value q2_94893 = element(t241998, 2.0); Value n3_94894 = c[1]; 
(void)({ const Value t241999 = p_94890; ({ const Value t242000[] = {a2_94891, Value(0.175), Value(0.18), Value(0.19), TX(5191), Value(1.0), Value(0.01)}; invoke(t241999, NM(108), SITE(157678), t242000, uint32_t(7)); }); });
(void)({ const Value t242001 = p_94890; ({ const Value t242002[] = {a2_94891, Value(0.225), Value(0.18), Value(0.09), c2_94892, Value(0.0)}; invoke(t242001, NM(108), SITE(157679), t242002, uint32_t(6)); }); });
(void)({ const Value t242003 = p_94890; ({ const Value t242004[] = {q2_94893, add(a2_94891, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_94894, Value(1.0)) ? TX(3877) : TX(3922))}; invoke(t242003, NM(104), SITE(157680), t242004, uint32_t(5)); }); });
return undefined;
}
// function 152000
Value w17733(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95518 = c.fn->held_()[0];  Value p2_95519 = c[0]; 
(void)({ const Value t243739 = p2_95519; ({ const Value t243740[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(6654), G.INK14_4772, Value(0.004)}; invoke(t243739, NM(599), SITE(158779), t243740, uint32_t(7)); }); });
(void)({ const Value t243741 = p2_95519; ({ const Value t243742[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(15117), Value(0.0)}; invoke(t243741, NM(599), SITE(158780), t243742, uint32_t(6)); }); });
{ double n3_95520 = 0.0;
for (; (n3_95520 < 2.0); (n3_95520 = (n3_95520 + 1.0))) {
(void)({ const Value t243744 = p2_95519; ({ const Value t243745[] = {glue({TX(1625), Value(((-0.04) + (n3_95520 * 0.03))), TX(15118)}), Value(0.0), glue({TX(15119), Value((0.45 + (0.2 * std::sin(({ double t243746 = (num(t_95518) * 5.0); (t243746 + n3_95520); }))))), TX(76)}), Value(0.006)}; invoke(t243744, NM(766), SITE(158781), t243745, uint32_t(4)); }); });
} }
return undefined;
}
// at 153270
Value w17803(const Call& c) { (void)c;   const Value w_95699 = c.fn->held_()[0];  Value t_95700 = c[0]; 
return made(SHAPE(2420), {({ const Value t244019 = w_95699; ({ const Value t244020[] = {t_95700}; invoke(t244019, NM(6), SITE(158989), t244020, uint32_t(1)); }); })});
}
// function 153491
Value w17868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95898 = c[0]; 
const Value t244551 = c2_95898; needObject(t244551); Value P14_95899 = get(t244551, NM(614), SITE(159419)); Value x_95900 = add(get(get(get(P14_95899, NM(6), SITE(159420)), NM(613), SITE(159421)), NM(0), SITE(159422)), Value(0.5)); Value w_95901 = ({ const Value t244552[] = {TX(2732), get(P14_95899, NM(426), SITE(159423)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244552, uint32_t(3)); });
(void)({ const Value t244555 = ({ const Value t244553 = w_95901; ({ const Value t244554[] = {add(x_95900, Value(0.4)), Value(1.15), made(SHAPE(98), {TX(2829)})}; invoke(t244553, NM(898), SITE(159424), t244554, uint32_t(3)); }); }); ({ const Value t244556[] = {Value((-1.0))}; invoke(t244555, NM(625), SITE(159425), t244556, uint32_t(1)); }); });
Value t0_95902 = get(w_95901, NM(104), SITE(159426)); Value SHUT2_95903 = add(t0_95902, Value(1.9));
(void)({ const Value t244563 = ({ const Value t244561 = ({ const Value t244559 = ({ const Value t244557 = w_95901; ({ const Value t244558[] = {TX(778), Value(2.6)}; invoke(t244557, NM(902), SITE(159427), t244558, uint32_t(2)); }); }); ({ const Value t244560[] = {TX(676), Value(1.4)}; invoke(t244559, NM(902), SITE(159428), t244560, uint32_t(2)); }); }); ({ const Value t244562[] = {get(P14_95899, NM(426), SITE(159429)), Value(1.15)}; invoke(t244561, NM(898), SITE(159430), t244562, uint32_t(2)); }); }); invoke(t244563, NM(65), SITE(159431), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95901, NM(104), SITE(159432)), Value(array()), listed({listed({SHUT2_95903, TX(139), Value(0.0), Value(0.2)})}), Value(function(w17869, "at", 1, {w_95901, SHUT2_95903, t0_95902, x_95900}, 2))});
}
// say 153744
Value w17927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96004 = c[0]; Value t244795 = c[1]; if (t244795.undef()) t244795 = Value(object()); const Value t244796 = t244795; needObject(t244796); Value t244797 = get(t244796, NM(398), SITE(159632)); if (t244797.undef()) t244797 = TX(2730); Value room7_96005 = t244797; Value t244798 = get(t244796, NM(603), SITE(159633)); if (t244798.undef()) t244798 = Value(1.0); Value gain2_96006 = t244798; Value t244799 = get(t244796, NM(718), SITE(159634)); if (t244799.undef()) t244799 = Value(0.0); Value pan3_96007 = t244799; Value t244800 = get(t244796, NM(1367), SITE(159635)); if (t244800.undef()) t244800 = Value(0.0); Value behind6_96008 = t244800; Value as_96009 = get(t244796, NM(2061), SITE(159636)); Value t244801 = get(t244796, NM(835), SITE(159637)); if (t244801.undef()) t244801 = Value(0.0); Value wait_96010 = t244801; 
Value x_96011 = get(self, NM(3433), SITE(159638)); Value k_96012 = ({ const Value t244802 = self; ({ const Value t244803[] = {id_96004, as_96009}; invoke(t244802, NM(3766), SITE(159639), t244803, uint32_t(2)); }); }); Value g_96013 = ({ const Value t244804 = self; invoke(t244804, NM(603), SITE(159640), nullptr, uint32_t(0)); });
(void)({ const Value t244805 = null; set(self, NM(1624), t244805, SITE(159641)); t244805; });
if (truthy(({ const Value t244823 = ({ const Value t244811 = ({ const Value t244810 = ({ const Value t244809 = ({ const Value t244806 = x_96011; !truthy(t244806) ? t244806 : g_96013; }); !truthy(t244809) ? t244809 : Value(!truthy(({ const Value t244807 = self; ({ const Value t244808[] = {k_96012}; invoke(t244807, NM(10), SITE(159642), t244808, uint32_t(1)); }); }))); }); !truthy(t244810) ? t244810 : get(self, NM(2541), SITE(159643)); }); !truthy(t244811) ? t244811 : Value(!truthy(get(self, NM(41), SITE(159644)))); }); truthy(t244823) ? t244823 : ({ const Value t244822 = ({ const Value t244819 = ({ const Value t244816 = ({ const Value t244815 = ({ Value t244813; t244813 = element(({ const Value t244814 = get(self, NM(41), SITE(159645)); if (t244814.none()) goto L244812; get(t244814, NM(3385), SITE(159646)); }), k_96012); L244812: t244813; }); !truthy(t244815) ? t244815 : x_96011; }); !truthy(t244816) ? t244816 : g_96013; }); !truthy(t244819) ? t244819 : Value(!truthy(({ const Value t244817 = self; ({ const Value t244818[] = {k_96012}; invoke(t244817, NM(10), SITE(159647), t244818, uint32_t(1)); }); }))); }); !truthy(t244822) ? t244822 : Value(({ Value t244821 = get(self, NM(1537), SITE(159648)); less(t244821, ({ const Value t244820 = global(NM(491), SITE(159649)); invoke(t244820, NM(919), SITE(159650), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at14_96014 = ({ Value t244825 = ({ const Value t244824 = global(NM(491), SITE(159651)); invoke(t244824, NM(919), SITE(159652), nullptr, uint32_t(0)); }); add(t244825, Value((num(wait_96010) * 1000.0))); });
(void)({ const Value t244826 = made(SHAPE(2485), {id_96004, made(SHAPE(2486), {room7_96005, gain2_96006, pan3_96007, behind6_96008, as_96009}), at14_96014, add(at14_96014, Value(2000.0))}); set(self, NM(1624), t244826, SITE(159653)); t244826; });
Value p_96015 = ({ Value t244828; t244828 = element(element(({ const Value t244829 = get(self, NM(41), SITE(159654)); if (t244829.none()) goto L244827; get(t244829, NM(3385), SITE(159655)); }), k_96012), 5.0); L244827: t244828; });
if ((!looseEqual(p_96015, null) && !truthy(element(get(self, NM(903), SITE(159656)), p_96015)))) {
(void)({ const Value t244830 = self; ({ const Value t244831[] = {x_96011, listed({element(get(get(self, NM(41), SITE(159657)), NM(889), SITE(159658)), p_96015)})}; invoke(t244830, NM(544), SITE(159659), t244831, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_96011) || !equal(get(x_96011, NM(499), SITE(159660)), TX(13545))) || !truthy(g_96013)) || !less(gain2_96006, Value(0.0), 1)) || !truthy(({ const Value t244832 = self; ({ const Value t244833[] = {k_96012}; invoke(t244832, NM(10), SITE(159661), t244833, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t244835 = listOf(element(get(get(self, NM(41), SITE(159662)), NM(3385), SITE(159663)), k_96012)); Value at14_96016 = element(t244835, 0.0); Value len_96017 = element(t244835, 1.0); Value t244836 = element(t244835, 5.0); if (t244836.undef()) t244836 = Value(0.0); Value part_96018 = t244836; Value P14_96019 = element(get(self, NM(3765), SITE(159664)), part_96018); Value b_96020 = ({ const Value t244837 = x_96011; ({ const Value t244838[] = {get(P14_96019, NM(3765), SITE(159665)), at14_96016, len_96017}; invoke(t244837, NM(3010), SITE(159666), t244838, uint32_t(3)); }); });
if (!truthy(b_96020)) {
return Value(0.0);
}
Value who4_96021 = ({ const Value t244839 = element(element(get(get(self, NM(41), SITE(159667)), NM(3385), SITE(159668)), k_96012), 6.0); truthy(t244839) ? t244839 : element(id_96004, 0.0); });
(void)({ const Value t244840 = self; ({ const Value t244841[] = {who4_96021}; invoke(t244840, NM(2274), SITE(159669), t244841, uint32_t(1)); }); });
Value s2_96022 = ({ const Value t244842 = x_96011; invoke(t244842, NM(3457), SITE(159670), nullptr, uint32_t(0)); }); Value v_96023 = ({ const Value t244843 = x_96011; invoke(t244843, NM(3452), SITE(159671), nullptr, uint32_t(0)); });
(void)({ const Value t244844 = b_96020; set(s2_96022, NM(1643), t244844, SITE(159672)); t244844; });
(void)({ Value t244849 = get(v_96023, NM(603), SITE(159673)); ({ const double t244848 = ({ Value t244847 = ({ const Value t244845[] = {gain2_96006, Value(0.0), Value(2.0)}; call(G.lim7_4871, undefined, t244845, uint32_t(3)); }); (num(t244847) * (1.0 - (0.35 * num(({ const Value t244846[] = {behind6_96008, Value(0.0), Value(1.0)}; call(G.lim7_4871, undefined, t244846, uint32_t(3)); }))))); }); set(t244849, NM(475), Value(t244848), SITE(159674)); t244848; }); });
Value e_96024 = s2_96022;
if (less(behind6_96008, Value(0.0), 1)) {
{
Value l_96027 = ({ const Value t244850 = x_96011; invoke(t244850, NM(3453), SITE(159675), nullptr, uint32_t(0)); });
(void)({ const Value t244851 = TX(13543); set(l_96027, NM(68), t244851, SITE(159676)); t244851; });
(void)({ Value t244854 = get(l_96027, NM(3454), SITE(159677)); ({ const double t244853 = ((7000.0 * (1.0 - num(({ const Value t244852[] = {behind6_96008, Value(0.0), Value(1.0)}; call(G.lim7_4871, undefined, t244852, uint32_t(3)); })))) + 1300.0); set(t244854, NM(475), Value(t244853), SITE(159678)); t244853; }); });
(void)({ const Value t244855 = s2_96022; ({ const Value t244856[] = {l_96027}; invoke(t244855, NM(3444), SITE(159679), t244856, uint32_t(1)); }); });
(void)(e_96024 = l_96027);
}
}
for (Walk t244857(listed({listed({TX(15166), Value(220.0), element(({ const Value t244859[] = {room7_96005}; call(G.tone2_4877, undefined, t244859, uint32_t(1)); }), 0.0)}), listed({TX(15167), Value(2600.0), element(({ const Value t244860[] = {room7_96005}; call(G.tone2_4877, undefined, t244860, uint32_t(1)); }), 1.0)})})); t244857.next();) { const Value t244858 = listOf(t244857.now()); Value type_96028 = element(t244858, 0.0); Value f3_96029 = element(t244858, 1.0); Value db5_96030 = element(t244858, 2.0);
if (truthy(get(x_96011, NM(3453), SITE(159680)))) {
{
Value l_96031 = ({ const Value t244861 = x_96011; invoke(t244861, NM(3453), SITE(159681), nullptr, uint32_t(0)); });
(void)({ const Value t244862 = type_96028; set(l_96031, NM(68), t244862, SITE(159682)); t244862; });
(void)({ const Value t244863 = f3_96029; set(get(l_96031, NM(3454), SITE(159683)), NM(475), t244863, SITE(159684)); t244863; });
if (truthy(get(l_96031, NM(603), SITE(159685)))) {
{
(void)({ const Value t244864 = db5_96030; set(get(l_96031, NM(603), SITE(159686)), NM(475), t244864, SITE(159687)); t244864; });
if (equal(type_96028, TX(15167))) {
(void)({ const Value t244865 = self; ({ const Value t244866[] = {get(l_96031, NM(603), SITE(159688)), db5_96030, add(get(x_96011, NM(3434), SITE(159689)), Value(Jmax(0.0, num(wait_96010)))), len_96017}; invoke(t244865, NM(341), SITE(159690), t244866, uint32_t(4)); }); });
}
}
}
(void)({ const Value t244867 = e_96024; ({ const Value t244868[] = {l_96031}; invoke(t244867, NM(3444), SITE(159691), t244868, uint32_t(1)); }); });
(void)(e_96024 = l_96031);
}
}
}
(void)({ const Value t244869 = e_96024; ({ const Value t244870[] = {v_96023}; invoke(t244869, NM(3444), SITE(159692), t244870, uint32_t(1)); }); });
Value to_96025 = ({ const Value t244871 = self; ({ const Value t244872[] = {room7_96005}; invoke(t244871, NM(398), SITE(159693), t244872, uint32_t(1)); }); });
if (truthy(get(x_96011, NM(3462), SITE(159694)))) {
{
Value p_96032 = ({ const Value t244873 = x_96011; invoke(t244873, NM(3462), SITE(159695), nullptr, uint32_t(0)); });
(void)({ Value t244876 = get(p_96032, NM(718), SITE(159696)); ({ const double t244875 = (num(({ const Value t244874[] = {pan3_96007, Value((-1.0)), Value(1.0)}; call(G.lim7_4871, undefined, t244874, uint32_t(3)); })) * 0.7); set(t244876, NM(475), Value(t244875), SITE(159697)); t244875; }); });
(void)({ const Value t244877 = v_96023; ({ const Value t244878[] = {p_96032}; invoke(t244877, NM(3444), SITE(159698), t244878, uint32_t(1)); }); });
(void)({ const Value t244879 = p_96032; ({ const Value t244880[] = {get(self, NM(562), SITE(159699))}; invoke(t244879, NM(3444), SITE(159700), t244880, uint32_t(1)); }); });
}
} else {
(void)({ const Value t244881 = v_96023; ({ const Value t244882[] = {get(self, NM(562), SITE(159701))}; invoke(t244881, NM(3444), SITE(159702), t244882, uint32_t(1)); }); });
}
(void)({ const Value t244883 = v_96023; ({ const Value t244884[] = {to_96025}; invoke(t244883, NM(3444), SITE(159703), t244884, uint32_t(1)); }); });
Value q2_96026 = made(SHAPE(2487), {s2_96022, v_96023});
(void)({ const Value t244885 = get(self, NM(81), SITE(159704)); ({ const Value t244886[] = {who4_96021, q2_96026}; invoke(t244885, NM(162), SITE(159705), t244886, uint32_t(2)); }); });
(void)({ const Value t244887 = Value(function(w17928, "", 0, {who4_96021, q2_96026, v_96023, self}, 2)); set(s2_96022, NM(3464), t244887, SITE(159706)); t244887; });
(void)({ const Value t244888 = s2_96022; ({ const Value t244889[] = {(less(wait_96010, Value(0.0), 1) ? add(get(x_96011, NM(3434), SITE(159707)), wait_96010) : Value(0.0))}; invoke(t244888, NM(912), SITE(159708), t244889, uint32_t(1)); }); });
return len_96017;
}
 catch (Thrown& t244834) { (void)t244834; Value e_96033 = t244834.v;
(void)({ const Value t244890 = global(NM(2184), SITE(159709)); ({ const Value t244891[] = {TX(13671), id_96004, e_96033}; invoke(t244890, NM(58), SITE(159710), t244891, uint32_t(3)); }); });
return Value(0.0);
} }
}
// due2 154129
Value w17970(const Call& c) { (void)c;      
return Value(0.0);
}
// rooms 155010
Value w18113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now3_96556 = ({ const Value t246826 = get(self, NM(957), SITE(161628)); truthy(t246826) ? t246826 : get(self, NM(398), SITE(161629)); });
return glue({TX(15219), ({ const Value t246831 = ({ const Value t246829 = ({ const Value t246827 = global(NM(2), SITE(161630)); ({ const Value t246828[] = {G.ROOM12_4902}; invoke(t246827, NM(421), SITE(161631), t246828, uint32_t(1)); }); }); ({ const Value t246830[] = {Value(function(w18114, "", 1, {now3_96556, self}, 2))}; invoke(t246829, NM(41), SITE(161632), t246830, uint32_t(1)); }); }); ({ const Value t246832[] = {TX(26)}; invoke(t246831, NM(42), SITE(161633), t246832, uint32_t(1)); }); }), TX(4426)});
}
// function 155021
Value w18118(const Call& c) { (void)c;     Value l_96573 = c[0]; 
return Value(equal(get(l_96573, NM(1000), SITE(161677)), TX(2819)));
}
// show 155664
Value w18219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96824 = c[0]; Value t247353 = c[1]; if (t247353.undef()) t247353 = Value(object()); Value o_96825 = t247353; 
(void)({ const Value t247354 = global(NM(2), SITE(162065)); ({ const Value t247355[] = {self, made(SHAPE(2530), {q2_96824, get(q2_96824, NM(398), SITE(162066)), q2_96824, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t247354, NM(406), SITE(162067), t247355, uint32_t(2)); }); });
(void)({ const Value t247356 = get(self, NM(910), SITE(162068)); ({ const Value t247357[] = {get(q2_96824, NM(92), SITE(162069)), ({ const Value t247358 = get(q2_96824, NM(1002), SITE(162070)); truthy(t247358) ? t247358 : Value(0.0); }), get(q2_96824, NM(3233), SITE(162071))}; invoke(t247356, NM(162), SITE(162072), t247357, uint32_t(3)); }); });
(void)({ Value t247360 = get(self, NM(1563), SITE(162073)); ({ const Value t247359 = ({ 0.0; undefined; }); set(t247360, NM(92), t247359, SITE(162074)); t247359; }); });
(void)({ const Value t247361 = get(get(self, NM(910), SITE(162075)), NM(201), SITE(162076)); set(self, NM(404), t247361, SITE(162077)); t247361; });
(void)({ const double t247362 = 1.0; set(get(self, NM(1326), SITE(162078)), NM(88), Value(t247362), SITE(162079)); t247362; });
Value s2_96826 = ({ const Value t247364 = ({ const Value t247363 = get(q2_96824, NM(1325), SITE(162080)); truthy(t247363) ? t247363 : get(q2_96824, NM(1826), SITE(162081)); }); truthy(t247364) ? t247364 : Value(1.0); }); Value set7_96827 = ({ Value t247365 = G.SETS4_4813; element(t247365, get(q2_96824, NM(398), SITE(162082))); });
(void)({ const Value t247366 = (truthy(set7_96827) ? Value(object()) : f5523(get(q2_96824, NM(398), SITE(162083)), q2_96824)); set(self, NM(1045), t247366, SITE(162084)); t247366; });
(void)({ const Value t247368 = made(SHAPE(2531), {s2_96826, Value(array()), ({ Value t247367 = listed({TX(3092), TX(4174), TX(4169)}); element(t247367, Jmod(num(s2_96826), 3.0)); })}); set(self, NM(150), t247368, SITE(162085)); t247368; });
const Value t247369 = listOf(listed({get(self, NM(30), SITE(162086)), get(self, NM(167), SITE(162087))})); Value w_96828 = element(t247369, 0.0); Value h4_96829 = element(t247369, 1.0);
if (truthy(w_96828)) {
(void)({ const Value t247370 = self; ({ const Value t247371[] = {w_96828, h4_96829}; invoke(t247370, NM(3644), SITE(162088), t247371, uint32_t(2)); }); });
}
(void)({ const Value t247372 = o_96825; set(self, NM(3430), t247372, SITE(162089)); t247372; });
return self;
}
// function 156330
Value w18321(const Call& c) { (void)c;   const Value a2_97231 = c.fn->held_()[0];  Value p2_97235 = c[0]; 
for (Walk t248398(listed({Value((-0.6)), Value(0.6)})); t248398.next();) { Value s2_97236 = t248398.now();
(void)({ const Value t248399 = p2_97235; ({ const Value t248400[] = {add(a2_97231, s2_97236), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t248399, NM(288), SITE(162689), t248400, uint32_t(6)); }); });
}
return undefined;
}
// wall 157691
Value w18489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97932 = c[0]; Value b_97933 = c[1]; Value d_97934 = c[2]; 
Value k_97935 = get(self, NM(117), SITE(164252));
(void)({ const Value t250280 = TX(15502); set(x_97932, NM(49), t250280, SITE(164253)); t250280; });
(void)({ const Value t250281 = x_97932; ({ const Value t250282[] = {Value(0.0), Value(0.0), get(b_97933, NM(51), SITE(164254)), get(b_97933, NM(344), SITE(164255))}; invoke(t250281, NM(243), SITE(164256), t250282, uint32_t(4)); }); });
{ double a2_97936 = 0.0;
for (; (a2_97936 < 1.0); (void)(a2_97936 = (a2_97936 + 0.06))) {
{
(void)({ const Value t250284 = TX(15614); set(x_97932, NM(49), t250284, SITE(164257)); t250284; });
(void)({ const Value t250285 = x_97932; ({ const Value t250286[] = {Value((a2_97936 * num(k_97935))), Value(0.0), Value((0.028 * num(k_97935))), get(b_97933, NM(344), SITE(164258))}; invoke(t250285, NM(243), SITE(164259), t250286, uint32_t(4)); }); });
}
} }
{ double i_97937 = 0.0;
for (; (i_97937 < 260.0); (i_97937 = (i_97937 + 1.0))) {
{
(void)({ const Value t250288 = (truthy(Jmod(i_97937, 2.0)) ? TX(15615) : TX(15616)); set(x_97932, NM(49), t250288, SITE(164260)); t250288; });
(void)({ const Value t250289 = x_97932; ({ const Value t250290[] = {Value(({ Value t250292 = ({ const Value t250291[] = {Value(1.0), Value(i_97937)}; call(G.hash_29, undefined, t250291, uint32_t(2)); }); (num(t250292) * num(get(b_97933, NM(51), SITE(164261)))); })), Value(({ Value t250294 = ({ const Value t250293[] = {Value(2.0), Value(i_97937)}; call(G.hash_29, undefined, t250293, uint32_t(2)); }); (num(t250294) * num(get(b_97933, NM(344), SITE(164262)))); })), Value(((2.0 + (4.0 * num(({ const Value t250295[] = {Value(3.0), Value(i_97937)}; call(G.hash_29, undefined, t250295, uint32_t(2)); })))) * num(d_97934))), Value((1.1 * num(d_97934)))}; invoke(t250289, NM(243), SITE(164263), t250290, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 157814
Value w18504(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_97994 = c.fn->held_()[0];  Value p2_97995 = c[0]; 
(void)({ const Value t250477 = p2_97995; ({ const Value t250478[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t250477, NM(289), SITE(164399), t250478, uint32_t(4)); }); });
(void)({ const Value t250479 = p2_97995; ({ const Value t250480[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(5855)}; invoke(t250479, NM(584), SITE(164400), t250480, uint32_t(2)); }); });
(void)({ const Value t250481 = p2_97995; ({ const Value t250482[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t250483 = p2_97995; ({ const Value t250484[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(15642)}), listed({Value(0.5), TX(15643)}), listed({Value(1.0), TX(15644)})}; invoke(t250483, NM(201), SITE(164401), t250484, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t250481, NM(108), SITE(164402), t250482, uint32_t(7)); }); });
(void)({ const Value t250485 = p2_97995; ({ const Value t250486[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(15645), G.INK19_5048, Value(0.0), Value(0.0016)}; invoke(t250485, NM(108), SITE(164403), t250486, uint32_t(8)); }); });
(void)({ const Value t250487 = p2_97995; ({ const Value t250488[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w18505, "", 1, {q2_97994}, 2))}; invoke(t250487, NM(262), SITE(164404), t250488, uint32_t(5)); }); });
(void)({ const Value t250489 = p2_97995; ({ const Value t250490[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1689), Value(0.003)}; invoke(t250489, NM(168), SITE(164405), t250490, uint32_t(3)); }); });
(void)({ const Value t250491 = p2_97995; ({ const Value t250492[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13305), Value(0.003)}; invoke(t250491, NM(168), SITE(164406), t250492, uint32_t(3)); }); });
return undefined;
}
// ptip 158877
Value w18659(const Call& c) { (void)c;     Value q2_98612 = c[0]; 
return made(SHAPE(2575), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4252), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4148), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4148), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(941), Value((-12.0)), Value(0.4)})}), Value(function(w18660, "back", 3, {}, 2)), Value(function(w18661, "live", 2, {}, 2))});
}
// function 159114
Value w18696(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98701 = c.fn->held_()[0];  Value p3_98708 = c[0]; 
return ({ const Value t252221[] = {p3_98708, made(SHAPE(2589), {t_98701, TX(856), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1385, undefined, t252221, uint32_t(2)); });
}
// function 159228
Value w18715(const Call& c) { (void)c;   const Value t_98757 = c.fn->held_()[0];  Value a2_98760 = c[0]; 
return Value(((less(t_98757, Value((num(a2_98760) - 0.25)), 1) && less(t_98757, add(a2_98760, Value(0.5)), 0)) ? (1.0 - ({ double t252386 = std::fabs((num(t_98757) - num(a2_98760))); (t252386 * (less(t_98757, a2_98760, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 159703
Value w18800(const Call& c) { (void)c;   const Value E2_98972 = c.fn->held_()[0]; const Value t_98974 = c.fn->held_()[1];  Value p2_98981 = c[0]; 
return ({ const Value t253037 = E2_98972; ({ const Value t253038[] = {p2_98981, t_98974}; invoke(t253037, NM(459), SITE(165695), t253038, uint32_t(2)); }); });
}
// function 159805
Value w18824(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_99003 = c.fn->held_()[0];   
return ({ const bool t253151 = !truthy(get(el2_99003, NM(931), SITE(165788))); !t253151 ? Value(t253151) : ({ const Value t253150 = self; invoke(t253150, NM(3777), SITE(165789), nullptr, uint32_t(0)); }); });
}
// function 160041
Value w18853(const Call& c) { (void)c;   const Value c2_99054 = c.fn->held_()[0];  Value x_99060 = c[0]; 
return Value(({ Value t253482 = get(x_99060, NM(1), SITE(166143)); equal(t253482, get(c2_99054, NM(391), SITE(166144))); }));
}
// function 160206
Value w18902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99167 = c[0]; 
return ({ const Value t253895 = self; ({ const Value t253896[] = {c2_99167}; invoke(t253895, NM(1363), SITE(166629), t253896, uint32_t(1)); }); });
}
// function 160240
Value w18925(const Call& c) { (void)c;   const Value q2_99210 = c.fn->held_()[0];  Value a2_99213 = c[0]; Value c2_99214 = c[1]; 
return (({ double t254049 = std::fabs((num(get(c2_99214, NM(1956), SITE(166757))) - num(q2_99210))); (t254049 < (std::fabs((num(get(a2_99213, NM(1956), SITE(166758))) - num(q2_99210))) - 1e-9)); }) ? c2_99214 : a2_99213);
}
// handName 161169
Value w19046(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t254894 = G.BIKE_5230; ({ const Value t254895[] = {get(G.S36_5175, NM(92), SITE(167587))}; invoke(t254894, NM(249), SITE(167588), t254895, uint32_t(1)); }); })) ? TX(16302) : (equal(get(G.S36_5175, NM(92), SITE(167586)), Value(1.0)) ? TX(16303) : (equal(get(G.S36_5175, NM(92), SITE(167585)), Value(15.0)) ? TX(16304) : TX(16305))));
}
// showBuild 161436
Value w19110(const Call& c) { Globals& G = *now_; (void)c;     Value dt_99460 = c[0]; 
Value q2_99461 = ((equal(get(G.S36_5175, NM(296), SITE(167785)), TX(2631)) && equal(get(G.S36_5175, NM(1000), SITE(167786)), TX(2631))) ? ({ const Value t255114 = G.tour_5348; invoke(t255114, NM(1567), SITE(167781), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5175, NM(296), SITE(167783)), TX(15)) && equal(get(G.S36_5175, NM(1000), SITE(167784)), TX(15))) ? ({ const Value t255115 = G.strip3_5167; invoke(t255115, NM(1567), SITE(167782), nullptr, uint32_t(0)); }) : null)); Value r_99462 = ({ const Value t255116 = G.wait3_5283; ({ const Value t255117[] = {q2_99461, dt_99460}; invoke(t255116, NM(376), SITE(167787), t255117, uint32_t(2)); }); }); Value B12_99463 = G.build32_5284;
if (truthy(get(r_99462, NM(1684), SITE(167788)))) {
{
(void)({ const Value t255118 = G.wait3_5283; ({ const Value t255119[] = {TX(16318)}; invoke(t255118, NM(947), SITE(167789), t255119, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t255123 = ({ Value t255121; t255121 = ({ const Value t255122 = q2_99461; if (t255122.none()) goto L255120; get(t255122, NM(2389), SITE(167790)); }); L255120: t255121; }); truthy(t255123) ? t255123 : get(r_99462, NM(1684), SITE(167791)); }))) {
{
(void)({ const Value t255124 = G.tour_5348; ({ const Value t255125[] = {Value(false)}; invoke(t255124, NM(855), SITE(167792), t255125, uint32_t(1)); }); });
(void)({ const Value t255126 = TX(26); set(G.tour_5348, NM(3333), t255126, SITE(167793)); t255126; });
(void)f5693();
}
}
Value k_99464 = (truthy(get(r_99462, NM(903), SITE(167796))) ? add(({ const Value t255127 = Value((num(get(r_99462, NM(117), SITE(167794))) * 100.0)); ({ const Value t255128[] = {Value(1.0)}; invoke(t255127, NM(157), SITE(167795), t255128, uint32_t(1)); }); }), TX(4454)) : TX(26)); Value cls_99465 = (truthy(get(r_99462, NM(1015), SITE(167798))) ? (truthy(get(r_99462, NM(2389), SITE(167797))) ? TX(16319) : TX(2958)) : TX(26));
if (truthy(({ const bool t255130 = ({ Value t255129 = get(B12_99463, NM(60), SITE(167799)); !equal(t255129, get(r_99462, NM(60), SITE(167800))); }); !t255130 ? Value(t255130) : get(r_99462, NM(60), SITE(167801)); }))) {
(void)({ Value t255133 = get(get(B12_99463, NM(298), SITE(167804)), NM(3354), SITE(167805)); ({ const Value t255132 = ({ const Value t255131 = get(r_99462, NM(60), SITE(167802)); set(B12_99463, NM(60), t255131, SITE(167803)); t255131; }); set(t255133, NM(2205), t255132, SITE(167806)); t255132; }); });
}
if (!equal(get(B12_99463, NM(117), SITE(167807)), k_99464)) {
{
(void)({ const Value t255134 = k_99464; set(B12_99463, NM(117), t255134, SITE(167808)); t255134; });
if (truthy(k_99464)) {
(void)({ const Value t255135 = get(get(B12_99463, NM(298), SITE(167809)), NM(46), SITE(167810)); ({ const Value t255136[] = {TX(16320), k_99464}; invoke(t255135, NM(47), SITE(167811), t255136, uint32_t(2)); }); });
}
for (Walk t255137(listed({TX(4498), TX(4499)})); t255137.next();) { Value e_99466 = t255137.now();
{
Value b_99467 = ({ const Value t255138[] = {e_99466}; call(G.__5148, undefined, t255138, uint32_t(1)); });
if (truthy(k_99464)) {
{
(void)({ const double t255139 = 1.0; set(get(b_99467, NM(2256), SITE(167812)), NM(544), Value(t255139), SITE(167813)); t255139; });
(void)({ const Value t255140 = get(b_99467, NM(46), SITE(167814)); ({ const Value t255141[] = {TX(16320), k_99464}; invoke(t255140, NM(47), SITE(167815), t255141, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_99467, NM(2256), SITE(167816)), NM(544));
}
}
}
}
}
if (!equal(get(B12_99463, NM(1960), SITE(167817)), cls_99465)) {
{
(void)({ Value t255144 = get(B12_99463, NM(298), SITE(167819)); ({ const Value t255143 = ({ const Value t255142 = cls_99465; set(B12_99463, NM(1960), t255142, SITE(167818)); t255142; }); set(t255144, NM(2242), t255143, SITE(167820)); t255143; }); });
(void)({ const Value t255145 = get(G.body2_5149, NM(43), SITE(167821)); ({ const Value t255146[] = {TX(16321), Value(!!truthy(cls_99465))}; invoke(t255145, NM(44), SITE(167822), t255146, uint32_t(2)); }); });
}
}
if (truthy(cls_99465)) {
(void)({ const Value t255147[] = {get(B12_99463, NM(298), SITE(167823))}; call(G.atLine_5281, undefined, t255147, uint32_t(1)); });
}
return undefined;
}
// function 161663
Value w19147(const Call& c) { Globals& G = *now_; (void)c;     Value d_99506 = c[0]; 
return glue({TX(16393), get(d_99506, NM(1), SITE(167969)), TX(4476), (truthy(get(d_99506, NM(919), SITE(167970))) ? TX(2376) : TX(26)), TX(16059), ({ const Value t255281[] = {get(d_99506, NM(18), SITE(167971))}; call(G.esc_5316, undefined, t255281, uint32_t(1)); }), TX(13842), (truthy(get(d_99506, NM(3352), SITE(167979))) ? ({ const Value t255282[] = {({ const Value t255287 = ({ Value t255284; t255284 = ({ const Value t255286 = ({ const Value t255285[] = {get(d_99506, NM(3352), SITE(167972))}; call(G.summary2_5135, undefined, t255285, uint32_t(1)); }); if (t255286.none()) goto L255283; get(t255286, NM(204), SITE(167973)); }); L255283: t255284; }); truthy(t255287) ? t255287 : TX(26); })}; call(G.esc_5316, undefined, t255282, uint32_t(1)); }) : (truthy(get(d_99506, NM(919), SITE(167978))) ? TX(16394) : add(TX(16395), (truthy(get(d_99506, NM(6), SITE(167977))) ? ({ const Value t255289 = ({ const Value t255288[] = {get(d_99506, NM(6), SITE(167974))}; construct(global(NM(491), SITE(167975)), t255288, uint32_t(1)); }); ({ const Value t255290[] = {TX(1597), made(SHAPE(2632), {TX(16396), TX(16397)})}; invoke(t255289, NM(3849), SITE(167976), t255290, uint32_t(2)); }); }) : TX(14116))))), TX(16076)});
}
// function 161673
Value w19154(const Call& c) { (void)c;     Value n3_99519 = c[0]; Value v_99520 = c[1]; 
return listed({v_99520, n3_99519});
}
// function 162396
Value w19336(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
(void)f5682(Value(false));
return undefined;
}
// still 163027
Value w19369(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(168949)), NM(2262), SITE(168950))));
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w68, "shadows.js:37 function"},
{(const void*)f205, "alpsview.js:27 X"},
{(const void*)f326, "road.js:20 keep4"},
{(const void*)w351, "road.js:43 function"},
{(const void*)f765, "roadstop.js:33 H6"},
{(const void*)w768, "roadstop.js:34 Y"},
{(const void*)w915, "stationlocal.js:89 when"},
{(const void*)g930, "stationlocal.js:96 function"}, {(const void*)w930, "stationlocal.js:96 function"},
{(const void*)w960, "stationlocal.js:120 function"},
{(const void*)g1005, "stationlocal.js:139 function"}, {(const void*)w1005, "stationlocal.js:139 function"},
{(const void*)w1038, "stationlocal.js:161 function"},
{(const void*)w1072, "stationwild.js:19 function"},
{(const void*)w1170, "stationwild.js:60 function"},
{(const void*)w1188, "stationwild.js:64 function"},
{(const void*)g1202, "stationrest.js:44 each"}, {(const void*)w1202, "stationrest.js:44 each"},
{(const void*)g1406, "stationmoon.js:34 function"}, {(const void*)w1406, "stationmoon.js:34 function"},
{(const void*)f1621, "carart.js:1403 turned3"},
{(const void*)f1668, "skylight.js:26 mean"},
{(const void*)f1704, "weather.js:182 f3"},
{(const void*)f1711, "weatherview.js:22 edge2"},
{(const void*)w1738, "outside.js:17 function"},
{(const void*)w1745, "roadcut.js:18 function"},
{(const void*)f1826, "roadpaint.js:61 solid3"},
{(const void*)w1901, "light.js:123 function"},
{(const void*)w2022, "roadview.js:437 function"},
{(const void*)f2063, "roadview.js:565 zf"},
{(const void*)f2172, "roadview.js:169 airy2"}, {(const void*)w2172, "roadview.js:169 airy2"},
{(const void*)f2194, "roadview.js:191 turn5"}, {(const void*)w2194, "roadview.js:191 turn5"},
{(const void*)f2257, "roadview.js:695 x"},
{(const void*)f2331, "nevadaview.js:92 buttes"},
{(const void*)f2357, "nevadaview.js:130 all6"},
{(const void*)w2383, "nevadaland.js:41 function"},
{(const void*)w2397, "nevadaland.js:62 function"},
{(const void*)w2454, "nevadaland.js:172 function"},
{(const void*)f2701, "asiaplaces.js:50 stupas"},
{(const void*)w2717, "asiaplaces.js:72 function"},
{(const void*)f2721, "asiaplaces.js:86 tiled"},
{(const void*)w2737, "asiaplaces.js:125 function"},
{(const void*)f2756, "africaplaces.js:41 R3"},
{(const void*)f2778, "africaplaces.js:93 grid2"},
{(const void*)w2781, "africaplaces.js:97 function"},
{(const void*)w2792, "africaplaces.js:111 function"},
{(const void*)f2970, "mooncity.js:50 avenue2"},
{(const void*)w2996, "mooncity.js:95 function"},
{(const void*)f3054, "mooncity.js:142 belt"},
{(const void*)f3091, "mooncity.js:188 farWall"},
{(const void*)f3203, "moonlockview.js:107 r"},
{(const void*)w3233, "dreamview.js:18 function"},
{(const void*)w3315, "japankit.js:168 function"},
{(const void*)w3326, "japantokyo.js:15 function"},
{(const void*)w3351, "japantokyo.js:96 function"},
{(const void*)f3391, "japantokyo.js:163 r"},
{(const void*)w3449, "japantowns.js:16 function"},
{(const void*)f3539, "japanlittles.js:22 robed2"},
{(const void*)w3568, "mould.js:23 function"},
{(const void*)w3851, "form3.js:114 function"},
{(const void*)f3895, "houses.js:13 clusters"},
{(const void*)w3908, "houses.js:23 at"},
{(const void*)w3958, "meet.js:10 wires"},
{(const void*)f4099, "skin.js:18 sy"},
{(const void*)w4155, "solid.js:22 function"},
{(const void*)w4210, "solid.js:64 f3"},
{(const void*)w4227, "solid.js:71 function"},
{(const void*)w4264, "solid.js:103 function"},
{(const void*)w4289, "solid.js:129 top"},
{(const void*)f4370, "out.js:73 over18"},
{(const void*)f4413, "sides.js:9 sides"},
{(const void*)f4421, "sides.js:15 V3"},
{(const void*)f4422, "fork.js:12 fork"},
{(const void*)w4425, "fork.js:14 function"},
{(const void*)w4482, "garage.js:12 function"},
{(const void*)f4664, "career.js:206 worth"}, {(const void*)w4664, "career.js:206 worth"},
{(const void*)w4702, "career.js:348 function"},
{(const void*)f4840, "career.js:846 upgrade"},
{(const void*)w4845, "career.js:859 function"},
{(const void*)w4871, "career.js:866 function"},
{(const void*)w4942, "shoprudy.js:41 function"},
{(const void*)w4974, "shopmarta.js:22 function"},
{(const void*)w4992, "shopunder.js:28 function"},
{(const void*)w5030, "shopollie.js:62 function"},
{(const void*)f5055, "shopollie.js:89 dim10"},
{(const void*)w5111, "shopdrive.js:36 function"},
{(const void*)w5117, "shopdrive.js:39 function"},
{(const void*)w5132, "shopdrive.js:47 function"},
{(const void*)f5198, "shophome.js:106 idle3"}, {(const void*)w5198, "shophome.js:106 idle3"},
{(const void*)w5255, "shopshed.js:145 function"},
{(const void*)w5331, "shopshed.js:251 at"},
{(const void*)w5383, "shopshed.js:296 function"},
{(const void*)f5406, "shoppaint.js:40 booth"},
{(const void*)w5435, "shopacts.js:39 function"},
{(const void*)f5455, "shopacts.js:61 hoisting"},
{(const void*)w5479, "shopacts.js:91 function"},
{(const void*)f5527, "shoplife.js:77 idle4"},
{(const void*)w5582, "shopdeal.js:115 function"},
{(const void*)w5791, "ready.js:15 say"},
{(const void*)w6029, "dials2.js:131 back"},
{(const void*)w6087, "dials2.js:286 max"},
{(const void*)w6127, "dials2.js:374 back"},
{(const void*)w6181, "dials.js:63 line"},
{(const void*)w6330, "dials.js:361 function"},
{(const void*)w6413, "townfolk.js:11 busy"},
{(const void*)f6518, "germanyview.js:6 Y"}, {(const void*)w6518, "germanyview.js:6 Y"},
{(const void*)w6531, "germanyview.js:57 rowers"},
{(const void*)w6587, "germanchurches.js:34 draw"},
{(const void*)f6674, "alpsview.js:41 q2"},
{(const void*)f6686, "alpsview.js:60 crest2"},
{(const void*)w6717, "alpsview.js:102 cap"},
{(const void*)w6781, "germanysights.js:31 heap"},
{(const void*)w6810, "germanysights.js:97 conveyor"},
{(const void*)w6976, "germanylittles.js:32 beachboat"},
{(const void*)w7040, "europe.js:24 function"},
{(const void*)w7112, "roadhorn.js:26 yard"},
{(const void*)w7119, "roadhorn.js:57 function"},
{(const void*)w7140, "roadfast.js:12 in"},
{(const void*)w7167, "roadfast.js:66 plan"},
{(const void*)w7189, "roadclose.js:12 every"},
{(const void*)w7249, "roadroom.js:26 asphalt"},
{(const void*)w7302, "roadhand.js:87 way"},
{(const void*)w7319, "traffic.js:23 function"},
{(const void*)w7440, "figure.js:89 photo"},
{(const void*)w7442, "figure.js:91 binoc"},
{(const void*)w7644, "stationroom.js:26 function"},
{(const void*)w7729, "restplace.js:14 laneZ2"},
{(const void*)w7758, "stationlocal.js:26 function"},
{(const void*)g7820, "stationplays.js:83 function"}, {(const void*)w7820, "stationplays.js:83 function"},
{(const void*)g7824, "stationplays.js:86 function"}, {(const void*)w7824, "stationplays.js:86 function"},
{(const void*)g7826, "stationplays.js:87 function"}, {(const void*)w7826, "stationplays.js:87 function"},
{(const void*)f8002, "stationlife.js:164 n3"},
{(const void*)w8042, "stationlife.js:206 function"},
{(const void*)w8073, "stationlife.js:241 function"},
{(const void*)w8097, "stationlife.js:256 bag"},
{(const void*)w8098, "stationlife.js:256 case"},
{(const void*)w8121, "stationlife.js:259 cart"},
{(const void*)w8138, "stationlife.js:260 ice"},
{(const void*)w8271, "carart.js:1282 tinted"},
{(const void*)w8331, "shopthings.js:1 caliper"},
{(const void*)w8371, "shopthings.js:1 tins"},
{(const void*)w8378, "roadage.js:40 times"},
{(const void*)w8421, "roadage.js:85 function"},
{(const void*)f8426, "roadage.js:90 near13"}, {(const void*)w8426, "roadage.js:90 near13"},
{(const void*)f8427, "roadage.js:90 far6"}, {(const void*)w8427, "roadage.js:90 far6"},
{(const void*)f8435, "roadage.js:100 on13"}, {(const void*)w8435, "roadage.js:100 on13"},
{(const void*)w8448, "roadage.js:122 function"},
{(const void*)w8465, "roadage.js:149 function"},
{(const void*)w8493, "cloudpaint.js:77 bank2"},
{(const void*)w8674, "wild.js:131 tick"},
{(const void*)w8703, "weatherview.js:45 sky"},
{(const void*)w8797, "shopthings.js:60 creeper"},
{(const void*)w8816, "shopthings.js:103 pegboard"},
{(const void*)w8890, "shopwrecks.js:77 function"},
{(const void*)w8897, "shopwrecks.js:83 state"},
{(const void*)w8904, "shopwrecks.js:101 ridge2"},
{(const void*)w8920, "outside.js:8 function"},
{(const void*)w9110, "alpssights.js:62 icefall"},
{(const void*)w9164, "alpsvillage.js:30 runOf"},
{(const void*)w9176, "alpsvillage.js:67 coaster"},
{(const void*)f9180, "alpsvillage.js:67 p"},
{(const void*)w9221, "alpsland.js:31 has"},
{(const void*)w9345, "alps.js:88 function"},
{(const void*)f9358, "nevadaview.js:11 X"}, {(const void*)w9358, "nevadaview.js:11 X"},
{(const void*)w9425, "nevadaview.js:212 function"},
{(const void*)w9483, "nevadaview.js:284 verse"},
{(const void*)w9496, "nevadaview.js:297 function"},
{(const void*)w9503, "nevadaview.js:338 function"},
{(const void*)w9516, "nevadaland.js:6 function"},
{(const void*)w9559, "nevadaland.js:99 floors"},
{(const void*)w9609, "nevadaregions.js:52 function"},
{(const void*)w9719, "nevadasights.js:96 function"},
{(const void*)w9779, "nevadasights.js:163 function"},
{(const void*)w10000, "nevada.js:4 night3"},
{(const void*)w10127, "africalittles.js:42 termites"},
{(const void*)w10143, "africalittles.js:51 springboks"},
{(const void*)w10215, "africaview.js:20 function"},
{(const void*)w10230, "africaview.js:32 function"},
{(const void*)w10256, "africaview.js:57 function"},
{(const void*)w10315, "stalls.js:22 function"},
{(const void*)w10367, "africamarket.js:35 craft"},
{(const void*)w10500, "asiaview.js:288 function"},
{(const void*)w10624, "asiaplaces.js:189 glasshouses"},
{(const void*)w10688, "africaplaces.js:11 function"},
{(const void*)w10784, "africaplaces.js:209 caravan"},
{(const void*)w10835, "africa.js:57 dry"},
{(const void*)w10904, "asiabazaar.js:32 function"},
{(const void*)w11067, "floridaview.js:175 stilthouse"},
{(const void*)w11081, "floridaview.js:192 citrustower"},
{(const void*)w11098, "floridaview.js:211 function"},
{(const void*)w11149, "floridaview.js:268 gatoreyes"},
{(const void*)w11152, "floridaview.js:271 deerherd"},
{(const void*)w11250, "floridaplaces.js:179 posthouses"},
{(const void*)w11285, "floridaplaces.js:209 function"},
{(const void*)w11327, "floridaplaces.js:251 S0"},
{(const void*)w11404, "florida.js:5 warm10"},
{(const void*)w11495, "moonplace.js:28 hallAt"},
{(const void*)w11531, "moonstamp.js:54 function"},
{(const void*)w11598, "moontown.js:57 goal"},
{(const void*)w11633, "moontown.js:97 class"},
{(const void*)w11853, "dreamview.js:8 begin2"},
{(const void*)w12038, "japantokyo.js:21 function"},
{(const void*)w12167, "japanplaces.js:75 stagehall"},
{(const void*)w12318, "japanlittles.js:144 function"},
{(const void*)w12332, "japancars.js:34 pumpAt"},
{(const void*)w12406, "track.js:22 at"},
{(const void*)w12529, "sites.js:12 r"},
{(const void*)w12551, "sites.js:40 stall"},
{(const void*)w12731, "moon.js:75 hall"},
{(const void*)w12802, "moon.js:134 function"},
{(const void*)w12887, "moon.js:174 constructor"},
{(const void*)w12969, "houses.js:4 key2"},
{(const void*)w12994, "lineup.js:5 ease6"},
{(const void*)w13000, "lineup.js:30 hold"},
{(const void*)w13074, "scene.js:37 left0"},
{(const void*)f13088, "scene.js:57 at14"},
{(const void*)f13157, "scene.js:104 o"},
{(const void*)w13293, "scene.js:256 function"},
{(const void*)w13392, "solid.js:136 function"},
{(const void*)w13492, "traffic.js:226 first"},
{(const void*)w13521, "traffic.js:268 back"},
{(const void*)w13634, "traffic.js:467 first"},
{(const void*)w13664, "traffic.js:505 nose"},
{(const void*)w13733, "traffic.js:632 regolith"},
{(const void*)w13742, "traffic.js:644 back"},
{(const void*)w13756, "traffic.js:657 face"},
{(const void*)f13866, "young.js:8 tan"},
{(const void*)w13968, "young.js:739 front"},
{(const void*)w14056, "icons.js:17 one6"},
{(const void*)w14081, "icons.js:293 bonnet"},
{(const void*)w14185, "cars2.js:104 front"},
{(const void*)w14196, "cars2.js:183 function"},
{(const void*)w14255, "hoods.js:20 jets"},
{(const void*)w14273, "hoods.js:50 draw"},
{(const void*)w14353, "out.js:31 function"},
{(const void*)f14366, "out.js:54 P14"},
{(const void*)w14447, "herd.js:9 function"},
{(const void*)w14462, "moonview.js:5 function"},
{(const void*)f14473, "moonview.js:19 side7"},
{(const void*)w14514, "folk.js:21 outline"},
{(const void*)w14582, "view.js:5 canAhead"},
{(const void*)w14588, "view.js:11 function"},
{(const void*)w14589, "view.js:11 function"},
{(const void*)w14639, "view.js:95 stir"},
{(const void*)w14793, "room.js:34 function"},
{(const void*)w14810, "room.js:52 function"},
{(const void*)w14864, "eight.js:83 door"},
{(const void*)w14903, "cars2.js:57 door"},
{(const void*)w14922, "cab.js:21 constructor"},
{(const void*)w14987, "scene.js:87 function"},
{(const void*)f15112, "scene.js:531 face4"},
{(const void*)w15120, "scene.js:571 extras"},
{(const void*)f15132, "scene.js:598 T4"},
{(const void*)w15425, "crowd.js:214 function"},
{(const void*)g15453, "crowd.js:255 load"}, {(const void*)w15453, "crowd.js:255 load"},
{(const void*)w15473, "crowd.js:282 function"},
{(const void*)w15531, "surroundlife.js:52 function"},
{(const void*)w15608, "surroundlife.js:133 function"},
{(const void*)w15751, "surround.js:73 function"},
{(const void*)w15897, "surround.js:231 function"},
{(const void*)w15907, "surround.js:246 function"},
{(const void*)w15992, "station.js:137 recall"},
{(const void*)w16105, "announcer.js:54 busy"},
{(const void*)f16180, "stage.js:118 line8"},
{(const void*)w16184, "stage.js:119 function"},
{(const void*)w16199, "stage.js:149 blower"},
{(const void*)w16302, "roaddock.js:21 function"},
{(const void*)f16385, "tour.js:120 m3"},
{(const void*)w16422, "tilt.js:11 reset"},
{(const void*)w16508, "career.js:27 row5"},
{(const void*)w16609, "career.js:323 thirst"},
{(const void*)w16701, "career.js:468 function"},
{(const void*)w16707, "career.js:495 show2"},
{(const void*)w16720, "career.js:518 testdrive"},
{(const void*)w16942, "career.js:943 function"},
{(const void*)w17041, "careerrun.js:82 rival"},
{(const void*)w17056, "careerrun.js:111 quiet"},
{(const void*)w17102, "shoprudy.js:71 function"},
{(const void*)w17150, "shopmarta.js:36 function"},
{(const void*)w17218, "shopollie.js:1 stove"},
{(const void*)w17272, "shopollie.js:85 function"},
{(const void*)w17445, "shopdrive.js:59 function"},
{(const void*)w17492, "shophome.js:30 function"},
{(const void*)w17733, "shopshed.js:213 function"},
{(const void*)w17803, "shoplife.js:24 at"},
{(const void*)w17868, "shoplife.js:45 function"},
{(const void*)w17927, "shopvoice.js:54 say"},
{(const void*)w17970, "shopsound.js:45 due2"},
{(const void*)w18113, "shopview.js:31 rooms"},
{(const void*)w18118, "shopview.js:35 function"},
{(const void*)w18219, "shopfilm.js:21 show"},
{(const void*)w18321, "firstplaces.js:121 function"},
{(const void*)w18489, "tin.js:54 wall"},
{(const void*)w18504, "tin.js:85 function"},
{(const void*)w18659, "weekcard.js:108 ptip"},
{(const void*)w18696, "weekcard.js:131 function"},
{(const void*)w18715, "weekcard.js:143 function"},
{(const void*)w18800, "weekcard.js:207 function"},
{(const void*)w18824, "careerview.js:70 function"},
{(const void*)w18853, "careerview.js:117 function"},
{(const void*)w18902, "careerview.js:174 function"},
{(const void*)w18925, "careerview.js:191 function"},
{(const void*)w19046, "main.js:220 handName"},
{(const void*)w19110, "main.js:254 showBuild"},
{(const void*)w19147, "main.js:303 function"},
{(const void*)w19154, "main.js:308 function"},
{(const void*)w19336, "main.js:442 function"},
{(const void*)w19369, "main.js:582 still"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
