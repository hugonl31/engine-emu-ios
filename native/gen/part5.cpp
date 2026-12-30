#include "game.hpp"
// h4 8556
Value f14(Value e_7117, Value seed2_7095, Value id_7096, Box* k_7111) { Globals& G = *now_; 
return ({ const Value t165[] = {seed2_7095, add(Value(960.0), e_7117), id_7096, k_7111->v}; call(G.hash_226, undefined, t165, uint32_t(4)); });
}
// h4 16884
Value f272(double q2_9225, Value sd_9208, Value o_9203) { Globals& G = *now_; 
return ({ const Value t3854[] = {sd_9208, Value((763.0 + q2_9225)), get(o_9203, NM(110), SITE(2431)), get(o_9203, NM(115), SITE(2432))}; call(G.hash_226, undefined, t3854, uint32_t(4)); });
}
// sea 19056
Value f380(Value q2_9861, Box* REG_9429) { 
return f362(q2_9861, TX(199), REG_9429);
}
// inside12 19567
Value f432(Value c2_10009, Value kind4_10010, Value s2_10011) { 
for (Walk t5295(get(c2_10009, NM(440), SITE(3388))); t5295.next();) { Value i_10012 = t5295.now();
if (((equal(get(i_10012, NM(56), SITE(3389)), kind4_10010) && less(s2_10011, get(i_10012, NM(77), SITE(3390)), 3)) && less(s2_10011, get(i_10012, NM(75), SITE(3391)), 0))) {
return i_10012;
}
}
return null;
}
// each4 19616
Value f434(double a2_10016, Value b_10017, Value f3_10018, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value c2_10019 = f405(Value(a2_10016), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462);
while (true) {
{
(void)({ const Value t5297[] = {c2_10019}; call(f3_10018, undefined, t5297, uint32_t(1)); });
if (less(get(c2_10019, NM(75), SITE(3398)), b_10017, 3)) {
break;
}
(void)(c2_10019 = f405(add(get(c2_10019, NM(75), SITE(3399)), Value(0.01)), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
}
}
return undefined;
}
// function 20209
Value w471(const Call& c) { (void)c;     Value e_10285 = c[0]; 
return get(e_10285, NM(428), SITE(3761));
}
// basket 25856
Value w622(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value disc_10987 = c.fn->held_()[4];   
(void)({ const Value t8035[] = {listed({listed({Value((num(x_10991) - 0.16)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.14)), Value((num(y_10992) - 0.14))}), listed({Value((num(x_10991) - 0.1)), Value((num(y_10992) - 0.14))})}), ({ const Value t8036[] = {TX(405)}; call(tint4_10983, undefined, t8036, uint32_t(1)); })}; call(area5_10986, undefined, t8035, uint32_t(2)); });
for (Walk t8037(listed({listed({Value((-0.08)), TX(406)}), listed({Value(0.02), TX(407)}), listed({Value(0.12), TX(408)})})); t8037.next();) { const Value t8038 = listOf(t8037.now()); Value a2_11041 = element(t8038, 0.0); Value q2_11042 = element(t8038, 1.0);
(void)({ const Value t8039[] = {add(x_10991, a2_11041), add(y_10992, Value(0.07)), Value(0.055), ({ const Value t8040[] = {q2_11042}; call(tint4_10983, undefined, t8040, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8039, uint32_t(5)); });
}
return undefined;
}
// plug 25912
Value w635(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8115 = listed({listed({x_10991, Value((num(y_10992) - 0.02))}), listed({add(x_10991, Value(0.03)), add(y_10992, Value(0.07))})}); f556(t8115, 0.03, ({ const Value t8114[] = {TX(422)}; call(tint4_10983, undefined, t8114, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8117 = listed({listed({add(x_10991, Value(0.03)), add(y_10992, Value(0.07))}), listed({add(x_10991, Value(0.04)), add(y_10992, Value(0.1))})}); f556(t8117, 0.02, ({ const Value t8116[] = {TX(81)}; call(tint4_10983, undefined, t8116, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// leg3 26313
Value f656(Value l_11199, Box* c2_11072) { 
(void)({ Value t8638 = c2_11072->v; Value t8639 = get(l_11199, NM(221), SITE(5610)); f652(t8638, t8639, get(l_11199, NM(4), SITE(5611))); });
return undefined;
}
Value w656(const Call& c) { (void)c; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f656(c[0], c2_11072)); }
// eye 27967
Value w712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_11616 = num(c.fn->held_()[0]); Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_11626 = truthy(c.fn->held_()[2]);  Value X_11637 = c[0]; Value Y_11638 = c[1]; Value r_11639 = c[2]; Value iris_11640 = c[3]; 
if (((num(r_11639) * m3_11616) < 0.2)) {
return undefined;
}
Value R3_11641 = ({ const Value t10572[] = {Value((num(r_11639) * 1.5)), ({ const Value t10573[] = {r_11639, Value((0.5 / m3_11616))}; call(G.max4_922, undefined, t10573, uint32_t(2)); })}; call(G.min4_923, undefined, t10572, uint32_t(2)); });
(void)({ const Value t10574 = c2_11611->v; invoke(t10574, NM(159), SITE(6819), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(835), SITE(6820)))) {
{
(void)({ const Value t10575 = c2_11611->v; ({ const Value t10576[] = {Value((num(X_11637) - num(R3_11641))), Y_11638}; invoke(t10575, NM(166), SITE(6821), t10576, uint32_t(2)); }); });
(void)({ const Value t10577 = c2_11611->v; ({ const Value t10578[] = {X_11637, Value((num(Y_11638) - (num(R3_11641) * 0.7))), add(X_11637, R3_11641), Y_11638}; invoke(t10577, NM(212), SITE(6822), t10578, uint32_t(4)); }); });
(void)({ const Value t10579 = self; ({ const Value t10580[] = {TX(568), Value((num(R3_11641) * 0.5))}; invoke(t10579, NM(307), SITE(6823), t10580, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t10581 = c2_11611->v; ({ const Value t10582[] = {X_11637, Y_11638, R3_11641, Value(0.0), Value(G.TAU17_919)}; invoke(t10581, NM(175), SITE(6824), t10582, uint32_t(5)); }); });
if (truthy(({ const Value t10583 = iris_11640; !truthy(t10583) ? t10583 : Value(close3_11626); }))) {
{
(void)({ const Value t10584 = self; ({ const Value t10585[] = {iris_11640}; invoke(t10584, NM(161), SITE(6825), t10585, uint32_t(1)); }); });
(void)({ const Value t10586 = c2_11611->v; invoke(t10586, NM(159), SITE(6826), nullptr, uint32_t(0)); });
(void)({ const Value t10587 = c2_11611->v; ({ const Value t10588[] = {add(X_11637, Value((num(r_11639) * 0.12))), Y_11638, Value((num(r_11639) * 0.62)), Value(0.0), Value(G.TAU17_919)}; invoke(t10587, NM(175), SITE(6827), t10588, uint32_t(5)); }); });
}
}
(void)({ const Value t10589 = self; ({ const Value t10590[] = {TX(568)}; invoke(t10589, NM(161), SITE(6828), t10590, uint32_t(1)); }); });
if (((num(r_11639) * m3_11616) > 1.1)) {
{
(void)({ const Value t10591 = c2_11611->v; invoke(t10591, NM(159), SITE(6829), nullptr, uint32_t(0)); });
(void)({ const Value t10592 = c2_11611->v; ({ const Value t10593[] = {add(X_11637, Value((num(r_11639) * 0.3))), add(Y_11638, Value((num(r_11639) * 0.36))), Value((num(r_11639) * 0.28)), Value(0.0), Value(G.TAU17_919)}; invoke(t10592, NM(175), SITE(6830), t10593, uint32_t(5)); }); });
(void)({ const Value t10594 = self; ({ const Value t10595[] = {TX(569)}; invoke(t10594, NM(161), SITE(6831), t10595, uint32_t(1)); }); });
}
}
return undefined;
}
// function 28788
Value w738(const Call& c) { (void)c;     Value l_11909 = c[0]; 
return element(l_11909, 1.0);
}
// function 29898
Value w776(const Call& c) { (void)c;     Value v_12226 = c[0]; 
return Value((num(v_12226) * 0.8));
}
// run9 30151
Value f800(Value z_12366, double al_12367, double w_12368, Value c2_12336, double n3_12350, Value XS_12349, Value PX_12341, Value PY_12342, Value world_12337, Value css12_12338, Value mark_12355) { 
(void)({ const Value t12713 = c2_12336; invoke(t12713, NM(159), SITE(8150), nullptr, uint32_t(0)); });
{ double q2_12369 = 0.0;
for (; (q2_12369 <= n3_12350); (q2_12369 = (q2_12369 + 1.0))) {
{
Value X_12370 = element(XS_12349, q2_12369); Value Z6_12371 = ({ const Value t12715[] = {X_12370}; call(z_12366, undefined, t12715, uint32_t(1)); });
(void)({ const Value t12716 = c2_12336; const Value t12717 = element(t12716, (truthy(q2_12369) ? TX(102) : TX(103))); ({ const Value t12718[] = {({ const Value t12719[] = {X_12370, Z6_12371}; call(PX_12341, undefined, t12719, uint32_t(2)); }), ({ const Value t12720[] = {({ const Value t12721 = world_12337; ({ const Value t12722[] = {X_12370}; invoke(t12721, NM(40), SITE(8151), t12722, uint32_t(1)); }); }), Z6_12371}; call(PY_12342, undefined, t12720, uint32_t(2)); })}; call(t12717, t12716, t12718, uint32_t(2)); }); });
}
} }
(void)({ const Value t12724 = ({ const Value t12723[] = {mark_12355, Value(al_12367)}; call(css12_12338, undefined, t12723, uint32_t(2)); }); set(c2_12336, NM(158), t12724, SITE(8152)); t12724; });
(void)({ const double t12725 = w_12368; set(c2_12336, NM(162), Value(t12725), SITE(8153)); t12725; });
(void)({ const Value t12726 = c2_12336; invoke(t12726, NM(163), SITE(8154), nullptr, uint32_t(0)); });
return undefined;
}
// filler 30837
Value f835(Value K_12545, Value i_12546, Value me_12547, Value s2_12548, Value len2_12549, Value ahead3_12550) { Globals& G = *now_; if (missing(ahead3_12550)) ahead3_12550 = Value(false); 
if ((!truthy(me_12547) || (!equal(get(me_12547, NM(520), SITE(8388)), TX(657)) && !truthy(({ const bool t13077 = equal(get(me_12547, NM(520), SITE(8389)), TX(658)); !t13077 ? Value(t13077) : get(me_12547, NM(197), SITE(8390)); }))))) {
return null;
}
const Value t13078 = K_12545; needObject(t13078); Value c2_12551 = get(t13078, NM(128), SITE(8391)); double z_12552 = 17.35; const Value t13080 = listOf(({ const Value t13079[] = {len2_12549}; call(G.capOf_1081, undefined, t13079, uint32_t(1)); })); Value x_12553 = element(t13080, 0.0); Value near13_12554 = element(t13080, 1.0); double px3_12555 = ({ Value t13082 = ({ const Value t13081[] = {i_12546, get(me_12547, NM(883), SITE(8392))}; call(G.dockAt_680, undefined, t13081, uint32_t(2)); }); (num(t13082) - num(get(i_12546, NM(77), SITE(8393)))); });
return listed({Value(z_12552), Value(function(w836, "", 0, {K_12545, Value(z_12552), i_12546, s2_12548, x_12553, Value(px3_12555), ahead3_12550, near13_12554, c2_12551, me_12547}, 2))});
}
// restFront 30956
Value f849(Value K_12626, Value i_12627) { Globals& G = *now_; 
const Value t13247 = K_12626; needObject(t13247); Value c2_12628 = get(t13247, NM(128), SITE(8523)); Value world_12629 = get(t13247, NM(119), SITE(8524)); Value css12_12630 = get(t13247, NM(233), SITE(8525)); Value mixc16_12631 = get(t13247, NM(234), SITE(8526)); Value L3_12632 = get(t13247, NM(171), SITE(8527)); Value dz_12633 = get(t13247, NM(285), SITE(8528)); Value line8_12634 = get(t13247, NM(48), SITE(8529)); Value ink_12635 = ({ const Value t13248[] = {({ const Value t13249[] = {line8_12634, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12631, undefined, t13249, uint32_t(3)); }), Value(0.9)}; call(css12_12630, undefined, t13248, uint32_t(2)); }); Value box10_12636 = f807(K_12626, i_12627, ink_12635, undefined); Value out10_12637 = Value(array()); Value look7_12638 = ({ Obj* t13250 = object(3); copyInto(t13250, ({ const Value t13251[] = {world_12629, i_12627}; call(G.lookOf3_1091, undefined, t13251, uint32_t(2)); })); t13250->put(NM(243), get(K_12626, NM(332), SITE(8530))); t13250->put(NM(889), ({ const Value t13252[] = {get(L3_12632, NM(78), SITE(8531)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13253 = (0.2 + (0.16 * num(get(L3_12632, NM(325), SITE(8532))))); (t13253 + (0.64 * num(get(L3_12632, NM(263), SITE(8533))))); }))}; call(mixc16_12631, undefined, t13252, uint32_t(3)); })); Value{t13250}; }); Value P14_12639 = ({ const Value t13254[] = {K_12626}; call(G.paintOf_1094, undefined, t13254, uint32_t(1)); }); Value r_12640 = Value(function(w850, "r", 1, {i_12627}, 2)); Value n3_12641 = get(L3_12632, NM(203), SITE(8534));
Value warm15_12644 = Value(function(w857, "warm15", 0, {css12_12630, n3_12641}, 2));
(void)({ Value t13255 = get(G.WC_1085, NM(108), SITE(8535)); double t13256 = (num(get(G.WC_1085, NM(95), SITE(8536))) - 1.0); Value t13257 = add(get(G.WC_1085, NM(96), SITE(8537)), Value(1.0)); f853(TX(660), t13255, t13256, t13257, 8.0, Value(function(w858, "", 2, {look7_12638, P14_12639, warm15_12644, i_12627}, 2)), 3.2, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
(void)({ const Value t13258 = G.TABLES_1082; ({ const Value t13259[] = {Value(function(w859, "", 2, {look7_12638, P14_12639, r_12640, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635}, 2))}; invoke(t13258, NM(21), SITE(8538), t13259, uint32_t(1)); }); });
(void)({ const Value t13260 = G.LAMPS3_1086; ({ const Value t13261[] = {Value(function(w863, "", 2, {P14_12639, css12_12630, mixc16_12631, n3_12641, c2_12628, look7_12638, K_12626, box10_12636, out10_12637}, 2))}; invoke(t13260, NM(21), SITE(8539), t13261, uint32_t(1)); }); });
(void)({ double t13262 = (G.BIN_1087 - 0.4); double t13263 = (G.BIN_1087 + 1.2); f851(24.5, t13262, Value(t13263), Value(function(w865, "", 1, {P14_12639}, 2)), box10_12636, out10_12637, c2_12628); });
(void)({ double t13264 = (G.BOARD_1088 - 1.4); double t13265 = (G.BOARD_1088 + 1.4); f853(TX(661), Value(25.4), t13264, Value(t13265), 4.0, Value(function(w866, "", 2, {look7_12638, P14_12639, r_12640}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
(void)({ double t13266 = (G.SCOPE_1089 - 0.6); double t13267 = (G.SCOPE_1089 + 0.6); f851(27.4, t13266, Value(t13267), Value(function(w867, "", 1, {P14_12639}, 2)), box10_12636, out10_12637, c2_12628); });
if (truthy(get(look7_12638, NM(890), SITE(8540)))) {
(void)f851(26.6, (-24.5), Value((-17.0)), Value(function(w868, "", 1, {K_12626, P14_12639, r_12640}, 2)), box10_12636, out10_12637, c2_12628);
}
if (truthy(get(look7_12638, NM(565), SITE(8541)))) {
(void)f851(26.6, (-25.0), Value((-16.8)), Value(function(w869, "", 1, {look7_12638, K_12626, P14_12639, r_12640}, 2)), box10_12636, out10_12637, c2_12628);
}
if (truthy(get(look7_12638, NM(891), SITE(8542)))) {
(void)f851(27.6, (-16.0), Value(6.0), Value(function(w870, "", 1, {P14_12639}, 2)), box10_12636, out10_12637, c2_12628);
}
Value kinds4_12645 = (truthy(get(look7_12638, NM(219), SITE(8550))) ? ({ const Value t13268 = get(look7_12638, NM(219), SITE(8543)); ({ const Value t13269[] = {Value(function(w871, "", 1, {K_12626}, 2))}; invoke(t13268, NM(52), SITE(8544), t13269, uint32_t(1)); }); }) : (truthy(({ Value t13275; t13275 = ({ const Value t13277 = ({ Value t13276 = get(K_12626, NM(372), SITE(8547)); element(t13276, get(K_12626, NM(373), SITE(8548))); }); if (t13277.none()) goto L13274; get(t13277, NM(892), SITE(8549)); }); L13274: t13275; })) ? ({ const Value t13272 = ({ const Value t13270 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t13271[] = {Value(function(w872, "", 2, {K_12626, r_12640, i_12627}, 2))}; invoke(t13270, NM(16), SITE(8545), t13271, uint32_t(1)); }); }); ({ const Value t13273[] = {Value(function(w873, "", 1, {K_12626}, 2))}; invoke(t13272, NM(52), SITE(8546), t13273, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_12645, SITE(8551)))) {
(void)({ const Value t13278 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t13279[] = {Value(function(w874, "", 2, {r_12640, look7_12638, kinds4_12645, K_12626, i_12627, box10_12636, out10_12637, c2_12628, ink_12635}, 2))}; invoke(t13278, NM(21), SITE(8552), t13279, uint32_t(1)); }); });
}
return out10_12637;
}
// function 31198
Value w893(const Call& c) { (void)c;     Value y_12831 = c[0]; 
return listed({listed({Value((-19.2)), y_12831}), listed({Value((-18.65)), y_12831})});
}
// function 32055
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13072 = c[0]; 
Value kind3_13073 = (equal(get(get(S37_13072, NM(939), SITE(9717)), NM(78), SITE(9718)), TX(33)) ? TX(1020) : (equal(get(get(S37_13072, NM(939), SITE(9715)), NM(78), SITE(9716)), TX(34)) ? TX(1021) : TX(1022))); Value t_13074 = ({ const Value t15233 = S37_13072; ({ const Value t15234[] = {kind3_13073, null, made(SHAPE(197), {Value((num(get(S37_13072, NM(7), SITE(9719))) - 1.2)), get(S37_13072, NM(108), SITE(9720))})}; invoke(t15233, NM(921), SITE(9721), t15234, uint32_t(3)); }); });
(void)({ const double t15235 = 1.0; set(t_13074, NM(114), Value(t15235), SITE(9722)); t15235; });
(void)({ const bool t15236 = true; set(t_13074, NM(470), Value(t15236), SITE(9723)); t15236; });
Value go4_13075 = ({ const Value t15237 = S37_13072; ({ const Value t15238[] = {({ const Value t15239 = t_13074; ({ const Value t15240[] = {add(get(S37_13072, NM(7), SITE(9724)), Value(0.6)), get(S37_13072, NM(108), SITE(9725)), made(SHAPE(181), {Value(0.1)})}; invoke(t15239, NM(918), SITE(9726), t15240, uint32_t(3)); }); })}; invoke(t15237, NM(317), SITE(9727), t15238, uint32_t(1)); }); });
Value a2_13076 = ({ const Value t15241 = S37_13072; ({ const Value t15242[] = {TX(684), TX(9)}; invoke(t15241, NM(920), SITE(9728), t15242, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15243 = a2_13076; ({ const Value t15244[] = {add(get(S37_13072, NM(7), SITE(9729)), Value(1.9)), get(S37_13072, NM(108), SITE(9730))}; invoke(t15243, NM(918), SITE(9731), t15244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15245 = a2_13076; ({ const Value t15246[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15245, NM(922), SITE(9732), t15246, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15247 = a2_13076; ({ const Value t15248[] = {add(get(t_13074, NM(7), SITE(9733)), Value(0.6)), get(S37_13072, NM(108), SITE(9734))}; invoke(t15247, NM(918), SITE(9735), t15248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15249 = a2_13076; ({ const Value t15250[] = {TX(789), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15249, NM(922), SITE(9736), t15250, uint32_t(3)); }); })});
(void)({ const bool t15251 = true; set(go4_13075, NM(860), Value(t15251), SITE(9737)); t15251; });
(void)({ const Value t15252 = get(go4_13075, NM(942), SITE(9738)); invoke(t15252, NM(943), SITE(9739), nullptr, uint32_t(0)); });
(void)({ const Value t15253 = t_13074; invoke(t15253, NM(523), SITE(9740), nullptr, uint32_t(0)); });
(void)({ const double t15254 = 0.75; set(t_13074, NM(635), Value(t15254), SITE(9741)); t15254; });
(void)({ const double t15255 = (num(get(a2_13076, NM(7), SITE(9742))) - 0.3); set(t_13074, NM(7), Value(t15255), SITE(9743)); t15255; });
(void)({ const Value t15257 = ({ const Value t15256 = TX(919); set(a2_13076, NM(458), t15256, SITE(9744)); t15256; }); set(a2_13076, NM(113), t15257, SITE(9745)); t15257; });
Value carry_13077 = ({ const Value t15258 = S37_13072; ({ const Value t15259[] = {({ const Value t15260 = Value(function(w998, "", 0, {t_13074, a2_13076}, 0)); call(t15260, undefined, nullptr, uint32_t(0)); })}; invoke(t15258, NM(317), SITE(9746), t15259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15261 = a2_13076; ({ const Value t15262[] = {add(get(S37_13072, NM(7), SITE(9747)), Value(3.2)), get(S37_13072, NM(108), SITE(9748)), made(SHAPE(202), {Value(0.8), Value(true)})}; invoke(t15261, NM(918), SITE(9749), t15262, uint32_t(3)); }); })});
(void)({ const double t15263 = 0.0; set(a2_13076, NM(458), Value(t15263), SITE(9750)); t15263; });
(void)({ const double t15264 = 0.0; set(t_13074, NM(635), Value(t15264), SITE(9751)); t15264; });
(void)({ carry_13077; undefined; });
(void)(co_await Each{({ const Value t15265 = a2_13076; ({ const Value t15266[] = {TX(789), Value(1.5)}; invoke(t15265, NM(922), SITE(9752), t15266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15267 = a2_13076; ({ const Value t15268[] = {TX(959), Value(2.0)}; invoke(t15267, NM(922), SITE(9753), t15268, uint32_t(2)); }); })});
(void)({ const Value t15269 = S37_13072; ({ const Value t15270[] = {({ const Value t15271 = a2_13076; ({ const Value t15272[] = {Value((-1.0))}; invoke(t15271, NM(924), SITE(9754), t15272, uint32_t(1)); }); })}; invoke(t15269, NM(317), SITE(9755), t15270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15273 = t_13074; ({ const Value t15274[] = {add(element(get(S37_13072, NM(322), SITE(9756)), 1.0), Value(1.0)), get(S37_13072, NM(108), SITE(9757)), made(SHAPE(203), {Value(0.35), Value(function(w999, "stop", 0, {S37_13072}, 2))})}; invoke(t15273, NM(918), SITE(9758), t15274, uint32_t(3)); }); })});
(void)({ const bool t15275 = true; set(t_13074, NM(928), Value(t15275), SITE(9759)); t15275; });
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32144
Value w1015(const Call& c) { (void)c;   const Value S37_13103 = c.fn->held_()[0];  Value a2_13105 = c[0]; Value i_13106 = c[1]; 
return ({ const Value t15442 = a2_13105; ({ const Value t15443[] = {add(Value((num(get(S37_13103, NM(7), SITE(9871))) - 1.0)), i_13106), get(S37_13103, NM(108), SITE(9872))}; invoke(t15442, NM(918), SITE(9873), t15443, uint32_t(2)); }); });
}
// function 32311
Value w1045(const Call& c) { (void)c;     Value S38_13167 = c[0]; 
return ({ Obj* t15820 = object(4); copyInto(t15820, ({ const Value t15821 = S38_13167; ({ const Value t15822[] = {({ const Value t15823 = S38_13167; ({ const Value t15824[] = {TX(886), TX(672), TX(886)}; invoke(t15823, NM(919), SITE(10138), t15824, uint32_t(3)); }); })}; invoke(t15821, NM(909), SITE(10139), t15822, uint32_t(1)); }); })); t15820->put(NM(130), TX(430)); t15820->put(NM(138), Value(1.0)); t15820->put(NM(131), TX(837)); Value{t15820}; });
}
// function 33714
Value w1219(const Call& c) { (void)c;   const Value S37_13547 = c.fn->held_()[0];  Value m3_13554 = c[0]; Value i_13555 = c[1]; 
(void)({ const Value t18888 = TX(581); set(m3_13554, NM(946), t18888, SITE(12234)); t18888; });
(void)({ const double t18889 = 1.0; set(m3_13554, NM(761), Value(t18889), SITE(12235)); t18889; });
if (less(i_13555, Value(3.0), 0)) {
{
(void)({ const double t18890 = (equal(i_13555, Value(1.0)) ? 2.35 : 1.0); set(m3_13554, NM(635), Value(t18890), SITE(12236)); t18890; });
(void)({ const Value t18891 = get(S37_13547, NM(108), SITE(12237)); set(m3_13554, NM(108), t18891, SITE(12238)); t18891; });
}
}
return undefined;
}
// function 34497
Value w1311(const Call& c) { (void)c;     Value a2_13801 = c[0]; 
(void)({ const double t20437 = 0.0; set(a2_13801, NM(458), Value(t20437), SITE(13223)); t20437; });
(void)({ const Value t20438 = TX(61); set(a2_13801, NM(113), t20438, SITE(13224)); t20438; });
return undefined;
}
// function 36707
Value w1447(const Call& c) { (void)c;   const Value S37_14230 = c.fn->held_()[0];  Value a2_14234 = c[0]; Value i_14235 = c[1]; 
return ({ const Value t23060 = a2_14234; ({ const Value t23061[] = {Value(({ double t23062 = (num(get(S37_14230, NM(7), SITE(14910))) - 2.0); (t23062 + (num(i_14235) * 1.1)); })), get(S37_14230, NM(108), SITE(14911))}; invoke(t23060, NM(918), SITE(14912), t23061, uint32_t(2)); }); });
}
// function 45872
Value w1688(const Call& c) { Globals& G = *now_; (void)c;   const Value o_15568 = c.fn->held_()[0]; const Value ctx_15563 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const double fin_15577 = num(c.fn->held_()[3]);  Value w_15926 = c[0]; Value n3_15927 = c[1]; 
if (truthy(({ const bool t27464 = (less(n3_15927, Value(0.0), 1) && equal(n3_15927, get(o_15568, NM(1122), SITE(18219)))); t27464 ? Value(t27464) : ({ Value t27461; t27461 = ({ const Value t27462 = get(o_15568, NM(854), SITE(18220)); if (t27462.none()) goto L27460; ({ const Value t27463[] = {n3_15927}; invoke(t27462, NM(277), SITE(18221), t27463, uint32_t(1)); }); }); L27460: t27461; }); }))) {
return undefined;
}
double R3_15928 = (num(get(w_15926, NM(126), SITE(18222))) * 100.0); Value g_15929 = ({ const Value t27465 = ctx_15563; ({ const Value t27466[] = {Value(0.0), Value((2.0 * R3_15928)), Value(0.0), Value((R3_15928 * 0.55))}; invoke(t27465, NM(265), SITE(18223), t27466, uint32_t(4)); }); });
(void)({ const Value t27467 = g_15929; ({ const Value t27468[] = {Value(0.0), TX(1587)}; invoke(t27467, NM(43), SITE(18224), t27468, uint32_t(2)); }); });
(void)({ const Value t27469 = g_15929; ({ const Value t27470[] = {Value(0.3), TX(1588)}; invoke(t27469, NM(43), SITE(18225), t27470, uint32_t(2)); }); });
(void)({ const Value t27471 = g_15929; ({ const Value t27472[] = {Value(0.6), TX(1589)}; invoke(t27471, NM(43), SITE(18226), t27472, uint32_t(2)); }); });
(void)({ const Value t27473 = g_15929; ({ const Value t27474[] = {Value(1.0), TX(1590)}; invoke(t27473, NM(43), SITE(18227), t27474, uint32_t(2)); }); });
(void)({ const Value t27475 = ctx_15563; invoke(t27475, NM(159), SITE(18228), nullptr, uint32_t(0)); });
(void)({ const Value t27476 = ctx_15563; ({ const Value t27477[] = {Value((num(get(w_15926, NM(7), SITE(18229))) * 100.0)), Value(R3_15928), Value(R3_15928), Value(0.0), Value(G.TAU22_1286)}; invoke(t27476, NM(175), SITE(18230), t27477, uint32_t(5)); }); });
(void)({ const double t27478 = (num(base10_15591) * fin_15577); set(ctx_15563, NM(45), Value(t27478), SITE(18231)); t27478; });
(void)({ const Value t27479 = g_15929; set(ctx_15563, NM(25), t27479, SITE(18232)); t27479; });
(void)({ const double t27481 = ({ double t27480 = (num(base10_15591) * fin_15577); (t27480 * (truthy(get(o_15568, NM(1034), SITE(18233))) ? 0.5 : 1.0)); }); set(ctx_15563, NM(45), Value(t27481), SITE(18234)); t27481; });
(void)({ const Value t27482 = ctx_15563; invoke(t27482, NM(161), SITE(18235), nullptr, uint32_t(0)); });
return undefined;
}
// clean 47441
Value f1715(Value w_16324, Value h4_16325, Value was_16326, Value wasg_16327) { Globals& G = *now_; 
Value t_16328 = call(G.now2_1399, undefined, nullptr, uint32_t(0));
if (truthy(was_16326)) {
(void)f1714(was_16326, wasg_16327);
}
double at14_16329 = (-1.0);
{ double i_16332 = 0.0;
for (; ({ double t27990 = i_16332; less(Value(t27990), lengthOf(G.old_1397, SITE(18323)), 0); }); (i_16332 = (i_16332 + 1.0))) {
{
Value q2_16333 = ({ Value t27991 = G.old_1397; element(t27991, i_16332); });
if (({ double t27992 = (num(t_16328) - num(get(q2_16333, NM(53), SITE(18324)))); (t27992 < G.REST_1394); })) {
break;
}
if ((((at14_16329 < 0.0) && equal(get(get(q2_16333, NM(675), SITE(18325)), NM(27), SITE(18326)), w_16324)) && equal(get(get(q2_16333, NM(675), SITE(18327)), NM(40), SITE(18328)), h4_16325))) {
(void)(at14_16329 = i_16332);
}
}
} }
Value hit2_16330 = ((at14_16329 >= 0.0) ? element(({ const Value t27993 = G.old_1397; ({ const Value t27994[] = {Value(at14_16329), Value(1.0)}; invoke(t27993, NM(318), SITE(18329), t27994, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t27998 = lengthOf(G.old_1397, SITE(18330)); !truthy(t27998) ? t27998 : Value((({ double t27995 = (num(t_16328) - num(get(element(G.old_1397, 0.0), NM(53), SITE(18331)))); (t27995 > G.LONG3_1395); }) || (({ Value t27996 = G.held2_1398; less(t27996, Value(G.MOST5_1396), 1); }) && ({ double t27997 = (num(t_16328) - num(get(element(G.old_1397, 0.0), NM(53), SITE(18332)))); (t27997 > G.REST_1394); })))); }))) {
(void)({ const Value t27999[] = {({ const Value t28000 = G.old_1397; invoke(t28000, NM(242), SITE(18333), nullptr, uint32_t(0)); })}; call(G.wipe_1401, undefined, t27999, uint32_t(1)); });
}
if (truthy(hit2_16330)) {
{
(void)(G.held2_1398 = Value(({ Value t28002 = G.held2_1398; (num(t28002) - num(({ const Value t28001[] = {hit2_16330}; call(G.size_1400, undefined, t28001, uint32_t(1)); }))); })));
return hit2_16330;
}
}
Value can5_16331 = ({ const Value t28003 = global(NM(5), SITE(18334)); ({ const Value t28004[] = {TX(18)}; invoke(t28003, NM(39), SITE(18335), t28004, uint32_t(1)); }); });
(void)({ const Value t28005 = w_16324; set(can5_16331, NM(27), t28005, SITE(18336)); t28005; });
(void)({ const Value t28006 = h4_16325; set(can5_16331, NM(40), t28006, SITE(18337)); t28006; });
return made(SHAPE(313), {can5_16331, ({ const Value t28007 = can5_16331; ({ const Value t28008[] = {TX(19)}; invoke(t28007, NM(41), SITE(18338), t28008, uint32_t(1)); }); })});
}
// function 49143
Value w1759(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16965 = c.fn->held_()[0]; const double day17_16968 = num(c.fn->held_()[1]);  Value l_16974 = c[0]; 
(void)({ const Value t29128 = G.SUNS_1470; ({ const Value t29129[] = {world_16965, made(SHAPE(330), {Value(day17_16968), l_16974})}; invoke(t29128, NM(179), SITE(19065), t29129, uint32_t(2)); }); });
return l_16974;
}
// function 52028
Value w1785(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17107 = c[0]; 
for (Walk t29547(listed({Value((-1.0)), Value(1.0)})); t29547.next();) { Value d_17108 = t29547.now();
{
(void)({ const Value t29548 = p2_17107; ({ const Value t29549[] = {glue({TX(1715), Value((num(d_17108) * 0.06)), TX(1716), Value((num(d_17108) * 0.1)), TX(1717), Value((num(d_17108) * 0.1)), TX(1718)}), Value(0.0), TX(1719), Value(0.013)}; invoke(t29548, NM(217), SITE(19261), t29549, uint32_t(4)); }); });
(void)({ const Value t29550 = p2_17107; ({ const Value t29551[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_17108) * 0.05)), Value((-0.12))})}), TX(1719), Value(0.012)}; invoke(t29550, NM(183), SITE(19262), t29551, uint32_t(3)); }); });
}
}
(void)({ const Value t29552 = p2_17107; ({ const Value t29553[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1719), Value(0.009)}; invoke(t29552, NM(183), SITE(19263), t29553, uint32_t(3)); }); });
(void)({ const Value t29554 = p2_17107; ({ const Value t29555[] = {Value(0.0), Value(0.0), Value(0.015), TX(1720), G.INK4_1561, Value(0.003)}; invoke(t29554, NM(112), SITE(19264), t29555, uint32_t(6)); }); });
return undefined;
}
// at14 52448
Value f1808(Value X_17261, Value v_17262, Value PX_17136, Value z_17142, Value m3_17143, Value PY_17137, Value world_17138) { 
return listed({({ const Value t29964[] = {X_17261, z_17142}; call(PX_17136, undefined, t29964, uint32_t(2)); }), Value(({ Value t29965 = f1790(X_17261, PY_17137, world_17138, z_17142); (num(t29965) - (num(v_17262) * num(m3_17143))); }))});
}
// function 53923
Value w1954(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value r_18319 = c[0]; Value p_18320 = c[1]; 
return ({ const Value t31723[] = {L3_18079, get(L3_18079, NM(102), SITE(20372)), Value((num(r_18319) * 0.97)), p_18320}; call(G.window__1669, undefined, t31723, uint32_t(4)); });
}
// plate5 58316
Value f2168(Value X_20326, Value a2_20327, Value b_20328, Value col_20329, Value ink_20330, Box* c2_18573, Box* board9_18808, Value z_20289, bool US2_20288, Box* L3_18630, Box* PX_18609, Value box10_18574, Box* right_18608, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value hot4_20287, Box* PY_18610, Value world_18575, Box* smear_18673, Box* line8_18668, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (!f2164(X_20326, 90.0, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
return undefined;
}
Value q2_20331 = f2165(X_20326, L3_18630, hot4_20287);
(void)({ Value t37554 = c2_18573->v; ({ const Value t37553 = ({ const Value t37552[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t37552, uint32_t(2)); }); set(t37554, NM(24), t37553, SITE(24018)); t37553; }); });
double W8_20332 = (({ Value t37559 = get(({ const Value t37555 = c2_18573->v; ({ const Value t37556[] = {a2_20327}; invoke(t37555, NM(26), SITE(24019), t37556, uint32_t(1)); }); }), NM(27), SITE(24020)); Jmax(num(t37559), (truthy(b_20328) ? (num(get(({ const Value t37557 = c2_18573->v; ({ const Value t37558[] = {b_20328}; invoke(t37557, NM(26), SITE(24021), t37558, uint32_t(1)); }); }), NM(27), SITE(24022))) * 0.92) : 0.0)); }) + 14.0); double H6_20333 = (truthy(b_20328) ? 30.0 : 18.0); const Value t37568 = listOf(({ Value t37567 = ({ const Value t37560[] = {(US2_20288 ? ({ const Value t37561[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_20331}; call(G.mixc2_1629, undefined, t37561, uint32_t(3)); }) : (truthy(col_20329) ? ({ const Value t37562[] = {({ const Value t37563[] = {col_20329, G.BLACK7_1705, Value(0.8)}; call(G.mixc2_1629, undefined, t37563, uint32_t(3)); }), col_20329, q2_20331}; call(G.mixc2_1629, undefined, t37562, uint32_t(3)); }) : ({ const Value t37564[] = {get(L3_18630->v, NM(78), SITE(24023)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1629, undefined, t37564, uint32_t(3)); })))}; call(G.css2_1628, undefined, t37560, uint32_t(1)); }); f2161(X_20326, z_20289, Value(1.7), Value(W8_20332), Value(H6_20333), t37567, ({ const Value t37565[] = {({ const Value t37566 = ink_20330; truthy(t37566) ? t37566 : G.WHITE8_1702; }), Value(((truthy(ink_20330) ? 0.8 : 0.55) * num(q2_20331)))}; call(G.css2_1628, undefined, t37565, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20334 = element(t37568, 0.0); Value y_20335 = element(t37568, 1.0);
(void)({ Value t37571 = (truthy(b_20328) ? Value((num(y_20335) - 2.0)) : add(y_20335, Value(4.0))); f2166(a2_20327, x_20334, t37571, ({ const Value t37569[] = {({ const Value t37570 = ink_20330; truthy(t37570) ? t37570 : G.WHITE8_1702; }), q2_20331}; call(G.css2_1628, undefined, t37569, uint32_t(2)); }), 12.0, MISSING, c2_18573); });
if (truthy(b_20328)) {
(void)({ Value t37574 = add(y_20335, Value(11.0)); f2166(b_20328, x_20334, t37574, ({ const Value t37572[] = {({ const Value t37573[] = {get(G.C_30, NM(857), SITE(24024))}; call(G.hex3_1627, undefined, t37573, uint32_t(1)); }), q2_20331}; call(G.css2_1628, undefined, t37572, uint32_t(2)); }), 11.0, 500.0, c2_18573); });
}
(void)({ const double t37575 = 1.0; set(c2_18573->v, NM(45), Value(t37575), SITE(24025)); t37575; });
return undefined;
}
// function 55012
Value w2218(const Call& c) { Globals& G = *now_; (void)c;     Value d_20718 = c[0]; 
return Value((num(d_20718) - ({ double t38513 = G.TAU33_1691; (t38513 * Jround((num(d_20718) / G.TAU33_1691))); })));
}
// function 55059
Value w2248(const Call& c) { (void)c;     Value l_20775 = c[0]; 
return ({ const Value t38594 = ({ const Value t38592 = ({ const Value t38591 = l_20775; invoke(t38591, NM(1056), SITE(24612), nullptr, uint32_t(0)); }); ({ const Value t38593[] = {TX(1397)}; invoke(t38592, NM(20), SITE(24613), t38593, uint32_t(1)); }); }); invoke(t38594, NM(202), SITE(24614), nullptr, uint32_t(0)); });
}
// function 55841
Value w2297(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20941 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3];  Value X_21029 = c[0]; 
return (less(z_20941, Value(80.0), 1) ? ({ const Value t38881 = land_18591->v; ({ const Value t38882[] = {X_21029, ({ Value t38883 = G.Z3_1696; element(t38883, add(n3_20940->v, Value(1.0))); })}; invoke(t38881, NM(53), SITE(24800), t38882, uint32_t(2)); }); }) : ({ const Value t38884[] = {({ const Value t38885 = land_18591->v; ({ const Value t38886[] = {X_21029, Value(53.0)}; invoke(t38885, NM(53), SITE(24801), t38886, uint32_t(2)); }); }), ({ const Value t38887 = world_18575; ({ const Value t38888[] = {X_21029}; invoke(t38887, NM(40), SITE(24802), t38888, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_223, undefined, t38884, uint32_t(3)); }));
}
// h4 60674
Value f2371(double q2_21449, Value K_21426, Value o_21430) { Globals& G = *now_; 
return ({ const Value t39632[] = {get(get(K_21426, NM(119), SITE(25367)), NM(106), SITE(25368)), Value((763.0 + q2_21449)), get(o_21430, NM(110), SITE(25369)), get(o_21430, NM(115), SITE(25370))}; call(G.hash_226, undefined, t39632, uint32_t(4)); });
}
// r 69296
Value w2588(const Call& c) { (void)c;      
return Value(0.0);
}
// P14 71849
Value f2655(Value l_23362, Value c2_23333, Value x_23352, double m3_23353, Value PY_23345, Value base10_23354, double z_23348) { 
(void)({ const Value t43791 = l_23362; ({ const Value t43792[] = {Value(function(w2656, "", 2, {c2_23333, x_23352, Value(m3_23353), PY_23345, base10_23354, Value(z_23348)}, 2))}; invoke(t43791, NM(21), SITE(27916), t43792, uint32_t(1)); }); });
return undefined;
}
// dark5 72672
bool f2685(Value c2_23652) { 
return less(({ Value t44303 = ({ Value t44302 = element(c2_23652, 0.0); add(t44302, element(c2_23652, 1.0)); }); add(t44303, element(c2_23652, 2.0)); }), Value(470.0), 0);
}
// r 73195
Value f2714(double n4_23812, double e_23813, Value o_23794) { Globals& G = *now_; if (missing(e_23813)) e_23813 = 0.0; 
return ({ const Value t44619[] = {get(o_23794, NM(106), SITE(28461)), Value(n4_23812), Value(e_23813)}; call(G.hash_226, undefined, t44619, uint32_t(3)); });
}
// function 73577
Value w2754(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24133 = c[0]; Value i_24134 = c[1]; 
return ({ const Value t45247 = c2_24104; const Value t45248 = element(t45247, (truthy(i_24134) ? TX(102) : TX(103))); ({ const Value t45249[] = {element(p_24133, 0.0), element(p_24133, 1.0)}; call(t45248, t45247, t45249, uint32_t(2)); }); });
}
// function 81639
Value w2897(const Call& c) { (void)c;     Value b_25500 = c[0]; 
return ({ const Value t48257 = get(b_25500, NM(371), SITE(30471)); !truthy(t48257) ? t48257 : Value(less(get(b_25500, NM(58), SITE(30472)), Value(1450.0), 1)); });
}
// flush2 83971
Value f2958(Box* l_26066, Value run9_26065, Box* what_26067) { 
if (less(lengthOf(l_26066->v, SITE(31134)), Value(1.0), 1)) {
(void)({ const Value t49360 = run9_26065; ({ const Value t49361[] = {listed({what_26067->v, l_26066->v})}; invoke(t49360, NM(2), SITE(31135), t49361, uint32_t(1)); }); });
}
(void)(l_26066->v = Value(array()));
return undefined;
}
// function 87239
Value w3003(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(31909)), nullptr, uint32_t(0));
}
// function 89642
Value w3136(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1]; const Value U2_27294 = c.fn->held_()[2];   
return f3145(K_27292, Q2_27293, U2_27294, 58.2);
}
// flood 89722
Value f3144(Value K_27369, Value Q2_27370, Value U2_27371, Value X_27372, Value r_27373) { Globals& G = *now_; 
if (truthy(get(K_27369, NM(1595), SITE(32986)))) {
return ({ const Value t52485[] = {K_27369, Q2_27370, TX(2142), G.flood_6396, X_27372, Value(57.6), Value((less(r_27373, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_2773, undefined, t52485, uint32_t(9)); });
}
const Value t52487 = listOf(({ const Value t52486[] = {K_27369, Q2_27370, U2_27371, X_27372, Value(57.6)}; call(G.spot3_2774, undefined, t52486, uint32_t(5)); })); Value P14_27374 = element(t52487, 0.0); Value m3_27375 = element(t52487, 1.0); Value t_27376 = element(t52487, 2.0); const Value t52488 = K_27369; needObject(t52488); Value c2_27377 = get(t52488, NM(128), SITE(32987)); Value time_27378 = get(t52488, NM(123), SITE(32988)); double d_27379 = (less(r_27373, Value(0.5), 0) ? 1.0 : (-1.0)); double y_27380 = 11.0;
(void)({ const Value t52489 = P14_27374; ({ const Value t52490[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_27380)})})}), ({ const Value t52491[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_27376, undefined, t52491, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_27375))))}; invoke(t52489, NM(246), SITE(32989), t52490, uint32_t(3)); }); });
(void)({ const Value t52492 = P14_27374; ({ const Value t52493[] = {Value((-1.1)), Value((y_27380 - 0.1)), Value(2.2), Value(0.7), ({ const Value t52494[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27376, undefined, t52494, uint32_t(1)); }), Value(true)}; invoke(t52492, NM(82), SITE(32990), t52493, uint32_t(6)); }); });
Value g_27381 = ({ const Value t52495 = c2_27377; ({ const Value t52496[] = {({ const Value t52497 = P14_27374; ({ const Value t52498[] = {Value(0.0)}; invoke(t52497, NM(83), SITE(32991), t52498, uint32_t(1)); }); }), ({ const Value t52499 = P14_27374; ({ const Value t52500[] = {Value(y_27380)}; invoke(t52499, NM(241), SITE(32992), t52500, uint32_t(1)); }); }), ({ const Value t52501 = P14_27374; ({ const Value t52502[] = {Value((d_27379 * 8.0))}; invoke(t52501, NM(83), SITE(32993), t52502, uint32_t(1)); }); }), ({ const Value t52503 = P14_27374; ({ const Value t52504[] = {Value(0.0)}; invoke(t52503, NM(241), SITE(32994), t52504, uint32_t(1)); }); })}; invoke(t52495, NM(265), SITE(32995), t52496, uint32_t(4)); }); });
(void)({ const Value t52505 = g_27381; ({ const Value t52506[] = {Value(0.0), ({ const Value t52507 = K_27369; ({ const Value t52508[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t52507, NM(233), SITE(32996), t52508, uint32_t(2)); }); })}; invoke(t52505, NM(43), SITE(32997), t52506, uint32_t(2)); }); });
(void)({ const Value t52509 = g_27381; ({ const Value t52510[] = {Value(1.0), ({ const Value t52511 = K_27369; ({ const Value t52512[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t52511, NM(233), SITE(32998), t52512, uint32_t(2)); }); })}; invoke(t52509, NM(43), SITE(32999), t52510, uint32_t(2)); }); });
(void)({ const Value t52513 = g_27381; set(c2_27377, NM(25), t52513, SITE(33000)); t52513; });
(void)({ const Value t52514 = c2_27377; invoke(t52514, NM(159), SITE(33001), nullptr, uint32_t(0)); });
(void)({ const Value t52515 = c2_27377; ({ const Value t52516[] = {({ const Value t52517 = P14_27374; ({ const Value t52518[] = {Value((-0.9))}; invoke(t52517, NM(83), SITE(33002), t52518, uint32_t(1)); }); }), ({ const Value t52519 = P14_27374; ({ const Value t52520[] = {Value(y_27380)}; invoke(t52519, NM(241), SITE(33003), t52520, uint32_t(1)); }); })}; invoke(t52515, NM(166), SITE(33004), t52516, uint32_t(2)); }); });
(void)({ const Value t52521 = c2_27377; ({ const Value t52522[] = {({ const Value t52523 = P14_27374; ({ const Value t52524[] = {Value(0.9)}; invoke(t52523, NM(83), SITE(33005), t52524, uint32_t(1)); }); }), ({ const Value t52525 = P14_27374; ({ const Value t52526[] = {Value(y_27380)}; invoke(t52525, NM(241), SITE(33006), t52526, uint32_t(1)); }); })}; invoke(t52521, NM(165), SITE(33007), t52522, uint32_t(2)); }); });
(void)({ const Value t52527 = c2_27377; ({ const Value t52528[] = {({ const Value t52529 = P14_27374; ({ const Value t52530[] = {Value(((d_27379 * 8.0) + 5.0))}; invoke(t52529, NM(83), SITE(33008), t52530, uint32_t(1)); }); }), ({ const Value t52531 = P14_27374; ({ const Value t52532[] = {Value(0.0)}; invoke(t52531, NM(241), SITE(33009), t52532, uint32_t(1)); }); })}; invoke(t52527, NM(165), SITE(33010), t52528, uint32_t(2)); }); });
(void)({ const Value t52533 = c2_27377; ({ const Value t52534[] = {({ const Value t52535 = P14_27374; ({ const Value t52536[] = {Value(((d_27379 * 8.0) - 5.0))}; invoke(t52535, NM(83), SITE(33011), t52536, uint32_t(1)); }); }), ({ const Value t52537 = P14_27374; ({ const Value t52538[] = {Value(0.0)}; invoke(t52537, NM(241), SITE(33012), t52538, uint32_t(1)); }); })}; invoke(t52533, NM(165), SITE(33013), t52534, uint32_t(2)); }); });
(void)({ const Value t52539 = c2_27377; invoke(t52539, NM(161), SITE(33014), nullptr, uint32_t(0)); });
(void)({ const Value t52540 = TX(2143); set(c2_27377, NM(25), t52540, SITE(33015)); t52540; });
for (Walk t52541(listed({Value((-0.7)), Value(0.1)})); t52541.next();) { Value x_27382 = t52541.now();
(void)({ const Value t52542 = c2_27377; ({ const Value t52543[] = {({ const Value t52544 = P14_27374; ({ const Value t52545[] = {x_27382}; invoke(t52544, NM(83), SITE(33016), t52545, uint32_t(1)); }); }), ({ const Value t52546 = P14_27374; ({ const Value t52547[] = {Value((y_27380 + 0.4))}; invoke(t52546, NM(241), SITE(33017), t52547, uint32_t(1)); }); }), Value((0.6 * num(m3_27375))), Value((0.32 * num(m3_27375)))}; invoke(t52542, NM(44), SITE(33018), t52543, uint32_t(4)); }); });
}
(void)({ const Value t52548[] = {K_27369, ({ const Value t52549 = P14_27374; ({ const Value t52550[] = {Value(0.0)}; invoke(t52549, NM(83), SITE(33019), t52550, uint32_t(1)); }); }), ({ const Value t52551 = P14_27374; ({ const Value t52552[] = {Value((y_27380 + 0.2))}; invoke(t52551, NM(241), SITE(33020), t52552, uint32_t(1)); }); }), Value((3.4 * num(m3_27375))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_2242, undefined, t52548, uint32_t(6)); });
(void)({ const Value t52555 = ({ const Value t52553 = K_27369; ({ const Value t52554[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t52553, NM(233), SITE(33021), t52554, uint32_t(2)); }); }); set(c2_27377, NM(25), t52555, SITE(33022)); t52555; });
{ double i_27383 = 0.0;
for (; (i_27383 < 16.0); (i_27383 = (i_27383 + 1.0))) {
{
const Value t52557 = listOf(f59(time_27378, Value(0.03), Value(i_27383), Value(19.0))); Value u_27384 = element(t52557, 0.0); Value r4_27385 = element(t52557, 1.0); double Y_27386 = (y_27380 * (1.0 - num(u_27384))); double w_27387 = (1.0 + ((1.0 - (Y_27386 / y_27380)) * 5.0));
(void)({ const Value t52558 = c2_27377; ({ const Value t52559[] = {({ const Value t52560 = P14_27374; ({ const Value t52561[] = {Value(({ double t52563 = ((d_27379 * 8.0) * num(u_27384)); (t52563 + (((num(({ const Value t52562[] = {Value(1.0)}; call(r4_27385, undefined, t52562, uint32_t(1)); })) - 0.5) * 1.6) * w_27387)); }))}; invoke(t52560, NM(83), SITE(33023), t52561, uint32_t(1)); }); }), ({ const Value t52564 = P14_27374; ({ const Value t52565[] = {Value(Y_27386)}; invoke(t52564, NM(241), SITE(33024), t52565, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t52558, NM(44), SITE(33025), t52559, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3144(const Call& c) { (void)c;  return Value(f3144(c[0], c[1], c[2], c[3], c[4])); }
// function 92545
Value w3315(const Call& c) { (void)c;   const double N8_28645 = num(c.fn->held_()[0]); const Value a2_28639 = c.fn->held_()[1]; const Value b_28640 = c.fn->held_()[2]; const double H6_28644 = num(c.fn->held_()[3]);  Value __28648 = c[0]; Value q2_28649 = c[1]; 
double u_28650 = (num(q2_28649) / (N8_28645 - 1.0));
return listed({Value(({ double t55474 = (num(a2_28639) - 0.35); (t55474 + (((num(b_28640) - num(a2_28639)) + 0.7) * u_28650)); })), Value(((H6_28644 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_28650) - 1.0)), 3.0))))});
}
// dice5 94655
Value f3399(Value world_29311, Value n3_29312, double i_29313, double X_29314) { Globals& G = *now_; 
Value M7_29315 = ({ const Value t56792 = ({ const Value t56795 = world_29311; Value t56794 = get(t56795, NM(1636), SITE(35653)); if (!truthy(t56794)) { t56794 = Value(object()); set(t56795, NM(1636), t56794, SITE(35654)); } t56794; }); const Value t56793 = n3_29312; Value t56791 = element(t56792, t56793); if (!truthy(t56791)) { t56791 = made(SHAPE(334), {({ const Value t56797 = ({ const Value t56796[] = {Value(1024.0)}; construct(global(NM(1286), SITE(35655)), t56796, uint32_t(1)); }); ({ const Value t56798[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t56797, NM(161), SITE(35656), t56798, uint32_t(1)); }); }), Value(array())}); put(t56792, t56793, t56791); } t56791; }); double at14_29316 = double(i32(i_29313) & i32(1023.0));
if (equal(element(get(M7_29315, NM(110), SITE(35657)), at14_29316), Value(i_29313))) {
return element(get(M7_29315, NM(167), SITE(35658)), at14_29316);
}
Value sd_29317 = get(world_29311, NM(106), SITE(35659));
(void)({ const double t56799 = i_29313; put(get(M7_29315, NM(110), SITE(35660)), Value(at14_29316), Value(t56799)); t56799; });
return ({ Value t56807 = get(M7_29315, NM(167), SITE(35661)); ({ const Value t56806 = made(SHAPE(521), {Value(({ double t56802 = (num(({ const Value t56800[] = {sd_29317, add(Value(3580.0), n3_29312), Value((X_29314 / 90.0))}; call(G.noise_227, undefined, t56800, uint32_t(3)); })) * 0.7); (t56802 + (num(({ const Value t56801[] = {sd_29317, add(Value(3581.0), n3_29312), Value((X_29314 / 26.0))}; call(G.noise_227, undefined, t56801, uint32_t(3)); })) * 0.3)); })), ({ Value t56805 = ({ const Value t56803[] = {sd_29317, add(Value(3585.0), n3_29312), Value((X_29314 / 130.0))}; call(G.noise_227, undefined, t56803, uint32_t(3)); }); add(t56805, Value((0.3 * num(({ const Value t56804[] = {sd_29317, add(Value(3586.0), n3_29312), Value((X_29314 / 40.0))}; call(G.noise_227, undefined, t56804, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t56807, Value(at14_29316), t56806); t56806; }); });
}
// area5 95888
Value f3526(Value l_30248, Value col_30249, Value c2_30215) { 
(void)({ const Value t59088 = c2_30215; invoke(t59088, NM(159), SITE(36801), nullptr, uint32_t(0)); });
(void)({ const Value t59089 = l_30248; ({ const Value t59090[] = {Value(function(w3527, "", 2, {c2_30215}, 2))}; invoke(t59089, NM(21), SITE(36802), t59090, uint32_t(1)); }); });
(void)({ const Value t59091 = c2_30215; invoke(t59091, NM(164), SITE(36803), nullptr, uint32_t(0)); });
(void)({ const Value t59092 = col_30249; set(c2_30215, NM(25), t59092, SITE(36804)); t59092; });
(void)({ const Value t59093 = c2_30215; invoke(t59093, NM(161), SITE(36805), nullptr, uint32_t(0)); });
return undefined;
}
// H6 95942
Value f3531(Value X_30290, Value world_30283) { 
return ({ const Value t59186 = world_30283; ({ const Value t59187[] = {X_30290}; invoke(t59186, NM(40), SITE(36873), t59187, uint32_t(1)); }); });
}
// build4 101965
Value f3732(Value sc_31887, Value L3_31888, Value out10_31889, Value t_31890) { Globals& G = *now_; 
Value w_31891 = get(sc_31887, NM(4), SITE(38596)); double a2_31892 = ({ Value t62788 = get(t_31890, NM(77), SITE(38597)); Jmax(num(t62788), num(get(out10_31889, NM(77), SITE(38598)))); }); double b_31893 = ({ Value t62790 = get(t_31890, NM(75), SITE(38599)); Jmin(num(t62790), num(({ Value t62789 = get(out10_31889, NM(77), SITE(38600)); add(t62789, get(out10_31889, NM(58), SITE(38601))); }))); });
if (((b_31893 - a2_31892) < 0.05)) {
return undefined;
}
Value K_31894 = ({ const Value t62791[] = {w_31891, t_31890}; call(G.kitOf2_298, undefined, t62791, uint32_t(2)); }); Value C5_31895 = construct(global(NM(396), SITE(38602)), nullptr, uint32_t(0));
Value tint4_31899 = (({ Value t62792 = element(get(K_31894, NM(271), SITE(38603)), 0.0); less(t62792, add(element(get(K_31894, NM(271), SITE(38604)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_31904 = f26(w_31891, t_31890, (a2_31892 - 4.0), (b_31893 + 4.0), K_31894); Value holes2_31905 = ({ const Value t62793 = list5_31904; ({ const Value t62794[] = {Value(function(w3740, "", 1, {}, 2))}; invoke(t62793, NM(52), SITE(38605), t62794, uint32_t(1)); }); });
Value cut3_31906 = ({ const Value t62795[] = {listed({Value(a2_31892), Value(b_31893)})}; construct(global(NM(454), SITE(38606)), t62795, uint32_t(1)); });
{ Value s2_31941 = ({ Value t62800 = get(t_31890, NM(77), SITE(38607)); add(t62800, Value((({ double t62799 = std::ceil(({ double t62798 = (a2_31892 - num(get(t_31890, NM(77), SITE(38608)))); (t62798 / (G.LAMPS2_299 / 2.0)); })); (t62799 * G.LAMPS2_299); }) / 2.0))); });
for (; less(s2_31941, Value(b_31893), 0); (void)(s2_31941 = ({ Value t62796 = s2_31941; add(t62796, Value((G.LAMPS2_299 / 2.0))); }))) {
if (less(s2_31941, Value(a2_31892), 1)) {
(void)({ const Value t62801 = cut3_31906; ({ const Value t62802[] = {s2_31941}; invoke(t62801, NM(232), SITE(38609), t62802, uint32_t(1)); }); });
}
} }
for (Walk t62803(holes2_31905); t62803.next();) { Value q2_31942 = t62803.now();
for (Walk t62804(listed({Value((-1.0)), Value(1.0)})); t62804.next();) { Value e_31943 = t62804.now();
{
Value s2_31944 = ({ Value t62806 = get(q2_31942, NM(83), SITE(38610)); add(t62806, Value((num(e_31943) * num(get(({ const Value t62805[] = {q2_31942}; call(G.niche_300, undefined, t62805, uint32_t(1)); }), NM(345), SITE(38611)))))); });
if ((less(s2_31944, Value(a2_31892), 1) && less(s2_31944, Value(b_31893), 0))) {
(void)({ const Value t62807 = cut3_31906; ({ const Value t62808[] = {s2_31944}; invoke(t62807, NM(232), SITE(38612), t62808, uint32_t(1)); }); });
}
}
}
}
Value S37_31907 = ({ const Value t62810 = ({ Arr* t62809 = array(1); spread(t62809, cut3_31906); Value{t62809}; }); ({ const Value t62811[] = {Value(function(w3741, "", 2, {}, 2))}; invoke(t62810, NM(67), SITE(38613), t62811, uint32_t(1)); }); });

Value coat3_31910 = (truthy(get(K_31894, NM(1021), SITE(38615))) ? f3736(({ const Value t62812[] = {get(K_31894, NM(1021), SITE(38614)), Value(0.5)}; call(G.dim4_3265, undefined, t62812, uint32_t(2)); }), tint4_31899) : f3736(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_31899)); Value foot8_31911 = (truthy(get(K_31894, NM(1021), SITE(38617))) ? f3736(({ const Value t62813[] = {({ const Value t62814[] = {get(K_31894, NM(1021), SITE(38616)), Value(0.5)}; call(G.dim4_3265, undefined, t62814, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc7_3266, undefined, t62813, uint32_t(3)); }), tint4_31899) : f3736(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_31899)); Value roof4_31912 = f3736(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_31899);
{ double i_31969 = 0.0;
for (; ({ double t62816 = (i_31969 + 1.0); less(Value(t62816), lengthOf(S37_31907, SITE(38618)), 0); }); (i_31969 = (i_31969 + 1.0))) {
{
Value s0_31970 = element(S37_31907, i_31969); Value s1_31971 = element(S37_31907, (i_31969 + 1.0)); double m3_31972 = (num(add(s0_31970, s1_31971)) / 2.0); double l0_31973 = ({ double t62817 = f3737(s0_31970, t_31890); (t62817 * f3739(m3_31972, t_31890, K_31894)); }); double l1_31974 = ({ double t62818 = f3737(s1_31971, t_31890); (t62818 * f3739(m3_31972, t_31890, K_31894)); }); Value p_31975 = f3733(s0_31970, C5_31895, sc_31887, out10_31889); Value q2_31976 = f3733(s1_31971, C5_31895, sc_31887, out10_31889);
(void)({ p_31975; undefined; });
(void)({ q2_31976; undefined; });
for (Walk t62819(listed({Value((-1.0)), Value(1.0)})); t62819.next();) { Value e_31977 = t62819.now();
{
Value hole5_31978 = ({ const Value t62820 = holes2_31905; ({ const Value t62821[] = {Value(function(w3744, "", 1, {e_31977, Value(m3_31972)}, 2))}; invoke(t62820, NM(355), SITE(38619), t62821, uint32_t(1)); }); }); Value H6_31979 = (truthy(hole5_31978) ? get(({ const Value t62822[] = {hole5_31978}; call(G.niche_300, undefined, t62822, uint32_t(1)); }), NM(428), SITE(38620)) : Value(0.0));
if (!truthy(hole5_31978)) {
{
(void)({ double t62825 = G.FOOT_3271; Value t62826 = ({ const Value t62823[] = {foot8_31911, Value((l0_31973 * 0.72))}; call(G.dim4_3265, undefined, t62823, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, Value(0.0), Value(t62825), 0.0, 0.0, t62826, ({ const Value t62824[] = {foot8_31911, Value((l1_31974 * 0.72))}; call(G.dim4_3265, undefined, t62824, uint32_t(2)); }), 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t62829 = G.FOOT_3271; double t62830 = G.PANEL3_3270; Value t62831 = ({ const Value t62827[] = {coat3_31910, Value(l0_31973)}; call(G.dim4_3265, undefined, t62827, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, Value(t62829), Value(t62830), 0.0, 0.0, t62831, ({ const Value t62828[] = {coat3_31910, Value(l1_31974)}; call(G.dim4_3265, undefined, t62828, uint32_t(2)); }), 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
} else {
if (less(H6_31979, Value(G.PANEL3_3270), 0)) {
(void)({ double t62834 = G.PANEL3_3270; Value t62835 = ({ const Value t62832[] = {coat3_31910, Value(l0_31973)}; call(G.dim4_3265, undefined, t62832, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, H6_31979, Value(t62834), 0.0, 0.0, t62835, ({ const Value t62833[] = {coat3_31910, Value(l1_31974)}; call(G.dim4_3265, undefined, t62833, uint32_t(2)); }), 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
(void)({ double t62838 = G.PANEL3_3270; Value t62839 = ({ const Value t62836[] = {roof4_31912, Value((0.7 * l0_31973))}; call(G.dim4_3265, undefined, t62836, uint32_t(2)); }); f3743(e_31977, s0_31970, s1_31971, Value(t62838), Value(2.75), 0.0, 0.0, t62839, ({ const Value t62837[] = {roof4_31912, Value((0.7 * l1_31974))}; call(G.dim4_3265, undefined, t62837, uint32_t(2)); }), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t62842 = (G.PANEL3_3270 - 0.04); double t62843 = (G.PANEL3_3270 + 0.08); Value t62844 = f3736(({ const Value t62840[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_31973)}; call(G.dim4_3265, undefined, t62840, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value(t62842), Value(t62843), 0.05, 0.05, t62844, f3736(({ const Value t62841[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_31974)}; call(G.dim4_3265, undefined, t62841, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
if (truthy(({ const Value t62845 = get(K_31894, NM(48), SITE(38621)); !truthy(t62845) ? t62845 : Value(!truthy(hole5_31978)); }))) {
(void)({ double t62848 = G.FOOT_3271; double t62849 = (G.FOOT_3271 + 0.16); Value t62850 = f3736(({ const Value t62846[] = {get(K_31894, NM(48), SITE(38622)), Value((0.55 * l0_31973))}; call(G.dim4_3265, undefined, t62846, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value(t62848), Value(t62849), 0.03, 0.03, t62850, f3736(({ const Value t62847[] = {get(K_31894, NM(48), SITE(38623)), Value((0.55 * l1_31974))}; call(G.dim4_3265, undefined, t62847, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
(void)({ double t62853 = G.KERB3_3272; Value t62854 = f3736(({ const Value t62851[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_31973)}; call(G.dim4_3265, undefined, t62851, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value(0.17), Value(0.17), 0.0, t62853, t62854, f3736(({ const Value t62852[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_31974)}; call(G.dim4_3265, undefined, t62852, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
if (!truthy(get(K_31894, NM(1464), SITE(38624)))) {
(void)({ double t62857 = G.KERB3_3272; double t62858 = G.KERB3_3272; Value t62859 = f3736(({ const Value t62855[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_31973)}; call(G.dim4_3265, undefined, t62855, uint32_t(2)); }), tint4_31899); f3743(e_31977, s0_31970, s1_31971, Value((-0.12)), Value(0.17), t62857, t62858, t62859, f3736(({ const Value t62856[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_31974)}; call(G.dim4_3265, undefined, t62856, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
} }
if (truthy(get(K_31894, NM(1464), SITE(38625)))) {
{ double n3_31981 = std::floor(((a2_31892 - num(get(t_31890, NM(77), SITE(38626)))) / 2.5));
for (; less(({ Value t62861 = get(t_31890, NM(77), SITE(38627)); add(t62861, Value((n3_31981 * 2.5))); }), Value((b_31893 - 0.01)), 0); (n3_31981 = (n3_31981 + 1.0))) {
{
double s2_31982 = Jmax(a2_31892, num(({ Value t62862 = get(t_31890, NM(77), SITE(38628)); add(t62862, Value((n3_31981 * 2.5))); }))); double s1_31983 = Jmin(b_31893, num(add(({ Value t62863 = get(t_31890, NM(77), SITE(38629)); add(t62863, Value((n3_31981 * 2.5))); }), Value(2.5)))); double l_31984 = f3737(Value((s2_31982 + 1.2)), t_31890);
for (Walk t62864(listed({Value((-1.0)), Value(1.0)})); t62864.next();) { Value e_31985 = t62864.now();
(void)({ double t62869 = G.KERB3_3272; double t62870 = G.KERB3_3272; Value t62871 = f3736(({ const Value t62865[] = {({ Value t62866 = get(K_31894, NM(1464), SITE(38630)); element(t62866, double(i32(n3_31981) & i32(1.0))); }), Value((0.62 * l_31984))}; call(G.dim4_3265, undefined, t62865, uint32_t(2)); }), tint4_31899); f3743(e_31985, Value(s2_31982), Value(s1_31983), Value((-0.12)), Value(0.17), t62869, t62870, t62871, f3736(({ const Value t62867[] = {({ Value t62868 = get(K_31894, NM(1464), SITE(38631)); element(t62868, double(i32(n3_31981) & i32(1.0))); }), Value((0.62 * l_31984))}; call(G.dim4_3265, undefined, t62867, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
} }
}
for (Walk t62872(listed({listed({get(t_31890, NM(77), SITE(38632)), Value(equal(Value(a2_31892), get(t_31890, NM(77), SITE(38633))))}), listed({get(t_31890, NM(75), SITE(38634)), Value(equal(Value(b_31893), get(t_31890, NM(75), SITE(38635))))})})); t62872.next();) { const Value t62873 = listOf(t62872.now()); Value s2_31986 = element(t62873, 0.0); Value on13_31987 = element(t62873, 1.0);
if (truthy(on13_31987)) {
{
Value p_31988 = f3733(s2_31986, C5_31895, sc_31887, out10_31889);
for (Walk t62874(listed({Value((-1.0)), Value(1.0)})); t62874.next();) { Value e_31989 = t62874.now();
{
Value o0_31990 = f3735(p_31988, e_31989); double o1_31991 = (num(o0_31990) - (num(e_31989) * G.KERB3_3272));
(void)({ const Value t62875 = L3_31888; ({ const Value t62876[] = {f3734(p_31988, o0_31990, Value((-0.5)), out10_31889), f3734(p_31988, Value(o1_31991), Value((-0.5)), out10_31889), f3734(p_31988, Value(o1_31991), Value(0.17), out10_31889), f3734(p_31988, o0_31990, Value(0.17), out10_31889), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t62875, NM(1626), SITE(38636), t62876, uint32_t(6)); }); });
}
}
}
}
}
double N8_31913 = 26.0; Value SN_31916 = Value(array()); Value CS_31917 = Value(array());
{ double j_31994 = 0.0;
for (; (j_31994 <= N8_31913); (j_31994 = (j_31994 + 1.0))) {
{
(void)({ double t62879 = j_31994; ({ const double t62878 = Jpow(Jmax(0.0, std::sin(((M_PI * j_31994) / N8_31913))), 0.92); put(SN_31916, Value(t62879), Value(t62878)); t62878; }); });
(void)({ double t62881 = j_31994; ({ const double t62880 = (-std::cos(((M_PI * j_31994) / N8_31913))); put(CS_31917, Value(t62881), Value(t62880)); t62880; }); });
}
} }


Value rowsOf2_31921 = (truthy(get(K_31894, NM(30), SITE(38637))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_32020 = listed({Value(a2_31892)});
{ Value s2_32022 = ({ Value t62886 = get(t_31890, NM(77), SITE(38638)); add(t62886, Value((({ double t62885 = (std::floor(({ double t62884 = (a2_31892 - num(get(t_31890, NM(77), SITE(38639)))); (t62884 / (G.LAMPS2_299 / 4.0)); })) + 1.0); (t62885 * G.LAMPS2_299); }) / 4.0))); });
for (; less(s2_32022, Value((b_31893 - 0.05)), 0); (void)(s2_32022 = ({ Value t62882 = s2_32022; add(t62882, Value((G.LAMPS2_299 / 4.0))); }))) {
if (less(s2_32022, Value((a2_31892 + 0.05)), 1)) {
(void)({ const Value t62887 = cuts2_32020; ({ const Value t62888[] = {s2_32022}; invoke(t62887, NM(2), SITE(38640), t62888, uint32_t(1)); }); });
}
} }
(void)({ const Value t62889 = cuts2_32020; ({ const Value t62890[] = {Value(b_31893)}; invoke(t62889, NM(2), SITE(38641), t62890, uint32_t(1)); }); });
Value was_32021 = null;
for (Walk t62891(cuts2_32020); t62891.next();) { Value s2_32023 = t62891.now();
{
Value p_32024 = f3733(s2_32023, C5_31895, sc_31887, out10_31889); double r_32025 = f3746(p_32024); double g2_32026 = f3748(p_32024); Value P14_32027 = Value(array()); Value c2_32028 = Value(array()); Value w2_32029 = Value(array()); double x_32030 = f3742(s2_32023, t_31890, K_31894);
{ double j_32031 = 0.0;
for (; (j_32031 <= N8_31913); (j_32031 = (j_32031 + 1.0))) {
{
double o_32032 = (num(element(CS_31917, j_32031)) * r_32025); double h4_32033 = (2.75 + (2.95 * num(element(SN_31916, j_32031)))); Value up6_32034 = ({ const Value t62893[] = {Value(((h4_32033 - 2.75) / 2.95))}; call(G.clamp4_222, undefined, t62893, uint32_t(1)); }); double soot_32035 = (1.0 - ({ double t62896 = (0.16 * num(({ const Value t62894[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38642)))) | i32(0.0))), Value((1245.0 + Jmod(j_32031, 5.0))), Value(std::floor(((num(s2_32023) - num(get(t_31890, NM(77), SITE(38643)))) / 9.0)))}; call(G.hash_226, undefined, t62894, uint32_t(3)); }))); (t62896 * num(({ const Value t62895[] = {up6_32034, Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t62895, uint32_t(3)); }))); }));
(void)({ const Value t62897 = P14_32027; ({ const Value t62898[] = {f3734(p_32024, Value((f3745(p_32024) + o_32032)), Value(h4_32033), out10_31889)}; invoke(t62897, NM(2), SITE(38644), t62898, uint32_t(1)); }); });
(void)({ const Value t62899 = c2_32028; ({ const Value t62900[] = {({ const Value t62901[] = {roof4_31912, Value((({ double t62903 = ({ double t62902 = (0.5 + (0.34 * Jpow((1.0 - num(up6_32034)), 1.5))); (t62902 + (0.16 * f3737(s2_32023, t_31890))); }); (t62903 + (1.15 * f3750(o_32032, h4_32033, s2_32023, t_31890, rowsOf2_31921))); }) * soot_32035))}; call(G.dim4_3265, undefined, t62901, uint32_t(2)); })}; invoke(t62899, NM(2), SITE(38645), t62900, uint32_t(1)); }); });
double f3_32036 = (j_32031 / N8_31913);
(void)({ const Value t62904 = w2_32029; ({ const Value t62905[] = {listed({Value(x_32030), ((f3_32036 < 0.5) ? ({ const Value t62906[] = {Value(2.75), Value(g2_32026), Value((f3_32036 * 2.0))}; call(G.mix3_223, undefined, t62906, uint32_t(3)); }) : add(({ const Value t62907[] = {Value(g2_32026), Value(2.75), Value(((f3_32036 * 2.0) - 1.0))}; call(G.mix3_223, undefined, t62907, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t62904, NM(2), SITE(38646), t62905, uint32_t(1)); }); });
}
} }
if (truthy(was_32021)) {
{ double j_32037 = 0.0;
for (; (j_32037 < N8_31913); (j_32037 = (j_32037 + 1.0))) {
{
Value A3_32038 = was_32021;
(void)({ const Value t62909 = L3_31888; ({ Arr* t62910 = array(4); t62910->push(({ Value t62911 = get(A3_32038, NM(633), SITE(38647)); element(t62911, j_32037); })); t62910->push(({ Value t62912 = get(A3_32038, NM(128), SITE(38648)); element(t62912, j_32037); })); t62910->push(Value(18.0)); spread(t62910, ({ Value t62913 = get(A3_32038, NM(4), SITE(38649)); element(t62913, j_32037); })); const Value t62910r = invoke(t62909, NM(448), SITE(38650), t62910->a, uint32_t(t62910->n)); keep(t62910); t62910r; }); });
(void)({ const Value t62914 = L3_31888; ({ Arr* t62915 = array(4); t62915->push(element(P14_32027, j_32037)); t62915->push(element(c2_32028, j_32037)); t62915->push(Value(18.0)); spread(t62915, element(w2_32029, j_32037)); const Value t62915r = invoke(t62914, NM(448), SITE(38651), t62915->a, uint32_t(t62915->n)); keep(t62915); t62915r; }); });
(void)({ const Value t62916 = L3_31888; ({ Arr* t62917 = array(4); t62917->push(element(P14_32027, (j_32037 + 1.0))); t62917->push(element(c2_32028, (j_32037 + 1.0))); t62917->push(Value(18.0)); spread(t62917, element(w2_32029, (j_32037 + 1.0))); const Value t62917r = invoke(t62916, NM(448), SITE(38652), t62917->a, uint32_t(t62917->n)); keep(t62917); t62917r; }); });
(void)({ const Value t62918 = L3_31888; ({ Arr* t62919 = array(4); t62919->push(({ Value t62920 = get(A3_32038, NM(633), SITE(38653)); element(t62920, j_32037); })); t62919->push(({ Value t62921 = get(A3_32038, NM(128), SITE(38654)); element(t62921, j_32037); })); t62919->push(Value(18.0)); spread(t62919, ({ Value t62922 = get(A3_32038, NM(4), SITE(38655)); element(t62922, j_32037); })); const Value t62919r = invoke(t62918, NM(448), SITE(38656), t62919->a, uint32_t(t62919->n)); keep(t62919); t62919r; }); });
(void)({ const Value t62923 = L3_31888; ({ Arr* t62924 = array(4); t62924->push(element(P14_32027, (j_32037 + 1.0))); t62924->push(element(c2_32028, (j_32037 + 1.0))); t62924->push(Value(18.0)); spread(t62924, element(w2_32029, (j_32037 + 1.0))); const Value t62924r = invoke(t62923, NM(448), SITE(38657), t62924->a, uint32_t(t62924->n)); keep(t62924); t62924r; }); });
(void)({ const Value t62925 = L3_31888; ({ Arr* t62926 = array(4); t62926->push(({ Value t62927 = get(A3_32038, NM(633), SITE(38658)); element(t62927, (j_32037 + 1.0)); })); t62926->push(({ Value t62928 = get(A3_32038, NM(128), SITE(38659)); element(t62928, (j_32037 + 1.0)); })); t62926->push(Value(18.0)); spread(t62926, ({ Value t62929 = get(A3_32038, NM(4), SITE(38660)); element(t62929, (j_32037 + 1.0)); })); const Value t62926r = invoke(t62925, NM(448), SITE(38661), t62926->a, uint32_t(t62926->n)); keep(t62926); t62926r; }); });
}
} }
}
(void)(was_32021 = made(SHAPE(575), {P14_32027, c2_32028, w2_32029}));
}
}
}
if (truthy(get(K_31894, NM(65), SITE(38662)))) {
{ double n3_32039 = std::ceil(((a2_31892 - num(get(t_31890, NM(77), SITE(38663)))) / 4.0));
for (; less(({ Value t62931 = get(t_31890, NM(77), SITE(38664)); add(t62931, Value((n3_32039 * 4.0))); }), Value((b_31893 - 0.3)), 0); (n3_32039 = (n3_32039 + 1.0))) {
{
Value s2_32040 = ({ Value t62932 = get(t_31890, NM(77), SITE(38665)); add(t62932, Value((n3_32039 * 4.0))); }); double l_32041 = f3737(s2_32040, t_31890);
if (((n3_32039 < 1.0) || less(s2_32040, Value(a2_31892), 0))) {
continue;
}
(void)({ Value t62934 = add(s2_32040, Value(0.16)); f3749(s2_32040, t62934, 0.13, f3736(({ const Value t62933[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62933, uint32_t(2)); }), tint4_31899), Value(0.0), MISSING, MISSING, MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
Value p_32042 = f3733(s2_32040, C5_31895, sc_31887, out10_31889);
{ double j_32043 = 0.0;
for (; (j_32043 < N8_31913); (j_32043 = (j_32043 + 1.0))) {
(void)({ const Value t62936 = L3_31888; ({ const Value t62937[] = {f3747(p_32042, Value((j_32043 / N8_31913)), Value(0.0), out10_31889), f3747(p_32042, Value(((j_32043 + 1.0) / N8_31913)), Value(0.0), out10_31889), f3747(p_32042, Value(((j_32043 + 1.0) / N8_31913)), Value(0.13), out10_31889), f3747(p_32042, Value((j_32043 / N8_31913)), Value(0.13), out10_31889), f3736(({ const Value t62938[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62938, uint32_t(2)); }), tint4_31899), Value(18.0)}; invoke(t62936, NM(1626), SITE(38666), t62937, uint32_t(6)); }); });
} }
for (Walk t62939(listed({Value((-1.0)), Value(1.0)})); t62939.next();) { Value e_32044 = t62939.now();
(void)({ Value t62942 = add(s2_32040, Value(0.16)); Value t62943 = f3736(({ const Value t62940[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62940, uint32_t(2)); }), tint4_31899); f3743(e_32044, s2_32040, t62942, Value(0.17), Value(2.75), 0.13, 0.13, t62943, f3736(({ const Value t62941[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32041)}; call(G.dim4_3265, undefined, t62941, uint32_t(2)); }), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
} }
}
double U0_31923 = 0.165; double U1_31924 = (U0_31923 + (0.4 / ((M_PI * (f3746(f3733(Value(a2_31892), C5_31895, sc_31887, out10_31889)) + 2.95)) / 2.0)));
{ double n3_32045 = std::floor(((a2_31892 - num(get(t_31890, NM(77), SITE(38667)))) / 6.0));
for (; less(({ Value t62945 = get(t_31890, NM(77), SITE(38668)); add(t62945, Value((n3_32045 * 6.0))); }), Value((b_31893 - 0.01)), 0); (n3_32045 = (n3_32045 + 1.0))) {
{
double s0_32046 = Jmax(a2_31892, num(({ Value t62946 = get(t_31890, NM(77), SITE(38669)); add(t62946, Value((n3_32045 * 6.0))); }))); double s1_32047 = Jmin(b_31893, num(add(({ Value t62947 = get(t_31890, NM(77), SITE(38670)); add(t62947, Value((n3_32045 * 6.0))); }), Value(6.0))));
if (((s1_32047 - s0_32046) < 0.05)) {
continue;
}
Value p_32048 = f3733(Value(s0_32046), C5_31895, sc_31887, out10_31889); Value q2_32049 = f3733(Value(s1_32047), C5_31895, sc_31887, out10_31889); double l0_32050 = f3737(Value(s0_32046), t_31890); double l1_32051 = f3737(Value(s1_32047), t_31890);
for (Walk t62948(listed({Value(function(w3751, "", 1, {}, 2)), Value(function(w3752, "", 1, {}, 2))})); t62948.next();) { Value f3_32054 = t62948.now();
{
for (Walk t62949(listed({listed({Value(U0_31923), Value(0.24), Value(U1_31924), Value(0.24), Value(0.5)}), listed({Value(U0_31923), Value(0.24), Value(U0_31923), Value(0.17), Value(0.74)}), listed({Value(U1_31924), Value(0.24), Value(U1_31924), Value(0.17), Value(0.4)})})); t62949.next();) { const Value t62950 = listOf(t62949.now()); Value u0_32055 = element(t62950, 0.0); Value d0_32056 = element(t62950, 1.0); Value u1_32057 = element(t62950, 2.0); Value d1_32058 = element(t62950, 3.0); Value k_32059 = element(t62950, 4.0);
{
Value c0_32060 = f3736(({ const Value t62951[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32059) * l0_32050))}; call(G.dim4_3265, undefined, t62951, uint32_t(2)); }), tint4_31899); Value c1_32061 = f3736(({ const Value t62952[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32059) * l1_32051))}; call(G.dim4_3265, undefined, t62952, uint32_t(2)); }), tint4_31899); Value A3_32062 = f3747(p_32048, ({ const Value t62953[] = {u0_32055}; call(f3_32054, undefined, t62953, uint32_t(1)); }), d0_32056, out10_31889); Value B12_32063 = f3747(q2_32049, ({ const Value t62954[] = {u0_32055}; call(f3_32054, undefined, t62954, uint32_t(1)); }), d0_32056, out10_31889); Value D9_32064 = f3747(q2_32049, ({ const Value t62955[] = {u1_32057}; call(f3_32054, undefined, t62955, uint32_t(1)); }), d1_32058, out10_31889); Value E2_32065 = f3747(p_32048, ({ const Value t62956[] = {u1_32057}; call(f3_32054, undefined, t62956, uint32_t(1)); }), d1_32058, out10_31889);
(void)({ const Value t62957 = L3_31888; ({ const Value t62958[] = {A3_32062, c0_32060, Value(18.0)}; invoke(t62957, NM(448), SITE(38671), t62958, uint32_t(3)); }); });
(void)({ const Value t62959 = L3_31888; ({ const Value t62960[] = {B12_32063, c1_32061, Value(18.0)}; invoke(t62959, NM(448), SITE(38672), t62960, uint32_t(3)); }); });
(void)({ const Value t62961 = L3_31888; ({ const Value t62962[] = {D9_32064, c1_32061, Value(18.0)}; invoke(t62961, NM(448), SITE(38673), t62962, uint32_t(3)); }); });
(void)({ const Value t62963 = L3_31888; ({ const Value t62964[] = {A3_32062, c0_32060, Value(18.0)}; invoke(t62963, NM(448), SITE(38674), t62964, uint32_t(3)); }); });
(void)({ const Value t62965 = L3_31888; ({ const Value t62966[] = {D9_32064, c1_32061, Value(18.0)}; invoke(t62965, NM(448), SITE(38675), t62966, uint32_t(3)); }); });
(void)({ const Value t62967 = L3_31888; ({ const Value t62968[] = {E2_32065, c0_32060, Value(18.0)}; invoke(t62967, NM(448), SITE(38676), t62968, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_32066 = std::ceil(((a2_31892 - num(get(t_31890, NM(77), SITE(38677)))) / 3.0));
for (; less(({ Value t62970 = get(t_31890, NM(77), SITE(38678)); add(t62970, Value((n3_32066 * 3.0))); }), Value((b_31893 - 0.2)), 0); (n3_32066 = (n3_32066 + 1.0))) {
{
Value s2_32067 = ({ Value t62971 = get(t_31890, NM(77), SITE(38679)); add(t62971, Value((n3_32066 * 3.0))); });
if (((n3_32066 < 1.0) || less(s2_32067, Value(a2_31892), 0))) {
continue;
}
Value p_32068 = f3733(s2_32067, C5_31895, sc_31887, out10_31889); Value q2_32069 = f3733(add(s2_32067, Value(0.07)), C5_31895, sc_31887, out10_31889); Value c2_32070 = f3736(({ const Value t62972[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f3737(s2_32067, t_31890))}; call(G.dim4_3265, undefined, t62972, uint32_t(2)); }), tint4_31899);
for (Walk t62973(listed({Value(function(w3753, "", 1, {}, 2)), Value(function(w3754, "", 1, {}, 2))})); t62973.next();) { Value f3_32073 = t62973.now();
{
for (Walk t62974(listed({Value((U0_31923 - 0.004)), Value((U1_31924 + 0.004))})); t62974.next();) { Value u_32074 = t62974.now();
(void)({ const Value t62975 = L3_31888; ({ const Value t62976[] = {f3747(p_32068, ({ const Value t62977[] = {u_32074}; call(f3_32073, undefined, t62977, uint32_t(1)); }), Value(0.0), out10_31889), f3747(p_32068, ({ const Value t62978[] = {add(u_32074, Value(0.004))}; call(f3_32073, undefined, t62978, uint32_t(1)); }), Value(0.0), out10_31889), f3747(p_32068, ({ const Value t62979[] = {add(u_32074, Value(0.004))}; call(f3_32073, undefined, t62979, uint32_t(1)); }), Value(0.26), out10_31889), f3747(p_32068, ({ const Value t62980[] = {u_32074}; call(f3_32073, undefined, t62980, uint32_t(1)); }), Value(0.26), out10_31889), c2_32070, Value(18.0)}; invoke(t62975, NM(1626), SITE(38680), t62976, uint32_t(6)); }); });
}
(void)({ const Value t62981 = L3_31888; ({ const Value t62982[] = {f3747(p_32068, ({ const Value t62983[] = {Value((U0_31923 - 0.004))}; call(f3_32073, undefined, t62983, uint32_t(1)); }), Value(0.26), out10_31889), f3747(p_32068, ({ const Value t62984[] = {Value((U1_31924 + 0.008))}; call(f3_32073, undefined, t62984, uint32_t(1)); }), Value(0.26), out10_31889), f3747(q2_32069, ({ const Value t62985[] = {Value((U1_31924 + 0.008))}; call(f3_32073, undefined, t62985, uint32_t(1)); }), Value(0.26), out10_31889), f3747(q2_32069, ({ const Value t62986[] = {Value((U0_31923 - 0.004))}; call(f3_32073, undefined, t62986, uint32_t(1)); }), Value(0.26), out10_31889), c2_32070, Value(18.0)}; invoke(t62981, NM(1626), SITE(38681), t62982, uint32_t(6)); }); });
}
}
if ((Jmod(n3_32066, 4.0) == 0.0)) {
{
Value g_32075 = f3736(({ const Value t62987[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f3737(s2_32067, t_31890))}; call(G.dim4_3265, undefined, t62987, uint32_t(2)); }), tint4_31899);
for (Walk t62988(rowsOf2_31921); t62988.next();) { Value r_32076 = t62988.now();
{
double e_32077 = (less(r_32076, Value(0.0), 0) ? 0.0 : 1.0); double u1_32078 = (std::acos(num(({ const Value t62989[] = {Value(({ double t62990 = (-num(r_32076)); (t62990 / f3746(p_32068)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t62989, uint32_t(3)); }))) / M_PI);
(void)({ Value t62991 = add(s2_32067, Value(0.8)); f3749(t62991, add(s2_32067, Value(0.87)), 0.06, g_32075, Value(0.0), (truthy(e_32077) ? u1_32078 : U1_31924), (truthy(e_32077) ? (1.0 - U1_31924) : u1_32078), 9.0, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
}
}
}
}
if ((Jmod(n3_32066, 16.0) == 7.0)) {
for (Walk t62992(listed({Value(function(w3755, "", 1, {}, 2)), Value(function(w3756, "", 1, {}, 2))})); t62992.next();) { Value f3_32081 = t62992.now();
{
Value z_32082 = f3733(add(s2_32067, Value(0.5)), C5_31895, sc_31887, out10_31889); Value c1_32083 = f3736(({ const Value t62993[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f3737(s2_32067, t_31890))}; call(G.dim4_3265, undefined, t62993, uint32_t(2)); }), tint4_31899); double u0_32084 = 0.225; double u1_32085 = 0.25;
(void)({ const Value t62994 = L3_31888; ({ const Value t62995[] = {f3747(p_32068, ({ const Value t62996[] = {Value(u0_32084)}; call(f3_32081, undefined, t62996, uint32_t(1)); }), Value(0.05), out10_31889), f3747(p_32068, ({ const Value t62997[] = {Value(u1_32085)}; call(f3_32081, undefined, t62997, uint32_t(1)); }), Value(0.05), out10_31889), f3747(p_32068, ({ const Value t62998[] = {Value(u1_32085)}; call(f3_32081, undefined, t62998, uint32_t(1)); }), Value(0.42), out10_31889), f3747(p_32068, ({ const Value t62999[] = {Value(u0_32084)}; call(f3_32081, undefined, t62999, uint32_t(1)); }), Value(0.42), out10_31889), ({ const Value t63000[] = {c1_32083, Value(0.8)}; call(G.dim4_3265, undefined, t63000, uint32_t(2)); }), Value(18.0)}; invoke(t62994, NM(1626), SITE(38682), t62995, uint32_t(6)); }); });
(void)({ const Value t63001 = L3_31888; ({ const Value t63002[] = {f3747(p_32068, ({ const Value t63003[] = {Value(u0_32084)}; call(f3_32081, undefined, t63003, uint32_t(1)); }), Value(0.42), out10_31889), f3747(p_32068, ({ const Value t63004[] = {Value(u1_32085)}; call(f3_32081, undefined, t63004, uint32_t(1)); }), Value(0.42), out10_31889), f3747(z_32082, ({ const Value t63005[] = {Value(u1_32085)}; call(f3_32081, undefined, t63005, uint32_t(1)); }), Value(0.42), out10_31889), f3747(z_32082, ({ const Value t63006[] = {Value(u0_32084)}; call(f3_32081, undefined, t63006, uint32_t(1)); }), Value(0.42), out10_31889), ({ const Value t63007[] = {c1_32083, Value(0.45)}; call(G.dim4_3265, undefined, t63007, uint32_t(2)); }), Value(18.0)}; invoke(t63001, NM(1626), SITE(38683), t63002, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_32086 = std::floor(((a2_31892 - num(get(t_31890, NM(77), SITE(38684)))) / 7.0));
for (; less(({ Value t63009 = get(t_31890, NM(77), SITE(38685)); add(t63009, Value((n3_32086 * 7.0))); }), Value((b_31893 - 4.0)), 0); (n3_32086 = (n3_32086 + 1.0))) {
{
Value s2_32087 = ({ Value t63010 = get(t_31890, NM(77), SITE(38686)); add(t63010, Value((n3_32086 * 7.0))); }); Value h1_32088 = ({ const Value t63011[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38687)))) | i32(0.0))), Value(1247.0), Value(n3_32086)}; call(G.hash_226, undefined, t63011, uint32_t(3)); }); Value h22_32089 = ({ const Value t63012[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38688)))) | i32(0.0))), Value(1248.0), Value(n3_32086)}; call(G.hash_226, undefined, t63012, uint32_t(3)); }); Value h32_32090 = ({ const Value t63013[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38689)))) | i32(0.0))), Value(1249.0), Value(n3_32086)}; call(G.hash_226, undefined, t63013, uint32_t(3)); });
if ((((n3_32086 < 1.0) || less(s2_32087, Value(a2_31892), 0)) || less(h1_32088, Value(0.5), 1))) {
continue;
}
double u0_32091 = (0.06 + (0.8 * num(h22_32089))); bool lime_32092 = less(h32_32090, Value(0.35), 0); double l_32093 = (0.95 * f3737(s2_32087, t_31890)); Value c2_32094 = ({ const Value t63014[] = {roof4_31912, Value(((lime_32092 ? 1.26 : 0.78) * l_32093))}; call(G.dim4_3265, undefined, t63014, uint32_t(2)); });
if (less(h1_32088, Value(0.13), 0)) {
(void)({ Value t63017 = ({ Value t63015 = add(s2_32087, Value(1.2)); add(t63015, Value((2.0 * num(h32_32090)))); }); f3749(s2_32087, t63017, 0.015, ({ const Value t63016[] = {roof4_31912, Value((0.84 * l_32093))}; call(G.dim4_3265, undefined, t63016, uint32_t(2)); }), Value(0.0), u0_32091, Jmin(0.95, (u0_32091 + 0.12)), MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
} else {
{
double w0_32095 = (0.25 + (1.1 * num(h32_32090))); bool up6_32096 = (u0_32091 < 0.5);
{ double k_32097 = 0.0;
for (; (k_32097 < 5.0); (k_32097 = (k_32097 + 1.0))) {
{
double y02_32098 = (up6_32096 ? (u0_32091 - (0.034 * k_32097)) : (u0_32091 + (0.034 * k_32097))); double y12_32099 = (up6_32096 ? (y02_32098 - 0.034) : (y02_32098 + 0.034));
if (((y12_32099 < 0.003) || (y12_32099 > 0.997))) {
break;
}
Value q0_32101 = f3733(Value(({ Value t63019 = add(s2_32087, Value(0.8)); (num(t63019) - f3757(k_32097, 1.0, w0_32095)); })), C5_31895, sc_31887, out10_31889); Value q1_32102 = f3733(({ Value t63020 = add(s2_32087, Value(0.8)); add(t63020, Value(f3757(k_32097, 1.0, w0_32095))); }), C5_31895, sc_31887, out10_31889); Value z0_32103 = f3733(Value(({ Value t63021 = add(s2_32087, Value(0.8)); (num(t63021) - f3757((k_32097 + 1.0), 1.0, w0_32095)); })), C5_31895, sc_31887, out10_31889); Value z1_32104 = f3733(({ Value t63022 = add(s2_32087, Value(0.8)); add(t63022, Value(f3757((k_32097 + 1.0), 1.0, w0_32095))); }), C5_31895, sc_31887, out10_31889); Value ca_32105 = ({ const Value t63023[] = {c2_32094, ({ const Value t63024[] = {roof4_31912, Value(l_32093)}; call(G.dim4_3265, undefined, t63024, uint32_t(2)); }), Value((k_32097 / 5.0))}; call(G.mixc7_3266, undefined, t63023, uint32_t(3)); }); Value cb_32106 = ({ const Value t63025[] = {c2_32094, ({ const Value t63026[] = {roof4_31912, Value(l_32093)}; call(G.dim4_3265, undefined, t63026, uint32_t(2)); }), Value(((k_32097 + 1.0) / 5.0))}; call(G.mixc7_3266, undefined, t63025, uint32_t(3)); }); Value A3_32107 = f3747(q0_32101, Value(y02_32098), Value(0.015), out10_31889); Value B12_32108 = f3747(q1_32102, Value(y02_32098), Value(0.015), out10_31889); Value D9_32109 = f3747(z1_32104, Value(y12_32099), Value(0.015), out10_31889); Value E2_32110 = f3747(z0_32103, Value(y12_32099), Value(0.015), out10_31889);
(void)({ const Value t63027 = L3_31888; ({ const Value t63028[] = {A3_32107, ca_32105, Value(18.0)}; invoke(t63027, NM(448), SITE(38690), t63028, uint32_t(3)); }); });
(void)({ const Value t63029 = L3_31888; ({ const Value t63030[] = {B12_32108, ca_32105, Value(18.0)}; invoke(t63029, NM(448), SITE(38691), t63030, uint32_t(3)); }); });
(void)({ const Value t63031 = L3_31888; ({ const Value t63032[] = {D9_32109, cb_32106, Value(18.0)}; invoke(t63031, NM(448), SITE(38692), t63032, uint32_t(3)); }); });
(void)({ const Value t63033 = L3_31888; ({ const Value t63034[] = {A3_32107, ca_32105, Value(18.0)}; invoke(t63033, NM(448), SITE(38693), t63034, uint32_t(3)); }); });
(void)({ const Value t63035 = L3_31888; ({ const Value t63036[] = {D9_32109, cb_32106, Value(18.0)}; invoke(t63035, NM(448), SITE(38694), t63036, uint32_t(3)); }); });
(void)({ const Value t63037 = L3_31888; ({ const Value t63038[] = {E2_32110, cb_32106, Value(18.0)}; invoke(t63037, NM(448), SITE(38695), t63038, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_32113 = std::ceil(({ double t63040 = (a2_31892 - num(get(t_31890, NM(77), SITE(38696)))); (t63040 / num(get(K_31894, NM(293), SITE(38697)))); }));
for (; less(({ Value t63042 = get(t_31890, NM(77), SITE(38698)); add(t63042, Value(({ double t63041 = n3_32113; (t63041 * num(get(K_31894, NM(293), SITE(38699)))); }))); }), Value((b_31893 - 0.2)), 0); (n3_32113 = (n3_32113 + 1.0))) {
{
Value s2_32114 = ({ Value t63044 = get(t_31890, NM(77), SITE(38700)); add(t63044, Value(({ double t63043 = n3_32113; (t63043 * num(get(K_31894, NM(293), SITE(38701)))); }))); });
if (((n3_32113 < 1.0) || less(s2_32114, Value(a2_31892), 0))) {
continue;
}
Value c2_32115 = f3736(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_31899);
(void)f3749(s2_32114, add(s2_32114, Value(0.11)), 0.03, c2_32115, c2_32115, MISSING, MISSING, MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889);
(void)({ Value t63047 = add(s2_32114, Value(0.11)); Value t63048 = add(s2_32114, Value(0.17)); Value t63049 = ({ const Value t63045[] = {roof4_31912, Value((1.25 * f3737(s2_32114, t_31890)))}; call(G.dim4_3265, undefined, t63045, uint32_t(2)); }); f3749(t63047, t63048, 0.03, t63049, ({ const Value t63046[] = {roof4_31912, Value((1.25 * f3737(s2_32114, t_31890)))}; call(G.dim4_3265, undefined, t63046, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_31913, L3_31888, C5_31895, sc_31887, out10_31889); });
for (Walk t63050(listed({Value((-1.0)), Value(1.0)})); t63050.next();) { Value e_32116 = t63050.now();
{
if (truthy(({ const Value t63051 = holes2_31905; ({ const Value t63052[] = {Value(function(w3758, "", 1, {e_32116, s2_32114}, 2))}; invoke(t63051, NM(55), SITE(38702), t63052, uint32_t(1)); }); }))) {
continue;
}
(void)f3743(e_32116, s2_32114, add(s2_32114, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_32115, c2_32115, MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894);
Value r_32117 = ({ const Value t63053[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38703)))) | i32(0.0))), add(Value(1243.0), e_32116), Value(n3_32113)}; call(G.hash_226, undefined, t63053, uint32_t(3)); });
if ((less(r_32117, Value(0.34), 0) && less(add(s2_32114, Value(1.3)), Value(b_31893), 0))) {
{
Value f3_32119 = ({ const Value t63054[] = {coat3_31910, Value(0.56)}; call(G.dim4_3265, undefined, t63054, uint32_t(2)); }); double wd_32120 = (0.3 + (1.7 * num(r_32117)));
(void)({ Value t63056 = add(s2_32114, Value(0.11)); Value t63057 = add(add(s2_32114, Value(0.11)), Value((wd_32120 * 0.5))); double t63058 = (1.1 + (2.0 * num(r_32117))); double t63059 = (G.PANEL3_3270 - 0.05); f3743(e_32116, t63056, t63057, Value(t63058), Value(t63059), 0.02, 0.02, f3_32119, ({ const Value t63055[] = {coat3_31910, Value(0.8)}; call(G.dim4_3265, undefined, t63055, uint32_t(2)); }), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
} else {
if (((less(r_32117, Value(0.86), 1) && !truthy(get(K_31894, NM(65), SITE(38704)))) && less(add(s2_32114, Value(4.0)), Value(b_31893), 0))) {
{
Value c1_32121 = ({ const Value t63060[] = {coat3_31910, Value((1.07 * f3737(add(s2_32114, Value(2.0)), t_31890)))}; call(G.dim4_3265, undefined, t63060, uint32_t(2)); });
(void)({ Value t63061 = add(s2_32114, Value(1.0)); f3743(e_32116, t63061, add(s2_32114, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_32121, c1_32121, 18.0, 1.0, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
}
}
} }
if (truthy(get(K_31894, NM(1652), SITE(38705)))) {
{ double n3_32122 = std::ceil(({ double t63063 = (a2_31892 - num(get(t_31890, NM(77), SITE(38706)))); (t63063 / num(get(K_31894, NM(1652), SITE(38707)))); }));
for (; less(({ Value t63065 = get(t_31890, NM(77), SITE(38708)); add(t63065, Value(({ double t63064 = n3_32122; (t63064 * num(get(K_31894, NM(1652), SITE(38709)))); }))); }), Value((b_31893 - 0.1)), 0); (n3_32122 = (n3_32122 + 1.0))) {
{
Value s2_32123 = ({ Value t63067 = get(t_31890, NM(77), SITE(38710)); add(t63067, Value(({ double t63066 = n3_32122; (t63066 * num(get(K_31894, NM(1652), SITE(38711)))); }))); });
for (Walk t63068(listed({Value((-1.0)), Value(1.0)})); t63068.next();) { Value e_32124 = t63068.now();
if (!truthy(({ const Value t63069 = holes2_31905; ({ const Value t63070[] = {Value(function(w3759, "", 1, {e_32124, s2_32123}, 2))}; invoke(t63069, NM(55), SITE(38712), t63070, uint32_t(1)); }); }))) {
{
Value c2_32126 = ({ const Value t63071[] = {coat3_31910, Value((0.74 * f3737(s2_32123, t_31890)))}; call(G.dim4_3265, undefined, t63071, uint32_t(2)); });
(void)({ Value t63072 = add(s2_32123, Value(0.06)); double t63073 = (G.FOOT_3271 + 0.16); f3743(e_32124, s2_32123, t63072, Value(t63073), Value((G.PANEL3_3270 - 0.04)), 0.02, 0.02, c2_32126, c2_32126, MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
} }
}
if (truthy(({ const Value t63076 = get(K_31894, NM(30), SITE(38713)); !truthy(t63076) ? t63076 : Value(less(get(({ const Value t63074 = w_31891; ({ const Value t63075[] = {Value(a2_31892)}; invoke(t63074, NM(116), SITE(38714), t63075, uint32_t(1)); }); }), NM(505), SITE(38715)), Value(0.5), 1)); }))) {
{ double n3_32127 = std::ceil(((a2_31892 - num(get(t_31890, NM(77), SITE(38716)))) / 6.0));
for (; ; (n3_32127 = (n3_32127 + 1.0))) {
{
Value s2_32128 = ({ Value t63078 = get(t_31890, NM(77), SITE(38717)); add(t63078, Value((n3_32127 * 6.0))); });
if (less(s2_32128, Value((b_31893 - 0.1)), 3)) {
break;
}
double s1_32129 = Jmin(b_31893, num(add(s2_32128, Value(5.94)))); Value p_32130 = f3733(s2_32128, C5_31895, sc_31887, out10_31889); Value q2_32131 = f3733(Value(s1_32129), C5_31895, sc_31887, out10_31889); double k0_32133 = f3737(s2_32128, t_31890); double k1_32134 = f3737(Value(s1_32129), t_31890);
for (Walk t63079(listed({Value((-1.0)), Value(1.0)})); t63079.next();) { Value e_32137 = t63079.now();
for (Walk t63080(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t63080.next();) { const Value t63081 = listOf(t63080.now()); Value o0_32138 = element(t63081, 0.0); Value h0_32139 = element(t63081, 1.0); Value o1_32140 = element(t63081, 2.0); Value h1_32141 = element(t63081, 3.0); Value c2_32142 = element(t63081, 4.0);
{
Value A3_32143 = f3734(p_32130, Value(({ double t63082 = f3760(p_32130, w_31891); (t63082 + (num(e_32137) * num(o0_32138))); })), h0_32139, out10_31889); Value B12_32144 = f3734(q2_32131, Value(({ double t63083 = f3760(q2_32131, w_31891); (t63083 + (num(e_32137) * num(o0_32138))); })), h0_32139, out10_31889); Value D9_32145 = f3734(q2_32131, Value(({ double t63084 = f3760(q2_32131, w_31891); (t63084 + (num(e_32137) * num(o1_32140))); })), h1_32141, out10_31889); Value E2_32146 = f3734(p_32130, Value(({ double t63085 = f3760(p_32130, w_31891); (t63085 + (num(e_32137) * num(o1_32140))); })), h1_32141, out10_31889); Value c0_32147 = f3736(({ const Value t63086[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32142) * k0_32133) * 0.62))}; call(G.dim4_3265, undefined, t63086, uint32_t(2)); }), tint4_31899); Value c1_32148 = f3736(({ const Value t63087[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32142) * k1_32134) * 0.62))}; call(G.dim4_3265, undefined, t63087, uint32_t(2)); }), tint4_31899);
(void)({ const Value t63088 = L3_31888; ({ const Value t63089[] = {A3_32143, c0_32147, Value(18.0)}; invoke(t63088, NM(448), SITE(38718), t63089, uint32_t(3)); }); });
(void)({ const Value t63090 = L3_31888; ({ const Value t63091[] = {B12_32144, c1_32148, Value(18.0)}; invoke(t63090, NM(448), SITE(38719), t63091, uint32_t(3)); }); });
(void)({ const Value t63092 = L3_31888; ({ const Value t63093[] = {D9_32145, c1_32148, Value(18.0)}; invoke(t63092, NM(448), SITE(38720), t63093, uint32_t(3)); }); });
(void)({ const Value t63094 = L3_31888; ({ const Value t63095[] = {A3_32143, c0_32147, Value(18.0)}; invoke(t63094, NM(448), SITE(38721), t63095, uint32_t(3)); }); });
(void)({ const Value t63096 = L3_31888; ({ const Value t63097[] = {D9_32145, c1_32148, Value(18.0)}; invoke(t63096, NM(448), SITE(38722), t63097, uint32_t(3)); }); });
(void)({ const Value t63098 = L3_31888; ({ const Value t63099[] = {E2_32146, c0_32147, Value(18.0)}; invoke(t63098, NM(448), SITE(38723), t63099, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63100 = L3_31888; ({ const Value t63101[] = {f3734(p_32130, Value((f3760(p_32130, w_31891) - 0.1)), Value(0.84), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) + 0.1)), Value(0.84), out10_31889), f3734(q2_32131, Value((f3760(q2_32131, w_31891) + 0.1)), Value(0.84), out10_31889), f3734(q2_32131, Value((f3760(q2_32131, w_31891) - 0.1)), Value(0.84), out10_31889), f3736(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_31899), Value(18.0)}; invoke(t63100, NM(1626), SITE(38724), t63101, uint32_t(6)); }); });
for (Walk t63102(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t63102.next();) { const Value t63103 = listOf(t63102.now()); Value h0_32149 = element(t63103, 0.0); Value h1_32150 = element(t63103, 1.0); Value k_32151 = element(t63103, 2.0);
(void)({ const Value t63104 = L3_31888; ({ const Value t63105[] = {f3734(p_32130, Value((f3760(p_32130, w_31891) - num(k_32151))), h0_32149, out10_31889), f3734(p_32130, add(Value(f3760(p_32130, w_31891)), k_32151), h0_32149, out10_31889), f3734(p_32130, ({ double t63106 = f3760(p_32130, w_31891); add(Value(t63106), (truthy(h0_32149) ? k_32151 : Value(0.16))); }), h1_32150, out10_31889), f3734(p_32130, Value(({ double t63107 = f3760(p_32130, w_31891); (t63107 - num((truthy(h0_32149) ? k_32151 : Value(0.16)))); })), h1_32150, out10_31889), f3736(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_31899), Value(18.0)}; invoke(t63104, NM(1626), SITE(38725), t63105, uint32_t(6)); }); });
}
if ((Jmod(n3_32127, 4.0) == 0.0)) {
(void)({ const Value t63108 = L3_31888; ({ const Value t63109[] = {f3734(p_32130, Value((f3760(p_32130, w_31891) - 0.07)), Value(0.86), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) + 0.07)), Value(0.86), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) + 0.07)), Value(0.98), out10_31889), f3734(p_32130, Value((f3760(p_32130, w_31891) - 0.07)), Value(0.98), out10_31889), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t63108, NM(1626), SITE(38726), t63109, uint32_t(6)); }); });
}
}
} }
}
Value rows3_31926 = (truthy(get(K_31894, NM(30), SITE(38727))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_32153 = std::ceil(({ double t63111 = (a2_31892 - num(get(t_31890, NM(77), SITE(38728)))); (t63111 / G.LAMPS2_299); }));
for (; less(({ Value t63113 = get(t_31890, NM(77), SITE(38729)); add(t63113, Value(({ double t63112 = n3_32153; (t63112 * G.LAMPS2_299); }))); }), Value((b_31893 - 1.7)), 0); (n3_32153 = (n3_32153 + 1.0))) {
{
Value s2_32154 = ({ Value t63115 = get(t_31890, NM(77), SITE(38730)); add(t63115, Value(({ double t63114 = n3_32153; (t63114 * G.LAMPS2_299); }))); });
if (less(s2_32154, add(get(t_31890, NM(77), SITE(38731)), Value(2.0)), 0)) {
continue;
}
Value p_32155 = f3733(s2_32154, C5_31895, sc_31887, out10_31889); Value q2_32156 = f3733(add(s2_32154, Value(1.7)), C5_31895, sc_31887, out10_31889); Value g_32157 = ({ const Value t63116[] = {get(K_31894, NM(271), SITE(38732)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc7_3266, undefined, t63116, uint32_t(3)); });
for (Walk t63117(rows3_31926); t63117.next();) { Value r_32158 = t63117.now();
{
Value o_32159 = add(Value(f3761(p_32155)), r_32158); Value o1_32160 = add(Value(f3761(q2_32156)), r_32158);
(void)({ const Value t63118 = L3_31888; ({ const Value t63119[] = {({ double t63120 = (num(o_32159) - 0.24); f3734(p_32155, Value(t63120), Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63121 = add(o_32159, Value(0.24)); f3734(p_32155, t63121, Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63122 = add(o1_32160, Value(0.24)); f3734(q2_32156, t63122, Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ double t63123 = (num(o1_32160) - 0.24); f3734(q2_32156, Value(t63123), Value((G.ROOF5_3269 - 0.1)), out10_31889); }), g_32157, Value(2.0)}; invoke(t63118, NM(1626), SITE(38733), t63119, uint32_t(6)); }); });
(void)({ const Value t63124 = L3_31888; ({ const Value t63125[] = {({ double t63126 = (num(o_32159) - 0.24); f3734(p_32155, Value(t63126), Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63127 = add(o_32159, Value(0.24)); f3734(p_32155, t63127, Value((G.ROOF5_3269 - 0.1)), out10_31889); }), ({ Value t63128 = add(o_32159, Value(0.24)); f3734(p_32155, t63128, Value((G.ROOF5_3269 + 0.1)), out10_31889); }), ({ double t63129 = (num(o_32159) - 0.24); f3734(p_32155, Value(t63129), Value((G.ROOF5_3269 + 0.1)), out10_31889); }), ({ const Value t63130[] = {g_32157, Value(0.6)}; call(G.dim4_3265, undefined, t63130, uint32_t(2)); }), Value(2.0)}; invoke(t63124, NM(1626), SITE(38734), t63125, uint32_t(6)); }); });
(void)({ const Value t63131 = get(out10_31889, NM(258), SITE(38735)); ({ const Value t63132[] = {made(SHAPE(576), {f3734(p_32155, o_32159, Value((G.ROOF5_3269 - 0.1)), out10_31889), Value(2.6), ({ const Value t63133 = get(K_31894, NM(271), SITE(38736)); ({ const Value t63134[] = {Value(function(w3762, "", 1, {}, 2))}; invoke(t63133, NM(16), SITE(38737), t63134, uint32_t(1)); }); }), Value((truthy(get(K_31894, NM(30), SITE(38738))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t63131, NM(2), SITE(38739), t63132, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_31894, NM(1453), SITE(38740)))) {
{ double n3_32162 = std::ceil(({ double t63136 = (a2_31892 - num(get(t_31890, NM(77), SITE(38741)))); (t63136 / num(get(K_31894, NM(1453), SITE(38742)))); }));
for (; less(({ Value t63138 = get(t_31890, NM(77), SITE(38743)); add(t63138, Value(({ double t63137 = n3_32162; (t63137 * num(get(K_31894, NM(1453), SITE(38744)))); }))); }), Value((b_31893 - 0.3)), 0); (n3_32162 = (n3_32162 + 1.0))) {
{
Value s2_32163 = ({ Value t63140 = get(t_31890, NM(77), SITE(38745)); add(t63140, Value(({ double t63139 = n3_32162; (t63139 * num(get(K_31894, NM(1453), SITE(38746)))); }))); });
if ((n3_32162 < 1.0)) {
continue;
}
for (Walk t63141(listed({Value((-1.0)), Value(1.0)})); t63141.next();) { Value e_32164 = t63141.now();
{
Value p_32165 = f3733(s2_32163, C5_31895, sc_31887, out10_31889);
(void)({ Value t63142 = add(s2_32163, Value(0.22)); double t63143 = (G.KERB3_3272 - 0.02); double t63144 = (G.KERB3_3272 - 0.02); Value t63145 = listed({Value(255.0), Value(236.0), Value(190.0)}); f3743(e_32164, s2_32163, t63142, Value(0.2), Value(0.32), t63143, t63144, t63145, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
double o_32166 = ({ Value t63146 = f3735(p_32165, e_32164); (num(t63146) - (num(e_32164) * (G.KERB3_3272 - 0.01))); });
(void)({ const Value t63147 = L3_31888; ({ const Value t63148[] = {f3734(p_32165, Value((o_32166 - 0.07)), Value(0.19), out10_31889), f3734(p_32165, Value((o_32166 + 0.07)), Value(0.19), out10_31889), f3734(p_32165, Value((o_32166 + 0.07)), Value(0.33), out10_31889), f3734(p_32165, Value((o_32166 - 0.07)), Value(0.33), out10_31889), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t63147, NM(1626), SITE(38747), t63148, uint32_t(6)); }); });
(void)({ const Value t63149 = get(out10_31889, NM(258), SITE(38748)); ({ const Value t63150[] = {made(SHAPE(576), {f3734(p_32165, Value(o_32166), Value(0.27), out10_31889), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t63149, NM(2), SITE(38749), t63150, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_31894, NM(573), SITE(38750)))) {
{ double n3_32170 = std::ceil((({ double t63152 = (a2_31892 - num(get(t_31890, NM(77), SITE(38751)))); (t63152 / num(get(K_31894, NM(573), SITE(38752)))); }) - 0.5));
for (; less(({ Value t63154 = get(t_31890, NM(77), SITE(38753)); add(t63154, Value(({ double t63153 = (n3_32170 + 0.5); (t63153 * num(get(K_31894, NM(573), SITE(38754)))); }))); }), Value((b_31893 - 0.8)), 0); (n3_32170 = (n3_32170 + 1.0))) {
{
Value s2_32171 = ({ Value t63156 = get(t_31890, NM(77), SITE(38755)); add(t63156, Value(({ double t63155 = (n3_32170 + 0.5); (t63155 * num(get(K_31894, NM(573), SITE(38756)))); }))); });
if (less(s2_32171, Value(a2_31892), 0)) {
continue;
}
for (Walk t63157(listed({Value((-1.0)), Value(1.0)})); t63157.next();) { Value e_32172 = t63157.now();
if (f3763(e_32172, s2_32171, list5_31904)) {
{
(void)({ double t63160 = (num(s2_32171) - 0.34); Value t63161 = add(s2_32171, Value(0.34)); Value t63162 = ({ const Value t63158[] = {G.GREEN4_3267, Value(0.8)}; call(G.dim4_3265, undefined, t63158, uint32_t(2)); }); f3743(e_32172, Value(t63160), t63161, Value(1.02), Value(1.36), 0.04, 0.04, t63162, ({ const Value t63159[] = {G.GREEN4_3267, Value(0.8)}; call(G.dim4_3265, undefined, t63159, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63165 = (num(s2_32171) - 0.24); Value t63166 = add(s2_32171, Value(0.02)); Value t63167 = ({ const Value t63163[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63163, uint32_t(2)); }); f3743(e_32172, Value(t63165), t63166, Value(1.1), Value(1.28), 0.05, 0.05, t63167, ({ const Value t63164[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63164, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ Value t63170 = add(s2_32171, Value(0.1)); Value t63171 = add(s2_32171, Value(0.26)); Value t63172 = ({ const Value t63168[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63168, uint32_t(2)); }); f3743(e_32172, t63170, t63171, Value(1.16), Value(1.22), 0.05, 0.05, t63172, ({ const Value t63169[] = {G.WHITE25_3268, Value(0.7)}; call(G.dim4_3265, undefined, t63169, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
}
} }
}

for (Walk t63173(list5_31904); t63173.next();) { Value q2_32205 = t63173.now();
{
if ((((less(get(q2_32205, NM(83), SITE(38757)), Value(a2_31892), 0) || less(get(q2_32205, NM(83), SITE(38758)), Value(b_31893), 3)) || ({ double t63174 = (num(get(q2_32205, NM(83), SITE(38759))) - 2.0); less(Value(t63174), get(t_31890, NM(77), SITE(38760)), 0); })) || ({ Value t63175 = add(get(q2_32205, NM(83), SITE(38761)), Value(2.0)); less(t63175, get(t_31890, NM(75), SITE(38762)), 1); }))) {
continue;
}
Value e_32206 = get(q2_32205, NM(84), SITE(38763)); Value N9_32207 = ({ const Value t63176[] = {q2_32205}; call(G.niche_300, undefined, t63176, uint32_t(1)); }); Value p_32208 = f3733(get(q2_32205, NM(83), SITE(38764)), C5_31895, sc_31887, out10_31889);
if (truthy(N9_32207)) {
{
double x02_32209 = ({ Value t63177 = get(q2_32205, NM(83), SITE(38765)); (num(t63177) - num(get(N9_32207, NM(345), SITE(38766)))); }); Value x12_32210 = ({ Value t63178 = get(q2_32205, NM(83), SITE(38767)); add(t63178, get(N9_32207, NM(345), SITE(38768))); }); double D9_32211 = (-num(get(N9_32207, NM(127), SITE(38769)))); bool green4_32212 = equal(get(q2_32205, NM(85), SITE(38770)), TX(49)); Value back5_32213 = (green4_32212 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__32214 = ({ const Value t63179[] = {back5_32213, Value(0.7)}; call(G.dim4_3265, undefined, t63179, uint32_t(2)); }); Value p0_32215 = f3733(Value(x02_32209), C5_31895, sc_31887, out10_31889); Value p1_32216 = f3733(x12_32210, C5_31895, sc_31887, out10_31889);
(void)f3743(e_32206, Value(x02_32209), x12_32210, Value(0.0), get(N9_32207, NM(428), SITE(38771)), D9_32211, D9_32211, back5_32213, back5_32213, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894);
(void)({ Value t63182 = get(N9_32207, NM(428), SITE(38772)); Value t63183 = get(N9_32207, NM(428), SITE(38773)); Value t63184 = ({ const Value t63180[] = {back5_32213, Value(1.12)}; call(G.dim4_3265, undefined, t63180, uint32_t(2)); }); f3743(e_32206, Value(x02_32209), x12_32210, t63182, t63183, D9_32211, 0.0, t63184, ({ const Value t63181[] = {back5_32213, Value(1.12)}; call(G.dim4_3265, undefined, t63181, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ Value t63187 = ({ const Value t63185[] = {back5_32213, Value(0.45)}; call(G.dim4_3265, undefined, t63185, uint32_t(2)); }); f3743(e_32206, Value(x02_32209), x12_32210, Value(0.17), Value(0.17), 0.0, D9_32211, t63187, ({ const Value t63186[] = {back5_32213, Value(0.45)}; call(G.dim4_3265, undefined, t63186, uint32_t(2)); }), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
for (Walk t63188(listed({listed({p0_32215, Value(0.62)}), listed({p1_32216, Value(0.84)})})); t63188.next();) { const Value t63189 = listOf(t63188.now()); Value f3_32218 = element(t63189, 0.0); Value k_32219 = element(t63189, 1.0);
(void)({ const Value t63190 = L3_31888; ({ const Value t63191[] = {f3734(f3_32218, f3735(f3_32218, e_32206), Value(0.0), out10_31889), f3734(f3_32218, ({ Value t63192 = f3735(f3_32218, e_32206); add(t63192, Value((num(e_32206) * num(get(N9_32207, NM(127), SITE(38774)))))); }), Value(0.0), out10_31889), ({ Value t63194 = ({ Value t63193 = f3735(f3_32218, e_32206); add(t63193, Value((num(e_32206) * num(get(N9_32207, NM(127), SITE(38775)))))); }); f3734(f3_32218, t63194, get(N9_32207, NM(428), SITE(38776)), out10_31889); }), ({ Value t63195 = f3735(f3_32218, e_32206); f3734(f3_32218, t63195, get(N9_32207, NM(428), SITE(38777)), out10_31889); }), ({ const Value t63196[] = {side__32214, Value((num(k_32219) / 0.7))}; call(G.dim4_3265, undefined, t63196, uint32_t(2)); }), Value(2.0)}; invoke(t63190, NM(1626), SITE(38778), t63191, uint32_t(6)); }); });
}
Value rim4_32217 = (green4_32212 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f3743(e_32206, Value((x02_32209 - 0.1)), Value(x02_32209), Value(0.17), add(get(N9_32207, NM(428), SITE(38779)), Value(0.1)), 0.04, 0.04, rim4_32217, rim4_32217, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894);
(void)({ Value t63197 = add(x12_32210, Value(0.1)); f3743(e_32206, x12_32210, t63197, Value(0.17), add(get(N9_32207, NM(428), SITE(38780)), Value(0.1)), 0.04, 0.04, rim4_32217, rim4_32217, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ Value t63198 = add(x12_32210, Value(0.1)); Value t63199 = get(N9_32207, NM(428), SITE(38781)); f3743(e_32206, Value((x02_32209 - 0.1)), t63198, t63199, add(get(N9_32207, NM(428), SITE(38782)), Value(0.1)), 0.04, 0.04, rim4_32217, rim4_32217, 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
if (green4_32212) {
{
(void)({ double t63200 = (num(get(q2_32205, NM(83), SITE(38783))) - 0.62); Value t63201 = add(get(q2_32205, NM(83), SITE(38784)), Value(0.62)); Value t63202 = listed({Value(206.0), Value(214.0), Value(206.0)}); f3743(e_32206, Value(t63200), t63201, Value(0.17), Value(2.2), (D9_32211 + 0.04), (D9_32211 + 0.04), t63202, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63203 = (num(get(q2_32205, NM(83), SITE(38785))) - 0.52); Value t63204 = add(get(q2_32205, NM(83), SITE(38786)), Value(0.52)); Value t63205 = listed({Value(34.0), Value(118.0), Value(72.0)}); f3743(e_32206, Value(t63203), t63204, Value(0.2), Value(2.1), (D9_32211 + 0.06), (D9_32211 + 0.06), t63205, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63206 = (num(get(q2_32205, NM(83), SITE(38787))) - 0.4); Value t63207 = add(get(q2_32205, NM(83), SITE(38788)), Value(0.4)); Value t63208 = listed({Value(214.0), Value(216.0), Value(210.0)}); f3743(e_32206, Value(t63206), t63207, Value(1.02), Value(1.1), (D9_32211 + 0.1), (D9_32211 + 0.1), t63208, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
} else {
{
(void)({ double t63209 = (num(get(q2_32205, NM(83), SITE(38789))) - 0.95); double t63210 = (num(get(q2_32205, NM(83), SITE(38790))) - 0.05); Value t63211 = get(K_31894, NM(1451), SITE(38791)); f3743(e_32206, Value(t63209), Value(t63210), Value(0.9), Value(1.95), (D9_32211 + 0.16), (D9_32211 + 0.16), t63211, get(K_31894, NM(1451), SITE(38792)), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63212 = (num(get(q2_32205, NM(83), SITE(38793))) - 0.72); double t63213 = (num(get(q2_32205, NM(83), SITE(38794))) - 0.28); Value t63214 = listed({Value(36.0), Value(38.0), Value(40.0)}); f3743(e_32206, Value(t63212), Value(t63213), Value(1.25), Value(1.72), (D9_32211 + 0.18), (D9_32211 + 0.18), t63214, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
for (Walk t63215(listed({Value(0.35), Value(0.75)})); t63215.next();) { Value o_32220 = t63215.now();
(void)({ double t63216 = (num(add(get(q2_32205, NM(83), SITE(38795)), o_32220)) - 0.1); Value t63217 = add(add(get(q2_32205, NM(83), SITE(38796)), o_32220), Value(0.1)); Value t63218 = listed({Value(204.0), Value(42.0), Value(32.0)}); f3743(e_32206, Value(t63216), t63217, Value(0.55), Value(1.2), (D9_32211 + 0.16), (D9_32211 + 0.16), t63218, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
}
}
}
(void)({ Value t63219 = (green4_32212 ? get(K_31894, NM(379), SITE(38797)) : get(K_31894, NM(1452), SITE(38798))); Value t63220 = (green4_32212 ? G.GREEN4_3267 : listed({Value(232.0), Value(120.0), Value(34.0)})); f3765(q2_32205, 2.66, (green4_32212 ? 0.62 : 0.5), t63219, t63220, G.WHITE25_3268, L3_31888, C5_31895, sc_31887, out10_31889); });
(void)({ const Value t63221 = get(out10_31889, NM(258), SITE(38799)); ({ const Value t63222[] = {made(SHAPE(576), {f3734(p_32208, Value(({ Value t63223 = f3735(p_32208, e_32206); (num(t63223) - (num(e_32206) * 0.35)); })), Value(2.5), out10_31889), Value((green4_32212 ? 2.4 : 1.9)), (green4_32212 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t63221, NM(2), SITE(38800), t63222, uint32_t(1)); }); });
}
} else {
{
(void)({ double t63224 = (num(get(q2_32205, NM(83), SITE(38801))) - 0.5); Value t63225 = add(get(q2_32205, NM(83), SITE(38802)), Value(0.5)); Value t63226 = f3736(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31899); f3743(e_32206, Value(t63224), t63225, Value(0.75), Value(1.75), 0.14, 0.14, t63226, f3736(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31899), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
(void)({ double t63227 = (num(get(q2_32205, NM(83), SITE(38803))) - 0.4); Value t63228 = add(get(q2_32205, NM(83), SITE(38804)), Value(0.4)); Value t63229 = listed({Value(226.0), Value(224.0), Value(214.0)}); f3743(e_32206, Value(t63227), t63228, Value(1.22), Value(1.32), 0.16, 0.16, t63229, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
for (Walk t63230(listed({f3733(Value((num(get(q2_32205, NM(83), SITE(38805))) - 0.5)), C5_31895, sc_31887, out10_31889), f3733(add(get(q2_32205, NM(83), SITE(38806)), Value(0.5)), C5_31895, sc_31887, out10_31889)})); t63230.next();) { Value f3_32221 = t63230.now();
(void)({ const Value t63231 = L3_31888; ({ const Value t63232[] = {f3734(f3_32221, f3735(f3_32221, e_32206), Value(0.75), out10_31889), f3734(f3_32221, Value(({ Value t63233 = f3735(f3_32221, e_32206); (num(t63233) - (num(e_32206) * 0.14)); })), Value(0.75), out10_31889), f3734(f3_32221, Value(({ Value t63234 = f3735(f3_32221, e_32206); (num(t63234) - (num(e_32206) * 0.14)); })), Value(1.75), out10_31889), f3734(f3_32221, f3735(f3_32221, e_32206), Value(1.75), out10_31889), f3736(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_31899), Value(18.0)}; invoke(t63231, NM(1626), SITE(38807), t63232, uint32_t(6)); }); });
}
if (truthy(get(K_31894, NM(257), SITE(38808)))) {
{
(void)({ double t63235 = (num(get(q2_32205, NM(83), SITE(38809))) - 0.09); Value t63236 = add(get(q2_32205, NM(83), SITE(38810)), Value(0.09)); Value t63237 = listed({Value(255.0), Value(74.0), Value(56.0)}); f3743(e_32206, Value(t63235), t63236, Value(1.86), Value(2.04), 0.2, 0.2, t63237, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_31888, C5_31895, sc_31887, out10_31889, t_31890, K_31894); });
Value f3_32222 = f3733(Value((num(get(q2_32205, NM(83), SITE(38811))) - 0.1)), C5_31895, sc_31887, out10_31889); double o_32223 = ({ Value t63238 = f3735(f3_32222, e_32206); (num(t63238) - (num(e_32206) * 0.12)); });
(void)({ const Value t63239 = L3_31888; ({ const Value t63240[] = {f3734(f3_32222, Value((o_32223 - 0.09)), Value(1.86), out10_31889), f3734(f3_32222, Value((o_32223 + 0.09)), Value(1.86), out10_31889), f3734(f3_32222, Value((o_32223 + 0.09)), Value(2.04), out10_31889), f3734(f3_32222, Value((o_32223 - 0.09)), Value(2.04), out10_31889), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t63239, NM(1626), SITE(38812), t63240, uint32_t(6)); }); });
(void)({ const Value t63241 = get(out10_31889, NM(258), SITE(38813)); ({ const Value t63242[] = {made(SHAPE(576), {f3734(p_32208, Value(({ Value t63243 = f3735(p_32208, e_32206); (num(t63243) - (num(e_32206) * 0.22)); })), Value(1.95), out10_31889), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t63241, NM(2), SITE(38814), t63242, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_31894, NM(1454), SITE(38815)))) {
{ double n3_32224 = std::ceil((({ double t63245 = (a2_31892 - num(get(t_31890, NM(77), SITE(38816)))); (t63245 / num(get(K_31894, NM(1454), SITE(38817)))); }) - 0.5));
for (; less(add(({ Value t63247 = get(t_31890, NM(77), SITE(38818)); add(t63247, Value(({ double t63246 = (n3_32224 + 0.5); (t63246 * num(get(K_31894, NM(1454), SITE(38819)))); }))); }), Value(4.0)), Value(b_31893), 0); (n3_32224 = (n3_32224 + 1.0))) {
{
Value s2_32225 = ({ Value t63249 = get(t_31890, NM(77), SITE(38820)); add(t63249, Value(({ double t63248 = (n3_32224 + 0.5); (t63248 * num(get(K_31894, NM(1454), SITE(38821)))); }))); });
if ((less(s2_32225, Value(a2_31892), 0) || ({ Value t63250 = add(s2_32225, Value(40.0)); less(t63250, get(t_31890, NM(75), SITE(38822)), 1); }))) {
continue;
}
Value p_32226 = f3733(s2_32225, C5_31895, sc_31887, out10_31889); Value q2_32227 = f3733(add(s2_32225, Value(3.8)), C5_31895, sc_31887, out10_31889); double y_32228 = 4.88; double R3_32229 = 0.44; double E2_32230 = 14.0;
for (Walk t63251((truthy(get(K_31894, NM(30), SITE(38823))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t63251.next();) { Value r_32236 = t63251.now();
{
Value o_32237 = add(Value(f3761(p_32226)), r_32236); Value o1_32238 = add(Value(f3761(q2_32227)), r_32236);
{ double i_32239 = 0.0;
for (; (i_32239 < E2_32230); (i_32239 = (i_32239 + 1.0))) {
{
double up6_32240 = (0.5 + (0.5 * (-std::sin(((((i_32239 + 0.5) / E2_32230) * 2.0) * M_PI))))); Value c2_32241 = f3736(({ const Value t63253[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_32240)))}; call(G.dim4_3265, undefined, t63253, uint32_t(2)); }), tint4_31899);
(void)({ const Value t63254 = L3_31888; ({ const Value t63255[] = {f3768(p_32226, o_32237, i_32239, R3_32229, E2_32230, y_32228, out10_31889), f3768(q2_32227, o1_32238, i_32239, R3_32229, E2_32230, y_32228, out10_31889), f3768(q2_32227, o1_32238, (i_32239 + 1.0), R3_32229, E2_32230, y_32228, out10_31889), f3768(p_32226, o_32237, (i_32239 + 1.0), R3_32229, E2_32230, y_32228, out10_31889), c2_32241, Value(18.0)}; invoke(t63254, NM(1626), SITE(38824), t63255, uint32_t(6)); }); });
for (Walk t63256(listed({listed({p_32226, o_32237}), listed({q2_32227, o1_32238})})); t63256.next();) { const Value t63257 = listOf(t63256.now()); Value f3_32242 = element(t63257, 0.0); Value x_32243 = element(t63257, 1.0);
{
(void)({ const Value t63258 = L3_31888; ({ const Value t63259[] = {f3768(f3_32242, x_32243, i_32239, R3_32229, E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, (i_32239 + 1.0), R3_32229, E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, (i_32239 + 1.0), (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, i_32239, (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3736(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_31899), Value(18.0)}; invoke(t63258, NM(1626), SITE(38825), t63259, uint32_t(6)); }); });
(void)({ const Value t63260 = L3_31888; ({ const Value t63261[] = {f3768(f3_32242, x_32243, i_32239, (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3768(f3_32242, x_32243, (i_32239 + 1.0), (R3_32229 * 0.8), E2_32230, y_32228, out10_31889), f3734(f3_32242, x_32243, Value(y_32228), out10_31889), f3734(f3_32242, x_32243, Value(y_32228), out10_31889), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t63260, NM(1626), SITE(38826), t63261, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// function 102109
Value w3755(const Call& c) { (void)c;     Value u_32079 = c[0]; 
return u_32079;
}
// function 102414
Value w3793(const Call& c) { (void)c;     Value t_32418 = c[0]; 
return get(t_32418, NM(182), SITE(39015));
}
// function 104922
Value w3865(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32915 = c[0]; Value X_32916 = c[1]; Value h4_32917 = c[2]; 
if (less(({ const Value t64281[] = {Value(0.0)}; call(h4_32917, undefined, t64281, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t64286 = add(L3_32661, Value((9.0 * num(({ const Value t64282[] = {Value(1.0)}; call(h4_32917, undefined, t64282, uint32_t(1)); }))))); double t64287 = (1.5 + (3.0 * num(({ const Value t64283[] = {Value(2.0)}; call(h4_32917, undefined, t64283, uint32_t(1)); })))); double t64288 = (0.3 + (0.6 * num(({ const Value t64284[] = {Value(3.0)}; call(h4_32917, undefined, t64284, uint32_t(1)); })))); f3826(X_32916, t64286, t64287, t64288, (less(({ const Value t64285[] = {Value(4.0)}; call(h4_32917, undefined, t64285, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_32660); });
}
{ double k_32918 = 0.0;
for (; (k_32918 < 2.0); (k_32918 = (k_32918 + 1.0))) {
if (less(({ const Value t64290[] = {Value(5.0), Value(k_32918)}; call(h4_32917, undefined, t64290, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64293 = add(X_32916, Value((5.0 * num(({ const Value t64291[] = {Value(6.0), Value(k_32918)}; call(h4_32917, undefined, t64291, uint32_t(2)); }))))); Value t64294 = add(L3_32661, Value((9.6 * num(({ const Value t64292[] = {Value(7.0), Value(k_32918)}; call(h4_32917, undefined, t64292, uint32_t(2)); }))))); f3826(t64293, t64294, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_32660); });
}
} }
return undefined;
}
// P14 105266
Value f3907(Value e_33235, double x_33236, double o_33237, double y_33238, Value a2_33183, Value m3_33187) { 
return ({ const Value t64817[] = {add(add(m3_33187, element(e_33235, 0.0)), Value(x_33236)), add(element(e_33235, 1.0), Value(o_33237)), add(element(e_33235, 2.0), Value(y_33238))}; call(a2_33183, undefined, t64817, uint32_t(3)); });
}
// stand5 108951
Value f4131(Value K_34594, Value l_34595) { Globals& G = *now_; 
if (less(get(K_34594, NM(77), SITE(41669)), Value(0.0), 1)) {
{
if (equal(get(K_34594, NM(115), SITE(41670)), Value((-1.0)))) {
(void)({ Value t67271 = get(K_34594, NM(181), SITE(41673)); ({ const double t67270 = ({ const double t67269 = 0.0; set(get(K_34594, NM(125), SITE(41671)), NM(54), Value(t67269), SITE(41672)); t67269; }); set(t67271, NM(54), Value(t67270), SITE(41674)); t67270; }); });
}
return undefined;
}
}
for (Walk t67272(l_34595); t67272.next();) { Value q2_34596 = t67272.now();
if (({ double t67274 = std::floor(({ Value t67273 = add(get(q2_34596, NM(83), SITE(41675)), Value(5.0)); (num(t67273) / G.G10_3306); })); equal(Value(t67274), get(K_34594, NM(115), SITE(41676))); })) {
{
Value i0_34597 = lengthOf(get(K_34594, NM(181), SITE(41677)), SITE(41678));
(void)({ const Value t67275 = q2_34596; ({ const Value t67276[] = {K_34594, q2_34596}; invoke(t67275, NM(448), SITE(41679), t67276, uint32_t(2)); }); });
if (truthy(get(q2_34596, NM(363), SITE(41680)))) {
(void)({ Value t67277 = get(q2_34596, NM(83), SITE(41681)); f4132(K_34594, i0_34597, t67277, get(q2_34596, NM(217), SITE(41682)), (-0.95)); });
}
}
}
}
return undefined;
}
// disc 109585
Value f4181(double X_34845, Value o_34846, Value y_34847, double r_34848, Value c2_34849, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
{ double i_34850 = 0.0;
for (; (i_34850 < 6.0); (i_34850 = (i_34850 + 1.0))) {
{
double t_34851 = ((i_34850 * M_PI) / 3.0); double u_34852 = (t_34851 + (M_PI / 3.0));
(void)({ const Value t68040 = L3_34763; ({ const Value t68041[] = {f4182(t_34851, 1.0, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), f4182(u_34852, 1.0, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), f4182(u_34852, 0.02, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), f4182(t_34851, 0.02, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), c2_34849, Value(2.0)}; invoke(t68040, NM(1626), SITE(42095), t68041, uint32_t(6)); }); });
}
} }
return undefined;
}
// state4 110048
double f4250(double i_35346, double i0_35333, double i1_35334, Value list5_35332, double G16_35328) { Globals& G = *now_; 
return (((i_35346 < i0_35333) || (i_35346 >= i1_35334)) ? 0.0 : (truthy(({ const Value t68786[] = {list5_35332, Value(((i_35346 + 0.5) * G16_35328)), Value(13.0)}; call(G.clear_313, undefined, t68786, uint32_t(3)); })) ? 2.0 : 1.0));
}
// function 110224
Value w4278(const Call& c) { (void)c;   const double z_35506 = num(c.fn->held_()[0]);  Value d_35511 = c[0]; 
return Value(less(add(d_35511, Value(60.0)), Value(z_35506), 1));
}
// function 112796
Value w4338(const Call& c) { (void)c;     Value v_35848 = c[0]; Value i_35849 = c[1]; 
return (truthy(v_35848) ? i_35849 : Value((-1.0)));
}
// function 113224
Value w4411(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_36131 = c.fn->held_()[0]; const Value wideOf2_36143 = c.fn->held_()[1]; const Value form2_36140 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3];  Value x_36226 = c[0]; Value y_36227 = c[1]; 
Value v_36228 = ({ const Value t70594[] = {y_36227, Value(0.0), Value((num(Lh_36131) - 1.0))}; call(G.clamp4_222, undefined, t70594, uint32_t(3)); }); Value W8_36229 = ({ const Value t70595[] = {element(wideOf2_36143, std::floor(num(v_36228))), element(wideOf2_36143, (std::floor(num(v_36228)) + 1.0)), Value(Jmod(num(v_36228), 1.0))}; call(G.mix3_223, undefined, t70595, uint32_t(3)); }); double a2_36230 = std::fabs(num(x_36226)); double q2_36231 = Jmin(1.0, (a2_36230 / num(W8_36229)));
double h5_36232 = 0.0;
for (Walk t70596(form2_36140); t70596.next();) { Value e_36233 = t70596.now();
{
Value t_36234 = ({ const Value t70597[] = {Value(({ double t70599 = (num(y_36227) - num(get(e_36233, NM(224), SITE(43679)))); (t70599 / ({ Value t70598 = get(e_36233, NM(225), SITE(43680)); (num(t70598) - num(get(e_36233, NM(224), SITE(43681)))); })); }))}; call(G.clamp4_222, undefined, t70597, uint32_t(1)); }); Value m3_36235 = ({ Value t70604 = ({ const Value t70600[] = {get(e_36233, NM(222), SITE(43682)), get(e_36233, NM(223), SITE(43683)), t_36234}; call(G.mix3_223, undefined, t70600, uint32_t(3)); }); add(t70604, Value(({ double t70603 = ({ double t70601 = (2.0 * num(t_36234)); (t70601 * (1.0 - num(t_36234))); }); (t70603 * num(({ const Value t70602 = get(e_36233, NM(1799), SITE(43684)); truthy(t70602) ? t70602 : Value(0.0); }))); }))); }); double b_36236 = (truthy(get(e_36233, NM(53), SITE(43686))) ? ({ double t70605 = std::fabs((a2_36230 - num(m3_36235))); (t70605 / num(get(e_36233, NM(77), SITE(43685)))); }) : 0.0);
(void)(h5_36232 = ({ double t70614 = h5_36232; (t70614 + ({ double t70613 = ({ double t70610 = ({ Value t70607 = get(e_36233, NM(182), SITE(43687)); (num(t70607) * (truthy(get(e_36233, NM(53), SITE(43689))) ? ((b_36236 < 1.0) ? ((1.0 + std::cos((b_36236 * M_PI))) / 2.0) : 0.0) : (1.0 - f4408(Value((({ double t70606 = (a2_36230 - num(m3_36235)); (t70606 / num(get(e_36233, NM(77), SITE(43688)))); }) + 0.5)))))); }); (t70610 * (less(get(e_36233, NM(224), SITE(43692)), Value(0.0), 1) ? f4408(Value(({ double t70609 = (num(y_36227) - num(get(e_36233, NM(224), SITE(43690)))); (t70609 / num(({ const Value t70608 = get(e_36233, NM(1800), SITE(43691)); truthy(t70608) ? t70608 : Value(8.0); }))); }))) : 1.0)); }); (t70613 * f4408(Value(({ double t70612 = (num(get(e_36233, NM(225), SITE(43693))) - num(y_36227)); (t70612 / num(({ const Value t70611 = get(e_36233, NM(216), SITE(43694)); truthy(t70611) ? t70611 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t70618 = ({ double t70616 = h5_36232; (t70616 * num(({ const Value t70615[] = {Value(((num(W8_36229) - a2_36230) / 5.0))}; call(G.clamp4_222, undefined, t70615, uint32_t(1)); }))); }); (t70618 + (num(({ const Value t70617 = get(get(E2_36100, NM(1279), SITE(43695)), NM(1801), SITE(43696)); !t70617.none() ? t70617 : Value(2.4); })) * (1.0 - (q2_36231 * q2_36231)))); }));
}
// rear 114682
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value low9_37190 = c.fn->held_()[1]; const Value s2_37187 = c.fn->held_()[2];  Value P14_37192 = c[0]; 
for (Walk t71519(get(q2_37186, NM(122), SITE(44097))); t71519.next();) { Value t_37193 = t71519.now();
(void)({ const Value t71520 = P14_37192; ({ Arr* t71521 = array(1); spread(t71521, t_37193); const Value t71521r = invoke(t71520, NM(539), SITE(44098), t71521->a, uint32_t(t71521->n)); keep(t71521); t71521r; }); });
}
if (truthy(element(get(q2_37186, NM(122), SITE(44099)), 0.0))) {
(void)({ const Value t71522[] = {P14_37192, Value(({ Value t71523 = element(element(get(q2_37186, NM(122), SITE(44100)), 0.0), 0.0); (num(t71523) - (num(element(element(get(q2_37186, NM(122), SITE(44101)), 0.0), 2.0)) * 0.3)); })), ({ const Value t71524 = get(q2_37186, NM(423), SITE(44102)); !t71524.none() ? t71524 : Value((num(low9_37190) - 8.0)); }), ({ const Value t71525 = get(q2_37186, NM(1290), SITE(44103)); !t71525.none() ? t71525 : Value(12.0); })}; call(G.below_3642, undefined, t71522, uint32_t(4)); });
}
if (truthy(get(q2_37186, NM(1668), SITE(44104)))) {
(void)({ Arr* t71526 = array(4); t71526->push(P14_37192); spread(t71526, ({ const Value t71527 = get(q2_37186, NM(1668), SITE(44105)); ({ const Value t71528[] = {Value(0.0), Value(4.0)}; invoke(t71527, NM(211), SITE(44106), t71528, uint32_t(2)); }); })); t71526->push(Value(true)); t71526->push(element(get(q2_37186, NM(1668), SITE(44107)), 4.0)); const Value t71526r = call(G.bigear_3673, undefined, t71526->a, uint32_t(t71526->n)); keep(t71526); t71526r; });
}
(void)({ Value t71530; t71530 = ({ const Value t71531 = q2_37186; const Value t71532 = get(t71531, NM(457), SITE(44108)); if (t71532.none()) goto L71529; ({ const Value t71533[] = {P14_37192, Value(1.0)}; call(t71532, t71531, t71533, uint32_t(2)); }); }); L71529: t71530; });
(void)({ const Value t71534 = P14_37192; ({ const Value t71535[] = {({ const Value t71536[] = {s2_37187}; call(G.shell2_3633, undefined, t71536, uint32_t(1)); }), get(q2_37186, NM(173), SITE(44109))}; invoke(t71534, NM(181), SITE(44110), t71535, uint32_t(2)); }); });
(void)({ const Value t71537[] = {P14_37192, ({ const Value t71538[] = {s2_37187}; call(G.shell2_3633, undefined, t71538, uint32_t(1)); }), Value(function(w4582, "", 0, {q2_37186, P14_37192}, 2))}; call(G.inside9_3635, undefined, t71537, uint32_t(3)); });
(void)f4551(P14_37192, s2_37187, ({ const Value t71539 = get(q2_37186, NM(135), SITE(44111)); !t71539.none() ? t71539 : Value(0.35); }));
(void)({ const Value t71540 = q2_37186; ({ const Value t71541[] = {P14_37192}; invoke(t71540, NM(533), SITE(44112), t71541, uint32_t(1)); }); });
(void)({ const Value t71542 = P14_37192; ({ const Value t71543[] = {({ const Value t71544[] = {s2_37187}; call(G.shell2_3633, undefined, t71544, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71542, NM(183), SITE(44113), t71543, uint32_t(4)); }); });
(void)({ Value t71546; t71546 = ({ const Value t71547 = q2_37186; const Value t71548 = get(t71547, NM(479), SITE(44114)); if (t71548.none()) goto L71545; ({ const Value t71549[] = {P14_37192, Value(1.0)}; call(t71548, t71547, t71549, uint32_t(2)); }); }); L71545: t71546; });
return undefined;
}
// function 118328
Value w4616(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37378 = c.fn->held_()[0]; const Value front6_37379 = c.fn->held_()[1]; const Value d_37380 = c.fn->held_()[2];   
(void)({ const Value t72202 = P14_37378; ({ const Value t72203[] = {({ const Value t72204[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3628, undefined, t72204, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t72202, NM(181), SITE(44374), t72203, uint32_t(3)); }); });
for (Walk t72205((truthy(front6_37379) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t72205.next();) { const Value t72206 = listOf(t72205.now()); Value x_37381 = element(t72206, 0.0); Value y_37382 = element(t72206, 1.0); Value c2_37383 = element(t72206, 2.0);
{
(void)({ const Value t72207 = P14_37378; ({ const Value t72208[] = {({ const Value t72209[] = {Value((num(x_37381) - 16.0)), Value((num(y_37382) - 40.0)), add(x_37381, Value(16.0)), Value((num(y_37382) - 8.0)), Value(5.0)}; call(G.bx_3628, undefined, t72209, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t72207, NM(181), SITE(44375), t72208, uint32_t(3)); }); });
(void)({ const Value t72210[] = {P14_37378, listed({listed({x_37381, y_37382, c2_37383})}), Value(0.8)}; call(G.crowd2_3741, undefined, t72210, uint32_t(3)); });
}
}
(void)({ const Value t72211 = P14_37378; ({ const Value t72212[] = {d_37380, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3638, Value(0.42)})})}; invoke(t72211, NM(236), SITE(44376), t72212, uint32_t(4)); }); });
return undefined;
}
// soft9 137234
Value f4704(Value l_37910, Value x_37837) { 
{ double n3_37911 = 1.0;
for (; ({ double t73282 = n3_37911; less(Value(t73282), lengthOf(l_37910, SITE(45107)), 0); }); (n3_37911 = (n3_37911 + 1.0))) {
(void)({ const Value t73283 = x_37837; ({ Arr* t73284 = array(3); spread(t73284, element(l_37910, (n3_37911 - 1.0))); t73284->push(Value((num(({ Value t73285 = element(element(l_37910, (n3_37911 - 1.0)), 0.0); add(t73285, element(element(l_37910, n3_37911), 0.0)); })) / 2.0))); t73284->push(Value((num(({ Value t73286 = element(element(l_37910, (n3_37911 - 1.0)), 1.0); add(t73286, element(element(l_37910, n3_37911), 1.0)); })) / 2.0))); const Value t73284r = invoke(t73283, NM(212), SITE(45108), t73284->a, uint32_t(t73284->n)); keep(t73284); t73284r; }); });
} }
(void)({ const Value t73287 = x_37837; ({ Arr* t73288 = array(1); spread(t73288, element(l_37910, (num(lengthOf(l_37910, SITE(45109))) - 1.0))); const Value t73288r = invoke(t73287, NM(165), SITE(45110), t73288->a, uint32_t(t73288->n)); keep(t73288); t73288r; }); });
return undefined;
}
// function 151077
Value w4807(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_38654 = c.fn->held_()[1]; const Value c2_38652 = c.fn->held_()[2];  Value x_38657 = c[0]; 
return ({ const bool t74610 = equal(get(element(FAULTS2_38567->v, get(x_38657, NM(181), SITE(45978))), NM(1786), SITE(45979)), TX(51)); !t74610 ? Value(t74610) : ({ const Value t74609 = ({ const Value t74605 = get(o_38654, NM(1912), SITE(45980)); ({ const Value t74606[] = {Value(function(w4808, "", 1, {x_38657}, 2))}; invoke(t74605, NM(55), SITE(45981), t74606, uint32_t(1)); }); }); truthy(t74609) ? t74609 : Value(!truthy(({ const Value t74607 = get(get(c2_38652, NM(449), SITE(45982)), NM(1559), SITE(45983)); ({ const Value t74608[] = {get(x_38657, NM(181), SITE(45984))}; invoke(t74607, NM(277), SITE(45985), t74608, uint32_t(1)); }); }))); }); });
}
// function 151435
Value w4918(const Call& c) { (void)c;   const Value keep4_38956 = c.fn->held_()[0]; Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_38954 = c.fn->held_()[2]; const Value at14_38955 = c.fn->held_()[3];  Value x_38957 = c[0]; 
return made(SHAPE(732), {(truthy(({ const bool t75480 = equal(get(x_38957, NM(49), SITE(46880)), TX(51)); !t75480 ? Value(t75480) : keep4_38956; })) ? get(get(x_38957, NM(638), SITE(46877)), NM(64), SITE(46878)) : get(x_38957, NM(64), SITE(46879))), get(x_38957, NM(37), SITE(46881)), (truthy(({ const Value t75490 = ({ const bool t75489 = equal(get(x_38957, NM(49), SITE(46894)), TX(51)); !t75489 ? Value(t75489) : keep4_38956; }); !truthy(t75490) ? t75490 : Value(!truthy(get(get(x_38957, NM(638), SITE(46895)), NM(1958), SITE(46896)))); })) ? TX(2) : ({ const Value t75487 = ({ const Value t75485 = listed({(truthy(get((truthy(({ const bool t75483 = equal(get(x_38957, NM(49), SITE(46886)), TX(51)); !t75483 ? Value(t75483) : keep4_38956; })) ? get(x_38957, NM(638), SITE(46885)) : x_38957), NM(477), SITE(46887))) ? ({ const Value t75481[] = {get((truthy(({ const bool t75482 = equal(get(x_38957, NM(49), SITE(46883)), TX(51)); !t75482 ? Value(t75482) : keep4_38956; })) ? get(x_38957, NM(638), SITE(46882)) : x_38957), NM(477), SITE(46884))}; call(money2_38597->v, undefined, t75481, uint32_t(1)); }) : TX(2)), f4916(get((truthy(({ const bool t75484 = equal(get(x_38957, NM(49), SITE(46889)), TX(51)); !t75484 ? Value(t75484) : keep4_38956; })) ? get(x_38957, NM(638), SITE(46888)) : x_38957), NM(1958), SITE(46890)))}); ({ const Value t75486[] = {global(NM(501), SITE(46891))}; invoke(t75485, NM(52), SITE(46892), t75486, uint32_t(1)); }); }); ({ const Value t75488[] = {TX(2680)}; invoke(t75487, NM(17), SITE(46893), t75488, uint32_t(1)); }); })), ({ const Value t75491 = done2_38954; ({ const Value t75492[] = {get(x_38957, NM(49), SITE(46897))}; invoke(t75491, NM(277), SITE(46898), t75492, uint32_t(1)); }); }), Value(equal(get(x_38957, NM(49), SITE(46899)), at14_38955))});
}
// function 152464
Value w4957(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39091 = c.fn->held_()[0]; const Value x_39090 = c.fn->held_()[1];  Value k2_39093 = c[0]; 
Value c2_39094 = element(G.SCENES_4584, k2_39093);
return ({ const bool t75766 = ((truthy(p_39091) ? ({ Value t75758 = element(p_39091, k2_39093); less(t75758, get(x_39090, NM(115), SITE(47183)), 2); }) : (({ Value t75759 = get(c2_39094, NM(115), SITE(47184)); less(t75759, get(x_39090, NM(115), SITE(47185)), 2); }) && ({ Value t75761 = get(x_39090, NM(115), SITE(47186)); less(t75761, ({ const Value t75760 = get(c2_39094, NM(871), SITE(47187)); truthy(t75760) ? t75760 : get(c2_39094, NM(115), SITE(47188)); }), 2); }))) && ({ Value t75762 = element(get(x_39090, NM(217), SITE(47189)), k2_39093); equal(t75762, ({ 0.0; undefined; })); })); !t75766 ? Value(t75766) : ({ const bool t75765 = !truthy(get(c2_39094, NM(295), SITE(47190))); t75765 ? Value(t75765) : ({ const Value t75763 = c2_39094; ({ const Value t75764[] = {x_39090}; invoke(t75763, NM(295), SITE(47191), t75764, uint32_t(1)); }); }); }); });
}
// function 153470
Value w5044(const Call& c) { (void)c;   Box* i_39394 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_39396 = c[0]; 
return Value(({ Value t76770 = get(get(l_39396, NM(930), SITE(48019)), NM(110), SITE(48020)); equal(t76770, i_39394->v); }));
}
// tell 153559
Value f5061(Value t_39450, Value mood_39451, Value s2_39446) { Globals& G = *now_; 
(void)({ const Value t76906[] = {s2_39446, t_39450, mood_39451}; call(G.note_4681, undefined, t76906, uint32_t(3)); });
if (truthy(get(s2_39446, NM(2035), SITE(48143)))) {
(void)({ const Value t76909 = ({ const Value t76908 = get(s2_39446, NM(2035), SITE(48146)); Value t76907 = get(t76908, NM(1727), SITE(48144)); if (!truthy(t76907)) { t76907 = Value(array()); set(t76908, NM(1727), t76907, SITE(48145)); } t76907; }); ({ const Value t76910[] = {t_39450}; invoke(t76909, NM(2), SITE(48147), t76910, uint32_t(1)); }); });
} else {
(void)({ const Value t76912 = made(SHAPE(781), {({ const Value t76911[] = {s2_39446}; call(G.stamp2_4718, undefined, t76911, uint32_t(1)); }), t_39450}); set(s2_39446, NM(2089), t76912, SITE(48148)); t76912; });
}
return undefined;
}
// function 155331
Value w5146(const Call& c) { (void)c;   const Value e_39757 = c.fn->held_()[0];  Value l_39787 = c[0]; 
return (truthy(get(e_39757, NM(857), SITE(49700))) ? ({ Obj* t78387 = object(2); copyInto(t78387, l_39787); t78387->put(NM(2054), null); Value{t78387}; }) : l_39787);
}
// story 155362
Value f5148(Value s2_39797, Value e_39798, Value car3_39799, Value got_39800) { Globals& G = *now_; 
Value beat3_39801 = ({ const Value t78406 = ({ const Value t78404 = get(e_39798, NM(820), SITE(49720)); ({ const Value t78405[] = {Value(function(w5149, "", 1, {}, 2))}; invoke(t78404, NM(52), SITE(49721), t78405, uint32_t(1)); }); }); ({ const Value t78407[] = {Value(function(w5150, "", 1, {s2_39797}, 2))}; invoke(t78406, NM(16), SITE(49722), t78407, uint32_t(1)); }); }); Value who4_39802 = (truthy(lengthOf(beat3_39801, SITE(49728))) ? glue({TX(3504), (less(lengthOf(beat3_39801, SITE(49727)), Value(2.0), 1) ? ({ Value t78414 = add(({ const Value t78410 = ({ const Value t78408 = beat3_39801; ({ const Value t78409[] = {Value(0.0), Value((-1.0))}; invoke(t78408, NM(211), SITE(49723), t78409, uint32_t(2)); }); }); ({ const Value t78411[] = {TX(2680)}; invoke(t78410, NM(17), SITE(49724), t78411, uint32_t(1)); }); }), TX(3505)); add(t78414, ({ const Value t78412 = beat3_39801; ({ const Value t78413[] = {Value((-1.0))}; invoke(t78412, NM(53), SITE(49725), t78413, uint32_t(1)); }); })); }) : ({ const Value t78415 = beat3_39801; ({ const Value t78416[] = {TX(3505)}; invoke(t78415, NM(17), SITE(49726), t78416, uint32_t(1)); }); }))}) : TX(2)); Value o_39803 = get(e_39798, NM(1201), SITE(49729)); Value opp_39804 = ({ const Value t78418 = get(e_39798, NM(2100), SITE(49730)); !truthy(t78418) ? t78418 : ({ const Value t78417[] = {s2_39797, get(e_39798, NM(2100), SITE(49731))}; call(G.nameOf_4724, undefined, t78417, uint32_t(2)); }); }); Value t_39805 = ({ const Value t78421 = ({ const Value t78419 = get(e_39798, NM(1913), SITE(49732)); ({ const Value t78420[] = {Value((-1.0))}; invoke(t78419, NM(53), SITE(49733), t78420, uint32_t(1)); }); }); truthy(t78421) ? t78421 : Value(object()); }); Value whose2_39806 = (truthy(get(e_39798, NM(60), SITE(49743))) ? glue({TX(3474), get(({ Value t78422 = G.RIVALS_4668; element(t78422, get(e_39798, NM(957), SITE(49734))); }), NM(115), SITE(49735)), TX(3081), ({ const Value t78423[] = {get(car3_39799, NM(110), SITE(49736))}; call(G.carName_4621, undefined, t78423, uint32_t(1)); })}) : (truthy(get(car3_39799, NM(1952), SITE(49742))) ? glue({TX(3506), ({ const Value t78424[] = {get(car3_39799, NM(110), SITE(49737))}; call(G.carName_4621, undefined, t78424, uint32_t(1)); })}) : (({ Value t78427 = get(get(s2_39797, NM(1926), SITE(49739)), NM(2151), SITE(49740)); !equal(t78427, get(car3_39799, NM(49), SITE(49741))); }) ? glue({TX(3474), ({ const Value t78425[] = {get(car3_39799, NM(110), SITE(49738)), ({ const Value t78426[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78426, uint32_t(2)); })}; call(G.the_4625, undefined, t78425, uint32_t(2)); })}) : TX(2)))); Value title_39807 = add((equal(get(e_39798, NM(56), SITE(49754)), TX(528)) ? glue({get(({ Value t78428 = G.CLASSES_4651; element(t78428, get(e_39798, NM(2058), SITE(49744))); }), NM(64), SITE(49745)), TX(3507), Value((num(get(s2_39797, NM(1901), SITE(49746))) / 2.0))}) : (equal(get(e_39798, NM(56), SITE(49753)), TX(3256)) ? get(e_39798, NM(64), SITE(49747)) : (equal(get(e_39798, NM(56), SITE(49752)), TX(3026)) ? get(e_39798, NM(64), SITE(49748)) : glue({TX(3243), ({ const Value t78430 = get(({ Value t78429 = G.GROUPS2_4653; element(t78429, get(e_39798, NM(2093), SITE(49749))); }), NM(64), SITE(49750)); invoke(t78430, NM(1980), SITE(49751), nullptr, uint32_t(0)); })})))), whose2_39806);
if (!truthy(get(car3_39799, NM(1952), SITE(49755)))) {
(void)({ Value t78432 = get(s2_39797, NM(1926), SITE(49757)); ({ const Value t78431 = get(car3_39799, NM(49), SITE(49756)); set(t78432, NM(2151), t78431, SITE(49758)); t78431; }); });
}
Value first3_39808 = (truthy(get(e_39798, NM(2120), SITE(49760))) ? glue({TX(3508), get(e_39798, NM(2120), SITE(49759)), TX(3509), ({ const Value t78433[] = {who4_39802}; call(G.low6_4679, undefined, t78433, uint32_t(1)); })}) : who4_39802);
Value m3_39809 = (truthy(({ const Value t78435[] = {get(e_39798, NM(2100), SITE(49763))}; call(G.isRival_4722, undefined, t78435, uint32_t(1)); })) ? ({ Value t78434 = get(s2_39797, NM(1951), SITE(49761)); element(t78434, get(e_39798, NM(2100), SITE(49762))); }) : null); Value bent2_39810 = (truthy(({ Value t78441; t78441 = ({ const Value t78442 = get(e_39798, NM(1982), SITE(49767)); if (t78442.none()) goto L78440; get(t78442, NM(1307), SITE(49768)); }); L78440: t78441; })) ? (truthy(get(e_39798, NM(928), SITE(49766))) ? glue({TX(3510), ({ const Value t78436[] = {get(car3_39799, NM(110), SITE(49764)), ({ const Value t78437[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78437, uint32_t(2)); })}; call(G.The_4626, undefined, t78436, uint32_t(2)); }), TX(3511)}) : glue({TX(3512), ({ const Value t78438[] = {get(car3_39799, NM(110), SITE(49765)), ({ const Value t78439[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78439, uint32_t(2)); })}; call(G.The_4626, undefined, t78438, uint32_t(2)); }), TX(3513)})) : TX(2)); Value again3_39811 = (truthy(({ const Value t78448 = ({ const Value t78447 = m3_39809; !truthy(t78447) ? t78447 : Value(!truthy(get(e_39798, NM(2123), SITE(49771)))); }); !truthy(t78448) ? t78448 : Value(less(get(m3_39809, NM(336), SITE(49772)), Value((-3.0)), 2)); })) ? glue({TX(3514), ({ const Value t78444 = ({ Value t78443 = G.WORD2_4833; element(t78443, (-num(get(m3_39809, NM(336), SITE(49769))))); }); truthy(t78444) ? t78444 : TX(3515); }), TX(3516), ({ const Value t78445[] = {({ Value t78446 = G.RIVALS_4668; element(t78446, get(e_39798, NM(2100), SITE(49770))); })}; call(G.him_4675, undefined, t78445, uint32_t(1)); }), TX(2801)}) : TX(2));
if (truthy(get(e_39798, NM(2123), SITE(49773)))) {
{
Value end2_39818 = ({ const Value t78449[] = {s2_39797, TX(1403), listed({TX(3517), TX(3518), TX(3519), TX(3520)})}; call(G.say2_4613, undefined, t78449, uint32_t(3)); }); Value last4_39819 = ({ const Value t78450[] = {s2_39797, TX(3521), listed({({ const Value t78451[] = {get(car3_39799, NM(110), SITE(49774)), TX(3522), TX(3523)}; call(G.by2_4632, undefined, t78451, uint32_t(3)); }), TX(3524), TX(3525), TX(3526), TX(3527)})}; call(G.say2_4613, undefined, t78450, uint32_t(3)); });
return glue({title_39807, TX(2762), first3_39808, TX(2762), (truthy(bent2_39810) ? TX(3517) : end2_39818), TX(197), ({ const Value t78452[] = {got_39800}; call(G.money_4604, undefined, t78452, uint32_t(1)); }), (truthy(get(e_39798, NM(60), SITE(49775))) ? TX(3528) : TX(2)), TX(2762), ({ const Value t78453 = bent2_39810; truthy(t78453) ? t78453 : last4_39819; })});
}
}
Value end_39812 = (!truthy(o_39803) ? (truthy(get(e_39798, NM(2147), SITE(49782))) ? TX(3529) : (truthy(get(e_39798, NM(1931), SITE(49781))) ? (truthy(get(e_39798, NM(1440), SITE(49780))) ? glue({TX(3530), ({ const Value t78454[] = {get(car3_39799, NM(110), SITE(49776))}; call(G.ride4_4630, undefined, t78454, uint32_t(1)); }), TX(3531)}) : (truthy(({ const Value t78457 = get(e_39798, NM(2039), SITE(49778)); ({ const Value t78458[] = {Value(function(w5151, "", 1, {}, 2))}; invoke(t78457, NM(55), SITE(49779), t78458, uint32_t(1)); }); })) ? TX(3532) : glue({({ const Value t78455[] = {get(car3_39799, NM(110), SITE(49777)), ({ const Value t78456[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78456, uint32_t(2)); })}; call(G.The_4626, undefined, t78455, uint32_t(2)); }), TX(3533)}))) : TX(2))) : (truthy(get(o_39803, NM(269), SITE(49798))) ? (truthy(get(e_39798, NM(1982), SITE(49785))) ? TX(3534) : (truthy(({ const Value t78459 = get(e_39798, NM(1931), SITE(49783)); truthy(t78459) ? t78459 : Value(equal(get(e_39798, NM(1756), SITE(49784)), TX(3344))); })) ? TX(3535) : TX(3536))) : ({ Value t78471 = made(SHAPE(814), {glue({TX(3537), opp_39804, TX(3538), ({ const Value t78460[] = {get(o_39803, NM(2056), SITE(49786)), Value(3.0)}; call(G.sec5_4606, undefined, t78460, uint32_t(2)); })}), glue({opp_39804, TX(3539)}), glue({({ const Value t78461[] = {get(car3_39799, NM(110), SITE(49787)), ({ const Value t78462[] = {e_39798, car3_39799}; call(G.foreign_4627, undefined, t78462, uint32_t(2)); })}; call(G.the_4625, undefined, t78461, uint32_t(2)); }), TX(3540), opp_39804}), glue({TX(3541), ({ const Value t78463[] = {({ const Value t78464 = get(t_39805, NM(2052), SITE(49788)); !t78464.none() ? t78464 : Value(0.0); })}; call(G.sec5_4606, undefined, t78463, uint32_t(1)); }), TX(3412), ({ const Value t78465[] = {get(t_39805, NM(2054), SITE(49789))}; call(G.an_4607, undefined, t78465, uint32_t(1)); }), TX(3542), opp_39804, TX(3543), ({ const Value t78466[] = {get(o_39803, NM(2056), SITE(49790)), Value(3.0)}; call(G.sec5_4606, undefined, t78466, uint32_t(2)); })}), glue({TX(3544), opp_39804}), (less(get(o_39803, NM(2056), SITE(49796)), Value(0.02), 0) ? glue({TX(3545), opp_39804, TX(3546), ({ const Value t78467[] = {get(o_39803, NM(2056), SITE(49791)), Value(3.0)}; call(G.sec5_4606, undefined, t78467, uint32_t(2)); }), TX(2680), ({ const Value t78468[] = {get(o_39803, NM(2056), SITE(49792)), t_39805, e_39798}; call(G.gapText_4834, undefined, t78468, uint32_t(3)); })}) : (less(get(o_39803, NM(2056), SITE(49795)), Value(0.1), 0) ? glue({TX(3545), opp_39804, TX(3546), ({ const Value t78469[] = {get(o_39803, NM(2056), SITE(49793))}; call(G.sec5_4606, undefined, t78469, uint32_t(1)); })}) : glue({opp_39804, TX(3547), ({ const Value t78470[] = {get(o_39803, NM(2056), SITE(49794))}; call(G.sec5_4606, undefined, t78470, uint32_t(1)); }), TX(3548)})))}); element(t78471, get(o_39803, NM(2055), SITE(49797))); })));
Value wall4_39813 = (truthy(({ const Value t78473 = ({ const Value t78472 = get(e_39798, NM(1982), SITE(49800)); !truthy(t78472) ? t78472 : o_39803; }); !truthy(t78473) ? t78473 : Value(!truthy(get(o_39803, NM(269), SITE(49801)))); })) ? glue({TX(3549), (truthy(get(e_39798, NM(928), SITE(49799))) ? TX(3550) : TX(2))}) : TX(2)); Value tail3_39814 = (truthy(got_39800) ? glue({TX(197), ({ const Value t78474[] = {got_39800}; call(G.money_4604, undefined, t78474, uint32_t(1)); }), (truthy(get(e_39798, NM(60), SITE(49802))) ? TX(3528) : TX(2)), TX(2801)}) : TX(2));
if (truthy(({ const bool t78475 = !truthy(o_39803); t78475 ? Value(t78475) : get(o_39803, NM(269), SITE(49803)); }))) {
return glue({title_39807, TX(2762), (truthy(first3_39808) ? add(first3_39808, TX(2762)) : TX(2)), end_39812, tail3_39814});
}
Value after_39815 = ((!truthy(who4_39802) && !truthy(get(e_39798, NM(2120), SITE(49810)))) ? ({ const Value t78476[] = {s2_39797, TX(2743), (equal(get(e_39798, NM(1746), SITE(49809)), TX(192)) ? listed({TX(2), TX(3551), TX(3552)}) : listed({TX(2), (truthy(({ Value t78478; t78478 = ({ const Value t78479 = get(e_39798, NM(321), SITE(49804)); if (t78479.none()) goto L78477; get(t78479, NM(103), SITE(49805)); }); L78477: t78478; })) ? TX(2) : TX(3553)), TX(3554), (equal(get(e_39798, NM(962), SITE(49808)), Value(4.0)) ? (less(({ const Value t78483 = ({ Value t78481; t78481 = ({ const Value t78482 = get(e_39798, NM(321), SITE(49806)); if (t78482.none()) goto L78480; get(t78482, NM(182), SITE(49807)); }); L78480: t78481; }); !t78483.none() ? t78483 : Value(9.0); }), Value(13.0), 0) ? TX(3555) : TX(3556)) : TX(3557)), TX(2)}))}; call(G.say2_4613, undefined, t78476, uint32_t(3)); }) : TX(2));
return glue({title_39807, TX(2762), (truthy(get(e_39798, NM(2120), SITE(49814))) ? ({ Value t78486 = ({ const Value t78484[] = {s2_39797, TX(3558), listed({glue({TX(3559), get(e_39798, NM(2120), SITE(49811)), TX(3560)}), glue({get(e_39798, NM(2120), SITE(49812)), TX(3561)}), glue({TX(3508), get(e_39798, NM(2120), SITE(49813)), TX(3562)})})}; call(G.say2_4613, undefined, t78484, uint32_t(3)); }); add(t78486, (truthy(who4_39802) ? glue({TX(2680), ({ const Value t78485[] = {who4_39802}; call(G.low6_4679, undefined, t78485, uint32_t(1)); }), TX(3563), end_39812}) : glue({TX(3564), end_39812}))); }) : (truthy(who4_39802) ? glue({who4_39802, TX(3563), end_39812}) : ({ const Value t78487[] = {end_39812}; call(G.cap3_4678, undefined, t78487, uint32_t(1)); }))), TX(2801), tail3_39814, again3_39811, ({ const Value t78488 = wall4_39813; truthy(t78488) ? t78488 : after_39815; })});
}
// function 157175
Value w5302(const Call& c) { (void)c;     Value p2_40306 = c[0]; 
(void)({ const Value t79881 = p2_40306; ({ const Value t79882[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1556), Value(0.8), Value(0.008)}; invoke(t79881, NM(126), SITE(50875), t79882, uint32_t(7)); }); });
(void)({ const Value t79883 = p2_40306; ({ const Value t79884[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1549), Value(0.5), Value(0.005)}; invoke(t79883, NM(126), SITE(50876), t79884, uint32_t(7)); }); });
return undefined;
}
// put6 157211
Value f5305(Value id_40323, Value x_40324, double y_40325, Value on13_40326, Value more7_40327, Value W8_40314) { Globals& G = *now_; 
const Value t79934 = listOf(({ const Value t79933 = ({ const Value t79932 = ({ Value t79925; t79925 = ({ const Value t79926 = more7_40327; if (t79926.none()) goto L79924; get(t79926, NM(177), SITE(50907)); }); L79924: t79925; }); truthy(t79932) ? t79932 : ({ Value t79931 = G.SIZE4_4913; element(t79931, ({ const Value t79930 = ({ Value t79928; t79928 = ({ const Value t79929 = more7_40327; if (t79929.none()) goto L79927; get(t79929, NM(2168), SITE(50908)); }); L79927: t79928; }); truthy(t79930) ? t79930 : id_40323; })); }); }); truthy(t79933) ? t79933 : listed({Value(0.3), Value(0.3)}); })); Value w_40328 = element(t79934, 0.0); Value h4_40329 = element(t79934, 1.0);
(void)({ const Value t79935 = W8_40314; ({ const Value t79936[] = {({ Obj* t79937 = object(7); t79937->put(NM(49), id_40323); t79937->put(NM(7), x_40324); t79937->put(NM(8), Value(y_40325)); t79937->put(NM(4), w_40328); t79937->put(NM(182), h4_40329); t79937->put(NM(101), on13_40326); copyInto(t79937, more7_40327); Value{t79937}; })}; invoke(t79935, NM(2), SITE(50909), t79936, uint32_t(1)); }); });
return undefined;
}
// function 158465
Value w5419(const Call& c) { (void)c;     Value p3_40710 = c[0]; 
(void)({ const Value t80782 = p3_40710; ({ const Value t80783[] = {TX(4079), TX(4080)}; invoke(t80782, NM(217), SITE(51387), t80783, uint32_t(2)); }); });
(void)({ const Value t80784 = p3_40710; ({ const Value t80785[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4081)}; invoke(t80784, NM(216), SITE(51388), t80785, uint32_t(5)); }); });
return undefined;
}
// plan6 158778
Value f5436(Value i_40787, Value wide4_40788, Value G16_40789, Value q2_40790) { Globals& G = *now_; if (missing(wide4_40788)) wide4_40788 = Value(0.0); if (missing(q2_40790)) q2_40790 = Value(object()); 
Value A3_40791 = element(G.ART_1315, i_40787); double c2_40792 = (num(({ Value t80931 = get(A3_40791, NM(534), SITE(51451)); add(t80931, get(A3_40791, NM(532), SITE(51452))); })) / 2.0); double h4_40793 = ({ double t80932 = G.HALF6_5022; Jmax(t80932, (num(lengthOf(A3_40791, SITE(51453))) / 2.0)); }); double l_40794 = ((c2_40792 - h4_40793) - 0.22); double r_40795 = ((c2_40792 + h4_40793) + 0.2); Value W8_40796 = Value(array()); Value D9_40798 = ({ Value t80934 = G.PLACES6_5026; element(t80934, ({ const Value t80933 = get(q2_40790, NM(929), SITE(51454)); truthy(t80933) ? t80933 : TX(3335); })); });
if (equal(get(D9_40798, NM(56), SITE(51455)), TX(660))) {
{
(void)f5437(TX(4086), (c2_40792 - 1.05), 1.42, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(1.0)})}), W8_40796);
(void)f5437(TX(4087), (c2_40792 + 0.62), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.86), Value(2.02)})}), W8_40796);
(void)f5437(TX(4088), (c2_40792 + 1.62), 1.1, TX(1078), made(SHAPE(196), {listed({Value(0.36), Value(0.46)})}), W8_40796);
(void)f5437(TX(1754), (c2_40792 + 0.34), 1.75, TX(1078), made(SHAPE(196), {listed({Value(0.2), Value(0.16)})}), W8_40796);
(void)f5437(TX(4089), (c2_40792 + 0.97), 2.2, TX(1078), made(SHAPE(196), {listed({Value(0.18), Value(0.28)})}), W8_40796);
(void)f5437(TX(930), (l_40794 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.56), Value(1.07)})}), W8_40796);
(void)f5437(TX(4090), (r_40795 + 0.02), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.24), Value(0.5)})}), W8_40796);
}
}
if (equal(get(D9_40798, NM(56), SITE(51456)), TX(4091))) {
{
(void)f5437(TX(4092), (c2_40792 - 1.5), 0.02, TX(1078), made(SHAPE(196), {listed({Value(2.7), Value(2.7)})}), W8_40796);
(void)f5437(TX(4093), (c2_40792 + 1.45), 1.9, TX(1078), made(SHAPE(196), {listed({Value(0.16), Value(0.16)})}), W8_40796);
(void)f5437(TX(1813), (r_40795 - 0.05), 0.0, TX(2409), made(SHAPE(196), {listed({Value(1.15), Value(1.35)})}), W8_40796);
(void)f5437(TX(4094), (l_40794 - 0.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.36), Value(0.72)})}), W8_40796);
}
}
if (equal(get(D9_40798, NM(56), SITE(51457)), TX(1966))) {
{
(void)f5437(TX(1754), (c2_40792 - 0.1), 2.12, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.22)})}), W8_40796);
(void)f5437(TX(2159), (l_40794 - 0.34), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.16), Value(0.95)})}), W8_40796);
(void)f5437(TX(4095), (r_40795 + 0.15), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.78), Value(1.0)})}), W8_40796);
}
}
if (equal(get(D9_40798, NM(56), SITE(51458)), TX(3316))) {
{
(void)f5437(TX(4096), (r_40795 - 0.35), 0.02, TX(2409), made(SHAPE(196), {listed({Value(2.2), Value(2.5)})}), W8_40796);
(void)f5437(TX(4097), (r_40795 + 0.1), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.52), Value(0.4)})}), W8_40796);
(void)f5437(TX(661), (l_40794 - 1.0), 0.02, TX(1078), made(SHAPE(196), {listed({Value(0.8), Value(1.3)})}), W8_40796);
}
}
return made(SHAPE(877), {W8_40796, ({ const Value t80935 = global(NM(50), SITE(51459)); ({ const Value t80936[] = {({ const Value t80937 = W8_40796; ({ const Value t80938[] = {Value(function(w5438, "", 1, {}, 2))}; invoke(t80937, NM(16), SITE(51460), t80938, uint32_t(1)); }); })}; invoke(t80935, NM(1082), SITE(51461), t80936, uint32_t(1)); }); }), Value(l_40794), Value(r_40795), Value(c2_40792), Value(1.0), ({ const Value t80939 = get(q2_40790, NM(929), SITE(51462)); truthy(t80939) ? t80939 : TX(3335); }), Value((l_40794 - 0.72)), Value((l_40794 - 0.06)), (equal(get(D9_40798, NM(56), SITE(51463)), TX(660)) ? listed({Value((c2_40792 - 2.35)), Value((c2_40792 + 2.45))}) : listed({Value((c2_40792 - 1.9)), Value((c2_40792 + 2.25))})), Value(Jmax((r_40795 + 0.5), (c2_40792 + 2.95)))});
}
Value w5436(const Call& c) { (void)c;  return Value(f5436(c[0], c[1], c[2], c[3])); }
// function 159670
Value w5503(const Call& c) { (void)c;     Value p2_41031 = c[0]; 
(void)({ const Value t81840 = p2_41031; ({ const Value t81841[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1707), Value(0.0)}; invoke(t81840, NM(126), SITE(51933), t81841, uint32_t(6)); }); });
(void)({ const Value t81842 = p2_41031; ({ const Value t81843[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4117), Value(1.0), Value(0.004)}; invoke(t81842, NM(126), SITE(51934), t81843, uint32_t(7)); }); });
(void)({ const Value t81844 = p2_41031; ({ const Value t81845[] = {TX(4244), Value(0.05), Value(0.055), Value(0.06), TX(4245)}; invoke(t81844, NM(122), SITE(51935), t81845, uint32_t(5)); }); });
(void)({ const Value t81846 = p2_41031; ({ const Value t81847[] = {TX(4246), Value(0.05), Value(0.015), Value(0.04), TX(4245)}; invoke(t81846, NM(122), SITE(51936), t81847, uint32_t(5)); }); });
return undefined;
}
// found 160933
Value f5607(Value c2_41280, Value d_41281) { Globals& G = *now_; 
const Value t82635 = c2_41280; needObject(t82635); Value P14_41282 = get(t82635, NM(633), SITE(52340)); Value G16_41283 = get(t82635, NM(425), SITE(52341)); Value w_41284 = ({ const Value t82636[] = {G16_41283}; call(G.screen4_5106, undefined, t82636, uint32_t(1)); }); Value y_41285 = ({ const Value t82637[] = {TX(2880), add(get(get(get(P14_41282, NM(53), SITE(52342)), NM(2235), SITE(52343)), NM(7), SITE(52344)), Value(0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t82637, uint32_t(3)); }); bool v_41286 = equal(get(d_41281, NM(135), SITE(52345)), TX(4380)); Value X_41287 = (equal(get(d_41281, NM(135), SITE(52349)), TX(2585)) ? add(get(G16_41283, NM(532), SITE(52346)), Value(0.75)) : Value(({ Value t82638 = add(element(w_41284, 0.0), Value(0.62)); Jmax(num(t82638), num(add(get(get(G16_41283, NM(359), SITE(52347)), NM(7), SITE(52348)), Value(0.1)))); })));
(void)({ const Value t82643 = ({ const Value t82641 = ({ const Value t82639 = y_41285; ({ const Value t82640[] = {TX(674), Value(1.5), made(SHAPE(104), {TX(623)})}; invoke(t82639, NM(922), SITE(52350), t82640, uint32_t(3)); }); }); ({ const Value t82642[] = {X_41287, Value(1.0), made(SHAPE(104), {TX(623)})}; invoke(t82641, NM(918), SITE(52351), t82642, uint32_t(3)); }); }); ({ const Value t82644[] = {Value((-1.0))}; invoke(t82643, NM(644), SITE(52352), t82644, uint32_t(1)); }); });
Value t0_41288 = get(y_41285, NM(122), SITE(52353));
(void)({ const Value t82649 = ({ const Value t82647 = ({ const Value t82645 = y_41285; ({ const Value t82646[] = {TX(4082), Value(0.9)}; invoke(t82645, NM(922), SITE(52354), t82646, uint32_t(2)); }); }); ({ const Value t82648[] = {TX(925), Value(40.0)}; invoke(t82647, NM(922), SITE(52355), t82648, uint32_t(2)); }); }); invoke(t82649, NM(75), SITE(52356), nullptr, uint32_t(0)); });
Value c1_41289 = add(t0_41288, Value(2.0)); Value c22_41290 = add(c1_41289, Value(3.4)); Value c3_41291 = add(c22_41290, Value(2.8)); Value len2_41292 = add(c3_41291, Value(3.0)); Value l_41293 = ({ Value t82650 = made(SHAPE(892), {listed({TX(4381), TX(4382), TX(2), TX(4383)}), listed({TX(4384), TX(4385), TX(4386), TX(4387)}), listed({TX(4388), TX(4389), TX(4390), TX(4383)}), listed({TX(4391), TX(4392), TX(4393), TX(4383)})}); element(t82650, get(d_41281, NM(135), SITE(52357))); }); double hx7_41294 = (num(X_41287) - 0.39); double hy2_41295 = 1.24;
return made(SHAPE(885), {len2_41292, listed({c1_41289, c22_41290, c3_41291}), Value(function(w5608, "view", 1, {c1_41289, c3_41291, P14_41282, c22_41290, Value(hx7_41294), Value(hy2_41295), d_41281, G16_41283}, 2)), Value(array()), ({ Arr* t82651 = array(2); t82651->push(listed({add(t0_41288, Value(0.8)), TX(693)})); spread(t82651, (v_41286 ? Value(array()) : listed({listed({add(c3_41291, Value(0.04)), TX(986)})}))); Value{t82651}; }), Value(function(w5609, "at", 1, {y_41285, t0_41288, w_41284, c3_41291, Value(v_41286), d_41281, G16_41283, Value(hx7_41294), Value(hy2_41295), l_41293, c22_41290}, 0))});
}
// function 161099
Value w5644(const Call& c) { (void)c;     Value p2_41414 = c[0]; 
for (Walk t82812(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t82812.next();) { Value a2_41415 = t82812.now();
(void)({ const Value t82813 = p2_41414; ({ const Value t82814[] = {listed({listed({Value((std::sin(num(a2_41415)) * 0.1)), Value((std::cos(num(a2_41415)) * 0.1))}), listed({Value((std::sin(num(a2_41415)) * 0.19)), Value((std::cos(num(a2_41415)) * 0.19))})}), TX(1674), Value(0.016)}; invoke(t82813, NM(183), SITE(52478), t82814, uint32_t(3)); }); });
}
return undefined;
}
// function 161117
Value w5653(const Call& c) { (void)c;     Value p2_41437 = c[0]; 
(void)({ const Value t82839 = p2_41437; ({ const Value t82840[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1661), Value(0.014)}; invoke(t82839, NM(183), SITE(52500), t82840, uint32_t(3)); }); });
for (Walk t82841(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t82841.next();) { Value a2_41438 = t82841.now();
(void)({ const Value t82842 = p2_41437; ({ const Value t82843[] = {listed({listed({a2_41438, Value(0.11)}), listed({a2_41438, Value(0.17)})}), TX(1661), Value(0.006)}; invoke(t82842, NM(183), SITE(52501), t82843, uint32_t(3)); }); });
}
return undefined;
}
// function 169075
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42810 = c.fn->held_()[0]; const Value k_42816 = c.fn->held_()[1]; const Value o_42815 = c.fn->held_()[2]; const double w_42818 = num(c.fn->held_()[3]); const Value p_42809 = c.fn->held_()[4];  Value p2_42828 = c[0]; 
if (equal(kind3_42810, TX(470))) {
{
(void)f5994(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_42818, p_42809, k_42816);
(void)f5994(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ const Value t85408[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85408, uint32_t(2)); });
(void)f5994(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_42818, p_42809, k_42816);
(void)f5995(Value(0.184), Value(0.028), p_42809);
(void)f5996(0.125, Value(0.031), p_42809);
(void)f5994(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_42818, p_42809, k_42816);
}
} else {
if (equal(kind3_42810, TX(4680))) {
{
(void)({ const Value t85409[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85409, uint32_t(2)); });
for (Walk t85410(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t85410.next();) { const Value t85411 = listOf(t85410.now()); Value y_42829 = element(t85411, 0.0); Value l_42830 = element(t85411, 1.0);
{
(void)f5994(listed({listed({Value(0.07), y_42829}), listed({l_42830, add(y_42829, Value(0.002))}), listed({Value((num(l_42830) - 0.02)), Value((num(y_42829) - 0.006))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ double t85412 = (num(l_42830) - 0.022); f5996(t85412, add(y_42829, Value(0.004)), p_42809); });
}
}
(void)f5994(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_42818, p_42809, k_42816);
(void)f5995(Value(0.115), Value(0.053), p_42809);
}
} else {
if (equal(kind3_42810, TX(4712))) {
{
(void)f5994(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_42818, p_42809, k_42816);
(void)f5994(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ const Value t85413[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85413, uint32_t(2)); });
(void)f5994(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_42818, p_42809, k_42816);
(void)f5995(Value(0.169), Value(0.006), p_42809);
(void)f5996(0.13, Value(0.033), p_42809);
(void)f5994(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_42818, p_42809, k_42816);
(void)f5995(Value(0.16), Value((-0.004)), p_42809);
}
} else {
if (equal(kind3_42810, TX(205))) {
{
(void)({ const Value t85414[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85414, uint32_t(2)); });
for (Walk t85415(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t85415.next();) { const Value t85416 = listOf(t85415.now()); Value y_42831 = element(t85416, 0.0); Value u_42832 = element(t85416, 1.0); Value v_42833 = element(t85416, 2.0);
{
(void)f5994(listed({listed({Value(0.07), y_42831}), listed({Value(((num(add(Value(0.07), u_42832)) / 2.0) + 0.01)), Value(((num(add(y_42831, v_42833)) / 2.0) + 0.004))}), listed({u_42832, v_42833})}), MISSING, w_42818, p_42809, k_42816);
(void)f5995(add(u_42832, Value(0.002)), v_42833, p_42809);
}
}
(void)f5994(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_42818, p_42809, k_42816);
}
} else {
{
(void)f5994(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_42818, p_42809, k_42816);
(void)({ const Value t85417[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85417, uint32_t(2)); });
for (Walk t85418(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t85418.next();) { const Value t85419 = listOf(t85418.now()); Value y_42834 = element(t85419, 0.0); Value l_42835 = element(t85419, 1.0);
{
(void)f5994(listed({listed({Value(0.07), y_42834}), listed({Value(0.12), Value(((num(y_42834) * 0.9) + 0.002))}), listed({l_42835, Value((num(y_42834) * 0.7))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ Value t85420 = add(l_42835, Value(0.002)); f5995(t85420, Value((num(y_42834) * 0.7)), p_42809); });
(void)f5996(0.118, Value((num(y_42834) * 0.9)), p_42809);
}
}
}
}
}
}
}
if (less(get(o_42815, NM(385), SITE(54314)), Value(0.5), 1)) {
{
for (Walk t85421(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t85421.next();) { const Value t85422 = listOf(t85421.now()); Value u_42836 = element(t85422, 0.0); Value v_42837 = element(t85422, 1.0);
(void)({ const Value t85423 = p2_42828; ({ const Value t85424[] = {u_42836, v_42837, Value(0.005), Value(0.004), TX(4713), Value(0.0)}; invoke(t85423, NM(216), SITE(54315), t85424, uint32_t(6)); }); });
}
for (Walk t85425(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t85425.next();) { Value v_42838 = t85425.now();
(void)({ const Value t85426 = p2_42828; ({ const Value t85427[] = {listed({listed({Value(0.02), Value((num(v_42838) * 0.7))}), listed({Value(0.066), v_42838})}), TX(4714), Value(0.003)}; invoke(t85426, NM(183), SITE(54316), t85427, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_42815, NM(2294), SITE(54317)))) {
{
(void)({ const Value t85428 = p2_42828; ({ const Value t85429[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_42815, NM(2294), SITE(54318)), Value(1.0), Value(0.003)}; invoke(t85428, NM(221), SITE(54319), t85429, uint32_t(4)); }); });
(void)({ const Value t85430 = p2_42828; ({ const Value t85431[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4715), Value(0.0)}; invoke(t85430, NM(221), SITE(54320), t85431, uint32_t(3)); }); });
(void)({ const Value t85432 = p2_42828; ({ const Value t85433[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t85434 = get(o_42815, NM(2298), SITE(54321)); truthy(t85434) ? t85434 : get(o_42815, NM(2294), SITE(54322)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t85432, NM(126), SITE(54323), t85433, uint32_t(8)); }); });
for (Walk t85435(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t85435.next();) { const Value t85436 = listOf(t85435.now()); Value u_42839 = element(t85436, 0.0); Value v_42840 = element(t85436, 1.0);
(void)({ const Value t85437 = p2_42828; ({ const Value t85438[] = {listed({listed({u_42839, v_42840}), listed({Value((num(u_42839) - 0.03)), Value((num(v_42840) - 0.04))})}), TX(4716), Value(0.003)}; invoke(t85437, NM(183), SITE(54324), t85438, uint32_t(3)); }); });
}
}
}
return undefined;
}
// howFar 172561
Value f6011() { Globals& G = *now_; 
if (!truthy(get(G.S36_5584, NM(1784), SITE(54362)))) {
(void)({ Value t85528 = G.S36_5584; ({ const Value t85527 = ((equal(get(G.S36_5584, NM(1019), SITE(54365)), TX(38)) && !looseEqual(({ Value t85525; t85525 = ({ const Value t85526 = G.place8_5587; if (t85526.none()) goto L85524; get(t85526, NM(295), SITE(54366)); }); L85524: t85525; }), null)) ? get(G.place8_5587, NM(295), SITE(54363)) : get(G.S36_5584, NM(337), SITE(54364))); set(t85528, NM(1337), t85527, SITE(54367)); t85527; }); });
}
return undefined;
}
// constructor 159
Value w6137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87459 = c[0]; if (t87459.undef()) t87459 = Value(3.0); Value most_43235 = t87459; Value t87460 = c[1]; if (t87460.undef()) t87460 = Value(1.7); Value least_43236 = t87460; Value t87461 = c[2]; if (t87461.undef()) t87461 = most_43235; Value roll4_43237 = t87461; 
(void)({ const Value t87462 = most_43235; set(self, NM(13), t87462, SITE(56546)); t87462; });
(void)({ const Value t87463 = least_43236; set(self, NM(1550), t87463, SITE(56547)); t87463; });
(void)({ const Value t87464 = roll4_43237; set(self, NM(544), t87464, SITE(56548)); t87464; });
(void)({ const Value t87465 = most_43235; set(self, NM(3), t87465, SITE(56549)); t87465; });
(void)({ const double t87466 = 1.0; set(self, NM(135), Value(t87466), SITE(56550)); t87466; });
(void)({ const double t87467 = 0.0; set(self, NM(948), Value(t87467), SITE(56551)); t87467; });
(void)({ const double t87468 = 0.0; set(self, NM(895), Value(t87468), SITE(56552)); t87468; });
(void)({ const double t87469 = 0.0; set(self, NM(760), Value(t87469), SITE(56553)); t87469; });
(void)({ const double t87470 = 8.0; set(self, NM(856), Value(t87470), SITE(56554)); t87470; });
(void)({ const double t87471 = 16.0; set(self, NM(2442), Value(t87471), SITE(56555)); t87471; });
(void)({ const double t87472 = 0.0; set(self, NM(450), Value(t87472), SITE(56556)); t87472; });
(void)({ const double t87473 = 1000000000.0; set(self, NM(635), Value(t87473), SITE(56557)); t87473; });
(void)({ const double t87474 = 0.0; set(self, NM(1271), Value(t87474), SITE(56558)); t87474; });
(void)({ const bool t87475 = false; set(self, NM(2443), Value(t87475), SITE(56559)); t87475; });
(void)({ const bool t87476 = false; set(self, NM(2444), Value(t87476), SITE(56560)); t87476; });
(void)({ const double t87477 = 0.0; set(self, NM(458), Value(t87477), SITE(56561)); t87477; });
(void)({ const double t87478 = 0.0; set(self, NM(1136), Value(t87478), SITE(56562)); t87478; });
(void)({ const Value t87479 = null; set(self, NM(1200), t87479, SITE(56563)); t87479; });
(void)({ const double t87480 = 0.0; set(self, NM(2445), Value(t87480), SITE(56564)); t87480; });
(void)({ const double t87481 = 0.0; set(self, NM(1645), Value(t87481), SITE(56565)); t87481; });
(void)({ const double t87482 = 0.0; set(self, NM(115), Value(t87482), SITE(56566)); t87482; });
return self;
}
// step 187
Value w6139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_43239 = c[0]; Value t87485 = c[1]; if (t87485.undef()) t87485 = Value(30.0); Value v_43240 = t87485; 
double dt_43241 = (num(now4_43239) - num(get(self, NM(1271), SITE(56575)))); Value was_43242 = get(self, NM(3), SITE(56576));
(void)({ const Value t87486 = now4_43239; set(self, NM(1271), t87486, SITE(56577)); t87486; });
if (!((dt_43241 > 0.0) && (dt_43241 < 250.0))) {
return Value(false);
}
double s2_43243 = (dt_43241 / 1000.0); double late3_43244 = ((dt_43241 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t87487 = self; const Value t87489 = get(t87487, NM(115), SITE(56578)); const double t87490 = (num(t87489) + 1.0); set(t87487, NM(115), Value(t87490), SITE(56579)); t87490; });
(void)({ const Value t87491 = self; const Value t87493 = get(t87491, NM(1645), SITE(56580)); const Value t87494 = add(t87493, Value(late3_43244)); set(t87491, NM(1645), t87494, SITE(56581)); t87494; });
if ((std::fabs(num(v_43240)) > 0.6)) {
{
(void)({ const double t87495 = 0.0; set(self, NM(458), Value(t87495), SITE(56582)); t87495; });
(void)({ const bool t87496 = true; set(self, NM(2444), Value(t87496), SITE(56583)); t87496; });
}
} else {
if (less(({ const Value t87497 = self; const Value t87499 = get(t87497, NM(458), SITE(56584)); const Value t87500 = add(t87499, Value(s2_43243)); set(t87497, NM(458), t87500, SITE(56585)); t87500; }), Value(1.5), 1)) {
(void)({ const bool t87501 = false; set(self, NM(2444), Value(t87501), SITE(56586)); t87501; });
}
}
if ((dt_43241 < 100.0)) {
{
double k_43245 = Jmin(0.05, (dt_43241 / 900.0));
(void)({ const Value t87502 = self; const Value t87504 = get(t87502, NM(2442), SITE(56587)); const Value t87505 = add(t87504, Value(((dt_43241 - num(get(self, NM(2442), SITE(56588)))) * k_43245))); set(t87502, NM(2442), t87505, SITE(56589)); t87505; });
(void)({ const Value t87506 = self; const Value t87508 = get(t87506, NM(948), SITE(56590)); const Value t87509 = add(t87508, Value(((late3_43244 - num(get(self, NM(948), SITE(56591)))) * k_43245))); set(t87506, NM(948), t87509, SITE(56592)); t87509; });
}
}
(void)({ const Value t87510 = self; const Value t87512 = get(t87510, NM(895), SITE(56593)); const Value t87513 = add(t87512, Value(((late3_43244 - num(get(self, NM(895), SITE(56594)))) * Jmin(0.05, (dt_43241 / 4000.0))))); set(t87510, NM(895), t87513, SITE(56595)); t87513; });
(void)({ const Value t87514 = self; const Value t87516 = get(t87514, NM(635), SITE(56596)); const Value t87517 = add(t87516, Value(s2_43243)); set(t87514, NM(635), t87517, SITE(56597)); t87517; });
(void)({ const Value t87518 = self; const Value t87520 = get(t87518, NM(1136), SITE(56598)); const Value t87521 = add(t87520, Value(s2_43243)); set(t87518, NM(1136), t87521, SITE(56599)); t87521; });
(void)({ const Value t87522 = self; const Value t87524 = get(t87522, NM(2445), SITE(56600)); const double t87525 = (num(t87524) - s2_43243); set(t87522, NM(2445), Value(t87525), SITE(56601)); t87525; });
if (truthy(get(self, NM(2443), SITE(56602)))) {
{
if (less(get(self, NM(948), SITE(56603)), Value(0.5), 0)) {
(void)({ const bool t87526 = false; set(self, NM(2443), Value(t87526), SITE(56604)); t87526; });
}
}
} else {
if (less(get(self, NM(948), SITE(56605)), Value(0.5), 1)) {
{
(void)({ const double t87527 = 0.0; set(self, NM(760), Value(t87527), SITE(56606)); t87527; });
if (less(get(self, NM(635), SITE(56607)), Value(6.0), 0)) {
{
(void)({ const double t87528 = Jmin(240.0, (num(get(self, NM(856), SITE(56608))) * 2.5)); set(self, NM(856), Value(t87528), SITE(56609)); t87528; });
(void)({ const double t87529 = 1000000000.0; set(self, NM(635), Value(t87529), SITE(56610)); t87529; });
}
}
if (({ Value t87531 = ({ const Value t87530 = self; invoke(t87530, NM(2446), SITE(56611), nullptr, uint32_t(0)); }); less(t87531, get(self, NM(1550), SITE(56612)), 1); })) {
{
(void)({ const Value t87532 = self; const Value t87534 = get(t87532, NM(135), SITE(56613)); const double t87535 = (num(t87534) * 0.84); set(t87532, NM(135), Value(t87535), SITE(56614)); t87535; });
(void)({ const double t87536 = 0.1; set(self, NM(948), Value(t87536), SITE(56615)); t87536; });
(void)({ const double t87537 = 0.0; set(self, NM(450), Value(t87537), SITE(56616)); t87537; });
(void)({ const double t87538 = 0.0; set(self, NM(1136), Value(t87538), SITE(56617)); t87538; });
(void)({ const Value t87539 = null; set(self, NM(1200), t87539, SITE(56618)); t87539; });
}
} else {
if (less(({ const Value t87540 = self; const Value t87542 = get(t87540, NM(450), SITE(56619)); const Value t87543 = add(t87542, Value(s2_43243)); set(t87540, NM(450), t87543, SITE(56620)); t87543; }), Value(5.0), 1)) {
{
(void)({ const double t87544 = 0.0; set(self, NM(450), Value(t87544), SITE(56621)); t87544; });
if ((less(get(self, NM(2442), SITE(56622)), Value(31.5), 1) && less(get(self, NM(2442), SITE(56623)), Value(35.2), 0))) {
{
(void)({ const bool t87545 = true; set(self, NM(2443), Value(t87545), SITE(56624)); t87545; });
(void)({ const double t87546 = 1.0; set(self, NM(135), Value(t87546), SITE(56625)); t87546; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t87549 = ({ const Value t87548 = get(self, NM(2444), SITE(56626)); !truthy(t87548) ? t87548 : Value(({ Value t87547 = get(self, NM(895), SITE(56627)); less(t87547, Value(G.FEW_36), 1); })); }); !truthy(t87549) ? t87549 : Value(less(get(self, NM(2445), SITE(56628)), Value(0.0), 2)); }))) {
{
(void)({ const double t87550 = 0.0; set(self, NM(760), Value(t87550), SITE(56629)); t87550; });
if (less(get(self, NM(1136), SITE(56630)), Value(5.0), 1)) {
{
if (truthy(({ const Value t87553 = ({ const Value t87552 = get(self, NM(1200), SITE(56631)); !truthy(t87552) ? t87552 : Value(({ Value t87551 = get(self, NM(895), SITE(56632)); less(t87551, Value((num(get(get(self, NM(1200), SITE(56633)), NM(895), SITE(56634))) * 0.75)), 1); })); }); !truthy(t87553) ? t87553 : Value(less(get(get(self, NM(1200), SITE(56635)), NM(115), SITE(56636)), Value(1.0), 3)); }))) {
{
(void)({ const Value t87554 = get(get(self, NM(1200), SITE(56637)), NM(135), SITE(56638)); set(self, NM(135), t87554, SITE(56639)); t87554; });
(void)({ const Value t87555 = null; set(self, NM(1200), t87555, SITE(56640)); t87555; });
(void)({ const double t87556 = 60.0; set(self, NM(2445), Value(t87556), SITE(56641)); t87556; });
}
} else {
if (({ Value t87558 = ({ const Value t87557 = self; invoke(t87557, NM(2446), SITE(56642), nullptr, uint32_t(0)); }); less(t87558, get(self, NM(1550), SITE(56643)), 1); })) {
{
(void)({ const Value t87563 = made(SHAPE(1080), {(truthy(get(self, NM(1200), SITE(56647))) ? get(get(self, NM(1200), SITE(56644)), NM(895), SITE(56645)) : get(self, NM(895), SITE(56646))), (truthy(get(self, NM(1200), SITE(56651))) ? get(get(self, NM(1200), SITE(56648)), NM(135), SITE(56649)) : get(self, NM(135), SITE(56650))), add(({ const Value t87562 = ({ Value t87560; t87560 = ({ const Value t87561 = get(self, NM(1200), SITE(56652)); if (t87561.none()) goto L87559; get(t87561, NM(115), SITE(56653)); }); L87559: t87560; }); !t87562.none() ? t87562 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1200), t87563, SITE(56654)); t87563; });
(void)({ const Value t87564 = self; const Value t87566 = get(t87564, NM(135), SITE(56655)); const double t87567 = (num(t87566) * 0.88); set(t87564, NM(135), Value(t87567), SITE(56656)); t87567; });
}
}
}
(void)({ const double t87568 = 0.0; set(self, NM(1136), Value(t87568), SITE(56657)); t87568; });
if (less(get(self, NM(635), SITE(56658)), Value(12.0), 0)) {
{
(void)({ const double t87569 = Jmin(240.0, (num(get(self, NM(856), SITE(56659))) * 2.0)); set(self, NM(856), Value(t87569), SITE(56660)); t87569; });
(void)({ const double t87570 = 1000000000.0; set(self, NM(635), Value(t87570), SITE(56661)); t87570; });
}
}
}
}
}
} else {
if (({ Value t87571 = get(self, NM(895), SITE(56662)); less(t87571, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t87572 = null; set(self, NM(1200), t87572, SITE(56663)); t87572; });
if ((less(get(self, NM(135), SITE(56664)), Value(1.0), 0) && ({ Value t87577 = ({ const Value t87573 = self; const Value t87575 = get(t87573, NM(760), SITE(56665)); const Value t87576 = add(t87575, Value(s2_43243)); set(t87573, NM(760), t87576, SITE(56666)); t87576; }); less(t87577, get(self, NM(856), SITE(56667)), 1); }))) {
{
(void)({ const double t87578 = 0.0; set(self, NM(760), Value(t87578), SITE(56668)); t87578; });
(void)({ const double t87579 = 0.0; set(self, NM(635), Value(t87579), SITE(56669)); t87579; });
(void)({ const double t87580 = Jmin(1.0, (num(get(self, NM(135), SITE(56670))) / 0.88)); set(self, NM(135), Value(t87580), SITE(56671)); t87580; });
}
}
}
} else {
(void)({ const double t87581 = Jmax(0.0, (num(get(self, NM(760), SITE(56672))) - s2_43243)); set(self, NM(760), Value(t87581), SITE(56673)); t87581; });
}
}
}
}
(void)({ const Value t87583 = ({ const Value t87582 = self; invoke(t87582, NM(2446), SITE(56674), nullptr, uint32_t(0)); }); set(self, NM(3), t87583, SITE(56675)); t87583; });
return Value(!equal(get(self, NM(3), SITE(56676)), was_43242));
}
// X 1050
double f6253(double v_43689, double vmax_43682, Value w_43676) { 
return ((v_43689 / vmax_43682) * num(w_43676));
}
// function 1156
Value w6270(const Call& c) { (void)c;   const double room8_43814 = num(c.fn->held_()[0]); const Value top2_43809 = c.fn->held_()[1]; const double h4_43813 = num(c.fn->held_()[2]);  Value e_43816 = c[0]; 
return Value(((room8_43814 / (num(top2_43809) / num(e_43816))) > (2.25 * h4_43813)));
}
// function 1328
Value w6285(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43882 = c.fn->held_()[0];  Value f3_43887 = c[0]; Value i_43888 = c[1]; 
return ({ const Value t88996 = p_43882; ({ Arr* t88997 = array(6); spread(t88997, element(get(self, NM(200), SITE(57892)), i_43888)); t88997->push(Value(20.5)); t88997->push(Value((-125.0))); t88997->push(Value(125.0)); t88997->push(f3_43887); t88997->push(TX(5239)); const Value t88997r = invoke(t88996, NM(2514), SITE(57893), t88997->a, uint32_t(t88997->n)); keep(t88997); t88997r; }); });
}
// live 2438
Value w6367(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value volt2_43706 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value press3_43705 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_44491 = c[0]; Value S37_44492 = c[1]; Value D9_44493 = c[2]; Value v_44494 = c[3]; 
Value t_44495 = get(v_44494, NM(122), SITE(58829)); Value N8_44496 = TX(5595); Value hub2_44497 = TX(5209);
(void)({ const Value t90608 = listed({listed({({ const Value t90604[] = {t_44495}; call(water5_43703, undefined, t90604, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t90605[] = {t_44495, D9_44493}; call(fuel2_43704, undefined, t90605, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t90606[] = {t_44495}; call(oilP2_43701, undefined, t90606, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t90607[] = {t_44495}; call(volt2_43706, undefined, t90607, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t90609[] = {Value(function(w6368, "", 1, {clk2_43698, clamp52_43700, p_44491, N8_44496, self}, 2))}; invoke(t90608, NM(21), SITE(58830), t90609, uint32_t(1)); }); });
for (Walk t90610(get(self, NM(1154), SITE(58831))); t90610.next();) { const Value t90611 = listOf(t90610.now()); Value X_44505 = element(t90611, 0.0); Value y_44506 = element(t90611, 1.0);
{
(void)({ const Value t90612 = p_44491; ({ const Value t90613[] = {X_44505, y_44506, Value(6.0), hub2_44497}; invoke(t90612, NM(231), SITE(58832), t90613, uint32_t(4)); }); });
(void)({ const Value t90614 = p_44491; ({ const Value t90615[] = {X_44505, y_44506, Value(6.0), Value(0.7), TX(5596)}; invoke(t90614, NM(47), SITE(58833), t90615, uint32_t(5)); }); });
}
}
Value b_44498 = ({ const Value t90616[] = {({ const Value t90617[] = {t_44495, D9_44493}; call(press3_43705, undefined, t90617, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43700, undefined, t90616, uint32_t(3)); });
{ double k_44507 = 0.0;
for (; (k_44507 < 8.0); (k_44507 = (k_44507 + 1.0))) {
{
Value w_44508 = ({ const Value t90619[] = {Value((210.0 - (7.6 * k_44507)))}; call(clk2_43698, undefined, t90619, uint32_t(1)); }); double c2_44509 = std::cos(num(w_44508)); double s2_44510 = std::sin(num(w_44508));
(void)({ const Value t90620 = p_44491; ({ const Value t90621[] = {(({ double t90622 = (num(b_44498) * 8.0); (t90622 > (k_44507 + 0.5)); }) ? TX(5198) : TX(5341)), Value(3.0), Value((58.0 + (c2_44509 * 48.5))), Value((2.0 + (s2_44510 * 48.5))), Value((58.0 + (c2_44509 * 44.5))), Value((2.0 + (s2_44510 * 44.5)))}; invoke(t90620, NM(48), SITE(58834), t90621, uint32_t(6)); }); });
}
} }
(void)({ const Value t90628 = listed({listed({TX(5473), ({ const Value t90623 = get(v_44494, NM(101), SITE(58835)); !truthy(t90623) ? t90623 : Value(!truthy(get(t_44495, NM(2322), SITE(58836)))); })}), listed({TX(5473), ({ const Value t90626 = ({ const Value t90624 = get(v_44494, NM(101), SITE(58837)); !truthy(t90624) ? t90624 : get(t_44495, NM(2322), SITE(58838)); }); !truthy(t90626) ? t90626 : Value(less(({ const Value t90625 = get(t_44495, NM(2481), SITE(58839)); truthy(t90625) ? t90625 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90627 = get(v_44494, NM(101), SITE(58840)); !truthy(t90627) ? t90627 : Value(!!truthy(get(t_44495, NM(2522), SITE(58841)))); })}), listed({TX(5473), Value(!!truthy(get(t_44495, NM(552), SITE(58842))))})}); ({ const Value t90629[] = {Value(function(w6369, "", 2, {p_44491}, 2))}; invoke(t90628, NM(21), SITE(58843), t90629, uint32_t(1)); }); });
(void)f6257(p_44491, get(v_44494, NM(899), SITE(58844)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t90630 = p_44491; ({ const Value t90631[] = {get(v_44494, NM(35), SITE(58845)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t90632 = v_44494; ({ const Value t90633[] = {TX(5588), TX(5597)}; invoke(t90632, NM(239), SITE(58846), t90633, uint32_t(2)); }); }), ({ Obj* t90634 = object(2); copyInto(t90634, SANS3_43712); t90634->put(NM(2461), Value(15.0)); Value{t90634}; })}; invoke(t90630, NM(2508), SITE(58847), t90631, uint32_t(6)); }); });
for (Walk t90635(listed({listed({Value((-58.0)), ({ const Value t90637[] = {Value(((-132.0) + (264.0 * num(f6262(v_44494, f6258(D9_44493, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90637, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90638 = p_44491; ({ const Value t90639[] = {S37_44492, get(v_44494, NM(0), SITE(58848))}; invoke(t90638, NM(1385), SITE(58849), t90639, uint32_t(2)); }); })})})); t90635.next();) { const Value t90636 = listOf(t90635.now()); Value X_44514 = element(t90636, 0.0); Value w_44515 = element(t90636, 1.0);
{
(void)({ const Value t90640 = p_44491; ({ const Value t90641[] = {X_44514, Value(2.0), w_44515, TX(5178), Value(51.0), Value(3.6), N8_44496, Value(0.0)}; invoke(t90640, NM(552), SITE(58850), t90641, uint32_t(8)); }); });
(void)({ const Value t90642 = p_44491; ({ const Value t90643[] = {X_44514, Value(2.0), Value(10.4), hub2_44497}; invoke(t90642, NM(231), SITE(58851), t90643, uint32_t(4)); }); });
(void)({ const Value t90644 = p_44491; ({ const Value t90645[] = {X_44514, Value(2.0), Value(10.4), Value(0.9), TX(5596)}; invoke(t90644, NM(47), SITE(58852), t90645, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4549
Value w6545(const Call& c) { (void)c;     Value q2_45571 = c[0]; Value i_45572 = c[1]; 
return Value((truthy(double(i32(num(i_45572)) & i32(1.0))) ? (num(q2_45571) * 0.945) : ((-40.0) + (num(add(q2_45571, Value(40.0))) * 0.945))));
}
// back 5097
Value w6580(const Call& c) { (void)c; Value self = c.self;    Value p_45773 = c[0]; Value S37_45774 = c[1]; 
(void)({ const Value t93644 = p_45773; ({ const Value t93645[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5163), TX(5850), Value(1.4)}; invoke(t93644, NM(278), SITE(60706), t93645, uint32_t(5)); }); });
(void)({ const Value t93646 = p_45773; ({ const Value t93647[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1571), TX(5984)}; invoke(t93646, NM(82), SITE(60707), t93647, uint32_t(7)); }); });
{ Value v_45775 = Value(0.0);
for (; ({ Value t93650 = v_45775; less(t93650, get(S37_45774, NM(288), SITE(60709)), 2); }); (void)(v_45775 = ({ Value t93648 = v_45775; add(t93648, get(S37_45774, NM(2534), SITE(60708))); }))) {
{
double f3_45776 = ({ Value t93651 = v_45775; (num(t93651) / num(get(S37_45774, NM(288), SITE(60710)))); }); Value q2_45777 = ({ const Value t93652 = self; ({ const Value t93653[] = {Value(f3_45776)}; invoke(t93652, NM(13), SITE(60711), t93653, uint32_t(1)); }); });
(void)({ const Value t93654 = p_45773; ({ const Value t93655[] = {Value(toStr(Value(({ Value t93656 = v_45775; (num(t93656) / num(get(S37_45774, NM(2511), SITE(60712)))); })))), ({ const Value t93657 = self; ({ const Value t93658[] = {Value(f3_45776)}; invoke(t93657, NM(83), SITE(60713), t93658, uint32_t(1)); }); }), Value(((num(q2_45777) - 10.0) + 1.0)), Value(10.4), (({ Value t93659 = v_45775; less(t93659, get(S37_45774, NM(1097), SITE(60714)), 3); }) ? TX(1449) : TX(265)), made(SHAPE(1168), {Value(700.0), Value(1.0)})}; invoke(t93654, NM(37), SITE(60715), t93655, uint32_t(6)); }); });
(void)({ const Value t93660 = p_45773; ({ const Value t93661[] = {(({ Value t93662 = v_45775; less(t93662, get(S37_45774, NM(1097), SITE(60716)), 3); }) ? TX(1449) : TX(265)), Value(1.4), ({ const Value t93663 = self; ({ const Value t93664[] = {Value(f3_45776)}; invoke(t93663, NM(83), SITE(60717), t93664, uint32_t(1)); }); }), Value((num(q2_45777) - 3.0)), ({ const Value t93665 = self; ({ const Value t93666[] = {Value(f3_45776)}; invoke(t93665, NM(83), SITE(60718), t93666, uint32_t(1)); }); }), q2_45777}; invoke(t93660, NM(48), SITE(60719), t93661, uint32_t(6)); }); });
}
} }
(void)({ const Value t93667 = self; ({ const Value t93668[] = {p_45773, Value(0.0), Value(1.0), TX(5985)}; invoke(t93667, NM(568), SITE(60720), t93668, uint32_t(4)); }); });
(void)({ const Value t93669 = self; ({ const Value t93670[] = {p_45773, Value(({ Value t93671 = get(S37_45774, NM(1097), SITE(60721)); (num(t93671) / num(get(S37_45774, NM(288), SITE(60722)))); })), Value(1.0), TX(5986)}; invoke(t93669, NM(568), SITE(60723), t93670, uint32_t(4)); }); });
(void)({ const Value t93672 = p_45773; ({ const Value t93673[] = {add(add(TX(5899), get(S37_45774, NM(2511), SITE(60724))), TX(2674)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93672, NM(596), SITE(60725), t93673, uint32_t(6)); }); });
(void)({ const Value t93674 = p_45773; ({ const Value t93675[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5984)}; invoke(t93674, NM(214), SITE(60726), t93675, uint32_t(5)); }); });
(void)({ const Value t93676 = p_45773; ({ const Value t93677[] = {TX(5988), Value((-91.0)), Value(52.0), Value(8.0), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93676, NM(596), SITE(60727), t93677, uint32_t(6)); }); });
(void)({ const Value t93678 = p_45773; ({ const Value t93679[] = {TX(4114), Value(15.0), Value(52.0), Value(8.0), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93678, NM(596), SITE(60728), t93679, uint32_t(6)); }); });
(void)({ const Value t93680 = p_45773; ({ const Value t93681[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5989)}; invoke(t93680, NM(214), SITE(60729), t93681, uint32_t(5)); }); });
(void)({ const Value t93682 = p_45773; ({ const Value t93683[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5989)}; invoke(t93682, NM(214), SITE(60730), t93683, uint32_t(5)); }); });
return undefined;
}
// on 7030
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value p_46742 = c[0]; Value v_46743 = c[1]; 
(void)f8(p_46742, 0.0, 0.0, 4.7, ({ Value t96303 = get(v_46743, NM(899), SITE(62736)); (num(t96303) / num(get(v_46743, NM(2553), SITE(62737)))); }), TX(265), TX(5824));
(void)({ const Value t96304 = p_46742; ({ const Value t96305[] = {get(v_46743, NM(899), SITE(62738)), Value(0.0), Value(0.1), Value(2.1), TX(265)}; invoke(t96304, NM(2438), SITE(62739), t96305, uint32_t(5)); }); });
(void)({ const Value t96306 = p_46742; ({ const Value t96307[] = {get(G.U_21, NM(115), SITE(62740)), Value(0.0), Value(2.6), Value(1.05), TX(6349)}; invoke(t96306, NM(2554), SITE(62741), t96307, uint32_t(5)); }); });
return undefined;
}
// on 7236
Value w6800(const Call& c) { Globals& G = *now_; (void)c;     Value p_46823 = c[0]; Value v_46824 = c[1]; 
(void)({ const Value t96456[] = {p_46823, v_46824, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4071), TX(6364), Value(2.9)}; call(G.TEMPS_178, undefined, t96456, uint32_t(8)); });
return undefined;
}
// function 7411
Value w6808(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_46863 = c.fn->held_()[0];  Value c2_46864 = c[0]; 
return ({ Obj* t96541 = object(5); copyInto(t96541, ({ Value t96542 = G.KIND_167; element(t96542, get(c2_46864, NM(135), SITE(62931))); })); copyInto(t96541, look7_46863); copyInto(t96541, c2_46864); t96541->put(NM(241), Value((-num(get(c2_46864, NM(8), SITE(62932)))))); t96541->put(NM(854), ({ const Value t96543 = get(c2_46864, NM(854), SITE(62933)); truthy(t96543) ? t96543 : listed({Value(0.0), Value(0.0)}); })); Value{t96541}; });
}
// function 8194
Value w6917(const Call& c) { (void)c;     Value a2_47326 = c[0]; Value b_47327 = c[1]; 
return Value(({ Value t97807 = element(b_47327, 1.0); (num(t97807) - num(element(a2_47326, 1.0))); }));
}
// wantOf 8541
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value land_47503 = c[0]; Value R3_47504 = c[1]; Value road6_47505 = c[2]; 
Value a2_47506 = ({ const Value t98220 = ({ Value t98217; t98217 = ({ const Value t98219 = ({ Value t98218 = G.USE_242; element(t98218, get(land_47503, NM(49), SITE(64509))); }); if (t98219.none()) goto L98216; element(t98219, road6_47505); }); L98216: t98217; }); truthy(t98220) ? t98220 : Value(object()); }); Value b_47507 = ({ const Value t98222 = get(R3_47504, NM(2642), SITE(64510)); truthy(t98222) ? t98222 : ((equal(get(R3_47504, NM(407), SITE(64512)), Value(3.0)) && equal(road6_47505, TX(174))) ? made(SHAPE(1219), {Value(1.0)}) : ((equal(get(R3_47504, NM(407), SITE(64511)), Value(2.0)) && !equal(road6_47505, TX(174))) ? ({ Obj* t98221 = object(1); { const Name k_ = nameOf((equal(road6_47505, TX(52)) ? TX(2113) : TX(6455))); t98221->put(k_, Value(1.0)); } Value{t98221}; }) : null)); });
return (truthy(b_47507) ? b_47507 : a2_47506);
}
// place 8662
Value w6985(const Call& c) { (void)c;     Value g_47537 = c[0]; 
double a2_47538 = (num(g_47537) * num(g_47537));
return Value((((0.21 * Jsign(num(g_47537))) * a2_47538) / (a2_47538 + 1.35)));
}
// list 11294
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48317 = c[0]; Value b_48318 = c[1]; 
Value out10_48319 = Value(array()); Value w_48320 = get(self, NM(4), SITE(65594));
if (((({ Value t99569 = get(self, NM(95), SITE(65595)); !equal(t99569, ({ 0.0; undefined; })); }) && less(a2_48317, get(self, NM(95), SITE(65596)), 3)) && less(b_48318, get(self, NM(96), SITE(65597)), 2))) {
{
for (Walk t99570(get(self, NM(183), SITE(65598))); t99570.next();) { Value q2_48324 = t99570.now();
if ((less(({ Value t99572 = get(q2_48324, NM(77), SITE(65599)); add(t99572, ({ const Value t99571[] = {q2_48324}; call(G.wide_448, undefined, t99571, uint32_t(1)); })); }), a2_48317, 1) && less(Value(({ Value t99574 = get(q2_48324, NM(77), SITE(65600)); (num(t99574) - num(({ const Value t99573[] = {q2_48324}; call(G.wide_448, undefined, t99573, uint32_t(1)); }))); })), b_48318, 0))) {
(void)({ const Value t99575 = out10_48319; ({ const Value t99576[] = {q2_48324}; invoke(t99575, NM(2), SITE(65601), t99576, uint32_t(1)); }); });
}
}
return out10_48319;
}
}
double a0_48321 = (num(a2_48317) - 3000.0); Value b0_48322 = add(b_48318, Value(3000.0)); Value l_48323 = Value(array());
{ double i_48325 = std::floor(((a0_48321 - 12000.0) / G.CELL3_443));
for (; ({ double t99579 = i_48325; (t99579 <= ({ Value t99578 = add(b0_48322, Value(12000.0)); (num(t99578) / G.CELL3_443); })); }); (i_48325 = (i_48325 + 1.0))) {
{
Value q2_48326 = ({ const Value t99580 = self; ({ const Value t99581[] = {Value(i_48325)}; invoke(t99580, NM(1602), SITE(65602), t99581, uint32_t(1)); }); });
if (truthy(({ const Value t99587 = ({ const Value t99584 = q2_48326; !truthy(t99584) ? t99584 : Value(less(({ Value t99583 = get(q2_48326, NM(77), SITE(65603)); add(t99583, ({ const Value t99582[] = {q2_48326}; call(G.wide_448, undefined, t99582, uint32_t(1)); })); }), Value(a0_48321), 1)); }); !truthy(t99587) ? t99587 : Value(less(Value(({ Value t99586 = get(q2_48326, NM(77), SITE(65604)); (num(t99586) - num(({ const Value t99585[] = {q2_48326}; call(G.wide_448, undefined, t99585, uint32_t(1)); }))); })), b0_48322, 0)); }))) {
(void)({ const Value t99588 = l_48323; ({ const Value t99589[] = {q2_48326}; invoke(t99588, NM(2), SITE(65605), t99589, uint32_t(1)); }); });
}
}
} }
for (Walk t99590(({ const Value t99591 = w_48320; ({ const Value t99592[] = {Value((a0_48321 - 700.0)), add(b0_48322, Value(700.0)), TX(172)}; invoke(t99591, NM(74), SITE(65606), t99592, uint32_t(3)); }); })); t99590.next();) { Value i_48327 = t99590.now();
if ((equal(get(i_48327, NM(85), SITE(65607)), TX(181)) && !truthy(get(get(w_48320, NM(78), SITE(65608)), NM(848), SITE(65609))))) {
{
Value q2_48328 = ({ const Value t99593 = self; ({ const Value t99594[] = {i_48327}; invoke(t99593, NM(2660), SITE(65610), t99594, uint32_t(1)); }); });
if (truthy(q2_48328)) {
(void)({ const Value t99595 = l_48323; ({ const Value t99596[] = {q2_48328}; invoke(t99595, NM(2), SITE(65611), t99596, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t99597 = l_48323; ({ const Value t99598[] = {Value(function(w7131, "", 2, {}, 2))}; invoke(t99597, NM(67), SITE(65612), t99598, uint32_t(1)); }); });
(void)({ const Value t99603 = ({ const Value t99601 = ({ const Value t99599 = l_48323; ({ const Value t99600[] = {Value(function(w7132, "", 2, {l_48323}, 2))}; invoke(t99599, NM(52), SITE(65613), t99600, uint32_t(1)); }); }); ({ const Value t99602[] = {Value(function(w7134, "", 2, {}, 2))}; invoke(t99601, NM(67), SITE(65614), t99602, uint32_t(1)); }); }); set(self, NM(183), t99603, SITE(65615)); t99603; });
(void)({ const double t99604 = a0_48321; set(self, NM(95), Value(t99604), SITE(65616)); t99604; });
(void)({ const Value t99605 = b0_48322; set(self, NM(96), t99605, SITE(65617)); t99605; });
return ({ const Value t99606 = self; ({ const Value t99607[] = {a2_48317, b_48318}; invoke(t99606, NM(74), SITE(65618), t99607, uint32_t(2)); }); });
}
// function 11961
Value w7177(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48634 = c.fn->held_()[0]; const double up6_48627 = num(c.fn->held_()[1]);  Value q2_48636 = c[0]; Value e_48637 = c[1]; 
return ({ const Value t100412[] = {element(n3_48634, e_48637), q2_48636, Value(up6_48627)}; call(G.mix3_223, undefined, t100412, uint32_t(3)); });
}
// krampus 14743
Value w7385(const Call& c) { Globals& G = *now_; (void)c;     Value K_49956 = c[0]; Value q2_49957 = c[1]; Value T4_49958 = c[2]; 
{ double j_49962 = 0.0;
for (; (j_49962 < 5.0); (j_49962 = (j_49962 + 1.0))) {
{
Value X_49963 = ({ Value t104083 = ({ Value t104081 = get(q2_49957, NM(77), SITE(68705)); add(t104081, Value(((j_49962 - 2.0) * 1.7))); }); add(t104083, Value((0.5 * std::sin(({ double t104082 = (num(get(K_49956, NM(123), SITE(68706))) * 1.4); (t104082 + (j_49962 * 2.0)); }))))); }); const Value t104086 = listOf(({ const Value t104084 = T4_49958; ({ const Value t104085[] = {X_49963}; invoke(t104084, NM(53), SITE(68707), t104085, uint32_t(1)); }); })); Value x2_49964 = element(t104086, 0.0); Value y2_49965 = element(t104086, 1.0); const Value t104087 = K_49956; needObject(t104087); Value c3_49966 = get(t104087, NM(128), SITE(68708)); const Value t104088 = T4_49958; needObject(t104088); Value m3_49967 = get(t104088, NM(235), SITE(68709));
(void)({ const Value t104089 = K_49956; ({ const Value t104090[] = {X_49963, get(q2_49957, NM(108), SITE(68710)), made(SHAPE(1264), {TX(6544), TX(6561), TX(1157), Value(({ double t104091 = (num(get(K_49956, NM(123), SITE(68711))) * 5.0); (t104091 + j_49962); })), Value(((std::sin(({ double t104092 = (num(get(K_49956, NM(123), SITE(68712))) * 0.7); (t104092 + j_49962); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t104089, NM(125), SITE(68713), t104090, uint32_t(3)); }); });
(void)({ const Value t104095 = ({ const Value t104093 = T4_49958; ({ const Value t104094[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t104093, NM(161), SITE(68714), t104094, uint32_t(1)); }); }); set(c3_49966, NM(158), t104095, SITE(68715)); t104095; });
(void)({ const double t104096 = Jmax(1.0, (0.07 * num(m3_49967))); set(c3_49966, NM(162), Value(t104096), SITE(68716)); t104096; });
(void)({ const Value t104097 = c3_49966; invoke(t104097, NM(159), SITE(68717), nullptr, uint32_t(0)); });
(void)({ const Value t104098 = c3_49966; ({ const Value t104099[] = {Value((num(x2_49964) - (0.07 * num(m3_49967)))), Value((num(y2_49965) - (1.64 * num(m3_49967))))}; invoke(t104098, NM(166), SITE(68718), t104099, uint32_t(2)); }); });
(void)({ const Value t104100 = c3_49966; ({ const Value t104101[] = {Value((num(x2_49964) - (0.26 * num(m3_49967)))), Value((num(y2_49965) - (1.86 * num(m3_49967)))), Value((num(x2_49964) - (0.14 * num(m3_49967)))), Value((num(y2_49965) - (2.14 * num(m3_49967))))}; invoke(t104100, NM(212), SITE(68719), t104101, uint32_t(4)); }); });
(void)({ const Value t104102 = c3_49966; ({ const Value t104103[] = {add(x2_49964, Value((0.09 * num(m3_49967)))), Value((num(y2_49965) - (1.64 * num(m3_49967))))}; invoke(t104102, NM(166), SITE(68720), t104103, uint32_t(2)); }); });
(void)({ const Value t104104 = c3_49966; ({ const Value t104105[] = {add(x2_49964, Value((0.28 * num(m3_49967)))), Value((num(y2_49965) - (1.86 * num(m3_49967)))), add(x2_49964, Value((0.16 * num(m3_49967)))), Value((num(y2_49965) - (2.14 * num(m3_49967))))}; invoke(t104104, NM(212), SITE(68721), t104105, uint32_t(4)); }); });
(void)({ const Value t104106 = c3_49966; invoke(t104106, NM(163), SITE(68722), nullptr, uint32_t(0)); });
}
} }
const Value t104109 = listOf(({ const Value t104107 = T4_49958; ({ const Value t104108[] = {add(get(q2_49957, NM(77), SITE(68723)), Value(5.0))}; invoke(t104107, NM(53), SITE(68724), t104108, uint32_t(1)); }); })); Value x_49959 = element(t104109, 0.0); Value y_49960 = element(t104109, 1.0); const Value t104110 = K_49956; needObject(t104110); Value c2_49961 = get(t104110, NM(128), SITE(68725));
if (less(get(get(K_49956, NM(171), SITE(68726)), NM(203), SITE(68727)), Value(0.01), 1)) {
{
(void)({ const Value t104115 = ({ const Value t104111 = K_49956; ({ const Value t104112[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t104113 = get(K_49956, NM(171), SITE(68728)); ({ const Value t104114[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104113, NM(101), SITE(68729), t104114, uint32_t(4)); }); }))))}; invoke(t104111, NM(233), SITE(68730), t104112, uint32_t(2)); }); }); set(c2_49961, NM(25), t104115, SITE(68731)); t104115; });
(void)({ const Value t104116 = c2_49961; invoke(t104116, NM(159), SITE(68732), nullptr, uint32_t(0)); });
(void)({ const Value t104117 = c2_49961; ({ const Value t104118[] = {x_49959, Value((num(y_49960) - (0.5 * num(get(T4_49958, NM(235), SITE(68733)))))), Value(({ double t104119 = (0.4 + (0.1 * std::sin((num(get(K_49956, NM(123), SITE(68734))) * 12.0)))); (t104119 * num(get(T4_49958, NM(235), SITE(68735)))); })), Value(0.0), Value(G.TAU11_539)}; invoke(t104117, NM(175), SITE(68736), t104118, uint32_t(5)); }); });
(void)({ const Value t104120 = c2_49961; invoke(t104120, NM(161), SITE(68737), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// marshchurch 15625
Value w7429(const Call& c) { Globals& G = *now_; (void)c;     Value K_50350 = c[0]; Value i_50351 = c[1]; Value T4_50352 = c[2]; 
Value P14_50353 = f126(K_50350, T4_50352, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105197 = T4_50352; ({ const Value t105198[] = {Value(1.0)}; invoke(t105197, NM(126), SITE(69454), t105198, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_50354 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t105199 = P14_50353; ({ const Value t105200[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_398, Value(0.0)}; invoke(t105199, NM(151), SITE(69455), t105200, uint32_t(8)); }); });
(void)({ const Value t105201 = P14_50353; ({ const Value t105202[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_50351, NM(106), SITE(69456)), made(SHAPE(1271), {Value(1.0), white2_50354})}; invoke(t105201, NM(254), SITE(69457), t105202, uint32_t(10)); }); });
(void)({ const Value t105203 = P14_50353; ({ const Value t105204[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t105203, NM(82), SITE(69458), t105204, uint32_t(5)); }); });
Value l_50355 = Value(array());
{ double e_50356 = 1.0;
for (; (e_50356 < 8.0); (e_50356 = (e_50356 + 1.0))) {
(void)({ const Value t105206 = l_50355; ({ const Value t105207[] = {listed({listed({Value(((-13.0) + e_50356)), Value(0.0)}), listed({Value(((-13.0) + e_50356)), Value(11.0)})})}; invoke(t105206, NM(2), SITE(69459), t105207, uint32_t(1)); }); });
} }
(void)({ const Value t105208 = P14_50353; ({ const Value t105209[] = {l_50355, get(P14_50353, NM(239), SITE(69460)), Value(0.5)}; invoke(t105208, NM(246), SITE(69461), t105209, uint32_t(3)); }); });
(void)({ const Value t105210 = P14_50353; ({ const Value t105211[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t105212 = P14_50353; ({ const Value t105213[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t105212, NM(249), SITE(69462), t105213, uint32_t(1)); }); })}; invoke(t105210, NM(245), SITE(69463), t105211, uint32_t(2)); }); });
(void)({ const Value t105214 = P14_50353; ({ const Value t105215[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_50353, NM(239), SITE(69464)), Value(0.9)}; invoke(t105214, NM(246), SITE(69465), t105215, uint32_t(3)); }); });
(void)({ const Value t105216 = P14_50353; ({ const Value t105217[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_50354, Value(false)}; invoke(t105216, NM(231), SITE(69466), t105217, uint32_t(5)); }); });
(void)({ const Value t105218 = P14_50353; ({ const Value t105219[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t105218, NM(252), SITE(69467), t105219, uint32_t(3)); }); });
(void)({ const Value t105220 = P14_50353; ({ const Value t105221[] = {Value(30.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t105220, NM(261), SITE(69468), t105221, uint32_t(5)); }); });
(void)({ const Value t105222 = P14_50353; ({ const Value t105223[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t105222, NM(261), SITE(69469), t105223, uint32_t(5)); }); });
return undefined;
}
// h4 16185
double f7465(Value x_50670, double D9_50666, double W8_50667) { 
return ((D9_50666 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_50670)) - W8_50667)) / 130.0) * (D9_50666 + 0.6)));
}
// on13 16835
double f7539(Value X_51144, Value sd_51127, Value K_51118) { Globals& G = *now_; 
return ({ Value t107478 = ({ const Value t107475[] = {sd_51127, X_51144}; call(G.pit_588, undefined, t107475, uint32_t(2)); }); (num(t107478) * num(({ const Value t107476 = get(K_51118, NM(119), SITE(70812)); ({ const Value t107477[] = {X_51144, Value(function(w7540, "", 1, {}, 2))}; invoke(t107476, NM(302), SITE(70813), t107477, uint32_t(2)); }); }))); });
}
Value w7539(const Call& c) { (void)c; const Value sd_51127 = c.fn->held_()[0]; const Value K_51118 = c.fn->held_()[1]; return Value(f7539(c[0], sd_51127, K_51118)); }
// dusk 17337
Value w7574(const Call& c) { (void)c;     Value e_51292 = c[0]; 
return Value(less(get(e_51292, NM(203), SITE(70993)), Value(0.25), 1));
}
// day 17337
Value w7575(const Call& c) { (void)c;     Value e_51293 = c[0]; 
return Value(less(get(e_51293, NM(323), SITE(70994)), Value((-4.0)), 1));
}
// reedstacks 18164
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value K_51551 = c[0]; Value q2_51552 = c[1]; Value T4_51553 = c[2]; 
Value P14_51554 = f126(K_51551, T4_51553, undefined);
{ double e_51555 = 0.0;
for (; (e_51555 < 6.0); (e_51555 = (e_51555 + 1.0))) {
{
double a2_51556 = ((e_51555 - 2.5) * 2.2);
(void)({ const Value t108325 = P14_51554; ({ const Value t108326[] = {listed({listed({Value((a2_51556 - 0.9)), Value(0.0)}), listed({Value((a2_51556 - 0.16)), Value(2.2)}), listed({Value((a2_51556 - 0.3)), Value(2.8)}), listed({Value((a2_51556 + 0.3)), Value(2.8)}), listed({Value((a2_51556 + 0.16)), Value(2.2)}), listed({Value((a2_51556 + 0.9)), Value(0.0)})}), ({ Value t108327 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t108327, double(i32(e_51555) & i32(1.0))); })}; invoke(t108325, NM(245), SITE(71357), t108326, uint32_t(2)); }); });
(void)({ const Value t108328 = P14_51554; ({ const Value t108329[] = {listed({listed({listed({Value((a2_51556 - 0.2)), Value(2.1)}), listed({Value((a2_51556 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_51556 - 0.5)), Value(0.1)}), listed({Value((a2_51556 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_51556 + 0.5)), Value(0.1)}), listed({Value((a2_51556 + 0.1)), Value(2.0)})})}), get(P14_51554, NM(239), SITE(71358)), Value(0.7)}; invoke(t108328, NM(246), SITE(71359), t108329, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t108331 = less(get(K_51551, NM(276), SITE(71360)), Value(0.5), 1); !t108331 ? Value(t108331) : ({ const Value t108330[] = {K_51551}; call(G.out_642, undefined, t108330, uint32_t(1)); }); }))) {
(void)({ const Value t108332[] = {K_51551, q2_51552, Value(8.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(6613), Value((-1.0))})}; call(G.one2_644, undefined, t108332, uint32_t(4)); });
}
return undefined;
}
// path 20191
Value w7719(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51930 = c[0]; 
(void)({ const Value t109265 = get(q2_51930, NM(236), SITE(71916)); set(q2_51930, NM(2680), t109265, SITE(71917)); t109265; });
for (Walk t109266(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650), TX(6651), TX(6652)})); t109266.next();) { Value k_51931 = t109266.now();
if (equal(Value(kindOf(element(q2_51930, k_51931))), TX(100))) {
(void)({ const Value t109268 = (truthy(element(q2_51930, k_51931)) ? ({ const Value t109267[] = {element(q2_51930, k_51931)}; call(G.P3_714, undefined, t109267, uint32_t(1)); }) : null); put(q2_51930, k_51931, t109268); t109268; });
}
}
if (truthy(get(q2_51930, NM(531), SITE(71918)))) {
(void)({ const Value t109271 = ({ const Value t109269 = get(q2_51930, NM(531), SITE(71919)); ({ const Value t109270[] = {Value(function(w7720, "", 1, {}, 2))}; invoke(t109269, NM(16), SITE(71920), t109270, uint32_t(1)); }); }); set(q2_51930, NM(531), t109271, SITE(71921)); t109271; });
}
return q2_51930;
}
// warm4 21107
Value w7767(const Call& c) { (void)c;     Value n3_52092 = c[0]; 
return Value(!truthy(get(n3_52092, NM(332), SITE(72322))));
}
// rnd 21649
Value w7825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110395 = get(self, NM(830), SITE(73031)); invoke(t110395, NM(1269), SITE(73032), nullptr, uint32_t(0)); });
}
// function 22428
Value w7896(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_52729 = c[0]; 
return Value(({ Value t111336 = get(e_52729, NM(554), SITE(74053)); equal(t111336, get(self, NM(830), SITE(74054))); }));
}
// sit 24906
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value t_53775 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t114623[] = {Value((num(t_53775) * 0.5))}; call(G.sin2_846, undefined, t114623, uint32_t(1)); }))))});
}
// harp 24962
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value t_53810 = c[0]; 
return made(SHAPE(1384), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t114688[] = {Value((num(t_53810) * 5.0))}; call(G.sin2_846, undefined, t114688, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114689[] = {Value((num(t_53810) * 2.5))}; call(G.sin2_846, undefined, t114689, uint32_t(1)); }))))});
}
// low 24992
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value t_53830 = c[0]; 
return made(SHAPE(1390), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t114722[] = {Value((num(t_53830) * 4.0))}; call(G.sin2_846, undefined, t114722, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// function 26179
Value w8187(const Call& c) { (void)c;     Value a2_53989 = c[0]; Value b_53990 = c[1]; 
return add(Value((num(a2_53989) * 7.0)), b_53990);
}
// function 26191
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value __53997 = c[0]; Value i_53998 = c[1]; 
double x_53999 = ({ double t114995 = ((-0.56) + ((0.94 * ({ double t114993 = Jmod(num(i_53998), 10.0); (t114993 + (0.5 * double(i32(num(({ const Value t114992[] = {Value((num(i_53998) / 10.0))}; call(G.floor_876, undefined, t114992, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t114995 + (0.02 * num(({ const Value t114994[] = {Value(3.0), i_53998}; call(G.hash_226, undefined, t114994, uint32_t(2)); })))); }); double y_54000 = ({ double t114998 = (0.92 - (0.085 * num(({ const Value t114996[] = {Value((num(i_53998) / 10.0))}; call(G.floor_876, undefined, t114996, uint32_t(1)); })))); (t114998 + (0.02 * num(({ const Value t114997[] = {Value(4.0), i_53998}; call(G.hash_226, undefined, t114997, uint32_t(2)); })))); }); double r_54001 = (0.013 + (0.006 * num(({ const Value t114999[] = {Value(8.0), i_53998}; call(G.hash_226, undefined, t114999, uint32_t(2)); }))));
return glue({TX(1643), Value((x_53999 - r_54001)), TX(197), Value(y_54000), TX(1433), Value(r_54001), TX(197), Value(r_54001), TX(2595), Value((2.0 * r_54001)), TX(6691), Value(r_54001), TX(197), Value(r_54001), TX(2595), Value(((-2.0) * r_54001)), TX(6692)});
}
// function 29637
Value w8321(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_54498 = c.fn->held_()[0];  Value a2_54501 = c[0]; 
return Value(((((((!truthy(get(a2_54501, NM(928), SITE(78436))) && !truthy(get(a2_54501, NM(952), SITE(78437)))) && !truthy(get(a2_54501, NM(936), SITE(78438)))) && less(({ const Value t115953[] = {Value((num(get(a2_54501, NM(7), SITE(78439))) - num(D9_54498)))}; call(G.abs5_1044, undefined, t115953, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_54501, NM(108), SITE(78440)), Value(23.5), 1)) && less(get(a2_54501, NM(108), SITE(78441)), Value(26.3), 0)) && (({ Value t115954 = get(a2_54501, NM(111), SITE(78442)); !equal(t115954, ({ 0.0; undefined; })); }) || (less(get(a2_54501, NM(108), SITE(78443)), Value(24.6), 1) && less(get(a2_54501, NM(108), SITE(78444)), Value(25.5), 0)))));
}
// when 35919
Value w8528(const Call& c) { (void)c;     Value N8_55188 = c[0]; Value P14_55189 = c[1]; 
return Value(true);
}
// function 37712
Value w8662(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_55627 = c.fn->held_()[0];  Value g_55630 = c[0]; 
return ({ const Value t121241 = ({ const bool t121237 = less(get(g_55630, NM(122), SITE(82691)), Value(0.0), 0); t121237 ? Value(t121237) : get(g_55630, NM(928), SITE(82692)); }); !truthy(t121241) ? t121241 : ({ const Value t121238[] = {g_55630, ({ Value t121239 = get(a2_55627, NM(7), SITE(82693)); add(t121239, get(get(self, NM(929), SITE(82694)), NM(77), SITE(82695))); }), get(a2_55627, NM(108), SITE(82696)), Value(((num(({ const Value t121240[] = {g_55630}; call(G.width_1013, undefined, t121240, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1180, undefined, t121238, uint32_t(5)); }); });
}
// function 37868
Value w8700(const Call& c) { (void)c;     Value q2_55719 = c[0]; 
return element(get(q2_55719, NM(182), SITE(82973)), 1.0);
}
// Y 38122
double f8753(Value v_55910, Value y_55902, Value m3_55903) { 
return (num(y_55902) - (num(v_55910) * num(m3_55903)));
}
Value w8753(const Call& c) { (void)c; const Value y_55902 = c.fn->held_()[0]; const Value m3_55903 = c.fn->held_()[1]; return Value(f8753(c[0], y_55902, m3_55903)); }
// arc 40091
Value w8889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56785 = c[0]; Value y_56786 = c[1]; Value r_56787 = c[2]; Value s2_56788 = c[3]; Value e_56789 = c[4]; Value back5_56790 = c[5]; 
double d_56791 = (num(e_56789) - num(s2_56788));
if (truthy(back5_56790)) {
{
while ((d_56791 > 0.0)) {
(void)(d_56791 = (d_56791 - (2.0 * M_PI)));
}
}
} else {
while ((d_56791 < 0.0)) {
(void)(d_56791 = (d_56791 + (2.0 * M_PI)));
}
}
double n3_56792 = Jmax(6.0, std::ceil(((std::fabs(d_56791) * num(r_56787)) / 2.0)));
{ double k_56793 = 0.0;
for (; (k_56793 <= n3_56792); (k_56793 = (k_56793 + 1.0))) {
{
Value p_56794 = listed({add(x_56785, Value((num(r_56787) * std::cos(num(add(s2_56788, Value((({ double t123706 = d_56791; (t123706 * k_56793); }) / n3_56792)))))))), add(y_56786, Value((num(r_56787) * std::sin(num(add(s2_56788, Value((({ double t123707 = d_56791; (t123707 * k_56793); }) / n3_56792))))))))});
if (!truthy(get(self, NM(554), SITE(84599)))) {
(void)({ const Value t123708 = self; ({ Arr* t123709 = array(1); spread(t123709, p_56794); const Value t123709r = invoke(t123708, NM(166), SITE(84600), t123709->a, uint32_t(t123709->n)); keep(t123709); t123709r; }); });
} else {
(void)({ const Value t123710 = get(self, NM(554), SITE(84601)); ({ const Value t123711[] = {p_56794}; invoke(t123710, NM(2), SITE(84602), t123711, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// idOf 41513
Value w8929(const Call& c) { (void)c;     Value name_56986 = c[0]; 
double h4_56987 = 7.0;
for (Walk t124063(Value(toStr(name_56986))); t124063.next();) { Value c2_56988 = t124063.now();
(void)(h4_56987 = Jmod(num(({ double t124066 = (h4_56987 * 31.0); add(Value(t124066), ({ const Value t124064 = c2_56988; ({ const Value t124065[] = {Value(0.0)}; invoke(t124064, NM(150), SITE(84765), t124065, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_56987);
}
// moveTo 44537
Value w8953(const Call& c) { (void)c;   Box* ox_57083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57079 = c.fn->held_()[2]; const Value B12_57081 = c.fn->held_()[3]; const Value P14_57082 = c.fn->held_()[4];  Value x_57100 = c[0]; Value y_57101 = c[1]; 
(void)({ Value t124294 = add(x_57100, ox_57083->v); f8952(t124294, add(y_57101, oy_57084->v), B12_57081, P14_57082); });
(void)({ const Value t124295 = p_57079; ({ const Value t124296[] = {add(x_57100, ox_57083->v), add(y_57101, oy_57084->v)}; invoke(t124295, NM(166), SITE(84863), t124296, uint32_t(2)); }); });
return undefined;
}
// arc 44552
Value w8957(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57079 = c.fn->held_()[2]; const Value B12_57081 = c.fn->held_()[3]; const Value P14_57082 = c.fn->held_()[4];  Value x_57110 = c[0]; Value y_57111 = c[1]; Value r_57112 = c[2]; Value a3_57113 = c[3]; Value b2_57114 = c[4]; Value cc_57115 = c[5]; 
double d_57116 = (num(b2_57114) - num(a3_57113));
if (truthy(({ const Value t124304 = cc_57115; !truthy(t124304) ? t124304 : Value((d_57116 > 0.0)); }))) {
(void)(d_57116 = ({ double t124305 = d_57116; (t124305 - G.TAU22_1286); }));
}
if ((!truthy(cc_57115) && (d_57116 < 0.0))) {
(void)(d_57116 = ({ double t124306 = d_57116; (t124306 + G.TAU22_1286); }));
}
{ double i_57117 = 0.0;
for (; (i_57117 <= 8.0); (i_57117 = (i_57117 + 1.0))) {
(void)({ Value t124312 = ({ Value t124309 = add(x_57110, ox_57083->v); add(t124309, Value((num(r_57112) * std::cos(num(add(a3_57113, Value((({ double t124308 = d_57116; (t124308 * i_57117); }) / 8.0)))))))); }); f8952(t124312, ({ Value t124311 = add(y_57111, oy_57084->v); add(t124311, Value((num(r_57112) * std::sin(num(add(a3_57113, Value((({ double t124310 = d_57116; (t124310 * i_57117); }) / 8.0)))))))); }), B12_57081, P14_57082); });
} }
(void)({ const Value t124313 = p_57079; ({ const Value t124314[] = {add(x_57110, ox_57083->v), add(y_57111, oy_57084->v), r_57112, a3_57113, b2_57114, cc_57115}; invoke(t124313, NM(175), SITE(84867), t124314, uint32_t(6)); }); });
return undefined;
}
// hoist 46179
Value w9063(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1522;
}
// hubclock 46182
Value w9066(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1544;
}
// function 46298
Value w9111(const Call& c) { (void)c;     Value i_57301 = c[0]; 
return Value(equal(get(i_57301, NM(56), SITE(85133)), TX(196)));
}
// function 46360
Value w9126(const Call& c) { (void)c;      
return Value(1.8);
}
// function 46416
Value w9146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_57447 = c.fn->held_()[0]; const Value j_57395 = c.fn->held_()[1]; Box* i_57451 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_57452 = c[0]; 
return ({ const Value t125043[] = {get(self, NM(106), SITE(85332)), add(Value(({ double t125044 = (G.SALT_1342 + 100.0); (t125044 + (num(e_57447) * 12.0)); })), q2_57452), j_57395, i_57451->v}; call(G.hash_226, undefined, t125043, uint32_t(4)); });
}
// pour 47056
Value w9218(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57893 = c[0]; Value seed2_57894 = c[1]; Value ph_57895 = c[2]; 
Value r_57896 = ({ const Value t125760[] = {seed2_57894, Value(18.0)}; call(G.dice3_1384, undefined, t125760, uint32_t(2)); }); Value s2_57897 = ({ const Value t125761[] = {seed2_57894, Value(5.0)}; call(G.hash_226, undefined, t125761, uint32_t(2)); }); Value lean5_57898 = ({ const Value t125762[] = {Value(0.1), Value(0.42)}; call(r_57896, undefined, t125762, uint32_t(2)); }); double n3_57899 = (less(call(r_57896, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C5_57900 = Value(array());
{ double i_57902 = 0.0;
for (; (i_57902 < n3_57899); (i_57902 = (i_57902 + 1.0))) {
(void)({ const Value t125764 = C5_57900; ({ const Value t125765[] = {listed({Value(({ double t125767 = (num(W8_57893) * ((n3_57899 > 1.0) ? (0.33 + (0.34 * i_57902)) : 0.48)); (t125767 + (num(({ const Value t125766[] = {Value((-0.05)), Value(0.05)}; call(r_57896, undefined, t125766, uint32_t(2)); })) * num(W8_57893))); })), Value((num(W8_57893) * num(({ const Value t125768[] = {Value(0.09), Value(0.15)}; call(r_57896, undefined, t125768, uint32_t(2)); })))), ({ const Value t125769[] = {Value(0.7), Value(1.0)}; call(r_57896, undefined, t125769, uint32_t(2)); })})}; invoke(t125764, NM(2), SITE(85472), t125765, uint32_t(1)); }); });
} }
double reach7_57901 = ({ Value t125771 = ({ const Value t125770[] = {Value(0.0), Value(0.35)}; call(r_57896, undefined, t125770, uint32_t(2)); }); (num(t125771) * (less(call(r_57896, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9219, "", 2, {lean5_57898, s2_57897, ph_57895, C5_57900, Value(reach7_57901)}, 2));
}
// now2 47428
Value w9257(const Call& c) { (void)c;      
return ({ const Value t126285 = global(NM(1028), SITE(85482)); invoke(t126285, NM(939), SITE(85483), nullptr, uint32_t(0)); });
}
// air 48832
Value w9320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58597 = c[0]; Value s2_58598 = c[1]; Value t_58599 = c[2]; 
(void)({ const Value t127231 = (truthy(get(o_58597, NM(453), SITE(86431))) ? ({ const Value t127230 = get(o_58597, NM(491), SITE(86429)); !t127230.none() ? t127230 : Value(0.0); }) : get(o_58597, NM(103), SITE(86430))); set(o_58597, NM(88), t127231, SITE(86432)); t127231; });
{
Value q2_58610 = ({ const Value t127232 = get(self, NM(119), SITE(86433)); ({ const Value t127233[] = {s2_58598, t_58599}; invoke(t127232, NM(409), SITE(86434), t127233, uint32_t(2)); }); });
(void)({ const Value t127234 = element(q2_58610, 1.0); set(o_58597, NM(114), t127234, SITE(86435)); t127234; });
(void)({ const Value t127235 = element(q2_58610, 2.0); set(o_58597, NM(760), t127235, SITE(86436)); t127235; });
}
Value F6_58600 = ({ const Value t127236 = self; ({ const Value t127237[] = {get(self, NM(939), SITE(86437)), s2_58598, t_58599, o_58597, get(self, NM(1385), SITE(86438))}; invoke(t127236, NM(1435), SITE(86439), t127237, uint32_t(5)); }); });
Value mixS_58601 = null;
if (less(get(self, NM(853), SITE(86440)), Value(1.0), 0)) {
{
Value G16_58611 = ({ const Value t127238 = self; ({ const Value t127239[] = {get(self, NM(1200), SITE(86441)), s2_58598, t_58599, o_58597, get(self, NM(799), SITE(86442))}; invoke(t127238, NM(1435), SITE(86443), t127239, uint32_t(5)); }); }); Value u_58612 = get(self, NM(853), SITE(86444));
for (Walk t127240(G.KEYS_1451); t127240.next();) { Value k_58615 = t127240.now();
{
bool more7_58616 = ({ Value t127241 = element(F6_58600, k_58615); less(t127241, element(G16_58611, k_58615), 1); }); bool late3_58617 = ((equal(k_58615, TX(6955)) || equal(k_58615, TX(6956))) || equal(k_58615, TX(1760)));
(void)({ const Value t127248 = ({ const Value t127242[] = {element(G16_58611, k_58615), element(F6_58600, k_58615), (late3_58617 ? (more7_58616 ? ({ const Value t127243[] = {u_58612, Value(0.35), Value(1.0)}; call(G.ease_225, undefined, t127243, uint32_t(3)); }) : ({ const Value t127244[] = {u_58612, Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t127244, uint32_t(3)); })) : (((equal(k_58615, TX(6957)) || equal(k_58615, TX(6958))) || equal(k_58615, TX(6959))) ? (more7_58616 ? ({ const Value t127245[] = {u_58612, Value(0.0), Value(0.75)}; call(G.ease_225, undefined, t127245, uint32_t(3)); }) : ({ const Value t127246[] = {u_58612, Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t127246, uint32_t(3)); })) : ({ const Value t127247[] = {u_58612, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127247, uint32_t(3)); })))}; call(G.mix3_223, undefined, t127242, uint32_t(3)); }); put(F6_58600, k_58615, t127248); t127248; });
}
}
(void)({ const Value t127250 = ({ const Value t127249[] = {get(G16_58611, NM(365), SITE(86445)), get(F6_58600, NM(365), SITE(86446)), u_58612}; call(G.mix3_223, undefined, t127249, uint32_t(3)); }); set(F6_58600, NM(365), t127250, SITE(86447)); t127250; });
Value own8_58613 = get(F6_58600, NM(104), SITE(86448));
(void)({ const Value t127253 = ({ const Value t127251[] = {get(G16_58611, NM(104), SITE(86449)), get(F6_58600, NM(104), SITE(86450)), ({ const Value t127252[] = {u_58612, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127252, uint32_t(3)); })}; call(G.mix3_223, undefined, t127251, uint32_t(3)); }); set(F6_58600, NM(104), t127253, SITE(86451)); t127253; });
(void)(mixS_58601 = ({ const Value t127254[] = {Value((1.0 - num(({ const Value t127255[] = {get(G16_58611, NM(104), SITE(86452)), Value(0.2), Value(2.8)}; call(G.ease_225, undefined, t127255, uint32_t(3)); })))), Value((1.0 - num(({ const Value t127256[] = {own8_58613, Value(0.2), Value(2.8)}; call(G.ease_225, undefined, t127256, uint32_t(3)); })))), ({ const Value t127257[] = {u_58612, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t127257, uint32_t(3)); })}; call(G.mix3_223, undefined, t127254, uint32_t(3)); }));
double d_58614 = ({ Value t127258 = get(F6_58600, NM(114), SITE(86453)); (num(t127258) - num(get(G16_58611, NM(114), SITE(86454)))); });
(void)(d_58614 = ({ double t127259 = d_58614; (t127259 - ((2.0 * M_PI) * Jround(((d_58614 / 2.0) / M_PI)))); }));
(void)({ const Value t127261 = ({ Value t127260 = get(G16_58611, NM(114), SITE(86455)); add(t127260, Value((d_58614 * num(u_58612)))); }); set(F6_58600, NM(114), t127261, SITE(86456)); t127261; });
}
}
if ((less(element(get(self, NM(2886), SITE(86457)), 1.0), Value(0.001), 1) && !equal(get(self, NM(939), SITE(86458)), TX(6931)))) {
{
double u_58618 = ({ double t127265 = ({ Value t127263 = element(get(self, NM(2886), SITE(86459)), 1.0); (num(t127263) * (1.0 - num(({ const Value t127262[] = {get(F6_58600, NM(103), SITE(86460)), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t127262, uint32_t(3)); })))); }); (t127265 * (1.0 - num(({ const Value t127264[] = {get(F6_58600, NM(189), SITE(86461)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t127264, uint32_t(3)); })))); }); Value c2_58619 = element(get(self, NM(2886), SITE(86462)), 0.0);
(void)({ const Value t127267 = ({ const Value t127266[] = {get(F6_58600, NM(186), SITE(86463)), c2_58619, Value(u_58618)}; call(G.mix3_223, undefined, t127266, uint32_t(3)); }); set(F6_58600, NM(186), t127267, SITE(86464)); t127267; });
(void)({ const Value t127270 = ({ const Value t127268[] = {get(F6_58600, NM(1253), SITE(86465)), ({ const Value t127269[] = {Value(((num(c2_58619) * 1.25) - 0.3))}; call(G.clamp4_222, undefined, t127269, uint32_t(1)); }), Value(u_58618)}; call(G.mix3_223, undefined, t127268, uint32_t(3)); }); set(F6_58600, NM(1253), t127270, SITE(86466)); t127270; });
(void)({ const Value t127273 = ({ const Value t127271[] = {get(F6_58600, NM(1254), SITE(86467)), ({ const Value t127272[] = {Value((num(c2_58619) * 0.8))}; call(G.clamp4_222, undefined, t127272, uint32_t(1)); }), Value(u_58618)}; call(G.mix3_223, undefined, t127271, uint32_t(3)); }); set(F6_58600, NM(1254), t127273, SITE(86468)); t127273; });
(void)({ const Value t127276 = ({ const Value t127274[] = {get(F6_58600, NM(465), SITE(86469)), ({ const Value t127275[] = {Value((1.12 - (0.95 * num(c2_58619))))}; call(G.clamp4_222, undefined, t127275, uint32_t(1)); }), Value(u_58618)}; call(G.mix3_223, undefined, t127274, uint32_t(3)); }); set(F6_58600, NM(465), t127276, SITE(86470)); t127276; });
(void)({ const Value t127279 = ({ const Value t127277[] = {get(F6_58600, NM(303), SITE(86471)), ({ const Value t127278[] = {Value((1.05 - (0.8 * num(c2_58619))))}; call(G.clamp4_222, undefined, t127278, uint32_t(1)); }), Value(u_58618)}; call(G.mix3_223, undefined, t127277, uint32_t(3)); }); set(F6_58600, NM(303), t127279, SITE(86472)); t127279; });
}
}
Value g_58602 = get(self, NM(364), SITE(86473)); bool in__58603 = !!truthy(get(o_58597, NM(453), SITE(86474))); Value T4_58604 = (less(get(F6_58600, NM(104), SITE(86479)), Value(3.0), 1) ? Value(({ Value t127282 = get(F6_58600, NM(104), SITE(86475)); (num(t127282) - ({ double t127281 = (0.7 * (num(get(F6_58600, NM(104), SITE(86476))) - 3.0)); (t127281 * num(({ const Value t127280[] = {get(g_58602, NM(2896), SITE(86477)), Value(0.0), Value(3.0)}; call(G.ease_225, undefined, t127280, uint32_t(3)); }))); })); })) : get(F6_58600, NM(104), SITE(86478))); Value snowy7_58605 = ({ const Value t127284 = mixS_58601; !t127284.none() ? t127284 : Value((1.0 - num(({ const Value t127283[] = {T4_58604, Value(0.2), Value(2.8)}; call(G.ease_225, undefined, t127283, uint32_t(3)); })))); }); double w10_58606 = ({ Value t127286 = get(F6_58600, NM(273), SITE(86480)); (num(t127286) * (1.0 + ({ Value t127285 = get(self, NM(236), SITE(86481)); (num(t127285) * (0.22 + (0.4 * num(get(F6_58600, NM(1256), SITE(86482)))))); }))); }); double along3_58607 = std::cos(({ Value t127287 = get(F6_58600, NM(114), SITE(86483)); (num(t127287) - num(get(o_58597, NM(411), SITE(86484)))); }));
(void)({ const Value t127288 = get(o_58597, NM(104), SITE(86485)); set(o_58597, NM(1631), t127288, SITE(86486)); t127288; });
(void)({ const Value t127289 = T4_58604; set(o_58597, NM(104), t127289, SITE(86487)); t127289; });
(void)({ const double t127291 = ({ Value t127290 = get(o_58597, NM(486), SITE(86488)); (num(t127290) / (287.05 * num(add(T4_58604, Value(273.15))))); }); set(o_58597, NM(487), Value(t127291), SITE(86489)); t127291; });
(void)({ const Value t127292 = get(F6_58600, NM(186), SITE(86490)); set(o_58597, NM(186), t127292, SITE(86491)); t127292; });
(void)({ const Value t127293 = get(F6_58600, NM(365), SITE(86492)); set(o_58597, NM(365), t127293, SITE(86493)); t127293; });
for (Walk t127294(G.LAY_1450); t127294.next();) { Value k_58620 = t127294.now();
(void)({ const Value t127295 = element(F6_58600, k_58620); put(o_58597, k_58620, t127295); t127295; });
}
(void)({ const Value t127296 = get(F6_58600, NM(1147), SITE(86494)); set(o_58597, NM(1180), t127296, SITE(86495)); t127296; });
(void)({ const Value t127299 = ({ const Value t127297 = self; ({ const Value t127298[] = {s2_58598}; invoke(t127297, NM(423), SITE(86496), t127298, uint32_t(1)); }); }); set(o_58597, NM(423), t127299, SITE(86497)); t127299; });
(void)({ const double t127303 = ({ double t127302 = (60.0 + (60.0 * num(get(F6_58600, NM(1147), SITE(86498))))); (t127302 + (45.0 * num(({ const Value t127300[] = {get(self, NM(106), SITE(86499)), Value(114.0), Value(({ double t127301 = (num(s2_58598) / 5200.0); (t127301 + (num(t_58599) * 0.5)); }))}; call(G.noise_227, undefined, t127300, uint32_t(3)); })))); }); set(o_58597, NM(2906), Value(t127303), SITE(86500)); t127303; });
Value above2_58608 = ({ const Value t127304[] = {Value(({ Value t127305 = get(o_58597, NM(40), SITE(86501)); (num(t127305) - num(get(o_58597, NM(423), SITE(86502)))); })), Value((num(get(o_58597, NM(2906), SITE(86503))) * 0.75)), Value((num(get(o_58597, NM(2906), SITE(86504))) * 1.15))}; call(G.ease_225, undefined, t127304, uint32_t(3)); });
(void)({ const double t127307 = (in__58603 ? 0.0 : ({ Value t127306 = get(F6_58600, NM(1147), SITE(86505)); (num(t127306) * (1.0 - (0.97 * num(above2_58608)))); })); set(o_58597, NM(1147), Value(t127307), SITE(86506)); t127307; });
(void)({ const Value t127308 = (in__58603 ? Value(0.0) : get(F6_58600, NM(189), SITE(86507))); set(o_58597, NM(189), t127308, SITE(86508)); t127308; });
(void)({ const Value t127309 = (in__58603 ? Value(0.0) : get(F6_58600, NM(1255), SITE(86509))); set(o_58597, NM(1255), t127309, SITE(86510)); t127309; });
(void)({ const Value t127310 = get(F6_58600, NM(1164), SITE(86511)); set(o_58597, NM(1164), t127310, SITE(86512)); t127310; });
(void)({ const Value t127311 = get(F6_58600, NM(1345), SITE(86513)); set(o_58597, NM(1345), t127311, SITE(86514)); t127311; });
(void)({ const Value t127313 = ({ const Value t127312[] = {Value(((num(get(F6_58600, NM(273), SITE(86515))) - 8.0) / 24.0))}; call(G.clamp4_222, undefined, t127312, uint32_t(1)); }); set(o_58597, NM(1181), t127313, SITE(86516)); t127313; });
(void)({ const Value t127314 = get(F6_58600, NM(1256), SITE(86517)); set(o_58597, NM(1256), t127314, SITE(86518)); t127314; });
(void)({ const Value t127315 = get(F6_58600, NM(450), SITE(86519)); set(o_58597, NM(450), t127315, SITE(86520)); t127315; });
(void)({ const Value t127316 = snowy7_58605; set(o_58597, NM(889), t127316, SITE(86521)); t127316; });
(void)({ const Value t127317 = (in__58603 ? Value(0.0) : get(F6_58600, NM(103), SITE(86522))); set(o_58597, NM(103), t127317, SITE(86523)); t127317; });
(void)({ const bool t127318 = (less(get(F6_58600, NM(103), SITE(86524)), Value(0.0), 1) && less(T4_58604, Value(1.5), 0)); set(o_58597, NM(243), Value(t127318), SITE(86525)); t127318; });
(void)({ const double t127319 = Jmax(0.2, w10_58606); set(o_58597, NM(319), Value(t127319), SITE(86526)); t127319; });
(void)({ const double t127320 = (in__58603 ? 0.0 : ((w10_58606 * 0.72) * along3_58607)); set(o_58597, NM(273), Value(t127320), SITE(86527)); t127320; });
(void)({ const double t127322 = (in__58603 ? 0.0 : ((w10_58606 * 0.72) * std::sin(({ Value t127321 = get(F6_58600, NM(114), SITE(86528)); (num(t127321) - num(get(o_58597, NM(411), SITE(86529)))); })))); set(o_58597, NM(84), Value(t127322), SITE(86530)); t127322; });
(void)({ const Value t127326 = ({ const Value t127323[] = {Value((42000.0 * std::exp(({ double t127325 = ((-2.6) * num(get(F6_58600, NM(365), SITE(86531)))); (t127325 * num(({ const Value t127324 = get(get(self, NM(78), SITE(86532)), NM(489), SITE(86533)); !t127324.none() ? t127324 : Value(1.0); }))); })))), get(o_58597, NM(103), SITE(86534)), snowy7_58605, get(o_58597, NM(1147), SITE(86535)), get(o_58597, NM(189), SITE(86536))}; call(G.seeing_1461, undefined, t127323, uint32_t(5)); }); set(o_58597, NM(184), t127326, SITE(86537)); t127326; });
double wet7_58609 = (in__58603 ? 0.0 : (1.0 - std::exp(((-num(get(g_58602, NM(509), SITE(86538)))) / 0.16))));
(void)({ const double t127327 = wet7_58609; set(o_58597, NM(488), Value(t127327), SITE(86539)); t127327; });
(void)({ const double t127328 = Jmin(0.45, wet7_58609); set(o_58597, NM(509), Value(t127328), SITE(86540)); t127328; });
(void)({ const Value t127330 = (in__58603 ? Value(0.0) : ({ Value t127329 = get(g_58602, NM(509), SITE(86541)); add(t127329, Value((0.025 * num(get(g_58602, NM(1677), SITE(86542)))))); })); set(o_58597, NM(1857), t127330, SITE(86543)); t127330; });
(void)({ const Value t127331 = get(g_58602, NM(1677), SITE(86544)); set(o_58597, NM(1677), t127331, SITE(86545)); t127331; });
(void)({ const Value t127332 = get(g_58602, NM(252), SITE(86546)); set(o_58597, NM(252), t127332, SITE(86547)); t127332; });
(void)({ const Value t127333 = get(g_58602, NM(2896), SITE(86548)); set(o_58597, NM(2896), t127333, SITE(86549)); t127333; });
(void)({ const double t127337 = ({ Value t127335 = ({ const Value t127334[] = {get(g_58602, NM(2896), SITE(86550)), Value(0.0), Value(3.0)}; call(G.ease_225, undefined, t127334, uint32_t(3)); }); double t127336 = (1.0 - Jpow((1.0 - num(get(g_58602, NM(243), SITE(86551)))), 2.0)); Jmax(Jmax(num(t127335), t127336), (0.62 * num(get(g_58602, NM(2883), SITE(86552))))); }); set(o_58597, NM(847), Value(t127337), SITE(86553)); t127337; });
(void)({ const Value t127338 = get(g_58602, NM(2883), SITE(86554)); set(o_58597, NM(2883), t127338, SITE(86555)); t127338; });
(void)({ const Value t127339 = (in__58603 ? Value(0.0) : get(g_58602, NM(243), SITE(86556))); set(o_58597, NM(2907), t127339, SITE(86557)); t127339; });
(void)({ const Value t127340 = (in__58603 ? Value(0.0) : get(g_58602, NM(2880), SITE(86558))); set(o_58597, NM(2880), t127340, SITE(86559)); t127340; });
(void)({ const Value t127341 = get(g_58602, NM(189), SITE(86560)); set(o_58597, NM(665), t127341, SITE(86561)); t127341; });
(void)({ const Value t127342 = get(g_58602, NM(1169), SITE(86562)); set(o_58597, NM(1169), t127342, SITE(86563)); t127342; });
return o_58597;
}
// puddle 49001
Value w9324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58662 = c[0]; 
Value r_58663 = ({ const Value t127571[] = {get(self, NM(106), SITE(86776)), Value(2101.0), i_58662}; call(G.hash_226, undefined, t127571, uint32_t(3)); }); double a2_58664 = ({ double t127573 = (num(i_58662) * 26.0); (t127573 + (20.0 * num(({ const Value t127572[] = {get(self, NM(106), SITE(86777)), Value(2102.0), i_58662}; call(G.hash_226, undefined, t127572, uint32_t(3)); })))); }); double len2_58665 = (2.2 + (7.0 * Jpow(num(({ const Value t127574[] = {get(self, NM(106), SITE(86778)), Value(2103.0), i_58662}; call(G.hash_226, undefined, t127574, uint32_t(3)); })), 2.0)));
return listed({Value(a2_58664), Value((a2_58664 + len2_58665)), Value((0.6 + (9.0 * num(r_58663))))});
}
// swarm 50053
Value w9418(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_59105 = num(c.fn->held_()[0]); const Value css12_59081 = c.fn->held_()[1]; const Value mixc16_59082 = c.fn->held_()[2]; const Value L3_59083 = c.fn->held_()[3]; const Value air_59097 = c.fn->held_()[4]; const Value c2_59080 = c.fn->held_()[5]; const Value time_59085 = c.fn->held_()[6]; const Value q2_59079 = c.fn->held_()[7]; const double slim4_59094 = num(c.fn->held_()[8]); const double m3_59088 = num(c.fn->held_()[9]); const Value K_59078 = c.fn->held_()[10]; const Value z_59087 = c.fn->held_()[11]; const Value G16_59089 = c.fn->held_()[12];  Value front6_59119 = c[0]; 
if ((dusty2_59105 < 0.05)) {
return undefined;
}
double n3_59120 = Jround(((34.0 * num(get(get(self, NM(167), SITE(88019)), NM(895), SITE(88020)))) + 8.0));
(void)({ const Value t129146 = ({ const Value t129144[] = {({ const Value t129145[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_59083, NM(274), SITE(88021)), Value((num(air_59097) * 0.6))}; call(mixc16_59082, undefined, t129145, uint32_t(3)); }), Value((0.95 * dusty2_59105))}; call(css12_59081, undefined, t129144, uint32_t(2)); }); set(c2_59080, NM(25), t129146, SITE(88022)); t129146; });
(void)({ const Value t129147 = c2_59080; invoke(t129147, NM(159), SITE(88023), nullptr, uint32_t(0)); });
{ double i_59121 = 0.0;
for (; (i_59121 < n3_59120); (i_59121 = (i_59121 + 1.0))) {
{
double w_59122 = (1.9 / (1.0 + (0.5 * num(({ const Value t129149[] = {Value(i_59121), Value(81.0)}; call(G.hash_226, undefined, t129149, uint32_t(2)); }))))); double a2_59123 = ({ double t129152 = (num(time_59085) * w_59122); (t129152 + ({ Value t129151 = ({ const Value t129150[] = {Value(i_59121), Value(82.0)}; call(G.hash_226, undefined, t129150, uint32_t(2)); }); (num(t129151) * G.TAU26_1471); })); }); bool F6_59124 = (std::sin(a2_59123) > 0.0);
if (!equal(Value(F6_59124), front6_59119)) {
continue;
}
double h4_59125 = ({ double t129155 = (150.0 * Jpow(num(({ const Value t129153[] = {Value(i_59121), Value(83.0)}; call(G.hash_226, undefined, t129153, uint32_t(2)); })), 1.7)); (t129155 + (12.0 * std::sin(({ double t129154 = (num(time_59085) * 0.8); (t129154 + i_59121); })))); }); double R3_59126 = (((({ Value t129157 = get(q2_59079, NM(126), SITE(88024)); (num(t129157) * (1.2 + (1.5 * num(({ const Value t129156[] = {Value(i_59121), Value(84.0)}; call(G.hash_226, undefined, t129156, uint32_t(2)); }))))); }) + (0.16 * h4_59125)) * slim4_59094) + 6.0); Value x_59127 = add(f9412(Value(h4_59125), K_59078, q2_59079, time_59085, z_59087), Value(((std::cos(a2_59123) * R3_59126) * m3_59088))); double y_59128 = (num(f9413(Value(h4_59125), K_59078, G16_59089, z_59087)) - (((std::sin(a2_59123) * R3_59126) * 0.16) * m3_59088)); double s2_59129 = Jmax(0.7, ({ double t129159 = ((1.2 + (3.0 * num(({ const Value t129158[] = {Value(i_59121), Value(85.0)}; call(G.hash_226, undefined, t129158, uint32_t(2)); })))) * m3_59088); (t129159 * (less(get(q2_59079, NM(108), SITE(88025)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_59130 = ({ double t129160 = (num(time_59085) * 5.0); (t129160 + i_59121); });
(void)({ const Value t129161 = c2_59080; ({ const Value t129162[] = {add(x_59127, Value((std::cos(b_59130) * s2_59129))), Value((y_59128 + (std::sin(b_59130) * s2_59129)))}; invoke(t129161, NM(166), SITE(88026), t129162, uint32_t(2)); }); });
(void)({ const Value t129163 = c2_59080; ({ const Value t129164[] = {Value((num(x_59127) - ((std::sin(b_59130) * s2_59129) * 0.4))), Value((y_59128 + ((std::cos(b_59130) * s2_59129) * 0.4)))}; invoke(t129163, NM(165), SITE(88027), t129164, uint32_t(2)); }); });
(void)({ const Value t129165 = c2_59080; ({ const Value t129166[] = {Value((num(x_59127) - (std::cos(b_59130) * s2_59129))), Value((y_59128 - (std::sin(b_59130) * s2_59129)))}; invoke(t129165, NM(165), SITE(88028), t129166, uint32_t(2)); }); });
(void)({ const Value t129167 = c2_59080; invoke(t129167, NM(164), SITE(88029), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129168 = c2_59080; invoke(t129168, NM(161), SITE(88030), nullptr, uint32_t(0)); });
if (truthy(({ const Value t129169 = front6_59119; !truthy(t129169) ? t129169 : Value(less(get(q2_59079, NM(108), SITE(88031)), Value(460.0), 0)); }))) {
{
Value a2_59131 = ({ double t129170 = (num(time_59085) * 0.9); add(Value(t129170), get(q2_59079, NM(106), SITE(88032))); }); double F6_59132 = std::sin(num(a2_59131));
if ((F6_59132 > 0.0)) {
{
double h4_59133 = (34.0 + (18.0 * std::sin((num(time_59085) * 0.5)))); Value x_59134 = ({ Value t129171 = f9412(Value(h4_59133), K_59078, q2_59079, time_59085, z_59087); add(t129171, Value(((std::cos(num(a2_59131)) * ((num(get(q2_59079, NM(126), SITE(88033))) * 1.8) + 8.0)) * m3_59088))); }); double k_59135 = Jmax(3.4, (m3_59088 * 1.7));
(void)({ const Value t129172 = c2_59080; invoke(t129172, NM(31), SITE(88034), nullptr, uint32_t(0)); });
(void)({ const Value t129173 = c2_59080; ({ const Value t129174[] = {x_59134, Value((num(f9413(Value(h4_59133), K_59078, G16_59089, z_59087)) - ((F6_59132 * 5.0) * m3_59088)))}; invoke(t129173, NM(180), SITE(88035), t129174, uint32_t(2)); }); });
(void)({ const Value t129175 = c2_59080; ({ const Value t129176[] = {Value((0.4 * std::sin(num(time_59085))))}; invoke(t129175, NM(556), SITE(88036), t129176, uint32_t(1)); }); });
Value col_59136 = ({ const Value t129177[] = {({ const Value t129178[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_59083, NM(274), SITE(88037)), Value((num(air_59097) * 0.5))}; call(mixc16_59082, undefined, t129178, uint32_t(3)); })}; call(css12_59081, undefined, t129177, uint32_t(1)); });
(void)({ const Value t129179 = K_59078; ({ const Value t129180[] = {c2_59080, TX(451), Value(0.0), Value(k_59135), Value(k_59135), made(SHAPE(1560), {Value(((std::cos(num(a2_59131)) > 0.0) ? (-1.0) : 1.0)), time_59085, col_59136, col_59136, ({ const Value t129181[] = {({ const Value t129182[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_59083, NM(274), SITE(88038)), Value((num(air_59097) * 0.5))}; call(mixc16_59082, undefined, t129182, uint32_t(3)); })}; call(css12_59081, undefined, t129181, uint32_t(1)); }), ({ const Value t129183[] = {({ const Value t129184[] = {get(L3_59083, NM(48), SITE(88039)), get(L3_59083, NM(274), SITE(88040)), air_59097}; call(mixc16_59082, undefined, t129184, uint32_t(3)); }), Value(0.5)}; call(css12_59081, undefined, t129183, uint32_t(2)); }), time_59085, Value(0.5)})}; invoke(t129179, NM(1485), SITE(88041), t129180, uint32_t(6)); }); });
(void)({ const Value t129185 = c2_59080; invoke(t129185, NM(38), SITE(88042), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// stand2 51306
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value p_60177 = c[0]; Value t130942 = c[1]; if (t130942.undef()) t130942 = Value(0.36); Value h4_60178 = t130942; 
(void)({ const Value t130943 = p_60177; ({ const Value t130944[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(6976)}; invoke(t130943, NM(221), SITE(89512), t130944, uint32_t(2)); }); });
(void)({ const Value t130945 = p_60177; ({ const Value t130946[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(6977), Value(0.0)}; invoke(t130945, NM(221), SITE(89513), t130946, uint32_t(3)); }); });
(void)({ const Value t130947 = p_60177; ({ const Value t130948[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_60178) - 0.2))), G.STEEL3_1497}; invoke(t130947, NM(126), SITE(89514), t130948, uint32_t(5)); }); });
(void)({ const Value t130949 = p_60177; ({ const Value t130950[] = {glue({TX(6989), h4_60178, TX(6990), Value((num(h4_60178) - 0.035)), TX(6991), h4_60178, TX(6992), Value((num(h4_60178) - 0.012)), TX(6993)}), TX(1636)}; invoke(t130949, NM(217), SITE(89515), t130950, uint32_t(2)); }); });
return undefined;
}
// hoistHook 51476
Value w9533(const Call& c) { (void)c;     Value arm3_60210 = c[0]; Value out10_60211 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_60211))) * std::cos(num(arm3_60210)))), Value((1.42 + (num(add(Value(0.2), out10_60211)) * std::sin(num(arm3_60210)))))});
}
// can 51605
Value w9548(const Call& c) { (void)c;     Value p_60264 = c[0]; Value t131271 = c[1]; if (t131271.undef()) t131271 = TX(7029); Value c2_60265 = t131271; 
(void)({ const Value t131272 = p_60264; ({ const Value t131273[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_60265, Value(1.0), Value(0.01)}; invoke(t131272, NM(126), SITE(89676), t131273, uint32_t(7)); }); });
(void)({ const Value t131274 = p_60264; ({ const Value t131275[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1661), Value(0.0)}; invoke(t131274, NM(126), SITE(89677), t131275, uint32_t(6)); }); });
return undefined;
}
// television 51635
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value p_60276 = c[0]; Value s2_60277 = c[1]; 
(void)({ const Value t131310 = p_60276; ({ const Value t131311[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3713)}; invoke(t131310, NM(126), SITE(89699), t131311, uint32_t(5)); }); });
(void)({ const Value t131312 = p_60276; ({ const Value t131313[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t131314 = p_60276; ({ const Value t131315[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7045)}), listed({Value(1.0), TX(7046)})}; invoke(t131314, NM(236), SITE(89700), t131315, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t131312, NM(126), SITE(89701), t131313, uint32_t(7)); }); });
(void)({ const Value t131316 = p_60276; ({ const Value t131317[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5549), Value(1.0), Value(0.04)}; invoke(t131316, NM(126), SITE(89702), t131317, uint32_t(7)); }); });
for (Walk t131318(listed({Value(0.37), Value(0.28)})); t131318.next();) { Value y_60278 = t131318.now();
{
(void)({ const Value t131319 = p_60276; ({ const Value t131320[] = {Value(0.53), y_60278, Value(0.026), TX(7047)}; invoke(t131319, NM(112), SITE(89703), t131320, uint32_t(4)); }); });
(void)({ const Value t131321 = p_60276; ({ const Value t131322[] = {listed({listed({Value(0.53), y_60278}), listed({Value(0.53), add(y_60278, Value(0.02))})}), G.BLACK5_1502, Value(0.008)}; invoke(t131321, NM(183), SITE(89704), t131322, uint32_t(3)); }); });
}
}
{ double n3_60279 = 0.0;
for (; (n3_60279 < 5.0); (n3_60279 = (n3_60279 + 1.0))) {
(void)({ const Value t131324 = p_60276; ({ const Value t131325[] = {listed({listed({Value(0.495), Value((0.1 + (n3_60279 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_60279 * 0.025)))})}), TX(3713), Value(0.008)}; invoke(t131324, NM(183), SITE(89705), t131325, uint32_t(3)); }); });
} }
for (Walk t131326(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t131326.next();) { Value e_60280 = t131326.now();
{
(void)({ const Value t131327 = p_60276; ({ const Value t131328[] = {listed({listed({Value(0.31), Value(0.47)}), e_60280}), TX(7048), Value(0.01)}; invoke(t131327, NM(183), SITE(89706), t131328, uint32_t(3)); }); });
(void)({ const Value t131329 = p_60276; ({ Arr* t131330 = array(4); spread(t131330, e_60280); t131330->push(Value(0.01)); t131330->push(TX(7048)); t131330->push(Value(0.0)); const Value t131330r = invoke(t131329, NM(112), SITE(89707), t131330->a, uint32_t(t131330->n)); keep(t131330); t131330r; }); });
}
}
if (truthy(get(s2_60277, NM(854), SITE(89708)))) {
{
(void)({ const Value t131331 = p_60276; ({ const Value t131332[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7049), Value(0.02)}; invoke(t131331, NM(183), SITE(89709), t131332, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t131333 = p_60276; ({ const Value t131334[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w9553, "", 1, {s2_60277}, 2)), Value(0.035)}; invoke(t131333, NM(290), SITE(89710), t131334, uint32_t(6)); }); });
(void)({ const Value t131335 = p_60276; ({ const Value t131336[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1649), Value(0.008)}; invoke(t131335, NM(183), SITE(89711), t131336, uint32_t(3)); }); });
return undefined;
}
// laptop 51844
Value w9583(const Call& c) { (void)c;     Value p_60388 = c[0]; 
(void)({ const Value t131675 = p_60388; ({ const Value t131676[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3914)}; invoke(t131675, NM(126), SITE(89905), t131676, uint32_t(5)); }); });
(void)({ const Value t131677 = p_60388; ({ const Value t131678[] = {Value(0.17), Value(0.018), Value(function(w9584, "", 1, {}, 2)), Value((-0.25))}; invoke(t131677, NM(431), SITE(89906), t131678, uint32_t(4)); }); });
return undefined;
}
// rng 51882
Value w9591(const Call& c) { (void)c;     Box* s2_60401 = box(c[0]); 
return Value(function(w9592, "", 0, {Value(reinterpret_cast<uint64_t>(s2_60401), 0)}, 2));
}
// css2 53495
Value w9690(const Call& c) { (void)c;     Value c2_60811 = c[0]; Value t132484 = c[1]; if (t132484.undef()) t132484 = Value(1.0); Value a2_60812 = t132484; 
return glue({TX(85), Value(double(i32(num(element(c2_60811, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60811, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60811, 2.0))) | i32(0.0))), TX(1), (less(a2_60812, Value(0.004), 0) ? Value(0.0) : ({ const Value t132485 = a2_60812; ({ const Value t132486[] = {Value(3.0)}; invoke(t132485, NM(174), SITE(90462), t132486, uint32_t(1)); }); })), TX(21)});
}
// cypress 59282
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61406 = c[0]; Value a2_61407 = c[1]; Value b_61408 = c[2]; Value h4_61409 = c[3]; Value t133698 = c[4]; if (t133698.undef()) t133698 = Value(0.0); Value n3_61410 = t133698; 
double w_61411 = (num(h4_61409) * (0.085 + (0.02 * double(i32(num(n3_61410)) & i32(1.0))))); double N8_61412 = (((num(h4_61409) * num(get(P14_61406, NM(235), SITE(91189)))) > 40.0) ? 14.0 : 6.0); Value L__61414 = Value(array()); Value R__61415 = Value(array());
{ double e_61417 = 0.0;
for (; (e_61417 <= N8_61412); (e_61417 = (e_61417 + 1.0))) {
{
double u_61418 = (e_61417 / N8_61412);
(void)({ const Value t133700 = L__61414; ({ const Value t133701[] = {listed({Value((num(a2_61407) - f9810(u_61418, w_61411, n3_61410))), add(b_61408, Value((num(h4_61409) * u_61418)))})}; invoke(t133700, NM(2), SITE(91190), t133701, uint32_t(1)); }); });
(void)({ const Value t133702 = R__61415; ({ const Value t133703[] = {listed({add(a2_61407, Value((f9810(u_61418, w_61411, n3_61410) * 0.97))), add(b_61408, Value((num(h4_61409) * u_61418)))})}; invoke(t133702, NM(974), SITE(91191), t133703, uint32_t(1)); }); });
}
} }
(void)({ const Value t133704 = P14_61406; ({ const Value t133705[] = {Value((num(a2_61407) - 0.16)), Value((num(b_61408) - 0.2)), Value(0.32), Value((num(h4_61409) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t133704, NM(82), SITE(91192), t133705, uint32_t(6)); }); });
(void)({ const Value t133706 = P14_61406; ({ const Value t133707[] = {({ Arr* t133708 = array(2); spread(t133708, L__61414); spread(t133708, R__61415); Value{t133708}; }), ({ const Value t133709 = get(P14_61406, NM(988), SITE(91193)); ({ const Value t133710[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t133709, NM(281), SITE(91194), t133710, uint32_t(2)); }); })}; invoke(t133706, NM(245), SITE(91195), t133707, uint32_t(2)); }); });
(void)({ const Value t133711 = P14_61406; ({ const Value t133712[] = {({ Arr* t133713 = array(3); t133713->push(listed({add(a2_61407, Value((w_61411 * 0.1))), add(b_61408, Value((num(h4_61409) * 0.97)))})); spread(t133713, R__61415); t133713->push(listed({add(a2_61407, Value((w_61411 * 0.1))), b_61408})); Value{t133713}; }), Value(0.16)}; invoke(t133711, NM(250), SITE(91196), t133712, uint32_t(2)); }); });
if (truthy(({ const Value t133714 = get(P14_61406, NM(243), SITE(91197)); !truthy(t133714) ? t133714 : Value(((num(h4_61409) * num(get(P14_61406, NM(235), SITE(91198)))) > 20.0)); }))) {
{ double e_61419 = 0.0;
for (; (e_61419 < 6.0); (e_61419 = (e_61419 + 1.0))) {
{
double u_61420 = ({ double t133717 = (0.28 + (0.125 * e_61419)); (t133717 + (0.05 * num(({ const Value t133716[] = {n3_61410, Value(e_61419), Value(7.0)}; call(G.hash_226, undefined, t133716, uint32_t(3)); })))); }); double q2_61421 = f9810(u_61420, w_61411, n3_61410); double d_61422 = (less(({ const Value t133718[] = {n3_61410, Value(e_61419), Value(8.0)}; call(G.hash_226, undefined, t133718, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t133719 = P14_61406; ({ const Value t133720[] = {listed({listed({Value((num(a2_61407) - (q2_61421 * d_61422))), add(b_61408, Value((num(h4_61409) * (u_61420 - 0.035))))}), listed({Value((num(a2_61407) - ((q2_61421 * 0.7) * d_61422))), add(b_61408, Value((num(h4_61409) * (u_61420 + 0.02))))}), listed({add(a2_61407, Value(((q2_61421 * 0.5) * d_61422))), add(b_61408, Value((num(h4_61409) * (u_61420 + 0.035))))}), listed({add(a2_61407, Value(((q2_61421 * 0.1) * d_61422))), add(b_61408, Value((num(h4_61409) * u_61420)))})}), get(P14_61406, NM(243), SITE(91199)), Value(false)}; invoke(t133719, NM(245), SITE(91200), t133720, uint32_t(3)); }); });
}
} }
}
if ((N8_61412 > 6.0)) {
{
Value l_61423 = Value(array()); Value d_61424 = Value(array());
{ double e_61425 = 0.0;
for (; (e_61425 < 26.0); (e_61425 = (e_61425 + 1.0))) {
{
double u_61426 = (0.05 + ((0.84 * num(({ double t133723 = e_61425; add(Value(t133723), ({ const Value t133722[] = {n3_61410, Value(e_61425), Value(6.0)}; call(G.hash_226, undefined, t133722, uint32_t(3)); })); }))) / 26.0)); Value x_61427 = add(a2_61407, Value(({ double t133725 = (f9810(u_61426, w_61411, n3_61410) * 1.5); (t133725 * (num(({ const Value t133724[] = {n3_61410, Value(e_61425), Value(7.0)}; call(G.hash_226, undefined, t133724, uint32_t(3)); })) - 0.5)); }))); double s2_61428 = (w_61411 * (0.16 + (0.14 * num(({ const Value t133726[] = {n3_61410, Value(e_61425), Value(8.0)}; call(G.hash_226, undefined, t133726, uint32_t(3)); })))));
(void)({ const Value t133727 = (truthy(double(i32(e_61425) & i32(1.0))) ? l_61423 : d_61424); ({ const Value t133728[] = {listed({listed({Value((num(x_61427) - s2_61428)), add(b_61408, Value((num(h4_61409) * u_61426)))}), listed({x_61427, add(add(b_61408, Value((num(h4_61409) * u_61426))), Value((s2_61428 * 1.1)))}), listed({add(x_61427, Value(s2_61428)), Value((num(add(b_61408, Value((num(h4_61409) * u_61426)))) - (s2_61428 * 0.2)))})})}; invoke(t133727, NM(2), SITE(91201), t133728, uint32_t(1)); }); });
}
} }
(void)({ const Value t133729 = P14_61406; ({ const Value t133730[] = {d_61424, ({ const Value t133731 = get(P14_61406, NM(988), SITE(91202)); ({ const Value t133732[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t133731, NM(233), SITE(91203), t133732, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61406, NM(235), SITE(91204))))))}; invoke(t133729, NM(246), SITE(91205), t133730, uint32_t(3)); }); });
(void)({ const Value t133733 = P14_61406; ({ const Value t133734[] = {l_61423, ({ const Value t133735 = get(P14_61406, NM(988), SITE(91206)); ({ const Value t133736[] = {({ const Value t133737 = get(get(P14_61406, NM(988), SITE(91207)), NM(171), SITE(91208)); ({ const Value t133738[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t133737, NM(267), SITE(91209), t133738, uint32_t(1)); }); }), Value(0.4)}; invoke(t133735, NM(233), SITE(91210), t133736, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61406, NM(235), SITE(91211))))))}; invoke(t133733, NM(246), SITE(91212), t133734, uint32_t(3)); }); });
}
}
return undefined;
}
// r 60106
Value w9871(const Call& c) { (void)c;   const Value T4_61953 = c.fn->held_()[0]; const Value e_61954 = c.fn->held_()[1];  Value n3_61955 = c[0]; 
return (equal(n3_61955, Value(3.0)) ? ({ Value t135233 = ({ const Value t135231 = T4_61953; ({ const Value t135232[] = {Value(3.0)}; invoke(t135231, NM(126), SITE(92102), t135232, uint32_t(1)); }); }); add(t135233, Value((num(e_61954) * 0.5))); }) : ({ const Value t135234 = T4_61953; ({ const Value t135235[] = {n3_61955}; invoke(t135234, NM(126), SITE(92103), t135235, uint32_t(1)); }); }));
}
// wet3 60859
Value w9972(const Call& c) { (void)c;     Value K_62417 = c[0]; Value i_62418 = c[1]; 
Value R3_62419 = ({ const Value t136251 = get(({ Value t136249 = get(K_62417, NM(372), SITE(92736)); element(t136249, get(K_62417, NM(373), SITE(92737))); }), NM(421), SITE(92738)); truthy(t136251) ? t136251 : get(({ Value t136250 = get(K_62417, NM(372), SITE(92739)); element(t136250, get(K_62417, NM(375), SITE(92740))); }), NM(421), SITE(92741)); });
return ({ const Value t136256 = ({ const Value t136252 = R3_62419; !truthy(t136252) ? t136252 : Value(less(get(i_62418, NM(108), SITE(92742)), Value(70.0), 1)); }); !truthy(t136256) ? t136256 : Value(({ Value t136255 = ({ const Value t136253 = get(K_62417, NM(78), SITE(92743)); ({ const Value t136254[] = {get(i_62418, NM(77), SITE(92744)), get(i_62418, NM(108), SITE(92745))}; invoke(t136253, NM(53), SITE(92746), t136254, uint32_t(2)); }); }); less(t136255, add(get(R3_62419, NM(422), SITE(92747)), Value(0.3)), 0); })); });
}
// chestnuts 61258
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value K_62560 = c[0]; Value q2_62561 = c[1]; Value T4_62562 = c[2]; 
Value P14_62563 = f126(K_62560, T4_62562, undefined); double glow3_62564 = (0.4 + (0.4 * num(get(get(K_62560, NM(171), SITE(92896)), NM(203), SITE(92897)))));
(void)({ const Value t136457 = P14_62563; ({ const Value t136458[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t136457, NM(255), SITE(92898), t136458, uint32_t(5)); }); });
(void)({ const Value t136459 = P14_62563; ({ const Value t136460[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t136459, NM(248), SITE(92899), t136460, uint32_t(5)); }); });
(void)({ const Value t136461 = P14_62563; ({ const Value t136462[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t136463 = K_62560; ({ const Value t136464[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_62564)}; invoke(t136463, NM(233), SITE(92900), t136464, uint32_t(2)); }); })}; invoke(t136461, NM(82), SITE(92901), t136462, uint32_t(5)); }); });
(void)({ const Value t136465 = P14_62563; ({ const Value t136466[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t136465, NM(260), SITE(92902), t136466, uint32_t(7)); }); });
(void)({ const Value t136467[] = {P14_62563, TX(7361), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1865, undefined, t136467, uint32_t(7)); });
if (less(get(get(K_62560, NM(120), SITE(92903)), NM(103), SITE(92904)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t136468[] = {K_62560, q2_62561, Value((-1.6)), made(SHAPE(1599), {Value(1.0), Value(3.0), TX(7362), TX(625)})}; call(G.one3_1859, undefined, t136468, uint32_t(4)); });
{ double e_62565 = 0.0;
for (; (e_62565 < 3.0); (e_62565 = (e_62565 + 1.0))) {
(void)({ const Value t136470[] = {K_62560, q2_62561, Value((3.4 + e_62565)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(6597), ((e_62565 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62565 + 1.0))}; call(G.one3_1859, undefined, t136470, uint32_t(5)); });
} }
return undefined;
}
// sagebush 62234
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63023 = c[0]; 
Value m3_63024 = Value(array()); double n3_63025 = (4.0 + double(i32((num(({ const Value t137423[] = {s2_63023, Value(70.0)}; call(G.hash_226, undefined, t137423, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_63026 = 0.0;
for (; (i_63026 < n3_63025); (i_63026 = (i_63026 + 1.0))) {
{
double u_63027 = ((((i_63026 + 0.5) / n3_63025) * 2.0) - 1.0); double r_63028 = ((0.22 + (0.11 * num(({ const Value t137425[] = {s2_63023, Value(71.0), Value(i_63026)}; call(G.hash_226, undefined, t137425, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_63027)))); double x_63029 = (u_63027 * 0.6);
(void)({ const Value t137426 = m3_63024; ({ const Value t137427[] = {({ const Value t137428[] = {Value(0.0), Value(0.0), Value((x_63029 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1900, undefined, t137428, uint32_t(6)); })}; invoke(t137426, NM(2), SITE(93455), t137427, uint32_t(1)); }); });
(void)({ const Value t137429 = m3_63024; ({ const Value t137430[] = {({ const Value t137431[] = {add(s2_63023, Value(i_63026)), Value(x_63029), Value(((0.32 + ((0.24 * (1.0 - (u_63027 * u_63027))) * num(({ const Value t137432[] = {s2_63023, Value(72.0), Value(i_63026)}; call(G.hash_226, undefined, t137432, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_63027))))), Value(r_63028), Value(17.0)}; call(G.head3_1907, undefined, t137431, uint32_t(5)); }), ({ const Value t137433[] = {add(add(s2_63023, Value(i_63026)), Value(9.0)), Value(((x_63029 * 0.8) + 0.1)), Value(0.2), Value((r_63028 * 0.8)), Value(13.0)}; call(G.head3_1907, undefined, t137433, uint32_t(5)); })}; invoke(t137429, NM(2), SITE(93456), t137430, uint32_t(2)); }); });
}
} }
return ({ const Value t137434[] = {({ const Value t137435[] = {m3_63024}; call(G.many_1898, undefined, t137435, uint32_t(1)); }), Value(0.85)}; call(G.low3_1899, undefined, t137434, uint32_t(2)); });
}
// add 62300
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value name_63063 = c[0]; Value q2_63064 = c[1]; 
for (Walk t137492(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t137492.next();) { Value k_63065 = t137492.now();
if (equal(Value(kindOf(element(q2_63064, k_63065))), TX(100))) {
(void)({ const Value t137494 = ({ const Value t137493[] = {element(q2_63064, k_63065)}; call(G.P24_1888, undefined, t137493, uint32_t(1)); }); put(q2_63064, k_63065, t137494); t137494; });
}
}
(void)({ const Value t137496 = G.CARS_725; const Value t137497 = name_63063; Value t137495 = element(t137496, t137497); if (!truthy(t137495)) { t137495 = q2_63064; put(t137496, t137497, t137495); } t137495; });
return undefined;
}
// function 62750
Value w10148(const Call& c) { (void)c;   const Value r_63114 = c.fn->held_()[0];  Value q2_63126 = c[0]; Value e_63127 = c[1]; 
return Value(less(({ const Value t137688[] = {add(Value(30.0), e_63127)}; call(r_63114, undefined, t137688, uint32_t(1)); }), Value(0.75), 0));
}
// function 63343
Value w10204(const Call& c) { (void)c;   const Value K_63499 = c.fn->held_()[0]; const Value X_63508 = c.fn->held_()[1]; const Value q2_63500 = c.fn->held_()[2]; const double dir_63507 = num(c.fn->held_()[3]); const bool on13_63506 = truthy(c.fn->held_()[4]); const double go4_63505 = num(c.fn->held_()[5]); const double span7_63503 = num(c.fn->held_()[6]);   
return ({ const Value t139074 = K_63499; ({ const Value t139075[] = {TX(776), X_63508, get(q2_63500, NM(108), SITE(94489)), made(SHAPE(453), {Value(dir_63507), (on13_63506 ? Value((((go4_63505 * span7_63503) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_63506 ? 0.0 : (-0.25))), TX(7474), TX(7475), Value((num(get(K_63499, NM(123), SITE(94490))) * 2.0))})}; invoke(t139074, NM(946), SITE(94491), t139075, uint32_t(4)); }); });
}
// rim 65260
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value X_64121 = c[0]; Value z_64122 = c[1]; Value base10_64123 = c[2]; Value k_64124 = c[3]; Value sd_64125 = c[4]; 
if (less(z_64122, Value(55.0), 0)) {
return base10_64123;
}
Value e_64126 = ({ const Value t140301[] = {sd_64125, X_64121}; call(G.edge3_2020, undefined, t140301, uint32_t(2)); }); Value top2_64127 = (less(z_64122, Value(300.0), 0) ? base10_64123 : Value((num(base10_64123) - 3.0))); double low9_64128 = (G.RIM2_2013 - num(top2_64127));
if (less(z_64122, e_64126, 0)) {
return Value(({ Value t140306 = add(base10_64123, Value(({ double t140303 = (0.4 + (0.012 * (num(z_64122) - 53.0))); (t140303 * num(({ const Value t140302[] = {sd_64125, k_64124, Value((num(X_64121) / 60.0))}; call(G.noise_227, undefined, t140302, uint32_t(3)); }))); }))); (num(t140306) - ({ double t140305 = (num(z_64122) * 0.055); (t140305 * num(({ const Value t140304[] = {Value((num(z_64122) - num(e_64126))), Value((-34.0)), Value(0.0)}; call(G.ease_225, undefined, t140304, uint32_t(3)); }))); })); }));
}
if (less(z_64122, Value(5000.0), 0)) {
{
double at14_64129 = (less(z_64122, Value(100.0), 0) ? 0.0 : (less(z_64122, Value(1000.0), 0) ? 1.0 : 2.0)); double w_64130 = ((num(z_64122) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at14_64129))) + 220.0); double q2_64131 = ({ double t140311 = ({ double t140309 = (Jpow(num(({ const Value t140307[] = {sd_64125, add(Value(1964.0), k_64124), Value((num(X_64121) / w_64130))}; call(G.ridge3_2018, undefined, t140307, uint32_t(3)); })), 1.5) * 0.8); (t140309 + (0.24 * num(({ const Value t140308[] = {sd_64125, add(Value(1970.0), k_64124), Value((num(X_64121) / (w_64130 * 0.3)))}; call(G.ridge3_2018, undefined, t140308, uint32_t(3)); })))); }); (t140311 + (0.05 * num(({ const Value t140310[] = {sd_64125, add(Value(1975.0), k_64124), Value((num(X_64121) / (w_64130 * 0.08)))}; call(G.noise_227, undefined, t140310, uint32_t(3)); })))); }); double u_64132 = (less(z_64122, Value(100.0), 0) ? (-0.4) : (less(z_64122, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_64131)) : (less(z_64122, Value(2000.0), 0) ? (0.1 + (0.95 * q2_64131)) : (0.28 + (0.72 * q2_64131)))));
return Value(((num(({ const Value t140312[] = {Value(u_64132)}; call(G.strat_2017, undefined, t140312, uint32_t(1)); })) - low9_64128) - ((u_64132 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_64122, Value(9000.0), 0)) {
{
double q2_64133 = ({ double t140317 = ({ double t140315 = (Jpow(num(({ const Value t140313[] = {sd_64125, Value(1980.0), Value((num(X_64121) / 3300.0))}; call(G.ridge3_2018, undefined, t140313, uint32_t(3)); })), 1.4) * 0.62); (t140315 + (0.34 * num(({ const Value t140314[] = {sd_64125, Value(1981.0), Value((num(X_64121) / 1250.0))}; call(G.ridge3_2018, undefined, t140314, uint32_t(3)); })))); }); (t140317 + (0.1 * num(({ const Value t140316[] = {sd_64125, Value(1982.0), Value((num(X_64121) / 420.0))}; call(G.ridge3_2018, undefined, t140316, uint32_t(3)); })))); });
return ({ const Value t140318[] = {Value((0.12 + (0.82 * q2_64133)))}; call(G.strat_2017, undefined, t140318, uint32_t(1)); });
}
}
if (less(z_64122, Value(20000.0), 0)) {
{
double q2_64134 = (0.5 + (0.5 * num(({ const Value t140319[] = {sd_64125, Value(1983.0), Value((num(X_64121) / 5200.0))}; call(G.noise_227, undefined, t140319, uint32_t(3)); })))); double g_64135 = ({ double t140322 = (num(({ const Value t140320[] = {sd_64125, Value(1984.0), Value((num(X_64121) / 1700.0))}; call(G.ridge3_2018, undefined, t140320, uint32_t(3)); })) * 0.5); (t140322 + (0.5 * num(({ const Value t140321[] = {sd_64125, Value(1985.0), Value((num(X_64121) / 620.0))}; call(G.ridge3_2018, undefined, t140321, uint32_t(3)); })))); });
return ({ Value t140325 = ({ const Value t140323[] = {Value(((0.74 + (0.42 * q2_64134)) - (0.3 * (1.0 - g_64135))))}; call(G.strat_2017, undefined, t140323, uint32_t(1)); }); add(t140325, ({ const Value t140324[] = {z_64122}; call(G.dip_2019, undefined, t140324, uint32_t(1)); })); });
}
}
return Value(({ double t140329 = ({ double t140327 = (G.RIM2_2013 + 262.0); (t140327 + (40.0 * num(({ const Value t140326[] = {sd_64125, Value(1986.0), Value((num(X_64121) / 16000.0))}; call(G.noise_227, undefined, t140326, uint32_t(3)); })))); }); (t140329 + (12.0 * num(({ const Value t140328[] = {sd_64125, Value(1987.0), Value((num(X_64121) / 3000.0))}; call(G.noise_227, undefined, t140328, uint32_t(3)); })))); }));
}
// BANK4 65296
Value w10357(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64148 = c[0]; Value X_64149 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t140352[] = {sd_64148, Value(1988.0), Value((num(X_64149) / 700.0))}; call(G.noise_227, undefined, t140352, uint32_t(3)); })))));
}
// function 66497
Value w10459(const Call& c) { (void)c;   const Value a2_64731 = c.fn->held_()[0]; const Value b_64732 = c.fn->held_()[1]; const Value w_64733 = c.fn->held_()[2];  Value __64734 = c[0]; Value e_64735 = c[1]; 
return listed({listed({a2_64731, ({ Value t141858 = add(b_64732, Value(0.5)); add(t141858, Value((num(e_64735) * 0.55))); })}), listed({add(a2_64731, w_64733), ({ Value t141859 = add(b_64732, Value(0.5)); add(t141859, Value((num(e_64735) * 0.55))); })})});
}
// shore3 67190
Value w10527(const Call& c) { (void)c;     Value K_65150 = c[0]; Value X_65151 = c[1]; Value T4_65152 = c[2]; Value P14_65153 = c[3]; 
Value R3_65154 = ({ const Value t143068 = get(({ Value t143066 = get(K_65150, NM(372), SITE(96878)); element(t143066, get(K_65150, NM(373), SITE(96879))); }), NM(421), SITE(96880)); truthy(t143068) ? t143068 : get(({ Value t143067 = get(K_65150, NM(372), SITE(96881)); element(t143067, get(K_65150, NM(375), SITE(96882))); }), NM(421), SITE(96883)); });
double low9_65155 = 1000000000.0;
if (truthy(R3_65154)) {
{ double z_65156 = 40.0;
for (; (z_65156 < 260.0); (void)(z_65156 = (z_65156 + 6.0))) {
{
Value h4_65157 = ({ const Value t143070 = get(K_65150, NM(78), SITE(96884)); ({ const Value t143071[] = {X_65151, Value(z_65156)}; invoke(t143070, NM(53), SITE(96885), t143071, uint32_t(2)); }); });
if (less(h4_65157, get(R3_65154, NM(422), SITE(96886)), 1)) {
(void)(low9_65155 = ({ double t143074 = low9_65155; Jmin(t143074, num(({ const Value t143072 = K_65150; ({ const Value t143073[] = {h4_65157, Value(z_65156)}; invoke(t143072, NM(297), SITE(96887), t143073, uint32_t(2)); }); }))); }));
} else {
if (({ Value t143077 = ({ const Value t143075 = K_65150; ({ const Value t143076[] = {get(R3_65154, NM(422), SITE(96888)), Value(z_65156)}; invoke(t143075, NM(297), SITE(96889), t143076, uint32_t(2)); }); }); less(t143077, Value((low9_65155 - 5.0)), 0); })) {
return listed({Value(({ double t143081 = ({ Value t143080 = ({ const Value t143078 = K_65150; ({ const Value t143079[] = {X_65151, Value(z_65156)}; invoke(t143078, NM(296), SITE(96890), t143079, uint32_t(2)); }); }); (num(t143080) - num(get(T4_65152, NM(7), SITE(96891)))); }); (t143081 / num(get(T4_65152, NM(235), SITE(96892)))); })), Value(({ double t143085 = ({ Value t143084 = get(T4_65152, NM(8), SITE(96893)); (num(t143084) - num(({ const Value t143082 = K_65150; ({ const Value t143083[] = {get(R3_65154, NM(422), SITE(96894)), Value(z_65156)}; invoke(t143082, NM(297), SITE(96895), t143083, uint32_t(2)); }); }))); }); (t143085 / num(get(T4_65152, NM(235), SITE(96896)))); }))});
}
}
}
} }
}
return null;
}
// h4 67252
Value f10544(double j_65239, Value q2_65231, Box* e_65236) { Globals& G = *now_; 
return ({ const Value t143203[] = {get(q2_65231, NM(110), SITE(97002)), e_65236->v, Value((j_65239 + 60.0))}; call(G.hash_226, undefined, t143203, uint32_t(3)); });
}
// mapreaders 67623
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_65469 = c[0]; Value q2_65470 = c[1]; Value T4_65471 = c[2]; 
Value P14_65472 = f126(K_65469, T4_65471, undefined);
(void)({ const Value t143724[] = {K_65469, q2_65470, Value((-0.4)), made(SHAPE(1606), {Value(1.0), TX(59), TX(72)})}; call(G.one4_2068, undefined, t143724, uint32_t(4)); });
(void)({ const Value t143725[] = {K_65469, q2_65470, Value(0.7), made(SHAPE(1288), {Value((-1.0)), TX(625)}), Value(1.0)}; call(G.one4_2068, undefined, t143725, uint32_t(5)); });
(void)({ const Value t143726 = P14_65472; ({ const Value t143727[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t143726, NM(82), SITE(97346), t143727, uint32_t(5)); }); });
(void)({ const Value t143728 = P14_65472; ({ const Value t143729[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t143728, NM(82), SITE(97347), t143729, uint32_t(5)); }); });
(void)({ const Value t143730 = P14_65472; ({ const Value t143731[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t143730, NM(82), SITE(97348), t143731, uint32_t(5)); }); });
return undefined;
}
// planepole 68019
Value w10628(const Call& c) { (void)c;     Value K_65694 = c[0]; Value q2_65695 = c[1]; Value T4_65696 = c[2]; 
Value P14_65697 = f126(K_65694, T4_65696, made(SHAPE(183), {Value((less(({ const Value t144325 = T4_65696; ({ const Value t144326[] = {Value(1.0)}; invoke(t144325, NM(126), SITE(97699), t144326, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144327 = P14_65697; ({ const Value t144328[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t144327, NM(82), SITE(97700), t144328, uint32_t(5)); }); });
(void)({ const Value t144329 = P14_65697; ({ const Value t144330[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t144329, NM(245), SITE(97701), t144330, uint32_t(2)); }); });

(void)({ const Value t144331 = P14_65697; ({ const Value t144332[] = {f10629(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t144331, NM(245), SITE(97702), t144332, uint32_t(2)); }); });
(void)({ const Value t144333 = P14_65697; ({ const Value t144334[] = {f10629(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t144333, NM(245), SITE(97703), t144334, uint32_t(2)); }); });
(void)({ const Value t144335 = P14_65697; ({ const Value t144336[] = {f10629(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t144335, NM(245), SITE(97704), t144336, uint32_t(3)); }); });
(void)({ const Value t144337 = P14_65697; ({ const Value t144338[] = {f10629(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t144337, NM(245), SITE(97705), t144338, uint32_t(3)); }); });
(void)({ const Value t144339 = P14_65697; ({ Arr* t144340 = array(4); spread(t144340, element(f10629(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t144340->push(Value(0.32)); t144340->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t144340->push(Value(false)); const Value t144340r = invoke(t144339, NM(231), SITE(97706), t144340->a, uint32_t(t144340->n)); keep(t144340); t144340r; }); });
return undefined;
}
// cattletrail 68343
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value K_65918 = c[0]; Value q2_65919 = c[1]; Value T4_65920 = c[2]; 
Value g_65921 = ({ const Value t144886[] = {K_65918, Value(90.0), Value(1.1), Value((num(({ const Value t144887 = T4_65920; ({ const Value t144888[] = {Value(1.0)}; invoke(t144887, NM(126), SITE(98049), t144888, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144886, uint32_t(4)); }); Value d_65922 = ({ const Value t144889 = get(g_65921, NM(114), SITE(98050)); truthy(t144889) ? t144889 : Value(1.0); });
{ double e_65923 = 0.0;
for (; (e_65923 < 11.0); (e_65923 = (e_65923 + 1.0))) {
(void)({ const Value t144891 = K_65918; ({ const Value t144892[] = {(less(({ const Value t144893[] = {get(q2_65919, NM(110), SITE(98051)), Value(e_65923), Value(4.0)}; call(G.hash_226, undefined, t144893, uint32_t(3)); }), Value(0.2), 0) ? TX(1826) : TX(451)), Value(({ Value t144897 = ({ Value t144894 = get(q2_65919, NM(77), SITE(98052)); add(t144894, get(g_65921, NM(7), SITE(98053))); }); (num(t144897) - (num(d_65922) * num(({ double t144896 = (e_65923 * 2.5); add(Value(t144896), ({ const Value t144895[] = {get(q2_65919, NM(110), SITE(98054)), Value(e_65923)}; call(G.hash_226, undefined, t144895, uint32_t(2)); })); })))); })), ({ Value t144899 = get(q2_65919, NM(108), SITE(98055)); add(t144899, Value((2.2 * num(({ const Value t144898[] = {get(q2_65919, NM(110), SITE(98056)), Value(e_65923), Value(2.0)}; call(G.hash_226, undefined, t144898, uint32_t(3)); }))))); }), made(SHAPE(1703), {d_65922, Value(({ double t144900 = (num(get(K_65918, NM(123), SITE(98057))) * 2.6); (t144900 + (e_65923 * 1.3)); })), ({ Value t144901 = listed({TX(979), TX(7783), TX(953), TX(7829)}); element(t144901, Jmod(e_65923, 4.0)); }), ((Jmod(e_65923, 4.0) == 1.0) ? TX(7447) : ({ 0.0; undefined; })), ({ Value t144902 = get(K_65918, NM(123), SITE(98058)); add(t144902, Value(e_65923)); })})}; invoke(t144891, NM(946), SITE(98059), t144892, uint32_t(4)); }); });
} }
(void)f2557(K_65918, q2_65919, ({ Value t144903 = get(g_65921, NM(7), SITE(98060)); (num(t144903) - (num(d_65922) * 30.6)); }), d_65922, 1.1, T4_65920, MISSING);
(void)({ const Value t144904 = K_65918; ({ const Value t144905[] = {TX(513), Value(({ Value t144907 = ({ Value t144906 = get(q2_65919, NM(77), SITE(98061)); add(t144906, get(g_65921, NM(7), SITE(98062))); }); (num(t144907) - (num(d_65922) * 28.0)); })), get(q2_65919, NM(108), SITE(98063)), made(SHAPE(1608), {d_65922, Value((num(get(K_65918, NM(123), SITE(98064))) * 6.0)), TX(2118)})}; invoke(t144904, NM(946), SITE(98065), t144905, uint32_t(4)); }); });
return undefined;
}
// function 68756
Value w10710(const Call& c) { (void)c;   const double W8_66176 = num(c.fn->held_()[0]); const double u_66190 = num(c.fn->held_()[1]); const double vx_66178 = num(c.fn->held_()[2]); const double vy_66179 = num(c.fn->held_()[3]);  Value v_66191 = c[0]; 
double a2_66192 = (M_PI * (1.0 - num(v_66191)));
return f10707((std::cos(a2_66192) * W8_66176), (15.0 + (std::sin(a2_66192) * 12.0)), Value(u_66190), vx_66178, vy_66179);
}
// gum 69946
Value w10808(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146551[] = {Value(6.0), G.gum_2130}; call(G.set5_2117, undefined, t146551, uint32_t(2)); });
}
// camp 70733
Value w10929(const Call& c) { (void)c;     Value K_67204 = c[0]; Value q2_67205 = c[1]; Value T4_67206 = c[2]; 
(void)({ Value t147802 = get(q2_67205, NM(77), SITE(99712)); Value t147803 = get(q2_67205, NM(108), SITE(99713)); f2620(K_67204, t147802, t147803, get(q2_67205, NM(110), SITE(99714)), T4_67206); });
return undefined;
}
// at5 70859
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_67268 = c[0]; Value i_67269 = c[1]; Value T4_67270 = c[2]; Value t147946 = c[3]; if (t147946.undef()) t147946 = Value(0.0); Value a2_67271 = t147946; 
Value P14_67272 = ({ const Value t147947[] = {K_67268, add(get(i_67269, NM(77), SITE(99798)), a2_67271), get(i_67269, NM(108), SITE(99799)), get(T4_67270, NM(48), SITE(99800))}; call(G.spot_2155, undefined, t147947, uint32_t(4)); });
(void)({ const double t147948 = 0.9; set(get(K_67268, NM(128), SITE(99801)), NM(162), Value(t147948), SITE(99802)); t147948; });
(void)({ Value t147950 = get(K_67268, NM(128), SITE(99804)); ({ const Value t147949 = get(T4_67270, NM(48), SITE(99803)); set(t147950, NM(158), t147949, SITE(99805)); t147949; }); });
return P14_67272;
}
// quivers 71539
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value K_67723 = c[0]; Value i_67724 = c[1]; Value T4_67725 = c[2]; 
if (!truthy(({ const Value t149405[] = {K_67723, i_67724, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t149405, uint32_t(4)); }))) {
return undefined;
}
Value P14_67726 = ({ const Value t149406[] = {K_67723, i_67724, T4_67725}; call(G.at5_2181, undefined, t149406, uint32_t(3)); }); Value l_67727 = Value(array());
{ double e_67728 = 0.0;
for (; (e_67728 < 11.0); (e_67728 = (e_67728 + 1.0))) {
{
bool big3_67729 = less(({ const Value t149408 = T4_67725; ({ const Value t149409[] = {Value((e_67728 + 50.0))}; invoke(t149408, NM(126), SITE(100828), t149409, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t149410 = l_67727; ({ const Value t149411[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t149414 = (e_67728 * 0.618); add(Value(t149414), ({ const Value t149412 = T4_67725; ({ const Value t149413[] = {Value(70.0)}; invoke(t149412, NM(126), SITE(100829), t149413, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_67729 ? (3.0 + (2.4 * num(({ const Value t149415 = T4_67725; ({ const Value t149416[] = {Value(e_67728)}; invoke(t149415, NM(126), SITE(100830), t149416, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t149417 = T4_67725; ({ const Value t149418[] = {Value(e_67728)}; invoke(t149417, NM(126), SITE(100831), t149418, uint32_t(1)); }); }))))))})}; invoke(t149410, NM(2), SITE(100832), t149411, uint32_t(1)); }); });
}
} }
(void)({ const Value t149419[] = {K_67723, P14_67726, get(T4_67725, NM(240), SITE(100833)), l_67727, get(i_67724, NM(106), SITE(100834)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2186, undefined, t149419, uint32_t(6)); });
{ double e_67730 = 0.0;
for (; (e_67730 < 8.0); (e_67730 = (e_67730 + 1.0))) {
(void)({ double t149428 = ({ double t149424 = ({ double t149421 = (num(get(i_67724, NM(77), SITE(100835))) - 30.0); (t149421 + (e_67730 * 8.4)); }); (t149424 + (3.0 * num(({ const Value t149422 = T4_67725; ({ const Value t149423[] = {Value((e_67730 + 20.0))}; invoke(t149422, NM(126), SITE(100836), t149423, uint32_t(1)); }); })))); }); double t149429 = (num(get(i_67724, NM(108), SITE(100837))) - 1.0); double t149430 = (4.5 + (3.0 * num(({ const Value t149425 = T4_67725; ({ const Value t149426[] = {Value((e_67730 + 30.0))}; invoke(t149425, NM(126), SITE(100838), t149426, uint32_t(1)); }); })))); Value t149431 = ({ Value t149427 = get(i_67724, NM(106), SITE(100839)); add(t149427, Value(e_67730)); }); f2608(K_67723, TX(8013), Value(t149428), Value(t149429), Value(t149430), t149431, get(T4_67725, NM(240), SITE(100840)), undefined, undefined); });
} }
return undefined;
}
// tomatoes 72295
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67955 = c[0]; 
const Value t150019 = S37_67955; needObject(t150019); Value P14_67956 = get(t150019, NM(633), SITE(101219)); Value mat5_67957 = get(t150019, NM(240), SITE(101220));
if (less(({ const Value t150020 = S37_67955; ({ const Value t150021[] = {Value(1.0)}; invoke(t150020, NM(126), SITE(101221), t150021, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t150022[] = {S37_67955, Value(0.0), Value(3.8), Value(2.05), ({ const Value t150023 = S37_67955; ({ const Value t150024[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150023, NM(919), SITE(101222), t150024, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t150022, uint32_t(5)); });
} else {
(void)({ const Value t150025[] = {S37_67955, Value(0.1), ({ const Value t150026 = S37_67955; ({ const Value t150027[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150026, NM(919), SITE(101223), t150027, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2201})}; call(G.sunshade_6264, undefined, t150025, uint32_t(4)); });
}
(void)({ const Value t150028[] = {S37_67955, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2209, undefined, t150028, uint32_t(4)); });
(void)({ const Value t150029 = S37_67955; ({ const Value t150030[] = {Value(function(w11075, "", 0, {S37_67955}, 2))}; invoke(t150029, NM(1034), SITE(101224), t150030, uint32_t(1)); }); });
(void)({ const Value t150031[] = {S37_67955, Value(0.3)}; call(G.seller_2218, undefined, t150031, uint32_t(2)); });
(void)({ const Value t150032[] = {S37_67955, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2219, undefined, t150032, uint32_t(2)); });
(void)({ const Value t150033 = S37_67955; ({ const Value t150034[] = {Value(0.0), Value(1.9)}; invoke(t150033, NM(1548), SITE(101225), t150034, uint32_t(2)); }); });
return undefined;
}
// function 72363
Value w11086(const Call& c) { Globals& G = *now_; (void)c;   const Value r_67984 = c.fn->held_()[0]; const Value S37_67981 = c.fn->held_()[1]; const Value P14_67982 = c.fn->held_()[2]; const Value mat5_67983 = c.fn->held_()[3];   
{ double e_67985 = 0.0;
for (; (e_67985 < 5.0); (e_67985 = (e_67985 + 1.0))) {
{
double x_67986 = ((-1.8) + (e_67985 * 0.86)); double n3_67987 = (3.0 + double(i32((num(({ const Value t150123[] = {Value((20.0 + e_67985))}; call(r_67984, undefined, t150123, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_67988 = ({ Value t150125 = G.PLASTIC_2203; element(t150125, Jmod(double(i32(num(({ double t150124 = (e_67985 * 2.0); add(Value(t150124), get(S37_67981, NM(110), SITE(101273))); }))) & i32(7.0)), 6.0)); });
{ double k_67989 = 0.0;
for (; (k_67989 < n3_67987); (k_67989 = (k_67989 + 1.0))) {
(void)({ const Value t150127 = P14_67982; ({ const Value t150128[] = {listed({listed({Value((x_67986 - 0.3)), Value((k_67989 * 0.16))}), listed({Value((x_67986 - 0.4)), Value(((k_67989 * 0.16) + 0.24))}), listed({Value((x_67986 + 0.4)), Value(((k_67989 * 0.16) + 0.24))}), listed({Value((x_67986 + 0.3)), Value((k_67989 * 0.16))})}), ({ const Value t150129[] = {(truthy(double(i32(k_67989) & i32(1.0))) ? ({ const Value t150130 = q2_67988; ({ const Value t150131[] = {Value(function(w11087, "", 1, {}, 2))}; invoke(t150130, NM(16), SITE(101274), t150131, uint32_t(1)); }); }) : q2_67988)}; call(mat5_67983, undefined, t150129, uint32_t(1)); })}; invoke(t150127, NM(245), SITE(101275), t150128, uint32_t(2)); }); });
} }
}
} }
{ double e_67991 = 0.0;
for (; (e_67991 < 3.0); (e_67991 = (e_67991 + 1.0))) {
{
double x_67992 = (2.4 + (e_67991 * 0.1)); double y_67993 = (e_67991 * 0.44);
(void)({ const Value t150133 = P14_67982; ({ const Value t150134[] = {listed({listed({Value((x_67992 - 0.16)), Value(y_67993)}), listed({Value((x_67992 - 0.17)), Value((y_67993 + 0.34))}), listed({Value((x_67992 - 0.06)), Value((y_67993 + 0.42))}), listed({Value((x_67992 + 0.14)), Value((y_67993 + 0.42))}), listed({Value((x_67992 + 0.17)), Value((y_67993 + 0.34))}), listed({Value((x_67992 + 0.17)), Value(y_67993)})}), ({ const Value t150135[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_67983, undefined, t150135, uint32_t(1)); })}; invoke(t150133, NM(245), SITE(101276), t150134, uint32_t(2)); }); });
}
} }
(void)({ const Value t150136 = P14_67982; ({ const Value t150137[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_67981, NM(239), SITE(101277)), Value(1.0)}; invoke(t150136, NM(246), SITE(101278), t150137, uint32_t(3)); }); });
(void)f2678(S37_67981, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2203, 0.34);
return undefined;
}
// function 72470
Value w11102(const Call& c) { (void)c;   const Value P14_68039 = c.fn->held_()[0]; const Value K_68041 = c.fn->held_()[1]; const Value S37_68038 = c.fn->held_()[2]; const Value mat5_68040 = c.fn->held_()[3];   
(void)({ const Value t150319 = P14_68039; ({ const Value t150320[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t150321 = K_68041; ({ const Value t150322[] = {({ const Value t150323 = K_68041; ({ const Value t150324[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t150325 = (num(get(K_68041, NM(123), SITE(101402))) * 5.0); add(Value(t150325), get(S37_68038, NM(110), SITE(101403))); }))))))}; invoke(t150323, NM(234), SITE(101404), t150324, uint32_t(3)); }); }), Value(0.9)}; invoke(t150321, NM(233), SITE(101405), t150322, uint32_t(2)); }); }), Value(false)}; invoke(t150319, NM(82), SITE(101406), t150320, uint32_t(6)); }); });
{ double e_68042 = 0.0;
for (; (e_68042 < 6.0); (e_68042 = (e_68042 + 1.0))) {
(void)({ const Value t150327 = P14_68039; ({ const Value t150328[] = {listed({listed({Value(((-0.75) + (e_68042 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_68042 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68042 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68042 * 0.26))), Value(0.84)})}), ({ const Value t150329[] = {(truthy(double(i32(num(get(S37_68038, NM(110), SITE(101407)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_68040, undefined, t150329, uint32_t(1)); }), get(S37_68038, NM(30), SITE(101408))}; invoke(t150327, NM(245), SITE(101409), t150328, uint32_t(3)); }); });
} }
return undefined;
}
// tube4 72883
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value K_68220 = c[0]; Value P14_68221 = c[1]; Value l_68222 = c[2]; Value col_68223 = c[3]; Value t150815 = c[4]; if (t150815.undef()) t150815 = Value(1.3); Value w_68224 = t150815; Value t150816 = c[5]; if (t150816.undef()) t150816 = Value(1.0); Value on13_68225 = t150816; 
double n3_68226 = (num(get(get(K_68220, NM(171), SITE(101696)), NM(203), SITE(101697))) * num(on13_68225)); Value b_68227 = ({ const Value t150817[] = {Value(n3_68226), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t150817, uint32_t(3)); });
if ((n3_68226 > 0.02)) {
(void)({ const Value t150818 = P14_68221; ({ const Value t150819[] = {l_68222, ({ const Value t150820 = K_68220; ({ const Value t150821[] = {col_68223, Value((0.26 * n3_68226))}; invoke(t150820, NM(233), SITE(101698), t150821, uint32_t(2)); }); }), Value((num(w_68224) * 3.4))}; invoke(t150818, NM(246), SITE(101699), t150819, uint32_t(3)); }); });
}
(void)({ const Value t150822 = P14_68221; ({ const Value t150823[] = {l_68222, ({ const Value t150824 = K_68220; ({ const Value t150825[] = {({ const Value t150826 = K_68220; ({ const Value t150827[] = {({ const Value t150828 = K_68220; ({ const Value t150829[] = {({ const Value t150830 = get(K_68220, NM(171), SITE(101700)); ({ const Value t150831[] = {col_68223}; invoke(t150830, NM(267), SITE(101701), t150831, uint32_t(1)); }); }), get(get(K_68220, NM(171), SITE(101702)), NM(78), SITE(101703)), Value(0.28)}; invoke(t150828, NM(234), SITE(101704), t150829, uint32_t(3)); }); }), ({ const Value t150832 = K_68220; ({ const Value t150833[] = {col_68223, G.WHITE12_2231, Value(0.35)}; invoke(t150832, NM(234), SITE(101705), t150833, uint32_t(3)); }); }), b_68227}; invoke(t150826, NM(234), SITE(101706), t150827, uint32_t(3)); }); }), Value((1.0 - ((num(b_68227) * 0.65) * (1.0 - n3_68226))))}; invoke(t150824, NM(233), SITE(101707), t150825, uint32_t(2)); }); }), w_68224}; invoke(t150822, NM(246), SITE(101708), t150823, uint32_t(3)); }); });
return undefined;
}
// plant4 73748
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_68439 = c[0]; Value P14_68440 = c[1]; Value a2_68441 = c[2]; Value h4_68442 = c[3]; Value s2_68443 = c[4]; Value q2_68444 = c[5]; 
const Value t151214 = K_68439; needObject(t151214); Value c2_68445 = get(t151214, NM(128), SITE(101888)); Value G16_68446 = ({ const Value t151215[] = {s2_68443}; call(G.palm3_2257, undefined, t151215, uint32_t(1)); });
(void)({ const Value t151222 = ({ const Value t151216 = K_68439; ({ const Value t151217[] = {({ const Value t151218 = K_68439; ({ const Value t151219[] = {({ const Value t151220 = get(K_68439, NM(171), SITE(101889)); ({ const Value t151221[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t151220, NM(267), SITE(101890), t151221, uint32_t(1)); }); }), get(get(K_68439, NM(171), SITE(101891)), NM(78), SITE(101892)), Value((0.35 * num(get(get(K_68439, NM(171), SITE(101893)), NM(203), SITE(101894)))))}; invoke(t151218, NM(234), SITE(101895), t151219, uint32_t(3)); }); })}; invoke(t151216, NM(233), SITE(101896), t151217, uint32_t(1)); }); }); set(c2_68445, NM(25), t151222, SITE(101897)); t151222; });
(void)f11198(listed({get(G16_68446, NM(209), SITE(101898))}), c2_68445, P14_68440, a2_68441, h4_68442);
(void)({ const Value t151223 = q2_68444; set(c2_68445, NM(25), t151223, SITE(101899)); t151223; });
(void)f11198(({ const Value t151224 = get(G16_68446, NM(208), SITE(101900)); ({ const Value t151225[] = {Value(function(w11199, "", 1, {G16_68446}, 2))}; invoke(t151224, NM(52), SITE(101901), t151225, uint32_t(1)); }); }), c2_68445, P14_68440, a2_68441, h4_68442);
return undefined;
}
// pagoda 73872
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value K_68538 = c[0]; Value i_68539 = c[1]; Value T4_68540 = c[2]; 
const Value t151420 = T4_68540; needObject(t151420); Value r_68541 = get(t151420, NM(126), SITE(102022)); double n3_68542 = (less(({ const Value t151421[] = {Value(1.0)}; call(r_68541, undefined, t151421, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_68543 = ({ Value t151423 = get(T4_68540, NM(235), SITE(102023)); (num(t151423) * (1.0 + (0.4 * num(({ const Value t151422[] = {Value(2.0)}; call(r_68541, undefined, t151422, uint32_t(1)); }))))); }); Value P14_68544 = ({ const Value t151424[] = {K_68538, get(T4_68540, NM(83), SITE(102024)), add(get(T4_68540, NM(8), SITE(102025)), Value(1.0)), Value(m3_68543), get(T4_68540, NM(48), SITE(102026))}; call(G.pen5_2241, undefined, t151424, uint32_t(5)); }); Value wall4_68545 = ({ const Value t151425 = T4_68540; ({ const Value t151426[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t151425, NM(240), SITE(102027), t151426, uint32_t(1)); }); }); Value roof4_68546 = ({ const Value t151427 = T4_68540; ({ const Value t151428[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t151427, NM(240), SITE(102028), t151428, uint32_t(1)); }); }); Value red_68547 = ({ const Value t151429 = T4_68540; ({ const Value t151430[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t151429, NM(240), SITE(102029), t151430, uint32_t(1)); }); }); const Value t151431 = K_68538; needObject(t151431); Value c2_68548 = get(t151431, NM(128), SITE(102030));
(void)({ const double t151432 = 0.9; set(c2_68548, NM(162), Value(t151432), SITE(102031)); t151432; });
(void)({ const Value t151433 = P14_68544; ({ const Value t151434[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t151435 = T4_68540; ({ const Value t151436[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t151435, NM(240), SITE(102032), t151436, uint32_t(1)); }); })}; invoke(t151433, NM(82), SITE(102033), t151434, uint32_t(5)); }); });
for (Walk t151437(listed({Value((-1.0)), Value(1.0)})); t151437.next();) { Value d_68551 = t151437.now();
{
(void)({ const Value t151438 = P14_68544; ({ const Value t151439[] = {Value(((num(d_68551) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_68545}; invoke(t151438, NM(82), SITE(102034), t151439, uint32_t(5)); }); });
(void)({ const Value t151440 = P14_68544; ({ const Value t151441[] = {listed({listed({Value(((num(d_68551) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_68551) * 15.0) - 5.0)), Value(3.1), Value(((num(d_68551) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_68551) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_68551) * 15.0) + 5.0)), Value(3.1), Value(((num(d_68551) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_68551) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_68551) * 15.0) - 5.4)), Value(2.7)})}), roof4_68546}; invoke(t151440, NM(481), SITE(102035), t151441, uint32_t(2)); }); });
}
}
Box* y_68549 = box(Value(1.2)); Box* w_68550 = box(Value(5.4));
{ double e_68552 = 0.0;
for (; (e_68552 < n3_68542); (e_68552 = (e_68552 + 1.0))) {
{
double h4_68553 = (3.0 - (e_68552 * 0.16));
(void)({ const Value t151443 = P14_68544; ({ const Value t151444[] = {Value((-num(w_68550->v))), y_68549->v, Value((num(w_68550->v) * 2.0)), Value(h4_68553), wall4_68545}; invoke(t151443, NM(82), SITE(102036), t151444, uint32_t(5)); }); });
(void)({ const Value t151445 = P14_68544; ({ const Value t151446[] = {Value(((-num(w_68550->v)) * 0.32)), add(y_68549->v, Value(0.2)), Value((num(w_68550->v) * 0.64)), Value((h4_68553 * 0.72)), ({ const Value t151447[] = {K_68538, ({ const Value t151448[] = {Value((20.0 + e_68552))}; call(r_68541, undefined, t151448, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151447, uint32_t(3)); })}; invoke(t151445, NM(82), SITE(102037), t151446, uint32_t(5)); }); });
if ((m3_68543 > 2.0)) {
(void)({ const Value t151449 = P14_68544; ({ const Value t151450[] = {({ const Value t151451 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t151452[] = {Value(function(w11209, "", 1, {Value(reinterpret_cast<uint64_t>(w_68550), 0), Value(reinterpret_cast<uint64_t>(y_68549), 0), Value(h4_68553)}, 2))}; invoke(t151451, NM(16), SITE(102038), t151452, uint32_t(1)); }); }), red_68547, Value(Jmax(1.0, (0.2 * m3_68543)))}; invoke(t151449, NM(246), SITE(102039), t151450, uint32_t(3)); }); });
}
(void)({ const Value t151453 = P14_68544; ({ const Value t151454[] = {listed({listed({Value(((-num(w_68550->v)) - 2.2)), add(add(y_68549->v, Value(h4_68553)), Value(0.9))}), listed({Value(((-num(w_68550->v)) - 0.6)), add(add(y_68549->v, Value(h4_68553)), Value(0.1)), Value(((-num(w_68550->v)) + 0.5)), add(add(y_68549->v, Value(h4_68553)), Value(1.5))}), listed({Value((num(w_68550->v) - 0.5)), add(add(y_68549->v, Value(h4_68553)), Value(1.5))}), listed({add(w_68550->v, Value(0.6)), add(add(y_68549->v, Value(h4_68553)), Value(0.1)), add(w_68550->v, Value(2.2)), add(add(y_68549->v, Value(h4_68553)), Value(0.9))}), listed({add(w_68550->v, Value(0.8)), Value((num(add(y_68549->v, Value(h4_68553))) - 0.3))}), listed({Value(((-num(w_68550->v)) - 0.8)), Value((num(add(y_68549->v, Value(h4_68553))) - 0.3))})}), roof4_68546}; invoke(t151453, NM(481), SITE(102040), t151454, uint32_t(2)); }); });
(void)(y_68549->v = add(y_68549->v, Value((h4_68553 + 1.3))));
(void)(w_68550->v = Value((num(w_68550->v) * 0.84)));
}
} }
(void)({ const Value t151455 = P14_68544; ({ const Value t151456[] = {listed({listed({listed({Value(0.0), y_68549->v}), listed({Value(0.0), add(y_68549->v, Value(4.0))})})}), ({ const Value t151457 = T4_68540; ({ const Value t151458[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151457, NM(240), SITE(102041), t151458, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_68543)))}; invoke(t151455, NM(246), SITE(102042), t151456, uint32_t(3)); }); });
(void)({ const Value t151459 = P14_68544; ({ const Value t151460[] = {Value(0.0), add(y_68549->v, Value(1.4)), Value(0.5), ({ const Value t151461 = T4_68540; ({ const Value t151462[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151461, NM(240), SITE(102043), t151462, uint32_t(1)); }); })}; invoke(t151459, NM(231), SITE(102044), t151460, uint32_t(4)); }); });
if (less(get(get(K_68538, NM(171), SITE(102045)), NM(203), SITE(102046)), Value(0.01), 1)) {
{
(void)({ const Value t151463[] = {K_68538, ({ const Value t151464 = P14_68544; ({ const Value t151465[] = {Value(0.0)}; invoke(t151464, NM(83), SITE(102047), t151465, uint32_t(1)); }); }), ({ const Value t151466 = P14_68544; ({ const Value t151467[] = {Value((num(y_68549->v) * 0.5))}; invoke(t151466, NM(241), SITE(102048), t151467, uint32_t(1)); }); }), Value(((num(y_68549->v) * 0.6) * m3_68543)), G.WARM12_2232, Value((0.14 * num(get(get(K_68538, NM(171), SITE(102049)), NM(203), SITE(102050)))))}; call(G.glow2_2242, undefined, t151463, uint32_t(6)); });
}
}
return undefined;
}
// kilns 73976
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_68611 = c[0]; Value i_68612 = c[1]; Value T4_68613 = c[2]; 
const Value t151651 = T4_68613; needObject(t151651); Value r_68614 = get(t151651, NM(126), SITE(102173)); Value P14_68615 = ({ const Value t151652[] = {K_68611, get(T4_68613, NM(83), SITE(102174)), add(get(T4_68613, NM(8), SITE(102175)), Value(1.0)), get(T4_68613, NM(235), SITE(102176)), get(T4_68613, NM(48), SITE(102177))}; call(G.pen5_2241, undefined, t151652, uint32_t(5)); }); const Value t151653 = K_68611; needObject(t151653); Value c2_68616 = get(t151653, NM(128), SITE(102178)); Value time_68617 = get(t151653, NM(123), SITE(102179)); double n3_68618 = (3.0 + double(i32((num(({ const Value t151654[] = {Value(1.0)}; call(r_68614, undefined, t151654, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151655 = 0.9; set(c2_68616, NM(162), Value(t151655), SITE(102180)); t151655; });
(void)({ const Value t151656 = P14_68615; ({ const Value t151657[] = {Value((((-n3_68618) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t151658 = T4_68613; ({ const Value t151659[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t151658, NM(240), SITE(102181), t151659, uint32_t(1)); }); })}; invoke(t151656, NM(82), SITE(102182), t151657, uint32_t(5)); }); });
(void)({ const Value t151660 = P14_68615; ({ const Value t151661[] = {listed({listed({Value((((-n3_68618) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_68618) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_68618) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t151662 = T4_68613; ({ const Value t151663[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t151662, NM(240), SITE(102183), t151663, uint32_t(1)); }); })}; invoke(t151660, NM(245), SITE(102184), t151661, uint32_t(2)); }); });
{ double j_68619 = 0.0;
for (; (j_68619 < n3_68618); (j_68619 = (j_68619 + 1.0))) {
{
double a2_68620 = (((j_68619 - (n3_68618 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t151665 = P14_68615; ({ const Value t151666[] = {listed({listed({Value((a2_68620 - 4.0)), Value(0.0)}), listed({Value((a2_68620 - 4.6)), Value(6.0), Value((a2_68620 - 1.0)), Value(10.6)}), listed({Value((a2_68620 - 0.9)), Value(12.0)}), listed({Value((a2_68620 + 0.9)), Value(12.0)}), listed({Value((a2_68620 + 1.0)), Value(10.6)}), listed({Value((a2_68620 + 4.6)), Value(6.0), Value((a2_68620 + 4.0)), Value(0.0)})}), ({ const Value t151667 = T4_68613; ({ const Value t151668[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t151667, NM(240), SITE(102185), t151668, uint32_t(1)); }); })}; invoke(t151665, NM(481), SITE(102186), t151666, uint32_t(2)); }); });
(void)({ const Value t151669 = P14_68615; ({ const Value t151670[] = {listed({listed({Value((a2_68620 - 1.0)), Value(0.0)}), listed({Value((a2_68620 - 1.0)), Value(2.2), Value(a2_68620), Value(2.3)}), listed({Value((a2_68620 + 1.0)), Value(2.2), Value((a2_68620 + 1.0)), Value(0.0)})}), ({ const Value t151671 = K_68611; ({ const Value t151672[] = {({ const Value t151673 = K_68611; ({ const Value t151674[] = {({ const Value t151675 = get(K_68611, NM(171), SITE(102187)); ({ const Value t151676[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t151675, NM(267), SITE(102188), t151676, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_68619, 2.0)) ? (0.9 * num(get(get(K_68611, NM(171), SITE(102189)), NM(203), SITE(102190)))) : 0.0))}; invoke(t151673, NM(234), SITE(102191), t151674, uint32_t(3)); }); })}; invoke(t151671, NM(233), SITE(102192), t151672, uint32_t(1)); }); })}; invoke(t151669, NM(481), SITE(102193), t151670, uint32_t(2)); }); });
if (less(get(T4_68613, NM(235), SITE(102194)), Value(1.6), 1)) {
(void)({ const Value t151677 = P14_68615; ({ const Value t151678[] = {({ const Value t151679 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t151680[] = {Value(function(w11216, "", 1, {Value(a2_68620)}, 2))}; invoke(t151679, NM(16), SITE(102195), t151680, uint32_t(1)); }); }), ({ const Value t151681 = K_68611; ({ const Value t151682[] = {G.BLACK11_2233, Value(0.22)}; invoke(t151681, NM(233), SITE(102196), t151682, uint32_t(2)); }); }), Value(0.7)}; invoke(t151677, NM(246), SITE(102197), t151678, uint32_t(3)); }); });
}
if ((Jmod(j_68619, 2.0) == 0.0)) {
{ double e_68622 = 0.0;
for (; (e_68622 < 6.0); (e_68622 = (e_68622 + 1.0))) {
{
Value u_68623 = ({ double t151684 = e_68622; f58(time_68617, 0.06, t151684, Value(6.0), Value((j_68619 * 0.2))); });
(void)({ Value t151692 = ({ const Value t151685 = P14_68615; ({ const Value t151686[] = {Value((a2_68620 + (num(u_68623) * 14.0)))}; invoke(t151685, NM(83), SITE(102198), t151686, uint32_t(1)); }); }); Value t151693 = ({ const Value t151687 = P14_68615; ({ const Value t151688[] = {Value((12.5 + (num(u_68623) * 13.0)))}; invoke(t151687, NM(241), SITE(102199), t151688, uint32_t(1)); }); }); double t151694 = ({ double t151689 = (0.7 + (num(u_68623) * 3.0)); (t151689 * num(get(T4_68613, NM(235), SITE(102200)))); }); Value t151695 = ({ const Value t151690 = K_68611; ({ const Value t151691[] = {get(get(K_68611, NM(171), SITE(102201)), NM(274), SITE(102202)), get(get(K_68611, NM(171), SITE(102203)), NM(48), SITE(102204)), Value(0.25)}; invoke(t151690, NM(234), SITE(102205), t151691, uint32_t(3)); }); }); double t151696 = (0.4 * (1.0 - num(u_68623))); f66(c2_68616, t151692, t151693, t151694, t151695, Value(t151696), Value(e_68622)); });
}
} }
}
if (truthy(({ const bool t151697 = less(get(get(K_68611, NM(171), SITE(102206)), NM(203), SITE(102207)), Value(0.01), 1); !t151697 ? Value(t151697) : Value(Jmod(j_68619, 2.0)); }))) {
(void)({ const Value t151698[] = {K_68611, ({ const Value t151699 = P14_68615; ({ const Value t151700[] = {Value(a2_68620)}; invoke(t151699, NM(83), SITE(102208), t151700, uint32_t(1)); }); }), ({ const Value t151701 = P14_68615; ({ const Value t151702[] = {Value(1.0)}; invoke(t151701, NM(241), SITE(102209), t151702, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68613, NM(235), SITE(102210))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_68611, NM(171), SITE(102211)), NM(203), SITE(102212)))))}; call(G.glow2_2242, undefined, t151698, uint32_t(6)); });
}
}
} }
return undefined;
}
// basketwomen 74908
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_69298 = c[0]; Value q2_69299 = c[1]; Value T4_69300 = c[2]; 
double n3_69301 = (2.0 + double(i32((num(({ const Value t153794 = T4_69300; ({ const Value t153795[] = {Value(1.0)}; invoke(t153794, NM(126), SITE(103624), t153795, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_69302 = (less(({ const Value t153796 = T4_69300; ({ const Value t153797[] = {Value(2.0)}; invoke(t153796, NM(126), SITE(103625), t153797, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69303 = (Jmod(num(({ Value t153800 = get(K_69298, NM(123), SITE(103626)); add(t153800, Value((num(({ const Value t153798 = T4_69300; ({ const Value t153799[] = {Value(3.0)}; invoke(t153798, NM(126), SITE(103627), t153799, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_69304 = 0.0;
for (; (j_69304 < n3_69301); (j_69304 = (j_69304 + 1.0))) {
{
Value X_69305 = ({ Value t153802 = get(q2_69299, NM(77), SITE(103628)); add(t153802, Value((dir_69302 * (u_69303 - (j_69304 * 1.7))))); }); double k_69306 = ((j_69304 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t153803 = K_69298; ({ const Value t153804[] = {X_69305, get(q2_69299, NM(108), SITE(103629)), ({ Obj* t153805 = object(6); copyInto(t153805, ({ const Value t153806 = K_69298; ({ const Value t153807[] = {({ Value t153808 = get(q2_69299, NM(110), SITE(103630)); add(t153808, Value(j_69304)); })}; invoke(t153806, NM(353), SITE(103631), t153807, uint32_t(1)); }); })); t153805->put(NM(130), ({ Value t153809 = listed({TX(8076), TX(8077), TX(8078)}); element(t153809, Jmod(j_69304, 3.0)); })); t153805->put(NM(131), TX(8079)); t153805->put(NM(111), Value(((u_69303 * 4.0) + j_69304))); t153805->put(NM(114), Value(dir_69302)); t153805->put(NM(135), Value(k_69306)); Value{t153805}; })}; invoke(t153803, NM(125), SITE(103632), t153804, uint32_t(3)); }); });
const Value t153811 = listOf(({ const Value t153810[] = {K_69298, X_69305, get(q2_69299, NM(108), SITE(103633))}; call(G.foot4_2283, undefined, t153810, uint32_t(3)); })); Value x_69307 = element(t153811, 0.0); Value y_69308 = element(t153811, 1.0); Value m3_69309 = element(t153811, 2.0); Value P14_69310 = ({ const Value t153812[] = {K_69298, x_69307, y_69308, Value((num(m3_69309) * k_69306)), get(T4_69300, NM(239), SITE(103634)), Value(dir_69302)}; call(G.pen5_2241, undefined, t153812, uint32_t(6)); }); Value f3_69311 = get(T4_69300, NM(161), SITE(103635));
if (less(m3_69309, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153813 = P14_69310; ({ const Value t153814[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t153815[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_69311, undefined, t153815, uint32_t(1)); })}; invoke(t153813, NM(245), SITE(103636), t153814, uint32_t(2)); }); });
(void)({ const Value t153816 = P14_69310; ({ const Value t153817[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t153818[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_69311, undefined, t153818, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_69309))))}; invoke(t153816, NM(246), SITE(103637), t153817, uint32_t(3)); }); });
(void)({ const Value t153819 = P14_69310; ({ const Value t153820[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t153821[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_69311, undefined, t153821, uint32_t(1)); })}; invoke(t153819, NM(245), SITE(103638), t153820, uint32_t(2)); }); });
(void)({ const Value t153822 = P14_69310; ({ const Value t153823[] = {({ const Value t153824[] = {({ Value t153825 = get(q2_69299, NM(110), SITE(103639)); add(t153825, Value(j_69304)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t153824, uint32_t(7)); }), ({ const Value t153826[] = {(truthy(double(i32(j_69304) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_69311, undefined, t153826, uint32_t(1)); })}; invoke(t153822, NM(245), SITE(103640), t153823, uint32_t(2)); }); });
(void)({ const Value t153827 = P14_69310; ({ const Value t153828[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t153829[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_69311, undefined, t153829, uint32_t(1)); })}; invoke(t153827, NM(245), SITE(103641), t153828, uint32_t(2)); }); });
}
} }
return undefined;
}
// islandferry 76217
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value K_69669 = c[0]; Value i_69670 = c[1]; Value T4_69671 = c[2]; 
const Value t154806 = T4_69671; needObject(t154806); Value r_69672 = get(t154806, NM(126), SITE(104266)); const Value t154810 = listOf(({ const Value t154807[] = {({ Value t154809 = get(K_69669, NM(123), SITE(104267)); add(t154809, Value((400.0 * num(({ const Value t154808[] = {Value(2.0)}; call(r_69672, undefined, t154808, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2036, undefined, t154807, uint32_t(4)); })); Value u_69673 = element(t154810, 0.0); Value off3_69674 = element(t154810, 1.0); Value h4_69675 = element(t154810, 2.0); Value z_69676 = add(get(i_69670, NM(108), SITE(104268)), off3_69674); double m3_69677 = ({ Value t154811 = get(K_69669, NM(181), SITE(104269)); (num(t154811) / num(add(z_69676, get(K_69669, NM(285), SITE(104270))))); }); Value x_69678 = ({ const Value t154812 = K_69669; ({ const Value t154813[] = {add(get(i_69670, NM(77), SITE(104271)), u_69673), z_69676}; invoke(t154812, NM(296), SITE(104272), t154813, uint32_t(2)); }); }); Value y_69679 = ({ const Value t154814 = K_69669; ({ const Value t154815[] = {Value(0.0), z_69676}; invoke(t154814, NM(297), SITE(104273), t154815, uint32_t(2)); }); }); Value P14_69680 = ({ const Value t154816[] = {K_69669, x_69678, y_69679, Value(m3_69677), get(T4_69671, NM(48), SITE(104274)), ({ const Value t154817[] = {h4_69675, Value(0.28)}; call(G.broad_2038, undefined, t154817, uint32_t(2)); })}; call(G.pen5_2241, undefined, t154816, uint32_t(6)); }); const Value t154818 = K_69669; needObject(t154818); Value c2_69681 = get(t154818, NM(128), SITE(104275)); Value L3_69682 = get(t154818, NM(171), SITE(104276));
if ((less(x_69678, Value((num(get(get(K_69669, NM(82), SITE(104277)), NM(7), SITE(104278))) - (30.0 * m3_69677))), 0) || less(x_69678, add(get(K_69669, NM(300), SITE(104279)), Value((30.0 * m3_69677))), 1))) {
return undefined;
}
(void)({ const Value t154819 = c2_69681; invoke(t154819, NM(31), SITE(104280), nullptr, uint32_t(0)); });
(void)({ const double t154820 = 0.9; set(c2_69681, NM(162), Value(t154820), SITE(104281)); t154820; });
(void)({ const Value t154821[] = {K_69669, x_69678, y_69679, Value((34.0 * m3_69677)), Value((2.6 * m3_69677)), Value(0.24)}; call(G.mirrorOf_2289, undefined, t154821, uint32_t(6)); });
(void)({ const Value t154822 = P14_69680; ({ const Value t154823[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t154824 = T4_69671; ({ const Value t154825[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t154824, NM(240), SITE(104282), t154825, uint32_t(1)); }); })}; invoke(t154822, NM(481), SITE(104283), t154823, uint32_t(2)); }); });
(void)({ const Value t154826 = P14_69680; ({ const Value t154827[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t154828 = T4_69671; ({ const Value t154829[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154828, NM(240), SITE(104284), t154829, uint32_t(1)); }); })}; invoke(t154826, NM(82), SITE(104285), t154827, uint32_t(5)); }); });
(void)({ const Value t154830 = P14_69680; ({ const Value t154831[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t154832 = T4_69671; ({ const Value t154833[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154832, NM(240), SITE(104286), t154833, uint32_t(1)); }); })}; invoke(t154830, NM(82), SITE(104287), t154831, uint32_t(5)); }); });
(void)({ const Value t154834 = P14_69680; ({ const Value t154835[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t154836 = T4_69671; ({ const Value t154837[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t154836, NM(240), SITE(104288), t154837, uint32_t(1)); }); })}; invoke(t154834, NM(245), SITE(104289), t154835, uint32_t(2)); }); });
(void)({ const Value t154838 = P14_69680; ({ const Value t154839[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t154840 = T4_69671; ({ const Value t154841[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t154840, NM(240), SITE(104290), t154841, uint32_t(1)); }); })}; invoke(t154838, NM(82), SITE(104291), t154839, uint32_t(5)); }); });
{ double e_69683 = 0.0;
for (; (e_69683 < 10.0); (e_69683 = (e_69683 + 1.0))) {
{
(void)({ const Value t154843 = P14_69680; ({ const Value t154844[] = {Value(((-14.0) + (e_69683 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t154845[] = {K_69669, ({ const Value t154846[] = {Value((20.0 + e_69683))}; call(r_69672, undefined, t154846, uint32_t(1)); })}; call(G.pane3_2240, undefined, t154845, uint32_t(2)); }), Value(false)}; invoke(t154843, NM(82), SITE(104292), t154844, uint32_t(6)); }); });
if ((e_69683 < 8.0)) {
(void)({ const Value t154847 = P14_69680; ({ const Value t154848[] = {Value(((-12.4) + (e_69683 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t154849[] = {K_69669, ({ const Value t154850[] = {Value((30.0 + e_69683))}; call(r_69672, undefined, t154850, uint32_t(1)); })}; call(G.pane3_2240, undefined, t154849, uint32_t(2)); }), Value(false)}; invoke(t154847, NM(82), SITE(104293), t154848, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t154851 = P14_69680; ({ const Value t154852[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t154853 = T4_69671; ({ const Value t154854[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t154853, NM(240), SITE(104294), t154854, uint32_t(1)); }); })}; invoke(t154851, NM(82), SITE(104295), t154852, uint32_t(5)); }); });
(void)({ const Value t154855 = P14_69680; ({ const Value t154856[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_69671, NM(48), SITE(104296)), Value(0.9)}; invoke(t154855, NM(246), SITE(104297), t154856, uint32_t(3)); }); });
{ double e_69684 = 0.0;
for (; (e_69684 < 4.0); (e_69684 = (e_69684 + 1.0))) {
{
Value v_69685 = ({ Value t154858 = get(K_69669, NM(123), SITE(104298)); f58(t154858, 0.16, e_69684, Value(4.0), undefined); });
(void)({ Value t154865 = ({ const Value t154859 = P14_69680; ({ const Value t154860[] = {Value(((-7.0) - (num(v_69685) * 9.0)))}; invoke(t154859, NM(83), SITE(104299), t154860, uint32_t(1)); }); }); Value t154866 = ({ const Value t154861 = P14_69680; ({ const Value t154862[] = {Value((10.6 + (num(v_69685) * 3.0)))}; invoke(t154861, NM(241), SITE(104300), t154862, uint32_t(1)); }); }); double t154867 = ((0.5 + (1.8 * num(v_69685))) * m3_69677); Value t154868 = ({ const Value t154863 = K_69669; ({ const Value t154864[] = {get(L3_69682, NM(274), SITE(104301)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t154863, NM(234), SITE(104302), t154864, uint32_t(3)); }); }); double t154869 = (0.4 * (1.0 - num(v_69685))); f66(c2_69681, t154865, t154866, t154867, t154868, Value(t154869), Value(e_69684)); });
}
} }
(void)({ const Value t154870 = P14_69680; ({ const Value t154871[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t154872 = K_69669; ({ const Value t154873[] = {({ const Value t154874 = K_69669; ({ const Value t154875[] = {get(L3_69682, NM(48), SITE(104303)), G.WHITE13_2308, Value((0.4 * num(get(L3_69682, NM(263), SITE(104304)))))}; invoke(t154874, NM(234), SITE(104305), t154875, uint32_t(3)); }); }), Value(0.5)}; invoke(t154872, NM(233), SITE(104306), t154873, uint32_t(2)); }); }), Value(1.0)}; invoke(t154870, NM(246), SITE(104307), t154871, uint32_t(3)); }); });
if (less(get(L3_69682, NM(203), SITE(104308)), Value(0.01), 1)) {
{
(void)({ const Value t154876[] = {K_69669, P14_69680, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t154876, uint32_t(6)); });
}
}
(void)({ const Value t154877 = c2_69681; invoke(t154877, NM(38), SITE(104309), nullptr, uint32_t(0)); });
return undefined;
}
// teapickers 76904
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70180 = c[0]; Value q2_70181 = c[1]; Value T4_70182 = c[2]; 
double n3_70183 = (5.0 + double(i32((num(({ const Value t156367 = T4_70182; ({ const Value t156368[] = {Value(1.0)}; invoke(t156367, NM(126), SITE(105181), t156368, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_70184 = get(T4_70182, NM(161), SITE(105182)); const Value t156369 = K_70180; needObject(t156369); Value c2_70185 = get(t156369, NM(128), SITE(105183));
{ double j_70186 = 0.0;
for (; (j_70186 < n3_70183); (j_70186 = (j_70186 + 1.0))) {
{
Value X_70187 = ({ Value t156374 = ({ Value t156371 = get(q2_70181, NM(77), SITE(105184)); add(t156371, Value(((j_70186 - (n3_70183 / 2.0)) * 2.3))); }); add(t156374, Value((0.7 * num(({ const Value t156372 = T4_70182; ({ const Value t156373[] = {Value((3.0 + j_70186))}; invoke(t156372, NM(126), SITE(105185), t156373, uint32_t(1)); }); }))))); }); Value z_70188 = ({ Value t156375 = get(q2_70181, NM(108), SITE(105186)); add(t156375, Value((Jmod(j_70186, 3.0) * 0.9))); });
(void)({ const Value t156376 = K_70180; ({ const Value t156377[] = {X_70187, z_70188, ({ Obj* t156378 = object(4); copyInto(t156378, ({ const Value t156379 = K_70180; ({ const Value t156380[] = {Value(({ double t156381 = (num(get(q2_70181, NM(110), SITE(105187))) * 3.0); (t156381 + j_70186); }))}; invoke(t156379, NM(353), SITE(105188), t156380, uint32_t(1)); }); })); t156378->put(NM(113), ((std::sin(({ double t156382 = (num(get(K_70180, NM(123), SITE(105189))) * 0.3); (t156382 + (j_70186 * 2.0)); })) > 0.8) ? TX(61) : TX(625))); t156378->put(NM(114), Value((truthy(Jmod(j_70186, 4.0)) ? 1.0 : (-1.0)))); t156378->put(NM(135), Value(0.96)); Value{t156378}; })}; invoke(t156376, NM(125), SITE(105190), t156377, uint32_t(3)); }); });
const Value t156384 = listOf(({ const Value t156383[] = {K_70180, X_70187, z_70188}; call(G.foot4_2283, undefined, t156383, uint32_t(3)); })); Value x_70189 = element(t156384, 0.0); Value y_70190 = element(t156384, 1.0); Value m3_70191 = element(t156384, 2.0); Value P14_70192 = ({ const Value t156385[] = {K_70180, x_70189, y_70190, m3_70191, get(T4_70182, NM(239), SITE(105191)), Value((truthy(Jmod(j_70186, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t156385, uint32_t(6)); });
if (less(m3_70191, Value(3.0), 1)) {
{
(void)({ const Value t156386 = P14_70192; ({ const Value t156387[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t156388[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_70184, undefined, t156388, uint32_t(1)); })}; invoke(t156386, NM(245), SITE(105192), t156387, uint32_t(2)); }); });
(void)({ const Value t156389 = P14_70192; ({ const Value t156390[] = {({ const Value t156391[] = {({ Value t156392 = get(q2_70181, NM(110), SITE(105193)); add(t156392, Value(j_70186)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t156391, uint32_t(7)); }), ({ const Value t156393[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_70184, undefined, t156393, uint32_t(1)); })}; invoke(t156389, NM(245), SITE(105194), t156390, uint32_t(2)); }); });
(void)({ const Value t156394[] = {K_70180, add(x_70189, Value(({ double t156395 = (0.1 * num(m3_70191)); (t156395 * num(get(P14_70192, NM(114), SITE(105195)))); }))), y_70190, m3_70191, Value(1.7), Value(0.27), z_70188}; call(G.cone4_2282, undefined, t156394, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t156396 = c2_70185; invoke(t156396, NM(159), SITE(105196), nullptr, uint32_t(0)); });
for (Walk t156397(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t156397.next();) { const Value t156398 = listOf(t156397.now()); Value dz__70193 = element(t156398, 0.0); Value y02_70194 = element(t156398, 1.0);
{
Value z_70195 = add(get(q2_70181, NM(108), SITE(105197)), dz__70193);
{ double e_70196 = 0.0;
for (; (e_70196 < 30.0); (e_70196 = (e_70196 + 1.0))) {
{
const Value t156405 = listOf(({ const Value t156400[] = {K_70180, ({ Value t156404 = ({ Value t156401 = get(q2_70181, NM(77), SITE(105198)); add(t156401, Value(((e_70196 - 15.0) * 0.8))); }); add(t156404, Value((0.2 * num(({ const Value t156402 = T4_70182; ({ const Value t156403[] = {Value(e_70196)}; invoke(t156402, NM(126), SITE(105199), t156403, uint32_t(1)); }); }))))); }), z_70195}; call(G.foot4_2283, undefined, t156400, uint32_t(3)); })); Value px3_70197 = element(t156405, 0.0); Value y_70198 = element(t156405, 1.0); Value m3_70199 = element(t156405, 2.0); double h4_70200 = (num(add(y02_70194, Value((0.12 * num(({ const Value t156406 = T4_70182; ({ const Value t156407[] = {Value((e_70196 + 40.0))}; invoke(t156406, NM(126), SITE(105200), t156407, uint32_t(1)); }); })))))) * num(m3_70199));
(void)({ const Value t156408 = c2_70185; ({ const Value t156409[] = {add(px3_70197, Value((0.52 * num(m3_70199)))), Value((num(y_70198) - (h4_70200 * 0.6)))}; invoke(t156408, NM(166), SITE(105201), t156409, uint32_t(2)); }); });
(void)({ const Value t156410 = c2_70185; ({ const Value t156411[] = {px3_70197, Value((num(y_70198) - (h4_70200 * 0.6))), Value((0.52 * num(m3_70199))), Value((h4_70200 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t156410, NM(160), SITE(105202), t156411, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t156413 = ({ const Value t156412[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_70184, undefined, t156412, uint32_t(1)); }); set(c2_70185, NM(25), t156413, SITE(105203)); t156413; });
(void)({ const Value t156414 = c2_70185; invoke(t156414, NM(161), SITE(105204), nullptr, uint32_t(0)); });
return undefined;
}
// tentsouk 78015
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_70731 = c[0]; Value i_70732 = c[1]; Value T4_70733 = c[2]; 
const Value t157832 = T4_70733; needObject(t157832); Value r_70734 = get(t157832, NM(126), SITE(106028)); Value P14_70735 = ({ const Value t157833[] = {K_70731, T4_70733}; call(G.P02_2350, undefined, t157833, uint32_t(2)); });
{ double y_70736 = 1.0;
for (; (y_70736 >= 0.0); (y_70736 = (y_70736 - 1.0))) {
{ double e_70737 = 0.0;
for (; (e_70737 < 8.0); (e_70737 = (e_70737 + 1.0))) {
{
double a2_70738 = ({ double t157836 = ((-30.0) + (e_70737 * 7.6)); (t157836 + (y_70736 * 3.0)); }); double b_70739 = (y_70736 * 1.4); Value q2_70740 = ({ Value t157839 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t157839, Jmod(num(({ double t157838 = ({ double t157837 = (e_70737 * 3.0); (t157837 + y_70736); }); add(Value(t157838), get(i_70732, NM(106), SITE(106029))); })), 4.0)); });
(void)({ const Value t157840 = P14_70735; ({ const Value t157841[] = {listed({listed({Value(a2_70738), Value((b_70739 + 1.6))}), listed({Value((a2_70738 + 1.4)), Value((b_70739 + 2.0)), Value((a2_70738 + 2.8)), Value((b_70739 + 3.2))}), listed({Value((a2_70738 + 4.2)), Value((b_70739 + 2.0)), Value((a2_70738 + 5.6)), Value((b_70739 + 1.6))})}), ({ const Value t157842 = T4_70733; ({ const Value t157843[] = {q2_70740}; invoke(t157842, NM(240), SITE(106030), t157843, uint32_t(1)); }); })}; invoke(t157840, NM(481), SITE(106031), t157841, uint32_t(2)); }); });
(void)({ const Value t157844 = P14_70735; ({ const Value t157845[] = {listed({listed({listed({Value(a2_70738), Value((b_70739 + 1.6))}), listed({Value((a2_70738 - 0.5)), Value(b_70739)})}), listed({listed({Value((a2_70738 + 5.6)), Value((b_70739 + 1.6))}), listed({Value((a2_70738 + 6.1)), Value(b_70739)})}), listed({listed({Value((a2_70738 + 2.8)), Value(b_70739)}), listed({Value((a2_70738 + 2.8)), Value((b_70739 + 3.0))})})}), ({ const Value t157846 = T4_70733; ({ const Value t157847[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t157846, NM(240), SITE(106032), t157847, uint32_t(1)); }); }), Value(0.9)}; invoke(t157844, NM(246), SITE(106033), t157845, uint32_t(3)); }); });
if (!truthy(y_70736)) {
{ double k_70741 = 0.0;
for (; (k_70741 < 6.0); (k_70741 = (k_70741 + 1.0))) {
(void)({ const Value t157849 = P14_70735; ({ const Value t157850[] = {Value(((a2_70738 + 0.6) + (k_70741 * 0.8))), Value(0.26), Value(0.3), ({ const Value t157851 = T4_70733; ({ const Value t157852[] = {({ Value t157854 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t157854, Jmod(({ double t157853 = e_70737; (t157853 + double(i32(k_70741) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t157851, NM(240), SITE(106034), t157852, uint32_t(1)); }); }), Value(less(get(T4_70733, NM(235), SITE(106035)), Value(3.0), 1))}; invoke(t157849, NM(231), SITE(106036), t157850, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t157855[] = {K_70731, ({ const Value t157856[] = {K_70731, get(i_70732, NM(106), SITE(106037))}; call(G.day10_2144, undefined, t157856, uint32_t(2)); }), Value(function(w11481, "", 0, {K_70731, i_70732}, 2))}; call(G.show_2146, undefined, t157855, uint32_t(3)); });
(void)({ r_70734; undefined; });
return undefined;
}
// citygate 78031
Value w11482(const Call& c) { Globals& G = *now_; (void)c;     Value K_70743 = c[0]; Value i_70744 = c[1]; Value T4_70745 = c[2]; 
Value P14_70746 = ({ const Value t157872[] = {K_70743, i_70744, T4_70745}; call(G.PT2_2351, undefined, t157872, uint32_t(3)); }); Value q2_70747 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_70748 = ({ const Value t157873 = T4_70745; ({ const Value t157874[] = {q2_70747}; invoke(t157873, NM(240), SITE(106052), t157874, uint32_t(1)); }); }); Value pale2_70749 = ({ const Value t157875 = T4_70745; ({ const Value t157876[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t157875, NM(240), SITE(106053), t157876, uint32_t(1)); }); });
(void)({ const Value t157877 = P14_70746; ({ const Value t157878[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_70748}; invoke(t157877, NM(82), SITE(106054), t157878, uint32_t(5)); }); });
(void)({ const Value t157879 = P14_70746; ({ const Value t157880[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_70748}; invoke(t157879, NM(82), SITE(106055), t157880, uint32_t(5)); }); });

(void)f11483((-16.0), (-7.0), 7.0, P14_70746, col_70748);
(void)f11483(7.0, 16.0, 7.0, P14_70746, col_70748);
(void)f11483((-7.0), 7.0, 10.4, P14_70746, col_70748);
{ double e_70755 = 0.0;
for (; (e_70755 < 3.0); (e_70755 = (e_70755 + 1.0))) {
(void)({ const Value t157882 = P14_70746; ({ const Value t157883[] = {listed({listed({Value(((-3.4) - (e_70755 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_70755 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_70755 * 0.7))), Value((7.0 + (e_70755 * 0.6))), Value(0.0), Value((7.6 + (e_70755 * 0.6)))}), listed({Value((4.7 + (e_70755 * 0.7))), Value((7.0 + (e_70755 * 0.6))), Value((3.4 + (e_70755 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_70755 * 0.7))), Value(0.0)})}), (truthy(e_70755) ? null : ({ const Value t157884 = K_70743; ({ const Value t157885[] = {({ const Value t157886 = K_70743; ({ const Value t157887[] = {({ const Value t157888 = get(K_70743, NM(171), SITE(106056)); ({ const Value t157889[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t157888, NM(267), SITE(106057), t157889, uint32_t(1)); }); }), G.OIL_2349, Value((0.4 * num(get(get(K_70743, NM(171), SITE(106058)), NM(203), SITE(106059)))))}; invoke(t157886, NM(234), SITE(106060), t157887, uint32_t(3)); }); })}; invoke(t157884, NM(233), SITE(106061), t157885, uint32_t(1)); }); })), pale2_70749}; invoke(t157882, NM(481), SITE(106062), t157883, uint32_t(3)); }); });
} }
(void)({ const Value t157890 = P14_70746; ({ const Value t157891[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_70749, Value(1.0)}; invoke(t157890, NM(246), SITE(106063), t157891, uint32_t(3)); }); });
for (Walk t157892(listed({Value((-12.0)), Value(12.0)})); t157892.next();) { Value a2_70756 = t157892.now();
(void)({ Value t157895 = add(get(i_70744, NM(77), SITE(106064)), a2_70756); double t157896 = (num(get(i_70744, NM(108), SITE(106065))) - 0.4); double t157897 = double(i32(num(a2_70756)) & i32(7.0)); Value t157898 = get(T4_70745, NM(240), SITE(106066)); Value t157899 = ({ 0.0; undefined; }); f2608(K_70743, TX(8103), t157895, Value(t157896), Value(8.0), Value(t157897), t157898, t157899, ({ const Value t157893 = P14_70746; ({ const Value t157894[] = {Value(0.0)}; invoke(t157893, NM(241), SITE(106067), t157894, uint32_t(1)); }); })); });
}
if (less(get(get(K_70743, NM(171), SITE(106068)), NM(203), SITE(106069)), Value(0.01), 1)) {
(void)({ const Value t157900[] = {K_70743, P14_70746, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2349, Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t157900, uint32_t(6)); });
}
return undefined;
}
// pounding 78525
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_71095 = c[0]; Value q2_71096 = c[1]; Value T4_71097 = c[2]; 
Value P14_71098 = ({ const Value t158995[] = {K_71095, get(T4_71097, NM(7), SITE(106757)), get(T4_71097, NM(8), SITE(106758)), get(T4_71097, NM(235), SITE(106759)), get(T4_71097, NM(239), SITE(106760))}; call(G.pen5_2241, undefined, t158995, uint32_t(5)); }); Value f3_71099 = get(T4_71097, NM(161), SITE(106761)); double w_71100 = (num(get(K_71095, NM(123), SITE(106762))) * 4.4);
(void)({ const Value t158996 = P14_71098; ({ const Value t158997[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t158998[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_71099, undefined, t158998, uint32_t(1)); })}; invoke(t158996, NM(245), SITE(106763), t158997, uint32_t(2)); }); });
for (Walk t158999(listed({Value((-1.0)), Value(1.0)})); t158999.next();) { Value d_71101 = t158999.now();
{
double u_71102 = ((std::sin((w_71100 + (less(d_71101, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t159000 = K_71095; ({ const Value t159001[] = {({ Value t159002 = get(q2_71096, NM(77), SITE(106764)); add(t159002, Value((num(d_71101) * 0.8))); }), get(q2_71096, NM(108), SITE(106765)), ({ Obj* t159003 = object(3); copyInto(t159003, ({ const Value t159004 = K_71095; ({ const Value t159005[] = {add(get(q2_71096, NM(110), SITE(106766)), d_71101)}; invoke(t159004, NM(353), SITE(106767), t159005, uint32_t(1)); }); })); t159003->put(NM(113), TX(625)); t159003->put(NM(114), Value((-num(d_71101)))); Value{t159003}; })}; invoke(t159000, NM(125), SITE(106768), t159001, uint32_t(3)); }); });
(void)({ const Value t159006 = P14_71098; ({ const Value t159007[] = {listed({listed({listed({Value((num(d_71101) * 0.1)), Value((0.5 + (0.5 * u_71102)))}), listed({Value((num(d_71101) * 0.26)), Value((1.9 + (0.5 * u_71102)))})})}), ({ const Value t159008[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_71099, undefined, t159008, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_71097, NM(235), SITE(106769))))))}; invoke(t159006, NM(246), SITE(106770), t159007, uint32_t(3)); }); });
Value c0_71103 = ({ const Value t159009[] = {({ Value t159010 = G.STRONG_2152; element(t159010, Jmod(double(i32(num(add(add(get(q2_71096, NM(110), SITE(106771)), d_71101), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_71099, undefined, t159009, uint32_t(1)); });
(void)({ const Value t159011 = P14_71098; ({ const Value t159012[] = {listed({listed({Value(((num(d_71101) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_71101) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_71101) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_71101) * 0.8) + 0.2)), Value(1.0)})}), c0_71103}; invoke(t159011, NM(245), SITE(106772), t159012, uint32_t(2)); }); });
}
}
(void)({ const Value t159013 = P14_71098; ({ const Value t159014[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t159015[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_71099, undefined, t159015, uint32_t(1)); })}; invoke(t159013, NM(245), SITE(106773), t159014, uint32_t(2)); }); });
{ double e_71104 = 0.0;
for (; (e_71104 < 3.0); (e_71104 = (e_71104 + 1.0))) {
(void)({ const Value t159017 = K_71095; ({ const Value t159018[] = {TX(1028), ({ Value t159019 = add(get(q2_71096, NM(77), SITE(106774)), Value(2.0)); add(t159019, Value((e_71104 * 0.7))); }), Value((num(get(q2_71096, NM(108), SITE(106775))) - 0.2)), made(SHAPE(1799), {Value((truthy(double(i32(e_71104) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t159020 = get(K_71095, NM(123), SITE(106776)); add(t159020, Value(e_71104)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t159021 = listed({TX(8119), TX(8120), TX(7971)}); element(t159021, e_71104); })})}; invoke(t159017, NM(946), SITE(106777), t159018, uint32_t(4)); }); });
} }
return undefined;
}
// snowline 79537
Value w11600(const Call& c) { Globals& G = *now_; (void)c;     Value d_71343 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159392[] = {Value(std::fabs((Jmod(num(add(d_71343, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_225, undefined, t159392, uint32_t(3)); })))));
}
// cane 80079
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71420 = c[0]; 
const Value t159614 = S37_71420; needObject(t159614); Value P14_71421 = get(t159614, NM(633), SITE(107088)); Value mat5_71422 = get(t159614, NM(240), SITE(107089)); Value K_71423 = get(t159614, NM(988), SITE(107090));
(void)({ const Value t159615[] = {S37_71420, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2421, undefined, t159615, uint32_t(4)); });
(void)({ const Value t159616 = P14_71421; ({ const Value t159617[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t159618[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_71422, undefined, t159618, uint32_t(1)); })}; invoke(t159616, NM(82), SITE(107091), t159617, uint32_t(5)); }); });
(void)({ const Value t159619 = P14_71421; ({ const Value t159620[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t159621[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_71422, undefined, t159621, uint32_t(1)); })}; invoke(t159619, NM(231), SITE(107092), t159620, uint32_t(4)); }); });
(void)({ const Value t159622 = P14_71421; ({ const Value t159623[] = {({ const Value t159624 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159625[] = {Value(function(w11634, "", 1, {K_71423, S37_71420}, 2))}; invoke(t159624, NM(16), SITE(107093), t159625, uint32_t(1)); }); }), get(S37_71420, NM(239), SITE(107094)), Value(1.0)}; invoke(t159622, NM(246), SITE(107095), t159623, uint32_t(3)); }); });
(void)({ const Value t159626 = S37_71420; ({ const Value t159627[] = {Value(function(w11635, "", 0, {P14_71421, S37_71420, mat5_71422}, 2))}; invoke(t159626, NM(1034), SITE(107096), t159627, uint32_t(1)); }); });
(void)({ const Value t159628[] = {S37_71420, Value(0.1), ({ const Value t159629 = S37_71420; ({ const Value t159630[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159629, NM(919), SITE(107097), t159630, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.6)})}; call(G.sunshade_6264, undefined, t159628, uint32_t(4)); });
(void)({ const Value t159631[] = {S37_71420, listed({Value(0.5)})}; call(G.buyers2_2419, undefined, t159631, uint32_t(2)); });
return undefined;
}
// ground 80701
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value d_71709 = c[0]; 
return ({ const Value t160280[] = {d_71709, Value(26.0), Value(1.0)}; call(G.rice_2248, undefined, t160280, uint32_t(3)); });
}
// function 81288
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_71734 = c[0]; 
Value t_71735 = ({ const Value t160300 = get(K_71734, NM(197), SITE(107450)); ({ const Value t160301[] = {Value(function(w11731, "", 1, {K_71734}, 2))}; invoke(t160300, NM(355), SITE(107451), t160301, uint32_t(1)); }); }); Value look7_71736 = ({ const Value t160306 = t_71735; !truthy(t160306) ? t160306 : get(({ Value t160305 = get(K_71734, NM(372), SITE(107452)); element(t160305, get(({ const Value t160302 = get(K_71734, NM(119), SITE(107453)); ({ const Value t160303[] = {Value((num(({ Value t160304 = get(t_71735, NM(77), SITE(107454)); add(t160304, get(t_71735, NM(75), SITE(107455))); })) / 2.0))}; invoke(t160302, NM(87), SITE(107456), t160303, uint32_t(1)); }); }), NM(89), SITE(107457))); }), NM(91), SITE(107458)); });
if (truthy(({ const Value t160307 = t_71735; !truthy(t160307) ? t160307 : Value(!equal(look7_71736, TX(39))); }))) {
(void)({ const Value t160308[] = {K_71734, Value((equal(look7_71736, TX(156)) ? 0.34 : (truthy(look7_71736) ? 0.92 : 0.6)))}; call(G.stalls_2432, undefined, t160308, uint32_t(2)); });
}
return undefined;
}
// liveoak 81493
Value w11760(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160549[] = {Value(5.0), ({ const Value t160550[] = {G.liveoak_2490}; call(G.mid3_2266, undefined, t160550, uint32_t(1)); })}; call(G.set6_2249, undefined, t160549, uint32_t(2)); });
}
// cabrio 82987
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value K_72724 = c[0]; Value q2_72725 = c[1]; Value T4_72726 = c[2]; 
Value old3_72727 = ({ const Value t163189 = T4_72726; ({ const Value t163190[] = {Value(1.0)}; invoke(t163189, NM(126), SITE(109173), t163190, uint32_t(1)); }); });
(void)({ const Value t163191[] = {K_72724, made(SHAPE(434), {(less(old3_72727, Value(0.4), 0) ? TX(205) : Value((less(old3_72727, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_72725, NM(77), SITE(109174)), Value(1.0), Value(0.0), Value(5.0), ({ Value t163192 = G.COATS4_2484; element(t163192, double(i32(num(get(q2_72725, NM(110), SITE(109175)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72725, NM(108), SITE(109176))) - 0.6)), (less(get(q2_72725, NM(108), SITE(109179)), Value(52.0), 0) ? get(get(K_72724, NM(119), SITE(109177)), NM(40), SITE(109178)) : Value(function(w11870, "", 1, {K_72724, q2_72725}, 2)))}; call(G.park_2483, undefined, t163191, uint32_t(4)); });
if (less(({ const Value t163193 = T4_72726; ({ const Value t163194[] = {Value(2.0)}; invoke(t163193, NM(126), SITE(109180), t163194, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163195 = K_72724; ({ const Value t163196[] = {Value((num(get(q2_72725, NM(77), SITE(109181))) - 3.0)), get(q2_72725, NM(108), SITE(109182)), ({ Obj* t163197 = object(3); copyInto(t163197, ({ const Value t163198 = K_72724; ({ const Value t163199[] = {get(q2_72725, NM(110), SITE(109183))}; invoke(t163198, NM(353), SITE(109184), t163199, uint32_t(1)); }); })); t163197->put(NM(57), TX(624)); t163197->put(NM(114), Value(1.0)); Value{t163197}; })}; invoke(t163195, NM(125), SITE(109185), t163196, uint32_t(3)); }); });
}
return undefined;
}
// r 84754
Value f11993(double n3_73488, Value T4_73475, Box* e_73479) { 
return ({ const Value t165400 = T4_73475; ({ const Value t165401[] = {Value(((num(e_73479->v) * 17.0) + n3_73488))}; invoke(t165400, NM(126), SITE(110506), t165401, uint32_t(1)); }); });
}
// function 85039
Value w12020(const Call& c) { (void)c;     Value __73693 = c[0]; Value e_73694 = c[1]; 
return listed({Value((truthy(double(i32(num(e_73694)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_73694) * 2.5))});
}
// Q2 85414
Value f12061(Value l_73971) { 
return ({ const Value t167007 = l_73971; ({ const Value t167008[] = {Value(function(w12062, "", 1, {}, 2))}; invoke(t167007, NM(16), SITE(111358), t167008, uint32_t(1)); }); });
}
// B6 85859
Value w12108(const Call& c) { (void)c;     Value w_74285 = c[0]; Value d_74286 = c[1]; Value h4_74287 = c[2]; Value m3_74288 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_74285, d_74286, h4_74287}), m3_74288});
}
// at14 87083
double f12202(Value z_74512, Value K_74505, Value q2_74506, Value eye4_74509) { 
return ({ double t168328 = (num(({ const Value t168326 = get(K_74505, NM(78), SITE(112134)); ({ const Value t168327[] = {get(q2_74506, NM(77), SITE(112135)), z_74512}; invoke(t168326, NM(53), SITE(112136), t168327, uint32_t(2)); }); })) - num(eye4_74509)); (t168328 / num(add(z_74512, get(K_74505, NM(285), SITE(112137))))); });
}
// spot2 87172
Value w12212(const Call& c) { (void)c;     Value w_74542 = c[0]; Value s2_74543 = c[1]; 
Value c2_74544 = ({ const Value t168361 = w_74542; ({ const Value t168362[] = {s2_74543}; invoke(t168361, NM(87), SITE(112170), t168362, uint32_t(1)); }); });
return ({ const Value t168370 = ({ const Value t168369 = ({ Value t168364; t168364 = ({ const Value t168365 = get(c2_74544, NM(1290), SITE(112171)); if (t168365.none()) goto L168363; get(t168365, NM(3040), SITE(112172)); }); L168363: t168364; }); truthy(t168369) ? t168369 : ({ Value t168367; t168367 = ({ const Value t168368 = get(c2_74544, NM(844), SITE(112173)); if (t168368.none()) goto L168366; get(t168368, NM(3040), SITE(112174)); }); L168366: t168367; }); }); truthy(t168370) ? t168370 : null; });
}
// domesNear 87522
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value w_74666 = c[0]; Value a2_74667 = c[1]; Value b_74668 = c[2]; 
Value l_74669 = construct(global(NM(454), SITE(112327)), nullptr, uint32_t(0));
for (Walk t168562(listed({a2_74667, Value((num(add(a2_74667, b_74668)) / 2.0)), b_74668})); t168562.next();) { Value s2_74670 = t168562.now();
{
Value c2_74671 = ({ const Value t168563[] = {w_74666, s2_74670}; call(G.chapter_2664, undefined, t168563, uint32_t(2)); });
if (truthy(({ const Value t168567 = ({ const Value t168565 = get(c2_74671, NM(844), SITE(112328)); !truthy(t168565) ? t168565 : Value(less(({ Value t168564 = get(get(c2_74671, NM(844), SITE(112329)), NM(1058), SITE(112330)); add(t168564, get(get(c2_74671, NM(844), SITE(112331)), NM(90), SITE(112332))); }), a2_74667, 1)); }); !truthy(t168567) ? t168567 : Value(less(Value(({ Value t168566 = get(get(c2_74671, NM(844), SITE(112333)), NM(1058), SITE(112334)); (num(t168566) - num(get(get(c2_74671, NM(844), SITE(112335)), NM(90), SITE(112336)))); })), b_74668, 0)); }))) {
(void)({ const Value t168568 = l_74669; ({ const Value t168569[] = {get(c2_74671, NM(844), SITE(112337))}; invoke(t168568, NM(232), SITE(112338), t168569, uint32_t(1)); }); });
}
}
}
return ({ Arr* t168570 = array(1); spread(t168570, l_74669); Value{t168570}; });
}
// ramp 88369
Value w12343(const Call& c) { (void)c;     Value B12_75209 = c[0]; 
(void)({ const Value t169656 = B12_75209; ({ const Value t169657[] = {({ const Value t169658 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t169659[] = {Value(function(w12344, "", 2, {}, 2))}; invoke(t169658, NM(16), SITE(112810), t169659, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t169656, NM(245), SITE(112811), t169657, uint32_t(2)); }); });
(void)({ const Value t169660 = B12_75209; ({ const Value t169661[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169660, NM(48), SITE(112812), t169661, uint32_t(3)); }); });
(void)({ const Value t169662 = B12_75209; ({ const Value t169663[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169662, NM(48), SITE(112813), t169663, uint32_t(3)); }); });
return undefined;
}
// tea 88489
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75285 = c[0]; 
(void)({ const Value t169840 = get(E2_75285, NM(633), SITE(112911)); ({ const Value t169841[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t169842 = E2_75285; ({ const Value t169843[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t169842, NM(173), SITE(112912), t169843, uint32_t(1)); }); }), Value(true)}; invoke(t169840, NM(82), SITE(112913), t169841, uint32_t(6)); }); });
for (Walk t169844(listed({Value((-0.8)), Value(0.75)})); t169844.next();) { Value x_75286 = t169844.now();
(void)({ const Value t169845 = get(E2_75285, NM(633), SITE(112914)); ({ const Value t169846[] = {listed({listed({listed({x_75286, Value(0.0)}), listed({x_75286, Value(0.7)})})}), ({ const Value t169847 = E2_75285; ({ const Value t169848[] = {G.POST_2723}; invoke(t169847, NM(173), SITE(112915), t169848, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_75285, NM(235), SITE(112916))))))}; invoke(t169845, NM(246), SITE(112917), t169846, uint32_t(3)); }); });
}
if (less(get(E2_75285, NM(923), SITE(112918)), Value(0.25), 1)) {
for (Walk t169849(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1009)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1010)})})); t169849.next();) { const Value t169850 = listOf(t169849.now()); Value k_75287 = element(t169850, 0.0); Value x_75288 = element(t169850, 1.0); Value d_75289 = element(t169850, 2.0); Value p_75290 = element(t169850, 3.0);
{
(void)({ const Value t169851 = get(E2_75285, NM(633), SITE(112919)); ({ const Value t169852[] = {Value((num(x_75288) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t169853 = E2_75285; ({ const Value t169854[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169853, NM(173), SITE(112920), t169854, uint32_t(1)); }); }), Value(true)}; invoke(t169851, NM(82), SITE(112921), t169852, uint32_t(6)); }); });
(void)({ const Value t169855 = E2_75285; ({ const Value t169856[] = {k_75287, x_75288, ({ Obj* t169857 = object(4); t169857->put(NM(113), p_75290); t169857->put(NM(114), d_75289); t169857->put(NM(145), Value(0.0)); copyInto(t169857, (equal(k_75287, Value(1.0)) ? made(SHAPE(1843), {TX(7831)}) : Value(0.0))); Value{t169857}; })}; invoke(t169855, NM(909), SITE(112922), t169856, uint32_t(3)); }); });
}
}
}
return undefined;
}
// ground 89625
Value w12449(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 90254
Value w12457(const Call& c) { (void)c;   const Value K_75586 = c.fn->held_()[0];  Value h4_75588 = c[0]; 
return Value((({ Value t170481 = get(K_75586, NM(117), SITE(113388)); less(t170481, add(get(h4_75588, NM(95), SITE(113389)), Value(14.0)), 1); }) && ({ Value t170482 = get(K_75586, NM(118), SITE(113390)); less(t170482, Value((num(get(h4_75588, NM(96), SITE(113391))) - 14.0)), 0); })));
}
// room4 92667
Value w12592(const Call& c) { (void)c;     Value c2_76278 = c[0]; Value x_76279 = c[1]; 
Value s2_76280 = add(get(c2_76278, NM(98), SITE(114457)), x_76279); Value t_76281 = get(c2_76278, NM(1290), SITE(114458)); Value d_76282 = get(c2_76278, NM(844), SITE(114459));
if (truthy(({ Value t172388; t172388 = ({ const Value t172391 = ({ const Value t172390 = ({ const Value t172389 = t_76281; truthy(t172389) ? t172389 : d_76282; }); if (t172390.none()) goto L172387; get(t172390, NM(3040), SITE(114460)); }); ({ const Value t172392[] = {Value(function(w12593, "", 1, {s2_76280}, 2))}; invoke(t172391, NM(55), SITE(114461), t172392, uint32_t(1)); }); }); L172387: t172388; }))) {
return Value(false);
}
if (truthy(({ const Value t172394 = ({ const Value t172393 = t_76281; !truthy(t172393) ? t172393 : Value(less(s2_76280, Value((num(get(t_76281, NM(77), SITE(114462))) - 300.0)), 1)); }); !truthy(t172394) ? t172394 : Value(less(s2_76280, add(get(t_76281, NM(75), SITE(114463)), Value(300.0)), 0)); }))) {
return ({ const Value t172395 = get(t_76281, NM(76), SITE(114464)); ({ const Value t172396[] = {Value(function(w12594, "", 1, {s2_76280}, 2))}; invoke(t172395, NM(55), SITE(114465), t172396, uint32_t(1)); }); });
}
if (truthy(({ const Value t172398 = ({ const Value t172397 = d_76282; !truthy(t172397) ? t172397 : Value(less(s2_76280, Value((num(get(d_76282, NM(77), SITE(114466))) - 300.0)), 1)); }); !truthy(t172398) ? t172398 : Value(less(s2_76280, add(get(d_76282, NM(75), SITE(114467)), Value(300.0)), 0)); }))) {
return Value((({ double t172399 = (num(s2_76280) - 190.0); less(Value(t172399), get(d_76282, NM(77), SITE(114468)), 1); }) && ({ Value t172400 = add(s2_76280, Value(190.0)); less(t172400, get(d_76282, NM(75), SITE(114469)), 0); })));
}
return Value(true);
}
// f3 93015
Value f12611(Value q2_76329, Value T4_76327) { 
return ({ const Value t172453 = T4_76327; ({ const Value t172454[] = {q2_76329}; invoke(t172453, NM(240), SITE(114522), t172454, uint32_t(1)); }); });
}
Value w12611(const Call& c) { (void)c; const Value T4_76327 = c.fn->held_()[0]; return Value(f12611(c[0], T4_76327)); }
// lander 93061
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K_76345 = c[0]; Value i_76346 = c[1]; Value T4_76347 = c[2]; 
Value P14_76348 = ({ const Value t172478[] = {K_76345, i_76346, T4_76347}; call(G.begin2_2900, undefined, t172478, uint32_t(3)); }); Value mat5_76349 = ({ const Value t172479[] = {K_76345, T4_76347}; call(G.matOf_2917, undefined, t172479, uint32_t(2)); }); const Value t172480 = K_76345; needObject(t172480); Value c2_76350 = get(t172480, NM(128), SITE(114546)); Value r_76351 = get(T4_76347, NM(126), SITE(114547));
(void)({ const Value t172481 = P14_76348; ({ const Value t172482[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t172481, NM(246), SITE(114548), t172482, uint32_t(3)); }); });
for (Walk t172483(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t172483.next();) { Value x_76352 = t172483.now();
(void)({ const Value t172484 = P14_76348; ({ const Value t172485[] = {listed({listed({Value((num(x_76352) - 0.5)), Value(0.12)}), listed({add(x_76352, Value(0.5)), Value(0.12)}), listed({add(x_76352, Value(0.3)), Value(0.0)}), listed({Value((num(x_76352) - 0.3)), Value(0.0)})}), ({ const Value t172486[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_76349, undefined, t172486, uint32_t(1)); })}; invoke(t172484, NM(245), SITE(114549), t172485, uint32_t(2)); }); });
}
(void)({ const Value t172487 = P14_76348; ({ const Value t172488[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t172489[] = {G.GOLD3_2898}; call(mat5_76349, undefined, t172489, uint32_t(1)); })}; invoke(t172487, NM(245), SITE(114550), t172488, uint32_t(2)); }); });
(void)({ const Value t172490 = P14_76348; ({ const Value t172491[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t172492 = T4_76347; ({ const Value t172493[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t172492, NM(240), SITE(114551), t172493, uint32_t(1)); }); }), Value(0.8)}; invoke(t172490, NM(246), SITE(114552), t172491, uint32_t(3)); }); });
(void)({ const Value t172494 = P14_76348; ({ const Value t172495[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t172496[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_76349, undefined, t172496, uint32_t(1)); })}; invoke(t172494, NM(245), SITE(114553), t172495, uint32_t(2)); }); });
(void)({ const Value t172497 = P14_76348; ({ const Value t172498[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t172499[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_76349, undefined, t172499, uint32_t(1)); })}; invoke(t172497, NM(245), SITE(114554), t172498, uint32_t(2)); }); });
(void)({ const Value t172500 = P14_76348; ({ const Value t172501[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t172502[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76349, undefined, t172502, uint32_t(1)); })}; invoke(t172500, NM(245), SITE(114555), t172501, uint32_t(2)); }); });
(void)({ const Value t172503 = P14_76348; ({ const Value t172504[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t172505[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_76349, undefined, t172505, uint32_t(1)); })}; invoke(t172503, NM(245), SITE(114556), t172504, uint32_t(2)); }); });
(void)({ const Value t172506 = P14_76348; ({ const Value t172507[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t172506, NM(246), SITE(114557), t172507, uint32_t(1)); }); });
(void)({ const Value t172508 = P14_76348; ({ const Value t172509[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t172510[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_76349, undefined, t172510, uint32_t(1)); }), Value(true)}; invoke(t172508, NM(231), SITE(114558), t172509, uint32_t(5)); }); });
if (less(({ const Value t172511[] = {Value(1.0)}; call(r_76351, undefined, t172511, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t172512 = G.littles11_2922; ({ const Value t172513[] = {K_76345, made(SHAPE(1886), {Value(function(w12616, "r", 1, {r_76351}, 2)), get(i_76346, NM(106), SITE(114559))}), made(SHAPE(1887), {({ const Value t172514 = P14_76348; ({ const Value t172515[] = {Value(9.0)}; invoke(t172514, NM(83), SITE(114560), t172515, uint32_t(1)); }); }), ({ const Value t172516 = P14_76348; ({ const Value t172517[] = {Value(0.0)}; invoke(t172516, NM(241), SITE(114561), t172517, uint32_t(1)); }); }), get(P14_76348, NM(235), SITE(114562)), get(T4_76347, NM(48), SITE(114563))})}; invoke(t172512, NM(3056), SITE(114564), t172513, uint32_t(3)); }); });
}
for (Walk t172518(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t172518.next();) { const Value t172519 = listOf(t172518.now()); Value x_76354 = element(t172519, 0.0); Value s2_76355 = element(t172519, 1.0);
(void)({ const Value t172520[] = {K_76345, add(get(i_76346, NM(77), SITE(114565)), x_76354), ({ Value t172521 = get(i_76346, NM(108), SITE(114566)); add(t172521, Value((less(x_76354, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t172522 = object(2); t172522->put(NM(114), Value((truthy(double(i32(num(s2_76355)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t172522, ({ const Value t172523[] = {K_76345, get(i_76346, NM(77), SITE(114567)), add(Value(Jmod(num(get(i_76346, NM(106), SITE(114568))), 7.0)), s2_76355)}; call(G.leap2_2911, undefined, t172523, uint32_t(3)); })); Value{t172522}; })}; call(G.who_2910, undefined, t172520, uint32_t(4)); });
}
(void)({ c2_76350; undefined; });
return undefined;
}
// bon 93968
Value w12701(const Call& c) { (void)c;     Value d_76799 = c[0]; 
return Value((less(d_76799, Value(222.0), 1) && less(d_76799, Value(230.0), 0)));
}
// newyear 93969
Value w12702(const Call& c) { (void)c;     Value d_76800 = c[0]; 
return Value((less(d_76800, Value(361.0), 1) || less(d_76800, Value(8.0), 0)));
}
// roof2 94087
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value K_76908 = c[0]; Value P14_76909 = c[1]; Value x_76910 = c[2]; Value w_76911 = c[3]; Value y_76912 = c[4]; Value h4_76913 = c[5]; Value col_76914 = c[6]; Value t173805 = c[7]; if (t173805.undef()) t173805 = Value(object()); Value o_76915 = t173805; 
const Value t173806 = K_76908; needObject(t173806); Value c2_76916 = get(t173806, NM(128), SITE(115313)); Value kind3_76917 = ({ const Value t173807 = get(o_76915, NM(56), SITE(115314)); truthy(t173807) ? t173807 : TX(2291); }); Value e_76918 = ({ const Value t173808 = get(o_76915, NM(924), SITE(115315)); !t173808.none() ? t173808 : Value(1.4); }); Value W8_76919 = add(Value((num(w_76911) / 2.0)), e_76918); Value up6_76920 = ({ const Value t173809 = get(o_76915, NM(635), SITE(115316)); !t173809.none() ? t173809 : Value((0.05 * num(W8_76919))); }); Value R3_76921 = (equal(kind3_76917, TX(158)) ? ({ double t173811 = (num(w_76911) / 2.0); add(Value(t173811), ({ const Value t173810 = get(o_76915, NM(1291), SITE(115317)); !t173810.none() ? t173810 : Value(0.5); })); }) : Value((equal(kind3_76917, TX(163)) ? Jmax(0.6, ({ double t173812 = (num(w_76911) / 2.0); (t173812 - (num(h4_76913) * 1.05)); })) : Jmax(1.0, (num(w_76911) * 0.36))))); double k_76922 = (equal(kind3_76917, TX(158)) ? 1.0 : 0.46); Value t_76923 = ({ const Value t173813 = get(o_76915, NM(1000), SITE(115318)); !t173813.none() ? t173813 : Value(Jmax(0.16, (num(h4_76913) * 0.07))); }); Value l_76924 = Value(array()); double n3_76925 = 7.0;
if (equal(kind3_76917, TX(158))) {
{
(void)({ const Value t173814 = l_76924; ({ const Value t173815[] = {listed({Value((num(x_76910) - num(R3_76921))), y_76912}), listed({Value(((num(x_76910) - num(R3_76921)) + 0.12)), add(y_76912, h4_76913)})}; invoke(t173814, NM(2), SITE(115319), t173815, uint32_t(2)); }); });
(void)({ const Value t173816 = l_76924; ({ const Value t173817[] = {listed({Value((num(add(x_76910, R3_76921)) - 0.12)), add(y_76912, h4_76913)}), listed({add(x_76910, R3_76921), y_76912})}; invoke(t173816, NM(2), SITE(115320), t173817, uint32_t(2)); }); });
(void)({ const Value t173818 = P14_76909; ({ const Value t173819[] = {l_76924, col_76914}; invoke(t173818, NM(245), SITE(115321), t173819, uint32_t(2)); }); });
}
} else {
{
{ double i_76929 = 0.0;
for (; (i_76929 <= n3_76925); (i_76929 = (i_76929 + 1.0))) {
{
double u_76930 = (i_76929 / n3_76925); double v_76931 = (((u_76930 * u_76930) * 0.4) + (u_76930 * 0.6));
(void)({ const Value t173821 = l_76924; ({ const Value t173822[] = {listed({Value((num(x_76910) - num(({ const Value t173823[] = {W8_76919, Value((num(R3_76921) * 1.04)), Value(u_76930)}; call(G.mix3_223, undefined, t173823, uint32_t(3)); })))), ({ Value t173824 = add(y_76912, Value((num(up6_76920) * Jpow((1.0 - u_76930), 3.0)))); add(t173824, Value(((num(h4_76913) * k_76922) * v_76931))); })})}; invoke(t173821, NM(2), SITE(115322), t173822, uint32_t(1)); }); });
}
} }
if (equal(kind3_76917, TX(2291))) {
(void)({ const Value t173825 = l_76924; ({ const Value t173826[] = {listed({Value((num(x_76910) - num(R3_76921))), add(add(y_76912, Value((num(h4_76913) * k_76922))), Value(0.02))}), listed({Value((num(x_76910) - (num(R3_76921) * 0.985))), add(y_76912, h4_76913)})}; invoke(t173825, NM(2), SITE(115323), t173826, uint32_t(2)); }); });
} else {
(void)({ const Value t173827 = l_76924; ({ const Value t173828[] = {listed({Value((num(x_76910) - (num(R3_76921) * 0.96))), add(y_76912, h4_76913)})}; invoke(t173827, NM(2), SITE(115324), t173828, uint32_t(1)); }); });
}
Value m3_76928 = lengthOf(l_76924, SITE(115325));
{ double i_76932 = (num(m3_76928) - 1.0);
for (; (i_76932 >= 0.0); (i_76932 = (i_76932 - 1.0))) {
(void)({ const Value t173830 = l_76924; ({ const Value t173831[] = {listed({Value(({ double t173832 = (2.0 * num(x_76910)); (t173832 - num(element(element(l_76924, i_76932), 0.0))); })), element(element(l_76924, i_76932), 1.0)})}; invoke(t173830, NM(2), SITE(115326), t173831, uint32_t(1)); }); });
} }
{ double i_76933 = n3_76925;
for (; (i_76933 >= (-n3_76925)); (i_76933 = (i_76933 - 1.0))) {
{
double u_76934 = (i_76933 / n3_76925);
(void)({ const Value t173834 = l_76924; ({ const Value t173835[] = {listed({add(x_76910, Value((u_76934 * num(W8_76919)))), add(y_76912, Value((num(up6_76920) * Jpow(std::fabs(u_76934), 4.0))))})}; invoke(t173834, NM(2), SITE(115327), t173835, uint32_t(1)); }); });
}
} }
(void)({ const Value t173836 = P14_76909; ({ const Value t173837[] = {l_76924, col_76914}; invoke(t173836, NM(245), SITE(115328), t173837, uint32_t(2)); }); });
}
}
if ((less(get(P14_76909, NM(235), SITE(115329)), Value(2.4), 1) && !truthy(get(o_76915, NM(107), SITE(115330))))) {
{
Value g_76935 = Value(array()); double s2_76936 = ({ Value t173839 = ({ const Value t173838 = get(o_76915, NM(169), SITE(115331)); truthy(t173838) ? t173838 : Value(0.46); }); Jmax(num(t173839), (3.0 / num(get(P14_76909, NM(235), SITE(115332))))); }); Value a2_76937 = (equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919);
{ double q3_76938 = ((-num(a2_76937)) + s2_76936);
for (; less(Value(q3_76938), a2_76937, 0); (void)(q3_76938 = (q3_76938 + s2_76936))) {
{
double u_76939 = (q3_76938 / num(a2_76937)); Value top2_76940 = (less(Value(std::fabs(q3_76938)), R3_76921, 0) ? h4_76913 : Value(({ double t173843 = (num(h4_76913) * k_76922); (t173843 * Jpow(num(({ const Value t173841[] = {Value(({ double t173842 = (num(a2_76937) - std::fabs(q3_76938)); (t173842 / (num(a2_76937) - num(R3_76921))); }))}; call(G.clamp4_222, undefined, t173841, uint32_t(1)); })), 1.25)); })));
if (less(top2_76940, Value((num(h4_76913) * 0.12)), 1)) {
(void)({ const Value t173844 = g_76935; ({ const Value t173845[] = {listed({listed({add(x_76910, Value(q3_76938)), add(add(y_76912, Value((num(up6_76920) * Jpow(std::fabs(u_76939), 4.0)))), t_76923)}), listed({add(x_76910, Value(({ double t173847 = q3_76938; (t173847 * num((equal(kind3_76917, TX(158)) ? Value(1.0) : ({ const Value t173846[] = {Value(1.0), Value((num(R3_76921) / num(a2_76937))), Value((num(top2_76940) / num(h4_76913)))}; call(G.mix3_223, undefined, t173846, uint32_t(3)); })))); }))), Value(({ Value t173848 = add(y_76912, top2_76940); (num(t173848) - (0.05 * num(h4_76913))); }))})})}; invoke(t173844, NM(2), SITE(115333), t173845, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t173849 = P14_76909; ({ const Value t173850[] = {g_76935, ({ const Value t173851[] = {K_76908, Value(0.13)}; call(G.shade7_2973, undefined, t173851, uint32_t(2)); }), Value(0.7)}; invoke(t173849, NM(246), SITE(115334), t173850, uint32_t(3)); }); });
}
}
if (truthy(get(o_76915, NM(1542), SITE(115335)))) {
{
(void)({ const Value t173852 = P14_76909; ({ const Value t173853[] = {({ const Value t173854 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t173855[] = {Value(function(w12724, "", 1, {x_76910, W8_76919, R3_76921, y_76912, h4_76913}, 2))}; invoke(t173854, NM(16), SITE(115336), t173855, uint32_t(1)); }); }), ({ const Value t173856[] = {K_76908, Value(0.08)}; call(G.shade7_2973, undefined, t173856, uint32_t(2)); }), Value(0.8)}; invoke(t173852, NM(246), SITE(115337), t173853, uint32_t(3)); }); });
}
}
(void)({ const Value t173857 = P14_76909; ({ const Value t173858[] = {listed({listed({Value((num(x_76910) - num((equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919)))), add(y_76912, (equal(kind3_76917, TX(158)) ? Value(0.0) : up6_76920))}), listed({Value((num(x_76910) - (num(W8_76919) * 0.5))), y_76912, x_76910, y_76912}), listed({add(x_76910, Value((num(W8_76919) * 0.5))), y_76912, add(x_76910, (equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919)), add(y_76912, (equal(kind3_76917, TX(158)) ? Value(0.0) : up6_76920))}), listed({add(x_76910, Value((num((equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919)) * 0.98))), Value(({ double t173859 = (num(y_76912) - num(t_76923)); (t173859 + (equal(kind3_76917, TX(158)) ? 0.0 : (num(up6_76920) * 0.8))); }))}), listed({add(x_76910, Value((num(W8_76919) * 0.5))), Value((num(y_76912) - num(t_76923))), x_76910, Value((num(y_76912) - num(t_76923)))}), listed({Value((num(x_76910) - (num(W8_76919) * 0.5))), Value((num(y_76912) - num(t_76923))), Value((num(x_76910) - (num((equal(kind3_76917, TX(158)) ? R3_76921 : W8_76919)) * 0.98))), Value(({ double t173860 = (num(y_76912) - num(t_76923)); (t173860 + (equal(kind3_76917, TX(158)) ? 0.0 : (num(up6_76920) * 0.8))); }))})}), ({ const Value t173861 = K_76908; ({ const Value t173862[] = {({ const Value t173863 = K_76908; ({ const Value t173864[] = {({ const Value t173865 = get(K_76908, NM(171), SITE(115338)); ({ const Value t173866[] = {({ const Value t173867 = get(o_76915, NM(1290), SITE(115339)); truthy(t173867) ? t173867 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t173865, NM(267), SITE(115340), t173866, uint32_t(1)); }); }), G.BLACK20_2948, Value(0.25)}; invoke(t173863, NM(234), SITE(115341), t173864, uint32_t(3)); }); })}; invoke(t173861, NM(233), SITE(115342), t173862, uint32_t(1)); }); }), Value(false)}; invoke(t173857, NM(481), SITE(115343), t173858, uint32_t(3)); }); });
Value rr2_76926 = (equal(kind3_76917, TX(158)) ? Value((num(R3_76921) - 0.1)) : R3_76921); Value q2_76927 = ({ const Value t173868 = get(o_76915, NM(1066), SITE(115344)); truthy(t173868) ? t173868 : col_76914; });
(void)({ const Value t173869 = P14_76909; ({ const Value t173870[] = {Value((num(x_76910) - num(rr2_76926))), Value((num(add(y_76912, h4_76913)) - 0.02)), Value((num(rr2_76926) * 2.0)), Value(Jmax(0.16, (num(h4_76913) * 0.085))), q2_76927}; invoke(t173869, NM(82), SITE(115345), t173870, uint32_t(5)); }); });
if ((!equal(get(o_76915, NM(503), SITE(115346)), Value(false)) && less(get(P14_76909, NM(235), SITE(115347)), Value(2.0), 1))) {
for (Walk t173871(listed({Value((-1.0)), Value(1.0)})); t173871.next();) { Value d_76942 = t173871.now();
(void)({ const Value t173872 = P14_76909; ({ const Value t173873[] = {listed({listed({add(x_76910, Value((num(d_76942) * num(rr2_76926)))), Value((num(add(y_76912, h4_76913)) - 0.05))}), listed({add(x_76910, Value((num(d_76942) * num(add(rr2_76926, Value(0.1)))))), ({ Value t173874 = add(y_76912, h4_76913); add(t173874, Value((num(h4_76913) * 0.2))); })}), listed({add(x_76910, Value((num(d_76942) * (num(rr2_76926) - 0.16)))), ({ Value t173875 = add(y_76912, h4_76913); add(t173875, Value((num(h4_76913) * 0.085))); })})}), q2_76927}; invoke(t173872, NM(245), SITE(115348), t173873, uint32_t(2)); }); });
}
}
return undefined;
}
// function 94207
Value w12740(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_77041 = c.fn->held_()[0]; const Value n3_77039 = c.fn->held_()[1]; const Value wide4_77040 = c.fn->held_()[2]; const Value lay3_77045 = c.fn->held_()[3]; const Value high4_77042 = c.fn->held_()[4]; const Value rx_77043 = c.fn->held_()[5]; const Value ry_77044 = c.fn->held_()[6];  Value s2_77046 = c[0]; 
Value fork2_77047 = add(low9_77041, Value(0.06)); Value m3_77048 = listed({({ const Value t174050[] = {Value(0.0), Value(0.0), Value(0.0), fork2_77047, Value(0.03), Value(0.022)}; call(G.stick3_2252, undefined, t174050, uint32_t(6)); })}); Value bark2_77049 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_77047}), listed({Value((-0.008)), add(fork2_77047, Value(0.1))}), listed({Value(0.008), add(fork2_77047, Value(0.1))}), listed({Value(0.022), fork2_77047}), listed({Value(0.034), Value(0.0)})});
{ double i_77052 = 0.0;
for (; less(Value(i_77052), n3_77039, 0); (i_77052 = (i_77052 + 1.0))) {
{
Value a2_77053 = add(Value((i_77052 * 2.4)), s2_77046); double q2_77054 = std::sqrt(((i_77052 + 0.5) / num(n3_77039))); double x_77055 = ({ double t174052 = ((std::cos(num(a2_77053)) * num(wide4_77040)) * q2_77054); (t174052 * (truthy(lay3_77045) ? 1.0 : 0.92)); }); Value y_77056 = ({ const Value t174053[] = {add(low9_77041, Value(0.1)), high4_77042, Value((0.5 + ((0.5 * std::sin(num(a2_77053))) * q2_77054)))}; call(G.mix3_223, undefined, t174053, uint32_t(3)); });
(void)({ const Value t174054 = m3_77048; ({ const Value t174055[] = {({ const Value t174056[] = {Value(({ double t174057 = (num(s2_77046) * 13.0); (t174057 + i_77052); })), Value(x_77055), y_77056, Value((num(rx_77043) * (0.8 + (0.5 * num(({ const Value t174058[] = {s2_77046, Value(i_77052)}; call(G.hash_226, undefined, t174058, uint32_t(2)); })))))), Value((num(ry_77044) * (0.8 + (0.5 * num(({ const Value t174059[] = {s2_77046, Value(i_77052), Value(2.0)}; call(G.hash_226, undefined, t174059, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2255, undefined, t174056, uint32_t(7)); })}; invoke(t174054, NM(2), SITE(115422), t174055, uint32_t(1)); }); });
}
} }
{ double i_77057 = 0.0;
for (; (i_77057 < 5.0); (i_77057 = (i_77057 + 1.0))) {
{
double x_77058 = (((((i_77057 / 4.0) * 2.0) - 1.0) * num(wide4_77040)) * 0.62);
(void)({ const Value t174061 = m3_77048; ({ const Value t174062[] = {({ const Value t174063[] = {Value(0.0), Value((num(low9_77041) * 0.8)), Value(x_77058), ({ const Value t174064[] = {low9_77041, high4_77042, Value(0.5)}; call(G.mix3_223, undefined, t174064, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2252, undefined, t174063, uint32_t(6)); })}; invoke(t174061, NM(2), SITE(115423), t174062, uint32_t(1)); }); });
}
} }
Value g_77050 = ({ const Value t174065[] = {m3_77048}; call(G.many3_2251, undefined, t174065, uint32_t(1)); }); Value f3_77051 = Value(array());
{ double i_77059 = 0.0;
for (; (i_77059 <= 14.0); (i_77059 = (i_77059 + 1.0))) {
{
double a2_77060 = ((-0.25) + (((M_PI + 0.5) * i_77059) / 14.0));
(void)({ const Value t174067 = f3_77051; ({ const Value t174068[] = {listed({Value(({ double t174070 = (std::cos(a2_77060) * num(add(wide4_77040, Value((num(rx_77043) * 0.6))))); (t174070 * (1.0 - (0.1 * num(({ const Value t174069[] = {s2_77046, Value(i_77059), Value(5.0)}; call(G.hash_226, undefined, t174069, uint32_t(3)); }))))); })), Value(({ double t174073 = (num(add(low9_77041, high4_77042)) / 2.0); (t174073 + ({ double t174072 = (std::sin(a2_77060) * num(add(Value(((num(high4_77042) - num(low9_77041)) / 2.0)), ry_77044))); (t174072 * (1.0 - (0.08 * num(({ const Value t174071[] = {s2_77046, Value(i_77059), Value(6.0)}; call(G.hash_226, undefined, t174071, uint32_t(3)); }))))); })); }))})}; invoke(t174067, NM(2), SITE(115424), t174068, uint32_t(1)); }); });
}
} }
(void)({ const Value t174074 = bark2_77049; set(g_77050, NM(209), t174074, SITE(115425)); t174074; });
(void)({ const double t174075 = 22.0; set(g_77050, NM(1420), Value(t174075), SITE(115426)); t174075; });
(void)({ const Value t174077 = ({ Arr* t174076 = array(5); t174076->push(listed({Value(0.025), Value(0.0)})); t174076->push(listed({Value(0.02), low9_77041})); spread(t174076, f3_77051); t174076->push(listed({Value((-0.02)), low9_77041})); t174076->push(listed({Value((-0.025)), Value(0.0)})); Value{t174076}; }); set(g_77050, NM(337), t174077, SITE(115427)); t174077; });
return g_77050;
}
// take 94245
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77077 = c[0]; 
Value m3_77078 = Value(array());
{ double i_77080 = 0.0;
for (; (i_77080 < 7.0); (i_77080 = (i_77080 + 1.0))) {
{
double u_77081 = (((i_77080 / 6.0) * 2.0) - 1.0); double L3_77082 = (0.8 + (0.2 * num(({ const Value t174091[] = {s2_77077, Value(i_77080), Value(2.0)}; call(G.hash_226, undefined, t174091, uint32_t(3)); })))); double a2_77083 = ((u_77081 * 0.1) + (0.05 * (num(({ const Value t174092[] = {s2_77077, Value(i_77080)}; call(G.hash_226, undefined, t174092, uint32_t(2)); })) - 0.5))); double x12_77084 = ((u_77081 * 0.13) + ((std::sin(a2_77083) * L3_77082) * 0.7)); double y12_77085 = (L3_77082 * 0.82); double x2_77086 = (x12_77084 + ((u_77081 >= 0.0) ? 0.1 : (-0.1))); double y2_77087 = L3_77082;
(void)({ const Value t174093 = m3_77078; ({ const Value t174094[] = {({ const Value t174095[] = {Value((u_77081 * 0.13)), Value(0.0), Value(x12_77084), Value(y12_77085), Value(0.007), Value(0.005)}; call(G.stick3_2252, undefined, t174095, uint32_t(6)); }), ({ const Value t174096[] = {Value(x12_77084), Value(y12_77085), Value(x2_77086), Value((y2_77087 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2252, undefined, t174096, uint32_t(6)); })}; invoke(t174093, NM(2), SITE(115432), t174094, uint32_t(2)); }); });
{ double e_77088 = 0.0;
for (; (e_77088 < 6.0); (e_77088 = (e_77088 + 1.0))) {
{
double v_77089 = (0.42 + (0.11 * e_77088));
(void)({ const Value t174098 = m3_77078; ({ const Value t174099[] = {({ const Value t174100[] = {Value(({ double t174102 = ({ double t174101 = (num(s2_77077) * 9.0); (t174101 + (i_77080 * 7.0)); }); (t174102 + e_77088); })), ({ Value t174105 = ({ const Value t174103[] = {Value((u_77081 * 0.13)), Value(x12_77084), Value(v_77089)}; call(G.mix3_223, undefined, t174103, uint32_t(3)); }); add(t174105, Value((0.09 * (num(({ const Value t174104[] = {s2_77077, Value(i_77080), Value((e_77088 + 9.0))}; call(G.hash_226, undefined, t174104, uint32_t(3)); })) - 0.5)))); }), Value(((y12_77085 * v_77089) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2255, undefined, t174100, uint32_t(7)); })}; invoke(t174098, NM(2), SITE(115433), t174099, uint32_t(1)); }); });
}
} }
(void)({ const Value t174106 = m3_77078; ({ const Value t174107[] = {({ const Value t174108[] = {Value(({ double t174109 = (num(s2_77077) * 7.0); (t174109 + i_77080); })), Value(x2_77086), Value((y2_77087 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t174108, uint32_t(7)); })}; invoke(t174106, NM(2), SITE(115434), t174107, uint32_t(1)); }); });
}
} }
Value g_77079 = ({ const Value t174110[] = {m3_77078}; call(G.many3_2251, undefined, t174110, uint32_t(1)); });
(void)({ const double t174111 = 16.0; set(g_77079, NM(1420), Value(t174111), SITE(115435)); t174111; });
(void)({ const Value t174112 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_77079, NM(337), t174112, SITE(115436)); t174112; });
return g_77079;
}
// sasa 94280
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77107 = c[0]; 
Value m3_77108 = Value(array());
{ double i_77109 = 0.0;
for (; (i_77109 < 10.0); (i_77109 = (i_77109 + 1.0))) {
{
double a2_77110 = ((-1.1) + ((2.2 * i_77109) / 9.0)); double L3_77111 = (0.5 + (0.45 * num(({ const Value t174141[] = {s2_77107, Value(i_77109)}; call(G.hash_226, undefined, t174141, uint32_t(2)); }))));
(void)({ const Value t174142 = m3_77108; ({ const Value t174143[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_77110) * L3_77111) * 0.6) - 0.05)), Value(((std::cos(a2_77110) * L3_77111) * 0.7))}), listed({Value((std::sin(a2_77110) * L3_77111)), Value((std::cos(a2_77110) * L3_77111))}), listed({Value((((std::sin(a2_77110) * L3_77111) * 0.6) + 0.06)), Value(((std::cos(a2_77110) * L3_77111) * 0.6))})})}; invoke(t174142, NM(2), SITE(115444), t174143, uint32_t(1)); }); });
}
} }
return ({ const Value t174144[] = {m3_77108}; call(G.many3_2251, undefined, t174144, uint32_t(1)); });
}
// pleasureship 97467
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value K_77967 = c[0]; Value i_77968 = c[1]; Value T4_77969 = c[2]; 
const Value t175977 = listOf(({ const Value t175973[] = {({ Value t175976 = get(K_77967, NM(123), SITE(116347)); add(t175976, Value((300.0 * num(({ const Value t175974 = T4_77969; ({ const Value t175975[] = {Value(1.0)}; invoke(t175974, NM(126), SITE(116348), t175975, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2036, undefined, t175973, uint32_t(4)); })); Value u_77970 = element(t175977, 0.0); Value off3_77971 = element(t175977, 1.0); Value h4_77972 = element(t175977, 2.0); Value z_77973 = add(get(i_77968, NM(108), SITE(116349)), off3_77971); Value P14_77974 = ({ const Value t175978[] = {K_77967, ({ const Value t175979 = K_77967; ({ const Value t175980[] = {add(get(i_77968, NM(77), SITE(116350)), u_77970), z_77973}; invoke(t175979, NM(296), SITE(116351), t175980, uint32_t(2)); }); }), ({ const Value t175981 = K_77967; ({ const Value t175982[] = {Value(0.0), z_77973}; invoke(t175981, NM(297), SITE(116352), t175982, uint32_t(2)); }); }), Value(({ Value t175983 = get(K_77967, NM(181), SITE(116353)); (num(t175983) / num(add(z_77973, get(K_77967, NM(285), SITE(116354))))); })), get(T4_77969, NM(48), SITE(116355)), ({ const Value t175984[] = {h4_77972, Value(0.26)}; call(G.broad_2038, undefined, t175984, uint32_t(2)); })}; call(G.pen6_2956, undefined, t175978, uint32_t(6)); }); Value q2_77975 = get(T4_77969, NM(240), SITE(116356));
(void)({ const Value t175985 = P14_77974; ({ const Value t175986[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175987[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_77975, undefined, t175987, uint32_t(1)); })}; invoke(t175985, NM(245), SITE(116357), t175986, uint32_t(2)); }); });
(void)({ const Value t175988 = P14_77974; ({ const Value t175989[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t175990[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_77975, undefined, t175990, uint32_t(1)); })}; invoke(t175988, NM(245), SITE(116358), t175989, uint32_t(2)); }); });
(void)({ const Value t175991 = P14_77974; ({ const Value t175992[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t175993[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77975, undefined, t175993, uint32_t(1)); })}; invoke(t175991, NM(82), SITE(116359), t175992, uint32_t(5)); }); });
(void)({ const Value t175994 = P14_77974; ({ const Value t175995[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t175996[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_77975, undefined, t175996, uint32_t(1)); })}; invoke(t175994, NM(82), SITE(116360), t175995, uint32_t(5)); }); });
(void)({ const Value t175997[] = {K_77967, P14_77974, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_77968, NM(106), SITE(116361)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2972, undefined, t175997, uint32_t(10)); });
(void)({ const Value t175998[] = {K_77967, P14_77974, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_77968, NM(106), SITE(116362)), Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2972, undefined, t175998, uint32_t(10)); });
(void)({ const Value t175999 = P14_77974; ({ const Value t176000[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t176001[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_77975, undefined, t176001, uint32_t(1)); })}; invoke(t175999, NM(82), SITE(116363), t176000, uint32_t(5)); }); });
(void)({ const Value t176002 = P14_77974; ({ const Value t176003[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_77969, NM(48), SITE(116364)), Value(1.0)}; invoke(t176002, NM(246), SITE(116365), t176003, uint32_t(3)); }); });
(void)({ const Value t176004 = P14_77974; ({ const Value t176005[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t176006[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_77975, undefined, t176006, uint32_t(1)); }), Value(false)}; invoke(t176004, NM(82), SITE(116366), t176005, uint32_t(6)); }); });
return undefined;
}
// tetra 97905
Value w12928(const Call& c) { (void)c;     Value P14_78263 = c[0]; Value a2_78264 = c[1]; Value b_78265 = c[2]; Value q2_78266 = c[3]; Value t176978 = c[4]; if (t176978.undef()) t176978 = Value(1.0); Value k_78267 = t176978; 
(void)({ const Value t176979 = P14_78263; ({ const Value t176980[] = {listed({listed({Value((num(a2_78264) - (1.0 * num(k_78267)))), b_78265}), listed({Value((num(a2_78264) - (0.55 * num(k_78267)))), add(b_78265, Value((0.15 * num(k_78267))))}), listed({Value((num(a2_78264) - (0.25 * num(k_78267)))), add(b_78265, Value((0.8 * num(k_78267))))}), listed({Value((num(a2_78264) - (0.28 * num(k_78267)))), add(b_78265, Value((1.6 * num(k_78267))))}), listed({add(a2_78264, Value((0.28 * num(k_78267)))), add(b_78265, Value((1.6 * num(k_78267))))}), listed({add(a2_78264, Value((0.25 * num(k_78267)))), add(b_78265, Value((0.8 * num(k_78267))))}), listed({add(a2_78264, Value((0.55 * num(k_78267)))), add(b_78265, Value((0.15 * num(k_78267))))}), listed({add(a2_78264, Value((1.0 * num(k_78267)))), b_78265}), listed({add(a2_78264, Value((0.8 * num(k_78267)))), Value((num(b_78265) - (0.4 * num(k_78267))))}), listed({a2_78264, add(b_78265, Value((0.1 * num(k_78267))))}), listed({Value((num(a2_78264) - (0.8 * num(k_78267)))), Value((num(b_78265) - (0.4 * num(k_78267))))})}), q2_78266}; invoke(t176979, NM(245), SITE(116867), t176980, uint32_t(2)); }); });
return undefined;
}
// function 100227
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value e_79415 = c[0]; 
return ({ const Value t179873 = ({ const Value t179871[] = {e_79415}; call(G.fair4_3154, undefined, t179871, uint32_t(1)); }); !truthy(t179873) ? t179873 : Value(!truthy(({ const Value t179872[] = {e_79415}; call(G.white_3156, undefined, t179872, uint32_t(1)); }))); });
}
// back 100392
Value w13149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_79440 = c[0]; 
while (less(get(self, NM(235), SITE(118518)), m3_79440, 1)) {
{
if (less(({ Value t179947 = get(self, NM(112), SITE(118519)); add(t179947, get(self, NM(235), SITE(118520))); }), Value(1.0), 0)) {
(void)({ const Value t179948 = self; ({ const Value t179949[] = {Value((G.BLOCK2_3189 * 4.0)), Value(0.0)}; invoke(t179948, NM(419), SITE(118521), t179949, uint32_t(2)); }); });
}
Value i_79441 = ({ Value t179950 = get(self, NM(112), SITE(118522)); add(t179950, get(self, NM(235), SITE(118523))); }); Value s2_79442 = ({ Value t179952 = get(self, NM(98), SITE(118524)); add(t179952, Value(({ Value t179951 = get(self, NM(235), SITE(118525)); (num(t179951) * G.STEP9_3188); }))); }); Value a1_79443 = element(get(self, NM(1385), SITE(118526)), i_79441); Value want_79444 = ({ const Value t179953 = self; ({ const Value t179954[] = {Value((num(s2_79442) - G.STEP9_3188))}; invoke(t179953, NM(3082), SITE(118527), t179954, uint32_t(1)); }); }); Value was_79445 = ({ const Value t179955 = self; ({ const Value t179956[] = {s2_79442}; invoke(t179955, NM(3082), SITE(118528), t179956, uint32_t(1)); }); }); Value k1_79446 = (less(get(self, NM(235), SITE(118530)), Value(0.0), 0) ? ({ Value t179957 = get(self, NM(988), SITE(118529)); element(t179957, add(i_79441, Value(1.0))); }) : Value(0.0)); Value k_79447 = ({ const Value t179958[] = {Value(({ double t179961 = ({ double t179959 = (num(was_79445) - num(want_79444)); (t179959 / G.STEP9_3188); }); (t179961 - num(({ const Value t179960[] = {Value(((num(want_79444) - num(a1_79443)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_222, undefined, t179960, uint32_t(3)); }))); })), Value((-G.BEND2_3190)), Value(G.BEND2_3190)}; call(G.clamp4_222, undefined, t179958, uint32_t(3)); }); Value k0_79448 = (less(get(self, NM(235), SITE(118531)), Value(0.0), 0) ? add(k1_79446, ({ const Value t179962[] = {Value((num(k_79447) - num(k1_79446))), Value(((-0.000022) * G.STEP9_3188)), Value((0.000022 * G.STEP9_3188))}; call(G.clamp4_222, undefined, t179962, uint32_t(3)); })) : Value(0.0)); double a2_79449 = (num(a1_79443) - (num(k0_79448) * G.STEP9_3188));
(void)({ const Value t179963 = k0_79448; put(get(self, NM(988), SITE(118532)), i_79441, t179963); t179963; });
(void)({ Value t179965 = get(self, NM(1385), SITE(118533)); ({ const double t179964 = a2_79449; put(t179965, Value((num(i_79441) - 1.0)), Value(t179964)); t179964; }); });
(void)({ Value t179969 = get(self, NM(83), SITE(118535)); double t179970 = (num(i_79441) - 1.0); ({ const double t179968 = ({ Value t179967 = element(get(self, NM(83), SITE(118534)), i_79441); (num(t179967) - ({ double t179966 = std::sin((num(add(Value(a2_79449), a1_79443)) / 2.0)); (t179966 * G.STEP9_3188); })); }); put(t179969, Value(t179970), Value(t179968)); t179968; }); });
(void)({ Value t179974 = get(self, NM(623), SITE(118537)); double t179975 = (num(i_79441) - 1.0); ({ const Value t179973 = ({ Value t179972 = element(get(self, NM(623), SITE(118536)), i_79441); add(t179972, Value(({ double t179971 = std::cos((num(add(Value(a2_79449), a1_79443)) / 2.0)); (t179971 * G.STEP9_3188); }))); }); put(t179974, Value(t179975), t179973); t179973; }); });
({ const Value t179976 = self; const Value t179978 = get(t179976, NM(235), SITE(118538)); const double t179979 = (num(t179978) - 1.0); set(t179976, NM(235), Value(t179979), SITE(118539)); t179979; });
}
}
return undefined;
}
// function 100561
Value w13172(const Call& c) { (void)c;     Value q2_79581 = c[0]; 
return Value(less(element(q2_79581, 5.0), Value(0.12), 1));
}
// free 100677
Value w13187(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_79560 = c.fn->held_()[0];   
return ({ const Value t180274 = get(self, NM(312), SITE(118791)); ({ const Value t180275[] = {t_79560}; invoke(t180274, NM(928), SITE(118792), t180275, uint32_t(1)); }); });
}
// sizeOf 100732
Value w13193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79658 = c[0]; 
Value S37_79659 = get(self, NM(3090), SITE(118840)); double most_79660 = (truthy(({ const Value t180325 = G.SMALL5_3197; ({ const Value t180326[] = {name_79658}; invoke(t180325, NM(57), SITE(118841), t180326, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T4_79661 = ({ const Value t180328 = self; Value t180327 = get(t180328, NM(3091), SITE(118842)); if (!truthy(t180327)) { t180327 = construct(global(NM(396), SITE(118844)), nullptr, uint32_t(0)); set(t180328, NM(3091), t180327, SITE(118843)); } t180327; });
if (!truthy(S37_79659)) {
return Value(most_79660);
}
Value v_79662 = ({ const Value t180329 = T4_79661; ({ const Value t180330[] = {name_79658}; invoke(t180329, NM(176), SITE(118845), t180330, uint32_t(1)); }); });
if (({ Value t180331 = v_79662; equal(t180331, ({ 0.0; undefined; })); })) {
{
Box* w_79663 = box(Value(0.1)); Box* h4_79664 = box(Value(1.0));

(void)f13194(element(S37_79659, name_79658), w_79663, h4_79664);
(void)f13194(element(S37_79659, add(name_79658, TX(104))), w_79663, h4_79664);
(void)({ const Value t180332 = T4_79661; ({ const Value t180333[] = {name_79658, (v_79662 = Value(({ double t180334 = (0.455 / num(w_79663->v)); Jmin(Jmin(most_79660, t180334), (0.955 / num(h4_79664->v))); })))}; invoke(t180332, NM(179), SITE(118846), t180333, uint32_t(2)); }); });
}
}
return v_79662;
}
// function 100887
Value w13202(const Call& c) { (void)c; Value self = c.self;    Value a2_79698 = c[0]; Value b_79699 = c[1]; 
Value out10_79700 = Value(array());
(void)({ const Value t180408 = self; ({ const Value t180409[] = {Value((num(add(a2_79698, b_79699)) / 2.0)), Value(function(w13203, "", 1, {a2_79698, b_79699, out10_79700}, 2)), Value(1100.0), Value(4.0)}; invoke(t180408, NM(1776), SITE(118919), t180409, uint32_t(4)); }); });
return out10_79700;
}
// hut 103162
Value w13342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80500 = c[0]; Value d_80501 = c[1]; Value w_80502 = c[2]; Value h4_80503 = c[3]; Value c2_80504 = c[4]; Value trim_80505 = c[5]; Value t181587 = c[6]; if (t181587.undef()) t181587 = Value(object()); const Value t181588 = t181587; needObject(t181588); Value t181589 = get(t181588, NM(127), SITE(119622)); if (t181589.undef()) t181589 = Value(5.0); Value deep4_80506 = t181589; Value t181590 = get(t181588, NM(861), SITE(119623)); if (t181590.undef()) t181590 = Value(0.24); Value door4_80507 = t181590; Value t181591 = get(t181588, NM(1560), SITE(119624)); if (t181591.undef()) t181591 = Value(0.0); Value porch_80508 = t181591; Value t181592 = get(t181588, NM(48), SITE(119625)); if (t181592.undef()) t181592 = Value(0.0); Value line8_80509 = t181592; Value t181593 = get(t181588, NM(518), SITE(119626)); if (t181593.undef()) t181593 = Value(0.0); Value tank3_80510 = t181593; 
(void)({ const Value t181594 = self; ({ const Value t181595[] = {add(X_80500, Value((num(w_80502) / 2.0))), d_80501}; invoke(t181594, NM(53), SITE(119627), t181595, uint32_t(2)); }); });
Value D9_80511 = add(d_80501, deep4_80506);
(void)({ const Value t181596 = self; ({ const Value t181597[] = {X_80500, add(X_80500, w_80502), d_80501, D9_80511, Value(0.0), h4_80503, c2_80504}; invoke(t181596, NM(82), SITE(119628), t181597, uint32_t(7)); }); });
(void)({ const Value t181598 = self; ({ const Value t181599[] = {X_80500, add(X_80500, w_80502), Value(0.0), Value(0.72), Value((num(d_80501) - 0.02)), ({ const Value t181600[] = {trim_80505, Value(0.82)}; call(G.dim6_3307, undefined, t181600, uint32_t(2)); })}; invoke(t181598, NM(341), SITE(119629), t181599, uint32_t(6)); }); });
(void)({ const Value t181601 = self; ({ const Value t181602[] = {Value((num(X_80500) - 0.02)), d_80501, D9_80511, Value(0.0), Value(0.72), ({ const Value t181603[] = {trim_80505, Value(0.68)}; call(G.dim6_3307, undefined, t181603, uint32_t(2)); })}; invoke(t181601, NM(84), SITE(119630), t181602, uint32_t(6)); }); });
Value q2_80512 = add(X_80500, Value((num(w_80502) * num(door4_80507))));
(void)({ const Value t181604 = self; ({ const Value t181605[] = {Value((num(q2_80512) - 0.5)), add(q2_80512, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_80501) - 0.04)), ({ const Value t181606[] = {trim_80505, Value(1.1)}; call(G.dim6_3307, undefined, t181606, uint32_t(2)); })}; invoke(t181604, NM(341), SITE(119631), t181605, uint32_t(6)); }); });
(void)({ const Value t181607 = self; ({ const Value t181608[] = {Value((num(q2_80512) - 0.42)), add(q2_80512, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_80501) - 0.05)), ({ const Value t181609[] = {get(G.C2_3308, NM(621), SITE(119632)), Value(0.7)}; call(G.dim6_3307, undefined, t181609, uint32_t(2)); })}; invoke(t181607, NM(341), SITE(119633), t181608, uint32_t(6)); }); });
for (Walk t181610((less(w_80502, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t181610.next();) { Value u_80514 = t181610.now();
{
Value x_80515 = add(X_80500, Value((num(w_80502) * num(u_80514))));
(void)({ const Value t181611 = self; ({ const Value t181612[] = {Value((num(x_80515) - 0.52)), add(x_80515, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_80501) - 0.04)), ({ const Value t181613[] = {trim_80505, Value(1.1)}; call(G.dim6_3307, undefined, t181613, uint32_t(2)); })}; invoke(t181611, NM(341), SITE(119634), t181612, uint32_t(6)); }); });
(void)({ const Value t181614 = self; ({ const Value t181615[] = {Value((num(x_80515) - 0.42)), add(x_80515, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_80501) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t181614, NM(341), SITE(119635), t181615, uint32_t(6)); }); });
{ double i_80516 = 1.0;
for (; (i_80516 < 4.0); (i_80516 = (i_80516 + 1.0))) {
(void)({ const Value t181617 = self; ({ const Value t181618[] = {Value((({ double t181619 = (num(x_80515) - 0.42); (t181619 + (i_80516 * 0.21)); }) - 0.012)), Value((({ double t181620 = (num(x_80515) - 0.42); (t181620 + (i_80516 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_80501) - 0.06)), get(G.C2_3308, NM(1699), SITE(119636))}; invoke(t181617, NM(341), SITE(119637), t181618, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181621 = self; ({ const Value t181622[] = {Value((num(X_80500) - 0.03)), add(d_80501, Value((num(deep4_80506) * 0.4))), add(add(d_80501, Value((num(deep4_80506) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t181621, NM(84), SITE(119638), t181622, uint32_t(6)); }); });
double R3_80513 = 0.46;
(void)({ const Value t181623 = self; ({ const Value t181624[] = {X_80500, add(X_80500, w_80502), h4_80503, add(h4_80503, Value(R3_80513)), d_80501, ({ const Value t181625[] = {c2_80504, Value(0.98)}; call(G.dim6_3307, undefined, t181625, uint32_t(2)); })}; invoke(t181623, NM(341), SITE(119639), t181624, uint32_t(6)); }); });
(void)({ const Value t181626 = self; ({ const Value t181627[] = {X_80500, add(X_80500, w_80502), h4_80503, add(h4_80503, Value(R3_80513)), D9_80511, ({ const Value t181628[] = {c2_80504, Value(0.7)}; call(G.dim6_3307, undefined, t181628, uint32_t(2)); })}; invoke(t181626, NM(341), SITE(119640), t181627, uint32_t(6)); }); });
(void)({ const Value t181629 = self; ({ const Value t181630[] = {X_80500, d_80501, D9_80511, h4_80503, add(h4_80503, Value(R3_80513)), ({ const Value t181631[] = {c2_80504, Value(0.76)}; call(G.dim6_3307, undefined, t181631, uint32_t(2)); })}; invoke(t181629, NM(84), SITE(119641), t181630, uint32_t(6)); }); });
(void)({ const Value t181632 = self; ({ const Value t181633[] = {add(X_80500, w_80502), d_80501, D9_80511, h4_80503, add(h4_80503, Value(R3_80513)), ({ const Value t181634[] = {c2_80504, Value(0.82)}; call(G.dim6_3307, undefined, t181634, uint32_t(2)); })}; invoke(t181632, NM(84), SITE(119642), t181633, uint32_t(6)); }); });
(void)({ const Value t181635 = self; ({ const Value t181636[] = {Value((num(X_80500) - 0.04)), add(add(X_80500, w_80502), Value(0.04)), Value((num(h4_80503) - 0.1)), add(h4_80503, Value(0.02)), Value((num(d_80501) - 0.05)), ({ const Value t181637[] = {trim_80505, Value(0.95)}; call(G.dim6_3307, undefined, t181637, uint32_t(2)); })}; invoke(t181635, NM(341), SITE(119643), t181636, uint32_t(6)); }); });
{
Value x_80517 = add(X_80500, Value((num(w_80502) * 0.38))); double y_80518 = ((2.42 < (num(h4_80503) - 0.3)) ? 2.42 : 1.6);
{ double i_80519 = 0.0;
for (; (i_80519 < 5.0); (i_80519 = (i_80519 + 1.0))) {
{
double a2_80520 = (i_80519 * 1.2566);
(void)({ const Value t181639 = self; ({ const Value t181640[] = {add(x_80517, Value((std::cos(a2_80520) * 0.17))), Value((y_80518 + (std::sin(a2_80520) * 0.17))), Value(0.1), Value((num(d_80501) - 0.03)), ({ const Value t181641[] = {trim_80505, Value(1.15)}; call(G.dim6_3307, undefined, t181641, uint32_t(2)); })}; invoke(t181639, NM(231), SITE(119644), t181640, uint32_t(5)); }); });
}
} }
(void)({ const Value t181642 = self; ({ const Value t181643[] = {x_80517, Value(y_80518), Value(0.09), Value((num(d_80501) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t181642, NM(231), SITE(119645), t181643, uint32_t(5)); }); });
}
if (truthy(porch_80508)) {
{
for (Walk t181644(listed({Value(0.05), Value(0.5), Value(0.95)})); t181644.next();) { Value e_80521 = t181644.now();
(void)({ const Value t181645 = self; ({ const Value t181646[] = {add(X_80500, Value((num(w_80502) * num(e_80521)))), Value((num(d_80501) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t181647[] = {get(G.C2_3308, NM(621), SITE(119646)), Value(0.9)}; call(G.dim6_3307, undefined, t181647, uint32_t(2)); })}; invoke(t181645, NM(460), SITE(119647), t181646, uint32_t(6)); }); });
}
(void)({ const Value t181648 = self; ({ const Value t181649[] = {Value((num(X_80500) - 0.2)), add(add(X_80500, w_80502), Value(0.2)), Value((num(d_80501) - 2.2)), d_80501, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t181648, NM(418), SITE(119648), t181649, uint32_t(7)); }); });
{ double i_80522 = 0.0;
for (; ({ double t181651 = i_80522; (t181651 < (num(w_80502) / 0.5)); }); (i_80522 = (i_80522 + 1.0))) {
(void)({ const Value t181652 = self; ({ const Value t181653[] = {Value(({ double t181654 = (num(X_80500) - 0.15); (t181654 + (i_80522 * 0.5)); })), ({ Value t181655 = add(X_80500, Value(0.1)); add(t181655, Value((i_80522 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_80501) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t181652, NM(341), SITE(119649), t181653, uint32_t(6)); }); });
} }
(void)({ const Value t181656 = self; ({ const Value t181657[] = {add(X_80500, Value(0.2)), Value((num(add(X_80500, w_80502)) - 0.2)), Value((num(d_80501) - 1.6)), d_80501, Value(0.0), Value(0.3), ({ const Value t181658[] = {c2_80504, Value(0.8)}; call(G.dim6_3307, undefined, t181658, uint32_t(2)); })}; invoke(t181656, NM(82), SITE(119650), t181657, uint32_t(7)); }); });
}
}
if (truthy(tank3_80510)) {
{
(void)({ const Value t181659 = self; ({ const Value t181660[] = {Value((num(add(X_80500, w_80502)) - 1.5)), Value((num(add(X_80500, w_80502)) - 0.5)), add(d_80501, Value(2.0)), add(d_80501, Value(3.0)), h4_80503, add(h4_80503, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t181659, NM(82), SITE(119651), t181660, uint32_t(7)); }); });
}
}
if (truthy(line8_80509)) {
(void)({ const Value t181661 = self; ({ const Value t181662[] = {add(X_80500, Value(0.3)), Value((num(add(X_80500, w_80502)) - 1.9)), add(d_80501, Value(1.6)), add(h4_80503, Value(1.5)), h4_80503}; invoke(t181661, NM(3103), SITE(119652), t181662, uint32_t(5)); }); });
}
return undefined;
}
// function 103484
Value w13366(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80720 = c.fn->held_()[0];   
Value l_80721 = Value(array()); Value first3_80722 = (less(s2_80720, Value(0.0), 0) ? listed({TX(8720), TX(8721), TX(8722), TX(8723), TX(8724), TX(8725), TX(8726), TX(8727), TX(8728), TX(8729), TX(8730), TX(8731)}) : listed({TX(8732), TX(8733), TX(8734), TX(8735), TX(8736), TX(8737), TX(8728), TX(8738), TX(8739), TX(8740), TX(8741), TX(8722)})); Value all6_80723 = listed({TX(2402), TX(3094), TX(8742), TX(7396), TX(8153), TX(8743), TX(8744), TX(8745), TX(1159), TX(8743)});
double X_80724 = (less(s2_80720, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_80725 = TX(2);
{ double i_80726 = 0.0;
for (; (X_80724 < 1700.0); (i_80726 = (i_80726 + 1.0))) {
{
const Value t182109 = listOf(({ const Value t182108 = ({ Value t182105; t182105 = ({ const Value t182106 = element(first3_80722, i_80726); if (t182106.none()) goto L182104; ({ const Value t182107[] = {TX(1)}; invoke(t182106, NM(20), SITE(119854), t182107, uint32_t(1)); }); }); L182104: t182105; }); truthy(t182108) ? t182108 : Value(array()); })); Value k_80727 = element(t182109, 0.0); Value w_80728 = element(t182109, 1.0);
if (!truthy(k_80727)) {
{
double e_80729 = double(i32(({ Value t182111 = ({ const Value t182110[] = {Value(86.0), Value(i_80726), add(s2_80720, Value(2.0))}; call(G.hash_226, undefined, t182110, uint32_t(3)); }); (num(t182111) * num(lengthOf(all6_80723, SITE(119855)))); })) | i32(0.0));
if (({ Value t182112 = element(all6_80723, e_80729); equal(t182112, was_80725); })) {
(void)(e_80729 = ({ double t182113 = (e_80729 + 3.0); Jmod(t182113, num(lengthOf(all6_80723, SITE(119856)))); }));
}
(void)(k_80727 = element(all6_80723, e_80729));
(void)(w_80728 = Value((15.0 + (25.0 * num(({ const Value t182114[] = {Value(87.0), Value(i_80726), add(s2_80720, Value(2.0))}; call(G.hash_226, undefined, t182114, uint32_t(3)); }))))));
}
}
(void)({ const Value t182115 = l_80721; ({ const Value t182116[] = {listed({Value(X_80724), Value(({ double t182117 = X_80724; (t182117 + num(w_80728)); })), k_80727})}; invoke(t182115, NM(2), SITE(119857), t182116, uint32_t(1)); }); });
(void)(X_80724 = ({ double t182118 = X_80724; (t182118 + num(w_80728)); }));
(void)(was_80725 = k_80727);
}
} }
return l_80721;
}
// P14 103729
Value f13405(double u_80941, double v_80942, double z_80943, Value e_80937, Value D9_80932) { Globals& G = *now_; 
return (truthy(e_80937) ? listed({Value(((num(get(G.TOWER3_3327, NM(83), SITE(120012))) - 0.02) - z_80943)), add(get(G.TOWER3_3327, NM(8), SITE(120013)), Value(v_80942)), Value((num(add(D9_80932, get(G.TOWER3_3327, NM(431), SITE(120014)))) - u_80941))}) : listed({add(({ Value t182522 = get(G.TOWER3_3327, NM(83), SITE(120015)); add(t182522, get(G.TOWER3_3327, NM(101), SITE(120016))); }), Value(u_80941)), add(get(G.TOWER3_3327, NM(8), SITE(120017)), Value(v_80942)), Value(((num(D9_80932) - 0.02) - z_80943))}));
}
// field 105978
Value w13564(const Call& c) { (void)c; Value self = c.self;    Value P14_81742 = c[0]; Value top2_81743 = c[1]; Value put6_81744 = c[2]; 
return Value(function(w13565, "RING", 3, {}, 2));
}
// function 106350
Value w13655(const Call& c) { (void)c;   const Value clip2_82263 = c.fn->held_()[0]; const Value side7_82267 = c.fn->held_()[1]; const Value z0_82274 = c.fn->held_()[2]; const Value k_82256 = c.fn->held_()[3];  Value f3_82275 = c[0]; 
Value z2_82276 = (truthy(clip2_82263) ? ({ const Value t185363[] = {side7_82267, get(f3_82275, NM(77), SITE(121665)), z0_82274}; call(clip2_82263, undefined, t185363, uint32_t(3)); }) : z0_82274); Value shut3_82277 = ({ const Value t185366 = clip2_82263; !truthy(t185366) ? t185366 : ({ const Value t185364 = get(get(k_82256, NM(1302), SITE(121666)), NM(3040), SITE(121667)); ({ const Value t185365[] = {Value(function(w13656, "", 1, {f3_82275}, 2))}; invoke(t185364, NM(55), SITE(121668), t185365, uint32_t(1)); }); }); });
return Value((less(side7_82267, Value(0.0), 0) ? ({ double t185367 = (30.0 - num(z2_82276)); Jmin(t185367, (truthy(shut3_82277) ? (-8.6) : (-num(get(f3_82275, NM(1665), SITE(121669)))))); }) : ({ double t185368 = (num(add(get(f3_82275, NM(1678), SITE(121670)), z2_82276)) - 35.6); Jmax(t185368, num((truthy(shut3_82277) ? add(get(f3_82275, NM(1678), SITE(121671)), Value(1.6)) : get(f3_82275, NM(1666), SITE(121672))))); })));
}
// darkAt 106625
Value w13743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82668 = c[0]; 
Box* d_82669 = box(Value(0.0));
(void)({ const Value t185864 = get(self, NM(121), SITE(122049)); ({ const Value t185865[] = {s2_82668, Value(function(w13744, "", 1, {Value(reinterpret_cast<uint64_t>(d_82669), 0)}, 2))}; invoke(t185864, NM(1776), SITE(122050), t185865, uint32_t(2)); }); });
return d_82669->v;
}
// add10 106918
Value f13778(Value key7_82847, double w_82848, double lo_82849, double hi_82850, double want_82851, Value paint4_82852, Value sun_82853, Value D9_82843) { if (missing(sun_82853)) sun_82853 = Value(false); 
if (!truthy(({ const Value t186217 = D9_82843; ({ const Value t186218[] = {key7_82847}; invoke(t186217, NM(57), SITE(122447), t186218, uint32_t(1)); }); }))) {
(void)({ const Value t186219 = D9_82843; ({ const Value t186220[] = {key7_82847, made(SHAPE(1986), {key7_82847, Value(w_82848), Value(lo_82849), Value(hi_82850), Value(30.0), Value(want_82851), paint4_82852, TX(162), sun_82853})}; invoke(t186219, NM(179), SITE(122448), t186220, uint32_t(2)); }); });
}
return undefined;
}
// aside2 108662
Value w13880(const Call& c) { Globals& G = *now_; (void)c;     Value n3_83151 = c[0]; 
double a2_83153 = ((f13881(1.0, n3_83151) * 2.0) - 1.0);
return listed({Value((a2_83153 * 0.75)), Value(((a2_83153 * 1.2) + (((f13881(2.0, n3_83151) * 2.0) - 1.0) * 1.6))), Value(({ double t186665 = f13881(3.0, n3_83151); (t186665 * G.TAU56_3462); }))});
}
// function 110030
Value w13918(const Call& c) { (void)c;   const Value k_83353 = c.fn->held_()[0];  Value v_83354 = c[0]; 
return Value((num(v_83354) * num(k_83353)));
}
// function 110720
Value w13990(const Call& c) { (void)c;     Value i_83695 = c[0]; 
return Value((equal(get(i_83695, NM(56), SITE(124056)), TX(52)) && !truthy(get(i_83695, NM(94), SITE(124057)))));
}
// function 110859
Value w14014(const Call& c) { (void)c;     Value v_83813 = c[0]; 
return Value((num(v_83813) * 1.04));
}
// function 110945
Value w14042(const Call& c) { (void)c;   const Value at14_83683 = c.fn->held_()[0]; const Value oy_83663 = c.fn->held_()[1];  Value p_83882 = c[0]; Value o_83883 = c[1]; Value h4_83884 = c[2]; Value along3_83885 = c[3]; 
Value q2_83886 = f14000(p_83882, o_83883, h4_83884, oy_83663);
return listed({({ Value t188397 = element(q2_83886, 0.0); add(t188397, Value((num(get(p_83882, NM(115), SITE(124257))) * num(along3_83885)))); }), element(q2_83886, 1.0), Value(({ Value t188398 = element(q2_83886, 2.0); (num(t188398) - (num(get(p_83882, NM(128), SITE(124258))) * num(along3_83885))); }))});
}
// below 111067
Value w14070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83982 = c[0]; Value o_83983 = c[1]; 
Value e_83984 = (less(o_83983, Value(0.0), 0) ? get(p_83982, NM(1665), SITE(124428)) : get(p_83982, NM(1666), SITE(124429))); double q2_83985 = std::fabs(num(o_83983));
if (truthy(({ const Value t188542 = ({ const Value t188540 = ({ const Value t188538 = ({ const Value t188537 = get(self, NM(325), SITE(124430)); truthy(t188537) ? t188537 : Value(less(Value(q2_83985), e_83984, 2)); }); truthy(t188538) ? t188538 : get(p_83982, NM(1781), SITE(124431)); }); truthy(t188540) ? t188540 : Value(({ Value t188539 = get(p_83982, NM(77), SITE(124432)); equal(t188539, ({ 0.0; undefined; })); })); }); truthy(t188542) ? t188542 : ({ const Value t188541[] = {get(self, NM(4), SITE(124433)), get(p_83982, NM(77), SITE(124434))}; call(G.at8_3285, undefined, t188541, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t188543[] = {Value(({ Value t188546 = ({ const Value t188544 = self; ({ const Value t188545[] = {p_83982, Value((less(o_83983, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_83985), get(p_83982, NM(77), SITE(124435))}; invoke(t188544, NM(1166), SITE(124436), t188545, uint32_t(4)); }); }); (num(t188546) - num(get(p_83982, NM(200), SITE(124437)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_222, undefined, t188543, uint32_t(3)); });
}
// fence 111211
Value w14094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84135 = c[0]; Value at14_84136 = c[1]; Value out10_84137 = c[2]; 
Value a2_84138 = get(out10_84137, NM(77), SITE(124649)); Value b_84139 = add(a2_84138, get(out10_84137, NM(58), SITE(124650))); Value E2_84140 = get(self, NM(84), SITE(124651)); Value WALL6_84141 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_84143 = construct(global(NM(396), SITE(124652)), nullptr, uint32_t(0)); Value C5_84144 = Value(function(w14097, "C5", 1, {cols_84143, out10_84137, self}, 2));
for (Walk t188884(listed({Value((-1.0)), Value(1.0)})); t188884.next();) { Value side7_84156 = t188884.now();
{
Value runs5_84157 = ({ Arr* t188885 = array(1); spread(t188885, ({ const Value t188886 = E2_84140; ({ const Value t188887[] = {Value((num(a2_84138) - 32.0)), add(b_84139, Value(32.0)), side7_84156}; invoke(t188886, NM(1450), SITE(124653), t188887, uint32_t(3)); }); })); Value{t188885}; }); Value bri_84158 = ({ const Value t188888 = get(out10_84137, NM(74), SITE(124654)); ({ const Value t188889[] = {Value(function(w14099, "", 1, {}, 2))}; invoke(t188888, NM(52), SITE(124655), t188889, uint32_t(1)); }); }); Value steel_84159 = ({ const Value t188890 = runs5_84157; ({ const Value t188891[] = {Value(function(w14100, "", 1, {}, 2))}; invoke(t188890, NM(52), SITE(124656), t188891, uint32_t(1)); }); });
for (Walk t188892(bri_84158); t188892.next();) { Value i_84162 = t188892.now();
for (Walk t188893(listed({listed({get(i_84162, NM(77), SITE(124657)), Value((-1.0))}), listed({get(i_84162, NM(75), SITE(124658)), Value(1.0)})})); t188893.next();) { const Value t188894 = listOf(t188893.now()); Value s2_84163 = element(t188894, 0.0); Value d_84164 = element(t188894, 1.0);
{
Value f3_84165 = add(s2_84163, Value((num(d_84164) * 16.0)));
if (((!truthy(({ const Value t188895 = steel_84159; ({ const Value t188896[] = {Value(function(w14101, "", 1, {d_84164, s2_84163}, 2))}; invoke(t188895, NM(55), SITE(124659), t188896, uint32_t(1)); }); })) && !truthy(({ const Value t188897 = bri_84158; ({ const Value t188898[] = {Value(function(w14102, "", 1, {i_84162, s2_84163, f3_84165}, 2))}; invoke(t188897, NM(55), SITE(124660), t188898, uint32_t(1)); }); }))) && !truthy(({ const Value t188899 = get(out10_84137, NM(74), SITE(124661)); ({ const Value t188900[] = {Value(function(w14103, "", 1, {s2_84163, f3_84165}, 2))}; invoke(t188899, NM(55), SITE(124662), t188900, uint32_t(1)); }); })))) {
(void)({ const Value t188901 = runs5_84157; ({ const Value t188902[] = {made(SHAPE(2014), {Value(Jmin(num(s2_84163), num(f3_84165))), Value(Jmax(num(s2_84163), num(f3_84165))), Value(0.0), Value(1.0), Value(function(w14104, "up", 1, {s2_84163}, 2))})}; invoke(t188901, NM(2), SITE(124663), t188902, uint32_t(1)); }); });
}
}
}
}
for (Walk t188903(runs5_84157); t188903.next();) { Value g_84170 = t188903.now();
{
Box* ga_84171 = box(get(g_84170, NM(95), SITE(124664))); Box* gb_84172 = box(get(g_84170, NM(96), SITE(124665)));
Value to_84173 = (equal(get(g_84170, NM(56), SITE(124668)), Value(2.0)) ? Value(array()) : ({ const Value t188904 = get(out10_84137, NM(74), SITE(124666)); ({ const Value t188905[] = {Value(function(w14105, "", 1, {}, 2))}; invoke(t188904, NM(52), SITE(124667), t188905, uint32_t(1)); }); }));
for (Walk t188906(to_84173); t188906.next();) { Value i_84182 = t188906.now();
{
if ((({ Value t188907 = get(i_84182, NM(77), SITE(124669)); less(t188907, Value((num(gb_84172->v) - 1.0)), 3); }) && ({ Value t188908 = get(i_84182, NM(77), SITE(124670)); less(t188908, add(gb_84172->v, Value(32.0)), 0); }))) {
(void)(gb_84172->v = get(i_84182, NM(77), SITE(124671)));
}
if ((({ Value t188909 = get(i_84182, NM(75), SITE(124672)); less(t188909, add(ga_84171->v, Value(1.0)), 2); }) && ({ Value t188910 = get(i_84182, NM(75), SITE(124673)); less(t188910, Value((num(ga_84171->v) - 32.0)), 1); }))) {
(void)(ga_84171->v = get(i_84182, NM(75), SITE(124674)));
}
}
}
double x02_84174 = Jmax(num(ga_84171->v), num(a2_84138)); double x12_84175 = Jmin(num(gb_84172->v), num(b_84139));
if (((x12_84175 - x02_84174) < 0.5)) {
continue;
}
Value o_84177 = Value(function(w14107, "o", 1, {to_84173, side7_84156, self}, 2)); Value l_84180 = f14098(x02_84174, x12_84175, 10.0);
if (equal(get(g_84170, NM(56), SITE(124675)), Value(2.0))) {
{
{ Box* X_84195 = box(Value((std::ceil(((x02_84174 + 0.9) / 5.0)) * 5.0)));
for (bool t188911 = false;; t188911 = true) { if (t188911) { X_84195 = box(X_84195->v); (void)(X_84195->v = add(X_84195->v, Value(5.0)));
 } if (!less(X_84195->v, Value(x12_84175), 0)) break;
if (((({ Value t188912 = add(X_84195->v, Value(1.7)); less(t188912, get(g_84170, NM(96), SITE(124676)), 0); }) && !truthy(({ const Value t188913 = bri_84158; ({ const Value t188914[] = {Value(function(w14110, "", 1, {Value(reinterpret_cast<uint64_t>(X_84195), 0)}, 2))}; invoke(t188913, NM(55), SITE(124677), t188914, uint32_t(1)); }); }))) && !truthy(({ const Value t188915 = runs5_84157; ({ const Value t188916[] = {Value(function(w14111, "", 1, {Value(reinterpret_cast<uint64_t>(X_84195), 0)}, 2))}; invoke(t188915, NM(55), SITE(124678), t188916, uint32_t(1)); }); })))) {
{
Value p_84198 = ({ const Value t188917[] = {X_84195->v}; call(C5_84144, undefined, t188917, uint32_t(1)); });
(void)({ const Value t188918 = self; ({ const Value t188919[] = {L3_84135, p_84198, at14_84136, ({ const Value t188920[] = {p_84198}; call(o_84177, undefined, t188920, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t188921 = self; ({ const Value t188922[] = {WALL6_84141, Value(0.6)}; invoke(t188921, NM(281), SITE(124679), t188922, uint32_t(2)); }); })}; invoke(t188918, NM(882), SITE(124680), t188919, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_84199 = 0.0;
for (; ({ double t188924 = (i_84199 + 1.0); less(Value(t188924), lengthOf(l_84180, SITE(124681)), 0); }); (i_84199 = (i_84199 + 1.0))) {
{
Value A3_84200 = element(l_84180, i_84199); Value B12_84201 = element(l_84180, (i_84199 + 1.0));
if (equal(get(g_84170, NM(56), SITE(124682)), Value(1.0))) {
{
Value f3_84208 = Value(function(w14113, "f3", 1, {C5_84144, o_84177, self}, 2)); Value fa_84209 = ({ const Value t188925[] = {A3_84200}; call(f3_84208, undefined, t188925, uint32_t(1)); }); Value fb2_84210 = ({ const Value t188926[] = {B12_84201}; call(f3_84208, undefined, t188926, uint32_t(1)); });
if ((Jmin(num(fa_84209), num(fb2_84210)) < (-0.2))) {
(void)({ const Value t188927 = L3_84135; ({ const Value t188928[] = {f14109(A3_84200, 0.0, fa_84209, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(B12_84201, 0.0, fb2_84210, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(B12_84201, 0.0, Value((-0.1)), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14109(A3_84200, 0.0, Value((-0.1)), C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173), f14095(WALL6_84141, 0.86), Value(3.0)}; invoke(t188927, NM(1626), SITE(124683), t188928, uint32_t(6)); }); });
}
(void)f14112((-0.1), 0.78, f14095(WALL6_84141, 0.92), MISSING, MISSING, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
(void)f14112(0.78, 0.78, ({ const Value t188929 = self; ({ const Value t188930[] = {f14095(WALL6_84141, 1.06), Value(0.9)}; invoke(t188929, NM(281), SITE(124684), t188930, uint32_t(2)); }); }), 0.0, 0.42, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
(void)f14112(0.78, (-0.6), f14095(WALL6_84141, 0.7), 0.42, MISSING, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
}
} else {
{
(void)f14112(0.44, 0.74, G.STEEL8_3576, MISSING, MISSING, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
(void)f14112(0.74, 0.77, G.WHITE28_3578, MISSING, MISSING, L3_84135, A3_84200, B12_84201, C5_84144, at14_84136, o_84177, side7_84156, gb_84172, g_84170, ga_84171, to_84173);
}
}
}
} }
if (!truthy(get(g_84170, NM(56), SITE(124685)))) {
{ double X_84213 = (std::ceil((x02_84174 / 5.0)) * 5.0);
for (; (X_84213 < x12_84175); (void)(X_84213 = (X_84213 + 5.0))) {
{
Value p_84214 = ({ const Value t188932[] = {Value(X_84213)}; call(C5_84144, undefined, t188932, uint32_t(1)); }); Value u_84215 = f14106(Value(X_84213), gb_84172, g_84170, ga_84171);
if (less(u_84215, Value(0.15), 1)) {
{
double b2_84216 = Jmin((-0.5), (num(({ const Value t188933 = self; ({ const Value t188934[] = {p_84214, ({ Value t188936 = ({ const Value t188935[] = {p_84214}; call(o_84177, undefined, t188935, uint32_t(1)); }); add(t188936, Value((num(side7_84156) * 0.06))); })}; invoke(t188933, NM(2169), SITE(124686), t188934, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t188937 = self; ({ const Value t188938[] = {L3_84135, p_84214, at14_84136, ({ Value t188940 = ({ const Value t188939[] = {p_84214}; call(o_84177, undefined, t188939, uint32_t(1)); }); add(t188940, Value((num(side7_84156) * 0.06))); }), Value(0.1), Value((((0.5 + f14108(Value(X_84213), g_84170, to_84173)) * num(u_84215)) - b2_84216)), Value(0.1), G.POLE4_3577, Value(b2_84216)}; invoke(t188937, NM(882), SITE(124687), t188938, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t188941 = E2_84140; ({ const Value t188942[] = {add(a2_84138, Value(1.0))}; invoke(t188941, NM(1495), SITE(124688), t188942, uint32_t(1)); }); }))) {
{
Value ch2_84217 = ({ const Value t188943 = get(self, NM(4), SITE(124689)); ({ const Value t188944[] = {add(a2_84138, Value(1.0))}; invoke(t188943, NM(87), SITE(124690), t188944, uint32_t(1)); }); }); Value m3_84218 = (less(side7_84156, Value(0.0), 1) ? ({ Value t188945 = get(ch2_84217, NM(98), SITE(124691)); add(t188945, get(ch2_84217, NM(75), SITE(124692))); }) : Value(0.0)); Value l_84219 = (less(side7_84156, Value(0.0), 0) ? ({ const Value t188946 = get(self, NM(121), SITE(124693)); ({ const Value t188947[] = {a2_84138, b_84139}; invoke(t188946, NM(3190), SITE(124694), t188947, uint32_t(2)); }); }) : ({ const Value t188948 = get(self, NM(121), SITE(124695)); ({ const Value t188949[] = {Value((num(m3_84218) - num(b_84139))), Value((num(m3_84218) - num(a2_84138)))}; invoke(t188948, NM(3190), SITE(124696), t188949, uint32_t(2)); }); }));
for (Walk t188950(l_84219); t188950.next();) { Value q2_84220 = t188950.now();
{
Value X_84221 = (less(side7_84156, Value(0.0), 0) ? get(q2_84220, NM(77), SITE(124697)) : Value((num(m3_84218) - num(get(q2_84220, NM(77), SITE(124698))))));
if (truthy(({ const Value t188959 = ({ const Value t188956 = ({ const Value t188955 = ({ const Value t188954 = ({ const Value t188951 = get(q2_84220, NM(1384), SITE(124699)); truthy(t188951) ? t188951 : Value(less(get(q2_84220, NM(108), SITE(124700)), Value(46.0), 0)); }); truthy(t188954) ? t188954 : Value(!truthy(({ const Value t188952 = E2_84140; ({ const Value t188953[] = {get(q2_84220, NM(64), SITE(124701))}; invoke(t188952, NM(1389), SITE(124702), t188953, uint32_t(1)); }); }))); }); truthy(t188955) ? t188955 : Value(less(X_84221, a2_84138, 0)); }); truthy(t188956) ? t188956 : Value(less(X_84221, b_84139, 3)); }); truthy(t188959) ? t188959 : Value(!truthy(({ const Value t188957 = E2_84140; ({ const Value t188958[] = {X_84221, get(q2_84220, NM(108), SITE(124703)), side7_84156}; invoke(t188957, NM(1433), SITE(124704), t188958, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_84222 = ({ const Value t188960 = self; ({ const Value t188961[] = {X_84221, out10_84137}; invoke(t188960, NM(173), SITE(124705), t188961, uint32_t(2)); }); }); Value e_84223 = (less(side7_84156, Value(0.0), 0) ? get(p_84222, NM(1665), SITE(124706)) : get(p_84222, NM(1678), SITE(124707))); double o1_84224 = (less(side7_84156, Value(0.0), 0) ? ((num(get(q2_84220, NM(108), SITE(124708))) - 30.0) + 2.0) : ((num(({ Value t188962 = get(p_84222, NM(1666), SITE(124709)); add(t188962, get(q2_84220, NM(108), SITE(124710))); })) - 35.6) + 2.0)); Value col_84225 = ({ const Value t188963 = self; ({ const Value t188964[] = {({ const Value t188965[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t188966 = self; ({ const Value t188967[] = {X_84221, Value(56.0), Value(0.0), side7_84156}; invoke(t188966, NM(1706), SITE(124711), t188967, uint32_t(4)); }); }), NM(128), SITE(124712)), Value(0.4)}; call(G.mixc10_3575, undefined, t188965, uint32_t(3)); }), Value(0.6)}; invoke(t188963, NM(281), SITE(124713), t188964, uint32_t(2)); }); }); Value P14_84226 = Value(function(w14114, "P14", 2, {e_84223, X_84221, out10_84137, at14_84136, side7_84156, self}, 2));
{ double o_84231 = (num(e_84223) - 0.05);
for (; (o_84231 < o1_84224); (void)(o_84231 = (o_84231 + 2.5))) {
{
double u_84232 = Jmin(o1_84224, (o_84231 + 2.5));
for (Walk t188969(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t188969.next();) { const Value t188970 = listOf(t188969.now()); Value d0_84233 = element(t188970, 0.0); Value d1_84234 = element(t188970, 1.0);
{
Value s0_84235 = (less(side7_84156, Value(0.0), 0) ? d1_84234 : d0_84233); Value s1_84236 = (less(side7_84156, Value(0.0), 0) ? d0_84233 : d1_84234);
(void)({ const Value t188971 = L3_84135; ({ const Value t188972[] = {({ const Value t188973[] = {Value(o_84231), s0_84235}; call(P14_84226, undefined, t188973, uint32_t(2)); }), ({ const Value t188974[] = {Value(o_84231), s1_84236}; call(P14_84226, undefined, t188974, uint32_t(2)); }), ({ const Value t188975[] = {Value(u_84232), s1_84236}; call(P14_84226, undefined, t188975, uint32_t(2)); }), ({ const Value t188976[] = {Value(u_84232), s0_84235}; call(P14_84226, undefined, t188976, uint32_t(2)); }), col_84225, Value(0.0), listed({add(X_84221, d0_84233), Value(o_84231)}), listed({add(X_84221, d1_84234), Value(o_84231)}), listed({add(X_84221, d1_84234), Value(u_84232)}), listed({add(X_84221, d0_84233), Value(u_84232)})}; invoke(t188971, NM(1626), SITE(124714), t188972, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t188977(({ const Value t188978 = E2_84140; ({ const Value t188979[] = {a2_84138, b_84139, side7_84156}; invoke(t188978, NM(1430), SITE(124715), t188979, uint32_t(3)); }); })); t188977.next();) { Value q2_84237 = t188977.now();
if (!truthy(get(q2_84237, NM(99), SITE(124716)))) {
{
Value l_84238 = ({ double t188980 = Jmax(num(a2_84138), num(get(q2_84237, NM(95), SITE(124717)))); f14098(t188980, Jmin(num(b_84139), num(get(q2_84237, NM(96), SITE(124718)))), 2.5); }); Value tar5_84241 = ({ const Value t188984 = get(({ const Value t188982 = ({ const Value t188981[] = {get(self, NM(4), SITE(124719))}; call(G.ageOf_1365, undefined, t188981, uint32_t(1)); }); ({ const Value t188983[] = {get(q2_84237, NM(77), SITE(124720))}; invoke(t188982, NM(91), SITE(124721), t188983, uint32_t(1)); }); }), NM(291), SITE(124722)); ({ const Value t188985[] = {Value(function(w14117, "", 1, {}, 2))}; invoke(t188984, NM(16), SITE(124723), t188985, uint32_t(1)); }); }); Value col_84242 = ({ const Value t188986 = self; ({ const Value t188987[] = {(truthy(get(q2_84237, NM(1387), SITE(124727))) ? tar5_84241 : ({ const Value t188988[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t188989 = self; ({ const Value t188990[] = {get(q2_84237, NM(77), SITE(124724)), Value(46.0), Value(0.0), side7_84156}; invoke(t188989, NM(1706), SITE(124725), t188990, uint32_t(4)); }); }), NM(128), SITE(124726)), Value(0.3)}; call(G.mixc10_3575, undefined, t188988, uint32_t(3)); })), Value(0.95)}; invoke(t188986, NM(281), SITE(124728), t188987, uint32_t(2)); }); });
{ double i_84246 = 0.0;
for (; ({ double t188992 = (i_84246 + 1.0); less(Value(t188992), lengthOf(l_84238, SITE(124729)), 0); }); (i_84246 = (i_84246 + 1.0))) {
{
Value A3_84247 = element(l_84238, i_84246); Value B12_84248 = element(l_84238, (i_84246 + 1.0)); bool j_84251 = less(side7_84156, Value(0.0), 0); double k0_84252 = double(j_84251); double k1_84253 = (1.0 - k0_84252);
(void)({ const Value t188993 = L3_84135; ({ const Value t188994[] = {(j_84251 ? f14118(A3_84247, 1.0, C5_84144, at14_84136, side7_84156, q2_84237) : f14118(A3_84247, 0.0, C5_84144, at14_84136, side7_84156, q2_84237)), (j_84251 ? f14118(A3_84247, 0.0, C5_84144, at14_84136, side7_84156, q2_84237) : f14118(A3_84247, 1.0, C5_84144, at14_84136, side7_84156, q2_84237)), (j_84251 ? f14118(B12_84248, 0.0, C5_84144, at14_84136, side7_84156, q2_84237) : f14118(B12_84248, 1.0, C5_84144, at14_84136, side7_84156, q2_84237)), (j_84251 ? f14118(B12_84248, 1.0, C5_84144, at14_84136, side7_84156, q2_84237) : f14118(B12_84248, 0.0, C5_84144, at14_84136, side7_84156, q2_84237)), col_84242, Value(0.0), f14119(A3_84247, k0_84252, side7_84156), f14119(A3_84247, k1_84253, side7_84156), f14119(B12_84248, k1_84253, side7_84156), f14119(B12_84248, k0_84252, side7_84156)}; invoke(t188993, NM(1626), SITE(124730), t188994, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// step 112444
Value w14249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85182 = c[0]; Value a2_85183 = c[1]; Value dt_85184 = c[2]; 
(void)({ const Value t191150 = self; ({ const Value t191151[] = {get(st4_85182, NM(77), SITE(127119)), a2_85183, dt_85184}; invoke(t191150, NM(1848), SITE(127120), t191151, uint32_t(3)); }); });
Value p_85185 = element(get(self, NM(135), SITE(127121)), 0.0); double far7_85186 = (truthy(p_85185) ? std::fabs(num(({ const Value t191152[] = {Value((num(a2_85183) - num(get(p_85185, NM(95), SITE(127122)))))}; call(G.wrap_3593, undefined, t191152, uint32_t(1)); }))) : 9.0); double room8_85187 = (truthy(p_85185) ? Jmax(0.12, (({ double t191154 = ({ double t191153 = (num(get(p_85185, NM(770), SITE(127123))) / 2.0); (t191153 / num(get(p_85185, NM(283), SITE(127124)))); }); (t191154 - num(get(self, NM(345), SITE(127125)))); }) * 0.7)) : 0.0);
(void)({ const Value t191155 = self; const Value t191157 = get(t191155, NM(1136), SITE(127126)); const Value t191158 = add(t191157, dt_85184); set(t191155, NM(1136), t191158, SITE(127127)); t191158; });
bool jump_85188 = ((({ Value t191159 = get(self, NM(1139), SITE(127128)); !equal(t191159, ({ 0.0; undefined; })); }) && ({ Value t191160 = get(st4_85182, NM(122), SITE(127129)); !equal(t191160, ({ 0.0; undefined; })); })) && ({ double t191164 = std::fabs(({ double t191163 = ({ Value t191161 = get(st4_85182, NM(122), SITE(127130)); (num(t191161) - num(get(self, NM(1139), SITE(127131)))); }); (t191163 - (24.0 * Jround((({ Value t191162 = get(st4_85182, NM(122), SITE(127132)); (num(t191162) - num(get(self, NM(1139), SITE(127133)))); }) / 24.0)))); })); (t191164 > (0.15 + (num(dt_85184) * 0.2))); }));
(void)({ const Value t191165 = get(st4_85182, NM(122), SITE(127134)); set(self, NM(1139), t191165, SITE(127135)); t191165; });
if (jump_85188) {
(void)({ const bool t191166 = true; set(self, NM(3217), Value(t191166), SITE(127136)); t191166; });
}
if (truthy(({ const Value t191167 = get(self, NM(3217), SITE(127137)); !truthy(t191167) ? t191167 : Value(less(get(self, NM(122), SITE(127138)), Value(1.0), 0)); }))) {
(void)({ const double t191168 = Jmin(num(get(self, NM(479), SITE(127139))), 1.0); set(self, NM(479), Value(t191168), SITE(127140)); t191168; });
}
if (less(get(self, NM(122), SITE(127141)), Value(1.0), 0)) {
{
(void)({ const double t191170 = Jmin(1.0, num(({ Value t191169 = get(self, NM(122), SITE(127142)); add(t191169, Value((num(dt_85184) / num(get(self, NM(479), SITE(127143)))))); }))); set(self, NM(122), Value(t191170), SITE(127144)); t191170; });
if (less(get(self, NM(122), SITE(127145)), Value(1.0), 3)) {
{
(void)({ const Value t191171 = listed({element(get(self, NM(135), SITE(127146)), 1.0), null}); set(self, NM(135), t191171, SITE(127147)); t191171; });
}
}
return undefined;
}
}
Value soon2_85189 = ({ const Value t191173 = p_85185; !truthy(t191173) ? t191173 : ({ const Value t191172 = get(self, NM(3217), SITE(127148)); truthy(t191172) ? t191172 : Value((far7_85186 > room8_85187)); }); }); Value late3_85190 = ({ const Value t191179 = ({ const Value t191177 = ({ const Value t191175 = p_85185; !truthy(t191175) ? t191175 : Value(({ Value t191174 = get(st4_85182, NM(122), SITE(127149)); !equal(t191174, ({ 0.0; undefined; })); })); }); !truthy(t191177) ? t191177 : Value(({ Value t191176 = get(self, NM(1138), SITE(127150)); !equal(t191176, ({ 0.0; undefined; })); })); }); !truthy(t191179) ? t191179 : Value((std::fabs((Jmod((({ Value t191178 = get(st4_85182, NM(122), SITE(127151)); (num(t191178) - num(get(self, NM(1138), SITE(127152)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_85191 = ({ const Value t191185 = ({ const Value t191182 = ({ const Value t191180 = p_85185; !truthy(t191180) ? t191180 : Value(less(get(self, NM(2303), SITE(127153)), Value(4.0), 1)); }); !truthy(t191182) ? t191182 : Value(({ Value t191181 = get(st4_85182, NM(186), SITE(127154)); !equal(t191181, ({ 0.0; undefined; })); })); }); !truthy(t191185) ? t191185 : Value((std::fabs(({ Value t191184 = get(st4_85182, NM(186), SITE(127155)); (num(t191184) - num(({ const Value t191183 = get(self, NM(186), SITE(127156)); !t191183.none() ? t191183 : get(st4_85182, NM(186), SITE(127157)); }))); })) > 0.2)); }); double way3_85192 = std::fabs(({ Value t191187 = get(st4_85182, NM(77), SITE(127158)); (num(t191187) - num(({ const Value t191186 = get(self, NM(77), SITE(127159)); !t191186.none() ? t191186 : get(st4_85182, NM(77), SITE(127160)); }))); })); bool on13_85193 = (({ Value t191188 = get(self, NM(1136), SITE(127161)); less(t191188, Value(G.GO2_3594), 1); }) || ((way3_85192 > G.WAY4_3595) && ({ Value t191189 = get(self, NM(2303), SITE(127162)); less(t191189, Value(G.SOON3_3596), 1); })));
(void)({ const Value t191191 = add(({ const Value t191190 = get(self, NM(2303), SITE(127163)); !t191190.none() ? t191190 : Value(0.0); }), dt_85184); set(self, NM(2303), t191191, SITE(127164)); t191191; });
if (truthy(({ const bool t191196 = !truthy(get(self, NM(2711), SITE(127165))); !t191196 ? Value(t191196) : ({ const Value t191195 = ({ const Value t191194 = ({ const Value t191193 = ({ const bool t191192 = !truthy(p_85185); t191192 ? Value(t191192) : soon2_85189; }); truthy(t191193) ? t191193 : swift_85191; }); truthy(t191194) ? t191194 : late3_85190; }); truthy(t191195) ? t191195 : Value(on13_85193); }); }))) {
{
(void)({ const Value t191197 = get(st4_85182, NM(186), SITE(127166)); set(self, NM(186), t191197, SITE(127167)); t191197; });
(void)({ const Value t191198 = get(st4_85182, NM(122), SITE(127168)); set(self, NM(1138), t191198, SITE(127169)); t191198; });
double pace5_85194 = (way3_85192 / Jmax(0.1, num(get(self, NM(2303), SITE(127170)))));
(void)({ const double t191200 = (truthy(soon2_85189) ? 1.2 : (truthy(late3_85190) ? 2.5 : (truthy(swift_85191) ? 4.0 : ({ double t191199 = (G.SOON3_3596 - 0.5); Jmax(t191199, Jmin(14.0, (G.WAY4_3595 / Jmax(1.0, pace5_85194)))); })))); set(self, NM(479), Value(t191200), SITE(127171)); t191200; });
(void)({ const double t191201 = 0.0; set(self, NM(2303), Value(t191201), SITE(127172)); t191201; });
(void)({ const Value t191202 = get(st4_85182, NM(77), SITE(127173)); set(self, NM(77), t191202, SITE(127174)); t191202; });
(void)({ const double t191207 = ({ const Value t191203 = self; const Value t191205 = get(t191203, NM(115), SITE(127175)); const double t191206 = (num(t191205) + 1.0); set(t191203, NM(115), Value(t191206), SITE(127176)); t191206; }); set(self, NM(2711), Value(t191207), SITE(127177)); t191207; });
(void)({ const bool t191208 = false; set(self, NM(3217), Value(t191208), SITE(127178)); t191208; });
Value k_85195 = ({ const Value t191210 = ({ const bool t191209 = !truthy(p_85185); !t191209 ? Value(t191209) : get(self, NM(1324), SITE(127179)); }); set(self, NM(3228), t191210, SITE(127180)); t191210; });
(void)({ const Value t191211 = self; ({ const Value t191212[] = {made(SHAPE(2046), {get(self, NM(2711), SITE(127181)), a2_85183, (truthy(k_85195) ? Value(double(i32(num(get(self, NM(770), SITE(127182)))) >> (u32(1.0) & 31))) : get(self, NM(770), SITE(127183))), (truthy(k_85195) ? Value(double(i32(num(get(self, NM(200), SITE(127184)))) >> (u32(1.0) & 31))) : get(self, NM(200), SITE(127185))), (truthy(k_85195) ? Value(({ double t191214 = ({ Value t191213 = get(self, NM(283), SITE(127186)); (num(t191213) * double(i32(num(get(self, NM(770), SITE(127187)))) >> (u32(1.0) & 31))); }); (t191214 / num(get(self, NM(770), SITE(127188)))); })) : get(self, NM(283), SITE(127189))), get(self, NM(1273), SITE(127190)), ({ const Value t191220 = ({ Arr* t191215 = array(1); spread(t191215, ({ const Value t191219 = ({ Value t191217; t191217 = ({ const Value t191218 = get(self, NM(3216), SITE(127191)); if (t191218.none()) goto L191216; invoke(t191218, NM(1296), SITE(127192), nullptr, uint32_t(0)); }); L191216: t191217; }); truthy(t191219) ? t191219 : Value(array()); })); Value{t191215}; }); ({ const Value t191221[] = {Value(function(w14250, "", 1, {}, 2))}; invoke(t191220, NM(472), SITE(127193), t191221, uint32_t(1)); }); }), st4_85182})}; invoke(t191211, NM(517), SITE(127194), t191212, uint32_t(1)); }); });
(void)({ const bool t191222 = false; set(self, NM(1273), Value(t191222), SITE(127195)); t191222; });
}
}
return undefined;
}
// function 112499
Value w14255(const Call& c) { (void)c;     Value p2_85225 = c[0]; Value q3_85226 = c[1]; 
return Value(({ Value t191312 = get(p2_85225, NM(115), SITE(127287)); (num(t191312) - num(get(q3_85226, NM(115), SITE(127288)))); }));
}
// over 114564
Value w14368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85615 = c[0]; 
(void)({ const Value t192211[] = {P14_85615, Value(52.0), Value(150.0), Value(159.0), G.BLU_3663}; call(G.beam_3662, undefined, t192211, uint32_t(5)); });
return undefined;
}
// face 114634
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85621 = c[0]; 
if (equal(({ const Value t192261 = get(get(P14_85621, NM(112), SITE(127680)), NM(564), SITE(127681)); truthy(t192261) ? t192261 : TX(285); }), TX(285))) {
(void)({ const Value t192262[] = {P14_85621, G.PATOKA_3668, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3661, undefined, t192262, uint32_t(3)); });
}
return undefined;
}
// nose 115242
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85743 = c[0]; 
(void)({ const Value t192979 = P14_85743; ({ const Value t192980[] = {({ const Value t192981[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3628, undefined, t192981, uint32_t(5)); }), TX(1424), Value(0.06)}; invoke(t192979, NM(181), SITE(127879), t192980, uint32_t(3)); }); });
(void)({ const Value t192982[] = {P14_85743, ({ const Value t192983[] = {G.BOXC_3685}; call(G.shell2_3633, undefined, t192983, uint32_t(1)); }), Value(function(w14415, "", 0, {P14_85743}, 2))}; call(G.inside9_3635, undefined, t192982, uint32_t(3)); });
Value c2_85744 = ({ const Value t192984[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3627, undefined, t192984, uint32_t(10)); });
(void)({ const Value t192985 = P14_85743; ({ const Value t192986[] = {c2_85744}; invoke(t192985, NM(181), SITE(127880), t192986, uint32_t(1)); }); });
(void)({ const Value t192987 = P14_85743; ({ const Value t192988[] = {c2_85744, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3636, Value(0.55)}), listed({Value(0.3), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t192987, NM(236), SITE(127881), t192988, uint32_t(4)); }); });
(void)({ const Value t192989 = P14_85743; ({ const Value t192990[] = {c2_85744, Value(0.6), TX(2505), Value(0.6)}; invoke(t192989, NM(183), SITE(127882), t192990, uint32_t(4)); }); });
(void)({ const Value t192991[] = {P14_85743, ({ const Value t192992[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3628, undefined, t192992, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_3671, undefined, t192991, uint32_t(5)); });
(void)({ Value t192993 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4585(P14_85743, t192993, TX(12), made(SHAPE(2053), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192994 = P14_85743; ({ const Value t192995[] = {({ const Value t192996[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3630, undefined, t192996, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192994, NM(236), SITE(127883), t192995, uint32_t(4)); }); });
(void)({ const Value t192997 = P14_85743; ({ const Value t192998[] = {({ const Value t192999[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3630, undefined, t192999, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t192997, NM(183), SITE(127884), t192998, uint32_t(4)); }); });
Value d_85745 = ({ const Value t193000[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3628, undefined, t193000, uint32_t(5)); });
(void)({ const Value t193001[] = {P14_85743, d_85745, Value(98.0), Value(124.0)}; call(G.hole2_3653, undefined, t193001, uint32_t(4)); });
(void)({ const Value t193002[] = {P14_85743, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2532), Value(0.8), Value(1.8)}; call(G.slats_3652, undefined, t193002, uint32_t(9)); });
(void)({ Value t193004 = ({ const Value t193003[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3628, undefined, t193003, uint32_t(5)); }); f4565(P14_85743, t193004, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t193005 = P14_85743; ({ const Value t193006[] = {TX(1857), ({ const Value t193007[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3628, undefined, t193007, uint32_t(5)); })}; invoke(t193005, NM(257), SITE(127885), t193006, uint32_t(2)); }); });
(void)({ const Value t193008[] = {P14_85743, Value(66.0), Value(92.0), TX(2510), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_6676, undefined, t193008, uint32_t(7)); });
(void)({ const Value t193009 = P14_85743; ({ const Value t193010[] = {TX(8916), Value(3.6), TX(2510), Value(1.0)}; invoke(t193009, NM(183), SITE(127886), t193010, uint32_t(4)); }); });
for (Walk t193011(listed({Value(24.0)})); t193011.next();) { Value x_85746 = t193011.now();
(void)({ const Value t193012 = P14_85743; ({ const Value t193013[] = {glue({TX(1643), x_85746, TX(8917), x_85746, TX(8918)}), Value(2.4), TX(2510), Value(1.0)}; invoke(t193012, NM(1805), SITE(127887), t193013, uint32_t(4)); }); });
}
(void)({ const Value t193014[] = {P14_85743, Value(78.0), TX(1830)}; call(G.plate4_6677, undefined, t193014, uint32_t(3)); });
(void)({ const Value t193015 = P14_85743; ({ const Value t193016[] = {({ const Value t193017[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t193017, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t193015, NM(96), SITE(127888), t193016, uint32_t(3)); }); });
return undefined;
}
// nose 116357
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85930 = c[0]; 
(void)f4599(P14_85930, 0.0);
(void)({ const Value t194172 = P14_85930; ({ const Value t194173[] = {({ const Value t194174[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3628, undefined, t194174, uint32_t(4)); }), TX(2510)}; invoke(t194172, NM(96), SITE(128207), t194173, uint32_t(2)); }); });
return undefined;
}
// first 117378
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86119 = c[0]; 
for (Walk t195181(listed({Value(0.0)})); t195181.next();) { Value x_86120 = t195181.now();
{
Value d_86121 = ({ const Value t195182[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3630, undefined, t195182, uint32_t(5)); });
(void)({ const Value t195183 = P14_86119; ({ const Value t195184[] = {d_86121, TX(1355)}; invoke(t195183, NM(181), SITE(128524), t195184, uint32_t(2)); }); });
(void)({ const Value t195185 = P14_86119; ({ const Value t195186[] = {d_86121, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195185, NM(236), SITE(128525), t195186, uint32_t(4)); }); });
(void)({ const Value t195187 = P14_86119; ({ const Value t195188[] = {d_86121, Value(0.5), TX(2505), Value(0.6)}; invoke(t195187, NM(183), SITE(128526), t195188, uint32_t(4)); }); });
}
}
return undefined;
}
// first 117442
Value w14589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86130 = c[0]; Value back5_86131 = c[1]; 
(void)({ const Value t195260 = P14_86130; ({ const Value t195261[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t195260, NM(539), SITE(128547), t195261, uint32_t(3)); }); });
(void)({ const Value t195262 = P14_86130; ({ const Value t195263[] = {({ const Value t195264[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3628, undefined, t195264, uint32_t(5)); }), TX(2549)}; invoke(t195262, NM(96), SITE(128548), t195263, uint32_t(2)); }); });
(void)({ const Value t195265 = P14_86130; ({ const Value t195266[] = {({ const Value t195267[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3628, undefined, t195267, uint32_t(5)); }), TX(2549)}; invoke(t195265, NM(96), SITE(128549), t195266, uint32_t(2)); }); });
(void)({ const Value t195268 = P14_86130; ({ const Value t195269[] = {({ const Value t195270[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3628, undefined, t195270, uint32_t(5)); }), TX(2549)}; invoke(t195268, NM(181), SITE(128550), t195269, uint32_t(2)); }); });
(void)({ const Value t195271 = P14_86130; ({ const Value t195272[] = {({ const Value t195273[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3628, undefined, t195273, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195271, NM(236), SITE(128551), t195272, uint32_t(4)); }); });
(void)({ const Value t195274 = P14_86130; ({ const Value t195275[] = {({ const Value t195276[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3627, undefined, t195276, uint32_t(4)); }), TX(2532)}; invoke(t195274, NM(96), SITE(128552), t195275, uint32_t(2)); }); });
(void)({ const Value t195277 = P14_86130; ({ const Value t195278[] = {({ const Value t195279[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3628, undefined, t195279, uint32_t(4)); }), TX(2549)}; invoke(t195277, NM(96), SITE(128553), t195278, uint32_t(2)); }); });
(void)({ const Value t195280 = P14_86130; ({ const Value t195281[] = {TX(9045), Value(0.9), TX(1424), Value(0.4)}; invoke(t195280, NM(1805), SITE(128554), t195281, uint32_t(4)); }); });
Value t_86132 = ({ const Value t195282[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3630, undefined, t195282, uint32_t(7)); });
(void)({ const Value t195283 = P14_86130; ({ const Value t195284[] = {t_86132, TX(1355)}; invoke(t195283, NM(181), SITE(128555), t195284, uint32_t(2)); }); });
(void)({ const Value t195285 = P14_86130; ({ const Value t195286[] = {t_86132, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195285, NM(236), SITE(128556), t195286, uint32_t(4)); }); });
(void)({ const Value t195287 = P14_86130; ({ const Value t195288[] = {t_86132, Value(0.5), TX(2505), Value(0.6)}; invoke(t195287, NM(183), SITE(128557), t195288, uint32_t(4)); }); });
Value c2_86133 = ({ const Value t195289[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3627, undefined, t195289, uint32_t(4)); });
(void)({ const Value t195290 = P14_86130; ({ const Value t195291[] = {c2_86133, TX(1355)}; invoke(t195290, NM(181), SITE(128558), t195291, uint32_t(2)); }); });
(void)({ const Value t195292 = P14_86130; ({ const Value t195293[] = {c2_86133, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195292, NM(236), SITE(128559), t195293, uint32_t(4)); }); });
(void)({ const Value t195294 = P14_86130; ({ const Value t195295[] = {c2_86133, Value(0.5), TX(2505), Value(0.6)}; invoke(t195294, NM(183), SITE(128560), t195295, uint32_t(4)); }); });
(void)({ const Value t195296 = P14_86130; ({ const Value t195297[] = {({ const Value t195298[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3630, undefined, t195298, uint32_t(5)); }), G.SKY3_3638, Value(0.85)}; invoke(t195296, NM(181), SITE(128561), t195297, uint32_t(3)); }); });
(void)({ const Value t195299 = P14_86130; ({ const Value t195300[] = {({ const Value t195301[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3630, undefined, t195301, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.9)}; invoke(t195299, NM(183), SITE(128562), t195300, uint32_t(4)); }); });
if (truthy(back5_86131)) {
{
(void)({ const Value t195302 = P14_86130; ({ const Value t195303[] = {({ const Value t195304[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3628, undefined, t195304, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t195302, NM(181), SITE(128563), t195303, uint32_t(2)); }); });
(void)({ const Value t195305 = P14_86130; ({ const Value t195306[] = {({ const Value t195307[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3628, undefined, t195307, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t195305, NM(183), SITE(128564), t195306, uint32_t(4)); }); });
}
}
for (Walk t195308(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t195308.next();) { Value x_86134 = t195308.now();
(void)({ const Value t195309 = P14_86130; ({ const Value t195310[] = {glue({TX(1643), x_86134, TX(9046), Value((num(x_86134) * 1.3)), TX(9047)}), Value(2.0), TX(2510), Value(1.0)}; invoke(t195309, NM(183), SITE(128565), t195310, uint32_t(4)); }); });
}
return undefined;
}
// lid 118740
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86389 = c[0]; 
(void)({ const Value t196855 = P14_86389; ({ const Value t196856[] = {({ const Value t196857[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3628, undefined, t196857, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196855, NM(181), SITE(129071), t196856, uint32_t(3)); }); });
return undefined;
}
// function 121125
Value w14788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87009 = c[0]; 
Value a2_87010 = ({ const Value t201528[] = {s2_87009}; call(G.list2_3779, undefined, t201528, uint32_t(1)); }); Value m3_87011 = ({ const Value t201529[] = {a2_87010}; call(G.flip2_3781, undefined, t201529, uint32_t(1)); });
if (equal(element(element(a2_87010, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201530 = m3_87011; invoke(t201530, NM(202), SITE(130681), nullptr, uint32_t(0)); });
}
return ({ const Value t201531[] = {({ Arr* t201532 = array(2); spread(t201532, m3_87011); spread(t201532, a2_87010); Value{t201532}; }), Value(false)}; call(G.curve2_3780, undefined, t201531, uint32_t(2)); });
}
// draw 123891
Value w14915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87673 = c[0]; 
Value o_87674 = ({ const Value t206933[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t206933, uint32_t(3)); });
(void)({ const Value t206934 = P14_87673; ({ const Value t206935[] = {o_87674, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t206934, NM(183), SITE(132519), t206935, uint32_t(4)); }); });
(void)({ const Value t206936 = P14_87673; ({ const Value t206937[] = {({ const Value t206938[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t206938, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t206936, NM(183), SITE(132520), t206937, uint32_t(4)); }); });
(void)({ const Value t206939 = P14_87673; ({ const Value t206940[] = {({ const Value t206941[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3835, undefined, t206941, uint32_t(3)); }), Value(0.3), TX(45), Value(0.8)}; invoke(t206939, NM(183), SITE(132521), t206940, uint32_t(4)); }); });
(void)({ const Value t206942 = P14_87673; ({ const Value t206943[] = {TX(11072), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t206942, NM(96), SITE(132522), t206943, uint32_t(2)); }); });
(void)({ const Value t206944 = P14_87673; ({ const Value t206945[] = {TX(11073), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t206944, NM(181), SITE(132523), t206945, uint32_t(2)); }); });
Value H6_87675 = TX(11074);
(void)({ const Value t206946 = P14_87673; ({ const Value t206947[] = {H6_87675, TX(2510)}; invoke(t206946, NM(181), SITE(132524), t206947, uint32_t(2)); }); });
(void)({ const Value t206948 = P14_87673; ({ const Value t206949[] = {H6_87675, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t206948, NM(236), SITE(132525), t206949, uint32_t(4)); }); });
(void)({ const Value t206950 = P14_87673; ({ const Value t206951[] = {H6_87675, Value(0.4), TX(1424), Value(0.8)}; invoke(t206950, NM(183), SITE(132526), t206951, uint32_t(4)); }); });
(void)({ const Value t206952 = P14_87673; ({ const Value t206953[] = {({ const Value t206954[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3835, undefined, t206954, uint32_t(3)); }), TX(1424)}; invoke(t206952, NM(181), SITE(132527), t206953, uint32_t(2)); }); });
(void)({ const Value t206955 = P14_87673; ({ const Value t206956[] = {({ const Value t206957[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3835, undefined, t206957, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.7)}; invoke(t206955, NM(183), SITE(132528), t206956, uint32_t(4)); }); });
return undefined;
}
// dash 124027
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87698 = c[0]; 
(void)({ const Value t207146 = P14_87698; ({ const Value t207147[] = {TX(11124), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t207146, NM(181), SITE(132608), t207147, uint32_t(2)); }); });
(void)({ const Value t207148 = P14_87698; ({ const Value t207149[] = {TX(11125), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t207148, NM(236), SITE(132609), t207149, uint32_t(4)); }); });
(void)({ const Value t207150 = P14_87698; ({ const Value t207151[] = {TX(11126), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207150, NM(181), SITE(132610), t207151, uint32_t(2)); }); });
(void)({ const Value t207152 = P14_87698; ({ const Value t207153[] = {TX(11127), Value(0.6), TX(1424), Value(0.7)}; invoke(t207152, NM(183), SITE(132611), t207153, uint32_t(4)); }); });
(void)({ const Value t207154 = P14_87698; ({ const Value t207155[] = {TX(11128), TX(1424)}; invoke(t207154, NM(181), SITE(132612), t207155, uint32_t(2)); }); });
(void)({ const Value t207156 = P14_87698; ({ const Value t207157[] = {TX(11129), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t207156, NM(183), SITE(132613), t207157, uint32_t(4)); }); });
(void)({ const Value t207158[] = {P14_87698, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3862, undefined, t207158, uint32_t(6)); });
(void)({ const Value t207159[] = {P14_87698, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3862, undefined, t207159, uint32_t(6)); });
(void)({ const Value t207160[] = {P14_87698, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3862, undefined, t207160, uint32_t(6)); });
for (Walk t207161(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t207161.next();) { Value x_87699 = t207161.now();
(void)({ const Value t207162 = P14_87698; ({ const Value t207163[] = {({ const Value t207164[] = {x_87699, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_3836, undefined, t207164, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t207162, NM(181), SITE(132614), t207163, uint32_t(3)); }); });
}
(void)({ const Value t207165 = P14_87698; ({ const Value t207166[] = {TX(11130), TX(45)}; invoke(t207165, NM(181), SITE(132615), t207166, uint32_t(2)); }); });
(void)({ const Value t207167 = P14_87698; ({ const Value t207168[] = {TX(11131), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t207167, NM(181), SITE(132616), t207168, uint32_t(2)); }); });
(void)({ const Value t207169 = P14_87698; ({ const Value t207170[] = {({ const Value t207171[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_3836, undefined, t207171, uint32_t(5)); }), TX(1424)}; invoke(t207169, NM(181), SITE(132617), t207170, uint32_t(2)); }); });
(void)({ const Value t207172 = P14_87698; ({ const Value t207173[] = {({ const Value t207174[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3836, undefined, t207174, uint32_t(5)); }), TX(1424)}; invoke(t207172, NM(181), SITE(132618), t207173, uint32_t(2)); }); });
(void)({ const Value t207175 = P14_87698; ({ const Value t207176[] = {({ const Value t207177[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t207177, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207175, NM(181), SITE(132619), t207176, uint32_t(2)); }); });
(void)({ const Value t207178 = P14_87698; ({ const Value t207179[] = {({ const Value t207180[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3836, undefined, t207180, uint32_t(5)); }), TX(1424)}; invoke(t207178, NM(181), SITE(132620), t207179, uint32_t(2)); }); });
(void)({ const Value t207181 = P14_87698; ({ const Value t207182[] = {({ const Value t207183[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t207183, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207181, NM(181), SITE(132621), t207182, uint32_t(2)); }); });
(void)({ const Value t207184 = P14_87698; ({ const Value t207185[] = {TX(11132), Value(0.5), TX(1424), Value(0.5)}; invoke(t207184, NM(183), SITE(132622), t207185, uint32_t(4)); }); });
(void)({ const Value t207186[] = {P14_87698, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3862, undefined, t207186, uint32_t(6)); });
(void)({ const Value t207187 = P14_87698; ({ const Value t207188[] = {TX(11133), Value(0.4), TX(1424), Value(0.5)}; invoke(t207187, NM(183), SITE(132623), t207188, uint32_t(4)); }); });
(void)({ const Value t207189 = P14_87698; ({ const Value t207190[] = {({ const Value t207191[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_3836, undefined, t207191, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t207189, NM(181), SITE(132624), t207190, uint32_t(3)); }); });
(void)({ const Value t207192[] = {P14_87698, Value(51.0), Value(20.0)}; call(G.mirror7_3841, undefined, t207192, uint32_t(3)); });
return undefined;
}
// t 125059
Value f14960(Value q2_87940, Value r_87941, Value s3_87942, double z_87943) { 
if ((!truthy(q2_87940) || !truthy(s3_87942))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_87944 = ({ const double t208935 = ({ double t208934 = ({ Value t208932 = element(r_87941, 0.0); (num(t208932) - num(element(q2_87940, 0.0))); }); Jhypot(t208934, ({ Value t208933 = element(r_87941, 1.0); (num(t208933) - num(element(q2_87940, 1.0))); })); }); truthy(t208935) ? t208935 : 1.0; }); double l2_87945 = ({ const double t208939 = ({ double t208938 = ({ Value t208936 = element(s3_87942, 0.0); (num(t208936) - num(element(r_87941, 0.0))); }); Jhypot(t208938, ({ Value t208937 = element(s3_87942, 1.0); (num(t208937) - num(element(r_87941, 1.0))); })); }); truthy(t208939) ? t208939 : 1.0; }); double k_87946 = ((z_87943 / 3.0) / (l1_87944 + l2_87945));
return listed({Value((({ Value t208940 = element(s3_87942, 0.0); (num(t208940) - num(element(q2_87940, 0.0))); }) * k_87946)), Value((({ Value t208941 = element(s3_87942, 1.0); (num(t208941) - num(element(q2_87940, 1.0))); }) * k_87946))});
}
// box10 125892
Value f15008(double x02_88168, double x12_88169, double y02_88170, double y12_88171, Value P14_88163) { Globals& G = *now_; 
return ({ const Value t210463 = P14_88163; ({ const Value t210464[] = {({ const Value t210465[] = {Value(x02_88168), Value(y02_88170), Value((x12_88169 - x02_88168)), Value((y12_88171 - y02_88170)), Value(0.6)}; call(G.rr_3867, undefined, t210465, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210463, NM(183), SITE(133903), t210464, uint32_t(4)); }); });
}
// dash 126598
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88341 = c[0]; 
(void)({ const Value t211620[] = {P14_88341, TX(12029), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3879, undefined, t211620, uint32_t(5)); });
(void)({ const Value t211621 = P14_88341; ({ const Value t211622[] = {TX(12030), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211621, NM(181), SITE(134361), t211622, uint32_t(2)); }); });
(void)({ const Value t211623 = P14_88341; ({ const Value t211624[] = {TX(12031), TX(1424)}; invoke(t211623, NM(96), SITE(134362), t211624, uint32_t(2)); }); });
(void)({ const Value t211625 = P14_88341; ({ const Value t211626[] = {TX(12032), Value(0.4), TX(1424), Value(0.7)}; invoke(t211625, NM(1805), SITE(134363), t211626, uint32_t(4)); }); });
(void)({ const Value t211627 = P14_88341; ({ const Value t211628[] = {({ const Value t211629[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3867, undefined, t211629, uint32_t(5)); }), TX(1424)}; invoke(t211627, NM(96), SITE(134364), t211628, uint32_t(2)); }); });
(void)({ const Value t211630 = P14_88341; ({ const Value t211631[] = {({ const Value t211632[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3867, undefined, t211632, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t211630, NM(96), SITE(134365), t211631, uint32_t(2)); }); });
(void)({ const Value t211633 = P14_88341; ({ const Value t211634[] = {({ const Value t211635[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3867, undefined, t211635, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t211633, NM(1805), SITE(134366), t211634, uint32_t(4)); }); });
(void)({ const Value t211636 = P14_88341; ({ const Value t211637[] = {TX(12033), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t211636, NM(96), SITE(134367), t211637, uint32_t(2)); }); });
Value h4_88342 = TX(12034);
(void)({ const Value t211638 = P14_88341; ({ const Value t211639[] = {h4_88342, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211638, NM(96), SITE(134368), t211639, uint32_t(2)); }); });
(void)({ const Value t211640 = P14_88341; ({ const Value t211641[] = {h4_88342, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t211640, NM(1806), SITE(134369), t211641, uint32_t(4)); }); });
(void)({ const Value t211642 = P14_88341; ({ const Value t211643[] = {h4_88342, Value(0.35), TX(1424), Value(0.8)}; invoke(t211642, NM(1805), SITE(134370), t211643, uint32_t(4)); }); });
(void)({ const Value t211644 = P14_88341; ({ const Value t211645[] = {TX(12035), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t211644, NM(96), SITE(134371), t211645, uint32_t(2)); }); });
(void)({ const Value t211646 = P14_88341; ({ const Value t211647[] = {({ const Value t211648[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3868, undefined, t211648, uint32_t(3)); }), TX(1424)}; invoke(t211646, NM(181), SITE(134372), t211647, uint32_t(2)); }); });
(void)({ const Value t211649 = P14_88341; ({ const Value t211650[] = {({ const Value t211651[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3868, undefined, t211651, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t211649, NM(181), SITE(134373), t211650, uint32_t(2)); }); });
(void)({ const Value t211652 = P14_88341; ({ const Value t211653[] = {({ const Value t211654[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3868, undefined, t211654, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211652, NM(236), SITE(134374), t211653, uint32_t(4)); }); });
(void)({ const Value t211655 = P14_88341; ({ const Value t211656[] = {({ const Value t211657[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3868, undefined, t211657, uint32_t(3)); }), TX(1424)}; invoke(t211655, NM(181), SITE(134375), t211656, uint32_t(2)); }); });
Value b_88343 = TX(12036);
(void)({ const Value t211658 = P14_88341; ({ const Value t211659[] = {b_88343, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t211658, NM(96), SITE(134376), t211659, uint32_t(2)); }); });
(void)({ const Value t211660 = P14_88341; ({ const Value t211661[] = {b_88343, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211660, NM(1806), SITE(134377), t211661, uint32_t(4)); }); });
(void)({ const Value t211662 = P14_88341; ({ const Value t211663[] = {b_88343, Value(0.35), TX(1424), Value(0.8)}; invoke(t211662, NM(1805), SITE(134378), t211663, uint32_t(4)); }); });
for (Walk t211664(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t211664.next();) { const Value t211665 = listOf(t211664.now()); Value x_88344 = element(t211665, 0.0); Value y_88345 = element(t211665, 1.0);
{
(void)({ const Value t211666 = P14_88341; ({ const Value t211667[] = {({ const Value t211668[] = {x_88344, y_88345, Value(2.9)}; call(G.el_3868, undefined, t211668, uint32_t(3)); }), TX(1424)}; invoke(t211666, NM(96), SITE(134379), t211667, uint32_t(2)); }); });
(void)({ const Value t211669 = P14_88341; ({ const Value t211670[] = {({ const Value t211671[] = {x_88344, y_88345, Value(2.5)}; call(G.el_3868, undefined, t211671, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211669, NM(1805), SITE(134380), t211670, uint32_t(4)); }); });
(void)({ const Value t211672 = P14_88341; ({ const Value t211673[] = {({ const Value t211674[] = {x_88344, y_88345, Value(1.6)}; call(G.el_3868, undefined, t211674, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211672, NM(96), SITE(134381), t211673, uint32_t(2)); }); });
(void)({ const Value t211675 = P14_88341; ({ const Value t211676[] = {({ const Value t211677[] = {x_88344, y_88345, Value(1.6)}; call(G.el_3868, undefined, t211677, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t211675, NM(1805), SITE(134382), t211676, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 128267
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88830 = c[0]; 
Value D9_88831 = ({ const Value t214473[] = {G.B43_3917}; call(G.sym_3833, undefined, t214473, uint32_t(1)); });
(void)({ const Value t214474 = P14_88830; ({ const Value t214475[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t214474, NM(539), SITE(135483), t214475, uint32_t(3)); }); });
(void)({ const Value t214476[] = {P14_88830, Value(128.0), Value(13.0), Value(34.0)}; call(G.under7_3839, undefined, t214476, uint32_t(4)); });
(void)({ const Value t214477 = P14_88830; ({ const Value t214478[] = {D9_88831}; invoke(t214477, NM(181), SITE(135484), t214478, uint32_t(1)); }); });
(void)({ const Value t214479[] = {P14_88830, D9_88831, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3837, undefined, t214479, uint32_t(5)); });
(void)({ const Value t214480 = P14_88830; ({ const Value t214481[] = {TX(12588), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214480, NM(96), SITE(135485), t214481, uint32_t(2)); }); });
(void)({ const Value t214482 = P14_88830; ({ const Value t214483[] = {TX(12589), Value(0.5), TX(2505), Value(0.5)}; invoke(t214482, NM(1805), SITE(135486), t214483, uint32_t(4)); }); });
Value W8_88832 = TX(12590);
(void)({ const Value t214484[] = {P14_88830, W8_88832, TX(12591), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3840, undefined, t214484, uint32_t(6)); });
(void)({ const Value t214485 = P14_88830; ({ const Value t214486[] = {W8_88832, Value(0.5), TX(2510), Value(0.85)}; invoke(t214485, NM(183), SITE(135487), t214486, uint32_t(4)); }); });
{ double y_88839 = 99.4;
for (; (y_88839 < 115.0); (void)(y_88839 = (y_88839 + 2.4))) {
(void)({ const Value t214488 = P14_88830; ({ const Value t214489[] = {glue({TX(1643), Value((-(54.0 - ((y_88839 - 97.0) * 0.7)))), TX(1), Value(y_88839), TX(2528), Value((y_88839 + 1.4)), TX(197), Value((54.0 - ((y_88839 - 97.0) * 0.7))), TX(1), Value(y_88839)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t214488, NM(183), SITE(135488), t214489, uint32_t(4)); }); });
} }
(void)({ const Value t214490 = P14_88830; ({ const Value t214491[] = {TX(12592), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214490, NM(236), SITE(135489), t214491, uint32_t(4)); }); });
(void)({ const Value t214492 = P14_88830; ({ const Value t214493[] = {TX(12593), Value(0.9), TX(1424), Value(0.85)}; invoke(t214492, NM(183), SITE(135490), t214493, uint32_t(4)); }); });
(void)({ const Value t214494 = P14_88830; ({ const Value t214495[] = {TX(12594), Value(0.5), TX(2505), Value(0.7)}; invoke(t214494, NM(1805), SITE(135491), t214495, uint32_t(4)); }); });
(void)({ const Value t214496 = P14_88830; ({ const Value t214497[] = {TX(1421), TX(12595), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t214496, NM(257), SITE(135492), t214497, uint32_t(3)); }); });
(void)({ const Value t214498 = P14_88830; ({ const Value t214499[] = {TX(12596), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214498, NM(1806), SITE(135493), t214499, uint32_t(4)); }); });
(void)({ const Value t214500 = P14_88830; ({ const Value t214501[] = {TX(12597), Value(0.5), TX(2505), Value(0.6)}; invoke(t214500, NM(1805), SITE(135494), t214501, uint32_t(4)); }); });
(void)({ const Value t214502 = P14_88830; ({ const Value t214503[] = {({ const Value t214504[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3835, undefined, t214504, uint32_t(4)); }), TX(1423)}; invoke(t214502, NM(181), SITE(135495), t214503, uint32_t(2)); }); });
(void)({ const Value t214505 = P14_88830; ({ const Value t214506[] = {({ const Value t214507[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3835, undefined, t214507, uint32_t(4)); }), TX(1446)}; invoke(t214505, NM(181), SITE(135496), t214506, uint32_t(2)); }); });
(void)({ const Value t214508 = P14_88830; ({ const Value t214509[] = {({ const Value t214510[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3835, undefined, t214510, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t214508, NM(183), SITE(135497), t214509, uint32_t(4)); }); });
(void)({ const Value t214511 = P14_88830; ({ const Value t214512[] = {({ const Value t214513[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3835, undefined, t214513, uint32_t(4)); }), TX(1423)}; invoke(t214511, NM(181), SITE(135498), t214512, uint32_t(2)); }); });
Value R3_88833 = TX(12598);
(void)({ const Value t214514 = P14_88830; ({ const Value t214515[] = {R3_88833, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t214514, NM(236), SITE(135499), t214515, uint32_t(4)); }); });
(void)({ const Value t214516 = P14_88830; ({ const Value t214517[] = {R3_88833, Value(0.4), TX(2505), Value(0.45)}; invoke(t214516, NM(183), SITE(135500), t214517, uint32_t(4)); }); });
(void)({ const Value t214518 = P14_88830; ({ const Value t214519[] = {({ const Value t214520[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_3836, undefined, t214520, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t214518, NM(181), SITE(135501), t214519, uint32_t(3)); }); });
(void)({ const Value t214521 = P14_88830; ({ const Value t214522[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214521, NM(573), SITE(135502), t214522, uint32_t(4)); }); });
(void)({ const Value t214523 = P14_88830; ({ const Value t214524[] = {TX(12599), Value(0.4), TX(2505), Value(0.5)}; invoke(t214523, NM(183), SITE(135503), t214524, uint32_t(4)); }); });
(void)({ const Value t214525 = P14_88830; ({ const Value t214526[] = {TX(12600), Value(0.35), TX(2505), Value(0.4)}; invoke(t214525, NM(1805), SITE(135504), t214526, uint32_t(4)); }); });
Value L3_88834 = TX(12601);
(void)({ const Value t214527 = P14_88830; ({ const Value t214528[] = {L3_88834, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t214527, NM(96), SITE(135505), t214528, uint32_t(2)); }); });
(void)({ const Value t214529 = P14_88830; ({ const Value t214530[] = {TX(46), TX(12602), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t214529, NM(257), SITE(135506), t214530, uint32_t(3)); }); });
(void)({ const Value t214531 = P14_88830; ({ const Value t214532[] = {TX(46), TX(12603), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t214531, NM(257), SITE(135507), t214532, uint32_t(3)); }); });
(void)({ const Value t214533 = P14_88830; ({ const Value t214534[] = {TX(1857), TX(12604), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t214533, NM(257), SITE(135508), t214534, uint32_t(3)); }); });
{ double x_88840 = 57.0;
for (; (x_88840 < 80.0); (void)(x_88840 = (x_88840 + 2.2))) {
(void)({ const Value t214536 = P14_88830; ({ const Value t214537[] = {glue({TX(1643), Value(x_88840), TX(12605), Value((x_88840 - 0.6)), TX(12606)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t214536, NM(1805), SITE(135509), t214537, uint32_t(4)); }); });
} }
(void)({ const Value t214538 = P14_88830; ({ const Value t214539[] = {L3_88834, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t214538, NM(1806), SITE(135510), t214539, uint32_t(4)); }); });
(void)({ const Value t214540 = P14_88830; ({ const Value t214541[] = {L3_88834, Value(0.5), TX(2505), Value(0.85)}; invoke(t214540, NM(1805), SITE(135511), t214541, uint32_t(4)); }); });
Value M7_88835 = TX(12607);
(void)({ const Value t214542 = P14_88830; ({ const Value t214543[] = {M7_88835, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t214542, NM(96), SITE(135512), t214543, uint32_t(2)); }); });
for (Walk t214544(listed({M7_88835})); t214544.next();) { Value q2_88841 = t214544.now();
{
(void)({ const Value t214545[] = {P14_88830, q2_88841, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3919, undefined, t214545, uint32_t(10)); });
}
}
if (truthy(({ const bool t214546 = !truthy(get(get(P14_88830, NM(112), SITE(135513)), NM(978), SITE(135514))); t214546 ? Value(t214546) : Value(1.0); }))) {
{
Value N8_88842 = TX(12608);
(void)({ const Value t214547[] = {P14_88830, N8_88842, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3919, undefined, t214547, uint32_t(10)); });
}
}
(void)({ const Value t214548 = P14_88830; ({ const Value t214549[] = {TX(12609), TX(1424)}; invoke(t214548, NM(96), SITE(135515), t214549, uint32_t(2)); }); });
(void)({ const Value t214550 = P14_88830; ({ const Value t214551[] = {TX(12609), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214550, NM(1805), SITE(135516), t214551, uint32_t(4)); }); });
(void)({ const Value t214552 = P14_88830; ({ const Value t214553[] = {M7_88835, Value(0.55), TX(2505), Value(0.85)}; invoke(t214552, NM(1805), SITE(135517), t214553, uint32_t(4)); }); });
Value U2_88836 = ({ const Value t214554[] = {TX(12610)}; call(G.sym_3833, undefined, t214554, uint32_t(1)); });
(void)({ const Value t214555 = P14_88830; ({ const Value t214556[] = {U2_88836, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214555, NM(181), SITE(135518), t214556, uint32_t(2)); }); });
(void)({ const Value t214557[] = {P14_88830, U2_88836, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3919, undefined, t214557, uint32_t(10)); });
(void)({ const Value t214558 = P14_88830; ({ const Value t214559[] = {U2_88836, Value(0.5), TX(2505), Value(0.8)}; invoke(t214558, NM(183), SITE(135519), t214559, uint32_t(4)); }); });
Value T4_88837 = ({ const Value t214560[] = {TX(12611)}; call(G.sym_3833, undefined, t214560, uint32_t(1)); });
(void)({ const Value t214561 = P14_88830; ({ const Value t214562[] = {T4_88837, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214561, NM(181), SITE(135520), t214562, uint32_t(2)); }); });
(void)({ const Value t214563 = P14_88830; ({ const Value t214564[] = {T4_88837, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t214563, NM(236), SITE(135521), t214564, uint32_t(4)); }); });
(void)({ const Value t214565 = P14_88830; ({ const Value t214566[] = {T4_88837, Value(0.35), TX(1424), Value(0.9)}; invoke(t214565, NM(183), SITE(135522), t214566, uint32_t(4)); }); });
(void)({ const Value t214567 = P14_88830; ({ const Value t214568[] = {TX(2524), TX(12612), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t214567, NM(257), SITE(135523), t214568, uint32_t(3)); }); });
(void)({ const Value t214569 = P14_88830; ({ const Value t214570[] = {TX(12612), Value(0.35), TX(1424), Value(0.9)}; invoke(t214569, NM(1805), SITE(135524), t214570, uint32_t(4)); }); });
Value Q2_88838 = TX(12613);
(void)({ const Value t214571 = P14_88830; ({ const Value t214572[] = {Q2_88838, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214571, NM(181), SITE(135525), t214572, uint32_t(2)); }); });
(void)({ const Value t214573 = P14_88830; ({ const Value t214574[] = {Q2_88838, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t214573, NM(236), SITE(135526), t214574, uint32_t(4)); }); });
(void)({ const Value t214575 = P14_88830; ({ const Value t214576[] = {Q2_88838, Value(0.4), TX(1424), Value(0.9)}; invoke(t214575, NM(183), SITE(135527), t214576, uint32_t(4)); }); });
for (Walk t214577(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t214577.next();) { const Value t214578 = listOf(t214577.now()); Value x_88843 = element(t214578, 0.0); Value y_88844 = element(t214578, 1.0);
(void)({ const Value t214579 = P14_88830; ({ const Value t214580[] = {x_88843, y_88844, Value(4.7), Value(4.7), Value(false)}; invoke(t214579, NM(743), SITE(135528), t214580, uint32_t(5)); }); });
}
(void)({ const Value t214581 = P14_88830; ({ const Value t214582[] = {TX(12614), Value(0.4), TX(2505), Value(0.26)}; invoke(t214581, NM(1805), SITE(135529), t214582, uint32_t(4)); }); });
return undefined;
}
// q2 128465
Value f15101(Value a2_88882, Value s2_88879) { 
return ({ const Value t214840 = ({ const Value t214838 = a2_88882; ({ const Value t214839[] = {Value(function(w15102, "", 1, {s2_88879}, 2))}; invoke(t214838, NM(16), SITE(135628), t214839, uint32_t(1)); }); }); ({ const Value t214841[] = {TX(197)}; invoke(t214840, NM(17), SITE(135629), t214841, uint32_t(1)); }); });
}
// pale 130434
Value w15178(const Call& c) { (void)c;     Value P14_89357 = c[0]; 
return Value(less(({ Value t218622 = ({ Value t218621 = element(get(get(P14_89357, NM(135), SITE(136937)), NM(6), SITE(136938)), 0.0); add(t218621, element(get(get(P14_89357, NM(135), SITE(136939)), NM(6), SITE(136940)), 1.0)); }); add(t218622, element(get(get(P14_89357, NM(135), SITE(136941)), NM(6), SITE(136942)), 2.0)); }), Value(540.0), 1));
}
// lid4 130493
Value w15189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89421 = c[0]; Value x02_89422 = c[1]; Value x12_89423 = c[2]; Value y02_89424 = c[3]; Value y12_89425 = c[4]; 
return ({ const Value t218753 = P14_89421; ({ const Value t218754[] = {({ const Value t218755[] = {x02_89422, y02_89424, x12_89423, y12_89425, Value(3.0)}; call(G.box8_3962, undefined, t218755, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t218753, NM(1805), SITE(136990), t218754, uint32_t(4)); }); });
}
// function 131018
Value w15257(const Call& c) { (void)c;   const Value b_89766 = c.fn->held_()[0]; const Value k_89767 = c.fn->held_()[1];  Value v_89768 = c[0]; Value i_89769 = c[1]; 
return add(v_89768, Value((num(element(b_89766, i_89769)) * num(k_89767))));
}
// q2 131199
Value f15311(double x_89998, Value e_89999, double k_90000, Value N8_89967) { 
return listed({Value(x_89998), ({ Value t219848 = element(e_89999, 1.0); add(t219848, Value(((num(element(N8_89967, 1.0)) * k_90000) * (-1.0)))); }), Value(({ Value t219849 = element(e_89999, 0.0); (num(t219849) - (num(element(N8_89967, 2.0)) * k_90000)); }))});
}
// mips 131337
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90034 = c[0]; 
(void)({ const Value t219904 = self; ({ const Value t219905[] = {TX(13382), get(t_90034, NM(49), SITE(137305))}; invoke(t219904, NM(967), SITE(137306), t219905, uint32_t(2)); }); });
return undefined;
}
// id 131460
Value f15335(Value m3_90072) { 
return ({ const Value t220090 = ({ Value t220088; t220088 = ({ const Value t220089 = m3_90072; if (t220089.none()) goto L220087; get(t220089, NM(49), SITE(137554)); }); L220087: t220088; }); truthy(t220090) ? t220090 : Value(0.0); });
}
// function 131576
Value w15350(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t220185; t220185 = ({ const Value t220186 = get(self, NM(635), SITE(137669)); if (t220186.none()) goto L220184; invoke(t220186, NM(3261), SITE(137670), nullptr, uint32_t(0)); }); L220184: t220185; });
(void)({ const Value t220187 = null; set(self, NM(635), t220187, SITE(137671)); t220187; });
Value s2_90105 = get(self, NM(321), SITE(137672));
if (truthy(s2_90105)) {
(void)({ const double t220188 = 0.0; set(s2_90105, NM(2711), Value(t220188), SITE(137673)); t220188; });
}
return undefined;
}
// function 133276
Value w15501(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91018 = c.fn->held_()[0]; const Value H6_90992 = c.fn->held_()[1];   
return ({ const Value t222647[] = {({ Obj* t222648 = object(2); copyInto(t222648, o_91018); t222648->put(NM(114), Value(1.0)); Value{t222648}; }), H6_90992}; call(G.stands2_4070, undefined, t222647, uint32_t(2)); });
}
// settle 134111
Value w15581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223569 = c[0]; if (t223569.undef()) t223569 = Value(9000.0); Value ms_91479 = t223569; 
Value t_91480 = ({ const Value t223570 = global(NM(1028), SITE(140536)); invoke(t223570, NM(939), SITE(140537), nullptr, uint32_t(0)); }); Value M7_91481 = get(self, NM(1668), SITE(140538));
do {
{
(void)({ const Value t223571 = M7_91481; ({ const Value t223572[] = {Value(1000000000.0), Value(200.0)}; invoke(t223571, NM(397), SITE(140539), t223572, uint32_t(2)); }); });
}
} while (truthy(({ const Value t223575 = ({ const Value t223573 = get(M7_91481, NM(1615), SITE(140540)); truthy(t223573) ? t223573 : lengthOf(get(M7_91481, NM(554), SITE(140541)), SITE(140542)); }); !truthy(t223575) ? t223575 : Value(less(Value((num(({ const Value t223574 = global(NM(1028), SITE(140543)); invoke(t223574, NM(939), SITE(140544), nullptr, uint32_t(0)); })) - num(t_91480))), ms_91479, 0)); })));
return undefined;
}
// door 135249
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92231 = c[0]; 
(void)({ const Value t225709 = D9_92231; ({ const Value t225710[] = {TX(13462), Value(0.4), TX(1424), Value(0.7)}; invoke(t225709, NM(183), SITE(142290), t225710, uint32_t(4)); }); });
Value I2_92232 = TX(13477);
(void)({ const Value t225711 = D9_92231; ({ const Value t225712[] = {I2_92232, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t225711, NM(181), SITE(142291), t225712, uint32_t(2)); }); });
(void)({ const Value t225713 = D9_92231; ({ const Value t225714[] = {I2_92232, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t225713, NM(236), SITE(142292), t225714, uint32_t(2)); }); });
(void)({ const Value t225715 = D9_92231; ({ const Value t225716[] = {I2_92232, Value(0.4), TX(1424), Value(0.7)}; invoke(t225715, NM(47), SITE(142293), t225716, uint32_t(4)); }); });
(void)({ const Value t225717 = D9_92231; ({ const Value t225718[] = {({ const Value t225719 = D9_92231; ({ const Value t225720[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t225719, NM(82), SITE(142294), t225720, uint32_t(5)); }); }), TX(1424)}; invoke(t225717, NM(181), SITE(142295), t225718, uint32_t(2)); }); });
(void)({ const Value t225721 = D9_92231; ({ const Value t225722[] = {({ const Value t225723 = D9_92231; ({ const Value t225724[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t225723, NM(82), SITE(142296), t225724, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225721, NM(181), SITE(142297), t225722, uint32_t(4)); }); });
(void)({ const Value t225725 = D9_92231; ({ const Value t225726[] = {TX(13478), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t225725, NM(181), SITE(142298), t225726, uint32_t(4)); }); });
(void)({ const Value t225727 = D9_92231; ({ const Value t225728[] = {TX(13479), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t225727, NM(183), SITE(142299), t225728, uint32_t(5)); }); });
(void)({ const Value t225729 = D9_92231; ({ const Value t225730[] = {({ const Value t225731 = D9_92231; ({ const Value t225732[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t225731, NM(82), SITE(142300), t225732, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t225729, NM(181), SITE(142301), t225730, uint32_t(4)); }); });
(void)({ const Value t225733[] = {D9_92231, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4130, undefined, t225733, uint32_t(4)); });
return undefined;
}
// foot5 136705
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_92543 = c[0]; Value i_92544 = c[1]; Value C5_92545 = c[2]; 
Value w_92546 = get(C5_92545, NM(539), SITE(143148)); Value y_92547 = ({ const Value t227453 = G.Cab_4172; ({ const Value t227454[] = {i_92544}; invoke(t227453, NM(3385), SITE(143149), t227454, uint32_t(1)); }); });
if (!equal(i_92544, Value(5.0))) {
{
Value d_92548 = glue({TX(1643), Value((num(get(w_92546, NM(7), SITE(143150))) - 4.2)), TX(1), y_92547, TX(2502), add(get(w_92546, NM(7), SITE(143151)), Value(4.2)), TX(1), y_92547, TX(2502), add(get(w_92546, NM(7), SITE(143152)), Value(5.4)), TX(13709), Value((num(get(w_92546, NM(7), SITE(143153))) - 5.4)), TX(13710)});
(void)({ const Value t227455 = P14_92543; ({ const Value t227456[] = {d_92548, Value((num(get(w_92546, NM(7), SITE(143154))) - 5.0)), add(get(w_92546, NM(7), SITE(143155)), Value(5.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t227455, NM(1804), SITE(143156), t227456, uint32_t(4)); }); });
}
}
(void)({ const Value t227457 = P14_92543; ({ const Value t227458[] = {TX(13711), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.22), TX(1424), Value(0.3)}), listed({Value(0.44), TX(1424), Value(0.93)}), listed({Value(0.6), TX(1424), Value(1.0)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t227457, NM(236), SITE(143157), t227458, uint32_t(4)); }); });
return undefined;
}
// constructor 137405
Value w15871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228215 = Value(array()); set(self, NM(183), t228215, SITE(143877)); t228215; });
(void)({ const double t228216 = 0.0; set(self, NM(1275), Value(t228216), SITE(143878)); t228216; });
(void)({ const double t228217 = 0.0; set(self, NM(273), Value(t228217), SITE(143879)); t228217; });
(void)({ const double t228218 = 0.0; set(self, NM(856), Value(t228218), SITE(143880)); t228218; });
(void)({ const double t228219 = 0.0; set(self, NM(123), Value(t228219), SITE(143881)); t228219; });
(void)({ const double t228220 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(115), Value(t228220), SITE(143882)); t228220; });
return self;
}
// waveBoth 137707
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value o_92978 = c[0]; Value u_92979 = c[1]; 
(void)({ const Value t228475[] = {o_92978, Value(G.STAND2_4228), Value((-3.0)), Value((-10.0)), TX(959), TX(959)}; call(G.pose2_4244, undefined, t228475, uint32_t(6)); });
double s2_92980 = std::sin(((num(u_92979) * G.TAU62_4201) * 1.1));
(void)({ const Value t228476 = o_92978; const Value t228477 = Value(11.0); const Value t228478 = element(t228476, t228477); const Value t228479 = add(t228478, Value((0.14 * s2_92980))); put(t228476, t228477, t228479); t228479; });
(void)({ const Value t228480 = o_92978; const Value t228481 = Value(9.0); const Value t228482 = element(t228480, t228481); const Value t228483 = add(t228482, Value((0.14 * s2_92980))); put(t228480, t228481, t228483); t228483; });
(void)({ const double t228484 = 1.0; put(o_92978, Value(13.0), Value(t228484)); t228484; });
return undefined;
}
// body3 141306
Value f16171(Value i_94670, Value k_94671, Value year_94672, Value coat3_94673, Value id_94674) { Globals& G = *now_; 
Value A3_94675 = element(G.ART_1315, i_94670); double mid5_94676 = (num(({ Value t233500 = get(A3_94675, NM(532), SITE(148408)); add(t233500, get(A3_94675, NM(534), SITE(148409))); })) / 2.0); Value ax2_94677 = get(A3_94675, NM(583), SITE(148410));
return made(SHAPE(2239), {id_94674, k_94671, lengthOf(A3_94675, SITE(148411)), Value((equal(k_94671, TX(1226)) ? 0.5 : ((equal(k_94671, TX(1285)) || equal(k_94671, TX(2977))) ? 2.5 : (equal(k_94671, TX(3888)) ? 1.3 : 1.8)))), get(A3_94675, NM(40), SITE(148412)), Value((num(get(({ const Value t233501 = ax2_94677; ({ const Value t233502[] = {Value((-1.0))}; invoke(t233501, NM(53), SITE(148413), t233502, uint32_t(1)); }); }), NM(7), SITE(148414))) - mid5_94676)), Value((num(get(element(ax2_94677, 0.0), NM(7), SITE(148415))) - mid5_94676)), get(({ const Value t233503 = ax2_94677; ({ const Value t233504[] = {Value((-1.0))}; invoke(t233503, NM(53), SITE(148416), t233504, uint32_t(1)); }); }), NM(126), SITE(148417)), year_94672, coat3_94673});
}
// dot3 141694
Value f16192(Value m3_94862, Value y_94863, Value c2_94864, Value big3_94865, Value x_94838, double P14_94847, Value FIN_94842, Value end_94841, double W8_94848) { 
double p_94866 = f16189(m3_94862, P14_94847, FIN_94842, end_94841, W8_94848);
(void)({ const Value t234284 = c2_94864; set(x_94838, NM(25), t234284, SITE(149179)); t234284; });
(void)({ const Value t234285 = x_94838; ({ const Value t234286[] = {Value(f16189(Value(0.0), P14_94847, FIN_94842, end_94841, W8_94848)), Value((num(y_94863) - (truthy(big3_94865) ? 0.5 : 0.0))), Value((p_94866 - f16189(Value(0.0), P14_94847, FIN_94842, end_94841, W8_94848))), Value((truthy(big3_94865) ? 3.0 : 2.0))}; invoke(t234285, NM(44), SITE(149180), t234286, uint32_t(4)); }); });
double q2_94867 = (truthy(big3_94865) ? 1.35 : 1.1);
(void)({ const Value t234287 = x_94838; invoke(t234287, NM(159), SITE(149181), nullptr, uint32_t(0)); });
(void)({ const Value t234288 = x_94838; ({ const Value t234289[] = {Value((p_94866 + (6.0 * q2_94867))), add(y_94863, Value(0.7))}; invoke(t234288, NM(166), SITE(149182), t234289, uint32_t(2)); }); });
(void)({ const Value t234290 = x_94838; ({ const Value t234291[] = {Value((p_94866 - (5.0 * q2_94867))), Value((num(add(y_94863, Value(0.7))) - (4.5 * q2_94867)))}; invoke(t234290, NM(165), SITE(149183), t234291, uint32_t(2)); }); });
(void)({ const Value t234292 = x_94838; ({ const Value t234293[] = {Value((p_94866 - (5.0 * q2_94867))), add(add(y_94863, Value(0.7)), Value((4.5 * q2_94867)))}; invoke(t234292, NM(165), SITE(149184), t234293, uint32_t(2)); }); });
(void)({ const Value t234294 = x_94838; invoke(t234294, NM(161), SITE(149185), nullptr, uint32_t(0)); });
return undefined;
}
// function 141964
Value w16228(const Call& c) { Globals& G = *now_; (void)c;     Value p_94949 = c[0]; 
return ({ Obj* t234456 = object(4); copyInto(t234456, p_94949); t234456->put(NM(939), Value(({ Value t234457 = get(p_94949, NM(49), SITE(149323)); equal(t234457, get(G.D7_4338, NM(939), SITE(149324))); }))); t234456->put(NM(3543), ({ const Value t234458[] = {add(({ const Value t234459[] = {get(p_94949, NM(49), SITE(149325))}; call(G.pre_4334, undefined, t234459, uint32_t(1)); }), TX(13824)), Value(object())}; call(G.read4_4331, undefined, t234458, uint32_t(2)); })); t234456->put(NM(3544), ({ const Value t234460[] = {add(({ const Value t234461[] = {get(p_94949, NM(49), SITE(149326))}; call(G.pre_4334, undefined, t234461, uint32_t(1)); }), TX(4802)), null}; call(G.read4_4331, undefined, t234460, uint32_t(2)); })); Value{t234456}; });
}
// function 143132
Value w16344(const Call& c) { Globals& G = *now_; (void)c;     Value v_95238 = c[0]; 
return ({ const Value t235669 = get(v_95238, NM(208), SITE(150526)); !truthy(t235669) ? t235669 : Value(!truthy(({ const Value t235667 = G.SAD_4377; ({ const Value t235668[] = {get(v_95238, NM(2093), SITE(150527))}; invoke(t235667, NM(57), SITE(150528), t235668, uint32_t(1)); }); }))); });
}
// function 143400
Value w16381(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_95370 = c.fn->held_()[0];  Value o_95374 = c[0]; 
return Value((!equal(o_95374, v_95370) && ({ Value t236209 = get(o_95374, NM(504), SITE(151045)); less(t236209, get(self, NM(122), SITE(151046)), 1); })));
}
// function 143797
Value w16491(const Call& c) { (void)c;     Value e_95573 = c[0]; 
return Value((({ double t237214 = ({ double t237211 = ({ Value t237208 = ({ const Value t237204 = e_95573; ({ const Value t237205[] = {TX(88), TX(7993), TX(1799), TX(182), TX(1903)}; invoke(t237204, NM(53), SITE(151768), t237205, uint32_t(5)); }); }); (num(t237208) * (truthy(({ const Value t237206 = e_95573; ({ const Value t237207[] = {TX(199)}; invoke(t237206, NM(53), SITE(151769), t237207, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t237211 * num(({ const Value t237209 = e_95573; ({ const Value t237210[] = {Value((-1.0)), Value(4.0)}; invoke(t237209, NM(377), SITE(151770), t237210, uint32_t(2)); }); }))); }); (t237214 * num(add(Value(0.35), ({ const Value t237212 = e_95573; ({ const Value t237213[] = {Value(205.0), Value(335.0)}; invoke(t237212, NM(395), SITE(151771), t237213, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143829
Value w16521(const Call& c) { (void)c;     Value e_95603 = c[0]; 
return Value((({ Value t237387 = ({ const Value t237384 = e_95603; ({ const Value t237385[] = {TX(8154), TX(182), TX(3334), TX(1854)}; invoke(t237384, NM(53), SITE(151856), t237385, uint32_t(4)); }); }); (num(t237387) * num(({ Value t237386 = get(e_95603, NM(326), SITE(151857)); add(t237386, Value((0.3 * num(get(e_95603, NM(3665), SITE(151858)))))); }))); }) * 0.8));
}
// function 143840
Value w16531(const Call& c) { (void)c;     Value e_95613 = c[0]; 
return Value((({ double t237444 = ({ Value t237441 = ({ const Value t237436 = e_95613; ({ const Value t237437[] = {TX(1854), TX(57)}; invoke(t237436, NM(53), SITE(151884), t237437, uint32_t(2)); }); }); (num(t237441) * num(({ Value t237440 = ({ double t237439 = ({ double t237438 = (num(get(e_95613, NM(3664), SITE(151885))) * 1.4); (t237438 + (0.6 * num(get(e_95613, NM(263), SITE(151886))))); }); add(Value(t237439), get(e_95613, NM(3665), SITE(151887))); }); add(t237440, Value((0.4 * num(get(e_95613, NM(326), SITE(151888)))))); }))); }); (t237444 * num(({ const Value t237442 = e_95613; ({ const Value t237443[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t237442, NM(395), SITE(151889), t237443, uint32_t(3)); }); }))); }) * 0.9));
}
// function 143895
Value w16583(const Call& c) { Globals& G = *now_; (void)c;     Value e_95665 = c[0]; 
return Value((num(({ const Value t237895[] = {e_95665, TX(166), TX(14060), TX(2085)}; call(G.at12_4391, undefined, t237895, uint32_t(4)); })) * 0.7));
}
// function 143907
Value w16593(const Call& c) { (void)c;     Value e_95675 = c[0]; 
return Value((((equal(get(e_95675, NM(419), SITE(152113)), TX(156)) || equal(get(e_95675, NM(419), SITE(152114)), TX(1410))) || equal(get(e_95675, NM(419), SITE(152115)), TX(1784))) ? 0.8 : 0.0));
}
// function 143963
Value w16639(const Call& c) { (void)c;     Value e_95724 = c[0]; 
return Value(1.0);
}
// function 144086
Value w16711(const Call& c) { (void)c;     Value e_95801 = c[0]; 
return Value((({ Value t238610 = get(e_95801, NM(326), SITE(152442)); (num(t238610) * num(({ Value t238609 = ({ const Value t238605 = e_95801; ({ const Value t238606[] = {TX(88), TX(1903)}; invoke(t238605, NM(53), SITE(152443), t238606, uint32_t(2)); }); }); add(t238609, Value((0.4 * num(({ const Value t238607 = e_95801; ({ const Value t238608[] = {TX(1746)}; invoke(t238607, NM(53), SITE(152444), t238608, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 144149
Value w16781(const Call& c) { Globals& G = *now_; (void)c;     Value e_95871 = c[0]; 
return Value(({ double t239096 = ({ double t239093 = ({ double t239092 = ({ double t239089 = ({ Value t239086 = ({ const Value t239083 = e_95871; ({ const Value t239084[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t239083, NM(395), SITE(152713), t239084, uint32_t(3)); }); }); (num(t239086) * num(({ const Value t239085[] = {get(e_95871, NM(104), SITE(152714)), Value(23.0), Value(28.0)}; call(G.up4_4411, undefined, t239085, uint32_t(3)); }))); }); (t239089 * num(({ const Value t239087 = e_95871; ({ const Value t239088[] = {Value(2.0), Value(12.0)}; invoke(t239087, NM(377), SITE(152715), t239088, uint32_t(2)); }); }))); }); (t239092 * num(({ const Value t239090 = e_95871; ({ const Value t239091[] = {TX(1854), TX(182), TX(52)}; invoke(t239090, NM(53), SITE(152716), t239091, uint32_t(3)); }); }))); }); (t239093 * (equal(get(e_95871, NM(376), SITE(152717)), TX(14041)) ? 0.3 : 1.0)); }); (t239096 * num(({ const Value t239094 = e_95871; ({ const Value t239095[] = {Value(41.0)}; invoke(t239094, NM(70), SITE(152718), t239095, uint32_t(1)); }); }))); }));
}
// fetch 145386
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96431 = c[0]; 
Value b_96432 = ({ const Value t241245 = get(self, NM(2956), SITE(154728)); ({ const Value t241246[] = {id_96431}; invoke(t241245, NM(176), SITE(154729), t241246, uint32_t(1)); }); });
if (truthy(b_96432)) {
{
(void)({ const Value t241247 = get(self, NM(2956), SITE(154730)); ({ const Value t241248[] = {id_96431}; invoke(t241247, NM(496), SITE(154731), t241248, uint32_t(1)); }); });
(void)({ const Value t241249 = get(self, NM(2956), SITE(154732)); ({ const Value t241250[] = {id_96431, b_96432}; invoke(t241249, NM(179), SITE(154733), t241250, uint32_t(2)); }); });
return b_96432;
}
}
(void)(b_96432 = ({ const Value t241257 = ({ const Value t241255 = ({ const Value t241253 = ({ const Value t241251[] = {({ const Value t241252[] = {glue({TX(14116), id_96431, TX(13996)}), TX(13392)}; construct(global(NM(3258), SITE(154735)), t241252, uint32_t(2)); })}; call(global(NM(1208), SITE(154734)), undefined, t241251, uint32_t(1)); }); ({ const Value t241254[] = {Value(function(w16936, "", 1, {}, 2))}; invoke(t241253, NM(1219), SITE(154736), t241254, uint32_t(1)); }); }); ({ const Value t241256[] = {Value(function(w16937, "", 0, {}, 2))}; invoke(t241255, NM(2597), SITE(154737), t241256, uint32_t(1)); }); }); ({ const Value t241258[] = {Value(function(w16938, "", 1, {id_96431, self}, 2))}; invoke(t241257, NM(1219), SITE(154738), t241258, uint32_t(1)); }); }));
(void)({ const Value t241259 = get(self, NM(2956), SITE(154739)); ({ const Value t241260[] = {id_96431, b_96432}; invoke(t241259, NM(179), SITE(154740), t241260, uint32_t(2)); }); });
if (less(get(get(self, NM(2956), SITE(154741)), NM(177), SITE(154742)), Value(90.0), 1)) {
(void)({ const Value t241261 = get(self, NM(2956), SITE(154743)); ({ const Value t241262[] = {get(({ const Value t241264 = ({ const Value t241263 = get(self, NM(2956), SITE(154744)); invoke(t241263, NM(442), SITE(154745), nullptr, uint32_t(0)); }); invoke(t241264, NM(494), SITE(154746), nullptr, uint32_t(0)); }), NM(495), SITE(154747))}; invoke(t241261, NM(496), SITE(154748), t241262, uint32_t(1)); }); });
}
return b_96432;
}
// sound 145540
static Sleeper g16954(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_96487 = c[0]; 
if (!truthy(({ const Value t241472 = self; invoke(t241472, NM(790), SITE(155000), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t241473 = self; invoke(t241473, NM(3450), SITE(155001), nullptr, uint32_t(0)); });
Value c2_96488 = get(self, NM(1992), SITE(155002)); Value p_96489 = get(v_96487, NM(221), SITE(155003)); Value t0_96490 = get(self, NM(122), SITE(155004)); Value buf2_96491 = (co_await Wait{({ const Value t241474 = self; ({ const Value t241475[] = {get(v_96487, NM(135), SITE(155005))}; invoke(t241474, NM(3648), SITE(155006), t241475, uint32_t(1)); }); })});
if (truthy(({ const Value t241479 = ({ const Value t241477 = ({ const bool t241476 = (!truthy(buf2_96491) || !equal(c2_96488, get(self, NM(1992), SITE(155007)))); t241476 ? Value(t241476) : get(v_96487, NM(2132), SITE(155008)); }); truthy(t241477) ? t241477 : Value(((num(get(self, NM(122), SITE(155009))) - num(t0_96490)) > 0.8)); }); truthy(t241479) ? t241479 : Value(!truthy(({ const Value t241478 = self; invoke(t241478, NM(790), SITE(155010), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_96492 = ({ const Value t241480 = c2_96488; invoke(t241480, NM(3649), SITE(155011), nullptr, uint32_t(0)); }); Value f3_96493 = ({ const Value t241481 = c2_96488; invoke(t241481, NM(3645), SITE(155012), nullptr, uint32_t(0)); }); Value g_96494 = ({ const Value t241482 = c2_96488; invoke(t241482, NM(3644), SITE(155013), nullptr, uint32_t(0)); }); Value a2_96495 = add(get(c2_96488, NM(3626), SITE(155014)), Value(0.005));
(void)({ const Value t241483 = buf2_96491; set(s2_96492, NM(1662), t241483, SITE(155015)); t241483; });
(void)({ const Value t241484 = TX(13997); set(f3_96493, NM(89), t241484, SITE(155016)); t241484; });
(void)({ const Value t241485 = s2_96492; ({ const Value t241486[] = {f3_96493}; invoke(t241485, NM(3636), SITE(155017), t241486, uint32_t(1)); }); });
(void)({ const Value t241487 = s2_96492; set(v_96487, NM(845), t241487, SITE(155018)); t241487; });
(void)({ const Value t241488 = g_96494; set(v_96487, NM(627), t241488, SITE(155019)); t241488; });
Value last4_96496 = f3_96493; Box* extra2_96497 = box(Value(array()));
if (truthy(get(p_96489, NM(53), SITE(155020)))) {
{
Value w_96498 = ({ const Value t241489 = self; ({ const Value t241490[] = {v_96487}; invoke(t241489, NM(3742), SITE(155021), t241490, uint32_t(1)); }); }); Value f22_96499 = ({ const Value t241491 = c2_96488; invoke(t241491, NM(3645), SITE(155022), nullptr, uint32_t(0)); }); Value n3_96500 = ({ Value t241493; t241493 = ({ const Value t241494 = c2_96488; const Value t241495 = get(t241494, NM(3654), SITE(155023)); if (t241495.none()) goto L241492; call(t241495, t241494, nullptr, uint32_t(0)); }); L241492: t241493; }); Value e_96501 = ({ const Value t241496 = c2_96488; invoke(t241496, NM(3644), SITE(155024), nullptr, uint32_t(0)); }); Value i_96502 = ({ const Value t241497 = get(p_96489, NM(467), SITE(155025)); truthy(t241497) ? t241497 : Value(0.004); }); Value gr_96503 = ({ const Value t241498 = c2_96488; invoke(t241498, NM(3645), SITE(155026), nullptr, uint32_t(0)); });
(void)({ const Value t241499 = TX(13997); set(f22_96499, NM(89), t241499, SITE(155027)); t241499; });
(void)({ const Value t241500 = TX(14117); set(gr_96503, NM(89), t241500, SITE(155028)); t241500; });
(void)({ Value t241505 = get(gr_96503, NM(3646), SITE(155032)); ({ const double t241504 = (truthy(({ Value t241502; t241502 = ({ const Value t241503 = get(get(self, NM(3712), SITE(155029)), NM(216), SITE(155030)); if (t241503.none()) goto L241501; get(t241503, NM(3678), SITE(155031)); }); L241501: t241502; })) ? 260.0 : 420.0); set(t241505, NM(495), Value(t241504), SITE(155033)); t241504; }); });
(void)({ const double t241506 = 0.8; set(get(gr_96503, NM(1154), SITE(155034)), NM(495), Value(t241506), SITE(155035)); t241506; });
(void)({ Value t241508 = get(gr_96503, NM(627), SITE(155037)); ({ const Value t241507 = get(w_96498, NM(3739), SITE(155036)); set(t241508, NM(495), t241507, SITE(155038)); t241507; }); });
(void)({ Value t241511 = get(f3_96493, NM(1154), SITE(155041)); ({ const double t241510 = ({ const double t241509 = (-6.02); set(get(f22_96499, NM(1154), SITE(155039)), NM(495), Value(t241509), SITE(155040)); t241509; }); set(t241511, NM(495), Value(t241510), SITE(155042)); t241510; }); });
(void)({ Value t241515 = get(f3_96493, NM(3646), SITE(155046)); ({ const Value t241514 = ({ Value t241513 = get(f22_96499, NM(3646), SITE(155044)); ({ const Value t241512 = get(w_96498, NM(181), SITE(155043)); set(t241513, NM(495), t241512, SITE(155045)); t241512; }); }); set(t241515, NM(495), t241514, SITE(155047)); t241514; }); });
(void)({ const Value t241516 = f3_96493; ({ const Value t241517[] = {f22_96499}; invoke(t241516, NM(3636), SITE(155048), t241517, uint32_t(1)); }); });
(void)({ const Value t241518 = f22_96499; ({ const Value t241519[] = {gr_96503}; invoke(t241518, NM(3636), SITE(155049), t241519, uint32_t(1)); }); });
(void)({ const Value t241520 = gr_96503; ({ const Value t241521[] = {g_96494}; invoke(t241520, NM(3636), SITE(155050), t241521, uint32_t(1)); }); });
(void)({ Value t241523 = get(s2_96492, NM(3650), SITE(155052)); ({ const Value t241522 = get(w_96498, NM(1590), SITE(155051)); set(t241523, NM(495), t241522, SITE(155053)); t241522; }); });
(void)({ const Value t241524 = get(g_96494, NM(627), SITE(155054)); ({ const Value t241525[] = {Value(0.0), a2_96495}; invoke(t241524, NM(3651), SITE(155055), t241525, uint32_t(2)); }); });
(void)({ const Value t241526 = get(g_96494, NM(627), SITE(155056)); ({ const Value t241527[] = {({ const Value t241528[] = {get(w_96498, NM(903), SITE(155057))}; call(G.db2_4424, undefined, t241528, uint32_t(1)); }), add(a2_96495, i_96502)}; invoke(t241526, NM(3652), SITE(155058), t241527, uint32_t(2)); }); });
if (truthy(get(p_96489, NM(467), SITE(155059)))) {
{
Value end_96504 = add(a2_96495, Value(({ Value t241529 = get(buf2_96491, NM(3653), SITE(155060)); (num(t241529) / num(get(w_96498, NM(1590), SITE(155061)))); })));
(void)({ const Value t241530 = get(g_96494, NM(627), SITE(155062)); ({ const Value t241531[] = {Value(0.0), Value((num(end_96504) - num(i_96502))), Value((num(i_96502) / 3.0))}; invoke(t241530, NM(3628), SITE(155063), t241531, uint32_t(3)); }); });
(void)({ const double t241532 = (num(end_96504) - num(i_96502)); set(v_96487, NM(3743), Value(t241532), SITE(155064)); t241532; });
}
}
if (truthy(n3_96500)) {
(void)({ Value t241534 = get(n3_96500, NM(741), SITE(155066)); ({ const Value t241533 = get(w_96498, NM(741), SITE(155065)); set(t241534, NM(495), t241533, SITE(155067)); t241533; }); });
}
(void)({ Value t241537 = get(e_96501, NM(627), SITE(155069)); ({ const Value t241536 = ({ const Value t241535[] = {get(w_96498, NM(488), SITE(155068))}; call(G.db2_4424, undefined, t241535, uint32_t(1)); }); set(t241537, NM(495), t241536, SITE(155070)); t241536; }); });
if (truthy(n3_96500)) {
(void)({ const Value t241538 = g_96494; ({ const Value t241539[] = {n3_96500}; invoke(t241538, NM(3636), SITE(155071), t241539, uint32_t(1)); }); });
}
(void)({ const Value t241541 = ({ const Value t241540 = n3_96500; truthy(t241540) ? t241540 : g_96494; }); ({ const Value t241542[] = {get(self, NM(2152), SITE(155072))}; invoke(t241541, NM(3636), SITE(155073), t241542, uint32_t(1)); }); });
(void)({ const Value t241543 = g_96494; ({ const Value t241544[] = {e_96501}; invoke(t241543, NM(3636), SITE(155074), t241544, uint32_t(1)); }); });
(void)({ const Value t241545 = e_96501; ({ const Value t241546[] = {({ const Value t241547 = self; invoke(t241547, NM(1584), SITE(155075), nullptr, uint32_t(0)); })}; invoke(t241545, NM(3636), SITE(155076), t241546, uint32_t(1)); }); });
(void)({ const Value t241548 = made(SHAPE(2342), {f3_96493, f22_96499, n3_96500, e_96501}); set(v_96487, NM(3745), t241548, SITE(155077)); t241548; });
(void)({ const Value t241549 = add(add(get(self, NM(122), SITE(155078)), i_96502), Value(0.05)); set(v_96487, NM(1879), t241549, SITE(155079)); t241549; });
(void)(extra2_96497->v = listed({f22_96499, gr_96503, n3_96500, e_96501}));
}
} else {
{
(void)({ Value t241551 = get(s2_96492, NM(3650), SITE(155081)); ({ const Value t241550 = get(p_96489, NM(1590), SITE(155080)); set(t241551, NM(495), t241550, SITE(155082)); t241550; }); });
if (truthy(get(p_96489, NM(438), SITE(155083)))) {
{
(void)({ const Value t241552 = get(s2_96492, NM(3650), SITE(155084)); ({ const Value t241553[] = {Value((num(get(p_96489, NM(1590), SITE(155085))) * 1.12)), a2_96495}; invoke(t241552, NM(3651), SITE(155086), t241553, uint32_t(2)); }); });
(void)({ const Value t241554 = get(s2_96492, NM(3650), SITE(155087)); ({ const Value t241555[] = {Value((num(get(p_96489, NM(1590), SITE(155088))) * 0.84)), add(a2_96495, Value((num(get(buf2_96491, NM(3653), SITE(155089))) * 0.8)))}; invoke(t241554, NM(3652), SITE(155090), t241555, uint32_t(2)); }); });
}
}
(void)({ Value t241558 = get(f3_96493, NM(3646), SITE(155097)); ({ const double t241557 = (truthy(get(self, NM(917), SITE(155096))) ? (truthy(({ const Value t241556 = get(p_96489, NM(2332), SITE(155091)); truthy(t241556) ? t241556 : Value(equal(get(p_96489, NM(135), SITE(155092)), TX(1130))); })) ? 2700.0 : 420.0) : (truthy(get(p_96489, NM(217), SITE(155095))) ? f4783(get(p_96489, NM(217), SITE(155093)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_96489, NM(337), SITE(155094)))), 1.7)) + 900.0))); set(t241558, NM(495), Value(t241557), SITE(155098)); t241557; }); });
(void)({ const Value t241559 = get(g_96494, NM(627), SITE(155099)); ({ const Value t241560[] = {Value(0.0), a2_96495}; invoke(t241559, NM(3651), SITE(155100), t241560, uint32_t(2)); }); });
(void)({ const Value t241561 = get(g_96494, NM(627), SITE(155101)); ({ const Value t241562[] = {({ const Value t241563[] = {get(p_96489, NM(903), SITE(155102))}; call(G.db2_4424, undefined, t241563, uint32_t(1)); }), add(a2_96495, Value(0.004))}; invoke(t241561, NM(3652), SITE(155103), t241562, uint32_t(2)); }); });
(void)({ const Value t241564 = f3_96493; ({ const Value t241565[] = {g_96494}; invoke(t241564, NM(3636), SITE(155104), t241565, uint32_t(1)); }); });
Value end_96505 = g_96494;
if (truthy(({ const Value t241566 = get(c2_96488, NM(3654), SITE(155105)); !truthy(t241566) ? t241566 : Value((std::fabs(num(get(p_96489, NM(741), SITE(155106)))) > 0.04)); }))) {
{
(void)(end_96505 = ({ const Value t241567 = c2_96488; invoke(t241567, NM(3654), SITE(155107), nullptr, uint32_t(0)); }));
(void)({ Value t241569 = get(end_96505, NM(741), SITE(155109)); ({ const Value t241568 = get(p_96489, NM(741), SITE(155108)); set(t241569, NM(495), t241568, SITE(155110)); t241568; }); });
(void)({ const Value t241570 = g_96494; ({ const Value t241571[] = {end_96505}; invoke(t241570, NM(3636), SITE(155111), t241571, uint32_t(1)); }); });
(void)(extra2_96497->v = listed({end_96505}));
}
}
(void)({ const Value t241572 = end_96505; ({ const Value t241573[] = {get(self, NM(2152), SITE(155112))}; invoke(t241572, NM(3636), SITE(155113), t241573, uint32_t(1)); }); });
Value hall5_96506 = ({ const Value t241574 = regex(TX(14119), ""); ({ const Value t241575[] = {({ Value t241577; t241577 = ({ const Value t241578 = get(get(self, NM(3712), SITE(155114)), NM(216), SITE(155115)); if (t241578.none()) goto L241576; get(t241578, NM(3679), SITE(155116)); }); L241576: t241577; })}; invoke(t241574, NM(210), SITE(155117), t241575, uint32_t(1)); }); });
if (truthy(({ const Value t241580 = ({ const bool t241579 = less(get(p_96489, NM(217), SITE(155118)), Value(40.0), 1); t241579 ? Value(t241579) : hall5_96506; }); !truthy(t241580) ? t241580 : Value(!truthy(get(self, NM(917), SITE(155119)))); }))) {
{
Value e_96507 = ({ const Value t241581 = c2_96488; invoke(t241581, NM(3644), SITE(155120), nullptr, uint32_t(0)); });
(void)({ Value t241591 = get(e_96507, NM(627), SITE(155126)); ({ const Value t241590 = ({ const Value t241582[] = {({ Value t241589 = get(({ Value t241587 = G.ECHO_4415; element(t241587, ({ const Value t241586 = ({ Value t241584; t241584 = ({ const Value t241585 = get(get(self, NM(3712), SITE(155121)), NM(216), SITE(155122)); if (t241585.none()) goto L241583; get(t241585, NM(3679), SITE(155123)); }); L241583: t241584; }); truthy(t241586) ? t241586 : TX(205); })); }), NM(488), SITE(155124)); add(t241589, Value((7.0 * std::log10((({ double t241588 = (truthy(hall5_96506) ? 14.0 : 1.0); Jmax(t241588, num(get(p_96489, NM(217), SITE(155125)))); }) / 300.0))))); })}; call(G.db2_4424, undefined, t241582, uint32_t(1)); }); set(t241591, NM(495), t241590, SITE(155127)); t241590; }); });
(void)({ const Value t241592 = g_96494; ({ const Value t241593[] = {e_96507}; invoke(t241592, NM(3636), SITE(155128), t241593, uint32_t(1)); }); });
(void)({ const Value t241594 = e_96507; ({ const Value t241595[] = {({ const Value t241596 = self; invoke(t241596, NM(1584), SITE(155129), nullptr, uint32_t(0)); })}; invoke(t241594, NM(3636), SITE(155130), t241595, uint32_t(1)); }); });
(void)({ const Value t241597 = extra2_96497->v; ({ const Value t241598[] = {e_96507}; invoke(t241597, NM(2), SITE(155131), t241598, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t241599 = Value(function(w16955, "", 0, {s2_96492, f3_96493, g_96494, Value(reinterpret_cast<uint64_t>(extra2_96497), 0)}, 2)); set(s2_96492, NM(3656), t241599, SITE(155132)); t241599; });
(void)({ const Value t241600 = s2_96492; ({ const Value t241601[] = {a2_96495}; invoke(t241600, NM(932), SITE(155133), t241601, uint32_t(1)); }); });
co_return undefined;
}
Value w16954(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16954(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ring 145617
Value w16956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96509 = c[0]; Value E2_96510 = c[1]; 
Value R3_96511 = get(c2_96509, NM(3746), SITE(155135)); double n3_96512 = std::ceil((num(R3_96511) * Jmin(3.4, num(({ Value t241614 = get(E2_96510, NM(534), SITE(155136)); add(t241614, Value((num(({ const Value t241613 = ({ Value t241609; t241609 = ({ const Value t241612 = ({ const Value t241610 = get(E2_96510, NM(533), SITE(155137)); ({ const Value t241611[] = {Value((-1.0))}; invoke(t241610, NM(53), SITE(155138), t241611, uint32_t(1)); }); }); if (t241612.none()) goto L241608; element(t241612, 0.0); }); L241608: t241609; }); truthy(t241613) ? t241613 : Value(0.0); })) * 0.55))); }))))); Value G16_96513 = ({ const Value t241615[] = {Value(n3_96512)}; construct(global(NM(510), SITE(155139)), t241615, uint32_t(1)); }); Value A3_96514 = ({ const Value t241616[] = {Value((double(i32(n3_96512) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(510), SITE(155140)), t241616, uint32_t(1)); }); Value b_96515 = ({ const Value t241617 = c2_96509; ({ const Value t241618[] = {Value(2.0), Value(n3_96512), R3_96511}; invoke(t241617, NM(3747), SITE(155141), t241618, uint32_t(3)); }); });
double sum5_96516 = 0.0;

(void)({ double t241620 = ({ double t241619 = (truthy(lengthOf(get(E2_96510, NM(533), SITE(155142)), SITE(155143))) ? 0.28 : 1.0); (t241619 * std::exp((((-6.9) * 0.012) / num(get(E2_96510, NM(534), SITE(155144)))))); }); f16957(Value(0.012), n3_96512, Value(t241620), (num(get(E2_96510, NM(534), SITE(155145))) / 6.9), 0.0, R3_96511, n3_96512, G16_96513); });
for (Walk t241621(get(E2_96510, NM(533), SITE(155146))); t241621.next();) { const Value t241622 = listOf(t241621.now()); Value at14_96529 = element(t241622, 0.0); Value k2_96530 = element(t241622, 1.0);
(void)({ double t241623 = (0.6 * num(R3_96511)); f16957(at14_96529, t241623, k2_96530, 0.05, (0.012 * num(R3_96511)), R3_96511, n3_96512, G16_96513); });
}
{ double i_96531 = 0.0;
for (; ({ double t241625 = i_96531; less(Value(t241625), lengthOf(A3_96514, SITE(155147)), 0); }); (i_96531 = (i_96531 + 1.0))) {
(void)({ double t241628 = i_96531; ({ const double t241627 = (1.0 - std::exp((({ double t241626 = ((-6.283) * num(get(E2_96510, NM(1504), SITE(155148)))); (t241626 * (1.0 - (((0.55 * i_96531) * 64.0) / n3_96512))); }) / num(R3_96511)))); put(A3_96514, Value(t241628), Value(t241627)); t241627; }); });
} }
{ double ch2_96532 = 0.0;
for (; (ch2_96532 < 2.0); (ch2_96532 = (ch2_96532 + 1.0))) {
{
Value x_96533 = ({ const Value t241630 = b_96515; ({ const Value t241631[] = {Value(ch2_96532)}; invoke(t241630, NM(3748), SITE(155149), t241631, uint32_t(1)); }); });
double y_96534 = 0.0; double z_96535 = 0.0; double r_96536 = double(i32((7919.0 * (ch2_96532 + 1.0))) | i32(0.0));
{ double i_96537 = 0.0;
for (; (i_96537 < n3_96512); (i_96537 = (i_96537 + 1.0))) {
{
(void)(r_96536 = double(i32((Jimul(r_96536, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_96538 = element(A3_96514, double(i32(i_96537) >> (u32(6.0) & 31)));
(void)(y_96534 = ({ double t241634 = y_96534; (t241634 + (num(a2_96538) * ({ double t241633 = (r_96536 / 2147483648.0); (t241633 - y_96534); }))); }));
(void)(z_96535 = ({ double t241636 = z_96535; (t241636 + (num(a2_96538) * ({ double t241635 = y_96534; (t241635 - z_96535); }))); }));
double v_96539 = ({ double t241637 = z_96535; (t241637 * num(element(G16_96513, i_96537))); });
(void)({ const double t241638 = v_96539; put(x_96533, Value(i_96537), Value(t241638)); t241638; });
(void)(sum5_96516 = (sum5_96516 + (v_96539 * v_96539)));
}
} }
}
} }
double k_96518 = (1.0 / std::sqrt((sum5_96516 / 2.0)));
{ double ch2_96540 = 0.0;
for (; (ch2_96540 < 2.0); (ch2_96540 = (ch2_96540 + 1.0))) {
{
Value x_96541 = ({ const Value t241640 = b_96515; ({ const Value t241641[] = {Value(ch2_96540)}; invoke(t241640, NM(3748), SITE(155150), t241641, uint32_t(1)); }); });
{ double i_96542 = 0.0;
for (; (i_96542 < n3_96512); (i_96542 = (i_96542 + 1.0))) {
(void)({ const Value t241643 = x_96541; const Value t241644 = Value(i_96542); const Value t241645 = element(t241643, t241644); const double t241646 = (num(t241645) * k_96518); put(t241643, t241644, Value(t241646)); t241646; });
} }
}
} }
return b_96515;
}
// set 145996
Value w16989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242132 = c[0]; if (t242132.undef()) t242132 = Value(object()); const Value t242133 = t242132; needObject(t242133); Value level2_96703 = get(t242133, NM(422), SITE(155592)); Value volume_96704 = get(t242133, NM(2329), SITE(155593)); Value mic_96705 = get(t242133, NM(726), SITE(155594)); 
if (!looseEqual(level2_96703, null)) {
(void)({ const Value t242135 = ({ const Value t242134[] = {Value(num(level2_96703)), Value(0.0), Value(1.6)}; call(G.lim6_4445, undefined, t242134, uint32_t(3)); }); set(self, NM(422), t242135, SITE(155595)); t242135; });
}
if (!looseEqual(volume_96704, null)) {
(void)({ const Value t242137 = ({ const Value t242136[] = {Value(num(volume_96704)), Value(0.0), Value(1.6)}; call(G.lim6_4445, undefined, t242136, uint32_t(3)); }); set(self, NM(2329), t242137, SITE(155596)); t242137; });
}
if (!looseEqual(mic_96705, null)) {
(void)({ const Value t242139 = ({ const Value t242138[] = {Value(double(i32(num(mic_96705)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4445, undefined, t242138, uint32_t(3)); }); set(self, NM(726), t242139, SITE(155597)); t242139; });
}
(void)({ const Value t242140 = self; invoke(t242140, NM(363), SITE(155598), nullptr, uint32_t(0)); });
return undefined;
}
// at 146236
static Sleeper g17023(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_96800 = c[0]; 
if ((equal(id_96800, get(self, NM(929), SITE(155898))) || !truthy(id_96800))) {
co_return undefined;
}
(void)({ const Value t242433 = id_96800; set(self, NM(929), t242433, SITE(155899)); t242433; });
Value all6_96801 = (co_await Wait{({ const Value t242435 = self; Value t242434 = get(t242435, NM(959), SITE(155900)); if (!truthy(t242434)) { t242434 = ({ const Value t242440 = ({ const Value t242438 = ({ const Value t242436[] = {({ const Value t242437[] = {TX(14126), TX(13392)}; construct(global(NM(3258), SITE(155903)), t242437, uint32_t(2)); })}; call(global(NM(1208), SITE(155902)), undefined, t242436, uint32_t(1)); }); ({ const Value t242439[] = {Value(function(w17024, "", 1, {}, 2))}; invoke(t242438, NM(1219), SITE(155904), t242439, uint32_t(1)); }); }); ({ const Value t242441[] = {Value(function(w17025, "", 0, {}, 2))}; invoke(t242440, NM(2597), SITE(155905), t242441, uint32_t(1)); }); }); set(t242435, NM(959), t242434, SITE(155901)); } t242434; })});
if (!equal(get(self, NM(929), SITE(155906)), id_96800)) {
co_return undefined;
}
Value was_96802 = get(self, NM(633), SITE(155907)); Value d_96803 = element(all6_96801, id_96800);
(void)({ const Value t242442 = null; set(self, NM(633), t242442, SITE(155908)); t242442; });
if (truthy(d_96803)) {
{
Value V3_96805 = Value(object());
for (Walk t242443(({ const Value t242449 = global(NM(50), SITE(155909)); ({ const Value t242450[] = {get(d_96803, NM(246), SITE(155910))}; invoke(t242449, NM(51), SITE(155911), t242450, uint32_t(1)); }); })); t242443.next();) { const Value t242444 = listOf(t242443.now()); Value name_96806 = element(t242444, 0.0); const Value t242445 = listOf(element(t242444, 1.0)); Value text2_96807 = element(t242445, 0.0); Value t242446 = element(t242445, 1.0); if (t242446.undef()) t242446 = Value(0.0); Value rank_96808 = t242446; Value t242447 = element(t242445, 2.0); if (t242447.undef()) t242447 = TX(2382); Value mood_96809 = t242447; Value t242448 = element(t242445, 3.0); if (t242448.undef()) t242448 = Value(0.2); Value wild3_96810 = t242448; Value when_96811 = element(t242445, 4.0);
(void)({ const Value t242458 = ({ const Value t242452 = V3_96805; const Value t242453 = ({ const Value t242454 = name_96806; ({ const Value t242455[] = {Value(0.0), ({ const Value t242456 = name_96806; ({ const Value t242457[] = {TX(2801)}; invoke(t242456, NM(1031), SITE(155912), t242457, uint32_t(1)); }); })}; invoke(t242454, NM(211), SITE(155913), t242455, uint32_t(2)); }); }); Value t242451 = element(t242452, t242453); if (!truthy(t242451)) { t242451 = Value(array()); put(t242452, t242453, t242451); } t242451; }); ({ const Value t242459[] = {made(SHAPE(2353), {add(add(id_96800, TX(115)), name_96806), name_96806, text2_96807, Value(Jmax(2.2, (num(lengthOf(text2_96807, SITE(155914))) / 17.0))), Value(true), rank_96808, mood_96809, wild3_96810, when_96811})}; invoke(t242458, NM(2), SITE(155915), t242459, uint32_t(1)); }); });
}
(void)({ const Value t242460 = made(SHAPE(2354), {id_96800, Value(!!truthy(get(d_96803, NM(94), SITE(155916)))), get(d_96803, NM(1357), SITE(155917)), V3_96805}); set(self, NM(633), t242460, SITE(155918)); t242460; });
}
}
(void)({ const bool t242462 = !!truthy(({ const Value t242461 = get(self, NM(633), SITE(155919)); truthy(t242461) ? t242461 : was_96802; })); set(self, NM(551), Value(t242462), SITE(155920)); t242462; });
if (truthy(get(self, NM(2337), SITE(155921)))) {
{
if (truthy(({ const Value t242469 = ({ Value t242464; t242464 = ({ const Value t242465 = get(self, NM(633), SITE(155922)); if (t242465.none()) goto L242463; get(t242465, NM(94), SITE(155923)); }); L242463: t242464; }); truthy(t242469) ? t242469 : ({ Value t242467; t242467 = ({ const Value t242468 = was_96802; if (t242468.none()) goto L242466; get(t242468, NM(94), SITE(155924)); }); L242466: t242467; }); }))) {
{
(void)({ const Value t242470 = self; invoke(t242470, NM(2377), SITE(155925), nullptr, uint32_t(0)); });
(void)({ const Value t242471 = self; invoke(t242471, NM(570), SITE(155926), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(633), SITE(155927)))) {
(void)({ Value t242473; t242473 = ({ const Value t242474 = self; const Value t242475 = get(t242474, NM(147), SITE(155928)); if (t242475.none()) goto L242472; call(t242475, t242474, nullptr, uint32_t(0)); }); L242472: t242473; });
}
}
}
}
co_return undefined;
}
Value w17023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146363
Value w17053(const Call& c) { (void)c;   const Value w_96894 = c.fn->held_()[0];  Value q2_96898 = c[0]; 
return Value(equal(element(q2_96898, 0.0), w_96894));
}
// play 146471
Value w17088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96982 = c[0]; Value cut3_96983 = c[1]; Value who4_96984 = c[2]; 
if (truthy(({ Value t242969; t242969 = ({ const Value t242970 = self; const Value t242971 = get(t242970, NM(1448), SITE(156264)); if (t242971.none()) goto L242968; call(t242971, t242970, nullptr, uint32_t(0)); }); L242968: t242969; }))) {
return Value(false);
}
if (truthy(({ const Value t242972 = l_96982; ({ const Value t242973[] = {Value(function(w17089, "", 1, {}, 2))}; invoke(t242972, NM(55), SITE(156265), t242973, uint32_t(1)); }); }))) {
{
Value t_96988 = ({ const Value t242974 = l_96982; ({ const Value t242975[] = {Value(function(w17090, "", 1, {}, 2))}; invoke(t242974, NM(52), SITE(156266), t242975, uint32_t(1)); }); }); Value sec8_96989 = ({ const Value t242976 = t_96988; ({ const Value t242977[] = {Value(function(w17091, "", 2, {}, 2)), Value(0.0)}; invoke(t242976, NM(498), SITE(156267), t242977, uint32_t(2)); }); }); Value now5_96990 = ({ const Value t242978 = global(NM(1028), SITE(156268)); invoke(t242978, NM(939), SITE(156269), nullptr, uint32_t(0)); }); Value at14_96991 = (truthy(cut3_96983) ? now5_96990 : Value(Jmax(num(now5_96990), num(({ const Value t242979 = get(self, NM(935), SITE(156270)); truthy(t242979) ? t242979 : Value(0.0); })))));
if (((num(at14_96991) - num(now5_96990)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t242980 = self; ({ const Value t242981[] = {Value((num(at14_96991) - num(now5_96990))), listed({({ const Value t242984 = ({ const Value t242982 = t_96988; ({ const Value t242983[] = {Value(function(w17092, "", 1, {}, 2))}; invoke(t242982, NM(16), SITE(156271), t242983, uint32_t(1)); }); }); ({ const Value t242985[] = {TX(197)}; invoke(t242984, NM(17), SITE(156272), t242985, uint32_t(1)); }); }), sec8_96989, ({ const Value t242989 = ({ Value t242987; t242987 = ({ const Value t242988 = get(self, NM(633), SITE(156273)); if (t242988.none()) goto L242986; get(t242988, NM(1357), SITE(156274)); }); L242986: t242987; }); truthy(t242989) ? t242989 : TX(2); })}), cut3_96983}; invoke(t242980, NM(1744), SITE(156275), t242981, uint32_t(3)); }); });
(void)({ const Value t242990 = add(add(at14_96991, Value((num(sec8_96989) * 1000.0))), Value(250.0)); set(self, NM(935), t242990, SITE(156276)); t242990; });
(void)({ const Value t242991 = get(self, NM(935), SITE(156277)); set(self, NM(2103), t242991, SITE(156278)); t242991; });
(void)({ const Value t242992 = get(self, NM(1913), SITE(156279)); ({ const Value t242993[] = {({ const Value t242996 = ({ const Value t242994 = t_96988; ({ const Value t242995[] = {Value(function(w17093, "", 1, {}, 2))}; invoke(t242994, NM(16), SITE(156280), t242995, uint32_t(1)); }); }); ({ const Value t242997[] = {TX(197)}; invoke(t242996, NM(17), SITE(156281), t242997, uint32_t(1)); }); })}; invoke(t242992, NM(2), SITE(156282), t242993, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_96985 = ({ const Value t242998 = global(NM(1028), SITE(156283)); invoke(t242998, NM(939), SITE(156284), nullptr, uint32_t(0)); }); Value sec7_96986 = ({ const Value t242999 = l_96982; ({ const Value t243000[] = {Value(function(w17094, "", 2, {}, 2)), Value(0.0)}; invoke(t242999, NM(498), SITE(156285), t243000, uint32_t(2)); }); });
(void)({ const Value t243001 = get(self, NM(182), SITE(156286)); ({ const Value t243002[] = {TX(14134), made(SHAPE(2359), {({ const Value t243003 = l_96982; ({ const Value t243004[] = {Value(function(w17095, "", 1, {}, 2))}; invoke(t243003, NM(16), SITE(156287), t243004, uint32_t(1)); }); }), ({ const Value t243005 = l_96982; ({ const Value t243006[] = {Value(function(w17096, "", 1, {}, 2))}; invoke(t243005, NM(16), SITE(156288), t243006, uint32_t(1)); }); }), cut3_96983})}; invoke(t243001, NM(2318), SITE(156289), t243002, uint32_t(2)); }); });
(void)({ const Value t243008 = add(({ Value t243007 = (truthy(cut3_96983) ? now4_96985 : Value(Jmax(num(now4_96985), num(get(self, NM(935), SITE(156290)))))); add(t243007, Value((num(sec7_96986) * 1000.0))); }), Value(250.0)); set(self, NM(935), t243008, SITE(156291)); t243008; });
(void)({ const Value t243009 = get(self, NM(935), SITE(156292)); set(self, NM(2103), t243009, SITE(156293)); t243009; });
(void)({ const Value t243010 = who4_96984; set(self, NM(909), t243010, SITE(156294)); t243010; });
(void)({ const Value t243011 = get(self, NM(1913), SITE(156295)); ({ const Value t243012[] = {({ const Value t243015 = ({ const Value t243013 = l_96982; ({ const Value t243014[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t243013, NM(16), SITE(156296), t243014, uint32_t(1)); }); }); ({ const Value t243016[] = {TX(197)}; invoke(t243015, NM(17), SITE(156297), t243016, uint32_t(1)); }); })}; invoke(t243011, NM(2), SITE(156298), t243012, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1913), SITE(156299)), SITE(156300)), Value(60.0), 1)) {
(void)({ const Value t243017 = get(self, NM(1913), SITE(156301)); invoke(t243017, NM(242), SITE(156302), nullptr, uint32_t(0)); });
}
return Value(true);
}
// screen 147197
Value w17160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97294 = c[0]; Value t_97295 = c[1]; Value X02_97296 = c[2]; Value Y02_97297 = c[3]; Value w_97298 = c[4]; Value h4_97299 = c[5]; 
(void)({ const Value t243942 = TX(14157); set(x_97294, NM(25), t243942, SITE(157103)); t243942; });
(void)({ const Value t243943 = G.INK7_4469; set(x_97294, NM(158), t243943, SITE(157104)); t243943; });
(void)({ const double t243944 = 2.0; set(x_97294, NM(162), Value(t243944), SITE(157105)); t243944; });
(void)({ const Value t243945 = x_97294; invoke(t243945, NM(159), SITE(157106), nullptr, uint32_t(0)); });
(void)({ const Value t243946 = x_97294; ({ const Value t243947[] = {X02_97296, Y02_97297, w_97298, h4_97299}; invoke(t243946, NM(214), SITE(157107), t243947, uint32_t(4)); }); });
(void)({ const Value t243948 = x_97294; invoke(t243948, NM(161), SITE(157108), nullptr, uint32_t(0)); });
(void)({ const Value t243949 = x_97294; invoke(t243949, NM(163), SITE(157109), nullptr, uint32_t(0)); });
(void)({ const Value t243950 = TX(14162); set(x_97294, NM(158), t243950, SITE(157110)); t243950; });
(void)({ const double t243951 = 0.8; set(x_97294, NM(162), Value(t243951), SITE(157111)); t243951; });
(void)({ const Value t243952 = x_97294; ({ const Value t243953[] = {add(X02_97296, Value(1.5)), add(Y02_97297, Value(1.5)), Value((num(w_97298) - 3.0)), Value((num(h4_97299) - 3.0))}; invoke(t243952, NM(361), SITE(157112), t243953, uint32_t(4)); }); });
if (!truthy(get(self, NM(2098), SITE(157113)))) {
return undefined;
}
Value a2_97300 = ({ const Value t243954 = G.U_21; ({ const Value t243955[] = {TX(2669), element(get(self, NM(13), SITE(157114)), 0.0)}; invoke(t243954, NM(302), SITE(157115), t243955, uint32_t(2)); }); }); Value b_97301 = ({ const Value t243956 = G.U_21; ({ const Value t243957[] = {TX(2672), element(get(self, NM(13), SITE(157116)), 1.0)}; invoke(t243956, NM(302), SITE(157117), t243957, uint32_t(2)); }); }); double one8_97302 = Jmax(num(a2_97300), num(b_97301)); Value tops2_97303 = (((one8_97302 / Jmin(num(a2_97300), num(b_97301))) < 2.2) ? listed({Value(one8_97302), Value(one8_97302)}) : listed({a2_97300, b_97301})); double max12_97304 = ({ Value t243961 = ({ const Value t243958 = get(get(self, NM(2098), SITE(157118)), NM(0), SITE(157119)); ({ const Value t243959[] = {Value((-1.0))}; invoke(t243958, NM(53), SITE(157120), t243959, uint32_t(1)); }); }); Jmax(num(t243961), num(({ const Value t243960 = get(get(self, NM(930), SITE(157121)), NM(1845), SITE(157122)); truthy(t243960) ? t243960 : Value(0.0); }))); }); double axis_97305 = (less(h4_97299, Value(56.0), 1) ? 13.0 : 3.0); Value x02_97306 = add(X02_97296, Value(6.0)); double y12_97307 = (num(add(Y02_97297, h4_97299)) - axis_97305); double H6_97308 = ((num(h4_97299) - (less(h4_97299, Value(56.0), 1) ? 29.0 : 23.0)) - axis_97305); Value P14_97309 = Value(function(w17161, "P14", 3, {x02_97306, w_97298, Value(max12_97304), Value(y12_97307), Value(H6_97308), tops2_97303}, 2));
double step4_97311 = ((max12_97304 > 9000.0) ? 3000.0 : ((max12_97304 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t243962 = TX(11); set(x_97294, NM(28), t243962, SITE(157123)); t243962; });
(void)({ const Value t243964 = ({ const Value t243963[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243963, uint32_t(2)); }); set(x_97294, NM(24), t243964, SITE(157124)); t243964; });
{ double r_97324 = step4_97311;
for (; (r_97324 < (max12_97304 * 0.97)); (void)(r_97324 = (r_97324 + step4_97311))) {
{
Value q2_97325 = element(({ const Value t243966[] = {Value(r_97324), Value(0.0), Value(0.0)}; call(P14_97309, undefined, t243966, uint32_t(3)); }), 0.0);
(void)({ const Value t243967 = TX(14163); set(x_97294, NM(25), t243967, SITE(157125)); t243967; });
(void)({ const Value t243968 = x_97294; ({ const Value t243969[] = {q2_97325, Value((y12_97307 - H6_97308)), Value(1.0), Value(H6_97308)}; invoke(t243968, NM(44), SITE(157126), t243969, uint32_t(4)); }); });
if ((axis_97305 > 5.0)) {
{
(void)({ const Value t243970 = get(G.C_30, NM(250), SITE(157127)); set(x_97294, NM(25), t243970, SITE(157128)); t243970; });
(void)({ const Value t243971 = x_97294; ({ const Value t243972[] = {add(Value((r_97324 / 1000.0)), TX(2383)), q2_97325, Value((y12_97307 + 9.0))}; invoke(t243971, NM(29), SITE(157129), t243972, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t243973 = TX(14164); set(x_97294, NM(25), t243973, SITE(157130)); t243973; });
(void)({ const Value t243974 = x_97294; ({ const Value t243975[] = {x02_97306, Value(y12_97307), Value((num(w_97298) - 12.0)), Value(1.0)}; invoke(t243974, NM(44), SITE(157131), t243975, uint32_t(4)); }); });
Value now4_97314 = f17164(get(self, NM(2194), SITE(157132))); Value was_97315 = (truthy(lengthOf(get(self, NM(1271), SITE(157134)), SITE(157135))) ? f17164(get(self, NM(1271), SITE(157133))) : Value(array()));
for (Walk t243976(listed({Value(1.0), Value(0.0)})); t243976.next();) { Value n3_97338 = t243976.now();
{
(void)f17163(({ const Value t243979 = ({ const Value t243977 = get(get(self, NM(2098), SITE(157136)), NM(0), SITE(157137)); ({ const Value t243978[] = {Value(function(w17167, "", 2, {self}, 2))}; invoke(t243977, NM(16), SITE(157138), t243978, uint32_t(1)); }); }); ({ const Value t243980[] = {Value(function(w17168, "", 1, {}, 2))}; invoke(t243979, NM(52), SITE(157139), t243980, uint32_t(1)); }); }), n3_97338, TX(14165), 1.0, x_97294, P14_97309);
if (truthy(lengthOf(was_97315, SITE(157140)))) {
(void)f17163(was_97315, n3_97338, (truthy(n3_97338) ? TX(14166) : TX(14167)), 1.0, x_97294, P14_97309);
}
(void)f17163(now4_97314, n3_97338, (truthy(n3_97338) ? get(G.C_30, NM(899), SITE(157141)) : get(G.C_30, NM(1509), SITE(157142))), 1.8, x_97294, P14_97309);
}
}
Value live3_97316 = ({ const Value t243981 = get(self, NM(524), SITE(157143)); truthy(t243981) ? t243981 : Value(less(lengthOf(now4_97314, SITE(157144)), Value(4.0), 0)); }); Value best2_97317 = ({ const Value t243985 = ({ const bool t243982 = !truthy(live3_97316); !t243982 ? Value(t243982) : get(self, NM(2007), SITE(157145)); }); truthy(t243985) ? t243985 : ({ const Value t243983 = listed({Value(0.0), Value(1.0)}); ({ const Value t243984[] = {Value(function(w17169, "", 1, {now4_97314}, 2))}; invoke(t243983, NM(16), SITE(157146), t243984, uint32_t(1)); }); }); }); Value say5_97318 = Value(function(w17171, "say5", 2, {live3_97316, t_97295, tops2_97303, best2_97317, x_97294, Y02_97297, self}, 2));
(void)({ const Value t243986[] = {Value(1.0), add(({ const Value t243987[] = {Value(0.0), add(X02_97296, Value(7.0))}; call(say5_97318, undefined, t243987, uint32_t(2)); }), Value(7.0))}; call(say5_97318, undefined, t243986, uint32_t(2)); });
(void)({ const Value t243988 = TX(9); set(x_97294, NM(28), t243988, SITE(157147)); t243988; });
(void)({ const Value t243989 = get(G.C_30, NM(250), SITE(157148)); set(x_97294, NM(25), t243989, SITE(157149)); t243989; });
(void)({ const Value t243991 = ({ const Value t243990[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t243990, uint32_t(2)); }); set(x_97294, NM(24), t243991, SITE(157150)); t243991; });
(void)({ const Value t243992 = x_97294; ({ const Value t243993[] = {(!truthy(live3_97316) ? TX(14168) : (equal(get(get(self, NM(1989), SITE(157153)), NM(56), SITE(157154)), TX(8796)) ? TX(2) : (less(get(t_97295, NM(35), SITE(157152)), Value(0.0), 1) ? glue({TX(14169), get(t_97295, NM(35), SITE(157151))}) : TX(13991)))), Value((num(add(X02_97296, w_97298)) - 7.0)), add(Y02_97297, Value(15.0))}; invoke(t243992, NM(29), SITE(157155), t243993, uint32_t(3)); }); });
if (!truthy(live3_97316)) {
for (Walk t243994(listed({Value(1.0), Value(0.0)})); t243994.next();) { Value n3_97352 = t243994.now();
{
Value p_97353 = ({ Arr* t243995 = array(2); spread(t243995, element(best2_97317, n3_97352)); t243995->push(n3_97352); const Value t243995r = call(P14_97309, undefined, t243995->a, uint32_t(t243995->n)); keep(t243995); t243995r; });
(void)({ const Value t243996 = get(G.C_30, NM(37), SITE(157156)); set(x_97294, NM(25), t243996, SITE(157157)); t243996; });
(void)({ const Value t243997 = x_97294; invoke(t243997, NM(159), SITE(157158), nullptr, uint32_t(0)); });
(void)({ const Value t243998 = x_97294; ({ Arr* t243999 = array(4); spread(t243999, p_97353); t243999->push(Value(2.1)); t243999->push(Value(0.0)); t243999->push(Value(G.TAU65_4467)); const Value t243999r = invoke(t243998, NM(175), SITE(157159), t243999->a, uint32_t(t243999->n)); keep(t243999); t243999r; }); });
(void)({ const Value t244000 = x_97294; invoke(t244000, NM(161), SITE(157160), nullptr, uint32_t(0)); });
if ((H6_97308 > 26.0)) {
{
(void)({ const Value t244002 = ({ const Value t244001[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t244001, uint32_t(2)); }); set(x_97294, NM(24), t244002, SITE(157161)); t244002; });
(void)({ const Value t244003 = TX(11); set(x_97294, NM(28), t244003, SITE(157162)); t244003; });
(void)({ const Value t244004 = x_97294; ({ const Value t244005[] = {Value(toStr(element(element(best2_97317, n3_97352), 0.0))), Value(({ Value t244006 = element(p_97353, 0.0); Jmin(num(t244006), (num(add(X02_97296, w_97298)) - 16.0)); })), ({ Value t244011 = element(p_97353, 1.0); add(t244011, Value(((({ Value t244008 = element(p_97353, 1.0); less(t244008, element(({ Arr* t244007 = array(2); spread(t244007, element(best2_97317, (1.0 - num(n3_97352)))); t244007->push(Value((1.0 - num(n3_97352)))); const Value t244007r = call(P14_97309, undefined, t244007->a, uint32_t(t244007->n)); keep(t244007); t244007r; }), 1.0), 1); }) || (!truthy(n3_97352) && ({ Value t244010 = element(p_97353, 1.0); equal(t244010, element(({ Arr* t244009 = array(2); spread(t244009, element(best2_97317, 1.0)); t244009->push(Value(1.0)); const Value t244009r = call(P14_97309, undefined, t244009->a, uint32_t(t244009->n)); keep(t244009); t244009r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t244004, NM(29), SITE(157163), t244005, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_97295, NM(0), SITE(157164)), Value(200.0), 1) && less(get(t_97295, NM(1842), SITE(157165)), Value(0.0), 1))) {
{
(void)({ const Value t244012 = get(G.C_30, NM(37), SITE(157166)); set(x_97294, NM(25), t244012, SITE(157167)); t244012; });
for (Walk t244013(listed({Value(1.0), Value(0.0)})); t244013.next();) { Value n3_97354 = t244013.now();
{
(void)({ const Value t244014 = x_97294; invoke(t244014, NM(159), SITE(157168), nullptr, uint32_t(0)); });
(void)({ const Value t244015 = x_97294; ({ Arr* t244016 = array(4); spread(t244016, ({ const Value t244017[] = {get(t_97295, NM(0), SITE(157169)), (truthy(n3_97354) ? get(t_97295, NM(1), SITE(157170)) : get(t_97295, NM(1842), SITE(157171))), n3_97354}; call(P14_97309, undefined, t244017, uint32_t(3)); })); t244016->push(Value(2.0)); t244016->push(Value(0.0)); t244016->push(Value(G.TAU65_4467)); const Value t244016r = invoke(t244015, NM(175), SITE(157172), t244016->a, uint32_t(t244016->n)); keep(t244016); t244016r; }); });
(void)({ const Value t244018 = x_97294; invoke(t244018, NM(161), SITE(157173), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t244019 = TX(12); set(x_97294, NM(28), t244019, SITE(157174)); t244019; });
return undefined;
}
// pane 147695
Value w17190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_97513 = c[0]; Value t_97514 = c[1]; 
const Value t244584 = listOf(get(self, NM(341), SITE(157595))); Value X_97515 = element(t244584, 0.0); Value Y_97516 = element(t244584, 1.0); Value W8_97517 = element(t244584, 2.0); Value H6_97518 = element(t244584, 3.0); Value d_97519 = get(get(self, NM(77), SITE(157596)), NM(217), SITE(157597)); double x02_97520 = Jmax(0.0, std::floor(((num(X_97515) - 6.0) * num(d_97519)))); double y02_97521 = Jmax(0.0, std::floor(((num(Y_97516) - 6.0) * num(d_97519)))); double w_97522 = ({ double t244585 = (num(get(get(self, NM(2572), SITE(157598)), NM(27), SITE(157599))) - x02_97520); Jmin(t244585, std::ceil((num(add(W8_97517, Value(12.0))) * num(d_97519)))); }); double h4_97523 = ({ double t244586 = (num(get(get(self, NM(2572), SITE(157600)), NM(40), SITE(157601))) - y02_97521); Jmin(t244586, std::ceil((num(add(H6_97518, Value(12.0))) * num(d_97519)))); });
Value c2_97524 = get(self, NM(266), SITE(157602));
if ((!truthy(c2_97524) || ({ Value t244587 = get(c2_97524, NM(302), SITE(157603)); !equal(t244587, get(self, NM(2572), SITE(157604))); }))) {
{
(void)(c2_97524 = ({ const Value t244590 = ({ const Value t244588 = global(NM(5), SITE(157605)); ({ const Value t244589[] = {TX(18)}; invoke(t244588, NM(39), SITE(157606), t244589, uint32_t(1)); }); }); set(self, NM(266), t244590, SITE(157607)); t244590; }));
(void)({ Value t244592 = c2_97524; ({ const Value t244591 = get(self, NM(2572), SITE(157608)); set(t244592, NM(302), t244591, SITE(157609)); t244591; }); });
(void)({ const double t244593 = w_97522; set(c2_97524, NM(27), Value(t244593), SITE(157610)); t244593; });
(void)({ const double t244594 = h4_97523; set(c2_97524, NM(40), Value(t244594), SITE(157611)); t244594; });
(void)({ const Value t244597 = ({ const Value t244595 = c2_97524; ({ const Value t244596[] = {TX(19)}; invoke(t244595, NM(41), SITE(157612), t244596, uint32_t(1)); }); }); ({ const Value t244598[] = {get(self, NM(2572), SITE(157613)), Value(x02_97520), Value(y02_97521), Value(w_97522), Value(h4_97523), Value(0.0), Value(0.0), Value(w_97522), Value(h4_97523)}; invoke(t244597, NM(46), SITE(157614), t244598, uint32_t(9)); }); });
}
}
Value g_97525 = ({ const Value t244599 = c2_97524; ({ const Value t244600[] = {TX(19)}; invoke(t244599, NM(41), SITE(157615), t244600, uint32_t(1)); }); });
(void)({ const Value t244601 = g_97525; ({ const Value t244602[] = {d_97519, Value(0.0), Value(0.0), d_97519, Value((-x02_97520)), Value((-y02_97521))}; invoke(t244601, NM(1039), SITE(157616), t244602, uint32_t(6)); }); });
(void)({ const Value t244603 = self; ({ const Value t244604[] = {g_97525, t_97514, X_97515, Y_97516, W8_97517, H6_97518}; invoke(t244603, NM(1955), SITE(157617), t244604, uint32_t(6)); }); });
(void)({ const Value t244607 = ({ const Value t244605 = F6_97513; ({ const Value t244606[] = {get(self, NM(2572), SITE(157618)), c2_97524, Value(x02_97520), Value(y02_97521)}; invoke(t244605, NM(661), SITE(157619), t244606, uint32_t(4)); }); }); set(self, NM(1403), t244607, SITE(157620)); t244607; });
return undefined;
}
// function 147776
Value w17193(const Call& c) { (void)c;   const Value h4_97547 = c.fn->held_()[0];  Value i_97548 = c[0]; 
return ({ const Value t244717[] = {({ const Value t244718 = h4_97547; ({ const Value t244719[] = {i_97548, add(i_97548, Value(2.0))}; invoke(t244718, NM(211), SITE(157738), t244719, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157737)), undefined, t244717, uint32_t(2)); });
}
// PY 148010
double f17234(Value H7_97677, Value z_97678, Box* yh_97637, double up6_97653, double f3_97649, double dz_97650) { 
return ({ Value t245220 = yh_97637->v; (num(t245220) - ({ double t245219 = ((num(H7_97677) - up6_97653) * f3_97649); (t245219 / num(add(z_97678, Value(dz_97650)))); })); });
}
Value w17234(const Call& c) { (void)c; Box* yh_97637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_97653 = num(c.fn->held_()[1]); const double f3_97649 = num(c.fn->held_()[2]); const double dz_97650 = num(c.fn->held_()[3]); return Value(f17234(c[0], c[1], yh_97637, up6_97653, f3_97649, dz_97650)); }
// function 148160
Value w17251(const Call& c) { (void)c;     Value p_97810 = c[0]; Value q2_97811 = c[1]; 
return Value(({ Value t245524 = element(q2_97811, 0.0); (num(t245524) - num(element(p_97810, 0.0))); }));
}
// part 148244
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97850 = c[0]; Value finish2_97851 = c[1]; 
Value S37_97852 = get(get(self, NM(988), SITE(158454)), NM(1746), SITE(158455)); Value key7_97853 = n3_97850;
Value M7_97854 = get(self, NM(1379), SITE(158456));
if (((!truthy(M7_97854) || !equal(get(M7_97854, NM(1746), SITE(158457)), S37_97852)) || !equal(get(M7_97854, NM(1704), SITE(158458)), finish2_97851))) {
{
(void)(M7_97854 = ({ const Value t245544 = construct(global(NM(396), SITE(158459)), nullptr, uint32_t(0)); set(self, NM(1379), t245544, SITE(158460)); t245544; }));
(void)({ const Value t245545 = S37_97852; set(M7_97854, NM(1746), t245545, SITE(158461)); t245545; });
(void)({ const Value t245546 = finish2_97851; set(M7_97854, NM(1704), t245546, SITE(158462)); t245546; });
}
}
Value q2_97855 = ({ const Value t245547 = M7_97854; ({ const Value t245548[] = {key7_97853}; invoke(t245547, NM(176), SITE(158463), t245548, uint32_t(1)); }); });
if (!truthy(q2_97855)) {
{
Value k_97856 = f3824(S37_97852, n3_97850, Value((-1.0)), finish2_97851, MISSING);
(void)({ const Value t245549 = get(k_97856, NM(181), SITE(158464)); ({ const Value t245550[] = {Value(function(w17257, "", 2, {}, 2))}; invoke(t245549, NM(21), SITE(158465), t245550, uint32_t(1)); }); });
Value l_97857 = ({ const Value t245551 = get(k_97856, NM(181), SITE(158466)); ({ const Value t245552[] = {Value(function(w17258, "", 2, {}, 2))}; invoke(t245551, NM(67), SITE(158467), t245552, uint32_t(1)); }); });
(void)(q2_97855 = made(SHAPE(2393), {({ const Value t245553 = l_97857; ({ const Value t245554[] = {Value(function(w17259, "", 1, {}, 2))}; invoke(t245553, NM(52), SITE(158468), t245554, uint32_t(1)); }); }), ({ const Value t245555 = l_97857; ({ const Value t245556[] = {Value(function(w17260, "", 1, {}, 2))}; invoke(t245555, NM(52), SITE(158469), t245556, uint32_t(1)); }); }), ({ const Value t245557 = get(k_97856, NM(125), SITE(158470)); ({ const Value t245558[] = {Value(function(w17261, "", 2, {}, 2))}; invoke(t245557, NM(67), SITE(158471), t245558, uint32_t(1)); }); }), get(k_97856, NM(258), SITE(158472)), get(k_97856, NM(1763), SITE(158473))}));
(void)({ const Value t245559 = M7_97854; ({ const Value t245560[] = {key7_97853, q2_97855}; invoke(t245559, NM(179), SITE(158474), t245560, uint32_t(2)); }); });
if (less(get(M7_97854, NM(177), SITE(158475)), Value(60.0), 1)) {
(void)({ const Value t245561 = M7_97854; ({ const Value t245562[] = {get(({ const Value t245564 = ({ const Value t245563 = M7_97854; invoke(t245563, NM(442), SITE(158476), nullptr, uint32_t(0)); }); invoke(t245564, NM(494), SITE(158477), nullptr, uint32_t(0)); }), NM(495), SITE(158478))}; invoke(t245561, NM(496), SITE(158479), t245562, uint32_t(1)); }); });
}
}
}
return q2_97855;
}
// PY 148264
double f17265(Value y_97909, Value d_97910, Value foot8_97866, double lift6_97880, Value sc_97882, Value m3_97868) { Globals& G = *now_; 
return ({ double t245750 = (num(foot8_97866) - ({ double t245749 = (lift6_97880 * num(d_97910)); (t245749 / num(add(Value(G.Z02_4488), d_97910))); })); (t245750 - (num(y_97909) * f17263(d_97910, m3_97868))); });
}
Value w17265(const Call& c) { (void)c; const Value foot8_97866 = c.fn->held_()[0]; const double lift6_97880 = num(c.fn->held_()[1]); const Value sc_97882 = c.fn->held_()[2]; const Value m3_97868 = c.fn->held_()[3]; return Value(f17265(c[0], c[1], foot8_97866, lift6_97880, sc_97882, m3_97868)); }
// function 149551
Value w17390(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_98519 = c[0]; 
return ({ const Value t247338 = ({ const Value t247335 = m3_98519; invoke(t247335, NM(3522), SITE(160246), nullptr, uint32_t(0)); }); !truthy(t247338) ? t247338 : ({ const Value t247336 = m3_98519; ({ const Value t247337[] = {Value(!!truthy(get(get(self, NM(179), SITE(160247)), NM(1701), SITE(160248))))}; invoke(t247336, NM(508), SITE(160249), t247337, uint32_t(1)); }); }); });
}
// blinking 149829
Value w17417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_98615 = get(self, NM(883), SITE(160798));
return ({ const bool t247793 = !!truthy(D9_98615); !t247793 ? Value(t247793) : ({ const Value t247792 = ({ const Value t247790 = ({ const Value t247785 = get(D9_98615, NM(363), SITE(160799)); !truthy(t247785) ? t247785 : Value(!truthy(get(D9_98615, NM(431), SITE(160800)))); }); !truthy(t247790) ? t247790 : Value((equal(get(get(self, NM(441), SITE(160801)), NM(520), SITE(160802)), TX(205)) || (equal(({ Value t247787; t247787 = ({ const Value t247788 = get(self, NM(79), SITE(160803)); if (t247788.none()) goto L247786; get(t247788, NM(135), SITE(160804)); }); L247786: t247787; }), TX(2415)) && (({ Value t247789 = get(self, NM(123), SITE(160805)); (num(t247789) - num(get(get(self, NM(79), SITE(160806)), NM(122), SITE(160807)))); }) < 2.28)))); }); truthy(t247792) ? t247792 : ({ const Value t247791 = get(D9_98615, NM(431), SITE(160808)); !truthy(t247791) ? t247791 : Value((std::fabs(num(get(D9_98615, NM(854), SITE(160809)))) < 13.0)); }); }); });
}
// beside 149943
Value w17429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98665 = c[0]; 
return ({ const Value t247973 = ({ const Value t247971 = ({ const Value t247970 = get(f3_98665, NM(299), SITE(161062)); !truthy(t247970) ? t247970 : Value(!truthy(get(f3_98665, NM(371), SITE(161063)))); }); !truthy(t247971) ? t247971 : get(self, NM(1701), SITE(161064)); }); !truthy(t247973) ? t247973 : Value(equal(get(({ const Value t247972 = get(self, NM(3527), SITE(161065)); invoke(t247972, NM(3810), SITE(161066), nullptr, uint32_t(0)); }), NM(726), SITE(161067)), Value(0.0))); });
}
// lay3 150095
Value w17447(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_98728 = c.fn->held_()[0]; const Value x_98704 = c.fn->held_()[1]; const double e_98729 = num(c.fn->held_()[2]); Box* wedge2_98737 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside12_98731 = c.fn->held_()[4]; const Value soft9_98727 = c.fn->held_()[5]; Box* pour_98743 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98744 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98746 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_98810 = c[0]; Value L3_98811 = c[1]; Value t248481 = c[2]; if (t248481.undef()) t248481 = l_98728; Value l12_98812 = t248481; 

if (less(l12_98812, l_98728, 1)) {
while ((less(lengthOf(L3_98811, SITE(161738)), Value(2.0), 1) && ({ Value t248484 = ({ const Value t248482 = L3_98811; ({ const Value t248483[] = {Value(function(w17449, "", 2, {x_98704}, 2)), Value((-9.0))}; invoke(t248482, NM(498), SITE(161739), t248483, uint32_t(2)); }); }); less(t248484, Value((e_98729 - num(l12_98812))), 1); }))) {
(void)({ const Value t248485 = L3_98811; ({ const Value t248486[] = {Value(1.0), Value(1.0)}; invoke(t248485, NM(318), SITE(161740), t248486, uint32_t(2)); }); });
}
}
Value W8_98814 = ({ const Value t248487 = L3_98811; ({ const Value t248488[] = {Value(function(w17450, "", 1, {x_98704}, 2))}; invoke(t248487, NM(16), SITE(161741), t248488, uint32_t(1)); }); }); double free4_98815 = ({ double t248491 = (e_98729 - num(l12_98812)); (t248491 - num(({ const Value t248489 = W8_98814; ({ const Value t248490[] = {Value(function(w17451, "", 2, {}, 2)), Value(0.0)}; invoke(t248489, NM(498), SITE(161742), t248490, uint32_t(2)); }); }))); }); double n3_98816 = (num(lengthOf(L3_98811, SITE(161743))) - 1.0);
Box* X_98817 = box(l12_98812);
(void)({ const Value t248492 = L3_98811; ({ const Value t248493[] = {Value(function(w17452, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_98737), 0), inside12_98731, Value(reinterpret_cast<uint64_t>(X_98817), 0), y2_98810, W8_98814, soft9_98727, x_98704, Value(n3_98816), Value(e_98729), Value(reinterpret_cast<uint64_t>(pour_98743), 0), Value(reinterpret_cast<uint64_t>(fuel2_98744), 0), Value(reinterpret_cast<uint64_t>(level2_98746), 0), Value(free4_98815), self}, 2))}; invoke(t248492, NM(21), SITE(161744), t248493, uint32_t(1)); }); });
return undefined;
}
// wide_ 150096
Value f17448(Value q2_98818, Value x_98704) { 
return ({ double t248496 = (truthy(element(q2_98818, 3.0)) ? 16.0 : 0.0); add(Value(t248496), get(({ const Value t248494 = x_98704; ({ const Value t248495[] = {element(q2_98818, 1.0)}; invoke(t248494, NM(26), SITE(161745), t248495, uint32_t(1)); }); }), NM(27), SITE(161746))); });
}
// put6 150178
Value f17462(Value x03_98856, double x12_98857, double y2_98858, Value L3_98859_p, Value soft9_98727, Value x_98704, Box* pour_98743, Box* fuel2_98744, Box* level2_98746) { Box* L3_98859 = box(L3_98859_p); 
(void)(L3_98859->v = ({ const Value t248586 = L3_98859->v; ({ const Value t248587[] = {Value(function(w17463, "", 1, {}, 2))}; invoke(t248586, NM(52), SITE(161814), t248587, uint32_t(1)); }); }));

while ((less(lengthOf(L3_98859->v, SITE(161815)), Value(1.0), 1) && ({ Value t248588 = f17464(L3_98859, x_98704); less(t248588, Value((x12_98857 - num(x03_98856))), 1); }))) {
{
Box* k_98867 = box(Value(0.0));
(void)({ const Value t248589 = L3_98859->v; ({ const Value t248590[] = {Value(function(w17466, "", 2, {Value(reinterpret_cast<uint64_t>(L3_98859), 0), Value(reinterpret_cast<uint64_t>(k_98867), 0)}, 2))}; invoke(t248589, NM(21), SITE(161816), t248590, uint32_t(1)); }); });
(void)({ const Value t248591 = L3_98859->v; ({ const Value t248592[] = {k_98867->v, Value(1.0)}; invoke(t248591, NM(318), SITE(161817), t248592, uint32_t(2)); }); });
}
}
if (({ Value t248593 = f17464(L3_98859, x_98704); less(t248593, Value((x12_98857 - num(x03_98856))), 1); })) {
return undefined;
}
double n3_98861 = (num(lengthOf(L3_98859->v, SITE(161818))) - 1.0); double gap3_98862 = ((n3_98861 > 0.0) ? (({ double t248596 = (x12_98857 - num(x03_98856)); (t248596 - num(({ const Value t248594 = L3_98859->v; ({ const Value t248595[] = {Value(function(w17467, "", 2, {x_98704}, 2)), Value(0.0)}; invoke(t248594, NM(498), SITE(161819), t248595, uint32_t(2)); }); }))); }) / n3_98861) : 0.0);
Box* X_98863 = box(x03_98856);
(void)({ const Value t248597 = L3_98859->v; ({ const Value t248598[] = {Value(function(w17468, "", 2, {soft9_98727, x_98704, Value(n3_98861), Value(x12_98857), Value(y2_98858), Value(reinterpret_cast<uint64_t>(X_98863), 0), Value(reinterpret_cast<uint64_t>(pour_98743), 0), Value(reinterpret_cast<uint64_t>(fuel2_98744), 0), Value(reinterpret_cast<uint64_t>(level2_98746), 0), Value(reinterpret_cast<uint64_t>(L3_98859), 0), Value(gap3_98862)}, 2))}; invoke(t248597, NM(21), SITE(161820), t248598, uint32_t(1)); }); });
return undefined;
}
// function 150676
Value w17521(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_99025 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_99029 = c[0]; Value i_99030 = c[1]; 
if ((!truthy(hit2_99025->v) && (std::fabs((num(v_99029) - num(element(get(get(self, NM(88), SITE(162243)), NM(95), SITE(162244)), i_99030)))) > 0.6))) {
(void)(hit2_99025->v = ({ Value t249138 = add(TX(1433), i_99030); add(t249138, (less(v_99029, element(get(get(self, NM(88), SITE(162245)), NM(95), SITE(162246)), i_99030), 1) ? TX(4795) : TX(1372))); }));
}
return undefined;
}
// none 152340
Value w17794(const Call& c) { (void)c;      
return TX(15306);
}
// tyreName 152789
Value w17868(const Call& c) { Globals& G = *now_; (void)c;     Value i_99457 = c[0]; Value t_99458 = c[1]; 
return ((equal(i_99457, Value(14.0)) && equal(t_99458, TX(3027))) ? TX(15341) : get(element(G.TYRES2_4634, t_99458), NM(64), SITE(162853)));
}
// function 153060
Value w17935(const Call& c) { (void)c;   const Value id_99588 = c.fn->held_()[0];  Value c2_99589 = c[0]; 
return Value(({ Value t249889 = get(c2_99589, NM(49), SITE(163028)); equal(t249889, Value(num(id_99588))); }));
}
// function 153064
Value w17937(const Call& c) { Globals& G = *now_; (void)c;     Value k_99594 = c[0]; 
return glue({({ const Value t249896 = get(element(G.GEAR_4720, k_99594), NM(64), SITE(163032)); invoke(t249896, NM(1980), SITE(163033), nullptr, uint32_t(0)); }), TX(197), ({ const Value t249897[] = {get(element(G.GEAR_4720, k_99594), NM(477), SITE(163034))}; call(G.money_4604, undefined, t249897, uint32_t(1)); })});
}
// landOf3 153205
Value w17973(const Call& c) { Globals& G = *now_; (void)c;     Value id_99654 = c[0]; 
Value t_99655 = ({ const Value t250012 = Value(toStr(({ const Value t250011 = id_99654; !t250011.none() ? t250011 : TX(2); }))); invoke(t250012, NM(1980), SITE(163110), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4749, t_99655)) ? t_99655 : (truthy(({ const Value t250023 = regex(TX(15368), ""); ({ const Value t250024[] = {t_99655}; invoke(t250023, NM(210), SITE(163116), t250024, uint32_t(1)); }); })) ? TX(42) : (truthy(({ const Value t250021 = regex(TX(15367), ""); ({ const Value t250022[] = {t_99655}; invoke(t250021, NM(210), SITE(163115), t250022, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t250019 = regex(TX(15366), ""); ({ const Value t250020[] = {t_99655}; invoke(t250019, NM(210), SITE(163114), t250020, uint32_t(1)); }); })) ? TX(70) : (truthy(({ const Value t250017 = regex(TX(15365), ""); ({ const Value t250018[] = {t_99655}; invoke(t250017, NM(210), SITE(163113), t250018, uint32_t(1)); }); })) ? TX(33) : (truthy(({ const Value t250015 = regex(TX(15364), ""); ({ const Value t250016[] = {t_99655}; invoke(t250015, NM(210), SITE(163112), t250016, uint32_t(1)); }); })) ? TX(653) : (truthy(({ const Value t250013 = regex(TX(15363), ""); ({ const Value t250014[] = {t_99655}; invoke(t250013, NM(210), SITE(163111), t250014, uint32_t(1)); }); })) ? TX(55) : TX(35))))))));
}
// title 153599
Value w18025(const Call& c) { (void)c;      
return TX(15385);
}
// function 153857
Value w18130(const Call& c) { (void)c;   const Value id_99850 = c.fn->held_()[0];  Value x_99854 = c[0]; 
return Value(({ Value t250492 = get(x_99854, NM(49), SITE(163489)); equal(t250492, Value(num(id_99850))); }));
}
// carOf 154597
Value w18223(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100111 = c[0]; 
Value e_100112 = get(s2_100111, NM(2035), SITE(164277));
return (equal(get(e_100112, NM(2098), SITE(164281)), TX(3290)) ? get(s2_100111, NM(2027), SITE(164278)) : ({ const Value t251530 = get(e_100112, NM(910), SITE(164279)); truthy(t251530) ? t251530 : ({ const Value t251529[] = {s2_100111, get(e_100112, NM(2098), SITE(164280))}; call(G.own7_4719, undefined, t251529, uint32_t(2)); }); }));
}
// tuneLimits 154890
Value w18240(const Call& c) { (void)c;     Value car3_100149 = c[0]; 
return made(SHAPE(2484), {listed({Value(0.8), Value((truthy(get(get(car3_100149, NM(531), SITE(164332)), NM(1914), SITE(164333))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t251600 = get(get(car3_100149, NM(531), SITE(164334)), NM(2051), SITE(164335)); !truthy(t251600) ? t251600 : Value(less(({ const Value t251599 = get(car3_100149, NM(676), SITE(164336)); truthy(t251599) ? t251599 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t251601 = get(car3_100149, NM(1922), SITE(164337)); truthy(t251601) ? t251601 : Value(1.0); }), ({ const Value t251602 = get(car3_100149, NM(1922), SITE(164338)); truthy(t251602) ? t251602 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 155775
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     const Value t252406 = listOf(c[0]); Value k_100346 = element(t252406, 0.0); Value v_100347 = element(t252406, 1.0); 
return listed({({ const Value t252407[] = {k_100346}; call(G.cap3_4678, undefined, t252407, uint32_t(1)); }), ({ const Value t252408[] = {v_100347}; call(G.plus_4683, undefined, t252408, uint32_t(1)); })});
}
// function 155785
Value w18346(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100366 = c.fn->held_()[0];  Value k2_100381 = c[0]; 
return Value((equal(get(element(G.GEAR_4720, k2_100381), NM(909), SITE(165465)), TX(2880)) && !truthy(element(get(s2_100366, NM(35), SITE(165466)), k2_100381))));
}
// function 155810
Value w18367(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0]; const Value f3_100410 = c.fn->held_()[1]; const Value gone2_100373 = c.fn->held_()[2];  Value h4_100411 = c[0]; 
return ({ const Value t252779[] = {({ Value t252781 = ({ const Value t252780[] = {get(c2_100369, NM(110), SITE(165541)), f3_100410}; call(G.finalName_4800, undefined, t252780, uint32_t(2)); }); add(t252781, (equal(h4_100411, TX(2880)) ? TX(2) : TX(16028))); }), listed({TX(4532), get(c2_100369, NM(49), SITE(165542)), f3_100410, h4_100411}), made(SHAPE(716), {({ const Value t252782[] = {get(c2_100369, NM(110), SITE(165543)), h4_100411}; call(G.finalPrice_4798, undefined, t252782, uint32_t(2)); }), Value((equal(h4_100411, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252783[] = {c2_100369, f3_100410, h4_100411}; call(G.finalNote_4801, undefined, t252783, uint32_t(3)); }), gone2_100373})}; call(G.ch_4861, undefined, t252779, uint32_t(3)); });
}
// cat2 157847
Value w18689(const Call& c) { (void)c;     Value p_101111 = c[0]; Value t_101112 = c[1]; Value t254732 = c[2]; if (t254732.undef()) t254732 = Value(object()); Value s2_101113 = t254732; 
Value f3_101114 = TX(16296); Value d_101115 = TX(16297); double br_101116 = (std::sin((num(t_101112) * 1.7)) * 0.006); double ear_101117 = ((Jmod(num(t_101112), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_101113, NM(769), SITE(167568)))) {
{
(void)({ const Value t254733 = p_101111; ({ const Value t254734[] = {glue({TX(16298), Value((0.06 + (0.03 * std::sin((num(t_101112) * 1.6)))))}), Value(0.0), f3_101114, Value(0.035)}; invoke(t254733, NM(217), SITE(167569), t254734, uint32_t(4)); }); });
(void)({ const Value t254735 = p_101111; ({ const Value t254736[] = {TX(16299), f3_101114}; invoke(t254735, NM(217), SITE(167570), t254736, uint32_t(2)); }); });
(void)({ const Value t254737 = p_101111; ({ const Value t254738[] = {Value((-0.03)), Value(0.34), Value(function(w18690, "", 1, {t_101112, f3_101114, d_101115, Value(ear_101117)}, 2))}; invoke(t254737, NM(431), SITE(167571), t254738, uint32_t(3)); }); });
(void)({ const Value t254739 = p_101111; ({ const Value t254740[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16300), Value(0.0)}; invoke(t254739, NM(126), SITE(167572), t254740, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t254741 = p_101111; ({ const Value t254742[] = {glue({TX(16301), Value((0.2 + br_101116)), TX(3734), Value((0.25 + br_101116)), TX(16302)}), f3_101114}; invoke(t254741, NM(217), SITE(167573), t254742, uint32_t(2)); }); });
for (Walk t254743(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t254743.next();) { const Value t254744 = listOf(t254743.now()); Value a2_101119 = element(t254744, 0.0); Value b_101120 = element(t254744, 1.0);
(void)({ const Value t254745 = p_101111; ({ const Value t254746[] = {listed({listed({a2_101119, add(b_101120, Value(br_101116))}), listed({add(a2_101119, Value(0.015)), Value((num(b_101120) - 0.07))})}), d_101115, Value(0.014)}; invoke(t254745, NM(183), SITE(167574), t254746, uint32_t(3)); }); });
}
(void)({ const Value t254747 = p_101111; ({ const Value t254748[] = {glue({TX(16303), Value(((-0.02) + (truthy(get(s2_101113, NM(2214), SITE(167575))) ? (0.02 * std::sin((num(t_101112) * 9.0))) : 0.0))), TX(16304)}), Value(0.0), f3_101114, Value(0.045)}; invoke(t254747, NM(217), SITE(167576), t254748, uint32_t(4)); }); });
(void)({ const Value t254749 = p_101111; ({ const Value t254750[] = {TX(16305), Value(0.0), TX(16300), Value(0.045)}; invoke(t254749, NM(217), SITE(167577), t254750, uint32_t(4)); }); });
(void)({ const Value t254751 = p_101111; ({ const Value t254752[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_101113, NM(635), SITE(167578))) ? 0.07 : 0.0))), Value(function(w18691, "", 1, {t_101112, f3_101114, d_101115, s2_101113, Value(ear_101117)}, 2))}; invoke(t254751, NM(431), SITE(167579), t254752, uint32_t(3)); }); });
return undefined;
}
// function 160764
Value w19112(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102133 = c.fn->held_()[0];   
Value g_102134 = get(({ Value t257585 = G.ART_1315; element(t257585, get(G16_102133, NM(110), SITE(169571))); }), NM(266), SITE(169572)); Value l_102135 = ({ const Value t257591 = ({ const Value t257590 = ({ const Value t257588 = (truthy(({ const Value t257586 = global(NM(154), SITE(169573)); ({ const Value t257587[] = {g_102134}; invoke(t257586, NM(1467), SITE(169574), t257587, uint32_t(1)); }); })) ? g_102134 : listed({g_102134})); ({ const Value t257589[] = {Value(function(w19113, "", 1, {}, 2))}; invoke(t257588, NM(16), SITE(169575), t257589, uint32_t(1)); }); }); invoke(t257590, NM(637), SITE(169576), nullptr, uint32_t(0)); }); ({ const Value t257592[] = {Value(function(w19116, "", 1, {G16_102133}, 2))}; invoke(t257591, NM(52), SITE(169577), t257592, uint32_t(1)); }); });
if ((!equal(get(G16_102133, NM(56), SITE(169578)), TX(2525)) || !truthy(lengthOf(l_102135, SITE(169579))))) {
return listed({Value((num(get(get(G16_102133, NM(359), SITE(169580)), NM(7), SITE(169581))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_102136 = ({ const Value t257593 = l_102135; ({ const Value t257594[] = {Value(function(w19117, "", 2, {}, 2))}; invoke(t257593, NM(498), SITE(169582), t257594, uint32_t(1)); }); }); double top2_102137 = num(({ const Value t257595 = global(NM(14), SITE(169583)); ({ Arr* t257596 = array(1); spread(t257596, ({ const Value t257597 = l_102135; ({ const Value t257598[] = {Value(function(w19118, "", 1, {}, 2))}; invoke(t257597, NM(16), SITE(169584), t257598, uint32_t(1)); }); })); const Value t257596r = invoke(t257595, NM(288), SITE(169585), t257596->a, uint32_t(t257596->n)); keep(t257596); t257596r; }); })); Value head6_102138 = ({ const Value t257601 = ({ const Value t257599 = l_102135; ({ const Value t257600[] = {Value(function(w19119, "", 1, {Value(top2_102137)}, 2))}; invoke(t257599, NM(52), SITE(169586), t257600, uint32_t(1)); }); }); ({ const Value t257602[] = {Value(function(w19120, "", 2, {}, 2))}; invoke(t257601, NM(498), SITE(169587), t257602, uint32_t(1)); }); }); double a2_102139 = ({ double t257605 = ({ Value t257603 = element(head6_102138, 1.0); (num(t257603) - num(element(foot8_102136, 1.0))); }); std::atan2(t257605, ({ Value t257604 = element(foot8_102136, 0.0); (num(t257604) - num(element(head6_102138, 0.0))); })); });
return listed({Value((num(element(foot8_102136, 0.0)) - 0.06)), add(element(foot8_102136, 1.0), Value(0.13)), Value(a2_102139)});
}
// amends 160797
Value w19142(const Call& c) { (void)c;     Value d_102187 = c[0]; 
return made(SHAPE(2611), {TX(16651), listed({({ Obj* t257697 = object(8); copyInto(t257697, d_102187); t257697->put(NM(419), TX(2201)); t257697->put(NM(929), TX(3335)); t257697->put(NM(110), Value(19.0)); t257697->put(NM(1021), TX(2758)); t257697->put(NM(102), Value(9.2)); t257697->put(NM(488), Value(0.0)); t257697->put(NM(890), Value(function(w19143, "play", 1, {d_102187}, 2))); Value{t257697}; })})});
}
// choose 162821
Value w19359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102740 = c[0]; Value as_102741 = c[1]; 
if (truthy(({ const Value t258867 = ({ const Value t258864 = ({ const Value t258861 = as_102741; !truthy(t258861) ? t258861 : element(G.AS_5189, as_102741); }); !truthy(t258864) ? t258864 : ({ const Value t258862 = regex(TX(16715), ""); ({ const Value t258863[] = {id_102740}; invoke(t258862, NM(210), SITE(170553), t258863, uint32_t(1)); }); }); }); !truthy(t258867) ? t258867 : ({ const Value t258865 = self; ({ const Value t258866[] = {add(id_102740, element(G.AS_5189, as_102741))}; invoke(t258865, NM(57), SITE(170554), t258866, uint32_t(1)); }); }); }))) {
return add(id_102740, element(G.AS_5189, as_102741));
}
if (truthy(({ const Value t258872 = ({ const Value t258868 = regex(TX(16715), ""); ({ const Value t258869[] = {id_102740}; invoke(t258868, NM(210), SITE(170555), t258869, uint32_t(1)); }); }); truthy(t258872) ? t258872 : Value(!truthy(({ const Value t258870 = self; ({ const Value t258871[] = {add(id_102740, TX(16716))}; invoke(t258870, NM(57), SITE(170556), t258871, uint32_t(1)); }); }))); }))) {
return id_102740;
}
Value l_102742 = ({ const Value t258873 = listed({id_102740, add(id_102740, TX(16716))}); ({ const Value t258874[] = {Value(function(w19360, "", 1, {id_102740, self}, 2))}; invoke(t258873, NM(52), SITE(170557), t258874, uint32_t(1)); }); });
return ({ Value t258878 = get(self, NM(1271), SITE(170560)); ({ const Value t258877 = element(l_102742, double(i32(({ Value t258876 = ({ const Value t258875 = self; invoke(t258875, NM(1269), SITE(170558), nullptr, uint32_t(0)); }); (num(t258876) * num(lengthOf(l_102742, SITE(170559)))); })) | i32(0.0))); put(t258878, id_102740, t258877); t258877; }); });
}
// line 163597
Value w19447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103003 = c[0]; Value id_103004 = c[1]; 
Value w_103005 = who4_103003; Value got_103006 = (truthy(element(G.BY_5167, id_103004)) ? id_103004 : ({ Value t259921 = ({ const Value t259920 = get(self, NM(2626), SITE(171559)); Value t259919 = get(t259920, NM(2039), SITE(171557)); if (!truthy(t259919)) { t259919 = Value(object()); set(t259920, NM(2039), t259919, SITE(171558)); } t259919; }); f5862(t259921, who4_103003, id_103004, get(get(self, NM(167), SITE(171560)), NM(115), SITE(171561)), undefined); }));
if (truthy(got_103006)) {
(void)({ const Value t259922 = self; ({ const Value t259923[] = {w_103005, got_103006}; invoke(t259922, NM(3940), SITE(171562), t259923, uint32_t(2)); }); });
}
return undefined;
}
// view 163610
Value w19450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103008 = get(self, NM(336), SITE(171584));
return (equal(Value(kindOf(get(r_103008, NM(322), SITE(171588)))), TX(111)) ? ({ const Value t259930 = r_103008; ({ const Value t259931[] = {get(r_103008, NM(853), SITE(171585))}; invoke(t259930, NM(322), SITE(171586), t259931, uint32_t(1)); }); }) : get(r_103008, NM(322), SITE(171587)));
}
// at14 163962
Value f19512(Value m3_103242, Value y_103243, Value f3_103244, Value p_103233, Value X_103236, Value B12_103239, Value k_103240) { 
return ({ const Value t260718 = p_103233; ({ const Value t260719[] = {({ const Value t260720[] = {m3_103242}; call(X_103236, undefined, t260720, uint32_t(1)); }), Value((num(B12_103239) - (num(y_103243) * num(k_103240)))), f3_103244}; invoke(t260718, NM(53), SITE(172396), t260719, uint32_t(3)); }); });
}
Value w19512(const Call& c) { (void)c; const Value p_103233 = c.fn->held_()[0]; const Value X_103236 = c.fn->held_()[1]; const Value B12_103239 = c.fn->held_()[2]; const Value k_103240 = c.fn->held_()[3]; return Value(f19512(c[0], c[1], c[2], p_103233, X_103236, B12_103239, k_103240)); }
// back 164305
Value w19584(const Call& c) { (void)c;     Value p_103404 = c[0]; Value P14_103405 = c[1]; 
{ Box* n3_103406 = box(Value(0.0));
for (bool t261181 = false;; t261181 = true) { if (t261181) { n3_103406 = box(n3_103406->v); (n3_103406->v = Value((num(n3_103406->v) + 1.0)));
 } if (!less(n3_103406->v, Value(4.0), 0)) break;
(void)({ const Value t261182 = p_103404; ({ const Value t261183[] = {Value((num(get(P14_103405, NM(300), SITE(172821))) - 0.5)), Value((0.02 + (num(n3_103406->v) * 0.075))), Value(function(w19585, "", 1, {Value(reinterpret_cast<uint64_t>(n3_103406), 0)}, 2))}; invoke(t261182, NM(431), SITE(172822), t261183, uint32_t(3)); }); });
} }
return undefined;
}
// function 164346
Value w19596(const Call& c) { (void)c;   const Value c2_103426 = c.fn->held_()[0]; const Value t_103427 = c.fn->held_()[1]; const Value kick_103428 = c.fn->held_()[2];  Value p_103430 = c[0]; 
return ({ const Value t261234 = p_103430; ({ const Value t261235[] = {Value((num(get(get(c2_103426, NM(633), SITE(172861)), NM(128), SITE(172862))) - 0.9)), Value(0.02), Value(function(w19597, "", 1, {t_103427, kick_103428}, 2))}; invoke(t261234, NM(431), SITE(172863), t261235, uint32_t(3)); }); });
}
// won 164717
Value w19652(const Call& c) { Globals& G = *now_; (void)c;     Value d_103571 = c[0]; 
return made(SHAPE(2611), {({ Value t261456 = made(SHAPE(2692), {(truthy(get(d_103571, NM(1645), SITE(173022))) ? TX(16837) : TX(16838)), glue({({ const Value t261455 = get(d_103571, NM(2058), SITE(173023)); truthy(t261455) ? t261455 : TX(16839); }), TX(16840)}), TX(16841)}); element(t261456, get(d_103571, NM(56), SITE(173024))); }), (equal(get(d_103571, NM(56), SITE(173025)), TX(3226)) ? listed({({ const Value t261457[] = {d_103571, made(SHAPE(2691), {TX(3316), ({ const Value t261458[] = {d_103571, Value(0.1), Value(15.0)}; call(G.late_5271, undefined, t261458, uint32_t(3)); }), Value(0.0), ({ const Value t261459[] = {d_103571, G.clock4_6946}; call(G.raced_5269, undefined, t261459, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261457, uint32_t(2)); }), ({ const Value t261460[] = {d_103571, made(SHAPE(2691), {TX(3316), ({ const Value t261461[] = {d_103571, Value(0.5), Value(15.6)}; call(G.late_5271, undefined, t261461, uint32_t(3)); }), Value(0.0), ({ const Value t261462[] = {d_103571, G.book_6947}; call(G.raced_5269, undefined, t261462, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261460, uint32_t(2)); })}) : listed({({ const Value t261463[] = {d_103571, made(SHAPE(2691), {TX(3316), ({ const Value t261464[] = {d_103571, Value(0.1), Value(18.4)}; call(G.late_5271, undefined, t261464, uint32_t(3)); }), Value(0.0), ({ const Value t261465[] = {d_103571, G.home_6944}; call(G.raced_5269, undefined, t261465, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261463, uint32_t(2)); }), ({ const Value t261466[] = {d_103571, made(SHAPE(2691), {TX(3316), ({ const Value t261467[] = {d_103571, Value(0.4), Value(18.6)}; call(G.late_5271, undefined, t261467, uint32_t(3)); }), Value(0.0), ({ const Value t261468[] = {d_103571, G.cup2_6945}; call(G.raced_5269, undefined, t261468, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261466, uint32_t(2)); })}))});
}
// arm3 164994
Value w19702(const Call& c) { (void)c;   const Value p_103694 = c.fn->held_()[0]; Box* arm3_103699 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_103698 = c.fn->held_()[2];  Value a2_103700 = c[0]; Value b_103701 = c[1]; Value l_103702 = c[2]; Value d_103703 = c[3]; Value w_103704 = c[4]; 
if (less(l_103702, Value(0.16), 0)) {
return undefined;
}
Value e_103705 = listed({add(a2_103700, Value((std::cos(num(d_103703)) * num(l_103702)))), add(b_103701, Value((std::sin(num(d_103703)) * num(l_103702))))});
(void)({ const Value t261829 = p_103694; ({ const Value t261830[] = {listed({listed({a2_103700, b_103701}), e_103705}), TX(16856), w_103704}; invoke(t261829, NM(183), SITE(173318), t261830, uint32_t(3)); }); });
double n3_103706 = (less(l_103702, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_103707 = 0.0;
for (; (i_103707 < n3_103706); (i_103707 = (i_103707 + 1.0))) {
(void)({ Arr* t261832 = array(4); spread(t261832, e_103705); t261832->push(Value((num(l_103702) * (0.62 + (0.16 * num(call(R3_103698, undefined, nullptr, uint32_t(0)))))))); t261832->push(({ Value t261834 = ({ Value t261833 = add(d_103703, Value(((i_103707 - ((n3_103706 - 1.0) / 2.0)) * 0.62))); add(t261833, Value(((num(call(R3_103698, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t261834, Value((((M_PI / 2.0) - num(d_103703)) * 0.08))); })); t261832->push(Value((num(w_103704) * 0.62))); const Value t261832r = call(arm3_103699->v, undefined, t261832->a, uint32_t(t261832->n)); keep(t261832); t261832r; });
} }
return undefined;
}
// function 166525
Value w19880(const Call& c) { (void)c;   const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const Value col_104556 = c.fn->held_()[2]; const Value line8_104557 = c.fn->held_()[3]; const double rot_104533 = num(c.fn->held_()[4]);  Value p_104558 = c[0]; 
return ({ const Value t264163 = p_104558; ({ const Value t264164[] = {Value(0.0), Value(0.0), Value(function(w19881, "", 1, {Value(w_104531), Value(h4_104532), col_104556, line8_104557}, 2)), Value(rot_104533)}; invoke(t264163, NM(431), SITE(175042), t264164, uint32_t(4)); }); });
}
// draw 166962
Value w19946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175419)))) {
(void)({ const Value t264661 = self; invoke(t264661, NM(4009), SITE(175420), nullptr, uint32_t(0)); });
}
const Value t264662 = self; needObject(t264662); Value x_104757 = get(t264662, NM(7), SITE(175421)); Value k_104758 = get(t264662, NM(135), SITE(175422)); Value P14_104759 = get(t264662, NM(633), SITE(175423)); Value t_104760 = get(t264662, NM(122), SITE(175424)); Value p_104761 = ({ const Value t264663[] = {x_104757, k_104758}; construct(G.Pen6_5364, t264663, uint32_t(2)); });
(void)({ const bool t264664 = true; set(p_104761, NM(832), Value(t264664), SITE(175425)); t264664; });
(void)({ const Value t264665 = x_104757; ({ const Value t264666[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264665, NM(1039), SITE(175426), t264666, uint32_t(6)); }); });
(void)({ const Value t264667 = TX(97); set(x_104757, NM(220), t264667, SITE(175427)); t264667; });
(void)({ const Value t264668 = x_104757; ({ const Value t264669[] = {get(self, NM(88), SITE(175428)), Value(0.0), Value(0.0)}; invoke(t264668, NM(46), SITE(175429), t264669, uint32_t(3)); }); });
(void)({ const Value t264670 = p_104761; ({ const Value t264671[] = {Value(0.0), get(self, NM(224), SITE(175430)), Value(function(w19947, "", 1, {P14_104759, t_104760, self}, 2))}; invoke(t264670, NM(53), SITE(175431), t264671, uint32_t(3)); }); });
(void)({ const Value t264672 = TX(1868); set(x_104757, NM(220), t264672, SITE(175432)); t264672; });
(void)({ const Value t264673 = x_104757; ({ const Value t264674[] = {get(self, NM(271), SITE(175433)), Value(0.0), Value(0.0)}; invoke(t264673, NM(46), SITE(175434), t264674, uint32_t(3)); }); });
(void)({ const Value t264675 = TX(97); set(x_104757, NM(220), t264675, SITE(175435)); t264675; });
return undefined;
}
// over 168403
Value w20163(const Call& c) { (void)c;     Value p_105534 = c[0]; 
(void)({ const Value t266591 = p_105534; ({ const Value t266592[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t266591, NM(314), SITE(176379), t266592, uint32_t(5)); }); });
(void)({ const Value t266593 = p_105534; ({ const Value t266594[] = {Value(0.68), Value(1.04), Value(0.05), TX(17428), Value(0.0)}; invoke(t266593, NM(112), SITE(176380), t266594, uint32_t(5)); }); });
return undefined;
}
// function 168643
Value w20201(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105628 = c.fn->held_()[0]; const bool T4_105629 = truthy(c.fn->held_()[1]); const Value y02_105631 = c.fn->held_()[2]; const Value draw4_105630 = c.fn->held_()[3]; const Value big3_105632 = c.fn->held_()[4]; const Value t_105646 = c.fn->held_()[5]; const double foot8_105635 = num(c.fn->held_()[6]); const Value bw_105633 = c.fn->held_()[7]; const Value bh_105634 = c.fn->held_()[8];  Value p2_105647 = c[0]; 
(void)({ const Value t266947 = p2_105647; ({ const Value t266948[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t266947, NM(315), SITE(176493), t266948, uint32_t(3)); }); });
if (equal(get(q2_105628, NM(1929), SITE(176494)), TX(2585))) {
{
(void)({ const Value t266949 = p2_105647; ({ const Value t266950[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17461)}; invoke(t266949, NM(221), SITE(176495), t266950, uint32_t(2)); }); });
(void)({ const Value t266951 = p2_105647; ({ const Value t266952[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17461)}; invoke(t266951, NM(221), SITE(176496), t266952, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_105628, NM(1929), SITE(176497)), TX(4394))) {
for (Walk t266953(listed({Value((-0.42)), Value(0.42)})); t266953.next();) { Value a2_105648 = t266953.now();
{
(void)({ const Value t266954 = p2_105647; ({ const Value t266955[] = {Value((num(a2_105648) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4509), G.INK20_5413, Value(0.06)}; invoke(t266954, NM(126), SITE(176498), t266955, uint32_t(7)); }); });
{ double i_105649 = 0.0;
for (; (i_105649 < 9.0); (i_105649 = (i_105649 + 1.0))) {
(void)({ const Value t266957 = p2_105647; ({ const Value t266958[] = {Value(({ double t266959 = (num(a2_105648) - 0.28); (t266959 + (i_105649 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17485), Value(0.0)}; invoke(t266957, NM(126), SITE(176499), t266958, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t266960(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t266960.next();) { Value a2_105650 = t266960.now();
(void)({ const Value t266961 = p2_105647; ({ const Value t266962[] = {a2_105650, Value(0.0), Value(0.14), Value(0.09), TX(17461)}; invoke(t266961, NM(126), SITE(176500), t266962, uint32_t(5)); }); });
}
(void)({ const Value t266963 = p2_105647; ({ const Value t266964[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16599)}; invoke(t266963, NM(126), SITE(176501), t266964, uint32_t(5)); }); });
}
}
}
if (T4_105629) {
(void)({ const Value t266965 = p2_105647; ({ const Value t266966[] = {Value(0.0), Value(0.13), Value(function(w20202, "", 1, {}, 2))}; invoke(t266965, NM(431), SITE(176502), t266966, uint32_t(3)); }); });
} else {
{
(void)({ const Value t266967 = p2_105647; ({ const Value t266968[] = {Value(0.0), y02_105631, Value(function(w20203, "", 1, {draw4_105630}, 2)), Value(0.0), big3_105632}; invoke(t266967, NM(431), SITE(176503), t266968, uint32_t(5)); }); });
Value u_105652 = ({ const Value t266969[] = {Value(((num(t_105646) - 2.4) / 2.0))}; call(G.clamp50_5414, undefined, t266969, uint32_t(1)); });
if (less(u_105652, Value(1.0), 0)) {
(void)({ const Value t266970 = p2_105647; ({ const Value t266971[] = {Value(0.0), Value(foot8_105635), Value(function(w20204, "", 1, {bw_105633, bh_105634, u_105652, big3_105632, t_105646}, 2)), Value(0.0), big3_105632}; invoke(t266970, NM(431), SITE(176504), t266971, uint32_t(5)); }); });
} else {
(void)({ const Value t266972 = p2_105647; ({ const Value t266973[] = {Value(1.35), Value(0.0), Value(function(w20205, "", 1, {}, 2))}; invoke(t266972, NM(431), SITE(176505), t266973, uint32_t(3)); }); });
}
}
}
return undefined;
}
// thistle 169277
Value w20276(const Call& c) { (void)c;     Value p_105922 = c[0]; Value a2_105923 = c[1]; Value b_105924 = c[2]; Value t267490 = c[3]; if (t267490.undef()) t267490 = Value(1.0); Value s2_105925 = t267490; 
return ({ const Value t267491 = p_105922; ({ const Value t267492[] = {a2_105923, b_105924, Value(function(w20277, "", 1, {}, 2)), Value(0.0), s2_105925}; invoke(t267491, NM(431), SITE(176818), t267492, uint32_t(5)); }); });
}
// hall 169832
Value w20376(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268301[] = {Value(0.0)}; call(G.HALL4_5503, undefined, t268301, uint32_t(1)); });
}
// function 169931
Value w20390(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106214 = c[0]; 
(void)({ const Value t268454 = p2_106214; ({ const Value t268455[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t268454, NM(315), SITE(177266), t268455, uint32_t(4)); }); });
(void)({ const Value t268456 = p2_106214; ({ const Value t268457[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17757), G.INK21_5468, Value(0.05)}; invoke(t268456, NM(126), SITE(177267), t268457, uint32_t(7)); }); });
(void)({ const Value t268458 = p2_106214; ({ const Value t268459[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17757), G.INK21_5468, Value(0.04)}; invoke(t268458, NM(126), SITE(177268), t268459, uint32_t(7)); }); });
(void)({ const Value t268460 = p2_106214; ({ const Value t268461[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5572), Value(0.04)}; invoke(t268460, NM(255), SITE(177269), t268461, uint32_t(3)); }); });
for (Walk t268462(listed({Value((-0.52)), Value(0.32)})); t268462.next();) { Value x_106215 = t268462.now();
(void)({ const Value t268463 = p2_106214; ({ const Value t268464[] = {x_106215, Value(0.13), Value(0.13), TX(5180)}; invoke(t268463, NM(112), SITE(177270), t268464, uint32_t(4)); }); });
}
(void)({ const Value t268465 = p2_106214; ({ const Value t268466[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17489)}; invoke(t268465, NM(216), SITE(177271), t268466, uint32_t(5)); }); });
return undefined;
}
// over 169963
Value w20395(const Call& c) { (void)c;     Value p_106229 = c[0]; 
return ({ const Value t268498 = p_106229; ({ const Value t268499[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t268498, NM(314), SITE(177283), t268499, uint32_t(5)); }); });
}
// back 169964
Value w20397(const Call& c) { Globals& G = *now_; (void)c;     Value p_106230 = c[0]; Value w_106231 = c[1]; Value h4_106232 = c[2]; 
(void)({ const Value t268500[] = {p_106230, w_106231, h4_106232, ({ Obj* t268501 = object(4); copyInto(t268501, G.NIGHTFIELD_5510); t268501->put(NM(2300), Value(4.4)); t268501->put(NM(2301), Value(0.5)); t268501->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268501}; })}; call(G.strip3_5505, undefined, t268500, uint32_t(4)); });
(void)({ const Value t268502[] = {p_106230, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5486, undefined, t268502, uint32_t(4)); });
return undefined;
}
// over 170087
Value w20421(const Call& c) { (void)c;     Value p_106286 = c[0]; 
(void)({ const Value t268659 = p_106286; ({ const Value t268660[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4480), Value(0.015)}; invoke(t268659, NM(183), SITE(177345), t268660, uint32_t(3)); }); });
(void)({ const Value t268661 = p_106286; ({ const Value t268662[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t268661, NM(314), SITE(177346), t268662, uint32_t(5)); }); });
(void)({ const Value t268663 = p_106286; ({ const Value t268664[] = {Value(1.6), Value(2.36), Value(0.045), TX(16992), Value(0.0)}; invoke(t268663, NM(112), SITE(177347), t268664, uint32_t(5)); }); });
return undefined;
}
// function 170520
Value w20486(const Call& c) { Globals& G = *now_; (void)c;     Value p_106482 = c[0]; Value w_106483 = c[1]; Value h4_106484 = c[2]; 
(void)({ const Value t269179[] = {p_106482, w_106483, h4_106484, made(SHAPE(2700), {Value(0.36)})}; call(G.FAR13_5519, undefined, t269179, uint32_t(4)); });
(void)({ const Value t269180[] = {p_106482, Value(1.5), Value((num(h4_106484) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5479, undefined, t269180, uint32_t(5)); });
(void)({ const Value t269181 = p_106482; ({ const Value t269182[] = {Value(1.2), Value(((num(h4_106484) * 0.36) - 0.24)), Value(function(w20487, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t269181, NM(431), SITE(177586), t269182, uint32_t(5)); }); });
return undefined;
}
// function 170678
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value p_106594 = c[0]; Value w_106595 = c[1]; Value h4_106596 = c[2]; Value q3_106597 = c[3]; 
(void)({ const Value t269469[] = {p_106594, Value((-0.1)), add(w_106595, Value(0.2)), add(h4_106596, Value(0.2)), TX(17921), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5435, undefined, t269469, uint32_t(8)); });
if (equal(get(q3_106597, NM(919), SITE(177718)), TX(14534))) {
{
(void)({ const Value t269470 = p_106594; ({ const Value t269471[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_106596) * 0.24))}), listed({Value(1.12), Value((num(h4_106596) * 0.4))}), listed({Value(1.3), Value((num(h4_106596) * 0.62))}), listed({Value(1.46), Value((num(h4_106596) * 0.66))}), listed({Value(2.0), Value((num(h4_106596) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t269472 = p_106594; ({ const Value t269473[] = {Value(1.0), Value((num(h4_106596) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(17922)}), listed({Value(1.0), TX(17923)})}; invoke(t269472, NM(236), SITE(177719), t269473, uint32_t(6)); }); }), G.INK21_5468, Value(0.012)}; invoke(t269470, NM(221), SITE(177720), t269471, uint32_t(4)); }); });
for (Walk t269474(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t269474.next();) { const Value t269475 = listOf(t269474.now()); Value x_106598 = element(t269475, 0.0); Value y_106599 = element(t269475, 1.0); Value u_106600 = element(t269475, 2.0); Value v_106601 = element(t269475, 3.0);
{
(void)({ const Value t269476 = p_106594; ({ const Value t269477[] = {listed({listed({x_106598, Value((num(h4_106596) * num(y_106599)))}), listed({add(x_106598, Value(0.035)), Value((num(h4_106596) * num(y_106599)))}), listed({add(u_106600, Value(0.1)), Value((num(h4_106596) * num(v_106601)))}), listed({u_106600, Value((num(h4_106596) * num(v_106601)))})}), TX(17924), Value(0.0)}; invoke(t269476, NM(221), SITE(177721), t269477, uint32_t(3)); }); });
(void)({ const Value t269478 = p_106594; ({ const Value t269479[] = {listed({x_106598, Value((num(h4_106596) * num(y_106599))), u_106600, Value((num(h4_106596) * num(v_106601)))}), TX(17925), Value(0.006)}; invoke(t269478, NM(183), SITE(177722), t269479, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t269480 = p_106594; ({ const Value t269481[] = {listed({listed({Value(1.08), Value((num(h4_106596) * 0.1))}), listed({Value(2.0), Value((num(h4_106596) * 0.1))}), listed({Value(2.0), Value((num(h4_106596) * 0.62))}), listed({Value(1.3), Value((num(h4_106596) * 0.62))})}), ({ const Value t269482 = p_106594; ({ const Value t269483[] = {Value(1.0), Value(0.0), Value(2.0), h4_106596, listed({Value(0.0), TX(17926)}), listed({Value(1.0), TX(17916)})}; invoke(t269482, NM(236), SITE(177723), t269483, uint32_t(6)); }); }), G.INK21_5468, Value(0.008)}; invoke(t269480, NM(221), SITE(177724), t269481, uint32_t(4)); }); });
(void)({ const Value t269484 = p_106594; ({ const Value t269485[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_106596) * 0.2)), TX(17911), G.INK21_5468, Value(0.02)}; invoke(t269484, NM(126), SITE(177725), t269485, uint32_t(7)); }); });
(void)({ const Value t269486 = p_106594; ({ const Value t269487[] = {TX(17619), Value(1.58), Value((num(h4_106596) * 0.3)), Value(0.17), TX(17927), TX(11), Value(500.0)}; invoke(t269486, NM(122), SITE(177726), t269487, uint32_t(7)); }); });
}
}
return undefined;
}
// live 170691
Value w20523(const Call& c) { Globals& G = *now_; (void)c;     Value p_106602 = c[0]; Value t_106603 = c[1]; Value q3_106604 = c[2]; 
bool go4_106605 = (equal(get(q3_106604, NM(919), SITE(177727)), TX(13978)) && less(({ const Value t269488[] = {q3_106604, t_106603}; call(G.now3_5517, undefined, t269488, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t269494 = (num(({ const Value t269489[] = {q3_106604, Value(1.3)}; call(G.pit2_5515, undefined, t269489, uint32_t(2)); })) - (go4_106605 ? 0.13 : 0.0)); f5985(p_106602, TX(3166), 0.66, Value(t269494), 1.3, made(SHAPE(2836), {t_106603, (go4_106605 ? TX(2111) : TX(919)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4680), (go4_106605 ? Value(0.0) : Value(function(w20524, "", 2, {}, 2))), ({ const Value t269490 = q3_106604; ({ const Value t269491[] = {TX(3166), t_106603}; invoke(t269490, NM(2286), SITE(177728), t269491, uint32_t(2)); }); }), (truthy(({ const Value t269492 = q3_106604; ({ const Value t269493[] = {TX(3166), t_106603}; invoke(t269492, NM(2286), SITE(177729), t269493, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_106603), 12.0) > 8.0) ? TX(2724) : TX(2))), TX(4652)})); });
if (go4_106605) {
(void)({ const Value t269495 = p_106602; ({ const Value t269496[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t269497[] = {q3_106604, Value(1.3)}; call(G.pit2_5515, undefined, t269497, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w20526, "", 1, {}, 2)), Value((-0.07))}; invoke(t269495, NM(431), SITE(177730), t269496, uint32_t(4)); }); });
}
return undefined;
}
// over 170703
Value w20527(const Call& c) { (void)c;     Value p_106610 = c[0]; 
return ({ const Value t269512 = p_106610; ({ const Value t269513[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t269512, NM(314), SITE(177738), t269513, uint32_t(5)); }); });
}
// look7 172205
Value f20805(Value c2_107321) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107321, NM(110), SITE(179666)), ({ const Value t271808[] = {c2_107321}; call(G.coatOf_4694, undefined, t271808, uint32_t(1)); })});
}
// function 172233
Value w20824(const Call& c) { (void)c;     Value g_107361 = c[0]; 
return get(g_107361, NM(1953), SITE(179872));
}
// burnHow 172693
Value w20950(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t272809 = get(get(G.S36_5584, NM(930), SITE(180666)), NM(927), SITE(180667)); truthy(t272809) ? t272809 : Value(!truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_5584, NM(110), SITE(180665)), Value(22.0)) ? TX(18399) : (truthy(({ const Value t272806 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t272807[] = {({ const Value t272808[] = {get(G.S36_5584, NM(110), SITE(180663))}; call(G.bodyOf_89, undefined, t272808, uint32_t(1)); })}; invoke(t272806, NM(277), SITE(180664), t272807, uint32_t(1)); }); })) ? TX(18400) : TX(18401))));
}
// tankful 172747
Value w20958(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107618 = c[0]; 
Value l_107619 = (((({ Value t272840 = G.filled_5604; equal(t272840, get(G.S36_5584, NM(110), SITE(180707))); }) && ({ Value t272841 = get(G.S36_5584, NM(2321), SITE(180708)); equal(t272841, get(G.S36_5584, NM(110), SITE(180709))); })) && less(get(get(G.host3_5565, NM(939), SITE(180710)), NM(2378), SITE(180711)), Value(0.0), 1)) ? get(get(G.host3_5565, NM(939), SITE(180701)), NM(2378), SITE(180702)) : (less(({ Value t272839 = G.tanks_5605; element(t272839, get(G.S36_5584, NM(110), SITE(180706))); }), Value(0.0), 1) ? ({ Value t272837 = G.tanks_5605; element(t272837, get(G.S36_5584, NM(110), SITE(180703))); }) : Value(({ double t272838 = ((70.0 + (10.0 * chance())) / 100.0); (t272838 * (less(get(c2_107618, NM(2440), SITE(180705)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_107618, NM(521), SITE(180704))))))); }))));
(void)(G.filled_5604 = get(G.S36_5584, NM(110), SITE(180712)));
return Value(Jmin(num(get(get(c2_107618, NM(518), SITE(180713)), NM(288), SITE(180714))), num(l_107619)));
}
// function 173660
Value w21037(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273490[] = {Value(false)}; call(G.horn2_5700, undefined, t273490, uint32_t(1)); });
}
// function 173918
Value w21097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273708[] = {Value(1.0)}; call(G.next2_5746, undefined, t273708, uint32_t(1)); });
}
// function 174231
Value w21151(const Call& c) { (void)c;   const Value fr_107830 = c.fn->held_()[0]; const Value m3_107829 = c.fn->held_()[1];  const Value t273972 = listOf(c[0]); Value g_107831 = element(t273972, 0.0); Value ks_107832 = element(t273972, 1.0); 
Value q2_107833 = ({ const Value t273975 = ({ const Value t273973 = ks_107832; ({ const Value t273974[] = {Value(function(w21152, "", 1, {fr_107830, m3_107829}, 2))}; invoke(t273973, NM(16), SITE(181817), t273974, uint32_t(1)); }); }); ({ const Value t273976[] = {TX(2)}; invoke(t273975, NM(17), SITE(181818), t273976, uint32_t(1)); }); });
return ({ const Value t273977 = q2_107833; !truthy(t273977) ? t273977 : glue({TX(4777), g_107831, TX(2647), q2_107833}); });
}
// function 174262
Value w21171(const Call& c) { (void)c;     Value a2_107860 = c[0]; 
return listed({element(a2_107860, 0.0), element(a2_107860, 1.0)});
}
// function 174288
Value w21190(const Call& c) { Globals& G = *now_; (void)c;     const Value t274255 = listOf(c[0]); Value k_107895 = element(t274255, 0.0); Value n3_107896 = element(t274255, 1.0); 
return glue({TX(18861), k_107895, TX(4840), (truthy(({ const Value t274257 = ({ const Value t274256[] = {element(get(G.pad2_5854, NM(16), SITE(182084)), k_107895)}; call(G.codes_4551, undefined, t274256, uint32_t(1)); }); ({ const Value t274258[] = {G.chosen_5799}; invoke(t274257, NM(277), SITE(182085), t274258, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), n3_107896, TX(4841)});
}
// function 174304
Value w21196(const Call& c) { (void)c;   const Value base10_107906 = c.fn->held_()[0];  const Value t274289 = listOf(c[0]); Value a2_107907 = element(t274289, 0.0); Value q2_107908 = element(t274289, 1.0); 
return Value(!equal(q2_107908, element(base10_107906, a2_107907)));
}
// function 174478
Value w21238(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5824 = Value(0.0));
if (equal(G.sheet9_5780, TX(4414))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// runs 174841
Value w21290(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t274747; t274747 = ({ const Value t274748 = get(G.S36_5584, NM(1784), SITE(182512)); if (t274748.none()) goto L274746; get(t274748, NM(1965), SITE(182513)); }); L274746: t274747; })) && less(get(get(G.host3_5565, NM(939), SITE(182514)), NM(2322), SITE(182515)), Value(0.0), 1)));
}
// function 175011
Value w21353(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274915 = !equal(get(G.S36_5584, NM(1019), SITE(182629)), TX(38)); !t274915 ? Value(t274915) : call(G.togDemo_5770, undefined, nullptr, uint32_t(0)); });
}
// function 175736
Value w21376(const Call& c) { (void)c;     Value q2_108059 = c[0]; 
return (truthy(({ Value t275046; t275046 = ({ const Value t275047 = get(q2_108059, NM(1475), SITE(182791)); if (t275047.none()) goto L275045; get(t275047, NM(2404), SITE(182792)); }); L275045: t275046; })) ? get(get(get(q2_108059, NM(1475), SITE(182785)), NM(480), SITE(182786)), NM(3), SITE(182787)) : get(get(get(q2_108059, NM(77), SITE(182788)), NM(480), SITE(182789)), NM(3), SITE(182790)));
}
// function 175747
Value w21380(const Call& c) { (void)c;     Value w_108062 = c[0]; 
return ({ const Value t275072 = get(global(NM(5), SITE(182825)), NM(3994), SITE(182826)); ({ const Value t275073[] = {add(w_108062, TX(18969))}; invoke(t275072, NM(570), SITE(182827), t275073, uint32_t(1)); }); });
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f14, "roadshape.js:54 h4"},
{(const void*)f272, "germanyland.js:83 h4"},
{(const void*)f380, "road.js:37 sea"},
{(const void*)f432, "road.js:197 inside12"},
{(const void*)f434, "road.js:207 each4"},
{(const void*)w471, "roadcars.js:72 function"},
{(const void*)w622, "figure.js:212 basket"},
{(const void*)w635, "figure.js:214 plug"},
{(const void*)f656, "fauna.js:150 leg3"}, {(const void*)w656, "fauna.js:150 leg3"},
{(const void*)w712, "wildkin.js:21 eye"},
{(const void*)w738, "roadbeasts.js:46 function"},
{(const void*)w776, "stationroom.js:79 function"},
{(const void*)f800, "roadstop.js:19 run9"},
{(const void*)f835, "roadstop.js:191 filler"},
{(const void*)f849, "restplace.js:33 restFront"},
{(const void*)w893, "restplace.js:86 function"},
{(const void*)g997, "stationlocal.js:113 function"}, {(const void*)w997, "stationlocal.js:113 function"},
{(const void*)w1015, "stationlocal.js:122 function"},
{(const void*)w1045, "stationlocal.js:137 function"},
{(const void*)w1219, "stationwild.js:61 function"},
{(const void*)w1311, "stationrest.js:71 function"},
{(const void*)w1447, "stationmoon.js:33 function"},
{(const void*)w1688, "carart.js:1465 function"},
{(const void*)f1715, "leaf.js:8 clean"},
{(const void*)w1759, "weather.js:227 function"},
{(const void*)w1785, "shopwrecks.js:56 function"},
{(const void*)f1808, "roadcut.js:35 at14"},
{(const void*)w1954, "light.js:140 function"},
{(const void*)f2168, "roadview.js:649 plate5"},
{(const void*)w2218, "roadview.js:161 function"},
{(const void*)w2248, "roadview.js:183 function"},
{(const void*)w2297, "roadview.js:312 function"},
{(const void*)f2371, "alpsland.js:45 h4"},
{(const void*)w2588, "nevadacity.js:160 r"},
{(const void*)f2655, "africaview.js:134 P14"},
{(const void*)f2685, "africamarket.js:64 dark5"},
{(const void*)f2714, "asiaview.js:96 r"},
{(const void*)w2754, "asiaview.js:155 function"},
{(const void*)w2897, "floridaview.js:85 function"},
{(const void*)f2958, "floridaplaces.js:71 flush2"},
{(const void*)w3003, "moonlock.js:42 function"},
{(const void*)w3136, "mooncity.js:129 function"},
{(const void*)f3144, "mooncity.js:140 flood"}, {(const void*)w3144, "mooncity.js:140 flood"},
{(const void*)w3315, "moonrest.js:16 function"},
{(const void*)f3399, "japankit.js:164 dice5"},
{(const void*)f3526, "japantokyo.js:217 area5"},
{(const void*)f3531, "japantokyo.js:226 H6"},
{(const void*)f3732, "borewall.js:5 build4"},
{(const void*)w3755, "borewall.js:39 function"},
{(const void*)w3793, "bridges.js:42 function"},
{(const void*)w3865, "sites.js:351 function"},
{(const void*)f3907, "stop.js:35 P14"},
{(const void*)f4131, "storypeople.js:12 stand5"},
{(const void*)f4181, "meet.js:61 disc"},
{(const void*)f4250, "tokyo.js:15 state4"},
{(const void*)w4278, "cliffs.js:8 function"},
{(const void*)w4338, "skin.js:22 function"},
{(const void*)w4411, "solid.js:47 function"},
{(const void*)w4581, "traffic.js:152 rear"},
{(const void*)w4616, "traffic.js:622 function"},
{(const void*)f4704, "fork.js:24 soft9"},
{(const void*)w4807, "builder.js:23 function"},
{(const void*)w4918, "builder.js:98 function"},
{(const void*)w4957, "story.js:537 function"},
{(const void*)w5044, "career.js:422 function"},
{(const void*)f5061, "career.js:471 tell"},
{(const void*)w5146, "career.js:845 function"},
{(const void*)f5148, "career.js:853 story"},
{(const void*)w5302, "shopcar.js:54 function"},
{(const void*)f5305, "shopmarta.js:10 put6"},
{(const void*)w5419, "shopollie.js:132 function"},
{(const void*)f5436, "shopdrive.js:17 plan6"}, {(const void*)w5436, "shopdrive.js:17 plan6"},
{(const void*)w5503, "shophome.js:56 function"},
{(const void*)f5607, "shopshed.js:169 found"},
{(const void*)w5644, "shopshed.js:219 function"},
{(const void*)w5653, "shopshed.js:226 function"},
{(const void*)w5997, "storynear.js:90 function"},
{(const void*)f6011, "main.js:36 howFar"},
{(const void*)w6137, "draw.js:15 constructor"},
{(const void*)w6139, "draw.js:18 step"},
{(const void*)f6253, "draw.js:275 X"},
{(const void*)w6270, "dials2.js:20 function"},
{(const void*)w6285, "dials2.js:57 function"},
{(const void*)w6367, "dials2.js:287 live"},
{(const void*)w6545, "dials.js:169 function"},
{(const void*)w6580, "dials.js:273 back"},
{(const void*)w6784, "clocks.js:58 on"},
{(const void*)w6800, "clocks.js:135 on"},
{(const void*)w6808, "clocks.js:201 function"},
{(const void*)w6917, "report.js:37 function"},
{(const void*)w6974, "roadshape.js:45 wantOf"},
{(const void*)w6985, "motion.js:26 place"},
{(const void*)w7130, "water.js:60 list"},
{(const void*)w7177, "germanyview.js:86 function"},
{(const void*)w7385, "alpsview.js:153 krampus"},
{(const void*)w7429, "germanysights.js:73 marshchurch"},
{(const void*)f7465, "germanysights.js:131 h4"},
{(const void*)f7539, "germanyland.js:70 on13"}, {(const void*)w7539, "germanyland.js:70 on13"},
{(const void*)w7574, "germanyregions.js:7 dusk"},
{(const void*)w7575, "germanyregions.js:7 day"},
{(const void*)w7631, "germanylittles.js:69 reedstacks"},
{(const void*)w7719, "roadcars.js:67 path"},
{(const void*)w7767, "roaddrivers.js:17 warm4"},
{(const void*)w7825, "roadclose.js:11 rnd"},
{(const void*)w7896, "roadroom.js:38 function"},
{(const void*)w8070, "figure.js:39 sit"},
{(const void*)w8095, "figure.js:65 harp"},
{(const void*)w8116, "figure.js:86 low"},
{(const void*)w8187, "fauna.js:114 function"},
{(const void*)w8190, "fauna.js:118 function"},
{(const void*)w8321, "stationroom.js:24 function"},
{(const void*)w8528, "stationplays.js:99 when"},
{(const void*)w8662, "stationlife.js:136 function"},
{(const void*)w8700, "stationlife.js:177 function"},
{(const void*)f8753, "stationlife.js:245 Y"}, {(const void*)w8753, "stationlife.js:245 Y"},
{(const void*)w8889, "carlines.js:71 arc"},
{(const void*)w8929, "paint.js:97 idOf"},
{(const void*)w8953, "carart.js:1268 moveTo"},
{(const void*)w8957, "carart.js:1269 arc"},
{(const void*)w9063, "shopthings.js:1 hoist"},
{(const void*)w9066, "shopthings.js:1 hubclock"},
{(const void*)w9111, "roadage.js:53 function"},
{(const void*)w9126, "roadage.js:76 function"},
{(const void*)w9146, "roadage.js:91 function"},
{(const void*)w9218, "cloudpaint.js:115 pour"},
{(const void*)w9257, "leaf.js:5 now2"},
{(const void*)w9320, "weather.js:124 air"},
{(const void*)w9324, "weather.js:167 puddle"},
{(const void*)w9418, "wild.js:149 swarm"},
{(const void*)w9523, "shopthings.js:58 stand2"},
{(const void*)w9533, "shopthings.js:91 hoistHook"},
{(const void*)w9548, "shopthings.js:105 can"},
{(const void*)w9552, "shopthings.js:108 television"},
{(const void*)w9583, "shopthings.js:135 laptop"},
{(const void*)w9591, "shopwrecks.js:4 rng"},
{(const void*)w9690, "light.js:10 css2"},
{(const void*)w9809, "alpssights.js:10 cypress"},
{(const void*)w9871, "alpssights.js:105 r"},
{(const void*)w9972, "alpsland.js:88 wet3"},
{(const void*)w10021, "alpslittles.js:27 chestnuts"},
{(const void*)w10121, "nevadaview.js:37 sagebush"},
{(const void*)w10136, "nevadaview.js:63 add"},
{(const void*)w10148, "nevadaview.js:166 function"},
{(const void*)w10204, "nevadaview.js:268 function"},
{(const void*)w10355, "nevadacanyon.js:14 rim"},
{(const void*)w10357, "nevadacanyon.js:28 BANK4"},
{(const void*)w10459, "nevadasights.js:96 function"},
{(const void*)w10527, "nevadalittles.js:11 shore3"},
{(const void*)f10544, "nevadalittles.js:23 h4"},
{(const void*)w10585, "nevadalittles.js:84 mapreaders"},
{(const void*)w10628, "nevadalittles.js:134 planepole"},
{(const void*)w10667, "nevadalittles.js:180 cattletrail"},
{(const void*)w10710, "nevadacity.js:65 function"},
{(const void*)w10808, "africaplants.js:32 gum"},
{(const void*)w10929, "africalittles.js:91 camp"},
{(const void*)w10942, "africaview.js:6 at5"},
{(const void*)w11017, "africaview.js:73 quivers"},
{(const void*)w11074, "africamarket.js:10 tomatoes"},
{(const void*)w11086, "africamarket.js:19 function"},
{(const void*)w11102, "africamarket.js:30 function"},
{(const void*)w11153, "asiaview.js:19 tube4"},
{(const void*)w11197, "asiaview.js:188 plant4"},
{(const void*)w11208, "asiaview.js:212 pagoda"},
{(const void*)w11215, "asiaview.js:233 kilns"},
{(const void*)w11284, "asiaview.js:356 basketwomen"},
{(const void*)w11342, "asiaplaces.js:166 islandferry"},
{(const void*)w11402, "asiaplaces.js:231 teapickers"},
{(const void*)w11480, "africaplaces.js:156 tentsouk"},
{(const void*)w11482, "africaplaces.js:158 citygate"},
{(const void*)w11534, "africaplaces.js:221 pounding"},
{(const void*)w11600, "africa.js:134 snowline"},
{(const void*)w11633, "asiabazaar.js:23 cane"},
{(const void*)w11711, "asia.js:50 ground"},
{(const void*)w11730, "asia.js:144 function"},
{(const void*)w11760, "floridaview.js:31 liveoak"},
{(const void*)w11869, "floridaview.js:248 cabrio"},
{(const void*)f11993, "floridaplaces.js:179 r"},
{(const void*)w12020, "floridaplaces.js:206 function"},
{(const void*)f12061, "floridaplaces.js:240 Q2"},
{(const void*)w12108, "floridaplaces.js:300 B6"},
{(const void*)f12202, "florida.js:152 at14"},
{(const void*)w12212, "moonlock.js:19 spot2"},
{(const void*)w12247, "moonplace.js:44 domesNear"},
{(const void*)w12343, "moontown.js:60 ramp"},
{(const void*)w12363, "moontown.js:82 tea"},
{(const void*)w12449, "mooncity.js:127 ground"},
{(const void*)w12457, "mooncity.js:196 function"},
{(const void*)w12592, "moonrest.js:48 room4"},
{(const void*)f12611, "dreamview.js:95 f3"}, {(const void*)w12611, "dreamview.js:95 f3"},
{(const void*)w12615, "dreamview.js:105 lander"},
{(const void*)w12701, "japankit.js:16 bon"},
{(const void*)w12702, "japankit.js:16 newyear"},
{(const void*)w12723, "japankit.js:61 roof2"},
{(const void*)w12740, "japankit.js:93 function"},
{(const void*)w12744, "japankit.js:97 take"},
{(const void*)w12749, "japankit.js:100 sasa"},
{(const void*)w12890, "japanplaces.js:53 pleasureship"},
{(const void*)w12928, "japanplaces.js:94 tetra"},
{(const void*)w13140, "japan.js:91 function"},
{(const void*)w13149, "track.js:16 back"},
{(const void*)w13172, "stamps.js:22 function"},
{(const void*)w13187, "stamps.js:34 free"},
{(const void*)w13193, "stamps.js:48 sizeOf"},
{(const void*)w13202, "stamps.js:76 function"},
{(const void*)w13342, "sites.js:83 hut"},
{(const void*)w13366, "sites.js:122 function"},
{(const void*)f13405, "sites.js:165 P14"},
{(const void*)w13564, "moon.js:67 field"},
{(const void*)w13655, "moon.js:139 function"},
{(const void*)w13743, "moon.js:180 darkAt"},
{(const void*)f13778, "moon.js:234 add10"},
{(const void*)w13880, "loose.js:23 aside2"},
{(const void*)w13918, "tokyo.js:4 function"},
{(const void*)w13990, "scene.js:99 function"},
{(const void*)w14014, "scene.js:116 function"},
{(const void*)w14042, "scene.js:125 function"},
{(const void*)w14070, "scene.js:151 below"},
{(const void*)w14094, "scene.js:176 fence"},
{(const void*)w14249, "sky.js:55 step"},
{(const void*)w14255, "sky.js:69 function"},
{(const void*)w14368, "traffic.js:132 over"},
{(const void*)w14373, "traffic.js:141 face"},
{(const void*)w14414, "traffic.js:232 nose"},
{(const void*)w14509, "traffic.js:374 nose"},
{(const void*)w14583, "traffic.js:508 first"},
{(const void*)w14589, "traffic.js:514 first"},
{(const void*)w14682, "traffic.js:666 lid"},
{(const void*)w14788, "young.js:12 function"},
{(const void*)w14915, "street.js:157 draw"},
{(const void*)w14919, "street.js:198 dash"},
{(const void*)f14960, "icons.js:3 t"},
{(const void*)f15008, "icons.js:365 box10"},
{(const void*)w15032, "icons.js:642 dash"},
{(const void*)w15096, "cars3.js:405 rear"},
{(const void*)f15101, "cars3.js:459 q2"},
{(const void*)w15178, "hoods.js:11 pale"},
{(const void*)w15189, "hoods.js:25 lid4"},
{(const void*)w15257, "out.js:6 function"},
{(const void*)f15311, "out.js:68 q2"},
{(const void*)w15322, "maker.js:9 mips"},
{(const void*)f15335, "maker.js:31 id"},
{(const void*)w15350, "mirror.js:13 function"},
{(const void*)w15501, "others.js:43 function"},
{(const void*)w15581, "view.js:31 settle"},
{(const void*)w15712, "young.js:33 door"},
{(const void*)w15815, "cab.js:30 foot5"},
{(const void*)w15871, "heat.js:8 constructor"},
{(const void*)w15903, "scene.js:131 waveBoth"},
{(const void*)f16171, "strip.js:28 body3"},
{(const void*)f16192, "strip.js:89 dot3"},
{(const void*)w16228, "profile.js:11 function"},
{(const void*)w16344, "crowd.js:154 function"},
{(const void*)w16381, "crowd.js:249 function"},
{(const void*)w16491, "surroundlife.js:82 function"},
{(const void*)w16521, "surroundlife.js:113 function"},
{(const void*)w16531, "surroundlife.js:124 function"},
{(const void*)w16583, "surroundlife.js:178 function"},
{(const void*)w16593, "surroundlife.js:190 function"},
{(const void*)w16639, "surroundlife.js:211 function"},
{(const void*)w16711, "surround.js:102 function"},
{(const void*)w16781, "surround.js:165 function"},
{(const void*)w16935, "station.js:151 fetch"},
{(const void*)g16954, "station.js:182 sound"}, {(const void*)w16954, "station.js:182 sound"},
{(const void*)w16956, "station.js:191 ring"},
{(const void*)w16989, "radio.js:29 set"},
{(const void*)g17023, "announcer.js:38 at"}, {(const void*)w17023, "announcer.js:38 at"},
{(const void*)w17053, "announcer.js:70 function"},
{(const void*)w17088, "announcer.js:102 play"},
{(const void*)w17160, "stage.js:114 screen"},
{(const void*)w17190, "stage.js:167 pane"},
{(const void*)w17193, "venue.js:7 function"},
{(const void*)f17234, "venue.js:76 PY"}, {(const void*)w17234, "venue.js:76 PY"},
{(const void*)w17251, "venue.js:107 function"},
{(const void*)w17256, "venue.js:119 part"},
{(const void*)f17265, "venue.js:121 PY"}, {(const void*)w17265, "venue.js:121 PY"},
{(const void*)w17390, "tour.js:63 function"},
{(const void*)w17417, "tour.js:117 blinking"},
{(const void*)w17429, "tour.js:161 beside"},
{(const void*)w17447, "tour.js:198 lay3"},
{(const void*)f17448, "tour.js:198 wide_"},
{(const void*)f17462, "tour.js:221 put6"},
{(const void*)w17521, "pad.js:45 function"},
{(const void*)w17794, "story.js:437 none"},
{(const void*)w17868, "career.js:91 tyreName"},
{(const void*)w17935, "career.js:249 function"},
{(const void*)w17937, "career.js:254 function"},
{(const void*)w17973, "career.js:339 landOf3"},
{(const void*)w18025, "career.js:486 title"},
{(const void*)w18130, "career.js:561 function"},
{(const void*)w18223, "career.js:670 carOf"},
{(const void*)w18240, "career.js:760 tuneLimits"},
{(const void*)w18330, "career.js:1006 function"},
{(const void*)w18346, "career.js:1009 function"},
{(const void*)w18367, "career.js:1020 function"},
{(const void*)w18689, "shopollie.js:41 cat2"},
{(const void*)w19112, "shopshed.js:101 function"},
{(const void*)w19142, "shopshed.js:116 amends"},
{(const void*)w19359, "shopvoice.js:53 choose"},
{(const void*)w19447, "shop.js:50 line"},
{(const void*)w19450, "shop.js:54 view"},
{(const void*)f19512, "shop.js:111 at14"}, {(const void*)w19512, "shop.js:111 at14"},
{(const void*)w19584, "shopdeal.js:42 back"},
{(const void*)w19596, "shopdeal.js:54 function"},
{(const void*)w19652, "shopbig.js:66 won"},
{(const void*)w19702, "firstplaces.js:18 arm3"},
{(const void*)w19880, "firstevening.js:178 function"},
{(const void*)w19946, "tin.js:90 draw"},
{(const void*)w20163, "weekcard.js:153 over"},
{(const void*)w20201, "weekcard.js:182 function"},
{(const void*)w20276, "storyart.js:40 thistle"},
{(const void*)w20376, "storyart.js:111 hall"},
{(const void*)w20390, "storyart.js:119 function"},
{(const void*)w20395, "storyart.js:120 over"},
{(const void*)w20397, "storyart.js:121 back"},
{(const void*)w20421, "storyart.js:131 over"},
{(const void*)w20486, "storyart.js:173 function"},
{(const void*)w20522, "storyart.js:188 function"},
{(const void*)w20523, "storyart.js:188 live"},
{(const void*)w20527, "storyart.js:188 over"},
{(const void*)f20805, "careerview.js:170 look7"},
{(const void*)w20824, "careerview.js:192 function"},
{(const void*)w20950, "main.js:79 burnHow"},
{(const void*)w20958, "main.js:88 tankful"},
{(const void*)w21037, "main.js:269 function"},
{(const void*)w21097, "main.js:301 function"},
{(const void*)w21151, "main.js:366 function"},
{(const void*)w21171, "main.js:379 function"},
{(const void*)w21190, "main.js:393 function"},
{(const void*)w21196, "main.js:399 function"},
{(const void*)w21238, "main.js:430 function"},
{(const void*)w21290, "main.js:479 runs"},
{(const void*)w21353, "main.js:503 function"},
{(const void*)w21376, "main.js:654 function"},
{(const void*)w21380, "main.js:656 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
