#include "game.hpp"
// function 10549
Value w124(const Call& c) { (void)c; Value self = c.self;  Box* cur_8194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_8193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_8292 = c[0]; Value y_8293 = c[1]; Value r_8294 = c[2]; Value s2_8295 = c[3]; Value t_8296 = c[4]; Value a2_8297 = c[5]; Value b_8298 = c[6]; Value q2_8299 = c[7]; 
double d_8300 = (num(b_8298) - num(a2_8297));
if (truthy(({ const Value t1234 = q2_8299; !truthy(t1234) ? t1234 : Value((d_8300 > 0.0)); }))) {
(void)(d_8300 = (d_8300 - (2.0 * M_PI)));
}
if ((!truthy(q2_8299) && (d_8300 < 0.0))) {
(void)(d_8300 = (d_8300 + (2.0 * M_PI)));
}
if ((std::fabs(d_8300) > (2.0 * M_PI))) {
(void)(d_8300 = (2.0 * M_PI));
}
double N8_8301 = Jmax(3.0, std::ceil((std::fabs(d_8300) / 0.5))); double ct_8302 = std::cos(num(t_8296)); double st4_8303 = std::sin(num(t_8296));
if (!truthy(cur_8194->v)) {
(void)({ const Value t1235 = subs_8193->v; ({ const Value t1236[] = {(cur_8194->v = Value(array()))}; invoke(t1235, NM(2), SITE(841), t1236, uint32_t(1)); }); });
}
{ double i_8304 = 0.0;
for (; (i_8304 <= N8_8301); (i_8304 = (i_8304 + 1.0))) {
{
Value e_8305 = add(a2_8297, Value((({ double t1238 = d_8300; (t1238 * i_8304); }) / N8_8301))); double u_8306 = (num(r_8294) * std::cos(num(e_8305))); double v_8307 = (num(s2_8295) * std::sin(num(e_8305)));
(void)({ double t1239 = (num(add(x_8292, Value((u_8306 * ct_8302)))) - (v_8307 * st4_8303)); f107(self, Value(t1239), add(add(y_8293, Value((u_8306 * st4_8303))), Value((v_8307 * ct_8302))), Value(1.0), cur_8194, subs_8193, M7_8192); });
}
} }
if ((less(r_8294, Value(0.0), 1) && (std::fabs(d_8300) > 6.2))) {
(void)({ const double t1240 = 1.0; set(cur_8194->v, NM(246), Value(t1240), SITE(842)); t1240; });
}
return undefined;
}
// lines 10634
Value w136(const Call& c) { (void)c;   const Value ink_8327 = c.fn->held_()[0]; const double w0_8331 = num(c.fn->held_()[1]); const Value c2_8318 = c.fn->held_()[2]; const Value X_8329 = c.fn->held_()[3]; const Value Y_8330 = c.fn->held_()[4]; const Value col_8334 = c.fn->held_()[5]; const Value x_8325 = c.fn->held_()[6]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_8323 = num(c.fn->held_()[8]); const Value dir_8324 = c.fn->held_()[9]; const double y_8326 = num(c.fn->held_()[10]); const Value mat5_8328 = c.fn->held_()[11];  Value l_8353 = c[0]; Value t1282 = c[1]; if (t1282.undef()) t1282 = ink_8327; Value q2_8354 = t1282; Value t1283 = c[2]; if (t1283.undef()) t1283 = Value(w0_8331); Value w_8355 = t1283; 
(void)({ const Value t1284 = c2_8318; invoke(t1284, NM(174), SITE(875), nullptr, uint32_t(0)); });
for (Walk t1285(l_8353); t1285.next();) { Value p_8356 = t1285.now();
{ double i_8357 = 0.0;
for (; ({ double t1287 = i_8357; less(Value(t1287), lengthOf(p_8356, SITE(876)), 0); }); (i_8357 = (i_8357 + 1.0))) {
(void)({ const Value t1288 = c2_8318; const Value t1289 = element(t1288, (truthy(i_8357) ? TX(106) : TX(107))); ({ const Value t1290[] = {f129(element(element(p_8356, i_8357), 0.0), x_8325, ox_8335, m3_8323, dir_8324), Value(f130(element(element(p_8356, i_8357), 1.0), y_8326, m3_8323))}; call(t1289, t1288, t1290, uint32_t(2)); }); });
} }
}
(void)({ const Value t1291 = f131(q2_8354, mat5_8328); set(c2_8318, NM(173), t1291, SITE(877)); t1291; });
(void)({ const Value t1292 = w_8355; set(c2_8318, NM(177), t1292, SITE(878)); t1292; });
(void)({ const Value t1293 = c2_8318; invoke(t1293, NM(178), SITE(879), nullptr, uint32_t(0)); });
return undefined;
}
// l 10733
Value f148(double u_8444, double v_8445, Value a2_8436, Value w_8438, Value b_8437, double e_8442, Value w1_8441, Value h4_8439) { 
return listed({listed({add(a2_8436, Value((num(w_8438) * u_8444))), b_8437}), listed({({ Value t1430 = add(a2_8436, Value(e_8442)); add(t1430, Value((num(w1_8441) * u_8444))); }), add(b_8437, h4_8439)}), listed({({ Value t1431 = add(a2_8436, Value(e_8442)); add(t1431, Value((num(w1_8441) * v_8445))); }), add(b_8437, h4_8439)}), listed({add(a2_8436, Value((num(w_8438) * v_8445))), b_8437})});
}
// function 12685
Value w217(const Call& c) { Globals& G = *now_; (void)c;   const Value world_9097 = c.fn->held_()[0]; const Value dom_9108 = c.fn->held_()[1]; const Value c2_9105 = c.fn->held_()[2];  Value a2_9121 = c[0]; Value b_9122 = c[1]; 
return Value(({ Value t2751 = f215(1.0, ({ const Value t2747 = G.NAMES2_527; ({ const Value t2748[] = {a2_9121}; invoke(t2747, NM(372), SITE(1802), t2748, uint32_t(1)); }); }), world_9097, dom_9108, c2_9105); (num(t2751) - num(f215(1.0, ({ const Value t2749 = G.NAMES2_527; ({ const Value t2750[] = {b_9122}; invoke(t2749, NM(372), SITE(1803), t2750, uint32_t(1)); }); }), world_9097, dom_9108, c2_9105))); }));
}
// function 12691
Value w219(const Call& c) { (void)c;   const Value z_9101 = c.fn->held_()[0]; const Value G17_9103 = c.fn->held_()[1]; const Value g_9102 = c.fn->held_()[2];  Value q2_9125 = c[0]; 
return Value((equal(get(q2_9125, NM(133), SITE(1805)), z_9101) && equal(Value(std::floor((num(get(q2_9125, NM(77), SITE(1806))) / num(G17_9103)))), g_9102)));
}
// function 20191
Value w362(const Call& c) { (void)c;     Value i_10193 = c[0]; 
return Value(equal(get(i_10193, NM(56), SITE(3257)), TX(47)));
}
// plan 20577
Value f466(Value o_10565, double d_10566, Value acc_10567, double top3_10568, Value kind3_10569) { Globals& G = *now_; 
Value c2_10570 = ({ const Value t5582[] = {o_10565}; call(G.share_807, undefined, t5582, uint32_t(1)); }); double fast_10571 = (num(element(G.FAST_801, kind3_10569)) * num(c2_10570)); double most_10572 = ({ double t5584 = (num(acc_10567) * G.LANE2_799); Jmin(t5584, ({ double t5583 = G.G3_798; (t5583 * std::tan((num(element(G.MOST4_802, kind3_10569)) * num(c2_10570)))); })); }); double v_10573 = ({ Value t5586 = ({ const Value t5585 = get(o_10565, NM(545), SITE(3617)); truthy(t5585) ? t5585 : Value(0.0); }); (num(t5586) * G.LANE2_799); }); double a2_10574 = ({ double t5587 = G.G3_798; (t5587 * std::tan(num(get(o_10565, NM(546), SITE(3618))))); }); double j_10575 = ({ double t5590 = ({ Value t5588 = get(o_10565, NM(547), SITE(3619)); (num(t5588) * G.G3_798); }); (t5590 * (1.0 + ({ double t5589 = ((a2_10574 * a2_10574) / G.G3_798); (t5589 / G.G3_798); }))); }); double V4_10576 = (Jmax((top3_10568 * G.LANE2_799), std::fabs(v_10573)) * 1.05); double A3_10577 = (Jmax(most_10572, std::fabs(a2_10574)) * 1.03); double F6_10578 = (Jmax(fast_10571, std::fabs(num(get(o_10565, NM(547), SITE(3620))))) * 1.03);
Value best2_10579 = null; double least_10580 = 1000000000.0; double T5_10581 = Jmax(0.35, (num(({ const Value t5591[] = {Value(std::fabs(d_10566)), Value(most_10572), Value((top3_10568 * G.LANE2_799)), Value(fast_10571)}; call(G.secs_808, undefined, t5591, uint32_t(4)); })) * (((d_10566 * v_10573) > 0.0) ? 0.5 : 1.0)));
double lo_10582 = Jmin(0.0, d_10566); double hi_10583 = Jmax(0.0, d_10566);
{ double n3_10584 = 0.0;
for (; (n3_10584 < 26.0); (n3_10584 = (n3_10584 + 1.0)), (void)(T5_10581 = (T5_10581 * 1.09))) {
{
Value C6_10585 = ({ const Value t5593[] = {Value(d_10566), Value(v_10573), Value(a2_10574), Value(j_10575), Value(T5_10581)}; call(G.curve_809, undefined, t5593, uint32_t(5)); });
double bad_10586 = (({ double t5596 = (std::fabs(num(({ const Value t5594[] = {Value(a2_10574), Value(({ double t5595 = (24.0 * num(element(get(C6_10585, NM(154), SITE(3621)), 0.0))); (t5595 / Jpow(T5_10581, 4.0)); }))}; call(G.tipOf_811, undefined, t5594, uint32_t(2)); }))) / fast_10571); (t5596 / G.SOFT2_803); }) / 1.6);
{ double i_10587 = 1.0;
for (; ((i_10587 < 14.0) && ({ double t5598 = bad_10586; (t5598 < least_10580); })); (i_10587 = (i_10587 + 1.0))) {
{
const Value t5600 = listOf(({ const Value t5599[] = {C6_10585, Value((i_10587 / 14.0))}; call(G.at2_810, undefined, t5599, uint32_t(2)); })); Value x_10588 = element(t5600, 0.0); Value q2_10589 = element(t5600, 1.0); Value r_10590 = element(t5600, 2.0); Value s2_10591 = element(t5600, 3.0);
(void)(bad_10586 = ({ double t5603 = bad_10586; double t5604 = (std::fabs(num(({ const Value t5601[] = {r_10590, s2_10591}; call(G.tipOf_811, undefined, t5601, uint32_t(2)); }))) / F6_10578); Jmax(Jmax(Jmax(Jmax(t5603, (std::fabs(num(q2_10589)) / V4_10576)), (std::fabs(num(r_10590)) / A3_10577)), t5604), ((((d_10566 * v_10573) > 0.0) || !truthy(v_10573)) ? (({ double t5602 = (lo_10582 - num(x_10588)); Jmax(t5602, (num(x_10588) - hi_10583)); }) / 0.25) : 0.0)); }));
}
} }
if (({ double t5605 = bad_10586; (t5605 < least_10580); })) {
{
(void)(least_10580 = bad_10586);
(void)(best2_10579 = C6_10585);
}
}
if ((bad_10586 <= 1.0)) {
break;
}
}
} }
return best2_10579;
}
// disc 20771
Value f475(Value R4_10676, Value col_10677, Value c2_10659, Value x_10662, Value r_10663) { Globals& G = *now_; 
(void)({ const Value t5884 = col_10677; set(c2_10659, NM(25), t5884, SITE(3841)); t5884; });
(void)({ const Value t5885 = c2_10659; invoke(t5885, NM(174), SITE(3842), nullptr, uint32_t(0)); });
(void)({ const Value t5886 = c2_10659; ({ const Value t5887[] = {x_10662, r_10663, R4_10676, Value(0.0), Value(G.TAU12_816)}; invoke(t5886, NM(190), SITE(3843), t5887, uint32_t(5)); }); });
(void)({ const Value t5888 = c2_10659; invoke(t5888, NM(176), SITE(3844), nullptr, uint32_t(0)); });
return undefined;
}
// boardAt 22377
Value f522(Value w_11081, Value s2_11082, Value town2_11083) { Globals& G = *now_; 
Value id_11084 = ({ const Value t6932[] = {w_11081, s2_11082}; call(G.kitAt_905, undefined, t6932, uint32_t(2)); }); Value B13_11085 = element(G.BOARD_927, id_11084);
if (!truthy(B13_11085)) {
return null;
}
const Value t6937 = listOf((truthy(({ const Value t6936 = ({ const bool t6933 = !truthy(town2_11083); !t6933 ? Value(t6933) : get(B13_11085, NM(630), SITE(4720)); }); !truthy(t6936) ? t6936 : Value(less(get(({ const Value t6934 = w_11081; ({ const Value t6935[] = {s2_11082}; invoke(t6934, NM(141), SITE(4721), t6935, uint32_t(1)); }); }), NM(523), SITE(4722)), Value(0.5), 1)); })) ? get(B13_11085, NM(630), SITE(4717)) : (truthy(town2_11083) ? get(B13_11085, NM(124), SITE(4718)) : get(B13_11085, NM(428), SITE(4719))))); Value fill_11086 = element(t6937, 0.0); Value ink_11087 = element(t6937, 1.0); Value rim4_11088 = element(t6937, 2.0);
return made(SHAPE(90), {fill_11086, ink_11087, rim4_11088, Value(!!truthy(get(B13_11085, NM(329), SITE(4723))))});
}
// hammer 27021
Value w634(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8439 = listed({listed({Value((num(x_11550) - 0.02)), Value((num(y_11551) - 0.04))}), listed({add(x_11550, Value(0.16)), add(y_11551, Value(0.2))})}); f580(t8439, 0.03, ({ const Value t8438[] = {TX(435)}; call(tint4_11542, undefined, t8438, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8441 = listed({listed({add(x_11550, Value(0.1)), add(y_11551, Value(0.23))}), listed({add(x_11550, Value(0.22)), add(y_11551, Value(0.14))})}); f580(t8441, 0.07, ({ const Value t8440[] = {TX(85)}; call(tint4_11542, undefined, t8440, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// run9 29710
Value f756(double off3_12410, double a2_12411, double b_12412, double x02_12413, double x12_12414, double lift6_12415, double f3_12389, double big3_12390) { Globals& G = *now_; 
double u_12416 = Jmod((Jmod((f3_12389 - off3_12410), 1.0) + 1.0), 1.0);
if (((u_12416 >= a2_12411) && (u_12416 < b_12412))) {
return listed({Value((num(({ const Value t11844[] = {Value(x02_12413), Value(x12_12414), Value(((u_12416 - a2_12411) / (b_12412 - a2_12411)))}; call(G.mix3_225, undefined, t11844, uint32_t(3)); })) * big3_12390)), Value(0.0), Value(((u_12416 - a2_12411) / (b_12412 - a2_12411)))});
}
double v_12417 = (((u_12416 < a2_12411) ? ((u_12416 + 1.0) - b_12412) : (u_12416 - b_12412)) / ((1.0 - b_12412) + a2_12411)); double e_12418 = ((v_12417 * v_12417) * (3.0 - (2.0 * v_12417)));
return listed({Value((num(({ const Value t11845[] = {Value(x12_12414), Value(x02_12413), Value(e_12418)}; call(G.mix3_225, undefined, t11845, uint32_t(3)); })) * big3_12390)), Value(((lift6_12415 * num(({ const Value t11846[] = {Value((v_12417 * num(G.PI5_1083)))}; call(G.sin4_1078, undefined, t11846, uint32_t(1)); }))) * big3_12390)), Value((1.0 - v_12417))});
}
// function 31108
Value w803(const Call& c) { (void)c;   const Value r_12736 = c.fn->held_()[0]; Box* e_12790 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_12791 = c[0]; 
return Value((num(v_12791) * (0.78 + (0.34 * num(({ const Value t13021[] = {Value(70.0), e_12790->v}; call(r_12736, undefined, t13021, uint32_t(2)); }))))));
}
// function 32034
Value w870(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13165 = c.fn->held_()[0]; const Value i_13161 = c.fn->held_()[1]; const Value K_13160 = c.fn->held_()[2]; const Value T5_13178 = c.fn->held_()[3]; const Value live3_13163 = c.fn->held_()[4]; const Value box10_13174 = c.fn->held_()[5];  Value B13_13183 = c[0]; 
Value R4_13184 = ({ const Value t13646[] = {world_13165, i_13161}; call(G.roomOf_1241, undefined, t13646, uint32_t(2)); });
if (truthy(R4_13184)) {
(void)({ const Value t13647[] = {K_13160, B13_13183, T5_13178, R4_13184, made(SHAPE(113), {({ const Value t13648 = get(i_13161, NM(131), SITE(8866)); truthy(t13648) ? t13648 : Value(1.0); }), ({ Value t13650; t13650 = ({ const Value t13651 = live3_13163; if (t13651.none()) goto L13649; get(t13651, NM(435), SITE(8867)); }); L13649: t13650; }), ({ const Value t13655 = ({ Value t13653; t13653 = ({ const Value t13654 = live3_13163; if (t13654.none()) goto L13652; invoke(t13654, NM(908), SITE(8868), nullptr, uint32_t(0)); }); L13652: t13653; }); truthy(t13655) ? t13655 : Value(array()); }), box10_13174})}; call(G.drawRoom_6371, undefined, t13647, uint32_t(5)); });
}
return undefined;
}
// function 32742
Value w898(const Call& c) { (void)c;   const Value c2_13312 = c.fn->held_()[0]; const Value K_13310 = c.fn->held_()[1]; const Value i_13311 = c.fn->held_()[2]; const Value key7_13336 = c.fn->held_()[3]; const Value B13_13343 = c.fn->held_()[4]; const double x_13344 = num(c.fn->held_()[5]); const double w_13345 = num(c.fn->held_()[6]); const double up6_13340 = num(c.fn->held_()[7]); const Value draw4_13341 = c.fn->held_()[8]; const Value ink_13319 = c.fn->held_()[9]; const Value z_13337 = c.fn->held_()[10];   
(void)({ const Value t14033 = c2_13312; invoke(t14033, NM(31), SITE(9148), nullptr, uint32_t(0)); });
(void)({ const Value t14034 = K_13310; ({ const Value t14035[] = {glue({TX(41), Value(Jround(num(get(i_13311, NM(77), SITE(9149))))), TX(119), key7_13336}), ({ const Value t14036 = B13_13343; ({ const Value t14037[] = {Value(x_13344)}; invoke(t14036, NM(108), SITE(9150), t14037, uint32_t(1)); }); }), ({ const Value t14038 = B13_13343; ({ const Value t14039[] = {Value(0.0), Value(x_13344)}; invoke(t14038, NM(256), SITE(9151), t14039, uint32_t(2)); }); }), get(B13_13343, NM(250), SITE(9152)), listed({Value((-w_13345)), Value(up6_13340), Value(w_13345), Value(1.6)}), Value(function(w899, "", 2, {draw4_13341}, 2)), Value(function(w900, "", 1, {i_13311, ink_13319, z_13337}, 2))}; invoke(t14034, NM(668), SITE(9153), t14035, uint32_t(7)); }); });
(void)({ const Value t14040 = c2_13312; invoke(t14040, NM(38), SITE(9154), nullptr, uint32_t(0)); });
return undefined;
}
// play 33265
Value f945(Value a2_13559, Value home2_13560, Value S37_13551) { 
return ({ const Value t14764 = Value(function(w946, "", 0, {S37_13551, a2_13559, home2_13560}, 0)); call(t14764, undefined, nullptr, uint32_t(0)); });
}
// function 33391
Value w963(const Call& c) { (void)c;     Value a2_13599 = c[0]; 
return ({ const Value t15037 = a2_13599; ({ const Value t15038[] = {Value(1.0)}; invoke(t15037, NM(951), SITE(9669), t15038, uint32_t(1)); }); });
}
// function 33393
static Sleeper g964(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13600 = c[0]; 
Value l_13601 = ({ const Value t15039[] = {S37_13600, listed({TX(1000), TX(762), TX(715), TX(765)}), Value(3.0)}; call(G.group_1287, undefined, t15039, uint32_t(3)); }); Value b_13602 = ({ const Value t15040 = S37_13600; ({ const Value t15041[] = {TX(1001), get(S37_13600, NM(7), SITE(9670)), Value((num(get(S37_13600, NM(133), SITE(9671))) - 0.1))}; invoke(t15040, NM(954), SITE(9672), t15041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15042 = S37_13600; ({ Arr* t15043 = array(1); spread(t15043, ({ const Value t15044 = l_13601; ({ const Value t15045[] = {Value(function(w965, "", 2, {S37_13600}, 2))}; invoke(t15044, NM(16), SITE(9673), t15045, uint32_t(1)); }); })); const Value t15043r = invoke(t15042, NM(285), SITE(9674), t15043->a, uint32_t(t15043->n)); keep(t15043); t15043r; }); })});
double at15_13603 = 0.0;
{ double i_13606 = 0.0;
for (; (i_13606 < 9.0); (i_13606 = (i_13606 + 1.0))) {
{
double to_13607 = Jmod(({ double t15049 = (at15_13603 + 1.0); (t15049 + (truthy(({ const Value t15047 = S37_13600; ({ const Value t15048[] = {Value(0.5)}; invoke(t15047, NM(236), SITE(9675), t15048, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_13608 = element(l_13601, at15_13603); Value q2_13609 = element(l_13601, to_13607);
(void)(co_await Each{({ const Value t15050 = p_13608; ({ const Value t15051[] = {({ Value t15053 = get(b_13602, NM(7), SITE(9676)); add(t15053, Value((({ Value t15052 = get(q2_13609, NM(7), SITE(9677)); less(t15052, get(p_13608, NM(7), SITE(9678)), 1); }) ? (-0.4) : 0.4))); }), get(S37_13600, NM(133), SITE(9679)), made(SHAPE(218), {Value(true)})}; invoke(t15050, NM(945), SITE(9680), t15051, uint32_t(3)); }); })});
(void)({ const double t15055 = (({ Value t15054 = get(q2_13609, NM(7), SITE(9681)); less(t15054, get(p_13608, NM(7), SITE(9682)), 1); }) ? 1.0 : (-1.0)); set(p_13608, NM(139), Value(t15055), SITE(9683)); t15055; });
(void)({ const Value t15056 = S37_13600; ({ const Value t15057[] = {TX(1001), Value((-20.0)), p_13608}; invoke(t15056, NM(930), SITE(9684), t15057, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15058 = p_13608; ({ const Value t15059[] = {TX(810), Value(0.5)}; invoke(t15058, NM(949), SITE(9685), t15059, uint32_t(2)); }); })});
Value x02_13610 = get(b_13602, NM(7), SITE(9686));
double t_13611 = 0.0;
while ((t_13611 < 1.0)) {
{
(void)(t_13611 = ({ double t15060 = t_13611; (t15060 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15063 = add(x02_13610, Value(({ double t15062 = (({ Value t15061 = get(q2_13609, NM(7), SITE(9687)); (num(t15061) - (less(get(q2_13609, NM(7), SITE(9688)), x02_13610, 1) ? 0.4 : (-0.4))); }) - num(x02_13610)); (t15062 * Jmin(1.0, t_13611)); }))); set(b_13602, NM(7), t15063, SITE(9689)); t15063; });
(void)({ const double t15068 = Jmax(0.0, ({ double t15067 = ({ double t15066 = (num(({ const Value t15064 = S37_13600; ({ const Value t15065[] = {Value(0.9), Value(1.0)}; invoke(t15064, NM(140), SITE(9690), t15065, uint32_t(2)); }); })) * 2.2); (t15066 * t_13611); }); (t15067 * (1.0 - t_13611)); })); set(b_13602, NM(665), Value(t15068), SITE(9691)); t15068; });
}
}
(void)({ const double t15069 = 0.0; set(b_13602, NM(665), Value(t15069), SITE(9692)); t15069; });
(void)(at15_13603 = to_13607);
if (truthy(({ const Value t15070 = S37_13600; ({ const Value t15071[] = {Value(0.12)}; invoke(t15070, NM(236), SITE(9693), t15071, uint32_t(1)); }); }))) {
{
(void)({ const Value t15072 = S37_13600; ({ const Value t15073[] = {TX(836), Value((-18.0)), q2_13609}; invoke(t15072, NM(930), SITE(9694), t15073, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15074 = q2_13609; ({ const Value t15075[] = {TX(836), Value(2.0)}; invoke(t15074, NM(949), SITE(9695), t15075, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t15076 = true; set(b_13602, NM(955), Value(t15076), SITE(9696)); t15076; });
(void)(co_await Each{({ const Value t15077 = S37_13600; ({ Arr* t15078 = array(1); spread(t15078, ({ const Value t15079 = l_13601; ({ const Value t15080[] = {Value(function(w966, "", 1, {}, 2))}; invoke(t15079, NM(16), SITE(9697), t15080, uint32_t(1)); }); })); const Value t15078r = invoke(t15077, NM(285), SITE(9698), t15078->a, uint32_t(t15078->n)); keep(t15078); t15078r; }); })});
co_return undefined;
}
Value w964(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g964(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33671
Value w1021(const Call& c) { (void)c;     Value S37_13709 = c[0]; 
return ({ Obj* t15653 = object(4); copyInto(t15653, ({ const Value t15654 = S37_13709; ({ const Value t15655[] = {({ const Value t15656 = S37_13709; ({ const Value t15657[] = {TX(715), TX(943), TX(762)}; invoke(t15656, NM(946), SITE(10075), t15657, uint32_t(3)); }); })}; invoke(t15654, NM(936), SITE(10076), t15655, uint32_t(1)); }); })); t15653->put(NM(88), Value(1.0)); t15653->put(NM(95), Value(1.0)); t15653->put(NM(697), Value(1.0)); Value{t15653}; });
}
// function 33970
static Sleeper g1070(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_13810 = c.fn->held_()[0]; const Value S37_13808 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16268 = m3_13810; ({ const Value t16269[] = {add(element(get(S37_13808, NM(337), SITE(10522)), 1.0), Value(1.0)), get(m3_13810, NM(133), SITE(10523)), made(SHAPE(207), {Value(3.0)})}; invoke(t16268, NM(945), SITE(10524), t16269, uint32_t(3)); }); })});
(void)({ const bool t16270 = true; set(m3_13810, NM(955), Value(t16270), SITE(10525)); t16270; });
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35959
static Sleeper g1325(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14394 = c[0]; 
Value l_14395 = listed({({ const Value t20478 = S37_14394; ({ const Value t20479[] = {TX(1000), TX(12)}; invoke(t20478, NM(947), SITE(13333), t20479, uint32_t(2)); }); }), ({ const Value t20480 = S37_14394; ({ const Value t20481[] = {TX(765), TX(12)}; invoke(t20480, NM(947), SITE(13334), t20481, uint32_t(2)); }); }), ({ const Value t20482 = S37_14394; ({ const Value t20483[] = {TX(1000), TX(12)}; invoke(t20482, NM(947), SITE(13335), t20483, uint32_t(2)); }); })});
(void)({ const Value t20484 = S37_14394; ({ const Value t20485[] = {TX(1272), Value((-24.0)), element(l_14395, 0.0)}; invoke(t20484, NM(930), SITE(13336), t20485, uint32_t(3)); }); });
{ double r_14397 = 0.0;
for (; (r_14397 < 5.0); (r_14397 = (r_14397 + 1.0))) {
{
Value at15_14398 = ({ Value t20489 = get(S37_14394, NM(7), SITE(13337)); add(t20489, ({ const Value t20487 = S37_14394; ({ const Value t20488[] = {Value((-2.5)), Value(2.5)}; invoke(t20487, NM(140), SITE(13338), t20488, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20490 = S37_14394; ({ Arr* t20491 = array(1); spread(t20491, ({ const Value t20492 = l_14395; ({ const Value t20493[] = {Value(function(w1326, "", 2, {at15_14398, S37_14394}, 2))}; invoke(t20492, NM(16), SITE(13339), t20493, uint32_t(1)); }); })); const Value t20491r = invoke(t20490, NM(285), SITE(13340), t20491->a, uint32_t(t20491->n)); keep(t20491); t20491r; }); })});
if (truthy(({ const Value t20494 = S37_14394; ({ const Value t20495[] = {Value(0.5)}; invoke(t20494, NM(236), SITE(13341), t20495, uint32_t(1)); }); }))) {
(void)({ const Value t20496 = S37_14394; ({ const Value t20497[] = {TX(1014), Value((-21.0)), element(l_14395, Jmod(r_14397, 3.0))}; invoke(t20496, NM(930), SITE(13342), t20497, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20498 = S37_14394; ({ const Value t20499[] = {({ const Value t20500 = element(l_14395, Jmod(r_14397, 3.0)); ({ const Value t20501[] = {TX(1006), Value(1.4)}; invoke(t20500, NM(949), SITE(13343), t20501, uint32_t(2)); }); }), ({ const Value t20502 = element(l_14395, Jmod((r_14397 + 1.0), 3.0)); ({ const Value t20503[] = {TX(776), Value(1.4)}; invoke(t20502, NM(949), SITE(13344), t20503, uint32_t(2)); }); })}; invoke(t20498, NM(285), SITE(13345), t20499, uint32_t(2)); }); })});
}
} }
Value m3_14396 = ({ const Value t20504 = S37_14394; ({ const Value t20505[] = {TX(943), TX(12)}; invoke(t20504, NM(947), SITE(13346), t20505, uint32_t(2)); }); });
(void)({ const Value t20506 = TX(1015); set(m3_14396, NM(138), t20506, SITE(13347)); t20506; });
(void)({ const Value t20507 = m3_14396; ({ const Value t20508[] = {TX(1108), Value((-24.0))}; invoke(t20507, NM(994), SITE(13348), t20508, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20509 = m3_14396; ({ const Value t20510[] = {Value((num(get(S37_14394, NM(7), SITE(13349))) - 4.0)), get(S37_14394, NM(133), SITE(13350))}; invoke(t20509, NM(945), SITE(13351), t20510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20511 = m3_14396; ({ const Value t20512[] = {TX(1015), Value(1.6)}; invoke(t20511, NM(949), SITE(13352), t20512, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20513 = S37_14394; ({ Arr* t20514 = array(2); t20514->push(({ const Value t20515 = m3_14396; ({ const Value t20516[] = {Value((-1.0))}; invoke(t20515, NM(951), SITE(13353), t20516, uint32_t(1)); }); })); spread(t20514, ({ const Value t20517 = l_14395; ({ const Value t20518[] = {Value(function(w1327, "", 1, {}, 2))}; invoke(t20517, NM(16), SITE(13354), t20518, uint32_t(1)); }); })); const Value t20514r = invoke(t20513, NM(285), SITE(13355), t20514->a, uint32_t(t20514->n)); keep(t20514); t20514r; }); })});
co_return undefined;
}
Value w1325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36945
Value w1425(const Call& c) { (void)c;   const Value S37_14715 = c.fn->held_()[0]; const Value t0_14727 = c.fn->held_()[1]; const Value T5_14726 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_14715, NM(147), SITE(14694))) - num(t0_14727))), T5_14726, 1));
}
// T5 38643
Value f1513(Value x2_14990, Value z2_14991) { Globals& G = *now_; 
return ((less(z2_14991, Value(24.8), 1) && less(z2_14991, Value(26.0), 0)) ? ({ const Value t23966 = G.TABLES_1257; ({ const Value t23967[] = {Value(function(w1514, "", 1, {x2_14990}, 2))}; invoke(t23966, NM(370), SITE(15622), t23967, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 42059
Value w1575(const Call& c) { (void)c;   const Value f3_15442 = c.fn->held_()[0]; const Value x_15443 = c.fn->held_()[1]; const Value y_15444 = c.fn->held_()[2];  Value q2_15446 = c[0]; 
return Value(((((({ Value t25173 = get(q2_15446, NM(158), SITE(16730)); (num(t25173) * num(get(f3_15442, NM(158), SITE(16731)))); }) > 0.0) && ({ Value t25174 = get(q2_15446, NM(1055), SITE(16732)); equal(t25174, get(f3_15442, NM(1055), SITE(16733))); })) && (std::fabs((num(element(({ Value t25175 = get(q2_15446, NM(186), SITE(16734)); element(t25175, (num(lengthOf(get(q2_15446, NM(186), SITE(16735)), SITE(16736))) - 1.0)); }), 0.0)) - num(x_15443))) < 26.0)) && (std::fabs((num(element(({ Value t25176 = get(q2_15446, NM(186), SITE(16737)); element(t25176, (num(lengthOf(get(q2_15446, NM(186), SITE(16738)), SITE(16739))) - 1.0)); }), 1.0)) - num(y_15444))) < 5.0)));
}
// build2 42924
Value f1592(Value d_15607, Value p_15608, Value foot8_15609, double s2_15610, Value gloss_15611) { Globals& G = *now_; 
double x02_15612 = (num(element(get(d_15607, NM(521), SITE(16836)), 0.0)) - 4.0); Value high4_15613 = add(({ const Value t25352 = get(d_15607, NM(1029), SITE(16837)); truthy(t25352) ? t25352 : get(d_15607, NM(444), SITE(16838)); }), Value(4.0)); double W9_15614 = std::ceil((((num(element(get(d_15607, NM(521), SITE(16839)), 1.0)) - x02_15612) + 4.0) * s2_15610)); double H6_15615 = std::ceil((num(high4_15613) * s2_15610)); double cm_15616 = (1.0 / s2_15610);
Value M7_15618 = f1593(get(p_15608, NM(951), SITE(16840)), W9_15614, H6_15615, s2_15610, x02_15612, high4_15613); Value G17_15619 = f1593(get(p_15608, NM(281), SITE(16841)), W9_15614, H6_15615, s2_15610, x02_15612, high4_15613);
Value top3_15621 = ({ const Value t25353[] = {Value(W9_15614)}; construct(global(NM(528), SITE(16842)), t25353, uint32_t(1)); }); Value sill3_15622 = ({ const Value t25354[] = {Value(W9_15614)}; construct(global(NM(528), SITE(16843)), t25354, uint32_t(1)); }); Value S37_15623 = ({ const Value t25355[] = {Value(W9_15614)}; construct(global(NM(528), SITE(16844)), t25355, uint32_t(1)); }); Value ledge_15624 = ({ const Value t25356[] = {Value(W9_15614)}; construct(global(NM(528), SITE(16845)), t25356, uint32_t(1)); });
bool any2_15625 = false; double a0_15626 = W9_15614; double a1_15627 = 0.0;
{ double x_15660 = 0.0;
for (; (x_15660 < W9_15614); (x_15660 = (x_15660 + 1.0))) {
{
double t_15661 = (-1.0); double g_15662 = (-1.0); double any__15663 = 0.0;
{ double y_15664 = 0.0;
for (; (y_15664 < H6_15615); (y_15664 = (y_15664 + 1.0))) {
{
double n3_15665 = ((({ double t25359 = (y_15664 * W9_15614); (t25359 + x_15660); }) * 4.0) + 3.0);
if (less(element(M7_15618, n3_15665), Value(128.0), 1)) {
{
if ((t_15661 < 0.0)) {
(void)(t_15661 = y_15664);
}
}
}
if (less(element(G17_15619, n3_15665), Value(128.0), 1)) {
{
(void)(g_15662 = y_15664);
(any__15663 = (any__15663 + 1.0));
}
}
}
} }
(void)({ double t25361 = x_15660; ({ const Value t25360 = ((t_15661 < 0.0) ? foot8_15609 : Value(f1594(t_15661, high4_15613, cm_15616))); put(top3_15621, Value(t25361), t25360); t25360; }); });
if ((t_15661 >= 0.0)) {
{
(void)(any2_15625 = true);
(void)(a0_15626 = ({ double t25362 = a0_15626; Jmin(t25362, x_15660); }));
(void)(a1_15627 = x_15660);
}
}
(void)({ double t25365 = x_15660; ({ const double t25364 = (((g_15662 >= 0.0) && (any__15663 > (3.0 * s2_15610))) ? ({ Value t25363 = element(top3_15621, x_15660); Jmin(num(t25363), (f1594(g_15662, high4_15613, cm_15616) - 2.5)); }) : (-1.0)); put(S37_15623, Value(t25365), Value(t25364)); t25364; }); });
(void)({ double t25367 = x_15660; ({ const double t25366 = (less(element(S37_15623, x_15660), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_15624, Value(t25367), Value(t25366)); t25366; }); });
}
} }
if (!any2_15625) {
return null;
}
{ double x_15666 = 0.0;
for (; ({ double t25369 = x_15666; (t25369 < a0_15626); }); (x_15666 = (x_15666 + 1.0))) {
(void)({ double t25371 = x_15666; ({ const Value t25370 = element(top3_15621, a0_15626); put(top3_15621, Value(t25371), t25370); t25370; }); });
} }
{ double x_15667 = (a1_15627 + 1.0);
for (; (x_15667 < W9_15614); (x_15667 = (x_15667 + 1.0))) {
(void)({ double t25374 = x_15667; ({ const Value t25373 = element(top3_15621, a1_15627); put(top3_15621, Value(t25374), t25373); t25373; }); });
} }
{
Value R4_15668 = Value(array());
{ double x_15669 = 0.0;
for (; (x_15669 < W9_15614); (x_15669 = (x_15669 + 1.0))) {
if (truthy(element(ledge_15624, x_15669))) {
{
double b_15670 = x_15669;
while (truthy(({ const bool t25376 = (b_15670 < W9_15614); !t25376 ? Value(t25376) : element(ledge_15624, b_15670); }))) {
(b_15670 = (b_15670 + 1.0));
}
if (truthy(({ const Value t25380 = lengthOf(R4_15668, SITE(16846)); !truthy(t25380) ? t25380 : Value((({ double t25379 = x_15669; (t25379 - num(element(({ const Value t25377 = R4_15668; ({ const Value t25378[] = {Value((-1.0))}; invoke(t25377, NM(53), SITE(16847), t25378, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_15610))); }))) {
(void)({ Value t25384 = ({ const Value t25381 = R4_15668; ({ const Value t25382[] = {Value((-1.0))}; invoke(t25381, NM(53), SITE(16848), t25382, uint32_t(1)); }); }); ({ const double t25383 = b_15670; put(t25384, Value(1.0), Value(t25383)); t25383; }); });
} else {
(void)({ const Value t25385 = R4_15668; ({ const Value t25386[] = {listed({Value(x_15669), Value(b_15670)})}; invoke(t25385, NM(2), SITE(16849), t25386, uint32_t(1)); }); });
}
(void)(x_15669 = b_15670);
}
}
} }
if (less(lengthOf(R4_15668, SITE(16850)), Value(1.0), 1)) {
{
Value main_15671 = ({ const Value t25387 = R4_15668; ({ const Value t25388[] = {Value(function(w1595, "", 2, {}, 2))}; invoke(t25387, NM(459), SITE(16851), t25388, uint32_t(1)); }); });
for (Walk t25389(R4_15668); t25389.next();) { Value r_15674 = t25389.now();
if (!equal(r_15674, main_15671)) {
{ Value x_15675 = element(r_15674, 0.0);
for (; ({ Value t25391 = x_15675; less(t25391, element(r_15674, 1.0), 0); }); (x_15675 = Value((num(x_15675) + 1.0)))) {
{
(void)({ const double t25392 = 0.0; put(ledge_15624, x_15675, Value(t25392)); t25392; });
(void)({ const double t25393 = (-1.0); put(S37_15623, x_15675, Value(t25393)); t25393; });
}
} }
}
}
}
}
}
Value g0_15628 = ({ const Value t25394 = ledge_15624; ({ const Value t25395[] = {Value(1.0)}; invoke(t25394, NM(372), SITE(16852), t25395, uint32_t(1)); }); }); Value g1_15629 = ({ const Value t25396 = ledge_15624; ({ const Value t25397[] = {Value(1.0)}; invoke(t25396, NM(1061), SITE(16853), t25397, uint32_t(1)); }); });
if (less(g0_15628, Value(0.0), 3)) {
{
{ Value x_15676 = g0_15628;
for (; less(x_15676, g1_15629, 2); (x_15676 = Value((num(x_15676) + 1.0)))) {
if (!truthy(element(ledge_15624, x_15676))) {
{
Value b_15677 = x_15676;
while (!truthy(element(ledge_15624, b_15677))) {
(b_15677 = Value((num(b_15677) + 1.0)));
}
{ Value e_15678 = x_15676;
for (; ({ Value t25400 = e_15678; less(t25400, b_15677, 0); }); (e_15678 = Value((num(e_15678) + 1.0)))) {
{
(void)({ Value t25408 = e_15678; ({ const Value t25407 = ({ Value t25406 = element(S37_15623, (num(x_15676) - 1.0)); add(t25406, Value(({ double t25405 = ({ double t25403 = ({ Value t25401 = element(S37_15623, b_15677); (num(t25401) - num(element(S37_15623, (num(x_15676) - 1.0)))); }); (t25403 * (({ Value t25402 = e_15678; (num(t25402) - num(x_15676)); }) + 1.0)); }); (t25405 / (({ Value t25404 = b_15677; (num(t25404) - num(x_15676)); }) + 1.0)); }))); }); put(S37_15623, t25408, t25407); t25407; }); });
(void)({ const double t25409 = 1.0; put(ledge_15624, e_15678, Value(t25409)); t25409; });
}
} }
}
}
} }
}
}
Value waist_15630 = ({ const Value t25410 = get(d_15607, NM(1062), SITE(16854)); truthy(t25410) ? t25410 : Value((num(get(d_15607, NM(444), SITE(16855))) * 0.62)); });
{ double x_15679 = 0.0;
for (; (x_15679 < W9_15614); (x_15679 = (x_15679 + 1.0))) {
if (less(element(S37_15623, x_15679), Value(0.0), 0)) {
{
Value g_15680 = (less(g0_15628, Value(0.0), 3) ? element(S37_15623, (less(Value(x_15679), g0_15628, 0) ? g0_15628 : g1_15629)) : waist_15630);
(void)({ double t25415 = x_15679; ({ const double t25414 = ({ Value t25413 = element(top3_15621, x_15679); Jmin(num(t25413), num((({ Value t25412 = element(top3_15621, x_15679); less(t25412, add(g_15680, Value(14.0)), 1); }) ? g_15680 : Value(Jmax(num(waist_15630), num(g_15680)))))); }); put(S37_15623, Value(t25415), Value(t25414)); t25414; }); });
}
}
} }
(void)({ const Value t25416[] = {S37_15623, Value(W9_15614), Value(Jround(((truthy(gloss_15611) ? 24.0 : 12.0) * s2_15610)))}; call(G.blur_1422, undefined, t25416, uint32_t(3)); });
(void)({ const Value t25417[] = {ledge_15624, Value(W9_15614), Value(Jround(((truthy(gloss_15611) ? 14.0 : 8.0) * s2_15610)))}; call(G.blur_1422, undefined, t25417, uint32_t(3)); });
Value roof5_15631 = ({ const Value t25418[] = {({ const Value t25419 = global(NM(528), SITE(16856)); ({ const Value t25420[] = {top3_15621}; invoke(t25419, NM(125), SITE(16857), t25420, uint32_t(1)); }); }), Value(W9_15614), Value(Jround((2.0 * s2_15610)))}; call(G.blur_1422, undefined, t25418, uint32_t(3)); }); Value lean5_15632 = ({ const Value t25421[] = {Value(W9_15614)}; construct(global(NM(528), SITE(16858)), t25421, uint32_t(1)); });
{ double x_15681 = 0.0;
for (; (x_15681 < W9_15614); (x_15681 = (x_15681 + 1.0))) {
{
double e_15682 = Jround((3.0 * s2_15610)); double a2_15683 = Jmax(0.0, (x_15681 - e_15682)); double b_15684 = Jmin((W9_15614 - 1.0), (x_15681 + e_15682));
(void)({ double t25425 = x_15681; ({ const double t25424 = (({ Value t25423 = element(roof5_15631, b_15684); (num(t25423) - num(element(roof5_15631, a2_15683))); }) / ((b_15684 - a2_15683) * cm_15616)); put(lean5_15632, Value(t25425), Value(t25424)); t25424; }); });
(void)({ double t25428 = x_15681; ({ const double t25427 = ({ Value t25426 = element(S37_15623, x_15681); Jmin(num(t25426), num(element(top3_15621, x_15681))); }); put(S37_15623, Value(t25428), Value(t25427)); t25427; }); });
}
} }
Value row7_15633 = ({ const Value t25429[] = {Value(W9_15614)}; construct(global(NM(528), SITE(16859)), t25429, uint32_t(1)); }); Value light5_15634 = ({ const Value t25430[] = {Value(W9_15614), Value(H6_15615)}; construct(global(NM(1063), SITE(16860)), t25430, uint32_t(2)); }); Value gleam_15635 = (truthy(({ const Value t25437 = gloss_15611; !truthy(t25437) ? t25437 : ({ Value t25433; t25433 = ({ const Value t25435 = ({ const Value t25434 = get(p_15608, NM(1064), SITE(16862)); if (t25434.none()) goto L25432; get(t25434, NM(1065), SITE(16863)); }); if (t25435.none()) goto L25432; ({ const Value t25436[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t25435, NM(55), SITE(16864), t25436, uint32_t(1)); }); }); L25432: t25433; }); })) ? ({ const Value t25431[] = {Value(W9_15614), Value(H6_15615)}; construct(global(NM(1063), SITE(16861)), t25431, uint32_t(2)); }) : null); Value shade8_15636 = ({ const Value t25438[] = {Value(W9_15614), Value(H6_15615)}; construct(global(NM(1063), SITE(16865)), t25438, uint32_t(2)); }); Value L3_15637 = get(light5_15634, NM(659), SITE(16866)); Value D10_15638 = get(shade8_15636, NM(659), SITE(16867)); double norm3_15639 = std::sin((48.0 * G.RAD3_1415)); Value wheels2_15640 = ({ const Value t25439 = get(d_15607, NM(610), SITE(16868)); ({ const Value t25440[] = {Value(function(w1597, "", 1, {}, 2))}; invoke(t25439, NM(16), SITE(16869), t25440, uint32_t(1)); }); }); Value e0_15641 = element(get(d_15607, NM(521), SITE(16870)), 0.0); Value e1_15642 = element(get(d_15607, NM(521), SITE(16871)), 1.0);
Value F6_15643 = ({ const Value t25441[] = {Value((W9_15614 * H6_15615))}; construct(global(NM(528), SITE(16872)), t25441, uint32_t(1)); }); Value Q4_15644 = ({ const Value t25442[] = {Value((W9_15614 * H6_15615))}; construct(global(NM(528), SITE(16873)), t25442, uint32_t(1)); });
Value COS2_15645 = ({ const Value t25443[] = {Value(W9_15614)}; construct(global(NM(440), SITE(16874)), t25443, uint32_t(1)); }); Value BACK7_15646 = ({ const Value t25444[] = {Value(W9_15614)}; construct(global(NM(440), SITE(16875)), t25444, uint32_t(1)); }); Value PIL_15647 = ({ const Value t25445[] = {Value(W9_15614)}; construct(global(NM(440), SITE(16876)), t25445, uint32_t(1)); }); Value TURN3_15648 = ({ const Value t25446[] = {Value(W9_15614)}; construct(global(NM(440), SITE(16877)), t25446, uint32_t(1)); }); Value FLAT4_15649 = ({ const Value t25447[] = {Value(W9_15614)}; construct(global(NM(440), SITE(16878)), t25447, uint32_t(1)); }); Value NEAR6_15650 = ({ const Value t25448 = wheels2_15640; ({ const Value t25449[] = {Value(function(w1598, "", 1, {Value(x02_15612), Value(cm_15616), Value(W9_15614)}, 2))}; invoke(t25448, NM(16), SITE(16879), t25449, uint32_t(1)); }); });
{ double x_15689 = 0.0;
for (; (x_15689 < W9_15614); (x_15689 = (x_15689 + 1.0))) {
{
double xc_15690 = (x02_15612 + (x_15689 * cm_15616));
(void)({ double t25453 = x_15689; ({ const double t25452 = (1.0 / std::sqrt((1.0 + ({ Value t25451 = element(lean5_15632, x_15689); (num(t25451) * num(element(lean5_15632, x_15689))); })))); put(COS2_15645, Value(t25453), Value(t25452)); t25452; }); });
(void)({ double t25455 = x_15689; ({ const double t25454 = Jmax(12.0, (num(element(S37_15623, x_15689)) - num(foot8_15609))); put(BACK7_15646, Value(t25455), Value(t25454)); t25454; }); });
(void)({ double t25461 = x_15689; ({ const double t25460 = ({ double t25459 = ({ Value t25456 = element(ledge_15624, x_15689); (num(t25456) * (1.0 - num(element(ledge_15624, x_15689)))); }); (t25459 * num(({ const Value t25457[] = {Value(4.0), Value(14.0), Value(({ Value t25458 = element(top3_15621, x_15689); (num(t25458) - num(element(S37_15623, x_15689))); }))}; call(G.soft2_1417, undefined, t25457, uint32_t(3)); }))); }); put(PIL_15647, Value(t25461), Value(t25460)); t25460; }); });
(void)({ double t25467 = x_15689; ({ const double t25466 = (less(g0_15628, Value(0.0), 3) ? ({ double t25465 = (1.0 - num(({ const Value t25462[] = {Value(0.1), Value(0.9), element(ledge_15624, x_15689)}; call(G.soft2_1417, undefined, t25462, uint32_t(3)); }))); (t25465 * num(({ const Value t25463[] = {Value(10.0), Value(30.0), Value(({ Value t25464 = element(top3_15621, x_15689); (num(t25464) - num(element(S37_15623, x_15689))); }))}; call(G.soft2_1417, undefined, t25463, uint32_t(3)); }))); }) : 0.0); put(FLAT4_15649, Value(t25467), Value(t25466)); t25466; }); });
(void)({ double t25472 = x_15689; ({ const double t25471 = (58.0 * ({ double t25470 = (1.0 - num(({ const Value t25468[] = {Value(0.0), Value(42.0), Value((num(e1_15642) - xc_15690))}; call(G.soft2_1417, undefined, t25468, uint32_t(3)); }))); (t25470 - (1.0 - num(({ const Value t25469[] = {Value(0.0), Value(34.0), Value((xc_15690 - num(e0_15641)))}; call(G.soft2_1417, undefined, t25469, uint32_t(3)); })))); })); put(TURN3_15648, Value(t25472), Value(t25471)); t25471; }); });
}
} }
{ double y_15691 = 0.0;
for (; (y_15691 < H6_15615); (y_15691 = (y_15691 + 1.0))) {
{ double x_15692 = 0.0;
for (; (x_15692 < W9_15614); (x_15692 = (x_15692 + 1.0))) {
{
double yc_15693 = f1594(y_15691, high4_15613, cm_15616); Value T5_15694 = element(top3_15621, x_15692); Value sh3_15695 = element(S37_15623, x_15692); Value c2_15696 = element(COS2_15645, x_15692);
Value f3_15697 = undefined;
if (less(Value(yc_15693), sh3_15695, 2)) {
{
Value u_15700 = ({ const Value t25475[] = {Value(({ double t25476 = (num(sh3_15695) - yc_15693); (t25476 / num(element(BACK7_15646, x_15692))); }))}; call(G.clamp7_1416, undefined, t25475, uint32_t(1)); });
(void)(f3_15697 = (less(u_15700, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_15700)) / 0.07))) : ({ const Value t25477[] = {u_15700}; call(G.side_1420, undefined, t25477, uint32_t(1)); })));
}
} else {
(void)(f3_15697 = Value(({ double t25481 = (30.0 - (12.0 * num(({ const Value t25478[] = {Value(0.0), Value(7.0), Value((yc_15693 - num(sh3_15695)))}; call(G.soft2_1417, undefined, t25478, uint32_t(3)); })))); (t25481 + (6.0 * num(({ const Value t25479[] = {Value(({ double t25480 = (yc_15693 - num(sh3_15695)); (t25480 / Jmax(10.0, (num(T5_15694) - num(sh3_15695)))); }))}; call(G.clamp7_1416, undefined, t25479, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_15649, x_15692))) {
{
double u_15701 = ({ double t25482 = (num(sh3_15695) - yc_15693); (t25482 / num(element(BACK7_15646, x_15692))); }); Value v_15702 = ((u_15701 > 0.17) ? ({ const Value t25483[] = {({ const Value t25484[] = {Value(u_15701)}; call(G.clamp7_1416, undefined, t25484, uint32_t(1)); })}; call(G.side_1420, undefined, t25483, uint32_t(1)); }) : Value(({ double t25488 = (12.0 + (5.0 * num(({ const Value t25485[] = {Value(0.0), Value(0.17), Value((0.17 - u_15701))}; call(G.soft2_1417, undefined, t25485, uint32_t(3)); })))); (t25488 + (5.0 * num(({ const Value t25486[] = {Value(({ double t25487 = (yc_15693 - num(sh3_15695)); (t25487 / Jmax(10.0, (num(T5_15694) - num(sh3_15695)))); }))}; call(G.clamp7_1416, undefined, t25486, uint32_t(1)); })))); })));
(void)(f3_15697 = ({ Value t25490 = f3_15697; add(t25490, Value(({ double t25489 = (num(v_15702) - num(f3_15697)); (t25489 * num(element(FLAT4_15649, x_15692))); }))); }));
}
}
if (truthy(element(PIL_15647, x_15692))) {
(void)(f3_15697 = Value(({ Value t25493 = f3_15697; (num(t25493) - ({ double t25492 = (({ double t25491 = (truthy(gloss_15611) ? 3.0 : 13.0); (t25491 * std::exp((-Jpow(((yc_15693 - num(sh3_15695)) / 9.0), 2.0)))); }) * 4.0); (t25492 * num(element(PIL_15647, x_15692))); })); })));
}
double deep4_15698 = (((num(T5_15694) - yc_15693) * num(c2_15696)) - 0.5);
if ((deep4_15698 < 130.0)) {
{
double near13_15703 = ((deep4_15698 > 0.0) ? std::exp(((-deep4_15698) / 3.4)) : 1.0);
(void)(f3_15697 = ({ Value t25495 = f3_15697; add(t25495, Value(((({ double t25494 = (74.0 * num(c2_15696)); (t25494 - num(f3_15697)); }) * near13_15703) * 0.85))); }));
}
}
Value turn5_15699 = element(TURN3_15648, x_15692);
{ double i_15704 = 0.0;
for (; ({ double t25497 = i_15704; less(Value(t25497), lengthOf(wheels2_15640, SITE(16880)), 0); }); (i_15704 = (i_15704 + 1.0))) {
{
Value at15_15705 = element(NEAR6_15650, i_15704);
if ((({ double t25498 = x_15692; less(Value(t25498), element(at15_15705, 0.0), 0); }) || ({ double t25499 = x_15692; less(Value(t25499), element(at15_15705, 1.0), 3); }))) {
continue;
}
Value w_15706 = element(wheels2_15640, i_15704); Value wx_15707 = element(w_15706, 0.0); Value wy_15708 = element(w_15706, 1.0); Value r_15709 = element(w_15706, 2.0); double dx_15710 = ((x02_15612 + (x_15692 * cm_15616)) - num(wx_15707)); double dy_15711 = (yc_15693 - num(wy_15708)); double q2_15712 = (Jhypot(dx_15710, dy_15711) - num(r_15709));
if (((q2_15712 > 44.0) || (q2_15712 < (-6.0)))) {
continue;
}
double b_15713 = (6.0 * std::exp((-Jpow(((q2_15712 - 14.0) / 11.0), 2.0)))); Value l_15714 = ({ const Value t25500 = add(Value(q2_15712), r_15709); truthy(t25500) ? t25500 : Value(1.0); });
(void)(f3_15697 = ({ Value t25501 = f3_15697; add(t25501, Value(((b_15713 * dy_15711) / num(l_15714)))); }));
(void)(turn5_15699 = ({ Value t25502 = turn5_15699; add(t25502, Value((((0.8 * b_15713) * dx_15710) / num(l_15714)))); }));
}
} }
(void)({ double t25506 = ({ double t25504 = (y_15691 * W9_15614); (t25504 + x_15692); }); ({ const Value t25505 = ({ const Value t25503[] = {f3_15697, Value((-78.0)), Value(82.0)}; call(G.clamp7_1416, undefined, t25503, uint32_t(3)); }); put(F6_15643, Value(t25506), t25505); t25505; }); });
(void)({ double t25509 = ({ double t25507 = (y_15691 * W9_15614); (t25507 + x_15692); }); ({ const Value t25508 = turn5_15699; put(Q4_15644, Value(t25509), t25508); t25508; }); });
}
} }
} }
{ double y_15715 = 0.0;
for (; (y_15715 < H6_15615); (y_15715 = (y_15715 + 1.0))) {
for (Walk t25511(listed({F6_15643, Q4_15644})); t25511.next();) { Value f3_15716 = t25511.now();
{
Value q2_15717 = ({ const Value t25512 = f3_15716; ({ const Value t25513[] = {Value((y_15715 * W9_15614)), Value(((y_15715 * W9_15614) + W9_15614))}; invoke(t25512, NM(301), SITE(16881), t25513, uint32_t(2)); }); });
(void)({ const Value t25514 = row7_15633; ({ const Value t25515[] = {q2_15717}; invoke(t25514, NM(194), SITE(16882), t25515, uint32_t(1)); }); });
(void)({ const Value t25516[] = {row7_15633, Value(W9_15614), Value(Jround(((truthy(gloss_15611) ? 6.0 : 2.0) * s2_15610)))}; call(G.blur_1422, undefined, t25516, uint32_t(3)); });
(void)({ const Value t25517 = q2_15717; ({ const Value t25518[] = {row7_15633}; invoke(t25517, NM(194), SITE(16883), t25518, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t25522 = gloss_15611; !truthy(t25522) ? t25522 : ({ Value t25520; t25520 = lengthOf(({ const Value t25521 = get(p_15608, NM(1064), SITE(16884)); if (t25521.none()) goto L25519; get(t25521, NM(1066), SITE(16885)); }), SITE(16886)); L25519: t25520; }); }))) {
{
Value E2_15718 = ({ Value t25523 = get(get(p_15608, NM(1064), SITE(16887)), NM(1066), SITE(16888)); f1571(t25523, get(d_15607, NM(610), SITE(16889)), W9_15614, H6_15615, s2_15610, x02_15612, high4_15613); });
{ double n3_15719 = 0.0;
for (; ({ double t25525 = n3_15719; less(Value(t25525), lengthOf(F6_15643, SITE(16890)), 0); }); (n3_15719 = (n3_15719 + 1.0))) {
(void)({ double t25529 = n3_15719; ({ const Value t25528 = ({ const Value t25526[] = {({ Value t25527 = element(F6_15643, n3_15719); add(t25527, element(E2_15718, n3_15719)); }), Value((-78.0)), Value(82.0)}; call(G.clamp7_1416, undefined, t25526, uint32_t(3)); }); put(F6_15643, Value(t25529), t25528); t25528; }); });
} }
}
}
const Value t25535 = listOf((truthy(({ const Value t25534 = gloss_15611; !truthy(t25534) ? t25534 : ({ Value t25531; t25531 = ({ const Value t25533 = ({ const Value t25532 = get(p_15608, NM(1064), SITE(16893)); if (t25532.none()) goto L25530; get(t25532, NM(1065), SITE(16894)); }); if (t25533.none()) goto L25530; lengthOf(t25533, SITE(16895)); }); L25530: t25531; }); })) ? f1585(get(get(p_15608, NM(1064), SITE(16891)), NM(1065), SITE(16892)), W9_15614, H6_15615, s2_15610, x02_15612, high4_15613) : Value(array()))); Value CD_15651 = element(t25535, 0.0); Value CL_15652 = element(t25535, 1.0); Value CG2_15653 = element(t25535, 2.0); Value OWN11_15654 = element(t25535, 3.0);
{ double y_15720 = 0.0;
for (; (y_15720 < H6_15615); (y_15720 = (y_15720 + 1.0))) {
{ double x_15721 = 0.0;
for (; (x_15721 < W9_15614); (x_15721 = (x_15721 + 1.0))) {
{
double n3_15722 = (({ double t25538 = (y_15720 * W9_15614); (t25538 + x_15721); }) * 4.0); Value a2_15723 = element(M7_15618, (n3_15722 + 3.0));
if (!truthy(a2_15723)) {
continue;
}
Value f3_15724 = element(F6_15643, ({ double t25539 = (y_15720 * W9_15614); (t25539 + x_15721); })); Value turn5_15725 = element(Q4_15644, ({ double t25540 = (y_15720 * W9_15614); (t25540 + x_15721); })); double yc_15726 = f1594(y_15720, high4_15613, cm_15616);
double up6_15727 = ({ double t25543 = (std::sin(({ Value t25542 = ({ const Value t25541[] = {add(f3_15724, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1416, undefined, t25541, uint32_t(3)); }); (num(t25542) * G.RAD3_1415); })) / norm3_15639); (t25543 * (0.72 + (0.28 * std::cos((num(turn5_15725) * G.RAD3_1415))))); });
Value dark5_15728 = Value(((up6_15727 < 1.0) ? (1.0 - up6_15727) : 0.0)); double bright3_15729 = ({ double t25545 = (0.19 * num(({ const Value t25544[] = {Value(4.0), Value(62.0), f3_15724}; call(G.soft2_1417, undefined, t25544, uint32_t(3)); }))); (t25545 * (0.55 + (0.45 * std::cos((num(turn5_15725) * G.RAD3_1415))))); });
if (truthy(gloss_15611)) {
{
double coat3_15730 = ({ double t25549 = ({ double t25548 = (0.055 + (0.17 * num(({ const Value t25546[] = {Value(5.0), Value(14.0), f3_15724}; call(G.soft2_1417, undefined, t25546, uint32_t(3)); })))); (t25548 + (0.34 * Jpow(std::sin(({ double t25547 = Jmax(0.0, (num(f3_15724) - 3.0)); (t25547 * G.RAD3_1415); })), 2.0))); }); (t25549 + (0.1 * Jpow(std::sin((num(turn5_15725) * G.RAD3_1415)), 2.0))); }); Value seen2_15731 = ({ const Value t25550[] = {Value((2.0 * num(f3_15724)))}; call(G.round3_1421, undefined, t25550, uint32_t(1)); });
(void)(bright3_15729 = ({ double t25552 = (coat3_15730 * num(seen2_15731)); (t25552 + (0.1 * num(({ const Value t25551[] = {Value(20.0), Value(70.0), f3_15724}; call(G.soft2_1417, undefined, t25551, uint32_t(3)); })))); }));
(void)(dark5_15728 = Value(({ double t25556 = (num(dark5_15728) * 1.06); (t25556 + ({ double t25555 = (0.12 * (1.0 - num(({ const Value t25553[] = {Value(0.03), Value(0.3), seen2_15731}; call(G.soft2_1417, undefined, t25553, uint32_t(3)); })))); (t25555 * num(({ const Value t25554[] = {Value((-24.0)), Value((-4.0)), f3_15724}; call(G.soft2_1417, undefined, t25554, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_15728 = ({ const Value t25557[] = {Value(({ double t25558 = (num(dark5_15728) * 0.98); (t25558 + (0.4 * std::exp(((-Jmax(0.0, (yc_15726 - num(foot8_15609)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp7_1416, undefined, t25557, uint32_t(3)); }));
if (truthy(OWN11_15654)) {
{
(void)(dark5_15728 = Value(({ Value t25559 = dark5_15728; (num(t25559) * num(element(OWN11_15654, 0.0))); })));
(void)(bright3_15729 = ({ double t25560 = bright3_15729; (t25560 * num(element(OWN11_15654, 1.0))); }));
}
}
if (truthy(CD_15651)) {
{
Value h4_15732 = element(CD_15651, ({ double t25561 = (y_15720 * W9_15614); (t25561 + x_15721); })); Value l_15733 = element(CL_15652, ({ double t25562 = (y_15720 * W9_15614); (t25562 + x_15721); }));
(void)(bright3_15729 = ({ double t25564 = ({ double t25563 = bright3_15729; (t25563 * (1.0 - num(h4_15732))); }); (t25564 + (((1.0 - bright3_15729) * num(l_15733)) * 0.5)); }));
(void)(dark5_15728 = Value(({ Value t25566 = ({ Value t25565 = dark5_15728; add(t25565, Value(((1.0 - num(dark5_15728)) * num(h4_15732)))); }); (num(t25566) * (1.0 - Jmin(1.0, (num(l_15733) * 1.7)))); })));
(void)(dark5_15728 = Value(Jmin(num(dark5_15728), 0.95)));
}
}
(void)({ const double t25569 = ({ const double t25568 = ({ const double t25567 = 255.0; put(L3_15637, Value((n3_15722 + 2.0)), Value(t25567)); t25567; }); put(L3_15637, Value((n3_15722 + 1.0)), Value(t25568)); t25568; }); put(L3_15637, Value(n3_15722), Value(t25569)); t25569; });
(void)({ const double t25571 = (num(a2_15723) * num(({ const Value t25570[] = {Value(bright3_15729), Value(0.0), Value(0.75)}; call(G.clamp7_1416, undefined, t25570, uint32_t(3)); }))); put(L3_15637, Value((n3_15722 + 3.0)), Value(t25571)); t25571; });
(void)({ const double t25572 = 3.0; put(D10_15638, Value(n3_15722), Value(t25572)); t25572; });
(void)({ const double t25573 = 5.0; put(D10_15638, Value((n3_15722 + 1.0)), Value(t25573)); t25573; });
(void)({ const double t25574 = 8.0; put(D10_15638, Value((n3_15722 + 2.0)), Value(t25574)); t25574; });
(void)({ const double t25575 = (num(a2_15723) * num(dark5_15728)); put(D10_15638, Value((n3_15722 + 3.0)), Value(t25575)); t25575; });
if (truthy(CG2_15653)) {
{
Value G18_15734 = get(gleam_15635, NM(659), SITE(16896));
(void)({ const double t25576 = 255.0; put(G18_15734, Value(n3_15722), Value(t25576)); t25576; });
(void)({ const double t25578 = ({ const double t25577 = 238.0; put(G18_15734, Value((n3_15722 + 2.0)), Value(t25577)); t25577; }); put(G18_15734, Value((n3_15722 + 1.0)), Value(t25578)); t25578; });
(void)({ const double t25580 = (num(a2_15723) * num(element(CG2_15653, ({ double t25579 = (y_15720 * W9_15614); (t25579 + x_15721); })))); put(G18_15734, Value((n3_15722 + 3.0)), Value(t25580)); t25580; });
}
}
}
} }
} }

(G.made3_1427 = (G.made3_1427 + 1.0));
return made(SHAPE(316), {f1599(light5_15634, W9_15614, H6_15615), f1599(shade8_15636, W9_15614, H6_15615), ({ const Value t25581 = gleam_15635; !truthy(t25581) ? t25581 : f1599(gleam_15635, W9_15614, H6_15615); }), Value(x02_15612), high4_15613, Value((W9_15614 * cm_15616)), Value((H6_15615 * cm_15616))});
}
// function 46158
Value w1625(const Call& c) { (void)c;   const Value items_15948 = c.fn->held_()[0];  Value t_15991 = c[0]; Value i_15992 = c[1]; 
if (!truthy(get(t_15991, NM(126), SITE(17284)))) {
return undefined;
}
Value a2_15993 = element(items_15948, (num(i_15992) - 1.0)); Value z_15994 = element(items_15948, (num(i_15992) - 2.0));
double h4_15995 = (truthy(get(a2_15993, NM(1055), SITE(17290))) ? std::atan2((-1.0), 0.0) : ({ double t26162 = ({ double t26161 = ({ Value t26159 = get(a2_15993, NM(8), SITE(17285)); (num(t26159) - num(get(z_15994, NM(8), SITE(17286)))); }); std::atan2(t26161, ({ Value t26160 = get(a2_15993, NM(7), SITE(17287)); (num(t26160) - num(get(z_15994, NM(7), SITE(17288)))); })); }); (t26162 + (2.0 * std::atan(num(get(a2_15993, NM(121), SITE(17289)))))); }));
double q2_15996 = (({ double t26165 = ({ Value t26163 = get(t_15991, NM(8), SITE(17291)); (num(t26163) - num(get(a2_15993, NM(8), SITE(17292)))); }); std::atan2(t26165, ({ Value t26164 = get(t_15991, NM(7), SITE(17293)); (num(t26164) - num(get(a2_15993, NM(7), SITE(17294)))); })); }) - h4_15995);
(void)(q2_15996 = ({ double t26166 = std::sin(q2_15996); std::atan2(t26166, std::cos(q2_15996)); }));
(void)({ const double t26167 = std::tan((q2_15996 / 2.0)); set(t_15991, NM(121), Value(t26167), SITE(17295)); t26167; });
return undefined;
}
// function 46608
Value w1672(const Call& c) { (void)c;     Value e_16307 = c[0]; 
return element(e_16307, 0.0);
}
// soft3 52152
Value f1813(Value c2_17763, Value x_17764, Value y_17765, Value rx_17766, Value ry_17767, Value col_17768, Value a2_17769) { Globals& G = *now_; 
if ((less(a2_17769, Value(0.006), 0) || !G.DOM9_1667)) {
return undefined;
}
Value q2_17770 = listed({Value(double(i32(num(element(col_17768, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_17768, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_17768, 2.0))) >> (u32(3.0) & 31)))}); double id_17771 = ({ double t30041 = ({ double t30040 = double(int32_t(u32(num(element(q2_17770, 0.0))) << (u32(10.0) & 31))); double(i32(t30040) | i32(double(int32_t(u32(num(element(q2_17770, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t30041) | i32(num(element(q2_17770, 2.0)))); });
Value p_17772 = ({ const Value t30042 = G.puffs_1668; ({ const Value t30043[] = {Value(id_17771)}; invoke(t30042, NM(191), SITE(19781), t30043, uint32_t(1)); }); });
if (!truthy(p_17772)) {
{
if (less(get(G.puffs_1668, NM(192), SITE(19782)), Value(40.0), 1)) {
(void)({ const Value t30044 = G.puffs_1668; invoke(t30044, NM(193), SITE(19783), nullptr, uint32_t(0)); });
}
(void)(p_17772 = ({ const Value t30045 = global(NM(5), SITE(19784)); ({ const Value t30046[] = {TX(18)}; invoke(t30045, NM(39), SITE(19785), t30046, uint32_t(1)); }); }));
(void)({ Value t30049 = p_17772; ({ const double t30048 = ({ const double t30047 = 48.0; set(p_17772, NM(40), Value(t30047), SITE(19786)); t30047; }); set(t30049, NM(27), Value(t30048), SITE(19787)); t30048; }); });
Value g_17774 = ({ const Value t30050 = p_17772; ({ const Value t30051[] = {TX(19)}; invoke(t30050, NM(41), SITE(19788), t30051, uint32_t(1)); }); }); Value r_17775 = ({ const Value t30052 = g_17774; ({ const Value t30053[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t30052, NM(42), SITE(19789), t30053, uint32_t(6)); }); }); Value t_17776 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_17770, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_17770, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_17770, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t30054 = r_17775; ({ const Value t30055[] = {Value(0.0), glue({TX(89), t_17776, TX(1669)})}; invoke(t30054, NM(43), SITE(19790), t30055, uint32_t(2)); }); });
(void)({ const Value t30056 = r_17775; ({ const Value t30057[] = {Value(0.35), glue({TX(89), t_17776, TX(1670)})}; invoke(t30056, NM(43), SITE(19791), t30057, uint32_t(2)); }); });
(void)({ const Value t30058 = r_17775; ({ const Value t30059[] = {Value(0.7), glue({TX(89), t_17776, TX(1671)})}; invoke(t30058, NM(43), SITE(19792), t30059, uint32_t(2)); }); });
(void)({ const Value t30060 = r_17775; ({ const Value t30061[] = {Value(1.0), glue({TX(89), t_17776, TX(277)})}; invoke(t30060, NM(43), SITE(19793), t30061, uint32_t(2)); }); });
(void)({ const Value t30062 = r_17775; set(g_17774, NM(25), t30062, SITE(19794)); t30062; });
(void)({ const Value t30063 = g_17774; ({ const Value t30064[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t30063, NM(44), SITE(19795), t30064, uint32_t(4)); }); });
(void)({ const Value t30065 = G.puffs_1668; ({ const Value t30066[] = {Value(id_17771), p_17772}; invoke(t30065, NM(194), SITE(19796), t30066, uint32_t(2)); }); });
}
}
Value was_17773 = get(c2_17763, NM(45), SITE(19797));
(void)({ const double t30067 = (num(was_17773) * Jmin(1.0, num(a2_17769))); set(c2_17763, NM(45), Value(t30067), SITE(19798)); t30067; });
(void)({ const Value t30068 = c2_17763; ({ const Value t30069[] = {p_17772, Value((num(x_17764) - num(rx_17766))), Value((num(y_17765) - num(ry_17767))), Value((num(rx_17766) * 2.0)), Value((num(ry_17767) * 2.0))}; invoke(t30068, NM(46), SITE(19799), t30069, uint32_t(5)); }); });
(void)({ const Value t30070 = was_17773; set(c2_17763, NM(45), t30070, SITE(19800)); t30070; });
return undefined;
}
Value w1813(const Call& c) { (void)c;  return Value(f1813(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 54353
Value w1845(const Call& c) { (void)c;   const Value c2_17920 = c.fn->held_()[0]; const Value Yb_17960 = c.fn->held_()[1];  Value p_17963 = c[0]; Value i_17964 = c[1]; 
return ({ const Value t30821 = c2_17920; const Value t30822 = element(t30821, (truthy(i_17964) ? TX(106) : TX(107))); ({ const Value t30823[] = {element(p_17963, 0.0), ({ const Value t30824[] = {p_17963}; call(Yb_17960, undefined, t30824, uint32_t(1)); })}; call(t30822, t30821, t30823, uint32_t(2)); }); });
}
// function 54978
Value w1899(const Call& c) { (void)c;   const Value X_18354 = c.fn->held_()[0];  Value q2_18355 = c[0]; 
return Value((less(X_18354, get(q2_18355, NM(120), SITE(20509)), 3) && less(X_18354, get(q2_18355, NM(121), SITE(20510)), 0)));
}
// e1 55102
Value f1915(Value X_18474, Value world_18449, Value noise4_18458, Value sd_18462, Value calm2_18468) { Globals& G = *now_; 
return ({ Value t31519 = ({ Value t31517 = add(({ const Value t31513[] = {({ const Value t31514 = world_18449; ({ const Value t31515[] = {X_18474}; invoke(t31514, NM(141), SITE(20622), t31515, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t31513, uint32_t(1)); }), Value(0.3)); add(t31517, Value((0.6 * num(({ const Value t31516[] = {sd_18462, Value(1743.0), Value((num(X_18474) / 8.0))}; call(noise4_18458, undefined, t31516, uint32_t(3)); }))))); }); add(t31519, Value(((0.3 * num(({ const Value t31518[] = {sd_18462, Value(1744.0), Value((num(X_18474) / 2.1))}; call(noise4_18458, undefined, t31518, uint32_t(3)); }))) * num(calm2_18468)))); });
}
Value w1915(const Call& c) { (void)c; const Value world_18449 = c.fn->held_()[0]; const Value noise4_18458 = c.fn->held_()[1]; const Value sd_18462 = c.fn->held_()[2]; const Value calm2_18468 = c.fn->held_()[3]; return Value(f1915(c[0], world_18449, noise4_18458, sd_18462, calm2_18468)); }
// function 55428
Value w1992(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_18774 = c.fn->held_()[0]; const Value z_18789 = c.fn->held_()[1]; const Value dz_18775 = c.fn->held_()[2]; const Value PX_18767 = c.fn->held_()[3]; const Value X_18790 = c.fn->held_()[4]; const Value PY_18768 = c.fn->held_()[5]; const Value world_18769 = c.fn->held_()[6]; const Value mixc17_18771 = c.fn->held_()[7]; const Value L3_18772 = c.fn->held_()[8]; const Value kind3_18780 = c.fn->held_()[9]; const Value smear_18779 = c.fn->held_()[10]; const Value css12_18770 = c.fn->held_()[11]; const Value c2_18766 = c.fn->held_()[12]; const double high4_18791 = num(c.fn->held_()[13]); const double arm3_18792 = num(c.fn->held_()[14]); const Value BLACK22_18776 = c.fn->held_()[15]; const Value now4_18785 = c.fn->held_()[16];   
double m3_18793 = (num(f3_18774) / num(add(z_18789, dz_18775))); Value x_18794 = ({ const Value t31907[] = {X_18790, z_18789}; call(PX_18767, undefined, t31907, uint32_t(2)); }); Value y_18795 = ({ const Value t31908[] = {({ const Value t31909 = world_18769; ({ const Value t31910[] = {X_18790}; invoke(t31909, NM(40), SITE(20892), t31910, uint32_t(1)); }); }), z_18789}; call(PY_18768, undefined, t31908, uint32_t(2)); }); Value steel_18796 = ({ const Value t31911[] = {({ const Value t31912 = L3_18772; ({ const Value t31913[] = {(equal(kind3_18780, TX(1387)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t31912, NM(282), SITE(20893), t31913, uint32_t(1)); }); }), get(L3_18772, NM(78), SITE(20894)), Value(0.25)}; call(mixc17_18771, undefined, t31911, uint32_t(3)); }); double soft9_18797 = ((num(smear_18779) * m3_18793) * 0.25); double S37_18798 = 1.35; double w_18799 = ((0.3 * m3_18793) * S37_18798); double h4_18800 = ((0.86 * m3_18793) * S37_18798);
(void)({ const Value t31915 = ({ const Value t31914[] = {steel_18796, Value(0.95)}; call(css12_18770, undefined, t31914, uint32_t(2)); }); set(c2_18766, NM(173), t31915, SITE(20895)); t31915; });
(void)({ const double t31916 = Jmax(1.4, (0.13 * m3_18793)); set(c2_18766, NM(177), Value(t31916), SITE(20896)); t31916; });
(void)({ const Value t31917 = c2_18766; invoke(t31917, NM(174), SITE(20897), nullptr, uint32_t(0)); });
(void)({ const Value t31918 = c2_18766; ({ const Value t31919[] = {x_18794, y_18795}; invoke(t31918, NM(181), SITE(20898), t31919, uint32_t(2)); }); });
(void)({ const Value t31920 = c2_18766; ({ const Value t31921[] = {x_18794, Value((num(y_18795) - (high4_18791 * m3_18793)))}; invoke(t31920, NM(180), SITE(20899), t31921, uint32_t(2)); }); });
if (truthy(arm3_18792)) {
{
(void)({ const Value t31922 = c2_18766; ({ const Value t31923[] = {add(x_18794, Value((arm3_18792 * m3_18793))), Value((num(y_18795) - ((high4_18791 + 0.15) * m3_18793)))}; invoke(t31922, NM(180), SITE(20900), t31923, uint32_t(2)); }); });
}
}
(void)({ const Value t31924 = c2_18766; invoke(t31924, NM(178), SITE(20901), nullptr, uint32_t(0)); });
bool flat11_18801 = equal(kind3_18780, TX(184)); Value hx7_18802 = add(x_18794, Value((({ const double t31925 = arm3_18792; truthy(t31925) ? t31925 : 0.0; }) * m3_18793))); double hy2_18803 = (num(y_18795) - (high4_18791 * m3_18793)); double W9_18804 = (flat11_18801 ? h4_18800 : w_18799); double Hh_18805 = (flat11_18801 ? w_18799 : h4_18800);
(void)({ const double t31927 = (1.0 - (0.5 * num(({ const Value t31926[] = {Value((soft9_18797 / 20.0))}; call(G.clamp11_1795, undefined, t31926, uint32_t(1)); })))); set(c2_18766, NM(45), Value(t31927), SITE(20902)); t31927; });
(void)({ const Value t31932 = ({ const Value t31928[] = {({ const Value t31929[] = {({ const Value t31930 = L3_18772; ({ const Value t31931[] = {((equal(get(get(world_18769, NM(78), SITE(20903)), NM(49), SITE(20904)), TX(34)) || equal(get(get(world_18769, NM(78), SITE(20905)), NM(49), SITE(20906)), TX(33))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t31930, NM(282), SITE(20907), t31931, uint32_t(1)); }); }), BLACK22_18776, Value((0.1 + (0.3 * num(get(L3_18772, NM(218), SITE(20908))))))}; call(mixc17_18771, undefined, t31929, uint32_t(3)); })}; call(css12_18770, undefined, t31928, uint32_t(1)); }); set(c2_18766, NM(25), t31932, SITE(20909)); t31932; });
double X02_18806 = ((num(hx7_18802) - (W9_18804 / 2.0)) - (soft9_18797 / 2.0)); double Y02_18807 = (hy2_18803 - ((truthy(arm3_18792) ? 0.1 : 1.0) * Hh_18805));
(void)({ const Value t31933 = c2_18766; ({ const Value t31934[] = {Value(X02_18806), Value(Y02_18807), Value((W9_18804 + soft9_18797)), Value(Hh_18805)}; invoke(t31933, NM(44), SITE(20910), t31934, uint32_t(4)); }); });
double r_18808 = Jmax(1.3, (w_18799 * 0.34));
(void)({ const Value t31935 = (flat11_18801 ? listed({TX(43), TX(44), TX(45)}) : listed({TX(45), TX(44), TX(43)})); ({ const Value t31936[] = {Value(function(w1993, "", 2, {Value(flat11_18801), Value(X02_18806), Value(soft9_18797), Value(W9_18804), hx7_18802, Value(Y02_18807), Value(Hh_18805), css12_18770, mixc17_18771, BLACK22_18776, c2_18766, Value(r_18808), L3_18772, now4_18785}, 2))}; invoke(t31935, NM(21), SITE(20911), t31936, uint32_t(1)); }); });
(void)({ const double t31937 = 1.0; set(c2_18766, NM(45), Value(t31937), SITE(20912)); t31937; });
return undefined;
}
// frontwalls 58020
Value f2055(Value world_19384, Value P15_19520, Value V4_19521, double M7_19519, double dX_19516, Box* sunX_19424, Value box10_19383, Box* w_19387, Value FRONT3_19525, Box* eye4_19411, Box* f3_19403, Box* bot_19416, Box* yh_19415, Box* dz_19395, Box* X02_19517, Box* PX_19418, Box* PY_19419, Box* ground5_19475, Box* c2_19382, Box* rock3_19476, Box* carX_19413, Box* s2_19405, Box* H0_19412) { Globals& G = *now_; 
Value id_19829 = get(get(world_19384, NM(78), SITE(22615)), NM(49), SITE(22616)); bool wet__19830 = (equal(id_19829, TX(74)) || equal(id_19829, TX(136))); Value from3_19831 = ({ const Value t34830 = element(G.STEEP__1880, id_19829); truthy(t34830) ? t34830 : Value(0.84); }); Value warm__19832 = f2054(id_19829, rock3_19476, ground5_19475);
for (Walk t34831(listed({Value((-1.0)), Value(1.0)})); t34831.next();) { Value way3_19835 = t34831.now();
{
Value runs5_19836 = Value(array());
double run9_19837 = (-1.0); double last4_19838 = (-1.0);
{ double i_19846 = 1.0;
for (; (i_19846 <= M7_19519); (i_19846 = (i_19846 + 1.0))) {
{
bool on13_19847 = (((i_19846 < M7_19519) && less(element(V4_19521, i_19846), Value(1.2), 1)) && less(Value(((({ double t34833 = f2056(Value((i_19846 + 1.0)), P15_19520, V4_19521); (t34833 - f2056(Value((i_19846 - 1.0)), P15_19520, V4_19521)); }) / (2.0 * dX_19516)) * num(way3_19835))), from3_19831, 1));
if (on13_19847) {
{
if ((run9_19837 < 0.0)) {
(void)(run9_19837 = i_19846);
}
(void)(last4_19838 = i_19846);
}
} else {
if (((run9_19837 >= 0.0) && ((i_19846 >= M7_19519) || ((({ double t34834 = i_19846; (t34834 - last4_19838); }) * dX_19516) > 7.0)))) {
{
if (((({ double t34835 = last4_19838; (t34835 - run9_19837); }) * dX_19516) > 3.0)) {
(void)({ const Value t34836 = runs5_19836; ({ const Value t34837[] = {listed({Value(run9_19837), Value(last4_19838)})}; invoke(t34836, NM(2), SITE(22617), t34837, uint32_t(1)); }); });
}
(void)(run9_19837 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_19836, SITE(22618)))) {
continue;
}
double lit7_19839 = (((num(way3_19835) * ({ double t34838 = (num(sunX_19424->v) - num(get(box10_19383, NM(7), SITE(22619)))); (t34838 - (num(w_19387->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86); Value za_19840 = FRONT3_19525; Value zc_19841 = ({ const Value t34839[] = {Value(((({ double t34840 = (num(eye4_19411->v) * num(f3_19403->v)); (t34840 / Jmax(1.0, (num(bot_19416->v) - num(yh_19415->v)))); }) - num(dz_19395->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_224, undefined, t34839, uint32_t(3)); }); double m3_19842 = (num(f3_19403->v) / num(add(za_19840, dz_19395->v)));
for (Walk t34841((wet__19830 ? listed({listed({Value(0.0), warm__19832})}) : listed({listed({Value(1.9), ({ const Value t34843[] = {({ const Value t34844[] = {warm__19832, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1814, undefined, t34844, uint32_t(3)); }), ground5_19475->v, Value(0.25)}; call(G.mixc2_1814, undefined, t34843, uint32_t(3)); })}), listed({Value(0.8), warm__19832})}))); t34841.next();) { const Value t34842 = listOf(t34841.now()); Value k2_19854 = element(t34842, 0.0); Value col_19855 = element(t34842, 1.0);
{
(void)({ const Value t34845 = c2_19382->v; invoke(t34845, NM(174), SITE(22620), nullptr, uint32_t(0)); });
for (Walk t34846(runs5_19836); t34846.next();) { const Value t34847 = listOf(t34846.now()); Value p_19856 = element(t34847, 0.0); Value q2_19857 = element(t34847, 1.0);
{
{ Value i_19859 = p_19856;
for (; less(i_19859, q2_19857, 2); (i_19859 = Value((num(i_19859) + 1.0)))) {
(void)({ const Value t34849 = c2_19382->v; const Value t34850 = element(t34849, (equal(i_19859, p_19856) ? TX(107) : TX(106))); ({ Arr* t34851 = array(1); spread(t34851, f2058(i_19859, k2_19854, PX_19418, X02_19517, dX_19516, za_19840, PY_19419, m3_19842, carX_19413, s2_19405, f3_19403, dz_19395, P15_19520, V4_19521, yh_19415, H0_19412, way3_19835, world_19384)); const Value t34851r = call(t34850, t34849, t34851->a, uint32_t(t34851->n)); keep(t34851); t34851r; }); });
} }

(void)f2060(q2_19857, 1.0, false, k2_19854, m3_19842, c2_19382, world_19384, X02_19517, dX_19516, PX_19418, za_19840, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, P15_19520, V4_19521, yh_19415, H0_19412, way3_19835, zc_19841);
{ Value i_19871 = q2_19857;
for (; less(i_19871, p_19856, 3); (i_19871 = Value((num(i_19871) - 1.0)))) {
(void)({ const Value t34853 = c2_19382->v; ({ Arr* t34854 = array(1); spread(t34854, f2059(i_19871, k2_19854, PX_19418, X02_19517, dX_19516, zc_19841, way3_19835, m3_19842, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, P15_19520, V4_19521, yh_19415, H0_19412)); const Value t34854r = invoke(t34853, NM(180), SITE(22621), t34854->a, uint32_t(t34854->n)); keep(t34854); t34854r; }); });
} }
(void)f2060(p_19856, (-1.0), true, k2_19854, m3_19842, c2_19382, world_19384, X02_19517, dX_19516, PX_19418, za_19840, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, P15_19520, V4_19521, yh_19415, H0_19412, way3_19835, zc_19841);
(void)({ const Value t34855 = c2_19382->v; invoke(t34855, NM(179), SITE(22622), nullptr, uint32_t(0)); });
}
}
(void)({ Value t34860 = c2_19382->v; ({ const Value t34859 = ({ const Value t34856[] = {({ const Value t34857 = col_19855; ({ const Value t34858[] = {Value(function(w2061, "", 1, {Value(lit7_19839)}, 2))}; invoke(t34857, NM(16), SITE(22623), t34858, uint32_t(1)); }); })}; call(G.css2_1813, undefined, t34856, uint32_t(1)); }); set(t34860, NM(25), t34859, SITE(22624)); t34859; }); });
(void)({ const Value t34861 = c2_19382->v; invoke(t34861, NM(176), SITE(22625), nullptr, uint32_t(0)); });
}
}
for (Walk t34862(listed({Value(0.0), Value(1.0)})); t34862.next();) { Value dark5_19873 = t34862.now();
{
(void)({ const Value t34863 = c2_19382->v; invoke(t34863, NM(174), SITE(22626), nullptr, uint32_t(0)); });
for (Walk t34864(runs5_19836); t34864.next();) { const Value t34865 = listOf(t34864.now()); Value p_19874 = element(t34865, 0.0); Value q2_19875 = element(t34865, 1.0);
{ Value i_19876 = p_19874;
for (; less(i_19876, q2_19875, 0); (i_19876 = Value((num(i_19876) + 1.0)))) {
{ double e_19877 = 0.0;
for (; (e_19877 < 3.0); (e_19877 = (e_19877 + 1.0))) {
{
double g_19878 = ({ double t34868 = (Jround((num(add(X02_19517->v, Value((num(i_19876) * dX_19516)))) / dX_19516)) * 4.0); (t34868 + e_19877); }); Value h5_19879 = ({ const Value t34869[] = {get(world_19384, NM(131), SITE(22627)), Value(1763.0), Value(g_19878)}; call(G.hash_228, undefined, t34869, uint32_t(3)); });
if ((truthy(dark5_19873) ? less(h5_19879, Value(0.22), 1) : less(h5_19879, Value(0.86), 0))) {
continue;
}
double u_19880 = (num(({ double t34871 = e_19877; add(Value(t34871), ({ const Value t34870[] = {get(world_19384, NM(131), SITE(22628)), Value(1764.0), Value(g_19878)}; call(G.hash_228, undefined, t34870, uint32_t(3)); })); })) / 3.0); double u1_19881 = Jmin(1.0, ((u_19880 + 0.12) + (0.3 * num(({ const Value t34872[] = {get(world_19384, NM(131), SITE(22629)), Value(1765.0), Value(g_19878)}; call(G.hash_228, undefined, t34872, uint32_t(3)); }))))); Value A4_19882 = f2058(i_19876, undefined, PX_19418, X02_19517, dX_19516, za_19840, PY_19419, m3_19842, carX_19413, s2_19405, f3_19403, dz_19395, P15_19520, V4_19521, yh_19415, H0_19412, way3_19835, world_19384); Value B14_19883 = f2058(add(i_19876, Value(1.0)), undefined, PX_19418, X02_19517, dX_19516, za_19840, PY_19419, m3_19842, carX_19413, s2_19405, f3_19403, dz_19395, P15_19520, V4_19521, yh_19415, H0_19412, way3_19835, world_19384); Value C6_19884 = f2059(add(i_19876, Value(1.0)), Value(0.0), PX_19418, X02_19517, dX_19516, zc_19841, way3_19835, m3_19842, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, P15_19520, V4_19521, yh_19415, H0_19412); Value E2_19885 = f2059(i_19876, Value(0.0), PX_19418, X02_19517, dX_19516, zc_19841, way3_19835, m3_19842, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, P15_19520, V4_19521, yh_19415, H0_19412);
(void)({ const Value t34873 = c2_19382->v; ({ Arr* t34874 = array(1); spread(t34874, f2062(A4_19882, E2_19885, Value(u_19880))); const Value t34874r = invoke(t34873, NM(181), SITE(22630), t34874->a, uint32_t(t34874->n)); keep(t34874); t34874r; }); });
(void)({ const Value t34875 = c2_19382->v; ({ Arr* t34876 = array(1); spread(t34876, f2062(A4_19882, E2_19885, Value(u1_19881))); const Value t34876r = invoke(t34875, NM(180), SITE(22631), t34876->a, uint32_t(t34876->n)); keep(t34876); t34876r; }); });
(void)({ const Value t34877 = c2_19382->v; ({ Arr* t34878 = array(1); spread(t34878, f2062(B14_19883, C6_19884, ({ const Value t34879[] = {Value(u_19880), Value(u1_19881), Value((0.3 + (0.4 * num(h5_19879))))}; call(G.mix3_225, undefined, t34879, uint32_t(3)); }))); const Value t34878r = invoke(t34877, NM(180), SITE(22632), t34878->a, uint32_t(t34878->n)); keep(t34878); t34878r; }); });
(void)({ const Value t34880 = c2_19382->v; invoke(t34880, NM(179), SITE(22633), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t34885 = c2_19382->v; ({ const Value t34884 = ({ const Value t34881[] = {({ const Value t34882 = warm__19832; ({ const Value t34883[] = {Value(function(w2063, "", 1, {Value(lit7_19839), dark5_19873}, 2))}; invoke(t34882, NM(16), SITE(22634), t34883, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_1813, undefined, t34881, uint32_t(2)); }); set(t34885, NM(25), t34884, SITE(22635)); t34884; }); });
(void)({ const Value t34886 = c2_19382->v; invoke(t34886, NM(176), SITE(22636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34887 = c2_19382->v; invoke(t34887, NM(174), SITE(22637), nullptr, uint32_t(0)); });
for (Walk t34888(runs5_19836); t34888.next();) { const Value t34889 = listOf(t34888.now()); Value p_19891 = element(t34889, 0.0); Value q2_19892 = element(t34889, 1.0);
{ Value i_19893 = p_19891;
for (; less(i_19893, q2_19892, 2); (i_19893 = Value((num(i_19893) + 1.0)))) {
{
double k2_19894 = Jround((num(add(X02_19517->v, Value((num(i_19893) * dX_19516)))) / dX_19516)); Value h5_19895 = ({ const Value t34891[] = {get(world_19384, NM(131), SITE(22638)), Value(1762.0), Value(k2_19894)}; call(G.hash_228, undefined, t34891, uint32_t(3)); });
if (less(h5_19895, Value(0.1), 1)) {
continue;
}
const Value t34892 = listOf(f2058(i_19893, undefined, PX_19418, X02_19517, dX_19516, za_19840, PY_19419, m3_19842, carX_19413, s2_19405, f3_19403, dz_19395, P15_19520, V4_19521, yh_19415, H0_19412, way3_19835, world_19384)); Value x_19896 = element(t34892, 0.0); Value y_19897 = element(t34892, 1.0); double t_19898 = (24.0 + (300.0 * num(h5_19895)));
(void)({ const Value t34893 = c2_19382->v; ({ const Value t34894[] = {x_19896, add(y_19897, Value((50.0 * num(h5_19895))))}; invoke(t34893, NM(181), SITE(22639), t34894, uint32_t(2)); }); });
(void)({ const Value t34895 = c2_19382->v; ({ const Value t34896[] = {({ Value t34897 = add(x_19896, Value(((num(way3_19835) * t_19898) * 0.1))); add(t34897, Value((30.0 * (num(h5_19895) - 0.05)))); }), add(y_19897, Value((t_19898 * 0.55)))}; invoke(t34895, NM(180), SITE(22640), t34896, uint32_t(2)); }); });
(void)({ const Value t34898 = c2_19382->v; ({ const Value t34899[] = {add(x_19896, Value(((num(way3_19835) * t_19898) * 0.2))), add(y_19897, Value(t_19898))}; invoke(t34898, NM(180), SITE(22641), t34899, uint32_t(2)); }); });
}
} }
}
(void)({ Value t34904 = c2_19382->v; ({ const Value t34903 = ({ const Value t34900[] = {({ const Value t34901 = warm__19832; ({ const Value t34902[] = {Value(function(w2064, "", 1, {Value(lit7_19839)}, 2))}; invoke(t34901, NM(16), SITE(22642), t34902, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_1813, undefined, t34900, uint32_t(2)); }); set(t34904, NM(173), t34903, SITE(22643)); t34903; }); });
(void)({ const double t34905 = 1.0; set(c2_19382->v, NM(177), Value(t34905), SITE(22644)); t34905; });
(void)({ const Value t34906 = c2_19382->v; invoke(t34906, NM(178), SITE(22645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// winter3 59062
Value f2160(Value l_20599, Value name_20600, Value z_20601, double blur3_20602, Box* tone3_19482, Box* L3_19439, Box* c2_19382, Box* WX_19440, Box* frost_19472, Box* ground5_19475, Box* snowy7_19471, Box* white2_19433, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
Value list5_20603 = ({ Value t36508 = G.SHAPES2_1919; element(t36508, (equal(name_20600, TX(1823)) ? TX(98) : (equal(name_20600, TX(1824)) ? TX(587) : TX(1794)))); }); Value wood4_20604 = ({ const Value t36509[] = {f2339(z_20601, ({ const Value t36510 = L3_19439->v; ({ const Value t36511[] = {(equal(name_20600, TX(1824)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t36510, NM(282), SITE(23497), t36511, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(23498)), Value((0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23499))))))}; call(G.mixc2_1814, undefined, t36509, uint32_t(3)); }); double soft9_20605 = (1.0 / (1.0 + (blur3_20602 / 10.0)));
for (Walk t36512(listed({Value(0.0), Value(1.0)})); t36512.next();) { Value pass2_20606 = t36512.now();
{
(void)({ const Value t36513 = c2_19382->v; invoke(t36513, NM(174), SITE(23500), nullptr, uint32_t(0)); });
double W9_20607 = 0.0;
{ double i_20608 = 0.0;
for (; ({ double t36515 = i_20608; less(Value(t36515), lengthOf(l_20599, SITE(23501)), 0); }); (void)(i_20608 = (i_20608 + 5.0))) {
{
Value X_20609 = element(l_20599, (i_20608 + 1.0)); Value Y2_20610 = element(l_20599, (i_20608 + 2.0)); Value T6_20611 = element(l_20599, (i_20608 + 3.0)); Value q2_20612 = element(list5_20603, ({ Value t36518 = ({ double t36517 = ({ Value t36516 = element(l_20599, (i_20608 + 4.0)); Jmod(num(t36516), num(lengthOf(list5_20603, SITE(23502)))); }); add(Value(t36517), lengthOf(list5_20603, SITE(23503))); }); Jmod(num(t36518), num(lengthOf(list5_20603, SITE(23504)))); })); double turn6_20613 = (truthy(double(i32(num(element(l_20599, (i_20608 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_20614 = (less(T6_20611, Value(34.0), 0) ? 1.0 : 0.0); double lean5_20615 = (truthy(WX_19440->v) ? (num(({ const Value t36519 = WX_19440->v; ({ const Value t36520[] = {X_20609, element(l_20599, (i_20608 + 4.0)), name_20600}; invoke(t36519, NM(454), SITE(23505), t36520, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_20607 = Jmax(W9_20607, num(T6_20611)));
for (Walk t36521(q2_20612); t36521.next();) { const Value t36522 = listOf(t36521.now()); Value a2_20616 = element(t36522, 0.0); Value b_20617 = element(t36522, 1.0); Value e_20618 = element(t36522, 2.0); Value g_20619 = element(t36522, 3.0); Value deep5_20620 = element(t36522, 4.0);
{
if ((!equal(Value((less(deep5_20620, Value(2.0), 1) ? 0.0 : 1.0)), pass2_20606) || less(deep5_20620, Value(cut3_20614), 0))) {
continue;
}
(void)({ const Value t36523 = c2_19382->v; ({ const Value t36524[] = {add(X_20609, Value((({ double t36525 = (num(a2_20616) * turn6_20613); (t36525 + ((lean5_20615 * num(b_20617)) * num(b_20617))); }) * num(T6_20611)))), Value((num(Y2_20610) - (num(b_20617) * num(T6_20611))))}; invoke(t36523, NM(181), SITE(23506), t36524, uint32_t(2)); }); });
(void)({ const Value t36526 = c2_19382->v; ({ const Value t36527[] = {add(X_20609, Value((({ double t36528 = (num(e_20618) * turn6_20613); (t36528 + ((lean5_20615 * num(g_20619)) * num(g_20619))); }) * num(T6_20611)))), Value((num(Y2_20610) - (num(g_20619) * num(T6_20611))))}; invoke(t36526, NM(180), SITE(23507), t36527, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36529 = TX(86); set(c2_19382->v, NM(172), t36529, SITE(23508)); t36529; });
(void)({ Value t36532 = c2_19382->v; ({ const Value t36531 = ({ const Value t36530[] = {(truthy(pass2_20606) ? f2335(wood4_20604, Value(0.18), snowy7_19471, white2_19433) : wood4_20604), Value(((truthy(pass2_20606) ? 0.66 : 0.95) * soft9_20605))}; call(G.css2_1813, undefined, t36530, uint32_t(2)); }); set(t36532, NM(173), t36531, SITE(23509)); t36531; }); });
(void)({ Value t36537 = c2_19382->v; ({ const Value t36536 = (truthy(pass2_20606) ? ({ const Value t36533[] = {Value((W9_20607 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_224, undefined, t36533, uint32_t(3)); }) : (equal(name_20600, TX(1824)) ? ({ const Value t36534[] = {Value((W9_20607 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_224, undefined, t36534, uint32_t(3)); }) : ({ const Value t36535[] = {Value((W9_20607 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_224, undefined, t36535, uint32_t(3)); }))); set(t36537, NM(177), t36536, SITE(23510)); t36536; }); });
(void)({ const Value t36538 = c2_19382->v; invoke(t36538, NM(178), SITE(23511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36539 = TX(706); set(c2_19382->v, NM(172), t36539, SITE(23512)); t36539; });
return undefined;
}
// far_ 60942
Value f2284(Value q2_21529, Box* L3_19439, Value z_21508, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
return ({ const Value t39294[] = {({ const Value t39295[] = {q2_21529, get(L3_19439->v, NM(246), SITE(25169)), Value((0.3 * num(get(L3_19439->v, NM(221), SITE(25170)))))}; call(G.mixc2_1814, undefined, t39295, uint32_t(3)); }), get(L3_19439->v, NM(289), SITE(25171)), Value((less(z_21508, Value(52.0), 1) ? f2337(z_21508, st4_19385, here3_19410) : 0.0))}; call(G.mixc2_1814, undefined, t39294, uint32_t(3)); });
}
// function 60942
Value w2286(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_21512 = num(c.fn->held_()[0]); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_21508 = c.fn->held_()[2]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_21507 = c.fn->held_()[4]; Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19385 = c.fn->held_()[7]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_21531 = c[0]; 
return ({ const Value t39305[] = {f2283(h5_21531, kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410)}; call(G.css2_1813, undefined, t39305, uint32_t(1)); });
}
// get 57205
Value w2350(const Call& c) { (void)c;   const Value q2_21869 = c.fn->held_()[0]; const Value v2_21870 = c.fn->held_()[1];   
Value w2_21871 = ({ const Value t40010 = ({ const Value t40008 = ({ const Value t40006 = ({ const Value t40004 = get(construct(global(NM(1516), SITE(25540)), nullptr, uint32_t(0)), NM(1517), SITE(25541)); ({ const Value t40005[] = {TX(1912)}; invoke(t40004, NM(20), SITE(25542), t40005, uint32_t(1)); }); }); ({ const Value t40007[] = {Value(2.0), Value(4.0)}; invoke(t40006, NM(226), SITE(25543), t40007, uint32_t(2)); }); }); ({ const Value t40009[] = {Value(function(w2351, "", 1, {}, 2))}; invoke(t40008, NM(16), SITE(25544), t40009, uint32_t(1)); }); }); ({ const Value t40011[] = {TX(1913)}; invoke(t40010, NM(17), SITE(25545), t40011, uint32_t(1)); }); });
(void)({ Value t40015 = global(NM(1514), SITE(25547)); Value t40016 = add(add(q2_21869, TX(220)), w2_21871); ({ const Value t40014 = add(({ const Value t40013 = ({ Value t40012 = global(NM(1514), SITE(25546)); element(t40012, add(add(q2_21869, TX(220)), w2_21871)); }); truthy(t40013) ? t40013 : Value(0.0); }), Value(1.0)); put(t40015, t40016, t40014); t40014; }); });
return v2_21870;
}
// function 64962
Value w2519(const Call& c) { (void)c;   const Value K_22809 = c.fn->held_()[0]; const Value n3_22810 = c.fn->held_()[1]; const Value z_22811 = c.fn->held_()[2]; const Value i0_22812 = c.fn->held_()[3]; const Value N8_22813 = c.fn->held_()[4]; const Value x02_22814 = c.fn->held_()[5]; const Value SP_22816 = c.fn->held_()[6]; const Value Y_22817 = c.fn->held_()[7];   
return f2513(K_22809, n3_22810, z_22811, i0_22812, N8_22813, x02_22814, SP_22816, Y_22817);
}
// function 67137
Value w2634(const Call& c) { (void)c;   const double a2_23589 = num(c.fn->held_()[0]); const double e_23593 = num(c.fn->held_()[1]); const double b_23590 = num(c.fn->held_()[2]); const double h4_23592 = num(c.fn->held_()[3]); const double W9_23591 = num(c.fn->held_()[4]);  Value __23594 = c[0]; Value k_23595 = c[1]; 
return listed({listed({Value(((a2_23589 - 0.4) + ((e_23593 * num(add(k_23595, Value(1.0)))) / 5.0))), Value((b_23590 + ((h4_23592 * num(add(k_23595, Value(1.0)))) / 5.0)))}), listed({Value((((a2_23589 + W9_23591) + 0.4) - ((e_23593 * num(add(k_23595, Value(1.0)))) / 5.0))), Value((b_23590 + ((h4_23592 * num(add(k_23595, Value(1.0)))) / 5.0)))})});
}
// function 74680
Value w2768(const Call& c) { (void)c;   const Value K_24578 = c.fn->held_()[0]; const Value z_24580 = c.fn->held_()[1];  Value q2_24593 = c[0]; 
return ({ const Value t45397 = K_24578; ({ const Value t45398[] = {({ const Value t45399 = K_24578; ({ const Value t45400[] = {({ const Value t45401 = K_24578; ({ const Value t45402[] = {z_24580, ({ const Value t45403 = get(K_24578, NM(186), SITE(28994)); ({ const Value t45404[] = {q2_24593}; invoke(t45403, NM(282), SITE(28995), t45404, uint32_t(1)); }); })}; invoke(t45401, NM(299), SITE(28996), t45402, uint32_t(2)); }); }), get(get(K_24578, NM(186), SITE(28997)), NM(78), SITE(28998)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24578, NM(186), SITE(28999)), NM(278), SITE(29000)))))))}; invoke(t45399, NM(249), SITE(29001), t45400, uint32_t(3)); }); })}; invoke(t45397, NM(248), SITE(29002), t45398, uint32_t(1)); }); });
}
// function 75228
Value w2796(const Call& c) { (void)c;   const Value w_24742 = c.fn->held_()[0];  Value a2_24778 = c[0]; 
return listed({listed({Value((num(a2_24778) * num(w_24742))), Value(0.1)}), listed({Value((num(a2_24778) * num(w_24742))), Value(2.7)})});
}
// function 75984
Value w2836(const Call& c) { (void)c;     Value q2_25072 = c[0]; 
return element(q2_25072, 1.0);
}
// over12 80028
Value f2955(Value K_26192, Value n3_26193, Value z_26194, Value i0_26195, Value N8_26196, Value x02_26197, Value dx_26198, Value SP_26199, Value Y_26200) { Globals& G = *now_; 
(void)({ const Value t48731 = G.view4_2385; ({ const Value t48732[] = {K_26192, n3_26193, z_26194, i0_26195, N8_26196, x02_26197, dx_26198, SP_26199, Y_26200}; invoke(t48731, NM(499), SITE(30904), t48732, uint32_t(9)); }); });
(void)f2800(K_26192, z_26194, i0_26195, N8_26196, dx_26198, G.backhouse_2571);
Value A3_26201 = ({ Value t48733 = get(K_26192, NM(389), SITE(30905)); element(t48733, get(K_26192, NM(390), SITE(30906))); }); Value B13_26202 = ({ Value t48734 = get(K_26192, NM(389), SITE(30907)); element(t48734, get(K_26192, NM(392), SITE(30908))); });
if (truthy(({ const bool t48735 = less(z_26194, Value(7000.0), 3); !t48735 ? Value(t48735) : f2956(TX(2063), A3_26201, B13_26202); }))) {
(void)f2944(K_26192, n3_26193, z_26194, i0_26195, N8_26196, x02_26197, dx_26198, SP_26199, Y_26200);
}
if (truthy(({ const bool t48736 = equal(z_26194, Value(1800.0)); !t48736 ? Value(t48736) : f2956(TX(2064), A3_26201, B13_26202); }))) {
(void)f2940(K_26192);
}
if (truthy(({ const bool t48737 = less(z_26194, Value(260.0), 2); !t48737 ? Value(t48737) : f2956(TX(2065), A3_26201, B13_26202); }))) {
(void)f2951(K_26192, z_26194, i0_26195, N8_26196, x02_26197, dx_26198, SP_26199, Y_26200);
}
if (truthy(({ const bool t48738 = (equal(z_26194, Value(95.0)) || equal(z_26194, Value(68.0))); !t48738 ? Value(t48738) : f2956(TX(2066), A3_26201, B13_26202); }))) {
(void)f2853(K_26192, z_26194, i0_26195, N8_26196, x02_26197, dx_26198, SP_26199, Y_26200, undefined);
}
if (truthy(({ const bool t48739 = (((equal(z_26194, Value(1800.0)) || equal(z_26194, Value(900.0))) || equal(z_26194, Value(480.0))) || equal(z_26194, Value(260.0))); !t48739 ? Value(t48739) : f2956(TX(1833), A3_26201, B13_26202); }))) {
(void)({ const Value t48740[] = {K_26192, z_26194, i0_26195, N8_26196, x02_26197, dx_26198, SP_26199, Y_26200}; call(G.skyline3_6633, undefined, t48740, uint32_t(8)); });
}
return undefined;
}
Value w2955(const Call& c) { (void)c;  return Value(f2955(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 80244
Value w2978(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26386 = c.fn->held_()[0]; const Value y_26387 = c.fn->held_()[1]; const double m3_26377 = num(c.fn->held_()[2]); const Value ink_26381 = c.fn->held_()[3];  Value K2_26392 = c[0]; 
return ({ const Value t49203[] = {K2_26392, x_26386, y_26387, Value(m3_26377), ink_26381}; call(G.pen5_2427, undefined, t49203, uint32_t(5)); });
}
// function 86590
Value w3062(const Call& c) { (void)c;   const Value c2_27150 = c.fn->held_()[0];   
return ({ const Value t50801 = c2_27150; invoke(t50801, NM(176), SITE(32071), nullptr, uint32_t(0)); });
}
// function 92242
Value w3241(const Call& c) { (void)c;   const Value K_28394 = c.fn->held_()[0]; const Value Q4_28395 = c.fn->held_()[1];   
return f3251(K_28394, Q4_28395, 51.4, (-1.0), 3.6, 96.0);
}
// t 92680
Value f3276(Value q2_28708, Value K_28692) { 
return ({ const Value t54594 = K_28692; ({ const Value t54595[] = {({ const Value t54596 = K_28692; ({ const Value t54597[] = {({ const Value t54598 = get(K_28692, NM(186), SITE(34303)); ({ const Value t54599[] = {q2_28708}; invoke(t54598, NM(282), SITE(34304), t54599, uint32_t(1)); }); }), get(get(K_28692, NM(186), SITE(34305)), NM(78), SITE(34306)), Value(0.1)}; invoke(t54596, NM(249), SITE(34307), t54597, uint32_t(3)); }); })}; invoke(t54594, NM(248), SITE(34308), t54595, uint32_t(1)); }); });
}
// pave 92909
Value f3300(Value K_28865, Value h4_28866) { Globals& G = *now_; 
const Value t54979 = K_28865; needObject(t54979); Value c2_28867 = get(t54979, NM(154), SITE(34546)); Value PX_28868 = get(t54979, NM(311), SITE(34547)); Value PY_28869 = get(t54979, NM(312), SITE(34548)); Value world_28870 = get(t54979, NM(144), SITE(34549)); Value bot_28871 = get(t54979, NM(309), SITE(34550)); Value L3_28872 = get(t54979, NM(186), SITE(34551));
if (({ double t54982 = ({ Value t54980 = get(h4_28866, NM(121), SITE(34552)); Jmin(num(t54980), num(get(K_28865, NM(143), SITE(34553)))); }); (t54982 <= ({ Value t54981 = get(h4_28866, NM(120), SITE(34554)); Jmax(num(t54981), num(get(K_28865, NM(142), SITE(34555)))); })); })) {
return undefined;
}
if (equal(get(h4_28866, NM(56), SITE(34556)), TX(1464))) {
{
(void)({ const Value t54983 = c2_28867; invoke(t54983, NM(31), SITE(34557), nullptr, uint32_t(0)); });
for (Walk t54984(get(K_28865, NM(212), SITE(34558))); t54984.next();) { Value q2_28873 = t54984.now();
{
if ((((!equal(get(q2_28873, NM(56), SITE(34559)), TX(40)) && !equal(get(q2_28873, NM(56), SITE(34560)), TX(41))) || ({ Value t54985 = get(q2_28873, NM(77), SITE(34561)); less(t54985, get(h4_28866, NM(120), SITE(34562)), 0); })) || ({ Value t54986 = get(q2_28873, NM(77), SITE(34563)); less(t54986, get(h4_28866, NM(121), SITE(34564)), 1); }))) {
continue;
}
double R4_28874 = 222.0; double n3_28875 = 74.0;
if ((({ Value t54987 = add(get(q2_28873, NM(77), SITE(34565)), Value(R4_28874)); less(t54987, get(K_28865, NM(142), SITE(34566)), 0); }) || ({ double t54988 = (num(get(q2_28873, NM(77), SITE(34567))) - R4_28874); less(Value(t54988), get(K_28865, NM(143), SITE(34568)), 1); }))) {
continue;
}
(void)({ const Value t54989 = c2_28867; invoke(t54989, NM(174), SITE(34569), nullptr, uint32_t(0)); });
(void)({ const Value t54990 = c2_28867; ({ const Value t54991[] = {Value((num(get(get(K_28865, NM(107), SITE(34570)), NM(7), SITE(34571))) - 40.0)), Value((num(get(get(K_28865, NM(107), SITE(34572)), NM(8), SITE(34573))) - 40.0)), Value((({ Value t54992 = get(K_28865, NM(315), SITE(34574)); (num(t54992) - num(get(get(K_28865, NM(107), SITE(34575)), NM(7), SITE(34576)))); }) + 80.0)), Value(((num(bot_28871) - num(get(get(K_28865, NM(107), SITE(34577)), NM(8), SITE(34578)))) + 80.0))}; invoke(t54990, NM(229), SITE(34579), t54991, uint32_t(4)); }); });
(void)({ const Value t54993 = c2_28867; ({ const Value t54994[] = {({ const Value t54995[] = {Value((num(get(q2_28873, NM(77), SITE(34580))) - R4_28874)), Value(28.2)}; call(PX_28868, undefined, t54995, uint32_t(2)); }), ({ const Value t54996[] = {({ const Value t54997 = world_28870; ({ const Value t54998[] = {Value((num(get(q2_28873, NM(77), SITE(34581))) - R4_28874))}; invoke(t54997, NM(40), SITE(34582), t54998, uint32_t(1)); }); }), Value(28.2)}; call(PY_28869, undefined, t54996, uint32_t(2)); })}; invoke(t54993, NM(181), SITE(34583), t54994, uint32_t(2)); }); });
{ double i_28879 = 0.0;
for (; (i_28879 <= n3_28875); (i_28879 = (i_28879 + 1.0))) {
(void)f3301(Value(({ double t55000 = (num(get(q2_28873, NM(77), SITE(34584))) - R4_28874); (t55000 + (((2.0 * R4_28874) * i_28879) / n3_28875)); })), 28.2, c2_28867, PX_28868, PY_28869, world_28870);
} }
{ double i_28880 = n3_28875;
for (; (i_28880 >= 0.0); (i_28880 = (i_28880 - 1.0))) {
{
double d_28881 = ((-R4_28874) + (((2.0 * R4_28874) * i_28880) / n3_28875));
(void)({ Value t55003 = add(get(q2_28873, NM(77), SITE(34585)), Value(d_28881)); f3301(t55003, Jmin(28.2, num(({ const Value t55002[] = {Value(d_28881)}; call(G.tarmac_1167, undefined, t55002, uint32_t(1)); }))), c2_28867, PX_28868, PY_28869, world_28870); });
}
} }
(void)({ const Value t55004 = c2_28867; invoke(t55004, NM(179), SITE(34586), nullptr, uint32_t(0)); });
(void)({ const Value t55005 = c2_28867; ({ const Value t55006[] = {TX(230)}; invoke(t55005, NM(305), SITE(34587), t55006, uint32_t(1)); }); });
}
}
}
}
{
double a2_28882 = ({ Value t55007 = get(h4_28866, NM(120), SITE(34588)); Jmax(num(t55007), num(get(K_28865, NM(142), SITE(34589)))); }); double b_28883 = ({ Value t55008 = get(h4_28866, NM(121), SITE(34590)); Jmin(num(t55008), num(get(K_28865, NM(143), SITE(34591)))); });
if ((b_28883 <= a2_28882)) {
return undefined;
}
double zb_28884 = ({ double t55010 = Jmax(4.0, ({ double t55009 = (4.6 * num(get(K_28865, NM(196), SITE(34592)))); (t55009 / Jmax(1.0, (num(bot_28871) - num(get(K_28865, NM(642), SITE(34593)))))); })); (t55010 - num(get(K_28865, NM(300), SITE(34594)))); }); Value col_28885 = ({ Value t55011 = made(SHAPE(518), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t55011, get(h4_28866, NM(56), SITE(34595))); }); double n3_28886 = Jmax(2.0, std::ceil(((b_28883 - a2_28882) / 8.0)));
(void)({ const Value t55012 = c2_28867; invoke(t55012, NM(174), SITE(34596), nullptr, uint32_t(0)); });
{ double i_28888 = 0.0;
for (; (i_28888 <= n3_28886); (i_28888 = (i_28888 + 1.0))) {
{
Value X_28889 = ({ const Value t55014[] = {Value(a2_28882), Value(b_28883), Value((i_28888 / n3_28886))}; call(G.mix3_225, undefined, t55014, uint32_t(3)); });
(void)({ const Value t55015 = c2_28867; ({ const Value t55016[] = {({ const Value t55017[] = {X_28889, Value(28.1)}; call(PX_28868, undefined, t55017, uint32_t(2)); }), ({ const Value t55018[] = {add(({ const Value t55019 = world_28870; ({ const Value t55020[] = {X_28889}; invoke(t55019, NM(40), SITE(34597), t55020, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_28869, undefined, t55018, uint32_t(2)); })}; invoke(t55015, NM(180), SITE(34598), t55016, uint32_t(2)); }); });
}
} }
(void)({ const Value t55021 = c2_28867; ({ const Value t55022[] = {({ const Value t55023[] = {Value(b_28883), Value(zb_28884)}; call(PX_28868, undefined, t55023, uint32_t(2)); }), add(bot_28871, Value(2.0))}; invoke(t55021, NM(180), SITE(34599), t55022, uint32_t(2)); }); });
(void)({ const Value t55024 = c2_28867; ({ const Value t55025[] = {({ const Value t55026[] = {Value(a2_28882), Value(zb_28884)}; call(PX_28868, undefined, t55026, uint32_t(2)); }), add(bot_28871, Value(2.0))}; invoke(t55024, NM(180), SITE(34600), t55025, uint32_t(2)); }); });
(void)({ const Value t55027 = c2_28867; invoke(t55027, NM(179), SITE(34601), nullptr, uint32_t(0)); });
(void)({ const Value t55034 = ({ const Value t55028 = K_28865; ({ const Value t55029[] = {({ const Value t55030 = K_28865; ({ const Value t55031[] = {({ const Value t55032 = L3_28872; ({ const Value t55033[] = {col_28885}; invoke(t55032, NM(282), SITE(34602), t55033, uint32_t(1)); }); }), get(L3_28872, NM(78), SITE(34603)), Value(0.12)}; invoke(t55030, NM(249), SITE(34604), t55031, uint32_t(3)); }); })}; invoke(t55028, NM(248), SITE(34605), t55029, uint32_t(1)); }); }); set(c2_28867, NM(25), t55034, SITE(34606)); t55034; });
(void)({ const Value t55035 = c2_28867; invoke(t55035, NM(176), SITE(34607), nullptr, uint32_t(0)); });
(void)({ const Value t55036 = c2_28867; invoke(t55036, NM(31), SITE(34608), nullptr, uint32_t(0)); });
(void)({ const Value t55037 = c2_28867; invoke(t55037, NM(305), SITE(34609), nullptr, uint32_t(0)); });
for (Walk t55038(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t55040 = made(SHAPE(518), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t55040, get(h4_28866, NM(56), SITE(34610))); })})})); t55038.next();) { const Value t55039 = listOf(t55038.now()); Value z0_28890 = element(t55039, 0.0); Value z1_28891 = element(t55039, 1.0); Value q2_28892 = element(t55039, 2.0);
{
if (less(add(z1_28891, get(K_28865, NM(300), SITE(34611))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t55041 = c2_28867; invoke(t55041, NM(174), SITE(34612), nullptr, uint32_t(0)); });
(void)({ const Value t55042 = c2_28867; ({ const Value t55043[] = {({ const Value t55044[] = {Value(a2_28882), z0_28890}; call(PX_28868, undefined, t55044, uint32_t(2)); }), ({ const Value t55045[] = {({ const Value t55046 = world_28870; ({ const Value t55047[] = {Value(a2_28882)}; invoke(t55046, NM(40), SITE(34613), t55047, uint32_t(1)); }); }), z0_28890}; call(PY_28869, undefined, t55045, uint32_t(2)); })}; invoke(t55042, NM(181), SITE(34614), t55043, uint32_t(2)); }); });
{ double i_28893 = 1.0;
for (; (i_28893 <= n3_28886); (i_28893 = (i_28893 + 1.0))) {
{
Value X_28894 = ({ const Value t55049[] = {Value(a2_28882), Value(b_28883), Value((i_28893 / n3_28886))}; call(G.mix3_225, undefined, t55049, uint32_t(3)); });
(void)({ const Value t55050 = c2_28867; ({ const Value t55051[] = {({ const Value t55052[] = {X_28894, z0_28890}; call(PX_28868, undefined, t55052, uint32_t(2)); }), ({ const Value t55053[] = {({ const Value t55054 = world_28870; ({ const Value t55055[] = {X_28894}; invoke(t55054, NM(40), SITE(34615), t55055, uint32_t(1)); }); }), z0_28890}; call(PY_28869, undefined, t55053, uint32_t(2)); })}; invoke(t55050, NM(180), SITE(34616), t55051, uint32_t(2)); }); });
}
} }
{ double i_28895 = n3_28886;
for (; (i_28895 >= 0.0); (i_28895 = (i_28895 - 1.0))) {
{
Value X_28896 = ({ const Value t55057[] = {Value(a2_28882), Value(b_28883), Value((i_28895 / n3_28886))}; call(G.mix3_225, undefined, t55057, uint32_t(3)); });
(void)({ const Value t55058 = c2_28867; ({ const Value t55059[] = {({ const Value t55060[] = {X_28896, z1_28891}; call(PX_28868, undefined, t55060, uint32_t(2)); }), ({ const Value t55061[] = {({ const Value t55062 = world_28870; ({ const Value t55063[] = {X_28896}; invoke(t55062, NM(40), SITE(34617), t55063, uint32_t(1)); }); }), z1_28891}; call(PY_28869, undefined, t55061, uint32_t(2)); })}; invoke(t55058, NM(180), SITE(34618), t55059, uint32_t(2)); }); });
}
} }
(void)({ const Value t55064 = c2_28867; invoke(t55064, NM(179), SITE(34619), nullptr, uint32_t(0)); });
(void)({ const Value t55071 = ({ const Value t55065 = K_28865; ({ const Value t55066[] = {({ const Value t55067 = K_28865; ({ const Value t55068[] = {({ const Value t55069 = L3_28872; ({ const Value t55070[] = {q2_28892}; invoke(t55069, NM(282), SITE(34620), t55070, uint32_t(1)); }); }), get(L3_28872, NM(78), SITE(34621)), Value(0.14)}; invoke(t55067, NM(249), SITE(34622), t55068, uint32_t(3)); }); })}; invoke(t55065, NM(248), SITE(34623), t55066, uint32_t(1)); }); }); set(c2_28867, NM(25), t55071, SITE(34624)); t55071; });
(void)({ const Value t55072 = c2_28867; invoke(t55072, NM(176), SITE(34625), nullptr, uint32_t(0)); });
}
}
double calm2_28887 = (1.0 - num(({ const Value t55073[] = {Value((num(get(K_28865, NM(387), SITE(34626))) / 1.1))}; call(G.clamp4_224, undefined, t55073, uint32_t(1)); })));
if ((calm2_28887 > 0.04)) {
{
(void)({ const Value t55074 = c2_28867; invoke(t55074, NM(174), SITE(34627), nullptr, uint32_t(0)); });
{ double X_28897 = (std::ceil((a2_28882 / 3.0)) * 3.0);
for (; (X_28897 < b_28883); (void)(X_28897 = (X_28897 + 3.0))) {
{
(void)({ const Value t55076 = c2_28867; ({ const Value t55077[] = {({ const Value t55078[] = {Value(X_28897), Value(28.0)}; call(PX_28868, undefined, t55078, uint32_t(2)); }), ({ const Value t55079[] = {({ const Value t55080 = world_28870; ({ const Value t55081[] = {Value(X_28897)}; invoke(t55080, NM(40), SITE(34628), t55081, uint32_t(1)); }); }), Value(28.0)}; call(PY_28869, undefined, t55079, uint32_t(2)); })}; invoke(t55076, NM(181), SITE(34629), t55077, uint32_t(2)); }); });
(void)({ const Value t55082 = c2_28867; ({ const Value t55083[] = {({ const Value t55084[] = {Value(X_28897), Value(24.7)}; call(PX_28868, undefined, t55084, uint32_t(2)); }), ({ const Value t55085[] = {({ const Value t55086 = world_28870; ({ const Value t55087[] = {Value(X_28897)}; invoke(t55086, NM(40), SITE(34630), t55087, uint32_t(1)); }); }), Value(24.7)}; call(PY_28869, undefined, t55085, uint32_t(2)); })}; invoke(t55082, NM(180), SITE(34631), t55083, uint32_t(2)); }); });
}
} }
(void)({ const Value t55090 = ({ const Value t55088 = K_28865; ({ const Value t55089[] = {get(K_28865, NM(48), SITE(34632)), Value((0.2 * calm2_28887))}; invoke(t55088, NM(248), SITE(34633), t55089, uint32_t(2)); }); }); set(c2_28867, NM(173), t55090, SITE(34634)); t55090; });
(void)({ const double t55091 = 0.8; set(c2_28867, NM(177), Value(t55091), SITE(34635)); t55091; });
(void)({ const Value t55092 = c2_28867; invoke(t55092, NM(178), SITE(34636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55093 = c2_28867; invoke(t55093, NM(38), SITE(34637), nullptr, uint32_t(0)); });
}
if (equal(get(h4_28866, NM(56), SITE(34638)), TX(1464))) {
(void)({ const Value t55094 = c2_28867; invoke(t55094, NM(38), SITE(34639), nullptr, uint32_t(0)); });
}
return undefined;
}
// X 92993
Value f3305(Value p_28928, Value K_28898) { 
return ({ const Value t55237 = K_28898; ({ const Value t55238[] = {element(p_28928, 0.0), element(p_28928, 1.0)}; invoke(t55237, NM(311), SITE(34726), t55238, uint32_t(2)); }); });
}
// pond 93086
Value f3315(Value K_29000, Value Q4_29001, Value z_29002) { Globals& G = *now_; 
double X_29003 = ({ Value t55273 = get(get(Q4_29001, NM(232), SITE(34753)), NM(1088), SITE(34754)); (num(t55273) - (num(get(get(Q4_29001, NM(232), SITE(34755)), NM(115), SITE(34756))) * 0.3)); });
if (truthy(get(K_29000, NM(1619), SITE(34757)))) {
{
(void)({ const Value t55274 = K_29000; ({ const Value t55275[] = {TX(2199), made(SHAPE(517), {Value(X_29003), z_29002, Value(150.0)})}; invoke(t55274, NM(1619), SITE(34758), t55275, uint32_t(2)); }); });
return undefined;
}
}
double m3_29004 = ({ Value t55276 = get(K_29000, NM(196), SITE(34759)); (num(t55276) / num(add(z_29002, get(K_29000, NM(300), SITE(34760))))); }); double w_29005 = 150.0; Value x_29006 = ({ const Value t55277 = K_29000; ({ const Value t55278[] = {Value(X_29003), z_29002}; invoke(t55277, NM(311), SITE(34761), t55278, uint32_t(2)); }); }); Value y_29007 = ({ const Value t55279 = K_29000; ({ const Value t55280[] = {({ const Value t55281 = Q4_29001; ({ const Value t55282[] = {Value(X_29003)}; invoke(t55281, NM(381), SITE(34762), t55282, uint32_t(1)); }); }), z_29002}; invoke(t55279, NM(312), SITE(34763), t55280, uint32_t(2)); }); });
if ((less(x_29006, Value((num(get(get(K_29000, NM(107), SITE(34764)), NM(7), SITE(34765))) - (w_29005 * m3_29004))), 0) || less(x_29006, add(get(K_29000, NM(315), SITE(34766)), Value((w_29005 * m3_29004))), 1))) {
return undefined;
}
(void)({ const Value t55283 = get(K_29000, NM(154), SITE(34767)); invoke(t55283, NM(174), SITE(34768), nullptr, uint32_t(0)); });
(void)({ const Value t55284 = get(K_29000, NM(154), SITE(34769)); ({ const Value t55285[] = {x_29006, add(y_29007, Value((3.0 * m3_29004))), Value((w_29005 * m3_29004)), Value(Jmax(2.0, (9.0 * m3_29004))), Value(0.0), Value(0.0), Value(G.TAU48_2928)}; invoke(t55284, NM(175), SITE(34770), t55285, uint32_t(7)); }); });
(void)({ Value t55293 = get(K_29000, NM(154), SITE(34775)); ({ const Value t55292 = ({ const Value t55286 = K_29000; ({ const Value t55287[] = {({ const Value t55288 = K_29000; ({ const Value t55289[] = {({ const Value t55290 = get(K_29000, NM(186), SITE(34771)); ({ const Value t55291[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t55290, NM(282), SITE(34772), t55291, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t55288, NM(249), SITE(34773), t55289, uint32_t(3)); }); })}; invoke(t55286, NM(248), SITE(34774), t55287, uint32_t(1)); }); }); set(t55293, NM(25), t55292, SITE(34776)); t55292; }); });
(void)({ const Value t55294 = get(K_29000, NM(154), SITE(34777)); invoke(t55294, NM(176), SITE(34778), nullptr, uint32_t(0)); });
return undefined;
}
// function 95241
Value w3425(const Call& c) { (void)c;   Box* q2_29811 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __29812 = c[0]; Value e_29813 = c[1]; 
return listed({Value(((-24.6) + (num(e_29813) * 0.54))), Value(({ double t57051 = (0.02 + (num(q2_29811->v) * 0.035)); (t57051 + (0.012 * std::sin(num(({ double t57050 = (num(e_29813) * 0.9); add(Value(t57050), q2_29811->v); }))))); }))});
}
// parking 98189
Value f3595(Value K_31085, Value P15_31086, double a2_31087, double w_31088, double s2_31089, Value X_31090) { Globals& G = *now_; 
Value f3_31091 = ({ const Value t59856[] = {K_31085}; call(G.near6_2424, undefined, t59856, uint32_t(1)); });
(void)({ const Value t59857 = P15_31086; ({ const Value t59858[] = {Value(a2_31087), Value(0.0), Value(w_31088), Value(0.06), ({ const Value t59859[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31091, undefined, t59859, uint32_t(1)); }), Value(false)}; invoke(t59857, NM(107), SITE(37407), t59858, uint32_t(6)); }); });
(void)({ const Value t59860 = P15_31086; ({ const Value t59861[] = {listed({listed({listed({Value(a2_31087), Value(0.0)}), listed({Value(a2_31087), Value(1.6)}), listed({Value((a2_31087 + w_31088)), Value(1.6)}), listed({Value((a2_31087 + w_31088)), Value(0.0)})}), listed({listed({Value(a2_31087), Value(0.8)}), listed({Value((a2_31087 + w_31088)), Value(0.8)})})}), ({ const Value t59862[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_31091, undefined, t59862, uint32_t(1)); }), Value(1.0)}; invoke(t59860, NM(261), SITE(37408), t59861, uint32_t(3)); }); });
double n3_31092 = Jmax(1.0, double(i32((w_31088 / 4.6)) | i32(0.0)));
{ double e_31093 = 0.0;
for (; (e_31093 < n3_31092); (e_31093 = (e_31093 + 1.0))) {
if (less(({ const Value t59864[] = {Value(s2_31089), Value(e_31093), Value(5.0)}; call(G.hash_228, undefined, t59864, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t59865 = K_31085; ({ const Value t59866[] = {made(SHAPE(502), {({ Value t59868 = listed({TX(2294), TX(2295), TX(2297), TX(2006), TX(2298)}); element(t59868, double(i32((num(({ const Value t59867[] = {Value(s2_31089), Value(e_31093)}; call(G.hash_228, undefined, t59867, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_31089 + e_31093)), ({ Value t59869 = add(X_31090, Value(a2_31087)); add(t59869, Value((((e_31093 + 0.5) * w_31088) / n3_31092))); }), Value((less(({ const Value t59870[] = {Value(s2_31089), Value(e_31093), Value(2.0)}; call(G.hash_228, undefined, t59870, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t59872 = get(get(get(get(K_31085, NM(144), SITE(37409)), NM(78), SITE(37410)), NM(613), SITE(37411)), NM(282), SITE(37412)); element(t59872, double(i32((num(({ const Value t59871[] = {Value(s2_31089), Value(e_31093), Value(3.0)}; call(G.hash_228, undefined, t59871, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3210 - 0.3)), Value(function(w3596, "", 1, {K_31085}, 2))}; invoke(t59865, NM(1501), SITE(37413), t59866, uint32_t(3)); }); });
}
} }
(void)({ const Value t59873 = P15_31086; ({ const Value t59874[] = {listed({listed({listed({Value((a2_31087 + 0.6)), Value(0.0)}), listed({Value((a2_31087 + 0.6)), Value(5.4)})})}), ({ const Value t59875[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31091, undefined, t59875, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_31086, NM(250), SITE(37414))))))}; invoke(t59873, NM(261), SITE(37415), t59874, uint32_t(3)); }); });
(void)({ const Value t59876[] = {K_31085, P15_31086, Value((a2_31087 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1493), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(554), {Value(1.0)})}; call(G.plate4_3163, undefined, t59876, uint32_t(9)); });
(void)({ const Value t59877[] = {K_31085, P15_31086, Value((a2_31087 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2299), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(555), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate4_3163, undefined, t59877, uint32_t(9)); });
(void)f3557(K_31085, P15_31086, Value(((a2_31087 + w_31088) - 1.6)), Value(s2_31089), MISSING);
return undefined;
}
// back5 98231
double f3605(double Zf_31098) { 
return Zf_31098;
}
Value w3605(const Call& c) { (void)c; const double Zf_31098 = num(c.fn->held_()[0]); return Value(f3605(Zf_31098)); }
// function 98317
Value w3614(const Call& c) { (void)c;   const double G17_31202 = num(c.fn->held_()[0]);  Value e_31222 = c[0]; 
return listed({listed({Value(0.0), e_31222}), listed({Value(G17_31202), e_31222})});
}
// has9 98583
Value w3638(const Call& c) { (void)c;   const Value l_31414 = c.fn->held_()[0];  Value q2_31417 = restArgs(c, 0); 
return ({ const Value t60652 = l_31414; ({ const Value t60653[] = {Value(function(w3639, "", 1, {q2_31417}, 2))}; invoke(t60652, NM(55), SITE(37821), t60653, uint32_t(1)); }); });
}
// stream4 104192
Value f3856(Value sc_33234, Value L3_33235, Value out10_33236, Value col_33237, Value bank7_33238) { Globals& G = *now_; 
Value w_33239 = get(sc_33234, NM(4), SITE(39798));
for (Walk t64550(({ const Value t64551 = w_33239; ({ const Value t64552[] = {Value((num(get(out10_33236, NM(77), SITE(39799))) - 700.0)), add(({ Value t64553 = get(out10_33236, NM(77), SITE(39800)); add(t64553, get(out10_33236, NM(58), SITE(39801))); }), Value(700.0)), TX(60)}; invoke(t64551, NM(74), SITE(39802), t64552, uint32_t(3)); }); })); t64550.next();) { Value b_33240 = t64550.now();
{
if (truthy(({ const Value t64555 = ({ const bool t64554 = less(get(b_33240, NM(469), SITE(39803)), Value(15.0), 0); t64554 ? Value(t64554) : get(b_33240, NM(388), SITE(39804)); }); truthy(t64555) ? t64555 : get(get(w_33239, NM(78), SITE(39805)), NM(874), SITE(39806)); }))) {
continue;
}
bool dry6_33241 = (equal(get(get(w_33239, NM(78), SITE(39807)), NM(49), SITE(39808)), TX(57)) || equal(get(get(w_33239, NM(78), SITE(39809)), NM(49), SITE(39810)), TX(34))); bool alp2_33242 = equal(get(get(w_33239, NM(78), SITE(39811)), NM(49), SITE(39812)), TX(42)); Value bed3_33243 = (alp2_33242 ? ({ const Value t64556 = sc_33234; ({ const Value t64557[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t64556, NM(296), SITE(39813), t64557, uint32_t(2)); }); }) : (dry6_33241 ? ({ const Value t64560 = ({ const Value t64558[] = {Value((num(({ Value t64559 = get(b_33240, NM(77), SITE(39814)); add(t64559, get(b_33240, NM(75), SITE(39815))); })) / 2.0))}; call(bank7_33238, undefined, t64558, uint32_t(1)); }); ({ const Value t64561[] = {Value(function(w3857, "", 2, {}, 2))}; invoke(t64560, NM(16), SITE(39816), t64561, uint32_t(1)); }); }) : col_33237)); double c0_33244 = (num(({ Value t64562 = get(b_33240, NM(77), SITE(39817)); add(t64562, get(b_33240, NM(75), SITE(39818))); })) / 2.0); Value bend3_33245 = ({ const Value t64563[] = {b_33240}; call(G.winds_3446, undefined, t64563, uint32_t(1)); });
Value Z6_33248 = listed({Value(38.0)});
while (less(element(Z6_33248, (num(lengthOf(Z6_33248, SITE(39819))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t64564 = Z6_33248; ({ const Value t64565[] = {Value((num(element(Z6_33248, (num(lengthOf(Z6_33248, SITE(39820))) - 1.0))) * 1.09))}; invoke(t64564, NM(2), SITE(39821), t64565, uint32_t(1)); }); });
}
for (Walk t64566(listed({Value((-1.0)), Value(1.0)})); t64566.next();) { Value side7_33260 = t64566.now();
{
Box* last4_33261 = box(null);
{ Box* i_33262 = box(Value(0.0));
for (bool t64567 = false;; t64567 = true) { if (t64567) { i_33262 = box(i_33262->v); (i_33262->v = Value((num(i_33262->v) + 1.0)));
 } if (!({ Value t64568 = i_33262->v; less(t64568, lengthOf(Z6_33248, SITE(39822)), 0); })) break;
{
Value z_33263 = element(Z6_33248, i_33262->v); Value X_33264 = f3858(z_33263, side7_33260, c0_33244, sc_33234, b_33240, bend3_33245);
if (({ Value t64571 = ({ const Value t64569 = get(sc_33234, NM(78), SITE(39823)); ({ const Value t64570[] = {X_33264, z_33263, side7_33260}; invoke(t64569, NM(321), SITE(39824), t64570, uint32_t(3)); }); }); less(t64571, Value((num(get(b_33240, NM(469), SITE(39825))) * 0.45)), 0); })) {
break;
}
if (({ double t64573 = std::fabs(({ double t64572 = (num(X_33264) - num(get(out10_33236, NM(77), SITE(39826)))); (t64572 - (num(get(out10_33236, NM(58), SITE(39827))) / 2.0)); })); (t64573 > ((num(get(out10_33236, NM(58), SITE(39828))) / 2.0) + 60.0)); })) {
{
(void)(last4_33261->v = null);
continue;
}
}
double wild3_33265 = (alp2_33242 ? 2.1 : 1.5); double bar3_33266 = (alp2_33242 ? 17.0 : 4.6); double wl_33267 = (3.8 + (wild3_33265 * num(({ const Value t64574[] = {Value(double(i32(num(get(b_33240, NM(77), SITE(39829)))) | i32(0.0))), Value(1741.0), Value((num(i_33262->v) / 2.3))}; call(G.noise_229, undefined, t64574, uint32_t(3)); })))); double wr_33268 = (3.8 + (wild3_33265 * num(({ const Value t64575[] = {Value(double(i32(num(get(b_33240, NM(77), SITE(39830)))) | i32(0.0))), Value(1742.0), Value((num(i_33262->v) / 2.7))}; call(G.noise_229, undefined, t64575, uint32_t(3)); })))); Value q2_33269 = ({ const Value t64578 = listed({Value(((-wl_33267) - (bar3_33266 * (1.0 + (0.45 * num(({ const Value t64576[] = {Value(double(i32(num(get(b_33240, NM(77), SITE(39831)))) | i32(0.0))), Value(1743.0), Value((num(i_33262->v) / 1.7))}; call(G.noise_229, undefined, t64576, uint32_t(3)); }))))))), Value((-wl_33267)), Value(wr_33268), Value((wr_33268 + (bar3_33266 * (1.0 + (0.45 * num(({ const Value t64577[] = {Value(double(i32(num(get(b_33240, NM(77), SITE(39832)))) | i32(0.0))), Value(1744.0), Value((num(i_33262->v) / 1.9))}; call(G.noise_229, undefined, t64577, uint32_t(3)); })))))))}); ({ const Value t64579[] = {Value(function(w3860, "", 1, {X_33264, z_33263, side7_33260, sc_33234, out10_33236}, 2))}; invoke(t64578, NM(16), SITE(39833), t64579, uint32_t(1)); }); });
for (Walk t64580(listed({listed({Value(0.0), Value(1.0), Value(wl_33267)}), listed({Value(3.0), Value(2.0), Value(wr_33268)})})); t64580.next();) { const Value t64581 = listOf(t64580.now()); Value a2_33277 = element(t64581, 0.0); Value b__33278 = element(t64581, 1.0); Value w0_33279 = element(t64581, 2.0);
{
double e_33280 = bar3_33266;
while (((e_33280 > 1.2) && (std::fabs(({ Value t64582 = get(element(q2_33269, a2_33277), NM(197), SITE(39834)); (num(t64582) - num(get(element(q2_33269, b__33278), NM(197), SITE(39835)))); })) > 2.2))) {
{
(void)(e_33280 = (e_33280 * 0.5));
(void)({ const Value t64584 = f3859(add(X_33264, Value(({ double t64583 = (truthy(a2_33277) ? 1.0 : (-1.0)); (t64583 * num(add(w0_33279, Value(e_33280)))); }))), z_33263, side7_33260, sc_33234, out10_33236); put(q2_33269, a2_33277, t64584); t64584; });
}
}
}
}
Value n3_33270 = (({ Value t64587 = add(i_33262->v, Value(1.0)); less(t64587, lengthOf(Z6_33248, SITE(39837)), 0); }) ? ({ const Value t64585 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t64586[] = {Value(function(w3861, "", 1, {z_33263, Z6_33248, Value(reinterpret_cast<uint64_t>(i_33262), 0), side7_33260, Value(c0_33244), sc_33234, b_33240, bend3_33245, out10_33236}, 2))}; invoke(t64585, NM(16), SITE(39836), t64586, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t64588 = sc_33234; ({ const Value t64589[] = {X_33264, z_33263, get(element(q2_33269, 1.0), NM(197), SITE(39838))}; invoke(t64588, NM(1497), SITE(39839), t64589, uint32_t(3)); }); }), null)) {
{
(void)(last4_33261->v = null);
continue;
}
}
Value g_33271 = ({ const Value t64590[] = {X_33264}; call(bank7_33238, undefined, t64590, uint32_t(1)); });
double y_33273 = (({ Value t64601 = ({ const Value t64591 = global(NM(14), SITE(39840)); ({ Arr* t64592 = array(2); spread(t64592, ({ const Value t64593 = q2_33269; ({ const Value t64594[] = {Value(function(w3863, "", 1, {}, 2))}; invoke(t64593, NM(16), SITE(39841), t64594, uint32_t(1)); }); })); spread(t64592, ({ const Value t64595 = n3_33270; ({ const Value t64596[] = {Value(function(w3864, "", 1, {}, 2))}; invoke(t64595, NM(16), SITE(39842), t64596, uint32_t(1)); }); })); const Value t64592r = invoke(t64591, NM(303), SITE(39843), t64592->a, uint32_t(t64592->n)); keep(t64592); t64592r; }); }); Jmin(num(t64601), num(add(({ const Value t64597 = global(NM(14), SITE(39844)); ({ Arr* t64598 = array(1); spread(t64598, ({ const Value t64599 = q2_33269; ({ const Value t64600[] = {Value(function(w3865, "", 1, {}, 2))}; invoke(t64599, NM(16), SITE(39845), t64600, uint32_t(1)); }); })); const Value t64598r = invoke(t64597, NM(302), SITE(39846), t64598->a, uint32_t(t64598->n)); keep(t64598); t64598r; }); }), Value(3.0)))); }) + 0.2); Value now4_33275 = made(SHAPE(601), {X_33264, Value(y_33273), f3866(element(q2_33269, 1.0), y_33273, out10_33236), f3866(element(q2_33269, 2.0), y_33273, out10_33236), ({ Value t64602 = element(q2_33269, 0.0); f3866(t64602, (num(get(element(q2_33269, 0.0), NM(197), SITE(39847))) - 0.6), out10_33236); }), ({ Value t64603 = element(q2_33269, 3.0); f3866(t64603, (num(get(element(q2_33269, 3.0), NM(197), SITE(39848))) - 0.6), out10_33236); }), z_33263, q2_33269, f3862(element(q2_33269, 0.0), sc_33234, X_33264, z_33263, side7_33260), f3862(element(q2_33269, 3.0), sc_33234, X_33264, z_33263, side7_33260)});
if (truthy(({ const Value t64606 = ({ const Value t64604 = last4_33261->v; !truthy(t64604) ? t64604 : Value(less(X_33264, get(out10_33236, NM(77), SITE(39849)), 3)); }); !truthy(t64606) ? t64606 : Value(less(X_33264, ({ Value t64605 = get(out10_33236, NM(77), SITE(39850)); add(t64605, get(out10_33236, NM(58), SITE(39851))); }), 0)); }))) {
{

(void)({ const Value t64607 = L3_33235; ({ const Value t64608[] = {get(last4_33261->v, NM(198), SITE(39852)), get(last4_33261->v, NM(152), SITE(39853)), get(now4_33275, NM(152), SITE(39854)), get(now4_33275, NM(198), SITE(39855)), bed3_33243, Value((dry6_33241 ? 0.0 : 1.0)), f3867(0.0, X_33264, z_33263), f3867(8.0, X_33264, z_33263), listed({Value((Jmod(num(X_33264), 4000.0) + 8.0)), add(z_33263, Value(9.0))}), listed({Value(Jmod(num(X_33264), 4000.0)), add(z_33263, Value(9.0))})}; invoke(t64607, NM(1650), SITE(39856), t64608, uint32_t(10)); }); });
Value m3_33290 = (dry6_33241 ? bed3_33243 : g_33271);
(void)f3869(TX(1466), TX(2421), last4_33261, now4_33275, L3_33235, m3_33290);
(void)f3869(TX(1444), TX(2422), last4_33261, now4_33275, L3_33235, m3_33290);
}
}
(void)(last4_33261->v = now4_33275);
}
} }
}
}
}
}
return undefined;
}
// function 104542
Value w3925(const Call& c) { (void)c;   const Value o_33517 = c.fn->held_()[0];  Value e_33583 = c[0]; 
return listed({({ Value t65241 = ({ const Value t65239 = o_33517; ({ const Value t65240[] = {e_33583}; invoke(t65239, NM(7), SITE(40422), t65240, uint32_t(1)); }); }); add(t65241, Value((0.35 * num(get(e_33583, NM(133), SITE(40423)))))); }), get(e_33583, NM(197), SITE(40424))});
}
// bank5 105283
Value f3987(Value w_34025, Value X_34026, Value z_34027, Value h4_34028) { Globals& G = *now_; 
for (Walk t65886(({ const Value t65887[] = {w_34025, X_34026}; call(G.near9_3504, undefined, t65887, uint32_t(2)); })); t65886.next();) { Value g_34029 = t65886.now();
{
if ((less(X_34026, Value(({ Value t65888 = get(g_34029, NM(77), SITE(40859)); (num(t65888) - G.REACH5_3496); })), 0) || less(X_34026, ({ Value t65889 = get(g_34029, NM(75), SITE(40860)); add(t65889, Value(G.REACH5_3496)); }), 1))) {
continue;
}
double d_34030 = (num(z_34027) - num(({ const Value t65890[] = {({ const Value t65891 = w_34025; ({ const Value t65892[] = {X_34026}; invoke(t65891, NM(141), SITE(40861), t65892, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t65890, uint32_t(1)); })));
if (((d_34030 <= 0.6) || (d_34030 > 170.0))) {
continue;
}
bool inn_34031 = (less(X_34026, get(g_34029, NM(77), SITE(40862)), 3) && less(X_34026, get(g_34029, NM(75), SITE(40863)), 2)); Value H6_34032 = ({ const Value t65893 = w_34025; ({ const Value t65894[] = {X_34026}; invoke(t65893, NM(40), SITE(40864), t65894, uint32_t(1)); }); }); double n3_34033 = ({ double t65897 = (1.6 * num(({ const Value t65895[] = {get(w_34025, NM(131), SITE(40865)), Value(850.0), Value((num(X_34026) / 60.0))}; call(G.noise_229, undefined, t65895, uint32_t(3)); }))); (t65897 + (0.7 * num(({ const Value t65896[] = {get(w_34025, NM(131), SITE(40866)), Value(851.0), Value((num(X_34026) / 13.0))}; call(G.noise_229, undefined, t65896, uint32_t(3)); })))); }); double up6_34034 = ((17.0 * (1.0 - std::exp(((-d_34030) / 24.0)))) + (n3_34033 * num(({ const Value t65898[] = {Value(d_34030), Value(3.0), Value(14.0)}; call(G.ease_227, undefined, t65898, uint32_t(3)); }))));
Value y_34035 = undefined;
if (inn_34031) {
(void)(y_34035 = Value(((num(add(H6_34032, Value(G.TOP4_3498))) - 0.1) + up6_34034)));
} else {
{
Value k_34036 = (less(X_34026, get(g_34029, NM(77), SITE(40871)), 0) ? ({ const Value t65899[] = {X_34026, Value(({ Value t65900 = get(g_34029, NM(77), SITE(40867)); (num(t65900) - G.REACH5_3496); })), get(g_34029, NM(77), SITE(40868))}; call(G.ease_227, undefined, t65899, uint32_t(3)); }) : Value((1.0 - num(({ const Value t65901[] = {X_34026, get(g_34029, NM(75), SITE(40869)), ({ Value t65902 = get(g_34029, NM(75), SITE(40870)); add(t65902, Value(G.REACH5_3496)); })}; call(G.ease_227, undefined, t65901, uint32_t(3)); })))));
(void)(y_34035 = add(H6_34032, Value((num(k_34036) * (({ double t65904 = G.TOP4_3498; (t65904 * num(({ const Value t65903[] = {Value(d_34030), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_34036)))))}; call(G.ease_227, undefined, t65903, uint32_t(3)); }))); }) + up6_34034)))));
if (less(k_34036, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_34028 = Value(({ Value t65908 = h4_34028; Jmax(num(t65908), num(({ const Value t65905[] = {y_34035, Value(({ Value t65906 = y_34035; Jmin(num(t65906), num(h4_34028)); })), ({ const Value t65907[] = {Value(d_34030), Value(55.0), Value(160.0)}; call(G.ease_227, undefined, t65907, uint32_t(3)); })}; call(G.mix3_225, undefined, t65905, uint32_t(3)); }))); })));
}
}
return h4_34028;
}
// shape8 110871
Value f4189(Value notes_35674, Value H6_35675) { Globals& G = *now_; if (missing(H6_35675)) H6_35675 = Value(object()); 
Value G17_35676 = get(H6_35675, NM(381), SITE(41977));
Value l_35677 = Value(array()); Value L3_35678 = ({ const Value t68455 = notes_35674; ({ const Value t68456[] = {Value(function(w4190, "", 1, {H6_35675}, 2))}; invoke(t68455, NM(52), SITE(41978), t68456, uint32_t(1)); }); });
for (Walk t68457(L3_35678); t68457.next();) { Value q2_35684 = t68457.now();
{
(void)({ const double t68464 = (truthy(G17_35676) ? ({ Value t68462 = ({ const Value t68458[] = {get(q2_35684, NM(237), SITE(41979))}; call(G17_35676, undefined, t68458, uint32_t(1)); }); Value t68463 = ({ const Value t68459[] = {Value((num(({ Value t68460 = get(q2_35684, NM(237), SITE(41980)); add(t68460, get(q2_35684, NM(238), SITE(41981))); })) / 2.0))}; call(G17_35676, undefined, t68459, uint32_t(1)); }); Jmax(Jmax(num(t68462), num(t68463)), num(({ const Value t68461[] = {get(q2_35684, NM(238), SITE(41982))}; call(G17_35676, undefined, t68461, uint32_t(1)); }))); }) : 0.0); set(q2_35684, NM(251), Value(t68464), SITE(41983)); t68464; });
(void)({ const Value t68475 = ({ const bool t68474 = !truthy(get(H6_35675, NM(71), SITE(41984))); !t68474 ? Value(t68474) : ({ const Value t68473 = ({ const Value t68467 = ({ const Value t68465[] = {get(q2_35684, NM(154), SITE(41985))}; call(G.green3_3677, undefined, t68465, uint32_t(1)); }); !truthy(t68467) ? t68467 : ({ const Value t68466 = get(q2_35684, NM(15), SITE(41986)); truthy(t68466) ? t68466 : Value(less(lengthOf(get(q2_35684, NM(236), SITE(41987)), SITE(41988)), Value(14.0), 1)); }); }); truthy(t68473) ? t68473 : ({ const Value t68472 = ({ const Value t68469 = ({ const Value t68468[] = {get(q2_35684, NM(154), SITE(41989))}; call(G.leafy__3678, undefined, t68468, uint32_t(1)); }); !truthy(t68469) ? t68469 : Value(less(get(q2_35684, NM(4), SITE(41990)), Value(14.0), 0)); }); !truthy(t68472) ? t68472 : ({ const bool t68471 = less(lengthOf(get(q2_35684, NM(236), SITE(41991)), SITE(41992)), Value(5.0), 1); t68471 ? Value(t68471) : ({ const Value t68470 = get(q2_35684, NM(15), SITE(41993)); !truthy(t68470) ? t68470 : Value(less(get(q2_35684, NM(239), SITE(41994)), Value(1.0), 1)); }); }); }); }); }); set(q2_35684, NM(877), t68475, SITE(41995)); t68475; });
(void)({ const Value t68484 = ({ const Value t68483 = ({ const Value t68479 = ({ const Value t68477 = ({ const Value t68476[] = {get(q2_35684, NM(154), SITE(41996))}; call(G.green3_3677, undefined, t68476, uint32_t(1)); }); !truthy(t68477) ? t68477 : Value(less(get(q2_35684, NM(197), SITE(41997)), Value(1.2), 0)); }); !truthy(t68479) ? t68479 : Value(({ Value t68478 = get(q2_35684, NM(239), SITE(41998)); less(t68478, add(get(q2_35684, NM(251), SITE(41999)), Value(0.6)), 0); })); }); truthy(t68483) ? t68483 : Value(((((((({ Value t68480 = get(q2_35684, NM(4), SITE(42000)); less(t68480, Value((5.0 * num(get(q2_35684, NM(197), SITE(42001))))), 1); }) && ({ Value t68481 = get(q2_35684, NM(239), SITE(42002)); less(t68481, add(get(q2_35684, NM(251), SITE(42003)), Value(0.8)), 0); })) && less(get(q2_35684, NM(197), SITE(42004)), Value(5.0), 0)) && less(lengthOf(get(q2_35684, NM(236), SITE(42005)), SITE(42006)), Value(9.0), 0)) && less(get(q2_35684, NM(176), SITE(42007)), Value(0.97), 0)) && ({ Value t68482 = get(q2_35684, NM(240), SITE(42008)); less(t68482, add(get(q2_35684, NM(251), SITE(42009)), Value(5.0)), 0); })) && !truthy(get(H6_35675, NM(468), SITE(42010))))); }); set(q2_35684, NM(1300), t68484, SITE(42011)); t68484; });
Value t_35685 = ({ const Value t68485[] = {get(q2_35684, NM(236), SITE(42012)), ({ Value t68486 = get(q2_35684, NM(239), SITE(42013)); add(t68486, Value((num(get(q2_35684, NM(197), SITE(42014))) * 0.93))); })}; call(G.span5_3672, undefined, t68485, uint32_t(2)); }); Value b_35686 = ({ const Value t68487[] = {get(q2_35684, NM(236), SITE(42015)), ({ Value t68488 = get(q2_35684, NM(239), SITE(42016)); add(t68488, Value((num(get(q2_35684, NM(197), SITE(42017))) * 0.07))); })}; call(G.span5_3672, undefined, t68487, uint32_t(2)); });
(void)({ const double t68490 = (truthy(t_35685) ? ({ Value t68489 = element(t_35685, 1.0); (num(t68489) - num(element(t_35685, 0.0))); }) : 0.0); set(q2_35684, NM(13), Value(t68490), SITE(42018)); t68490; });
(void)({ const Value t68492 = (truthy(b_35686) ? Value(({ Value t68491 = element(b_35686, 1.0); (num(t68491) - num(element(b_35686, 0.0))); })) : get(q2_35684, NM(4), SITE(42019))); set(q2_35684, NM(468), t68492, SITE(42020)); t68492; });
(void)({ const double t68494 = (truthy(t_35685) ? ({ Value t68493 = element(t_35685, 0.0); (num(t68493) - num(get(q2_35684, NM(237), SITE(42021)))); }) : (num(get(q2_35684, NM(4), SITE(42022))) / 2.0)); set(q2_35684, NM(209), Value(t68494), SITE(42023)); t68494; });
(void)({ const double t68496 = (truthy(t_35685) ? ({ Value t68495 = get(q2_35684, NM(238), SITE(42024)); (num(t68495) - num(element(t_35685, 1.0))); }) : (num(get(q2_35684, NM(4), SITE(42025))) / 2.0)); set(q2_35684, NM(1754), Value(t68496), SITE(42026)); t68496; });
}
}

Value roofs_35680 = construct(global(NM(412), SITE(42027)), nullptr, uint32_t(0));
if (!truthy(get(H6_35675, NM(1755), SITE(42028)))) {
(void)({ const Value t68497 = L3_35678; ({ const Value t68498[] = {Value(function(w4192, "", 2, {notes_35674, L3_35678, roofs_35680}, 2))}; invoke(t68497, NM(21), SITE(42029), t68498, uint32_t(1)); }); });
}

for (Walk t68499(L3_35678); t68499.next();) { Value q2_35709 = t68499.now();
{
if (truthy(({ const Value t68501 = ({ const Value t68500 = get(q2_35709, NM(1756), SITE(42030)); truthy(t68500) ? t68500 : get(q2_35709, NM(877), SITE(42031)); }); truthy(t68501) ? t68501 : get(q2_35709, NM(1300), SITE(42032)); }))) {
continue;
}
Value roof5_35710 = ({ const Value t68502 = roofs_35680; ({ const Value t68503[] = {q2_35709}; invoke(t68502, NM(191), SITE(42033), t68503, uint32_t(1)); }); }); double mid5_35711 = (num(({ Value t68504 = get(q2_35709, NM(237), SITE(42034)); add(t68504, get(q2_35709, NM(238), SITE(42035))); })) / 2.0); bool foot8_35712 = (({ Value t68507 = get(q2_35709, NM(239), SITE(42036)); less(t68507, ({ Value t68506 = get(q2_35709, NM(251), SITE(42037)); add(t68506, ({ const Value t68505 = get(H6_35675, NM(203), SITE(42038)); !t68505.none() ? t68505 : Value(1.35); })); }), 0); }) || ((((((({ Value t68508 = get(H6_35675, NM(203), SITE(42039)); equal(t68508, ({ 0.0; undefined; })); }) && ({ Value t68509 = get(q2_35709, NM(239), SITE(42040)); less(t68509, add(get(q2_35709, NM(251), SITE(42041)), Value(3.4)), 0); })) && less(get(q2_35709, NM(197), SITE(42042)), Value(4.0), 1)) && less(get(q2_35709, NM(4), SITE(42043)), Value(4.0), 1)) && !truthy(get(q2_35709, NM(1757), SITE(42044)))) && f4191(q2_35709)) && !truthy(({ const Value t68510 = l_35677; ({ const Value t68511[] = {Value(function(w4196, "", 1, {q2_35709}, 2))}; invoke(t68510, NM(55), SITE(42045), t68511, uint32_t(1)); }); }))));
if (truthy(get(q2_35709, NM(1757), SITE(42046)))) {
{
Value s2_35717 = ({ const Value t68512[] = {q2_35709, null, TX(2460)}; call(G.make4_3682, undefined, t68512, uint32_t(3)); });
(void)({ const bool t68513 = true; set(s2_35717, NM(600), Value(t68513), SITE(42047)); t68513; });
(void)({ const Value t68514 = l_35677; ({ const Value t68515[] = {s2_35717}; invoke(t68514, NM(2), SITE(42048), t68515, uint32_t(1)); }); });
continue;
}
}
Value on13_35713 = ({ const Value t68516 = l_35677; ({ const Value t68517[] = {Value(function(w4197, "", 1, {q2_35709, Value(mid5_35711)}, 2))}; invoke(t68516, NM(1758), SITE(42049), t68517, uint32_t(1)); }); });
if (truthy(({ const Value t68520 = on13_35713; !truthy(t68520) ? t68520 : Value(!truthy(({ const Value t68519 = ({ const Value t68518 = roof5_35710; !truthy(t68518) ? t68518 : Value(foot8_35712); }); !truthy(t68519) ? t68519 : Value(less(get(q2_35709, NM(4), SITE(42050)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_35709, NM(4), SITE(42051)), Value(0.25), 1) && less(get(q2_35709, NM(4), SITE(42052)), Value(4.0), 0)) && less(get(q2_35709, NM(197), SITE(42053)), Value(0.4), 1)) && less(get(q2_35709, NM(197), SITE(42054)), Value(3.4), 0)) && less(lengthOf(get(q2_35709, NM(236), SITE(42055)), SITE(42056)), Value(7.0), 0)) && ({ Value t68521 = get(q2_35709, NM(4), SITE(42057)); less(t68521, Value((num(get(on13_35713, NM(4), SITE(42058))) * 0.6)), 0); })) && less(({ const Value t68522[] = {get(q2_35709, NM(154), SITE(42059)), get(on13_35713, NM(154), SITE(42060))}; call(G.far4_3676, undefined, t68522, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_35709, NM(176), SITE(42061)), Value(0.8), 1)) && !({ Value t68523 = get(q2_35709, NM(239), SITE(42062)); less(t68523, add(get(on13_35713, NM(239), SITE(42063)), Value(0.35)), 0); }))) {
(void)({ const Value t68524 = get(on13_35713, NM(269), SITE(42064)); ({ const Value t68525[] = {q2_35709}; invoke(t68524, NM(2), SITE(42065), t68525, uint32_t(1)); }); });
}
if (((({ Value t68526 = get(q2_35709, NM(4), SITE(42066)); less(t68526, Value((0.8 * num(get(on13_35713, NM(4), SITE(42067))))), 1); }) && ({ Value t68527 = get(q2_35709, NM(197), SITE(42068)); less(t68527, Value((0.4 * num(get(on13_35713, NM(197), SITE(42069))))), 0); })) && less(get(q2_35709, NM(176), SITE(42070)), Value(0.9), 1))) {
(void)({ const Value t68529 = add(({ const Value t68528 = get(on13_35713, NM(864), SITE(42071)); truthy(t68528) ? t68528 : Value(0.0); }), Value(1.0)); set(on13_35713, NM(864), t68529, SITE(42072)); t68529; });
}
({ const Value t68530 = on13_35713; const Value t68532 = get(t68530, NM(1607), SITE(42073)); const double t68533 = (num(t68532) + 1.0); set(t68530, NM(1607), Value(t68533), SITE(42074)); t68533; });
continue;
}
}
if (((less(get(q2_35709, NM(176), SITE(42075)), Value(0.5), 0) && less(lengthOf(get(q2_35709, NM(236), SITE(42076)), SITE(42077)), Value(4.0), 1)) && less(get(q2_35709, NM(4), SITE(42078)), Value(2.0), 1))) {
{
Value s2_35719 = ({ const Value t68534 = l_35677; ({ const Value t68535[] = {Value(function(w4198, "", 1, {q2_35709}, 2))}; invoke(t68534, NM(1758), SITE(42079), t68535, uint32_t(1)); }); });
if (truthy(({ const Value t68536 = s2_35719; !truthy(t68536) ? t68536 : Value(!truthy(get(s2_35719, NM(1196), SITE(42080)))); }))) {
{
(void)({ const Value t68537 = q2_35709; set(s2_35719, NM(1196), t68537, SITE(42081)); t68537; });
continue;
}
}
}
}
if (foot8_35712) {
{
if (!f4191(q2_35709)) {
{
if ((((less(get(q2_35709, NM(4), SITE(42082)), Value(0.9), 1) && less(get(q2_35709, NM(4), SITE(42083)), Value(2.2), 0)) && less(get(q2_35709, NM(197), SITE(42084)), Value(5.0), 1)) && less(get(q2_35709, NM(176), SITE(42085)), Value(0.5), 1))) {
(void)({ const Value t68538 = l_35677; ({ const Value t68539[] = {({ const Value t68540[] = {q2_35709, null, TX(1829)}; call(G.make4_3682, undefined, t68540, uint32_t(3)); })}; invoke(t68538, NM(2), SITE(42086), t68539, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t68541 = l_35677; ({ const Value t68542[] = {({ const Value t68543[] = {q2_35709, roof5_35710, TX(65)}; call(G.make4_3682, undefined, t68543, uint32_t(3)); })}; invoke(t68541, NM(2), SITE(42087), t68542, uint32_t(1)); }); });
continue;
}
}
Value under14_35714 = ({ const Value t68544 = l_35677; ({ const Value t68545[] = {Value(function(w4199, "", 1, {q2_35709}, 2))}; invoke(t68544, NM(1758), SITE(42088), t68545, uint32_t(1)); }); });
const Value t68546 = listOf(f4195(mid5_35711, l_35677)); Value t_35715 = element(t68546, 0.0);
if (truthy(({ const Value t68549 = ({ const Value t68548 = ({ const Value t68547 = under14_35714; !truthy(t68547) ? t68547 : Value(less(get(q2_35709, NM(4), SITE(42089)), Value(0.35), 1)); }); !truthy(t68548) ? t68548 : Value(less(get(q2_35709, NM(197), SITE(42090)), Value(0.5), 1)); }); !truthy(t68549) ? t68549 : Value(less(get(q2_35709, NM(176), SITE(42091)), Value(0.4), 1)); }))) {
{
if ((({ Value t68550 = get(q2_35709, NM(240), SITE(42092)); less(t68550, Value((num(t_35715) - 0.15)), 0); }) && !truthy(({ const Value t68555 = ({ const Value t68553 = ({ const Value t68552 = ({ const Value t68551 = get(under14_35714, NM(264), SITE(42093)); !truthy(t68551) ? t68551 : Value(less(get(q2_35709, NM(4), SITE(42094)), Value(0.8), 1)); }); !truthy(t68552) ? t68552 : Value(less(get(q2_35709, NM(4), SITE(42095)), Value(7.0), 0)); }); !truthy(t68553) ? t68553 : Value(less(get(q2_35709, NM(197), SITE(42096)), Value(0.7), 1)); }); !truthy(t68555) ? t68555 : Value(({ Value t68554 = get(q2_35709, NM(240), SITE(42097)); less(t68554, add(get(under14_35714, NM(240), SITE(42098)), Value(0.3)), 1); })); })))) {
{
({ const Value t68556 = under14_35714; const Value t68558 = get(t68556, NM(1607), SITE(42099)); const double t68559 = (num(t68558) + 1.0); set(t68556, NM(1607), Value(t68559), SITE(42100)); t68559; });
continue;
}
}
if (((((((((!truthy(get(under14_35714, NM(264), SITE(42101))) && equal(lengthOf(get(q2_35709, NM(236), SITE(42102)), SITE(42103)), Value(4.0))) && equal(lengthOf(get(under14_35714, NM(236), SITE(42104)), SITE(42105)), Value(4.0))) && less(get(q2_35709, NM(176), SITE(42106)), Value(0.97), 1)) && less(get(under14_35714, NM(176), SITE(42107)), Value(0.97), 1)) && less(({ const Value t68560[] = {Value(({ Value t68561 = get(q2_35709, NM(237), SITE(42108)); (num(t68561) - num(get(under14_35714, NM(237), SITE(42109)))); }))}; call(G.abs10_3670, undefined, t68560, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t68562[] = {Value(({ Value t68563 = get(q2_35709, NM(238), SITE(42110)); (num(t68563) - num(get(under14_35714, NM(238), SITE(42111)))); }))}; call(G.abs10_3670, undefined, t68562, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t68564[] = {Value(({ Value t68565 = get(q2_35709, NM(239), SITE(42112)); (num(t68565) - num(get(under14_35714, NM(240), SITE(42113)))); }))}; call(G.abs10_3670, undefined, t68564, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t68566[] = {get(q2_35709, NM(154), SITE(42114)), get(under14_35714, NM(154), SITE(42115))}; call(G.far4_3676, undefined, t68566, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t68567 = under14_35714; needObject(t68567); Value x02_35723 = get(t68567, NM(237), SITE(42116)); Value x12_35724 = get(t68567, NM(238), SITE(42117)); Value y02_35725 = get(t68567, NM(239), SITE(42118));
(void)({ const Value t68568 = listed({listed({x02_35723, y02_35725}), listed({x12_35724, y02_35725}), listed({x12_35724, get(q2_35709, NM(240), SITE(42119))}), listed({x02_35723, get(q2_35709, NM(240), SITE(42120))})}); set(under14_35714, NM(236), t68568, SITE(42121)); t68568; });
(void)({ const Value t68569 = get(q2_35709, NM(240), SITE(42122)); set(under14_35714, NM(240), t68569, SITE(42123)); t68569; });
(void)({ const double t68570 = (num(get(q2_35709, NM(240), SITE(42124))) - num(y02_35725)); set(under14_35714, NM(197), Value(t68570), SITE(42125)); t68570; });
(void)({ const double t68572 = ({ Value t68571 = get(under14_35714, NM(4), SITE(42126)); (num(t68571) * num(get(under14_35714, NM(197), SITE(42127)))); }); set(under14_35714, NM(631), Value(t68572), SITE(42128)); t68572; });
(void)({ const Value t68574 = add(({ const Value t68573 = get(under14_35714, NM(864), SITE(42129)); truthy(t68573) ? t68573 : Value(0.0); }), Value(1.0)); set(under14_35714, NM(864), t68574, SITE(42130)); t68574; });
if (truthy(roof5_35710)) {
(void)({ const Value t68575 = roof5_35710; set(under14_35714, NM(264), t68575, SITE(42131)); t68575; });
}
continue;
}
}
Value s2_35722 = ({ const Value t68576[] = {q2_35709, roof5_35710, TX(2461)}; call(G.make4_3682, undefined, t68576, uint32_t(3)); });
(void)({ const Value t68577 = under14_35714; set(s2_35722, NM(900), t68577, SITE(42132)); t68577; });
(void)({ const Value t68578 = l_35677; ({ const Value t68579[] = {s2_35722}; invoke(t68578, NM(2), SITE(42133), t68579, uint32_t(1)); }); });
continue;
}
}
{
Value s2_35726 = ({ const bool t68582 = (((!truthy(under14_35714) && equal(lengthOf(get(q2_35709, NM(236), SITE(42134)), SITE(42135)), Value(4.0))) && less(get(q2_35709, NM(197), SITE(42136)), Value(2.0), 1)) && less(get(q2_35709, NM(4), SITE(42137)), Value(4.0), 1)); !t68582 ? Value(t68582) : ({ const Value t68580 = l_35677; ({ const Value t68581[] = {Value(function(w4200, "", 1, {q2_35709}, 2))}; invoke(t68580, NM(1758), SITE(42138), t68581, uint32_t(1)); }); }); });
if (truthy(s2_35726)) {
{
(void)({ const Value t68583 = listed({listed({get(q2_35709, NM(237), SITE(42139)), get(s2_35726, NM(240), SITE(42140))}), listed({get(q2_35709, NM(238), SITE(42141)), get(s2_35726, NM(240), SITE(42142))}), listed({get(q2_35709, NM(238), SITE(42143)), get(q2_35709, NM(240), SITE(42144))}), listed({get(q2_35709, NM(237), SITE(42145)), get(q2_35709, NM(240), SITE(42146))})}); set(q2_35709, NM(236), t68583, SITE(42147)); t68583; });
(void)({ const Value t68584 = get(s2_35726, NM(240), SITE(42148)); set(q2_35709, NM(239), t68584, SITE(42149)); t68584; });
(void)({ const double t68586 = ({ Value t68585 = get(q2_35709, NM(240), SITE(42150)); (num(t68585) - num(get(q2_35709, NM(239), SITE(42151)))); }); set(q2_35709, NM(197), Value(t68586), SITE(42152)); t68586; });
Value e_35728 = ({ const Value t68587[] = {q2_35709, null, TX(2461)}; call(G.make4_3682, undefined, t68587, uint32_t(3)); });
(void)({ const Value t68588 = s2_35726; set(e_35728, NM(900), t68588, SITE(42153)); t68588; });
(void)({ const Value t68589 = l_35677; ({ const Value t68590[] = {e_35728}; invoke(t68589, NM(2), SITE(42154), t68590, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_35709, NM(197), SITE(42155)), Value(2.6), 1) && less(get(q2_35709, NM(4), SITE(42156)), Value(2.4), 1)) && ({ Value t68591 = get(q2_35709, NM(4), SITE(42157)); less(t68591, Value((1.45 * num(get(q2_35709, NM(197), SITE(42158))))), 0); })) && less(get(q2_35709, NM(176), SITE(42159)), Value(0.55), 1)) && !truthy(get(H6_35675, NM(600), SITE(42160))))) {
{
(void)({ const Value t68592 = l_35677; ({ const Value t68593[] = {({ const Value t68594[] = {q2_35709, roof5_35710, TX(2153)}; call(G.make4_3682, undefined, t68594, uint32_t(3)); })}; invoke(t68592, NM(2), SITE(42161), t68593, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t68598 = ((less(get(q2_35709, NM(4), SITE(42162)), Value(1.4), 1) && ({ Value t68595 = get(q2_35709, NM(197), SITE(42163)); less(t68595, Value((truthy(get(H6_35675, NM(600), SITE(42164))) ? 0.3 : 0.8)), 1); })) && ({ Value t68596 = get(q2_35709, NM(176), SITE(42165)); less(t68596, Value((truthy(get(H6_35675, NM(600), SITE(42166))) ? 0.3 : 0.6)), 1); })); !t68598 ? Value(t68598) : ({ const Value t68597 = get(H6_35675, NM(600), SITE(42167)); truthy(t68597) ? t68597 : Value(!truthy(get(q2_35709, NM(15), SITE(42168)))); }); }))) {
{
Value s2_35729 = ({ const Value t68599[] = {q2_35709, null, TX(2460)}; call(G.make4_3682, undefined, t68599, uint32_t(3)); });
(void)({ const bool t68600 = true; set(s2_35729, NM(600), Value(t68600), SITE(42169)); t68600; });
(void)({ const Value t68601 = l_35677; ({ const Value t68602[] = {s2_35729}; invoke(t68601, NM(2), SITE(42170), t68602, uint32_t(1)); }); });
}
}
}
}
if (({ Value t68604 = lengthOf(l_35677, SITE(42171)); less(t68604, ({ const Value t68603 = get(H6_35675, NM(3), SITE(42172)); truthy(t68603) ? t68603 : Value(64.0); }), 1); })) {
{
Value base10_35730 = ({ const Value t68605[] = {({ const Value t68606 = l_35677; ({ const Value t68607[] = {Value(function(w4201, "", 1, {}, 2))}; invoke(t68606, NM(16), SITE(42173), t68607, uint32_t(1)); }); })}; construct(global(NM(472), SITE(42174)), t68605, uint32_t(1)); }); Value k_35731 = ({ const Value t68612 = ({ const Value t68610 = ({ const Value t68608 = l_35677; ({ const Value t68609[] = {Value(function(w4202, "", 1, {base10_35730}, 2))}; invoke(t68608, NM(52), SITE(42175), t68609, uint32_t(1)); }); }); ({ const Value t68611[] = {Value(function(w4203, "", 2, {}, 2))}; invoke(t68610, NM(67), SITE(42176), t68611, uint32_t(1)); }); }); ({ const Value t68613[] = {Value(0.0), Value(({ Value t68615 = lengthOf(l_35677, SITE(42177)); (num(t68615) - num(({ const Value t68614 = get(H6_35675, NM(3), SITE(42178)); truthy(t68614) ? t68614 : Value(64.0); }))); }))}; invoke(t68612, NM(226), SITE(42179), t68613, uint32_t(2)); }); });
Value out10_35732 = ({ const Value t68616[] = {k_35731}; construct(global(NM(472), SITE(42180)), t68616, uint32_t(1)); });
{ Value i_35737 = lengthOf(l_35677, SITE(42181));
for (; truthy(({ const double t68618 = num(i_35737); i_35737 = Value((t68618 - 1.0)); t68618; })); ) {
if (truthy(({ const Value t68619 = out10_35732; ({ const Value t68620[] = {element(l_35677, i_35737)}; invoke(t68619, NM(57), SITE(42182), t68620, uint32_t(1)); }); }))) {
(void)({ const Value t68621 = l_35677; ({ const Value t68622[] = {i_35737, Value(1.0)}; invoke(t68621, NM(333), SITE(42183), t68622, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_35675, NM(132), SITE(42184)))) {
{
for (Walk t68623(l_35677); t68623.next();) { Value s2_35738 = t68623.now();
if ((equal(get(s2_35738, NM(1759), SITE(42185)), TX(65)) && less(get(s2_35738, NM(239), SITE(42186)), Value(0.5), 1))) {
{
Value q2_35739 = ({ const Value t68624 = l_35677; ({ const Value t68625[] = {Value(function(w4204, "", 1, {s2_35738}, 2))}; invoke(t68624, NM(370), SITE(42187), t68625, uint32_t(1)); }); });
if (truthy(q2_35739)) {
{
(void)({ const Value t68626 = TX(2461); set(s2_35738, NM(1759), t68626, SITE(42188)); t68626; });
(void)({ const Value t68627 = q2_35739; set(s2_35738, NM(900), t68627, SITE(42189)); t68627; });
}
}
}
}
}
}
}
for (Walk t68628(l_35677); t68628.next();) { Value s2_35741 = t68628.now();
{
(void)f4205(s2_35741, H6_35675);
(void)({ const Value t68629 = get(H6_35675, NM(132), SITE(42190)); set(s2_35741, NM(132), t68629, SITE(42191)); t68629; });
}
}
if (!truthy(get(H6_35675, NM(887), SITE(42192)))) {
{ Value i_35742 = lengthOf(l_35677, SITE(42193));
for (; truthy(({ const double t68631 = num(i_35742); i_35742 = Value((t68631 - 1.0)); t68631; })); ) {
{
Value s2_35743 = element(l_35677, i_35742); Value u_35744 = get(s2_35743, NM(900), SITE(42194));
if (truthy(({ const Value t68637 = ({ const Value t68636 = ({ const Value t68634 = ({ const Value t68632 = u_35744; !truthy(t68632) ? t68632 : Value(!truthy(get(u_35744, NM(264), SITE(42195)))); }); !truthy(t68634) ? t68634 : Value(({ Value t68633 = get(s2_35743, NM(887), SITE(42196)); less(t68633, get(u_35744, NM(887), SITE(42197)), 1); })); }); !truthy(t68636) ? t68636 : Value(({ Value t68635 = get(s2_35743, NM(4), SITE(42198)); less(t68635, Value((0.82 * num(get(u_35744, NM(4), SITE(42199))))), 1); })); }); !truthy(t68637) ? t68637 : Value(equal(get(u_35744, NM(56), SITE(42200)), TX(2462))); }))) {
(void)({ const Value t68638 = get(s2_35743, NM(887), SITE(42201)); set(u_35744, NM(887), t68638, SITE(42202)); t68638; });
}
}
} }
}
for (Walk t68639(l_35677); t68639.next();) { Value s2_35745 = t68639.now();
if (equal(get(s2_35745, NM(1759), SITE(42203)), TX(2461))) {
(void)f4217(s2_35745);
}
}
(void)f4218(l_35677);
if (truthy(get(H6_35675, NM(1760), SITE(42204)))) {
{
for (Walk t68640(l_35677); t68640.next();) { Value s2_35746 = t68640.now();
if (equal(get(s2_35746, NM(1759), SITE(42205)), TX(1829))) {
{
(void)({ const Value t68642 = ({ const Value t68641[] = {get(s2_35746, NM(121), SITE(42206)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t68641, uint32_t(3)); }); set(s2_35746, NM(121), t68642, SITE(42207)); t68642; });
(void)({ const double t68644 = ({ Value t68643 = get(H6_35675, NM(1760), SITE(42208)); (num(t68643) - num(get(s2_35746, NM(121), SITE(42209)))); }); set(s2_35746, NM(887), Value(t68644), SITE(42210)); t68644; });
}
}
}
}
}
for (Walk t68645(({ const Value t68646 = l_35677; invoke(t68646, NM(226), SITE(42211), nullptr, uint32_t(0)); })); t68645.next();) { Value s2_35747 = t68645.now();
{
Value a2_35748 = f4206(s2_35747);
if (truthy(a2_35748)) {
(void)({ const Value t68647 = l_35677; ({ const Value t68648[] = {a2_35748}; invoke(t68647, NM(2), SITE(42212), t68648, uint32_t(1)); }); });
}
}
}
(void)f4207(l_35677);
Value f3_35682 = made(SHAPE(629), {l_35677, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t68649(l_35677); t68649.next();) { Value s2_35749 = t68649.now();
{
(void)({ const double t68651 = ({ Value t68650 = get(f3_35682, NM(237), SITE(42213)); Jmin(num(t68650), num(get(s2_35749, NM(237), SITE(42214)))); }); set(f3_35682, NM(237), Value(t68651), SITE(42215)); t68651; });
(void)({ const double t68653 = ({ Value t68652 = get(f3_35682, NM(238), SITE(42216)); Jmax(num(t68652), num(get(s2_35749, NM(238), SITE(42217)))); }); set(f3_35682, NM(238), Value(t68653), SITE(42218)); t68653; });
(void)({ const double t68655 = ({ Value t68654 = get(f3_35682, NM(1761), SITE(42219)); Jmin(num(t68654), num(get(s2_35749, NM(121), SITE(42220)))); }); set(f3_35682, NM(1761), Value(t68655), SITE(42221)); t68655; });
(void)({ const double t68658 = ({ Value t68657 = get(f3_35682, NM(1762), SITE(42222)); Jmax(num(t68657), num(({ Value t68656 = get(s2_35749, NM(121), SITE(42223)); add(t68656, get(s2_35749, NM(887), SITE(42224))); }))); }); set(f3_35682, NM(1762), Value(t68658), SITE(42225)); t68658; });
}
}
return f3_35682;
}
// stand5 112805
Value f4400(Value K_36874, Value l_36875) { Globals& G = *now_; 
if (less(get(K_36874, NM(77), SITE(44027)), Value(0.0), 1)) {
{
if (equal(get(K_36874, NM(140), SITE(44028)), Value((-1.0)))) {
(void)({ Value t70665 = get(K_36874, NM(196), SITE(44031)); ({ const double t70664 = ({ const double t70663 = 0.0; set(get(K_36874, NM(151), SITE(44029)), NM(54), Value(t70663), SITE(44030)); t70663; }); set(t70665, NM(54), Value(t70664), SITE(44032)); t70664; }); });
}
return undefined;
}
}
for (Walk t70666(l_36875); t70666.next();) { Value q2_36876 = t70666.now();
if (({ double t70668 = std::floor(({ Value t70667 = add(get(q2_36876, NM(108), SITE(44033)), Value(5.0)); (num(t70667) / G.G11_3567); })); equal(Value(t70668), get(K_36874, NM(140), SITE(44034))); })) {
{
Value i0_36877 = lengthOf(get(K_36874, NM(196), SITE(44035)), SITE(44036));
(void)({ const Value t70669 = q2_36876; ({ const Value t70670[] = {K_36874, q2_36876}; invoke(t70669, NM(466), SITE(44037), t70670, uint32_t(2)); }); });
if (truthy(get(q2_36876, NM(380), SITE(44038)))) {
(void)({ Value t70671 = get(q2_36876, NM(108), SITE(44039)); f4401(K_36874, i0_36877, t70671, get(q2_36876, NM(232), SITE(44040)), (-0.95)); });
}
}
}
}
return undefined;
}
// on13 113581
Value f4477(Value e_37357, double i_37358, Value c2_37359, Value A3_37340, double X_37345) { 
Value p_37360 = f4476(e_37357, i_37358, A3_37340, X_37345);
(void)({ const Value t71637 = A3_37340; ({ const Value t71638[] = {p_37360, Value(0.38), c2_37359, Value(0.95)}; invoke(t71637, NM(853), SITE(44581), t71638, uint32_t(4)); }); });
(void)({ const Value t71639 = A3_37340; ({ const Value t71640[] = {p_37360, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t71639, NM(853), SITE(44582), t71640, uint32_t(4)); }); });
return undefined;
}
// lines2 113837
Value f4514(Value sc_37553, Value L3_37554, Value at15_37555, Value out10_37556) { Globals& G = *now_; 
Value w_37557 = get(sc_37553, NM(4), SITE(44881)); Value land2_37558 = get(sc_37553, NM(78), SITE(44882)); Value V4_37559 = Value(array()); Value S03_37560 = get(out10_37556, NM(77), SITE(44883)); Value S110_37561 = add(S03_37560, get(out10_37556, NM(58), SITE(44884)));
if (truthy(({ const Value t72032 = get(land2_37558, NM(874), SITE(44885)); truthy(t72032) ? t72032 : get(get(w_37557, NM(78), SITE(44886)), NM(874), SITE(44887)); }))) {
return undefined;
}
for (Walk t72033(listed({Value(true), Value(false)})); t72033.next();) { Value pole2_37562 = t72033.now();
{
double gap3_37563 = (truthy(pole2_37562) ? 46.0 : 300.0); double z_37564 = (truthy(pole2_37562) ? 59.0 : 150.0);
{ double i_37573 = (std::floor((num(S03_37560) / gap3_37563)) - 1.0);
for (; less(Value((i_37573 * gap3_37563)), S110_37561, 0); (i_37573 = (i_37573 + 1.0))) {
{
Value a2_37574 = f4515(i_37573, w_37557, gap3_37563, pole2_37562, sc_37553, land2_37558, z_37564, out10_37556);
if (((!truthy(a2_37574) || less(get(a2_37574, NM(108), SITE(44888)), S03_37560, 0)) || less(get(a2_37574, NM(108), SITE(44889)), S110_37561, 3))) {
continue;
}
Value b_37575 = f4515((i_37573 + 1.0), w_37557, gap3_37563, pole2_37562, sc_37553, land2_37558, z_37564, out10_37556);
if ((!truthy(b_37575) && !truthy(f4515((i_37573 - 1.0), w_37557, gap3_37563, pole2_37562, sc_37553, land2_37558, z_37564, out10_37556)))) {
continue;
}
Value P15_37576 = ({ Obj* t72035 = object(2); copyInto(t72035, get(a2_37574, NM(236), SITE(44890))); t72035->put(NM(215), get(a2_37574, NM(197), SITE(44891))); Value{t72035}; });
if (truthy(pole2_37562)) {
{
Value col_37577 = ({ const Value t72036 = sc_37553; ({ const Value t72037[] = {G.WOOD5_3799, Value(0.3)}; invoke(t72036, NM(296), SITE(44892), t72037, uint32_t(2)); }); }); double T5_37578 = 8.5;
(void)({ const Value t72038 = sc_37553; ({ const Value t72039[] = {L3_37554, P15_37576, at15_37555, get(a2_37574, NM(137), SITE(44893)), Value(0.26), Value(T5_37578), Value(0.26), col_37577}; invoke(t72038, NM(913), SITE(44894), t72039, uint32_t(8)); }); });
(void)({ const Value t72040 = sc_37553; ({ const Value t72041[] = {L3_37554, P15_37576, at15_37555, get(a2_37574, NM(137), SITE(44895)), Value(1.9), Value(0.12), Value(0.12), col_37577, Value((T5_37578 * 0.93))}; invoke(t72040, NM(913), SITE(44896), t72041, uint32_t(9)); }); });
if (truthy(b_37575)) {
for (Walk t72042(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t72042.next();) { const Value t72043 = listOf(t72042.now()); Value v_37579 = element(t72043, 0.0); Value y_37580 = element(t72043, 1.0);
(void)({ Value t72048 = ({ const Value t72044[] = {sc_37553, out10_37556, get(a2_37574, NM(108), SITE(44897)), add(get(a2_37574, NM(137), SITE(44898)), v_37579), ({ Value t72045 = get(a2_37574, NM(197), SITE(44899)); add(t72045, Value((T5_37578 * num(y_37580)))); })}; call(G.place5_3806, undefined, t72044, uint32_t(5)); }); f4511(V4_37559, t72048, ({ const Value t72046[] = {sc_37553, out10_37556, get(b_37575, NM(108), SITE(44900)), add(get(b_37575, NM(137), SITE(44901)), v_37579), ({ Value t72047 = get(b_37575, NM(197), SITE(44902)); add(t72047, Value((T5_37578 * num(y_37580)))); })}; call(G.place5_3806, undefined, t72046, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_37581 = (num(get(a2_37574, NM(197), SITE(44903))) - 1.0); Value e_37582 = listed({({ Value t72051 = get(P15_37576, NM(7), SITE(44904)); add(t72051, Value(({ Value t72050 = get(P15_37576, NM(154), SITE(44905)); (num(t72050) * num(({ const Value t72049[] = {get(a2_37574, NM(236), SITE(44906)), get(a2_37574, NM(137), SITE(44907))}; call(G.bow2_3387, undefined, t72049, uint32_t(2)); }))); }))); }), Value((f3_37581 - num(get(out10_37556, NM(8), SITE(44908))))), ({ Value t72054 = get(P15_37576, NM(133), SITE(44909)); add(t72054, Value(({ Value t72053 = get(P15_37576, NM(140), SITE(44910)); (num(t72053) * num(({ const Value t72052[] = {get(a2_37574, NM(236), SITE(44911)), get(a2_37574, NM(137), SITE(44912))}; call(G.bow2_3387, undefined, t72052, uint32_t(2)); }))); }))); })}); double T5_37583 = 46.0;
for (Walk t72055(listed({listed({get(P15_37576, NM(154), SITE(44913)), get(P15_37576, NM(140), SITE(44914))}), listed({get(P15_37576, NM(140), SITE(44915)), Value((-num(get(P15_37576, NM(154), SITE(44916)))))})})); t72055.next();) { const Value t72056 = listOf(t72055.now()); Value dx_37584 = element(t72056, 0.0); Value dz_37585 = element(t72056, 1.0);
{
double r_37586 = 8.6;
(void)({ const Value t72057[] = {V4_37559, f4516((-1.0), 0.0, e_37582, dx_37584, r_37586, dz_37585), f4516(1.0, 0.0, e_37582, dx_37584, r_37586, dz_37585), f4516(1.0, T5_37583, e_37582, dx_37584, r_37586, dz_37585), f4516((-1.0), T5_37583, e_37582, dx_37584, r_37586, dz_37585), element(G.PYLON_3803, 0.0), Value(0.0), element(G.PYLON_3803, 1.0), Value(1.0)}; call(G.quad_3805, undefined, t72057, uint32_t(9)); });
}
}
if (truthy(b_37575)) {
for (Walk t72058(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t72058.next();) { const Value t72059 = listOf(t72058.now()); Value v_37590 = element(t72059, 0.0); Value y_37591 = element(t72059, 1.0);
(void)({ Value t72062 = ({ const Value t72060[] = {sc_37553, out10_37556, get(a2_37574, NM(108), SITE(44917)), add(get(a2_37574, NM(137), SITE(44918)), v_37590), add(get(a2_37574, NM(197), SITE(44919)), y_37591)}; call(G.place5_3806, undefined, t72060, uint32_t(5)); }); f4511(V4_37559, t72062, ({ const Value t72061[] = {sc_37553, out10_37556, get(b_37575, NM(108), SITE(44920)), add(get(b_37575, NM(137), SITE(44921)), v_37590), add(get(b_37575, NM(197), SITE(44922)), y_37591)}; call(G.place5_3806, undefined, t72061, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t72063[] = {sc_37553, out10_37556, V4_37559}; call(G.hang_3804, undefined, t72063, uint32_t(3)); });
return undefined;
}
// cliffs 114072
Value f4544(Value sc_37771, Value L3_37772, Value P15_37773, Value at15_37774, Value D10_37775) { Globals& G = *now_; 
Value w_37776 = get(sc_37771, NM(4), SITE(45088)); Value sd_37777 = get(w_37776, NM(131), SITE(45089)); double s0_37778 = Jmod(num(get(element(P15_37773, 0.0), NM(77), SITE(45090))), 4000.0);
for (Keys t72335(G.CLIFFS_688); t72335.next();) { Value name_37779 = t72335.now();
{
Value C6_37780 = element(G.CLIFFS_688, name_37779); Value on13_37781 = ({ const Value t72336 = P15_37773; ({ const Value t72337[] = {Value(function(w4545, "", 1, {w_37776, name_37779}, 2))}; invoke(t72336, NM(16), SITE(45091), t72337, uint32_t(1)); }); });
if (less(({ const Value t72338 = global(NM(14), SITE(45092)); ({ Arr* t72339 = array(1); spread(t72339, on13_37781); const Value t72339r = invoke(t72338, NM(303), SITE(45093), t72339->a, uint32_t(t72339->n)); keep(t72339); t72339r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t72340(listed({Value((-1.0)), Value(1.0)})); t72340.next();) { Value side7_37784 = t72340.now();
for (Keys t72341(get(C6_37780, NM(153), SITE(45094))); t72341.next();) { Value key7_37785 = t72341.now();
{
double z_37786 = num(key7_37785); Value top3_37787 = ({ const Value t72342 = D10_37775; ({ const Value t72343[] = {Value(function(w4547, "", 1, {Value(z_37786)}, 2))}; invoke(t72342, NM(460), SITE(45095), t72343, uint32_t(1)); }); }); Value far7_37788 = element(D10_37775, top3_37787); Value near13_37789 = element(D10_37775, (num(top3_37787) - 1.0));
if (less(top3_37787, Value(1.0), 0)) {
continue;
}
Value l_37790 = ({ const Value t72344 = P15_37773; ({ const Value t72345[] = {Value(function(w4548, "", 2, {on13_37781, C6_37780, sd_37777, side7_37784, Value(z_37786), far7_37788, sc_37771, near13_37789, at15_37774}, 2))}; invoke(t72344, NM(16), SITE(45096), t72345, uint32_t(1)); }); });
{ double i_37818 = 0.0;
for (; ({ double t72347 = (i_37818 + 1.0); less(Value(t72347), lengthOf(l_37790, SITE(45097)), 0); }); (i_37818 = (i_37818 + 1.0))) {
{
double i0_37819 = i_37818; Value a2_37820 = element(l_37790, i_37818); Value b_37821 = element(l_37790, (i_37818 + 1.0));
if (((!truthy(a2_37820) || !truthy(b_37821)) || (({ Value t72350 = ({ double t72349 = ({ Value t72348 = get(a2_37820, NM(197), SITE(45098)); (num(t72348) - num(get(a2_37820, NM(203), SITE(45099)))); }); add(Value(t72349), get(b_37821, NM(197), SITE(45100))); }); (num(t72350) - num(get(b_37821, NM(203), SITE(45101)))); }) < 5.0))) {
continue;
}
Value c2_37822 = ({ const Value t72351 = sc_37771; ({ const Value t72352[] = {get(C6_37780, NM(188), SITE(45102)), Value(0.3)}; invoke(t72351, NM(296), SITE(45103), t72352, uint32_t(2)); }); }); Value N8_37824 = lengthOf(get(a2_37820, NM(231), SITE(45104)), SITE(45105));
Value ga_37828 = f4554(i_37818, sc_37771, l_37790, z_37786, side7_37784, sd_37777); Value gb_37829 = f4554((i_37818 + 1.0), sc_37771, l_37790, z_37786, side7_37784, sd_37777);

{ double j_37857 = 0.0;
for (; less(Value((j_37857 + 1.0)), N8_37824, 0); (j_37857 = (j_37857 + 1.0))) {
{
double ledge_37858 = double(i32(j_37857) & i32(1.0));
(void)({ Value t72366 = listed({({ Value t72354 = get(a2_37820, NM(231), SITE(45106)); element(t72354, j_37857); }), ({ Value t72355 = get(b_37821, NM(231), SITE(45107)); element(t72355, j_37857); }), ({ Value t72356 = get(b_37821, NM(231), SITE(45108)); element(t72356, (j_37857 + 1.0)); }), ({ Value t72357 = get(a2_37820, NM(231), SITE(45109)); element(t72357, (j_37857 + 1.0)); })}); Value t72367 = listed({({ double t72358 = i_37818; f4556(t72358, j_37857, ledge_37858, l_37790, sd_37777, z_37786, N8_37824, i0_37819, ga_37828, gb_37829, c2_37822); }), ({ double t72359 = (i_37818 + 1.0); f4556(t72359, j_37857, ledge_37858, l_37790, sd_37777, z_37786, N8_37824, i0_37819, ga_37828, gb_37829, c2_37822); }), ({ double t72360 = (i_37818 + 1.0); f4556(t72360, (j_37857 + 1.0), ledge_37858, l_37790, sd_37777, z_37786, N8_37824, i0_37819, ga_37828, gb_37829, c2_37822); }), ({ double t72361 = i_37818; f4556(t72361, (j_37857 + 1.0), ledge_37858, l_37790, sd_37777, z_37786, N8_37824, i0_37819, ga_37828, gb_37829, c2_37822); })}); f4558(t72366, t72367, 16.0, listed({({ double t72362 = i_37818; f4553(t72362, j_37857, s0_37778, l_37790, P15_37773, N8_37824); }), ({ double t72363 = (i_37818 + 1.0); f4553(t72363, j_37857, s0_37778, l_37790, P15_37773, N8_37824); }), ({ double t72364 = (i_37818 + 1.0); f4553(t72364, (j_37857 + 1.0), s0_37778, l_37790, P15_37773, N8_37824); }), ({ double t72365 = i_37818; f4553(t72365, (j_37857 + 1.0), s0_37778, l_37790, P15_37773, N8_37824); })}), side7_37784, L3_37772); });
}
} }
(void)({ Value t72370 = listed({({ Value t72368 = get(a2_37820, NM(231), SITE(45110)); element(t72368, (num(N8_37824) - 1.0)); }), ({ Value t72369 = get(b_37821, NM(231), SITE(45111)); element(t72369, (num(N8_37824) - 1.0)); }), get(b_37821, NM(121), SITE(45112)), get(a2_37820, NM(121), SITE(45113))}); Value t72371 = listed({ga_37828, gb_37829, gb_37829, ga_37828}); f4558(t72370, t72371, 4.0, listed({f4557(i_37818, (z_37786 - 60.0), side7_37784, s0_37778, l_37790, P15_37773), f4557((i_37818 + 1.0), (z_37786 - 60.0), side7_37784, s0_37778, l_37790, P15_37773), f4557((i_37818 + 1.0), z_37786, side7_37784, s0_37778, l_37790, P15_37773), f4557(i_37818, z_37786, side7_37784, s0_37778, l_37790, P15_37773)}), side7_37784, L3_37772); });
}
} }
}
}
}
}
}
return undefined;
}
// function 114075
Value w4546(const Call& c) { (void)c;   const Value name_37779 = c.fn->held_()[0];  Value R4_37783 = c[0]; 
return Value((truthy(element(R4_37783, name_37779)) ? 1.0 : 0.0));
}
// leaf4 114100
Value f4554(double i2_37838, Value sc_37771, Value l_37790, double z_37786, Value side7_37784, Value sd_37777) { 
return ({ const Value t72410 = ({ const Value t72406 = sc_37771; ({ const Value t72407[] = {({ const Value t72408 = sc_37771; ({ const Value t72409[] = {get(element(l_37790, i2_37838), NM(77), SITE(45136)), Value(z_37786), side7_37784}; invoke(t72408, NM(1437), SITE(45137), t72409, uint32_t(3)); }); }), Value(0.5)}; invoke(t72406, NM(296), SITE(45138), t72407, uint32_t(2)); }); }); ({ const Value t72411[] = {Value(function(w4555, "", 1, {sd_37777, l_37790, Value(i2_37838), Value(z_37786)}, 2))}; invoke(t72410, NM(16), SITE(45139), t72411, uint32_t(1)); }); });
}
// at15 116865
Value f4583(Value l_38024, Value y_38025, Value base10_38011, double N8_38015) { Globals& G = *now_; 
Value i_38026 = ({ const Value t72597[] = {Value((num(y_38025) - num(base10_38011))), Value(0.0), Value((N8_38015 - 1.0))}; call(G.clamp4_224, undefined, t72597, uint32_t(3)); }); double a2_38027 = std::floor(num(i_38026));
return ({ const Value t72598[] = {element(l_38024, a2_38027), element(l_38024, Jmin((N8_38015 - 1.0), (a2_38027 + 1.0))), Value((num(i_38026) - a2_38027))}; call(G.mix3_225, undefined, t72598, uint32_t(3)); });
}
// draw 117108
Value w4632(const Call& c) { Globals& G = *now_; (void)c;   const Value o_38293 = c.fn->held_()[0]; const Value A3_38301 = c.fn->held_()[1];  Value c2_38304 = c[0]; Value k_38305 = c[1]; Value alone_38306 = c[2]; 
(void)({ const Value t72952 = c2_38304; invoke(t72952, NM(31), SITE(45441), nullptr, uint32_t(0)); });
(void)({ Value t72957 = get(o_38293, NM(1419), SITE(45442)); double t72958 = (((-num(get(A3_38301, NM(563), SITE(45443)))) * 100.0) * num(k_38305)); double t72959 = (100.0 * num(k_38305)); f1685(c2_38304, t72957, Value(t72958), Value(0.0), Value(t72959), made(SHAPE(676), {Value(1.0), get(o_38293, NM(282), SITE(45444)), Value(function(w4633, "tone", 1, {}, 2)), TX(330), ({ const Value t72955 = ({ const Value t72954 = ({ const Value t72953 = get(A3_38301, NM(388), SITE(45445)); truthy(t72953) ? t72953 : get(A3_38301, NM(1121), SITE(45446)); }); !truthy(t72954) ? t72954 : Value(!truthy(get(o_38293, NM(569), SITE(45447)))); }); !truthy(t72955) ? t72955 : Value(!truthy(alone_38306)); }), (truthy(get(o_38293, NM(1826), SITE(45451))) ? ({ const Value t72956[] = {get(o_38293, NM(1419), SITE(45448)), get(get(o_38293, NM(282), SITE(45449)), NM(154), SITE(45450))}; call(G.racer_1518, undefined, t72956, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t72960 = c2_38304; invoke(t72960, NM(38), SITE(45452), nullptr, uint32_t(0)); });
return undefined;
}
// on13 117661
Value f4749(Value z_38870, double x_38871, Value n3_38649, Value m3_38650, double M7_38644, Value ring7_38648) { Globals& G = *now_; 
double i_38872 = 0.0;
while ((({ double t74356 = i_38872; (t74356 < (num(n3_38649) - 2.0)); }) && less(f4721(Value((i_38872 + 1.0)), ring7_38648), z_38870, 0))) {
(i_38872 = (i_38872 + 1.0));
}
Value u_38873 = ({ const Value t74357[] = {Value(({ double t74359 = (num(z_38870) - num(f4721(Value(i_38872), ring7_38648))); (t74359 / ({ Value t74358 = f4721(Value((i_38872 + 1.0)), ring7_38648); (num(t74358) - num(f4721(Value(i_38872), ring7_38648))); })); }))}; call(G.clamp4_224, undefined, t74357, uint32_t(1)); });
return add(({ const Value t74360[] = {f4750(element(ring7_38648, i_38872), m3_38650, M7_38644, x_38871), f4750(element(ring7_38648, (i_38872 + 1.0)), m3_38650, M7_38644, x_38871), u_38873}; call(G.mix3_225, undefined, t74360, uint32_t(3)); }), Value(0.5));
}
// at15 117664
Value f4750(Value l_38875, Value m3_38650, double M7_38644, double x_38871) { Globals& G = *now_; 
{ double j_38876 = (num(m3_38650) - 1.0);
for (; (j_38876 > M7_38644); (j_38876 = (j_38876 - 1.0))) {
if (less(element(element(l_38875, (j_38876 - 1.0)), 0.0), Value(x_38871), 3)) {
return ({ const Value t74362[] = {element(element(l_38875, j_38876), 1.0), element(element(l_38875, (j_38876 - 1.0)), 1.0), Value(({ double t74364 = (x_38871 - num(element(element(l_38875, j_38876), 0.0))); (t74364 / Jmax(0.01, ({ Value t74363 = element(element(l_38875, (j_38876 - 1.0)), 0.0); (num(t74363) - num(element(element(l_38875, j_38876), 0.0))); }))); }))}; call(G.mix3_225, undefined, t74362, uint32_t(3)); });
}
} }
return element(element(l_38875, M7_38644), 1.0);
}
// U2 117697
Value f4758(Value p_38920, Value r_38908, double tw_38407, double kE_38409, double S37_38397, double sideY_38406, double th2_38408, double TT_38399) { 
return ({ Value t74378 = (truthy(r_38908) ? Value((-num(element(p_38920, 0.0)))) : element(p_38920, 0.0)); f4691(t74378, element(p_38920, 1.0), r_38908, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); });
}
// function 117817
Value w4782(const Call& c) { (void)c;     Value q2_39128 = c[0]; 
return Value((num(element(q2_39128, 1.0)) * 2.0));
}
// function 118002
Value w4814(const Call& c) { (void)c;     Value q2_39348 = c[0]; 
return Value((equal(get(q2_39348, NM(56), SITE(46284)), TX(46)) || equal(get(q2_39348, NM(56), SITE(46285)), TX(182))));
}
// lam 118110
Value w4825(const Call& c) { Globals& G = *now_; (void)c;     Value P15_39378 = c[0]; const Value t74597 = listOf(c[1]); Value a2_39379 = element(t74597, 0.0); Value b_39380 = element(t74597, 1.0); Value c2_39381 = element(t74597, 2.0); Value d_39382 = element(t74597, 3.0); Value parts4_39383 = c[2]; Value t74598 = c[3]; if (t74598.undef()) t74598 = Value(false); Value up6_39384 = t74598; Value t74599 = c[4]; if (t74599.undef()) t74599 = Value(1.2); Value r_39385 = t74599; Value t74600 = c[5]; if (t74600.undef()) t74600 = TX(1477); Value house7_39386 = t74600; 
(void)({ const Value t74601 = P15_39378; ({ const Value t74602[] = {({ Arr* t74603 = array(1); spread(t74603, ({ const Value t74604 = listed({a2_39379, b_39380, c2_39381, d_39382}); ({ const Value t74605[] = {Value(function(w4826, "", 1, {r_39385}, 2))}; invoke(t74604, NM(16), SITE(46306), t74605, uint32_t(1)); }); })); const Value t74603r = call(G.pp_3899, undefined, t74603->a, uint32_t(t74603->n)); keep(t74603); t74603r; }), house7_39386}; invoke(t74601, NM(121), SITE(46307), t74602, uint32_t(2)); }); });
(void)({ const Value t74606 = P15_39378; ({ const Value t74607[] = {({ Arr* t74608 = array(1); spread(t74608, ({ const Value t74609 = listed({a2_39379, b_39380, c2_39381, d_39382}); ({ const Value t74610[] = {Value(function(w4827, "", 1, {r_39385}, 2))}; invoke(t74609, NM(16), SITE(46308), t74610, uint32_t(1)); }); })); const Value t74608r = call(G.pp_3899, undefined, t74608->a, uint32_t(t74608->n)); keep(t74608); t74608r; }), Value(1.7), house7_39386, Value(1.0)}; invoke(t74606, NM(1847), SITE(46309), t74607, uint32_t(4)); }); });
Value l_39387 = ({ const Value t74613 = ({ const Value t74611 = parts4_39383; ({ const Value t74612[] = {TX(220)}; invoke(t74611, NM(20), SITE(46310), t74612, uint32_t(1)); }); }); ({ const Value t74614[] = {Value(function(w4828, "", 1, {}, 2))}; invoke(t74613, NM(16), SITE(46311), t74614, uint32_t(1)); }); }); Value all6_39388 = ({ const Value t74615 = l_39387; ({ const Value t74616[] = {Value(function(w4829, "", 2, {}, 2)), Value(0.0)}; invoke(t74615, NM(459), SITE(46312), t74616, uint32_t(2)); }); });
double t_39390 = 0.0;
for (Walk t74617(l_39387); t74617.next();) { const Value t74618 = listOf(t74617.now()); Value k_39398 = element(t74618, 0.0); Value n3_39399 = element(t74618, 1.0);
{
double t0_39400 = ({ double t74619 = t_39390; (t74619 + (truthy(t_39390) ? 0.012 : 0.0)); }); double t1_39401 = (t_39390 = ({ double t74620 = t_39390; (t74620 + (num(n3_39399) / num(all6_39388))); })); Value q2_39402 = (truthy(up6_39384) ? listed({f4830(0.0, t0_39400, a2_39379, b_39380, d_39382, c2_39381), f4830(1.0, t0_39400, a2_39379, b_39380, d_39382, c2_39381), f4830(1.0, t1_39401, a2_39379, b_39380, d_39382, c2_39381), f4830(0.0, t1_39401, a2_39379, b_39380, d_39382, c2_39381)}) : listed({f4830(t0_39400, 0.0, a2_39379, b_39380, d_39382, c2_39381), f4830(t1_39401, 0.0, a2_39379, b_39380, d_39382, c2_39381), f4830(t1_39401, 1.0, a2_39379, b_39380, d_39382, c2_39381), f4830(t0_39400, 1.0, a2_39379, b_39380, d_39382, c2_39381)})); Value e_39403 = ({ Arr* t74621 = array(1); spread(t74621, ({ const Value t74622 = q2_39402; ({ const Value t74623[] = {Value(function(w4831, "", 1, {r_39385}, 2))}; invoke(t74622, NM(16), SITE(46313), t74623, uint32_t(1)); }); })); const Value t74621r = call(G.pp_3899, undefined, t74621->a, uint32_t(t74621->n)); keep(t74621); t74621r; });
if (equal(k_39398, TX(1426))) {
continue;
}
(void)({ const Value t74624 = P15_39378; ({ const Value t74625[] = {k_39398, e_39403}; invoke(t74624, NM(272), SITE(46314), t74625, uint32_t(2)); }); });
if (truthy(({ const Value t74626[] = {P15_39378}; call(G.dim12_3909, undefined, t74626, uint32_t(1)); }))) {
{
double y02_39405 = num(({ const Value t74627 = global(NM(14), SITE(46315)); ({ Arr* t74628 = array(1); spread(t74628, ({ const Value t74629 = q2_39402; ({ const Value t74630[] = {Value(function(w4832, "", 1, {}, 2))}; invoke(t74629, NM(16), SITE(46316), t74630, uint32_t(1)); }); })); const Value t74628r = invoke(t74627, NM(302), SITE(46317), t74628->a, uint32_t(t74628->n)); keep(t74628); t74628r; }); })); double y12_39406 = num(({ const Value t74631 = global(NM(14), SITE(46318)); ({ Arr* t74632 = array(1); spread(t74632, ({ const Value t74633 = q2_39402; ({ const Value t74634[] = {Value(function(w4833, "", 1, {}, 2))}; invoke(t74633, NM(16), SITE(46319), t74634, uint32_t(1)); }); })); const Value t74632r = invoke(t74631, NM(303), SITE(46320), t74632->a, uint32_t(t74632->n)); keep(t74632); t74632r; }); }));
(void)({ const Value t74635 = P15_39378; ({ const Value t74636[] = {e_39403, Value(y02_39405), Value(y12_39406), listed({listed({Value(0.0), TX(1477), Value(0.32)}), listed({Value(0.45), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t74635, NM(1848), SITE(46321), t74636, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 118838
Value w4852(const Call& c) { (void)c;   const Value q2_39478 = c.fn->held_()[0]; const Value P15_39484 = c.fn->held_()[1];   
return ({ Value t74967; t74967 = ({ const Value t74968 = q2_39478; const Value t74969 = get(t74968, NM(700), SITE(46477)); if (t74969.none()) goto L74966; ({ const Value t74970[] = {P15_39484}; call(t74969, t74968, t74970, uint32_t(1)); }); }); L74966: t74967; });
}
// function 136296
Value w4926(const Call& c) { (void)c;     Value h4_39889 = c[0]; 
return Value(equal(get(h4_39889, NM(56), SITE(46973)), TX(178)));
}
// function 156676
Value w5126(const Call& c) { (void)c;   Box* ch2_41068 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_41252 = c.fn->held_()[1]; const Value c2_41249 = c.fn->held_()[2]; const Value k_41250 = c.fn->held_()[3]; const Value s2_41248 = c.fn->held_()[4]; const Value off3_41254 = c.fn->held_()[5];  Value f3_41260 = c[0]; 
return ({ const Value t78763[] = {get(element(get(q2_41252, NM(125), SITE(48997)), f3_41260), NM(64), SITE(48998)), listed({TX(1165), get(c2_41249, NM(49), SITE(48999)), k_41250, f3_41260}), made(SHAPE(750), {get(element(get(q2_41252, NM(125), SITE(49000)), f3_41260), NM(496), SITE(49001)), get(element(get(q2_41252, NM(125), SITE(49002)), f3_41260), NM(495), SITE(49003)), (less(lengthOf(f5134(s2_41248), SITE(49004)), Value(1.0), 1) ? TX(2903) : off3_41254)})}; call(ch2_41068->v, undefined, t78763, uint32_t(3)); });
}
// function 156261
Value w5140(const Call& c) { (void)c;   const Value c2_41302 = c.fn->held_()[0];  Value x_41303 = c[0]; 
return Value(!truthy(({ const Value t78861 = get(get(c2_41302, NM(467), SITE(49133)), NM(885), SITE(49134)); ({ const Value t78862[] = {get(x_41303, NM(49), SITE(49135))}; invoke(t78861, NM(292), SITE(49136), t78862, uint32_t(1)); }); })));
}
// function 157800
Value w5243(const Call& c) { (void)c;   const Value s2_41598 = c.fn->held_()[0];  Value t2_41600 = c[0]; 
return Value(({ Value t79569 = element(t2_41600, 0.0); equal(t79569, get(get(s2_41598, NM(2039), SITE(49805)), NM(994), SITE(49806))); }));
}
// rnd4 157869
double f5249(Value s2_41609) { 
(void)({ const double t79587 = double(i32(num(add(get(s2_41609, NM(152), SITE(49823)), Value(1831565813.0)))) | i32(0.0)); set(s2_41609, NM(152), Value(t79587), SITE(49824)); t79587; });
double t_41610 = ({ double t79589 = ({ Value t79588 = get(s2_41609, NM(152), SITE(49825)); double(i32(num(t79588)) ^ i32(double(u32(num(get(s2_41609, NM(152), SITE(49826)))) >> (u32(15.0) & 31)))); }); Jimul(t79589, double(i32(1.0) | i32(num(get(s2_41609, NM(152), SITE(49827)))))); });
(void)(t_41610 = ({ double t79593 = ({ double t79592 = t_41610; (t79592 + ({ double t79591 = ({ double t79590 = t_41610; double(i32(t79590) ^ i32(double(u32(t_41610) >> (u32(7.0) & 31)))); }); Jimul(t79591, double(i32(61.0) | i32(t_41610))); })); }); double(i32(t79593) ^ i32(t_41610)); }));
return (double(u32(({ double t79594 = t_41610; double(i32(t79594) ^ i32(double(u32(t_41610) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 158482
Value w5305(const Call& c) { (void)c;   const Value trip4_41788 = c.fn->held_()[0];  Value k2_41821 = c[0]; 
return ({ const Value t80382 = ({ const Value t80381 = get(trip4_41788, NM(1959), SITE(50484)); truthy(t80381) ? t80381 : Value(array()); }); ({ const Value t80383[] = {k2_41821}; invoke(t80382, NM(292), SITE(50485), t80383, uint32_t(1)); }); });
}
// grudgeOffers 158707
Value f5332(Value s2_41901) { Globals& G = *now_; 
Value car3_41902 = element(({ const Value t80579 = ({ const Value t80577 = get(s2_41901, NM(1417), SITE(50645)); ({ const Value t80578[] = {Value(function(w5333, "", 1, {s2_41901}, 2))}; invoke(t80577, NM(52), SITE(50646), t80578, uint32_t(1)); }); }); ({ const Value t80580[] = {Value(function(w5334, "", 2, {}, 2))}; invoke(t80579, NM(67), SITE(50647), t80580, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_41902)) {
return Value(array());
}
Value now4_41903 = ({ const Value t80581[] = {s2_41901}; call(G.stamp2_5031, undefined, t80581, uint32_t(1)); }); Value out10_41904 = Value(array());
for (Walk t80582(({ const Value t80583[] = {s2_41901, ({ const Value t80584 = global(NM(50), SITE(50648)); ({ const Value t80585[] = {G.RIVALS_4981}; invoke(t80584, NM(458), SITE(50649), t80585, uint32_t(1)); }); })}; call(G.shuffle_4925, undefined, t80583, uint32_t(2)); })); t80582.next();) { Value id_41908 = t80582.now();
{
Value r_41909 = element(G.RIVALS_4981, id_41908); Value m3_41910 = element(get(s2_41901, NM(2006), SITE(50650)), id_41908);
if ((((less(lengthOf(out10_41904, SITE(50651)), Value(2.0), 3) || less(get(m3_41910, NM(951), SITE(50652)), now4_41903, 1)) || less(get(m3_41910, NM(2074), SITE(50653)), Value(50.0), 0)) || less(get(m3_41910, NM(2099), SITE(50654)), now4_41903, 1))) {
continue;
}
double theirs_41911 = ({ Value t80587 = element(get(({ Value t80586 = G.T4_4933; element(t80586, get(r_41909, NM(135), SITE(50655))); }), NM(1914), SITE(50656)), 0.0); (num(t80587) * num(get(r_41909, NM(879), SITE(50657)))); }); double mine5_41912 = f5266(car3_41902, Value(0.0), undefined); double gap3_41913 = (theirs_41911 - mine5_41912);
if (((std::fabs(gap3_41913) > 1.6) && ({ Value t80588 = get(r_41909, NM(135), SITE(50658)); !equal(t80588, get(car3_41902, NM(135), SITE(50659))); }))) {
continue;
}
if (!truthy(({ const Value t80589[] = {s2_41901, Value(({ double t80592 = ({ double t80590 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_41910, NM(2097), SITE(50660)))))); (t80590 + (num(get(s2_41901, NM(64), SITE(50661))) / 500.0)); }); (t80592 + (((num(now4_41903) - num(({ const Value t80591 = get(get(s2_41901, NM(1982), SITE(50662)), NM(1154), SITE(50663)); truthy(t80591) ? t80591 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4924, undefined, t80589, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t80593 = out10_41904; ({ const Value t80594[] = {f5331(s2_41901, id_41908, car3_41902)}; invoke(t80593, NM(2), SITE(50664), t80594, uint32_t(1)); }); });
}
}
return out10_41904;
}
// function 161822
Value w5527(const Call& c) { (void)c;     Value p2_42647 = c[0]; 
for (Walk t83338(listed({Value(0.15), Value(0.85)})); t83338.next();) { Value a2_42648 = t83338.now();
(void)({ const Value t83339 = p2_42647; ({ const Value t83340[] = {add(a2_42648, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1687), Value(0.02)}; invoke(t83339, NM(137), SITE(53256), t83340, uint32_t(6)); }); });
}
(void)({ const Value t83341 = p2_42647; ({ const Value t83342[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3866), Value(0.025)}; invoke(t83341, NM(198), SITE(53257), t83342, uint32_t(3)); }); });
(void)({ const Value t83343 = p2_42647; ({ const Value t83344[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3866), Value(0.025)}; invoke(t83343, NM(198), SITE(53258), t83344, uint32_t(3)); }); });
(void)({ const Value t83345 = p2_42647; ({ const Value t83346[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3866), Value(0.025)}; invoke(t83345, NM(198), SITE(53259), t83346, uint32_t(3)); }); });
return undefined;
}
// ground4 161924
Value f5566(Value x_42698, Value V4_42699, Value P15_42700, Value s2_42701, Value p_42702, Value R4_42703) { Globals& G = *now_; 
const Value t83448 = V4_42699; needObject(t83448); Value k_42704 = get(t83448, NM(158), SITE(53318)); Value X_42705 = get(t83448, NM(108), SITE(53319)); Value g_42706 = get(t83448, NM(8), SITE(53320)); Value w_42707 = get(t83448, NM(4), SITE(53321)); Value h4_42708 = get(t83448, NM(197), SITE(53322)); const Value t83449 = listOf(get(P15_42700, NM(391), SITE(53323))); Value a2_42709 = element(t83449, 0.0); Value b_42710 = element(t83449, 1.0);
Value G17_42711 = ({ const Value t83450 = x_42698; ({ const Value t83451[] = {Value(0.0), g_42706, Value(0.0), h4_42708}; invoke(t83450, NM(280), SITE(53324), t83451, uint32_t(4)); }); });
(void)({ const Value t83452 = G17_42711; ({ const Value t83453[] = {Value(0.0), TX(3901)}; invoke(t83452, NM(43), SITE(53325), t83453, uint32_t(2)); }); });
(void)({ const Value t83454 = G17_42711; ({ const Value t83455[] = {Value(0.5), TX(3902)}; invoke(t83454, NM(43), SITE(53326), t83455, uint32_t(2)); }); });
(void)({ const Value t83456 = G17_42711; ({ const Value t83457[] = {Value(1.0), TX(3903)}; invoke(t83456, NM(43), SITE(53327), t83457, uint32_t(2)); }); });
(void)({ const Value t83458 = G17_42711; set(x_42698, NM(25), t83458, SITE(53328)); t83458; });
(void)({ const Value t83459 = x_42698; ({ const Value t83460[] = {Value(0.0), g_42706, w_42707, Value((num(h4_42708) - num(g_42706)))}; invoke(t83459, NM(44), SITE(53329), t83460, uint32_t(4)); }); });
{ double n3_42713 = double(i32(((num(w_42707) * (num(h4_42708) - num(g_42706))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t83462 = n3_42713; n3_42713 = (t83462 - 1.0); t83462; })); ) {
{
(void)({ const Value t83464 = ({ Value t83463 = listed({TX(3904), TX(3905), TX(3906)}); element(t83463, Jmod(n3_42713, 3.0)); }); set(x_42698, NM(25), t83464, SITE(53330)); t83464; });
double r_42714 = (0.6 + (num(call(R4_42703, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t83465 = x_42698; ({ const Value t83466[] = {Value((num(call(R4_42703, undefined, nullptr, uint32_t(0))) * num(w_42707))), ({ Value t83468 = add(g_42706, Value((0.16 * num(k_42704)))); add(t83468, Value(({ Value t83467 = call(R4_42703, undefined, nullptr, uint32_t(0)); (num(t83467) * (num(h4_42708) - num(g_42706))); }))); }), Value((r_42714 * 1.7)), Value(r_42714)}; invoke(t83465, NM(44), SITE(53331), t83466, uint32_t(4)); }); });
}
} }
{ double n3_42715 = 0.0;
for (; (n3_42715 < 16.0); (n3_42715 = (n3_42715 + 1.0))) {
{
(void)({ const Value t83470 = glue({TX(89), Value(double(i32((120.0 + (num(call(R4_42703, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R4_42703, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3907)}); set(x_42698, NM(25), t83470, SITE(53332)); t83470; });
(void)({ const Value t83471 = x_42698; invoke(t83471, NM(174), SITE(53333), nullptr, uint32_t(0)); });
(void)({ const Value t83472 = x_42698; ({ const Value t83473[] = {Value((num(call(R4_42703, undefined, nullptr, uint32_t(0))) * num(w_42707))), add(g_42706, Value(((0.3 + (num(call(R4_42703, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_42704)))), Value(((0.02 + (num(call(R4_42703, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_42704))), Value(((0.015 + (num(call(R4_42703, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_42704))), call(R4_42703, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU69_5202}; invoke(t83472, NM(175), SITE(53334), t83473, uint32_t(7)); }); });
(void)({ const Value t83474 = x_42698; invoke(t83474, NM(176), SITE(53335), nullptr, uint32_t(0)); });
}
} }

(void)({ double t83475 = (num(a2_42709) - 0.75); f5567(Value(t83475), 0.52, Value(function(w5569, "", 1, {}, 2)), 0.3, MISSING, p_42702, X_42705, g_42706, k_42704); });
(void)({ double t83476 = (num(a2_42709) - 1.35); f5567(Value(t83476), 0.95, Value(function(w5570, "", 1, {}, 2)), 1.2, MISSING, p_42702, X_42705, g_42706, k_42704); });
(void)({ Value t83477 = add(b_42710, Value(0.55)); f5567(t83477, 0.66, Value(function(w5571, "", 1, {}, 2)), (-0.7), MISSING, p_42702, X_42705, g_42706, k_42704); });
(void)({ Value t83478 = add(b_42710, Value(1.3)); f5567(t83478, 1.12, Value(function(w5572, "", 1, {}, 2)), MISSING, MISSING, p_42702, X_42705, g_42706, k_42704); });
if (equal(get(s2_42701, NM(2226), SITE(53336)), TX(670))) {
(void)({ Value t83479 = add(b_42710, Value(0.95)); f5567(t83479, 0.4, Value(function(w5573, "", 1, {}, 2)), 1.1, MISSING, p_42702, X_42705, g_42706, k_42704); });
}
(void)(G17_42711 = ({ const Value t83480 = x_42698; ({ const Value t83481[] = {Value(0.0), g_42706, Value(0.0), add(g_42706, Value((0.16 * num(k_42704))))}; invoke(t83480, NM(280), SITE(53337), t83481, uint32_t(4)); }); }));
(void)({ const Value t83482 = G17_42711; ({ const Value t83483[] = {Value(0.0), TX(3908)}; invoke(t83482, NM(43), SITE(53338), t83483, uint32_t(2)); }); });
(void)({ const Value t83484 = G17_42711; ({ const Value t83485[] = {Value(1.0), TX(3909)}; invoke(t83484, NM(43), SITE(53339), t83485, uint32_t(2)); }); });
(void)({ const Value t83486 = G17_42711; set(x_42698, NM(25), t83486, SITE(53340)); t83486; });
(void)({ const Value t83487 = x_42698; ({ const Value t83488[] = {Value(0.0), g_42706, w_42707, Value((0.16 * num(k_42704)))}; invoke(t83487, NM(44), SITE(53341), t83488, uint32_t(4)); }); });
{ double n3_42732 = double(i32((num(w_42707) / 5.0)) | i32(0.0));
for (; truthy(({ const double t83490 = n3_42732; n3_42732 = (t83490 - 1.0); t83490; })); ) {
{
(void)({ const Value t83491 = (truthy(double(i32(n3_42732) & i32(1.0))) ? TX(3910) : TX(3911)); set(x_42698, NM(25), t83491, SITE(53342)); t83491; });
(void)({ const Value t83492 = x_42698; ({ const Value t83493[] = {Value((num(call(R4_42703, undefined, nullptr, uint32_t(0))) * num(w_42707))), ({ Value t83494 = add(g_42706, Value(2.0)); add(t83494, Value(((num(call(R4_42703, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_42704)))); }), Value(1.6), Value(1.0)}; invoke(t83492, NM(44), SITE(53343), t83493, uint32_t(4)); }); });
}
} }
(void)({ const Value t83495 = TX(3912); set(x_42698, NM(25), t83495, SITE(53344)); t83495; });
(void)({ const Value t83496 = x_42698; ({ const Value t83497[] = {Value(0.0), g_42706, w_42707, Value(1.0)}; invoke(t83496, NM(44), SITE(53345), t83497, uint32_t(4)); }); });
(void)({ const Value t83498 = p_42702; ({ const Value t83499[] = {({ const Value t83500[] = {a2_42709}; call(X_42705, undefined, t83500, uint32_t(1)); }), g_42706, Value(function(w5574, "", 1, {b_42710, a2_42709}, 2))}; invoke(t83498, NM(53), SITE(53346), t83499, uint32_t(3)); }); });
return undefined;
}
// function 162453
Value w5592(const Call& c) { (void)c;   const Value P15_42818 = c.fn->held_()[0];  Value p2_42834 = c[0]; 
return ({ const Value t83727 = p2_42834; ({ const Value t83728[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_42818, NM(53), SITE(53531)), NM(557), SITE(53532)), NM(4), SITE(53533)), Value(0.1)), Value(0.05), TX(3951)}; invoke(t83727, NM(152), SITE(53534), t83728, uint32_t(5)); }); });
}
// extras 163645
Value f5690(Value c2_43171, Value where_43172, Value at15_43173) { 
const Value t84510 = c2_43171; needObject(t84510); Value p_43174 = get(t84510, NM(236), SITE(53933)); Value P15_43175 = get(t84510, NM(663), SITE(53934)); Value V4_43176 = get(t84510, NM(549), SITE(53935)); Value X_43177 = get(t84510, NM(108), SITE(53936)); Value s2_43178 = get(t84510, NM(77), SITE(53937)); Value t_43179 = get(t84510, NM(147), SITE(53938)); Value k_43180 = get(V4_43176, NM(158), SITE(53939)); Value G17_43181 = get(c2_43171, NM(441), SITE(53940));
if (equal(where_43172, TX(1133))) {
{
if (truthy(get(s2_43178, NM(2259), SITE(53941)))) {
(void)({ const Value t84511[] = {add(get(get(get(P15_43175, NM(53), SITE(53942)), NM(2260), SITE(53943)), NM(7), SITE(53944)), Value(0.1)), Value((num(get(get(get(P15_43175, NM(53), SITE(53945)), NM(2260), SITE(53946)), NM(8), SITE(53947))) - 0.2)), Value(function(w5691, "", 1, {}, 2))}; call(at15_43173, undefined, t84511, uint32_t(3)); });
}
if (truthy(get(s2_43178, NM(2226), SITE(53948)))) {
(void)({ const Value t84512[] = {add(add(add(get(get(get(P15_43175, NM(53), SITE(53949)), NM(2261), SITE(53950)), NM(7), SITE(53951)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_43175, NM(53), SITE(53952)), NM(2261), SITE(53953)), NM(8), SITE(53954)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5692, "", 1, {}, 2))}; call(at15_43173, undefined, t84512, uint32_t(3)); });
}
}
}
if (equal(where_43172, TX(704))) {
{
if (truthy(({ const bool t84513 = equal(get(s2_43178, NM(2262), SITE(53955)), TX(1164)); !t84513 ? Value(t84513) : get(s2_43178, NM(700), SITE(53956)); }))) {
{
const Value t84514 = listOf(get(s2_43178, NM(700), SITE(53957))); Value x_43185 = element(t84514, 0.0); Value y_43186 = element(t84514, 1.0); Value r_43187 = element(t84514, 2.0);
(void)({ const Value t84515 = p_43174; ({ const Value t84516[] = {({ const Value t84517[] = {x_43185}; call(X_43177, undefined, t84517, uint32_t(1)); }), Value(({ Value t84519 = get(V4_43176, NM(8), SITE(53958)); (num(t84519) - (num(add(y_43186, ({ const Value t84518 = get(c2_43171, NM(665), SITE(53959)); truthy(t84518) ? t84518 : Value(0.0); }))) * num(k_43180))); })), Value(function(w5694, "", 1, {t_43179, s2_43178, r_43187}, 2))}; invoke(t84515, NM(53), SITE(53960), t84516, uint32_t(3)); }); });
}
}
if (truthy(get(s2_43178, NM(2263), SITE(53961)))) {
(void)({ const Value t84520 = c2_43171; ({ const Value t84521[] = {TX(3993), Value(function(w5696, "", 1, {}, 2))}; invoke(t84520, NM(2264), SITE(53962), t84521, uint32_t(2)); }); });
}
if (truthy(get(s2_43178, NM(2265), SITE(53963)))) {
(void)({ const Value t84522 = c2_43171; ({ const Value t84523[] = {TX(3983), Value(function(w5698, "", 1, {}, 2))}; invoke(t84522, NM(2264), SITE(53964), t84523, uint32_t(2)); }); });
}
if (truthy(({ const Value t84524 = get(s2_43178, NM(341), SITE(53965)); !truthy(t84524) ? t84524 : Value(!truthy(get(c2_43171, NM(351), SITE(53966)))); }))) {
(void)({ const Value t84525 = c2_43171; ({ const Value t84526[] = {TX(3983), Value(function(w5700, "", 1, {t_43179}, 2))}; invoke(t84525, NM(2264), SITE(53967), t84526, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5690(const Call& c) { (void)c;  return Value(f5690(c[0], c[1], c[2])); }
// at 163761
Value w5715(const Call& c) { (void)c;   const Value a2_43268 = c.fn->held_()[0]; const double h4_43267 = num(c.fn->held_()[1]);  Value t_43269 = c[0]; 
Value q2_43270 = ({ const Value t84696 = a2_43268; ({ const Value t84697[] = {t_43269}; invoke(t84696, NM(53), SITE(54042), t84697, uint32_t(1)); }); });
return ({ Obj* t84698 = object(2); copyInto(t84698, q2_43270); t84698->put(NM(957), ({ Obj* t84699 = object(2); copyInto(t84699, get(q2_43270, NM(957), SITE(54043))); t84699->put(NM(665), Value(h4_43267)); Value{t84699}; })); Value{t84698}; });
}
// function 164972
Value w5806(const Call& c) { (void)c;     Value p3_43549 = c[0]; 
(void)({ const Value t85754 = p3_43549; ({ const Value t85755[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4304), Value(0.0)}; invoke(t85754, NM(152), SITE(54595), t85755, uint32_t(6)); }); });
(void)({ const Value t85756 = p3_43549; ({ const Value t85757[] = {TX(4324), Value(0.095), Value(0.19), Value(0.03), TX(4286)}; invoke(t85756, NM(147), SITE(54596), t85757, uint32_t(5)); }); });
(void)({ const Value t85758 = p3_43549; ({ const Value t85759[] = {TX(4325), Value(0.095), Value(0.13), Value(0.03), TX(4286)}; invoke(t85758, NM(147), SITE(54597), t85759, uint32_t(5)); }); });
(void)({ const Value t85760 = p3_43549; ({ const Value t85761[] = {TX(4326), Value(0.095), Value(0.09), Value(0.03), TX(4286)}; invoke(t85760, NM(147), SITE(54598), t85761, uint32_t(5)); }); });
(void)({ const Value t85762 = p3_43549; ({ const Value t85763[] = {TX(4327), Value(0.095), Value(0.05), Value(0.03), TX(4286)}; invoke(t85762, NM(147), SITE(54599), t85763, uint32_t(5)); }); });
return undefined;
}
// function 166154
Value w5892(const Call& c) { (void)c;   const Value p2_43784 = c.fn->held_()[0];  Value s2_43785 = c[0]; Value n3_43786 = c[1]; 
return ({ const Value t86444 = p2_43784; ({ const Value t86445[] = {s2_43785, Value(0.0), Value((0.2 - (num(n3_43786) * 0.045))), Value(0.036), TX(4437)}; invoke(t86444, NM(147), SITE(54969), t86445, uint32_t(5)); }); });
}
// at 166313
Value w5930(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43906 = c.fn->held_()[0]; const Value X_43910 = c.fn->held_()[1]; const Value P15_43905 = c.fn->held_()[2]; const Value d_43904 = c.fn->held_()[3]; const double dies_43908 = num(c.fn->held_()[4]); const Value pitch_43911 = c.fn->held_()[5]; const double len2_43909 = num(c.fn->held_()[6]);  Value t_43914 = c[0]; 
double dx_43915 = f5928(t_43914); Value m3_43916 = ({ Value t86596 = listed({listed({Value(0.0), get(G17_43906, NM(154), SITE(55078)), TX(65), made(SHAPE(941), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_43906, NM(154), SITE(55079))) - 0.1)), TX(65), made(SHAPE(500), {Value(1.0)})}), listed({Value(6.4), X_43910, TX(1044), made(SHAPE(209), {Value((-1.0))})}), listed({Value(9.4), X_43910, TX(837), made(SHAPE(209), {Value((-1.0))})})}); f5602(t_43914, TX(2925), t86596, Value(object())); }); Value h4_43917 = ({ Value t86597 = listed({listed({Value(0.0), add(get(P15_43905, NM(315), SITE(55080)), Value(0.5)), TX(65)}), listed({Value(5.0), add(get(P15_43905, NM(315), SITE(55081)), Value(0.5)), TX(65)}), listed({Value(8.0), add(X_43910, Value(0.8)), TX(976), made(SHAPE(118), {TX(4451)})})}); f5602(t_43914, TX(4380), t86597, made(SHAPE(209), {Value((-1.0))})); });
if (equal(get(h4_43917, NM(138), SITE(55082)), TX(976))) {
{
(void)eraseName(h4_43917, NM(57));
}
}
return made(SHAPE(942), {({ Obj* t86598 = object(8); t86598->put(NM(252), Value(dx_43915)); t86598->put(NM(1131), Value(less(t_43914, Value(4.5), 0))); t86598->put(NM(553), Value((dx_43915 / num(get(get(G17_43906, NM(376), SITE(55083)), NM(152), SITE(55084)))))); t86598->put(NM(488), Value((dx_43915 / num(get(get(G17_43906, NM(376), SITE(55085)), NM(152), SITE(55086)))))); t86598->put(NM(476), Value(0.0)); copyInto(t86598, ({ const Value t86599[] = {d_43904}; call(G.low7_5423, undefined, t86599, uint32_t(1)); })); t86598->put(NM(72), Value(true)); t86598->put(NM(2269), Value((less(t_43914, Value(dies_43908), 0) ? (0.014 * std::sin((num(t_43914) * 60.0))) : 0.0))); Value{t86598}; }), ({ const Value t86600 = listed({(truthy(get(m3_43916, NM(955), SITE(55087))) ? null : m3_43916), h4_43917}); ({ const Value t86601[] = {global(NM(519), SITE(55088))}; invoke(t86600, NM(52), SITE(55089), t86601, uint32_t(1)); }); }), listed({({ const Value t86602[] = {d_43904, G17_43906, pitch_43911, Value(dx_43915), Value(0.0), made(SHAPE(948), {Value((0.9 * (1.0 - num(({ const Value t86603[] = {t_43914, Value(4.0), Value(10.0)}; call(G.S19_5401, undefined, t86603, uint32_t(3)); })))))})}; call(G.ghost_5426, undefined, t86602, uint32_t(6)); })}), Value(function(w5931, "fx", 2, {G17_43906, t_43914, Value(len2_43909), Value(dx_43915)}, 2)), listed({Value(function(w5932, "", 1, {h4_43917}, 2))})});
}
// loses 166343
Value f5940(Value c2_43948, Value d_43949) { 
const Value t86646 = c2_43948; needObject(t86646); Value P15_43950 = get(t86646, NM(663), SITE(55113)); Value G17_43951 = get(t86646, NM(441), SITE(55114)); double t0_43953 = 2.6; double x02_43954 = (num(({ double t86647 = f5941(Value(t0_43953)); add(Value(t86647), get(G17_43951, NM(563), SITE(55115))); })) - 0.3); double len2_43956 = 12.0; Value end_43957 = f5942(Value(99.0), x02_43954, G17_43951, t0_43953);
return made(SHAPE(954), {Value(len2_43956), listed({Value(0.6)}), Value((len2_43956 - 0.2)), Value(function(w5943, "view", 1, {P15_43950, end_43957, G17_43951}, 2)), listed({listed({Value(8.4), TX(4380), TX(4452)})}), listed({listed({Value(t0_43953), TX(1460), Value(5.0), Value(0.3)}), listed({Value((t0_43953 + 0.28)), TX(4446), Value(3.0), Value(0.5)}), listed({Value((t0_43953 + 0.29)), TX(3980), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1182)})}), Value(function(w5944, "at", 1, {G17_43951, P15_43950, Value(t0_43953), d_43949, Value(x02_43954)}, 0))});
}
Value w5940(const Call& c) { (void)c;  return Value(f5940(c[0], c[1])); }
// function 166988
Value w6097(const Call& c) { (void)c;   const Value t_44524 = c.fn->held_()[0]; const double X_44520 = num(c.fn->held_()[1]); const Value y_44528 = c.fn->held_()[2]; const Value down5_44525 = c.fn->held_()[3]; const Value HITS_44523 = c.fn->held_()[4]; const double F6_44519 = num(c.fn->held_()[5]);  Value p_44529 = c[0]; 
if (less(t_44524, Value(1.7), 0)) {
(void)({ const Value t87705 = p_44529; ({ const Value t87706[] = {Value((X_44520 + 0.1)), y_44528, Value(function(w6098, "", 1, {}, 2)), Value((less(t_44524, Value(0.75), 1) ? ((-0.12) * num(down5_44525)) : ({ double t87711 = (0.035 * std::sin(((num(t_44524) - 0.16) * 60.0))); (t87711 * num(({ const Value t87707 = global(NM(14), SITE(55788)); ({ Arr* t87708 = array(1); spread(t87708, ({ const Value t87709 = HITS_44523; ({ const Value t87710[] = {Value(function(w6099, "", 1, {t_44524}, 2))}; invoke(t87709, NM(16), SITE(55789), t87710, uint32_t(1)); }); })); const Value t87708r = invoke(t87707, NM(303), SITE(55790), t87708->a, uint32_t(t87708->n)); keep(t87708); t87708r; }); }))); })))}; invoke(t87705, NM(447), SITE(55791), t87706, uint32_t(4)); }); });
} else {
{
(void)({ const Value t87712 = p_44529; ({ const Value t87713[] = {Value((X_44520 + 0.1)), Value((F6_44519 + 0.02)), Value(function(w6100, "", 1, {}, 2)), Value((-0.12))}; invoke(t87712, NM(447), SITE(55792), t87713, uint32_t(4)); }); });
(void)({ const Value t87714 = p_44529; ({ const Value t87715[] = {Value((X_44520 + 0.1)), y_44528, Value(function(w6101, "", 1, {}, 2))}; invoke(t87714, NM(447), SITE(55793), t87715, uint32_t(3)); }); });
}
}
return undefined;
}
// clock4 169798
Value f6228(Value c2_45078, Value d_45079) { 
const Value t88664 = c2_45078; needObject(t88664); Value P15_45080 = get(t88664, NM(663), SITE(56472)); double L3_45081 = ({ Value t88665 = get(P15_45080, NM(315), SITE(56473)); (num(t88665) - num(get(P15_45080, NM(12), SITE(56474)))); }); Value m3_45082 = add(add(get(P15_45080, NM(12), SITE(56475)), Value((L3_45081 * 0.56))), Value(0.45)); double len2_45083 = 5.0; double run9_45084 = 3.1;
return made(SHAPE(1062), {Value(len2_45083), Value(1.0), listed({m3_45082, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_45084), TX(4634), Value(1.0)})}), Value(function(w6229, "at", 1, {Value(run9_45084), d_45079}, 2))});
}
Value w6228(const Call& c) { (void)c;  return Value(f6228(c[0], c[1])); }
// function 178513
Value w6331(const Call& c) { (void)c;   Box* id_45485 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_45484 = c.fn->held_()[1]; const Value set8_45487 = c.fn->held_()[2]; const Value el2_45483 = c.fn->held_()[3];  Value e_45498 = c[0]; 
if (({ Value t89834 = get(e_45498, NM(2406), SITE(57587)); equal(t89834, id_45485->v); })) {
{
(void)(id_45485->v = null);
if (equal(key7_45484, TX(4858))) {
(void)f6332(Value(false));
}
(void)f6327(Value(0.0), key7_45484, el2_45483);
}
}
return undefined;
}
// clock5 180379
Value f6364(Value t_45570) { Globals& G = *now_; 
(void)({ Value t90348 = G.ck_6178; ({ const Value t90347 = (equal(get(t_45570, NM(1799), SITE(58114)), Value(1.0)) ? TX(4961) : ({ const Value t90345 = ({ const Value t90344 = get(get(G.S36_5897, NM(351), SITE(58108)), NM(2107), SITE(58109)); !t90344.none() ? t90344 : get(t_45570, NM(2433), SITE(58110)); }); ({ const Value t90346[] = {Value((truthy(get(get(G.S36_5897, NM(351), SITE(58111)), NM(2107), SITE(58112))) ? 3.0 : 2.0))}; invoke(t90345, NM(189), SITE(58113), t90346, uint32_t(1)); }); })); set(t90348, NM(2365), t90347, SITE(58115)); t90347; }); });
Value r_45571 = call(G.rivalData_5929, undefined, nullptr, uint32_t(0));
Value s2_45572 = TX(2);
if (truthy(({ const Value t90350 = ({ const Value t90349 = r_45571; !truthy(t90349) ? t90349 : Value(less(get(t_45570, NM(1799), SITE(58116)), Value(2.0), 3)); }); !truthy(t90350) ? t90350 : Value(less(get(t_45570, NM(1798), SITE(58117)), Value(1.0), 1)); }))) {
{
Value g_45573 = get(r_45571, NM(1798), SITE(58118)); Value FIN_45574 = get(get(get(G.S36_5897, NM(957), SITE(58119)), NM(1459), SITE(58120)), NM(1750), SITE(58121)); double p_45575 = Jmin(num(get(t_45570, NM(1798), SITE(58122))), num(FIN_45574));
if ((looseEqual(get(get(G.S36_5897, NM(351), SITE(58123)), NM(318), SITE(58124)), null) || less(get(t_45570, NM(1798), SITE(58125)), FIN_45574, 0))) {
{
double k_45577 = 1.0;
while ((({ double t90351 = k_45577; (t90351 < (num(lengthOf(g_45573, SITE(58126))) - 1.0)); }) && less(element(g_45573, k_45577), Value(p_45575), 0))) {
(k_45577 = (k_45577 + 1.0));
}
(void)({ Value t90359 = get(G.S36_5897, NM(351), SITE(58129)); ({ const double t90358 = ({ double t90357 = ({ Value t90353 = get(t_45570, NM(71), SITE(58127)); (num(t90353) - num(({ const Value t90352 = get(r_45571, NM(881), SITE(58128)); truthy(t90352) ? t90352 : Value(0.0); }))); }); (t90357 - (({ double t90356 = (k_45577 - 1.0); (t90356 + ({ double t90355 = (p_45575 - num(element(g_45573, (k_45577 - 1.0)))); (t90355 / Jmax(0.01, ({ Value t90354 = element(g_45573, k_45577); (num(t90354) - num(element(g_45573, (k_45577 - 1.0)))); }))); })); }) / 10.0)); }); set(t90359, NM(318), Value(t90358), SITE(58130)); t90358; }); });
}
}
Value d_45576 = get(get(G.S36_5897, NM(351), SITE(58131)), NM(318), SITE(58132));
(void)(s2_45572 = glue({({ const Value t90360 = Value(std::fabs(num(d_45576))); ({ const Value t90361[] = {Value(2.0)}; invoke(t90360, NM(189), SITE(58133), t90361, uint32_t(1)); }); }), TX(4962), (less(d_45576, Value(0.0), 0) ? TX(4963) : TX(4964)), TX(220), (equal(get(r_45571, NM(64), SITE(58136)), TX(4792)) ? TX(4965) : (truthy(get(G.S36_5897, NM(1826), SITE(58135))) ? get(r_45571, NM(64), SITE(58134)) : TX(4813)))}));
}
}
(void)({ Value t90363 = G.cs_6179; ({ const Value t90362 = s2_45572; set(t90363, NM(2365), t90362, SITE(58137)); t90362; }); });
return undefined;
}
// ask 180985
Value w6381(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t91150 = G.tilt_6092; invoke(t91150, NM(2471), SITE(59071), nullptr, uint32_t(0)); });
return ({ const Value t91151 = G.tilt_6092; ({ const Value t91152[] = {Value(true)}; invoke(t91151, NM(194), SITE(59072), t91152, uint32_t(1)); }); });
}
// small 28
Value w6404(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_191;
}
// function 115
Value w6419(const Call& c) { (void)c;   const double a2_45710 = num(c.fn->held_()[0]); const double b_45711 = num(c.fn->held_()[1]); const Value n3_45709 = c.fn->held_()[2];  Value __45712 = c[0]; Value i_45713 = c[1]; 
return Value((a2_45710 + ({ double t91255 = ((b_45711 - a2_45710) * num(i_45713)); (t91255 / (num(n3_45709) - 1.0)); })));
}
// back 1225
Value w6565(const Call& c) { (void)c;   const Value LEAN4_46213 = c.fn->held_()[0];  Value p_46335 = c[0]; Value S37_46336 = c[1]; Value D10_46337 = c[2]; 
(void)({ const Value t92611 = p_46335; ({ const Value t92612[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5227), TX(5228), Value(1.4)}; invoke(t92611, NM(293), SITE(60428), t92612, uint32_t(5)); }); });
(void)({ const Value t92613 = p_46335; ({ const Value t92614[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5203)}; invoke(t92613, NM(246), SITE(60429), t92614, uint32_t(4)); }); });
(void)({ const Value t92615 = p_46335; ({ const Value t92616[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1687)}; invoke(t92615, NM(47), SITE(60430), t92616, uint32_t(5)); }); });
(void)({ const Value t92617 = p_46335; ({ const Value t92618[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5229), TX(5230)}; invoke(t92617, NM(712), SITE(60431), t92618, uint32_t(5)); }); });
(void)({ const Value t92619 = p_46335; ({ const Value t92620[] = {S37_46336, get(S37_46336, NM(1126), SITE(60432)), get(S37_46336, NM(303), SITE(60433)), Value(87.0), Value(8.0), TX(5231)}; invoke(t92619, NM(929), SITE(60434), t92620, uint32_t(6)); }); });
(void)({ const Value t92621 = p_46335; ({ const Value t92622[] = {S37_46336, Value(91.0), made(SHAPE(1155), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5232), TX(5232), TX(292)})})}; invoke(t92621, NM(2558), SITE(60435), t92622, uint32_t(3)); }); });
(void)({ const Value t92623 = p_46335; ({ const Value t92624[] = {S37_46336, Value(65.0), Value(14.5), TX(5232), made(SHAPE(1153), {LEAN4_46213, TX(5233)})}; invoke(t92623, NM(2559), SITE(60436), t92624, uint32_t(5)); }); });
(void)({ const Value t92625 = p_46335; ({ const Value t92626[] = {add(add(TX(5220), get(S37_46336, NM(2560), SITE(60437))), TX(2720)), Value((-56.0)), Value(32.0), Value(8.0), TX(5234), made(SHAPE(1100), {Value(1.0)})}; invoke(t92625, NM(103), SITE(60438), t92626, uint32_t(6)); }); });
(void)({ const Value t92627 = p_46335; ({ const Value t92628[] = {TX(5235), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5236), made(SHAPE(1100), {Value(1.0)})}; invoke(t92627, NM(103), SITE(60439), t92628, uint32_t(6)); }); });
(void)({ const Value t92629 = p_46335; ({ const Value t92630[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5237), TX(5238)}; invoke(t92629, NM(284), SITE(60440), t92630, uint32_t(7)); }); });
(void)({ const Value t92631 = p_46335; ({ const Value t92632[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4550), TX(5239), Value(1.2)}; invoke(t92631, NM(107), SITE(60441), t92632, uint32_t(8)); }); });
(void)({ const Value t92633 = p_46335; ({ const Value t92634[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5240), TX(5241)}; invoke(t92633, NM(107), SITE(60442), t92634, uint32_t(7)); }); });
{ double i_46338 = 0.0;
for (; (i_46338 < 5.0); (i_46338 = (i_46338 + 1.0))) {
(void)({ const Value t92636 = p_46335; ({ const Value t92637[] = {Value((58.0 + (i_46338 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5242)}; invoke(t92636, NM(107), SITE(60443), t92637, uint32_t(6)); }); });
} }
return undefined;
}
// function 2707
Value w6679(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47150 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_47155 = c.fn->held_()[3]; const Value hub2_47156 = c.fn->held_()[4];  Value f3_47157 = c[0]; Value i_47158 = c[1]; 
const Value t94875 = listOf(element(get(self, NM(1182), SITE(61751)), i_47158)); Value X_47159 = element(t94875, 0.0); Value y_47160 = element(t94875, 1.0); Value r_47161 = element(t94875, 5.0); double q2_47162 = (num(r_47161) / 26.0);
(void)({ const Value t94876 = p_47150; ({ const Value t94877[] = {X_47159, y_47160, ({ const Value t94878[] = {Value(((-120.0) + (240.0 * num(({ const Value t94879[] = {f3_47157, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t94879, uint32_t(3)); })))))}; call(clk2_46197, undefined, t94878, uint32_t(1)); }), TX(5252), Value((21.0 * q2_47162)), Value(2.2), N8_47155, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t94876, NM(579), SITE(61752), t94877, uint32_t(9)); }); });
(void)({ const Value t94880 = p_47150; ({ const Value t94881[] = {X_47159, y_47160, Value((5.0 * q2_47162)), hub2_47156}; invoke(t94880, NM(246), SITE(61753), t94881, uint32_t(4)); }); });
(void)({ const Value t94882 = p_47150; ({ const Value t94883[] = {X_47159, y_47160, Value((5.0 * q2_47162)), Value(0.7), TX(5702)}; invoke(t94882, NM(47), SITE(61754), t94883, uint32_t(5)); }); });
return undefined;
}
// z 4067
Value f6761(Value k_47710, double ax2_47711, double ay2_47712, double bx2_47713, double by3_47714, Value lit7_47697, Value x_47690, Value ch2_47700) { 
if (equal(Value(f6760(k_47710, ch2_47700)), lit7_47697)) {
{
(void)({ const Value t95968 = x_47690; ({ const Value t95969[] = {Value(ax2_47711), Value(ay2_47712)}; invoke(t95968, NM(181), SITE(62396), t95969, uint32_t(2)); }); });
(void)({ const Value t95970 = x_47690; ({ const Value t95971[] = {Value(bx2_47713), Value(by3_47714)}; invoke(t95970, NM(180), SITE(62397), t95971, uint32_t(2)); }); });
}
}
return undefined;
}
// function 4411
Value w6798(const Call& c) { (void)c;   const Value m3_47951 = c.fn->held_()[0];  Value i_47956 = c[0]; 
return ({ const Value t96418[] = {element(m3_47951, i_47956), Value(16.0)}; call(global(NM(1135), SITE(62708)), undefined, t96418, uint32_t(2)); });
}
// back 5495
Value w6899(const Call& c) { (void)c; Value self = c.self;    Value p_48433 = c[0]; Value S37_48434 = c[1]; 
(void)({ const Value t98041 = p_48433; ({ const Value t98042[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(268), TX(5880), Value(1.6)}; invoke(t98041, NM(293), SITE(63719), t98042, uint32_t(5)); }); });
(void)({ const Value t98043 = p_48433; ({ const Value t98044[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5535), TX(6030)}; invoke(t98043, NM(293), SITE(63720), t98044, uint32_t(4)); }); });
for (Walk t98045(listed({Value((-1.0)), Value(1.0)})); t98045.next();) { Value m3_48436 = t98045.now();
{
(void)({ const Value t98046 = self; ({ const Value t98047[] = {p_48433, m3_48436, Value(0.0), Value(1.0), TX(6131)}; invoke(t98046, NM(608), SITE(63721), t98047, uint32_t(5)); }); });
(void)({ const Value t98048 = self; ({ const Value t98049[] = {p_48433, m3_48436, Value(({ Value t98050 = get(S37_48434, NM(1126), SITE(63722)); (num(t98050) / num(get(S37_48434, NM(303), SITE(63723)))); })), Value(1.0), TX(6132)}; invoke(t98048, NM(608), SITE(63724), t98049, uint32_t(5)); }); });
}
}
double st4_48435 = ({ Value t98053 = get(S37_48434, NM(2583), SITE(63725)); (num(t98053) * ((({ Value t98052 = get(S37_48434, NM(303), SITE(63730)); (num(t98052) / num(get(S37_48434, NM(2583), SITE(63731)))); }) > 9.0) ? (less(get(p_48433, NM(158), SITE(63726)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t98051 = get(S37_48434, NM(303), SITE(63727)); (num(t98051) / num(get(S37_48434, NM(2583), SITE(63728)))); }) > 6.0) && less(get(p_48433, NM(158), SITE(63729)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_48437 = 0.0;
for (; ({ double t98055 = v_48437; less(Value(t98055), get(S37_48434, NM(303), SITE(63732)), 2); }); (void)(v_48437 = (v_48437 + st4_48435))) {
{
double f3_48438 = ({ double t98056 = v_48437; (t98056 / num(get(S37_48434, NM(303), SITE(63733)))); }); const Value t98059 = listOf(({ const Value t98057 = self; ({ const Value t98058[] = {Value(f3_48438), Value(1.0)}; invoke(t98057, NM(53), SITE(63734), t98058, uint32_t(2)); }); })); Value a2_48439 = element(t98059, 0.0); Value b_48440 = element(t98059, 1.0); Value z_48441 = (({ double t98060 = v_48437; less(Value(t98060), get(S37_48434, NM(1126), SITE(63735)), 3); }) ? TX(1502) : TX(288));
(void)({ const Value t98061 = p_48433; ({ const Value t98062[] = {Value(toStr(Value(({ double t98063 = v_48437; (t98063 / num(get(S37_48434, NM(2560), SITE(63736)))); })))), ((f3_48438 < 0.4) ? Value((num(a2_48439) - 9.0)) : a2_48439), ((f3_48438 < 0.4) ? add(b_48440, Value(((f3_48438 > 0.3) ? 7.0 : 2.0))) : Value((num(b_48440) - 9.5))), Value((9.6 + (f3_48438 * 2.0))), z_48441, made(SHAPE(1168), {Value(700.0)})}; invoke(t98061, NM(37), SITE(63737), t98062, uint32_t(6)); }); });
(void)({ const Value t98064 = p_48433; ({ const Value t98065[] = {Value(toStr(Value(({ double t98066 = v_48437; (t98066 / num(get(S37_48434, NM(2560), SITE(63738)))); })))), Value(((f3_48438 < 0.4) ? (9.0 - num(a2_48439)) : (-num(a2_48439)))), ((f3_48438 < 0.4) ? add(b_48440, Value(((f3_48438 > 0.3) ? 7.0 : 2.0))) : Value((num(b_48440) - 9.5))), Value((9.6 + (f3_48438 * 2.0))), z_48441, made(SHAPE(1168), {Value(700.0)})}; invoke(t98064, NM(37), SITE(63739), t98065, uint32_t(6)); }); });
}
} }
(void)({ const Value t98067 = p_48433; ({ const Value t98068[] = {add(add(TX(5220), get(S37_48434, NM(2560), SITE(63740))), TX(6133)), Value(0.0), Value((-70.0)), Value(7.6), TX(6134)}; invoke(t98067, NM(103), SITE(63741), t98068, uint32_t(5)); }); });
return undefined;
}
// function 6662
Value w7023(const Call& c) { (void)c;     Value l_49014 = c[0]; 
return ({ Value t99745; t99745 = ({ const Value t99746 = l_49014; if (t99746.none()) goto L99744; lengthOf(t99746, SITE(65020)); }); L99744: t99745; });
}
// on 7037
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value p_49239 = c[0]; Value v_49240 = c[1]; 
(void)({ const Value t100132[] = {p_49239, v_49240, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6393), TX(6394), Value(2.9)}; call(G.TEMPS_180, undefined, t100132, uint32_t(8)); });
return undefined;
}
// dial 7725
Value w7154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49557 = c[0]; Value c2_49558 = c[1]; Value ink_49559 = c[2]; Value on13_49560 = c[3]; 
const Value t100842 = c2_49558; needObject(t100842); Value X_49561 = get(t100842, NM(7), SITE(66062)); Value Y_49562 = get(t100842, NM(256), SITE(66063)); Value r_49563 = get(t100842, NM(152), SITE(66064)); Value hi_49564 = get(t100842, NM(654), SITE(66065)); Value step4_49565 = get(t100842, NM(413), SITE(66066)); Value kc_49566 = get(p_49557, NM(2600), SITE(66067)); Value x_49567 = get(p_49557, NM(7), SITE(66068)); Value I2_49568 = get(c2_49558, NM(2556), SITE(66069)); Value H6_49569 = ({ const Value t100843[] = {get(c2_49558, NM(82), SITE(66070)), ({ const Value t100844[] = {get(c2_49558, NM(82), SITE(66071)), c2_49558}; call(G.glowOf_199, undefined, t100844, uint32_t(2)); })}; call(ink_49559, undefined, t100843, uint32_t(2)); }); double ro_49570 = (num(r_49563) * 0.95); Value sub2_49571 = (equal(get(c2_49558, NM(158), SITE(66075)), TX(5149)) ? ({ const Value t100845 = get(c2_49558, NM(1541), SITE(66072)); truthy(t100845) ? t100845 : get(c2_49558, NM(122), SITE(66073)); }) : ({ const Value t100846 = get(c2_49558, NM(1541), SITE(66074)); truthy(t100846) ? t100846 : Value((less(step4_49565, Value(1000.0), 3) ? (((num(r_49563) * num(kc_49566)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_49572 = (num(sub2_49571) / 2.0); Value redden_49573 = (less(get(c2_49558, NM(1126), SITE(66077)), hi_49564, 0) ? get(c2_49558, NM(1126), SITE(66076)) : Value(INFINITY));
if (truthy(get(c2_49558, NM(340), SITE(66078)))) {
(void)({ const Value t100847 = p_49557; ({ const Value t100848[] = {X_49561, Y_49562, Value((num(r_49563) * (truthy(get(c2_49558, NM(87), SITE(66079))) ? 0.42 : 0.52))), ({ const Value t100849[] = {get(c2_49558, NM(340), SITE(66080)), ({ Value t100851; t100851 = ({ const Value t100852 = get(c2_49558, NM(2606), SITE(66081)); if (t100852.none()) goto L100850; element(t100852, 0.0); }); L100850: t100851; })}; call(ink_49559, undefined, t100849, uint32_t(2)); })}; invoke(t100847, NM(246), SITE(66082), t100848, uint32_t(4)); }); });
}
if (truthy(get(c2_49558, NM(47), SITE(66083)))) {
(void)({ const Value t100853 = p_49557; ({ const Value t100854[] = {X_49561, Y_49562, Value((num(r_49563) * num(element(get(c2_49558, NM(47), SITE(66084)), 1.0)))), Value(f7155(Value(0.03), r_49563, kc_49566)), ({ const Value t100855[] = {element(get(c2_49558, NM(47), SITE(66085)), 0.0), TX(5274)}; call(ink_49559, undefined, t100855, uint32_t(2)); })}; invoke(t100853, NM(47), SITE(66086), t100854, uint32_t(5)); }); });
}
if (truthy(get(c2_49558, NM(595), SITE(66087)))) {
(void)({ const Value t100856 = p_49557; ({ const Value t100857[] = {X_49561, Y_49562, Value((num(r_49563) * 0.9)), Value((num(r_49563) * 0.06)), ({ const Value t100858[] = {get(c2_49558, NM(595), SITE(66088)), get(c2_49558, NM(140), SITE(66089))}; call(ink_49559, undefined, t100858, uint32_t(2)); }), ({ const Value t100859 = self; ({ const Value t100860[] = {c2_49558, Value(0.0)}; invoke(t100859, NM(2470), SITE(66090), t100860, uint32_t(2)); }); }), ({ const Value t100861 = self; ({ const Value t100862[] = {c2_49558, hi_49564}; invoke(t100861, NM(2470), SITE(66091), t100862, uint32_t(2)); }); })}; invoke(t100856, NM(47), SITE(66092), t100857, uint32_t(7)); }); });
}
if (truthy(({ const Value t100864 = get(c2_49558, NM(71), SITE(66093)); !truthy(t100864) ? t100864 : Value(({ Value t100863 = element(get(c2_49558, NM(71), SITE(66094)), 1.0); less(t100863, get(c2_49558, NM(1126), SITE(66095)), 0); })); }))) {
(void)({ const Value t100865 = p_49557; ({ const Value t100866[] = {X_49561, Y_49562, Value((num(r_49563) * 0.9)), Value((num(r_49563) * 0.07)), ({ const Value t100867[] = {TX(6449), TX(6449)}; call(ink_49559, undefined, t100867, uint32_t(2)); }), ({ const Value t100868 = self; ({ const Value t100869[] = {c2_49558, element(get(c2_49558, NM(71), SITE(66096)), 0.0)}; invoke(t100868, NM(2470), SITE(66097), t100869, uint32_t(2)); }); }), ({ const Value t100870 = self; ({ const Value t100871[] = {c2_49558, element(get(c2_49558, NM(71), SITE(66098)), 1.0)}; invoke(t100870, NM(2470), SITE(66099), t100871, uint32_t(2)); }); })}; invoke(t100865, NM(47), SITE(66100), t100866, uint32_t(7)); }); });
}
Value kind3_49575 = (equal(get(c2_49558, NM(158), SITE(66102)), TX(5148)) ? ({ const Value t100872 = get(c2_49558, NM(786), SITE(66101)); truthy(t100872) ? t100872 : TX(6450); }) : Value(0.0));
if ((less(redden_49573, hi_49564, 0) && equal(kind3_49575, TX(1657)))) {
(void)({ const Value t100873 = p_49557; ({ const Value t100874[] = {X_49561, Y_49562, Value((num(r_49563) * 0.91)), Value((num(r_49563) * 0.07)), H6_49569, ({ const Value t100875 = self; ({ const Value t100876[] = {c2_49558, redden_49573}; invoke(t100875, NM(2470), SITE(66103), t100876, uint32_t(2)); }); }), ({ const Value t100877 = self; ({ const Value t100878[] = {c2_49558, hi_49564}; invoke(t100877, NM(2470), SITE(66104), t100878, uint32_t(2)); }); })}; invoke(t100873, NM(47), SITE(66105), t100874, uint32_t(7)); }); });
}
if ((less(redden_49573, hi_49564, 0) && equal(kind3_49575, TX(2297)))) {
{
double n4_49591 = Jmax(3.0, Jround(((num(hi_49564) - num(redden_49573)) / 125.0)));
{ double i_49592 = 0.0;
for (; (i_49592 < n4_49591); (i_49592 = (i_49592 + 1.0))) {
{
Value a2_49593 = ({ const Value t100880 = self; ({ const Value t100881[] = {c2_49558, ({ const Value t100882[] = {redden_49573, hi_49564, Value((i_49592 / n4_49591))}; call(G.mix2_153, undefined, t100882, uint32_t(3)); })}; invoke(t100880, NM(2470), SITE(66106), t100881, uint32_t(2)); }); }); Value b_49594 = ({ const Value t100883 = self; ({ const Value t100884[] = {c2_49558, ({ const Value t100885[] = {redden_49573, hi_49564, Value(((i_49592 + 0.6) / n4_49591))}; call(G.mix2_153, undefined, t100885, uint32_t(3)); })}; invoke(t100883, NM(2470), SITE(66107), t100884, uint32_t(2)); }); });
(void)({ const Value t100886 = p_49557; ({ const Value t100887[] = {X_49561, Y_49562, Value((num(r_49563) * 0.9)), Value((num(r_49563) * 0.1)), H6_49569, a2_49593, b_49594}; invoke(t100886, NM(47), SITE(66108), t100887, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t100888 = get(c2_49558, NM(602), SITE(66109)); !truthy(t100888) ? t100888 : Value(less(get(c2_49558, NM(602), SITE(66110)), redden_49573, 0)); }))) {
{
double n4_49595 = Jmax(2.0, Jround(((num(redden_49573) - num(get(c2_49558, NM(602), SITE(66111)))) / 250.0)));
{ double i_49596 = 0.0;
for (; (i_49596 < n4_49595); (i_49596 = (i_49596 + 1.0))) {
(void)({ const Value t100890 = p_49557; ({ const Value t100891[] = {X_49561, Y_49562, Value((num(r_49563) * 0.9)), Value((num(r_49563) * 0.07)), ({ const Value t100892[] = {TX(6451), TX(6451)}; call(ink_49559, undefined, t100892, uint32_t(2)); }), ({ const Value t100893 = self; ({ const Value t100894[] = {c2_49558, ({ const Value t100895[] = {get(c2_49558, NM(602), SITE(66112)), redden_49573, Value((i_49596 / n4_49595))}; call(G.mix2_153, undefined, t100895, uint32_t(3)); })}; invoke(t100893, NM(2470), SITE(66113), t100894, uint32_t(2)); }); }), ({ const Value t100896 = self; ({ const Value t100897[] = {c2_49558, ({ const Value t100898[] = {get(c2_49558, NM(602), SITE(66114)), redden_49573, Value(((i_49596 + 0.6) / n4_49595))}; call(G.mix2_153, undefined, t100898, uint32_t(3)); })}; invoke(t100896, NM(2470), SITE(66115), t100897, uint32_t(2)); }); })}; invoke(t100890, NM(47), SITE(66116), t100891, uint32_t(7)); }); });
} }
}
}
double st4_49576 = (num(step4_49565) / num(sub2_49571));
double gap3_49577 = ((std::fabs(({ Value t100903 = ({ const Value t100899 = self; ({ const Value t100900[] = {c2_49558, Value(st4_49576)}; invoke(t100899, NM(2470), SITE(66117), t100900, uint32_t(2)); }); }); (num(t100903) - num(({ const Value t100901 = self; ({ const Value t100902[] = {c2_49558, Value(0.0)}; invoke(t100901, NM(2470), SITE(66118), t100902, uint32_t(2)); }); }))); })) * ro_49570) * num(kc_49566));
Value skip_49578 = ((gap3_49577 < 2.6) ? (truthy(Jmod(num(sub2_49571), 2.0)) ? sub2_49571 : Value(2.0)) : Value(1.0));
(void)(st4_49576 = (st4_49576 * num(skip_49578)));
double n3_49579 = Jround((num(hi_49564) / st4_49576));
{ double i_49597 = 0.0;
for (; (i_49597 <= n3_49579); (i_49597 = (i_49597 + 1.0))) {
{
double v_49598 = ({ double t100905 = i_49597; (t100905 * st4_49576); }); double b_49599 = ((std::fabs(({ double t100907 = (v_49598 / num(step4_49565)); (t100907 - Jround((v_49598 / num(step4_49565)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_49572, 1.0) == 0.0) && (std::fabs(({ double t100906 = ((v_49598 / num(step4_49565)) * 2.0); (t100906 - Jround(((v_49598 / num(step4_49565)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_49600 = ({ const Value t100908 = self; ({ const Value t100909[] = {c2_49558, Value(v_49598)}; invoke(t100908, NM(2470), SITE(66119), t100909, uint32_t(2)); }); }); double C6_49601 = std::cos(num(a2_49600)); double s2_49602 = std::sin(num(a2_49600)); double l_49603 = (num(element(listed({Value((truthy(get(c2_49558, NM(2605), SITE(66120))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_49599)) * num(r_49563));
(void)({ const Value t100910 = p_49557; ({ const Value t100911[] = {((v_49598 >= (num(redden_49573) - 1.0)) ? H6_49569 : I2_49568), Value(f7155(element(listed({Value((truthy(get(c2_49558, NM(2605), SITE(66121))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_49599), r_49563, kc_49566)), add(X_49561, Value((C6_49601 * ro_49570))), add(Y_49562, Value((s2_49602 * ro_49570))), add(X_49561, Value((C6_49601 * (ro_49570 - l_49603)))), add(Y_49562, Value((s2_49602 * (ro_49570 - l_49603))))}; invoke(t100910, NM(48), SITE(66122), t100911, uint32_t(6)); }); });
}
} }
Box* h4_49580 = box(Value(0.0));
double full_49581 = ({ double t100913 = (num(r_49563) * num(({ const Value t100912 = get(c2_49558, NM(2612), SITE(66123)); truthy(t100912) ? t100912 : Value((truthy(get(c2_49558, NM(87), SITE(66124))) ? 0.145 : 0.165)); }))); Jmax(t100913, (G.LEAST2_161 / num(kc_49566))); }); double least_49582 = (G.LEAST2_161 / num(kc_49566)); Value far7_49583 = ({ Value t100916 = ({ const Value t100914 = get(get(c2_49558, NM(146), SITE(66125)), NM(4), SITE(66126)); truthy(t100914) ? t100914 : Value(0.6); }); add(t100916, ({ const Value t100915 = get(get(c2_49558, NM(146), SITE(66127)), NM(318), SITE(66128)); !t100915.none() ? t100915 : Value(0.24); })); }); Value at15_49585 = Value(function(w7157, "at15", 1, {c2_49558, Value(reinterpret_cast<uint64_t>(h4_49580), 0), Value(ro_49570), r_49563, X_49561, Y_49562, far7_49583, self}, 2));
Value from3_49586 = ({ const Value t100917 = get(c2_49558, NM(125), SITE(66129)); truthy(t100917) ? t100917 : Value(0.0); });
Box* list5_49587 = box(Value(array()));
for (Walk t100918(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t100918.next();) { Value every2_49613 = t100918.now();
for (Walk t100919(listed({Value(1.0), Value(0.88), Value(0.77)})); t100919.next();) { Value f3_49614 = t100919.now();
{
(void)(h4_49580->v = Value(Jmax((full_49581 * num(f3_49614)), least_49582)));
(void)(list5_49587->v = Value(array()));
{ Value v_49615 = from3_49586;
for (; ({ Value t100922 = v_49615; less(t100922, add(hi_49564, Value(1.0)), 2); }); (void)(v_49615 = ({ Value t100920 = v_49615; add(t100920, Value((num(step4_49565) * num(every2_49613)))); }))) {
(void)({ const Value t100923 = list5_49587->v; ({ const Value t100924[] = {({ const Value t100925[] = {v_49615}; call(at15_49585, undefined, t100925, uint32_t(1)); })}; invoke(t100923, NM(2), SITE(66130), t100924, uint32_t(1)); }); });
} }
if (truthy(({ const Value t100926 = list5_49587->v; ({ const Value t100927[] = {Value(function(w7158, "", 2, {Value(reinterpret_cast<uint64_t>(list5_49587), 0), Value(reinterpret_cast<uint64_t>(h4_49580), 0)}, 2))}; invoke(t100926, NM(319), SITE(66131), t100927, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_49580->v, Value(least_49582), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t100928 = get(c2_49558, NM(158), SITE(66132)); set(self, NM(53), t100928, SITE(66133)); t100928; });
for (Walk t100929(list5_49587->v); t100929.next();) { const Value t100930 = listOf(t100929.now()); Value s2_49618 = element(t100930, 0.0); Value a2_49619 = element(t100930, 1.0); Value b_49620 = element(t100930, 2.0); Value v_49621 = element(t100930, 4.0);
(void)({ const Value t100931 = self; ({ const Value t100932[] = {p_49557, s2_49618, a2_49619, b_49620, h4_49580->v, ((less(v_49621, Value((num(redden_49573) - 1.0)), 3) && !equal(kind3_49575, TX(6452))) ? H6_49569 : I2_49568), get(c2_49558, NM(146), SITE(66134))}; invoke(t100931, NM(1787), SITE(66135), t100932, uint32_t(7)); }); });
}
double small11_49588 = Jmax((num(r_49563) * 0.115), least_49582); Value dim15_49589 = ({ const Value t100933[] = {get(c2_49558, NM(254), SITE(66136)), get(c2_49558, NM(140), SITE(66137)), Value(0.8)}; call(ink_49559, undefined, t100933, uint32_t(3)); });
if ((small11_49588 < (num(r_49563) * 0.2))) {
{
if (equal(get(c2_49558, NM(158), SITE(66138)), TX(5149))) {
{
Value y_49622 = ({ const Value t100935 = get(c2_49558, NM(2613), SITE(66139)); !t100935.none() ? t100935 : Value((truthy(({ const bool t100934 = less(get(c2_49558, NM(773), SITE(66141)), Value(0.0), 1); t100934 ? Value(t100934) : get(c2_49558, NM(2585), SITE(66142)); })) ? (-0.34) : (equal(get(c2_49558, NM(203), SITE(66140)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t100936 = p_49557; ({ const Value t100937[] = {get(G.U_21, NM(140), SITE(66143)), X_49561, add(Y_49562, Value((num(r_49563) * num(y_49622)))), Value(small11_49588), (truthy(({ const Value t100939 = get(c2_49558, NM(340), SITE(66144)); !truthy(t100939) ? t100939 : get(c2_49558, NM(218), SITE(66145)); })) ? ({ const Value t100938[] = {TX(6453)}; call(ink_49559, undefined, t100938, uint32_t(1)); }) : dim15_49589), TX(11), Value(500.0)}; invoke(t100936, NM(2602), SITE(66146), t100937, uint32_t(7)); }); });
}
} else {
for (Walk t100940(({ const Value t100942 = get(c2_49558, NM(103), SITE(66147)); truthy(t100942) ? t100942 : Value(array()); })); t100940.next();) { const Value t100941 = listOf(t100940.now()); Value s2_49623 = element(t100941, 0.0); Value a2_49624 = element(t100941, 1.0); Value b_49625 = element(t100941, 2.0);
if (((num(r_49563) * num(kc_49566)) > 34.0)) {
(void)({ const Value t100943 = p_49557; ({ const Value t100944[] = {s2_49623, add(X_49561, Value((num(a2_49624) * num(r_49563)))), add(Y_49562, Value((num(b_49625) * num(r_49563)))), Value(Jmin(small11_49588, (num(r_49563) * 0.125))), dim15_49589, TX(11), Value(500.0), Value(0.9)}; invoke(t100943, NM(2602), SITE(66148), t100944, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_49558, NM(203), SITE(66149)), Value(1.0))) {
{
(void)({ const Value t100945 = p_49557; ({ const Value t100946[] = {listed({Value((num(X_49561) - (num(r_49563) * 0.4))), add(Y_49562, Value((num(r_49563) * 0.5))), add(X_49561, Value((num(r_49563) * 0.4))), add(Y_49562, Value((num(r_49563) * 0.5))), add(X_49561, Value((num(r_49563) * 0.52))), add(Y_49562, Value((num(r_49563) * 0.97))), Value((num(X_49561) - (num(r_49563) * 0.52))), add(Y_49562, Value((num(r_49563) * 0.97)))}), Value(0.3), ({ const Value t100947[] = {TX(5594)}; call(ink_49559, undefined, t100947, uint32_t(1)); }), ({ const Value t100948[] = {TX(5823)}; call(ink_49559, undefined, t100948, uint32_t(1)); }), Value(0.14)}; invoke(t100945, NM(293), SITE(66150), t100946, uint32_t(5)); }); });
}
}
if (truthy(get(c2_49558, NM(2585), SITE(66151)))) {
{
double h1_49626 = Jmax((num(r_49563) * 0.15), least_49582);
(void)({ const Value t100949 = made(SHAPE(1243), {X_49561, add(Y_49562, Value((num(r_49563) * 0.52))), Value(Jmax((h1_49626 * 4.6), (num(r_49563) * 0.62))), Value((h1_49626 * 1.55)), get(c2_49558, NM(2585), SITE(66152)), (truthy(get(c2_49558, NM(2615), SITE(66153))) ? TX(6454) : TX(6455)), TX(6456), TX(6457), get(c2_49558, NM(2615), SITE(66154)), get(c2_49558, NM(146), SITE(66155))}); set(c2_49558, NM(284), t100949, SITE(66156)); t100949; });
(void)({ const Value t100950 = self; ({ const Value t100951[] = {p_49557, get(c2_49558, NM(284), SITE(66157)), ink_49559, on13_49560}; invoke(t100950, NM(2585), SITE(66158), t100951, uint32_t(4)); }); });
}
}
if (truthy(get(c2_49558, NM(773), SITE(66159)))) {
{
double h1_49627 = Jmax((num(r_49563) * 0.125), least_49582);
(void)({ const Value t100952 = made(SHAPE(1244), {add(Y_49562, Value((num(r_49563) * num(get(c2_49558, NM(773), SITE(66160)))))), Value(h1_49627)}); set(c2_49558, NM(2611), t100952, SITE(66161)); t100952; });
(void)({ Value t100958 = get(c2_49558, NM(2611), SITE(66163)); ({ const Value t100957 = listed({({ const Value t100953[] = {TX(5384)}; call(ink_49559, undefined, t100953, uint32_t(1)); }), ({ const Value t100954[] = {TX(6458), ({ const Value t100955 = get(c2_49558, NM(140), SITE(66162)); truthy(t100955) ? t100955 : TX(6459); })}; call(ink_49559, undefined, t100954, uint32_t(2)); }), ({ const Value t100956[] = {TX(6460)}; call(ink_49559, undefined, t100956, uint32_t(1)); })}); set(t100958, NM(188), t100957, SITE(66164)); t100957; }); });
}
}
return undefined;
}
// w 7800
double f7161(double q2_49650, Value r_49639, Value kc_49643) { 
return ({ double t101016 = (num(r_49639) * q2_49650); Jmax(t101016, (0.7 / num(kc_49643))); });
}
// reel 7993
Value w7173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49759 = c[0]; Value c2_49760 = c[1]; 
Value q2_49761 = get(c2_49760, NM(2611), SITE(66538)); Value s2_49762 = ({ const Value t101327 = Value(toStr(Value(Jmod(std::floor((({ Value t101326 = get(self, NM(105), SITE(66539)); (num(t101326) * num(get(G.U_21, NM(158), SITE(66540)))); }) * 10.0)), 10000.0)))); ({ const Value t101328[] = {Value(4.0), TX(10)}; invoke(t101327, NM(1015), SITE(66541), t101328, uint32_t(2)); }); }); double w_49763 = (num(get(q2_49761, NM(197), SITE(66542))) * 0.92); double X_49764 = (num(get(c2_49760, NM(7), SITE(66543))) - (w_49763 * 2.0));
(void)({ const Value t101329 = p_49759; ({ const Value t101330[] = {Value((X_49764 - (w_49763 * 0.12))), Value(({ Value t101331 = get(q2_49761, NM(8), SITE(66544)); (num(t101331) - (num(get(q2_49761, NM(197), SITE(66545))) * 0.72)); })), Value((w_49763 * 4.24)), Value((num(get(q2_49761, NM(197), SITE(66546))) * 1.44)), element(get(q2_49761, NM(188), SITE(66547)), 0.0)}; invoke(t101329, NM(229), SITE(66548), t101330, uint32_t(5)); }); });
(void)({ const Value t101332 = p_49759; ({ const Value t101333[] = {Value((X_49764 + (w_49763 * 3.0))), Value(({ Value t101334 = get(q2_49761, NM(8), SITE(66549)); (num(t101334) - (num(get(q2_49761, NM(197), SITE(66550))) * 0.72)); })), Value((w_49763 * 1.1)), Value((num(get(q2_49761, NM(197), SITE(66551))) * 1.44)), element(get(q2_49761, NM(188), SITE(66552)), 2.0)}; invoke(t101332, NM(229), SITE(66553), t101333, uint32_t(5)); }); });
{ double i_49765 = 0.0;
for (; (i_49765 < 4.0); (i_49765 = (i_49765 + 1.0))) {
(void)({ const Value t101336 = p_49759; ({ const Value t101337[] = {element(s2_49762, i_49765), Value((X_49764 + (w_49763 * (i_49765 + 0.5)))), get(q2_49761, NM(8), SITE(66554)), get(q2_49761, NM(197), SITE(66555)), element(get(q2_49761, NM(188), SITE(66556)), 1.0), G.DIN2_163}; invoke(t101336, NM(2487), SITE(66557), t101337, uint32_t(6)); }); });
} }
return undefined;
}
// keep4 8056
Value f7185(Value k_49780, Value f3_49781) { 
Value o_49782 = ({ const Value t101422 = element(global(NM(2330), SITE(66648)), k_49780); ({ const Value t101423[] = {global(NM(2330), SITE(66649))}; invoke(t101422, NM(1840), SITE(66650), t101423, uint32_t(1)); }); });
(void)({ Value t101425 = global(NM(2330), SITE(66651)); ({ const Value t101424 = Value(function(w7186, "", 0, {o_49782, f3_49781}, 2)); put(t101425, k_49780, t101424); t101424; }); });
return undefined;
}
// hash 8458
Value w7250(const Call& c) { (void)c;     Value a2_49962 = c[0]; Value t101986 = c[1]; if (t101986.undef()) t101986 = Value(0.0); Value b_49963 = t101986; Value t101987 = c[2]; if (t101987.undef()) t101987 = Value(0.0); Value c2_49964 = t101987; Value t101988 = c[3]; if (t101988.undef()) t101988 = Value(0.0); Value d_49965 = t101988; 
double h4_49966 = ({ double t101991 = ({ double t101990 = ({ double t101989 = Jimul(double(i32(num(a2_49962)) | i32(0.0)), 2654435761.0); double(i32(t101989) ^ i32(Jimul((double(i32(num(b_49963)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t101990) ^ i32(Jimul((double(i32(num(c2_49964)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t101991) ^ i32(Jimul((double(i32(num(d_49965)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_49966 = Jimul(({ double t101992 = h4_49966; double(i32(t101992) ^ i32(double(u32(h4_49966) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_49966 = Jimul(({ double t101993 = h4_49966; double(i32(t101993) ^ i32(double(u32(h4_49966) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_49966 = Jimul(({ double t101994 = h4_49966; double(i32(t101994) ^ i32(double(u32(h4_49966) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t101995 = h4_49966; double(i32(t101995) ^ i32(double(u32(h4_49966) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// usual 8550
Value w7264(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50014 = c[0]; Value R4_50015 = c[1]; Value road6_50016 = c[2]; 
Value q2_50017 = ({ const Value t102056[] = {land2_50014, R4_50015, road6_50016}; call(G.wantOf_250, undefined, t102056, uint32_t(3)); });
for (Keys t102057(q2_50017); t102057.next();) { Value k_50018 = t102057.now();
if (truthy(({ const bool t102058 = less(element(q2_50017, k_50018), Value(1.0), 3); !t102058 ? Value(t102058) : element(G.SHAPES_236, k_50018); }))) {
return ((equal(road6_50016, TX(56)) && equal(k_50018, TX(6500))) ? TX(2155) : k_50018);
}
}
return ((equal(road6_50016, TX(56)) && equal(get(land2_50014, NM(49), SITE(67170)), TX(59))) ? TX(3657) : ({ const Value t102059 = element(G.USUAL_246, road6_50016); truthy(t102059) ? t102059 : TX(3657); }));
}
// span2 10181
Value w7390(const Call& c) { (void)c;     Value L3_50673 = c[0]; Value v_50674 = c[1]; Value way3_50675 = c[2]; 
double a2_50676 = 9.0; double b_50677 = (-9.0);
for (Walk t103163(L3_50673); t103163.next();) { Value l_50678 = t103163.now();
{ double i_50679 = 0.0; double j_50680 = (num(lengthOf(l_50678, SITE(68025))) - 1.0);
for (; ({ double t103166 = i_50679; less(Value(t103166), lengthOf(l_50678, SITE(68026)), 0); }); (void)(j_50680 = ({ const double t103164 = i_50679; i_50679 = (t103164 + 1.0); t103164; }))) {
{
Value p_50681 = element(l_50678, j_50680); Value q2_50682 = element(l_50678, i_50679);
if (({ bool t103167 = less(element(p_50681, way3_50675), v_50674, 1); !(t103167 == less(element(q2_50682, way3_50675), v_50674, 1)); })) {
{
Value x_50683 = ({ Value t103172 = element(p_50681, (1.0 - num(way3_50675))); add(t103172, Value(({ double t103171 = ({ double t103169 = ({ Value t103168 = element(q2_50682, (1.0 - num(way3_50675))); (num(t103168) - num(element(p_50681, (1.0 - num(way3_50675))))); }); (t103169 * (num(v_50674) - num(element(p_50681, way3_50675)))); }); (t103171 / ({ Value t103170 = element(q2_50682, way3_50675); (num(t103170) - num(element(p_50681, way3_50675))); })); }))); });
(void)(a2_50676 = Jmin(a2_50676, num(x_50683)));
(void)(b_50677 = Jmax(b_50677, num(x_50683)));
}
}
}
} }
}
return (({ double t103173 = b_50677; (t103173 > a2_50676); }) ? listed({Value(a2_50676), Value(b_50677)}) : null);
}
// beginPath 11128
Value w7410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_449 = (G.held_450 = false));
(void)(G.x0_437 = (G.y0_438 = Value(1000000000.0)));
(void)(G.x1_439 = (G.y1_440 = Value((-1000000000.0))));
(void)({ const Value t103298 = get(G.P2_434, NM(174), SITE(68107)); ({ const Value t103299[] = {self}; invoke(t103298, NM(241), SITE(68108), t103299, uint32_t(1)); }); });
return undefined;
}
// at 11547
Value w7455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50940 = c[0]; Value z_50941 = c[1]; 
if (((({ Value t103603 = get(self, NM(120), SITE(68392)); equal(t103603, ({ 0.0; undefined; })); }) || less(X_50940, get(self, NM(120), SITE(68393)), 0)) || less(X_50940, get(self, NM(121), SITE(68394)), 1))) {
(void)({ const Value t103604 = self; ({ const Value t103605[] = {X_50940, X_50940}; invoke(t103604, NM(74), SITE(68395), t103605, uint32_t(2)); }); });
}
for (Walk t103606(get(self, NM(198), SITE(68396))); t103606.next();) { Value b_50942 = t103606.now();
{
Value S37_50943 = ({ const Value t103607 = self; ({ const Value t103608[] = {b_50942, X_50940}; invoke(t103607, NM(362), SITE(68397), t103608, uint32_t(2)); }); });
if (truthy(({ const Value t103610 = ({ const Value t103609 = S37_50943; !truthy(t103609) ? t103609 : Value(less(z_50941, element(S37_50943, 0.0), 3)); }); !truthy(t103610) ? t103610 : Value(less(z_50941, element(S37_50943, 1.0), 2)); }))) {
return get(b_50942, NM(186), SITE(68398));
}
}
}
return null;
}
// westerlight 12097
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value K_51151 = c[0]; Value i_51152 = c[1]; Value T5_51153 = c[2]; 
const Value t104230 = K_51151; needObject(t104230); Value c2_51154 = get(t104230, NM(154), SITE(68801)); Value L3_51155 = get(t104230, NM(186), SITE(68802)); Value m3_51156 = get(T5_51153, NM(250), SITE(68803)); Value y_51157 = ({ const Value t104231 = K_51151; ({ const Value t104232[] = {Value(5.5), get(i_51152, NM(133), SITE(68804))}; invoke(t104231, NM(312), SITE(68805), t104232, uint32_t(2)); }); }); Value P15_51158 = ({ const Value t104233[] = {K_51151, get(T5_51153, NM(108), SITE(68806)), y_51157, m3_51156, get(T5_51153, NM(48), SITE(68807))}; call(G.pen_493, undefined, t104233, uint32_t(5)); });
(void)({ const double t104234 = 0.8; set(get(K_51151, NM(154), SITE(68808)), NM(177), Value(t104234), SITE(68809)); t104234; });
(void)({ const Value t104235 = P15_51158; ({ const Value t104236[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T5_51153, NM(1313), SITE(68810))}; invoke(t104235, NM(260), SITE(68811), t104236, uint32_t(2)); }); });
for (Walk t104237(listed({Value((-29.0)), Value(17.0)})); t104237.next();) { Value a2_51161 = t104237.now();
{
(void)({ const Value t104238 = P15_51158; ({ const Value t104239[] = {a2_51161, Value(0.0), Value(12.0), Value(4.0), ({ const Value t104240 = T5_51153; ({ const Value t104241[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t104240, NM(255), SITE(68812), t104241, uint32_t(1)); }); })}; invoke(t104238, NM(107), SITE(68813), t104239, uint32_t(5)); }); });
(void)({ const Value t104242 = P15_51158; ({ const Value t104243[] = {listed({listed({Value((num(a2_51161) - 0.6)), Value(4.0)}), listed({add(a2_51161, Value(2.6)), Value(8.4)}), listed({add(a2_51161, Value(9.4)), Value(8.4)}), listed({add(a2_51161, Value(12.6)), Value(4.0)})}), ({ const Value t104244 = T5_51153; ({ const Value t104245[] = {(less(get(K_51151, NM(347), SITE(68814)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t104244, NM(255), SITE(68815), t104245, uint32_t(1)); }); })}; invoke(t104242, NM(260), SITE(68816), t104243, uint32_t(2)); }); });
}
}
double H6_51159 = 34.0;
{ double e_51163 = 0.0;
for (; (e_51163 < 7.0); (e_51163 = (e_51163 + 1.0))) {
{
double b_51164 = ((e_51163 * H6_51159) / 7.0); double q2_51165 = (((e_51163 + 1.0) * H6_51159) / 7.0);
(void)({ const Value t104247 = P15_51158; ({ const Value t104248[] = {listed({listed({Value((-num(f7486(b_51164, H6_51159)))), Value(b_51164)}), listed({Value((-num(f7486(q2_51165, H6_51159)))), Value(q2_51165)}), listed({f7486(q2_51165, H6_51159), Value(q2_51165)}), listed({f7486(b_51164, H6_51159), Value(b_51164)})}), ({ const Value t104249 = T5_51153; ({ const Value t104250[] = {(truthy(double(i32(e_51163) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t104249, NM(255), SITE(68817), t104250, uint32_t(1)); }); }), Value(false)}; invoke(t104247, NM(260), SITE(68818), t104248, uint32_t(3)); }); });
}
} }
(void)({ const Value t104251 = P15_51158; ({ const Value t104252[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_51159)}), listed({Value(2.5), Value(H6_51159)}), listed({Value(4.2), Value(0.0)})})}), get(T5_51153, NM(48), SITE(68819)), Value(0.8)}; invoke(t104251, NM(261), SITE(68820), t104252, uint32_t(3)); }); });
(void)({ const Value t104253 = P15_51158; ({ const Value t104254[] = {Value((-3.4)), Value(H6_51159), Value(6.8), Value(0.8), ({ const Value t104255 = T5_51153; ({ const Value t104256[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t104255, NM(255), SITE(68821), t104256, uint32_t(1)); }); })}; invoke(t104253, NM(107), SITE(68822), t104254, uint32_t(5)); }); });
(void)({ const Value t104257 = P15_51158; ({ const Value t104258[] = {Value((-1.8)), Value((H6_51159 + 0.8)), Value(3.6), Value(3.2), ({ const Value t104259 = K_51151; ({ const Value t104260[] = {({ const Value t104261 = K_51151; ({ const Value t104262[] = {({ const Value t104263 = L3_51155; ({ const Value t104264[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t104263, NM(282), SITE(68823), t104264, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t104265 = L3_51155; ({ const Value t104266[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t104265, NM(126), SITE(68824), t104266, uint32_t(4)); }); })}; invoke(t104261, NM(249), SITE(68825), t104262, uint32_t(3)); }); })}; invoke(t104259, NM(248), SITE(68826), t104260, uint32_t(1)); }); })}; invoke(t104257, NM(107), SITE(68827), t104258, uint32_t(5)); }); });
(void)({ const Value t104267 = P15_51158; ({ const Value t104268[] = {listed({listed({Value((-2.1)), Value((H6_51159 + 4.0))}), listed({Value(0.0), Value((H6_51159 + 6.4))}), listed({Value(2.1), Value((H6_51159 + 4.0))})}), ({ const Value t104269 = T5_51153; ({ const Value t104270[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t104269, NM(255), SITE(68828), t104270, uint32_t(1)); }); })}; invoke(t104267, NM(260), SITE(68829), t104268, uint32_t(2)); }); });
if (less(get(L3_51155, NM(218), SITE(68830)), Value(0.01), 1)) {
{
double t_51166 = Jmod(num(get(K_51151, NM(148), SITE(68831))), 3.0); double on13_51167 = ((t_51166 < 1.0) ? 1.0 : 0.12); Value yy_51168 = ({ const Value t104271 = P15_51158; ({ const Value t104272[] = {Value((H6_51159 + 2.4))}; invoke(t104271, NM(256), SITE(68832), t104272, uint32_t(1)); }); }); Value g_51169 = ({ const Value t104273 = c2_51154; ({ const Value t104274[] = {get(T5_51153, NM(108), SITE(68833)), yy_51168, Value(0.0), get(T5_51153, NM(108), SITE(68834)), yy_51168, Value(30.0)}; invoke(t104273, NM(42), SITE(68835), t104274, uint32_t(6)); }); });
(void)({ const Value t104275 = g_51169; ({ const Value t104276[] = {Value(0.0), ({ const Value t104277 = K_51151; ({ const Value t104278[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t104279 = L3_51155; ({ const Value t104280[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t104279, NM(126), SITE(68836), t104280, uint32_t(4)); }); }))) * on13_51167))}; invoke(t104277, NM(248), SITE(68837), t104278, uint32_t(2)); }); })}; invoke(t104275, NM(43), SITE(68838), t104276, uint32_t(2)); }); });
(void)({ const Value t104281 = g_51169; ({ const Value t104282[] = {Value(1.0), ({ const Value t104283 = K_51151; ({ const Value t104284[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t104283, NM(248), SITE(68839), t104284, uint32_t(2)); }); })}; invoke(t104281, NM(43), SITE(68840), t104282, uint32_t(2)); }); });
(void)({ const Value t104285 = g_51169; set(c2_51154, NM(25), t104285, SITE(68841)); t104285; });
(void)({ const Value t104286 = c2_51154; ({ const Value t104287[] = {Value((num(get(T5_51153, NM(108), SITE(68842))) - 30.0)), Value((num(yy_51168) - 30.0)), Value(60.0), Value(60.0)}; invoke(t104286, NM(44), SITE(68843), t104287, uint32_t(4)); }); });
}
}
return undefined;
}
// clock 12452
Value w7522(const Call& c) { (void)c;     Value P15_51370 = c[0]; Value a2_51371 = c[1]; Value b_51372 = c[2]; Value r_51373 = c[3]; 
(void)({ const Value t104622 = P15_51370; ({ const Value t104623[] = {a2_51371, b_51372, r_51373, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t104622, NM(246), SITE(69096), t104623, uint32_t(4)); }); });
(void)({ const Value t104624 = P15_51370; ({ const Value t104625[] = {listed({listed({listed({a2_51371, b_51372}), listed({a2_51371, add(b_51372, Value((num(r_51373) * 0.7)))})}), listed({listed({a2_51371, b_51372}), listed({add(a2_51371, Value((num(r_51373) * 0.5))), add(b_51372, Value((num(r_51373) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t104624, NM(261), SITE(69097), t104625, uint32_t(3)); }); });
return undefined;
}
// function 13513
Value w7640(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t106062 = ({ const Value t106060 = G.FLYING_588; ({ const Value t106061[] = {Value(15.7)}; invoke(t106060, NM(197), SITE(69974), t106061, uint32_t(1)); }); }); add(t106062, get(G.FLYING_588, NM(147), SITE(69975))); });
}
// function 13556
Value w7654(const Call& c) { (void)c;   const Value S37_51929 = c.fn->held_()[0];  Value x_51944 = c[0]; 
return listed({x_51944, ({ const Value t106153 = S37_51929; ({ const Value t106154[] = {x_51944, ({ const Value t106155 = S37_51929; ({ const Value t106156[] = {x_51944}; invoke(t106155, NM(352), SITE(70036), t106156, uint32_t(1)); }); })}; invoke(t106153, NM(197), SITE(70037), t106154, uint32_t(2)); }); })});
}
// leg3 13557
Value w7656(const Call& c) { (void)c;   const Value c2_51936 = c.fn->held_()[0]; const Value F6_51930 = c.fn->held_()[1]; const Value K_51923 = c.fn->held_()[2]; const Value P15_51931 = c.fn->held_()[3];  Value x02_51946 = c[0]; Value y02_51947 = c[1]; Value x12_51948 = c[2]; Value y12_51949 = c[3]; Value w_51950 = c[4]; Value col_51951 = c[5]; 
(void)({ const Value t106161 = c2_51936; invoke(t106161, NM(174), SITE(70040), nullptr, uint32_t(0)); });
(void)({ const Value t106162 = c2_51936; ({ const Value t106163[] = {({ const Value t106164 = F6_51930; ({ const Value t106165[] = {x02_51946}; invoke(t106164, NM(108), SITE(70041), t106165, uint32_t(1)); }); }), ({ const Value t106166 = F6_51930; ({ const Value t106167[] = {y02_51947}; invoke(t106166, NM(256), SITE(70042), t106167, uint32_t(1)); }); })}; invoke(t106162, NM(181), SITE(70043), t106163, uint32_t(2)); }); });
(void)({ const Value t106168 = c2_51936; ({ const Value t106169[] = {({ const Value t106170 = F6_51930; ({ const Value t106171[] = {x12_51948}; invoke(t106170, NM(108), SITE(70044), t106171, uint32_t(1)); }); }), ({ const Value t106172 = F6_51930; ({ const Value t106173[] = {y12_51949}; invoke(t106172, NM(256), SITE(70045), t106173, uint32_t(1)); }); })}; invoke(t106168, NM(180), SITE(70046), t106169, uint32_t(2)); }); });
(void)({ const double t106174 = Jmax(1.4, (num(w_51950) * num(get(F6_51930, NM(250), SITE(70047))))); set(c2_51936, NM(177), Value(t106174), SITE(70048)); t106174; });
(void)({ const Value t106178 = ({ const Value t106175 = K_51923; ({ const Value t106176[] = {({ const Value t106177[] = {col_51951}; call(P15_51931, undefined, t106177, uint32_t(1)); })}; invoke(t106175, NM(248), SITE(70049), t106176, uint32_t(1)); }); }); set(c2_51936, NM(173), t106178, SITE(70050)); t106178; });
(void)({ const Value t106179 = c2_51936; invoke(t106179, NM(178), SITE(70051), nullptr, uint32_t(0)); });
return undefined;
}
// function 13828
Value w7692(const Call& c) { (void)c;     Value x_52158 = c[0]; 
return ({ const Value t106810 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t106811[] = {Value(function(w7693, "", 2, {x_52158}, 2))}; invoke(t106810, NM(490), SITE(70421), t106811, uint32_t(1)); }); });
}
// function 14341
Value w7734(const Call& c) { (void)c;   const Value c2_52342 = c.fn->held_()[0]; const Value X_52346 = c.fn->held_()[1]; const Value m3_52345 = c.fn->held_()[2]; const Value y_52347 = c.fn->held_()[3];  const Value t107325 = listOf(c[0]); Value a2_52359 = element(t107325, 0.0); Value b_52360 = element(t107325, 1.0); Value e_52361 = c[1]; 
return ({ const Value t107326 = c2_52342; const Value t107327 = element(t107326, (truthy(e_52361) ? TX(106) : TX(107))); ({ const Value t107328[] = {add(X_52346, Value((num(a2_52359) * num(m3_52345)))), Value((num(y_52347) - (num(b_52360) * num(m3_52345))))}; call(t107327, t107326, t107328, uint32_t(2)); }); });
}
// sag 14479
Value f7746(Value p_52448, Value q2_52449, double u2_52450, double d_52451) { Globals& G = *now_; 
return listed({({ const Value t107575[] = {element(p_52448, 0.0), element(q2_52449, 0.0), Value(u2_52450)}; call(G.mix3_225, undefined, t107575, uint32_t(3)); }), Value((num(({ const Value t107576[] = {element(p_52448, 1.0), element(q2_52449, 1.0), Value(u2_52450)}; call(G.mix3_225, undefined, t107576, uint32_t(3)); })) - (((d_52451 * 4.0) * u2_52450) * (1.0 - u2_52450))))});
}
// gondola 14506
Value w7748(const Call& c) { (void)c;     Value K_52463 = c[0]; Value i_52464 = c[1]; Value T5_52465 = c[2]; 
(void)f250(K_52463, i_52464, T5_52465, 0.0);
return undefined;
}
// marterl 14931
Value w7782(const Call& c) { Globals& G = *now_; (void)c;     Value K_52660 = c[0]; Value q2_52661 = c[1]; Value T5_52662 = c[2]; 
const Value t108065 = K_52660; needObject(t108065); Value c2_52663 = get(t108065, NM(154), SITE(71303)); Value L3_52664 = get(t108065, NM(186), SITE(71304)); Value css12_52665 = get(t108065, NM(248), SITE(71305)); const Value t108066 = T5_52662; needObject(t108066); Value x_52666 = get(t108066, NM(7), SITE(71306)); Value y_52667 = get(t108066, NM(8), SITE(71307)); Value m3_52668 = get(t108066, NM(250), SITE(71308)); Value fill_52669 = get(t108066, NM(176), SITE(71309)); Value ink_52670 = get(t108066, NM(254), SITE(71310));
(void)({ const Value t108067 = ink_52670; set(c2_52663, NM(173), t108067, SITE(71311)); t108067; });
(void)({ const double t108068 = 1.0; set(c2_52663, NM(177), Value(t108068), SITE(71312)); t108068; });
(void)({ const Value t108069 = T5_52662; ({ const Value t108070[] = {x_52666, y_52667, Value(0.5)}; invoke(t108069, NM(330), SITE(71313), t108070, uint32_t(3)); }); });
(void)({ const Value t108072 = ({ const Value t108071[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_52669, undefined, t108071, uint32_t(1)); }); set(c2_52663, NM(25), t108072, SITE(71314)); t108072; });
(void)({ const Value t108073 = c2_52663; invoke(t108073, NM(174), SITE(71315), nullptr, uint32_t(0)); });
(void)({ const Value t108074 = c2_52663; ({ const Value t108075[] = {Value((num(x_52666) - (0.1 * num(m3_52668)))), Value((num(y_52667) - (2.95 * num(m3_52668)))), Value((0.2 * num(m3_52668))), Value((2.95 * num(m3_52668)))}; invoke(t108074, NM(229), SITE(71316), t108075, uint32_t(4)); }); });
(void)({ const Value t108076 = c2_52663; invoke(t108076, NM(176), SITE(71317), nullptr, uint32_t(0)); });
(void)({ const Value t108077 = c2_52663; invoke(t108077, NM(174), SITE(71318), nullptr, uint32_t(0)); });
(void)({ const Value t108078 = c2_52663; ({ const Value t108079[] = {Value((num(x_52666) - (0.62 * num(m3_52668)))), Value((num(y_52667) - (2.35 * num(m3_52668))))}; invoke(t108078, NM(181), SITE(71319), t108079, uint32_t(2)); }); });
(void)({ const Value t108080 = c2_52663; ({ const Value t108081[] = {x_52666, Value((num(y_52667) - (2.9 * num(m3_52668))))}; invoke(t108080, NM(180), SITE(71320), t108081, uint32_t(2)); }); });
(void)({ const Value t108082 = c2_52663; ({ const Value t108083[] = {add(x_52666, Value((0.62 * num(m3_52668)))), Value((num(y_52667) - (2.35 * num(m3_52668))))}; invoke(t108082, NM(180), SITE(71321), t108083, uint32_t(2)); }); });
(void)({ const Value t108084 = c2_52663; ({ const Value t108085[] = {add(x_52666, Value((0.5 * num(m3_52668)))), Value((num(y_52667) - (1.3 * num(m3_52668))))}; invoke(t108084, NM(180), SITE(71322), t108085, uint32_t(2)); }); });
(void)({ const Value t108086 = c2_52663; ({ const Value t108087[] = {Value((num(x_52666) - (0.5 * num(m3_52668)))), Value((num(y_52667) - (1.3 * num(m3_52668))))}; invoke(t108086, NM(180), SITE(71323), t108087, uint32_t(2)); }); });
(void)({ const Value t108088 = c2_52663; invoke(t108088, NM(179), SITE(71324), nullptr, uint32_t(0)); });
(void)({ const Value t108089 = c2_52663; invoke(t108089, NM(176), SITE(71325), nullptr, uint32_t(0)); });
(void)({ const Value t108090 = c2_52663; invoke(t108090, NM(178), SITE(71326), nullptr, uint32_t(0)); });
(void)({ const Value t108091 = c2_52663; invoke(t108091, NM(174), SITE(71327), nullptr, uint32_t(0)); });
(void)({ const Value t108092 = c2_52663; ({ const Value t108093[] = {Value((num(x_52666) - (0.85 * num(m3_52668)))), Value((num(y_52667) - (2.3 * num(m3_52668))))}; invoke(t108092, NM(181), SITE(71328), t108093, uint32_t(2)); }); });
(void)({ const Value t108094 = c2_52663; ({ const Value t108095[] = {x_52666, Value((num(y_52667) - (3.1 * num(m3_52668))))}; invoke(t108094, NM(180), SITE(71329), t108095, uint32_t(2)); }); });
(void)({ const Value t108096 = c2_52663; ({ const Value t108097[] = {add(x_52666, Value((0.85 * num(m3_52668)))), Value((num(y_52667) - (2.3 * num(m3_52668))))}; invoke(t108096, NM(180), SITE(71330), t108097, uint32_t(2)); }); });
(void)({ const Value t108098 = c2_52663; ({ const Value t108099[] = {add(x_52666, Value((0.74 * num(m3_52668)))), Value((num(y_52667) - (2.16 * num(m3_52668))))}; invoke(t108098, NM(180), SITE(71331), t108099, uint32_t(2)); }); });
(void)({ const Value t108100 = c2_52663; ({ const Value t108101[] = {x_52666, Value((num(y_52667) - (2.86 * num(m3_52668))))}; invoke(t108100, NM(180), SITE(71332), t108101, uint32_t(2)); }); });
(void)({ const Value t108102 = c2_52663; ({ const Value t108103[] = {Value((num(x_52666) - (0.74 * num(m3_52668)))), Value((num(y_52667) - (2.16 * num(m3_52668))))}; invoke(t108102, NM(180), SITE(71333), t108103, uint32_t(2)); }); });
(void)({ const Value t108104 = c2_52663; invoke(t108104, NM(179), SITE(71334), nullptr, uint32_t(0)); });
(void)({ const Value t108107 = (less(get(K_52660, NM(347), SITE(71335)), Value(0.4), 1) ? ({ const Value t108105[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_52669, undefined, t108105, uint32_t(1)); }) : ({ const Value t108106[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_52669, undefined, t108106, uint32_t(1)); })); set(c2_52663, NM(25), t108107, SITE(71336)); t108107; });
(void)({ const Value t108108 = c2_52663; invoke(t108108, NM(176), SITE(71337), nullptr, uint32_t(0)); });
(void)({ const Value t108109 = c2_52663; invoke(t108109, NM(178), SITE(71338), nullptr, uint32_t(0)); });
(void)({ const Value t108111 = ({ const Value t108110[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_52669, undefined, t108110, uint32_t(1)); }); set(c2_52663, NM(173), t108111, SITE(71339)); t108111; });
(void)({ const double t108112 = Jmax(1.0, (0.1 * num(m3_52668))); set(c2_52663, NM(177), Value(t108112), SITE(71340)); t108112; });
(void)({ const Value t108113 = c2_52663; invoke(t108113, NM(174), SITE(71341), nullptr, uint32_t(0)); });
(void)({ const Value t108114 = c2_52663; ({ const Value t108115[] = {x_52666, Value((num(y_52667) - (1.35 * num(m3_52668))))}; invoke(t108114, NM(181), SITE(71342), t108115, uint32_t(2)); }); });
(void)({ const Value t108116 = c2_52663; ({ const Value t108117[] = {x_52666, Value((num(y_52667) - (2.3 * num(m3_52668))))}; invoke(t108116, NM(180), SITE(71343), t108117, uint32_t(2)); }); });
(void)({ const Value t108118 = c2_52663; ({ const Value t108119[] = {Value((num(x_52666) - (0.36 * num(m3_52668)))), Value((num(y_52667) - (2.1 * num(m3_52668))))}; invoke(t108118, NM(181), SITE(71344), t108119, uint32_t(2)); }); });
(void)({ const Value t108120 = c2_52663; ({ const Value t108121[] = {add(x_52666, Value((0.36 * num(m3_52668)))), Value((num(y_52667) - (2.1 * num(m3_52668))))}; invoke(t108120, NM(180), SITE(71345), t108121, uint32_t(2)); }); });
(void)({ const Value t108122 = c2_52663; invoke(t108122, NM(178), SITE(71346), nullptr, uint32_t(0)); });
if (less(get(K_52660, NM(347), SITE(71347)), Value(0.4), 0)) {
{
(void)({ const Value t108124 = ({ const Value t108123[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_52669, undefined, t108123, uint32_t(1)); }); set(c2_52663, NM(25), t108124, SITE(71348)); t108124; });
{ double e_52671 = (-2.0);
for (; (e_52671 < 3.0); (e_52671 = (e_52671 + 1.0))) {
{
(void)({ const Value t108126 = c2_52663; invoke(t108126, NM(174), SITE(71349), nullptr, uint32_t(0)); });
(void)({ const Value t108127 = c2_52663; ({ const Value t108128[] = {add(x_52666, Value(((e_52671 * 0.13) * num(m3_52668)))), Value((num(y_52667) - ((1.2 + (double(i32(e_52671) & i32(1.0)) * 0.1)) * num(m3_52668)))), Value((0.09 * num(m3_52668))), Value(0.0), Value(G.TAU11_637)}; invoke(t108127, NM(190), SITE(71350), t108128, uint32_t(5)); }); });
(void)({ const Value t108129 = c2_52663; invoke(t108129, NM(176), SITE(71351), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_52664, NM(218), SITE(71352)), Value(0.01), 1)) {
{
(void)({ const Value t108133 = ({ const Value t108130[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t108131 = L3_52664; ({ const Value t108132[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t108131, NM(126), SITE(71353), t108132, uint32_t(4)); }); }))))}; call(css12_52665, undefined, t108130, uint32_t(2)); }); set(c2_52663, NM(25), t108133, SITE(71354)); t108133; });
(void)({ const Value t108134 = c2_52663; ({ const Value t108135[] = {Value((num(x_52666) - 1.0)), Value((num(y_52667) - (1.5 * num(m3_52668)))), Value(2.0), Value(2.0)}; invoke(t108134, NM(44), SITE(71355), t108135, uint32_t(4)); }); });
}
}
return undefined;
}
// cooling 16110
Value w7839(const Call& c) { Globals& G = *now_; (void)c;     Value K_53143 = c[0]; Value i_53144 = c[1]; Value T5_53145 = c[2]; 
Value P15_53146 = f128(K_53143, T5_53145, made(SHAPE(209), {Value((less(({ const Value t109739 = T5_53145; ({ const Value t109740[] = {Value(1.0)}; invoke(t109739, NM(152), SITE(72556), t109740, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_53147 = (2.0 + double(i32((num(({ const Value t109741 = T5_53145; ({ const Value t109742[] = {Value(2.0)}; invoke(t109741, NM(152), SITE(72557), t109742, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t109743 = P15_53146; ({ const Value t109744[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t109743, NM(107), SITE(72558), t109744, uint32_t(5)); }); });
(void)({ const Value t109745 = P15_53146; ({ const Value t109746[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t109745, NM(266), SITE(72559), t109746, uint32_t(5)); }); });
(void)({ const Value t109747 = P15_53146; ({ const Value t109748[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t109747, NM(107), SITE(72560), t109748, uint32_t(5)); }); });
(void)({ const Value t109749 = P15_53146; ({ const Value t109750[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_53144, NM(131), SITE(72561)), made(SHAPE(1278), {Value(0.4)})}; invoke(t109749, NM(269), SITE(72562), t109750, uint32_t(10)); }); });
(void)({ const Value t109751[] = {P15_53146, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_671, undefined, t109751, uint32_t(4)); });
{ double e_53148 = 0.0;
for (; (e_53148 < n3_53147); (e_53148 = (e_53148 + 1.0))) {
(void)({ const Value t109753[] = {P15_53146, Value(((-46.0) - (e_53148 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t109754 = T5_53145; ({ const Value t109755[] = {Value(3.0)}; invoke(t109754, NM(152), SITE(72563), t109755, uint32_t(1)); }); }))))), ({ Value t109756 = get(i_53144, NM(131), SITE(72564)); add(t109756, Value(e_53148)); }), Value(0.5)}; call(G.cooling_670, undefined, t109753, uint32_t(6)); });
} }
(void)({ const Value t109757 = P15_53146; ({ const Value t109758[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t109757, NM(262), SITE(72565), t109758, uint32_t(6)); }); });
(void)({ const Value t109759 = P15_53146; ({ const Value t109760[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t109759, NM(260), SITE(72566), t109760, uint32_t(2)); }); });
return undefined;
}
// tablefort 16745
Value w7877(const Call& c) { Globals& G = *now_; (void)c;     Value K_53506 = c[0]; Value i_53507 = c[1]; Value T5_53508 = c[2]; 
Value g_53509 = ({ const Value t110857 = K_53506; ({ const Value t110858[] = {Value(0.34), get(T5_53508, NM(250), SITE(73216))}; invoke(t110857, NM(30), SITE(73217), t110858, uint32_t(2)); }); }); Value P15_53510 = f128(K_53506, T5_53508, made(SHAPE(844), {g_53509}));
(void)({ const Value t110859 = P15_53510; ({ const Value t110860[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t110861 = K_53506; ({ const Value t110862[] = {({ const Value t110863 = K_53506; ({ const Value t110864[] = {get(i_53507, NM(133), SITE(73218)), ({ const Value t110865 = K_53506; ({ const Value t110866[] = {({ const Value t110867 = get(K_53506, NM(186), SITE(73219)); ({ const Value t110868[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t110867, NM(282), SITE(73220), t110868, uint32_t(1)); }); })}; invoke(t110865, NM(296), SITE(73221), t110866, uint32_t(1)); }); })}; invoke(t110863, NM(299), SITE(73222), t110864, uint32_t(2)); }); })}; invoke(t110861, NM(248), SITE(73223), t110862, uint32_t(1)); }); })}; invoke(t110859, NM(260), SITE(73224), t110860, uint32_t(2)); }); });
(void)({ const Value t110869 = P15_53510; ({ const Value t110870[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t110869, NM(260), SITE(73225), t110870, uint32_t(2)); }); });
Value l_53511 = Value(array());
{ double e_53512 = 0.0;
for (; (e_53512 < 17.0); (e_53512 = (e_53512 + 1.0))) {
{
double a2_53513 = ({ double t110874 = ((-158.0) + (e_53512 * 19.0)); (t110874 + (8.0 * num(({ const Value t110872 = T5_53508; ({ const Value t110873[] = {Value(1.0), Value(e_53512)}; invoke(t110872, NM(152), SITE(73226), t110873, uint32_t(2)); }); })))); });
(void)({ const Value t110875 = l_53511; ({ const Value t110876[] = {listed({listed({Value(a2_53513), Value(166.0)}), listed({Value((a2_53513 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t110877 = T5_53508; ({ const Value t110878[] = {Value(2.0), Value(e_53512)}; invoke(t110877, NM(152), SITE(73227), t110878, uint32_t(2)); }); })))))})})}; invoke(t110875, NM(2), SITE(73228), t110876, uint32_t(1)); }); });
}
} }
(void)({ const Value t110879 = P15_53510; ({ const Value t110880[] = {l_53511, ({ const Value t110881 = K_53506; ({ const Value t110882[] = {G.BLACK2_423, Value(0.28)}; invoke(t110881, NM(248), SITE(73229), t110882, uint32_t(2)); }); }), Value(0.8)}; invoke(t110879, NM(261), SITE(73230), t110880, uint32_t(3)); }); });
(void)({ const Value t110883 = P15_53510; ({ const Value t110884[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t110883, NM(107), SITE(73231), t110884, uint32_t(5)); }); });
for (Walk t110885(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t110885.next();) { const Value t110886 = listOf(t110885.now()); Value a2_53514 = element(t110886, 0.0); Value w_53515 = element(t110886, 1.0); Value h4_53516 = element(t110886, 2.0);
{
(void)({ const Value t110887 = P15_53510; ({ const Value t110888[] = {a2_53514, Value(176.0), w_53515, h4_53516, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t110887, NM(107), SITE(73232), t110888, uint32_t(5)); }); });
(void)({ const Value t110889 = P15_53510; ({ const Value t110890[] = {listed({listed({Value((num(a2_53514) - 1.0)), add(Value(176.0), h4_53516)}), listed({add(a2_53514, Value(4.0)), add(Value(184.0), h4_53516)}), listed({Value((num(add(a2_53514, w_53515)) - 4.0)), add(Value(184.0), h4_53516)}), listed({add(add(a2_53514, w_53515), Value(1.0)), add(Value(176.0), h4_53516)})}), ({ const Value t110891 = P15_53510; ({ const Value t110892[] = {G.TILE_426}; invoke(t110891, NM(264), SITE(73233), t110892, uint32_t(1)); }); })}; invoke(t110889, NM(260), SITE(73234), t110890, uint32_t(2)); }); });
}
}
(void)({ const Value t110893 = P15_53510; ({ const Value t110894[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t110893, NM(107), SITE(73235), t110894, uint32_t(5)); }); });
(void)({ const Value t110895 = P15_53510; ({ const Value t110896[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t110897 = P15_53510; ({ const Value t110898[] = {G.SLATE_425}; invoke(t110897, NM(264), SITE(73236), t110898, uint32_t(1)); }); })}; invoke(t110895, NM(260), SITE(73237), t110896, uint32_t(2)); }); });
(void)({ const Value t110899 = P15_53510; ({ const Value t110900[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t110899, NM(267), SITE(73238), t110900, uint32_t(3)); }); });
return undefined;
}
// day 18126
Value w8003(const Call& c) { (void)c;     Value e_54257 = c[0]; 
return Value(less(get(e_54257, NM(338), SITE(74386)), Value((-4.0)), 1));
}
// species 19719
Value w8111(const Call& c) { (void)c;     Value r_54812 = c[0]; 
return (less(r_54812, Value(0.85), 0) ? listed({TX(109), Value(9.0), Value(22.0)}) : listed({TX(92), Value(1.0), Value(2.5)}));
}
// mind 21963
Value w8195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55081 = c[0]; Value odd3_55082 = c[1]; Value back5_55083 = c[2]; Value town2_55084 = c[3]; 
if (truthy(({ const Value t114715 = ({ const Value t114712 = get(get(self, NM(550), SITE(75587)), NM(2741), SITE(75588)); truthy(t114712) ? t114712 : ({ const Value t114711 = odd3_55082; !truthy(t114711) ? t114711 : get(get(self, NM(550), SITE(75589)), NM(2187), SITE(75590)); }); }); !truthy(t114715) ? t114715 : Value(!truthy(({ const Value t114713 = G.SILENT_876; ({ const Value t114714[] = {get(o_55081, NM(158), SITE(75591))}; invoke(t114713, NM(57), SITE(75592), t114714, uint32_t(1)); }); }))); }))) {
return ({ const Value t114716 = self; ({ const Value t114717[] = {o_55081, odd3_55082}; invoke(t114716, NM(905), SITE(75593), t114717, uint32_t(2)); }); });
}
Value q2_55085 = get(self, NM(1182), SITE(75594)); double p_55086 = ({ double t114719 = ({ Value t114718 = (truthy(odd3_55082) ? get(q2_55085, NM(2742), SITE(75595)) : get(q2_55085, NM(662), SITE(75596))); (num(t114718) * (less(get(o_55081, NM(139), SITE(75597)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t114719 * (truthy(town2_55084) ? 0.5 : 1.0)); });
(void)({ const double t114720 = 0.0; set(o_55081, NM(2743), Value(t114720), SITE(75598)); t114720; });
Value r_55087 = ({ const Value t114721 = self; invoke(t114721, NM(1295), SITE(75599), nullptr, uint32_t(0)); });
if (({ Value t114723 = ({ const Value t114722 = self; invoke(t114722, NM(1295), SITE(75600), nullptr, uint32_t(0)); }); less(t114723, Value((truthy(odd3_55082) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t114725 = (0.7 + (0.5 * num(({ const Value t114724 = self; invoke(t114724, NM(1295), SITE(75601), nullptr, uint32_t(0)); })))); set(o_55081, NM(219), Value(t114725), SITE(75602)); t114725; });
}
if ((less(r_55087, Value(p_55086), 1) || ({ Value t114726 = get(get(self, NM(550), SITE(75603)), NM(148), SITE(75604)); less(t114726, get(self, NM(2158), SITE(75605)), 0); }))) {
return undefined;
}
Value how_55088 = ({ const Value t114727[] = {get(q2_55085, NM(2735), SITE(75606)), ({ const Value t114728 = self; invoke(t114728, NM(1295), SITE(75607), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t114727, uint32_t(2)); });
if (truthy(({ const Value t114732 = ({ const Value t114730 = back5_55083; !truthy(t114730) ? t114730 : Value(({ Value t114729 = how_55088; equal(t114729, Value(G.TAP_880)); })); }); !truthy(t114732) ? t114732 : Value(less(({ const Value t114731 = self; invoke(t114731, NM(1295), SITE(75608), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_55088 = Value(G.SHORT3_881));
}
if (truthy(({ const Value t114733 = self; ({ const Value t114734[] = {o_55081, how_55088, (truthy(odd3_55082) ? (truthy(back5_55083) ? TX(6722) : TX(6723)) : TX(65))}; invoke(t114733, NM(2731), SITE(75609), t114734, uint32_t(3)); }); }))) {
{
(void)({ const double t114735 = 1.0; set(o_55081, NM(2743), Value(t114735), SITE(75610)); t114735; });
(void)({ const Value t114740 = ({ Value t114739 = get(get(self, NM(550), SITE(75611)), NM(148), SITE(75612)); add(t114739, ({ Arr* t114736 = array(2); spread(t114736, ({ const Value t114737 = get(q2_55085, NM(476), SITE(75613)); truthy(t114737) ? t114737 : listed({Value(15.0), Value(90.0)}); })); t114736->push(Value(Jpow(num(({ const Value t114738 = self; invoke(t114738, NM(1295), SITE(75614), nullptr, uint32_t(0)); })), 2.2))); const Value t114736r = call(G.mix3_225, undefined, t114736->a, uint32_t(t114736->n)); keep(t114736); t114736r; })); }); set(self, NM(2158), t114740, SITE(75615)); t114740; });
}
}
return undefined;
}
// flash 22009
Value w8201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_55108 = get(self, NM(550), SITE(75682)); Value s2_55109 = get(T5_55108, NM(77), SITE(75683));
(void)({ const double t114790 = Jmin(6.0, num(add(get(self, NM(2244), SITE(75684)), Value(1.0)))); set(self, NM(2244), Value(t114790), SITE(75685)); t114790; });
if (less(get(self, NM(2244), SITE(75686)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t114791 = self; ({ const Value t114792[] = {Value(true)}; invoke(t114791, NM(535), SITE(75687), t114792, uint32_t(1)); }); });
double n3_55110 = 0.0;
for (Walk t114793(get(T5_55108, NM(198), SITE(75688))); t114793.next();) { Value o_55111 = t114793.now();
{
double d_55112 = (num(get(o_55111, NM(77), SITE(75689))) - num(s2_55109));
if (truthy(({ const Value t114799 = ({ const Value t114797 = ({ const Value t114794 = get(o_55111, NM(541), SITE(75690)); truthy(t114794) ? t114794 : get(o_55111, NM(605), SITE(75691)); }); truthy(t114797) ? t114797 : ({ const Value t114795 = G.SILENT_876; ({ const Value t114796[] = {get(o_55111, NM(158), SITE(75692))}; invoke(t114795, NM(57), SITE(75693), t114796, uint32_t(1)); }); }); }); truthy(t114799) ? t114799 : Value(!truthy((less(get(o_55111, NM(139), SITE(75695)), Value(0.0), 0) ? Value(((d_55112 > 12.0) && (d_55112 < 150.0))) : ({ const Value t114798 = get(o_55111, NM(630), SITE(75694)); !truthy(t114798) ? t114798 : Value((std::fabs(d_55112) < 25.0)); })))); }))) {
continue;
}
if (((n3_55110 < 2.0) && ({ Value t114802 = ({ const Value t114800 = self; invoke(t114800, NM(1295), SITE(75696), nullptr, uint32_t(0)); }); less(t114802, ({ const Value t114801 = get(get(get(self, NM(1182), SITE(75697)), NM(1958), SITE(75698)), NM(861), SITE(75699)); !t114801.none() ? t114801 : Value(0.22); }), 0); }))) {
{
(n3_55110 = (n3_55110 + 1.0));
(void)({ const Value t114803 = get(self, NM(2002), SITE(75700)); ({ const Value t114804[] = {made(SHAPE(1357), {o_55111, Value((0.4 + (0.7 * num(({ const Value t114805 = self; invoke(t114805, NM(1295), SITE(75701), nullptr, uint32_t(0)); }))))), Value(function(w8202, "do", 1, {}, 2))})}; invoke(t114803, NM(2), SITE(75702), t114804, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 22632
Value w8246(const Call& c) { (void)c;     Value o_55289 = c[0]; 
return get(o_55289, NM(605), SITE(76243));
}
// function 22999
Value w8291(const Call& c) { (void)c;   const Value s2_55490 = c.fn->held_()[0]; const Value x_55500 = c.fn->held_()[1];  Value o_55506 = c[0]; 
return Value(((!truthy(get(o_55506, NM(541), SITE(76828))) && less(get(o_55506, NM(77), SITE(76829)), s2_55490, 1)) && ({ Value t115856 = get(o_55506, NM(77), SITE(76830)); less(t115856, add(x_55500, Value(120.0)), 0); })));
}
// halfOf 23500
Value w8327(const Call& c) { (void)c;     Value o_55709 = c[0]; 
return Value((equal(get(o_55709, NM(158), SITE(77383)), TX(2016)) ? 0.3 : (truthy(({ const Value t116366 = ({ const Value t116364 = regex(TX(6738), ""); ({ const Value t116365[] = {get(o_55709, NM(158), SITE(77380))}; invoke(t116364, NM(225), SITE(77381), t116365, uint32_t(1)); }); }); truthy(t116366) ? t116366 : Value(less(get(o_55709, NM(58), SITE(77382)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_55709, NM(620), SITE(77379))) ? 1.27 : 0.95))));
}
// slip 23553
Value w8339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55745 = c[0]; Value z_55746 = c[1]; 
return Value((less(get(o_55745, NM(139), SITE(77420)), Value(0.0), 1) ? ({ double t116428 = (num(z_55746) - G.OURS_233); (t116428 / G.LANE_232); }) : ({ double t116431 = (num(get(get(o_55745, NM(581), SITE(77417)), NM(250), SITE(77418))) - 1.0); (t116431 - ({ double t116430 = (num(z_55746) - num(({ const Value t116429[] = {get(o_55745, NM(581), SITE(77419))}; call(G.base_239, undefined, t116429, uint32_t(1)); }))); (t116430 / G.LANE_232); })); })));
}
// S_ 24441
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value z_56231 = c[0]; Value q2_56232 = c[1]; 
return Value((less(z_56231, Value(({ double t117731 = G.OURS_233; (t117731 - (G.LANE_232 * 0.3)); })), 0) || less(z_56231, ({ Value t117734 = ({ const Value t117732[] = {q2_56232}; call(G.base_239, undefined, t117732, uint32_t(1)); }); add(t117734, Value(({ double t117733 = G.LANE_232; (t117733 * ((num(get(q2_56232, NM(250), SITE(78756))) - 1.0) + 0.3)); }))); }), 1)));
}
// trace 29089
Value w8652(const Call& c) { (void)c;     Value c2_57118 = c[0]; Value l_57119 = c[1]; Value t120288 = c[2]; if (t120288.undef()) t120288 = Value(0.55); Value k_57120 = t120288; 
Value n3_57121 = lengthOf(l_57119, SITE(81321)); double t_57122 = (num(k_57120) / 3.0);
(void)({ const Value t120289 = c2_57118; ({ const Value t120290[] = {element(element(l_57119, 0.0), 0.0), element(element(l_57119, 0.0), 1.0)}; invoke(t120289, NM(181), SITE(81322), t120290, uint32_t(2)); }); });
{ double i_57123 = 0.0;
for (; less(Value(i_57123), n3_57121, 0); (i_57123 = (i_57123 + 1.0))) {
{
Value p_57124 = element(l_57119, Jmod((num(add(Value(i_57123), n3_57121)) - 1.0), num(n3_57121))); Value a2_57125 = element(l_57119, i_57123); Value b_57126 = element(l_57119, Jmod((i_57123 + 1.0), num(n3_57121))); Value q2_57127 = element(l_57119, Jmod((i_57123 + 2.0), num(n3_57121)));
(void)({ const Value t120292 = c2_57118; ({ const Value t120293[] = {({ Value t120295 = element(a2_57125, 0.0); add(t120295, Value((({ Value t120294 = element(b_57126, 0.0); (num(t120294) - num(element(p_57124, 0.0))); }) * t_57122))); }), ({ Value t120297 = element(a2_57125, 1.0); add(t120297, Value((({ Value t120296 = element(b_57126, 1.0); (num(t120296) - num(element(p_57124, 1.0))); }) * t_57122))); }), Value(({ Value t120299 = element(b_57126, 0.0); (num(t120299) - (({ Value t120298 = element(q2_57127, 0.0); (num(t120298) - num(element(a2_57125, 0.0))); }) * t_57122)); })), Value(({ Value t120301 = element(b_57126, 1.0); (num(t120301) - (({ Value t120300 = element(q2_57127, 1.0); (num(t120300) - num(element(a2_57125, 1.0))); }) * t_57122)); })), element(b_57126, 0.0), element(b_57126, 1.0)}; invoke(t120292, NM(228), SITE(81323), t120293, uint32_t(6)); }); });
}
} }
(void)({ const Value t120302 = c2_57118; invoke(t120302, NM(179), SITE(81324), nullptr, uint32_t(0)); });
return undefined;
}
// function 30491
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57436 = c[0]; Value q2_57437 = c[1]; 
return add(a2_57436, ({ const Value t120902[] = {q2_57437}; call(G.much_1149, undefined, t120902, uint32_t(1)); }));
}
// ease3 30776
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value x_57557 = c[0]; Value a2_57558 = c[1]; Value b_57559 = c[2]; 
(void)(x_57557 = ({ const Value t121140[] = {Value(({ double t121141 = (num(x_57557) - num(a2_57558)); (t121141 / (num(b_57559) - num(a2_57558))); }))}; call(G.clamp5_1207, undefined, t121140, uint32_t(1)); }));
return Value(({ double t121143 = ({ Value t121142 = x_57557; (num(t121142) * num(x_57557)); }); (t121143 * (3.0 - (2.0 * num(x_57557)))); }));
}
// function 30845
Value w8778(const Call& c) { (void)c;     Value a2_57585 = c[0]; 
return ({ const bool t121199 = !truthy(get(a2_57585, NM(955), SITE(81965))); !t121199 ? Value(t121199) : lengthOf(get(get(a2_57585, NM(631), SITE(81966)), NM(1520), SITE(81967)), SITE(81968)); });
}
// function 33004
Value w8925(const Call& c) { (void)c;   const Value s2_58274 = c.fn->held_()[0]; const Value a2_58275 = c.fn->held_()[1]; const double gap3_58279 = num(c.fn->held_()[2]); const Value b_58276 = c.fn->held_()[3];  Value c2_58283 = c[0]; Value i_58284 = c[1]; 
(void)({ const Value t123614 = (less(s2_58274, Value(0.0), 1) ? Value(({ double t123612 = (num(a2_58275) - 1.0); (t123612 - (num(i_58284) * gap3_58279)); })) : ({ Value t123613 = add(b_58276, Value(1.0)); add(t123613, Value((num(i_58284) * gap3_58279))); })); set(c2_58283, NM(7), t123614, SITE(83756)); t123614; });
return undefined;
}
// function 33101
static Sleeper g8939(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58309 = c.fn->held_()[0]; const double i_58320 = num(c.fn->held_()[1]); const Value o_58308 = c.fn->held_()[2]; const Value h4_58313 = c.fn->held_()[3];  
Value b_58321 = ({ const Value t123843 = S37_58309; ({ const Value t123844[] = {TX(727), ({ const Value t123845 = S37_58309; ({ const Value t123846[] = {TX(12), TX(9)}; invoke(t123845, NM(946), SITE(83930), t123846, uint32_t(2)); }); })}; invoke(t123843, NM(947), SITE(83931), t123844, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t123847 = b_58321; ({ const Value t123848[] = {add(add(get(S37_58309, NM(7), SITE(83932)), Value(1.5)), Value((Jmod(i_58320, 4.0) * 0.75))), get(S37_58309, NM(133), SITE(83933))}; invoke(t123847, NM(945), SITE(83934), t123848, uint32_t(2)); }); })});
(void)({ const double t123849 = (-1.0); set(b_58321, NM(139), Value(t123849), SITE(83935)); t123849; });
Value how_58322 = ({ const Value t123850 = S37_58309; ({ const Value t123851[] = {TX(1030), TX(1029), TX(781), TX(64), TX(1032), TX(661), TX(1031)}; invoke(t123850, NM(946), SITE(83936), t123851, uint32_t(7)); }); });
if (truthy(({ const bool t123852 = equal(how_58322, TX(781)); !t123852 ? Value(t123852) : get(o_58308, NM(942), SITE(83937)); }))) {
(void)({ const Value t123853 = S37_58309; ({ const Value t123854[] = {TX(777), Value((-26.0)), b_58321}; invoke(t123853, NM(930), SITE(83938), t123854, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t123855 = b_58321; ({ const Value t123856[] = {how_58322, ({ const Value t123857 = S37_58309; ({ const Value t123858[] = {Value(6.0), Value(18.0)}; invoke(t123857, NM(140), SITE(83939), t123858, uint32_t(2)); }); }), made(SHAPE(118), {(equal(how_58322, TX(661)) ? TX(63) : ({ 0.0; undefined; }))})}; invoke(t123855, NM(949), SITE(83940), t123856, uint32_t(3)); }); })});
if (truthy(({ const Value t123859 = S37_58309; ({ const Value t123860[] = {Value(0.6)}; invoke(t123859, NM(236), SITE(83941), t123860, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t123861 = b_58321; ({ const Value t123862[] = {add(get(h4_58313, NM(7), SITE(83942)), Value(0.5)), get(S37_58309, NM(133), SITE(83943))}; invoke(t123861, NM(945), SITE(83944), t123862, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t123863 = b_58321; ({ const Value t123864[] = {TX(833), Value(1.2), made(SHAPE(209), {Value((-1.0))})}; invoke(t123863, NM(949), SITE(83945), t123864, uint32_t(3)); }); })});
(void)({ const Value t123865 = S37_58309; ({ const Value t123866[] = {TX(1007), Value((-22.0)), h4_58313}; invoke(t123865, NM(930), SITE(83946), t123866, uint32_t(3)); }); });
({ const Value t123867 = h4_58313; const Value t123869 = get(t123867, NM(2884), SITE(83947)); const double t123870 = (num(t123869) + 1.0); set(t123867, NM(2884), Value(t123870), SITE(83948)); t123870; });
}
}
if (truthy(({ const Value t123871 = S37_58309; ({ const Value t123872[] = {Value(0.4)}; invoke(t123871, NM(236), SITE(83949), t123872, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t123873 = b_58321; ({ const Value t123874[] = {TX(861), Value(1.3)}; invoke(t123873, NM(949), SITE(83950), t123874, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t123875 = b_58321; invoke(t123875, NM(951), SITE(83951), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8939(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8939(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37147
static Sleeper g8987(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58436 = c[0]; 
Value a2_58437 = ({ const Value t124302 = S37_58436; ({ const Value t124303[] = {TX(727), TX(730)}; invoke(t124302, NM(947), SITE(84262), t124303, uint32_t(2)); }); });
(void)({ const Value t124304 = TX(664); set(a2_58437, NM(57), t124304, SITE(84263)); t124304; });
(void)(co_await Each{({ const Value t124305 = a2_58437; ({ const Value t124306[] = {get(S37_58436, NM(7), SITE(84264)), get(S37_58436, NM(133), SITE(84265))}; invoke(t124305, NM(945), SITE(84266), t124306, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124307 = a2_58437; ({ const Value t124308[] = {TX(717), ({ const Value t124309 = S37_58436; ({ const Value t124310[] = {Value(14.0), Value(40.0)}; invoke(t124309, NM(140), SITE(84267), t124310, uint32_t(2)); }); })}; invoke(t124307, NM(949), SITE(84268), t124308, uint32_t(2)); }); })});
if (truthy(({ const Value t124311 = S37_58436; ({ const Value t124312[] = {Value(0.4)}; invoke(t124311, NM(236), SITE(84269), t124312, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124313[] = {S37_58436, a2_58437, Value(8.0)}; call(G.idle_6413, undefined, t124313, uint32_t(3)); })});
}
(void)({ const Value t124314 = ({ 0.0; undefined; }); set(a2_58437, NM(57), t124314, SITE(84270)); t124314; });
if (truthy(({ const Value t124315 = S37_58436; ({ const Value t124316[] = {Value(0.5)}; invoke(t124315, NM(236), SITE(84271), t124316, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124317 = a2_58437; invoke(t124317, NM(465), SITE(84272), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t124318 = a2_58437; invoke(t124318, NM(951), SITE(84273), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w8987(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8987(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37560
static Sleeper g9016(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58536 = c[0]; 
Value m3_58537 = ({ const Value t125093 = S37_58536; ({ const Value t125094[] = {({ const Value t125095 = S37_58536; ({ const Value t125096[] = {TX(943), TX(715), TX(39), TX(714)}; invoke(t125095, NM(946), SITE(84833), t125096, uint32_t(4)); }); }), TX(730)}; invoke(t125093, NM(947), SITE(84834), t125094, uint32_t(2)); }); }); Value a2_58538 = ({ const Value t125097 = S37_58536; ({ const Value t125098[] = {({ const Value t125099 = S37_58536; ({ const Value t125100[] = {TX(1000), TX(765)}; invoke(t125099, NM(946), SITE(84835), t125100, uint32_t(2)); }); }), TX(730)}; invoke(t125097, NM(947), SITE(84836), t125098, uint32_t(2)); }); });
(void)({ const Value t125101 = TX(587); set(a2_58538, NM(57), t125101, SITE(84837)); t125101; });
(void)({ const Value t125104 = ({ const Value t125102 = S37_58536; ({ const Value t125103[] = {TX(394), TX(1008), TX(1009), TX(1010)}; invoke(t125102, NM(946), SITE(84838), t125103, uint32_t(4)); }); }); set(a2_58538, NM(165), t125104, SITE(84839)); t125104; });
(void)(co_await Each{({ const Value t125105 = S37_58536; ({ const Value t125106[] = {({ const Value t125107 = m3_58537; ({ const Value t125108[] = {add(get(S37_58536, NM(7), SITE(84840)), Value(0.8)), get(S37_58536, NM(133), SITE(84841))}; invoke(t125107, NM(945), SITE(84842), t125108, uint32_t(2)); }); }), ({ const Value t125109 = a2_58538; ({ const Value t125110[] = {get(S37_58536, NM(7), SITE(84843)), get(S37_58536, NM(133), SITE(84844))}; invoke(t125109, NM(945), SITE(84845), t125110, uint32_t(2)); }); })}; invoke(t125105, NM(285), SITE(84846), t125106, uint32_t(2)); }); })});
(void)({ const Value t125111 = TX(63); set(m3_58537, NM(138), t125111, SITE(84847)); t125111; });
(void)({ const Value t125112 = TX(63); set(m3_58537, NM(57), t125112, SITE(84848)); t125112; });
(void)(co_await Each{({ const Value t125113 = a2_58538; ({ const Value t125114[] = {TX(1011), ({ const Value t125115 = S37_58536; ({ const Value t125116[] = {Value(8.0), Value(16.0)}; invoke(t125115, NM(140), SITE(84849), t125116, uint32_t(2)); }); })}; invoke(t125113, NM(949), SITE(84850), t125114, uint32_t(2)); }); })});
if (truthy(({ const Value t125117 = S37_58536; ({ const Value t125118[] = {Value(0.4)}; invoke(t125117, NM(236), SITE(84851), t125118, uint32_t(1)); }); }))) {
{
(void)({ const Value t125119 = ({ 0.0; undefined; }); set(a2_58538, NM(57), t125119, SITE(84852)); t125119; });
Value b_58539 = ({ const Value t125120 = S37_58536; ({ const Value t125121[] = {TX(1051), add(get(a2_58538, NM(7), SITE(84853)), Value(0.3)), get(S37_58536, NM(133), SITE(84854)), Value(100.0), made(SHAPE(223), {Value(0.12)})}; invoke(t125120, NM(960), SITE(84855), t125121, uint32_t(5)); }); });
(void)({ b_58539; undefined; });
(void)({ const Value t125122 = S37_58536; ({ const Value t125123[] = {TX(1276), Value((-18.0)), a2_58538}; invoke(t125122, NM(930), SITE(84856), t125123, uint32_t(3)); }); });
(void)({ const Value t125124 = TX(1172); set(a2_58538, NM(138), t125124, SITE(84857)); t125124; });
(void)({ const Value t125125 = TX(65); set(m3_58537, NM(138), t125125, SITE(84858)); t125125; });
(void)({ const Value t125126 = ({ 0.0; undefined; }); set(m3_58537, NM(57), t125126, SITE(84859)); t125126; });
(void)({ const Value t125127 = m3_58537; ({ const Value t125128[] = {a2_58538}; invoke(t125127, NM(116), SITE(84860), t125128, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125129 = m3_58537; ({ const Value t125130[] = {TX(837), Value(3.0)}; invoke(t125129, NM(949), SITE(84861), t125130, uint32_t(2)); }); })});
Value d_58540 = ({ const Value t125136 = ({ const Value t125131 = S37_58536; ({ const Value t125132[] = {Value(0.4)}; invoke(t125131, NM(236), SITE(84862), t125132, uint32_t(1)); }); }); !truthy(t125136) ? t125136 : ({ const Value t125133 = S37_58536; ({ const Value t125134[] = {({ const Value t125135[] = {S37_58536}; call(G.breed_1308, undefined, t125135, uint32_t(1)); }), null, made(SHAPE(224), {Value((num(element(get(S37_58536, NM(337), SITE(84863)), 0.0)) - 1.0)), get(S37_58536, NM(133), SITE(84864))})}; invoke(t125133, NM(948), SITE(84865), t125134, uint32_t(3)); }); }); });
if (truthy(d_58540)) {
{
(void)(co_await Each{({ const Value t125137 = d_58540; ({ const Value t125138[] = {add(get(S37_58536, NM(7), SITE(84866)), Value(0.1)), get(S37_58536, NM(133), SITE(84867)), made(SHAPE(207), {Value(2.0)})}; invoke(t125137, NM(945), SITE(84868), t125138, uint32_t(3)); }); })});
(void)({ const double t125139 = 1.0; set(d_58540, NM(790), Value(t125139), SITE(84869)); t125139; });
(void)(co_await Each{({ const Value t125140 = S37_58536; ({ const Value t125141[] = {Value(3.0)}; invoke(t125140, NM(881), SITE(84870), t125141, uint32_t(1)); }); })});
(void)({ const double t125142 = 0.0; set(d_58540, NM(790), Value(t125142), SITE(84871)); t125142; });
(void)({ const Value t125143 = S37_58536; ({ const Value t125144[] = {({ const Value t125145 = Value(function(w9017, "", 0, {d_58540, S37_58536}, 0)); call(t125145, undefined, nullptr, uint32_t(0)); })}; invoke(t125143, NM(332), SITE(84872), t125144, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t125146 = m3_58537; ({ const Value t125147[] = {TX(1171), Value(2.5)}; invoke(t125146, NM(949), SITE(84873), t125147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125148 = m3_58537; ({ const Value t125149[] = {Value(9.0)}; invoke(t125148, NM(377), SITE(84874), t125149, uint32_t(1)); }); })});
(void)({ const Value t125150 = TX(836); set(a2_58538, NM(138), t125150, SITE(84875)); t125150; });
(void)({ const Value t125151 = TX(587); set(m3_58537, NM(57), t125151, SITE(84876)); t125151; });
(void)(co_await Each{({ const Value t125152 = m3_58537; ({ const Value t125153[] = {add(get(a2_58538, NM(7), SITE(84877)), Value(0.8)), get(S37_58536, NM(133), SITE(84878))}; invoke(t125152, NM(945), SITE(84879), t125153, uint32_t(2)); }); })});
(void)({ const Value t125154 = ({ 0.0; undefined; }); set(m3_58537, NM(57), t125154, SITE(84880)); t125154; });
(void)({ const Value t125155 = TX(587); set(a2_58538, NM(57), t125155, SITE(84881)); t125155; });
(void)(co_await Each{({ const Value t125156 = a2_58538; ({ const Value t125157[] = {TX(1011), Value(6.0)}; invoke(t125156, NM(949), SITE(84882), t125157, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t125158 = S37_58536; ({ const Value t125159[] = {({ const Value t125160 = m3_58537; invoke(t125160, NM(951), SITE(84883), nullptr, uint32_t(0)); }), ({ const Value t125161 = a2_58538; invoke(t125161, NM(951), SITE(84884), nullptr, uint32_t(0)); })}; invoke(t125158, NM(285), SITE(84885), t125159, uint32_t(2)); }); })});
co_return undefined;
}
Value w9016(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9016(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37600
static Sleeper g9018(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58541 = c[0]; 
Value a2_58542 = ({ const Value t125165 = S37_58541; ({ const Value t125166[] = {({ const Value t125167 = S37_58541; ({ const Value t125168[] = {TX(732), TX(722), TX(762)}; invoke(t125167, NM(946), SITE(84890), t125168, uint32_t(3)); }); }), ({ const Value t125169 = S37_58541; ({ const Value t125170[] = {TX(12), TX(9)}; invoke(t125169, NM(946), SITE(84891), t125170, uint32_t(2)); }); })}; invoke(t125165, NM(947), SITE(84892), t125166, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125171 = a2_58542; ({ const Value t125172[] = {get(S37_58541, NM(7), SITE(84893)), get(S37_58541, NM(133), SITE(84894))}; invoke(t125171, NM(945), SITE(84895), t125172, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125173 = a2_58542; ({ const Value t125174[] = {TX(1271), Value(3.2)}; invoke(t125173, NM(949), SITE(84896), t125174, uint32_t(2)); }); })});
(void)({ const Value t125175 = a2_58542; ({ const Value t125176[] = {TX(1271), Value((-22.0))}; invoke(t125175, NM(994), SITE(84897), t125176, uint32_t(2)); }); });
(void)({ const Value t125177 = TX(1270); set(a2_58542, NM(476), t125177, SITE(84898)); t125177; });
(void)(co_await Each{({ const Value t125178 = a2_58542; ({ const Value t125179[] = {TX(670), Value(2.0)}; invoke(t125178, NM(949), SITE(84899), t125179, uint32_t(2)); }); })});
(void)({ const Value t125180 = a2_58542; ({ const Value t125181[] = {TX(1063), Value((-24.0))}; invoke(t125180, NM(994), SITE(84900), t125181, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125182 = a2_58542; ({ const Value t125183[] = {TX(1270), ({ const Value t125184 = S37_58541; ({ const Value t125185[] = {Value(20.0), Value(45.0)}; invoke(t125184, NM(140), SITE(84901), t125185, uint32_t(2)); }); })}; invoke(t125182, NM(949), SITE(84902), t125183, uint32_t(2)); }); })});
if (truthy(({ const Value t125186 = S37_58541; ({ const Value t125187[] = {Value(0.5)}; invoke(t125186, NM(236), SITE(84903), t125187, uint32_t(1)); }); }))) {
{
Value f3_58543 = ({ const Value t125188 = S37_58541; ({ const Value t125189[] = {TX(1000)}; invoke(t125188, NM(947), SITE(84904), t125189, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125190 = f3_58543; ({ const Value t125191[] = {add(get(S37_58541, NM(7), SITE(84905)), Value(0.8)), get(S37_58541, NM(133), SITE(84906))}; invoke(t125190, NM(945), SITE(84907), t125191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125192 = f3_58543; ({ const Value t125193[] = {TX(511), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t125192, NM(949), SITE(84908), t125193, uint32_t(3)); }); })});
(void)({ const Value t125194 = S37_58541; ({ const Value t125195[] = {TX(1014), Value((-20.0)), f3_58543}; invoke(t125194, NM(930), SITE(84909), t125195, uint32_t(3)); }); });
(void)({ const Value t125196 = S37_58541; ({ const Value t125197[] = {({ const Value t125198 = f3_58543; ({ const Value t125199[] = {Value(0.0), made(SHAPE(218), {Value(true)})}; invoke(t125198, NM(951), SITE(84910), t125199, uint32_t(2)); }); })}; invoke(t125196, NM(332), SITE(84911), t125197, uint32_t(1)); }); });
(void)({ const double t125200 = 0.0; set(a2_58542, NM(476), Value(t125200), SITE(84912)); t125200; });
(void)(co_await Each{({ const Value t125201 = a2_58542; ({ const Value t125202[] = {TX(670), Value(2.0)}; invoke(t125201, NM(949), SITE(84913), t125202, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125203 = a2_58542; ({ const Value t125204[] = {TX(1044), Value(2.0)}; invoke(t125203, NM(949), SITE(84914), t125204, uint32_t(2)); }); })});
}
}
(void)({ const double t125205 = 0.0; set(a2_58542, NM(476), Value(t125205), SITE(84915)); t125205; });
(void)({ const Value t125206 = TX(65); set(a2_58542, NM(138), t125206, SITE(84916)); t125206; });
(void)(co_await Each{({ const Value t125207 = a2_58542; ({ const Value t125208[] = {TX(775), Value(3.0)}; invoke(t125207, NM(949), SITE(84917), t125208, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125209 = a2_58542; invoke(t125209, NM(951), SITE(84918), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9018(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9018(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 38154
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value p_58703 = c[0]; Value N8_58704 = c[1]; 
return (truthy(get(N8_58704, NM(510), SITE(85689))) ? ({ const bool t126326 = !truthy(get(p_58703, NM(944), SITE(85676))); !t126326 ? Value(t126326) : ({ const Value t126325 = ({ const Value t126314 = get(p_58703, NM(340), SITE(85677)); truthy(t126314) ? t126314 : ({ Value t126311; t126311 = ({ const Value t126312 = get(p_58703, NM(928), SITE(85678)); if (t126312.none()) goto L126310; ({ const Value t126313[] = {TX(59)}; invoke(t126312, NM(292), SITE(85679), t126313, uint32_t(1)); }); }); L126310: t126311; }); }); truthy(t126325) ? t126325 : ({ const bool t126324 = (!truthy(get(p_58703, NM(928), SITE(85680))) && !truthy(({ const Value t126315 = G.AWAY_1315; ({ const Value t126316[] = {get(p_58703, NM(49), SITE(85681))}; invoke(t126315, NM(57), SITE(85682), t126316, uint32_t(1)); }); }))); !t126324 ? Value(t126324) : ({ const bool t126323 = !truthy(({ Value t126318; t126318 = ({ const Value t126319 = get(p_58703, NM(977), SITE(85683)); if (t126319.none()) goto L126317; ({ const Value t126320[] = {TX(59)}; invoke(t126319, NM(292), SITE(85684), t126320, uint32_t(1)); }); }); L126317: t126318; })); t126323 ? Value(t126323) : ({ const Value t126321 = G.AIRY_1314; ({ const Value t126322[] = {get(p_58703, NM(49), SITE(85685))}; invoke(t126321, NM(57), SITE(85686), t126322, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_58703, NM(340), SITE(85687))) && !truthy(get(p_58703, NM(510), SITE(85688))))));
}
// dark 39925
Value w9252(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59282 = c[0]; 
return add(TX(1395), ({ const Value t128058 = ({ const Value t128056 = ({ const Value t128055[] = {q2_59282}; call(G.hx4_1349, undefined, t128055, uint32_t(1)); }); ({ const Value t128057[] = {Value(function(w9253, "", 1, {}, 2))}; invoke(t128056, NM(16), SITE(87278), t128057, uint32_t(1)); }); }); ({ const Value t128059[] = {TX(2)}; invoke(t128058, NM(17), SITE(87279), t128059, uint32_t(1)); }); }));
}
// flash 40308
Value w9314(const Call& c) { Globals& G = *now_; (void)c;     Value K_59741 = c[0]; Value a2_59742 = c[1]; Value x_59743 = c[2]; Value y_59744 = c[3]; Value m3_59745 = c[4]; 
double u_59746 = ({ Value t128688 = get(a2_59742, NM(147), SITE(87588)); Jmod(num(t128688), num(({ const Value t128687 = get(a2_59742, NM(319), SITE(87589)); truthy(t128687) ? t128687 : Value(1.1); }))); });
if ((u_59746 < 0.09)) {
{
Value P15_59747 = ({ const Value t128689[] = {K_59741, a2_59742, x_59743, y_59744, m3_59745}; call(G.pen2_1366, undefined, t128689, uint32_t(5)); });
(void)({ const Value t128690 = P15_59747; ({ const Value t128691[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t128692 = K_59741; ({ const Value t128693[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t128692, NM(248), SITE(87590), t128693, uint32_t(2)); }); }), Value(false)}; invoke(t128690, NM(246), SITE(87591), t128691, uint32_t(5)); }); });
}
}
return undefined;
}
// herds 41726
Value w9377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60121 = c[0]; Value b_60122 = c[1]; 
Value l_60123 = Value(array());
for (Walk t129756(({ const Value t129757 = get(self, NM(818), SITE(88451)); invoke(t129757, NM(1319), SITE(88452), nullptr, uint32_t(0)); })); t129756.next();) { Value g_60124 = t129756.now();
if (truthy(({ const Value t129762 = ({ const Value t129760 = ({ const Value t129758 = get(g_60124, NM(130), SITE(88453)); truthy(t129758) ? t129758 : get(g_60124, NM(1618), SITE(88454)); }); !truthy(t129760) ? t129760 : Value(less(({ Value t129759 = get(g_60124, NM(77), SITE(88455)); add(t129759, get(g_60124, NM(360), SITE(88456))); }), a2_60121, 1)); }); !truthy(t129762) ? t129762 : Value(less(Value(({ Value t129761 = get(g_60124, NM(77), SITE(88457)); (num(t129761) - num(get(g_60124, NM(360), SITE(88458)))); })), b_60122, 0)); }))) {
(void)({ const Value t129763 = l_60123; ({ const Value t129764[] = {made(SHAPE(1532), {get(g_60124, NM(77), SITE(88459)), get(g_60124, NM(360), SITE(88460)), get(g_60124, NM(130), SITE(88461)), get(g_60124, NM(1618), SITE(88462)), Value(true)})}; invoke(t129763, NM(2), SITE(88463), t129764, uint32_t(1)); }); });
}
}
return l_60123;
}
// function 46736
Value w9511(const Call& c) { Globals& G = *now_; (void)c;   const double n3_60599 = num(c.fn->held_()[0]);  Value q2_60601 = c[0]; 
return ({ Value t130737 = G.SUITS_1513; element(t130737, Jmod(num(add(Value(n3_60599), q2_60601)), 5.0)); });
}
// ENGINES 48090
Value w9536(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1698;
}
// Pen 48093
Value w9539(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1682;
}
// earth 48549
Value w9680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61033 = c[0]; Value S03_61034 = c[1]; Value k_61035 = c[2]; Value throwN_61036 = c[3]; Value area5_61037 = c[4]; Value line8_61038 = c[5]; Value near13_61039 = c[6]; Value far7_61040 = c[7]; 
Value dirt2_61041 = Value(function(w9681, "dirt2", 1, {self}, 2));
(void)({ const Value t131517[] = {Value(1.1), Value(0.0), Value(function(w9682, "", 1, {S03_61034, dirt2_61041, area5_61037, j_61033, self}, 2))}; call(throwN_61036, undefined, t131517, uint32_t(3)); });
(void)({ const Value t131518[] = {Value(0.32), Value(1.0), Value(function(w9683, "", 1, {S03_61034, dirt2_61041, j_61033, line8_61038, self}, 2))}; call(throwN_61036, undefined, t131518, uint32_t(3)); });
(void)({ const Value t131519[] = {Value(1.6), Value(2.0), Value(function(w9684, "", 2, {S03_61034, near13_61039, far7_61040, dirt2_61041, area5_61037, j_61033, self}, 2))}; call(throwN_61036, undefined, t131519, uint32_t(3)); });
(void)({ const Value t131520[] = {Value(0.7), Value(3.0), Value(function(w9685, "", 1, {S03_61034, j_61033, dirt2_61041, area5_61037, self}, 2))}; call(throwN_61036, undefined, t131520, uint32_t(3)); });
return undefined;
}
// function 48555
Value w9683(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_61034 = c.fn->held_()[0]; const Value dirt2_61041 = c.fn->held_()[1]; const Value j_61033 = c.fn->held_()[2]; const Value line8_61038 = c.fn->held_()[3];  Value h4_61047 = c[0]; 
Value X_61048 = add(S03_61034, Value(({ Value t131540 = ({ const Value t131539[] = {Value(0.0)}; call(h4_61047, undefined, t131539, uint32_t(1)); }); (num(t131540) * G.CELL7_1522); })));
double n3_61049 = double(i32((10.0 + (12.0 * num(({ const Value t131541[] = {Value(1.0)}; call(h4_61047, undefined, t131541, uint32_t(1)); }))))) | i32(0.0)); double c2_61050 = (less(({ const Value t131542[] = {Value(2.0)}; call(h4_61047, undefined, t131542, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_232); double u_61051 = (0.55 + (0.28 * num(({ const Value t131543[] = {Value(3.0)}; call(h4_61047, undefined, t131543, uint32_t(1)); }))));
if ((!truthy(({ const Value t131544[] = {X_61048}; call(dirt2_61041, undefined, t131544, uint32_t(1)); })) || !truthy(({ const Value t131545[] = {add(X_61048, Value((n3_61049 * u_61051)))}; call(dirt2_61041, undefined, t131545, uint32_t(1)); })))) {
return undefined;
}
{ double i_61052 = 0.0;
for (; (i_61052 < n3_61049); (i_61052 = (i_61052 + 1.0))) {
{
Value m3_61053 = ({ const Value t131547[] = {Value(((M_PI * (i_61052 + 0.5)) / n3_61049))}; call(G.sin8_1531, undefined, t131547, uint32_t(1)); }); double a2_61054 = ({ double t131550 = (1.5 * (0.5 + (0.5 * num(m3_61053)))); (t131550 * (0.8 + (0.3 * num(({ const Value t131548 = self; ({ const Value t131549[] = {Value(207.0), j_61033, Value(i_61052)}; invoke(t131548, NM(197), SITE(89357), t131549, uint32_t(3)); }); }))))); });
(void)({ const Value t131551[] = {listed({listed({X_61048, Value((c2_61050 - a2_61054))}), listed({({ Value t131554 = X_61048; add(t131554, Value(((num(({ const Value t131552 = self; ({ const Value t131553[] = {Value(208.0), j_61033, Value(i_61052)}; invoke(t131552, NM(197), SITE(89358), t131553, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_61050 + (a2_61054 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1556), {Value(1.0)})}; call(line8_61038, undefined, t131551, uint32_t(4)); });
(void)(X_61048 = ({ Value t131557 = X_61048; add(t131557, Value((u_61051 * (0.85 + (0.3 * num(({ const Value t131555 = self; ({ const Value t131556[] = {Value(209.0), j_61033, Value(i_61052)}; invoke(t131555, NM(197), SITE(89359), t131556, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// seat 51332
Value w9869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62238 = c[0]; Value col_62239 = c[1]; Value y_62240 = c[2]; 
(void)({ const Value t134206 = col_62239; set(c2_62238, NM(173), t134206, SITE(91131)); t134206; });
Value w_62241 = get(c2_62238, NM(177), SITE(91132));
(void)({ const double t134207 = Jmax(0.07, (num(w_62241) * 1.3)); set(c2_62238, NM(177), Value(t134207), SITE(91133)); t134207; });
(void)({ const Value t134208 = c2_62238; invoke(t134208, NM(174), SITE(91134), nullptr, uint32_t(0)); });
(void)({ const Value t134209 = c2_62238; ({ const Value t134210[] = {Value((-0.22)), y_62240}; invoke(t134209, NM(181), SITE(91135), t134210, uint32_t(2)); }); });
(void)({ const Value t134211 = c2_62238; ({ const Value t134212[] = {Value((-0.18)), add(y_62240, Value(0.45))}; invoke(t134211, NM(180), SITE(91136), t134212, uint32_t(2)); }); });
(void)({ const Value t134213 = c2_62238; ({ const Value t134214[] = {Value((-0.3)), add(y_62240, Value(0.95))}; invoke(t134213, NM(180), SITE(91137), t134214, uint32_t(2)); }); });
(void)({ const Value t134215 = c2_62238; ({ const Value t134216[] = {Value(0.24), y_62240}; invoke(t134215, NM(181), SITE(91138), t134216, uint32_t(2)); }); });
(void)({ const Value t134217 = c2_62238; ({ const Value t134218[] = {Value(0.2), add(y_62240, Value(0.45))}; invoke(t134217, NM(180), SITE(91139), t134218, uint32_t(2)); }); });
(void)({ const Value t134219 = c2_62238; ({ const Value t134220[] = {Value((-0.18)), add(y_62240, Value(0.45))}; invoke(t134219, NM(180), SITE(91140), t134220, uint32_t(2)); }); });
(void)({ const Value t134221 = c2_62238; ({ const Value t134222[] = {Value(0.2), add(y_62240, Value(0.45))}; invoke(t134221, NM(181), SITE(91141), t134222, uint32_t(2)); }); });
(void)({ const Value t134223 = c2_62238; ({ const Value t134224[] = {Value(0.2), add(y_62240, Value(0.66))}; invoke(t134223, NM(180), SITE(91142), t134224, uint32_t(2)); }); });
(void)({ const Value t134225 = c2_62238; ({ const Value t134226[] = {Value((-0.23)), add(y_62240, Value(0.66))}; invoke(t134225, NM(180), SITE(91143), t134226, uint32_t(2)); }); });
(void)({ const Value t134227 = c2_62238; invoke(t134227, NM(178), SITE(91144), nullptr, uint32_t(0)); });
(void)({ const Value t134228 = w_62241; set(c2_62238, NM(177), t134228, SITE(91145)); t134228; });
return undefined;
}
// all6 52529
Value f9968(Value l2_62899, Value plain11_62900, Value c2_62856) { Globals& G = *now_; 
(void)({ const Value t136020 = c2_62856; invoke(t136020, NM(174), SITE(92577), nullptr, uint32_t(0)); });
for (Walk t136021(l2_62899); t136021.next();) { const Value t136022 = listOf(t136021.now()); Value x_62901 = element(t136022, 0.0); Value y_62902 = element(t136022, 1.0); Value rx_62903 = element(t136022, 2.0); Value ry_62904 = element(t136022, 3.0); Value p_62905 = element(t136022, 4.0);
{
double u_62906 = (num(rx_62903) * 0.45); double d_62907 = (num(ry_62904) * 0.3);
(void)({ const Value t136023 = c2_62856; ({ const Value t136024[] = {add(x_62901, rx_62903), y_62902}; invoke(t136023, NM(181), SITE(92578), t136024, uint32_t(2)); }); });
(void)({ const Value t136025 = c2_62856; ({ const Value t136026[] = {x_62901, y_62902, rx_62903, ry_62904, Value((-num(p_62905))), Value(0.0), Value(G.TAU28_1666)}; invoke(t136025, NM(175), SITE(92579), t136026, uint32_t(7)); }); });
if (truthy(plain11_62900)) {
continue;
}
(void)({ const Value t136027 = c2_62856; ({ const Value t136028[] = {Value((num(x_62901) - (u_62906 * 0.2))), add(y_62902, Value(d_62907))}; invoke(t136027, NM(181), SITE(92580), t136028, uint32_t(2)); }); });
(void)({ const Value t136029 = c2_62856; ({ const Value t136030[] = {Value((num(x_62901) - (num(rx_62903) * 0.75))), add(y_62902, Value(d_62907)), Value(u_62906), Value((num(ry_62904) * 0.62)), Value((-num(p_62905))), Value(0.0), Value(G.TAU28_1666)}; invoke(t136029, NM(175), SITE(92581), t136030, uint32_t(7)); }); });
(void)({ const Value t136031 = c2_62856; ({ const Value t136032[] = {add(add(x_62901, Value((num(rx_62903) * 0.7))), Value(u_62906)), Value((num(y_62902) - d_62907))}; invoke(t136031, NM(181), SITE(92582), t136032, uint32_t(2)); }); });
(void)({ const Value t136033 = c2_62856; ({ const Value t136034[] = {add(x_62901, Value((num(rx_62903) * 0.7))), Value((num(y_62902) - d_62907)), Value(u_62906), Value((num(ry_62904) * 0.55)), Value((-num(p_62905))), Value(0.0), Value(G.TAU28_1666)}; invoke(t136033, NM(175), SITE(92583), t136034, uint32_t(7)); }); });
}
}
return undefined;
}
// function 52642
Value w9972(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_62982 = c.fn->held_()[0]; const Value world_62983 = c.fn->held_()[1]; const Value o_62994 = c.fn->held_()[2]; const Value z_62995 = c.fn->held_()[3]; const Value time_62986 = c.fn->held_()[4]; const Value c2_62976 = c.fn->held_()[5]; const Value x_62997 = c.fn->held_()[6]; const double m3_62996 = num(c.fn->held_()[7]); const double big3_62998 = num(c.fn->held_()[8]); const Value cloud2_62992 = c.fn->held_()[9]; const double a2_62999 = num(c.fn->held_()[10]);   
Value y_63000 = ({ const Value t136206[] = {({ const Value t136207 = world_62983; ({ const Value t136208[] = {get(o_62994, NM(77), SITE(92754))}; invoke(t136207, NM(40), SITE(92755), t136208, uint32_t(1)); }); }), z_62995}; call(PY_62982, undefined, t136206, uint32_t(2)); });
{ double j_63001 = 0.0;
for (; (j_63001 < 4.0); (j_63001 = (j_63001 + 1.0))) {
{
Value go4_63002 = ({ double t136213 = ({ double t136211 = (num(time_62986) * 2.0); (t136211 * (0.8 + (0.4 * num(({ const Value t136210[] = {Value(j_63001), Value(91.0)}; call(G.hash_228, undefined, t136210, uint32_t(2)); }))))); }); add(Value(t136213), ({ const Value t136212[] = {Value(j_63001), Value(92.0)}; call(G.hash_228, undefined, t136212, uint32_t(2)); })); }); Value u_63003 = ({ const Value t136214[] = {go4_63002}; call(G.frac2_1664, undefined, t136214, uint32_t(1)); }); Value w_63004 = ({ const Value t136215[] = {Value(j_63001), Value(93.0), Value(std::floor(num(go4_63002)))}; call(G.hash_228, undefined, t136215, uint32_t(3)); });
(void)({ double t136219 = (num(x_62997) - (({ Value t136216 = get(o_62994, NM(139), SITE(92756)); (num(t136216) * (0.6 + ((num(u_63003) * num(get(o_62994, NM(182), SITE(92757)))) * 0.16))); }) * m3_62996)); double t136220 = (num(y_63000) - ((({ double t136217 = (0.15 + (0.2 * num(w_63004))); (t136217 + ((0.4 + (0.6 * num(w_63004))) * num(u_63003))); }) * m3_62996) * big3_62998)); double t136221 = ((({ double t136218 = (0.55 + (0.5 * num(w_63004))); (t136218 + (num(add(Value(1.2), w_63004)) * num(u_63003))); }) * m3_62996) * big3_62998); double t136222 = (((0.5 + (0.8 * num(u_63003))) * m3_62996) * big3_62998); f1813(c2_62976, Value(t136219), Value(t136220), Value(t136221), Value(t136222), cloud2_62992, Value(((0.42 * (1.0 - num(u_63003))) * a2_62999))); });
}
} }
return undefined;
}
// front 52756
Value w9981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63099 = c[0]; Value A3_63100 = c[1]; 
(void)({ const Value t136384 = self; ({ const Value t136385[] = {K_63099}; invoke(t136384, NM(116), SITE(92896), t136385, uint32_t(1)); }); });
if (((({ Value t136386 = get(get(K_63099, NM(146), SITE(92897)), NM(56), SITE(92898)); !equal(t136386, ({ 0.0; undefined; })); }) && !truthy(get(get(K_63099, NM(145), SITE(92899)), NM(471), SITE(92900)))) && less(get(get(K_63099, NM(145), SITE(92901)), NM(128), SITE(92902)), Value(0.03), 1))) {
{
Value g_63122 = ({ const Value t136387 = self; ({ const Value t136388[] = {made(SHAPE(1607), {Value(true), get(get(K_63099, NM(146), SITE(92903)), NM(56), SITE(92904))})}; invoke(t136387, NM(281), SITE(92905), t136388, uint32_t(1)); }); });
if (truthy(({ Value t136390; t136390 = ({ const Value t136391 = g_63122; if (t136391.none()) goto L136389; get(t136391, NM(4), SITE(92906)); }); L136389: t136390; }))) {
{
const Value t136392 = K_63099; needObject(t136392); Value c3_63123 = get(t136392, NM(154), SITE(92907)); Value H6_63124 = get(get(self, NM(4), SITE(92908)), NM(40), SITE(92909));
(void)({ const Value t136393 = c3_63123; invoke(t136393, NM(31), SITE(92910), nullptr, uint32_t(0)); });
(void)({ const Value t136394 = c3_63123; ({ const Value t136395[] = {get(A3_63100, NM(1214), SITE(92911)), get(A3_63100, NM(1525), SITE(92912))}; invoke(t136394, NM(195), SITE(92913), t136395, uint32_t(2)); }); });
(void)({ const Value t136396 = c3_63123; ({ const Value t136397[] = {Value((-std::atan((({ Value t136400 = ({ const Value t136398[] = {add(get(K_63099, NM(872), SITE(92914)), Value(1.3))}; call(H6_63124, undefined, t136398, uint32_t(1)); }); (num(t136400) - num(({ const Value t136399[] = {Value((num(get(K_63099, NM(872), SITE(92915))) - 1.3))}; call(H6_63124, undefined, t136399, uint32_t(1)); }))); }) / 2.6))))}; invoke(t136396, NM(583), SITE(92916), t136397, uint32_t(1)); }); });
(void)({ const Value t136401 = get(self, NM(1071), SITE(92917)); ({ const Value t136402[] = {K_63099, get(g_63122, NM(4), SITE(92918)), get(A3_63100, NM(872), SITE(92919)), Value((0.5 + (0.5 * std::sin(({ Value t136405 = ({ const Value t136403 = get(self, NM(1071), SITE(92920)); ({ const Value t136404[] = {get(K_63099, NM(145), SITE(92921))}; invoke(t136403, NM(847), SITE(92922), t136404, uint32_t(1)); }); }); (num(t136405) * G.TAU28_1666); }))))), ({ const Value t136406[] = {get(get(K_63099, NM(145), SITE(92923)), NM(128), SITE(92924)), Value(0.03), Value(0.1)}; call(G.ease_227, undefined, t136406, uint32_t(3)); })}; invoke(t136401, NM(2979), SITE(92925), t136402, uint32_t(5)); }); });
(void)({ const Value t136407 = c3_63123; invoke(t136407, NM(38), SITE(92926), nullptr, uint32_t(0)); });
}
}
}
}
const Value t136408 = K_63099; needObject(t136408); Value c2_63101 = get(t136408, NM(154), SITE(92927)); Value box10_63102 = get(t136408, NM(107), SITE(92928)); Value t136409 = get(t136408, NM(4), SITE(92929)); if (t136409.undef()) t136409 = get(box10_63102, NM(4), SITE(92930)); Value w_63103 = t136409; Value right_63104 = get(t136408, NM(315), SITE(92931)); Value css12_63105 = get(t136408, NM(248), SITE(92932)); Value mixc17_63106 = get(t136408, NM(249), SITE(92933)); Value L3_63107 = get(t136408, NM(186), SITE(92934)); Value here3_63108 = get(t136408, NM(145), SITE(92935)); Value f3_63109 = get(t136408, NM(196), SITE(92936)); Value dz_63110 = get(t136408, NM(300), SITE(92937)); Value time_63111 = get(t136408, NM(148), SITE(92938)); Value WHITE33_63112 = get(t136408, NM(1051), SITE(92939)); Value LAMP9_63113 = get(t136408, NM(1353), SITE(92940)); Value PX_63114 = get(t136408, NM(311), SITE(92941)); Value PY_63115 = get(t136408, NM(312), SITE(92942)); Value world_63116 = get(t136408, NM(144), SITE(92943)); Value bot_63117 = get(t136408, NM(309), SITE(92944)); Value yh_63118 = get(t136408, NM(642), SITE(92945)); Value h4_63119 = get(box10_63102, NM(197), SITE(92946)); Value W_2_63120 = get(box10_63102, NM(4), SITE(92947));
(void)({ w_63103; undefined; });
(void)({ const Value t136410 = self; ({ const Value t136411[] = {K_63099, A3_63100}; invoke(t136410, NM(2990), SITE(92948), t136411, uint32_t(2)); }); });
Value V4_63121 = get(here3_63108, NM(199), SITE(92949));
if ((less(V4_63121, Value(1500.0), 0) && !truthy(get(here3_63108, NM(471), SITE(92950))))) {
{
Value k_63125 = ({ const Value t136412[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V4_63121)))))}; call(G.clamp4_224, undefined, t136412, uint32_t(1)); }); Value col_63126 = get(L3_63107, NM(289), SITE(92951));
Value g_63127 = ({ const Value t136413 = c2_63101; ({ const Value t136414[] = {get(box10_63102, NM(7), SITE(92952)), Value(0.0), right_63104, Value(0.0)}; invoke(t136413, NM(280), SITE(92953), t136414, uint32_t(4)); }); });
Value near13_63128 = ({ const Value t136415[] = {Value((({ Value t136416 = get(A3_63100, NM(1214), SITE(92954)); (num(t136416) - num(get(box10_63102, NM(7), SITE(92955)))); }) / num(W_2_63120))), Value(0.1), Value(0.9)}; call(G.clamp4_224, undefined, t136415, uint32_t(3)); });
(void)({ const Value t136417 = g_63127; ({ const Value t136418[] = {Value(0.0), ({ const Value t136419[] = {col_63126, Value((0.62 * num(k_63125)))}; call(css12_63105, undefined, t136419, uint32_t(2)); })}; invoke(t136417, NM(43), SITE(92956), t136418, uint32_t(2)); }); });
(void)({ const Value t136420 = g_63127; ({ const Value t136421[] = {Value(Jmax(0.0, (num(near13_63128) - 0.22))), ({ const Value t136422[] = {col_63126, Value((0.3 * num(k_63125)))}; call(css12_63105, undefined, t136422, uint32_t(2)); })}; invoke(t136420, NM(43), SITE(92957), t136421, uint32_t(2)); }); });
(void)({ const Value t136423 = g_63127; ({ const Value t136424[] = {near13_63128, ({ const Value t136425[] = {col_63126, Value((0.16 * num(k_63125)))}; call(css12_63105, undefined, t136425, uint32_t(2)); })}; invoke(t136423, NM(43), SITE(92958), t136424, uint32_t(2)); }); });
(void)({ const Value t136426 = g_63127; ({ const Value t136427[] = {Value(Jmin(1.0, num(add(near13_63128, Value(0.28))))), ({ const Value t136428[] = {col_63126, Value((0.36 * num(k_63125)))}; call(css12_63105, undefined, t136428, uint32_t(2)); })}; invoke(t136426, NM(43), SITE(92959), t136427, uint32_t(2)); }); });
(void)({ const Value t136429 = g_63127; ({ const Value t136430[] = {Value(1.0), ({ const Value t136431[] = {col_63126, Value((0.74 * num(k_63125)))}; call(css12_63105, undefined, t136431, uint32_t(2)); })}; invoke(t136429, NM(43), SITE(92960), t136430, uint32_t(2)); }); });
(void)({ const Value t136432 = g_63127; set(c2_63101, NM(25), t136432, SITE(92961)); t136432; });
(void)({ const Value t136433 = c2_63101; ({ const Value t136434[] = {get(box10_63102, NM(7), SITE(92962)), get(box10_63102, NM(8), SITE(92963)), W_2_63120, h4_63119}; invoke(t136433, NM(44), SITE(92964), t136434, uint32_t(4)); }); });
if (less(get(here3_63108, NM(695), SITE(92965)), Value(0.05), 1)) {
{
Value y_63129 = ({ const Value t136435 = get(K_63099, NM(309), SITE(92966)); !t136435.none() ? t136435 : add(get(box10_63102, NM(8), SITE(92967)), h4_63119); }); Value y02_63130 = ({ const Value t136436[] = {get(here3_63108, NM(40), SITE(92968)), Value(27.5)}; call(PY_63115, undefined, t136436, uint32_t(2)); });
(void)({ const Value t136440 = ({ const Value t136437[] = {({ const Value t136438 = L3_63107; ({ const Value t136439[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t136438, NM(282), SITE(92969), t136439, uint32_t(1)); }); }), Value((0.34 * num(get(here3_63108, NM(695), SITE(92970)))))}; call(css12_63105, undefined, t136437, uint32_t(2)); }); set(c2_63101, NM(25), t136440, SITE(92971)); t136440; });
(void)({ const Value t136441 = c2_63101; ({ const Value t136442[] = {get(box10_63102, NM(7), SITE(92972)), y02_63130, W_2_63120, Value(Jmax(0.0, (num(add(get(box10_63102, NM(8), SITE(92973)), h4_63119)) - num(y02_63130))))}; invoke(t136441, NM(44), SITE(92974), t136442, uint32_t(4)); }); });
(void)({ y_63129; undefined; });
}
}
if ((less(get(here3_63108, NM(1175), SITE(92975)), Value(0.2), 1) || less(get(here3_63108, NM(204), SITE(92976)), Value(0.1), 1))) {
{
Value lump2_63131 = (less(get(here3_63108, NM(204), SITE(92979)), Value(0.1), 1) ? get(here3_63108, NM(204), SITE(92977)) : ({ const Value t136443[] = {get(here3_63108, NM(1175), SITE(92978)), Value(0.2), Value(0.8)}; call(G.ease_227, undefined, t136443, uint32_t(3)); })); Value col2_63132 = ({ const Value t136444[] = {get(L3_63107, NM(289), SITE(92980)), (less(get(here3_63108, NM(204), SITE(92982)), Value(0.1), 1) ? get(L3_63107, NM(13), SITE(92981)) : WHITE33_63112), Value((less(get(here3_63108, NM(204), SITE(92984)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_63107, NM(278), SITE(92983))))))}; call(mixc17_63106, undefined, t136444, uint32_t(3)); });
{ double i_63133 = 0.0;
for (; (i_63133 < 7.0); (i_63133 = (i_63133 + 1.0))) {
{
double G17_63134 = (80.0 + (50.0 * num(({ const Value t136446[] = {Value(26.0), Value(i_63133)}; call(G.hash_228, undefined, t136446, uint32_t(2)); })))); const Value t136451 = listOf(({ const Value t136447[] = {({ const Value t136448[] = {Value(22.0), Value(i_63133)}; call(G.hash_228, undefined, t136448, uint32_t(2)); }), Value(G17_63134), Value(({ Value t136450 = ({ Value t136449 = get(self, NM(77), SITE(92985)); add(t136449, Value((num(get(self, NM(1219), SITE(92986))) * 0.6))); }); (num(t136450) - (num(time_63111) * 0.4)); }))}; call(G.pass_1663, undefined, t136447, uint32_t(3)); })); Value d_63135 = element(t136451, 0.0); Value j_63136 = element(t136451, 1.0); double X_63137 = ((num(d_63135) - (G17_63134 / 2.0)) + 12.0); double z_63138 = (15.0 + (26.0 * num(({ const Value t136452[] = {Value(21.0), Value(i_63133), j_63136}; call(G.hash_228, undefined, t136452, uint32_t(3)); })))); double m3_63139 = (num(f3_63109) / num(add(Value(z_63138), dz_63110))); Value x_63140 = add(get(A3_63100, NM(1214), SITE(92987)), Value((X_63137 * m3_63139))); Value y_63141 = ({ const Value t136453[] = {({ Value t136455 = add(get(here3_63108, NM(40), SITE(92988)), Value(1.2)); add(t136455, Value((2.6 * num(({ const Value t136454[] = {Value(23.0), Value(i_63133), j_63136}; call(G.hash_228, undefined, t136454, uint32_t(3)); }))))); }), Value(z_63138)}; call(PY_63115, undefined, t136453, uint32_t(2)); });
(void)({ double t136458 = ((12.0 + (18.0 * num(({ const Value t136456[] = {Value(24.0), Value(i_63133), j_63136}; call(G.hash_228, undefined, t136456, uint32_t(3)); })))) * m3_63139); double t136459 = ((1.4 + (2.6 * num(({ const Value t136457[] = {Value(25.0), Value(i_63133), j_63136}; call(G.hash_228, undefined, t136457, uint32_t(3)); })))) * m3_63139); f1813(c2_63101, x_63140, y_63141, Value(t136458), Value(t136459), col2_63132, Value((0.3 * num(lump2_63131)))); });
}
} }
}
}
if (truthy(({ const Value t136460 = get(A3_63100, NM(273), SITE(92989)); !truthy(t136460) ? t136460 : Value(!truthy(get(K_63099, NM(1495), SITE(92990)))); }))) {
{
Value x_63142 = ({ Value t136462 = get(A3_63100, NM(1214), SITE(92991)); add(t136462, Value(({ double t136461 = (num(get(A3_63100, NM(58), SITE(92992))) * 0.48); (t136461 * num(get(A3_63100, NM(872), SITE(92993)))); }))); }); double y_63143 = ({ Value t136463 = get(A3_63100, NM(1525), SITE(92994)); (num(t136463) - (0.7 * num(get(A3_63100, NM(872), SITE(92995))))); });
(void)({ Value t136465 = add(x_63142, Value((1.2 * num(get(A3_63100, NM(872), SITE(92996)))))); double t136466 = (3.4 * num(get(A3_63100, NM(872), SITE(92997)))); double t136467 = (1.8 * num(get(A3_63100, NM(872), SITE(92998)))); f1813(c2_63101, t136465, Value(y_63143), Value(t136466), Value(t136467), LAMP9_63113, Value(({ double t136464 = (0.5 * num(k_63125)); (t136464 * (0.35 + (0.65 * num(get(L3_63107, NM(218), SITE(92999)))))); }))); });
for (Walk t136468(get(A3_63100, NM(1007), SITE(93000))); t136468.next();) { Value o_63144 = t136468.now();
if ((less(get(o_63144, NM(139), SITE(93001)), Value(0.0), 0) && !truthy(get(o_63144, NM(879), SITE(93002))))) {
{
Value z_63145 = ({ const Value t136469 = A3_63100; ({ const Value t136470[] = {o_63144}; invoke(t136469, NM(1426), SITE(93003), t136470, uint32_t(1)); }); }); double m3_63146 = (num(f3_63109) / num(add(z_63145, dz_63110)));
(void)({ Value t136477 = ({ const Value t136471[] = {Value(({ Value t136472 = get(o_63144, NM(77), SITE(93004)); (num(t136472) - (num(get(o_63144, NM(58), SITE(93005))) * 0.5)); })), z_63145}; call(PX_63114, undefined, t136471, uint32_t(2)); }); Value t136478 = ({ const Value t136473[] = {add(({ const Value t136474 = world_63116; ({ const Value t136475[] = {get(o_63144, NM(77), SITE(93006))}; invoke(t136474, NM(40), SITE(93007), t136475, uint32_t(1)); }); }), Value(0.7)), z_63145}; call(PY_63115, undefined, t136473, uint32_t(2)); }); f1813(c2_63101, t136477, t136478, Value((3.2 * m3_63146)), Value((2.0 * m3_63146)), LAMP9_63113, Value(({ double t136476 = (0.55 * num(k_63125)); (t136476 * (0.35 + (0.65 * num(get(L3_63107, NM(218), SITE(93008)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_63108, NM(471), SITE(93009)))) {
{
if (less(get(here3_63108, NM(128), SITE(93010)), Value(0.015), 1)) {
(void)({ const Value t136479 = self; ({ const Value t136480[] = {K_63099, A3_63100}; invoke(t136479, NM(1874), SITE(93011), t136480, uint32_t(2)); }); });
}
if (less(get(here3_63108, NM(1281), SITE(93012)), Value(0.03), 1)) {
(void)({ const Value t136481 = self; ({ const Value t136482[] = {K_63099, A3_63100}; invoke(t136481, NM(2991), SITE(93013), t136482, uint32_t(2)); }); });
}
if (less(get(here3_63108, NM(204), SITE(93014)), Value(0.06), 1)) {
(void)({ const Value t136483 = self; ({ const Value t136484[] = {K_63099}; invoke(t136483, NM(2992), SITE(93015), t136484, uint32_t(1)); }); });
}
(void)({ const Value t136485 = self; ({ const Value t136486[] = {K_63099, A3_63100}; invoke(t136485, NM(2993), SITE(93016), t136486, uint32_t(2)); }); });
}
}
return undefined;
}
// mug 53604
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value p_63702 = c[0]; Value t137503 = c[1]; if (t137503.undef()) t137503 = Value(object()); Value s2_63703 = t137503; 
(void)({ const Value t137504 = p_63702; ({ const Value t137505[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t137506 = get(s2_63703, NM(154), SITE(93674)); truthy(t137506) ? t137506 : TX(3899); }), Value(1.0), Value(0.008)}; invoke(t137504, NM(152), SITE(93675), t137505, uint32_t(7)); }); });
if (!equal(get(s2_63703, NM(2310), SITE(93676)), Value(0.0))) {
(void)({ const Value t137507 = p_63702; ({ const Value t137508[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t137509 = get(s2_63703, NM(154), SITE(93677)); truthy(t137509) ? t137509 : TX(3899); }), Value(0.014)}; invoke(t137507, NM(190), SITE(93678), t137508, uint32_t(7)); }); });
}
if (truthy(get(s2_63703, NM(305), SITE(93679)))) {
{
(void)({ const Value t137510 = p_63702; ({ const Value t137511[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t137512 = get(s2_63703, NM(154), SITE(93680)); truthy(t137512) ? t137512 : TX(3899); }), Value(0.014)}; invoke(t137510, NM(190), SITE(93681), t137511, uint32_t(7)); }); });
for (Walk t137513(listed({Value(0.017), Value(0.08)})); t137513.next();) { Value y_63704 = t137513.now();
{
(void)({ const Value t137514 = p_63702; ({ const Value t137515[] = {listed({listed({Value((-0.043)), y_63704}), listed({Value(0.05), y_63704})}), TX(1638), Value(0.011)}; invoke(t137514, NM(198), SITE(93682), t137515, uint32_t(3)); }); });
(void)({ const Value t137516 = p_63702; ({ const Value t137517[] = {listed({listed({Value((-0.042)), add(y_63704, Value(0.002))}), listed({Value(0.05), add(y_63704, Value(0.002))})}), TX(3801), Value(0.005)}; invoke(t137516, NM(198), SITE(93683), t137517, uint32_t(3)); }); });
(void)({ const Value t137518 = p_63702; ({ const Value t137519[] = {Value((-0.014)), Value((num(y_63704) - 0.008)), Value(0.028), Value(0.016), TX(1712), Value(0.8)}; invoke(t137518, NM(152), SITE(93684), t137519, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_63703, NM(2232), SITE(93685)))) {
(void)({ const Value t137520 = p_63702; ({ const Value t137521[] = {TX(7114), Value(0.0), Value(0.035), Value(0.03), G.RED7_1689}; invoke(t137520, NM(147), SITE(93686), t137521, uint32_t(5)); }); });
}
return undefined;
}
// function 54141
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value p3_63945 = c[0]; 
(void)({ const Value t138172 = p3_63945; ({ const Value t138173[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4271), Value(0.03)}; invoke(t138172, NM(198), SITE(94058), t138173, uint32_t(3)); }); });
(void)({ const Value t138174 = p3_63945; ({ const Value t138175[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1770), G.INK5_1747, Value(0.008)}; invoke(t138174, NM(236), SITE(94059), t138175, uint32_t(4)); }); });
(void)({ const Value t138176 = p3_63945; ({ const Value t138177[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7284), Value(0.0)}; invoke(t138176, NM(236), SITE(94060), t138177, uint32_t(3)); }); });
return undefined;
}
// deepAt 56777
Value w10276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64678 = c[0]; Value z_64679 = c[1]; Value side7_64680 = c[2]; Value f3_64681 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(95035)), NM(78), SITE(95036)), NM(153), SITE(95037)))) {
return call(f3_64681, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t139677 = true; set(self, NM(118), Value(t139677), SITE(95038)); t139677; });
Value h4_64682 = call(f3_64681, undefined, nullptr, uint32_t(0));
(void)({ const bool t139678 = false; set(self, NM(118), Value(t139678), SITE(95039)); t139678; });
return Value((num(h4_64682) - num(({ const Value t139679 = self; ({ const Value t139680[] = {X_64678, z_64679, side7_64680}; invoke(t139679, NM(321), SITE(95040), t139680, uint32_t(3)); }); }))));
}
// scale 56791
Value w10278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_64688 = c[0]; 
if (!equal(f3_64688, get(self, NM(196), SITE(95047)))) {
{
(void)({ const Value t139697 = f3_64688; set(self, NM(196), t139697, SITE(95048)); t139697; });
for (Walk t139698(get(self, NM(641), SITE(95049))); t139698.next();) { Value r_64689 = t139698.now();
(void)({ const Value t139699 = get(r_64689, NM(135), SITE(95050)); ({ const Value t139700[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t139699, NM(176), SITE(95051), t139700, uint32_t(1)); }); });
}
}
}
return undefined;
}
// species 63456
Value w10509(const Call& c) { (void)c;     Value r_66000 = c[0]; 
return (less(r_66000, Value(0.5), 0) ? listed({TX(86), Value(6.0), Value(12.0)}) : (less(r_66000, Value(0.8), 0) ? listed({TX(1823), Value(12.0), Value(22.0)}) : listed({TX(92), Value(1.2), Value(3.0)})));
}
// function 65100
Value w10658(const Call& c) { (void)c;   const Value K_66611 = c.fn->held_()[0]; const Value z_66613 = c.fn->held_()[1];  Value X_66619 = c[0]; 
return ({ const Value t143986 = get(K_66611, NM(78), SITE(97599)); ({ const Value t143987[] = {X_66619, z_66613}; invoke(t143986, NM(53), SITE(97600), t143987, uint32_t(2)); }); });
}
// people2 65138
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_66628 = c[0]; Value i_66629 = c[1]; Value x_66630 = c[2]; Value z_66631 = c[3]; Value seed2_66632 = c[4]; Value t143994 = c[5]; if (t143994.undef()) t143994 = Value(object()); Value o_66633 = t143994; 
return ({ const Value t143995 = K_66628; ({ const Value t143996[] = {add(get(i_66629, NM(77), SITE(97609)), x_66630), z_66631, ({ Obj* t143997 = object(4); copyInto(t143997, ({ const Value t143998 = K_66628; ({ const Value t143999[] = {seed2_66632}; invoke(t143998, NM(368), SITE(97610), t143999, uint32_t(1)); }); })); t143997->put(NM(98), Value((less(({ const Value t144000[] = {seed2_66632, Value(4.0)}; call(G.hash_228, undefined, t144000, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t143997->put(NM(99), ({ Value t144001 = listed({TX(7489), TX(7490), TX(7491)}); element(t144001, Jmod(num(seed2_66632), 3.0)); })); copyInto(t143997, o_66633); Value{t143997}; })}; invoke(t143995, NM(151), SITE(97611), t143996, uint32_t(3)); }); });
}
// tiedhorse 65842
Value w10729(const Call& c) { Globals& G = *now_; (void)c;     Value K_67088 = c[0]; Value q2_67089 = c[1]; Value T5_67090 = c[2]; 
Value P15_67091 = ({ const Value t145632[] = {K_67088, q2_67089, T5_67090}; call(G.straight_2116, undefined, t145632, uint32_t(3)); }); Value wood4_67092 = ({ const Value t145633 = T5_67090; ({ const Value t145634[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t145633, NM(176), SITE(98683), t145634, uint32_t(1)); }); });
(void)({ const Value t145635 = P15_67091; ({ const Value t145636[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_67092, Value(Jmax(1.6, (0.1 * num(get(T5_67090, NM(250), SITE(98684))))))}; invoke(t145635, NM(261), SITE(98685), t145636, uint32_t(3)); }); });
{ double j_67093 = 0.0;
for (; ({ double t145640 = j_67093; (t145640 < (1.0 + double(i32((num(({ const Value t145638 = T5_67090; ({ const Value t145639[] = {Value(1.0)}; invoke(t145638, NM(152), SITE(98686), t145639, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_67093 = (j_67093 + 1.0))) {
(void)({ const Value t145641 = K_67088; ({ const Value t145642[] = {TX(1989), Value(({ double t145643 = (num(get(q2_67089, NM(77), SITE(98687))) - 1.2); (t145643 + (j_67093 * 2.6)); })), add(get(q2_67089, NM(133), SITE(98688)), Value(0.4)), made(SHAPE(1666), {Value((truthy(j_67093) ? (-1.0) : 1.0)), Value(0.28), ({ Value t145646 = listed({TX(7522), TX(7523), TX(482)}); element(t145646, double(i32((num(({ const Value t145644 = T5_67090; ({ const Value t145645[] = {Value((2.0 + j_67093))}; invoke(t145644, NM(152), SITE(98689), t145645, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7525), Value(({ double t145647 = (num(get(K_67088, NM(148), SITE(98690))) * 1.6); (t145647 + j_67093); }))})}; invoke(t145641, NM(973), SITE(98691), t145642, uint32_t(4)); }); });
} }
if (less(({ const Value t145648 = T5_67090; ({ const Value t145649[] = {Value(5.0)}; invoke(t145648, NM(152), SITE(98692), t145649, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t145650 = K_67088; ({ const Value t145651[] = {add(get(q2_67089, NM(77), SITE(98693)), Value(3.0)), get(q2_67089, NM(133), SITE(98694)), ({ Obj* t145652 = object(3); copyInto(t145652, ({ const Value t145653[] = {K_67088, Value(Jmod(num(get(q2_67089, NM(135), SITE(98695))), 61.0))}; call(G.cowboy_2118, undefined, t145653, uint32_t(2)); })); t145652->put(NM(138), TX(65)); t145652->put(NM(139), Value((-1.0))); Value{t145652}; })}; invoke(t145650, NM(151), SITE(98696), t145651, uint32_t(3)); }); });
}
return undefined;
}
// stall 65928
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value K_67154 = c[0]; Value q2_67155 = c[1]; Value T5_67156 = c[2]; 
Value P15_67157 = ({ const Value t145826[] = {K_67154, q2_67155, T5_67156}; call(G.straight_2116, undefined, t145826, uint32_t(3)); }); Value wood4_67158 = ({ const Value t145827 = T5_67156; ({ const Value t145828[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t145827, NM(176), SITE(98802), t145828, uint32_t(1)); }); });
(void)({ const Value t145829 = P15_67157; ({ const Value t145830[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_67158, Value(Jmax(1.5, (0.09 * num(get(T5_67156, NM(250), SITE(98803))))))}; invoke(t145829, NM(261), SITE(98804), t145830, uint32_t(3)); }); });
(void)({ const Value t145831 = P15_67157; ({ const Value t145832[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t145833 = T5_67156; ({ const Value t145834[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t145833, NM(176), SITE(98805), t145834, uint32_t(1)); }); })}; invoke(t145831, NM(260), SITE(98806), t145832, uint32_t(2)); }); });
(void)({ const Value t145835 = P15_67157; ({ const Value t145836[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_67158}; invoke(t145835, NM(107), SITE(98807), t145836, uint32_t(5)); }); });
{ double e_67159 = 0.0;
for (; (e_67159 < 5.0); (e_67159 = (e_67159 + 1.0))) {
(void)({ const Value t145838 = P15_67157; ({ const Value t145839[] = {Value(((-2.0) + (e_67159 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t145840 = T5_67156; ({ const Value t145841[] = {({ Value t145842 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t145842, Jmod(e_67159, 3.0)); })}; invoke(t145840, NM(176), SITE(98808), t145841, uint32_t(1)); }); }), Value(false)}; invoke(t145838, NM(107), SITE(98809), t145839, uint32_t(6)); }); });
} }
{ double e_67160 = 0.0;
for (; (e_67160 < 9.0); (e_67160 = (e_67160 + 1.0))) {
(void)({ const Value t145844 = P15_67157; ({ const Value t145845[] = {Value(((-1.9) + (e_67160 * 0.46))), Value(0.86), Value(0.06), ({ const Value t145846 = T5_67156; ({ const Value t145847[] = {(truthy(double(i32(e_67160) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t145846, NM(176), SITE(98810), t145847, uint32_t(1)); }); })}; invoke(t145844, NM(246), SITE(98811), t145845, uint32_t(4)); }); });
} }
(void)({ const Value t145848 = P15_67157; ({ const Value t145849[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t145850 = T5_67156; ({ const Value t145851[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t145850, NM(176), SITE(98812), t145851, uint32_t(1)); }); })}; invoke(t145848, NM(107), SITE(98813), t145849, uint32_t(5)); }); });
(void)({ const Value t145852 = P15_67157; ({ const Value t145853[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t145854 = T5_67156; ({ const Value t145855[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t145854, NM(176), SITE(98814), t145855, uint32_t(1)); }); }), Value(1.2)}; invoke(t145852, NM(261), SITE(98815), t145853, uint32_t(3)); }); });
(void)({ const Value t145856 = K_67154; ({ const Value t145857[] = {Value((num(get(q2_67155, NM(77), SITE(98816))) - 1.2)), add(get(q2_67155, NM(133), SITE(98817)), Value(0.5)), ({ Obj* t145858 = object(4); copyInto(t145858, ({ const Value t145859 = K_67154; ({ const Value t145860[] = {get(q2_67155, NM(135), SITE(98818))}; invoke(t145859, NM(368), SITE(98819), t145860, uint32_t(1)); }); })); t145858->put(NM(156), TX(489)); t145858->put(NM(138), TX(921)); t145858->put(NM(567), TX(985)); Value{t145858}; })}; invoke(t145856, NM(151), SITE(98820), t145857, uint32_t(3)); }); });
if (less(({ const Value t145861 = T5_67156; ({ const Value t145862[] = {Value(1.0)}; invoke(t145861, NM(152), SITE(98821), t145862, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t145863 = K_67154; ({ const Value t145864[] = {add(get(q2_67155, NM(77), SITE(98822)), Value(3.4)), Value((num(get(q2_67155, NM(133), SITE(98823))) - 0.4)), ({ Obj* t145865 = object(3); copyInto(t145865, ({ const Value t145866 = K_67154; ({ const Value t145867[] = {add(get(q2_67155, NM(135), SITE(98824)), Value(9.0))}; invoke(t145866, NM(368), SITE(98825), t145867, uint32_t(1)); }); })); t145865->put(NM(139), Value((-1.0))); t145865->put(NM(57), TX(665)); Value{t145865}; })}; invoke(t145863, NM(151), SITE(98826), t145864, uint32_t(3)); }); });
}
return undefined;
}
// roof 66291
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_67305 = c[0]; Value i_67306 = c[1]; Value B13_67307 = c[2]; Value T5_67308 = c[3]; Value box10_67309 = c[4]; 
if (equal(({ const Value t146279[] = {TX(34), i_67306}; call(G.kindOf_603, undefined, t146279, uint32_t(2)); }), TX(135))) {
{
(void)({ const Value t146280 = G.SIDE2_624; ({ const Value t146281[] = {K_67305, i_67306, B13_67307, T5_67308, box10_67309}; invoke(t146280, NM(3046), SITE(99112), t146281, uint32_t(5)); }); });
return undefined;
}
}
Value P15_67310 = ({ const Value t146282[] = {K_67305, ({ const Value t146283 = B13_67307; ({ const Value t146284[] = {Value(0.0)}; invoke(t146283, NM(108), SITE(99113), t146284, uint32_t(1)); }); }), ({ const Value t146285 = B13_67307; ({ const Value t146286[] = {Value(0.0)}; invoke(t146285, NM(256), SITE(99114), t146286, uint32_t(1)); }); }), get(B13_67307, NM(250), SITE(99115)), get(T5_67308, NM(254), SITE(99116))}; call(G.pen4_2079, undefined, t146282, uint32_t(5)); }); Value F6_67311 = ({ const Value t146287[] = {Value(22.0)}; call(box10_67309, undefined, t146287, uint32_t(1)); }); double y_67312 = 4.5; const Value t146288 = K_67305; needObject(t146288); Value c2_67314 = get(t146288, NM(154), SITE(99117)); Value L3_67315 = get(t146288, NM(186), SITE(99118)); Value acc_67316 = ({ const Value t146289 = K_67305; ({ const Value t146290[] = {({ const Value t146291 = T5_67308; ({ const Value t146292[] = {get(T5_67308, NM(892), SITE(99119))}; invoke(t146291, NM(663), SITE(99120), t146292, uint32_t(1)); }); })}; invoke(t146289, NM(248), SITE(99121), t146290, uint32_t(1)); }); });
for (Walk t146293(listed({Value((-11.5)), Value(11.5)})); t146293.next();) { Value a2_67318 = t146293.now();
(void)({ const Value t146294 = P15_67310; ({ const Value t146295[] = {Value((num(a2_67318) - 0.17)), Value(0.0), Value(0.34), Value(y_67312), f10770(listed({Value(170.0), Value(164.0), Value(150.0)}), K_67305, T5_67308)}; invoke(t146294, NM(107), SITE(99122), t146295, uint32_t(5)); }); });
}
(void)({ const Value t146296 = c2_67314; invoke(t146296, NM(174), SITE(99123), nullptr, uint32_t(0)); });
(void)({ const Value t146297 = c2_67314; ({ const Value t146298[] = {({ const Value t146299 = B13_67307; ({ const Value t146300[] = {Value((-13.0))}; invoke(t146299, NM(108), SITE(99124), t146300, uint32_t(1)); }); }), ({ const Value t146301 = B13_67307; ({ const Value t146302[] = {Value(y_67312)}; invoke(t146301, NM(256), SITE(99125), t146302, uint32_t(1)); }); })}; invoke(t146297, NM(181), SITE(99126), t146298, uint32_t(2)); }); });
(void)({ const Value t146303 = c2_67314; ({ const Value t146304[] = {({ const Value t146305 = B13_67307; ({ const Value t146306[] = {Value(13.0)}; invoke(t146305, NM(108), SITE(99127), t146306, uint32_t(1)); }); }), ({ const Value t146307 = B13_67307; ({ const Value t146308[] = {Value(y_67312)}; invoke(t146307, NM(256), SITE(99128), t146308, uint32_t(1)); }); })}; invoke(t146303, NM(180), SITE(99129), t146304, uint32_t(2)); }); });
(void)({ const Value t146309 = c2_67314; ({ const Value t146310[] = {({ const Value t146311 = F6_67311; ({ const Value t146312[] = {Value(13.0)}; invoke(t146311, NM(108), SITE(99130), t146312, uint32_t(1)); }); }), ({ const Value t146313 = F6_67311; ({ const Value t146314[] = {Value(y_67312)}; invoke(t146313, NM(256), SITE(99131), t146314, uint32_t(1)); }); })}; invoke(t146309, NM(180), SITE(99132), t146310, uint32_t(2)); }); });
(void)({ const Value t146315 = c2_67314; ({ const Value t146316[] = {({ const Value t146317 = F6_67311; ({ const Value t146318[] = {Value((-13.0))}; invoke(t146317, NM(108), SITE(99133), t146318, uint32_t(1)); }); }), ({ const Value t146319 = F6_67311; ({ const Value t146320[] = {Value(y_67312)}; invoke(t146319, NM(256), SITE(99134), t146320, uint32_t(1)); }); })}; invoke(t146315, NM(180), SITE(99135), t146316, uint32_t(2)); }); });
(void)({ const Value t146321 = c2_67314; invoke(t146321, NM(179), SITE(99136), nullptr, uint32_t(0)); });
(void)({ const Value t146328 = ({ const Value t146322 = K_67305; ({ const Value t146323[] = {({ const Value t146324 = K_67305; ({ const Value t146325[] = {({ const Value t146326 = T5_67308; ({ const Value t146327[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t146326, NM(663), SITE(99137), t146327, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_67315, NM(218), SITE(99138)))))}; invoke(t146324, NM(249), SITE(99139), t146325, uint32_t(3)); }); })}; invoke(t146322, NM(248), SITE(99140), t146323, uint32_t(1)); }); }); set(c2_67314, NM(25), t146328, SITE(99141)); t146328; });
(void)({ const Value t146329 = c2_67314; invoke(t146329, NM(176), SITE(99142), nullptr, uint32_t(0)); });
(void)({ const Value t146330 = P15_67310; ({ const Value t146331[] = {listed({listed({Value((-13.6)), Value((y_67312 - 0.1))}), listed({Value((-13.1)), Value((y_67312 + 0.85))}), listed({Value(13.1), Value((y_67312 + 0.85))}), listed({Value(13.6), Value((y_67312 - 0.1))})}), f10770(listed({Value(222.0), Value(212.0), Value(188.0)}), K_67305, T5_67308)}; invoke(t146330, NM(260), SITE(99143), t146331, uint32_t(2)); }); });
(void)({ const Value t146332 = P15_67310; ({ const Value t146333[] = {Value((-13.5)), Value((y_67312 - 0.1)), Value(27.0), Value(0.3), acc_67316, Value(false)}; invoke(t146332, NM(107), SITE(99144), t146333, uint32_t(6)); }); });
(void)({ const Value t146334[] = {K_67305, P15_67310, listed({listed({listed({Value((-13.4)), Value((y_67312 + 0.32))}), listed({Value(13.4), Value((y_67312 + 0.32))})})}), ({ Value t146336 = G.NEON2_2076; element(t146336, ({ Value t146335 = listed({TX(45), TX(2107), TX(2032)}); element(t146335, Jmod(num(get(i_67306, NM(131), SITE(99145))), 3.0)); })); }), Value(1.2)}; call(G.tube3_2081, undefined, t146334, uint32_t(5)); });
(void)({ const Value t146337[] = {K_67305, P15_67310, ({ Value t146338 = listed({TX(7592), TX(4993), TX(7593), TX(7594)}); element(t146338, Jmod(num(get(i_67306, NM(131), SITE(99146))), 4.0)); }), Value(0.0), Value((y_67312 + 1.05)), Value(1.15), ({ Value t146340 = G.NEON2_2076; element(t146340, ({ Value t146339 = listed({TX(2032), TX(45), TX(2107)}); element(t146339, Jmod(num(get(i_67306, NM(131), SITE(99147))), 3.0)); })); }), ({ const Value t146341[] = {K_67305, get(i_67306, NM(131), SITE(99148))}; call(G.flick_2083, undefined, t146341, uint32_t(2)); })}; call(G.neonText_2082, undefined, t146337, uint32_t(8)); });
if (less(get(L3_67315, NM(218), SITE(99149)), Value(0.01), 1)) {
{
(void)({ const Value t146344 = ({ const Value t146342 = K_67305; ({ const Value t146343[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_67315, NM(218), SITE(99150))))))}; invoke(t146342, NM(248), SITE(99151), t146343, uint32_t(2)); }); }); set(c2_67314, NM(25), t146344, SITE(99152)); t146344; });
{ double e_67319 = (-10.0);
for (; (e_67319 <= 10.0); (void)(e_67319 = (e_67319 + 4.0))) {
(void)({ const Value t146346 = c2_67314; ({ const Value t146347[] = {({ const Value t146348 = B13_67307; ({ const Value t146349[] = {Value(e_67319)}; invoke(t146348, NM(108), SITE(99153), t146349, uint32_t(1)); }); }), ({ const Value t146350 = B13_67307; ({ const Value t146351[] = {Value((y_67312 - 0.2))}; invoke(t146350, NM(256), SITE(99154), t146351, uint32_t(1)); }); }), Value((1.4 * num(get(B13_67307, NM(250), SITE(99155))))), Value(1.6)}; invoke(t146346, NM(44), SITE(99156), t146347, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// species 67432
Value w10861(const Call& c) { (void)c;     Value r_67649 = c[0]; 
return (less(r_67649, Value(0.7), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_67649, Value(0.84), 0) ? listed({TX(7801), Value(2.4), Value(4.4)}) : listed({TX(114), Value(0.6), Value(2.6)})));
}
// kit3 68182
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_67761 = c[0]; Value T5_67762 = c[1]; Value o_67763 = c[2]; 
return ({ const Value t146916 = global(NM(50), SITE(99433)); ({ const Value t146917[] = {f128(({ const Value t146918[] = {K_67761}; call(G.wintry_2230, undefined, t146918, uint32_t(1)); }), T5_67762, o_67763), made(SHAPE(447), {K_67761})}; invoke(t146916, NM(443), SITE(99434), t146917, uint32_t(2)); }); });
}
// function 68901
Value w10971(const Call& c) { (void)c;   const double a2_68242 = num(c.fn->held_()[0]);  Value b_68243 = c[0]; 
return listed({listed({add(Value(a2_68242), b_68243), Value(0.4)}), listed({add(Value(a2_68242), b_68243), Value(4.0)})});
}
// pylonline 68954
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value K_68262 = c[0]; Value i_68263 = c[1]; Value T5_68264 = c[2]; 
Value P15_68265 = ({ const Value t148294[] = {K_68262, T5_68264}; call(G.kit3_2231, undefined, t148294, uint32_t(2)); });
{ double e_68267 = 0.0;
for (; (e_68267 < 3.0); (e_68267 = (e_68267 + 1.0))) {
{
double a2_68268 = ((-34.0) + (e_68267 * 32.0)); double l_68269 = 4.0;
(void)({ const Value t148296 = P15_68265; ({ const Value t148297[] = {listed({listed({Value((a2_68268 - 2.6)), Value(0.0)}), listed({Value((a2_68268 + l_68269)), Value(22.0)})}), listed({listed({Value((a2_68268 + 2.0)), Value(0.0)}), listed({Value(((a2_68268 + l_68269) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t148296, NM(271), SITE(100261), t148297, uint32_t(5)); }); });
for (Walk t148298(listed({Value(15.0), Value(19.0)})); t148298.next();) { Value b_68270 = t148298.now();
{
(void)({ const Value t148299 = P15_68265; ({ const Value t148300[] = {listed({listed({listed({Value(((a2_68268 + l_68269) - 5.6)), b_68270}), listed({Value(((a2_68268 + l_68269) + 5.6)), b_68270})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t148299, NM(261), SITE(100262), t148300, uint32_t(3)); }); });
for (Walk t148301(listed({Value((-5.0)), Value(5.0)})); t148301.next();) { Value d_68271 = t148301.now();
(void)({ const Value t148302 = P15_68265; ({ const Value t148303[] = {listed({listed({listed({add(Value((a2_68268 + l_68269)), d_68271), b_68270}), listed({add(Value((a2_68268 + l_68269)), d_68271), Value((num(b_68270) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t148302, NM(261), SITE(100263), t148303, uint32_t(3)); }); });
}
}
}
}
} }
Value w_68266 = Value(array());
for (Walk t148304(listed({Value(13.5), Value(17.5)})); t148304.next();) { Value b_68272 = t148304.now();
for (Walk t148305(listed({Value((-5.0)), Value(5.0)})); t148305.next();) { Value d_68273 = t148305.now();
{ double e_68274 = (-1.0);
for (; (e_68274 < 3.0); (e_68274 = (e_68274 + 1.0))) {
{
Value a2_68275 = add(Value((((-34.0) + (e_68274 * 32.0)) + 4.0)), d_68273); Value l_68276 = Value(array());
{ double q2_68277 = 0.0;
for (; (q2_68277 <= 8.0); (q2_68277 = (q2_68277 + 1.0))) {
(void)({ const Value t148308 = l_68276; ({ const Value t148309[] = {listed({add(a2_68275, Value((q2_68277 * 4.0))), Value((num(b_68272) - (2.6 * std::sin(((M_PI * q2_68277) / 8.0)))))})}; invoke(t148308, NM(2), SITE(100264), t148309, uint32_t(1)); }); });
} }
(void)({ const Value t148310 = w_68266; ({ const Value t148311[] = {l_68276}; invoke(t148310, NM(2), SITE(100265), t148311, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t148312 = get(K_68262, NM(154), SITE(100266)); invoke(t148312, NM(31), SITE(100267), nullptr, uint32_t(0)); });
{
Value g_68278 = ({ const Value t148313 = get(K_68262, NM(154), SITE(100268)); ({ const Value t148314[] = {({ const Value t148315 = P15_68265; ({ const Value t148316[] = {Value((-66.0))}; invoke(t148315, NM(108), SITE(100269), t148316, uint32_t(1)); }); }), Value(0.0), ({ const Value t148317 = P15_68265; ({ const Value t148318[] = {Value(72.0)}; invoke(t148317, NM(108), SITE(100270), t148318, uint32_t(1)); }); }), Value(0.0)}; invoke(t148313, NM(280), SITE(100271), t148314, uint32_t(4)); }); }); Value q2_68279 = ({ const Value t148319 = K_68262; ({ const Value t148320[] = {({ const Value t148321 = get(K_68262, NM(186), SITE(100272)); ({ const Value t148322[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t148321, NM(282), SITE(100273), t148322, uint32_t(1)); }); }), get(get(K_68262, NM(186), SITE(100274)), NM(78), SITE(100275)), Value(0.2)}; invoke(t148319, NM(249), SITE(100276), t148320, uint32_t(3)); }); });
(void)({ const Value t148323 = g_68278; ({ const Value t148324[] = {Value(0.0), ({ const Value t148325 = K_68262; ({ const Value t148326[] = {q2_68279, Value(0.0)}; invoke(t148325, NM(248), SITE(100277), t148326, uint32_t(2)); }); })}; invoke(t148323, NM(43), SITE(100278), t148324, uint32_t(2)); }); });
(void)({ const Value t148327 = g_68278; ({ const Value t148328[] = {Value(0.22), ({ const Value t148329 = K_68262; ({ const Value t148330[] = {q2_68279}; invoke(t148329, NM(248), SITE(100279), t148330, uint32_t(1)); }); })}; invoke(t148327, NM(43), SITE(100280), t148328, uint32_t(2)); }); });
(void)({ const Value t148331 = g_68278; ({ const Value t148332[] = {Value(0.78), ({ const Value t148333 = K_68262; ({ const Value t148334[] = {q2_68279}; invoke(t148333, NM(248), SITE(100281), t148334, uint32_t(1)); }); })}; invoke(t148331, NM(43), SITE(100282), t148332, uint32_t(2)); }); });
(void)({ const Value t148335 = g_68278; ({ const Value t148336[] = {Value(1.0), ({ const Value t148337 = K_68262; ({ const Value t148338[] = {q2_68279, Value(0.0)}; invoke(t148337, NM(248), SITE(100283), t148338, uint32_t(2)); }); })}; invoke(t148335, NM(43), SITE(100284), t148336, uint32_t(2)); }); });
(void)({ const Value t148339 = get(K_68262, NM(154), SITE(100285)); invoke(t148339, NM(174), SITE(100286), nullptr, uint32_t(0)); });
for (Walk t148340(w_68266); t148340.next();) { Value l_68280 = t148340.now();
(void)({ const Value t148341 = l_68280; ({ const Value t148342[] = {Value(function(w10976, "", 2, {K_68262, P15_68265}, 2))}; invoke(t148341, NM(21), SITE(100287), t148342, uint32_t(1)); }); });
}
(void)({ const Value t148343 = g_68278; set(get(K_68262, NM(154), SITE(100288)), NM(173), t148343, SITE(100289)); t148343; });
(void)({ const double t148344 = 0.7; set(get(K_68262, NM(154), SITE(100290)), NM(177), Value(t148344), SITE(100291)); t148344; });
(void)({ const Value t148345 = get(K_68262, NM(154), SITE(100292)); invoke(t148345, NM(178), SITE(100293), nullptr, uint32_t(0)); });
}
(void)({ const Value t148346 = get(K_68262, NM(154), SITE(100294)); invoke(t148346, NM(38), SITE(100295), nullptr, uint32_t(0)); });
return undefined;
}
// huntlodge 69035
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value K_68315 = c[0]; Value i_68316 = c[1]; Value T5_68317 = c[2]; 
(void)({ const Value t148452[] = {K_68315, i_68316, Value(function(w10983, "", 0, {K_68315, T5_68317, i_68316}, 2))}; call(G.rooted_2240, undefined, t148452, uint32_t(3)); });
(void)({ const Value t148453[] = {K_68315, i_68316, Value(Jmax(53.0, (num(get(i_68316, NM(133), SITE(100365))) - 5.0))), listed({listed({Value((-18.0)), TX(1338), element(G.PAINT_2241, 0.0)}), listed({Value((-11.0)), TX(2098), element(G.PAINT_2241, 3.0)}), listed({Value(15.0), TX(1338), element(G.PAINT_2241, 5.0), Value((-1.0))})})}; call(G.cars2_2238, undefined, t148453, uint32_t(4)); });
return undefined;
}
// boneyard 69210
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value K_68412 = c[0]; Value i_68413 = c[1]; Value T5_68414 = c[2]; 
Value P15_68415 = ({ const Value t148737[] = {K_68412, T5_68414, made(SHAPE(1317), {({ const Value t148738 = K_68412; ({ const Value t148739[] = {Value(0.9), get(T5_68414, NM(250), SITE(100546))}; invoke(t148738, NM(30), SITE(100547), t148739, uint32_t(2)); }); }), Value((less(({ const Value t148740 = T5_68414; ({ const Value t148741[] = {Value(1.0)}; invoke(t148740, NM(152), SITE(100548), t148741, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148737, uint32_t(3)); }); Value C6_68416 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_68417 = 2.0;
for (; (q2_68417 >= 0.0); (q2_68417 = (q2_68417 - 1.0))) {
{ double e_68418 = 0.0;
for (; (e_68418 < 4.0); (e_68418 = (e_68418 + 1.0))) {
{
Value s2_68419 = ({ Value t148745 = ({ Value t148744 = get(i_68413, NM(131), SITE(100549)); add(t148744, Value((e_68418 * 3.0))); }); add(t148745, Value((q2_68417 * 7.0))); }); Value len2_68420 = ({ Value t148746 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t148746, double(i32(double(i32(num(s2_68419)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t148747[] = {P15_68415, Value(({ double t148750 = ({ double t148748 = ((-118.0) + (e_68418 * 58.0)); (t148748 + (q2_68417 * 15.0)); }); (t148750 + (8.0 * num(({ const Value t148749[] = {s2_68419, Value(1.0)}; call(G.hash_228, undefined, t148749, uint32_t(2)); })))); })), Value(((q2_68417 * 5.4) - 1.0)), len2_68420, element(C6_68416, Jmod(num(s2_68419), 7.0)), s2_68419, made(SHAPE(1695), {Value(true)})}; call(G.liner_2245, undefined, t148747, uint32_t(7)); });
}
} }
} }
(void)({ const Value t148751[] = {K_68412, i_68413, Value((num(get(i_68413, NM(133), SITE(100550))) - 1.0)), listed({listed({Value((-24.0)), TX(1338), TX(6692)})})}; call(G.cars2_2238, undefined, t148751, uint32_t(4)); });
return undefined;
}
// y 69335
double f11009(double u_68498) { 
return ((-40.0) + (250.0 * u_68498));
}
// lying2 69724
Value w11055(const Call& c) { (void)c;     Value K_68757 = c[0]; Value q2_68758 = c[1]; Value d_68759 = c[2]; Value k_68760 = c[3]; Value len2_68761 = c[4]; Value paint4_68762 = c[5]; Value t149685 = c[6]; if (t149685.undef()) t149685 = Value(1.0); Value dir_68763 = t149685; Value t149686 = c[7]; if (t149686.undef()) t149686 = Value(object()); Value o_68764 = t149686; 
return ({ const Value t149687 = K_68757; ({ const Value t149688[] = {({ Obj* t149689 = object(10); t149689->put(NM(158), k_68760); t149689->put(NM(77), add(get(q2_68758, NM(77), SITE(101112)), d_68759)); t149689->put(NM(139), dir_68763); t149689->put(NM(182), Value(0.0)); t149689->put(NM(58), len2_68761); t149689->put(NM(282), paint4_68762); t149689->put(NM(553), Value(0.0)); t149689->put(NM(879), Value(1.0)); t149689->put(NM(569), Value(true)); copyInto(t149689, o_68764); Value{t149689}; }), get(q2_68758, NM(133), SITE(101113)), Value(function(w11056, "", 1, {q2_68758, K_68757}, 2))}; invoke(t149687, NM(1501), SITE(101114), t149688, uint32_t(3)); }); });
}
// cattleherd 70765
Value w11178(const Call& c) { (void)c;     Value K_69430 = c[0]; Value q2_69431 = c[1]; 
(void)({ const Value t151279 = K_69430; ({ const Value t151280[] = {q2_69431, TX(6593), made(SHAPE(1274), {Value(10.0), Value(26.0), listed({listed({TX(1035)}), listed({TX(7954)}), listed({TX(7955), TX(7527)}), listed({TX(7907)})})})}; invoke(t151279, NM(1473), SITE(102102), t151280, uint32_t(3)); }); });
return undefined;
}
// atRoad 70921
Value w11196(const Call& c) { (void)c;     Value K_69519 = c[0]; Value i_69520 = c[1]; Value T5_69521 = c[2]; 
return ({ Obj* t151539 = object(2); copyInto(t151539, T5_69521); t151539->put(NM(8), ({ const Value t151540 = K_69519; ({ const Value t151541[] = {({ const Value t151542 = get(K_69519, NM(144), SITE(102282)); ({ const Value t151543[] = {get(i_69520, NM(77), SITE(102283))}; invoke(t151542, NM(40), SITE(102284), t151543, uint32_t(1)); }); }), get(i_69520, NM(133), SITE(102285))}; invoke(t151540, NM(312), SITE(102286), t151541, uint32_t(2)); }); })); Value{t151539}; });
}
// blackpyramid 70968
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K_69590 = c[0]; Value i_69591 = c[1]; Value T5_69592 = c[2]; 
Value P15_69593 = ({ const Value t151623[] = {K_69590, T5_69592}; call(G.kit4_2273, undefined, t151623, uint32_t(2)); }); double H6_69594 = 107.0; double W9_69595 = 98.0; Value c2_69596 = get(K_69590, NM(154), SITE(102345)); Value d_69597 = get(get(K_69590, NM(186), SITE(102346)), NM(218), SITE(102347)); Value L3_69598 = get(K_69590, NM(186), SITE(102348)); double sun_69599 = ({ Value t151625 = ({ const Value t151624[] = {K_69590}; call(G.sunSide_2105, undefined, t151624, uint32_t(1)); }); (num(t151625) * num(get(P15_69593, NM(139), SITE(102349)))); });
if (less(d_69597, Value(0.1), 1)) {
{
Value g_69602 = ({ const Value t151626 = c2_69596; ({ const Value t151627[] = {Value(0.0), ({ const Value t151628 = P15_69593; ({ const Value t151629[] = {Value(H6_69594)}; invoke(t151628, NM(256), SITE(102350), t151629, uint32_t(1)); }); }), Value(0.0), ({ const Value t151630 = P15_69593; ({ const Value t151631[] = {Value((H6_69594 + 420.0))}; invoke(t151630, NM(256), SITE(102351), t151631, uint32_t(1)); }); })}; invoke(t151626, NM(280), SITE(102352), t151627, uint32_t(4)); }); });
(void)({ const Value t151632 = g_69602; ({ const Value t151633[] = {Value(0.0), ({ const Value t151634 = K_69590; ({ const Value t151635[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_69597)))}; invoke(t151634, NM(248), SITE(102353), t151635, uint32_t(2)); }); })}; invoke(t151632, NM(43), SITE(102354), t151633, uint32_t(2)); }); });
(void)({ const Value t151636 = g_69602; ({ const Value t151637[] = {Value(0.35), ({ const Value t151638 = K_69590; ({ const Value t151639[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_69597)))}; invoke(t151638, NM(248), SITE(102355), t151639, uint32_t(2)); }); })}; invoke(t151636, NM(43), SITE(102356), t151637, uint32_t(2)); }); });
(void)({ const Value t151640 = g_69602; ({ const Value t151641[] = {Value(1.0), ({ const Value t151642 = K_69590; ({ const Value t151643[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t151642, NM(248), SITE(102357), t151643, uint32_t(2)); }); })}; invoke(t151640, NM(43), SITE(102358), t151641, uint32_t(2)); }); });
for (Walk t151644(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t151644.next();) { const Value t151645 = listOf(t151644.now()); Value w0_69603 = element(t151645, 0.0); Value w1_69604 = element(t151645, 1.0);
{
(void)({ const Value t151646 = P15_69593; ({ const Value t151647[] = {listed({listed({Value((-num(w0_69603))), Value((H6_69594 - 1.0))}), listed({Value((-num(w1_69604))), Value((H6_69594 + 420.0))}), listed({w1_69604, Value((H6_69594 + 420.0))}), listed({w0_69603, Value((H6_69594 - 1.0))})})}; invoke(t151646, NM(259), SITE(102359), t151647, uint32_t(1)); }); });
(void)({ const Value t151648 = g_69602; set(c2_69596, NM(25), t151648, SITE(102360)); t151648; });
(void)({ const double t151649 = (less(w0_69603, Value(1.0), 1) ? 0.4 : 1.0); set(c2_69596, NM(45), Value(t151649), SITE(102361)); t151649; });
(void)({ const Value t151650 = c2_69596; invoke(t151650, NM(176), SITE(102362), nullptr, uint32_t(0)); });
}
}
(void)({ const double t151651 = 1.0; set(c2_69596, NM(45), Value(t151651), SITE(102363)); t151651; });
}
}
(void)({ const Value t151652 = P15_69593; ({ const Value t151653[] = {listed({listed({Value((-W9_69595)), Value((-30.0))}), listed({Value((-W9_69595)), Value(0.0)}), listed({Value(0.0), Value(H6_69594)}), listed({Value(W9_69595), Value(0.0)}), listed({Value(W9_69595), Value((-30.0))})}), ({ const Value t151654 = K_69590; ({ const Value t151655[] = {({ const Value t151656 = K_69590; ({ const Value t151657[] = {({ const Value t151658 = K_69590; ({ const Value t151659[] = {get(i_69591, NM(133), SITE(102364)), ({ const Value t151660 = L3_69598; ({ const Value t151661[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t151660, NM(282), SITE(102365), t151661, uint32_t(1)); }); })}; invoke(t151658, NM(299), SITE(102366), t151659, uint32_t(2)); }); }), get(L3_69598, NM(289), SITE(102367)), Value(0.16)}; invoke(t151656, NM(249), SITE(102368), t151657, uint32_t(3)); }); })}; invoke(t151654, NM(248), SITE(102369), t151655, uint32_t(1)); }); })}; invoke(t151652, NM(260), SITE(102370), t151653, uint32_t(2)); }); });
(void)({ const Value t151662 = P15_69593; ({ const Value t151663[] = {((sun_69599 > 0.0) ? listed({listed({Value(0.0), Value(H6_69594)}), listed({Value((-W9_69595)), Value(0.0)}), listed({Value(((-W9_69595) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_69594)}), listed({Value(W9_69595), Value(0.0)}), listed({Value((W9_69595 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t151662, NM(265), SITE(102371), t151663, uint32_t(2)); }); });
(void)({ const Value t151664 = P15_69593; ({ const Value t151665[] = {listed({listed({Value(0.0), Value(H6_69594)}), listed({Value((sun_69599 * W9_69595)), Value(0.0)}), listed({Value(((sun_69599 * W9_69595) * 0.72)), Value(0.0)})})}; invoke(t151664, NM(259), SITE(102372), t151665, uint32_t(1)); }); });
(void)({ const Value t151670 = ({ const Value t151666 = K_69590; ({ const Value t151667[] = {({ const Value t151668 = K_69590; ({ const Value t151669[] = {get(L3_69598, NM(289), SITE(102373)), G.WHITE2_421, Value(0.5)}; invoke(t151668, NM(249), SITE(102374), t151669, uint32_t(3)); }); }), Value((0.16 * num(get(L3_69598, NM(278), SITE(102375)))))}; invoke(t151666, NM(248), SITE(102376), t151667, uint32_t(2)); }); }); set(c2_69596, NM(25), t151670, SITE(102377)); t151670; });
(void)({ const Value t151671 = c2_69596; invoke(t151671, NM(176), SITE(102378), nullptr, uint32_t(0)); });
Value l_69600 = Value(array());
{ double y_69605 = 5.0;
for (; (y_69605 < (H6_69594 - 4.0)); (void)(y_69605 = (y_69605 + 7.0))) {
(void)({ const Value t151673 = l_69600; ({ const Value t151674[] = {listed({listed({Value(((-W9_69595) * (1.0 - (y_69605 / H6_69594)))), Value(y_69605)}), listed({Value((W9_69595 * (1.0 - (y_69605 / H6_69594)))), Value(y_69605)})})}; invoke(t151673, NM(2), SITE(102379), t151674, uint32_t(1)); }); });
} }
{ double e_69606 = (-5.0);
for (; (e_69606 <= 5.0); (e_69606 = (e_69606 + 1.0))) {
(void)({ const Value t151676 = l_69600; ({ const Value t151677[] = {listed({listed({Value(((e_69606 * W9_69595) / 5.5)), Value(0.0)}), listed({Value((((e_69606 * W9_69595) / 5.5) * 0.12)), Value((H6_69594 * 0.88))})})}; invoke(t151676, NM(2), SITE(102380), t151677, uint32_t(1)); }); });
} }
(void)({ const Value t151678 = P15_69593; ({ const Value t151679[] = {l_69600, ({ const Value t151680 = K_69590; ({ const Value t151681[] = {({ const Value t151682 = K_69590; ({ const Value t151683[] = {get(L3_69598, NM(289), SITE(102381)), G.BLACK2_423, Value(0.3)}; invoke(t151682, NM(249), SITE(102382), t151683, uint32_t(3)); }); }), Value(0.3)}; invoke(t151680, NM(248), SITE(102383), t151681, uint32_t(2)); }); }), Value(0.7)}; invoke(t151678, NM(261), SITE(102384), t151679, uint32_t(3)); }); });
if (less(d_69597, Value(0.02), 1)) {
{
{ double f3_69608 = 0.0;
for (; (f3_69608 < 13.0); (f3_69608 = (f3_69608 + 1.0))) {
{
double y_69609 = (5.0 + (f3_69608 * 7.0)); double w_69610 = ((W9_69595 * (1.0 - (y_69609 / H6_69594))) - 4.0); double n3_69611 = std::floor((w_69610 / 5.0));
{ double e_69612 = (-n3_69611);
for (; (e_69612 <= n3_69611); (e_69612 = (e_69612 + 1.0))) {
{
Value h4_69613 = ({ const Value t151686[] = {get(i_69591, NM(131), SITE(102385)), Value(f3_69608), Value(e_69612)}; call(G.hash_228, undefined, t151686, uint32_t(3)); });
if (less(h4_69613, Value(0.3), 0)) {
(void)({ const Value t151687 = P15_69593; ({ const Value t151688[] = {Value(((e_69612 * 5.0) + 1.2)), Value((y_69609 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_69593, NM(250), SITE(102386)))))), G.WARM4_422, Value(0.75), ({ const Value t151689[] = {Value(f3_69608), Value(e_69612)}; call(G.hash_228, undefined, t151689, uint32_t(2)); })}; invoke(t151687, NM(272), SITE(102387), t151688, uint32_t(6)); }); });
}
}
} }
}
} }
double u_69607 = Jmod((num(get(K_69590, NM(148), SITE(102388))) * 0.35), 1.0);
for (Walk t151690(listed({Value((-1.0)), Value(1.0)})); t151690.next();) { Value s2_69614 = t151690.now();
{
(void)({ const Value t151691[] = {K_69590, P15_69593, listed({listed({listed({Value((num(s2_69614) * W9_69595)), Value(0.0)}), listed({Value(0.0), Value(H6_69594)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_2081, undefined, t151691, uint32_t(5)); });
{ double e_69615 = 0.0;
for (; (e_69615 < 9.0); (e_69615 = (e_69615 + 1.0))) {
{
double v_69616 = ((e_69615 + u_69607) / 9.0);
(void)({ const Value t151693 = P15_69593; ({ const Value t151694[] = {Value(((num(s2_69614) * W9_69595) * (1.0 - v_69616))), Value((H6_69594 * v_69616)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t151693, NM(272), SITE(102389), t151694, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t151695 = P15_69593; ({ const Value t151696[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t151695, NM(260), SITE(102390), t151696, uint32_t(2)); }); });
(void)({ const Value t151697 = P15_69593; ({ const Value t151698[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t151697, NM(265), SITE(102391), t151698, uint32_t(2)); }); });
{ double e_69617 = 0.0;
for (; (e_69617 < 7.0); (e_69617 = (e_69617 + 1.0))) {
(void)({ const Value t151700 = P15_69593; ({ const Value t151701[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_69617 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_69617 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t151700, NM(261), SITE(102392), t151701, uint32_t(3)); }); });
} }
(void)({ const Value t151702[] = {K_69590, P15_69593, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2278, undefined, t151702, uint32_t(5)); });
Value S37_69601 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t151703 = P15_69593; ({ const Value t151704[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_69601}; invoke(t151703, NM(260), SITE(102393), t151704, uint32_t(2)); }); });
(void)({ const Value t151705 = P15_69593; ({ const Value t151706[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_69601}; invoke(t151705, NM(260), SITE(102394), t151706, uint32_t(2)); }); });
(void)({ const Value t151707 = P15_69593; ({ const Value t151708[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t151707, NM(260), SITE(102395), t151708, uint32_t(2)); }); });
(void)({ const Value t151709 = P15_69593; ({ const Value t151710[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_69601}; invoke(t151709, NM(260), SITE(102396), t151710, uint32_t(2)); }); });
(void)({ const Value t151711 = P15_69593; ({ const Value t151712[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t151711, NM(261), SITE(102397), t151712, uint32_t(3)); }); });
{ double e_69618 = 0.0;
for (; (e_69618 < 4.0); (e_69618 = (e_69618 + 1.0))) {
(void)({ const Value t151714 = P15_69593; ({ const Value t151715[] = {listed({listed({listed({Value((29.0 + e_69618)), Value((28.0 - (e_69618 * 2.4)))}), listed({Value((31.4 + (e_69618 * 0.6))), Value((17.0 + e_69618))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t151714, NM(261), SITE(102398), t151715, uint32_t(3)); }); });
} }
(void)({ const Value t151716 = P15_69593; ({ const Value t151717[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t151716, NM(265), SITE(102399), t151717, uint32_t(2)); }); });
(void)({ const Value t151718[] = {K_69590, P15_69593, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2278, undefined, t151718, uint32_t(5)); });
(void)({ const Value t151719 = P15_69593; ({ const Value t151720[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t151719, NM(107), SITE(102400), t151720, uint32_t(5)); }); });
(void)({ const Value t151721 = P15_69593; ({ const Value t151722[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_69591, NM(131), SITE(102401)), made(SHAPE(450), {Value(1.0), Value(0.8)})}; invoke(t151721, NM(269), SITE(102402), t151722, uint32_t(10)); }); });
for (Walk t151723(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t151723.next();) { Value a2_69619 = t151723.now();
(void)({ const Value t151724[] = {P15_69593, a2_69619, Value(0.0), Value((12.0 + double(i32(num(a2_69619)) & i32(3.0)))), Value(double(i32(num(a2_69619)) & i32(15.0)))}; call(G.palm2_1960, undefined, t151724, uint32_t(5)); });
}
return undefined;
}
// fever 72321
Value w11294(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70123 = c[0]; 
Value L3_70125 = Value(array()); Value W9_70126 = listed({({ const Value t152927[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2308, undefined, t152927, uint32_t(6)); })}); double n3_70127 = 6.0;
{ double i_70129 = 0.0;
for (; (i_70129 < n3_70127); (i_70129 = (i_70129 + 1.0))) {
{
double u_70130 = (((i_70129 / (n3_70127 - 1.0)) * 2.0) - 1.0); double x_70131 = (u_70130 * 0.36); double y_70132 = ((0.62 + (0.28 * num(({ const Value t152929[] = {s2_70123, Value(i_70129), Value(5.0)}; call(G.hash_228, undefined, t152929, uint32_t(3)); })))) - (0.1 * std::fabs(u_70130)));
(void)({ const Value t152930 = W9_70126; ({ const Value t152931[] = {({ const Value t152932[] = {Value(0.02), Value(0.34), Value((x_70131 * 0.6)), Value((y_70132 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2308, undefined, t152932, uint32_t(6)); }), ({ const Value t152933[] = {Value((x_70131 * 0.6)), Value((y_70132 - 0.12)), Value(x_70131), Value(y_70132), Value(0.01), Value(0.005)}; call(G.stick2_2308, undefined, t152933, uint32_t(6)); })}; invoke(t152930, NM(2), SITE(103081), t152931, uint32_t(2)); }); });
(void)({ const Value t152934 = L3_70125; ({ const Value t152935[] = {({ const Value t152936[] = {Value(({ double t152937 = (num(s2_70123) * 9.0); (t152937 + i_70129); })), Value(x_70131), Value(y_70132), Value((0.17 + (0.08 * num(f11295((20.0 + i_70129), s2_70123))))), Value((0.1 + (0.05 * num(f11295((30.0 + i_70129), s2_70123))))), Value(7.0)}; call(G.cushion_2310, undefined, t152936, uint32_t(6)); })}; invoke(t152934, NM(2), SITE(103082), t152935, uint32_t(1)); }); });
}
} }
return ({ const Value t152938[] = {({ const Value t152939[] = {L3_70125, W9_70126}; call(G.many2_2307, undefined, t152939, uint32_t(2)); }), G.ball2_2313}; call(G.far3_2311, undefined, t152938, uint32_t(2)); });
}
// fever 72443
Value w11328(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153082[] = {Value(6.0), G.fever_2318}; call(G.set6_2306, undefined, t153082, uint32_t(2)); });
}
// van 72785
Value w11366(const Call& c) { (void)c;     Value K_70394 = c[0]; Value q2_70395 = c[1]; Value o_70396 = c[2]; 
return ({ const Value t153292 = K_70394; ({ const Value t153293[] = {({ Obj* t153294 = object(6); t153294->put(NM(139), Value(1.0)); t153294->put(NM(182), Value(0.0)); t153294->put(NM(553), Value(0.0)); t153294->put(NM(879), Value(1.0)); t153294->put(NM(569), Value(true)); copyInto(t153294, o_70396); Value{t153294}; }), get(q2_70395, NM(133), SITE(103209)), get(get(K_70394, NM(144), SITE(103210)), NM(40), SITE(103211))}; invoke(t153292, NM(1501), SITE(103212), t153293, uint32_t(3)); }); });
}
// guineas 72865
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value K_70476 = c[0]; Value q2_70477 = c[1]; Value T5_70478 = c[2]; 
(void)({ Value t153439 = ({ const Value t153438[] = {T5_70478, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2351, undefined, t153438, uint32_t(4)); }); f2714(K_70476, q2_70477, T5_70478, TX(928), t153439, 0.55, 0.55, 26.0, made(SHAPE(1758), {Value(function(w11389, "each", 1, {K_70476}, 2))})); });
return undefined;
}
// function 73827
Value w11520(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71144 = c.fn->held_()[0]; const Value i_71145 = c.fn->held_()[1]; const Value T5_71146 = c.fn->held_()[2];   
double u_71156 = (num(get(K_71144, NM(148), SITE(104701))) * 0.12); double bx2_71157 = ((24.0 * num(({ const Value t155510[] = {get(i_71145, NM(131), SITE(104702)), Value(5.0), Value(u_71156)}; call(G.noise_229, undefined, t155510, uint32_t(3)); }))) * 1.5); double bz_71158 = (4.0 * num(({ const Value t155511[] = {get(i_71145, NM(131), SITE(104703)), Value(6.0), Value(u_71156)}; call(G.noise_229, undefined, t155511, uint32_t(3)); })));
{ double j_71159 = 0.0;
for (; (j_71159 < 13.0); (j_71159 = (j_71159 + 1.0))) {
{
bool keep4_71160 = (j_71159 < 2.0); double X_71161 = (keep4_71160 ? (truthy(j_71159) ? 30.0 : (-30.0)) : ({ double t155518 = ({ double t155515 = (bx2_71157 * (0.35 + (0.06 * j_71159))); (t155515 + ({ double t155514 = ((j_71159 - 7.0) * 4.0); (t155514 * (1.0 - (0.2 * std::fabs(num(({ const Value t155513[] = {Value(j_71159), Value(7.0), Value(u_71156)}; call(G.noise_229, undefined, t155513, uint32_t(3)); })))))); })); }); (t155518 + (3.0 * num(({ const Value t155516[] = {({ Value t155517 = get(i_71145, NM(131), SITE(104704)); add(t155517, Value(j_71159)); }), Value(8.0), Value((u_71156 * 2.4))}; call(G.noise_229, undefined, t155516, uint32_t(3)); })))); })); Value z_71162 = ({ Value t155519 = add(add(get(i_71145, NM(133), SITE(104705)), Value(3.0)), Value(bz_71158)); add(t155519, Value(((Jmod(j_71159, 5.0) - 2.0) * 2.0))); }); double d_71163 = ((X_71161 < bx2_71157) ? 1.0 : (-1.0));
if ((keep4_71160 || (std::fabs(X_71161) < 33.0))) {
(void)({ const Value t155520 = K_71144; ({ const Value t155521[] = {add(get(i_71145, NM(77), SITE(104706)), Value(X_71161)), z_71162, ({ Obj* t155522 = object(5); copyInto(t155522, ({ const Value t155523 = K_71144; ({ const Value t155524[] = {Value(Jmod(num(({ Value t155525 = get(i_71145, NM(131), SITE(104707)); add(t155525, Value(j_71159)); })), 53.0))}; invoke(t155523, NM(368), SITE(104708), t155524, uint32_t(1)); }); })); t155522->put(NM(86), (truthy(double(i32(j_71159) & i32(1.0))) ? TX(8079) : TX(8080))); t155522->put(NM(158), Value(0.86)); t155522->put(NM(139), Value(d_71163)); t155522->put(NM(136), (keep4_71160 ? ({ 0.0; undefined; }) : Value(({ double t155526 = (num(get(K_71144, NM(148), SITE(104709))) * 7.0); (t155526 + j_71159); })))); Value{t155522}; })}; invoke(t155520, NM(151), SITE(104710), t155521, uint32_t(3)); }); });
}
}
} }
{
Value P15_71164 = ({ const Value t155527[] = {K_71144, add(get(i_71145, NM(77), SITE(104711)), Value(bx2_71157)), add(add(get(i_71145, NM(133), SITE(104712)), Value(3.0)), Value(bz_71158)), get(T5_71146, NM(48), SITE(104713))}; call(G.spot_2344, undefined, t155527, uint32_t(4)); });
(void)({ const Value t155528 = P15_71164; ({ const Value t155529[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t155530[] = {get(i_71145, NM(131), SITE(104714)), Value(9.0), Value((u_71156 * 5.0))}; call(G.noise_229, undefined, t155530, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t155531 = T5_71146; ({ const Value t155532[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t155531, NM(255), SITE(104715), t155532, uint32_t(1)); }); }), Value(true)}; invoke(t155528, NM(246), SITE(104716), t155529, uint32_t(5)); }); });
}
{ double j_71165 = 0.0;
for (; (j_71165 < 9.0); (j_71165 = (j_71165 + 1.0))) {
(void)({ const Value t155534 = K_71144; ({ const Value t155535[] = {Value(({ double t155539 = ({ double t155536 = (num(get(i_71145, NM(77), SITE(104717))) - 26.0); (t155536 + (j_71165 * 6.2)); }); (t155539 + (num(({ const Value t155537 = T5_71146; ({ const Value t155538[] = {Value((j_71165 + 20.0))}; invoke(t155537, NM(152), SITE(104718), t155538, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_71145, NM(133), SITE(104719))) - 7.0)), ({ Obj* t155540 = object(2); copyInto(t155540, ({ const Value t155541 = K_71144; ({ const Value t155542[] = {Value(Jmod(num(({ Value t155543 = get(i_71145, NM(131), SITE(104720)); add(t155543, Value(j_71165)); })), 61.0))}; invoke(t155541, NM(368), SITE(104721), t155542, uint32_t(1)); }); })); t155540->put(NM(138), (truthy(Jmod(j_71165, 3.0)) ? TX(65) : TX(921))); Value{t155540}; })}; invoke(t155534, NM(151), SITE(104722), t155535, uint32_t(3)); }); });
} }
return undefined;
}
// banana 75669
Value w11708(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157771[] = {Value(6.0), ({ const Value t157772[] = {G.banana2_2445}; call(G.mid3_2456, undefined, t157772, uint32_t(1)); })}; call(G.set7_2435, undefined, t157771, uint32_t(2)); });
}
// wetbush 75669
Value w11720(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157792[] = {Value(4.0), G.thicket_2453}; call(G.set7_2435, undefined, t157792, uint32_t(2)); });
}
// cone4 76309
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K_72042 = c[0]; Value x_72043 = c[1]; Value y_72044 = c[2]; Value m3_72045 = c[3]; Value t157851 = c[4]; if (t157851.undef()) t157851 = Value(1.74); Value up6_72046 = t157851; Value t157852 = c[5]; if (t157852.undef()) t157852 = Value(0.27); Value w_72047 = t157852; Value t157853 = c[6]; if (t157853.undef()) t157853 = Value(53.0); Value z_72048 = t157853; 
if ((less(m3_72045, Value(2.6), 0) || !equal(({ const Value t157854[] = {get(K_72042, NM(144), SITE(106052)), get(K_72042, NM(77), SITE(106053))}; call(G.peopleAt_302, undefined, t157854, uint32_t(2)); }), TX(874)))) {
return undefined;
}
const Value t157855 = K_72042; needObject(t157855); Value c2_72049 = get(t157855, NM(154), SITE(106054));
(void)({ const Value t157856 = c2_72049; invoke(t157856, NM(174), SITE(106055), nullptr, uint32_t(0)); });
(void)({ const Value t157857 = c2_72049; ({ const Value t157858[] = {Value((num(x_72043) - (num(w_72047) * num(m3_72045)))), Value((num(y_72044) - ((num(up6_72046) - 0.1) * num(m3_72045))))}; invoke(t157857, NM(181), SITE(106056), t157858, uint32_t(2)); }); });
(void)({ const Value t157859 = c2_72049; ({ const Value t157860[] = {add(x_72043, Value((0.02 * num(m3_72045)))), Value((num(y_72044) - (num(add(up6_72046, Value(0.13))) * num(m3_72045))))}; invoke(t157859, NM(180), SITE(106057), t157860, uint32_t(2)); }); });
(void)({ const Value t157861 = c2_72049; ({ const Value t157862[] = {add(x_72043, Value((num(add(w_72047, Value(0.03))) * num(m3_72045)))), Value((num(y_72044) - ((num(up6_72046) - 0.1) * num(m3_72045))))}; invoke(t157861, NM(180), SITE(106058), t157862, uint32_t(2)); }); });
(void)({ const Value t157863 = c2_72049; ({ const Value t157864[] = {x_72043, Value((num(y_72044) - ((num(up6_72046) - 0.15) * num(m3_72045)))), Value((num(x_72043) - (num(w_72047) * num(m3_72045)))), Value((num(y_72044) - ((num(up6_72046) - 0.1) * num(m3_72045))))}; invoke(t157863, NM(227), SITE(106059), t157864, uint32_t(4)); }); });
(void)({ const Value t157873 = ({ const Value t157865 = K_72042; ({ const Value t157866[] = {({ const Value t157867 = K_72042; ({ const Value t157868[] = {({ const Value t157869 = K_72042; ({ const Value t157870[] = {z_72048, ({ const Value t157871 = get(K_72042, NM(186), SITE(106060)); ({ const Value t157872[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t157871, NM(282), SITE(106061), t157872, uint32_t(1)); }); })}; invoke(t157869, NM(299), SITE(106062), t157870, uint32_t(2)); }); }), get(get(K_72042, NM(186), SITE(106063)), NM(78), SITE(106064)), Value((0.3 * num(get(get(K_72042, NM(186), SITE(106065)), NM(218), SITE(106066)))))}; invoke(t157867, NM(249), SITE(106067), t157868, uint32_t(3)); }); })}; invoke(t157865, NM(248), SITE(106068), t157866, uint32_t(1)); }); }); set(c2_72049, NM(25), t157873, SITE(106069)); t157873; });
(void)({ const Value t157874 = c2_72049; invoke(t157874, NM(176), SITE(106070), nullptr, uint32_t(0)); });
(void)({ const Value t157877 = ({ const Value t157875 = K_72042; ({ const Value t157876[] = {get(K_72042, NM(48), SITE(106071)), Value(0.6)}; invoke(t157875, NM(248), SITE(106072), t157876, uint32_t(2)); }); }); set(c2_72049, NM(173), t157877, SITE(106073)); t157877; });
(void)({ const double t157878 = 0.7; set(c2_72049, NM(177), Value(t157878), SITE(106074)); t157878; });
(void)({ const Value t157879 = c2_72049; invoke(t157879, NM(178), SITE(106075), nullptr, uint32_t(0)); });
return undefined;
}
// function 80284
Value w11987(const Call& c) { (void)c;   const Value r_74128 = c.fn->held_()[0];  Value a2_74137 = c[0]; 
return ({ const Value t163786[] = {add(a2_74137, Value(20.0))}; call(r_74128, undefined, t163786, uint32_t(1)); });
}
// herders 81022
Value w12060(const Call& c) { Globals& G = *now_; (void)c;     Value K_74665 = c[0]; Value q2_74666 = c[1]; Value T5_74667 = c[2]; 
double dir_74668 = (less(({ const Value t165508 = T5_74667; ({ const Value t165509[] = {Value(1.0)}; invoke(t165508, NM(152), SITE(110835), t165509, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165511 = listOf(({ const Value t165510[] = {K_74665, T5_74667, Value(0.8), Value(36.0)}; call(G.pace2_2568, undefined, t165510, uint32_t(4)); })); Value u_74669 = element(t165511, 0.0); Value a2_74670 = element(t165511, 1.0); double n3_74671 = (5.0 + double(i32((num(({ const Value t165512 = T5_74667; ({ const Value t165513[] = {Value(2.0)}; invoke(t165512, NM(152), SITE(110836), t165513, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t165514[] = {K_74665, a2_74670, Value(function(w12061, "", 0, {Value(n3_74671), K_74665, q2_74666, Value(dir_74668), u_74669}, 2))}; call(G.faded_2569, undefined, t165514, uint32_t(3)); });
return undefined;
}
// green2 81240
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value d_74834 = c[0]; 
return (less(d_74834, Value(105.0), 0) ? Value(1.0) : (less(d_74834, Value(170.0), 0) ? Value((1.0 - num(({ const Value t165960[] = {d_74834, Value(105.0), Value(170.0)}; call(G.ease_227, undefined, t165960, uint32_t(3)); })))) : ({ const Value t165961[] = {d_74834, Value(322.0), Value(362.0)}; call(G.ease_227, undefined, t165961, uint32_t(3)); })));
}
// table7 82567
Value w12158(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75015 = c[0]; Value x_75016 = c[1]; Value e_75017 = c[2]; 
const Value t166153 = S37_75015; needObject(t166153); Value P15_75018 = get(t166153, NM(663), SITE(111212)); Value mat5_75019 = get(t166153, NM(255), SITE(111213)); Value q2_75020 = ({ const Value t166154[] = {({ Value t166155 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t166155, Jmod(num(add(get(S37_75015, NM(135), SITE(111214)), e_75017)), 3.0)); })}; call(mat5_75019, undefined, t166154, uint32_t(1)); });
(void)({ const Value t166156 = P15_75018; ({ const Value t166157[] = {Value((num(x_75016) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_75020}; invoke(t166156, NM(107), SITE(111215), t166157, uint32_t(5)); }); });
(void)({ const Value t166158 = P15_75018; ({ const Value t166159[] = {listed({listed({listed({Value((num(x_75016) - 0.34)), Value(0.0)}), listed({Value((num(x_75016) - 0.34)), Value(0.42)})}), listed({listed({add(x_75016, Value(0.34)), Value(0.0)}), listed({add(x_75016, Value(0.34)), Value(0.42)})})}), q2_75020, Value(1.1)}; invoke(t166158, NM(261), SITE(111216), t166159, uint32_t(3)); }); });
if (truthy(get(S37_75015, NM(30), SITE(111217)))) {
{
(void)({ const Value t166160 = P15_75018; ({ const Value t166161[] = {Value((num(x_75016) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t166162[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_75019, undefined, t166162, uint32_t(1)); }), Value(false)}; invoke(t166160, NM(107), SITE(111218), t166161, uint32_t(6)); }); });
(void)({ const Value t166163 = P15_75018; ({ const Value t166164[] = {add(x_75016, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t166165[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_75019, undefined, t166165, uint32_t(1)); }), Value(false)}; invoke(t166163, NM(246), SITE(111219), t166164, uint32_t(5)); }); });
}
}
(void)({ const Value t166166[] = {S37_75015, Value((num(x_75016) - 0.72)), Value((num(e_75017) * 2.0)), made(SHAPE(213), {Value(1.0), TX(664)})}; call(G.sit_2607, undefined, t166166, uint32_t(4)); });
if (less(({ const Value t166167 = S37_75015; ({ const Value t166168[] = {add(Value(20.0), e_75017)}; invoke(t166167, NM(152), SITE(111220), t166168, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t166169[] = {S37_75015, add(x_75016, Value(0.72)), Value(((num(e_75017) * 2.0) + 1.0)), made(SHAPE(209), {Value((-1.0))})}; call(G.sit_2607, undefined, t166169, uint32_t(4)); });
}
return undefined;
}
// wave 84667
double f12334(double q2_75714, Value time_75696) { 
return (0.35 * std::sin(((q2_75714 * 0.5) + (num(time_75696) * 5.0))));
}
// spiraltower 84986
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value K_75940 = c[0]; Value i_75941 = c[1]; Value T5_75942 = c[2]; 
Value P15_75943 = ({ const Value t168573[] = {K_75940, i_75941, T5_75942}; call(G.begin_2671, undefined, t168573, uint32_t(3)); }); Value q2_75944 = ({ const Value t168574 = T5_75942; ({ const Value t168575[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t168574, NM(255), SITE(112563), t168575, uint32_t(1)); }); });
(void)({ const Value t168576 = P15_75943; ({ const Value t168577[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_75944, Value(Jmax(1.6, (0.9 * num(get(P15_75943, NM(250), SITE(112564))))))}; invoke(t168576, NM(261), SITE(112565), t168577, uint32_t(3)); }); });
(void)({ const Value t168578 = P15_75943; ({ const Value t168579[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_75944, Value(Jmax(1.1, (0.7 * num(get(P15_75943, NM(250), SITE(112566))))))}; invoke(t168578, NM(261), SITE(112567), t168579, uint32_t(3)); }); });
(void)({ const Value t168580 = P15_75943; ({ const Value t168581[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_75944}; invoke(t168580, NM(107), SITE(112568), t168581, uint32_t(5)); }); });
(void)({ const Value t168582 = P15_75943; ({ const Value t168583[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_75944}; invoke(t168582, NM(107), SITE(112569), t168583, uint32_t(5)); }); });
(void)({ const Value t168584 = P15_75943; ({ const Value t168585[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_75944}; invoke(t168584, NM(107), SITE(112570), t168585, uint32_t(5)); }); });
(void)({ const Value t168586 = P15_75943; ({ const Value t168587[] = {({ const Value t168588 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t168589[] = {Value(function(w12364, "", 1, {}, 2))}; invoke(t168588, NM(16), SITE(112571), t168589, uint32_t(1)); }); })}; invoke(t168586, NM(261), SITE(112572), t168587, uint32_t(1)); }); });
return undefined;
}
// species 89100
Value w12714(const Call& c) { (void)c;     Value r_78114 = c[0]; 
return (less(r_78114, Value(0.4), 0) ? listed({TX(2090), Value(7.0), Value(12.0)}) : (less(r_78114, Value(0.6), 0) ? listed({TX(2092), Value(8.0), Value(12.0)}) : (less(r_78114, Value(0.8), 0) ? listed({TX(2137), Value(2.0), Value(4.0)}) : listed({TX(2101), Value(5.0), Value(9.0)}))));
}
// species 89186
Value w12717(const Call& c) { (void)c;     Value r_78117 = c[0]; 
return (less(r_78117, Value(0.5), 0) ? listed({TX(2091), Value(11.0), Value(17.0)}) : (less(r_78117, Value(0.82), 0) ? listed({TX(2090), Value(7.0), Value(12.0)}) : listed({TX(2137), Value(1.6), Value(3.0)})));
}
// r 90592
Value f12843(double q2_78614, Value sd_78598, Box* i_78601) { Globals& G = *now_; 
return ({ const Value t175837[] = {sd_78598, Value((40.0 + q2_78614)), i_78601->v}; call(G.hash_228, undefined, t175837, uint32_t(3)); });
}
// pong 90964
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78850 = c[0]; 
(void)({ const Value t176364 = B13_78850; ({ const Value t176365[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t176364, NM(107), SITE(117025), t176365, uint32_t(5)); }); });
for (Walk t176366(listed({Value((-1.0)), Value(0.95)})); t176366.next();) { Value x_78851 = t176366.now();
(void)({ const Value t176367 = B13_78850; ({ const Value t176368[] = {listed({listed({x_78851, Value(0.0)}), listed({x_78851, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t176367, NM(48), SITE(117026), t176368, uint32_t(3)); }); });
}
(void)({ const Value t176369 = B13_78850; ({ const Value t176370[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE18_2895, Value(0.03)}; invoke(t176369, NM(48), SITE(117027), t176370, uint32_t(3)); }); });
return undefined;
}
// lookOf5 91970
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K_79178 = c[0]; Value Q4_79179 = c[1]; 
return ({ const Value t177130 = Q4_79179; Value t177129 = get(t177130, NM(116), SITE(117555)); if (!truthy(t177129)) { t177129 = ({ ({ const Value t177135 = (truthy(get(Q4_79179, NM(232), SITE(117566))) ? ({ const Value t177131[] = {get(K_79178, NM(144), SITE(117557)), get(Q4_79179, NM(232), SITE(117558))}; call(G.charOf_2898, undefined, t177131, uint32_t(2)); }) : ({ const Value t177132[] = {get(K_79178, NM(144), SITE(117559)), ({ const Value t177133[] = {get(K_79178, NM(144), SITE(117560)), Value((num(({ Value t177134 = get(get(Q4_79179, NM(197), SITE(117561)), NM(120), SITE(117562)); add(t177134, get(get(Q4_79179, NM(197), SITE(117563)), NM(121), SITE(117564))); })) / 2.0))}; call(G.underAt_2857, undefined, t177133, uint32_t(2)); }), get(Q4_79179, NM(197), SITE(117565))}; call(G.charHall_2899, undefined, t177132, uint32_t(3)); })); set(Q4_79179, NM(1181), t177135, SITE(117567)); t177135; }); (({ Obj* t177136 = object(2); copyInto(t177136, ({ Value t177137 = G.LOOKS2_2963; element(t177137, get(Q4_79179, NM(56), SITE(117568))); })); copyInto(t177136, ({ Value t177138 = G.SQUARE2_2923; element(t177138, get(Q4_79179, NM(1181), SITE(117569))); })); Value{t177136}; })); }); set(t177130, NM(116), t177129, SITE(117556)); } t177129; });
}
// base5 93643
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79299 = c[0]; Value col_79300 = c[1]; Value low9_79301 = c[2]; 
(void)({ const Value t177299 = B13_79299; ({ const Value t177300[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_79301, Value(0.3)}; invoke(t177299, NM(107), SITE(117690), t177300, uint32_t(6)); }); });
(void)({ const Value t177301 = B13_79299; ({ const Value t177302[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_3000 - 1.2)), col_79300, Value(0.0)}; invoke(t177301, NM(107), SITE(117691), t177302, uint32_t(6)); }); });
for (Walk t177303(listed({Value(2.9), Value(4.7)})); t177303.next();) { Value y_79302 = t177303.now();
(void)({ const Value t177304 = B13_79299; ({ const Value t177305[] = {listed({listed({Value((-6.0)), y_79302}), listed({Value(6.0), y_79302})}), null, Value(0.0), Value(0.22)}; invoke(t177304, NM(48), SITE(117692), t177305, uint32_t(4)); }); });
}
(void)({ const Value t177306 = B13_79299; ({ const Value t177307[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t177306, NM(107), SITE(117693), t177307, uint32_t(6)); }); });
return undefined;
}
// ROOF2 93966
Value w13055(const Call& c) { (void)c;     Value B13_79410 = c[0]; Value w_79411 = c[1]; Value h4_79412 = c[2]; Value sd_79413 = c[3]; 
(void)({ const Value t177610 = B13_79410; ({ const Value t177611[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t177610, NM(107), SITE(117820), t177611, uint32_t(6)); }); });
(void)({ const Value t177612 = B13_79410; ({ const Value t177613[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t177612, NM(107), SITE(117821), t177613, uint32_t(6)); }); });
{ double x_79415 = (-6.0);
for (; (x_79415 < 6.0); (void)(x_79415 = (x_79415 + 3.0))) {
(void)({ const Value t177615 = B13_79410; ({ const Value t177616[] = {listed({listed({Value(x_79415), Value(0.0)}), listed({Value(x_79415), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t177615, NM(48), SITE(117822), t177616, uint32_t(4)); }); });
} }
(void)({ const Value t177617 = B13_79410; ({ const Value t177618[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t177617, NM(48), SITE(117823), t177618, uint32_t(4)); }); });
(void)({ const Value t177619 = B13_79410; ({ const Value t177620[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t177619, NM(107), SITE(117824), t177620, uint32_t(6)); }); });
(void)({ const Value t177621 = B13_79410; ({ const Value t177622[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t177621, NM(107), SITE(117825), t177622, uint32_t(6)); }); });
double y_79414 = 1.5;
if ((Jmod(num(sd_79413), 3.0) == 0.0)) {
{
{ double x_79416 = (-4.6);
for (; (x_79416 < 4.6); (void)(x_79416 = (x_79416 + 0.5))) {
(void)({ const Value t177624 = B13_79410; ({ const Value t177625[] = {Value(x_79416), Value(y_79414), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t177624, NM(107), SITE(117826), t177625, uint32_t(6)); }); });
} }
(void)({ const Value t177626 = B13_79410; ({ const Value t177627[] = {Value((-4.7)), Value((y_79414 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t177626, NM(107), SITE(117827), t177627, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_79413), 3.0) == 1.0)) {
{
(void)({ const Value t177628 = B13_79410; ({ const Value t177629[] = {listed({listed({Value((-6.0)), Value((y_79414 + 0.32))}), listed({Value(6.0), Value((y_79414 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t177628, NM(48), SITE(117828), t177629, uint32_t(3)); }); });
(void)({ const Value t177630 = B13_79410; ({ const Value t177631[] = {listed({listed({Value((-6.0)), Value((y_79414 + 0.7))}), listed({Value(6.0), Value((y_79414 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t177630, NM(48), SITE(117829), t177631, uint32_t(3)); }); });
for (Walk t177632(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t177632.next();) { Value x_79417 = t177632.now();
(void)({ const Value t177633 = B13_79410; ({ const Value t177634[] = {x_79417, Value(y_79414), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t177633, NM(107), SITE(117830), t177634, uint32_t(5)); }); });
}
}
} else {
{ double j_79418 = 0.0;
for (; (j_79418 < 2.0); (j_79418 = (j_79418 + 1.0))) {
{ double i_79419 = 0.0;
for (; ({ double t177637 = i_79419; (t177637 < (9.0 - j_79418)); }); (i_79419 = (i_79419 + 1.0))) {
{
double x_79420 = ({ double t177638 = ((-5.0) + (i_79419 * 1.1)); (t177638 + (j_79418 * 0.55)); }); double Y_79421 = (y_79414 + (j_79418 * 0.36));
(void)({ const Value t177639 = B13_79410; ({ const Value t177640[] = {listed({listed({Value(x_79420), Value(Y_79421)}), listed({Value((x_79420 - 0.1)), Value((Y_79421 + 0.2))}), listed({Value((x_79420 + 0.1)), Value((Y_79421 + 0.38))}), listed({Value((x_79420 + 0.9)), Value((Y_79421 + 0.38))}), listed({Value((x_79420 + 1.06)), Value((Y_79421 + 0.18))}), listed({Value((x_79420 + 0.94)), Value(Y_79421)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t177639, NM(260), SITE(117831), t177640, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_79411; undefined; });
(void)({ h4_79412; undefined; });
return undefined;
}
// kindOf6 94817
Value w13105(const Call& c) { (void)c;     Value i_79698 = c[0]; 
return ({ const Value t178417 = get(i_79698, NM(499), SITE(118320)); truthy(t178417) ? t178417 : TX(228); });
}
// matOf 95614
Value w13155(const Call& c) { (void)c;     Value K_79969 = c[0]; Value T5_79970 = c[1]; 
Value f3_79971 = Value(function(w13156, "f3", 1, {T5_79970}, 2));
(void)({ const Value t179167 = Value(function(w13157, "", 1, {K_79969}, 2)); set(f3_79971, NM(1654), t179167, SITE(118739)); t179167; });
return f3_79971;
}
// deepdish 95678
Value w13162(const Call& c) { Globals& G = *now_; (void)c;     Value K_79999 = c[0]; Value i_80000 = c[1]; Value T5_80001 = c[2]; 
Value P15_80002 = ({ const Value t179240[] = {K_79999, i_80000, T5_80001}; call(G.begin2_3092, undefined, t179240, uint32_t(3)); }); Value mat5_80003 = ({ const Value t179241[] = {K_79999, T5_80001}; call(G.matOf_3109, undefined, t179241, uint32_t(2)); }); double R4_80004 = 95.0; const Value t179242 = K_79999; needObject(t179242); Value c2_80005 = get(t179242, NM(154), SITE(118787)); Value L3_80006 = get(t179242, NM(186), SITE(118788));
(void)({ const Value t179243 = c2_80005; invoke(t179243, NM(174), SITE(118789), nullptr, uint32_t(0)); });
(void)({ const Value t179244 = c2_80005; ({ const Value t179245[] = {({ const Value t179246 = P15_80002; ({ const Value t179247[] = {Value(0.0)}; invoke(t179246, NM(108), SITE(118790), t179247, uint32_t(1)); }); }), ({ const Value t179248 = P15_80002; ({ const Value t179249[] = {Value(6.0)}; invoke(t179248, NM(256), SITE(118791), t179249, uint32_t(1)); }); }), Value(((R4_80004 * 1.12) * num(get(P15_80002, NM(250), SITE(118792))))), Value((14.0 * num(get(P15_80002, NM(250), SITE(118793))))), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t179244, NM(175), SITE(118794), t179245, uint32_t(7)); }); });
(void)({ const Value t179251 = ({ const Value t179250[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_80003, undefined, t179250, uint32_t(1)); }); set(c2_80005, NM(25), t179251, SITE(118795)); t179251; });
(void)({ const Value t179252 = c2_80005; invoke(t179252, NM(176), SITE(118796), nullptr, uint32_t(0)); });
(void)({ const Value t179253 = c2_80005; invoke(t179253, NM(178), SITE(118797), nullptr, uint32_t(0)); });
(void)({ const Value t179254 = c2_80005; invoke(t179254, NM(174), SITE(118798), nullptr, uint32_t(0)); });
(void)({ const Value t179255 = c2_80005; ({ const Value t179256[] = {({ const Value t179257 = P15_80002; ({ const Value t179258[] = {Value(0.0)}; invoke(t179257, NM(108), SITE(118799), t179258, uint32_t(1)); }); }), ({ const Value t179259 = P15_80002; ({ const Value t179260[] = {Value(7.0)}; invoke(t179259, NM(256), SITE(118800), t179260, uint32_t(1)); }); }), Value((R4_80004 * num(get(P15_80002, NM(250), SITE(118801))))), Value((10.5 * num(get(P15_80002, NM(250), SITE(118802))))), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t179255, NM(175), SITE(118803), t179256, uint32_t(7)); }); });
(void)({ const Value t179262 = ({ const Value t179261[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_80003, undefined, t179261, uint32_t(1)); }); set(c2_80005, NM(25), t179262, SITE(118804)); t179262; });
(void)({ const Value t179263 = c2_80005; invoke(t179263, NM(176), SITE(118805), nullptr, uint32_t(0)); });
(void)({ const Value t179264 = c2_80005; invoke(t179264, NM(178), SITE(118806), nullptr, uint32_t(0)); });
(void)({ const Value t179265 = c2_80005; invoke(t179265, NM(31), SITE(118807), nullptr, uint32_t(0)); });
(void)({ const Value t179266 = c2_80005; invoke(t179266, NM(305), SITE(118808), nullptr, uint32_t(0)); });
(void)({ const Value t179267 = c2_80005; const Value t179269 = get(t179267, NM(45), SITE(118809)); const double t179270 = (num(t179269) * 0.5); set(t179267, NM(45), Value(t179270), SITE(118810)); t179270; });
{ double e_80007 = 1.0;
for (; (e_80007 < 6.0); (e_80007 = (e_80007 + 1.0))) {
{
(void)({ const Value t179272 = c2_80005; invoke(t179272, NM(174), SITE(118811), nullptr, uint32_t(0)); });
(void)({ const Value t179273 = c2_80005; ({ const Value t179274[] = {({ const Value t179275 = P15_80002; ({ const Value t179276[] = {Value(0.0)}; invoke(t179275, NM(108), SITE(118812), t179276, uint32_t(1)); }); }), ({ const Value t179277 = P15_80002; ({ const Value t179278[] = {Value((7.0 - (e_80007 * 1.1)))}; invoke(t179277, NM(256), SITE(118813), t179278, uint32_t(1)); }); }), Value(({ double t179279 = (R4_80004 * num(get(P15_80002, NM(250), SITE(118814)))); (t179279 * (1.0 - (e_80007 * 0.17))); })), Value(({ double t179280 = (10.5 * num(get(P15_80002, NM(250), SITE(118815)))); (t179280 * (1.0 - (e_80007 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t179273, NM(175), SITE(118816), t179274, uint32_t(7)); }); });
(void)({ const Value t179281 = c2_80005; invoke(t179281, NM(178), SITE(118817), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t179282 = P15_80002; ({ const Value t179283[] = {({ const Value t179284 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t179285[] = {Value(function(w13163, "", 1, {Value(R4_80004)}, 2))}; invoke(t179284, NM(16), SITE(118818), t179285, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t179282, NM(261), SITE(118819), t179283, uint32_t(3)); }); });
(void)({ const Value t179286 = c2_80005; invoke(t179286, NM(38), SITE(118820), nullptr, uint32_t(0)); });
for (Walk t179287(listed({Value(((-R4_80004) * 1.1)), Value((R4_80004 * 1.1)), Value(14.0)})); t179287.next();) { Value x_80009 = t179287.now();
(void)({ const Value t179288 = P15_80002; ({ const Value t179289[] = {f3458(P15_80002, x_80009, 3.0, 1.2, Value((equal(x_80009, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t179288, NM(261), SITE(118821), t179289, uint32_t(3)); }); });
}
(void)({ const Value t179290 = P15_80002; ({ const Value t179291[] = {listed({listed({listed({Value(((-R4_80004) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R4_80004 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t179290, NM(261), SITE(118822), t179291, uint32_t(3)); }); });
(void)({ const Value t179292 = P15_80002; ({ const Value t179293[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t179294[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_80003, undefined, t179294, uint32_t(1)); })}; invoke(t179292, NM(260), SITE(118823), t179293, uint32_t(2)); }); });
for (Walk t179295(listed({Value(((-R4_80004) * 1.1)), Value(14.0), Value((R4_80004 * 1.1))})); t179295.next();) { Value x_80010 = t179295.now();
(void)({ const Value t179296[] = {K_79999, P15_80002, x_80010, Value((equal(x_80010, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_80010}; call(G.blinker_3110, undefined, t179296, uint32_t(7)); });
}
(void)({ L3_80006; undefined; });
return undefined;
}
// rocketgarden 95905
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value K_80169 = c[0]; Value i_80170 = c[1]; Value T5_80171 = c[2]; 
Value P15_80172 = ({ const Value t179724[] = {K_80169, i_80170, T5_80171}; call(G.begin2_3092, undefined, t179724, uint32_t(3)); }); Value mat5_80173 = ({ const Value t179725[] = {K_80169, T5_80171}; call(G.matOf_3109, undefined, t179725, uint32_t(2)); });
(void)({ const Value t179726 = P15_80172; ({ const Value t179727[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t179728[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_80173, undefined, t179728, uint32_t(1)); })}; invoke(t179726, NM(107), SITE(119051), t179727, uint32_t(5)); }); });
for (Walk t179729(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t179729.next();) { const Value t179730 = listOf(t179729.now()); Value x_80174 = element(t179730, 0.0); Value h4_80175 = element(t179730, 1.0); Value b_80176 = element(t179730, 2.0); Value f3_80177 = element(t179730, 3.0);
{
(void)f3460(K_80169, P15_80172, x_80174, h4_80175, mat5_80173, made(SHAPE(1936), {b_80176, f3_80177}));
(void)({ const Value t179731[] = {K_80169, P15_80172, x_80174, add(h4_80175, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_80174}; call(G.blinker_3110, undefined, t179731, uint32_t(7)); });
}
}
(void)({ const Value t179732 = P15_80172; ({ const Value t179733[] = {f3458(P15_80172, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t179732, NM(261), SITE(119052), t179733, uint32_t(3)); }); });
(void)({ const Value t179734 = P15_80172; ({ const Value t179735[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t179734, NM(261), SITE(119053), t179735, uint32_t(3)); }); });
if (less(get(get(K_80169, NM(186), SITE(119054)), NM(218), SITE(119055)), Value(0.02), 1)) {
for (Walk t179736(listed({Value((-30.0)), Value(30.0)})); t179736.next();) { Value x_80178 = t179736.now();
(void)({ const Value t179737[] = {K_80169, ({ const Value t179738 = P15_80172; ({ const Value t179739[] = {x_80178}; invoke(t179738, NM(108), SITE(119056), t179739, uint32_t(1)); }); }), ({ const Value t179740 = P15_80172; ({ const Value t179741[] = {Value(6.0)}; invoke(t179740, NM(256), SITE(119057), t179741, uint32_t(1)); }); }), Value((34.0 * num(get(P15_80172, NM(250), SITE(119058))))), G.WARM23_3081, Value((0.4 * num(get(get(K_80169, NM(186), SITE(119059)), NM(218), SITE(119060)))))}; call(G.glow3_2428, undefined, t179737, uint32_t(6)); });
}
}
return undefined;
}
// down2 96595
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value K_80457 = c[0]; Value P15_80458 = c[1]; Value t_80459 = c[2]; Value a2_80460 = c[3]; Value top3_80461 = c[4]; Value h4_80462 = c[5]; Value col_80463 = c[6]; Value t180330 = c[7]; if (t180330.undef()) t180330 = Value(700.0); Value w_80464 = t180330; Value t180331 = c[8]; if (t180331.undef()) t180331 = Value(1.08); Value pitch_80465 = t180331; 
if (((num(h4_80462) * num(get(P15_80458, NM(250), SITE(119420)))) < 3.0)) {
return undefined;
}
const Value t180332 = K_80457; needObject(t180332); Value c2_80466 = get(t180332, NM(154), SITE(119421));
(void)({ const Value t180334 = ({ const Value t180333[] = {Value((num(h4_80462) * num(get(P15_80458, NM(250), SITE(119422))))), w_80464}; call(G.JF_3147, undefined, t180333, uint32_t(2)); }); set(c2_80466, NM(24), t180334, SITE(119423)); t180334; });
(void)({ const Value t180335 = TX(11); set(c2_80466, NM(28), t180335, SITE(119424)); t180335; });
(void)({ const Value t180336 = col_80463; set(c2_80466, NM(25), t180336, SITE(119425)); t180336; });
double y_80467 = (num(top3_80461) - (num(h4_80462) * 0.86));
for (Walk t180337(t_80459); t180337.next();) { Value q2_80468 = t180337.now();
{
if (equal(q2_80468, TX(8659))) {
{
(void)({ const Value t180338 = c2_80466; ({ const Value t180339[] = {Value(({ Value t180343 = ({ const Value t180340 = P15_80458; ({ const Value t180341[] = {a2_80460}; invoke(t180340, NM(108), SITE(119426), t180341, uint32_t(1)); }); }); (num(t180343) - ({ double t180342 = (0.05 * num(h4_80462)); (t180342 * num(get(P15_80458, NM(250), SITE(119427)))); })); })), ({ const Value t180344 = P15_80458; ({ const Value t180345[] = {Value(({ double t180346 = y_80467; (t180346 + (num(h4_80462) * 0.78)); }))}; invoke(t180344, NM(256), SITE(119428), t180345, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t180347 = (0.1 * num(h4_80462)); (t180347 * num(get(P15_80458, NM(250), SITE(119429)))); }))), Value(({ double t180348 = (num(h4_80462) * 0.8); (t180348 * num(get(P15_80458, NM(250), SITE(119430)))); }))}; invoke(t180338, NM(44), SITE(119431), t180339, uint32_t(4)); }); });
}
} else {
{
double s2_80469 = (truthy(({ const Value t180349 = G.SMALL4_3155; ({ const Value t180350[] = {q2_80468}; invoke(t180349, NM(292), SITE(119432), t180350, uint32_t(1)); }); })) ? (0.1 * num(h4_80462)) : 0.0);
(void)({ const Value t180351 = c2_80466; ({ const Value t180352[] = {q2_80468, ({ const Value t180353 = P15_80458; ({ const Value t180354[] = {add(a2_80460, Value(s2_80469))}; invoke(t180353, NM(108), SITE(119433), t180354, uint32_t(1)); }); }), ({ const Value t180355 = P15_80458; ({ const Value t180356[] = {Value((y_80467 + s2_80469))}; invoke(t180355, NM(256), SITE(119434), t180356, uint32_t(1)); }); })}; invoke(t180351, NM(29), SITE(119435), t180352, uint32_t(3)); }); });
}
}
(void)(y_80467 = ({ double t180357 = y_80467; (t180357 - (num(h4_80462) * num(pitch_80465))); }));
}
}
(void)({ const Value t180358 = TX(12); set(c2_80466, NM(28), t180358, SITE(119436)); t180358; });
return undefined;
}
// function 96833
Value w13287(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_80706 = c.fn->held_()[0]; const Value wide4_80704 = c.fn->held_()[1]; const Value low9_80705 = c.fn->held_()[2];  Value s2_80707 = c[0]; 
Value m3_80708 = Value(array());

(void)f13288(0.0, 0.0, (0.06 * (num(({ const Value t180793[] = {s2_80707, Value(1.0)}; call(G.hash_228, undefined, t180793, uint32_t(2)); })) - 0.5)), low9_80705, 0.026, 4.0, m3_80708, rise_80706, wide4_80704, s2_80707);
Value g_80710 = ({ const Value t180794[] = {m3_80708}; call(G.many3_2437, undefined, t180794, uint32_t(1)); });
(void)({ const double t180795 = 0.0; set(g_80710, NM(1446), Value(t180795), SITE(119646)); t180795; });
return g_80710;
}
// function 96958
Value w13308(const Call& c) { (void)c;   const Value c2_80813 = c.fn->held_()[0]; const Value at15_80816 = c.fn->held_()[1];  Value p_80822 = c[0]; Value i_80823 = c[1]; 
return ({ const Value t180997 = c2_80813; const Value t180998 = element(t180997, (truthy(i_80823) ? TX(106) : TX(107))); ({ Arr* t180999 = array(1); spread(t180999, ({ const Value t181000[] = {p_80822}; call(at15_80816, undefined, t181000, uint32_t(1)); })); const Value t180999r = call(t180998, t180997, t180999->a, uint32_t(t180999->n)); keep(t180999); t180999r; }); });
}
// r 97535
Value f13335(double e_80983, double k_80984, double n3_80985) { Globals& G = *now_; 
return ({ const Value t181281[] = {Value((777.0 + n3_80985)), Value(e_80983), Value(k_80984)}; call(G.hash_228, undefined, t181281, uint32_t(3)); });
}
// drivingrange 99798
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K_81410 = c[0]; Value i_81411 = c[1]; Value T5_81412 = c[2]; 
Value P15_81413 = ({ const Value t182089[] = {K_81410, T5_81412}; call(G.at7_3264, undefined, t182089, uint32_t(2)); }); Value q2_81414 = get(T5_81412, NM(255), SITE(120269)); Value l_81415 = Value(array()); Value net4_81416 = Value(array());
{ double e_81417 = (-5.0);
for (; (e_81417 <= 5.0); (e_81417 = (e_81417 + 1.0))) {
(void)({ const Value t182091 = l_81415; ({ const Value t182092[] = {listed({listed({Value((e_81417 * 13.0)), Value(0.0)}), listed({Value((e_81417 * 13.0)), Value((28.0 - (({ double t182093 = (0.3 * e_81417); (t182093 * e_81417); }) * 0.4)))})})}; invoke(t182091, NM(2), SITE(120270), t182092, uint32_t(1)); }); });
} }
{ double y_81418 = 4.0;
for (; (y_81418 < 28.0); (void)(y_81418 = (y_81418 + 4.0))) {
(void)({ const Value t182095 = net4_81416; ({ const Value t182096[] = {listed({listed({Value((-65.0)), Value(y_81418)}), listed({Value(65.0), Value(y_81418)})})}; invoke(t182095, NM(2), SITE(120271), t182096, uint32_t(1)); }); });
} }
{ double e_81419 = (-20.0);
for (; (e_81419 <= 20.0); (e_81419 = (e_81419 + 1.0))) {
(void)({ const Value t182098 = net4_81416; ({ const Value t182099[] = {listed({listed({Value((e_81419 * 3.25)), Value(0.0)}), listed({Value((e_81419 * 3.25)), Value(27.4)})})}; invoke(t182098, NM(2), SITE(120272), t182099, uint32_t(1)); }); });
} }
(void)({ const Value t182100 = P15_81413; ({ const Value t182101[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t182102 = K_81410; ({ const Value t182103[] = {({ const Value t182104 = K_81410; ({ const Value t182105[] = {get(i_81411, NM(133), SITE(120273)), ({ const Value t182106 = get(K_81410, NM(186), SITE(120274)); ({ const Value t182107[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t182106, NM(282), SITE(120275), t182107, uint32_t(1)); }); })}; invoke(t182104, NM(299), SITE(120276), t182105, uint32_t(2)); }); }), Value(0.28)}; invoke(t182102, NM(248), SITE(120277), t182103, uint32_t(2)); }); }), Value(false)}; invoke(t182100, NM(107), SITE(120278), t182101, uint32_t(6)); }); });
(void)({ const Value t182108 = P15_81413; ({ const Value t182109[] = {net4_81416, ({ const Value t182110 = K_81410; ({ const Value t182111[] = {({ const Value t182112 = K_81410; ({ const Value t182113[] = {get(i_81411, NM(133), SITE(120279)), ({ const Value t182114 = get(K_81410, NM(186), SITE(120280)); ({ const Value t182115[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t182114, NM(282), SITE(120281), t182115, uint32_t(1)); }); })}; invoke(t182112, NM(299), SITE(120282), t182113, uint32_t(2)); }); }), Value(0.35)}; invoke(t182110, NM(248), SITE(120283), t182111, uint32_t(2)); }); }), Value(0.6)}; invoke(t182108, NM(261), SITE(120284), t182109, uint32_t(3)); }); });
(void)({ const Value t182116 = P15_81413; ({ const Value t182117[] = {l_81415, ({ const Value t182118[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_81414, undefined, t182118, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_81413, NM(250), SITE(120285))))))}; invoke(t182116, NM(261), SITE(120286), t182117, uint32_t(3)); }); });
(void)({ const Value t182119 = P15_81413; ({ const Value t182120[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t182121[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_81414, undefined, t182121, uint32_t(1)); })}; invoke(t182119, NM(107), SITE(120287), t182120, uint32_t(5)); }); });
(void)({ const Value t182122 = P15_81413; ({ const Value t182123[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t182124[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_81414, undefined, t182124, uint32_t(1)); }), Value(false)}; invoke(t182122, NM(107), SITE(120288), t182123, uint32_t(6)); }); });
(void)({ const Value t182125 = P15_81413; ({ const Value t182126[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t182127[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_81414, undefined, t182127, uint32_t(1)); }), Value(false)}; invoke(t182125, NM(107), SITE(120289), t182126, uint32_t(6)); }); });
(void)({ const Value t182128 = P15_81413; ({ const Value t182129[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t182130[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_81414, undefined, t182130, uint32_t(1)); }), Value(false)}; invoke(t182128, NM(107), SITE(120290), t182129, uint32_t(6)); }); });
(void)({ const Value t182131 = P15_81413; ({ const Value t182132[] = {TX(8695), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t182133[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_81414, undefined, t182133, uint32_t(1)); })}; invoke(t182131, NM(37), SITE(120291), t182132, uint32_t(5)); }); });
if (((less(({ const Value t182134[] = {K_81410}; call(G.eve3_3157, undefined, t182134, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t182135[] = {K_81410}; call(G.hourOf_3146, undefined, t182135, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t182136[] = {K_81410}; call(G.hourOf_3146, undefined, t182136, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t182137(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t182137.next();) { Value a2_81420 = t182137.now();
(void)({ const Value t182138 = T5_81412; ({ const Value t182139[] = {({ const Value t182140 = P15_81413; ({ const Value t182141[] = {a2_81420}; invoke(t182140, NM(108), SITE(120292), t182141, uint32_t(1)); }); }), ({ const Value t182142 = P15_81413; ({ const Value t182143[] = {Value(9.0)}; invoke(t182142, NM(256), SITE(120293), t182143, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t182138, NM(219), SITE(120294), t182139, uint32_t(4)); }); });
}
}
return undefined;
}
// sawmill 99940
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K_81523 = c[0]; Value i_81524 = c[1]; Value T5_81525 = c[2]; 
Value P15_81526 = ({ const Value t182406[] = {K_81523, T5_81525}; call(G.at7_3264, undefined, t182406, uint32_t(2)); }); Value f3_81527 = ({ const Value t182407[] = {K_81523}; call(G.near6_2424, undefined, t182407, uint32_t(1)); }); Value s2_81528 = get(i_81524, NM(131), SITE(120433));
(void)({ const Value t182408 = P15_81526; ({ const Value t182409[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t182410[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_81527, undefined, t182410, uint32_t(1)); })}; invoke(t182408, NM(107), SITE(120434), t182409, uint32_t(5)); }); });
(void)({ const Value t182411 = P15_81526; ({ const Value t182412[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t182413[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_81527, undefined, t182413, uint32_t(1)); })}; invoke(t182411, NM(107), SITE(120435), t182412, uint32_t(5)); }); });
(void)({ const Value t182414 = P15_81526; ({ const Value t182415[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t182416[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_81527, undefined, t182416, uint32_t(1)); })}; invoke(t182414, NM(260), SITE(120436), t182415, uint32_t(2)); }); });
{ double j_81529 = 0.0;
for (; (j_81529 < 3.0); (j_81529 = (j_81529 + 1.0))) {
{
double a2_81530 = ((-26.0) + (j_81529 * 5.2));
{ double y_81531 = 0.0;
for (; (y_81531 < 4.0); (y_81531 = (y_81531 + 1.0))) {
{ double e_81532 = 0.0;
for (; ({ double t182420 = e_81532; (t182420 < (5.0 - y_81531)); }); (e_81532 = (e_81532 + 1.0))) {
(void)({ const Value t182421 = P15_81526; ({ const Value t182422[] = {Value(({ double t182423 = (a2_81530 + (e_81532 * 0.92)); (t182423 + (y_81531 * 0.46)); })), Value((0.46 + (y_81531 * 0.8))), Value(0.45), ({ const Value t182424[] = {({ const Value t182425 = K_81523; ({ const Value t182426[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t182427[] = {s2_81528, Value(j_81529), Value(({ double t182428 = (y_81531 * 5.0); (t182428 + e_81532); }))}; call(G.hash_228, undefined, t182427, uint32_t(3)); })}; invoke(t182425, NM(249), SITE(120437), t182426, uint32_t(3)); }); })}; call(f3_81527, undefined, t182424, uint32_t(1)); })}; invoke(t182421, NM(246), SITE(120438), t182422, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_81533 = 0.0;
for (; (e_81533 < 4.0); (e_81533 = (e_81533 + 1.0))) {
{
double a2_81534 = (14.5 + (e_81533 * 3.4));
(void)({ const Value t182430 = P15_81526; ({ const Value t182431[] = {Value(a2_81534), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t182432 = T5_81525; ({ const Value t182433[] = {Value(e_81533)}; invoke(t182432, NM(152), SITE(120439), t182433, uint32_t(1)); }); })), ({ const Value t182434[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_81527, undefined, t182434, uint32_t(1)); })}; invoke(t182430, NM(107), SITE(120440), t182431, uint32_t(5)); }); });
(void)({ const Value t182435 = P15_81526; ({ const Value t182436[] = {({ const Value t182437 = global(NM(169), SITE(120441)); ({ const Value t182438[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13428, "", 2, {Value(a2_81534)}, 2))}; invoke(t182437, NM(125), SITE(120442), t182438, uint32_t(2)); }); }), ({ const Value t182439[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_81527, undefined, t182439, uint32_t(1)); }), Value(0.8)}; invoke(t182435, NM(261), SITE(120443), t182436, uint32_t(3)); }); });
}
} }
(void)({ const Value t182440[] = {K_81523, add(get(i_81524, NM(77), SITE(120444)), Value(4.0)), Value((num(get(i_81524, NM(133), SITE(120445))) - 3.0)), TX(2388), Value(1.0), s2_81528}; call(G.park3_3267, undefined, t182440, uint32_t(6)); });
(void)({ const Value t182441[] = {K_81523, P15_81526, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_81528}; call(G.steam_3206, undefined, t182441, uint32_t(8)); });
return undefined;
}
// function 101287
Value w13559(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82439 = c.fn->held_()[0]; const Value q2_82440 = c.fn->held_()[1]; const Value T5_82441 = c.fn->held_()[2];  Value X_82442 = c[0]; Value d_82443 = c[1]; Value u_82444 = c[2]; 
(void)({ const Value t185048 = K_82439; ({ const Value t185049[] = {X_82442, get(q2_82440, NM(133), SITE(121861)), ({ Obj* t185050 = object(8); copyInto(t185050, ({ const Value t185051 = K_82439; ({ const Value t185052[] = {get(q2_82440, NM(135), SITE(121862))}; invoke(t185051, NM(368), SITE(121863), t185052, uint32_t(1)); }); })); t185050->put(NM(86), ({ Value t185053 = listed({TX(8769), TX(8770), TX(8771)}); element(t185053, double(i32(Jmod(num(get(q2_82440, NM(135), SITE(121864))), 3.0)) | i32(0.0))); })); t185050->put(NM(92), TX(2018)); t185050->put(NM(98), Value(1.0)); t185050->put(NM(99), ({ Value t185054 = listed({TX(8769), TX(8770), TX(8771)}); element(t185054, double(i32(Jmod(num(get(q2_82440, NM(135), SITE(121865))), 3.0)) | i32(0.0))); })); t185050->put(NM(138), TX(66)); t185050->put(NM(136), ({ const Value t185055[] = {u_82444}; call(G.step3_3308, undefined, t185055, uint32_t(1)); })); t185050->put(NM(139), d_82443); Value{t185050}; })}; invoke(t185048, NM(151), SITE(121866), t185049, uint32_t(3)); }); });
Value P15_82445 = ({ const Value t185056[] = {K_82439, ({ const Value t185057 = K_82439; ({ const Value t185058[] = {X_82442, get(q2_82440, NM(133), SITE(121867))}; invoke(t185057, NM(311), SITE(121868), t185058, uint32_t(2)); }); }), ({ const Value t185059 = K_82439; ({ const Value t185060[] = {({ const Value t185061 = get(K_82439, NM(144), SITE(121869)); ({ const Value t185062[] = {X_82442}; invoke(t185061, NM(40), SITE(121870), t185062, uint32_t(1)); }); }), get(q2_82440, NM(133), SITE(121871))}; invoke(t185059, NM(312), SITE(121872), t185060, uint32_t(2)); }); }), get(T5_82441, NM(250), SITE(121873)), get(T5_82441, NM(254), SITE(121874)), d_82443}; call(G.pen6_3148, undefined, t185056, uint32_t(6)); }); Value f3_82446 = ({ const Value t185063[] = {K_82439}; call(G.near6_2424, undefined, t185063, uint32_t(1)); });
(void)({ const Value t185064 = P15_82445; ({ const Value t185065[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t185066[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_82446, undefined, t185066, uint32_t(1)); }), Value(1.4)}; invoke(t185064, NM(261), SITE(121875), t185065, uint32_t(3)); }); });
{ double e_82447 = 0.0;
for (; (e_82447 < 3.0); (e_82447 = (e_82447 + 1.0))) {
(void)({ const Value t185068 = P15_82445; ({ const Value t185069[] = {Value(0.56), Value((0.2 + (e_82447 * 0.36))), Value((0.66 - (0.1 * double(i32(e_82447) & i32(1.0))))), Value(0.34), ({ const Value t185070[] = {({ const Value t185071[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t185072[] = {get(q2_82440, NM(135), SITE(121876)), Value(e_82447)}; call(G.hash_228, undefined, t185072, uint32_t(2)); })}; call(G.rgb7_3152, undefined, t185071, uint32_t(3)); })}; call(f3_82446, undefined, t185070, uint32_t(1)); })}; invoke(t185068, NM(107), SITE(121877), t185069, uint32_t(5)); }); });
} }
(void)({ const Value t185073 = P15_82445; ({ const Value t185074[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t185075[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_82446, undefined, t185075, uint32_t(1)); }), Value(false)}; invoke(t185073, NM(246), SITE(121878), t185074, uint32_t(5)); }); });
(void)({ const Value t185076 = P15_82445; ({ const Value t185077[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t185078[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_82446, undefined, t185078, uint32_t(1)); }), Value(false)}; invoke(t185076, NM(246), SITE(121879), t185077, uint32_t(5)); }); });
return undefined;
}
// couple 101484
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value K_82569 = c[0]; Value q2_82570 = c[1]; Value T5_82571 = c[2]; 
Value P15_82572 = ({ const Value t185530[] = {K_82569, T5_82571}; call(G.at8_3303, undefined, t185530, uint32_t(2)); });
(void)({ const Value t185531 = P15_82572; ({ const Value t185532[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t185534 = ({ const Value t185533[] = {K_82569}; call(G.near6_2424, undefined, t185533, uint32_t(1)); }); ({ const Value t185535[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t185534, undefined, t185535, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82572, NM(250), SITE(122161))))))}; invoke(t185531, NM(261), SITE(122162), t185532, uint32_t(3)); }); });
(void)({ const Value t185536 = K_82569; ({ const Value t185537[] = {Value((num(get(q2_82570, NM(77), SITE(122163))) - 0.3)), get(q2_82570, NM(133), SITE(122164)), ({ Obj* t185538 = object(3); copyInto(t185538, ({ const Value t185539 = K_82569; ({ const Value t185540[] = {get(q2_82570, NM(135), SITE(122165))}; invoke(t185539, NM(368), SITE(122166), t185540, uint32_t(1)); }); })); t185538->put(NM(138), TX(921)); t185538->put(NM(139), Value(1.0)); Value{t185538}; })}; invoke(t185536, NM(151), SITE(122167), t185537, uint32_t(3)); }); });
(void)({ const Value t185541 = K_82569; ({ const Value t185542[] = {add(get(q2_82570, NM(77), SITE(122168)), Value(0.35)), get(q2_82570, NM(133), SITE(122169)), ({ Obj* t185543 = object(3); copyInto(t185543, ({ const Value t185544 = K_82569; ({ const Value t185545[] = {add(get(q2_82570, NM(135), SITE(122170)), Value(47.0))}; invoke(t185544, NM(368), SITE(122171), t185545, uint32_t(1)); }); })); t185543->put(NM(138), TX(921)); t185543->put(NM(139), Value((-1.0))); Value{t185543}; })}; invoke(t185541, NM(151), SITE(122172), t185542, uint32_t(3)); }); });
return undefined;
}
// hills3 102275
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value X_83003 = c[0]; Value z_83004 = c[1]; Value base10_83005 = c[2]; Value k_83006 = c[3]; Value sd_83007 = c[4]; Value w_83008 = c[5]; 
Value n3_83009 = ({ const Value t186542[] = {sd_83007, k_83006, X_83003, Value(((num(z_83004) * 0.4) + 180.0)), Value(((num(z_83004) * 0.15) + 60.0)), Value(((num(z_83004) * 0.05) + 20.0))}; call(G.N34_3352, undefined, t186542, uint32_t(6)); }); double off3_83010 = Jmax(0.0, (num(z_83004) - 42.0)); Value r_83011 = ({ const Value t186543[] = {sd_83007, add(k_83006, Value(100.0)), X_83003, Value(((num(z_83004) * 0.24) + 190.0))}; call(G.ribs2_3354, undefined, t186543, uint32_t(4)); }); Value view10_83012 = ({ const Value t186544[] = {w_83008, X_83003}; call(G.open6_3360, undefined, t186544, uint32_t(2)); }); double side7_83013 = ({ Value t186547 = ({ const Value t186545[] = {({ const Value t186546[] = {sd_83007, Value(610.0), Value((num(X_83003) / 900.0))}; call(G.noise_229, undefined, t186546, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_227, undefined, t186545, uint32_t(3)); }); (num(t186547) * (1.0 - (0.95 * num(view10_83012)))); });
if (less(z_83004, Value(60.0), 0)) {
return add(base10_83005, Value(((off3_83010 * 0.06) * side7_83013)));
}
return ({ Value t186551 = ({ Value t186550 = add(base10_83005, Value((((side7_83013 * Jmin(off3_83010, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_83011)))))); add(t186550, Value(({ double t186549 = (less(z_83004, Value(420.0), 1) ? ({ double t186548 = (60.0 + ((Jmin(num(z_83004), 6000.0) * 0.052) * num(r_83011))); (t186548 + (less(z_83004, Value(8000.0), 1) ? (500.0 * num(r_83011)) : 0.0)); }) : 0.0); (t186549 * (1.0 - (0.9 * num(view10_83012)))); }))); }); add(t186551, Value(((Jmin(off3_83010, 300.0) * 0.04) * num(n3_83009)))); });
}
// function 103351
Value w13743(const Call& c) { (void)c;   const Value name_83317 = c.fn->held_()[0]; const Value dress9_83320 = c.fn->held_()[1];  Value e_83326 = c[0]; 
return Value((equal(get(e_83326, NM(64), SITE(123093)), name_83317) && equal(get(e_83326, NM(1469), SITE(123094)), dress9_83320)));
}
// function 103427
Value w13752(const Call& c) { (void)c;   const Value W9_83366 = c.fn->held_()[0];  Value v2_83372 = c[0]; Value i_83373 = c[1]; 
return Value(Jmin(255.0, ({ double t187176 = (num(v2_83372) * 255.0); (t187176 / Jmax(40.0, num(element(W9_83366, i_83373)))); })));
}
// stood 103935
Value w13775(const Call& c) { (void)c;     Value D10_83426 = c[0]; Value drop3_83427 = c[1]; 
return Value(Jmax(num(D10_83426), (24.0 + (3.0 * (num(drop3_83427) - 5.0)))));
}
// needles 104304
Value w13792(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83478 = c[0]; Value K_83479 = c[1]; Value k_83480 = c[2]; 
Value d_83481 = ({ const Value t187285 = get(sc_83478, NM(348), SITE(123260)); !t187285.none() ? t187285 : Value(200.0); });
(void)({ const Value t187293 = ({ const Value t187286[] = {get(K_83479, NM(154), SITE(123261)), ({ const Value t187287[] = {G.STRAW2_3455, G.RAINS_3456, Value(({ Value t187290 = ({ const Value t187288[] = {d_83481, Value(172.0), Value(192.0)}; call(G.ease_227, undefined, t187288, uint32_t(3)); }); (num(t187290) * (1.0 - num(({ const Value t187289[] = {d_83481, Value(265.0), Value(292.0)}; call(G.ease_227, undefined, t187289, uint32_t(3)); })))); }))}; call(G.mixc6_3447, undefined, t187287, uint32_t(3)); }), Value(({ double t187292 = (0.85 * num(k_83480)); (t187292 * num(({ const Value t187291[] = {get(K_83479, NM(434), SITE(123262)), Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t187291, uint32_t(3)); }))); }))}; call(G.mixc6_3447, undefined, t187286, uint32_t(3)); }); set(K_83479, NM(154), t187293, SITE(123263)); t187293; });
(void)({ const Value t187294 = K_83479; const Value t187296 = get(t187294, NM(1313), SITE(123264)); const double t187297 = (num(t187296) * (1.0 - (0.8 * num(k_83480)))); set(t187294, NM(1313), Value(t187297), SITE(123265)); t187297; });
if (truthy(get(K_83479, NM(877), SITE(123266)))) {
(void)({ const Value t187299 = ({ const Value t187298[] = {get(K_83479, NM(877), SITE(123267)), G.CHIR_3457, k_83480}; call(G.mixc6_3447, undefined, t187298, uint32_t(3)); }); set(K_83479, NM(877), t187299, SITE(123268)); t187299; });
}
return undefined;
}
// lerp32 104606
Value w13801(const Call& c) { (void)c;     Value a2_83504 = c[0]; Value b_83505 = c[1]; Value t_83506 = c[2]; 
return listed({({ Value t187354 = element(a2_83504, 0.0); add(t187354, Value((({ Value t187353 = element(b_83505, 0.0); (num(t187353) - num(element(a2_83504, 0.0))); }) * num(t_83506)))); }), ({ Value t187356 = element(a2_83504, 1.0); add(t187356, Value((({ Value t187355 = element(b_83505, 1.0); (num(t187355) - num(element(a2_83504, 1.0))); }) * num(t_83506)))); }), ({ Value t187358 = element(a2_83504, 2.0); add(t187358, Value((({ Value t187357 = element(b_83505, 2.0); (num(t187357) - num(element(a2_83504, 2.0))); }) * num(t_83506)))); })});
}
// family 104816
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83692 = c[0]; Value sc_83693 = c[1]; Value L3_83694 = c[2]; Value i_83695 = c[3]; 
const Value t187626 = T5_83692; needObject(t187626); Value a2_83696 = get(t187626, NM(120), SITE(123409)); Value box10_83697 = get(t187626, NM(107), SITE(123410)); Value m3_83698 = get(i_83695, NM(77), SITE(123411)); Value W9_83699 = G.FAMILY_590; Value c2_83700 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_83701 = add(m3_83698, get(W9_83699, NM(120), SITE(123412))); Value q2_83702 = add(m3_83698, get(W9_83699, NM(121), SITE(123413))); Value acc_83703 = ({ const Value t187627[] = {get(sc_83693, NM(4), SITE(123414)), i_83695}; call(G.capColour_614, undefined, t187627, uint32_t(2)); }); Value y02_83704 = ({ const Value t187628 = W9_83699; ({ const Value t187629[] = {get(W9_83699, NM(898), SITE(123415))}; invoke(t187628, NM(197), SITE(123416), t187629, uint32_t(1)); }); }); Value y12_83705 = ({ const Value t187630 = W9_83699; ({ const Value t187631[] = {get(W9_83699, NM(899), SITE(123417))}; invoke(t187630, NM(197), SITE(123418), t187631, uint32_t(1)); }); }); Value t_83706 = get(W9_83699, NM(147), SITE(123419));
(void)({ const Value t187632 = L3_83694; ({ const Value t187633[] = {({ const Value t187634[] = {p_83701, get(W9_83699, NM(898), SITE(123420)), add(y02_83704, t_83706)}; call(a2_83696, undefined, t187634, uint32_t(3)); }), ({ const Value t187635[] = {p_83701, get(W9_83699, NM(899), SITE(123421)), add(y12_83705, t_83706)}; call(a2_83696, undefined, t187635, uint32_t(3)); }), ({ const Value t187636[] = {q2_83702, get(W9_83699, NM(899), SITE(123422)), add(y12_83705, t_83706)}; call(a2_83696, undefined, t187636, uint32_t(3)); }), ({ const Value t187637[] = {q2_83702, get(W9_83699, NM(898), SITE(123423)), add(y02_83704, t_83706)}; call(a2_83696, undefined, t187637, uint32_t(3)); }), ({ const Value t187638 = sc_83693; ({ const Value t187639[] = {c2_83700}; invoke(t187638, NM(296), SITE(123424), t187639, uint32_t(1)); }); }), Value(3.0)}; invoke(t187632, NM(1650), SITE(123425), t187633, uint32_t(6)); }); });
(void)({ const Value t187640 = L3_83694; ({ const Value t187641[] = {({ const Value t187642[] = {q2_83702, get(W9_83699, NM(898), SITE(123426)), y02_83704}; call(a2_83696, undefined, t187642, uint32_t(3)); }), ({ const Value t187643[] = {q2_83702, get(W9_83699, NM(899), SITE(123427)), y12_83705}; call(a2_83696, undefined, t187643, uint32_t(3)); }), ({ const Value t187644[] = {p_83701, get(W9_83699, NM(899), SITE(123428)), y12_83705}; call(a2_83696, undefined, t187644, uint32_t(3)); }), ({ const Value t187645[] = {p_83701, get(W9_83699, NM(898), SITE(123429)), y02_83704}; call(a2_83696, undefined, t187645, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(160.0)}), Value(G.UNDER2_3476)}; invoke(t187640, NM(1650), SITE(123430), t187641, uint32_t(6)); }); });
(void)({ const Value t187646 = L3_83694; ({ const Value t187647[] = {({ const Value t187648[] = {p_83701, get(W9_83699, NM(898), SITE(123431)), y02_83704}; call(a2_83696, undefined, t187648, uint32_t(3)); }), ({ const Value t187649[] = {p_83701, get(W9_83699, NM(899), SITE(123432)), y12_83705}; call(a2_83696, undefined, t187649, uint32_t(3)); }), ({ const Value t187650[] = {p_83701, get(W9_83699, NM(899), SITE(123433)), add(y12_83705, t_83706)}; call(a2_83696, undefined, t187650, uint32_t(3)); }), ({ const Value t187651[] = {p_83701, get(W9_83699, NM(898), SITE(123434)), add(y02_83704, t_83706)}; call(a2_83696, undefined, t187651, uint32_t(3)); }), acc_83703, Value(3.0)}; invoke(t187646, NM(1650), SITE(123435), t187647, uint32_t(6)); }); });
(void)({ const Value t187652 = L3_83694; ({ const Value t187653[] = {({ const Value t187654[] = {q2_83702, get(W9_83699, NM(899), SITE(123436)), y12_83705}; call(a2_83696, undefined, t187654, uint32_t(3)); }), ({ const Value t187655[] = {q2_83702, get(W9_83699, NM(898), SITE(123437)), y02_83704}; call(a2_83696, undefined, t187655, uint32_t(3)); }), ({ const Value t187656[] = {q2_83702, get(W9_83699, NM(898), SITE(123438)), add(y02_83704, t_83706)}; call(a2_83696, undefined, t187656, uint32_t(3)); }), ({ const Value t187657[] = {q2_83702, get(W9_83699, NM(899), SITE(123439)), add(y12_83705, t_83706)}; call(a2_83696, undefined, t187657, uint32_t(3)); }), acc_83703, Value(3.0)}; invoke(t187652, NM(1650), SITE(123440), t187653, uint32_t(6)); }); });
(void)({ const Value t187658 = L3_83694; ({ const Value t187659[] = {({ const Value t187660[] = {q2_83702, get(W9_83699, NM(898), SITE(123441)), y02_83704}; call(a2_83696, undefined, t187660, uint32_t(3)); }), ({ const Value t187661[] = {p_83701, get(W9_83699, NM(898), SITE(123442)), y02_83704}; call(a2_83696, undefined, t187661, uint32_t(3)); }), ({ const Value t187662[] = {p_83701, get(W9_83699, NM(898), SITE(123443)), add(y02_83704, t_83706)}; call(a2_83696, undefined, t187662, uint32_t(3)); }), ({ const Value t187663[] = {q2_83702, get(W9_83699, NM(898), SITE(123444)), add(y02_83704, t_83706)}; call(a2_83696, undefined, t187663, uint32_t(3)); }), acc_83703, Value(3.0)}; invoke(t187658, NM(1650), SITE(123445), t187659, uint32_t(6)); }); });
for (Walk t187664(listed({Value((-5.6)), Value((-0.8))})); t187664.next();) { Value s3_83716 = t187664.now();
(void)({ const Value t187665[] = {Value((num(add(m3_83698, s3_83716)) - 0.08)), add(add(m3_83698, s3_83716), Value(0.08)), Value((G.P13_3473 - 0.08)), Value((G.P13_3473 + 0.08)), Value(0.15), ({ const Value t187666 = W9_83699; ({ const Value t187667[] = {Value(G.P13_3473)}; invoke(t187666, NM(197), SITE(123446), t187667, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box10_83697, undefined, t187665, uint32_t(7)); });
}
const Value t187669 = ({ const Value t187668[] = {i_83695}; call(G.familyOf_589, undefined, t187668, uint32_t(1)); }); needObject(t187669); Value alp2_83707 = get(t187669, NM(646), SITE(123447)); Value c0_83708 = get(t187669, NM(356), SITE(123448)); Value ridge7_83709 = get(t187669, NM(1095), SITE(123449)); double s2_83710 = (num(m3_83698) - 5.12); Value w_83711 = ({ const Value t187670[] = {c0_83708, Value(0.88)}; call(G.dim4_3474, undefined, t187670, uint32_t(2)); }); double f3_83713 = 27.4; double b_83714 = (f3_83713 + (truthy(alp2_83707) ? 6.95 : 10.5)); double r_83715 = ((f3_83713 + b_83714) / 2.0);
(void)f13823(Value(f3_83713), Value(b_83714), 0.0, 5.95, w_83711, MISSING, L3_83694, a2_83696, s2_83710);
(void)({ const Value t187671 = L3_83694; ({ const Value t187672[] = {({ const Value t187673[] = {Value(s2_83710), Value(f3_83713), Value(5.95)}; call(a2_83696, undefined, t187673, uint32_t(3)); }), ({ const Value t187674[] = {Value(s2_83710), Value(b_83714), Value(5.95)}; call(a2_83696, undefined, t187674, uint32_t(3)); }), ({ const Value t187675[] = {Value(s2_83710), Value(r_83715), Value((num(ridge7_83709) - 0.2))}; call(a2_83696, undefined, t187675, uint32_t(3)); }), ({ const Value t187676[] = {Value(s2_83710), Value(r_83715), Value((num(ridge7_83709) - 0.2))}; call(a2_83696, undefined, t187676, uint32_t(3)); }), w_83711, Value(3.0)}; invoke(t187671, NM(1650), SITE(123450), t187672, uint32_t(6)); }); });
for (Walk t187677((truthy(alp2_83707) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t187677.next();) { Value o_83723 = t187677.now();
{
(void)({ double t187678 = (num(o_83723) - 0.5); Value t187679 = add(o_83723, Value(1.8)); f13823(Value(t187678), t187679, 4.75, 5.75, listed({Value(70.0), Value(99.0), Value(122.0)}), 0.02, L3_83694, a2_83696, s2_83710); });
(void)({ Value t187680 = add(o_83723, Value(1.3)); f13823(o_83723, t187680, 4.75, 5.75, listed({Value(74.0), Value(86.0), Value(94.0)}), 0.04, L3_83694, a2_83696, s2_83710); });
}
}
if (!truthy(alp2_83707)) {
(void)f13823(Value((r_83715 - 0.35)), Value((r_83715 + 0.35)), 7.3, 8.0, listed({Value(74.0), Value(86.0), Value(94.0)}), 0.02, L3_83694, a2_83696, s2_83710);
}
return null;
}
// function 105005
Value w13842(const Call& c) { (void)c;   const Value T5_83860 = c.fn->held_()[0]; const double m3_83866 = num(c.fn->held_()[1]); const Value x_83872 = c.fn->held_()[2]; const double O2_83867 = num(c.fn->held_()[3]);  Value z_83873 = c[0]; 
return ({ const Value t187966 = T5_83860; ({ const Value t187967[] = {add(Value(m3_83866), x_83872), add(Value(O2_83867), z_83873)}; invoke(t187966, NM(665), SITE(123584), t187967, uint32_t(2)); }); });
}
// roofed 105282
Value w13857(const Call& c) { Globals& G = *now_; (void)c;     Value w_83939 = c[0]; Value s2_83940 = c[1]; 
return ({ const Value t188037 = ({ const Value t188036[] = {w_83939, s2_83940}; call(G.near9_3504, undefined, t188036, uint32_t(2)); }); ({ const Value t188038[] = {Value(function(w13858, "", 1, {s2_83940}, 2))}; invoke(t188037, NM(370), SITE(123613), t188038, uint32_t(1)); }); });
}
// function 105438
Value w13877(const Call& c) { (void)c;   const double k_84026 = num(c.fn->held_()[0]);  Value v_84027 = c[0]; 
return Value((num(v_84027) * k_84026));
}
// h4 107930
Value w14058(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_85257 = c.fn->held_()[0]; const Value s2_85256 = c.fn->held_()[1];  Value e_85274 = restArgs(c, 0); 
return ({ Arr* t190911 = array(4); t190911->push(Value(88.0)); t190911->push(n3_85257); t190911->push(add(s2_85256, Value(2.0))); spread(t190911, e_85274); const Value t190911r = call(G.hash_228, undefined, t190911->a, uint32_t(t190911->n)); keep(t190911); t190911r; });
}
// a2 109011
Value f14105(Value s2_85484, Value o_85485, Value h4_85486, Value sc_85477, Value out10_85480, Value at15_85479) { 
Value p_85487 = ({ const Value t191394 = sc_85477; ({ const Value t191395[] = {s2_85484, out10_85480}; invoke(t191394, NM(188), SITE(125401), t191395, uint32_t(2)); }); });
return ({ const Value t191396[] = {p_85487, o_85485, add(get(p_85487, NM(215), SITE(125402)), h4_85486)}; call(at15_85479, undefined, t191396, uint32_t(3)); });
}
Value w14105(const Call& c) { (void)c; const Value sc_85477 = c.fn->held_()[0]; const Value out10_85480 = c.fn->held_()[1]; const Value at15_85479 = c.fn->held_()[2]; return Value(f14105(c[0], c[1], c[2], sc_85477, out10_85480, at15_85479)); }
// narrow 109667
Value w14167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85762 = c[0]; 
if (truthy(({ const Value t191925 = ({ const Value t191924[] = {get(self, NM(4), SITE(125798)), Value((num(s2_85762) - 2.0)), add(s2_85762, Value(2.0))}; call(G.locksNear_2841, undefined, t191924, uint32_t(3)); }); ({ const Value t191926[] = {Value(function(w14168, "", 1, {s2_85762}, 2))}; invoke(t191925, NM(55), SITE(125799), t191926, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_85763 = get(({ const Value t191927 = get(self, NM(4), SITE(125800)); ({ const Value t191928[] = {s2_85762}; invoke(t191927, NM(112), SITE(125801), t191928, uint32_t(1)); }); }), NM(900), SITE(125802));
return ({ const bool t191935 = (((!!truthy(t_85763) && less(s2_85762, get(t_85763, NM(77), SITE(125803)), 1)) && less(s2_85762, get(t_85763, NM(75), SITE(125804)), 0)) && !truthy(({ const Value t191929 = get(t_85763, NM(76), SITE(125805)); ({ const Value t191930[] = {Value(function(w14169, "", 1, {s2_85762}, 2))}; invoke(t191929, NM(55), SITE(125806), t191930, uint32_t(1)); }); }))); t191935 ? Value(t191935) : ({ const Value t191933 = ({ const Value t191931 = get(self, NM(4), SITE(125807)); ({ const Value t191932[] = {Value((num(s2_85762) - 1.0)), add(s2_85762, Value(1.0)), TX(47)}; invoke(t191931, NM(74), SITE(125808), t191932, uint32_t(3)); }); }); ({ const Value t191934[] = {Value(function(w14170, "", 1, {s2_85762}, 2))}; invoke(t191933, NM(55), SITE(125809), t191934, uint32_t(1)); }); }); });
}
// MOUTH 109825
Value w14201(const Call& c) { (void)c;   Box* _Moon_85743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_85930 = c[0]; Value t192145 = c[1]; if (t192145.undef()) t192145 = Value(24.0); Value n3_85931 = t192145; 
Value l_85932 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_85933 = 0.0;
for (; less(Value(j_85933), n3_85931, 2); (j_85933 = (j_85933 + 1.0))) {
(void)({ const Value t192147 = l_85932; ({ const Value t192148[] = {({ const Value t192149 = _Moon_85743->v; ({ const Value t192150[] = {f3_85930, Value((j_85933 / num(n3_85931)))}; invoke(t192149, NM(3193), SITE(125998), t192150, uint32_t(2)); }); })}; invoke(t192147, NM(2), SITE(125999), t192148, uint32_t(1)); }); });
} }
(void)({ const Value t192151 = l_85932; ({ const Value t192152[] = {listed({add(get(f3_85930, NM(1703), SITE(126000)), Value(1.4)), Value((-0.02))})}; invoke(t192151, NM(2), SITE(126001), t192152, uint32_t(1)); }); });
return l_85932;
}
// function 109862
Value w14215(const Call& c) { (void)c;     Value f3_85984 = c[0]; 
return add(get(f3_85984, NM(1703), SITE(126056)), Value(0.8));
}
// rib 110158
Value f14283(Value p_86389, Value q2_86390, double wd_86391, Value col_86392, Value C6_86338, Value d_86317, Value L3_86319) { Globals& G = *now_; 
Value m3_86393 = listed({Value((num(({ Value t192889 = element(p_86389, 0.0); add(t192889, element(q2_86390, 0.0)); })) / 2.0)), Value((num(({ Value t192890 = element(p_86389, 1.0); add(t192890, element(q2_86390, 1.0)); })) / 2.0)), Value((num(({ Value t192891 = element(p_86389, 2.0); add(t192891, element(q2_86390, 2.0)); })) / 2.0))}); Value n3_86394 = f14278(f14276(m3_86393, listed({element(C6_86338, 0.0), Value(({ Value t192892 = element(C6_86338, 1.0); (num(t192892) - (num(get(d_86317, NM(444), SITE(126316))) * 0.4)); })), element(C6_86338, 2.0)}))); Value t_86395 = f14278(f14277(f14276(q2_86390, p_86389), n3_86394)); double h4_86396 = (wd_86391 / 2.0);
(void)f14284(t_86395, col_86392, L3_86319, p_86389, h4_86396, q2_86390);
(void)({ Value t192894 = f14280(n3_86394, t_86395, 0.001); f14284(t192894, ({ const Value t192893[] = {col_86392, Value(0.74)}; call(G.dim10_3650, undefined, t192893, uint32_t(2)); }), L3_86319, p_86389, h4_86396, q2_86390); });
return undefined;
}
// function 110308
Value w14327(const Call& c) { (void)c;   const Value o_86612 = c.fn->held_()[0]; const Value e_86616 = c.fn->held_()[1];  Value f3_86617 = c[0]; 
return add(({ const Value t193157[] = {f3_86617}; call(o_86612, undefined, t193157, uint32_t(1)); }), e_86616);
}
// function 113899
Value w14558(const Call& c) { (void)c;   const Value sc_87547 = c.fn->held_()[0]; const Value out10_87548 = c.fn->held_()[1];  Value X_87553 = c[0]; 
return ({ const Value t194819 = sc_87547; ({ const Value t194820[] = {X_87553, out10_87548}; invoke(t194819, NM(188), SITE(127826), t194820, uint32_t(2)); }); });
}
// put 114257
Value w14580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87595 = c[0]; Value col_87596 = c[1]; Value k_87597 = c[2]; Value t194884 = c[3]; if (t194884.undef()) t194884 = Value(0.0); Value w0_87598 = t194884; Value t194885 = c[4]; if (t194885.undef()) t194885 = Value(0.0); Value w1_87599 = t194885; Value t194886 = c[5]; if (t194886.undef()) t194886 = null; Value c2_87600 = t194886; Value t194887 = c[6]; if (t194887.undef()) t194887 = Value(0.0); Value s2_87601 = t194887; 
if (({ double t194888 = (num(add(get(self, NM(140), SITE(127886)), Value(1.0))) * 28.0); less(Value(t194888), get(get(self, NM(121), SITE(127887)), NM(3180), SITE(127888)), 1); })) {
{
Value b_87604 = ({ const Value t194889[] = {Value((num(get(get(self, NM(121), SITE(127889)), NM(3180), SITE(127890))) * 2.0))}; construct(global(NM(1792), SITE(127891)), t194889, uint32_t(1)); });
(void)({ const Value t194891 = ({ const Value t194890[] = {b_87604}; construct(global(NM(1165), SITE(127892)), t194890, uint32_t(1)); }); ({ const Value t194892[] = {get(self, NM(878), SITE(127893))}; invoke(t194891, NM(194), SITE(127894), t194892, uint32_t(1)); }); });
(void)({ const Value t194893 = b_87604; set(self, NM(121), t194893, SITE(127895)); t194893; });
(void)({ const Value t194895 = ({ const Value t194894[] = {b_87604}; construct(global(NM(528), SITE(127896)), t194894, uint32_t(1)); }); set(self, NM(196), t194895, SITE(127897)); t194895; });
(void)({ const Value t194897 = ({ const Value t194896[] = {b_87604}; construct(global(NM(1165), SITE(127898)), t194896, uint32_t(1)); }); set(self, NM(878), t194897, SITE(127899)); t194897; });
}
}
double i_87602 = (num(get(self, NM(140), SITE(127900))) * 7.0); double j_87603 = ((num(get(self, NM(140), SITE(127901))) * 28.0) + 12.0);
(void)({ Value t194899 = get(self, NM(196), SITE(127902)); ({ const Value t194898 = element(p_87595, 0.0); put(t194899, Value(i_87602), t194898); t194898; }); });
(void)({ Value t194901 = get(self, NM(196), SITE(127903)); ({ const Value t194900 = element(p_87595, 1.0); put(t194901, Value((i_87602 + 1.0)), t194900); t194900; }); });
(void)({ Value t194903 = get(self, NM(196), SITE(127904)); ({ const Value t194902 = element(p_87595, 2.0); put(t194903, Value((i_87602 + 2.0)), t194902); t194902; }); });
(void)({ Value t194906 = get(self, NM(878), SITE(127905)); ({ const Value t194905 = ({ const Value t194904[] = {element(col_87596, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194904, uint32_t(3)); }); put(t194906, Value(j_87603), t194905); t194905; }); });
(void)({ Value t194909 = get(self, NM(878), SITE(127906)); ({ const Value t194908 = ({ const Value t194907[] = {element(col_87596, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194907, uint32_t(3)); }); put(t194909, Value((j_87603 + 1.0)), t194908); t194908; }); });
(void)({ Value t194912 = get(self, NM(878), SITE(127907)); ({ const Value t194911 = ({ const Value t194910[] = {element(col_87596, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194910, uint32_t(3)); }); put(t194912, Value((j_87603 + 2.0)), t194911); t194911; }); });
(void)({ const Value t194913 = k_87597; put(get(self, NM(878), SITE(127908)), Value((j_87603 + 3.0)), t194913); t194913; });
(void)({ const Value t194914 = w0_87598; put(get(self, NM(196), SITE(127909)), Value((i_87602 + 4.0)), t194914); t194914; });
(void)({ const Value t194915 = w1_87599; put(get(self, NM(196), SITE(127910)), Value((i_87602 + 5.0)), t194915); t194915; });
if (truthy(c2_87600)) {
{
(void)({ Value t194918 = get(self, NM(878), SITE(127911)); ({ const Value t194917 = ({ const Value t194916[] = {element(c2_87600, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194916, uint32_t(3)); }); put(t194918, Value((j_87603 + 12.0)), t194917); t194917; }); });
(void)({ Value t194921 = get(self, NM(878), SITE(127912)); ({ const Value t194920 = ({ const Value t194919[] = {element(c2_87600, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194919, uint32_t(3)); }); put(t194921, Value((j_87603 + 13.0)), t194920); t194920; }); });
(void)({ Value t194924 = get(self, NM(878), SITE(127913)); ({ const Value t194923 = ({ const Value t194922[] = {element(c2_87600, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194922, uint32_t(3)); }); put(t194924, Value((j_87603 + 14.0)), t194923); t194923; }); });
(void)({ Value t194927 = get(self, NM(878), SITE(127914)); ({ const double t194926 = ((num(({ const Value t194925[] = {s2_87601, Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t194925, uint32_t(3)); })) * 255.0) + 0.5); put(t194927, Value((j_87603 + 15.0)), Value(t194926)); t194926; }); });
}
} else {
{
(void)({ Value t194934 = get(self, NM(878), SITE(127918)); ({ const double t194933 = ({ Value t194932 = get(self, NM(878), SITE(127917)); ({ const double t194931 = ({ Value t194930 = get(self, NM(878), SITE(127916)); ({ const double t194929 = ({ const double t194928 = 0.0; put(get(self, NM(878), SITE(127915)), Value((j_87603 + 15.0)), Value(t194928)); t194928; }); put(t194930, Value((j_87603 + 14.0)), Value(t194929)); t194929; }); }); put(t194932, Value((j_87603 + 13.0)), Value(t194931)); t194931; }); }); put(t194934, Value((j_87603 + 12.0)), Value(t194933)); t194933; }); });
}
}
({ const Value t194935 = self; const Value t194937 = get(t194935, NM(140), SITE(127919)); const double t194938 = (num(t194937) + 1.0); set(t194935, NM(140), Value(t194938), SITE(127920)); t194938; });
return undefined;
}
// rightAt 114426
Value w14599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87663 = c[0]; Value z_87664 = c[1]; 
return (truthy(get(self, NM(340), SITE(128116))) ? ({ Value t195145 = get(self, NM(4), SITE(128111)); Value t195146 = get(self, NM(78), SITE(128112)); f775(t195145, t195146, X_87663, z_87664, get(self, NM(340), SITE(128113))); }) : ({ const Value t195147 = get(self, NM(78), SITE(128114)); ({ const Value t195148[] = {X_87663, z_87664, Value(1.0), Value(function(w14600, "", 0, {X_87663, z_87664, self}, 2))}; invoke(t195147, NM(3229), SITE(128115), t195148, uint32_t(4)); }); }));
}
// function 114803
Value w14666(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_88075 = c[0]; 
return ({ const Value t196081 = self; ({ const Value t196082[] = {i_88075}; invoke(t196081, NM(956), SITE(128935), t196082, uint32_t(1)); }); });
}
// o 115042
double f14712(Value q2_88263, Value e_88261) { 
return (num(e_88261) * num(add((less(e_88261, Value(0.0), 0) ? get(q2_88263, NM(1688), SITE(129151)) : get(q2_88263, NM(1689), SITE(129152))), Value(0.5))));
}
// post 115194
Value w14741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88358 = c[0]; Value p_88359 = c[1]; Value at15_88360 = c[2]; Value o_88361 = c[3]; Value w_88362 = c[4]; Box* h4_88363 = box(c[5]); Value d_88364 = c[6]; Value col_88365 = c[7]; Value t196466 = c[8]; if (t196466.undef()) t196466 = Value(0.0); Value up6_88366 = t196466; Value t196467 = c[9]; if (t196467.undef()) t196467 = Value(3.0); Value kind3_88367 = t196467; 
if (less(up6_88366, Value(0.0), 2)) {
{
double u_88376 = ({ Value t196470 = up6_88366; Jmin(Jmin(num(t196470), (-0.3)), (num(({ const Value t196468 = self; ({ const Value t196469[] = {p_88359, o_88361}; invoke(t196468, NM(2223), SITE(129367), t196469, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_88363->v = ({ Value t196471 = h4_88363->v; add(t196471, Value((num(up6_88366) - u_88376))); }));
(void)(up6_88366 = Value(u_88376));
}
}
Value y_88368 = ({ Value t196472 = get(p_88359, NM(215), SITE(129368)); add(t196472, up6_88366); }); Value a2_88369 = ({ const Value t196473[] = {p_88359, Value((num(o_88361) - (num(w_88362) / 2.0))), y_88368}; call(at15_88360, undefined, t196473, uint32_t(3)); }); Value b_88370 = ({ const Value t196474[] = {p_88359, add(o_88361, Value((num(w_88362) / 2.0))), y_88368}; call(at15_88360, undefined, t196474, uint32_t(3)); }); double dx_88371 = (num(get(p_88359, NM(140), SITE(129369))) * num(d_88364)); double dz_88372 = ((-num(get(p_88359, NM(154), SITE(129370)))) * num(d_88364));
(void)({ const Value t196475 = L3_88358; ({ const Value t196476[] = {a2_88369, b_88370, f14742(b_88370, h4_88363), f14742(a2_88369, h4_88363), f14744(col_88365, (equal(kind3_88367, Value(2.0)) ? 1.0 : 0.86)), kind3_88367}; invoke(t196475, NM(1650), SITE(129371), t196476, uint32_t(6)); }); });
if (less(o_88361, Value(0.0), 1)) {
(void)({ const Value t196477 = L3_88358; ({ const Value t196478[] = {f14743(a2_88369, dx_88371, dz_88372), a2_88369, f14742(a2_88369, h4_88363), f14742(f14743(a2_88369, dx_88371, dz_88372), h4_88363), f14744(col_88365, (equal(kind3_88367, Value(2.0)) ? 1.0 : 0.72)), kind3_88367}; invoke(t196477, NM(1650), SITE(129372), t196478, uint32_t(6)); }); });
} else {
(void)({ const Value t196479 = L3_88358; ({ const Value t196480[] = {b_88370, f14743(b_88370, dx_88371, dz_88372), f14742(f14743(b_88370, dx_88371, dz_88372), h4_88363), f14742(b_88370, h4_88363), f14744(col_88365, (equal(kind3_88367, Value(2.0)) ? 1.0 : 0.72)), kind3_88367}; invoke(t196479, NM(1650), SITE(129373), t196480, uint32_t(6)); }); });
}
(void)({ const Value t196481 = L3_88358; ({ const Value t196482[] = {f14742(a2_88369, h4_88363), f14742(b_88370, h4_88363), f14742(f14743(b_88370, dx_88371, dz_88372), h4_88363), f14742(f14743(a2_88369, dx_88371, dz_88372), h4_88363), f14744(col_88365, 1.06), kind3_88367}; invoke(t196481, NM(1650), SITE(129374), t196482, uint32_t(6)); }); });
if (less(up6_88366, Value(0.0), 1)) {
(void)({ const Value t196483 = L3_88358; ({ const Value t196484[] = {f14743(a2_88369, dx_88371, dz_88372), f14743(b_88370, dx_88371, dz_88372), b_88370, a2_88369, f14744(col_88365, 0.5), kind3_88367}; invoke(t196483, NM(1650), SITE(129375), t196484, uint32_t(6)); }); });
}
return undefined;
}
// back 115310
Value w14761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88496 = c[0]; Value m3_88497 = c[1]; 
return ({ Obj* t196742 = object(3); copyInto(t196742, p_88496); t196742->put(NM(7), Value(({ Value t196743 = get(p_88496, NM(7), SITE(129527)); (num(t196743) - (num(get(p_88496, NM(140), SITE(129528))) * num(m3_88497))); }))); t196742->put(NM(133), ({ Value t196744 = get(p_88496, NM(133), SITE(129529)); add(t196744, Value((num(get(p_88496, NM(154), SITE(129530))) * num(m3_88497)))); })); Value{t196742}; });
}
// Q4 115352
Value f14779(Value X_88559, double off3_88560, Value h4_88561, Value C6_88513, Value at15_88505, Value o_88546, Value side7_88525, Box* gb_88541, Value g_88539, Box* ga_88540, Value to_88542) { 
Value p_88562 = ({ const Value t196913[] = {X_88559}; call(C6_88513, undefined, t196913, uint32_t(1)); }); Value u_88563 = f14776(X_88559, gb_88541, g_88539, ga_88540);
return ({ const Value t196914[] = {p_88562, ({ Value t196916 = ({ const Value t196915[] = {p_88562}; call(o_88546, undefined, t196915, uint32_t(1)); }); add(t196916, Value((num(side7_88525) * off3_88560))); }), Value(({ Value t196918 = ({ Value t196917 = get(p_88562, NM(215), SITE(129679)); add(t196917, Value((num(add(h4_88561, Value(f14778(X_88559, g_88539, to_88542)))) * num(u_88563)))); }); (num(t196918) - (less(u_88563, Value(0.999), 0) ? (0.3 * (1.0 - num(u_88563))) : 0.0)); }))}; call(at15_88505, undefined, t196914, uint32_t(3)); });
}
// function 115724
Value w14838(const Call& c) { (void)c;   const Value i_88899 = c.fn->held_()[0];   
return Value(({ Value t197880 = get(i_88899, NM(109), SITE(130781)); (num(t197880) * (num(get(i_88899, NM(133), SITE(130782))) - 30.0)); }));
}
// function 115724
Value w14839(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_88899 = c.fn->held_()[0];  Value p2_88950 = c[0]; Value o_88951 = c[1]; Value X_88952 = c[2]; 
return ({ const Value t197881 = self; ({ const Value t197882[] = {p2_88950, get(i_88899, NM(109), SITE(130783)), Value(std::fabs(num(o_88951))), X_88952}; invoke(t197881, NM(1194), SITE(130784), t197882, uint32_t(4)); }); });
}
// function 115787
Value w14846(const Call& c) { (void)c;   const Value feet4_88972 = c.fn->held_()[0];  Value m4_88990 = c[0]; 
return element(feet4_88972, m4_88990);
}
// sec 118055
Value w14992(const Call& c) { (void)c;     Value p_89857 = restArgs(c, 0); 
Value o_89858 = Value(array());
(void)({ const Value t199623 = p_89857; ({ const Value t199624[] = {Value(function(w14993, "", 2, {p_89857, o_89858}, 2))}; invoke(t199623, NM(21), SITE(132468), t199624, uint32_t(1)); }); });
return o_89858;
}
// nose 118313
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89931 = c[0]; 
Value d_89932 = ({ const Value t199777[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3900, undefined, t199777, uint32_t(5)); });
(void)({ const Value t199778[] = {P15_89931, d_89932, Value(50.0), Value(72.0)}; call(G.hole2_3925, undefined, t199778, uint32_t(4)); });
(void)({ const Value t199779[] = {P15_89931, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2577), Value(0.5)}; call(G.slats_3924, undefined, t199779, uint32_t(8)); });
(void)({ const Value t199780 = P15_89931; ({ const Value t199781[] = {d_89932, Value(1.0), TX(1476), Value(0.8)}; invoke(t199780, NM(198), SITE(132520), t199781, uint32_t(4)); }); });
(void)f4834(P15_89931, TX(202), Value(58.0), 61.0, 8.4, TX(1476), undefined);
(void)({ const Value t199782 = P15_89931; ({ const Value t199783[] = {TX(1905), ({ const Value t199784[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3900, undefined, t199784, uint32_t(5)); })}; invoke(t199782, NM(272), SITE(132521), t199783, uint32_t(2)); }); });
(void)({ const Value t199785 = P15_89931; ({ const Value t199786[] = {({ const Value t199787[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3900, undefined, t199787, uint32_t(4)); }), TX(2555)}; invoke(t199785, NM(121), SITE(132522), t199786, uint32_t(2)); }); });
return undefined;
}
// nose 121256
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90447 = c[0]; 
{ double x_90448 = 14.0;
for (; (x_90448 < 116.0); (void)(x_90448 = (x_90448 + 25.0))) {
(void)({ const Value t202786 = P15_90447; ({ const Value t202787[] = {glue({TX(1694), Value(x_90448), TX(9131), ({ const Value t202788[] = {Value((x_90448 * 1.07))}; call(G.N4_3897, undefined, t202788, uint32_t(1)); }), TX(9132)}), Value(3.0), TX(1470), Value(0.8)}; invoke(t202786, NM(1847), SITE(133393), t202787, uint32_t(4)); }); });
} }
(void)({ const Value t202789 = P15_90447; ({ const Value t202790[] = {({ const Value t202791[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3900, undefined, t202791, uint32_t(5)); }), TX(1409)}; invoke(t202789, NM(196), SITE(133394), t202790, uint32_t(2)); }); });
return undefined;
}
// lid 121536
Value w15257(const Call& c) { (void)c;     Value P15_90498 = c[0]; 
(void)({ const Value t203123 = P15_90498; ({ const Value t203124[] = {TX(9150), TX(2607), Value(0.92)}; invoke(t203123, NM(196), SITE(133498), t203124, uint32_t(3)); }); });
(void)({ const Value t203125 = P15_90498; ({ const Value t203126[] = {TX(9151), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t203125, NM(196), SITE(133499), t203126, uint32_t(3)); }); });
return undefined;
}
// nose 122466
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90678 = c[0]; 
(void)({ Value t204357 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4855(P15_90678, t204357, TX(12), made(SHAPE(2123), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t204358 = P15_90678; ({ const Value t204359[] = {({ const Value t204360[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3899, undefined, t204360, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t204358, NM(1848), SITE(133919), t204359, uint32_t(4)); }); });
(void)({ const Value t204361[] = {P15_90678, TX(202), ({ const Value t204362[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3899, undefined, t204362, uint32_t(4)); })}; call(G.strip2_4017, undefined, t204361, uint32_t(3)); });
(void)({ const Value t204363[] = {P15_90678, TX(1905), ({ const Value t204364[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3900, undefined, t204364, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204363, uint32_t(3)); });
(void)({ const Value t204365 = P15_90678; ({ const Value t204366[] = {({ const Value t204367[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3900, undefined, t204367, uint32_t(5)); }), TX(2607)}; invoke(t204365, NM(196), SITE(133920), t204366, uint32_t(2)); }); });
return undefined;
}
// dash 123401
Value w15396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90889 = c[0]; 
(void)({ const Value t205601 = P15_90889; ({ const Value t205602[] = {({ const Value t205603[] = {TX(9424)}; call(G.s_4029, undefined, t205603, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t205601, NM(196), SITE(134313), t205602, uint32_t(2)); }); });
(void)({ const Value t205604 = P15_90889; ({ const Value t205605[] = {({ const Value t205606[] = {TX(9425)}; call(G.s_4029, undefined, t205606, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t205604, NM(251), SITE(134314), t205605, uint32_t(4)); }); });
(void)({ const Value t205607 = P15_90889; ({ const Value t205608[] = {({ const Value t205609[] = {TX(9426)}; call(G.s_4029, undefined, t205609, uint32_t(1)); }), TX(2594)}; invoke(t205607, NM(196), SITE(134315), t205608, uint32_t(2)); }); });
(void)({ const Value t205610 = P15_90889; ({ const Value t205611[] = {({ const Value t205612[] = {TX(9426)}; call(G.s_4029, undefined, t205612, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t205610, NM(251), SITE(134316), t205611, uint32_t(4)); }); });
(void)({ const Value t205613 = P15_90889; ({ const Value t205614[] = {({ const Value t205615[] = {TX(9427)}; call(G.s_4029, undefined, t205615, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t205613, NM(198), SITE(134317), t205614, uint32_t(4)); }); });
(void)({ const Value t205616 = P15_90889; ({ const Value t205617[] = {({ const Value t205618[] = {TX(9428)}; call(G.s_4029, undefined, t205618, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t205616, NM(198), SITE(134318), t205617, uint32_t(4)); }); });
(void)({ const Value t205619 = P15_90889; ({ const Value t205620[] = {({ const Value t205621[] = {TX(9429)}; call(G.s_4029, undefined, t205621, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t205619, NM(196), SITE(134319), t205620, uint32_t(2)); }); });
(void)({ const Value t205622 = P15_90889; ({ const Value t205623[] = {({ const Value t205624[] = {TX(9430)}; call(G.s_4029, undefined, t205624, uint32_t(1)); }), TX(1477)}; invoke(t205622, NM(196), SITE(134320), t205623, uint32_t(2)); }); });
{ double y_90891 = (-23.4);
for (; (y_90891 > (-36.0)); (void)(y_90891 = (y_90891 - 2.1))) {
(void)({ const Value t205626 = P15_90889; ({ const Value t205627[] = {glue({TX(9431), Value(y_90891), TX(2547), Value((45.0 + (((-23.0) - y_90891) * 0.24))), TX(1), Value((y_90891 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t205626, NM(198), SITE(134321), t205627, uint32_t(4)); }); });
} }
(void)({ const Value t205628 = P15_90889; ({ const Value t205629[] = {({ const Value t205630[] = {TX(9432)}; call(G.s_4029, undefined, t205630, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t205628, NM(196), SITE(134322), t205629, uint32_t(2)); }); });
(void)({ const Value t205631 = P15_90889; ({ const Value t205632[] = {({ const Value t205633[] = {TX(9433)}; call(G.s_4029, undefined, t205633, uint32_t(1)); }), TX(1477)}; invoke(t205631, NM(196), SITE(134323), t205632, uint32_t(2)); }); });
{ double q2_90892 = 0.0;
for (; (q2_90892 < 4.0); (q2_90892 = (q2_90892 + 1.0))) {
(void)({ const Value t205635 = P15_90889; ({ const Value t205636[] = {glue({TX(1694), Value((69.8 - (q2_90892 * 0.7))), TX(1), Value(((-40.0) - (q2_90892 * 1.9))), TX(2547), Value((76.0 - (q2_90892 * 1.5))), TX(1), Value(((-40.4) - (q2_90892 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t205635, NM(198), SITE(134324), t205636, uint32_t(4)); }); });
} }
(void)({ const Value t205637 = P15_90889; ({ const Value t205638[] = {({ const Value t205639[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4032, undefined, t205639, uint32_t(3)); }), TX(1477)}; invoke(t205637, NM(196), SITE(134325), t205638, uint32_t(2)); }); });
(void)({ const Value t205640 = P15_90889; ({ const Value t205641[] = {({ const Value t205642[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4032, undefined, t205642, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t205640, NM(198), SITE(134326), t205641, uint32_t(4)); }); });
(void)({ const Value t205643 = P15_90889; ({ const Value t205644[] = {({ const Value t205645[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring4_4032, undefined, t205645, uint32_t(3)); }), TX(1477)}; invoke(t205643, NM(196), SITE(134327), t205644, uint32_t(2)); }); });
Value H6_90890 = ({ const Value t205646[] = {TX(9434)}; call(G.m_4030, undefined, t205646, uint32_t(1)); });
(void)({ const Value t205647 = P15_90889; ({ const Value t205648[] = {H6_90890, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t205647, NM(196), SITE(134328), t205648, uint32_t(2)); }); });
(void)({ const Value t205649 = P15_90889; ({ const Value t205650[] = {({ const Value t205651[] = {TX(9435)}; call(G.s_4029, undefined, t205651, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t205649, NM(198), SITE(134329), t205650, uint32_t(4)); }); });
(void)({ const Value t205652 = P15_90889; ({ const Value t205653[] = {({ const Value t205654[] = {TX(9436)}; call(G.s_4029, undefined, t205654, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t205652, NM(1847), SITE(134330), t205653, uint32_t(4)); }); });
(void)({ const Value t205655 = P15_90889; ({ const Value t205656[] = {({ const Value t205657[] = {TX(9437)}; call(G.s_4029, undefined, t205657, uint32_t(1)); }), TX(1477)}; invoke(t205655, NM(121), SITE(134331), t205656, uint32_t(2)); }); });
(void)({ const Value t205658 = P15_90889; ({ const Value t205659[] = {({ const Value t205660[] = {TX(9438)}; call(G.s_4029, undefined, t205660, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t205658, NM(121), SITE(134332), t205659, uint32_t(2)); }); });
(void)({ const Value t205661 = P15_90889; ({ const Value t205662[] = {({ const Value t205663[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring4_4032, undefined, t205663, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t205661, NM(196), SITE(134333), t205662, uint32_t(2)); }); });
(void)({ const Value t205664 = P15_90889; ({ const Value t205665[] = {({ const Value t205666[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring4_4032, undefined, t205666, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t205664, NM(198), SITE(134334), t205665, uint32_t(4)); }); });
(void)({ const Value t205667 = P15_90889; ({ const Value t205668[] = {({ const Value t205669[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring4_4032, undefined, t205669, uint32_t(3)); }), TX(1477)}; invoke(t205667, NM(196), SITE(134335), t205668, uint32_t(2)); }); });
(void)({ const Value t205670 = P15_90889; ({ const Value t205671[] = {({ const Value t205672[] = {TX(9439)}; call(G.s_4029, undefined, t205672, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t205670, NM(196), SITE(134336), t205671, uint32_t(2)); }); });
(void)({ const Value t205673 = P15_90889; ({ const Value t205674[] = {({ const Value t205675[] = {TX(9440)}; call(G.s_4029, undefined, t205675, uint32_t(1)); }), TX(1477)}; invoke(t205673, NM(196), SITE(134337), t205674, uint32_t(2)); }); });
{ double y_90893 = (-27.0);
for (; (y_90893 > (-36.6)); (void)(y_90893 = (y_90893 - 2.1))) {
(void)({ const Value t205677 = P15_90889; ({ const Value t205678[] = {glue({TX(9441), Value(y_90893), TX(9442), Value((y_90893 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t205677, NM(198), SITE(134338), t205678, uint32_t(4)); }); });
} }
(void)({ const Value t205679 = P15_90889; ({ const Value t205680[] = {({ const Value t205681[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4033, undefined, t205681, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t205679, NM(196), SITE(134339), t205680, uint32_t(2)); }); });
(void)({ const Value t205682 = P15_90889; ({ const Value t205683[] = {({ const Value t205684[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4033, undefined, t205684, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t205682, NM(198), SITE(134340), t205683, uint32_t(4)); }); });
for (Walk t205685(listed({Value((-42.6)), Value((-33.6))})); t205685.next();) { Value x_90894 = t205685.now();
{
(void)({ const Value t205686 = P15_90889; ({ const Value t205687[] = {({ const Value t205688[] = {x_90894, Value((-47.0)), Value(3.0)}; call(G.ring4_4032, undefined, t205688, uint32_t(3)); }), TX(1477)}; invoke(t205686, NM(196), SITE(134341), t205687, uint32_t(2)); }); });
(void)({ const Value t205689 = P15_90889; ({ const Value t205690[] = {({ const Value t205691[] = {x_90894, Value((-47.0)), Value(3.0)}; call(G.ring4_4032, undefined, t205691, uint32_t(3)); }), Value(0.45), TX(2594), Value(0.7)}; invoke(t205689, NM(198), SITE(134342), t205690, uint32_t(4)); }); });
}
}
(void)({ const Value t205692 = P15_90889; ({ const Value t205693[] = {({ const Value t205694[] = {TX(9443)}; call(G.s_4029, undefined, t205694, uint32_t(1)); }), TX(1477)}; invoke(t205692, NM(196), SITE(134343), t205693, uint32_t(2)); }); });
(void)({ const Value t205695 = P15_90889; ({ const Value t205696[] = {({ const Value t205697[] = {TX(9444)}; call(G.s_4029, undefined, t205697, uint32_t(1)); }), TX(1477)}; invoke(t205695, NM(196), SITE(134344), t205696, uint32_t(2)); }); });
(void)({ const Value t205698 = P15_90889; ({ const Value t205699[] = {({ const Value t205700[] = {TX(9445)}; call(G.s_4029, undefined, t205700, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t205698, NM(196), SITE(134345), t205699, uint32_t(2)); }); });
return undefined;
}
// bonnet 123567
Value w15400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90913 = c[0]; 
Value d_90914 = ({ const Value t205974[] = {TX(9511)}; call(G.s_4029, undefined, t205974, uint32_t(1)); });
(void)({ const Value t205975 = P15_90913; ({ const Value t205976[] = {d_90914}; invoke(t205975, NM(196), SITE(134444), t205976, uint32_t(1)); }); });
(void)({ const Value t205977 = P15_90913; ({ const Value t205978[] = {d_90914, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t205977, NM(251), SITE(134445), t205978, uint32_t(4)); }); });
(void)({ const Value t205979 = P15_90913; ({ const Value t205980[] = {({ const Value t205981[] = {TX(9512)}; call(G.s_4029, undefined, t205981, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t205979, NM(198), SITE(134446), t205980, uint32_t(4)); }); });
(void)({ const Value t205982 = P15_90913; ({ const Value t205983[] = {({ const Value t205984[] = {TX(9513)}; call(G.s_4029, undefined, t205984, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t205982, NM(198), SITE(134447), t205983, uint32_t(4)); }); });
return undefined;
}
// rear 123830
Value w15410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90976 = c[0]; 
Value B13_90977 = ({ const Value t206505[] = {G.S46_4044, TX(9629)}; call(G.hull4_4031, undefined, t206505, uint32_t(2)); });
(void)({ const Value t206506 = P15_90976; ({ const Value t206507[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t206506, NM(568), SITE(134627), t206507, uint32_t(3)); }); });
(void)({ const Value t206508 = P15_90976; ({ const Value t206509[] = {({ const Value t206510[] = {TX(9630)}; call(G.m_4030, undefined, t206510, uint32_t(1)); }), TX(1477)}; invoke(t206508, NM(196), SITE(134628), t206509, uint32_t(2)); }); });
(void)({ const Value t206511 = P15_90976; ({ const Value t206512[] = {B13_90977}; invoke(t206511, NM(196), SITE(134629), t206512, uint32_t(1)); }); });
(void)({ const Value t206513[] = {P15_90976, B13_90977, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_4034, undefined, t206513, uint32_t(6)); });
(void)({ const Value t206514[] = {P15_90976, B13_90977, Value(112.0), Value(126.0), TX(1409), Value(0.16)}; call(G.band4_4035, undefined, t206514, uint32_t(6)); });
Value K_90978 = ({ const Value t206515[] = {TX(9631)}; call(G.m_4030, undefined, t206515, uint32_t(1)); });
(void)({ const Value t206516 = P15_90976; ({ const Value t206517[] = {K_90978, TX(1477)}; invoke(t206516, NM(196), SITE(134630), t206517, uint32_t(2)); }); });
(void)({ const Value t206518 = P15_90976; ({ const Value t206519[] = {({ const Value t206520[] = {TX(9632)}; call(G.m_4030, undefined, t206520, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1464)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t206518, NM(251), SITE(134631), t206519, uint32_t(4)); }); });
(void)({ const Value t206521 = P15_90976; ({ const Value t206522[] = {({ const Value t206523[] = {TX(9633)}; call(G.s_4029, undefined, t206523, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t206521, NM(1847), SITE(134632), t206522, uint32_t(4)); }); });
{ double i_90983 = 0.0;
for (; (i_90983 < 9.0); (i_90983 = (i_90983 + 1.0))) {
{
double f3_90984 = (i_90983 / 9.0); double x_90985 = ((50.6 - (f3_90984 * 9.6)) - ((f3_90984 * f3_90984) * 1.2)); double y_90986 = (95.4 + (f3_90984 * 22.0));
(void)({ const Value t206525 = P15_90976; ({ const Value t206526[] = {({ const Value t206527[] = {glue({Value(x_90985), TX(1), Value(y_90986), TX(9318), Value((x_90985 + 4.6)), TX(1), Value((y_90986 + 0.4)), TX(9318), Value((x_90985 + 3.9)), TX(1), Value((y_90986 + 1.7)), TX(9318), Value((x_90985 - 0.6)), TX(1), Value((y_90986 + 1.4)), TX(9319)})}; call(G.s_4029, undefined, t206527, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t206525, NM(121), SITE(134633), t206526, uint32_t(2)); }); });
}
} }
(void)({ const Value t206528 = P15_90976; ({ const Value t206529[] = {({ const Value t206530[] = {TX(9634)}; call(G.m_4030, undefined, t206530, uint32_t(1)); }), TX(1477)}; invoke(t206528, NM(196), SITE(134634), t206529, uint32_t(2)); }); });
(void)({ const Value t206531 = P15_90976; ({ const Value t206532[] = {TX(1475), ({ const Value t206533[] = {TX(9635)}; call(G.m_4030, undefined, t206533, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t206531, NM(272), SITE(134635), t206532, uint32_t(3)); }); });
(void)({ const Value t206534 = P15_90976; ({ const Value t206535[] = {({ const Value t206536[] = {TX(9636)}; call(G.s_4029, undefined, t206536, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206534, NM(1848), SITE(134636), t206535, uint32_t(4)); }); });
(void)({ const Value t206537 = P15_90976; ({ const Value t206538[] = {({ const Value t206539[] = {TX(9637)}; call(G.m_4030, undefined, t206539, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.55), TX(1470), Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t206537, NM(251), SITE(134637), t206538, uint32_t(4)); }); });
(void)({ const Value t206540 = P15_90976; ({ const Value t206541[] = {({ const Value t206542[] = {TX(9638)}; call(G.s_4029, undefined, t206542, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t206540, NM(1847), SITE(134638), t206541, uint32_t(4)); }); });
Value G17_90979 = ({ const Value t206543[] = {TX(9639)}; call(G.m_4030, undefined, t206543, uint32_t(1)); });
(void)({ const Value t206544 = P15_90976; ({ const Value t206545[] = {G17_90979, TX(1477)}; invoke(t206544, NM(196), SITE(134639), t206545, uint32_t(2)); }); });
{ double x_90987 = 1.3;
for (; (x_90987 < 40.0); (void)(x_90987 = (x_90987 + 2.6))) {
(void)({ const Value t206547 = P15_90976; ({ const Value t206548[] = {glue({TX(1694), ({ const Value t206549[] = {Value(x_90987)}; call(G.n2_4027, undefined, t206549, uint32_t(1)); }), TX(9640), ({ const Value t206550[] = {Value((x_90987 - 0.7))}; call(G.n2_4027, undefined, t206550, uint32_t(1)); }), TX(8971)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t206547, NM(1847), SITE(134640), t206548, uint32_t(4)); }); });
} }
(void)({ const Value t206551 = P15_90976; ({ const Value t206552[] = {({ const Value t206553[] = {TX(9641)}; call(G.s_4029, undefined, t206553, uint32_t(1)); }), Value(0.4), TX(1409), Value(0.5)}; invoke(t206551, NM(198), SITE(134641), t206552, uint32_t(4)); }); });
(void)({ const Value t206554 = P15_90976; ({ const Value t206555[] = {({ const Value t206556[] = {TX(9642)}; call(G.s_4029, undefined, t206556, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t206554, NM(198), SITE(134642), t206555, uint32_t(4)); }); });
Value L3_90980 = TX(9643);
(void)({ const Value t206557 = P15_90976; ({ const Value t206558[] = {({ const Value t206559[] = {L3_90980}; call(G.s_4029, undefined, t206559, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t206557, NM(121), SITE(134643), t206558, uint32_t(2)); }); });
(void)({ const Value t206560 = P15_90976; ({ const Value t206561[] = {({ const Value t206562[] = {L3_90980}; call(G.s_4029, undefined, t206562, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t206560, NM(1848), SITE(134644), t206561, uint32_t(4)); }); });
(void)({ const Value t206563 = P15_90976; ({ const Value t206564[] = {({ const Value t206565[] = {L3_90980}; call(G.s_4029, undefined, t206565, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.85)}; invoke(t206563, NM(1847), SITE(134645), t206564, uint32_t(4)); }); });
(void)({ const Value t206566 = P15_90976; ({ const Value t206567[] = {TX(182), ({ const Value t206568[] = {TX(9644)}; call(G.s_4029, undefined, t206568, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t206566, NM(272), SITE(134646), t206567, uint32_t(3)); }); });
for (Walk t206569(listed({Value(60.4), Value(73.4)})); t206569.next();) { Value x_90988 = t206569.now();
{
(void)({ const Value t206570 = P15_90976; ({ const Value t206571[] = {({ const Value t206572[] = {glue({Value((num(x_90988) - 5.0)), TX(9645), add(x_90988, Value(4.6)), TX(9645), add(x_90988, Value(5.6)), TX(9646), add(x_90988, Value(4.0)), TX(9647), Value((num(x_90988) - 4.0)), TX(9648), Value((num(x_90988) - 5.4)), TX(9649)})}; call(G.s_4029, undefined, t206572, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t206570, NM(121), SITE(134647), t206571, uint32_t(2)); }); });
(void)({ const Value t206573 = P15_90976; ({ const Value t206574[] = {TX(4933), ({ const Value t206575[] = {glue({Value((num(x_90988) - 3.6)), TX(9650), add(x_90988, Value(3.4)), TX(9650), add(x_90988, Value(4.0)), TX(9651), add(x_90988, Value(2.8)), TX(9652), Value((num(x_90988) - 2.8)), TX(9653), Value((num(x_90988) - 3.8)), TX(9654)})}; call(G.s_4029, undefined, t206575, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t206573, NM(272), SITE(134648), t206574, uint32_t(3)); }); });
(void)({ const Value t206576 = P15_90976; ({ const Value t206577[] = {({ const Value t206578[] = {glue({Value((num(x_90988) - 1.9)), TX(9655), add(x_90988, Value(1.8)), TX(9655), add(x_90988, Value(1.8)), TX(9656), Value((num(x_90988) - 1.8)), TX(9657)})}; call(G.s_4029, undefined, t206578, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t206576, NM(121), SITE(134649), t206577, uint32_t(2)); }); });
}
}
(void)({ const Value t206579 = P15_90976; ({ const Value t206580[] = {TX(1905), ({ const Value t206581[] = {TX(9658)}; call(G.s_4029, undefined, t206581, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t206579, NM(272), SITE(134650), t206580, uint32_t(3)); }); });
(void)({ const Value t206582 = P15_90976; ({ const Value t206583[] = {TX(2569), ({ const Value t206584[] = {TX(9659)}; call(G.s_4029, undefined, t206584, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t206582, NM(272), SITE(134651), t206583, uint32_t(3)); }); });
Value D10_90981 = ({ const Value t206585[] = {TX(9660)}; call(G.m_4030, undefined, t206585, uint32_t(1)); });
(void)({ const Value t206586 = P15_90976; ({ const Value t206587[] = {D10_90981, TX(1477)}; invoke(t206586, NM(196), SITE(134652), t206587, uint32_t(2)); }); });
(void)({ const Value t206588 = P15_90976; ({ const Value t206589[] = {D10_90981, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t206588, NM(251), SITE(134653), t206589, uint32_t(4)); }); });
(void)({ const Value t206590 = P15_90976; ({ const Value t206591[] = {({ const Value t206592[] = {TX(9661)}; call(G.s_4029, undefined, t206592, uint32_t(1)); }), Value(0.6), TX(1476), Value(0.8)}; invoke(t206590, NM(198), SITE(134654), t206591, uint32_t(4)); }); });
(void)({ const Value t206593 = P15_90976; ({ const Value t206594[] = {({ const Value t206595[] = {TX(9662)}; call(G.s_4029, undefined, t206595, uint32_t(1)); }), Value(0.45), TX(1409), Value(0.4)}; invoke(t206593, NM(1847), SITE(134655), t206594, uint32_t(4)); }); });
(void)({ const Value t206596 = P15_90976; ({ const Value t206597[] = {({ const Value t206598[] = {TX(9663)}; call(G.s_4029, undefined, t206598, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t206596, NM(121), SITE(134656), t206597, uint32_t(2)); }); });
{ double y_90989 = 45.0;
for (; (y_90989 < 65.0); (void)(y_90989 = (y_90989 + 2.1))) {
(void)({ const Value t206600 = P15_90976; ({ const Value t206601[] = {glue({TX(1694), ({ const Value t206602[] = {Value((42.6 + ((y_90989 - 43.0) * 0.14)))}; call(G.n2_4027, undefined, t206602, uint32_t(1)); }), TX(1), ({ const Value t206603[] = {Value(y_90989)}; call(G.n2_4027, undefined, t206603, uint32_t(1)); }), TX(9354), ({ const Value t206604[] = {Value((80.0 + ((y_90989 - 45.0) * 0.36)))}; call(G.n2_4027, undefined, t206604, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t206600, NM(1847), SITE(134657), t206601, uint32_t(4)); }); });
} }
{ double x_90990 = 46.0;
for (; (x_90990 < 85.0); (void)(x_90990 = (x_90990 + 2.6))) {
(void)({ const Value t206606 = P15_90976; ({ const Value t206607[] = {glue({TX(1694), ({ const Value t206608[] = {Value(x_90990)}; call(G.n2_4027, undefined, t206608, uint32_t(1)); }), TX(9664), ({ const Value t206609[] = {Value((x_90990 + 1.6))}; call(G.n2_4027, undefined, t206609, uint32_t(1)); }), TX(9665)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t206606, NM(1847), SITE(134658), t206607, uint32_t(4)); }); });
} }
for (Walk t206610(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t206610.next();) { const Value t206611 = listOf(t206610.now()); Value y_90991 = element(t206611, 0.0); Value a2_90992 = element(t206611, 1.0); Value b_90993 = element(t206611, 2.0);
{
(void)({ const Value t206612 = P15_90976; ({ const Value t206613[] = {({ const Value t206614[] = {glue({a2_90992, TX(1), y_90991, TX(9318), b_90993, TX(1), add(y_90991, Value(0.5)), TX(9318), Value((num(b_90993) - 0.6)), TX(1), Value((num(y_90991) - 1.7)), TX(9318), Value((num(a2_90992) - 0.3)), TX(1), Value((num(y_90991) - 1.9)), TX(9319)})}; call(G.s_4029, undefined, t206614, uint32_t(1)); }), Value((num(y_90991) - 2.0)), add(y_90991, Value(0.5)), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t206612, NM(1848), SITE(134659), t206613, uint32_t(4)); }); });
}
}
(void)({ const Value t206615 = P15_90976; ({ const Value t206616[] = {({ const Value t206617[] = {TX(9666)}; call(G.m_4030, undefined, t206617, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t206615, NM(196), SITE(134660), t206616, uint32_t(2)); }); });
(void)({ const Value t206618 = P15_90976; ({ const Value t206619[] = {({ const Value t206620[] = {TX(9666)}; call(G.m_4030, undefined, t206620, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t206618, NM(251), SITE(134661), t206619, uint32_t(4)); }); });
(void)({ const Value t206621 = P15_90976; ({ const Value t206622[] = {({ const Value t206623[] = {TX(9667)}; call(G.s_4029, undefined, t206623, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t206621, NM(1847), SITE(134662), t206622, uint32_t(4)); }); });
(void)({ const Value t206624 = P15_90976; ({ const Value t206625[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t206624, NM(600), SITE(134663), t206625, uint32_t(4)); }); });
(void)({ const Value t206626 = P15_90976; ({ const Value t206627[] = {({ const Value t206628[] = {TX(9668)}; call(G.m_4030, undefined, t206628, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1470), Value(0.12)}), listed({Value(0.85), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.38)})})}; invoke(t206626, NM(251), SITE(134664), t206627, uint32_t(4)); }); });
(void)({ const Value t206629 = P15_90976; ({ const Value t206630[] = {({ const Value t206631[] = {TX(9669)}; call(G.s_4029, undefined, t206631, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t206629, NM(1847), SITE(134665), t206630, uint32_t(4)); }); });
(void)({ const Value t206632 = P15_90976; ({ const Value t206633[] = {({ const Value t206634[] = {TX(9670)}; call(G.s_4029, undefined, t206634, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t206632, NM(121), SITE(134666), t206633, uint32_t(2)); }); });
for (Walk t206635(listed({Value((-1.0)), Value(1.0)})); t206635.next();) { Value k_90994 = t206635.now();
{
(void)({ const Value t206636 = P15_90976; ({ const Value t206637[] = {({ const Value t206638[] = {Value((num(k_90994) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring4_4032, undefined, t206638, uint32_t(4)); }), TX(1470), Value(0.8)}; invoke(t206636, NM(196), SITE(134667), t206637, uint32_t(3)); }); });
(void)({ const Value t206639 = P15_90976; ({ const Value t206640[] = {({ const Value t206641[] = {Value((num(k_90994) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring4_4032, undefined, t206641, uint32_t(4)); }), TX(1477)}; invoke(t206639, NM(196), SITE(134668), t206640, uint32_t(2)); }); });
(void)({ const Value t206642 = P15_90976; ({ const Value t206643[] = {({ const Value t206644[] = {Value((num(k_90994) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring4_4032, undefined, t206644, uint32_t(4)); }), Value(1.3), TX(1476), Value(1.0)}; invoke(t206642, NM(198), SITE(134669), t206643, uint32_t(4)); }); });
(void)({ const Value t206645 = P15_90976; ({ const Value t206646[] = {({ const Value t206647[] = {Value((num(k_90994) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring4_4032, undefined, t206647, uint32_t(4)); }), Value(0.35), TX(1628), Value(0.7)}; invoke(t206645, NM(198), SITE(134670), t206646, uint32_t(4)); }); });
(void)({ const Value t206648 = P15_90976; ({ const Value t206649[] = {({ const Value t206650[] = {Value((num(k_90994) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring4_4032, undefined, t206650, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t206648, NM(251), SITE(134671), t206649, uint32_t(4)); }); });
}
}
Value U2_90982 = ({ const Value t206651[] = {TX(9671)}; call(G.m_4030, undefined, t206651, uint32_t(1)); });
(void)({ const Value t206652 = P15_90976; ({ const Value t206653[] = {U2_90982, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t206652, NM(196), SITE(134672), t206653, uint32_t(2)); }); });
(void)({ const Value t206654 = P15_90976; ({ const Value t206655[] = {U2_90982, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t206654, NM(251), SITE(134673), t206655, uint32_t(4)); }); });
(void)({ const Value t206656 = P15_90976; ({ const Value t206657[] = {({ const Value t206658[] = {TX(9672)}; call(G.s_4029, undefined, t206658, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t206656, NM(198), SITE(134674), t206657, uint32_t(4)); }); });
(void)({ const Value t206659 = P15_90976; ({ const Value t206660[] = {({ const Value t206661[] = {TX(9673)}; call(G.s_4029, undefined, t206661, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.9)}; invoke(t206659, NM(198), SITE(134675), t206660, uint32_t(4)); }); });
for (Walk t206662(listed({Value(15.0), Value(34.0)})); t206662.next();) { Value x_90995 = t206662.now();
{
(void)({ const Value t206663 = P15_90976; ({ const Value t206664[] = {({ const Value t206665[] = {glue({Value((num(x_90995) - 0.9)), TX(9674), add(x_90995, Value(0.9)), TX(9674), add(x_90995, Value(1.1)), TX(9675), Value((num(x_90995) - 1.1)), TX(9676)})}; call(G.s_4029, undefined, t206665, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t206663, NM(121), SITE(134676), t206664, uint32_t(2)); }); });
(void)({ const Value t206666 = P15_90976; ({ const Value t206667[] = {glue({TX(1694), add(x_90995, Value(1.0)), TX(9677)}), Value(0.4), TX(1477), Value(0.9)}; invoke(t206666, NM(1847), SITE(134677), t206667, uint32_t(4)); }); });
}
}
for (Walk t206668(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t206668.next();) { const Value t206669 = listOf(t206668.now()); Value x_90996 = element(t206669, 0.0); Value y_90997 = element(t206669, 1.0);
(void)({ const Value t206670 = P15_90976; ({ const Value t206671[] = {({ const Value t206672[] = {x_90996, y_90997, Value(0.9)}; call(G.ring4_4032, undefined, t206672, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t206670, NM(1847), SITE(134678), t206671, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 125123
Value w15445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91314 = c[0]; 
Value d_91315 = ({ const Value t209159[] = {TX(10128)}; call(G.s_4029, undefined, t209159, uint32_t(1)); });
(void)({ const Value t209160 = P15_91314; ({ const Value t209161[] = {d_91315}; invoke(t209160, NM(196), SITE(135555), t209161, uint32_t(1)); }); });
(void)({ const Value t209162 = P15_91314; ({ const Value t209163[] = {d_91315, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t209162, NM(251), SITE(135556), t209163, uint32_t(4)); }); });
(void)({ const Value t209164 = P15_91314; ({ const Value t209165[] = {({ const Value t209166[] = {TX(10129)}; call(G.s_4029, undefined, t209166, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209164, NM(198), SITE(135557), t209165, uint32_t(4)); }); });
(void)({ const Value t209167 = P15_91314; ({ const Value t209168[] = {({ const Value t209169[] = {TX(10130)}; call(G.s_4029, undefined, t209169, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209167, NM(198), SITE(135558), t209168, uint32_t(4)); }); });
(void)({ const Value t209170 = P15_91314; ({ const Value t209171[] = {({ const Value t209172[] = {TX(10131)}; call(G.s_4029, undefined, t209172, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t209170, NM(198), SITE(135559), t209171, uint32_t(4)); }); });
(void)({ const Value t209173 = P15_91314; ({ const Value t209174[] = {({ const Value t209175[] = {TX(10132)}; call(G.s_4029, undefined, t209175, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t209173, NM(198), SITE(135560), t209174, uint32_t(4)); }); });
return undefined;
}
// front 127383
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91860 = c[0]; 
(void)({ const Value t213799[] = {P15_91860, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_4072, undefined, t213799, uint32_t(2)); });
(void)({ const Value t213800[] = {P15_91860, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213800, uint32_t(3)); });
(void)({ const Value t213801 = P15_91860; ({ const Value t213802[] = {({ const Value t213803[] = {TX(10974)}; call(G.half2_4054, undefined, t213803, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213801, NM(196), SITE(137090), t213802, uint32_t(2)); }); });
(void)({ const Value t213804 = P15_91860; ({ const Value t213805[] = {TX(10975), Value(2.0), TX(2576), Value(1.0)}; invoke(t213804, NM(1847), SITE(137091), t213805, uint32_t(4)); }); });
Value e_91861 = ({ const Value t213806[] = {TX(10976)}; call(G.shut_4056, undefined, t213806, uint32_t(1)); });
(void)({ const Value t213807 = P15_91860; ({ const Value t213808[] = {e_91861, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t213807, NM(196), SITE(137092), t213808, uint32_t(2)); }); });
(void)({ const Value t213809 = P15_91860; ({ const Value t213810[] = {e_91861, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t213809, NM(251), SITE(137093), t213810, uint32_t(4)); }); });
(void)({ const Value t213811 = P15_91860; ({ const Value t213812[] = {TX(10977), Value(2.6), TX(1499), Value(1.0)}; invoke(t213811, NM(1847), SITE(137094), t213812, uint32_t(4)); }); });
(void)({ const Value t213813[] = {P15_91860, ({ const Value t213814[] = {TX(10978)}; call(G.half2_4054, undefined, t213814, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_4073, undefined, t213813, uint32_t(4)); });
Value t_91862 = ({ const Value t213815[] = {TX(10979)}; call(G.half2_4054, undefined, t213815, uint32_t(1)); });
(void)({ const Value t213816 = P15_91860; ({ const Value t213817[] = {t_91862}; invoke(t213816, NM(196), SITE(137095), t213817, uint32_t(1)); }); });
(void)({ const Value t213818 = P15_91860; ({ const Value t213819[] = {t_91862, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t213818, NM(251), SITE(137096), t213819, uint32_t(4)); }); });
(void)({ const Value t213820 = P15_91860; ({ const Value t213821[] = {t_91862, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t213820, NM(1846), SITE(137097), t213821, uint32_t(4)); }); });
(void)({ const Value t213822 = P15_91860; ({ const Value t213823[] = {t_91862, Value(0.4), TX(2550), Value(0.7)}; invoke(t213822, NM(198), SITE(137098), t213823, uint32_t(4)); }); });
(void)({ const Value t213824 = P15_91860; ({ const Value t213825[] = {({ const Value t213826[] = {TX(10980)}; call(G.shut_4056, undefined, t213826, uint32_t(1)); }), TX(1477)}; invoke(t213824, NM(121), SITE(137099), t213825, uint32_t(2)); }); });
for (Walk t213827(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t213827.next();) { Value y_91865 = t213827.now();
(void)({ const Value t213828 = P15_91860; ({ const Value t213829[] = {glue({TX(9084), y_91865, TX(10981)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t213828, NM(1847), SITE(137100), t213829, uint32_t(4)); }); });
}
(void)({ const Value t213830[] = {P15_91860, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_4072, undefined, t213830, uint32_t(2)); });
(void)({ const Value t213831[] = {P15_91860, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_4075, undefined, t213831, uint32_t(4)); });
(void)({ const Value t213832[] = {P15_91860, ({ const Value t213833[] = {TX(10982)}; call(G.run4_4057, undefined, t213833, uint32_t(1)); }), Value(2.1), TX(2576)}; call(G.tube6_4080, undefined, t213832, uint32_t(4)); });
(void)({ const Value t213834 = P15_91860; ({ const Value t213835[] = {TX(10983), Value(1.4), TX(2576), Value(1.0)}; invoke(t213834, NM(198), SITE(137101), t213835, uint32_t(4)); }); });
(void)({ const Value t213836 = P15_91860; ({ const Value t213837[] = {({ const Value t213838[] = {TX(10963)}; call(G.run4_4057, undefined, t213838, uint32_t(1)); }), Value(0.9), TX(2576), Value(1.0)}; invoke(t213836, NM(1847), SITE(137102), t213837, uint32_t(4)); }); });
(void)({ const Value t213839[] = {P15_91860, TX(10962), Value(3.4), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213839, uint32_t(5)); });
(void)({ const Value t213840[] = {P15_91860, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213840, uint32_t(3)); });
for (Walk t213841(listed({listed({TX(10984), Value(3.6), TX(2576)}), listed({TX(10985), Value(4.4), TX(2594)}), listed({TX(10986), Value(6.0), ({ const Value t213843[] = {P15_91860}; call(G.second2_4081, undefined, t213843, uint32_t(1)); })})})); t213841.next();) { const Value t213842 = listOf(t213841.now()); Value d_91866 = element(t213842, 0.0); Value w_91867 = element(t213842, 1.0); Value q2_91868 = element(t213842, 2.0);
{
(void)({ const Value t213844 = P15_91860; ({ const Value t213845[] = {d_91866, add(w_91867, Value(0.5)), TX(1477), Value(0.7)}; invoke(t213844, NM(1847), SITE(137103), t213845, uint32_t(4)); }); });
(void)({ const Value t213846 = P15_91860; ({ const Value t213847[] = {d_91866, w_91867, q2_91868, Value(1.0)}; invoke(t213846, NM(1847), SITE(137104), t213847, uint32_t(4)); }); });
(void)({ const Value t213848 = P15_91860; ({ const Value t213849[] = {d_91866, Value((num(w_91867) * 0.25)), TX(1628), Value(0.25)}; invoke(t213848, NM(1847), SITE(137105), t213849, uint32_t(4)); }); });
}
}
{ double y_91869 = 56.0;
for (; (y_91869 < 88.0); (void)(y_91869 = (y_91869 + 2.4))) {
(void)({ const Value t213851 = P15_91860; ({ const Value t213852[] = {glue({TX(10987), ({ const Value t213853[] = {Value(y_91869)}; call(G.R_4050, undefined, t213853, uint32_t(1)); }), TX(10988)}), Value(0.5), TX(1477), Value(0.5)}; invoke(t213851, NM(1847), SITE(137106), t213852, uint32_t(4)); }); });
} }
(void)({ const Value t213854 = P15_91860; ({ const Value t213855[] = {({ const Value t213856[] = {TX(10989)}; call(G.shut_4056, undefined, t213856, uint32_t(1)); }), ({ const Value t213857[] = {P15_91860}; call(G.second2_4081, undefined, t213857, uint32_t(1)); })}; invoke(t213854, NM(121), SITE(137107), t213855, uint32_t(2)); }); });
(void)({ const Value t213858[] = {P15_91860, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_4079, undefined, t213858, uint32_t(4)); });
(void)({ const Value t213859 = P15_91860; ({ const Value t213860[] = {({ const Value t213861[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_4059, undefined, t213861, uint32_t(5)); }), TX(2576)}; invoke(t213859, NM(196), SITE(137108), t213860, uint32_t(2)); }); });
(void)({ const Value t213862 = P15_91860; ({ const Value t213863[] = {({ const Value t213864[] = {TX(10990)}; call(G.shut_4056, undefined, t213864, uint32_t(1)); }), TX(2555)}; invoke(t213862, NM(196), SITE(137109), t213863, uint32_t(2)); }); });
(void)({ const Value t213865 = P15_91860; ({ const Value t213866[] = {({ const Value t213867[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_4058, undefined, t213867, uint32_t(3)); }), TX(2576)}; invoke(t213865, NM(121), SITE(137110), t213866, uint32_t(2)); }); });
Value g_91863 = ({ const Value t213868[] = {TX(10991)}; call(G.half2_4054, undefined, t213868, uint32_t(1)); });
(void)({ const Value t213869 = P15_91860; ({ const Value t213870[] = {g_91863}; invoke(t213869, NM(196), SITE(137111), t213870, uint32_t(1)); }); });
(void)({ const Value t213871 = P15_91860; ({ const Value t213872[] = {g_91863, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.22), TX(1816), Value(0.5)}), listed({Value(0.28), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t213871, NM(251), SITE(137112), t213872, uint32_t(4)); }); });
(void)({ const Value t213873 = P15_91860; ({ const Value t213874[] = {g_91863, Value(0.4), TX(2550), Value(0.75)}; invoke(t213873, NM(198), SITE(137113), t213874, uint32_t(4)); }); });
Value m3_91864 = ({ const Value t213875[] = {TX(10992)}; call(G.half2_4054, undefined, t213875, uint32_t(1)); });
(void)({ const Value t213876 = P15_91860; ({ const Value t213877[] = {m3_91864}; invoke(t213876, NM(196), SITE(137114), t213877, uint32_t(1)); }); });
(void)({ const Value t213878 = P15_91860; ({ const Value t213879[] = {m3_91864, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.45), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t213878, NM(251), SITE(137115), t213879, uint32_t(4)); }); });
(void)({ const Value t213880 = P15_91860; ({ const Value t213881[] = {m3_91864, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.25), TX(1816), Value(0.0)}), listed({Value(0.75), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t213880, NM(1846), SITE(137116), t213881, uint32_t(4)); }); });
(void)({ const Value t213882 = P15_91860; ({ const Value t213883[] = {m3_91864, Value(0.45), TX(2550), Value(0.75)}; invoke(t213882, NM(198), SITE(137117), t213883, uint32_t(4)); }); });
(void)({ const Value t213884 = P15_91860; ({ const Value t213885[] = {({ const Value t213886[] = {TX(10993)}; call(G.half2_4054, undefined, t213886, uint32_t(1)); }), TX(1477)}; invoke(t213884, NM(196), SITE(137118), t213885, uint32_t(2)); }); });
(void)({ const Value t213887 = P15_91860; ({ const Value t213888[] = {TX(202), ({ const Value t213889[] = {TX(10994)}; call(G.shut_4056, undefined, t213889, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t213887, NM(272), SITE(137119), t213888, uint32_t(3)); }); });
(void)({ const Value t213890 = P15_91860; ({ const Value t213891[] = {({ const Value t213892[] = {TX(10995)}; call(G.half2_4054, undefined, t213892, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213890, NM(251), SITE(137120), t213891, uint32_t(4)); }); });
for (Walk t213893(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t213893.next();) { Value x_91870 = t213893.now();
(void)({ const Value t213894 = P15_91860; ({ const Value t213895[] = {glue({TX(1694), x_91870, TX(10996)}), Value(0.25), TX(2555), Value(0.4)}; invoke(t213894, NM(198), SITE(137121), t213895, uint32_t(4)); }); });
}
return undefined;
}
// rear 127482
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91883 = c[0]; 
(void)({ const Value t213970 = P15_91883; ({ const Value t213971[] = {TX(11009), Value(1.2), TX(1477), Value(1.0)}; invoke(t213970, NM(1847), SITE(137148), t213971, uint32_t(4)); }); });
(void)({ const Value t213972 = P15_91883; ({ const Value t213973[] = {({ const Value t213974[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_4058, undefined, t213974, uint32_t(4)); }), TX(1477)}; invoke(t213972, NM(121), SITE(137149), t213973, uint32_t(2)); }); });
(void)({ const Value t213975 = P15_91883; ({ const Value t213976[] = {({ const Value t213977[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_4058, undefined, t213977, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t213975, NM(1848), SITE(137150), t213976, uint32_t(4)); }); });
(void)({ const Value t213978[] = {P15_91883, ({ const Value t213979[] = {TX(11010)}; call(G.run4_4057, undefined, t213979, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4080, undefined, t213978, uint32_t(5)); });
(void)({ const Value t213980[] = {P15_91883, TX(11011), Value(3.4), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213980, uint32_t(5)); });
(void)({ const Value t213981 = P15_91883; ({ const Value t213982[] = {({ const Value t213983[] = {TX(11012)}; call(G.half2_4054, undefined, t213983, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t213981, NM(196), SITE(137151), t213982, uint32_t(2)); }); });
(void)({ const Value t213984 = P15_91883; ({ const Value t213985[] = {({ const Value t213986[] = {TX(11013)}; call(G.half2_4054, undefined, t213986, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213984, NM(196), SITE(137152), t213985, uint32_t(2)); }); });
(void)({ const Value t213987[] = {P15_91883, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213987, uint32_t(3)); });
(void)({ const Value t213988[] = {P15_91883, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_4072, undefined, t213988, uint32_t(2)); });
(void)({ const Value t213989[] = {P15_91883, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_4072, undefined, t213989, uint32_t(2)); });
(void)({ const Value t213990[] = {P15_91883, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213990, uint32_t(3)); });
(void)({ const Value t213991[] = {P15_91883, Value(138.0)}; call(G.hat2_4075, undefined, t213991, uint32_t(2)); });
(void)({ const Value t213992[] = {P15_91883, ({ const Value t213993[] = {TX(11014)}; call(G.half2_4054, undefined, t213993, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_4073, undefined, t213992, uint32_t(4)); });
(void)({ const Value t213994 = P15_91883; ({ const Value t213995[] = {({ const Value t213996[] = {TX(11015)}; call(G.shut_4056, undefined, t213996, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t213994, NM(121), SITE(137153), t213995, uint32_t(2)); }); });
(void)({ const Value t213997 = P15_91883; ({ const Value t213998[] = {({ const Value t213999[] = {TX(11015)}; call(G.shut_4056, undefined, t213999, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t213997, NM(1847), SITE(137154), t213998, uint32_t(4)); }); });
Value e_91884 = ({ const Value t214000[] = {TX(11016)}; call(G.shut_4056, undefined, t214000, uint32_t(1)); });
(void)({ const Value t214001 = P15_91883; ({ const Value t214002[] = {e_91884, TX(2576)}; invoke(t214001, NM(196), SITE(137155), t214002, uint32_t(2)); }); });
(void)({ const Value t214003 = P15_91883; ({ const Value t214004[] = {e_91884, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t214003, NM(251), SITE(137156), t214004, uint32_t(4)); }); });
(void)({ const Value t214005 = P15_91883; ({ const Value t214006[] = {e_91884, Value(0.4), TX(1477), Value(0.7)}; invoke(t214005, NM(198), SITE(137157), t214006, uint32_t(4)); }); });
(void)({ const Value t214007 = P15_91883; ({ const Value t214008[] = {({ const Value t214009[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_4058, undefined, t214009, uint32_t(3)); }), TX(1477)}; invoke(t214007, NM(196), SITE(137158), t214008, uint32_t(2)); }); });
(void)({ const Value t214010 = P15_91883; ({ const Value t214011[] = {({ const Value t214012[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_4058, undefined, t214012, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t214010, NM(196), SITE(137159), t214011, uint32_t(2)); }); });
(void)({ const Value t214013 = P15_91883; ({ const Value t214014[] = {({ const Value t214015[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_4058, undefined, t214015, uint32_t(3)); }), TX(1477)}; invoke(t214013, NM(196), SITE(137160), t214014, uint32_t(2)); }); });
(void)({ const Value t214016 = P15_91883; ({ const Value t214017[] = {({ const Value t214018[] = {TX(11017)}; call(G.half2_4054, undefined, t214018, uint32_t(1)); }), TX(1477)}; invoke(t214016, NM(196), SITE(137161), t214017, uint32_t(2)); }); });
(void)({ const Value t214019 = P15_91883; ({ const Value t214020[] = {({ const Value t214021[] = {TX(11018)}; call(G.shut_4056, undefined, t214021, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t214019, NM(121), SITE(137162), t214020, uint32_t(2)); }); });
(void)({ const Value t214022 = P15_91883; ({ const Value t214023[] = {({ const Value t214024[] = {TX(11018)}; call(G.shut_4056, undefined, t214024, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t214022, NM(1847), SITE(137163), t214023, uint32_t(4)); }); });
(void)({ const Value t214025 = P15_91883; ({ const Value t214026[] = {({ const Value t214027[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_4058, undefined, t214027, uint32_t(3)); }), TX(2576)}; invoke(t214025, NM(121), SITE(137164), t214026, uint32_t(2)); }); });
(void)({ const Value t214028 = P15_91883; ({ const Value t214029[] = {({ const Value t214030[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_4059, undefined, t214030, uint32_t(5)); }), TX(2576)}; invoke(t214028, NM(196), SITE(137165), t214029, uint32_t(2)); }); });
(void)({ const Value t214031[] = {P15_91883, Value(31.65), Value(18.0)}; call(G.tread_4079, undefined, t214031, uint32_t(3)); });
(void)({ const Value t214032 = P15_91883; ({ const Value t214033[] = {({ const Value t214034[] = {TX(11019)}; call(G.half2_4054, undefined, t214034, uint32_t(1)); }), TX(1477)}; invoke(t214032, NM(196), SITE(137166), t214033, uint32_t(2)); }); });
(void)({ const Value t214035 = P15_91883; ({ const Value t214036[] = {TX(11020), Value(1.3), TX(1477), Value(1.0)}; invoke(t214035, NM(1847), SITE(137167), t214036, uint32_t(4)); }); });
(void)({ const Value t214037 = P15_91883; ({ const Value t214038[] = {({ const Value t214039[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_4058, undefined, t214039, uint32_t(4)); }), TX(1477)}; invoke(t214037, NM(121), SITE(137168), t214038, uint32_t(2)); }); });
(void)({ const Value t214040 = P15_91883; ({ const Value t214041[] = {TX(1905), ({ const Value t214042[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_4058, undefined, t214042, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t214040, NM(272), SITE(137169), t214041, uint32_t(3)); }); });
(void)({ const Value t214043 = P15_91883; ({ const Value t214044[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t214043, NM(600), SITE(137170), t214044, uint32_t(4)); }); });
(void)({ const Value t214045 = P15_91883; ({ const Value t214046[] = {({ const Value t214047[] = {TX(11021)}; call(G.half2_4054, undefined, t214047, uint32_t(1)); }), TX(10856)}; invoke(t214045, NM(196), SITE(137171), t214046, uint32_t(2)); }); });
Value t_91885 = ({ const Value t214048[] = {TX(11022)}; call(G.half2_4054, undefined, t214048, uint32_t(1)); });
(void)({ const Value t214049 = P15_91883; ({ const Value t214050[] = {t_91885}; invoke(t214049, NM(196), SITE(137172), t214050, uint32_t(1)); }); });
(void)({ const Value t214051 = P15_91883; ({ const Value t214052[] = {t_91885, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t214051, NM(251), SITE(137173), t214052, uint32_t(4)); }); });
(void)({ const Value t214053 = P15_91883; ({ const Value t214054[] = {t_91885, Value(0.4), TX(2550), Value(0.7)}; invoke(t214053, NM(198), SITE(137174), t214054, uint32_t(4)); }); });
(void)({ const Value t214055 = P15_91883; ({ const Value t214056[] = {({ const Value t214057[] = {TX(11023)}; call(G.half2_4054, undefined, t214057, uint32_t(1)); }), TX(1477)}; invoke(t214055, NM(196), SITE(137175), t214056, uint32_t(2)); }); });
(void)({ const Value t214058 = P15_91883; ({ const Value t214059[] = {TX(46), ({ const Value t214060[] = {TX(11024)}; call(G.shut_4056, undefined, t214060, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t214058, NM(272), SITE(137176), t214059, uint32_t(3)); }); });
return undefined;
}
// g 128463
Value f15602(double d_92126) { Globals& G = *now_; 
return ({ const Value t215666[] = {glue({TX(2573), Value((53.4 + d_92126)), TX(11361), Value((54.0 + d_92126)), TX(11362), Value((54.6 + d_92126)), TX(220), Value((61.0 - d_92126)), TX(11363), Value((62.4 - d_92126)), TX(11364), Value((64.6 - d_92126)), TX(1), Value((76.0 - d_92126)), TX(11365), Value((78.0 - d_92126)), TX(11156), Value((78.8 - d_92126)), TX(2602), Value((78.9 - d_92126))})}; call(G.sym_4105, undefined, t215666, uint32_t(1)); });
}
// rear 128562
Value w15608(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92148 = c[0]; 
Value D10_92149 = ({ const Value t215758[] = {G.B35_4125}; call(G.sym_4105, undefined, t215758, uint32_t(1)); });
(void)({ const Value t215759 = P15_92148; ({ const Value t215760[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t215759, NM(568), SITE(137846), t215760, uint32_t(3)); }); });
(void)({ const Value t215761[] = {P15_92148, Value(126.0), Value(12.0), Value(29.0)}; call(G.under9_4111, undefined, t215761, uint32_t(4)); });
(void)({ const Value t215762 = P15_92148; ({ const Value t215763[] = {({ const Value t215764[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_4108, undefined, t215764, uint32_t(5)); }), TX(2576)}; invoke(t215762, NM(196), SITE(137847), t215763, uint32_t(2)); }); });
(void)({ const Value t215765 = P15_92148; ({ const Value t215766[] = {({ const Value t215767[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_4108, undefined, t215767, uint32_t(5)); }), TX(1477)}; invoke(t215765, NM(196), SITE(137848), t215766, uint32_t(2)); }); });
(void)({ const Value t215768 = P15_92148; ({ const Value t215769[] = {D10_92149}; invoke(t215768, NM(196), SITE(137849), t215769, uint32_t(1)); }); });
(void)({ const Value t215770[] = {P15_92148, D10_92149, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_4109, undefined, t215770, uint32_t(5)); });
(void)({ const Value t215771[] = {P15_92148, D10_92149, Value(55.0), Value(60.0), Value(64.4), TX(1409), Value(0.55)}; call(G.band5_4110, undefined, t215771, uint32_t(7)); });
(void)({ const Value t215772[] = {P15_92148, D10_92149, Value(33.0), Value(41.0), Value(55.0), TX(1470), Value(0.32)}; call(G.band5_4110, undefined, t215772, uint32_t(7)); });
(void)({ const Value t215773[] = {P15_92148, D10_92149, Value(27.0), Value(32.0), Value(36.0), TX(1409), Value(0.22)}; call(G.band5_4110, undefined, t215773, uint32_t(7)); });
Value W9_92150 = TX(11381);
(void)({ const Value t215774[] = {P15_92148, W9_92150, TX(11382), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_4112, undefined, t215774, uint32_t(6)); });
(void)({ const Value t215775 = P15_92148; ({ const Value t215776[] = {W9_92150, Value(0.45), TX(2550), Value(0.7)}; invoke(t215775, NM(198), SITE(137850), t215776, uint32_t(4)); }); });
(void)({ const Value t215777 = P15_92148; ({ const Value t215778[] = {({ const Value t215779[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_4107, undefined, t215779, uint32_t(4)); }), TX(1477)}; invoke(t215777, NM(196), SITE(137851), t215778, uint32_t(2)); }); });
(void)({ const Value t215780 = P15_92148; ({ const Value t215781[] = {TX(11383), Value(1.2), TX(1477), Value(1.0)}; invoke(t215780, NM(198), SITE(137852), t215781, uint32_t(4)); }); });
(void)({ const Value t215782 = P15_92148; ({ const Value t215783[] = {TX(11384), Value(0.8), TX(1477), Value(1.0)}; invoke(t215782, NM(198), SITE(137853), t215783, uint32_t(4)); }); });
Value S37_92151 = TX(11385);
(void)({ const Value t215784 = P15_92148; ({ const Value t215785[] = {S37_92151}; invoke(t215784, NM(196), SITE(137854), t215785, uint32_t(1)); }); });
(void)({ const Value t215786 = P15_92148; ({ const Value t215787[] = {S37_92151, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(0.4), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t215786, NM(251), SITE(137855), t215787, uint32_t(4)); }); });
(void)({ const Value t215788 = P15_92148; ({ const Value t215789[] = {TX(11386), Value(0.5), TX(2550), Value(0.85)}; invoke(t215788, NM(198), SITE(137856), t215789, uint32_t(4)); }); });
(void)({ const Value t215790 = P15_92148; ({ const Value t215791[] = {TX(1475), TX(11387), TX(8926)}; invoke(t215790, NM(272), SITE(137857), t215791, uint32_t(3)); }); });
(void)({ const Value t215792 = P15_92148; ({ const Value t215793[] = {TX(11388), Value(0.55), TX(2550), Value(0.85)}; invoke(t215792, NM(1847), SITE(137858), t215793, uint32_t(4)); }); });
(void)({ const Value t215794 = P15_92148; ({ const Value t215795[] = {TX(11389), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t215794, NM(1848), SITE(137859), t215795, uint32_t(4)); }); });
Value H6_92152 = TX(11390);
(void)({ const Value t215796 = P15_92148; ({ const Value t215797[] = {H6_92152, TX(2555)}; invoke(t215796, NM(196), SITE(137860), t215797, uint32_t(2)); }); });
(void)({ const Value t215798 = P15_92148; ({ const Value t215799[] = {H6_92152, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2577), Value(0.5)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.85)})})}; invoke(t215798, NM(251), SITE(137861), t215799, uint32_t(4)); }); });
(void)({ const Value t215800 = P15_92148; ({ const Value t215801[] = {H6_92152, Value(0.5), TX(2550), Value(0.7)}; invoke(t215800, NM(198), SITE(137862), t215801, uint32_t(4)); }); });
(void)({ const Value t215802 = P15_92148; ({ const Value t215803[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t215802, NM(600), SITE(137863), t215803, uint32_t(4)); }); });
(void)({ const Value t215804 = P15_92148; ({ const Value t215805[] = {({ const Value t215806[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_4108, undefined, t215806, uint32_t(5)); }), TX(1477)}; invoke(t215804, NM(196), SITE(137864), t215805, uint32_t(2)); }); });
Value L3_92153 = TX(11391);
(void)({ const Value t215807 = P15_92148; ({ const Value t215808[] = {L3_92153, TX(1477)}; invoke(t215807, NM(121), SITE(137865), t215808, uint32_t(2)); }); });
(void)({ const Value t215809 = P15_92148; ({ const Value t215810[] = {TX(46), TX(11392), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t215809, NM(272), SITE(137866), t215810, uint32_t(3)); }); });
(void)({ const Value t215811 = P15_92148; ({ const Value t215812[] = {TX(1905), TX(11393), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t215811, NM(272), SITE(137867), t215812, uint32_t(3)); }); });
(void)({ const Value t215813 = P15_92148; ({ const Value t215814[] = {TX(2569), TX(11394), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t215813, NM(272), SITE(137868), t215814, uint32_t(3)); }); });
for (Walk t215815(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t215815.next();) { Value y_92155 = t215815.now();
(void)({ const Value t215816 = P15_92148; ({ const Value t215817[] = {glue({TX(11395), y_92155, TX(2547), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_92155) - 74.0)), 1.6) * 0.072)))), TX(1), y_92155}), Value(0.25), TX(8926), Value(0.55)}; invoke(t215816, NM(1847), SITE(137869), t215817, uint32_t(4)); }); });
}
(void)({ const Value t215818 = P15_92148; ({ const Value t215819[] = {L3_92153, Value(0.45), TX(2550), Value(0.8)}; invoke(t215818, NM(1847), SITE(137870), t215819, uint32_t(4)); }); });
(void)({ const Value t215820 = P15_92148; ({ const Value t215821[] = {TX(11396), Value(0.5), TX(2550), Value(0.7)}; invoke(t215820, NM(1847), SITE(137871), t215821, uint32_t(4)); }); });
Value K_92154 = TX(11397);
(void)({ const Value t215822 = P15_92148; ({ const Value t215823[] = {K_92154, TX(2555)}; invoke(t215822, NM(121), SITE(137872), t215823, uint32_t(2)); }); });
(void)({ const Value t215824 = P15_92148; ({ const Value t215825[] = {K_92154, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t215824, NM(1848), SITE(137873), t215825, uint32_t(4)); }); });
(void)({ const Value t215826 = P15_92148; ({ const Value t215827[] = {K_92154, Value(0.4), TX(2550), Value(0.7)}; invoke(t215826, NM(1847), SITE(137874), t215827, uint32_t(4)); }); });
return undefined;
}
// dash 130033
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92539 = c[0]; 
Value red_92540 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_92541 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t218369[] = {P15_92539, TX(11912), Value((-29.0)), Value((-23.4)), red_92540, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_4151, undefined, t218369, uint32_t(6)); });
(void)({ const Value t218370 = P15_92539; ({ const Value t218371[] = {TX(11913), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_92541, Value(0.9)}), listed({Value(1.0), lo_92541, Value(0.25)})})}; invoke(t218370, NM(251), SITE(138865), t218371, uint32_t(4)); }); });
(void)({ const Value t218372 = P15_92539; ({ const Value t218373[] = {TX(11914), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t218372, NM(198), SITE(138866), t218373, uint32_t(4)); }); });
Value b_92542 = TX(11915);
(void)({ const Value t218374 = P15_92539; ({ const Value t218375[] = {b_92542, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t218374, NM(196), SITE(138867), t218375, uint32_t(2)); }); });
(void)({ const Value t218376 = P15_92539; ({ const Value t218377[] = {b_92542, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.7), TX(1477), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t218376, NM(251), SITE(138868), t218377, uint32_t(4)); }); });
(void)({ const Value t218378 = P15_92539; ({ const Value t218379[] = {b_92542, Value(0.5), TX(1477), Value(0.9)}; invoke(t218378, NM(198), SITE(138869), t218379, uint32_t(4)); }); });

(void)f15681((-39.0), (-22.0), (-29.4), (-18.6), P15_92539);
(void)f15681((-39.0), (-22.0), (-40.4), (-29.8), P15_92539);
(void)f15681(17.0, 34.4, (-29.4), (-18.6), P15_92539);
(void)f15681(17.0, 35.4, (-40.4), (-29.8), P15_92539);
{ double i_92548 = 0.0;
for (; (i_92548 < 4.0); (i_92548 = (i_92548 + 1.0))) {
{
(void)({ const Value t218381 = P15_92539; ({ const Value t218382[] = {({ const Value t218383[] = {Value((19.0 + (i_92548 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_4139, undefined, t218383, uint32_t(5)); }), TX(1477)}; invoke(t218381, NM(196), SITE(138870), t218382, uint32_t(2)); }); });
(void)({ const Value t218384 = P15_92539; ({ const Value t218385[] = {({ const Value t218386[] = {Value((20.0 + (i_92548 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_4139, undefined, t218386, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t218384, NM(196), SITE(138871), t218385, uint32_t(2)); }); });
}
} }
(void)({ const Value t218387[] = {P15_92539, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4148, undefined, t218387, uint32_t(6)); });
(void)({ const Value t218388[] = {P15_92539, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4148, undefined, t218388, uint32_t(6)); });
(void)({ const Value t218389 = P15_92539; ({ const Value t218390[] = {({ const Value t218391[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4139, undefined, t218391, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t218389, NM(196), SITE(138872), t218390, uint32_t(2)); }); });
(void)({ const Value t218392 = P15_92539; ({ const Value t218393[] = {({ const Value t218394[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4139, undefined, t218394, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t218392, NM(251), SITE(138873), t218393, uint32_t(4)); }); });
(void)({ const Value t218395[] = {P15_92539, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_4148, undefined, t218395, uint32_t(6)); });
(void)({ const Value t218396[] = {P15_92539, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_4152, undefined, t218396, uint32_t(5)); });
return undefined;
}
// form 130983
Value w15717(const Call& c) { (void)c;     Value x_92769 = c[0]; Value y_92770 = c[1]; Value w_92771 = c[2]; Value h4_92772 = c[3]; 
double c2_92773 = (Jmin(num(w_92771), num(h4_92772)) * 0.24);
return glue({TX(1694), Value(((num(x_92769) - (num(w_92771) / 2.0)) + c2_92773)), TX(1), Value((num(y_92770) - (num(h4_92772) / 2.0))), TX(2551), Value((num(w_92771) - (2.0 * c2_92773))), TX(2597), Value(c2_92773), TX(1), Value(c2_92773), TX(2552), Value((num(h4_92772) - (2.0 * c2_92773))), TX(2597), Value((-c2_92773)), TX(1), Value(c2_92773), TX(2551), Value(((2.0 * c2_92773) - num(w_92771))), TX(2597), Value((-c2_92773)), TX(1), Value((-c2_92773)), TX(2552), Value(((2.0 * c2_92773) - num(h4_92772))), TX(2548)});
}
// screws 133928
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93520 = c[0]; Value l_93521 = c[1]; Value t225366 = c[2]; if (t225366.undef()) t225366 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_93522 = t225366; 
for (Walk t225367(l_93521); t225367.next();) { const Value t225368 = listOf(t225367.now()); Value x_93523 = element(t225368, 0.0); Value y_93524 = element(t225368, 1.0);
(void)({ const Value t225369 = P15_93520; ({ const Value t225370[] = {({ const Value t225371[] = {x_93523, y_93524, Value(0.45)}; call(G.ov2_4058, undefined, t225371, uint32_t(3)); }), c2_93522}; invoke(t225369, NM(196), SITE(141471), t225370, uint32_t(2)); }); });
}
return undefined;
}
// function 133934
Value w15822(const Call& c) { (void)c;     Value v_93530 = c[0]; 
return Value((num(v_93530) * 0.5));
}
// draw 134666
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93829 = c[0]; Value L3_93830 = c[1]; Value X_93831 = c[2]; 
const Value t226736 = listOf(({ const Value t226735[] = {P15_93829, L3_93830, X_93831, made(SHAPE(2135), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_4228, undefined, t226735, uint32_t(4)); })); Value x_93832 = element(t226736, 0.0); Value y_93833 = element(t226736, 1.0);
(void)({ const Value t226737[] = {P15_93829, ({ const Value t226738[] = {Value((num(x_93832) * 0.8)), Value(0.0), Value((num(x_93832) * 0.62)), y_93833}; call(G.between4_4239, undefined, t226738, uint32_t(4)); }), Value(0.0), y_93833, Value(0.05)}; call(G.raise_4231, undefined, t226737, uint32_t(5)); });
(void)({ const Value t226739[] = {P15_93829, ({ const Value t226740[] = {Value((num(x_93832) * 0.8)), Value(0.0), Value((num(x_93832) * 0.62)), y_93833, Value((-2.0))}; call(G.two7_4237, undefined, t226740, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_4230, undefined, t226739, uint32_t(4)); });
(void)({ const Value t226741[] = {P15_93829, ({ const Value t226742[] = {Value((num(x_93832) * 0.86)), Value(0.0), Value((num(x_93832) * 0.68)), y_93833, Value((-2.0))}; call(G.two7_4237, undefined, t226742, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim13_4227, undefined, t226741, uint32_t(4)); });
(void)({ const Value t226743[] = {P15_93829, ({ const Value t226744[] = {Value((num(x_93832) * 1.32)), Value(0.0), Value((num(x_93832) * 1.24)), Value((num(y_93833) - 6.0)), Value(3.0)}; call(G.two7_4237, undefined, t226744, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4230, undefined, t226743, uint32_t(4)); });
(void)({ const Value t226745[] = {P15_93829, Value((num(x_93832) * 1.36)), Value((num(x_93832) * 1.3)), Value(0.0), add(L3_93830, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t226745, uint32_t(8)); });
(void)({ const Value t226746[] = {P15_93829, Value((num(x_93832) * 0.34)), Value(3.0)}; call(G.jets_4236, undefined, t226746, uint32_t(3)); });
return undefined;
}
// q2 135349
Value f15984(double x_94374, Value e_94375, double k_94376, Value N8_94343) { 
return listed({Value(x_94374), ({ Value t227782 = element(e_94375, 1.0); add(t227782, Value(((num(element(N8_94343, 1.0)) * k_94376) * (-1.0)))); }), Value(({ Value t227783 = element(e_94375, 0.0); (num(t227783) - (num(element(N8_94343, 2.0)) * k_94376)); }))});
}
// function 135726
Value w16023(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t228120; t228120 = ({ const Value t228121 = get(self, NM(665), SITE(142641)); if (t228121.none()) goto L228119; invoke(t228121, NM(3323), SITE(142642), nullptr, uint32_t(0)); }); L228119: t228120; });
(void)({ const Value t228122 = null; set(self, NM(665), t228122, SITE(142643)); t228122; });
Value s2_94481 = get(self, NM(336), SITE(142644));
if (truthy(s2_94481)) {
(void)({ const double t228123 = 0.0; set(s2_94481, NM(2763), Value(t228123), SITE(142645)); t228123; });
}
return undefined;
}
// footOf 136019
Value w16049(const Call& c) { (void)c;     Value most_94562 = c[0]; Value now4_94563 = c[1]; Value t228432 = c[2]; if (t228432.undef()) t228432 = Value(1.0); Value more7_94564 = t228432; 
return (less(more7_94564, Value(1.6), 1) ? now4_94563 : Value(Jmax(num(most_94562), num(now4_94563))));
}
// function 136332
Value w16096(const Call& c) { (void)c;   Box* L3_94800 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_94801 = c.fn->held_()[1]; const Value m3_94802 = c.fn->held_()[2];  Value e_94805 = c[0]; Value i_94806 = c[1]; 
Value q2_94807 = ({ const Value t228886 = L3_94800->v; ({ const Value t228887[] = {e_94805}; invoke(t228886, NM(282), SITE(143322), t228887, uint32_t(1)); }); });
{ double k_94808 = 0.0;
for (; (k_94808 < 3.0); (k_94808 = (k_94808 + 1.0))) {
(void)({ double t228892 = ({ double t228890 = (num(i_94806) * 4.0); (t228890 + k_94808); }); ({ const double t228891 = (({ Value t228889 = element(q2_94807, k_94808); (num(t228889) - num(element(z_94801, k_94808))); }) / 255.0); put(m3_94802, Value(t228892), Value(t228891)); t228891; }); });
} }
return undefined;
}
// white 136496
Value w16114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94926 = c[0]; 
Value m3_94927 = ({ Value t229167; t229167 = ({ const Value t229168 = get(get(self, NM(327), SITE(143537)), NM(3336), SITE(143538)); if (t229168.none()) goto L229166; get(t229168, NM(3332), SITE(143539)); }); L229166: t229167; }); Value inn_94928 = ({ const Value t229170 = ({ const Value t229169[] = {get(self, NM(4), SITE(143540)), s2_94926}; call(G.underAt_2857, undefined, t229169, uint32_t(2)); }); !truthy(t229170) ? t229170 : m3_94927; }); Value D10_94929 = (truthy(inn_94928) ? ({ const Value t229171 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t229172[] = {Value(function(w16115, "", 1, {m3_94927}, 2))}; invoke(t229171, NM(16), SITE(143541), t229172, uint32_t(1)); }); }) : ({ const Value t229176 = ({ Value t229174; t229174 = ({ const Value t229175 = get(get(self, NM(327), SITE(143542)), NM(3336), SITE(143543)); if (t229175.none()) goto L229173; get(t229175, NM(3337), SITE(143544)); }); L229173: t229174; }); truthy(t229176) ? t229176 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_94930 = Jmax(0.0, (0.46 - num(({ const Value t229177 = global(NM(14), SITE(143545)); ({ Arr* t229178 = array(1); spread(t229178, D10_94929); const Value t229178r = invoke(t229177, NM(303), SITE(143546), t229178->a, uint32_t(t229178->n)); keep(t229178); t229178r; }); }))));
return listed({add(element(D10_94929, 0.0), Value(d_94930)), add(element(D10_94929, 1.0), Value((d_94930 * 0.86))), add(element(D10_94929, 2.0), Value((d_94930 * 0.68)))});
}
// function 137775
Value w16189(const Call& c) { (void)c;     Value a2_95458 = c[0]; Value b_95459 = c[1]; 
return Value(({ Value t230755 = get(b_95459, NM(232), SITE(144890)); (num(t230755) - num(get(a2_95458, NM(232), SITE(144891)))); }));
}
// function 138930
Value w16292(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_95960 = c.fn->held_()[0];  Value v2_96047 = c[0]; Value k_96048 = c[1]; 
return Value((num(({ const Value t232480[] = {Value((num(element(lit7_95960, k_96048)) / Jmax(0.04, num(v2_96047)))), Value(0.4), Value(2.5)}; call(G.clamp4_224, undefined, t232480, uint32_t(3)); })) * 0.74));
}
// before 140553
Value w16450(const Call& c) { (void)c;     Value D10_96811 = c[0]; Value P15_96812 = c[1]; Value isFar_96813 = c[2]; 
Value p_96814 = (truthy(isFar_96813) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t234821 = P15_96812; ({ const Value t234822[] = {({ const Value t234823 = D10_96811; ({ const Value t234824[] = {p_96814, Value(false)}; invoke(t234823, NM(236), SITE(147855), t234824, uint32_t(2)); }); }), Value(1.7), TX(1470), Value(1.0)}; invoke(t234821, NM(198), SITE(147856), t234822, uint32_t(4)); }); });
(void)({ const Value t234825 = P15_96812; ({ const Value t234826[] = {({ const Value t234827 = D10_96811; ({ const Value t234828[] = {({ const Value t234829 = p_96814; ({ const Value t234830[] = {Value(function(w16451, "", 1, {}, 2))}; invoke(t234829, NM(16), SITE(147857), t234830, uint32_t(1)); }); }), Value(false)}; invoke(t234827, NM(236), SITE(147858), t234828, uint32_t(2)); }); }), Value(0.5), TX(1477), Value(0.9)}; invoke(t234825, NM(198), SITE(147859), t234826, uint32_t(4)); }); });
if (!truthy(isFar_96813)) {
{
(void)({ const Value t234831 = P15_96812; ({ const Value t234832[] = {({ const Value t234833 = D10_96811; ({ const Value t234834[] = {TX(13729)}; invoke(t234833, NM(236), SITE(147860), t234834, uint32_t(1)); }); }), TX(1477)}; invoke(t234831, NM(196), SITE(147861), t234832, uint32_t(2)); }); });
}
}
return undefined;
}
// lensOf 141713
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value i_97228 = c[0]; 
return ({ Value t236339; t236339 = ({ const Value t236340 = element(G.BIKES3_4486, i_97228); if (t236340.none()) goto L236338; get(t236340, NM(665), SITE(148976)); }); L236338: t236339; });
}
// function 142138
Value w16583(const Call& c) { (void)c;     Value a2_97376 = c[0]; Value b_97377 = c[1]; 
return Value(({ double t236570 = ({ double t236566 = ({ Value t236564 = element(b_97377, 2.0); (num(t236564) - num(element(b_97377, 0.0))); }); (t236566 * ({ Value t236565 = element(b_97377, 3.0); (num(t236565) - num(element(b_97377, 1.0))); })); }); (t236570 - ({ double t236569 = ({ Value t236567 = element(a2_97376, 2.0); (num(t236567) - num(element(a2_97376, 0.0))); }); (t236569 * ({ Value t236568 = element(a2_97376, 3.0); (num(t236568) - num(element(a2_97376, 1.0))); })); })); }));
}
// camera 143720
Value w16698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97957 = c[0]; Value dt_97958 = c[1]; 
Value c2_97959 = get(self, NM(1366), SITE(150713)); Value g_97960 = get(self, NM(3211), SITE(150714)); Value k_97961 = get(self, NM(56), SITE(150715)); bool big3_97962 = (equal(k_97961, TX(1339)) || equal(k_97961, TX(134))); bool small11_97963 = (equal(k_97961, TX(1279)) || equal(k_97961, TX(3931))); Value d_97964 = get(self, NM(252), SITE(150716)); Value v_97965 = get(self, NM(182), SITE(150717)); Value ph_97966 = ({ const Value t238678 = get(t_97957, NM(1799), SITE(150718)); truthy(t238678) ? t238678 : Value(0.0); }); double m3_97967 = (truthy(({ const Value t238680 = get(self, NM(1682), SITE(150722)); !truthy(t238680) ? t238680 : Value(!truthy(get(get(self, NM(1682), SITE(150723)), NM(885), SITE(150724)))); })) ? ({ Value t238679 = get(get(self, NM(1682), SITE(150719)), NM(7), SITE(150720)); (num(t238679) - num(get(self, NM(561), SITE(150721)))); }) : 0.0);
Value zoom_97968 = Value(1.0); Value off3_97969 = Value(0.0); Value at15_97970 = Value(0.36); double fast_97971 = 2.6;
if (less(get(self, NM(438), SITE(150725)), Value(1.0), 1)) {
{
if (truthy(({ const Value t238682 = ({ const Value t238681 = get(self, NM(75), SITE(150726)); !truthy(t238681) ? t238681 : Value(less(ph_97966, Value(2.0), 0)); }); !truthy(t238682) ? t238682 : Value(less(get(self, NM(561), SITE(150727)), Value(3.0), 0)); }))) {
{
(void)(zoom_97968 = Value((big3_97962 ? 1.0 : (small11_97963 ? 1.8 : 1.35))));
(void)(at15_97970 = Value(0.6));
}
} else {
if ((equal(ph_97966, Value(2.0)) && less(get(self, NM(561), SITE(150728)), Value(14.0), 0))) {
{
Value f4_97973 = ({ const Value t238683[] = {Value((num(get(self, NM(561), SITE(150729))) / 14.0))}; call(G.clamp19_4505, undefined, t238683, uint32_t(1)); });
(void)(zoom_97968 = ({ const Value t238684[] = {Value((small11_97963 ? 1.8 : 1.35)), Value(1.0), f4_97973}; call(G.mix13_4506, undefined, t238684, uint32_t(3)); }));
(void)(at15_97970 = ({ const Value t238685[] = {Value(0.5), Value(0.36), f4_97973}; call(G.mix13_4506, undefined, t238685, uint32_t(3)); }));
(void)(fast_97971 = 4.0);
}
} else {
if (truthy(({ const Value t238687 = ({ const Value t238686 = get(self, NM(1816), SITE(150730)); !truthy(t238686) ? t238686 : Value(!truthy(get(get(self, NM(1816), SITE(150731)), NM(2144), SITE(150732)))); }); !truthy(t238687) ? t238687 : Value(less(v_97965, Value(3.0), 1)); }))) {
(void)(at15_97970 = Value(0.52));
} else {
if (truthy(({ const Value t238689 = get(self, NM(2037), SITE(150733)); !truthy(t238689) ? t238689 : ({ const double t238688 = m3_97967; truthy(t238688) ? Value(t238688) : Value(less(get(get(self, NM(2037), SITE(150734)), NM(147), SITE(150735)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_97968 = Value((big3_97962 ? 1.4 : 1.75)));
(void)(at15_97970 = Value(0.56));
(void)(off3_97969 = (truthy(m3_97967) ? ({ const Value t238690[] = {({ const Value t238691[] = {Value((num(d_97964) - 1.2)), Value(m3_97967), Value(0.55)}; call(G.mix13_4506, undefined, t238691, uint32_t(3)); }), Value((num(d_97964) - 14.0)), d_97964}; call(G.clamp19_4505, undefined, t238690, uint32_t(3)); }) : Value((num(d_97964) - 0.6))));
(void)(fast_97971 = (less(get(get(self, NM(2037), SITE(150736)), NM(147), SITE(150737)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_97967 < (num(d_97964) - 14.0))) {
(void)(zoom_97968 = Value(1.0));
}
if ((equal(k_97961, TX(1279)) && less(get(get(self, NM(2037), SITE(150738)), NM(147), SITE(150739)), Value(4.0), 0))) {
(void)(off3_97969 = Value((num(d_97964) - 0.3)));
}
}
} else {
if (truthy(m3_97967)) {
{
(void)(zoom_97968 = Value(((m3_97967 < (-14.0)) ? 1.0 : (big3_97962 ? 1.4 : 1.75))));
(void)(off3_97969 = ({ const Value t238692[] = {({ const Value t238693[] = {Value((({ Value t238694 = get(g_97960, NM(563), SITE(150740)); (num(t238694) - num(get(g_97960, NM(561), SITE(150741)))); }) / 2.0)), Value(m3_97967), Value(0.55)}; call(G.mix13_4506, undefined, t238693, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_4505, undefined, t238692, uint32_t(3)); }));
(void)(at15_97970 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2910), SITE(150742)))) {
{
(void)(zoom_97968 = Value((big3_97962 ? 1.4 : 1.7)));
(void)(off3_97969 = Value((({ Value t238695 = get(g_97960, NM(563), SITE(150743)); (num(t238695) - num(get(g_97960, NM(561), SITE(150744)))); }) / 2.0)));
(void)(at15_97970 = Value(0.5));
}
} else {
if (truthy(({ const Value t238696 = get(self, NM(2150), SITE(150745)); !truthy(t238696) ? t238696 : Value(less(get(get(self, NM(2150), SITE(150746)), NM(147), SITE(150747)), Value(40.0), 0)); }))) {
{
(void)(zoom_97968 = Value(1.0));
(void)(off3_97969 = ({ double t238698 = ({ Value t238697 = get(g_97960, NM(563), SITE(150748)); (num(t238697) - num(get(g_97960, NM(561), SITE(150749)))); }); add(Value(t238698), get(get(self, NM(2150), SITE(150750)), NM(1474), SITE(150751))); }));
(void)(at15_97970 = Value(0.5));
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
double f3_97972 = (1.0 - std::exp(({ double t238699 = (-num(dt_97958)); (t238699 * fast_97971); })));
(void)({ const Value t238701 = ({ const Value t238700[] = {get(c2_97959, NM(1363), SITE(150752)), zoom_97968, Value(f3_97972)}; call(G.mix13_4506, undefined, t238700, uint32_t(3)); }); set(c2_97959, NM(1363), t238701, SITE(150753)); t238701; });
(void)({ const Value t238703 = ({ const Value t238702[] = {get(c2_97959, NM(53), SITE(150754)), at15_97970, Value(f3_97972)}; call(G.mix13_4506, undefined, t238702, uint32_t(3)); }); set(c2_97959, NM(53), t238703, SITE(150755)); t238703; });
(void)({ const Value t238705 = ({ const Value t238704[] = {get(c2_97959, NM(879), SITE(150756)), off3_97969, Value(f3_97972)}; call(G.mix13_4506, undefined, t238704, uint32_t(3)); }); set(c2_97959, NM(879), t238705, SITE(150757)); t238705; });
(void)({ const Value t238707 = ({ Value t238706 = get(self, NM(561), SITE(150758)); add(t238706, get(c2_97959, NM(879), SITE(150759))); }); set(c2_97959, NM(3473), t238707, SITE(150760)); t238707; });
(void)({ const double t238708 = Jmax(num(add(get(g_97960, NM(444), SITE(150761)), Value(0.5))), 2.2); set(c2_97959, NM(1029), Value(t238708), SITE(150762)); t238708; });
return undefined;
}
// face5 143891
double f16706(double i_98053, Value X02_98022, Value k_98013, double bend3_98040) { Globals& G = *now_; 
return ({ double t238915 = (num(X02_98022) - (0.02 * num(k_98013))); (t238915 - ((bend3_98040 * (1.0 - num(element(G.RAILS_4573, (i_98053 + 1.0))))) * 0.6)); });
}
// line 146218
Value w16876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99273 = c[0]; Value e_99274 = c[1]; Value y_99275 = c[2]; Value m3_99276 = c[3]; 
Value cab3_99277 = ({ const Value t242349 = ({ const Value t242347 = get(get(global(NM(5), SITE(154217)), NM(6), SITE(154218)), NM(18), SITE(154219)); ({ const Value t242348[] = {TX(4865)}; invoke(t242347, NM(2393), SITE(154220), t242348, uint32_t(1)); }); }); !truthy(t242349) ? t242349 : get(self, NM(1500), SITE(154221)); }); Value x_99278 = (truthy(cab3_99277) ? Value(({ double t242352 = (num(e_99274) - 210.0); Jmin(t242352, num(({ const Value t242350 = get(self, NM(1500), SITE(154222)); ({ const Value t242351[] = {l_99273, Value((num(y_99275) - 17.0)), e_99274, y_99275, Value(1.0)}; invoke(t242350, NM(488), SITE(154223), t242351, uint32_t(5)); }); }))); })) : l_99273);
return made(SHAPE(2302), {x_99278, Value((num(e_99274) - num(x_99278))), y_99275, Value((num(e_99274) - num((truthy(m3_99276) ? (truthy(cab3_99277) ? Value(Jmin(num(x_99278), num(({ const Value t242353 = get(self, NM(1500), SITE(154224)); ({ const Value t242354[] = {m3_99276, Value((num(y_99275) - 17.0)), x_99278, y_99275, Value(1.0)}; invoke(t242353, NM(488), SITE(154225), t242354, uint32_t(5)); }); })))) : m3_99276) : x_99278))))});
}
// function 146888
Value w16973(const Call& c) { (void)c;   const Value k_99522 = c.fn->held_()[0];  Value b2_99527 = c[0]; 
return ({ const Value t243120 = get(b2_99527, NM(18), SITE(154965)); ({ const Value t243121[] = {TX(2461), Value(equal(get(get(b2_99527, NM(2410), SITE(154966)), NM(147), SITE(154967)), k_99522))}; invoke(t243120, NM(19), SITE(154968), t243121, uint32_t(2)); }); });
}
// add 147149
Value w16999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99607 = c[0]; Value v_99608 = c[1]; Value most_99609 = c[2]; 
while ((less(lengthOf(get(self, NM(198), SITE(155163)), SITE(155164)), most_99609, 0) && less(t_99607, Value(({ Value t243297 = lengthOf(get(self, NM(198), SITE(155165)), SITE(155166)); (num(t243297) / num(get(self, NM(1530), SITE(155167)))); })), 3))) {
{
double w_99610 = ({ Value t243298 = lengthOf(get(self, NM(198), SITE(155168)), SITE(155169)); (num(t243298) / num(get(self, NM(1530), SITE(155170)))); }); double f3_99611 = (((equal(get(self, NM(147), SITE(155173)), null) || less(t_99607, get(self, NM(147), SITE(155174)), 2)) || less(get(self, NM(147), SITE(155175)), Value(w_99610), 1)) ? 1.0 : ({ double t243299 = (w_99610 - num(get(self, NM(147), SITE(155171)))); (t243299 / (num(t_99607) - num(get(self, NM(147), SITE(155172))))); }));
(void)({ const Value t243300 = get(self, NM(198), SITE(155176)); ({ const Value t243301[] = {Value(num(({ const Value t243303 = (equal(get(self, NM(147), SITE(155179)), null) ? v_99608 : ({ Value t243302 = get(self, NM(182), SITE(155177)); add(t243302, Value(((num(v_99608) - num(get(self, NM(182), SITE(155178)))) * f3_99611))); })); ({ const Value t243304[] = {get(self, NM(2588), SITE(155180))}; invoke(t243303, NM(189), SITE(155181), t243304, uint32_t(1)); }); })))}; invoke(t243300, NM(2), SITE(155182), t243301, uint32_t(1)); }); });
}
}
(void)({ const Value t243305 = t_99607; set(self, NM(147), t243305, SITE(155183)); t243305; });
(void)({ const Value t243306 = v_99608; set(self, NM(182), t243306, SITE(155184)); t243306; });
return undefined;
}
// stir 147849
Value w17044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99732 = c[0]; 
(void)({ const Value t244075 = ({ const Value t244074[] = {add(get(self, NM(3643), SITE(155899)), x_99732)}; call(G.lim2_4682, undefined, t244074, uint32_t(1)); }); set(self, NM(3643), t244075, SITE(155900)); t244075; });
return undefined;
}
// function 148407
Value w17224(const Call& c) { Globals& G = *now_; (void)c;     Value e_100067 = c[0]; 
return Value((({ double t245642 = ({ double t245639 = ({ Value t245636 = ({ const Value t245633 = e_100067; ({ const Value t245634[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t245633, NM(411), SITE(157044), t245634, uint32_t(3)); }); }); (num(t245636) * num(({ const Value t245635[] = {get(e_100067, NM(129), SITE(157045)), Value(20.0), Value(25.0)}; call(G.up3_4688, undefined, t245635, uint32_t(3)); }))); }); (t245639 * num(({ const Value t245637 = e_100067; ({ const Value t245638[] = {Value(4.0), Value(14.0)}; invoke(t245637, NM(394), SITE(157046), t245638, uint32_t(2)); }); }))); }); (t245642 * num(({ const Value t245640 = e_100067; ({ const Value t245641[] = {TX(56), TX(204), TX(1902)}; invoke(t245640, NM(53), SITE(157047), t245641, uint32_t(3)); }); }))); }) * 1.6));
}
// function 148460
Value w17274(const Call& c) { Globals& G = *now_; (void)c;     Value e_100117 = c[0]; 
return Value((num(({ const Value t246076[] = {e_100117, TX(188), TX(14167), TX(2127)}; call(G.at13_4690, undefined, t246076, uint32_t(4)); })) * 0.7));
}
// function 148585
Value w17339(const Call& c) { (void)c;     Value e_100190 = c[0]; 
return Value(({ double t246331 = ({ double t246330 = ({ Value t246327 = ({ const Value t246323 = e_100190; ({ const Value t246324[] = {TX(1902), TX(1849), TX(14121)}; invoke(t246323, NM(53), SITE(157351), t246324, uint32_t(3)); }); }); (num(t246327) * num(({ const Value t246325 = e_100190; ({ const Value t246326[] = {Value((-6.0)), Value(0.0)}; invoke(t246325, NM(394), SITE(157352), t246326, uint32_t(2)); }); }))); }); (t246330 * num(({ const Value t246328 = e_100190; ({ const Value t246329[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t246328, NM(411), SITE(157353), t246329, uint32_t(3)); }); }))); }); (t246331 * (truthy(get(e_100190, NM(3147), SITE(157354))) ? 0.5 : 1.2)); }));
}
// join 148965
Value w17508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_100427 = c[0]; Value t247736 = c[1]; if (t247736.undef()) t247736 = null; Value wait_100428 = t247736; 
Value V4_100429 = element(G.VOX_4716, v_100427); Value m3_100430 = element(V4_100429, 7.0); const Value t247737 = listOf(element(V4_100429, 2.0)); Value a2_100431 = element(t247737, 0.0); Value b_100432 = element(t247737, 1.0); Value spot6_100433 = ({ const Value t247742 = get(m3_100430, NM(853), SITE(158272)); !truthy(t247742) ? t247742 : ({ Value t247739; t247739 = element(({ const Value t247740 = get(self, NM(473), SITE(158273)); if (t247740.none()) goto L247738; ({ const Value t247741[] = {Value(function(w17509, "", 1, {m3_100430, b_100432, self}, 2))}; invoke(t247740, NM(52), SITE(158274), t247741, uint32_t(1)); }); }), 0.0); L247738: t247739; }); }); Value home2_100434 = ({ const Value t247745 = get(m3_100430, NM(465), SITE(158275)); !truthy(t247745) ? t247745 : ({ const Value t247743 = get(self, NM(111), SITE(158276)); ({ const Value t247744[] = {Value(function(w17510, "", 1, {b_100432, self}, 2))}; invoke(t247743, NM(52), SITE(158277), t247744, uint32_t(1)); }); }); }); Value at15_100435 = (truthy(({ Value t247749; t247749 = ({ const Value t247750 = home2_100434; if (t247750.none()) goto L247748; lengthOf(t247750, SITE(158280)); }); L247748: t247749; })) ? element(home2_100434, double(i32(({ Value t247747 = ({ const Value t247746 = self; invoke(t247746, NM(1295), SITE(158278), nullptr, uint32_t(0)); }); (num(t247747) * num(lengthOf(home2_100434, SITE(158279)))); })) | i32(0.0))) : null); Value all6_100436 = ({ const Value t247751 = self; ({ const Value t247752[] = {v_100427}; invoke(t247751, NM(2861), SITE(158281), t247752, uint32_t(1)); }); }); Value who4_100437 = (truthy(get(m3_100430, NM(936), SITE(158285))) ? ({ const Value t247757 = ({ Arr* t247753 = array(1); spread(t247753, ({ const Value t247754[] = {({ const Value t247755 = all6_100436; ({ const Value t247756[] = {Value(function(w17511, "", 1, {}, 2))}; invoke(t247755, NM(16), SITE(158282), t247756, uint32_t(1)); }); })}; construct(global(NM(472), SITE(158283)), t247754, uint32_t(1)); })); Value{t247753}; }); ({ const Value t247758[] = {Value(function(w17512, "", 1, {self}, 2))}; invoke(t247757, NM(52), SITE(158284), t247758, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_100430, NM(1971), SITE(158286)))) {
(void)({ const Value t247761 = ({ Value t247760 = add(get(self, NM(147), SITE(158287)), Value(150.0)); add(t247760, Value((150.0 * num(({ const Value t247759 = self; invoke(t247759, NM(1295), SITE(158288), nullptr, uint32_t(0)); }))))); }); set(self, NM(3733), t247761, SITE(158289)); t247761; });
}
Value z_100438 = undefined; Value x_100439 = undefined; double vx_100440 = 0.0;
if (truthy(spot6_100433)) {
{
(void)(z_100438 = Value(({ double t247762 = (num(a2_100431) * 0.6); Jmax(t247762, num(get(spot6_100433, NM(133), SITE(158290)))); })));
(void)(x_100439 = get(spot6_100433, NM(77), SITE(158291)));
}
} else {
if (truthy(at15_100435)) {
{
(void)(z_100438 = Value(({ double t247765 = (num(a2_100431) * 0.6); Jmax(t247765, num(({ Value t247764 = get(at15_100435, NM(133), SITE(158292)); add(t247764, Value((120.0 * (num(({ const Value t247763 = self; invoke(t247763, NM(1295), SITE(158293), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_100439 = ({ Value t247767 = get(at15_100435, NM(77), SITE(158294)); add(t247767, Value((340.0 * (num(({ const Value t247766 = self; invoke(t247766, NM(1295), SITE(158295), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_100438 = Value((num(a2_100431) * ({ double t247769 = (num(b_100432) / num(a2_100431)); Jpow(t247769, num(({ const Value t247768 = self; invoke(t247768, NM(1295), SITE(158296), nullptr, uint32_t(0)); }))); }))));
(void)(x_100439 = ({ Value t247776 = ({ Value t247772 = get(self, NM(1798), SITE(158297)); add(t247772, Value(({ Value t247771 = z_100438; (num(t247771) * ((2.2 * num(({ const Value t247770 = self; invoke(t247770, NM(1295), SITE(158298), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t247776, Value(({ double t247775 = Jmin(400.0, (num(({ const Value t247773 = get(get(self, NM(231), SITE(158299)), NM(1883), SITE(158300)); truthy(t247773) ? t247773 : Value(0.0); })) * 8.0)); (t247775 * num(({ const Value t247774 = self; invoke(t247774, NM(1295), SITE(158301), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_100430, NM(967), SITE(158302)))) {
{
(void)(vx_100440 = ({ Value t247780 = ({ const Value t247777 = self; ({ const Value t247778[] = {get(m3_100430, NM(967), SITE(158303))}; invoke(t247777, NM(1401), SITE(158304), t247778, uint32_t(1)); }); }); (num(t247780) * (less(({ const Value t247779 = self; invoke(t247779, NM(1295), SITE(158305), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_100439 = Value(({ Value t247784 = get(self, NM(1798), SITE(158306)); (num(t247784) - ({ double t247783 = ({ double t247781 = Jsign(vx_100440); (t247781 * num(z_100438)); }); (t247783 * (1.1 + (0.5 * num(({ const Value t247782 = self; invoke(t247782, NM(1295), SITE(158307), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_100441 = ({ const Value t247785 = self; invoke(t247785, NM(1295), SITE(158308), nullptr, uint32_t(0)); }); Value t_100442 = get(self, NM(147), SITE(158309)); Value r_100443 = made(SHAPE(2340), {v_100427, V4_100429, x_100439, z_100438, ({ const Value t247786 = get(m3_100430, NM(197), SITE(158310)); truthy(t247786) ? t247786 : Value(0.0); }), Value(vx_100440), Value((1.0 + ({ double t247788 = (equal(v_100427, TX(14170)) ? 0.1 : (truthy(({ const bool t247787 = equal(v_100427, TX(1094)); t247787 ? Value(t247787) : get(m3_100430, NM(936), SITE(158311)); })) ? 0.05 : 0.035)); (t247788 * ((2.0 * num(sd_100441)) - 1.0)); }))), (truthy(lengthOf(who4_100437, SITE(158314))) ? element(who4_100437, double(i32(({ Value t247790 = ({ const Value t247789 = self; invoke(t247789, NM(1295), SITE(158312), nullptr, uint32_t(0)); }); (num(t247790) * num(lengthOf(who4_100437, SITE(158313)))); })) | i32(0.0))) : null), Value(0.0), add(t_100442, Value((truthy(({ const Value t247792 = get(m3_100430, NM(967), SITE(158316)); !truthy(t247792) ? t247792 : Value((std::fabs(vx_100440) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t247791 = self; invoke(t247791, NM(1295), SITE(158315), nullptr, uint32_t(0)); }))))))), add(t_100442, ({ const Value t247799 = wait_100428; !t247799.none() ? t247799 : Value(({ double t247798 = (less(lengthOf(get(self, NM(818), SITE(158319)), SITE(158320)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t247793 = self; invoke(t247793, NM(1295), SITE(158317), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t247794 = self; invoke(t247794, NM(1295), SITE(158318), nullptr, uint32_t(0)); }))))); (t247798 + ({ Value t247797 = ({ const Value t247795 = get(m3_100430, NM(3748), SITE(158321)); truthy(t247795) ? t247795 : Value(0.0); }); (num(t247797) * (less(get(self, NM(541), SITE(158323)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t247796 = self; invoke(t247796, NM(1295), SITE(158322), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t247800 = get(m3_100430, NM(3748), SITE(158324)); !truthy(t247800) ? t247800 : Value(less(get(self, NM(2871), SITE(158325)), t_100442, 1)); }))) {
(void)({ const double t247804 = ({ Value t247803 = get(r_100443, NM(514), SITE(158326)); Jmax(num(t247803), num(({ Value t247802 = get(self, NM(2871), SITE(158327)); add(t247802, Value((12.0 * num(({ const Value t247801 = self; invoke(t247801, NM(1295), SITE(158328), nullptr, uint32_t(0)); }))))); }))); }); set(r_100443, NM(514), Value(t247804), SITE(158329)); t247804; });
}
(void)({ const Value t247805 = get(self, NM(818), SITE(158330)); ({ const Value t247806[] = {r_100443}; invoke(t247805, NM(2), SITE(158331), t247806, uint32_t(1)); }); });
(void)({ Value t247808; t247808 = ({ const Value t247809 = get(self, NM(137), SITE(158332)); const Value t247810 = get(t247809, NM(526), SITE(158333)); if (t247810.none()) goto L247807; ({ const Value t247811[] = {(truthy(get(r_100443, NM(936), SITE(158335))) ? ({ const Value t247812 = all6_100436; ({ const Value t247813[] = {Value(function(w17514, "", 1, {r_100443}, 2))}; invoke(t247812, NM(52), SITE(158334), t247813, uint32_t(1)); }); }) : all6_100436)}; call(t247810, t247809, t247811, uint32_t(1)); }); }); L247807: t247808; });
(void)({ Value t247815; t247815 = ({ const Value t247816 = self; const Value t247817 = get(t247816, NM(1969), SITE(158336)); if (t247817.none()) goto L247814; ({ const Value t247818[] = {made(SHAPE(2341), {t_100442, v_100427, Value(({ Value t247819 = x_100439; (num(t247819) - num(get(self, NM(1798), SITE(158337)))); })), z_100438})}; call(t247817, t247816, t247818, uint32_t(1)); }); }); L247814: t247815; });
return r_100443;
}
// function 149448
Value w17566(const Call& c) { (void)c;     Value v_100664 = c[0]; 
return ({ const Value t248591 = get(get(v_100664, NM(236), SITE(159097)), NM(53), SITE(159098)); !truthy(t248591) ? t248591 : Value(!truthy(({ Value t248588; t248588 = ({ const Value t248589 = get(get(v_100664, NM(236), SITE(159099)), NM(182), SITE(159100)); if (t248589.none()) goto L248587; ({ const Value t248590[] = {TX(1449)}; invoke(t248589, NM(1089), SITE(159101), t248590, uint32_t(1)); }); }); L248587: t248588; }))); });
}
// function 149579
Value w17585(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_100738 = c[0]; 
return ({ const Value t248893 = self; ({ const Value t248894[] = {k2_100738}; invoke(t248893, NM(2861), SITE(159364), t248894, uint32_t(1)); }); });
}
// function 149696
Value w17595(const Call& c) { (void)c;     Value p_100788 = c[0]; 
return Value(!equal(get(p_100788, NM(2148), SITE(159539)), TX(227)));
}
// function 150173
Value w17646(const Call& c) { (void)c;   const Value s2_100944 = c.fn->held_()[0]; const Value f3_100945 = c.fn->held_()[1]; const Value g_100946 = c.fn->held_()[2]; Box* extra2_100949 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t249783(({ Arr* t249784 = array(4); t249784->push(s2_100944); t249784->push(f3_100945); t249784->push(g_100946); spread(t249784, extra2_100949->v); Value{t249784}; })); t249783.next();) { Value q2_100960 = t249783.now();
{ try {
(void)({ Value t249787; t249787 = ({ const Value t249788 = q2_100960; if (t249788.none()) goto L249786; invoke(t249788, NM(3623), SITE(160286), nullptr, uint32_t(0)); }); L249786: t249787; });
}
 catch (Thrown& t249785) { (void)t249785; 
} }
}
return undefined;
}
// add10 150185
Value f17648(Value from3_100971, double len2_100972, Value k2_100973, double tau_100974, double rise_100975, Value R4_100963, double n3_100964, Value G17_100965) { 
double q2_100976 = std::exp(((-1.0) / (num(R4_100963) * tau_100974)));
Value v_100977 = k2_100973;
{ double i_100978 = std::ceil((num(from3_100971) * num(R4_100963))); double j_100979 = 0.0; double m3_100980 = Jmin(n3_100964, (i_100978 + len2_100972));
for (; (i_100978 < m3_100980); (i_100978 = (i_100978 + 1.0)), (j_100979 = (j_100979 + 1.0))) {
{
(void)({ const Value t249829 = G17_100965; const Value t249830 = Value(i_100978); const Value t249831 = element(t249829, t249830); const Value t249832 = add(t249831, ((j_100979 < rise_100975) ? Value((({ Value t249833 = v_100977; (num(t249833) * j_100979); }) / rise_100975)) : v_100977)); put(t249829, t249830, t249832); t249832; });
(void)(v_100977 = Value((num(v_100977) * q2_100976)));
}
} }
return undefined;
}
// function 150346
Value w17659(const Call& c) { (void)c;   const Value g_101029 = c.fn->held_()[0]; const Value f3_101030 = c.fn->held_()[1]; const Value f22_101031 = c.fn->held_()[2]; const Value n3_101035 = c.fn->held_()[3]; Box* h4_101036 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t250022(listed({g_101029, f3_101030, f22_101031, n3_101035, h4_101036->v})); t250022.next();) { Value q2_101043 = t250022.now();
{ try {
(void)({ Value t250025; t250025 = ({ const Value t250026 = q2_101043; if (t250026.none()) goto L250024; invoke(t250026, NM(3623), SITE(160484), nullptr, uint32_t(0)); }); L250024: t250025; });
}
 catch (Thrown& t250023) { (void)t250023; 
} }
}
return undefined;
}
// boots 151382
Value w17828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101577 = c[0]; Value dt_101578 = c[1]; 
Value sc_101579 = get(self, NM(2044), SITE(161885)); Value open11_101580 = ({ const Value t251615 = ({ const Value t251612 = ({ const bool t251611 = less(get(t_101577, NM(1893), SITE(161886)), Value(0.0), 2); !t251611 ? Value(t251611) : get(sc_101579, NM(2076), SITE(161887)); }); !truthy(t251612) ? t251612 : Value(less(get(get(sc_101579, NM(2076), SITE(161888)), NM(1047), SITE(161889)), Value(3.0), 0)); }); truthy(t251615) ? t251615 : ({ const Value t251614 = ({ const bool t251613 = less(get(t_101577, NM(1900), SITE(161890)), Value(0.0), 2); !t251613 ? Value(t251613) : get(sc_101579, NM(107), SITE(161891)); }); !truthy(t251614) ? t251614 : Value(equal(get(get(sc_101579, NM(107), SITE(161892)), NM(1047), SITE(161893)), Value(1.0))); }); }); Value at15_101581 = ({ Value t251616 = get(sc_101579, NM(237), SITE(161894)); add(t251616, (less(get(t_101577, NM(1893), SITE(161898)), Value(0.0), 2) ? get(get(sc_101579, NM(154), SITE(161895)), NM(1972), SITE(161896)) : Value((num(get(sc_101579, NM(1147), SITE(161897))) * 0.5)))); });
if (!truthy(open11_101580)) {
{
(void)({ const double t251617 = 0.0; set(self, NM(1716), Value(t251617), SITE(161899)); t251617; });
(void)({ const Value t251618 = Value(array()); set(self, NM(656), t251618, SITE(161900)); t251618; });
(void)({ const Value t251619 = null; set(self, NM(1751), t251619, SITE(161901)); t251619; });
return undefined;
}
}
(void)({ const double t251622 = Jmin(1.0, num(({ Value t251621 = ({ const Value t251620 = get(self, NM(1716), SITE(161902)); truthy(t251620) ? t251620 : Value(0.0); }); add(t251621, Value((num(dt_101578) / 7.0))); }))); set(self, NM(1716), Value(t251622), SITE(161903)); t251622; });
(void)({ const Value t251623 = at15_101581; set(self, NM(3828), t251623, SITE(161904)); t251623; });
if (!truthy(get(self, NM(1751), SITE(161905)))) {
(void)({ const Value t251624 = construct(global(NM(412), SITE(161906)), nullptr, uint32_t(0)); set(self, NM(1751), t251624, SITE(161907)); t251624; });
}
Value m3_101582 = get(self, NM(1682), SITE(161908)); Value who4_101583 = ({ const Value t251627 = ({ const Value t251625 = get(sc_101579, NM(155), SITE(161909)); ({ const Value t251626[] = {Value(function(w17829, "", 1, {}, 2))}; invoke(t251625, NM(52), SITE(161910), t251626, uint32_t(1)); }); }); ({ const Value t251628[] = {Value(function(w17830, "", 1, {}, 2))}; invoke(t251627, NM(16), SITE(161911), t251628, uint32_t(1)); }); });
if (!equal(get(m3_101582, NM(7), SITE(161912)), null)) {
(void)({ const Value t251629 = who4_101583; ({ const Value t251630[] = {listed({m3_101582, get(m3_101582, NM(7), SITE(161913))})}; invoke(t251629, NM(2), SITE(161914), t251630, uint32_t(1)); }); });
}
for (Walk t251631(who4_101583); t251631.next();) { const Value t251632 = listOf(t251631.now()); Value a2_101586 = element(t251632, 0.0); Value x_101587 = element(t251632, 1.0);
{
Value f3_101588 = ({ const Value t251633 = get(self, NM(1751), SITE(161915)); ({ const Value t251634[] = {a2_101586}; invoke(t251633, NM(191), SITE(161916), t251634, uint32_t(1)); }); });
if (!truthy(f3_101588)) {
(void)({ const Value t251635 = get(self, NM(1751), SITE(161917)); ({ const Value t251636[] = {a2_101586, (f3_101588 = made(SHAPE(2426), {x_101587, Value(0.0), Value(0.0)}))}; invoke(t251635, NM(194), SITE(161918), t251636, uint32_t(2)); }); });
}
if (({ double t251637 = std::fabs((num(x_101587) - num(at15_101581))); (t251637 < (0.3 + (0.62 * num(get(self, NM(1716), SITE(161919)))))); })) {
(void)({ const double t251638 = 1.0; set(f3_101588, NM(508), Value(t251638), SITE(161920)); t251638; });
}
double d_101589 = (num(x_101587) - num(get(f3_101588, NM(7), SITE(161921))));
if ((std::fabs(d_101589) >= 0.68)) {
{
(void)({ const Value t251639 = x_101587; set(f3_101588, NM(7), t251639, SITE(161922)); t251639; });
(void)({ const Value t251640 = f3_101588; const Value t251642 = get(t251640, NM(109), SITE(161923)); const double t251643 = double(i32(num(t251642)) ^ i32(1.0)); set(t251640, NM(109), Value(t251643), SITE(161924)); t251643; });
if (less(get(f3_101588, NM(508), SITE(161925)), Value(0.1), 1)) {
{
(void)({ const Value t251644 = get(self, NM(656), SITE(161926)); ({ const Value t251645[] = {listed({x_101587, Value(Jsign(d_101589)), get(f3_101588, NM(109), SITE(161927)), get(f3_101588, NM(508), SITE(161928))})}; invoke(t251644, NM(2), SITE(161929), t251645, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(656), SITE(161930)), SITE(161931)), Value(60.0), 1)) {
(void)({ const Value t251646 = get(self, NM(656), SITE(161932)); invoke(t251646, NM(257), SITE(161933), nullptr, uint32_t(0)); });
}
(void)({ const Value t251647 = f3_101588; const Value t251649 = get(t251647, NM(508), SITE(161934)); const double t251650 = (num(t251649) * 0.86); set(t251647, NM(508), Value(t251650), SITE(161935)); t251650; });
}
}
}
}
}
}
return undefined;
}
// function 153837
Value w18050(const Call& c) { (void)c;     Value l_102909 = c[0]; 
return get(l_102909, NM(64), SITE(164958));
}
// waits 154105
Value w18078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3581), SITE(165382)))) {
return made(SHAPE(2273), {get(self, NM(3581), SITE(165383))});
}
return ((!truthy(get(self, NM(1747), SITE(165388))) || !truthy(get(self, NM(144), SITE(165389)))) ? null : (truthy(get(self, NM(1500), SITE(165387))) ? ({ const Value t255504 = get(self, NM(1500), SITE(165384)); invoke(t255504, NM(1612), SITE(165385), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(951), SITE(165386))) ? null : made(SHAPE(2177), {G.START_212}))));
}
// car 154582
Value w18130(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_103165 = c.fn->held_()[0]; const Value w_103163 = c.fn->held_()[1]; const double H6_103173 = num(c.fn->held_()[2]);  Value c2_103232 = c[0]; Value px3_103233 = c[1]; Value py2_103234 = c[2]; Value k_103235 = c[3]; Value pitch_103236 = c[4]; Value now4_103237 = c[5]; 
double half5_103238 = (({ Value t256657 = get(element(G.ART_1497, i_103165), NM(561), SITE(166874)); (num(t256657) - num(get(element(G.ART_1497, i_103165), NM(563), SITE(166875)))); }) / 2.0); Value sc_103239 = get(self, NM(2044), SITE(166876));
(void)({ const Value t256658 = c2_103232; invoke(t256658, NM(31), SITE(166877), nullptr, uint32_t(0)); });
(void)({ const Value t256659 = c2_103232; ({ const Value t256660[] = {px3_103233, py2_103234}; invoke(t256659, NM(195), SITE(166878), t256660, uint32_t(2)); }); });
(void)({ const Value t256661 = c2_103232; ({ const Value t256662[] = {Value((-num(pitch_103236)))}; invoke(t256661, NM(583), SITE(166879), t256662, uint32_t(1)); }); });
(void)({ const Value t256663 = c2_103232; ({ const Value t256664[] = {Value((-num(px3_103233))), Value((-num(py2_103234)))}; invoke(t256663, NM(195), SITE(166880), t256664, uint32_t(2)); }); });
Value o2_103240 = made(SHAPE(2284), {Value(function(w18131, "X", 1, {px3_103233, Value(half5_103238), k_103235, self}, 2)), py2_103234, k_103235, w_103163, Value(H6_103173)});
Value mo_103241 = get(self, NM(1362), SITE(166881)); Value A3_103242 = element(G.ART_1497, i_103165);
if (truthy(get(mo_103241, NM(126), SITE(166882)))) {
(void)({ const Value t256665 = mo_103241; ({ const Value t256666[] = {c2_103232, px3_103233, py2_103234, k_103235, lengthOf(A3_103242, SITE(166883)), ({ const Value t256667 = self; invoke(t256667, NM(274), SITE(166884), nullptr, uint32_t(0)); })}; invoke(t256665, NM(563), SITE(166885), t256666, uint32_t(6)); }); });
}
(void)({ Value t256669 = get(sc_103239, NM(2455), SITE(166887)); ({ const bool t256668 = !truthy(get(self, NM(3892), SITE(166886))); set(t256669, NM(1131), Value(t256668), SITE(166888)); t256668; }); });
(void)({ const Value t256670 = sc_103239; ({ const Value t256671[] = {c2_103232, o2_103240}; invoke(t256670, NM(571), SITE(166889), t256671, uint32_t(2)); }); });
(void)({ const Value t256672 = sc_103239; ({ const Value t256673[] = {c2_103232, o2_103240, made(SHAPE(2489), {({ const Value t256674 = self; invoke(t256674, NM(274), SITE(166890), nullptr, uint32_t(0)); }), Value(less(({ Value t256676; t256676 = ({ const Value t256677 = get(self, NM(273), SITE(166891)); if (t256677.none()) goto L256675; get(t256677, NM(564), SITE(166892)); }); L256675: t256676; }), Value(0.05), 1)), ({ const Value t256678 = get(now4_103237, NM(254), SITE(166893)); truthy(t256678) ? t256678 : get(G.C_30, NM(37), SITE(166894)); }), get(now4_103237, NM(299), SITE(166895)), get(now4_103237, NM(219), SITE(166896)), get(mo_103241, NM(1156), SITE(166897)), get(mo_103241, NM(476), SITE(166898))})}; invoke(t256672, NM(957), SITE(166899), t256673, uint32_t(3)); }); });
if (truthy(({ const Value t256679 = get(mo_103241, NM(126), SITE(166900)); !truthy(t256679) ? t256679 : get(self, NM(471), SITE(166901)); }))) {
(void)({ const Value t256680 = mo_103241; ({ const Value t256681[] = {c2_103232, px3_103233, py2_103234, k_103235, lengthOf(A3_103242, SITE(166902)), get(A3_103242, NM(40), SITE(166903)), get(self, NM(1798), SITE(166904))}; invoke(t256680, NM(3895), SITE(166905), t256681, uint32_t(7)); }); });
}
(void)({ const Value t256682 = sc_103239; ({ const Value t256683[] = {c2_103232, o2_103240}; invoke(t256682, NM(376), SITE(166906), t256683, uint32_t(2)); }); });
(void)({ const Value t256684 = c2_103232; invoke(t256684, NM(38), SITE(166907), nullptr, uint32_t(0)); });
return undefined;
}
// function 155973
Value w18284(const Call& c) { (void)c;      
return undefined;
}
// ask 156837
Value w18336(const Call& c) { (void)c;      
return listed({TX(14652), listed({listed({TX(1282), TX(14653), TX(14654)}), listed({TX(2828), TX(14655), TX(14656)})})});
}
// none 157155
Value w18437(const Call& c) { (void)c;      
return TX(15050);
}
// then 157169
Value w18442(const Call& c) { (void)c;     Value x_104025 = c[0]; Value k_104026 = c[1]; 
return (equal(k_104026, TX(3002)) ? listed({listed({TX(1446), TX(15006)}), listed({TX(2), TX(14995)}), listed({TX(2499), TX(14918), TX(14736)}), listed({TX(2499), TX(14996), TX(14736)})}) : listed({listed({TX(2499), TX(15057), TX(6452)}), listed({TX(2), TX(15058)})}));
}
// tease 157408
Value w18503(const Call& c) { (void)c;      
return TX(15311);
}
// function 157633
Value w18580(const Call& c) { (void)c;     Value x_104165 = c[0]; 
return Value((less(get(x_104165, NM(140), SITE(168645)), Value(3.0), 1) && less(get(x_104165, NM(140), SITE(168646)), Value(9.0), 0)));
}
// r3 157863
Value w18595(const Call& c) { (void)c;     Value x_104186 = c[0]; 
return Value((Jround((num(x_104186) * 1000.0)) / 1000.0));
}
// hit 157878
Value w18605(const Call& c) { (void)c;     Value s2_104201 = c[0]; Value p_104202 = c[1]; 
return Value(less(Value(f5249(s2_104201)), p_104202, 0));
}
// coatOf 158188
Value w18657(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104309 = c[0]; 
return ({ const Value t258678 = get(c2_104309, NM(1049), SITE(168757)); !t258678.none() ? t258678 : ({ const Value t258677[] = {Value(7.0), get(c2_104309, NM(135), SITE(168758)), get(c2_104309, NM(49), SITE(168759))}; call(G.coatFor_5006, undefined, t258677, uint32_t(3)); }); });
}
// shortK 158230
Value w18668(const Call& c) { Globals& G = *now_; (void)c;     Value i_104329 = c[0]; 
return Value((truthy(element(G.T4_4933, i_104329)) ? (1.0 - ({ double t258728 = ({ double t258727 = G.SHORT4_5019; (t258727 / (num(element(get(element(G.T4_4933, i_104329), NM(1915), SITE(168799)), 2.0)) / 3.6)); }); (t258728 / num(element(get(element(G.T4_4933, i_104329), NM(1914), SITE(168800)), 2.0))); })) : 1.0));
}
// win 158735
Value w18763(const Call& c) { (void)c;      
return made(SHAPE(2525), {TX(1457), Value(1.0), TX(15573)});
}
// ok 158815
Value w18817(const Call& c) { (void)c;     Value s2_104540 = c[0]; 
return ({ const Value t259122 = get(s2_104540, NM(1417), SITE(169087)); ({ const Value t259123[] = {Value(function(w18818, "", 1, {s2_104540}, 2))}; invoke(t259122, NM(55), SITE(169088), t259123, uint32_t(1)); }); });
}
// on 159718
Value w18947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104847 = c[0]; 
(void)({ const Value t260354[] = {({ const Value t260355 = get(s2_104847, NM(2049), SITE(170026)); truthy(t260355) ? t260355 : get(s2_104847, NM(499), SITE(170027)); }), TX(15834)}; call(G.need2_5104, undefined, t260354, uint32_t(2)); });
if (truthy(({ const Value t260356 = get(s2_104847, NM(499), SITE(170028)); !truthy(t260356) ? t260356 : Value(!truthy(get(s2_104847, NM(2049), SITE(170029)))); }))) {
{
(void)({ const Value t260357[] = {Value(false), TX(15835)}; call(G.need2_5104, undefined, t260357, uint32_t(2)); });
}
}
(void)({ const Value t260358 = null; set(s2_104847, NM(2049), t260358, SITE(170030)); t260358; });
return undefined;
}
// function 160745
Value w19009(const Call& c) { Globals& G = *now_; (void)c;     const Value t260595 = listOf(c[0]); Value k_104971 = element(t260595, 0.0); Value x_104972 = element(t260595, 1.0); 
return listed({k_104971, ({ const Value t260596[] = {x_104972}; call(G.renamed_5159, undefined, t260596, uint32_t(1)); })});
}
// function 160948
Value w19061(const Call& c) { Globals& G = *now_; (void)c;   const Value l_105080 = c.fn->held_()[0];  Value q2_105091 = c[0]; 
return Value(Jpow((num(q2_105091) - ({ Value t261154 = ({ const Value t261153[] = {l_105080}; call(G.sum3_4916, undefined, t261153, uint32_t(1)); }); (num(t261154) / num(lengthOf(l_105080, SITE(170869)))); })), 2.0));
}
// function 160977
Value w19085(const Call& c) { (void)c;     Value x_105135 = c[0]; 
return element(x_105135, 1.0);
}
// function 161019
Value w19127(const Call& c) { Globals& G = *now_; (void)c;     Value x_105205 = c[0]; 
return get(element(G.GEAR_5033, x_105205), NM(64), SITE(171398));
}
// Hall 162119
Value w19301(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_5227;
}
// constructor 162132
Value w19308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t262806 = construct(G.Scene3_4580, nullptr, uint32_t(0)); set(self, NM(1174), t262806, SITE(172707)); t262806; });
(void)({ Value t262809 = get(self, NM(1174), SITE(172710)); ({ const bool t262808 = ({ const bool t262807 = true; set(get(self, NM(1174), SITE(172708)), NM(1225), Value(t262807), SITE(172709)); t262807; }); set(t262809, NM(895), Value(t262808), SITE(172711)); t262808; }); });
return self;
}
// function 163849
Value w19551(const Call& c) { (void)c;     Value q2_106209 = c[0]; Value n3_106210 = c[1]; 
return listed({q2_106209, TX(16565), Value((truthy(double(i32(num(n3_106210)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// mixc 163957
Value w19613(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc16_5336;
}
// function 163971
Value w19624(const Call& c) { (void)c;   const Value h4_106261 = c.fn->held_()[0];  Value n3_106262 = c[0]; 
return ({ const Value t264555[] = {({ const Value t264556 = h4_106261; ({ const Value t264557[] = {n3_106262, add(n3_106262, Value(2.0))}; invoke(t264556, NM(226), SITE(174068), t264557, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(174067)), undefined, t264555, uint32_t(2)); });
}
// function 165128
Value w19723(const Call& c) { (void)c;   const double u_106525 = num(c.fn->held_()[0]);  Value p_106528 = c[0]; 
return ({ const Value t265338 = p_106528; ({ const Value t265339[] = {Value(0.0), Value(0.0), Value(function(w19724, "", 1, {Value(u_106525)}, 2))}; invoke(t265338, NM(447), SITE(174652), t265339, uint32_t(3)); }); });
}
// function 165765
Value w19838(const Call& c) { (void)c;   const Value u_106799 = c.fn->held_()[0];  Value p_106800 = c[0]; 
return ({ const Value t266198 = p_106800; ({ const Value t266199[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16802), Value((0.5 * std::sin((num(u_106799) * M_PI)))), TX(21)}), Value(0.0)}; invoke(t266198, NM(137), SITE(175232), t266199, uint32_t(5)); }); });
}
// play 165996
Value w19888(const Call& c) { (void)c;   const Value d_106964 = c.fn->held_()[0];  Value c2_106966 = c[0]; 
return f5887(c2_106966, d_106964);
}
// function 167150
Value w19953(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107146 = c[0]; 
return Value(({ Value t266880 = ({ const Value t266879 = element(q2_107146, 4.0); !t266879.none() ? t266879 : element(q2_107146, 0.0); }); less(t266880, Value((G.HALF8_5474 + 0.2)), 1); }));
}
// function 167750
Value w20051(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107402 = c[0]; 
const Value t267504 = c2_107402; needObject(t267504); Value P15_107403 = get(t267504, NM(663), SITE(176129)); Value G17_107404 = get(t267504, NM(441), SITE(176130)); double d_107405 = (truthy(get(G17_107404, NM(582), SITE(176131))) ? (-1.0) : 1.0); double x_107406 = (truthy(get(G17_107404, NM(582), SITE(176135))) ? (num(get(G17_107404, NM(1972), SITE(176132))) - 0.55) : ({ double t267505 = (num(get(G17_107404, NM(561), SITE(176133))) - 0.15); Jmin(t267505, num(add(get(G17_107404, NM(1972), SITE(176134)), Value(0.62)))); })); Value w_107407 = ({ const Value t267506[] = {TX(2931), get(P15_107403, NM(465), SITE(176136))}; construct(G.Way2_5242, t267506, uint32_t(2)); });
(void)({ const Value t267509 = ({ const Value t267507 = w_107407; ({ const Value t267508[] = {Value(x_107406)}; invoke(t267507, NM(945), SITE(176137), t267508, uint32_t(1)); }); }); ({ const Value t267510[] = {Value((-d_107405))}; invoke(t267509, NM(674), SITE(176138), t267510, uint32_t(1)); }); });
Value t0_107408 = get(w_107407, NM(147), SITE(176139));
(void)({ const Value t267517 = ({ const Value t267515 = ({ const Value t267513 = ({ const Value t267511 = w_107407; ({ const Value t267512[] = {TX(4405), Value(4.0), made(SHAPE(121), {TX(4571), TX(4115)})}; invoke(t267511, NM(949), SITE(176140), t267512, uint32_t(3)); }); }); ({ const Value t267514[] = {TX(65), Value(1.6)}; invoke(t267513, NM(949), SITE(176141), t267514, uint32_t(2)); }); }); ({ const Value t267516[] = {get(P15_107403, NM(465), SITE(176142))}; invoke(t267515, NM(945), SITE(176143), t267516, uint32_t(1)); }); }); invoke(t267517, NM(75), SITE(176144), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107407, NM(147), SITE(176145)), listed({listed({add(t0_107408, Value(3.0)), TX(2931), TX(16904)})}), Value(array()), Value(function(w20052, "at", 1, {w_107407, Value(x_107406), Value(d_107405), G17_107404, t0_107408}, 2))});
}
// function 167786
Value w20060(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107432 = c.fn->held_()[0]; const Value t0_107430 = c.fn->held_()[1]; const bool shut3_107434 = truthy(c.fn->held_()[2]);  Value p2_107436 = c[0]; 
return ({ const Value t267576[] = {p2_107436, made(SHAPE(2702), {Value((less(t_107432, Value((num(t0_107430) - 0.5)), 1) && !shut3_107434)), Value((less(t_107432, add(t0_107430, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1737, undefined, t267576, uint32_t(2)); });
}
// clock3 168154
Value w20123(const Call& c) { (void)c;      
return Value((num(({ const Value t267975 = global(NM(1058), SITE(176548)); invoke(t267975, NM(966), SITE(176549), nullptr, uint32_t(0)); })) / 1000.0));
}
// new_ 168326
Value w20142(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_107619 = c[0]; 
return ({ const Value t268099 = l2_107619; ({ const Value t268100[] = {Value(function(w20143, "", 1, {self}, 2))}; invoke(t268099, NM(52), SITE(176660), t268100, uint32_t(1)); }); });
}
// readable 168584
Value w20172(const Call& c) { (void)c;     Value x_107718 = c[0]; 
Value f3_107719 = get(x_107718, NM(29), SITE(176982));
(void)({ const Value t268440 = Value(function(w20173, "", 4, {x_107718, f3_107719}, 2)); set(x_107718, NM(29), t268440, SITE(176983)); t268440; });
return Value(function(w20174, "", 0, {x_107718}, 2));
}
// sounds 169998
Value w20414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_108364 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_108373 = c[0]; Value info_108374 = c[1]; 
Value f3_108375 = ({ const Value t270439[] = {null}; construct(_Film_108364->v, t270439, uint32_t(1)); }); Value l_108376 = ({ const Value t270440[] = {(equal(get(q2_108373, NM(435), SITE(178916)), TX(2929)) ? listed({TX(4232), TX(17039), TX(1187)}) : Value(array()))}; construct(global(NM(472), SITE(178917)), t270440, uint32_t(1)); });
{ try {
(void)({ const Value t270442 = f3_108375; ({ const Value t270443[] = {({ Obj* t270444 = object(2); copyInto(t270444, q2_108373); t270444->put(NM(3478), info_108374); Value{t270444}; })}; invoke(t270442, NM(1064), SITE(178918), t270443, uint32_t(1)); }); });
(void)({ const Value t270445 = f3_108375; ({ const Value t270446[] = {Value(440.0), Value(330.0)}; invoke(t270445, NM(3923), SITE(178919), t270446, uint32_t(2)); }); });
for (Walk t270447(({ const Value t270452 = get(({ const Value t270448 = q2_108373; ({ const Value t270449[] = {({ Obj* t270450 = object(3); copyInto(t270450, ({ const Value t270451 = f3_108375; invoke(t270451, NM(2047), SITE(178920), nullptr, uint32_t(0)); })); t270450->put(NM(435), get(q2_108373, NM(435), SITE(178921))); t270450->put(NM(581), get(f3_108375, NM(581), SITE(178922))); Value{t270450}; })}; invoke(t270448, NM(919), SITE(178923), t270449, uint32_t(1)); }); }), NM(2242), SITE(178924)); truthy(t270452) ? t270452 : Value(array()); })); t270447.next();) { Value c2_108377 = t270447.now();
(void)({ const Value t270453 = l_108376; ({ const Value t270454[] = {element(c2_108377, 1.0)}; invoke(t270453, NM(247), SITE(178925), t270454, uint32_t(1)); }); });
}
}
 catch (Thrown& t270441) { (void)t270441; Value e_108378 = t270441.v;
(void)({ const Value t270455 = global(NM(2330), SITE(178926)); ({ const Value t270456[] = {TX(4661), e_108378}; invoke(t270455, NM(36), SITE(178927), t270456, uint32_t(2)); }); });
} }
return l_108376;
}
// planks2 170166
Value w20450(const Call& c) { (void)c;     Value p_108450 = c[0]; Value a2_108451 = c[1]; Value b_108452 = c[2]; Value w_108453 = c[3]; Value h4_108454 = c[4]; Value step4_108455 = c[5]; Value col_108456 = c[6]; Value R4_108457 = c[7]; Value t270702 = c[8]; if (t270702.undef()) t270702 = Value(0.22); Value dark5_108458 = t270702; 
(void)({ const Value t270703 = p_108450; ({ const Value t270704[] = {a2_108451, b_108452, w_108453, h4_108454, col_108456, Value(0.0)}; invoke(t270703, NM(152), SITE(179128), t270704, uint32_t(6)); }); });
{ Value q2_108459 = a2_108451;
for (; ({ Value t270706 = q2_108459; less(t270706, Value((num(add(a2_108451, w_108453)) - 0.01)), 0); }); (void)(q2_108459 = add(q2_108459, step4_108455))) {
{
double e_108460 = Jmin(num(step4_108455), ({ Value t270707 = add(a2_108451, w_108453); (num(t270707) - num(q2_108459)); }));
(void)({ const Value t270708 = p_108450; ({ const Value t270709[] = {q2_108459, b_108452, Value(e_108460), h4_108454, glue({TX(17043), ({ const Value t270710 = Value((num(call(R4_108457, undefined, nullptr, uint32_t(0))) * num(dark5_108458))); ({ const Value t270711[] = {Value(3.0)}; invoke(t270710, NM(189), SITE(179129), t270711, uint32_t(1)); }); }), TX(21)}), Value(0.0)}; invoke(t270708, NM(152), SITE(179130), t270709, uint32_t(6)); }); });
(void)({ const Value t270712 = p_108450; ({ const Value t270713[] = {listed({listed({q2_108459, b_108452}), listed({q2_108459, add(b_108452, h4_108454)})}), TX(17044), Value(0.014)}; invoke(t270712, NM(198), SITE(179131), t270713, uint32_t(3)); }); });
if (less(call(R4_108457, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t270714 = p_108450; ({ const Value t270715[] = {listed({listed({add(q2_108459, Value((e_108460 * 0.5))), add(b_108452, Value((num(h4_108454) * num(call(R4_108457, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t270716 = q2_108459; add(t270716, Value((e_108460 * (0.45 + (0.1 * num(call(R4_108457, undefined, nullptr, uint32_t(0)))))))); }), add(b_108452, Value((num(h4_108454) * num(call(R4_108457, undefined, nullptr, uint32_t(0))))))})}), TX(17045), Value(0.01)}; invoke(t270714, NM(198), SITE(179132), t270715, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// hens 170327
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value p_108556 = c[0]; Value c2_108557 = c[1]; Value front6_108558 = c[2]; 
const Value t270919 = c2_108557; needObject(t270919); Value t_108559 = get(t270919, NM(147), SITE(179212)); Value T5_108560 = get(t270919, NM(550), SITE(179213));
(void)({ const Value t270920 = G.HENS_5631; ({ const Value t270921[] = {Value(function(w20469, "", 2, {T5_108560, t_108559, front6_108558, p_108556, c2_108557}, 2))}; invoke(t270920, NM(21), SITE(179214), t270921, uint32_t(1)); }); });
return undefined;
}
// frame 171083
Value w20569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108936 = c[0]; 
if (truthy(({ const Value t272024 = ({ const bool t272019 = !truthy(get(get(self, NM(107), SITE(179930)), NM(1909), SITE(179931))); t272019 ? Value(t272019) : get(global(NM(5), SITE(179932)), NM(979), SITE(179933)); }); truthy(t272024) ? t272024 : ({ Value t272021; t272021 = ({ const Value t272022 = get(self, NM(3587), SITE(179934)); const Value t272023 = get(t272022, NM(2908), SITE(179935)); if (t272023.none()) goto L272020; call(t272023, t272022, nullptr, uint32_t(0)); }); L272020: t272021; }); }))) {
return undefined;
}
Value w_108937 = get(get(self, NM(154), SITE(179936)), NM(3576), SITE(179937)); Value h4_108938 = get(get(self, NM(154), SITE(179938)), NM(3622), SITE(179939));
if (((!truthy(w_108937) || !truthy(h4_108938)) || !truthy(get(self, NM(232), SITE(179940))))) {
return undefined;
}
if (((!equal(w_108937, get(self, NM(4), SITE(179941))) || !equal(h4_108938, get(self, NM(197), SITE(179942)))) || ({ Value t272025 = get(self, NM(2638), SITE(179943)); !equal(t272025, global(NM(1141), SITE(179944))); }))) {
{
(void)({ const Value t272026 = self; ({ const Value t272027[] = {w_108937, h4_108938}; invoke(t272026, NM(3923), SITE(179945), t272027, uint32_t(2)); }); });
(void)({ const bool t272028 = true; set(self, NM(1299), Value(t272028), SITE(179946)); t272028; });
}
}
if (({ Value t272033 = get(self, NM(458), SITE(179947)); !equal(t272033, Value(!!truthy(({ Value t272030; t272030 = get(({ const Value t272031 = get(self, NM(3587), SITE(179948)); const Value t272032 = get(t272031, NM(4077), SITE(179949)); if (t272032.none()) goto L272029; call(t272032, t272031, nullptr, uint32_t(0)); }), NM(458), SITE(179950)); L272029: t272030; })))); })) {
(void)({ const Value t272034 = self; invoke(t272034, NM(2009), SITE(179951), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(541), SITE(179952)))) {
{
if (truthy(({ const Value t272037 = get(self, NM(126), SITE(179953)); !truthy(t272037) ? t272037 : Value(({ Value t272036 = get(self, NM(147), SITE(179954)); less(t272036, ({ Value t272035 = G.END_5663; element(t272035, get(self, NM(126), SITE(179955))); }), 0); })); }))) {
(void)({ const Value t272038 = self; invoke(t272038, NM(1661), SITE(179956), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1972), SITE(179957)))) {
(void)({ const Value t272039 = self; invoke(t272039, NM(1893), SITE(179958), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1299), SITE(179959)))) {
return undefined;
}
(void)({ const bool t272040 = false; set(self, NM(1299), Value(t272040), SITE(179960)); t272040; });
(void)({ const Value t272041 = self; invoke(t272041, NM(3388), SITE(179961), nullptr, uint32_t(0)); });
(void)({ const Value t272042 = self; invoke(t272042, NM(322), SITE(179962), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t272044 = self; Value t272043 = get(t272044, NM(128), SITE(179963)); if (!truthy(t272043)) { t272043 = ({ Value t272046; t272046 = ({ const Value t272047 = get(self, NM(3587), SITE(179965)); const Value t272048 = get(t272047, NM(4078), SITE(179966)); if (t272048.none()) goto L272045; ({ const Value t272049[] = {TX(7040), Value((-45.0))}; call(t272048, t272047, t272049, uint32_t(2)); }); }); L272045: t272046; }); set(t272044, NM(128), t272043, SITE(179964)); } t272043; });
(void)({ Value t272051; t272051 = ({ const Value t272052 = get(get(self, NM(3587), SITE(179967)), NM(930), SITE(179968)); if (t272052.none()) goto L272050; ({ const Value t272053[] = {TX(2893), G.HEARD_5669}; invoke(t272052, NM(388), SITE(179969), t272053, uint32_t(2)); }); }); L272050: t272051; });
(void)({ Value t272055; t272055 = ({ const Value t272056 = get(get(self, NM(3587), SITE(179970)), NM(930), SITE(179971)); if (t272056.none()) goto L272054; ({ const Value t272057[] = {Value(array())}; invoke(t272056, NM(2457), SITE(179972), t272057, uint32_t(1)); }); }); L272054: t272055; });
Value wait_108939 = ({ const Value t272059 = add(({ const Value t272058 = get(self, NM(881), SITE(179973)); truthy(t272058) ? t272058 : Value(0.0); }), dt_108936); set(self, NM(881), t272059, SITE(179974)); t272059; });
if (less(wait_108939, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t272060 = 0.0; set(self, NM(881), Value(t272060), SITE(179975)); t272060; });
(void)({ const Value t272061 = self; ({ const Value t272062[] = {Value(Jmin(num(wait_108939), 0.1))}; invoke(t272061, NM(413), SITE(179976), t272062, uint32_t(1)); }); });
(void)({ const Value t272063 = self; invoke(t272063, NM(322), SITE(179977), nullptr, uint32_t(0)); });
return undefined;
}
// board 172023
Value w20683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109485 = c[0]; 
(void)({ const Value t273360 = p_109485; ({ const Value t273361[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t273362 = p_109485; ({ const Value t273363[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17362)}), listed({Value(0.3), TX(17363)}), listed({Value(1.0), TX(17364)})}; invoke(t273362, NM(251), SITE(181091), t273363, uint32_t(7)); }); })}; invoke(t273360, NM(152), SITE(181092), t273361, uint32_t(5)); }); });
{ double i_109486 = 0.0;
for (; (i_109486 < 9.0); (i_109486 = (i_109486 + 1.0))) {
{
Value a2_109487 = ({ const Value t273365[] = {Value(5.0), Value(i_109486)}; call(G.hash_228, undefined, t273365, uint32_t(2)); }); double l_109488 = (0.05 + (0.12 * num(({ const Value t273366[] = {Value(6.0), Value(i_109486)}; call(G.hash_228, undefined, t273366, uint32_t(2)); }))));
(void)({ const Value t273367 = p_109485; ({ const Value t273368[] = {listed({listed({a2_109487, Value(((-0.006) - (0.013 * num(({ const Value t273369[] = {Value(7.0), Value(i_109486)}; call(G.hash_228, undefined, t273369, uint32_t(2)); })))))}), listed({add(a2_109487, Value(l_109488)), Value(((-0.006) - (0.013 * num(({ const Value t273370[] = {Value(7.0), Value(i_109486)}; call(G.hash_228, undefined, t273370, uint32_t(2)); })))))})}), TX(17365), Value(0.0016)}; invoke(t273367, NM(198), SITE(181093), t273368, uint32_t(3)); }); });
}
} }
return undefined;
}
// photo 172131
Value w20696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109540 = c[0]; 
Value q2_109541 = get(get(self, NM(232), SITE(181223)), NM(957), SITE(181224));
(void)({ const Value t273539 = p_109540; ({ const Value t273540[] = {Value(0.112), Value(0.0), Value(function(w20697, "", 1, {q2_109541}, 2))}; invoke(t273539, NM(447), SITE(181225), t273540, uint32_t(3)); }); });
return undefined;
}
// cell2 172319
Value w20726(const Call& c) { Globals& G = *now_; (void)c;     Value n3_109638 = c[0]; 
const Value t273824 = listOf(G.CAL_5712); Value x_109639 = element(t273824, 0.0); Value w_109640 = element(t273824, 2.0); double W9_109641 = ((0.92 / 4.0) * num(w_109640)); double H6_109642 = ((1.06 / 5.0) * num(w_109640));
return listed({({ Value t273825 = add(x_109639, Value((0.04 * num(w_109640)))); add(t273825, Value(((Jmod(num(n3_109638), 4.0) + 0.5) * W9_109641))); }), Value(({ double t273828 = ({ Value t273827 = ({ Value t273826 = element(G.CAL_5712, 1.0); add(t273826, Value((1.42 * num(w_109640)))); }); (num(t273827) - (0.32 * num(w_109640))); }); (t273828 - ((double(i32((num(n3_109638) / 4.0)) | i32(0.0)) + 0.5) * H6_109642)); })), Value(W9_109641), Value(H6_109642)});
}
// live 173345
Value w20870(const Call& c) { Globals& G = *now_; (void)c;     Value p_110218 = c[0]; Value t_110219 = c[1]; 
Value c2_110220 = made(SHAPE(1081), {Value(19.0), Value(1.0)}); double a2_110221 = 5.4; double n3_110222 = (a2_110221 + (num(({ const Value t275192[] = {c2_110220}; call(G.long3_5738, undefined, t275192, uint32_t(1)); })) / 2.0));
Value b_110223 = listed({Value((n3_110222 - 1.02)), Value(0.98)}); double u_110224 = 1.02;
(void)({ const Value t275193[] = {p_110218, c2_110220, Value(a2_110221)}; call(G.auto_5740, undefined, t275193, uint32_t(3)); });
(void)({ const Value t275194 = p_110218; ({ const Value t275195[] = {listed({listed({element(b_110223, 0.0), Value((num(element(b_110223, 1.0)) - 0.04))}), listed({Value((n3_110222 - 0.12)), Value(0.72)}), listed({Value((n3_110222 - 0.16)), Value(0.62)}), listed({add(element(b_110223, 0.0), Value(0.04)), Value(0.86)})}), TX(5484), Value(0.0)}; invoke(t275194, NM(236), SITE(182114), t275195, uint32_t(3)); }); });
(void)({ const Value t275196 = p_110218; ({ const Value t275197[] = {listed({listed({element(b_110223, 0.0), element(b_110223, 1.0)}), listed({add(element(b_110223, 0.0), Value((std::cos(u_110224) * 0.95))), add(element(b_110223, 1.0), Value((std::sin(u_110224) * 0.95)))}), listed({add(add(element(b_110223, 0.0), Value((std::cos(u_110224) * 0.95))), Value(0.05)), Value((num(add(element(b_110223, 1.0), Value((std::sin(u_110224) * 0.95)))) - 0.03))}), listed({add(element(b_110223, 0.0), Value(0.06)), Value((num(element(b_110223, 1.0)) - 0.02))})}), TX(1684)}; invoke(t275196, NM(236), SITE(182115), t275197, uint32_t(2)); }); });
(void)({ const Value t275198 = p_110218; ({ const Value t275199[] = {listed({listed({Value((n3_110222 - 0.3)), Value(0.74)}), listed({add(element(b_110223, 0.0), Value((std::cos(u_110224) * 0.8))), add(element(b_110223, 1.0), Value((std::sin(u_110224) * 0.8)))})}), TX(1687), Value(0.02)}; invoke(t275198, NM(198), SITE(182116), t275199, uint32_t(3)); }); });
(void)({ const Value t275200[] = {p_110218, t_110219, Value((n3_110222 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5743, undefined, t275200, uint32_t(11)); });
(void)({ const Value t275201[] = {p_110218, Value((n3_110222 + 0.52)), TX(4465), made(SHAPE(2794), {t_110219, Value((-1.0)), (less(t_110219, Value(2.4), 0) ? TX(1165) : (less(t_110219, Value(5.0), 0) ? TX(1044) : TX(837)))})}; call(G.man2_5736, undefined, t275201, uint32_t(4)); });
(void)({ const Value t275202[] = {p_110218, Value(0.95), TX(2925), made(SHAPE(2799), {t_110219, (less(t_110219, Value(4.0), 0) ? TX(65) : TX(4405)), (less(t_110219, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1409), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5736, undefined, t275202, uint32_t(4)); });
return undefined;
}
// hold 174015
Value w20987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t276079 = ({ const Value t276077 = ({ const Value t276076 = get(self, NM(232), SITE(182438)); !truthy(t276076) ? t276076 : get(get(self, NM(107), SITE(182439)), NM(1909), SITE(182440)); }); !truthy(t276077) ? t276077 : get(get(self, NM(154), SITE(182441)), NM(3576), SITE(182442)); }); !truthy(t276079) ? t276079 : Value((!truthy(get(self, NM(113), SITE(182443))) || ({ Value t276078 = get(self, NM(4), SITE(182444)); !equal(t276078, get(get(self, NM(154), SITE(182445)), NM(3576), SITE(182446))); }))); }))) {
{
(void)({ const Value t276080 = get(get(self, NM(154), SITE(182447)), NM(3576), SITE(182448)); set(self, NM(4), t276080, SITE(182449)); t276080; });
(void)({ const Value t276081 = global(NM(1141), SITE(182450)); set(self, NM(2638), t276081, SITE(182451)); t276081; });
(void)({ const Value t276082 = null; set(self, NM(113), t276082, SITE(182452)); t276082; });
(void)({ const Value t276083 = self; invoke(t276083, NM(322), SITE(182453), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 174055
Value w20996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_110542 = c[0]; 
Value a2_110543 = ({ const Value t276153 = self; invoke(t276153, NM(1027), SITE(182548), nullptr, uint32_t(0)); });
if (truthy(a2_110543)) {
(void)({ const Value t276154 = self; ({ const Value t276155[] = {p2_110542, a2_110543}; invoke(t276154, NM(213), SITE(182549), t276155, uint32_t(2)); }); });
}
return undefined;
}
// clockface 174436
Value w21021(const Call& c) { Globals& G = *now_; (void)c;     Value p_110667 = c[0]; Value a2_110668 = c[1]; Value b_110669 = c[2]; Value r_110670 = c[3]; Value hr_110671 = c[4]; Value mn_110672 = c[5]; Value t276343 = c[6]; if (t276343.undef()) t276343 = Value(object()); Value o_110673 = t276343; 
(void)({ const Value t276344 = p_110667; ({ const Value t276345[] = {a2_110668, b_110669, r_110670, ({ const Value t276346 = get(o_110673, NM(221), SITE(182635)); truthy(t276346) ? t276346 : TX(5617); })}; invoke(t276344, NM(137), SITE(182636), t276345, uint32_t(4)); }); });
(void)({ const Value t276347 = p_110667; ({ const Value t276348[] = {a2_110668, b_110669, Value((num(r_110670) * 0.87)), TX(17760)}; invoke(t276347, NM(137), SITE(182637), t276348, uint32_t(4)); }); });
{ double i_110675 = 0.0;
for (; (i_110675 < 12.0); (i_110675 = (i_110675 + 1.0))) {
{
double q2_110676 = (({ double t276350 = i_110675; (t276350 * num(G.TAU87_5780)); }) / 12.0); double u_110677 = (truthy(Jmod(i_110675, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t276351 = p_110667; ({ const Value t276352[] = {listed({listed({add(a2_110668, Value(((num(({ const Value t276353[] = {Value(q2_110676)}; call(G.sin11_5784, undefined, t276353, uint32_t(1)); })) * num(r_110670)) * u_110677))), add(b_110669, Value(((num(({ const Value t276354[] = {Value(q2_110676)}; call(G.cos10_5785, undefined, t276354, uint32_t(1)); })) * num(r_110670)) * u_110677)))}), listed({add(a2_110668, Value(((num(({ const Value t276355[] = {Value(q2_110676)}; call(G.sin11_5784, undefined, t276355, uint32_t(1)); })) * num(r_110670)) * 0.8))), add(b_110669, Value(((num(({ const Value t276356[] = {Value(q2_110676)}; call(G.cos10_5785, undefined, t276356, uint32_t(1)); })) * num(r_110670)) * 0.8)))})}), TX(17505), Value((truthy(Jmod(i_110675, 3.0)) ? (num(r_110670) * 0.025) : (num(r_110670) * 0.05)))}; invoke(t276351, NM(198), SITE(182638), t276352, uint32_t(3)); }); });
}
} }

(void)({ double t276359 = (({ double t276358 = ({ double t276357 = Jmod(num(hr_110671), 12.0); (t276357 + (num(mn_110672) / 60.0)); }); (t276358 * num(G.TAU87_5780)); }) / 12.0); f21022(t276359, 0.44, (num(r_110670) * 0.085), undefined, p_110667, a2_110668, r_110670, b_110669); });
(void)({ double t276360 = ((num(mn_110672) * num(G.TAU87_5780)) / 60.0); f21022(t276360, 0.66, (num(r_110670) * 0.06), undefined, p_110667, a2_110668, r_110670, b_110669); });
if (({ Value t276361 = get(o_110673, NM(1833), SITE(182639)); !equal(t276361, ({ 0.0; undefined; })); })) {
(void)({ double t276363 = (({ double t276362 = std::floor(num(get(o_110673, NM(1833), SITE(182640)))); (t276362 * num(G.TAU87_5780)); }) / 60.0); f21022(t276363, 0.7, (num(r_110670) * 0.02), TX(17053), p_110667, a2_110668, r_110670, b_110669); });
}
(void)({ const Value t276364 = p_110667; ({ const Value t276365[] = {a2_110668, b_110669, Value((num(r_110670) * 0.05)), TX(17053), Value(0.0)}; invoke(t276364, NM(137), SITE(182641), t276365, uint32_t(5)); }); });
return undefined;
}
// window_2 174495
Value w21034(const Call& c) { (void)c;     Value p_110733 = c[0]; Value a2_110734 = c[1]; Value b_110735 = c[2]; Value w_110736 = c[3]; Value h4_110737 = c[4]; Value top3_110738 = c[5]; Value bottom2_110739 = c[6]; 
(void)({ const Value t276449 = p_110733; ({ const Value t276450[] = {Value((num(a2_110734) - 0.07)), Value((num(b_110735) - 0.07)), add(w_110736, Value(0.14)), add(h4_110737, Value(0.14)), TX(1789)}; invoke(t276449, NM(152), SITE(182673), t276450, uint32_t(5)); }); });
(void)({ const Value t276451 = p_110733; ({ const Value t276452[] = {a2_110734, b_110735, w_110736, h4_110737, ({ const Value t276453 = p_110733; ({ const Value t276454[] = {Value(0.0), b_110735, Value(0.0), add(b_110735, h4_110737), listed({Value(0.0), bottom2_110739}), listed({Value(1.0), top3_110738})}; invoke(t276453, NM(251), SITE(182674), t276454, uint32_t(6)); }); })}; invoke(t276451, NM(152), SITE(182675), t276452, uint32_t(5)); }); });
(void)({ const Value t276455 = p_110733; ({ const Value t276456[] = {Value((num(add(a2_110734, Value((num(w_110736) / 2.0)))) - 0.025)), b_110735, Value(0.05), h4_110737, TX(1789), Value(0.0)}; invoke(t276455, NM(152), SITE(182676), t276456, uint32_t(6)); }); });
(void)({ const Value t276457 = p_110733; ({ const Value t276458[] = {a2_110734, add(b_110735, Value((num(h4_110737) * 0.55))), w_110736, Value(0.045), TX(1789), Value(0.0)}; invoke(t276457, NM(152), SITE(182677), t276458, uint32_t(6)); }); });
(void)({ const Value t276459 = p_110733; ({ const Value t276460[] = {Value((num(a2_110734) - 0.12)), Value((num(b_110735) - 0.12)), add(w_110736, Value(0.24)), Value(0.06), TX(17773)}; invoke(t276459, NM(152), SITE(182678), t276460, uint32_t(5)); }); });
return undefined;
}
// kitchen 174765
Value w21078(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5811, undefined, nullptr, uint32_t(0));
}
// function 174869
Value w21098(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110910 = c[0]; 
return ({ const Value t277018[] = {p2_110910, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5805, undefined, t277018, uint32_t(4)); });
}
// tower 174959
Value w21116(const Call& c) { (void)c;      
return made(SHAPE(2842), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4634), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4767), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w21117, "back", 3, {}, 2)), Value(function(w21118, "live", 3, {}, 2)), Value(function(w21119, "over", 1, {}, 2))});
}
// ruled 175655
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value p_111207 = c[0]; Value w_111208 = c[1]; Value h4_111209 = c[2]; Value n3_111210 = c[3]; Value t277983 = c[4]; if (t277983.undef()) t277983 = TX(17839); Value c2_111211 = t277983; 
(void)({ const Value t277984 = p_111207; ({ const Value t277985[] = {Value(0.0), Value(0.0), w_111208, h4_111209, TX(17838), G.INK22_5781, Value(0.002), Value(0.0016)}; invoke(t277984, NM(152), SITE(183375), t277985, uint32_t(8)); }); });
{ double i_111212 = 1.0;
for (; less(Value(i_111212), n3_111210, 0); (i_111212 = (i_111212 + 1.0))) {
(void)({ const Value t277987 = p_111207; ({ const Value t277988[] = {listed({listed({Value(0.008), Value(((i_111212 * num(h4_111209)) / num(n3_111210)))}), listed({Value((num(w_111208) - 0.008)), Value(((i_111212 * num(h4_111209)) / num(n3_111210)))})}), c2_111211, Value(0.0008)}; invoke(t277987, NM(198), SITE(183376), t277988, uint32_t(3)); }); });
} }
return undefined;
}
// function 175896
Value w21278(const Call& c) { (void)c;     Value p2_111398 = c[0]; Value h4_111399 = c[1]; 
return ({ const Value t278426 = p2_111398; ({ const Value t278427[] = {add(element(h4_111399, 0.0), Value(0.11)), Value((num(element(h4_111399, 1.0)) - 0.02)), Value(function(w21279, "", 1, {}, 2)), Value((-0.25))}; invoke(t278426, NM(447), SITE(183575), t278427, uint32_t(4)); }); });
}
// function 176236
Value w21352(const Call& c) { Globals& G = *now_; (void)c;     Value p_111623 = c[0]; Value w_111624 = c[1]; Value h4_111625 = c[2]; 
(void)({ const Value t278973[] = {p_111623, w_111624, h4_111625, TX(18201)}; call(G.speck2_5835, undefined, t278973, uint32_t(4)); });
(void)({ const Value t278974 = p_111623; ({ const Value t278975[] = {Value((-0.1)), Value((num(h4_111625) * 0.74)), add(w_111624, Value(0.2)), Value((num(h4_111625) * 0.13)), TX(18162), Value(0.0)}; invoke(t278974, NM(152), SITE(183839), t278975, uint32_t(6)); }); });
for (Walk t278976(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t278976.next();) { const Value t278977 = listOf(t278976.now()); Value a2_111626 = element(t278977, 0.0); Value b_111627 = element(t278977, 1.0);
{
(void)({ const Value t278978 = p_111623; ({ const Value t278979[] = {a2_111626, Value((num(h4_111625) * num(b_111627))), Value(0.022), TX(18202), G.INK22_5781, Value(0.002)}; invoke(t278978, NM(137), SITE(183840), t278979, uint32_t(6)); }); });
(void)({ const Value t278980 = p_111623; ({ const Value t278981[] = {a2_111626, Value((num(h4_111625) * num(b_111627))), Value(0.015), TX(18203), Value(0.0)}; invoke(t278980, NM(137), SITE(183841), t278981, uint32_t(5)); }); });
}
}
return undefined;
}
// function 176258
Value w21355(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111640 = c[0]; 
(void)({ const Value t279018 = p2_111640; ({ const Value t279019[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1712), Value(0.014)}; invoke(t279018, NM(270), SITE(183859), t279019, uint32_t(3)); }); });
(void)({ const Value t279020 = p2_111640; ({ const Value t279021[] = {Value(0.0), Value(0.0), Value(0.022), TX(4761), G.INK22_5781, Value(0.002)}; invoke(t279020, NM(137), SITE(183860), t279021, uint32_t(6)); }); });
(void)f6273(p2_111640, TX(4721), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t279022 = object(2); copyInto(t279022, get(G.CUFF_5833, NM(2060), SITE(183861))); t279022->put(NM(139), Value((-1.0))); Value{t279022}; }));
return undefined;
}
// towerclock 176412
Value w21387(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111735 = c[0]; 
return ({ const Value t279231[] = {Value(1.7), Value(0.0), Value(function(w21388, "", 3, {}, 2)), made(SHAPE(2890), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4634), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4449), Value((-8.0)), Value(0.5)})}), Value(function(w21389, "live", 3, {}, 2)), Value(function(w21390, "over", 1, {}, 2))})}; call(G.FLAT3_5824, undefined, t279231, uint32_t(4)); });
}
// function 176885
Value w21467(const Call& c) { (void)c;     Value __111937 = c[0]; Value n3_111938 = c[1]; 
return glue({Value(Jround((num(n3_111938) / 2.54))), TX(18301)});
}
// say 177647
Value w21671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_112348 = c[0]; Value who4_112349 = c[1]; Value text2_112350 = c[2]; Value t281564 = c[3]; if (t281564.undef()) t281564 = TX(2); Value set8_112351 = t281564; 
(void)({ const Value t281565 = self; invoke(t281565, NM(971), SITE(186338), nullptr, uint32_t(0)); });
Value x_112352 = ({ const Value t281566 = self; invoke(t281566, NM(125), SITE(186339), nullptr, uint32_t(0)); });
if ((!truthy(x_112352) || !truthy(who4_112349))) {
return Value(0.0);
}
(void)({ const Value t281567 = get(self, NM(182), SITE(186340)); ({ const Value t281568[] = {x_112352, listed({who4_112349})}; invoke(t281567, NM(597), SITE(186341), t281568, uint32_t(2)); }); });
return ({ const Value t281569 = get(self, NM(182), SITE(186342)); ({ const Value t281570[] = {({ const Value t281571[] = {scene3_112348, who4_112349, text2_112350}; call(G.lineId_4909, undefined, t281571, uint32_t(3)); }), made(SHAPE(2945), {(truthy(({ const Value t281574 = element(G.ROOM13_5865, set8_112351); !truthy(t281574) ? t281574 : Value(!truthy(({ const Value t281572 = G.PHONE2_5866; ({ const Value t281573[] = {scene3_112348}; invoke(t281572, NM(57), SITE(186343), t281573, uint32_t(1)); }); }))); })) ? element(G.ROOM13_5865, set8_112351) : TX(2893)), (truthy(({ const Value t281577 = G.PHONE2_5866; ({ const Value t281578[] = {scene3_112348}; invoke(t281577, NM(57), SITE(186345), t281578, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t281575 = self; ({ const Value t281576[] = {who4_112349}; invoke(t281575, NM(109), SITE(186344), t281576, uint32_t(1)); }); })), Value(0.08)})}; invoke(t281569, NM(994), SITE(186346), t281570, uint32_t(2)); }); });
}
// function 177664
Value w21676(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_112359 = c.fn->held_()[0]; const Value l_112361 = c.fn->held_()[1]; const Value q2_112357 = c.fn->held_()[2]; const Value room8_112360 = c.fn->held_()[3]; const Value again3_112358 = c.fn->held_()[4];  Value ok2_112364 = c[0]; 
Box* on13_112366 = box();
if (((!truthy(ok2_112364) || !equal(me_112359, get(self, NM(380), SITE(186362)))) || !truthy(({ const Value t281597 = l_112361; ({ const Value t281598[] = {Value(function(w21677, "", 1, {q2_112357, self}, 2))}; invoke(t281597, NM(319), SITE(186363), t281598, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_112365 = box(Value(0.0));
(void)({ const Value t281599 = get(q2_112357, NM(49), SITE(186364)); set(self, NM(1952), t281599, SITE(186365)); t281599; });
on13_112366->v = Value(function(w21678, "on13", 0, {me_112359, Value(reinterpret_cast<uint64_t>(k_112365), 0), l_112361, q2_112357, room8_112360, Value(reinterpret_cast<uint64_t>(on13_112366), 0), self}, 2));
(void)({ const Value t281601 = ({ const Value t281600[] = {on13_112366->v, Value((truthy(again3_112358) ? 0.0 : 900.0))}; call(global(NM(1060), SITE(186366)), undefined, t281600, uint32_t(2)); }); set(self, NM(514), t281601, SITE(186367)); t281601; });
return undefined;
}
// function 177768
Value w21690(const Call& c) { (void)c;     const Value t281650 = listOf(c[0]); Value l_112386 = element(t281650, 0.0); Value s2_112387 = element(t281650, 1.0); 
return listed({s2_112387, l_112386});
}
// owe 178582
Value w21756(const Call& c) { Globals& G = *now_; (void)c;     Value b_112491 = c[0]; 
(void)(G.owed_5964 = b_112491);
(void)({ const Value t282200[] = {Value(function(w21757, "", 0, {}, 2)), Value(80.0)}; call(global(NM(1060), SITE(186921)), undefined, t282200, uint32_t(2)); });
return undefined;
}
// creeps 178768
Value w21778(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5897, NM(1047), SITE(187103)), TX(2832)) && !G.shut2_5912) && less(get(G.S36_5897, NM(1919), SITE(187104)), Value(0.05), 0)) && ({ double t282352 = std::fabs(num(({ const Value t282349 = get(get(G.host3_5878, NM(966), SITE(187105)), NM(1883), SITE(187106)); truthy(t282349) ? t282349 : Value(0.0); }))); (t282352 < ((({ Value t282351 = ({ const Value t282350 = global(NM(1058), SITE(187107)); invoke(t282350, NM(966), SITE(187108), nullptr, uint32_t(0)); }); (num(t282351) - num(G.toldAt_5997)); }) < 9000.0) ? 25.0 : 8.0)); })));
}
// togAbs 179263
Value w21869(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282741[] = {TX(4894)}; call(G.flip3_6078, undefined, t282741, uint32_t(1)); });
}
// function 179654
Value w21990(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112744 = c[0]; 
return Value(!equal(q2_112744, G.chosen_6113));
}
// on 180166
Value w22069(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_6168, NM(126), SITE(188445));
}
// function 180396
Value w22119(const Call& c) { Globals& G = *now_; (void)c;     Value v_112828 = c[0]; Value ix_112829 = c[1]; Value nr_112830 = c[2]; 
if ((Jmod(num(nr_112830), 2.0) == 0.0)) {
(void)({ const Value t283911 = G.traces2_5886; ({ const Value t283912[] = {v_112828, ix_112829, Value(equal(get(G.S36_5897, NM(1047), SITE(188522)), TX(2243)))}; invoke(t283911, NM(2), SITE(188523), t283912, uint32_t(3)); }); });
}
Value t_112831 = element(v_112828, get(ix_112829, NM(147), SITE(188524))); Value k_112832 = element(v_112828, get(ix_112829, NM(1883), SITE(188525))); double goal_112833 = (less(get(G.U_21, NM(158), SITE(188526)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_112831, get(G.trip3_6180, NM(147), SITE(188527)), 0)) {
(void)({ const double t283913 = 0.0; set(G.trip3_6180, NM(1166), Value(t283913), SITE(188528)); t283913; });
}
if (less(k_112832, Value(1.0), 0)) {
{
(void)({ const double t283914 = 0.0; set(G.trip3_6180, NM(1166), Value(t283914), SITE(188529)); t283914; });
(void)({ const double t283915 = 0.0; set(G.trip3_6180, NM(13), Value(t283915), SITE(188530)); t283915; });
}
} else {
{
if (!truthy(get(G.trip3_6180, NM(1166), SITE(188531)))) {
{
(void)({ const Value t283916 = t_112831; set(G.trip3_6180, NM(1166), t283916, SITE(188532)); t283916; });
(void)({ const Value t283917 = null; set(G.trip3_6180, NM(966), t283917, SITE(188533)); t283917; });
}
}
if ((looseEqual(get(G.trip3_6180, NM(966), SITE(188534)), null) && less(k_112832, Value(goal_112833), 3))) {
(void)({ Value t283923 = G.trip3_6180; ({ const double t283922 = ({ Value t283921 = (less(get(G.trip3_6180, NM(158), SITE(188539)), Value(goal_112833), 0) ? ({ Value t283920 = get(G.trip3_6180, NM(147), SITE(188535)); add(t283920, Value(({ double t283919 = ({ double t283918 = (num(t_112831) - num(get(G.trip3_6180, NM(147), SITE(188536)))); (t283918 * (goal_112833 - num(get(G.trip3_6180, NM(158), SITE(188537))))); }); (t283919 / Jmax(0.001, (num(k_112832) - num(get(G.trip3_6180, NM(158), SITE(188538)))))); }))); }) : t_112831); (num(t283921) - num(get(G.trip3_6180, NM(1166), SITE(188540)))); }); set(t283923, NM(966), Value(t283922), SITE(188541)); t283922; }); });
}
(void)({ Value t283925 = G.trip3_6180; ({ const double t283924 = Jmax(num(get(G.trip3_6180, NM(13), SITE(188542))), num(k_112832)); set(t283925, NM(13), Value(t283924), SITE(188543)); t283924; }); });
}
}
(void)({ const Value t283926 = t_112831; set(G.trip3_6180, NM(147), t283926, SITE(188544)); t283926; });
(void)({ const Value t283927 = k_112832; set(G.trip3_6180, NM(158), t283927, SITE(188545)); t283927; });
return undefined;
}
// function 181152
Value w22151(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112875 = c.fn->held_()[0];   
return ({ const Value t284079[] = {get(e_112875, NM(659), SITE(188745))}; call(G.take2_6212, undefined, t284079, uint32_t(1)); });
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)w124, "mould.js:31 function"},
{(const void*)w136, "germanykit.js:12 lines"},
{(const void*)f148, "germanykit.js:26 l"},
{(const void*)w217, "germanchurches.js:49 function"},
{(const void*)w219, "germanchurches.js:51 function"},
{(const void*)w362, "road.js:155 function"},
{(const void*)f466, "roadlean.js:15 plan"},
{(const void*)f475, "roadfine.js:19 disc"},
{(const void*)f522, "roadkit.js:71 boardAt"},
{(const void*)w634, "figure.js:212 hammer"},
{(const void*)f756, "wildkin.js:118 run9"},
{(const void*)w803, "stationroom.js:81 function"},
{(const void*)w870, "roadstop.js:53 function"},
{(const void*)w898, "restplace.js:41 function"},
{(const void*)f945, "stationlocal.js:54 play"},
{(const void*)w963, "stationlocal.js:61 function"},
{(const void*)g964, "stationlocal.js:62 function"}, {(const void*)w964, "stationlocal.js:62 function"},
{(const void*)w1021, "stationlocal.js:98 function"},
{(const void*)g1070, "stationlocal.js:127 function"}, {(const void*)w1070, "stationlocal.js:127 function"},
{(const void*)g1325, "stationrest.js:59 function"}, {(const void*)w1325, "stationrest.js:59 function"},
{(const void*)w1425, "stationplays.js:39 function"},
{(const void*)f1513, "stationway.js:28 T5"},
{(const void*)w1575, "carlines.js:79 function"},
{(const void*)f1592, "bodylight.js:22 build2"},
{(const void*)w1625, "carart.js:1189 function"},
{(const void*)w1672, "carart.js:1297 function"},
{(const void*)f1813, "weatherview.js:14 soft3"}, {(const void*)w1813, "weatherview.js:14 soft3"},
{(const void*)w1845, "roadcut.js:17 function"},
{(const void*)w1899, "roadpaint.js:22 function"},
{(const void*)f1915, "roadpaint.js:46 e1"}, {(const void*)w1915, "roadpaint.js:46 e1"},
{(const void*)w1992, "roadpaint.js:109 function"},
{(const void*)f2055, "roadview.js:359 frontwalls"},
{(const void*)f2160, "roadview.js:510 winter3"},
{(const void*)f2284, "roadview.js:762 far_"},
{(const void*)w2286, "roadview.js:762 function"},
{(const void*)w2350, "roadview.js:215 get"},
{(const void*)w2519, "nevadaview.js:111 function"},
{(const void*)w2634, "nevadaland.js:169 function"},
{(const void*)w2768, "stalls.js:27 function"},
{(const void*)w2796, "africamarket.js:66 function"},
{(const void*)w2836, "asiaview.js:135 function"},
{(const void*)f2955, "africaplaces.js:61 over12"}, {(const void*)w2955, "africaplaces.js:61 over12"},
{(const void*)w2978, "africaplaces.js:108 function"},
{(const void*)w3062, "floridaplaces.js:73 function"},
{(const void*)w3241, "mooncity.js:129 function"},
{(const void*)f3276, "mooncity.js:180 t"},
{(const void*)f3300, "mooncity.js:203 pave"},
{(const void*)f3305, "mooncity.js:212 X"},
{(const void*)f3315, "mooncity.js:229 pond"},
{(const void*)w3425, "moonrest.js:40 function"},
{(const void*)f3595, "japantokyo.js:167 parking"},
{(const void*)f3605, "japantokyo.js:176 back5"}, {(const void*)w3605, "japantokyo.js:176 back5"},
{(const void*)w3614, "japantokyo.js:193 function"},
{(const void*)w3638, "japantokyo.js:231 has9"},
{(const void*)f3856, "bridges.js:41 stream4"},
{(const void*)w3925, "earth.js:76 function"},
{(const void*)f3987, "gallery.js:7 bank5"},
{(const void*)f4189, "form3.js:15 shape8"},
{(const void*)f4400, "storypeople.js:12 stand5"},
{(const void*)f4477, "meet.js:93 on13"},
{(const void*)f4514, "lines.js:20 lines2"},
{(const void*)f4544, "cliffs.js:5 cliffs"},
{(const void*)w4546, "cliffs.js:7 function"},
{(const void*)f4554, "cliffs.js:17 leaf4"},
{(const void*)f4583, "skin.js:10 at15"},
{(const void*)w4632, "solid.js:8 draw"},
{(const void*)f4749, "solid.js:82 on13"},
{(const void*)f4750, "solid.js:82 at15"},
{(const void*)f4758, "solid.js:87 U2"},
{(const void*)w4782, "solid.js:117 function"},
{(const void*)w4814, "solid.js:149 function"},
{(const void*)w4825, "traffic.js:26 lam"},
{(const void*)w4852, "traffic.js:152 function"},
{(const void*)w4926, "moonview.js:38 function"},
{(const void*)w5126, "builder.js:119 function"},
{(const void*)w5140, "builder.js:14 function"},
{(const void*)w5243, "story.js:570 function"},
{(const void*)f5249, "career.js:20 rnd4"},
{(const void*)w5305, "career.js:369 function"},
{(const void*)f5332, "career.js:438 grudgeOffers"},
{(const void*)w5527, "shoprudy.js:25 function"},
{(const void*)f5566, "shoprudy.js:45 ground4"},
{(const void*)w5592, "shopmarta.js:19 function"},
{(const void*)f5690, "shopollie.js:128 extras"}, {(const void*)w5690, "shopollie.js:128 extras"},
{(const void*)w5715, "shopollie.js:171 at"},
{(const void*)w5806, "shophome.js:64 function"},
{(const void*)w5892, "shopshed.js:173 function"},
{(const void*)w5930, "shopshed.js:224 at"},
{(const void*)f5940, "shopshed.js:236 loses"}, {(const void*)w5940, "shopshed.js:236 loses"},
{(const void*)w6097, "shopacts.js:91 function"},
{(const void*)f6228, "shopbig.js:39 clock4"}, {(const void*)w6228, "shopbig.js:39 clock4"},
{(const void*)w6331, "main.js:214 function"},
{(const void*)f6364, "main.js:528 clock5"},
{(const void*)w6381, "main.js:662 ask"},
{(const void*)w6404, "clocks.js:1 small"},
{(const void*)w6419, "tune.js:20 function"},
{(const void*)w6565, "dials2.js:33 back"},
{(const void*)w6679, "dials2.js:340 function"},
{(const void*)f6761, "dials.js:68 z"},
{(const void*)w6798, "dials.js:128 function"},
{(const void*)w6899, "dials.js:335 back"},
{(const void*)w7023, "dials.js:541 function"},
{(const void*)w7072, "clocks.js:57 on"},
{(const void*)w7154, "clocks.js:274 dial"},
{(const void*)f7161, "clocks.js:295 w"},
{(const void*)w7173, "clocks.js:338 reel"},
{(const void*)f7185, "report.js:16 keep4"},
{(const void*)w7250, "noise.js:3 hash"},
{(const void*)w7264, "roadshape.js:41 usual"},
{(const void*)w7390, "leafwork.js:14 span2"},
{(const void*)w7410, "form.js:37 beginPath"},
{(const void*)w7455, "water.js:83 at"},
{(const void*)w7485, "germanyview.js:75 westerlight"},
{(const void*)w7522, "germanchurches.js:7 clock"},
{(const void*)w7640, "pumproofs.js:39 function"},
{(const void*)w7654, "pumproofs.js:63 function"},
{(const void*)w7656, "pumproofs.js:65 leg3"},
{(const void*)w7692, "germanystation.js:69 function"},
{(const void*)w7734, "alpsview.js:44 function"},
{(const void*)f7746, "alpsview.js:63 sag"},
{(const void*)w7748, "alpsview.js:70 gondola"},
{(const void*)w7782, "alpsview.js:127 marterl"},
{(const void*)w7839, "germanysights.js:37 cooling"},
{(const void*)w7877, "germanysights.js:108 tablefort"},
{(const void*)w8003, "germanyregions.js:7 day"},
{(const void*)w8111, "europe.js:68 species"},
{(const void*)w8195, "roadhorn.js:43 mind"},
{(const void*)w8201, "roadhorn.js:61 flash"},
{(const void*)w8246, "roadfast.js:55 function"},
{(const void*)w8291, "roadclose.js:55 function"},
{(const void*)w8327, "roadroom.js:8 halfOf"},
{(const void*)w8339, "roadroom.js:23 slip"},
{(const void*)w8412, "roadhand.js:149 S_"},
{(const void*)w8652, "wildkin.js:8 trace"},
{(const void*)w8726, "roadside.js:87 function"},
{(const void*)w8766, "stationroom.js:5 ease3"},
{(const void*)w8778, "stationroom.js:24 function"},
{(const void*)w8925, "stationlocal.js:9 function"},
{(const void*)g8939, "stationlocal.js:26 function"}, {(const void*)w8939, "stationlocal.js:26 function"},
{(const void*)g8987, "stationplays.js:75 function"}, {(const void*)w8987, "stationplays.js:75 function"},
{(const void*)g9016, "stationplays.js:96 function"}, {(const void*)w9016, "stationplays.js:96 function"},
{(const void*)g9018, "stationplays.js:97 function"}, {(const void*)w9018, "stationplays.js:97 function"},
{(const void*)w9079, "stationmoon.js:6 moonFits"},
{(const void*)w9252, "stationlife.js:242 dark"},
{(const void*)w9314, "stationlife.js:267 flash"},
{(const void*)w9377, "roadherd.js:56 herds"},
{(const void*)w9511, "carart.js:1340 function"},
{(const void*)w9536, "shopthings.js:1 ENGINES"},
{(const void*)w9539, "shopthings.js:1 Pen"},
{(const void*)w9680, "roadage.js:139 earth"},
{(const void*)w9683, "roadage.js:142 function"},
{(const void*)w9869, "wild.js:57 seat"},
{(const void*)f9968, "weatherview.js:95 all6"},
{(const void*)w9972, "weatherview.js:110 function"},
{(const void*)w9981, "weatherview.js:132 front"},
{(const void*)w10056, "shopthings.js:104 mug"},
{(const void*)w10140, "shopwrecks.js:88 function"},
{(const void*)w10276, "roadview.js:122 deepAt"},
{(const void*)w10278, "roadview.js:124 scale"},
{(const void*)w10509, "alpsregions.js:24 species"},
{(const void*)w10658, "nevadaview.js:140 function"},
{(const void*)w10661, "nevadaview.js:152 people2"},
{(const void*)w10729, "nevadaview.js:275 tiedhorse"},
{(const void*)w10742, "nevadaview.js:287 stall"},
{(const void*)w10769, "nevadaview.js:347 roof"},
{(const void*)w10861, "nevadaregions.js:35 species"},
{(const void*)w10898, "nevadasights.js:6 kit3"},
{(const void*)w10971, "nevadasights.js:88 function"},
{(const void*)w10975, "nevadasights.js:94 pylonline"},
{(const void*)w10982, "nevadasights.js:102 huntlodge"},
{(const void*)w10997, "nevadasights.js:122 boneyard"},
{(const void*)f11009, "nevadasights.js:133 y"},
{(const void*)w11055, "nevadalittles.js:19 lying2"},
{(const void*)w11178, "nevadalittles.js:169 cattleherd"},
{(const void*)w11196, "nevadacity.js:6 atRoad"},
{(const void*)w11210, "nevadacity.js:19 blackpyramid"},
{(const void*)w11294, "africaplants.js:18 fever"},
{(const void*)w11328, "africaplants.js:32 fever"},
{(const void*)w11366, "africalittles.js:27 van"},
{(const void*)w11388, "africalittles.js:43 guineas"},
{(const void*)w11520, "africaview.js:60 function"},
{(const void*)w11708, "asiaview.js:61 banana"},
{(const void*)w11720, "asiaview.js:61 wetbush"},
{(const void*)w11729, "asiaview.js:192 cone4"},
{(const void*)w11987, "africaplaces.js:120 function"},
{(const void*)w12060, "africaplaces.js:207 herders"},
{(const void*)w12084, "africa.js:7 green2"},
{(const void*)w12158, "asiabazaar.js:10 table7"},
{(const void*)f12334, "floridaview.js:154 wave"},
{(const void*)w12363, "floridaview.js:189 spiraltower"},
{(const void*)w12714, "florida.js:53 species"},
{(const void*)w12717, "florida.js:64 species"},
{(const void*)f12843, "moonstamp.js:78 r"},
{(const void*)w12887, "moontown.js:60 pong"},
{(const void*)w12981, "mooncity.js:92 lookOf5"},
{(const void*)w13034, "moonlockview.js:16 base5"},
{(const void*)w13055, "moonlockview.js:64 ROOF2"},
{(const void*)w13105, "moonstation.js:6 kindOf6"},
{(const void*)w13155, "dreamview.js:95 matOf"},
{(const void*)w13162, "dreamview.js:107 deepdish"},
{(const void*)w13183, "dreamview.js:126 rocketgarden"},
{(const void*)w13255, "japankit.js:39 down2"},
{(const void*)w13287, "japankit.js:96 function"},
{(const void*)w13308, "japankit.js:116 function"},
{(const void*)f13335, "japantokyo.js:32 r"},
{(const void*)w13410, "japanplaces.js:31 drivingrange"},
{(const void*)w13427, "japanplaces.js:42 sawmill"},
{(const void*)w13559, "japanlittles.js:91 function"},
{(const void*)w13579, "japanlittles.js:113 couple"},
{(const void*)w13664, "japan.js:19 hills3"},
{(const void*)w13743, "stamps.js:44 function"},
{(const void*)w13752, "stamps.js:57 function"},
{(const void*)w13775, "gorge.js:32 stood"},
{(const void*)w13792, "earth.js:22 needles"},
{(const void*)w13801, "earth.js:99 lerp32"},
{(const void*)w13822, "roofs.js:48 family"},
{(const void*)w13842, "roofs.js:103 function"},
{(const void*)w13857, "gallery.js:6 roofed"},
{(const void*)w13877, "rails.js:28 function"},
{(const void*)w14058, "sites.js:214 h4"},
{(const void*)f14105, "stop.js:14 a2"}, {(const void*)w14105, "stop.js:14 a2"},
{(const void*)w14167, "moon.js:26 narrow"},
{(const void*)w14201, "moon.js:66 MOUTH"},
{(const void*)w14215, "moon.js:74 function"},
{(const void*)f14283, "moon.js:131 rib"},
{(const void*)w14327, "moon.js:157 function"},
{(const void*)w14558, "tokyo.js:12 function"},
{(const void*)w14580, "scene.js:27 put"},
{(const void*)w14599, "scene.js:48 rightAt"},
{(const void*)w14666, "scene.js:150 function"},
{(const void*)f14712, "scene.js:182 o"},
{(const void*)w14741, "scene.js:213 post"},
{(const void*)w14761, "scene.js:232 back"},
{(const void*)f14779, "scene.js:240 Q4"},
{(const void*)w14838, "scene.js:313 function"},
{(const void*)w14839, "scene.js:313 function"},
{(const void*)w14846, "scene.js:319 function"},
{(const void*)w14992, "traffic.js:14 sec"},
{(const void*)w15011, "traffic.js:75 nose"},
{(const void*)w15235, "traffic.js:471 nose"},
{(const void*)w15257, "traffic.js:509 lid"},
{(const void*)w15318, "traffic.js:620 nose"},
{(const void*)w15396, "eight.js:143 dash"},
{(const void*)w15400, "eight.js:201 bonnet"},
{(const void*)w15410, "eight.js:297 rear"},
{(const void*)w15445, "v12.js:68 bonnet"},
{(const void*)w15554, "young.js:701 front"},
{(const void*)w15558, "young.js:727 rear"},
{(const void*)f15602, "street.js:292 g"},
{(const void*)w15608, "street.js:325 rear"},
{(const void*)w15680, "icons.js:360 dash"},
{(const void*)w15717, "tells.js:6 form"},
{(const void*)w15820, "groupc.js:3 screws"},
{(const void*)w15822, "groupc.js:5 function"},
{(const void*)w15868, "hoods.js:36 draw"},
{(const void*)f15984, "out.js:68 q2"},
{(const void*)w16023, "mirror.js:13 function"},
{(const void*)w16049, "rules.js:45 footOf"},
{(const void*)w16096, "moonview.js:48 function"},
{(const void*)w16114, "moonview.js:85 white"},
{(const void*)w16189, "others.js:46 function"},
{(const void*)w16292, "view.js:73 function"},
{(const void*)w16450, "icons.js:40 before"},
{(const void*)w16549, "fork.js:11 lensOf"},
{(const void*)w16583, "scene.js:89 function"},
{(const void*)w16698, "scene.js:506 camera"},
{(const void*)f16706, "scene.js:545 face5"},
{(const void*)w16876, "strip.js:78 line"},
{(const void*)w16973, "garage.js:66 function"},
{(const void*)w16999, "rival.js:18 add"},
{(const void*)w17044, "crowd.js:207 stir"},
{(const void*)w17224, "surroundlife.js:126 function"},
{(const void*)w17274, "surroundlife.js:178 function"},
{(const void*)w17339, "surround.js:37 function"},
{(const void*)w17508, "surround.js:221 join"},
{(const void*)w17566, "station.js:37 function"},
{(const void*)w17585, "station.js:76 function"},
{(const void*)w17595, "station.js:98 function"},
{(const void*)w17646, "station.js:188 function"},
{(const void*)f17648, "station.js:193 add10"},
{(const void*)w17659, "station.js:213 function"},
{(const void*)w17828, "stage.js:58 boots"},
{(const void*)w18050, "tour.js:5 function"},
{(const void*)w18078, "tour.js:60 waits"},
{(const void*)w18130, "tour.js:182 car"},
{(const void*)w18284, "pad.js:63 function"},
{(const void*)w18336, "story.js:79 ask"},
{(const void*)w18437, "story.js:261 none"},
{(const void*)w18442, "story.js:269 then"},
{(const void*)w18503, "story.js:366 tease"},
{(const void*)w18580, "story.js:509 function"},
{(const void*)w18595, "career.js:14 r3"},
{(const void*)w18605, "career.js:21 hit"},
{(const void*)w18657, "career.js:211 coatOf"},
{(const void*)w18668, "career.js:237 shortK"},
{(const void*)w18763, "career.js:460 win"},
{(const void*)w18817, "career.js:497 ok"},
{(const void*)w18947, "career.js:634 on"},
{(const void*)w19009, "career.js:895 function"},
{(const void*)w19061, "career.js:993 function"},
{(const void*)w19085, "career.js:1006 function"},
{(const void*)w19127, "career.js:1023 function"},
{(const void*)w19301, "shopmarta.js:1 Hall"},
{(const void*)w19308, "shopcar.js:5 constructor"},
{(const void*)w19551, "shopollie.js:183 function"},
{(const void*)w19613, "shopdrive.js:1 mixc"},
{(const void*)w19624, "shopdrive.js:7 function"},
{(const void*)w19723, "shophome.js:94 function"},
{(const void*)w19838, "shopshed.js:59 function"},
{(const void*)w19888, "shopshed.js:113 play"},
{(const void*)w19953, "shopacts.js:169 function"},
{(const void*)w20051, "shoplife.js:43 function"},
{(const void*)w20060, "shoplife.js:45 function"},
{(const void*)w20123, "shopvoice.js:75 clock3"},
{(const void*)w20142, "shopsound.js:30 new_"},
{(const void*)w20172, "shop.js:14 readable"},
{(const void*)w20414, "shopfilm.js:28 sounds"},
{(const void*)w20450, "firstplaces.js:14 planks2"},
{(const void*)w20468, "firstplaces.js:55 hens"},
{(const void*)w20569, "firstevening.js:61 frame"},
{(const void*)w20683, "tin.js:56 board"},
{(const void*)w20696, "tin.js:85 photo"},
{(const void*)w20726, "lastweek.js:10 cell2"},
{(const void*)w20870, "weekcard.js:125 live"},
{(const void*)w20987, "weekcard.js:205 hold"},
{(const void*)w20996, "weekcard.js:214 function"},
{(const void*)w21021, "storyart.js:34 clockface"},
{(const void*)w21034, "storyart.js:43 window_2"},
{(const void*)w21078, "storyart.js:89 kitchen"},
{(const void*)w21098, "storyart.js:94 function"},
{(const void*)w21116, "storyart.js:102 tower"},
{(const void*)w21223, "storyart.js:161 ruled"},
{(const void*)w21278, "storyart.js:188 function"},
{(const void*)w21352, "storyart.js:213 function"},
{(const void*)w21355, "storyart.js:213 function"},
{(const void*)w21387, "storyart.js:227 towerclock"},
{(const void*)w21467, "careerview.js:12 function"},
{(const void*)w21671, "storyvoice.js:20 say"},
{(const void*)w21676, "storyvoice.js:24 function"},
{(const void*)w21690, "main.js:35 function"},
{(const void*)w21756, "main.js:227 owe"},
{(const void*)w21778, "main.js:261 creeps"},
{(const void*)w21869, "main.js:323 togAbs"},
{(const void*)w21990, "main.js:426 function"},
{(const void*)w22069, "main.js:500 on"},
{(const void*)w22119, "main.js:534 function"},
{(const void*)w22151, "makerwork.js:5 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
