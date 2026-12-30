#include "game.hpp"
// profile 9833
Value f72(Value sh3_7501) { Globals& G = *now_; 
if (truthy(get(sh3_7501, NM(190), SITE(516)))) {
return get(sh3_7501, NM(190), SITE(517));
}
Value o_7502 = ({ const Value t659 = G.LEVELS_360; ({ const Value t660[] = {Value(function(w73, "", 1, {sh3_7501}, 2))}; invoke(t659, NM(16), SITE(518), t660, uint32_t(1)); }); });
{ try {
(void)({ const Value t662 = o_7502; set(sh3_7501, NM(190), t662, SITE(519)); t662; });
}
 catch (Thrown& t661) { (void)t661; 
} }
return o_7502;
}
// function 12110
Value w201(const Call& c) { (void)c;     Value R3_8613 = c[0]; 
return Value((truthy(get(R3_8613, NM(63), SITE(1619))) ? 1.0 : 0.0));
}
// regionOf 19531
Value f416(Value s2_9962, Box* REG_9429, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
return element(REG_9429->v, get(f405(s2_9962, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462), NM(89), SITE(3358)));
}
Value w416(const Call& c) { (void)c; Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f416(c[0], REG_9429, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// camera 25696
Value w577(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t7864 = (num(x_10991) - 0.02); double t7865 = (num(y_10992) - 0.02); f555(Value(t7864), Value(t7865), 0.13, 0.09, ({ const Value t7863[] = {TX(75)}; call(tint4_10983, undefined, t7863, uint32_t(1)); }), undefined, area5_10986); });
(void)({ Value t7867 = add(x_10991, Value(0.11)); f555(t7867, y_10992, 0.05, 0.05, ({ const Value t7866[] = {TX(361)}; call(tint4_10983, undefined, t7866, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// cuffs 25843
Value w617(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
(void)({ const Value t8017[] = {add(x_10991, Value(0.05)), y_10992, Value(0.04), ({ const Value t8018[] = {TX(395)}; call(tint4_10983, undefined, t8018, uint32_t(1)); })}; call(disc_10987, undefined, t8017, uint32_t(4)); });
return undefined;
}
// function 26943
Value w688(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_11092 = c.fn->held_()[1]; const bool fine_11087 = truthy(c.fn->held_()[2]);   
double Y_11382 = 0.98;
(void)({ const Value t9274 = c2_11072->v; invoke(t9274, NM(159), SITE(6033), nullptr, uint32_t(0)); });
(void)({ const Value t9275 = c2_11072->v; ({ const Value t9276[] = {Value((-0.28)), Value((Y_11382 + 0.02))}; invoke(t9275, NM(166), SITE(6034), t9276, uint32_t(2)); }); });
(void)({ const Value t9277 = c2_11072->v; ({ const Value t9278[] = {Value(0.12), Value((Y_11382 + 0.03))}; invoke(t9277, NM(165), SITE(6035), t9278, uint32_t(2)); }); });
(void)({ Value t9280 = c2_11072->v; ({ const Value t9279 = get(suit2_11092, NM(147), SITE(6036)); set(t9280, NM(158), t9279, SITE(6037)); t9279; }); });
(void)({ const double t9281 = 0.1; set(c2_11072->v, NM(162), Value(t9281), SITE(6038)); t9281; });
(void)({ const Value t9282 = c2_11072->v; invoke(t9282, NM(163), SITE(6039), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9283 = get(suit2_11092, NM(580), SITE(6040)); !truthy(t9283) ? t9283 : Value(fine_11087); }))) {
{
(void)({ const Value t9284 = c2_11072->v; invoke(t9284, NM(159), SITE(6041), nullptr, uint32_t(0)); });
(void)({ const Value t9285 = c2_11072->v; ({ const Value t9286[] = {Value((-0.55)), Value(0.74)}; invoke(t9285, NM(166), SITE(6042), t9286, uint32_t(2)); }); });
(void)({ const Value t9287 = c2_11072->v; ({ const Value t9288[] = {Value(0.4), Value(0.72)}; invoke(t9287, NM(165), SITE(6043), t9288, uint32_t(2)); }); });
(void)({ Value t9290 = c2_11072->v; ({ const Value t9289 = get(suit2_11092, NM(580), SITE(6044)); set(t9290, NM(158), t9289, SITE(6045)); t9289; }); });
(void)({ const double t9291 = 0.035; set(c2_11072->v, NM(162), Value(t9291), SITE(6046)); t9291; });
(void)({ const Value t9292 = c2_11072->v; invoke(t9292, NM(163), SITE(6047), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// R3 27419
Value f696(Value u_11524, Value v_11525, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471) { 
return listed({Value(({ Value t10193 = add(bx2_11464, Value((num(u_11524) * num(ct_11473)))); (num(t10193) - (num(v_11525) * num(st4_11474))); })), Value(({ double t10194 = (by3_11471 + (num(u_11524) * num(st4_11474))); (t10194 + (num(v_11525) * num(ct_11473))); }))});
}
// trace3 30891
Value f843(Value z_12602, Value back5_12603, double n3_12585, Value XS_12584, Value c2_12572, Value PX_12577, Value PY_12578, Value world_12573) { 
{ double q2_12604 = 0.0;
for (; (q2_12604 <= n3_12585); (q2_12604 = (q2_12604 + 1.0))) {
{
Value X_12605 = element(XS_12584, (truthy(back5_12603) ? (n3_12585 - q2_12604) : q2_12604));
(void)({ const Value t13219 = c2_12572; ({ Arr* t13220 = array(1); spread(t13220, f842(X_12605, ({ const Value t13221[] = {X_12605}; call(z_12602, undefined, t13221, uint32_t(1)); }), PX_12577, PY_12578, world_12573)); const Value t13220r = invoke(t13219, NM(165), SITE(8509), t13220->a, uint32_t(t13220->n)); keep(t13220); t13220r; }); });
}
} }
return undefined;
}
// function 31862
Value w975(const Call& c) { (void)c;     Value b_13020 = c[0]; 
return ({ const Value t14857 = b_13020; ({ const Value t14858[] = {Value(1.0)}; invoke(t14857, NM(924), SITE(9448), t14858, uint32_t(1)); }); });
}
// function 33089
Value w1158(const Call& c) { (void)c;     Value a2_13426 = c[0]; 
return Value(({ const double t17712 = 1.0; set(a2_13426, NM(662), Value(t17712), SITE(11374)); t17712; }));
}
// function 33736
Value w1221(const Call& c) { (void)c;   const Value S37_13547 = c.fn->held_()[0];  Value m3_13558 = c[0]; Value i_13559 = c[1]; 
return ({ const Value t18895 = Value(function(w1222, "", 0, {S37_13547, i_13559, m3_13558}, 0)); call(t18895, undefined, nullptr, uint32_t(0)); });
}
// function 34107
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13668 = c[0]; 
Value a2_13669 = ({ const Value t19544 = S37_13668; ({ const Value t19545[] = {({ const Value t19546 = S37_13668; ({ const Value t19547[] = {TX(672), TX(912), TX(689)}; invoke(t19546, NM(919), SITE(12633), t19547, uint32_t(3)); }); }), ({ const Value t19548 = S37_13668; ({ const Value t19549[] = {TX(12), TX(9)}; invoke(t19548, NM(919), SITE(12634), t19549, uint32_t(2)); }); })}; invoke(t19544, NM(920), SITE(12635), t19545, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19550 = a2_13669; ({ const Value t19551[] = {Value((num(get(G.WC_1085, NM(861), SITE(12636))) - 0.5)), get(G.Z_1127, NM(341), SITE(12637)), made(SHAPE(191), {Value(true)})}; invoke(t19550, NM(918), SITE(12638), t19551, uint32_t(3)); }); })});
{ double i_13671 = 0.0;
for (; (i_13671 < 3.0); (i_13671 = (i_13671 + 1.0))) {
{
(void)({ const double t19553 = 1.0; set(a2_13669, NM(114), Value(t19553), SITE(12639)); t19553; });
(void)({ const Value t19554 = S37_13668; ({ const Value t19555[] = {TX(1210), Value((-22.0)), a2_13669}; invoke(t19554, NM(902), SITE(12640), t19555, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19556 = a2_13669; ({ const Value t19557[] = {TX(1148), Value(0.9)}; invoke(t19556, NM(922), SITE(12641), t19557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19558 = a2_13669; ({ const Value t19559[] = {TX(708), ({ const Value t19560 = S37_13668; ({ const Value t19561[] = {Value(2.0), Value(4.0)}; invoke(t19560, NM(115), SITE(12642), t19561, uint32_t(2)); }); })}; invoke(t19558, NM(922), SITE(12643), t19559, uint32_t(2)); }); })});
}
} }
(void)({ const Value t19562 = a2_13669; ({ const Value t19563[] = {TX(1053), Value((-20.0))}; invoke(t19562, NM(967), SITE(12644), t19563, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19564 = a2_13669; ({ const Value t19565[] = {TX(923), Value(2.4)}; invoke(t19564, NM(922), SITE(12645), t19565, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19566 = a2_13669; ({ const Value t19567[] = {Value(16.5), get(G.Z_1127, NM(533), SITE(12646)), made(SHAPE(191), {Value(true)})}; invoke(t19566, NM(918), SITE(12647), t19567, uint32_t(3)); }); })});
(void)({ const Value t19568 = S37_13668; ({ const Value t19569[] = {TX(1204), Value((-27.0)), a2_13669}; invoke(t19568, NM(902), SITE(12648), t19569, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19570 = a2_13669; ({ const Value t19571[] = {TX(1206), Value(8.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19570, NM(922), SITE(12649), t19571, uint32_t(3)); }); })});
Value o_13670 = ({ const Value t19572 = S37_13668; ({ const Value t19573[] = {TX(671), get(G.WC_1085, NM(861), SITE(12650)), get(G.Z_1127, NM(341), SITE(12651))}; invoke(t19572, NM(448), SITE(12652), t19573, uint32_t(3)); }); });
(void)({ const double t19574 = 1.0; set(o_13670, NM(114), Value(t19574), SITE(12653)); t19574; });
(void)({ const Value t19575 = S37_13668; ({ const Value t19576[] = {TX(1127), Value((-24.0)), o_13670}; invoke(t19575, NM(902), SITE(12654), t19576, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19577 = o_13670; ({ const Value t19578[] = {TX(762), Value(2.0)}; invoke(t19577, NM(922), SITE(12655), t19578, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19579 = o_13670; ({ const Value t19580[] = {TX(792), Value(2.4)}; invoke(t19579, NM(922), SITE(12656), t19580, uint32_t(2)); }); })});
(void)({ const Value t19581 = S37_13668; ({ const Value t19582[] = {({ const Value t19583 = o_13670; ({ const Value t19584[] = {Value((-1.0))}; invoke(t19583, NM(924), SITE(12657), t19584, uint32_t(1)); }); })}; invoke(t19581, NM(317), SITE(12658), t19582, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19585 = a2_13669; ({ const Value t19586[] = {TX(926), Value(2.0)}; invoke(t19585, NM(922), SITE(12659), t19586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19587 = a2_13669; ({ const Value t19588[] = {Value(1.0)}; invoke(t19587, NM(924), SITE(12660), t19588, uint32_t(1)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34188
Value w1278(const Call& c) { (void)c;   const Value S37_13695 = c.fn->held_()[0];  Value a2_13700 = c[0]; 
return ({ const Value t19769 = a2_13700; ({ const Value t19770[] = {get(a2_13700, NM(504), SITE(12766)), get(S37_13695, NM(108), SITE(12767))}; invoke(t19769, NM(918), SITE(12768), t19770, uint32_t(2)); }); });
}
// function 36434
Value w1397(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14114 = c.fn->held_()[0];  Value a2_14117 = c[0]; Value i_14118 = c[1]; 
return ({ const Value t22380 = a2_14117; ({ const Value t22381[] = {Value(({ Value t22382 = get(S37_14114, NM(7), SITE(14454)); (num(t22382) - (truthy(i_14118) ? ((-0.4) - (num(i_14118) * 0.8)) : 1.6)); })), get(S37_14114, NM(108), SITE(14455)), G.slow3_1137}; invoke(t22380, NM(918), SITE(14456), t22381, uint32_t(3)); }); });
}
// put6 36803
Value f1464(Value name_14264, Value x_14265, Value z_14266, double w_14267, double d_14268, Value o_14269, Value l_14262) { 
return ({ const Value t23193 = l_14262; ({ const Value t23194[] = {({ Obj* t23195 = object(6); t23195->put(NM(64), name_14264); t23195->put(NM(7), x_14265); t23195->put(NM(108), z_14266); t23195->put(NM(4), Value(w_14267)); t23195->put(NM(217), Value(d_14268)); copyInto(t23195, o_14269); Value{t23195}; })}; invoke(t23193, NM(2), SITE(15007), t23194, uint32_t(1)); }); });
}
// function 38074
Value w1486(const Call& c) { (void)c;   const Value K_14418 = c.fn->held_()[0];  Value a2_14422 = c[0]; 
return ({ const Value t23449 = K_14418; ({ const Value t23450[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_14422}; invoke(t23449, NM(233), SITE(15188), t23450, uint32_t(2)); }); });
}
// function 38083
Value w1489(const Call& c) { (void)c;      
return undefined;
}
// lean 40113
Value f1519(Value folds3_14651, Value axles_14652, double W8_14653, double H6_14654, double s2_14655, double x02_14656, Value high4_14657) { Globals& G = *now_; 
Value E2_14658 = ({ const Value t24195[] = {Value((W8_14653 * H6_14654))}; construct(global(NM(510), SITE(15986)), t24195, uint32_t(1)); });
if (!truthy(({ Value t24197; t24197 = ({ const Value t24198 = folds3_14651; if (t24198.none()) goto L24196; lengthOf(t24198, SITE(15987)); }); L24196: t24197; }))) {
return E2_14658;
}
Value all6_14659 = ({ const Value t24201 = ({ const Value t24199 = folds3_14651; ({ const Value t24200[] = {Value(function(w1520, "", 1, {}, 2))}; invoke(t24199, NM(472), SITE(15988), t24200, uint32_t(1)); }); }); ({ const Value t24202[] = {Value(function(w1522, "", 2, {}, 2))}; invoke(t24201, NM(67), SITE(15989), t24202, uint32_t(1)); }); }); Value one8_14660 = Value(array());
for (Walk t24203(all6_14659); t24203.next();) { Value f3_14665 = t24203.now();
{
const Value t24204 = listOf(element(get(f3_14665, NM(171), SITE(15990)), 0.0)); Value x_14666 = element(t24204, 0.0); Value y_14667 = element(t24204, 1.0); Value g_14668 = ({ const Value t24205 = one8_14660; ({ const Value t24206[] = {Value(function(w1523, "", 1, {f3_14665, x_14666, y_14667}, 2))}; invoke(t24205, NM(355), SITE(15991), t24206, uint32_t(1)); }); });
if (truthy(g_14668)) {
{
(void)({ const Value t24210 = ({ Arr* t24207 = array(2); spread(t24207, ({ const Value t24208 = get(g_14668, NM(171), SITE(15992)); ({ const Value t24209[] = {Value(function(w1524, "", 1, {x_14666}, 2))}; invoke(t24208, NM(52), SITE(15993), t24209, uint32_t(1)); }); })); spread(t24207, get(f3_14665, NM(171), SITE(15994))); Value{t24207}; }); set(g_14668, NM(171), t24210, SITE(15995)); t24210; });
(void)({ const double t24212 = (num(({ Value t24211 = get(g_14668, NM(135), SITE(15996)); add(t24211, get(f3_14665, NM(135), SITE(15997))); })) / 2.0); set(g_14668, NM(135), Value(t24212), SITE(15998)); t24212; });
}
} else {
(void)({ const Value t24213 = one8_14660; ({ const Value t24214[] = {({ Obj* t24215 = object(1); copyInto(t24215, f3_14665); Value{t24215}; })}; invoke(t24213, NM(2), SITE(15999), t24214, uint32_t(1)); }); });
}
}
}
for (Walk t24216(one8_14660); t24216.next();) { const Value t24217 = t24216.now(); needObject(t24217); Value L3_14671 = get(t24217, NM(171), SITE(16000)); Value k_14672 = get(t24217, NM(135), SITE(16001)); Value arch4_14673 = get(t24217, NM(1025), SITE(16002));
{
if (less(lengthOf(L3_14671, SITE(16003)), Value(2.0), 0)) {
continue;
}
Value xs_14674 = ({ const Value t24218 = L3_14671; ({ const Value t24219[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t24218, NM(16), SITE(16004), t24219, uint32_t(1)); }); }); double lo_14675 = num(({ const Value t24220 = global(NM(14), SITE(16005)); ({ Arr* t24221 = array(1); spread(t24221, xs_14674); const Value t24221r = invoke(t24220, NM(287), SITE(16006), t24221->a, uint32_t(t24221->n)); keep(t24221); t24221r; }); })); double hi_14676 = num(({ const Value t24222 = global(NM(14), SITE(16007)); ({ Arr* t24223 = array(1); spread(t24223, xs_14674); const Value t24223r = invoke(t24222, NM(288), SITE(16008), t24223->a, uint32_t(t24223->n)); keep(t24223); t24223r; }); })); double fade_14677 = ({ const double t24224 = Jmin(16.0, ((hi_14676 - lo_14675) * 0.3)); truthy(t24224) ? t24224 : 1.0; }); Value best2_14678 = ({ const Value t24226 = ({ const Value t24225[] = {Value((W8_14653 * H6_14654))}; construct(global(NM(510), SITE(16009)), t24225, uint32_t(1)); }); ({ const Value t24227[] = {Value(0.0)}; invoke(t24226, NM(161), SITE(16010), t24227, uint32_t(1)); }); }); Value D9_14679 = ({ const Value t24229 = ({ const Value t24228[] = {Value((W8_14653 * H6_14654))}; construct(global(NM(510), SITE(16011)), t24228, uint32_t(1)); }); ({ const Value t24230[] = {Value(1000000000.0)}; invoke(t24229, NM(161), SITE(16012), t24230, uint32_t(1)); }); });
{ double n3_14681 = 1.0;
for (; ({ double t24232 = n3_14681; less(Value(t24232), lengthOf(L3_14671, SITE(16013)), 0); }); (n3_14681 = (n3_14681 + 1.0))) {
{
const Value t24233 = listOf(element(L3_14671, (n3_14681 - 1.0))); Value a2_14682 = element(t24233, 0.0); Value b_14683 = element(t24233, 1.0); const Value t24234 = listOf(element(L3_14671, n3_14681)); Value c2_14684 = element(t24234, 0.0); Value d_14685 = element(t24234, 1.0);
if (({ Value t24235 = a2_14682; less(t24235, c2_14684, 1); })) {
(void)({ const Value t24236 = listed({c2_14684, d_14685, a2_14682, b_14683}); const Value t24237 = listOf(t24236); a2_14682 = element(t24237, 0.0); b_14683 = element(t24237, 1.0); c2_14684 = element(t24237, 2.0); d_14685 = element(t24237, 3.0); t24236; });
}
double w_14686 = ({ Value t24238 = c2_14684; (num(t24238) - num(a2_14682)); });
if ((w_14686 < 0.02)) {
continue;
}
double cos11_14687 = (w_14686 / Jhypot(w_14686, ({ Value t24239 = d_14685; (num(t24239) - num(b_14683)); })));
if ((cos11_14687 < 0.3)) {
continue;
}
{ double X_14688 = Jmax(0.0, std::ceil(((num(a2_14682) - x02_14656) * s2_14655)));
for (; ({ double t24241 = X_14688; (t24241 <= Jmin((W8_14653 - 1.0), std::floor(((num(c2_14684) - x02_14656) * s2_14655)))); }); (X_14688 = (X_14688 + 1.0))) {
{
double x_14689 = (x02_14656 + (X_14688 / s2_14655)); Value y_14690 = ({ Value t24244 = b_14683; add(t24244, Value((({ double t24243 = ({ Value t24242 = d_14685; (num(t24242) - num(b_14683)); }); (t24243 * (x_14689 - num(a2_14682))); }) / w_14686))); });
double K_14691 = ({ double t24250 = ({ double t24248 = ({ double t24246 = (num(k_14672) * G.HOW2_1226); (t24246 * num(({ const Value t24245[] = {Value(((cos11_14687 - 0.3) / 0.5))}; call(G.soft_1228, undefined, t24245, uint32_t(1)); }))); }); (t24248 * num(({ const Value t24247[] = {Value(((x_14689 - lo_14675) / fade_14677))}; call(G.soft_1228, undefined, t24247, uint32_t(1)); }))); }); (t24250 * num(({ const Value t24249[] = {Value(((hi_14676 - x_14689) / fade_14677))}; call(G.soft_1228, undefined, t24249, uint32_t(1)); }))); });
if (truthy(arch4_14673)) {
for (Walk t24251(axles_14652); t24251.next();) { const Value t24252 = listOf(t24251.now()); Value wx_14694 = element(t24252, 0.0); Value r_14695 = element(t24252, 2.0);
{
double q2_14696 = (std::fabs((x_14689 - num(wx_14694))) / num(r_14695));
if ((q2_14696 < 1.25)) {
(void)(K_14691 = ({ double t24254 = K_14691; (t24254 * (1.0 - (2.0 * num(({ const Value t24253[] = {Value(((1.25 - q2_14696) / 0.25))}; call(G.soft_1228, undefined, t24253, uint32_t(1)); }))))); }));
}
}
}
}
double y02_14692 = Jmax(0.0, std::floor((((num(high4_14657) - num(y_14690)) - 30.0) * s2_14655))); double y12_14693 = Jmin((H6_14654 - 1.0), std::ceil((((num(high4_14657) - num(y_14690)) + 30.0) * s2_14655)));
{ double Y_14697 = y02_14692;
for (; (Y_14697 <= y12_14693); (Y_14697 = (Y_14697 + 1.0))) {
{
double e_14698 = (((num(high4_14657) - (Y_14697 / s2_14655)) - num(y_14690)) * cos11_14687); double m3_14699 = std::fabs(e_14698); double at14_14700 = ({ double t24256 = (Y_14697 * W8_14653); (t24256 + X_14688); });
if (less(Value(m3_14699), element(D9_14679, at14_14700), 0)) {
{
(void)({ const double t24257 = m3_14699; put(D9_14679, Value(at14_14700), Value(t24257)); t24257; });
(void)({ const double t24261 = ({ double t24260 = ({ double t24258 = (K_14691 * std::tanh((e_14698 / 0.55))); (t24258 * std::exp(((-m3_14699) / G.REACH2_1227))); }); (t24260 * num(({ const Value t24259[] = {Value(((30.0 - m3_14699) / 12.0))}; call(G.soft_1228, undefined, t24259, uint32_t(1)); }))); }); put(best2_14678, Value(at14_14700), Value(t24261)); t24261; });
}
}
}
} }
}
} }
}
} }
{ double n3_14701 = 0.0;
for (; ({ double t24263 = n3_14701; less(Value(t24263), lengthOf(E2_14658, SITE(16014)), 0); }); (n3_14701 = (n3_14701 + 1.0))) {
(void)({ const Value t24264 = E2_14658; const Value t24265 = Value(n3_14701); const Value t24266 = element(t24264, t24265); const Value t24267 = add(t24266, element(best2_14678, n3_14701)); put(t24264, t24265, t24267); t24267; });
} }
}
}
return E2_14658;
}
// function 40812
Value w1531(const Call& c) { (void)c;     Value p_14725 = c[0]; 
return element(p_14725, 1.0);
}
// build2 40983
Value f1540(Value d_14830, Value p_14831, Value foot8_14832, double s2_14833, Value gloss_14834) { Globals& G = *now_; 
double x02_14835 = (num(element(get(d_14830, NM(503), SITE(16129)), 0.0)) - 4.0); Value high4_14836 = add(({ const Value t24453 = get(d_14830, NM(1001), SITE(16130)); truthy(t24453) ? t24453 : get(d_14830, NM(428), SITE(16131)); }), Value(4.0)); double W8_14837 = std::ceil((((num(element(get(d_14830, NM(503), SITE(16132)), 1.0)) - x02_14835) + 4.0) * s2_14833)); double H6_14838 = std::ceil((num(high4_14836) * s2_14833)); double cm_14839 = (1.0 / s2_14833);
Value M7_14841 = f1541(get(p_14831, NM(924), SITE(16133)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836); Value G16_14842 = f1541(get(p_14831, NM(266), SITE(16134)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836);
Value top2_14844 = ({ const Value t24454[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16135)), t24454, uint32_t(1)); }); Value sill3_14845 = ({ const Value t24455[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16136)), t24455, uint32_t(1)); }); Value S37_14846 = ({ const Value t24456[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16137)), t24456, uint32_t(1)); }); Value ledge_14847 = ({ const Value t24457[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16138)), t24457, uint32_t(1)); });
bool any2_14848 = false; double a0_14849 = W8_14837; double a1_14850 = 0.0;
{ double x_14883 = 0.0;
for (; (x_14883 < W8_14837); (x_14883 = (x_14883 + 1.0))) {
{
double t_14884 = (-1.0); double g_14885 = (-1.0); double any__14886 = 0.0;
{ double y_14887 = 0.0;
for (; (y_14887 < H6_14838); (y_14887 = (y_14887 + 1.0))) {
{
double n3_14888 = ((({ double t24460 = (y_14887 * W8_14837); (t24460 + x_14883); }) * 4.0) + 3.0);
if (less(element(M7_14841, n3_14888), Value(128.0), 1)) {
{
if ((t_14884 < 0.0)) {
(void)(t_14884 = y_14887);
}
}
}
if (less(element(G16_14842, n3_14888), Value(128.0), 1)) {
{
(void)(g_14885 = y_14887);
(any__14886 = (any__14886 + 1.0));
}
}
}
} }
(void)({ double t24462 = x_14883; ({ const Value t24461 = ((t_14884 < 0.0) ? foot8_14832 : Value(f1542(t_14884, high4_14836, cm_14839))); put(top2_14844, Value(t24462), t24461); t24461; }); });
if ((t_14884 >= 0.0)) {
{
(void)(any2_14848 = true);
(void)(a0_14849 = ({ double t24463 = a0_14849; Jmin(t24463, x_14883); }));
(void)(a1_14850 = x_14883);
}
}
(void)({ double t24466 = x_14883; ({ const double t24465 = (((g_14885 >= 0.0) && (any__14886 > (3.0 * s2_14833))) ? ({ Value t24464 = element(top2_14844, x_14883); Jmin(num(t24464), (f1542(g_14885, high4_14836, cm_14839) - 2.5)); }) : (-1.0)); put(S37_14846, Value(t24466), Value(t24465)); t24465; }); });
(void)({ double t24468 = x_14883; ({ const double t24467 = (less(element(S37_14846, x_14883), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_14847, Value(t24468), Value(t24467)); t24467; }); });
}
} }
if (!any2_14848) {
return null;
}
{ double x_14889 = 0.0;
for (; ({ double t24470 = x_14889; (t24470 < a0_14849); }); (x_14889 = (x_14889 + 1.0))) {
(void)({ double t24472 = x_14889; ({ const Value t24471 = element(top2_14844, a0_14849); put(top2_14844, Value(t24472), t24471); t24471; }); });
} }
{ double x_14890 = (a1_14850 + 1.0);
for (; (x_14890 < W8_14837); (x_14890 = (x_14890 + 1.0))) {
(void)({ double t24475 = x_14890; ({ const Value t24474 = element(top2_14844, a1_14850); put(top2_14844, Value(t24475), t24474); t24474; }); });
} }
{
Value R3_14891 = Value(array());
{ double x_14892 = 0.0;
for (; (x_14892 < W8_14837); (x_14892 = (x_14892 + 1.0))) {
if (truthy(element(ledge_14847, x_14892))) {
{
double b_14893 = x_14892;
while (truthy(({ const bool t24477 = (b_14893 < W8_14837); !t24477 ? Value(t24477) : element(ledge_14847, b_14893); }))) {
(b_14893 = (b_14893 + 1.0));
}
if (truthy(({ const Value t24481 = lengthOf(R3_14891, SITE(16139)); !truthy(t24481) ? t24481 : Value((({ double t24480 = x_14892; (t24480 - num(element(({ const Value t24478 = R3_14891; ({ const Value t24479[] = {Value((-1.0))}; invoke(t24478, NM(53), SITE(16140), t24479, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_14833))); }))) {
(void)({ Value t24485 = ({ const Value t24482 = R3_14891; ({ const Value t24483[] = {Value((-1.0))}; invoke(t24482, NM(53), SITE(16141), t24483, uint32_t(1)); }); }); ({ const double t24484 = b_14893; put(t24485, Value(1.0), Value(t24484)); t24484; }); });
} else {
(void)({ const Value t24486 = R3_14891; ({ const Value t24487[] = {listed({Value(x_14892), Value(b_14893)})}; invoke(t24486, NM(2), SITE(16142), t24487, uint32_t(1)); }); });
}
(void)(x_14892 = b_14893);
}
}
} }
if (less(lengthOf(R3_14891, SITE(16143)), Value(1.0), 1)) {
{
Value main_14894 = ({ const Value t24488 = R3_14891; ({ const Value t24489[] = {Value(function(w1543, "", 2, {}, 2))}; invoke(t24488, NM(498), SITE(16144), t24489, uint32_t(1)); }); });
for (Walk t24490(R3_14891); t24490.next();) { Value r_14897 = t24490.now();
if (!equal(r_14897, main_14894)) {
{ Value x_14898 = element(r_14897, 0.0);
for (; ({ Value t24492 = x_14898; less(t24492, element(r_14897, 1.0), 0); }); (x_14898 = Value((num(x_14898) + 1.0)))) {
{
(void)({ const double t24493 = 0.0; put(ledge_14847, x_14898, Value(t24493)); t24493; });
(void)({ const double t24494 = (-1.0); put(S37_14846, x_14898, Value(t24494)); t24494; });
}
} }
}
}
}
}
}
Value g0_14851 = ({ const Value t24495 = ledge_14847; ({ const Value t24496[] = {Value(1.0)}; invoke(t24495, NM(357), SITE(16145), t24496, uint32_t(1)); }); }); Value g1_14852 = ({ const Value t24497 = ledge_14847; ({ const Value t24498[] = {Value(1.0)}; invoke(t24497, NM(1031), SITE(16146), t24498, uint32_t(1)); }); });
if (less(g0_14851, Value(0.0), 3)) {
{
{ Value x_14899 = g0_14851;
for (; less(x_14899, g1_14852, 2); (x_14899 = Value((num(x_14899) + 1.0)))) {
if (!truthy(element(ledge_14847, x_14899))) {
{
Value b_14900 = x_14899;
while (!truthy(element(ledge_14847, b_14900))) {
(b_14900 = Value((num(b_14900) + 1.0)));
}
{ Value e_14901 = x_14899;
for (; ({ Value t24501 = e_14901; less(t24501, b_14900, 0); }); (e_14901 = Value((num(e_14901) + 1.0)))) {
{
(void)({ Value t24509 = e_14901; ({ const Value t24508 = ({ Value t24507 = element(S37_14846, (num(x_14899) - 1.0)); add(t24507, Value(({ double t24506 = ({ double t24504 = ({ Value t24502 = element(S37_14846, b_14900); (num(t24502) - num(element(S37_14846, (num(x_14899) - 1.0)))); }); (t24504 * (({ Value t24503 = e_14901; (num(t24503) - num(x_14899)); }) + 1.0)); }); (t24506 / (({ Value t24505 = b_14900; (num(t24505) - num(x_14899)); }) + 1.0)); }))); }); put(S37_14846, t24509, t24508); t24508; }); });
(void)({ const double t24510 = 1.0; put(ledge_14847, e_14901, Value(t24510)); t24510; });
}
} }
}
}
} }
}
}
Value waist_14853 = ({ const Value t24511 = get(d_14830, NM(1032), SITE(16147)); truthy(t24511) ? t24511 : Value((num(get(d_14830, NM(428), SITE(16148))) * 0.62)); });
{ double x_14902 = 0.0;
for (; (x_14902 < W8_14837); (x_14902 = (x_14902 + 1.0))) {
if (less(element(S37_14846, x_14902), Value(0.0), 0)) {
{
Value g_14903 = (less(g0_14851, Value(0.0), 3) ? element(S37_14846, (less(Value(x_14902), g0_14851, 0) ? g0_14851 : g1_14852)) : waist_14853);
(void)({ double t24516 = x_14902; ({ const double t24515 = ({ Value t24514 = element(top2_14844, x_14902); Jmin(num(t24514), num((({ Value t24513 = element(top2_14844, x_14902); less(t24513, add(g_14903, Value(14.0)), 1); }) ? g_14903 : Value(Jmax(num(waist_14853), num(g_14903)))))); }); put(S37_14846, Value(t24516), Value(t24515)); t24515; }); });
}
}
} }
(void)({ const Value t24517[] = {S37_14846, Value(W8_14837), Value(Jround(((truthy(gloss_14834) ? 24.0 : 12.0) * s2_14833)))}; call(G.blur_1240, undefined, t24517, uint32_t(3)); });
(void)({ const Value t24518[] = {ledge_14847, Value(W8_14837), Value(Jround(((truthy(gloss_14834) ? 14.0 : 8.0) * s2_14833)))}; call(G.blur_1240, undefined, t24518, uint32_t(3)); });
Value roof4_14854 = ({ const Value t24519[] = {({ const Value t24520 = global(NM(510), SITE(16149)); ({ const Value t24521[] = {top2_14844}; invoke(t24520, NM(100), SITE(16150), t24521, uint32_t(1)); }); }), Value(W8_14837), Value(Jround((2.0 * s2_14833)))}; call(G.blur_1240, undefined, t24519, uint32_t(3)); }); Value lean5_14855 = ({ const Value t24522[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16151)), t24522, uint32_t(1)); });
{ double x_14904 = 0.0;
for (; (x_14904 < W8_14837); (x_14904 = (x_14904 + 1.0))) {
{
double e_14905 = Jround((3.0 * s2_14833)); double a2_14906 = Jmax(0.0, (x_14904 - e_14905)); double b_14907 = Jmin((W8_14837 - 1.0), (x_14904 + e_14905));
(void)({ double t24526 = x_14904; ({ const double t24525 = (({ Value t24524 = element(roof4_14854, b_14907); (num(t24524) - num(element(roof4_14854, a2_14906))); }) / ((b_14907 - a2_14906) * cm_14839)); put(lean5_14855, Value(t24526), Value(t24525)); t24525; }); });
(void)({ double t24529 = x_14904; ({ const double t24528 = ({ Value t24527 = element(S37_14846, x_14904); Jmin(num(t24527), num(element(top2_14844, x_14904))); }); put(S37_14846, Value(t24529), Value(t24528)); t24528; }); });
}
} }
Value row7_14856 = ({ const Value t24530[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16152)), t24530, uint32_t(1)); }); Value light4_14857 = ({ const Value t24531[] = {Value(W8_14837), Value(H6_14838)}; construct(global(NM(1033), SITE(16153)), t24531, uint32_t(2)); }); Value gleam_14858 = (truthy(({ const Value t24538 = gloss_14834; !truthy(t24538) ? t24538 : ({ Value t24534; t24534 = ({ const Value t24536 = ({ const Value t24535 = get(p_14831, NM(1034), SITE(16155)); if (t24535.none()) goto L24533; get(t24535, NM(1035), SITE(16156)); }); if (t24536.none()) goto L24533; ({ const Value t24537[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t24536, NM(55), SITE(16157), t24537, uint32_t(1)); }); }); L24533: t24534; }); })) ? ({ const Value t24532[] = {Value(W8_14837), Value(H6_14838)}; construct(global(NM(1033), SITE(16154)), t24532, uint32_t(2)); }) : null); Value shade8_14859 = ({ const Value t24539[] = {Value(W8_14837), Value(H6_14838)}; construct(global(NM(1033), SITE(16158)), t24539, uint32_t(2)); }); Value L3_14860 = get(light4_14857, NM(629), SITE(16159)); Value D9_14861 = get(shade8_14859, NM(629), SITE(16160)); double norm3_14862 = std::sin((48.0 * G.RAD3_1233)); Value wheels2_14863 = ({ const Value t24540 = get(d_14830, NM(583), SITE(16161)); ({ const Value t24541[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24540, NM(16), SITE(16162), t24541, uint32_t(1)); }); }); Value e0_14864 = element(get(d_14830, NM(503), SITE(16163)), 0.0); Value e1_14865 = element(get(d_14830, NM(503), SITE(16164)), 1.0);
Value F6_14866 = ({ const Value t24542[] = {Value((W8_14837 * H6_14838))}; construct(global(NM(510), SITE(16165)), t24542, uint32_t(1)); }); Value Q2_14867 = ({ const Value t24543[] = {Value((W8_14837 * H6_14838))}; construct(global(NM(510), SITE(16166)), t24543, uint32_t(1)); });
Value COS_14868 = ({ const Value t24544[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16167)), t24544, uint32_t(1)); }); Value BACK7_14869 = ({ const Value t24545[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16168)), t24545, uint32_t(1)); }); Value PIL_14870 = ({ const Value t24546[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16169)), t24546, uint32_t(1)); }); Value TURN2_14871 = ({ const Value t24547[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16170)), t24547, uint32_t(1)); }); Value FLAT3_14872 = ({ const Value t24548[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16171)), t24548, uint32_t(1)); }); Value NEAR5_14873 = ({ const Value t24549 = wheels2_14863; ({ const Value t24550[] = {Value(function(w1546, "", 1, {Value(x02_14835), Value(cm_14839), Value(W8_14837)}, 2))}; invoke(t24549, NM(16), SITE(16172), t24550, uint32_t(1)); }); });
{ double x_14912 = 0.0;
for (; (x_14912 < W8_14837); (x_14912 = (x_14912 + 1.0))) {
{
double xc_14913 = (x02_14835 + (x_14912 * cm_14839));
(void)({ double t24554 = x_14912; ({ const double t24553 = (1.0 / std::sqrt((1.0 + ({ Value t24552 = element(lean5_14855, x_14912); (num(t24552) * num(element(lean5_14855, x_14912))); })))); put(COS_14868, Value(t24554), Value(t24553)); t24553; }); });
(void)({ double t24556 = x_14912; ({ const double t24555 = Jmax(12.0, (num(element(S37_14846, x_14912)) - num(foot8_14832))); put(BACK7_14869, Value(t24556), Value(t24555)); t24555; }); });
(void)({ double t24562 = x_14912; ({ const double t24561 = ({ double t24560 = ({ Value t24557 = element(ledge_14847, x_14912); (num(t24557) * (1.0 - num(element(ledge_14847, x_14912)))); }); (t24560 * num(({ const Value t24558[] = {Value(4.0), Value(14.0), Value(({ Value t24559 = element(top2_14844, x_14912); (num(t24559) - num(element(S37_14846, x_14912))); }))}; call(G.soft2_1235, undefined, t24558, uint32_t(3)); }))); }); put(PIL_14870, Value(t24562), Value(t24561)); t24561; }); });
(void)({ double t24568 = x_14912; ({ const double t24567 = (less(g0_14851, Value(0.0), 3) ? ({ double t24566 = (1.0 - num(({ const Value t24563[] = {Value(0.1), Value(0.9), element(ledge_14847, x_14912)}; call(G.soft2_1235, undefined, t24563, uint32_t(3)); }))); (t24566 * num(({ const Value t24564[] = {Value(10.0), Value(30.0), Value(({ Value t24565 = element(top2_14844, x_14912); (num(t24565) - num(element(S37_14846, x_14912))); }))}; call(G.soft2_1235, undefined, t24564, uint32_t(3)); }))); }) : 0.0); put(FLAT3_14872, Value(t24568), Value(t24567)); t24567; }); });
(void)({ double t24573 = x_14912; ({ const double t24572 = (58.0 * ({ double t24571 = (1.0 - num(({ const Value t24569[] = {Value(0.0), Value(42.0), Value((num(e1_14865) - xc_14913))}; call(G.soft2_1235, undefined, t24569, uint32_t(3)); }))); (t24571 - (1.0 - num(({ const Value t24570[] = {Value(0.0), Value(34.0), Value((xc_14913 - num(e0_14864)))}; call(G.soft2_1235, undefined, t24570, uint32_t(3)); })))); })); put(TURN2_14871, Value(t24573), Value(t24572)); t24572; }); });
}
} }
{ double y_14914 = 0.0;
for (; (y_14914 < H6_14838); (y_14914 = (y_14914 + 1.0))) {
{ double x_14915 = 0.0;
for (; (x_14915 < W8_14837); (x_14915 = (x_14915 + 1.0))) {
{
double yc_14916 = f1542(y_14914, high4_14836, cm_14839); Value T4_14917 = element(top2_14844, x_14915); Value sh3_14918 = element(S37_14846, x_14915); Value c2_14919 = element(COS_14868, x_14915);
Value f3_14920 = undefined;
if (less(Value(yc_14916), sh3_14918, 2)) {
{
Value u_14923 = ({ const Value t24576[] = {Value(({ double t24577 = (num(sh3_14918) - yc_14916); (t24577 / num(element(BACK7_14869, x_14915))); }))}; call(G.clamp7_1234, undefined, t24576, uint32_t(1)); });
(void)(f3_14920 = (less(u_14923, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_14923)) / 0.07))) : ({ const Value t24578[] = {u_14923}; call(G.side_1238, undefined, t24578, uint32_t(1)); })));
}
} else {
(void)(f3_14920 = Value(({ double t24582 = (30.0 - (12.0 * num(({ const Value t24579[] = {Value(0.0), Value(7.0), Value((yc_14916 - num(sh3_14918)))}; call(G.soft2_1235, undefined, t24579, uint32_t(3)); })))); (t24582 + (6.0 * num(({ const Value t24580[] = {Value(({ double t24581 = (yc_14916 - num(sh3_14918)); (t24581 / Jmax(10.0, (num(T4_14917) - num(sh3_14918)))); }))}; call(G.clamp7_1234, undefined, t24580, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT3_14872, x_14915))) {
{
double u_14924 = ({ double t24583 = (num(sh3_14918) - yc_14916); (t24583 / num(element(BACK7_14869, x_14915))); }); Value v_14925 = ((u_14924 > 0.17) ? ({ const Value t24584[] = {({ const Value t24585[] = {Value(u_14924)}; call(G.clamp7_1234, undefined, t24585, uint32_t(1)); })}; call(G.side_1238, undefined, t24584, uint32_t(1)); }) : Value(({ double t24589 = (12.0 + (5.0 * num(({ const Value t24586[] = {Value(0.0), Value(0.17), Value((0.17 - u_14924))}; call(G.soft2_1235, undefined, t24586, uint32_t(3)); })))); (t24589 + (5.0 * num(({ const Value t24587[] = {Value(({ double t24588 = (yc_14916 - num(sh3_14918)); (t24588 / Jmax(10.0, (num(T4_14917) - num(sh3_14918)))); }))}; call(G.clamp7_1234, undefined, t24587, uint32_t(1)); })))); })));
(void)(f3_14920 = ({ Value t24591 = f3_14920; add(t24591, Value(({ double t24590 = (num(v_14925) - num(f3_14920)); (t24590 * num(element(FLAT3_14872, x_14915))); }))); }));
}
}
if (truthy(element(PIL_14870, x_14915))) {
(void)(f3_14920 = Value(({ Value t24594 = f3_14920; (num(t24594) - ({ double t24593 = (({ double t24592 = (truthy(gloss_14834) ? 3.0 : 13.0); (t24592 * std::exp((-Jpow(((yc_14916 - num(sh3_14918)) / 9.0), 2.0)))); }) * 4.0); (t24593 * num(element(PIL_14870, x_14915))); })); })));
}
double deep4_14921 = (((num(T4_14917) - yc_14916) * num(c2_14919)) - 0.5);
if ((deep4_14921 < 130.0)) {
{
double near13_14926 = ((deep4_14921 > 0.0) ? std::exp(((-deep4_14921) / 3.4)) : 1.0);
(void)(f3_14920 = ({ Value t24596 = f3_14920; add(t24596, Value(((({ double t24595 = (74.0 * num(c2_14919)); (t24595 - num(f3_14920)); }) * near13_14926) * 0.85))); }));
}
}
Value turn5_14922 = element(TURN2_14871, x_14915);
{ double i_14927 = 0.0;
for (; ({ double t24598 = i_14927; less(Value(t24598), lengthOf(wheels2_14863, SITE(16173)), 0); }); (i_14927 = (i_14927 + 1.0))) {
{
Value at14_14928 = element(NEAR5_14873, i_14927);
if ((({ double t24599 = x_14915; less(Value(t24599), element(at14_14928, 0.0), 0); }) || ({ double t24600 = x_14915; less(Value(t24600), element(at14_14928, 1.0), 3); }))) {
continue;
}
Value w_14929 = element(wheels2_14863, i_14927); Value wx_14930 = element(w_14929, 0.0); Value wy_14931 = element(w_14929, 1.0); Value r_14932 = element(w_14929, 2.0); double dx_14933 = ((x02_14835 + (x_14915 * cm_14839)) - num(wx_14930)); double dy_14934 = (yc_14916 - num(wy_14931)); double q2_14935 = (Jhypot(dx_14933, dy_14934) - num(r_14932));
if (((q2_14935 > 44.0) || (q2_14935 < (-6.0)))) {
continue;
}
double b_14936 = (6.0 * std::exp((-Jpow(((q2_14935 - 14.0) / 11.0), 2.0)))); Value l_14937 = ({ const Value t24601 = add(Value(q2_14935), r_14932); truthy(t24601) ? t24601 : Value(1.0); });
(void)(f3_14920 = ({ Value t24602 = f3_14920; add(t24602, Value(((b_14936 * dy_14934) / num(l_14937)))); }));
(void)(turn5_14922 = ({ Value t24603 = turn5_14922; add(t24603, Value((((0.8 * b_14936) * dx_14933) / num(l_14937)))); }));
}
} }
(void)({ double t24607 = ({ double t24605 = (y_14914 * W8_14837); (t24605 + x_14915); }); ({ const Value t24606 = ({ const Value t24604[] = {f3_14920, Value((-78.0)), Value(82.0)}; call(G.clamp7_1234, undefined, t24604, uint32_t(3)); }); put(F6_14866, Value(t24607), t24606); t24606; }); });
(void)({ double t24610 = ({ double t24608 = (y_14914 * W8_14837); (t24608 + x_14915); }); ({ const Value t24609 = turn5_14922; put(Q2_14867, Value(t24610), t24609); t24609; }); });
}
} }
} }
{ double y_14938 = 0.0;
for (; (y_14938 < H6_14838); (y_14938 = (y_14938 + 1.0))) {
for (Walk t24612(listed({F6_14866, Q2_14867})); t24612.next();) { Value f3_14939 = t24612.now();
{
Value q2_14940 = ({ const Value t24613 = f3_14939; ({ const Value t24614[] = {Value((y_14938 * W8_14837)), Value(((y_14938 * W8_14837) + W8_14837))}; invoke(t24613, NM(286), SITE(16174), t24614, uint32_t(2)); }); });
(void)({ const Value t24615 = row7_14856; ({ const Value t24616[] = {q2_14940}; invoke(t24615, NM(179), SITE(16175), t24616, uint32_t(1)); }); });
(void)({ const Value t24617[] = {row7_14856, Value(W8_14837), Value(Jround(((truthy(gloss_14834) ? 6.0 : 2.0) * s2_14833)))}; call(G.blur_1240, undefined, t24617, uint32_t(3)); });
(void)({ const Value t24618 = q2_14940; ({ const Value t24619[] = {row7_14856}; invoke(t24618, NM(179), SITE(16176), t24619, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t24623 = gloss_14834; !truthy(t24623) ? t24623 : ({ Value t24621; t24621 = lengthOf(({ const Value t24622 = get(p_14831, NM(1034), SITE(16177)); if (t24622.none()) goto L24620; get(t24622, NM(1036), SITE(16178)); }), SITE(16179)); L24620: t24621; }); }))) {
{
Value E2_14941 = ({ Value t24624 = get(get(p_14831, NM(1034), SITE(16180)), NM(1036), SITE(16181)); f1519(t24624, get(d_14830, NM(583), SITE(16182)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836); });
{ double n3_14942 = 0.0;
for (; ({ double t24626 = n3_14942; less(Value(t24626), lengthOf(F6_14866, SITE(16183)), 0); }); (n3_14942 = (n3_14942 + 1.0))) {
(void)({ double t24630 = n3_14942; ({ const Value t24629 = ({ const Value t24627[] = {({ Value t24628 = element(F6_14866, n3_14942); add(t24628, element(E2_14941, n3_14942)); }), Value((-78.0)), Value(82.0)}; call(G.clamp7_1234, undefined, t24627, uint32_t(3)); }); put(F6_14866, Value(t24630), t24629); t24629; }); });
} }
}
}
const Value t24636 = listOf((truthy(({ const Value t24635 = gloss_14834; !truthy(t24635) ? t24635 : ({ Value t24632; t24632 = ({ const Value t24634 = ({ const Value t24633 = get(p_14831, NM(1034), SITE(16186)); if (t24633.none()) goto L24631; get(t24633, NM(1035), SITE(16187)); }); if (t24634.none()) goto L24631; lengthOf(t24634, SITE(16188)); }); L24631: t24632; }); })) ? f1533(get(get(p_14831, NM(1034), SITE(16184)), NM(1035), SITE(16185)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836) : Value(array()))); Value CD_14874 = element(t24636, 0.0); Value CL_14875 = element(t24636, 1.0); Value CG2_14876 = element(t24636, 2.0); Value OWN11_14877 = element(t24636, 3.0);
{ double y_14943 = 0.0;
for (; (y_14943 < H6_14838); (y_14943 = (y_14943 + 1.0))) {
{ double x_14944 = 0.0;
for (; (x_14944 < W8_14837); (x_14944 = (x_14944 + 1.0))) {
{
double n3_14945 = (({ double t24639 = (y_14943 * W8_14837); (t24639 + x_14944); }) * 4.0); Value a2_14946 = element(M7_14841, (n3_14945 + 3.0));
if (!truthy(a2_14946)) {
continue;
}
Value f3_14947 = element(F6_14866, ({ double t24640 = (y_14943 * W8_14837); (t24640 + x_14944); })); Value turn5_14948 = element(Q2_14867, ({ double t24641 = (y_14943 * W8_14837); (t24641 + x_14944); })); double yc_14949 = f1542(y_14943, high4_14836, cm_14839);
double up6_14950 = ({ double t24644 = (std::sin(({ Value t24643 = ({ const Value t24642[] = {add(f3_14947, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1234, undefined, t24642, uint32_t(3)); }); (num(t24643) * G.RAD3_1233); })) / norm3_14862); (t24644 * (0.72 + (0.28 * std::cos((num(turn5_14948) * G.RAD3_1233))))); });
Value dark5_14951 = Value(((up6_14950 < 1.0) ? (1.0 - up6_14950) : 0.0)); double bright3_14952 = ({ double t24646 = (0.19 * num(({ const Value t24645[] = {Value(4.0), Value(62.0), f3_14947}; call(G.soft2_1235, undefined, t24645, uint32_t(3)); }))); (t24646 * (0.55 + (0.45 * std::cos((num(turn5_14948) * G.RAD3_1233))))); });
if (truthy(gloss_14834)) {
{
double coat3_14953 = ({ double t24650 = ({ double t24649 = (0.055 + (0.17 * num(({ const Value t24647[] = {Value(5.0), Value(14.0), f3_14947}; call(G.soft2_1235, undefined, t24647, uint32_t(3)); })))); (t24649 + (0.34 * Jpow(std::sin(({ double t24648 = Jmax(0.0, (num(f3_14947) - 3.0)); (t24648 * G.RAD3_1233); })), 2.0))); }); (t24650 + (0.1 * Jpow(std::sin((num(turn5_14948) * G.RAD3_1233)), 2.0))); }); Value seen2_14954 = ({ const Value t24651[] = {Value((2.0 * num(f3_14947)))}; call(G.round3_1239, undefined, t24651, uint32_t(1)); });
(void)(bright3_14952 = ({ double t24653 = (coat3_14953 * num(seen2_14954)); (t24653 + (0.1 * num(({ const Value t24652[] = {Value(20.0), Value(70.0), f3_14947}; call(G.soft2_1235, undefined, t24652, uint32_t(3)); })))); }));
(void)(dark5_14951 = Value(({ double t24657 = (num(dark5_14951) * 1.06); (t24657 + ({ double t24656 = (0.12 * (1.0 - num(({ const Value t24654[] = {Value(0.03), Value(0.3), seen2_14954}; call(G.soft2_1235, undefined, t24654, uint32_t(3)); })))); (t24656 * num(({ const Value t24655[] = {Value((-24.0)), Value((-4.0)), f3_14947}; call(G.soft2_1235, undefined, t24655, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_14951 = ({ const Value t24658[] = {Value(({ double t24659 = (num(dark5_14951) * 0.98); (t24659 + (0.4 * std::exp(((-Jmax(0.0, (yc_14949 - num(foot8_14832)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp7_1234, undefined, t24658, uint32_t(3)); }));
if (truthy(OWN11_14877)) {
{
(void)(dark5_14951 = Value(({ Value t24660 = dark5_14951; (num(t24660) * num(element(OWN11_14877, 0.0))); })));
(void)(bright3_14952 = ({ double t24661 = bright3_14952; (t24661 * num(element(OWN11_14877, 1.0))); }));
}
}
if (truthy(CD_14874)) {
{
Value h4_14955 = element(CD_14874, ({ double t24662 = (y_14943 * W8_14837); (t24662 + x_14944); })); Value l_14956 = element(CL_14875, ({ double t24663 = (y_14943 * W8_14837); (t24663 + x_14944); }));
(void)(bright3_14952 = ({ double t24665 = ({ double t24664 = bright3_14952; (t24664 * (1.0 - num(h4_14955))); }); (t24665 + (((1.0 - bright3_14952) * num(l_14956)) * 0.5)); }));
(void)(dark5_14951 = Value(({ Value t24667 = ({ Value t24666 = dark5_14951; add(t24666, Value(((1.0 - num(dark5_14951)) * num(h4_14955)))); }); (num(t24667) * (1.0 - Jmin(1.0, (num(l_14956) * 1.7)))); })));
(void)(dark5_14951 = Value(Jmin(num(dark5_14951), 0.95)));
}
}
(void)({ const double t24670 = ({ const double t24669 = ({ const double t24668 = 255.0; put(L3_14860, Value((n3_14945 + 2.0)), Value(t24668)); t24668; }); put(L3_14860, Value((n3_14945 + 1.0)), Value(t24669)); t24669; }); put(L3_14860, Value(n3_14945), Value(t24670)); t24670; });
(void)({ const double t24672 = (num(a2_14946) * num(({ const Value t24671[] = {Value(bright3_14952), Value(0.0), Value(0.75)}; call(G.clamp7_1234, undefined, t24671, uint32_t(3)); }))); put(L3_14860, Value((n3_14945 + 3.0)), Value(t24672)); t24672; });
(void)({ const double t24673 = 3.0; put(D9_14861, Value(n3_14945), Value(t24673)); t24673; });
(void)({ const double t24674 = 5.0; put(D9_14861, Value((n3_14945 + 1.0)), Value(t24674)); t24674; });
(void)({ const double t24675 = 8.0; put(D9_14861, Value((n3_14945 + 2.0)), Value(t24675)); t24675; });
(void)({ const double t24676 = (num(a2_14946) * num(dark5_14951)); put(D9_14861, Value((n3_14945 + 3.0)), Value(t24676)); t24676; });
if (truthy(CG2_14876)) {
{
Value G17_14957 = get(gleam_14858, NM(629), SITE(16189));
(void)({ const double t24677 = 255.0; put(G17_14957, Value(n3_14945), Value(t24677)); t24677; });
(void)({ const double t24679 = ({ const double t24678 = 238.0; put(G17_14957, Value((n3_14945 + 2.0)), Value(t24678)); t24678; }); put(G17_14957, Value((n3_14945 + 1.0)), Value(t24679)); t24679; });
(void)({ const double t24681 = (num(a2_14946) * num(element(CG2_14876, ({ double t24680 = (y_14943 * W8_14837); (t24680 + x_14944); })))); put(G17_14957, Value((n3_14945 + 3.0)), Value(t24681)); t24681; });
}
}
}
} }
} }

(G.made3_1245 = (G.made3_1245 + 1.0));
return made(SHAPE(290), {f1547(light4_14857, W8_14837, H6_14838), f1547(shade8_14859, W8_14837, H6_14838), ({ const Value t24682 = gleam_14858; !truthy(t24682) ? t24682 : f1547(gleam_14858, W8_14837, H6_14838); }), Value(x02_14835), high4_14836, Value((W8_14837 * cm_14839)), Value((H6_14838 * cm_14839))});
}
// lens5 45968
Value f1692(Value y2_15940, double h4_15941, Value L3_15942, Value ctx_15563, Value tone3_15581) { 
Value g_15943 = ({ const Value t27486 = ctx_15563; ({ const Value t27487[] = {Value(0.0), add(y2_15940, Value(h4_15941)), Value(0.0), Value((num(y2_15940) - h4_15941))}; invoke(t27486, NM(265), SITE(18236), t27487, uint32_t(4)); }); });
(void)({ const Value t27488 = L3_15942; ({ const Value t27489[] = {Value(function(w1693, "", 2, {g_15943, L3_15942, tone3_15581}, 2))}; invoke(t27488, NM(21), SITE(18237), t27489, uint32_t(1)); }); });
return g_15943;
}
// star 51914
Value f1769(Value p_17041, Value s2_17042) { Globals& G = *now_; if (missing(s2_17042)) s2_17042 = Value(object()); 
Value R3_17043 = ({ const Value t29331[] = {Value(17.0)}; call(G.rng_1562, undefined, t29331, uint32_t(1)); }); Value steel_17044 = ({ const Value t29332 = p_17041; ({ const Value t29333[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1656)}), listed({Value(0.4), TX(1657)}), listed({Value(1.0), TX(1658)})}; invoke(t29332, NM(236), SITE(19165), t29333, uint32_t(7)); }); });
{ Box* q2_17045 = box(Value(0.0));
for (bool t29334 = false;; t29334 = true) { if (t29334) { q2_17045 = box(q2_17045->v); (q2_17045->v = Value((num(q2_17045->v) + 1.0)));
 } if (!less(q2_17045->v, Value(9.0), 0)) break;
(void)({ const Value t29335 = p_17041; ({ const Value t29336[] = {Value(0.0), Value(0.0), Value(function(w1770, "", 1, {Value(reinterpret_cast<uint64_t>(q2_17045), 0), steel_17044, s2_17042, R3_17043}, 2)), Value((({ Value t29337 = q2_17045->v; (num(t29337) * num(G.TAU29_1560)); }) / 9.0))}; invoke(t29335, NM(431), SITE(19166), t29336, uint32_t(4)); }); });
} }
(void)({ const Value t29338 = p_17041; ({ const Value t29339[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t29340 = p_17041; ({ const Value t29341[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1659)}), listed({Value(1.0), TX(1656)})}; invoke(t29340, NM(236), SITE(19167), t29341, uint32_t(6)); }); })}; invoke(t29338, NM(112), SITE(19168), t29339, uint32_t(4)); }); });
(void)({ const Value t29342 = p_17041; ({ const Value t29343[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1660), Value(0.013)}; invoke(t29342, NM(112), SITE(19169), t29343, uint32_t(6)); }); });
{ Box* n3_17054 = box(Value(0.0));
for (bool t29344 = false;; t29344 = true) { if (t29344) { n3_17054 = box(n3_17054->v); (n3_17054->v = Value((num(n3_17054->v) + 1.0)));
 } if (!less(n3_17054->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_17054->v), 9.0) > 3.0) || less(n3_17054->v, Value(9.0), 1))) {
(void)({ const Value t29345 = p_17041; ({ const Value t29346[] = {({ const Value t29348 = ({ const Value t29347[] = {Value(0.011)}; call(G.hex2_1568, undefined, t29347, uint32_t(1)); }); ({ const Value t29349[] = {Value(function(w1771, "", 1, {Value(reinterpret_cast<uint64_t>(n3_17054), 0)}, 2))}; invoke(t29348, NM(16), SITE(19170), t29349, uint32_t(1)); }); }), TX(1661), G.INK4_1561, Value(0.002)}; invoke(t29345, NM(221), SITE(19171), t29346, uint32_t(4)); }); });
}
} }
(void)({ const Value t29350[] = {p_17041, ({ const Value t29351 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t29352[] = {Value(function(w1772, "", 1, {}, 2))}; invoke(t29351, NM(16), SITE(19172), t29352, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1569, undefined, t29350, uint32_t(3)); });
(void)({ const Value t29353 = p_17041; ({ const Value t29354[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t29355 = p_17041; ({ const Value t29356[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1662)}), listed({Value(1.0), TX(1663)})}; invoke(t29355, NM(236), SITE(19173), t29356, uint32_t(6)); }); })}; invoke(t29353, NM(112), SITE(19174), t29354, uint32_t(4)); }); });
{ double n3_17059 = 0.0;
for (; (n3_17059 < 12.0); (n3_17059 = (n3_17059 + 1.0))) {
{
double a2_17060 = ({ Value t29358 = call(R3_17043, undefined, nullptr, uint32_t(0)); (num(t29358) * num(G.TAU29_1560)); });
(void)({ const Value t29359 = p_17041; ({ const Value t29360[] = {listed({listed({Value((std::cos(a2_17060) * 0.165)), Value((std::sin(a2_17060) * 0.165))}), listed({Value((std::cos((a2_17060 + 0.1)) * (0.18 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_17060 + 0.1)) * (0.18 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1664), Value(0.003)}; invoke(t29359, NM(183), SITE(19175), t29360, uint32_t(3)); }); });
}
} }
(void)({ const Value t29361 = p_17041; ({ const Value t29362[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1665), Value(0.0), Value(0.01)}; invoke(t29361, NM(126), SITE(19176), t29362, uint32_t(7)); }); });
(void)({ const Value t29363 = p_17041; ({ const Value t29364[] = {TX(1666), Value(0.0), TX(1665), Value(0.009)}; invoke(t29363, NM(217), SITE(19177), t29364, uint32_t(4)); }); });
if ((({ Value t29365 = get(p_17041, NM(135), SITE(19178)); (num(t29365) * num(get(G.Pen2_1496, NM(108), SITE(19179)))); }) > 190.0)) {
(void)({ const Value t29366 = p_17041; ({ const Value t29367[] = {TX(1667), Value(0.0), Value((-0.124)), Value(0.04), TX(1668), TX(11), Value(600.0)}; invoke(t29366, NM(122), SITE(19180), t29367, uint32_t(7)); }); });
}
(void)({ const Value t29368 = p_17041; ({ const Value t29369[] = {Value(0.0), Value(0.0), Value(function(w1773, "", 1, {}, 2)), Value((-0.3))}; invoke(t29368, NM(431), SITE(19181), t29369, uint32_t(4)); }); });
if (!equal(get(s2_17042, NM(1274), SITE(19182)), Value(0.0))) {
{
(void)({ const Value t29370 = p_17041; ({ const Value t29371[] = {Value(0.3), Value((-0.42)), Value(function(w1774, "", 1, {}, 2)), Value((-0.35))}; invoke(t29370, NM(431), SITE(19183), t29371, uint32_t(4)); }); });
(void)({ const Value t29372 = p_17041; ({ const Value t29373[] = {Value((-0.235)), Value((-0.5)), Value(function(w1775, "", 1, {}, 2)), Value(0.5)}; invoke(t29372, NM(431), SITE(19184), t29373, uint32_t(4)); }); });
(void)({ const Value t29374 = p_17041; ({ const Value t29375[] = {Value(0.13), Value((-0.6)), Value(function(w1776, "", 1, {}, 2)), Value((-0.3))}; invoke(t29374, NM(431), SITE(19185), t29375, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1769(const Call& c) { (void)c;  return Value(f1769(c[0], c[1])); }
// function 53056
Value w1855(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17525 = c.fn->held_()[0]; const double l_17624 = num(c.fn->held_()[1]); const double n3_17620 = num(c.fn->held_()[2]);  Value X_17625 = c[0]; 
return Value(({ double t30460 = ({ Value t30459 = ({ const Value t30456[] = {({ const Value t30457 = world_17525; ({ const Value t30458[] = {X_17625}; invoke(t30457, NM(116), SITE(19823), t30458, uint32_t(1)); }); })}; call(G.base_236, undefined, t30456, uint32_t(1)); }); (num(t30459) - G.OURS_230); }); (t30460 + (G.LANE_229 * (l_17624 - n3_17620))); }));
}
// function 53070
Value w1859(const Call& c) { (void)c;   const Value R3_17632 = c.fn->held_()[0]; const Value a2_17633 = c.fn->held_()[1]; const Value b_17634 = c.fn->held_()[2];  Value i_17647 = c[0]; 
Value X_17648 = ({ Value t30493 = get(R3_17632, NM(117), SITE(19843)); add(t30493, Value((num(i_17647) * num(get(R3_17632, NM(1299), SITE(19844)))))); });
return Value((less(X_17648, a2_17633, 3) && less(X_17648, b_17634, 2)));
}
// mid5 53229
double f1894(Value q2_17836) { Globals& G = *now_; 
return ({ double t30809 = ({ double t30808 = G.OURS_230; (t30808 + ({ double t30807 = G.LANE_229; (t30807 * (num(get(q2_17836, NM(115), SITE(20035))) - 0.5)); })); }); (t30809 + (num(get(q2_17836, NM(1308), SITE(20036))) / 2.0)); });
}
Value w1894(const Call& c) { (void)c;  return Value(f1894(c[0])); }
// function 53861
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const double b_18269 = num(c.fn->held_()[0]);  Value u_18273 = c[0]; 
double o_18274 = (({ double t31655 = Jround(({ Value t31654 = ({ const Value t31653[] = {u_18273}; call(G.clamp4_222, undefined, t31653, uint32_t(1)); }); (num(t31654) * (G.TX_1659 - 1.0)); })); (t31655 * num(G.NV_1633)); }) * 3.0);
return ({ Value t31656 = f1939(o_18274, Value(0.8), undefined); f1943(t31656, f1939(o_18274, Value(13.0), undefined), b_18269); });
}
// footOf2 56220
Value f2024(double n3_19257, double dx_19258, double X_19259, double a2_19260, double b_19261, Box* land_18591, Box* f3_18594, Value rill_18653) { 
Value R3_19262 = element(get(land_18591->v, NM(611), SITE(22187)), n3_19257);
double low9_19263 = 1000000000.0;
{ double i_19264 = std::floor(((X_19259 + a2_19260) / dx_19258)); double e_19265 = std::ceil(((X_19259 + b_19261) / dx_19258)); double q2_19266 = Jmax(1.0, std::floor(((e_19265 - i_19264) / 8.0)));
for (; ; (void)(i_19264 = Jmin(e_19265, (i_19264 + q2_19266)))) {
{
Value k2_19267 = ({ const Value t34450 = land_18591->v; ({ const Value t34451[] = {Value(n3_19257), f3_18594->v, Value(i_19264)}; invoke(t34450, NM(1380), SITE(22188), t34451, uint32_t(3)); }); });
(void)(low9_19263 = ({ double t34454 = low9_19263; Jmin(t34454, num((truthy(element(get(R3_19262, NM(459), SITE(22191)), k2_19267)) ? Value(({ Value t34453 = element(get(R3_19262, NM(182), SITE(22189)), k2_19267); Jmax(num(t34453), num(add(({ const Value t34452 = rill_18653; truthy(t34452) ? t34452 : Value(0.0); }), Value(0.3)))); })) : element(get(R3_19262, NM(182), SITE(22190)), k2_19267)))); }));
if ((i_19264 >= e_19265)) {
return Value(low9_19263);
}
}
} }
return undefined;
}
// flush2 57788
Value f2122(Box* l_20013, Box* c2_18573, Box* PX_18609, Box* PY_18610, Value world_18575, Value low9_20012, Value up6_20011, double m3_20007, Value z_20005, Box* L3_18630, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (less(lengthOf(l_20013->v, SITE(23510)), Value(2.0), 1)) {
{
(void)({ const Value t36676 = c2_18573->v; invoke(t36676, NM(159), SITE(23511), nullptr, uint32_t(0)); });
for (Walk t36677(l_20013->v); t36677.next();) { const Value t36678 = listOf(t36677.now()); Value X_20023 = element(t36678, 0.0); Value h5_20024 = element(t36678, 1.0);
(void)({ const Value t36679 = c2_18573->v; ({ const Value t36680[] = {f2216(X_20023, f2116(X_20023, world_18575), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36683 = add(({ const Value t36681 = world_18575; ({ const Value t36682[] = {X_20023}; invoke(t36681, NM(40), SITE(23512), t36682, uint32_t(1)); }); }), h5_20024); f2217(t36683, f2116(X_20023, world_18575), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36679, NM(165), SITE(23513), t36680, uint32_t(2)); }); });
}
{ double i_20025 = (num(lengthOf(l_20013->v, SITE(23514))) - 1.0);
for (; (i_20025 >= 0.0); (i_20025 = (i_20025 - 1.0))) {
(void)({ const Value t36685 = c2_18573->v; ({ const Value t36686[] = {({ Value t36689 = element(({ Value t36687 = l_20013->v; element(t36687, i_20025); }), 0.0); f2216(t36689, f2116(element(({ Value t36688 = l_20013->v; element(t36688, i_20025); }), 0.0), world_18575), carX_18604, s2_18596, f3_18594, dz_18586); }), Value(({ Value t36694 = ({ const Value t36690 = world_18575; ({ const Value t36691[] = {element(({ Value t36692 = l_20013->v; element(t36692, i_20025); }), 0.0)}; invoke(t36690, NM(40), SITE(23515), t36691, uint32_t(1)); }); }); f2217(t36694, f2116(element(({ Value t36693 = l_20013->v; element(t36693, i_20025); }), 0.0), world_18575), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36685, NM(165), SITE(23516), t36686, uint32_t(2)); }); });
} }
(void)({ const Value t36695 = c2_18573->v; invoke(t36695, NM(164), SITE(23517), nullptr, uint32_t(0)); });
(void)({ Value t36698 = c2_18573->v; ({ const Value t36697 = ({ const Value t36696[] = {low9_20012}; call(G.css2_1628, undefined, t36696, uint32_t(1)); }); set(t36698, NM(25), t36697, SITE(23518)); t36697; }); });
(void)({ const Value t36699 = c2_18573->v; invoke(t36699, NM(161), SITE(23519), nullptr, uint32_t(0)); });
(void)({ const Value t36700 = c2_18573->v; invoke(t36700, NM(159), SITE(23520), nullptr, uint32_t(0)); });
for (Walk t36701(l_20013->v); t36701.next();) { const Value t36702 = listOf(t36701.now()); Value X_20026 = element(t36702, 0.0); Value h5_20027 = element(t36702, 1.0);
(void)({ const Value t36703 = c2_18573->v; ({ const Value t36704[] = {f2216(X_20026, f2116(X_20026, world_18575), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36707 = add(({ const Value t36705 = world_18575; ({ const Value t36706[] = {X_20026}; invoke(t36705, NM(40), SITE(23521), t36706, uint32_t(1)); }); }), h5_20027); f2217(t36707, f2116(X_20026, world_18575), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36703, NM(165), SITE(23522), t36704, uint32_t(2)); }); });
}
(void)({ Value t36710 = c2_18573->v; ({ const Value t36709 = ({ const Value t36708[] = {up6_20011}; call(G.css2_1628, undefined, t36708, uint32_t(1)); }); set(t36710, NM(158), t36709, SITE(23523)); t36709; }); });
(void)({ const double t36711 = Jmax(1.6, (0.16 * m3_20007)); set(c2_18573->v, NM(162), Value(t36711), SITE(23524)); t36711; });
(void)({ const Value t36712 = c2_18573->v; invoke(t36712, NM(163), SITE(23525), nullptr, uint32_t(0)); });
if (truthy(({ const Value t36713 = l_20013->v; ({ const Value t36714[] = {Value(function(w2123, "", 1, {}, 2))}; invoke(t36713, NM(55), SITE(23526), t36714, uint32_t(1)); }); }))) {
{
(void)({ const Value t36715 = c2_18573->v; invoke(t36715, NM(159), SITE(23527), nullptr, uint32_t(0)); });
for (Walk t36716(listed({Value(0.3), Value(0.55), Value(0.8)})); t36716.next();) { Value e_20029 = t36716.now();
{
bool pen7_20030 = false;
for (Walk t36717(l_20013->v); t36717.next();) { const Value t36718 = listOf(t36717.now()); Value X_20031 = element(t36718, 0.0); Value h5_20032 = element(t36718, 1.0);
{
if (less(h5_20032, Value(0.9), 0)) {
{
(void)(pen7_20030 = false);
continue;
}
}
Value x_20033 = f2216(X_20031, z_20005, carX_18604, s2_18596, f3_18594, dz_18586); double y_20034 = f2217(({ Value t36724 = ({ Value t36721 = ({ const Value t36719 = world_18575; ({ const Value t36720[] = {X_20031}; invoke(t36719, NM(40), SITE(23528), t36720, uint32_t(1)); }); }); add(t36721, Value((num(h5_20032) * num(e_20029)))); }); add(t36724, Value((0.05 * num(({ const Value t36722[] = {get(world_18575, NM(106), SITE(23529)), Value(834.0), Value(({ double t36723 = (num(X_20031) / 9.0); (t36723 + (num(e_20029) * 9.0)); }))}; call(G.noise_227, undefined, t36722, uint32_t(3)); }))))); }), z_20005, yh_18606, H0_18603, f3_18594, dz_18586);
if (pen7_20030) { (void)({ const Value t36725 = c2_18573->v; ({ const Value t36726[] = {x_20033, Value(y_20034)}; invoke(t36725, NM(165), SITE(23530), t36726, uint32_t(2)); }); });
 } else { (void)({ const Value t36727 = c2_18573->v; ({ const Value t36728[] = {x_20033, Value(y_20034)}; invoke(t36727, NM(166), SITE(23531), t36728, uint32_t(2)); }); });
 }
(void)(pen7_20030 = true);
}
}
}
}
(void)({ Value t36732 = c2_18573->v; ({ const Value t36731 = ({ const Value t36729[] = {({ const Value t36730[] = {low9_20012, get(L3_18630->v, NM(78), SITE(23532)), Value(0.35)}; call(G.mixc2_1629, undefined, t36730, uint32_t(3)); }), Value(0.5)}; call(G.css2_1628, undefined, t36729, uint32_t(2)); }); set(t36732, NM(158), t36731, SITE(23533)); t36731; }); });
(void)({ const double t36733 = 0.7; set(c2_18573->v, NM(162), Value(t36733), SITE(23534)); t36733; });
(void)({ const Value t36734 = c2_18573->v; invoke(t36734, NM(163), SITE(23535), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_20013->v = Value(array()));
return undefined;
}
// lift6 57977
Value f2147(Value X_20160, Value world_18575) { 
return ({ const Value t37153 = world_18575; ({ const Value t37154[] = {X_20160}; invoke(t37153, NM(40), SITE(23773), t37154, uint32_t(1)); }); });
}
// pump 58378
Value f2170(double x_20349, Value y_20350, Value a2_20351, Box* c2_18573) { Globals& G = *now_; 
(void)({ Value t37600 = c2_18573->v; ({ const Value t37599 = ({ const Value t37598[] = {G.WHITE8_1702, a2_20351}; call(G.css2_1628, undefined, t37598, uint32_t(2)); }); set(t37600, NM(25), t37599, SITE(24038)); t37599; }); });
(void)({ const Value t37601 = c2_18573->v; ({ const Value t37602[] = {Value((x_20349 - 3.0)), Value((num(y_20350) - 5.0)), Value(5.4), Value(10.0)}; invoke(t37601, NM(44), SITE(24039), t37602, uint32_t(4)); }); });
(void)({ const Value t37603 = TX(1847); set(c2_18573->v, NM(25), t37603, SITE(24040)); t37603; });
(void)({ const Value t37604 = c2_18573->v; ({ const Value t37605[] = {Value((x_20349 - 2.0)), Value((num(y_20350) - 3.8)), Value(3.4), Value(2.6)}; invoke(t37604, NM(44), SITE(24041), t37605, uint32_t(4)); }); });
(void)({ Value t37608 = c2_18573->v; ({ const Value t37607 = ({ const Value t37606[] = {G.WHITE8_1702, a2_20351}; call(G.css2_1628, undefined, t37606, uint32_t(2)); }); set(t37608, NM(158), t37607, SITE(24042)); t37607; }); });
(void)({ const double t37609 = 1.0; set(c2_18573->v, NM(162), Value(t37609), SITE(24043)); t37609; });
(void)({ const Value t37610 = c2_18573->v; invoke(t37610, NM(159), SITE(24044), nullptr, uint32_t(0)); });
(void)({ const Value t37611 = c2_18573->v; ({ const Value t37612[] = {Value((x_20349 + 2.4)), add(y_20350, Value(1.0))}; invoke(t37611, NM(166), SITE(24045), t37612, uint32_t(2)); }); });
(void)({ const Value t37613 = c2_18573->v; ({ const Value t37614[] = {Value((x_20349 + 4.0)), add(y_20350, Value(1.0))}; invoke(t37613, NM(165), SITE(24046), t37614, uint32_t(2)); }); });
(void)({ const Value t37615 = c2_18573->v; ({ const Value t37616[] = {Value((x_20349 + 4.0)), Value((num(y_20350) - 3.0))}; invoke(t37615, NM(165), SITE(24047), t37616, uint32_t(2)); }); });
(void)({ const Value t37617 = c2_18573->v; ({ const Value t37618[] = {Value((x_20349 + 3.0)), Value((num(y_20350) - 4.4))}; invoke(t37617, NM(165), SITE(24048), t37618, uint32_t(2)); }); });
(void)({ const Value t37619 = c2_18573->v; invoke(t37619, NM(163), SITE(24049), nullptr, uint32_t(0)); });
return undefined;
}
// keep4 55073
Value f2249(Value key7_20777, Value x_20778, Value y_20779, Value m3_20780, Value b_20781, Value paint4_20782, Value mk_20783, Value STILL_18681, Box* c2_18573, Value still__18682, Value box10_18574, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* right_18608, Value world_18575, Box* land_18591, Box* s2_18596, Box* v_18583, Box* vel_18582, Box* f3_18594, Box* k_18593, Box* dz_18586, Box* PX_18609, Box* PY_18610, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { 

return (truthy(STILL_18681) ? ({ const Value t38595 = STILL_18681; ({ const Value t38596[] = {c2_18573->v, key7_20777, x_20778, y_20779, m3_20780, b_20781, still__18682, Value(function(w2251, "", 1, {st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), paint4_20782, mk_20783}, 2)), Value(function(w2252, "", 1, {mk_20783, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2)), Value(((num(y_20779) - num(get(box10_18574, NM(8), SITE(24615)))) / num(m3_20780)))}; invoke(t38595, NM(307), SITE(24616), t38596, uint32_t(10)); }); }) : f2250(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), paint4_20782, mk_20783));
}
Value w2249(const Call& c) { (void)c; const Value STILL_18681 = c.fn->held_()[0]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__18682 = c.fn->held_()[2]; const Value box10_18574 = c.fn->held_()[3]; const Value st4_18576 = c.fn->held_()[4]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18575 = c.fn->held_()[13]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2249(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_18681, c2_18573, still__18682, box10_18574, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// function 59016
Value w2333(const Call& c) { (void)c;   const double y_21174 = num(c.fn->held_()[0]); const double up6_21184 = num(c.fn->held_()[1]); const Value a2_21206 = c.fn->held_()[2];  Value b_21207 = c[0]; 
return add(Value((y_21174 + (up6_21184 * num(a2_21206)))), b_21207);
}
// function 59222
Value w2357(const Call& c) { Globals& G = *now_; (void)c;   const Value p_21344 = c.fn->held_()[0]; const double half5_21347 = num(c.fn->held_()[1]);  Value m3_21348 = c[0]; Value o_21349 = c[1]; 
return Value(Jmin(num(m3_21348), num(({ const Value t39364[] = {Value((((({ double t39365 = std::fabs((num(element(o_21349, 0.0)) - num(p_21344))); (t39365 - num(element(o_21349, 1.0))); }) - half5_21347) - 5.0) / 8.0))}; call(G.clamp4_222, undefined, t39364, uint32_t(1)); }))));
}
// function 60804
Value w2384(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21479 = c.fn->held_()[0];  Value t_21492 = c[0]; 
return ({ const Value t39770[] = {world_21479, Value((num(({ Value t39771 = get(t_21492, NM(77), SITE(25478)); add(t39771, get(t_21492, NM(75), SITE(25479))); })) / 2.0))}; call(G.lookOf4_1831, undefined, t39770, uint32_t(2)); });
}
// over7 62494
Value f2413(Value K_21709, Value n3_21710, Value z_21711, Value i0_21712, Value N8_21713, Value x02_21714, Value dx_21715, Value SP_21716, Value Y_21717) { Globals& G = *now_; 
Value A3_21718 = ({ Value t40152 = get(K_21709, NM(372), SITE(25715)); element(t40152, get(K_21709, NM(373), SITE(25716))); }); Value B12_21719 = ({ Value t40153 = get(K_21709, NM(372), SITE(25717)); element(t40153, get(K_21709, NM(375), SITE(25718))); }); const Value t40154 = K_21709; needObject(t40154); Value c2_21720 = get(t40154, NM(128), SITE(25719)); Value css12_21721 = get(t40154, NM(233), SITE(25720)); Value mixc16_21722 = get(t40154, NM(234), SITE(25721)); Value L3_21723 = get(t40154, NM(171), SITE(25722));
Value steep2_21724 = (less(z_21711, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t40158 = less(z_21711, Value(90.0), 1); !t40158 ? Value(t40158) : ({ const Value t40157 = get(A3_21718, NM(1378), SITE(25726)); truthy(t40157) ? t40157 : get(B12_21719, NM(1378), SITE(25727)); }); })) ? ({ const Value t40155 = get(K_21709, NM(119), SITE(25723)); ({ const Value t40156[] = {get(K_21709, NM(77), SITE(25724)), Value(function(w2414, "", 1, {}, 2))}; invoke(t40155, NM(302), SITE(25725), t40156, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_21711, Value(800.0), 1)) {
(void)f2415(Value(function(w2416, "", 0, {K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, SP_21716, Y_21717}, 2)), steep2_21724, c2_21720);
}
if (truthy(({ const Value t40160 = element(G.ROW3_1920, z_21711); !truthy(t40160) ? t40160 : ({ const Value t40159 = get(A3_21718, NM(1515), SITE(25728)); truthy(t40159) ? t40159 : get(B12_21719, NM(1515), SITE(25729)); }); }))) {
(void)f2407(K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716, Y_21717);
}
if (truthy(({ const bool t40162 = equal(z_21711, Value(1800.0)); !t40162 ? Value(t40162) : ({ const Value t40161 = get(A3_21718, NM(338), SITE(25730)); truthy(t40161) ? t40161 : get(B12_21719, NM(338), SITE(25731)); }); }))) {
{
(void)({ const Value t40163 = c2_21720; invoke(t40163, NM(159), SITE(25732), nullptr, uint32_t(0)); });
bool any2_21729 = false;
double G16_21730 = 9000.0; Value sd_21731 = get(get(K_21709, NM(119), SITE(25733)), NM(106), SITE(25734));
{ double i_21732 = (std::floor(((num(i0_21712) * num(dx_21715)) / G16_21730)) - 1.0);
for (; ({ double t40165 = i_21732; (t40165 <= std::ceil(((num(add(i0_21712, N8_21713)) * num(dx_21715)) / G16_21730))); }); (i_21732 = (i_21732 + 1.0))) {
{
double X_21733 = ((i_21732 + 0.5) * G16_21730);
if ((less(({ const Value t40166[] = {sd_21731, Value(1801.0), Value(i_21732)}; call(G.hash_226, undefined, t40166, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t40167 = get(K_21709, NM(119), SITE(25735)); ({ const Value t40168[] = {Value(X_21733), Value(function(w2417, "", 1, {}, 2))}; invoke(t40167, NM(302), SITE(25736), t40168, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_21734 = (2600.0 + (1800.0 * num(({ const Value t40169[] = {sd_21731, Value(1802.0), Value(i_21732)}; call(G.hash_226, undefined, t40169, uint32_t(3)); })))); Value xa_21735 = ({ const Value t40170 = K_21709; ({ const Value t40171[] = {Value((X_21733 - (w_21734 / 2.0))), z_21711}; invoke(t40170, NM(296), SITE(25737), t40171, uint32_t(2)); }); }); Value xb_21736 = ({ const Value t40172 = K_21709; ({ const Value t40173[] = {Value((X_21733 + (w_21734 / 2.0))), z_21711}; invoke(t40172, NM(296), SITE(25738), t40173, uint32_t(2)); }); });
if ((less(xb_21736, get(get(K_21709, NM(82), SITE(25739)), NM(7), SITE(25740)), 0) || less(xa_21735, get(K_21709, NM(300), SITE(25741)), 1))) {
continue;
}

{ double e_21740 = 0.0;
for (; (e_21740 <= 16.0); (e_21740 = (e_21740 + 1.0))) {
{
Value x_21741 = ({ const Value t40175[] = {xa_21735, xb_21736, Value((e_21740 / 16.0))}; call(G.mix3_223, undefined, t40175, uint32_t(3)); });
(void)({ const Value t40176 = c2_21720; const Value t40177 = element(t40176, (truthy(e_21740) ? TX(102) : TX(103))); ({ const Value t40178[] = {x_21741, Value((({ Value t40179 = f2418(x_21741, Y_21717, x02_21714, SP_21716, N8_21713); Jmax(num(t40179), num(add(get(K_21709, NM(612), SITE(25742)), Value(1.0)))); }) + 1.2))}; call(t40177, t40176, t40178, uint32_t(2)); }); });
}
} }
(void)({ const Value t40180 = c2_21720; ({ const Value t40181[] = {Value((num(xb_21736) - 14.0)), add(get(K_21709, NM(612), SITE(25743)), Value(9.0))}; invoke(t40180, NM(165), SITE(25744), t40181, uint32_t(2)); }); });
(void)({ const Value t40182 = c2_21720; ({ const Value t40183[] = {add(xa_21735, Value(22.0)), add(get(K_21709, NM(612), SITE(25745)), Value(9.0))}; invoke(t40182, NM(165), SITE(25746), t40183, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_21720; invoke(t40184, NM(164), SITE(25747), nullptr, uint32_t(0)); });
(void)(any2_21729 = true);
}
} }
if (any2_21729) {
{
(void)({ const Value t40190 = ({ const Value t40185[] = {({ const Value t40186[] = {get(L3_21723, NM(78), SITE(25748)), ({ const Value t40187 = L3_21723; ({ const Value t40188[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t40187, NM(267), SITE(25749), t40188, uint32_t(1)); }); }), Value(({ double t40189 = (0.3 + (0.12 * num(get(L3_21723, NM(325), SITE(25750))))); (t40189 + (0.62 * num(get(L3_21723, NM(263), SITE(25751))))); }))}; call(mixc16_21722, undefined, t40186, uint32_t(3)); }), Value(0.82)}; call(css12_21721, undefined, t40185, uint32_t(2)); }); set(c2_21720, NM(25), t40190, SITE(25752)); t40190; });
(void)({ const Value t40191 = c2_21720; invoke(t40191, NM(161), SITE(25753), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t40193 = equal(z_21711, Value(260.0)); !t40193 ? Value(t40193) : ({ const Value t40192 = get(A3_21718, NM(1067), SITE(25754)); truthy(t40192) ? t40192 : get(B12_21719, NM(1067), SITE(25755)); }); }))) {
{
double m3_21742 = ({ Value t40194 = get(K_21709, NM(181), SITE(25756)); (num(t40194) / num(add(z_21711, get(K_21709, NM(285), SITE(25757))))); });
(void)({ const Value t40195 = c2_21720; invoke(t40195, NM(159), SITE(25758), nullptr, uint32_t(0)); });
Box* pen__21744 = box(Value(false));

(void)f2421((-0.6), pen__21744, N8_21713, i0_21712, dx_21715, c2_21720, x02_21714, SP_21716, Y_21717, m3_21742, K_21709);
(void)({ const Value t40201 = ({ const Value t40196[] = {({ const Value t40197 = K_21709; ({ const Value t40198[] = {z_21711, ({ const Value t40199 = L3_21723; ({ const Value t40200[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t40199, NM(267), SITE(25759), t40200, uint32_t(1)); }); })}; invoke(t40197, NM(284), SITE(25760), t40198, uint32_t(2)); }); }), Value(0.9)}; call(css12_21721, undefined, t40196, uint32_t(2)); }); set(c2_21720, NM(158), t40201, SITE(25761)); t40201; });
(void)({ const double t40202 = Jmax(1.6, (1.7 * m3_21742)); set(c2_21720, NM(162), Value(t40202), SITE(25762)); t40202; });
(void)({ const Value t40203 = c2_21720; invoke(t40203, NM(163), SITE(25763), nullptr, uint32_t(0)); });
(void)({ const Value t40204 = c2_21720; invoke(t40204, NM(159), SITE(25764), nullptr, uint32_t(0)); });
(void)f2421(0.45, pen__21744, N8_21713, i0_21712, dx_21715, c2_21720, x02_21714, SP_21716, Y_21717, m3_21742, K_21709);
(void)({ const Value t40207 = ({ const Value t40205[] = {({ const Value t40206[] = {get(K_21709, NM(48), SITE(25765)), get(L3_21723, NM(274), SITE(25766)), Value(0.3)}; call(mixc16_21722, undefined, t40206, uint32_t(3)); }), Value(0.7)}; call(css12_21721, undefined, t40205, uint32_t(2)); }); set(c2_21720, NM(158), t40207, SITE(25767)); t40207; });
(void)({ const double t40208 = 0.8; set(c2_21720, NM(162), Value(t40208), SITE(25768)); t40208; });
(void)({ const Value t40209 = c2_21720; invoke(t40209, NM(163), SITE(25769), nullptr, uint32_t(0)); });
(void)({ const Value t40210 = c2_21720; invoke(t40210, NM(159), SITE(25770), nullptr, uint32_t(0)); });
{ double i_21750 = std::floor(((num(i0_21712) * num(dx_21715)) / 48.0));
for (; ({ double t40212 = i_21750; (t40212 < ((num(add(i0_21712, N8_21713)) * num(dx_21715)) / 48.0)); }); (i_21750 = (i_21750 + 1.0))) {
{
double X_21751 = (i_21750 * 48.0);
if (!f2419(X_21751, K_21709)) {
continue;
}
Value x_21752 = ({ const Value t40213 = K_21709; ({ const Value t40214[] = {Value(X_21751), z_21711}; invoke(t40213, NM(296), SITE(25771), t40214, uint32_t(2)); }); }); Value y_21753 = element(Y_21717, ({ const Value t40215[] = {Value(Jround(((num(x_21752) - num(x02_21714)) / num(SP_21716)))), Value(0.0), Value((num(N8_21713) - 1.0))}; call(G.clamp4_222, undefined, t40215, uint32_t(3)); }));
(void)({ const Value t40216 = c2_21720; ({ const Value t40217[] = {x_21752, y_21753}; invoke(t40216, NM(166), SITE(25772), t40217, uint32_t(2)); }); });
(void)({ const Value t40218 = c2_21720; ({ const Value t40219[] = {x_21752, Value((num(y_21753) - (6.4 * m3_21742)))}; invoke(t40218, NM(165), SITE(25773), t40219, uint32_t(2)); }); });
(void)({ const Value t40220 = c2_21720; ({ const Value t40221[] = {Value((num(x_21752) - (1.2 * m3_21742))), Value((num(y_21753) - (5.9 * m3_21742)))}; invoke(t40220, NM(166), SITE(25774), t40221, uint32_t(2)); }); });
(void)({ const Value t40222 = c2_21720; ({ const Value t40223[] = {add(x_21752, Value((1.2 * m3_21742))), Value((num(y_21753) - (5.9 * m3_21742)))}; invoke(t40222, NM(165), SITE(25775), t40223, uint32_t(2)); }); });
}
} }
(void)({ const Value t40226 = ({ const Value t40224[] = {({ const Value t40225[] = {get(K_21709, NM(48), SITE(25776)), get(L3_21723, NM(274), SITE(25777)), Value(0.35)}; call(mixc16_21722, undefined, t40225, uint32_t(3)); }), Value(0.55)}; call(css12_21721, undefined, t40224, uint32_t(2)); }); set(c2_21720, NM(158), t40226, SITE(25778)); t40226; });
(void)({ const double t40227 = 0.8; set(c2_21720, NM(162), Value(t40227), SITE(25779)); t40227; });
(void)({ const Value t40228 = c2_21720; invoke(t40228, NM(163), SITE(25780), nullptr, uint32_t(0)); });
}
}
if (((less(z_21711, Value(900.0), 0) && less(z_21711, Value(90.0), 1)) && less(get(L3_21723, NM(263), SITE(25781)), Value(0.05), 1))) {
(void)f2415(Value(function(w2422, "", 0, {K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716, Y_21717}, 2)), steep2_21724, c2_21720);
}
if (truthy(({ const Value t40235 = ({ const Value t40234 = ({ const Value t40232 = ({ const Value t40231 = ({ const Value t40230 = ({ const bool t40229 = equal(z_21711, Value(68.0)); !t40229 ? Value(t40229) : get(A3_21718, NM(478), SITE(25782)); }); !truthy(t40230) ? t40230 : Value(!truthy(get(A3_21718, NM(99), SITE(25783)))); }); !truthy(t40231) ? t40231 : Value(!truthy(get(A3_21718, NM(417), SITE(25784)))); }); !truthy(t40232) ? t40232 : Value(!truthy(get(A3_21718, NM(421), SITE(25785)))); }); !truthy(t40234) ? t40234 : Value(!truthy(get(({ Value t40233 = get(K_21709, NM(372), SITE(25786)); element(t40233, get(K_21709, NM(375), SITE(25787))); }), NM(421), SITE(25788)))); }); !truthy(t40235) ? t40235 : Value(!truthy(get(K_21709, NM(414), SITE(25789)))); }))) {
(void)f2428(K_21709, Y_21717, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716);
}
return undefined;
}
Value w2413(const Call& c) { (void)c;  return Value(f2413(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// path4 73610
Value f2761(double up6_24163, Value c2_24155, Value N8_24146, Value i0_24145, Value dx_24148, Value x02_24147, Value SP_24149, Value Y_24150, double m3_24158, Value K_24142) { 
bool p_24164 = false;
(void)({ const Value t45292 = c2_24155; invoke(t45292, NM(159), SITE(28874), nullptr, uint32_t(0)); });
{ double i_24165 = 0.0;
for (; less(Value(i_24165), N8_24146, 0); (i_24165 = (i_24165 + 1.0))) {
{
if (!f2759((num(add(i0_24145, Value(i_24165))) * num(dx_24148)), K_24142)) {
{
(void)(p_24164 = false);
continue;
}
}
(void)({ const Value t45294 = c2_24155; const Value t45295 = element(t45294, (p_24164 ? TX(102) : TX(103))); ({ const Value t45296[] = {add(x02_24147, Value((i_24165 * num(SP_24149)))), Value((num(element(Y_24150, i_24165)) - (up6_24163 * m3_24158)))}; call(t45295, t45294, t45296, uint32_t(2)); }); });
(void)(p_24164 = true);
}
} }
return undefined;
}
// plume 75495
Value f2782(Value K_24418) { Globals& G = *now_; 
const Value t45946 = K_24418; needObject(t45946); Value c2_24419 = get(t45946, NM(128), SITE(29219)); Value L3_24420 = get(t45946, NM(171), SITE(29220)); Value css12_24421 = get(t45946, NM(233), SITE(29221)); Value mixc16_24422 = get(t45946, NM(234), SITE(29222));
for (Walk t45947(({ const Value t45949[] = {get(get(K_24418, NM(119), SITE(29223)), NM(106), SITE(29224)), get(K_24418, NM(77), SITE(29225))}; call(G.cones_2322, undefined, t45949, uint32_t(2)); })); t45947.next();) { const Value t45948 = listOf(t45947.now()); Value cx_24423 = element(t45948, 0.0); Value H6_24424 = element(t45948, 1.0);
{
double on13_24425 = ({ Value t45954 = ({ const Value t45950 = get(K_24418, NM(119), SITE(29226)); ({ const Value t45951[] = {({ const Value t45952[] = {cx_24423, Value((num(get(K_24418, NM(77), SITE(29227))) - 9000.0)), add(get(K_24418, NM(77), SITE(29228)), Value(9000.0))}; call(G.clamp4_222, undefined, t45952, uint32_t(3)); }), Value(function(w2783, "", 1, {}, 2))}; invoke(t45950, NM(302), SITE(29229), t45951, uint32_t(2)); }); }); (num(t45954) * num(({ const Value t45953[] = {Value(std::fabs((num(cx_24423) - num(get(K_24418, NM(77), SITE(29230)))))), Value(13000.0), Value(9000.0)}; call(G.ease_225, undefined, t45953, uint32_t(3)); }))); }); Value x_24426 = ({ const Value t45955 = K_24418; ({ const Value t45956[] = {cx_24423, Value(G.PEAK2_2321)}; invoke(t45955, NM(296), SITE(29231), t45956, uint32_t(2)); }); }); double m3_24427 = ({ Value t45958 = get(K_24418, NM(181), SITE(29232)); (num(t45958) / num(({ double t45957 = G.PEAK2_2321; add(Value(t45957), get(K_24418, NM(285), SITE(29233))); }))); });
if ((((on13_24425 < 0.02) || less(x_24426, Value((num(get(get(K_24418, NM(82), SITE(29234)), NM(7), SITE(29235))) - 90.0)), 0)) || less(x_24426, add(get(K_24418, NM(300), SITE(29236)), Value(90.0)), 1))) {
continue;
}
Value y_24428 = ({ const Value t45959 = K_24418; ({ const Value t45960[] = {({ Value t45963 = ({ const Value t45961 = get(K_24418, NM(78), SITE(29237)); ({ const Value t45962[] = {cx_24423, Value(G.PEAK2_2321)}; invoke(t45961, NM(53), SITE(29238), t45962, uint32_t(2)); }); }); add(t45963, Value((num(H6_24424) * 0.03))); }), Value(G.PEAK2_2321)}; invoke(t45959, NM(297), SITE(29239), t45960, uint32_t(2)); }); }); double T4_24429 = (num(get(K_24418, NM(123), SITE(29240))) * 0.011); double burst_24430 = Jmod(num(({ Value t45965 = get(K_24418, NM(123), SITE(29241)); add(t45965, Value((977.0 * num(({ const Value t45964[] = {get(get(K_24418, NM(119), SITE(29242)), NM(106), SITE(29243)), Value(2305.0)}; call(G.hash_226, undefined, t45964, uint32_t(2)); }))))); })), 260.0); double k_24431 = ((burst_24430 < 26.0) ? std::sin(((burst_24430 / 26.0) * M_PI)) : 0.0);
{ double i_24433 = 0.0;
for (; (i_24433 < 17.0); (i_24433 = (i_24433 + 1.0))) {
{
double u_24434 = Jmod(((i_24433 / 17.0) + T4_24429), 1.0); double w_24435 = (2.0 * num(({ const Value t45967[] = {get(get(K_24418, NM(119), SITE(29244)), NM(106), SITE(29245)), Value(2302.0), Value(((u_24434 * 3.0) + (i_24433 * 0.7)))}; call(G.noise_227, undefined, t45967, uint32_t(3)); }))); double X_24436 = (((90.0 * w_24435) + ((1500.0 * u_24434) * u_24434)) * m3_24427); double Y_24437 = ((90.0 + ((1150.0 * Jpow(u_24434, 0.8)) * (1.0 + (0.3 * k_24431)))) * m3_24427); double R3_24438 = (((120.0 + (430.0 * u_24434)) * m3_24427) * (1.0 + (0.25 * k_24431)));
(void)({ Value t45972 = add(x_24426, Value(X_24436)); double t45973 = (num(y_24428) - Y_24437); Value t45974 = ({ const Value t45968[] = {({ const Value t45969[] = {get(L3_24420, NM(274), SITE(29246)), G.WHITE13_2308, Value((0.5 * num(get(L3_24420, NM(263), SITE(29247)))))}; call(mixc16_24422, undefined, t45969, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_24431) * (1.0 - u_24434))))}; call(mixc16_24422, undefined, t45968, uint32_t(3)); }); double t45975 = ({ double t45971 = (((on13_24425 * 0.8) * (1.0 - u_24434)) * num(({ const Value t45970[] = {Value(u_24434), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t45970, uint32_t(3)); }))); (t45971 * ((0.5 + (0.5 * num(get(L3_24420, NM(263), SITE(29248))))) + (0.4 * k_24431))); }); f66(c2_24419, t45972, Value(t45973), R3_24438, t45974, Value(t45975), Value(i_24433)); });
}
} }
if (less(get(L3_24420, NM(203), SITE(29249)), Value(0.01), 1)) {
{
(void)({ const Value t45976[] = {K_24418, x_24426, Value((num(y_24428) - (90.0 * m3_24427))), Value(((520.0 + (500.0 * k_24431)) * m3_24427)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t45977 = (on13_24425 * num(get(L3_24420, NM(203), SITE(29250)))); (t45977 * ((0.55 + (0.12 * std::sin((num(get(K_24418, NM(123), SITE(29251))) * 0.9)))) + (0.3 * k_24431))); }))}; call(G.glow2_2242, undefined, t45976, uint32_t(6)); });
if ((k_24431 > 0.02)) {
{
(void)({ const Value t45978 = c2_24419; invoke(t45978, NM(159), SITE(29252), nullptr, uint32_t(0)); });
{ double i_24439 = 0.0;
for (; (i_24439 < 18.0); (i_24439 = (i_24439 + 1.0))) {
{
const Value t45981 = listOf(({ Value t45980 = get(K_24418, NM(123), SITE(29253)); f59(t45980, Value(0.16), Value(i_24439), Value(23.0)); })); Value u_24440 = element(t45981, 0.0); Value r_24441 = element(t45981, 1.0); double a2_24442 = ((num(({ const Value t45982[] = {Value(1.0)}; call(r_24441, undefined, t45982, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_24443 = add(x_24426, Value((((a2_24442 * 520.0) * num(u_24440)) * m3_24427))); double py2_24444 = (num(y_24428) - ({ double t45985 = (({ double t45983 = (900.0 * num(u_24440)); (t45983 - ((1050.0 * num(u_24440)) * num(u_24440))); }) * m3_24427); (t45985 * (0.6 + (0.6 * num(({ const Value t45984[] = {Value(2.0)}; call(r_24441, undefined, t45984, uint32_t(1)); }))))); }));
(void)({ const Value t45986 = c2_24419; ({ const Value t45987[] = {px3_24443, Value(py2_24444), Value(1.3), Value(1.3)}; invoke(t45986, NM(214), SITE(29254), t45987, uint32_t(4)); }); });
}
} }
(void)({ const Value t45989 = ({ const Value t45988[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_24425 * k_24431) * num(get(L3_24420, NM(203), SITE(29255)))))}; call(css12_24421, undefined, t45988, uint32_t(2)); }); set(c2_24419, NM(25), t45989, SITE(29256)); t45989; });
(void)({ const Value t45990 = c2_24419; invoke(t45990, NM(161), SITE(29257), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// r 75860
Value f2815(Value n3_24730, Value world_24704, Box* i_24726) { Globals& G = *now_; 
return ({ const Value t46605[] = {get(world_24704, NM(106), SITE(29572)), add(Value(2400.0), n3_24730), i_24726->v}; call(G.hash_226, undefined, t46605, uint32_t(3)); });
}
Value w2815(const Call& c) { (void)c; const Value world_24704 = c.fn->held_()[0]; Box* i_24726 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2815(c[0], world_24704, i_24726)); }
// function 77338
Value w2845(const Call& c) { (void)c;   const Value c2_24972 = c.fn->held_()[0];   
return ({ const Value t47186 = c2_24972; invoke(t47186, NM(161), SITE(29908), nullptr, uint32_t(0)); });
}
// stream3 83921
Value f2951(Value K_26002) { Globals& G = *now_; 
const Value t49175 = K_26002; needObject(t49175); Value c2_26003 = get(t49175, NM(128), SITE(31032)); Value css12_26004 = get(t49175, NM(233), SITE(31033)); Value mixc16_26005 = get(t49175, NM(234), SITE(31034)); Value L3_26006 = get(t49175, NM(171), SITE(31035)); Value PX_26007 = get(t49175, NM(296), SITE(31036)); Value PY_26008 = get(t49175, NM(297), SITE(31037)); Value world_26009 = get(t49175, NM(119), SITE(31038)); Value box10_26010 = get(t49175, NM(82), SITE(31039)); Value right_26011 = get(t49175, NM(300), SITE(31040)); Value f3_26012 = get(t49175, NM(181), SITE(31041)); Value dz_26013 = get(t49175, NM(285), SITE(31042)); double st4_26014 = 8.0; double z1_26015 = 82.0; double z0_26016 = 57.0; double m3_26017 = (num(f3_26012) / num(add(Value(z1_26015), dz_26013))); double a2_26018 = (std::floor((({ Value t49178 = get(K_26002, NM(77), SITE(31043)); (num(t49178) - (({ Value t49177 = ({ const Value t49176[] = {get(K_26002, NM(77), SITE(31044)), Value(z1_26015)}; call(PX_26007, undefined, t49176, uint32_t(2)); }); (num(t49177) - num(get(box10_26010, NM(7), SITE(31045)))); }) / m3_26017)); }) / st4_26014)) - 2.0); double b_26019 = (std::ceil((num(({ Value t49180 = get(K_26002, NM(77), SITE(31046)); add(t49180, Value(((num(right_26011) - num(({ const Value t49179[] = {get(K_26002, NM(77), SITE(31047)), Value(z1_26015)}; call(PX_26007, undefined, t49179, uint32_t(2)); }))) / m3_26017))); })) / st4_26014)) + 2.0); Value sky2_26021 = (truthy(get(L3_26006, NM(321), SITE(31051))) ? ({ const Value t49181[] = {get(L3_26006, NM(274), SITE(31048)), get(L3_26006, NM(13), SITE(31049)), Value(0.3)}; call(mixc16_26005, undefined, t49181, uint32_t(3)); }) : get(L3_26006, NM(274), SITE(31050)));
Box* l_26022 = box(Value(array()));

{ double i_26029 = a2_26018;
for (; (i_26029 <= b_26019); (i_26029 = (i_26029 + 1.0))) {
{
double X_26030 = (i_26029 * st4_26014);
if (f2952(X_26030, K_26002)) {
(void)({ const Value t49183 = l_26022->v; ({ const Value t49184[] = {Value(X_26030)}; invoke(t49183, NM(2), SITE(31052), t49184, uint32_t(1)); }); });
} else {
(void)f2953(l_26022, c2_26003, PX_26007, z1_26015, PY_26008, K_26002, z0_26016, css12_26004, mixc16_26005, L3_26006, sky2_26021);
}
}
} }
(void)f2953(l_26022, c2_26003, PX_26007, z1_26015, PY_26008, K_26002, z0_26016, css12_26004, mixc16_26005, L3_26006, sky2_26021);
if (less(get(L3_26006, NM(203), SITE(31053)), Value(0.9), 1)) {
return undefined;
}
{ double e_26031 = 0.0;
for (; (e_26031 < 3.0); (e_26031 = (e_26031 + 1.0))) {
{
double z_26032 = (77.0 - (e_26031 * 7.0)); double m22_26033 = (num(f3_26012) / num(add(Value(z_26032), dz_26013)));
(void)({ const Value t49186 = c2_26003; invoke(t49186, NM(159), SITE(31054), nullptr, uint32_t(0)); });
{ double i_26034 = std::floor(((a2_26018 * st4_26014) / 11.0));
for (; (i_26034 <= ((b_26019 * st4_26014) / 11.0)); (i_26034 = (i_26034 + 1.0))) {
{
double X_26035 = (num(({ double t49189 = i_26034; add(Value(t49189), ({ const Value t49188[] = {get(world_26009, NM(106), SITE(31055)), Value((1690.0 + e_26031)), Value(i_26034)}; call(G.hash_226, undefined, t49188, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t49190[] = {get(world_26009, NM(106), SITE(31056)), Value((1693.0 + e_26031)), Value(i_26034)}; call(G.hash_226, undefined, t49190, uint32_t(3)); }), Value(0.55), 1) || !f2952(X_26035, K_26002))) {
continue;
}
Value x_26036 = ({ const Value t49191[] = {Value(X_26035), Value(z_26032)}; call(PX_26007, undefined, t49191, uint32_t(2)); }); Value y_26037 = ({ const Value t49192[] = {({ const Value t49193[] = {K_26002, Value(X_26035)}; call(G.levOf_2572, undefined, t49193, uint32_t(2)); }), Value(z_26032)}; call(PY_26008, undefined, t49192, uint32_t(2)); }); double w_26038 = ((2.0 + (3.4 * num(({ const Value t49194[] = {get(world_26009, NM(106), SITE(31057)), Value(1696.0), Value(i_26034), Value(e_26031)}; call(G.hash_226, undefined, t49194, uint32_t(4)); })))) * m22_26033);
(void)({ const Value t49195 = c2_26003; ({ const Value t49196[] = {add(x_26036, Value(w_26038)), y_26037}; invoke(t49195, NM(166), SITE(31058), t49196, uint32_t(2)); }); });
(void)({ const Value t49197 = c2_26003; ({ const Value t49198[] = {add(x_26036, Value((1.4 * std::sin(({ double t49199 = (num(get(K_26002, NM(123), SITE(31059))) * 0.4); (t49199 + i_26034); }))))), y_26037, Value(w_26038), Value(Jmax(0.8, (w_26038 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49197, NM(160), SITE(31060), t49198, uint32_t(7)); }); });
}
} }
(void)({ const Value t49204 = ({ const Value t49200[] = {({ const Value t49201[] = {({ const Value t49202 = L3_26006; ({ const Value t49203[] = {((e_26031 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t49202, NM(267), SITE(31061), t49203, uint32_t(1)); }); }), get(L3_26006, NM(78), SITE(31062)), Value(0.15)}; call(mixc16_26005, undefined, t49201, uint32_t(3)); }), Value(0.42)}; call(css12_26004, undefined, t49200, uint32_t(2)); }); set(c2_26003, NM(25), t49204, SITE(31063)); t49204; });
(void)({ const Value t49205 = c2_26003; invoke(t49205, NM(161), SITE(31064), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tree 88803
Value w3035(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_26692 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]);  Value x_26725 = c[0]; Value dz_26726 = c[1]; Value w_26727 = c[2]; Value h4_26728 = c[3]; Value sd_26729 = c[4]; 
return ({ const Value t50976 = U2_26692; ({ const Value t50977[] = {TX(256), add(Value(X_26694), x_26725), add(Value(z_26695), dz_26726), w_26727, h4_26728, sd_26729, get(G.TOWER2_2700, NM(261), SITE(32057))}; invoke(t50976, NM(936), SITE(32058), t50977, uint32_t(7)); }); });
}
// y 88995
Value f3055(double X_26876, Value K_26863, Value Q2_26864, double drop3_26867, Value z_26865) { 
return ({ const Value t51297 = K_26863; ({ const Value t51298[] = {Value((num(({ const Value t51299 = Q2_26864; ({ const Value t51300[] = {Value(X_26876)}; invoke(t51299, NM(364), SITE(32284), t51300, uint32_t(1)); }); })) - drop3_26867)), z_26865}; invoke(t51297, NM(297), SITE(32285), t51298, uint32_t(2)); }); });
}
// function 89276
Value w3081(const Call& c) { (void)c;     Value v_27102 = c[0]; 
return Value(((num(v_27102) * 0.5) + 127.0));
}
// t 90080
Value f3173(Value q2_27606, Value K_27590) { 
return ({ const Value t53155 = K_27590; ({ const Value t53156[] = {({ const Value t53157 = K_27590; ({ const Value t53158[] = {({ const Value t53159 = get(K_27590, NM(171), SITE(33368)); ({ const Value t53160[] = {q2_27606}; invoke(t53159, NM(267), SITE(33369), t53160, uint32_t(1)); }); }), get(get(K_27590, NM(171), SITE(33370)), NM(78), SITE(33371)), Value(0.1)}; invoke(t53157, NM(234), SITE(33372), t53158, uint32_t(3)); }); })}; invoke(t53155, NM(233), SITE(33373), t53156, uint32_t(1)); }); });
}
// y 90144
Value f3178(double X_27651, double h4_27652, Value K_27635, Value Q2_27636, double z_27637) { 
return ({ const Value t53301 = K_27635; ({ const Value t53302[] = {add(({ const Value t53303 = Q2_27636; ({ const Value t53304[] = {Value(X_27651)}; invoke(t53303, NM(364), SITE(33457), t53304, uint32_t(1)); }); }), Value(h4_27652)), Value(z_27637)}; invoke(t53301, NM(297), SITE(33458), t53302, uint32_t(2)); }); });
}
// nearGlass 90515
Value f3221(Value K_27926) { Globals& G = *now_; 
Value t_27927 = ({ const Value t53907[] = {get(K_27926, NM(119), SITE(33886)), get(K_27926, NM(77), SITE(33887))}; call(G.underAt_2665, undefined, t53907, uint32_t(2)); });
if (truthy(t_27927)) {
{
for (Walk t53908(get(t_27927, NM(76), SITE(33888))); t53908.next();) { Value h4_27928 = t53908.now();
if ((({ Value t53909 = get(h4_27928, NM(96), SITE(33889)); less(t53909, get(K_27926, NM(117), SITE(33890)), 1); }) && ({ Value t53910 = get(h4_27928, NM(95), SITE(33891)); less(t53910, get(K_27926, NM(118), SITE(33892)), 0); }))) {
(void)f3213(K_27926, ({ const Value t53911[] = {get(K_27926, NM(119), SITE(33893)), h4_27928}; call(G.hallPlace_2747, undefined, t53911, uint32_t(2)); }));
}
}
}
}
for (Walk t53912(({ const Value t53913[] = {get(K_27926, NM(119), SITE(33894)), get(K_27926, NM(117), SITE(33895)), get(K_27926, NM(118), SITE(33896))}; call(G.domesNear_2676, undefined, t53913, uint32_t(3)); })); t53912.next();) { Value d_27929 = t53912.now();
(void)f3213(K_27926, ({ const Value t53914[] = {get(K_27926, NM(119), SITE(33897)), d_27929}; call(G.domePlace_2748, undefined, t53914, uint32_t(2)); }));
}
for (Walk t53915(({ const Value t53916[] = {get(K_27926, NM(119), SITE(33898)), Value((num(get(K_27926, NM(77), SITE(33899))) - 60.0)), add(get(K_27926, NM(77), SITE(33900)), Value(60.0))}; call(G.domesNear_2676, undefined, t53916, uint32_t(3)); })); t53915.next();) { Value d_27930 = t53915.now();
(void)f3199(K_27926, ({ const Value t53917[] = {get(K_27926, NM(119), SITE(33901)), d_27930}; call(G.domePlace_2748, undefined, t53917, uint32_t(2)); }), TX(678));
}
return undefined;
}
// guests 90881
Value f3259(Value E2_28172, double view10_28173, Value turn5_28174, double big3_28175) { Globals& G = *now_; 
const Value t54293 = E2_28172; needObject(t54293); Value w_28176 = get(t54293, NM(119), SITE(34160)); Value c2_28177 = get(t54293, NM(128), SITE(34161)); Value L3_28178 = get(t54293, NM(171), SITE(34162)); Value box10_28179 = get(t54293, NM(82), SITE(34163)); Value right_28180 = get(t54293, NM(300), SITE(34164)); Value yh_28181 = get(t54293, NM(612), SITE(34165)); Value f3_28182 = get(t54293, NM(181), SITE(34166)); Value time_28183 = get(t54293, NM(123), SITE(34167)); Value seed2_28184 = get(w_28176, NM(106), SITE(34168)); double wide4_28185 = (truthy(get(get(E2_28172, NM(121), SITE(34171)), NM(15), SITE(34172))) ? Jmin(1.0, (((num(right_28180) - num(get(box10_28179, NM(7), SITE(34169)))) / 2.0) / num(f3_28182))) : std::atan((((num(right_28180) - num(get(box10_28179, NM(7), SITE(34170)))) / 2.0) / num(f3_28182)))); double bright3_28186 = (0.75 + (0.25 * num(get(L3_28178, NM(326), SITE(34173)))));
{
Value e_28187 = f3243(seed2_28184, TX(193), time_28183);
if (truthy(e_28187)) {
{
Value v0_28188 = ({ const Value t54294[] = {w_28176, TX(193), get(e_28187, NM(115), SITE(34174)), Value(view10_28173)}; call(G.start_2803, undefined, t54294, uint32_t(4)); }); double d_28189 = (less(({ const Value t54295 = e_28187; ({ const Value t54296[] = {Value(4.0)}; invoke(t54295, NM(126), SITE(34175), t54296, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_28190 = ({ const Value t54297[] = {add(v0_28188, Value(((d_28189 * ((1.3 * wide4_28185) + 0.3)) * ((2.0 * num(get(e_28187, NM(853), SITE(34176)))) - 1.0)))), Value(({ double t54300 = (0.3 + (0.14 * num(({ const Value t54298 = e_28187; ({ const Value t54299[] = {Value(5.0)}; invoke(t54298, NM(126), SITE(34177), t54299, uint32_t(1)); }); })))); (t54300 - (0.1 * Jpow(((2.0 * num(get(e_28187, NM(853), SITE(34178)))) - 1.0), 2.0))); }))}; call(turn5_28174, undefined, t54297, uint32_t(2)); });
if (truthy(p_28190)) {
{
(void)({ const Value t54301[] = {c2_28177, element(p_28190, 0.0), element(p_28190, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_28186)}; call(G.dot_2805, undefined, t54301, uint32_t(6)); });
(void)({ const Value t54303 = ({ const Value t54302[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_28186))}; call(G.css2_1628, undefined, t54302, uint32_t(2)); }); set(c2_28177, NM(25), t54303, SITE(34179)); t54303; });
(void)({ const Value t54304 = c2_28177; ({ const Value t54305[] = {Value((num(element(p_28190, 0.0)) - 4.5)), Value((num(element(p_28190, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54304, NM(44), SITE(34180), t54305, uint32_t(4)); }); });
(void)({ const Value t54306 = c2_28177; ({ const Value t54307[] = {add(element(p_28190, 0.0), Value(1.5)), Value((num(element(p_28190, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54306, NM(44), SITE(34181), t54307, uint32_t(4)); }); });
if ((Jmod(num(time_28183), 2.4) < 0.16)) {
(void)({ const Value t54308[] = {c2_28177, element(p_28190, 0.0), element(p_28190, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2804, undefined, t54308, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28191 = f3243(seed2_28184, TX(2162), time_28183);
if (truthy(e_28191)) {
{
Value v0_28192 = ({ const Value t54309[] = {w_28176, TX(2162), get(e_28191, NM(115), SITE(34182)), Value(view10_28173)}; call(G.start_2803, undefined, t54309, uint32_t(4)); }); Value t_28193 = get(e_28191, NM(122), SITE(34183)); double h4_28194 = ((1.9 * num(t_28193)) * num(t_28193)); double d_28195 = (less(({ const Value t54310 = e_28191; ({ const Value t54311[] = {Value(4.0)}; invoke(t54310, NM(126), SITE(34184), t54311, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_28196 = ((d_28195 * num(({ const Value t54312[] = {t_28193, Value(18.0), Value(95.0)}; call(G.ease_225, undefined, t54312, uint32_t(3)); }))) * 7600.0); double D9_28197 = 17000.0; Value p_28198 = ({ const Value t54313[] = {add(add(v0_28192, Value((((num(({ const Value t54314 = e_28191; ({ const Value t54315[] = {Value(5.0)}; invoke(t54314, NM(126), SITE(34185), t54315, uint32_t(1)); }); })) - 0.5) * wide4_28185) * 0.9))), Value(std::atan((X_28196 / D9_28197)))), Value(std::atan((h4_28194 / D9_28197)))}; call(turn5_28174, undefined, t54313, uint32_t(2)); });
if (truthy(({ const Value t54317 = p_28198; !truthy(t54317) ? t54317 : Value(({ Value t54316 = element(p_28198, 1.0); less(t54316, Value((num(get(box10_28179, NM(8), SITE(34186))) - 40.0)), 1); })); }))) {
{
const Value t54318 = listOf(p_28198); Value x_28199 = element(t54318, 0.0); Value y_28200 = element(t54318, 1.0); double a2_28201 = Jmin(1.0, (num(t_28193) / 2.0)); double lean5_28202 = ((d_28195 * num(({ const Value t54319[] = {t_28193, Value(14.0), Value(80.0)}; call(G.ease_225, undefined, t54319, uint32_t(3)); }))) * 1.05);
(void)({ const Value t54320 = c2_28177; invoke(t54320, NM(31), SITE(34187), nullptr, uint32_t(0)); });
(void)({ const Value t54321 = c2_28177; ({ const Value t54322[] = {x_28199, y_28200}; invoke(t54321, NM(180), SITE(34188), t54322, uint32_t(2)); }); });
(void)({ const Value t54323 = c2_28177; ({ const Value t54324[] = {Value(((-lean5_28202) * (-1.0)))}; invoke(t54323, NM(556), SITE(34189), t54324, uint32_t(1)); }); });
Value g_28203 = ({ const Value t54325 = c2_28177; ({ const Value t54326[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_28193))) * big3_28175))}; invoke(t54325, NM(265), SITE(34190), t54326, uint32_t(4)); }); }); double W8_28204 = ((3.0 + (0.22 * num(t_28193))) * big3_28175); double l_28205 = ((20.0 + (0.5 * num(t_28193))) * big3_28175);
(void)({ const Value t54327 = g_28203; ({ const Value t54328[] = {Value(0.0), ({ const Value t54329[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_28201))}; call(G.css2_1628, undefined, t54329, uint32_t(2)); })}; invoke(t54327, NM(43), SITE(34191), t54328, uint32_t(2)); }); });
(void)({ const Value t54330 = g_28203; ({ const Value t54331[] = {Value(1.0), ({ const Value t54332[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1628, undefined, t54332, uint32_t(2)); })}; invoke(t54330, NM(43), SITE(34192), t54331, uint32_t(2)); }); });
(void)({ const Value t54333 = g_28203; set(c2_28177, NM(25), t54333, SITE(34193)); t54333; });
(void)({ const Value t54334 = c2_28177; invoke(t54334, NM(159), SITE(34194), nullptr, uint32_t(0)); });
(void)({ const Value t54335 = c2_28177; ({ const Value t54336[] = {Value((-1.0)), Value(0.0)}; invoke(t54335, NM(166), SITE(34195), t54336, uint32_t(2)); }); });
(void)({ const Value t54337 = c2_28177; ({ const Value t54338[] = {Value(((-W8_28204) * 0.8)), Value((l_28205 * 0.3)), Value((-W8_28204)), Value(l_28205)}; invoke(t54337, NM(212), SITE(34196), t54338, uint32_t(4)); }); });
(void)({ const Value t54339 = c2_28177; ({ const Value t54340[] = {Value(W8_28204), Value(l_28205)}; invoke(t54339, NM(165), SITE(34197), t54340, uint32_t(2)); }); });
(void)({ const Value t54341 = c2_28177; ({ const Value t54342[] = {Value((W8_28204 * 0.8)), Value((l_28205 * 0.3)), Value(1.0), Value(0.0)}; invoke(t54341, NM(212), SITE(34198), t54342, uint32_t(4)); }); });
(void)({ const Value t54343 = c2_28177; invoke(t54343, NM(161), SITE(34199), nullptr, uint32_t(0)); });
(void)({ const Value t54344 = c2_28177; invoke(t54344, NM(38), SITE(34200), nullptr, uint32_t(0)); });
(void)({ const Value t54345[] = {c2_28177, x_28199, y_28200, Value((12.0 * big3_28175)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_28201))}; call(G.lamp6_2804, undefined, t54345, uint32_t(6)); });
(void)({ const Value t54346[] = {c2_28177, x_28199, y_28200, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28201)}; call(G.dot_2805, undefined, t54346, uint32_t(6)); });
if (less(t_28193, Value(26.0), 0)) {
(void)({ const Value t54347[] = {c2_28177, element(p_28198, 0.0), Value((num(yh_28181) - 2.0)), Value((60.0 * big3_28175)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_28193) / 26.0))))}; call(G.lamp6_2804, undefined, t54347, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28206 = f3243(seed2_28184, TX(1083), time_28183);
if (truthy(e_28206)) {
{
Value v0_28207 = ({ const Value t54348[] = {w_28176, TX(1083), get(e_28206, NM(115), SITE(34201)), Value(view10_28173)}; call(G.start_2803, undefined, t54348, uint32_t(4)); }); Value way3_28208 = ({ Value t54352 = G.WAYS_2793; element(t54352, std::floor(({ Value t54351 = ({ const Value t54349 = e_28206; ({ const Value t54350[] = {Value(3.0)}; invoke(t54349, NM(126), SITE(34202), t54350, uint32_t(1)); }); }); (num(t54351) * num(lengthOf(G.WAYS_2793, SITE(34203)))); }))); }); double d_28209 = (less(({ const Value t54353 = e_28206; ({ const Value t54354[] = {Value(4.0)}; invoke(t54353, NM(126), SITE(34204), t54354, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_28210 = (0.2 + (0.16 * num(({ const Value t54355 = e_28206; ({ const Value t54356[] = {Value(5.0)}; invoke(t54355, NM(126), SITE(34205), t54356, uint32_t(1)); }); })))); Value u_28211 = get(e_28206, NM(853), SITE(34206));
if (equal(way3_28208, TX(1355))) {
{
Value p_28215 = ({ double t54358 = ((d_28209 * (wide4_28185 + 0.06)) * ((2.0 * num(u_28211)) - 1.0)); f3260(Value(t54358), ({ double t54357 = (el2_28210 + (0.02 * std::sin((num(u_28211) * 9.0)))); (t54357 + (0.012 * std::sin((num(time_28183) * 0.7)))); }), turn5_28174, v0_28207); }); double a2_28216 = (bright3_28186 * (0.62 + (0.38 * std::sin(({ double t54359 = (num(time_28183) * 0.9); (t54359 + (2.0 * std::sin((num(time_28183) * 0.23)))); })))));
if (truthy(p_28215)) {
{
(void)({ const Value t54360[] = {c2_28177, element(p_28215, 0.0), element(p_28215, 1.0), Value((15.0 * big3_28175)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_28216))}; call(G.lamp6_2804, undefined, t54360, uint32_t(6)); });
(void)({ const Value t54361[] = {c2_28177, element(p_28215, 0.0), element(p_28215, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_28216)}; call(G.dot_2805, undefined, t54361, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_28208, TX(2163))) {
for (Walk t54362(listed({Value(0.0), Value(1.0)})); t54362.next();) { Value k_28217 = t54362.now();
{
double q2_28218 = ({ double t54363 = (num(time_28183) * 0.5); (t54363 + (num(k_28217) * M_PI)); }); Value p_28219 = ({ double t54364 = (((d_28209 * (wide4_28185 + 0.06)) * ((2.0 * num(u_28211)) - 1.0)) + (0.022 * std::cos(q2_28218))); f3260(Value(t54364), ((el2_28210 + (0.012 * std::sin(q2_28218))) + (0.03 * num(u_28211))), turn5_28174, v0_28207); });
if (truthy(p_28219)) {
{
(void)({ const Value t54365[] = {c2_28177, element(p_28219, 0.0), element(p_28219, 1.0), Value((11.0 * big3_28175)), (truthy(k_28217) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_28186))}; call(G.lamp6_2804, undefined, t54365, uint32_t(6)); });
(void)({ const Value t54366[] = {c2_28177, element(p_28219, 0.0), element(p_28219, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_28186)}; call(G.dot_2805, undefined, t54366, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_28208, TX(2164))) {
{
Value m3_28220 = f3260(Value(((d_28209 * (wide4_28185 + 0.2)) * ((2.0 * num(u_28211)) - 1.0))), (el2_28210 + 0.06), turn5_28174, v0_28207); double R3_28221 = (21.0 * big3_28175);
if (truthy(m3_28220)) {
{
double q2_28222 = ((-0.12) * d_28209); Value l_28223 = ({ const Value t54367 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54368[] = {Value(function(w3261, "", 1, {Value(q2_28222), Value(d_28209), m3_28220, Value(R3_28221)}, 2))}; invoke(t54367, NM(16), SITE(34207), t54368, uint32_t(1)); }); });
(void)({ const Value t54369 = c2_28177; invoke(t54369, NM(159), SITE(34208), nullptr, uint32_t(0)); });
(void)({ const Value t54370 = l_28223; ({ const Value t54371[] = {Value(function(w3262, "", 2, {c2_28177}, 2))}; invoke(t54370, NM(21), SITE(34209), t54371, uint32_t(1)); }); });
(void)({ const Value t54372 = c2_28177; invoke(t54372, NM(164), SITE(34210), nullptr, uint32_t(0)); });
(void)({ const Value t54373 = TX(2165); set(c2_28177, NM(25), t54373, SITE(34211)); t54373; });
(void)({ const Value t54374 = c2_28177; invoke(t54374, NM(161), SITE(34212), nullptr, uint32_t(0)); });
(void)({ const Value t54376 = ({ const Value t54375[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1628, undefined, t54375, uint32_t(2)); }); set(c2_28177, NM(158), t54376, SITE(34213)); t54376; });
(void)({ const double t54377 = 0.8; set(c2_28177, NM(162), Value(t54377), SITE(34214)); t54377; });
(void)({ const Value t54378 = c2_28177; invoke(t54378, NM(163), SITE(34215), nullptr, uint32_t(0)); });
for (Walk t54379(l_28223); t54379.next();) { Value p_28228 = t54379.now();
{
(void)({ const Value t54380[] = {c2_28177, element(p_28228, 0.0), element(p_28228, 1.0), Value((8.0 * big3_28175)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_28186))}; call(G.lamp6_2804, undefined, t54380, uint32_t(6)); });
(void)({ const Value t54381[] = {c2_28177, element(p_28228, 0.0), element(p_28228, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_28186))}; call(G.dot_2805, undefined, t54381, uint32_t(6)); });
}
}
(void)({ const Value t54382[] = {c2_28177, element(m3_28220, 0.0), element(m3_28220, 1.0), Value((10.0 * big3_28175)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_28183) * 1.1)))))}; call(G.lamp6_2804, undefined, t54382, uint32_t(6)); });
}
}
}
} else {
{
Value t_28229 = get(e_28206, NM(122), SITE(34216)); Value T4_28230 = get(e_28206, NM(1271), SITE(34217)); double off3_28231 = ({ double t54385 = (M_PI - num(v0_28207)); (t54385 - ({ double t54384 = G.TAU48_2785; (t54384 * Jround(({ double t54383 = (M_PI - num(v0_28207)); (t54383 / G.TAU48_2785); }))); })); }); double stay_28232 = ((((((off3_28231 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t54386 = e_28206; ({ const Value t54387[] = {Value(6.0)}; invoke(t54386, NM(126), SITE(34218), t54387, uint32_t(1)); }); }))))) * wide4_28185); double go4_28233 = (num(T4_28230) - 1.1); double k_28234 = (less(t_28229, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_28229) / 9.0)), 3.0)) : 1.0); double q2_28235 = (less(t_28229, Value(go4_28233), 1) ? Jpow(((num(t_28229) - go4_28233) / 1.1), 2.4) : 0.0); Value p_28236 = ({ Value t54389 = add(({ const Value t54388[] = {Value(((-d_28209) * (wide4_28185 + 0.1))), Value(stay_28232), Value(k_28234)}; call(G.mix3_223, undefined, t54388, uint32_t(3)); }), Value((((d_28209 * q2_28235) * 2.2) * wide4_28185))); f3260(t54389, (((el2_28210 + ((0.012 * std::sin((num(time_28183) * 0.6))) * (1.0 - q2_28235))) + (0.14 * (1.0 - k_28234))) + (0.5 * q2_28235)), turn5_28174, v0_28207); });
if (truthy(p_28236)) {
{
double r_28237 = (11.0 * big3_28175); const Value t54390 = listOf(p_28236); Value x_28238 = element(t54390, 0.0); Value y_28239 = element(t54390, 1.0);
if ((q2_28235 > 0.0)) {
{
(void)({ const Value t54392 = ({ const Value t54391[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1628, undefined, t54391, uint32_t(2)); }); set(c2_28177, NM(158), t54392, SITE(34219)); t54392; });
(void)({ const double t54393 = 2.0; set(c2_28177, NM(162), Value(t54393), SITE(34220)); t54393; });
(void)({ const Value t54394 = c2_28177; invoke(t54394, NM(159), SITE(34221), nullptr, uint32_t(0)); });
(void)({ const Value t54395 = c2_28177; ({ const Value t54396[] = {x_28238, y_28239}; invoke(t54395, NM(166), SITE(34222), t54396, uint32_t(2)); }); });
(void)({ const Value t54397 = c2_28177; ({ const Value t54398[] = {Value((num(x_28238) - (((d_28209 * 90.0) * big3_28175) * Jmin(1.0, (q2_28235 * 6.0))))), add(y_28239, Value(((22.0 * big3_28175) * Jmin(1.0, (q2_28235 * 6.0)))))}; invoke(t54397, NM(165), SITE(34223), t54398, uint32_t(2)); }); });
(void)({ const Value t54399 = c2_28177; invoke(t54399, NM(163), SITE(34224), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54400[] = {c2_28177, x_28238, add(y_28239, Value(2.0)), Value((r_28237 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_28183) * 1.7)))))}; call(G.lamp6_2804, undefined, t54400, uint32_t(6)); });
(void)({ const Value t54401 = c2_28177; invoke(t54401, NM(31), SITE(34225), nullptr, uint32_t(0)); });
(void)({ const Value t54402 = c2_28177; ({ const Value t54403[] = {x_28238, y_28239}; invoke(t54402, NM(180), SITE(34226), t54403, uint32_t(2)); }); });
(void)({ const Value t54404 = c2_28177; ({ const Value t54405[] = {Value(((-0.06) * d_28209))}; invoke(t54404, NM(556), SITE(34227), t54405, uint32_t(1)); }); });
(void)({ const Value t54406 = c2_28177; invoke(t54406, NM(159), SITE(34228), nullptr, uint32_t(0)); });
(void)({ const Value t54407 = c2_28177; ({ const Value t54408[] = {Value((-r_28237)), Value(0.0)}; invoke(t54407, NM(166), SITE(34229), t54408, uint32_t(2)); }); });
(void)({ const Value t54409 = c2_28177; ({ const Value t54410[] = {Value(((-r_28237) * 0.4)), Value(((-r_28237) * 0.34)), Value(0.0), Value(((-r_28237) * 0.36))}; invoke(t54409, NM(212), SITE(34230), t54410, uint32_t(4)); }); });
(void)({ const Value t54411 = c2_28177; ({ const Value t54412[] = {Value((r_28237 * 0.4)), Value(((-r_28237) * 0.34)), Value(r_28237), Value(0.0)}; invoke(t54411, NM(212), SITE(34231), t54412, uint32_t(4)); }); });
(void)({ const Value t54413 = c2_28177; ({ const Value t54414[] = {Value((r_28237 * 0.4)), Value((r_28237 * 0.2)), Value(0.0), Value((r_28237 * 0.21))}; invoke(t54413, NM(212), SITE(34232), t54414, uint32_t(4)); }); });
(void)({ const Value t54415 = c2_28177; ({ const Value t54416[] = {Value(((-r_28237) * 0.4)), Value((r_28237 * 0.2)), Value((-r_28237)), Value(0.0)}; invoke(t54415, NM(212), SITE(34233), t54416, uint32_t(4)); }); });
(void)({ const Value t54419 = ({ const Value t54417[] = {({ const Value t54418[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_28178, NM(263), SITE(34234)))))}; call(G.mixc2_1629, undefined, t54418, uint32_t(3)); })}; call(G.css2_1628, undefined, t54417, uint32_t(1)); }); set(c2_28177, NM(25), t54419, SITE(34235)); t54419; });
(void)({ const Value t54420 = c2_28177; invoke(t54420, NM(161), SITE(34236), nullptr, uint32_t(0)); });
(void)({ const Value t54422 = ({ const Value t54421[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1628, undefined, t54421, uint32_t(2)); }); set(c2_28177, NM(158), t54422, SITE(34237)); t54422; });
(void)({ const double t54423 = 0.8; set(c2_28177, NM(162), Value(t54423), SITE(34238)); t54423; });
(void)({ const Value t54424 = c2_28177; invoke(t54424, NM(163), SITE(34239), nullptr, uint32_t(0)); });
{ double i_28240 = 0.0;
for (; (i_28240 < 5.0); (i_28240 = (i_28240 + 1.0))) {
{
double a2_28241 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t54426 = (num(time_28183) * 2.2); (t54426 - (i_28240 * 1.1)); })))));
(void)({ const Value t54428 = ({ const Value t54427[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_28241)}; call(G.css2_1628, undefined, t54427, uint32_t(2)); }); set(c2_28177, NM(25), t54428, SITE(34240)); t54428; });
(void)({ const Value t54429 = c2_28177; ({ const Value t54430[] = {Value(((((i_28240 - 2.0) * r_28237) * 0.34) - 0.7)), Value((r_28237 * 0.06)), Value(1.4), Value(1.4)}; invoke(t54429, NM(44), SITE(34241), t54430, uint32_t(4)); }); });
}
} }
(void)({ const Value t54431 = c2_28177; invoke(t54431, NM(38), SITE(34242), nullptr, uint32_t(0)); });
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
// function 94826
Value w3418(const Call& c) { (void)c;   const double a2_29474 = num(c.fn->held_()[0]);  Value __29480 = c[0]; Value e_29481 = c[1]; 
return add(Value(a2_29474), e_29481);
}
// function 95537
Value w3483(const Call& c) { (void)c;     Value v_29957 = c[0]; 
return Value((num(v_29957) * 0.74));
}
// kombinat 96911
Value f3604(Value K_30874, Value i_30875, Value T4_30876) { Globals& G = *now_; 
Value P14_30877 = ({ const Value t60928[] = {K_30874, T4_30876}; call(G.at6_3072, undefined, t60928, uint32_t(2)); }); Value q2_30878 = get(T4_30876, NM(240), SITE(37686)); const Value t60929 = K_30874; needObject(t60929); Value L3_30879 = get(t60929, NM(171), SITE(37687)); double n3_30880 = 9.0; Value st4_30881 = ({ const Value t60930 = T4_30876; ({ const Value t60931[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t60930, NM(240), SITE(37688), t60931, uint32_t(1)); }); });
(void)({ const Value t60932[] = {K_30874, P14_30877, Value(190.0), T4_30876}; call(G.quay3_3085, undefined, t60932, uint32_t(4)); });
{ double e_30884 = 0.0;
for (; (e_30884 < 7.0); (e_30884 = (e_30884 + 1.0))) {
{
double a2_30885 = ({ double t60936 = ((-150.0) + (e_30884 * 22.0)); (t60936 + (6.0 * num(({ const Value t60934 = T4_30876; ({ const Value t60935[] = {Value(e_30884)}; invoke(t60934, NM(126), SITE(37689), t60935, uint32_t(1)); }); })))); });
(void)({ const Value t60937 = P14_30877; ({ const Value t60938[] = {Value(a2_30885), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t60939 = T4_30876; ({ const Value t60940[] = {Value((20.0 + e_30884))}; invoke(t60939, NM(126), SITE(37690), t60940, uint32_t(1)); }); }))))), ({ const Value t60941[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_30878, undefined, t60941, uint32_t(1)); })}; invoke(t60937, NM(82), SITE(37691), t60938, uint32_t(5)); }); });
}
} }
{ double e_30886 = 0.0;
for (; (e_30886 < 6.0); (e_30886 = (e_30886 + 1.0))) {
{
double a2_30887 = (14.0 + (e_30886 * 21.0)); double h4_30888 = (34.0 + (40.0 * num(({ const Value t60943 = T4_30876; ({ const Value t60944[] = {Value((40.0 + e_30886))}; invoke(t60943, NM(126), SITE(37692), t60944, uint32_t(1)); }); }))));
(void)({ const Value t60945 = P14_30877; ({ const Value t60946[] = {Value(a2_30887), Value(0.0), Value(5.0), Value(h4_30888), st4_30881}; invoke(t60945, NM(82), SITE(37693), t60946, uint32_t(5)); }); });
(void)({ const Value t60947 = P14_30877; ({ const Value t60948[] = {({ const Value t60949 = global(NM(154), SITE(37694)); ({ const Value t60950[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3605, "", 2, {Value(a2_30887), Value(h4_30888)}, 2))}; invoke(t60949, NM(100), SITE(37695), t60950, uint32_t(2)); }); }), st4_30881, Value(1.0)}; invoke(t60947, NM(246), SITE(37696), t60948, uint32_t(3)); }); });
}
} }
Value l_30882 = Value(array());
{ double e_30891 = 0.0;
for (; (e_30891 < 14.0); (e_30891 = (e_30891 + 1.0))) {
(void)({ const Value t60952 = l_30882; ({ const Value t60953[] = {listed({listed({Value((10.0 + (e_30891 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_30891 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_30891 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60954 = T4_30876; ({ const Value t60955[] = {Value((60.0 + e_30891))}; invoke(t60954, NM(126), SITE(37697), t60955, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_30891 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60956 = T4_30876; ({ const Value t60957[] = {Value((60.0 + e_30891))}; invoke(t60956, NM(126), SITE(37698), t60957, uint32_t(1)); }); })))))})})}; invoke(t60952, NM(2), SITE(37699), t60953, uint32_t(2)); }); });
} }
(void)({ const Value t60958 = P14_30877; ({ const Value t60959[] = {l_30882, st4_30881, Value(1.1)}; invoke(t60958, NM(246), SITE(37700), t60959, uint32_t(3)); }); });
for (Walk t60960(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t60960.next();) { const Value t60961 = listOf(t60960.now()); Value a2_30892 = element(t60961, 0.0); Value h4_30893 = element(t60961, 1.0); Value red_30894 = element(t60961, 2.0);
{
(void)({ const Value t60962 = P14_30877; ({ const Value t60963[] = {listed({listed({Value((num(a2_30892) - 3.4)), Value(0.0)}), listed({Value((num(a2_30892) - 2.0)), h4_30893}), listed({add(a2_30892, Value(2.0)), h4_30893}), listed({add(a2_30892, Value(3.4)), Value(0.0)})}), ({ const Value t60964[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_30878, undefined, t60964, uint32_t(1)); })}; invoke(t60962, NM(245), SITE(37701), t60963, uint32_t(2)); }); });
if (truthy(red_30894)) {
{ double e_30895 = 0.0;
for (; (e_30895 < 4.0); (e_30895 = (e_30895 + 1.0))) {
(void)({ const Value t60966 = P14_30877; ({ const Value t60967[] = {Value(({ double t60968 = (num(a2_30892) - 2.8); (t60968 + (0.16 * e_30895)); })), Value((num(h4_30893) * (0.32 + (e_30895 * 0.19)))), Value((5.4 - (0.3 * e_30895))), Value((num(h4_30893) * 0.09)), ({ const Value t60969[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_30878, undefined, t60969, uint32_t(1)); }), Value(false)}; invoke(t60966, NM(82), SITE(37702), t60967, uint32_t(6)); }); });
} }
}
(void)({ const Value t60970[] = {K_30874, P14_30877, a2_30892, h4_30893, Value(5.0), Value(60.0), Value(0.8), a2_30892}; call(G.steam_3014, undefined, t60970, uint32_t(8)); });
if ((less(({ const Value t60971[] = {K_30874}; call(G.eve3_2965, undefined, t60971, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_30874, NM(123), SITE(37703))) * 2.2)), a2_30892))) > 0.0))) {
(void)({ const Value t60972 = T4_30876; ({ const Value t60973[] = {({ const Value t60974 = P14_30877; ({ const Value t60975[] = {a2_30892}; invoke(t60974, NM(83), SITE(37704), t60975, uint32_t(1)); }); }), ({ const Value t60976 = P14_30877; ({ const Value t60977[] = {h4_30893}; invoke(t60976, NM(241), SITE(37705), t60977, uint32_t(1)); }); }), Value(2.0), G.RED15_2949}; invoke(t60972, NM(204), SITE(37706), t60973, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t60978[] = {K_30874}; call(G.eve3_2965, undefined, t60978, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_30896 = Value(array());
{ double e_30897 = 0.0;
for (; (e_30897 < 90.0); (e_30897 = (e_30897 + 1.0))) {
(void)({ const Value t60980 = pts3_30896; ({ const Value t60981[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t60982 = T4_30876; ({ const Value t60983[] = {Value((100.0 + e_30897))}; invoke(t60982, NM(126), SITE(37707), t60983, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t60984 = T4_30876; ({ const Value t60985[] = {Value((200.0 + e_30897))}; invoke(t60984, NM(126), SITE(37708), t60985, uint32_t(1)); }); })), 2.4))))})}; invoke(t60980, NM(2), SITE(37709), t60981, uint32_t(1)); }); });
} }
(void)({ const Value t60986[] = {K_30874, P14_30877, pts3_30896, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t60987[] = {K_30874}; call(G.eve3_2965, undefined, t60987, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2292, undefined, t60986, uint32_t(6)); });
}
}
double fl_30883 = (6.0 + (2.0 * num(({ const Value t60988[] = {Value(3.0), Value(9.0), Value((num(get(K_30874, NM(123), SITE(37710))) * 3.0))}; call(G.noise_227, undefined, t60988, uint32_t(3)); }))));
(void)({ const Value t60989 = P14_30877; ({ const Value t60990[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_30883 * 0.6))), Value((-60.0)), Value((58.0 + fl_30883))}), listed({Value((-57.6)), Value((58.0 + (fl_30883 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t60991 = K_30874; ({ const Value t60992[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t60991, NM(233), SITE(37711), t60992, uint32_t(2)); }); })}; invoke(t60989, NM(481), SITE(37712), t60990, uint32_t(2)); }); });
(void)({ const Value t60993 = P14_30877; ({ const Value t60994[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_30881, Value(1.4)}; invoke(t60993, NM(246), SITE(37713), t60994, uint32_t(3)); }); });
if (less(({ const Value t60995[] = {K_30874}; call(G.eve3_2965, undefined, t60995, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t60996[] = {K_30874, ({ const Value t60997 = P14_30877; ({ const Value t60998[] = {Value((-60.0))}; invoke(t60997, NM(83), SITE(37714), t60998, uint32_t(1)); }); }), ({ const Value t60999 = P14_30877; ({ const Value t61000[] = {Value(62.0)}; invoke(t60999, NM(241), SITE(37715), t61000, uint32_t(1)); }); }), Value((30.0 * num(get(P14_30877, NM(235), SITE(37716))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t61001[] = {K_30874}; call(G.eve3_2965, undefined, t61001, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t60996, uint32_t(6)); });
}
return undefined;
}
Value w3604(const Call& c) { (void)c;  return Value(f3604(c[0], c[1], c[2])); }
// leaf4 100866
Value f3651(Value q2_31265) { 
return ({ const Value t61874 = ({ const Value t61871 = ({ const Value t61869 = q2_31265; !truthy(t61869) ? t61869 : Value(({ Value t61868 = element(q2_31265, 1.0); less(t61868, Value((num(element(q2_31265, 0.0)) * 1.12)), 1); })); }); !truthy(t61871) ? t61871 : Value(({ Value t61870 = element(q2_31265, 1.0); less(t61870, Value((num(element(q2_31265, 2.0)) * 1.3)), 1); })); }); !truthy(t61874) ? t61874 : Value(less(({ Value t61873 = ({ Value t61872 = element(q2_31265, 0.0); add(t61872, element(q2_31265, 1.0)); }); add(t61873, element(q2_31265, 2.0)); }), Value(330.0), 0)); });
}
// h4 100922
Value f3655(double q3_31286, Value sd_31277, bool asia2_31275, Box* i_31278, double k_31276, Value n3_31269) { Globals& G = *now_; 
return ({ const Value t61906[] = {sd_31277, Value(((asia2_31275 ? 1400.0 : 3400.0) + q3_31286)), add(i_31278->v, Value(k_31276)), n3_31269}; call(G.hash_226, undefined, t61906, uint32_t(4)); });
}
// function 101357
Value w3706(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31675 = c[0]; 
return add(f3700(p2_31675), Value(0.4));
}
// plate5 104765
Value f3846(Value X_32775, Value l_32776, Value o_32777, Value w_32778, Value out10_32660) { 
Value c2_32779 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t64142 = listed({listed({Value((num(X_32775) - 0.12)), Value((num(o_32777) - 0.1))}), listed({add(add(X_32775, l_32776), Value(0.1)), Value((num(o_32777) - 0.08))}), listed({add(add(X_32775, l_32776), Value(0.08)), add(add(o_32777, w_32778), Value(0.1))}), listed({Value((num(X_32775) - 0.1)), add(add(o_32777, w_32778), Value(0.08))})}); f3836(t64142, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_32660); });
(void)f3836(listed({listed({X_32775, o_32777}), listed({add(X_32775, l_32776), add(o_32777, Value(0.05))}), listed({Value((num(add(X_32775, l_32776)) - 0.05)), add(o_32777, w_32778)}), listed({add(X_32775, Value(0.04)), Value((num(add(o_32777, w_32778)) - 0.04))})}), c2_32779, 4.0, undefined, out10_32660);
(void)({ Value t64143 = listed({add(X_32775, Value((num(l_32776) * 0.48))), o_32777}); Value t64144 = listed({add(X_32775, Value((num(l_32776) * 0.5))), add(o_32777, w_32778)}); f3837(t64143, t64144, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_32660); });
(void)({ Value t64145 = listed({add(X_32775, Value((num(l_32776) * 0.5))), add(o_32777, Value((num(w_32778) * 0.4)))}); Value t64146 = listed({add(X_32775, Value((num(l_32776) * 0.8))), add(o_32777, Value((num(w_32778) * 0.62)))}); f3837(t64145, t64146, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32660); });
(void)({ Value t64147 = listed({add(X_32775, Value((num(l_32776) * 0.8))), add(o_32777, Value((num(w_32778) * 0.62)))}); Value t64148 = listed({add(X_32775, l_32776), add(o_32777, Value((num(w_32778) * 0.55)))}); f3837(t64147, t64148, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32660); });
(void)({ Value t64149 = listed({listed({add(X_32775, Value((num(l_32776) * 0.1))), add(o_32777, Value((num(w_32778) * 0.2)))}), listed({add(X_32775, Value((num(l_32776) * 0.34))), add(o_32777, Value((num(w_32778) * 0.16)))}), listed({add(X_32775, Value((num(l_32776) * 0.3))), add(o_32777, Value((num(w_32778) * 0.6)))}), listed({add(X_32775, Value((num(l_32776) * 0.14))), add(o_32777, Value((num(w_32778) * 0.5)))})}); f3836(t64149, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_32660); });
return undefined;
}
// function 107603
Value w3982(const Call& c) { (void)c;   const Value q2_33708 = c.fn->held_()[0]; const double nl_33713 = num(c.fn->held_()[1]);  Value __33723 = c[0]; Value i_33724 = c[1]; 
return ({ Value t66068 = get(q2_33708, NM(224), SITE(40723)); add(t66068, Value(({ Value t66067 = get(q2_33708, NM(182), SITE(40724)); (num(t66067) * (truthy(({ const Value t66066 = get(q2_33708, NM(15), SITE(40725)); !truthy(t66066) ? t66066 : Value(less(get(q2_33708, NM(4), SITE(40726)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_33724)) / nl_33713)))) : (num(i_33724) / nl_33713))); }))); });
}
// function 108091
Value w4067(const Call& c) { (void)c;     Value s2_34167 = c[0]; 
return Value(!truthy(get(s2_34167, NM(1290), SITE(41143))));
}
// rise 108194
Value f4089(Value x_34314, Value lots_34297, Value drawn2_34289, Value ground5_34288, Value off3_34287, Value sg_34291, Value M7_34292, Value cols_34293, Value sc_34283, Value out10_34285) { 
(void)(x_34314 = Value((Jround((num(x_34314) * 2.0)) / 2.0)));
Value v_34315 = ({ const Value t66753 = lots_34297; ({ const Value t66754[] = {x_34314}; invoke(t66753, NM(176), SITE(41287), t66754, uint32_t(1)); }); });
if (({ Value t66755 = v_34315; equal(t66755, ({ 0.0; undefined; })); })) {
{
Value a2_34316 = f4088(x_34314, 0.0, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285);
(void)({ const Value t66756 = lots_34297; ({ const Value t66757[] = {x_34314, (v_34315 = listed({Value((num(a2_34316) - num(({ const Value t66758[] = {x_34314}; call(drawn2_34289, undefined, t66758, uint32_t(1)); })))), Value(std::fabs(({ Value t66759 = f4088(add(x_34314, Value(5.0)), 0.0, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285); (num(t66759) - num(f4088(Value((num(x_34314) - 5.0)), 0.0, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285))); })))}))}; invoke(t66756, NM(179), SITE(41288), t66757, uint32_t(2)); }); });
}
}
return v_34315;
}
// land 108244
Value f4098(Value x_34361, Value b_34362, Value walk5_34346, Value sc_34339, Value off3_34343, Value mid5_34342, double sg_34344, Value cols_34348, Value out10_34341) { 
Value p_34363 = f4096(x_34361, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
return (((less(b_34362, Value(0.1), 0) && less(x_34361, element(walk5_34346, 0.0), 1)) && less(x_34361, element(walk5_34346, 1.0), 0)) ? ({ Value t66817 = get(p_34363, NM(200), SITE(41351)); add(t66817, element(walk5_34346, 2.0)); }) : ({ const Value t66818 = sc_34339; ({ const Value t66819[] = {p_34363, Value(1.0), add(off3_34343, b_34362), Value((num(mid5_34342) - (sg_34344 * num(x_34361))))}; invoke(t66818, NM(1166), SITE(41352), t66819, uint32_t(4)); }); }));
}
// p 109587
Value f4182(double q2_34854, double k_34855, double X_34845, Value o_34846, double r_34848, Value y_34847, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
return ({ Value t68042 = add(o_34846, Value(((std::cos(q2_34854) * r_34848) * k_34855))); f4188(Value(X_34845), t68042, add(y_34847, Value(((std::sin(q2_34854) * r_34848) * k_34855))), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// h4 109459
Value f4196(double e_34946, Box* n3_34926, Value s2_34927, Box* r_34942, Box* i_34943) { Globals& G = *now_; 
return ({ const Value t68097[] = {Value(({ double t68098 = (num(n3_34926->v) * 2.0); (t68098 + (less(s2_34927, Value(0.0), 1) ? 1.0 : 0.0)); })), r_34942->v, i_34943->v, Value(e_34946)}; call(G.hash_226, undefined, t68097, uint32_t(4)); });
}
// X 110244
double f4282(double i2_35548, double s0_35498, Value l_35510, Value P14_35493) { 
return ({ Value t69013 = add(Value(s0_35498), get(element(l_35510, i2_35548), NM(77), SITE(42779))); (num(t69013) - num(get(element(P14_35493, 0.0), NM(77), SITE(42780)))); });
}
// clump 110322
Value f4290(double X_35585, double z_35586, Value side7_35587, double wide4_35588, double H6_35589, Value seed2_35590, Value sc_35568, Value L3_35569, Value out10_35572) { 
double M7_35591 = 12.0; double deep4_35592 = Jmin((wide4_35588 * 0.6), (z_35586 * 0.12)); Value R3_35593 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_35594 = f4298(X_35585, Value(z_35586), side7_35587, sc_35568, out10_35572); Value l_35595 = ({ const Value t69080 = R3_35593; ({ const Value t69081[] = {Value(function(w4291, "", 2, {Value(M7_35591), seed2_35590, Value(X_35585), Value(wide4_35588), Value(z_35586), Value(deep4_35592), side7_35587, c0_35594, Value(H6_35589), sc_35568, out10_35572}, 2))}; invoke(t69080, NM(16), SITE(42822), t69081, uint32_t(1)); }); }); Value top2_35596 = ({ const Value t69082 = c0_35594; ({ const Value t69083[] = {add(get(c0_35594, NM(182), SITE(42823)), Value(H6_35589))}; invoke(t69082, NM(216), SITE(42824), t69083, uint32_t(1)); }); });
{ Box* e_35605 = box(Value(0.0));
for (bool t69084 = false;; t69084 = true) { if (t69084) { e_35605 = box(e_35605->v); (e_35605->v = Value((num(e_35605->v) + 1.0)));
 } if (!({ Value t69085 = e_35605->v; less(t69085, lengthOf(R3_35593, SITE(42825)), 0); })) break;
{ Box* i_35606 = box(Value(0.0));
for (bool t69086 = false;; t69086 = true) { if (t69086) { i_35606 = box(i_35606->v); (i_35606->v = Value((num(i_35606->v) + 1.0)));
 } if (!less(i_35606->v, Value(M7_35591), 0)) break;
{
double k_35607 = Jmod(num(add(i_35606->v, Value(1.0))), M7_35591); double sun_35608 = ({ double t69087 = (0.8 + ((0.16 * num(e_35605->v)) / 3.0)); (t69087 + (0.1 * std::cos((((num(add(i_35606->v, Value(0.5))) / M7_35591) * 6.2832) + 1.9)))); }); Value c2_35609 = ({ const Value t69088 = sc_35568; ({ const Value t69089[] = {({ const Value t69090 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t69091[] = {Value(function(w4293, "", 1, {Value(sun_35608), seed2_35590, Value(reinterpret_cast<uint64_t>(e_35605), 0), Value(reinterpret_cast<uint64_t>(i_35606), 0)}, 2))}; invoke(t69090, NM(16), SITE(42826), t69091, uint32_t(1)); }); }), Value(0.5)}; invoke(t69088, NM(281), SITE(42827), t69089, uint32_t(2)); }); });
(void)({ const Value t69092 = L3_35569; ({ const Value t69093[] = {({ Value t69094 = element(l_35595, e_35605->v); element(t69094, i_35606->v); }), element(element(l_35595, e_35605->v), k_35607), ({ const Value t69098 = ({ Value t69096; t69096 = ({ const Value t69097 = element(l_35595, add(e_35605->v, Value(1.0))); if (t69097.none()) goto L69095; element(t69097, k_35607); }); L69095: t69096; }); truthy(t69098) ? t69098 : top2_35596; }), ({ const Value t69102 = ({ Value t69100; t69100 = ({ const Value t69101 = element(l_35595, add(e_35605->v, Value(1.0))); if (t69101.none()) goto L69099; element(t69101, num(i_35606->v)); }); L69099: t69100; }); truthy(t69102) ? t69102 : top2_35596; }), c2_35609, Value(4.0), ({ Value t69103 = i_35606->v; f4294(num(t69103), element(element(R3_35593, e_35605->v), 0.0), M7_35591, wide4_35588, seed2_35590, H6_35589); }), ({ Value t69104 = add(i_35606->v, Value(1.0)); f4294(num(t69104), element(element(R3_35593, e_35605->v), 0.0), M7_35591, wide4_35588, seed2_35590, H6_35589); }), ({ Value t69109 = add(i_35606->v, Value(1.0)); f4294(num(t69109), ({ const Value t69108 = ({ Value t69106; t69106 = ({ const Value t69107 = element(R3_35593, add(e_35605->v, Value(1.0))); if (t69107.none()) goto L69105; element(t69107, 0.0); }); L69105: t69106; }); truthy(t69108) ? t69108 : Value(1.0); }), M7_35591, wide4_35588, seed2_35590, H6_35589); }), ({ Value t69114 = i_35606->v; f4294(num(t69114), ({ const Value t69113 = ({ Value t69111; t69111 = ({ const Value t69112 = element(R3_35593, add(e_35605->v, Value(1.0))); if (t69112.none()) goto L69110; element(t69112, 0.0); }); L69110: t69111; }); truthy(t69113) ? t69113 : Value(1.0); }), M7_35591, wide4_35588, seed2_35590, H6_35589); })}; invoke(t69092, NM(1626), SITE(42828), t69093, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// W8 110328
Value f4294(double a2_35612, Value h4_35613, double M7_35591, double wide4_35588, Value seed2_35590, double H6_35589) { 
return listed({Value(((((a2_35612 / M7_35591) * wide4_35588) * 4.0) + double(i32(num(seed2_35590)) & i32(63.0)))), Value(((num(h4_35613) * H6_35589) * 1.4))});
}
// smooth3 112795
Value f4337(Value l_35845, double r_35846) { 
Value have2_35847 = ({ const Value t69472 = ({ const Value t69470 = l_35845; ({ const Value t69471[] = {Value(function(w4338, "", 2, {}, 2))}; invoke(t69470, NM(16), SITE(43006), t69471, uint32_t(1)); }); }); ({ const Value t69473[] = {Value(function(w4339, "", 1, {}, 2))}; invoke(t69472, NM(52), SITE(43007), t69473, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_35847, SITE(43008)))) {
return null;
}
return ({ const Value t69474 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t69475[] = {Value(function(w4340, "", 1, {l_35845, have2_35847, Value(r_35846)}, 2))}; invoke(t69474, NM(16), SITE(43009), t69475, uint32_t(1)); }); });
}
// function 113805
Value w4537(const Call& c) { (void)c;   Box* topH_36146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_36112 = c.fn->held_()[1]; const Value m3_37012 = c.fn->held_()[2]; const Value liftH_36144 = c.fn->held_()[3]; const Value Ol_36120 = c.fn->held_()[4];  Value __37016 = c[0]; Value i_37017 = c[1]; 
return Value((num(f4535(((num(i_37017) * 5.0) + 0.5), topH_36146, len2_36112, m3_37012, liftH_36144, Ol_36120)) / 100.0));
}
// function 131251
Value w4633(const Call& c) { (void)c;   const Value at14_37471 = c.fn->held_()[0];  Value q2_37493 = c[0]; 
return f4630(({ Arr* t72458 = array(1); spread(t72458, q2_37493); const Value t72458r = call(at14_37471, undefined, t72458->a, uint32_t(t72458->n)); keep(t72458); t72458r; }));
}
// lens3 132972
Value w4661(const Call& c) { Globals& G = *now_; (void)c;     const Value t72611 = c[0]; needObject(t72611); Value yaw_37610 = get(t72611, NM(602), SITE(44618)); Value pitch_37611 = get(t72611, NM(169), SITE(44619)); Value t72612 = get(t72611, NM(544), SITE(44620)); if (t72612.undef()) t72612 = Value(0.0); Value roll4_37612 = t72612; Value F6_37613 = get(t72611, NM(283), SITE(44621)); Value asp_37614 = get(t72611, NM(1823), SITE(44622)); Value t72613 = get(t72611, NM(1057), SITE(44623)); if (t72613.undef()) t72613 = Value(0.0); Value cy_37615 = t72613; Value t72614 = get(t72611, NM(197), SITE(44624)); if (t72614.undef()) t72614 = Value(0.35); Value near13_37616 = t72614; Value t72615 = get(t72611, NM(337), SITE(44625)); if (t72615.undef()) t72615 = Value(60000.0); Value far7_37617 = t72615; 
double cy__37618 = std::cos(num(yaw_37610)); double sy_37619 = std::sin(num(yaw_37610)); double cp_37620 = std::cos(num(pitch_37611)); double sp_37621 = std::sin(num(pitch_37611)); double cr_37622 = std::cos(num(roll4_37612)); double sr_37623 = std::sin(num(roll4_37612));
Box* X_37624 = box(listed({Value(cy__37618), Value(0.0), Value(sy_37619)})); Value f3_37625 = listed({Value((sy_37619 * cp_37620)), Value(sp_37621), Value(((-cy__37618) * cp_37620))}); Box* Y_37626 = box(listed({Value(((-sy_37619) * sp_37621)), Value(cp_37620), Value((cy__37618 * sp_37621))}));
Value X12_37627 = ({ const Value t72616 = X_37624->v; ({ const Value t72617[] = {Value(function(w4662, "", 2, {Value(cr_37622), Value(reinterpret_cast<uint64_t>(Y_37626), 0), Value(sr_37623)}, 2))}; invoke(t72616, NM(16), SITE(44626), t72617, uint32_t(1)); }); }); Value Y12_37628 = ({ const Value t72618 = Y_37626->v; ({ const Value t72619[] = {Value(function(w4663, "", 2, {Value(cr_37622), Value(reinterpret_cast<uint64_t>(X_37624), 0), Value(sr_37623)}, 2))}; invoke(t72618, NM(16), SITE(44627), t72619, uint32_t(1)); }); });
(void)(X_37624->v = X12_37627);
(void)(Y_37626->v = Y12_37628);
Value m3_37629 = call(G.M42_4054, undefined, nullptr, uint32_t(0)); double a2_37630 = ({ Value t72620 = add(far7_37617, near13_37616); (num(t72620) / (num(far7_37617) - num(near13_37616))); }); double b_37631 = ({ double t72621 = (((-2.0) * num(far7_37617)) * num(near13_37616)); (t72621 / (num(far7_37617) - num(near13_37616))); });
{ double i_37636 = 0.0;
for (; (i_37636 < 3.0); (i_37636 = (i_37636 + 1.0))) {
{
(void)({ double t72625 = (i_37636 * 4.0); ({ const double t72624 = (num(({ Value t72623 = X_37624->v; element(t72623, i_37636); })) * num(F6_37613)); put(m3_37629, Value(t72625), Value(t72624)); t72624; }); });
(void)({ double t72629 = ((i_37636 * 4.0) + 1.0); ({ const double t72628 = ({ double t72627 = ((num(({ Value t72626 = Y_37626->v; element(t72626, i_37636); })) * num(F6_37613)) * num(asp_37614)); (t72627 + (num(cy_37615) * num(element(f3_37625, i_37636)))); }); put(m3_37629, Value(t72629), Value(t72628)); t72628; }); });
(void)({ double t72631 = ((i_37636 * 4.0) + 2.0); ({ const double t72630 = (num(element(f3_37625, i_37636)) * a2_37630); put(m3_37629, Value(t72631), Value(t72630)); t72630; }); });
(void)({ double t72633 = ((i_37636 * 4.0) + 3.0); ({ const Value t72632 = element(f3_37625, i_37636); put(m3_37629, Value(t72633), t72632); t72632; }); });
}
} }
(void)({ const double t72634 = b_37631; put(m3_37629, Value(14.0), Value(t72634)); t72634; });
(void)({ const double t72637 = ({ const double t72636 = ({ const double t72635 = 0.0; put(m3_37629, Value(15.0), Value(t72635)); t72635; }); put(m3_37629, Value(13.0), Value(t72636)); t72636; }); put(m3_37629, Value(12.0), Value(t72637)); t72637; });
return m3_37629;
}
// function 132975
Value w4662(const Call& c) { (void)c;   const double cr_37622 = num(c.fn->held_()[0]); Box* Y_37626 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37623 = num(c.fn->held_()[2]);  Value q2_37632 = c[0]; Value i_37633 = c[1]; 
return Value(({ double t72638 = (num(q2_37632) * cr_37622); (t72638 + (num(element(Y_37626->v, i_37633)) * sr_37623)); }));
}
// function 133620
Value w4666(const Call& c) { (void)c;   const Value L3_37651 = c.fn->held_()[0];  Value c2_37670 = c[0]; 
return ({ const Value t72765 = L3_37651; ({ const Value t72766[] = {c2_37670}; invoke(t72765, NM(267), SITE(44742), t72766, uint32_t(1)); }); });
}
// function 135116
Value w4684(const Call& c) { (void)c;   const Value a2_37792 = c.fn->held_()[0]; const Value n3_37794 = c.fn->held_()[1]; const Value e_37793 = c.fn->held_()[2];  Value p_37795 = c[0]; Value i_37796 = c[1]; 
Value b_37797 = element(a2_37792, Jmod(num(add(i_37796, Value(1.0))), num(n3_37794))); Value c2_37798 = element(a2_37792, Jmod((num(add(i_37796, n3_37794)) - 1.0), num(n3_37794))); double x_37799 = ({ Value t73037 = element(b_37797, 0.0); (num(t73037) - num(element(c2_37798, 0.0))); }); double y_37800 = ({ Value t73038 = element(b_37797, 1.0); (num(t73038) - num(element(c2_37798, 1.0))); }); double l_37801 = ({ const double t73039 = Jhypot(x_37799, y_37800); truthy(t73039) ? t73039 : 1.0; });
return listed({Value(({ Value t73040 = element(p_37795, 0.0); (num(t73040) - ((y_37800 / l_37801) * num(e_37793))); })), ({ Value t73041 = element(p_37795, 1.0); add(t73041, Value(((x_37799 / l_37801) * num(e_37793)))); })});
}
// function 141923
Value w4749(const Call& c) { (void)c;   const Value k_38273 = c.fn->held_()[0];  Value a2_38274 = c[0]; Value b_38275 = c[1]; 
return Value(({ const double t74044 = ({ Value t74042 = element(a2_38274, k_38273); (num(t74042) - num(element(b_38275, k_38273))); }); truthy(t74044) ? t74044 : ({ Value t74043 = get(a2_38274, NM(1842), SITE(45575)); (num(t74043) - num(get(b_38275, NM(1842), SITE(45576)))); }); }));
}
// amends 151325
Value f4821(Value s2_38692, Value k_38693, Value id_38694, Box* own8_38578, Box* makeCar2_38592, Box* between6_38581, Box* pick7_38582, Box* worth3_38604, Box* stamp3_38577, Box* note2_38570, Box* carName2_38587, Box* low9_38596) { Globals& G = *now_; 
Value D9_38695 = element(G.DOOMED_93, k_38693); Value lost2_38696 = ({ const Value t74695[] = {s2_38692, id_38694}; call(own8_38578->v, undefined, t74695, uint32_t(2)); }); Value was_38697 = ({ const Value t74699 = ({ Value t74697; t74697 = ({ const Value t74698 = lost2_38696; if (t74698.none()) goto L74696; get(t74698, NM(1122), SITE(46105)); }); L74696: t74697; }); !t74699.none() ? t74699 : Value(0.0); }); Value n3_38698 = ({ const Value t74700[] = {s2_38692, Value(19.0), Value(0.72)}; call(makeCar2_38592->v, undefined, t74700, uint32_t(3)); });
(void)({ const Value t74701 = global(NM(50), SITE(46106)); ({ const Value t74702[] = {n3_38698, made(SHAPE(698), {Value(Jmax(46.0, num(get(n3_38698, NM(1840), SITE(46107))))), Value(Jmax(40.0, num(get(n3_38698, NM(1847), SITE(46108))))), Value(Jmax(30.0, num(get(n3_38698, NM(1919), SITE(46109))))), Value(Jmax(45.0, num(get(n3_38698, NM(1921), SITE(46110))))), Value(Jmin(num(get(n3_38698, NM(6), SITE(46111))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t74703[] = {s2_38692, Value(0.0), Value(600.0)}; call(between6_38581->v, undefined, t74703, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(699), {TX(2748), Value(true), Value(true), Value(0.3)}), made(SHAPE(699), {TX(763), Value(true), Value(true), Value(0.5)}), made(SHAPE(696), {({ const Value t74704[] = {s2_38692, listed({TX(2755), TX(2756), TX(2757)})}; call(pick7_38582->v, undefined, t74704, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2758)})}; invoke(t74701, NM(427), SITE(46112), t74702, uint32_t(2)); }); });
(void)({ const double t74705 = 290000.0; set(n3_38698, NM(1200), Value(t74705), SITE(46113)); t74705; });
(void)({ Value t74707 = get(n3_38698, NM(1696), SITE(46116)); ({ const double t74706 = Jmax(35.0, num(get(get(n3_38698, NM(1696), SITE(46114)), NM(12), SITE(46115)))); set(t74707, NM(12), Value(t74706), SITE(46117)); t74706; }); });
{ double g_38699 = 0.0;
for (; ((g_38699 < 12.0) && ({ Value t74710 = ({ const Value t74709[] = {n3_38698}; call(worth3_38604->v, undefined, t74709, uint32_t(1)); }); less(t74710, Value((0.85 * num(was_38697))), 1); })); (g_38699 = (g_38699 + 1.0))) {
{
(void)({ const double t74711 = Jmax(32.0, (num(get(n3_38698, NM(6), SITE(46118))) - 4.0)); set(n3_38698, NM(6), Value(t74711), SITE(46119)); t74711; });
(void)({ const Value t74712 = n3_38698; const Value t74714 = get(t74712, NM(1933), SITE(46120)); const Value t74715 = add(t74714, Value(20000.0)); set(t74712, NM(1933), t74715, SITE(46121)); t74715; });
}
} }
(void)({ const Value t74718 = ({ const Value t74716 = get(s2_38692, NM(1391), SITE(46122)); ({ const Value t74717[] = {Value(function(w4822, "", 1, {id_38694}, 2))}; invoke(t74716, NM(52), SITE(46123), t74717, uint32_t(1)); }); }); set(s2_38692, NM(1391), t74718, SITE(46124)); t74718; });
(void)({ const Value t74721 = ({ const Value t74719 = get(s2_38692, NM(1935), SITE(46125)); ({ const Value t74720[] = {Value(function(w4823, "", 1, {id_38694}, 2))}; invoke(t74719, NM(52), SITE(46126), t74720, uint32_t(1)); }); }); set(s2_38692, NM(1935), t74721, SITE(46127)); t74721; });
(void)({ const Value t74722 = get(s2_38692, NM(1391), SITE(46128)); ({ const Value t74723[] = {n3_38698}; invoke(t74722, NM(2), SITE(46129), t74723, uint32_t(1)); }); });
(void)f4856(s2_38692, TX(2759), made(SHAPE(700), {element(get(D9_38695, NM(936), SITE(46130)), 0.0), element(get(D9_38695, NM(936), SITE(46131)), 1.0)}));
(void)({ const Value t74726 = ({ const Value t74725 = get(s2_38692, NM(1926), SITE(46134)); Value t74724 = get(t74725, NM(1936), SITE(46132)); if (!truthy(t74724)) { t74724 = Value(array()); set(t74725, NM(1936), t74724, SITE(46133)); } t74724; }); ({ const Value t74727[] = {made(SHAPE(701), {k_38693, Value(0.0), add(({ const Value t74728[] = {s2_38692}; call(stamp3_38577->v, undefined, t74728, uint32_t(1)); }), Value(3.0))})}; invoke(t74726, NM(2), SITE(46135), t74727, uint32_t(1)); }); });
(void)({ const Value t74729[] = {s2_38692, get(D9_38695, NM(1937), SITE(46136))}; call(note2_38570->v, undefined, t74729, uint32_t(2)); });
(void)({ const Value t74730[] = {s2_38692, glue({TX(2760), ({ const Value t74731[] = {get(D9_38695, NM(6), SITE(46137))}; call(carName2_38587->v, undefined, t74731, uint32_t(1)); }), TX(2761), ({ const Value t74732[] = {element(get(D9_38695, NM(936), SITE(46138)), 0.0)}; call(low9_38596->v, undefined, t74732, uint32_t(1)); }), TX(2762), element(get(D9_38695, NM(936), SITE(46139)), 1.0)})}; call(note2_38570->v, undefined, t74730, uint32_t(2)); });
(void)f4820(s2_38692, k_38693);
return undefined;
}
// function 151418
Value w4830(const Call& c) { (void)c;   const Value s2_38709 = c.fn->held_()[0];  Value id_38731 = c[0]; 
return Value(less(get(element(get(s2_38709, NM(1951), SITE(46267)), id_38731), NM(183), SITE(46268)), Value(0.0), 1));
}
// ok 151347
Value w4912(const Call& c) { (void)c;      
return Value(true);
}
// needs 153066
Value f4987(Value s2_39199, Value car3_39200, Value et_39201, Value trap_39202, Value mine5_39203) { Globals& G = *now_; if (missing(mine5_39203)) mine5_39203 = Value(true); 
Value c2_39204 = ({ Value t76106 = G.CARS4_4615; element(t76106, get(car3_39200, NM(110), SITE(47457))); }); bool bike2_39205 = equal(get(c2_39204, NM(56), SITE(47458)), TX(1226)); Value y_39206 = get(c2_39204, NM(395), SITE(47459)); Value out10_39207 = Value(array());
if (bike2_39205) {
(void)f4988(TX(3029), s2_39199, out10_39207);
}
if (less(et_39201, Value(14.0), 0)) {
(void)f4988(TX(2620), s2_39199, out10_39207);
}
if ((less(et_39201, Value(10.0), 0) || less(trap_39202, Value(217.3), 1))) {
(void)f4988(TX(3030), s2_39199, out10_39207);
}
if (((bike2_39205 || equal(get(c2_39204, NM(56), SITE(47460)), TX(1159))) || equal(get(c2_39204, NM(56), SITE(47461)), TX(1285)))) {
return out10_39207;
}
bool spared_39210 = (((less(y_39206, Value(2014.0), 3) && less(et_39201, Value(9.0), 3)) && less(trap_39202, Value(240.0), 2)) || ((less(y_39206, Value(2008.0), 3) && less(et_39201, Value(10.0), 3)) && less(trap_39202, Value(217.3), 2)));
if ((equal(get(get(car3_39200, NM(1696), SITE(47462)), NM(56), SITE(47463)), TX(3031)) && less(et_39201, Value(14.0), 0))) {
(void)f4989(TX(3032), mine5_39203, car3_39200, out10_39207);
}
if (!spared_39210) {
{
if (less(et_39201, Value(12.0), 0)) {
(void)f4989(TX(3033), mine5_39203, car3_39200, out10_39207);
}
if ((less(et_39201, Value(10.0), 0) || less(trap_39202, Value(217.3), 1))) {
(void)f4989(TX(3034), mine5_39203, car3_39200, out10_39207);
} else {
if ((less(et_39201, Value(11.5), 0) && !truthy(get(get(car3_39200, NM(2048), SITE(47464)), NM(2050), SITE(47465))))) {
(void)f4989(TX(3035), mine5_39203, car3_39200, out10_39207);
}
}
}
}
if (less(trap_39202, Value(240.0), 1)) {
(void)f4989(TX(3036), mine5_39203, car3_39200, out10_39207);
}
return out10_39207;
}
Value w4987(const Call& c) { (void)c;  return Value(f4987(c[0], c[1], c[2], c[3], c[4])); }
// driveOffers 153519
Value f5055(Value s2_39430) { Globals& G = *now_; 
if ((less(get(s2_39430, NM(64), SITE(48073)), Value(30.0), 0) || !truthy(({ const Value t76829[] = {s2_39430, Value((0.22 + (num(get(s2_39430, NM(64), SITE(48074))) / 300.0)))}; call(G.hit_4611, undefined, t76829, uint32_t(2)); })))) {
return Value(array());
}
Value sat_39431 = ({ const Value t76830[] = {get(s2_39430, NM(1901), SITE(48075))}; call(G.SATURDAY_4660, undefined, t76830, uint32_t(1)); }); Value o_39432 = Value(array());
if (truthy(({ const Value t76831 = sat_39431; ({ const Value t76832[] = {TX(3165)}; invoke(t76831, NM(277), SITE(48076), t76832, uint32_t(1)); }); }))) {
(void)({ const Value t76833 = o_39432; ({ Arr* t76834 = array(3); spread(t76834, (less(get(s2_39430, NM(64), SITE(48077)), Value(45.0), 3) ? listed({made(SHAPE(780), {({ const Value t76835[] = {s2_39430, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4609, undefined, t76835, uint32_t(2)); }), TX(3166), TX(3167)})}) : Value(array()))); spread(t76834, (less(get(s2_39430, NM(64), SITE(48078)), Value(38.0), 3) ? listed({made(SHAPE(780), {Value(1.0), TX(2451), TX(3168)})}) : Value(array()))); t76834->push(made(SHAPE(780), {Value(7.0), TX(3169), TX(3170)})); const Value t76834r = invoke(t76833, NM(2), SITE(48079), t76834->a, uint32_t(t76834->n)); keep(t76834); t76834r; }); });
}
if (truthy(({ const Value t76838 = ({ const Value t76836 = sat_39431; ({ const Value t76837[] = {TX(528)}; invoke(t76836, NM(277), SITE(48080), t76837, uint32_t(1)); }); }); !truthy(t76838) ? t76838 : Value(less(get(s2_39430, NM(64), SITE(48081)), Value(40.0), 3)); }))) {
(void)({ const Value t76839 = o_39432; ({ const Value t76840[] = {made(SHAPE(780), {Value(1.0), TX(2451), TX(3171)}), made(SHAPE(780), {Value(13.0), TX(2453), TX(3171)})}; invoke(t76839, NM(2), SITE(48082), t76840, uint32_t(2)); }); });
}
Value d_39433 = ({ const Value t76841[] = {s2_39430, (truthy(lengthOf(o_39432, SITE(48083))) ? o_39432 : listed({null}))}; call(G.pick4_4609, undefined, t76841, uint32_t(2)); });
if ((!truthy(d_39433) || ({ Value t76844 = get(({ Value t76842 = get(s2_39430, NM(1951), SITE(48084)); element(t76842, get(d_39433, NM(1757), SITE(48085))); }), NM(924), SITE(48086)); less(t76844, ({ const Value t76843[] = {s2_39430}; call(G.stamp2_4718, undefined, t76843, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t76845 = object(3); copyInto(t76845, d_39433); t76845->put(NM(60), Value(0.4)); t76845->put(NM(2028), ({ const Value t76846[] = {Value(Jmin(2500.0, (num(get(({ Value t76847 = G.CARS4_4615; element(t76847, get(d_39433, NM(110), SITE(48087))); }), NM(2016), SITE(48088))) * 0.03)))}; call(G.round52_4605, undefined, t76846, uint32_t(1)); })); Value{t76845}; })});
}
// nextRun 154891
Value f5123(Value s2_39663) { Globals& G = *now_; 
Value e_39664 = get(s2_39663, NM(2035), SITE(48911));
if ((!truthy(e_39664) || !equal(get(e_39664, NM(1756), SITE(48912)), TX(512)))) {
return null;
}
Value car3_39665 = ({ const Value t77677[] = {s2_39663}; call(G.carOf_4815, undefined, t77677, uint32_t(1)); }); Value race_39666 = ({ const bool t77678 = equal(get(e_39664, NM(1019), SITE(48913)), TX(3025)); !t77678 ? Value(t77678) : get(e_39664, NM(2100), SITE(48914)); }); Value t_39667 = (truthy(race_39666) ? get(e_39664, NM(1983), SITE(48915)) : null); double w_39668 = (truthy(({ const Value t77680 = race_39666; !truthy(t77680) ? t77680 : get(e_39664, NM(2053), SITE(48918)); })) ? ({ Value t77679 = get(e_39664, NM(2054), SITE(48916)); Jmax(num(t77679), num(get(t_39667, NM(2054), SITE(48917)))); }) : 0.0);
return ({ Obj* t77681 = object(23); t77681->put(NM(56), get(e_39664, NM(56), SITE(48919))); t77681->put(NM(263), ({ const Value t77682[] = {s2_39663}; call(G.dayOf3_4849, undefined, t77682, uint32_t(1)); })); t77681->put(NM(929), made(SHAPE(802), {({ const Value t77683 = get(e_39664, NM(1448), SITE(48920)); truthy(t77683) ? t77683 : TX(2); }), ({ const Value t77684 = get(e_39664, NM(1746), SITE(48921)); truthy(t77684) ? t77684 : (truthy(get(e_39664, NM(1448), SITE(48925))) ? null : (equal(get(e_39664, NM(56), SITE(48924)), TX(3226)) ? TX(3334) : (equal(get(e_39664, NM(56), SITE(48923)), TX(3256)) ? (equal(get(e_39664, NM(193), SITE(48922)), TX(3281)) ? TX(2024) : TX(3334)) : TX(3335)))); })})); copyInto(t77681, (truthy(({ const Value t77685[] = {s2_39663, e_39664, get(e_39664, NM(1337), SITE(48926))}; call(G.flat8_4709, undefined, t77685, uint32_t(3)); })) ? made(SHAPE(612), {Value(400.0)}) : Value(object()))); t77681->put(NM(909), (((!truthy(get(e_39664, NM(1448), SITE(48929))) && !truthy(get(e_39664, NM(1746), SITE(48930)))) && !truthy(({ const Value t77689 = listed({TX(3226), TX(3256)}); ({ const Value t77690[] = {get(e_39664, NM(56), SITE(48931))}; invoke(t77689, NM(277), SITE(48932), t77690, uint32_t(1)); }); }))) ? ({ const Value t77686 = G.TALE_4871; ({ const Value t77687[] = {s2_39663, made(SHAPE(803), {({ const Value t77688[] = {s2_39663}; call(G.dayOf3_4849, undefined, t77688, uint32_t(1)); }), (truthy(race_39666) ? get(e_39664, NM(2100), SITE(48927)) : TX(2))})}; invoke(t77686, NM(1991), SITE(48928), t77687, uint32_t(2)); }); }) : TX(2))); t77681->put(NM(321), ({ Obj* t77691 = object(5); copyInto(t77691, ({ const Value t77692[] = {e_39664}; call(G.skyAt_4810, undefined, t77692, uint32_t(1)); })); t77691->put(NM(263), ({ const Value t77693[] = {get(s2_39663, NM(1901), SITE(48933)), ({ const Value t77696 = ({ Value t77695 = made(SHAPE(804), {Value(4.0), Value(5.0), Value(6.0)}); element(t77695, ({ const Value t77694[] = {s2_39663}; call(G.dayOf3_4849, undefined, t77694, uint32_t(1)); })); }); truthy(t77696) ? t77696 : Value(0.0); })}; call(G.yearDay_4567, undefined, t77693, uint32_t(2)); })); t77691->put(NM(106), ({ const Value t77697[] = {s2_39663}; call(G.landSeed_4811, undefined, t77697, uint32_t(1)); })); t77691->put(NM(916), Value(std::floor((num(({ const Value t77698[] = {({ const Value t77699 = get(s2_39663, NM(106), SITE(48934)); truthy(t77699) ? t77699 : Value(1.0); }), ({ const Value t77700[] = {s2_39663}; call(G.stamp2_4718, undefined, t77700, uint32_t(1)); }), lengthOf(get(e_39664, NM(193), SITE(48935)), SITE(48936)), Value(5.0)}; call(G.hash_226, undefined, t77698, uint32_t(4)); })) * 1000000.0)))); t77691->put(NM(53), Value(1.0)); Value{t77691}; })); t77681->put(NM(2128), Value(!!truthy(get(e_39664, NM(488), SITE(48937))))); t77681->put(NM(2013), Value(({ Value t77704 = ({ const Value t77701[] = {get(car3_39665, NM(110), SITE(48938)), get(e_39664, NM(1337), SITE(48939)), ({ const Value t77702[] = {e_39664}; call(G.groundOf_4705, undefined, t77702, uint32_t(1)); })}; call(G.over19_4704, undefined, t77701, uint32_t(3)); }); (num(t77704) * num(({ const Value t77703[] = {s2_39663, e_39664, get(car3_39665, NM(110), SITE(48940)), get(e_39664, NM(1337), SITE(48941))}; call(G.flatK_4710, undefined, t77703, uint32_t(4)); }))); }))); t77681->put(NM(1019), get(e_39664, NM(1019), SITE(48942))); t77681->put(NM(1337), get(e_39664, NM(1337), SITE(48943))); t77681->put(NM(261), (truthy(get(e_39664, NM(1738), SITE(48944))) ? TX(3336) : TX(658))); t77681->put(NM(930), f5114(s2_39663, car3_39665)); t77681->put(NM(2054), (truthy(({ const Value t77705 = get(e_39664, NM(2053), SITE(48946)); !truthy(t77705) ? t77705 : race_39666; })) ? get(e_39664, NM(2054), SITE(48945)) : null)); t77681->put(NM(422), get(s2_39663, NM(422), SITE(48947))); t77681->put(NM(457), Value(!truthy(lengthOf(get(e_39664, NM(1913), SITE(48948)), SITE(48949))))); t77681->put(NM(2129), Value((truthy(get(e_39664, NM(1324), SITE(48951))) ? (truthy(get(e_39664, NM(2111), SITE(48950))) ? 30.0 : 12.0) : 45.0))); t77681->put(NM(2130), Value(!truthy(get(e_39664, NM(2103), SITE(48952))))); t77681->put(NM(226), f5118(s2_39663)); t77681->put(NM(2053), get(e_39664, NM(2053), SITE(48953))); t77681->put(NM(857), Value(!!truthy(get(e_39664, NM(857), SITE(48954))))); t77681->put(NM(926), get(e_39664, NM(926), SITE(48955))); t77681->put(NM(856), (truthy(race_39666) ? made(SHAPE(805), {({ const Value t77706[] = {Value((truthy(get(e_39664, NM(2053), SITE(48958))) ? (w_39668 - num(get(e_39664, NM(2054), SITE(48956)))) : Jmax(0.0, (-num(get(e_39664, NM(926), SITE(48957)))))))}; call(G.r2_4601, undefined, t77706, uint32_t(1)); }), ({ const Value t77707[] = {Value((truthy(get(e_39664, NM(2053), SITE(48961))) ? (w_39668 - num(get(t_39667, NM(2054), SITE(48959)))) : Jmax(0.0, num(get(e_39664, NM(926), SITE(48960))))))}; call(G.r2_4601, undefined, t77707, uint32_t(1)); })}) : made(SHAPE(805), {Value(0.0), Value(0.0)}))); t77681->put(NM(1983), (truthy(race_39666) ? made(SHAPE(806), {get(e_39664, NM(2100), SITE(48962)), (truthy(get(e_39664, NM(2108), SITE(48965))) ? ({ const Value t77708[] = {get(e_39664, NM(2108), SITE(48963))}; call(G.carName_4621, undefined, t77708, uint32_t(1)); }) : ({ const Value t77709[] = {s2_39663, get(e_39664, NM(2100), SITE(48964))}; call(G.nameOf_4724, undefined, t77709, uint32_t(2)); })), get(t_39667, NM(110), SITE(48966)), get(t_39667, NM(1471), SITE(48967)), get(t_39667, NM(2052), SITE(48968)), get(t_39667, NM(2054), SITE(48969)), (truthy(get(t_39667, NM(2052), SITE(48978))) ? ({ const Value t77710[] = {Value(({ double t77718 = ({ double t77716 = ({ Value t77713 = get(t_39667, NM(2052), SITE(48970)); (num(t77713) / num(({ Value t77712 = get(({ Value t77711 = G.T3_4620; element(t77711, get(t_39667, NM(110), SITE(48971))); }), NM(1861), SITE(48972)); element(t77712, get(e_39664, NM(1337), SITE(48973))); }))); }); (t77716 / num(({ const Value t77714[] = {get(t_39667, NM(110), SITE(48974)), get(e_39664, NM(1337), SITE(48975)), ({ const Value t77715[] = {e_39664}; call(G.groundOf_4705, undefined, t77715, uint32_t(1)); })}; call(G.over19_4704, undefined, t77714, uint32_t(3)); }))); }); (t77718 / num(({ const Value t77717[] = {s2_39663, e_39664, get(t_39667, NM(110), SITE(48976)), get(e_39664, NM(1337), SITE(48977))}; call(G.flatK_4710, undefined, t77717, uint32_t(4)); }))); }))}; call(G.r3_4602, undefined, t77710, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t77681}; });
}
// without3 155544
Value f5168(Value s2_39867) { Globals& G = *now_; 
Value swap3_39868 = Value(function(w5169, "swap3", 1, {}, 2)); Value e_39869 = get(s2_39867, NM(2035), SITE(50032));
(void)({ const Value t78722 = get(s2_39867, NM(1391), SITE(50033)); ({ const Value t78723[] = {swap3_39868}; invoke(t78722, NM(21), SITE(50034), t78723, uint32_t(1)); }); });
(void)f5169(get(s2_39867, NM(2027), SITE(50035)));
(void)({ const Value t78726 = ({ const Value t78724 = get(s2_39867, NM(1730), SITE(50036)); ({ const Value t78725[] = {Value(function(w5170, "", 1, {}, 2))}; invoke(t78724, NM(52), SITE(50037), t78725, uint32_t(1)); }); }); set(s2_39867, NM(1730), t78726, SITE(50038)); t78726; });
(void)({ const Value t78730 = ({ const Value t78728 = ({ const Value t78727 = get(s2_39867, NM(2032), SITE(50039)); truthy(t78727) ? t78727 : Value(array()); }); ({ const Value t78729[] = {Value(function(w5171, "", 1, {}, 2))}; invoke(t78728, NM(52), SITE(50040), t78729, uint32_t(1)); }); }); set(s2_39867, NM(2032), t78730, SITE(50041)); t78730; });
(void)({ const Value t78734 = ({ const Value t78732 = ({ const Value t78731 = get(s2_39867, NM(412), SITE(50042)); truthy(t78731) ? t78731 : Value(array()); }); ({ const Value t78733[] = {Value(function(w5172, "", 1, {}, 2))}; invoke(t78732, NM(52), SITE(50043), t78733, uint32_t(1)); }); }); set(s2_39867, NM(412), t78734, SITE(50044)); t78734; });
if (!truthy(get(get(s2_39867, NM(1926), SITE(50045)), NM(387), SITE(50046)))) {
{
(void)({ const double t78735 = 1.0; set(get(s2_39867, NM(1926), SITE(50047)), NM(387), Value(t78735), SITE(50048)); t78735; });
for (Walk t78736(listed({TX(3620), TX(3621), TX(2748), TX(3622), TX(3179), TX(866)})); t78736.next();) { Value k_39875 = t78736.now();
if (truthy(element(s2_39867, k_39875))) {
(void)({ const Value t78738 = ({ const Value t78737[] = {element(s2_39867, k_39875)}; call(G.renamed_4846, undefined, t78737, uint32_t(1)); }); put(s2_39867, k_39875, t78738); t78738; });
}
}
}
}
if (truthy(({ const Value t78745 = ({ const Value t78739 = e_39869; !truthy(t78739) ? t78739 : Value(equal(get(e_39869, NM(56), SITE(50049)), TX(3172))); }); !truthy(t78745) ? t78745 : ({ const Value t78744 = ({ const Value t78740 = G.GONE_4320; ({ const Value t78741[] = {get(e_39869, NM(910), SITE(50050))}; invoke(t78740, NM(57), SITE(50051), t78741, uint32_t(1)); }); }); truthy(t78744) ? t78744 : ({ const Value t78742 = G.GONE_4320; ({ const Value t78743[] = {get(e_39869, NM(2108), SITE(50052))}; invoke(t78742, NM(57), SITE(50053), t78743, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t78746 = 5.0; set(e_39869, NM(910), Value(t78746), SITE(50054)); t78746; });
(void)({ const double t78747 = 23.0; set(e_39869, NM(2108), Value(t78747), SITE(50055)); t78747; });
(void)({ const Value t78750 = ({ const Value t78748 = get(e_39869, NM(2101), SITE(50056)); ({ const Value t78749[] = {Value(function(w5173, "", 1, {}, 2))}; invoke(t78748, NM(16), SITE(50057), t78749, uint32_t(1)); }); }); set(e_39869, NM(2101), t78750, SITE(50058)); t78750; });
}
}
(void)({ const Value t78751 = G.TALE_4871; ({ const Value t78752[] = {s2_39867}; invoke(t78751, NM(1188), SITE(50059), t78752, uint32_t(1)); }); });
return s2_39867;
}
// floor9 156301
Value f5223(Value c2_39999, double h4_40000, Value p2_39988, double x02_39982, double y02_39983, double W8_39980) { if (missing(h4_40000)) h4_40000 = 0.062; 
return ({ const Value t79287 = p2_39988; ({ const Value t79288[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(h4_40000), c2_39999, Value(0.0)}; invoke(t79287, NM(126), SITE(50504), t79288, uint32_t(6)); }); });
}
// plan3 156536
Value f5241(Value i_40111, Value wide4_40112, Value G16_40113) { Globals& G = *now_; if (missing(wide4_40112)) wide4_40112 = Value(0.0); 
Value A3_40114 = element(G.ART_1315, i_40111); double c2_40115 = (num(({ Value t79447 = get(A3_40114, NM(534), SITE(50588)); add(t79447, get(A3_40114, NM(532), SITE(50589))); })) / 2.0); double h4_40116 = Jmax(1.95, (num(lengthOf(A3_40114, SITE(50590))) / 2.0)); double l_40117 = ((c2_40115 - h4_40116) - 0.22); double r_40118 = ((c2_40115 + h4_40116) + 0.2); Value W8_40119 = Value(array());
(void)f5242(TX(1814), (l_40117 - 1.66), 0.0, TX(2409), undefined, W8_40119);
(void)f5242(TX(3780), (l_40117 - 1.42), 0.155, TX(1814), undefined, W8_40119);
(void)f5242(TX(3781), (l_40117 - 0.52), 0.88, TX(1814), undefined, W8_40119);
(void)f5242(TX(3782), (l_40117 - 1.6), 0.88, TX(1814), undefined, W8_40119);
(void)f5242(TX(3783), (l_40117 - 1.2), 0.88, TX(1814), undefined, W8_40119);
(void)f5242(TX(3784), (l_40117 - 0.98), 0.88, TX(1814), made(SHAPE(196), {listed({Value(0.36), Value(0.15)})}), W8_40119);
(void)f5242(TX(3785), (l_40117 - 1.62), 1.3, TX(1078), undefined, W8_40119);
(void)f5242(TX(3786), (c2_40115 - 2.2), 1.62, TX(1078), undefined, W8_40119);
(void)f5242(TX(3787), (c2_40115 - 0.68), 1.7, TX(1078), undefined, W8_40119);
(void)f5242(TX(1229), (c2_40115 - 0.08), 2.28, TX(1078), undefined, W8_40119);
(void)f5242(TX(3788), (c2_40115 - 0.02), 1.78, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.36)})}), W8_40119);
(void)f5242(TX(150), (c2_40115 + 0.92), 2.02, TX(1078), undefined, W8_40119);
(void)f5242(TX(3789), (c2_40115 + 0.96), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.42), Value(0.27)})}), W8_40119);
(void)f5242(TX(3790), (c2_40115 + 1.44), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40119);
(void)f5242(TX(3791), (c2_40115 + 1.12), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.38), Value(0.38)})}), W8_40119);
(void)f5242(TX(3792), (c2_40115 + 1.72), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40119);
(void)f5242(TX(809), r_40118, 0.0, TX(2409), undefined, W8_40119);
(void)f5242(TX(3793), (r_40118 - 0.01), 0.88, TX(809), undefined, W8_40119);
(void)f5242(TX(797), (r_40118 + 0.1), 2.2, TX(1078), undefined, W8_40119);
(void)f5242(TX(3794), (r_40118 + 0.78), 1.12, TX(1078), undefined, W8_40119);
(void)f5242(TX(3795), (r_40118 + 0.74), 1.0, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.03)})}), W8_40119);
(void)f5242(TX(3796), (r_40118 + 0.87), 1.03, TX(3795), made(SHAPE(196), {listed({Value(0.082), Value(0.095)})}), W8_40119);
(void)f5242(TX(3797), (r_40118 + 0.68), 0.0, TX(2409), undefined, W8_40119);
(void)f5242(TX(2151), (r_40118 + 1.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(0.41)})}), W8_40119);
(void)f5242(TX(3798), (r_40118 + 1.55), 0.41, TX(2151), undefined, W8_40119);
(void)f5242(TX(3799), (r_40118 + 1.97), 0.41, TX(2151), made(SHAPE(837), {TX(694)}), W8_40119);
(void)f5242(TX(3800), (r_40118 + 1.44), 1.1, TX(1078), undefined, W8_40119);
if (less(wide4_40112, Value(0.7), 1)) {
{
(void)f5242(TX(3801), (l_40117 - 2.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(1.03)})}), W8_40119);
(void)f5242(TX(3802), (l_40117 - 2.36), 1.55, TX(1078), made(SHAPE(196), {listed({Value(0.52), Value(0.72)})}), W8_40119);
}
}
if (less(wide4_40112, Value(1.6), 1)) {
(void)f5242(TX(3803), (r_40118 + 2.5), 0.0, TX(2409), undefined, W8_40119);
}
if (less(wide4_40112, Value(2.6), 1)) {
(void)f5242(TX(687), (r_40118 + 2.95), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.92), Value(2.05)})}), W8_40119);
}
return made(SHAPE(838), {W8_40119, ({ const Value t79448 = global(NM(50), SITE(50591)); ({ const Value t79449[] = {({ const Value t79450 = W8_40119; ({ const Value t79451[] = {Value(function(w5243, "", 1, {}, 2))}; invoke(t79450, NM(16), SITE(50592), t79451, uint32_t(1)); }); })}; invoke(t79448, NM(1082), SITE(50593), t79449, uint32_t(1)); }); }), Value(l_40117), Value(r_40118), Value(c2_40115), listed({Value(Jmin((c2_40115 - 1.65), (truthy(({ const Value t79455 = ({ Value t79453; t79453 = ({ const Value t79454 = G16_40113; if (t79454.none()) goto L79452; get(t79454, NM(2169), SITE(50595)); }); L79452: t79453; }); !truthy(t79455) ? t79455 : get(G16_40113, NM(930), SITE(50596)); })) ? (num(get(G16_40113, NM(1916), SITE(50594))) - 0.75) : 9000000000.0))), Value(Jmax((c2_40115 + 1.65), num((truthy(({ const Value t79459 = ({ Value t79457; t79457 = ({ const Value t79458 = G16_40113; if (t79458.none()) goto L79456; get(t79458, NM(2169), SITE(50598)); }); L79456: t79457; }); !truthy(t79459) ? t79459 : get(G16_40113, NM(930), SITE(50599)); })) ? add(get(G16_40113, NM(1916), SITE(50597)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_40115 - 1.35)), Value((c2_40115 + 1.15))}), Value((r_40118 + 0.4))});
}
Value w5241(const Call& c) { (void)c;  return Value(f5241(c[0], c[1], c[2])); }
// function 156754
Value w5292(const Call& c) { (void)c;     Value p2_40243 = c[0]; 
{ double n3_40244 = 0.0;
for (; (n3_40244 < 11.0); (n3_40244 = (n3_40244 + 1.0))) {
{
double u_40245 = (n3_40244 * 0.62); double r_40246 = (0.075 - (n3_40244 * 0.006));
(void)({ const Value t79752 = p2_40243; ({ const Value t79753[] = {Value((std::cos(u_40245) * r_40246)), Value((std::sin(u_40245) * r_40246)), Value((0.022 - (n3_40244 * 0.0014))), TX(3873), TX(3874), Value(0.005)}; invoke(t79752, NM(112), SITE(50762), t79753, uint32_t(6)); }); });
}
} }
return undefined;
}
// inG 158851
bool f5449(Value a2_40858, Value y_40859, double E2_40855, double W8_40831) { 
return (less(y_40859, Value(E2_40855), 0) || less(y_40859, Value(((E2_40855 + (((W8_40831 / 2.0) - std::fabs((num(a2_40858) - (W8_40831 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 159690
Value w5509(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41039 = c[0]; 
(void)({ const Value t81867 = p2_41039; ({ const Value t81868[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4258)}; invoke(t81867, NM(126), SITE(51945), t81868, uint32_t(5)); }); });
(void)({ const Value t81869 = p2_41039; ({ const Value t81870[] = {TX(4259), Value(0.21), Value(0.185), Value(0.036), TX(4042)}; invoke(t81869, NM(122), SITE(51946), t81870, uint32_t(5)); }); });
{ double n3_41040 = 0.0;
for (; (n3_41040 < 6.0); (n3_41040 = (n3_41040 + 1.0))) {
{
double a2_41041 = (0.05 + (n3_41040 * 0.064));
(void)({ const Value t81872 = p2_41039; ({ const Value t81873[] = {Value(a2_41041), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_5034, TX(3852), Value(0.006)}; invoke(t81872, NM(175), SITE(51947), t81873, uint32_t(7)); }); });
if (({ double t81874 = n3_41040; (t81874 < Jmin(6.0, num(get(H6_40978, NM(1391), SITE(51948))))); })) {
{
(void)({ const Value t81875 = p2_41039; ({ const Value t81876[] = {Value(a2_41041), Value(0.115), Value(0.018), Value(0.0), TX(1661), Value(0.006)}; invoke(t81875, NM(112), SITE(51949), t81876, uint32_t(6)); }); });
(void)({ const Value t81877 = p2_41039; ({ const Value t81878[] = {Value((a2_41041 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1697)}; invoke(t81877, NM(126), SITE(51950), t81878, uint32_t(5)); }); });
(void)({ const Value t81879 = p2_41039; ({ const Value t81880[] = {Value((a2_41041 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t81881 = listed({TX(3896), TX(1735), TX(4236), TX(4260), TX(4261), TX(2445)}); element(t81881, n3_41040); }), Value(1.0), Value(0.005)}; invoke(t81879, NM(126), SITE(51951), t81880, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// at 161258
Value w5708(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41588 = c.fn->held_()[0]; const Value X_41590 = c.fn->held_()[1];  Value t_41598 = c[0]; 
bool second2_41599 = less(t_41598, Value(6.8), 1); double s2_41600 = (num(t_41598) - 6.8); Value L3_41601 = Value(array()); Value wheels2_41602 = Value(array());
for (Walk t83107(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t83107.next();) { const Value t83108 = listOf(t83107.now()); Value n3_41606 = element(t83108, 0.0); Value a2_41607 = element(t83108, 1.0);
{
const Value t83109 = listOf(f5706(n3_41606, a2_41607, t_41598, X_41590, P14_41588)); Value x_41608 = element(t83109, 0.0); Value u_41609 = element(t83109, 1.0);
if ((less(u_41609, Value(0.0), 2) || less(u_41609, Value(1.0), 3))) {
continue;
}
Value who4_41610 = ({ Value t83110 = listed({TX(3315), TX(4429), TX(4424), TX(4339)}); element(t83110, Jmod(num(n3_41606), 4.0)); });
(void)({ const Value t83111 = L3_41601; ({ const Value t83112[] = {made(SHAPE(930), {who4_41610, add(TX(1597), n3_41606), add(x_41608, Value(0.55)), Value((-1.0)), TX(4430), Value((num(add(x_41608, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(890), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_41598})}; invoke(t83111, NM(2), SITE(52704), t83112, uint32_t(1)); }); });
(void)({ const Value t83113 = wheels2_41602; ({ const Value t83114[] = {listed({x_41608, n3_41606})}; invoke(t83113, NM(2), SITE(52705), t83114, uint32_t(1)); }); });
}
}
Value lx2_41603 = (second2_41599 ? ({ Value t83118 = ({ const Value t83115[] = {add(get(P14_41588, NM(300), SITE(52706)), Value(2.6)), add(X_41590, Value(3.6)), ({ const Value t83116[] = {Value(s2_41600), Value(0.0), Value(2.2)}; call(G.S19_5088, undefined, t83116, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83115, uint32_t(3)); }); add(t83118, Value((num(({ const Value t83117[] = {Value(s2_41600), Value(4.2), Value(6.4)}; call(G.S19_5088, undefined, t83117, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_41604 = (second2_41599 ? ({ const Value t83119[] = {Value(s2_41600), Value(2.2), Value(4.0)}; call(G.S19_5088, undefined, t83119, uint32_t(3)); }) : Value(0.0)); Value sit2_41605 = made(SHAPE(931), {TX(4424), TX(4423), Value((num(get(P14_41588, NM(128), SITE(52707))) - 2.62)), Value(1.0), ((Jmod(num(t_41598), 7.0) < 4.0) ? TX(866) : TX(1009)), Value(Jmod(num(t_41598), 7.0)), TX(623), TX(4163), Value(0.1), TX(4431)});
if ((Jmod(num(t_41598), 7.0) < 4.0)) {
{
(void)({ const Value t83120 = made(SHAPE(932), {listed({Value(0.1), Value(0.14)})}); set(sit2_41605, NM(633), t83120, SITE(52708)); t83120; });
(void)({ const Value t83121 = TX(59); set(sit2_41605, NM(57), t83121, SITE(52709)); t83121; });
}
}
return made(SHAPE(933), {Value(1.0), ({ Arr* t83122 = array(3); t83122->push(sit2_41605); spread(t83122, L3_41601); spread(t83122, (second2_41599 ? listed({made(SHAPE(925), {TX(2776), add(lx2_41603, Value(1.25)), Value((-1.0)), TX(2201), t_41598, Value(0.72), Value(1.0), TX(4425)})}) : listed({made(SHAPE(921), {TX(2776), add(X_41590, Value(2.55)), Value((-1.0)), TX(58), t_41598})}))); Value{t83122}; }), listed({Value(function(w5709, "", 1, {X_41590, Value(second2_41599), Value(s2_41600), t_41598}, 2))}), made(SHAPE(247), {up6_41604}), listed({Value(function(w5711, "", 1, {P14_41588}, 2))}), listed({Value(function(w5712, "", 1, {Value(second2_41599), lx2_41603, t_41598, up6_41604, Value(s2_41600), P14_41588, wheels2_41602}, 2))})});
}
// view 161466
Value w5750(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41753 = c.fn->held_()[0]; const double B12_41756 = num(c.fn->held_()[1]);  Value t_41772 = c[0]; 
return listed({({ Value t83411 = get(G16_41753, NM(128), SITE(52922)); add(t83411, Value((less(t_41772, Value(B12_41756), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t83413 = ({ const Value t83412[] = {G16_41753}; call(G.close2_5135, undefined, t83412, uint32_t(1)); }); (num(t83413) * (less(t_41772, Value(B12_41756), 0) ? 1.0 : 0.88)); }))});
}
// function 161478
Value w5752(const Call& c) { (void)c;   const Value X_41777 = c.fn->held_()[0]; const double py2_41778 = num(c.fn->held_()[1]); const Value hot3_41776 = c.fn->held_()[2]; const Value G16_41753 = c.fn->held_()[3];  Value p_41783 = c[0]; 
return f5754(p_41783, X_41777, py2_41778, hot3_41776, G16_41753);
}
// at 161658
Value w5783(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_41918 = num(c.fn->held_()[0]); const Value c2_41910 = c.fn->held_()[1]; const Value wx_41919 = c.fn->held_()[2]; const double dir_41920 = num(c.fn->held_()[3]); const double F6_41917 = num(c.fn->held_()[4]); const Value ex_41914 = c.fn->held_()[5]; const double y02_41921 = num(c.fn->held_()[6]); const double up6_41916 = num(c.fn->held_()[7]); const bool lift6_41915 = truthy(c.fn->held_()[8]); const double mouth2_41922 = num(c.fn->held_()[9]); const Value mx_41913 = c.fn->held_()[10]; const Value d_41912 = c.fn->held_()[11]; const Value G16_41911 = c.fn->held_()[12];  Value t_41924 = c[0]; 
if (less(t_41924, Value(cut3_41918), 0)) {
{
double run9_41930 = ({ Value t83735 = ({ const Value t83733[] = {t_41924, Value(0.6), Value(0.75)}; call(G.S21_5146, undefined, t83733, uint32_t(3)); }); (num(t83735) * (1.0 - (0.55 * num(({ const Value t83734[] = {t_41924, Value(1.5), Value(cut3_41918)}; call(G.S21_5146, undefined, t83734, uint32_t(3)); }))))); }); Value m4_41931 = ({ Value t83736 = get(c2_41910, NM(909), SITE(53097)); Value t83737 = listed({listed({Value(0.0), wx_41919, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), wx_41919, TX(61), made(SHAPE(104), {TX(781)})})}); f5322(t_41924, t83736, t83737, made(SHAPE(967), {Value(dir_41920), Value(F6_41917)})); });
if (less(t_41924, Value(0.9), 0)) {
(void)({ double t83739 = (num(ex_41914) - (dir_41920 * 0.12)); f5323(m4_41931, Value(t83739), Value((Jmin(y02_41921, (F6_41917 + 1.92)) + (0.03 * num(({ const Value t83738[] = {Value(Jmin(num(t_41924), 0.6)), Value(0.02)}; call(G.swing2_4923, undefined, t83738, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_41916)}), Value(up6_41916), Value(!lift6_41915), listed({m4_41931}), listed({Value(function(w5784, "", 1, {ex_41914, Value(F6_41917), Value(lift6_41915), t_41924, Value(run9_41930), Value(y02_41921), Value(mouth2_41922)}, 2))})});
}
}
double u_41925 = (num(t_41924) - cut3_41918); Value m3_41926 = ({ Value t83740 = get(c2_41910, NM(909), SITE(53098)); Value t83741 = listed({listed({Value(0.0), mx_41913, TX(4082)})}); f5322(Value(u_41925), t83740, t83741, made(SHAPE(183), {Value((-num(d_41912)))})); }); double tilt2_41927 = ({ Value t83744 = ({ const Value t83742[] = {Value(u_41925), Value(0.25), Value(0.6)}; call(G.S21_5146, undefined, t83742, uint32_t(3)); }); (num(t83744) * (1.0 - num(({ const Value t83743[] = {Value(u_41925), Value(1.7), Value(2.0)}; call(G.S21_5146, undefined, t83743, uint32_t(3)); })))); }); double hx7_41928 = (num(mx_41913) - (num(d_41912) * 0.42)); Value hy2_41929 = ({ const Value t83745[] = {Value(1.18), add(get(G16_41911, NM(2181), SITE(53099)), Value(0.34)), ({ const Value t83746[] = {Value(u_41925), Value(0.1), Value(0.4)}; call(G.S21_5146, undefined, t83746, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83745, uint32_t(3)); });
(void)f5323(m3_41926, Value(hx7_41928), hy2_41929, made(SHAPE(943), {Value(1.0), Value((-0.12))}));
return made(SHAPE(969), {made(SHAPE(970), {Value((1.0 - num(({ const Value t83747[] = {Value(u_41925), Value(1.9), Value(2.2)}; call(G.S21_5146, undefined, t83747, uint32_t(3)); }))))}), listed({m3_41926}), listed({Value(function(w5787, "", 1, {Value(hx7_41928), hy2_41929, c2_41910, Value(tilt2_41927), d_41912, G16_41911}, 2))})});
}
// function 161935
Value w5852(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_42177 = num(c.fn->held_()[0]); const double y02_42163 = num(c.fn->held_()[1]); const double y12_42164 = num(c.fn->held_()[2]); const Value t_42170 = c.fn->held_()[3]; const Value y_42175 = c.fn->held_()[4]; const double F6_42161 = num(c.fn->held_()[5]);  Value p2_42181 = c[0]; 
return ({ const Value t84161[] = {p2_42181, Value((num((truthy(jack2_42177) ? ({ const Value t84162[] = {Value(y02_42163), Value(y12_42164), ({ const Value t84163[] = {t_42170, Value(7.9), Value(8.4)}; call(G.S21_5146, undefined, t84163, uint32_t(3)); })}; call(G.mix27_5142, undefined, t84162, uint32_t(3)); }) : y_42175)) - F6_42161))}; call(G.boxjack_1524, undefined, t84161, uint32_t(2)); });
}
// book 164600
Value f5950(Value c2_42602, Value d_42603) { Globals& G = *now_; 
const Value t84901 = c2_42602; needObject(t84901); Value P14_42604 = get(t84901, NM(633), SITE(53885)); Value G16_42605 = get(t84901, NM(425), SITE(53886)); Value a2_42606 = ({ const Value t84902[] = {P14_42604, Value(1.6)}; call(G.spot5_5264, undefined, t84902, uint32_t(2)); }); double len2_42607 = 10.6; double A3_42608 = 3.5; double B12_42609 = 7.2; Value view10_42610 = listed({Value((num(add(add(get(G16_42605, NM(534), SITE(53887)), a2_42606), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(885), {Value(len2_42607), listed({Value(A3_42608), Value(B12_42609)}), Value(function(w5951, "view", 1, {Value(A3_42608), Value(B12_42609), P14_42604, view10_42610}, 2)), listed({listed({Value(0.5), TX(4424), TX(4602)})}), listed({listed({Value((B12_42609 + 0.5)), TX(984), Value(0.0), Value(0.7)})}), Value(function(w5952, "at", 1, {a2_42606, Value(B12_42609), Value(A3_42608), d_42603, P14_42604}, 0))});
}
Value w5950(const Call& c) { (void)c;  return Value(f5950(c[0], c[1])); }
// view 164602
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42608 = num(c.fn->held_()[0]); const double B12_42609 = num(c.fn->held_()[1]); const Value P14_42604 = c.fn->held_()[2]; const Value view10_42610 = c.fn->held_()[3];  Value t_42611 = c[0]; 
return (truthy(({ const Value t84904[] = {t_42611, Value(A3_42608), Value(B12_42609)}; call(G.on11_5259, undefined, t84904, uint32_t(3)); })) ? listed({get(P14_42604, NM(128), SITE(53888)), Value(1.3), Value((({ Value t84903 = get(P14_42604, NM(300), SITE(53889)); (num(t84903) - num(get(P14_42604, NM(12), SITE(53890)))); }) / 1.7))}) : view10_42610);
}
// function 169031
Value w5992(const Call& c) { (void)c;   const Value f3_42784 = c.fn->held_()[0]; const Value o_42783 = c.fn->held_()[1];  Value p4_42806 = c[0]; 
return f5984(p4_42806, f3_42784, o_42783);
}
// loadCar 172669
Value f6019(Value car3_42895) { Globals& G = *now_; 
Value t_42896 = get(G.host3_5565, NM(939), SITE(54483)); bool on13_42897 = ((({ Value t85626 = get(G.S36_5584, NM(2321), SITE(54484)); equal(t85626, get(G.S36_5584, NM(110), SITE(54485))); }) && less(get(t_42896, NM(2322), SITE(54486)), Value(0.0), 1)) && less(get(t_42896, NM(1840), SITE(54487)), Value(0.0), 1));
if (truthy(({ const bool t85628 = ({ Value t85627 = get(G.S36_5584, NM(2321), SITE(54488)); !equal(t85627, ({ 0.0; undefined; })); }); !t85628 ? Value(t85628) : get(t_42896, NM(2323), SITE(54489)); }))) {
(void)({ Value t85631 = get(G.S36_5584, NM(2320), SITE(54493)); Value t85632 = get(G.S36_5584, NM(2321), SITE(54494)); ({ const Value t85630 = listed({get(t_42896, NM(2323), SITE(54490)), ({ const Value t85629 = global(NM(511), SITE(54491)); invoke(t85629, NM(939), SITE(54492), nullptr, uint32_t(0)); })}); put(t85631, t85632, t85630); t85630; }); });
}
(void)f6023();
(void)({ const Value t85634 = ({ const Value t85633[] = {call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.toSim_4016, undefined, t85633, uint32_t(1)); }); ({ const Value t85635[] = {Value(function(w6020, "", 1, {}, 2))}; invoke(t85634, NM(21), SITE(54495), t85635, uint32_t(1)); }); });
(void)({ const Value t85636 = G.host3_5565; ({ const Value t85637[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42895, NM(2117), SITE(54496)), NM(750), SITE(54497)), get(get(car3_42895, NM(2117), SITE(54498)), NM(299), SITE(54499))})}; invoke(t85636, NM(2318), SITE(54500), t85637, uint32_t(2)); }); });
bool out10_42898 = equal(get(G.S36_5584, NM(1019), SITE(54501)), TX(2787)); Value full_42899 = ((out10_42898 && !truthy(get(G.S36_5584, NM(1784), SITE(54504)))) ? ({ Obj* t85638 = object(2); copyInto(t85638, get(car3_42895, NM(2117), SITE(54502))); t85638->put(NM(441), ({ const Value t85639[] = {car3_42895}; call(G.tankful_5607, undefined, t85639, uint32_t(1)); })); Value{t85638}; }) : get(car3_42895, NM(2117), SITE(54503)));
(void)({ const Value t85640 = G.host3_5565; ({ const Value t85641[] = {TX(4746), made(SHAPE(1051), {get(G.S36_5584, NM(110), SITE(54505)), Value(equal(get(G.S36_5584, NM(1019), SITE(54506)), TX(38))), ((out10_42898 && !truthy(get(G.S36_5584, NM(1784), SITE(54508)))) ? full_42899 : get(car3_42895, NM(2117), SITE(54507))), get(car3_42895, NM(518), SITE(54509)), get(car3_42895, NM(2306), SITE(54510)), get(car3_42895, NM(1433), SITE(54511)), f6018(get(G.S36_5584, NM(110), SITE(54512)))})}; invoke(t85640, NM(2318), SITE(54513), t85641, uint32_t(2)); }); });
(void)({ const Value t85642 = G.host3_5565; ({ const Value t85643[] = {TX(2732), made(SHAPE(1052), {Value(46.0), Value(double((equal(get(G.S36_5584, NM(1019), SITE(54514)), TX(2201)) && !truthy(get(G.S36_5584, NM(1784), SITE(54515))))))})}; invoke(t85642, NM(2318), SITE(54516), t85643, uint32_t(2)); }); });
(void)({ const bool t85644 = false; set(G.S36_5584, NM(2324), Value(t85644), SITE(54517)); t85644; });
if (truthy(({ const bool t85649 = on13_42897; t85649 ? Value(t85649) : ({ const Value t85648 = ({ Value t85646; t85646 = ({ const Value t85647 = get(G.S36_5584, NM(1784), SITE(54518)); if (t85647.none()) goto L85645; get(t85647, NM(336), SITE(54519)); }); L85645: t85646; }); !truthy(t85648) ? t85648 : Value(!truthy(get(get(get(G.S36_5584, NM(1784), SITE(54520)), NM(336), SITE(54521)), NM(457), SITE(54522)))); }); }))) {
(void)({ const Value t85650 = G.host3_5565; ({ const Value t85651[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85650, NM(2318), SITE(54523), t85651, uint32_t(2)); }); });
} else {
if (({ Value t85652 = get(G.S36_5584, NM(2321), SITE(54524)); !equal(t85652, get(G.S36_5584, NM(110), SITE(54525))); })) {
(void)({ const Value t85653 = G.host3_5565; ({ const Value t85654[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85653, NM(2318), SITE(54526), t85654, uint32_t(2)); }); });
}
}
(void)({ Value t85656 = G.S36_5584; ({ const Value t85655 = get(G.S36_5584, NM(110), SITE(54527)); set(t85656, NM(2321), t85655, SITE(54528)); t85655; }); });
(void)({ Value t85659 = G.S36_5584; ({ const Value t85658 = ({ const Value t85657 = global(NM(1028), SITE(54529)); invoke(t85657, NM(939), SITE(54530), nullptr, uint32_t(0)); }); set(t85659, NM(2325), t85658, SITE(54531)); t85658; }); });
(void)({ const Value t85661 = ({ const Value t85660 = G.runs4_5837; invoke(t85660, NM(2326), SITE(54532), nullptr, uint32_t(0)); }); ({ const Value t85662[] = {Value(function(w6021, "", 1, {}, 2))}; invoke(t85661, NM(21), SITE(54533), t85662, uint32_t(1)); }); });
Value w_42900 = (truthy(get(G.S36_5584, NM(1784), SITE(54539))) ? ({ const Value t85663 = G.runs4_5837; invoke(t85663, NM(543), SITE(54534), nullptr, uint32_t(0)); }) : ({ const bool t85665 = equal(get(get(G.S36_5584, NM(2327), SITE(54535)), NM(2328), SITE(54536)), Value(2.0)); !t85665 ? Value(t85665) : ({ Value t85664 = get(G.S36_5584, NM(543), SITE(54537)); element(t85664, get(G.S36_5584, NM(110), SITE(54538))); }); }));
if (truthy(w_42900)) {
(void)({ const Value t85666 = w_42900; ({ const Value t85667[] = {Value(function(w6022, "", 2, {}, 2))}; invoke(t85666, NM(21), SITE(54540), t85667, uint32_t(1)); }); });
}
return undefined;
}
// hushed 172790
Value f6027() { Globals& G = *now_; 
Value own8_42911 = get(get(G.S36_5584, NM(588), SITE(54655)), NM(94), SITE(54656));
{ Box* n3_42912 = box(Value(1.0));
for (bool t85738 = false;; t85738 = true) { if (t85738) { n3_42912 = box(n3_42912->v); (n3_42912->v = Value((num(n3_42912->v) + 1.0)));
 } if (!less(n3_42912->v, Value(6.0), 0)) break;
(void)({ const Value t85739[] = {Value(function(w6028, "", 0, {own8_42911, Value(reinterpret_cast<uint64_t>(n3_42912), 0)}, 2)), Value((num(n3_42912->v) * 22.0))}; call(global(NM(1030), SITE(54657)), undefined, t85739, uint32_t(2)); });
} }
(void)({ const Value t85740[] = {G.sets_6968, Value(140.0)}; call(global(NM(1030), SITE(54658)), undefined, t85740, uint32_t(2)); });
return undefined;
}
// fuelOn 174742
Value f6069() { Globals& G = *now_; 
if ((less(get(get(G.host3_5565, NM(939), SITE(55354)), NM(2378), SITE(55355)), Value(0.0), 2) && less(get(get(G.host3_5565, NM(939), SITE(55356)), NM(1830), SITE(55357)), Value(2.0), 0))) {
return ({ const Value t86413 = G.host3_5565; ({ const Value t86414[] = {TX(40), made(SHAPE(1068), {Value(Jmin(10.0, num(get(get(get(G.S36_5584, NM(930), SITE(55358)), NM(518), SITE(55359)), NM(288), SITE(55360)))))})}; invoke(t86413, NM(2318), SITE(55361), t86414, uint32_t(2)); }); });
}
(void)({ Value t86417 = G.tour_5829; ({ const bool t86416 = ({ const bool t86415 = true; set(G.tour_5829, NM(2379), Value(t86415), SITE(55362)); t86415; }); set(t86417, NM(517), Value(t86416), SITE(55363)); t86416; }); });
(void)({ const Value t86418[] = {Value(15.0)}; call(G.buzz_5622, undefined, t86418, uint32_t(1)); });
if (less(get(G.HUD_63, NM(218), SITE(55364)), Value(2.0), 1)) {
{
(void)({ const Value t86419 = get(G.body2_5558, NM(18), SITE(55365)); ({ const Value t86420[] = {TX(2957)}; invoke(t86419, NM(232), SITE(55366), t86420, uint32_t(1)); }); });
(void)({ const Value t86421[] = {G.tellT_5831}; call(global(NM(1214), SITE(55367)), undefined, t86421, uint32_t(1)); });
(void)(G.tellT_5831 = ({ const Value t86422[] = {Value(function(w6070, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(1030), SITE(55368)), undefined, t86422, uint32_t(2)); }));
}
}
return undefined;
}
// placeOn 174775
Value f6072() { Globals& G = *now_; 
if (truthy(({ const bool t86438 = equal(get(G.S36_5584, NM(322), SITE(55381)), TX(2787)); !t86438 ? Value(t86438) : get(G.tour_5829, NM(924), SITE(55382)); }))) {
{
(void)({ const Value t86439 = get(G.tour_5829, NM(873), SITE(55383)); invoke(t86439, NM(447), SITE(55384), nullptr, uint32_t(0)); });
return ({ const Value t86440[] = {Value(10.0)}; call(G.buzz_5622, undefined, t86440, uint32_t(1)); });
}
}
if (truthy(({ const bool t86441 = equal(get(G.S36_5584, NM(322), SITE(55385)), TX(2787)); !t86441 ? Value(t86441) : get(G.tour_5829, NM(2380), SITE(55386)); }))) {
{
(void)({ const Value t86442[] = {G.holdOut_5832}; call(global(NM(1214), SITE(55387)), undefined, t86442, uint32_t(1)); });
(void)(G.holdOut_5832 = ({ const Value t86443[] = {Value(function(w6073, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1030), SITE(55388)), undefined, t86443, uint32_t(2)); }));
return undefined;
}
}
(void)f6069();
return undefined;
}
// back 1385
Value w6290(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43715 = c.fn->held_()[0];  Value p_43907 = c[0]; Value S37_43908 = c[1]; Value D9_43909 = c[2]; 
Value x_43910 = get(p_43907, NM(7), SITE(57924));
(void)({ const Value t89056 = p_43907; ({ const Value t89057[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5237), TX(5277), Value(1.4)}; invoke(t89056, NM(278), SITE(57925), t89057, uint32_t(5)); }); });
(void)({ const Value t89058 = p_43907; ({ const Value t89059[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t89060 = p_43907; ({ const Value t89061[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5278), TX(5279), TX(5280), TX(5281), TX(5282)}; invoke(t89060, NM(1062), SITE(57926), t89061, uint32_t(9)); }); })}; invoke(t89058, NM(82), SITE(57927), t89059, uint32_t(6)); }); });
(void)({ const Value t89062 = x_43910; invoke(t89062, NM(31), SITE(57928), nullptr, uint32_t(0)); });
(void)({ const Value t89063 = x_43910; invoke(t89063, NM(290), SITE(57929), nullptr, uint32_t(0)); });
{ double i_43911 = 0.0;
for (; (i_43911 < 78.0); (i_43911 = (i_43911 + 1.0))) {
(void)({ const Value t89065 = p_43907; ({ const Value t89066[] = {(truthy(Jmod(i_43911, 3.0)) ? TX(5283) : TX(5284)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_43911 * 2.0))), Value(160.0), Value(((-72.0) + (i_43911 * 2.0)))}; invoke(t89065, NM(48), SITE(57930), t89066, uint32_t(6)); }); });
} }
(void)({ const Value t89067 = x_43910; invoke(t89067, NM(38), SITE(57931), nullptr, uint32_t(0)); });
(void)({ const Value t89068 = p_43907; ({ const Value t89069[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5185)}; invoke(t89068, NM(231), SITE(57932), t89069, uint32_t(4)); }); });
(void)({ const Value t89070 = p_43907; ({ const Value t89071[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5285)}; invoke(t89070, NM(47), SITE(57933), t89071, uint32_t(5)); }); });
(void)({ const Value t89072 = p_43907; ({ const Value t89073[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5237), TX(4548)}; invoke(t89072, NM(683), SITE(57934), t89073, uint32_t(5)); }); });
(void)({ const Value t89074 = p_43907; ({ const Value t89075[] = {S37_43908, get(S37_43908, NM(1097), SITE(57935)), get(S37_43908, NM(288), SITE(57936)), Value(73.5), Value(3.4), TX(5286)}; invoke(t89074, NM(901), SITE(57937), t89075, uint32_t(6)); }); });
(void)({ const Value t89076 = p_43907; ({ const Value t89077[] = {S37_43908, Value(75.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5287), TX(5287), TX(5288)})})}; invoke(t89076, NM(2509), SITE(57938), t89077, uint32_t(3)); }); });
(void)({ const Value t89078 = p_43907; ({ const Value t89079[] = {S37_43908, Value(53.0), Value(13.5), TX(5287), made(SHAPE(1112), {ITAL_43715, TX(5289)})}; invoke(t89078, NM(2510), SITE(57939), t89079, uint32_t(5)); }); });
(void)({ const Value t89080 = p_43907; ({ const Value t89081[] = {add(TX(5290), get(S37_43908, NM(2511), SITE(57940))), Value(0.0), Value(18.0), Value(7.6), TX(5291)}; invoke(t89080, NM(596), SITE(57941), t89081, uint32_t(5)); }); });
(void)({ const Value t89082 = listed({TX(5247), TX(5249), TX(5292), TX(5246), TX(5129), TX(5250)}); ({ const Value t89083[] = {Value(function(w6291, "", 2, {p_43907, self}, 2))}; invoke(t89082, NM(21), SITE(57942), t89083, uint32_t(1)); }); });
(void)({ const Value t89084 = p_43907; ({ const Value t89085[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5185), TX(5293), Value(1.4)}; invoke(t89084, NM(269), SITE(57943), t89085, uint32_t(8)); }); });
{ double i_43914 = 0.0;
for (; (i_43914 < 9.0); (i_43914 = (i_43914 + 1.0))) {
if (((i_43914 < 3.0) || (i_43914 > 5.0))) {
{
double q2_43915 = ((-140.0) + (i_43914 * 35.0));
(void)({ const Value t89087 = p_43907; ({ const Value t89088[] = {Value(q2_43915), Value(64.0), Value(5.4), ({ const Value t89089 = p_43907; ({ const Value t89090[] = {Value(q2_43915), Value(64.0), Value(6.0)}; invoke(t89089, NM(1699), SITE(57944), t89090, uint32_t(3)); }); })}; invoke(t89087, NM(231), SITE(57945), t89088, uint32_t(4)); }); });
(void)({ const Value t89091 = p_43907; ({ const Value t89092[] = {TX(2721), Value(2.8), Value(q2_43915), Value(64.0), Value(q2_43915), Value((55.0 + (double(i32(i_43914) & i32(1.0)) * 18.0)))}; invoke(t89091, NM(48), SITE(57946), t89092, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 1408
Value w6292(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value oilT2_43702 = c.fn->held_()[3]; const Value volt2_43706 = c.fn->held_()[4]; const Value num22_43707 = c.fn->held_()[5]; const Value ITAL_43715 = c.fn->held_()[6];  Value p_43916 = c[0]; Value S37_43917 = c[1]; Value D9_43918 = c[2]; Value v_43919 = c[3]; 
Value t_43920 = get(v_43919, NM(122), SITE(57949));
(void)({ const Value t89101 = listed({({ const Value t89095[] = {t_43920}; call(water5_43703, undefined, t89095, uint32_t(1)); }), ({ const Value t89096[] = {t_43920}; call(oilP2_43701, undefined, t89096, uint32_t(1)); }), ({ const Value t89097[] = {t_43920, D9_43918}; call(fuel2_43704, undefined, t89097, uint32_t(2)); }), ({ const Value t89098[] = {t_43920}; call(oilT2_43702, undefined, t89098, uint32_t(1)); }), ({ const Value t89099[] = {t_43920}; call(volt2_43706, undefined, t89099, uint32_t(1)); }), Value((num(({ const Value t89100[] = {t_43920}; call(volt2_43706, undefined, t89100, uint32_t(1)); })) * 0.8))}); ({ const Value t89102[] = {Value(function(w6293, "", 2, {p_43916, self}, 2))}; invoke(t89101, NM(21), SITE(57950), t89102, uint32_t(1)); }); });
(void)({ const Value t89103[] = {p_43916, get(v_43919, NM(899), SITE(57951)), Value(122.0), Value(9.0), Value(24.0), TX(5287), Value(60.0)}; call(num22_43707, undefined, t89103, uint32_t(7)); });
(void)({ const Value t89104 = p_43916; ({ const Value t89105[] = {get(v_43919, NM(2517), SITE(57952)), Value(122.0), Value(26.0), Value(7.8), TX(5291), made(SHAPE(1115), {Value(60.0)})}; invoke(t89104, NM(37), SITE(57953), t89105, uint32_t(6)); }); });
(void)({ const Value t89106 = p_43916; ({ const Value t89107[] = {get(v_43919, NM(35), SITE(57954)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t89108 = v_43919; ({ const Value t89109[] = {TX(5287), TX(5294)}; invoke(t89108, NM(239), SITE(57955), t89109, uint32_t(2)); }); }), ({ Obj* t89110 = object(2); copyInto(t89110, ITAL_43715); t89110->put(NM(2461), Value(24.0)); Value{t89110}; })}; invoke(t89106, NM(2508), SITE(57956), t89107, uint32_t(6)); }); });
(void)({ const Value t89111 = p_43916; ({ const Value t89112[] = {Value(0.0), Value((-8.0)), ({ const Value t89113 = p_43916; ({ const Value t89114[] = {S37_43917, get(v_43919, NM(0), SITE(57957))}; invoke(t89113, NM(1385), SITE(57958), t89114, uint32_t(2)); }); }), TX(5178), Value(69.0), Value(5.0), TX(5295), Value(14.0)}; invoke(t89111, NM(552), SITE(57959), t89112, uint32_t(8)); }); });
(void)({ const Value t89115 = p_43916; ({ const Value t89116[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1710)}; invoke(t89115, NM(231), SITE(57960), t89116, uint32_t(4)); }); });
(void)({ const Value t89117 = p_43916; ({ const Value t89118[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5296)}; invoke(t89117, NM(47), SITE(57961), t89118, uint32_t(5)); }); });
return undefined;
}
// constructor 3897
Value w6457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_45072 = c[0]; Value k_45073 = c[1]; 
(void)({ const Value t91905 = x_45072; set(self, NM(7), t91905, SITE(59573)); t91905; });
(void)({ const Value t91906 = k_45073; set(self, NM(135), t91906, SITE(59574)); t91906; });
return self;
}
// back 4630
Value w6550(const Call& c) { Globals& G = *now_; (void)c;     Value p_45597 = c[0]; Value S37_45598 = c[1]; 
(void)({ const Value t92908 = p_45597; ({ const Value t92909[] = {Value(0.0), Value(0.0), Value(100.0), TX(5821)}; invoke(t92908, NM(231), SITE(60252), t92909, uint32_t(4)); }); });
(void)({ const Value t92910 = p_45597; ({ const Value t92911[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t92912 = p_45597; ({ const Value t92913[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5185), TX(5285), TX(5596)}; invoke(t92912, NM(1062), SITE(60253), t92913, uint32_t(7)); }); })}; invoke(t92910, NM(231), SITE(60254), t92911, uint32_t(4)); }); });
{ double i_45599 = 0.0;
for (; (i_45599 < 4.0); (i_45599 = (i_45599 + 1.0))) {
(void)({ const Value t92915 = p_45597; ({ const Value t92916[] = {Value(0.0), Value((i_45599 * 0.4)), Value((96.0 - (i_45599 * 2.7))), Value(1.0), glue({TX(1530), Value((0.04 + (i_45599 * 0.02))), TX(21)})}; invoke(t92915, NM(47), SITE(60255), t92916, uint32_t(5)); }); });
} }
(void)({ const Value t92917 = p_45597; ({ const Value t92918[] = {Value(0.0), Value(1.0), Value(87.5), TX(5168)}; invoke(t92917, NM(231), SITE(60256), t92918, uint32_t(4)); }); });
(void)({ const Value t92919 = p_45597; ({ const Value t92920[] = {Value(0.0), Value(1.0), Value(85.5), TX(5822), TX(5823)}; invoke(t92919, NM(683), SITE(60257), t92920, uint32_t(5)); }); });
(void)({ const Value t92921 = p_45597; ({ const Value t92922[] = {S37_45598, get(S37_45598, NM(1097), SITE(60258)), get(S37_45598, NM(288), SITE(60259)), Value(81.5), Value(8.0), TX(5824)}; invoke(t92921, NM(901), SITE(60260), t92922, uint32_t(6)); }); });
(void)({ const Value t92923 = p_45597; ({ const Value t92924[] = {S37_45598, Value(84.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5825), TX(5825), TX(5826)})})}; invoke(t92923, NM(2509), SITE(60261), t92924, uint32_t(3)); }); });
(void)({ const Value t92925 = p_45597; ({ const Value t92926[] = {S37_45598, Value(61.0), Value(12.5), TX(5825), made(SHAPE(1112), {({ Obj* t92927 = object(2); copyInto(t92927, G.WIDE_130); t92927->put(NM(122), Value(0.17)); Value{t92927}; }), TX(5827)})}; invoke(t92925, NM(2510), SITE(60262), t92926, uint32_t(5)); }); });
(void)({ const Value t92928 = p_45597; ({ const Value t92929[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5825), ({ const Value t92930[] = {Value(188.0)}; call(G.clk_99, undefined, t92930, uint32_t(1)); }), ({ const Value t92931[] = {Value(442.0)}; call(G.clk_99, undefined, t92931, uint32_t(1)); })}; invoke(t92928, NM(47), SITE(60263), t92929, uint32_t(7)); }); });
(void)({ const Value t92932 = p_45597; ({ const Value t92933[] = {TX(5173), Value(26.0), Value((-13.0)), Value(8.0), TX(5825), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t92932, NM(596), SITE(60264), t92933, uint32_t(6)); }); });
(void)({ const Value t92934 = p_45597; ({ const Value t92935[] = {add(TX(5175), get(S37_45598, NM(2511), SITE(60265))), Value(26.0), Value((-3.0)), Value(7.0), TX(5825), made(SHAPE(1155), {TX(5618), Value(700.0), Value(26.0)})}; invoke(t92934, NM(596), SITE(60266), t92935, uint32_t(6)); }); });
(void)({ const Value t92936 = p_45597; ({ const Value t92937[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5828), TX(5825), Value(1.6)}; invoke(t92936, NM(278), SITE(60267), t92937, uint32_t(5)); }); });
(void)({ const Value t92938 = p_45597; ({ const Value t92939[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5825), TX(5829)}; invoke(t92938, NM(82), SITE(60268), t92939, uint32_t(7)); }); });
return undefined;
}
// live 5738
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46073 = c[0]; Value S37_46074 = c[1]; Value D9_46075 = c[2]; Value v_46076 = c[3]; 
(void)({ const Value t94587[] = {Value(34.0), Value(function(w6637, "", 2, {v_46076, S37_46074, p_46073, self}, 2))}; call(G.rowOf_137, undefined, t94587, uint32_t(2)); });
double k_46077 = (truthy(get(v_46076, NM(210), SITE(61305))) ? 1.0 : (truthy(get(v_46076, NM(101), SITE(61304))) ? ({ Value t94588 = get(v_46076, NM(1830), SITE(61301)); (num(t94588) / num(get(get(D9_46075, NM(930), SITE(61302)), NM(2311), SITE(61303)))); }) : 0.0));
(void)({ const Value t94589[] = {Value(20.0), Value(function(w6638, "", 2, {Value(k_46077), p_46073, self}, 2))}; call(G.rowOf_137, undefined, t94589, uint32_t(2)); });
(void)({ const Value t94590 = p_46073; ({ const Value t94591[] = {get(v_46076, NM(899), SITE(61306)), Value(38.0), Value(30.0), Value(29.0), TX(6151), TX(6149), made(SHAPE(1145), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t94590, NM(2516), SITE(61307), t94591, uint32_t(7)); }); });
(void)({ const Value t94592 = p_46073; ({ const Value t94593[] = {get(v_46076, NM(2517), SITE(61308)), Value(32.0), Value(55.0), Value(9.0), TX(6147)}; invoke(t94592, NM(37), SITE(61309), t94593, uint32_t(5)); }); });
(void)({ const Value t94594 = p_46073; ({ const Value t94595[] = {get(v_46076, NM(35), SITE(61310)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t94596 = v_46076; ({ const Value t94597[] = {TX(6151), TX(6152)}; invoke(t94596, NM(239), SITE(61311), t94597, uint32_t(2)); }); }), TX(6149), made(SHAPE(1180), {Value(0.2)})}; invoke(t94594, NM(2516), SITE(61312), t94595, uint32_t(7)); }); });
return undefined;
}
// unit 6454
Value w6717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(115), SITE(61982));
}
// draw 6517
Value w6725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46452 = c[0]; Value o_46453 = c[1]; Value dt_46454 = c[2]; 
if (truthy(({ const Value t95671 = get(self, NM(930), SITE(62079)); !truthy(t95671) ? t95671 : Value((({ Value t95669 = get(self, NM(329), SITE(62080)); !equal(t95669, get(self, NM(565), SITE(62081))); }) || ({ Value t95670 = get(self, NM(2544), SITE(62082)); !equal(t95670, get(self, NM(107), SITE(62083))); }))); }))) {
(void)({ const Value t95672 = self; ({ const Value t95673[] = {get(self, NM(930), SITE(62084)), get(self, NM(2543), SITE(62085))}; invoke(t95672, NM(2315), SITE(62086), t95673, uint32_t(2)); }); });
}
Value x_46455 = ({ const Value t95674 = get(self, NM(77), SITE(62087)); invoke(t95674, NM(1188), SITE(62088), nullptr, uint32_t(0)); });
{
bool on14_46490 = !!truthy(get(t_46452, NM(1394), SITE(62089)));
if ((on14_46490 && !truthy(get(self, NM(101), SITE(62090))))) {
(void)({ const double t95675 = 1.5; set(self, NM(608), Value(t95675), SITE(62091)); t95675; });
}
(void)({ const bool t95676 = on14_46490; set(self, NM(101), Value(t95676), SITE(62092)); t95676; });
if (less(get(self, NM(608), SITE(62093)), Value(0.0), 1)) {
(void)({ const Value t95677 = self; const Value t95679 = get(t95677, NM(608), SITE(62094)); const double t95680 = (num(t95679) - num(dt_46454)); set(t95677, NM(608), Value(t95680), SITE(62095)); t95680; });
}
}
if ((!truthy(x_46455) || !truthy(get(self, NM(930), SITE(62096))))) {
return undefined;
}
Value D9_46456 = get(self, NM(217), SITE(62097)); Value S37_46457 = get(self, NM(601), SITE(62098)); Value red_46458 = get(S37_46457, NM(1097), SITE(62099)); Value want_46459 = ({ const Value t95681 = get(o_46453, NM(22), SITE(62100)); truthy(t95681) ? t95681 : TX(1351); }); bool help_46460 = (!equal(get(o_46453, NM(271), SITE(62101)), Value(false)) && !equal(want_46459, TX(3235))); Value kind3_46461 = (!help_46460 ? TX(3235) : (equal(want_46459, TX(1351)) ? get(D9_46456, NM(94), SITE(62102)) : want_46459)); bool row7_46462 = (!equal(kind3_46461, TX(3235)) && !equal(kind3_46461, TX(1422))); Value best2_46463 = (less(get(t_46452, NM(2393), SITE(62104)), Value(0.0), 1) ? get(t_46452, NM(2393), SITE(62103)) : Value((num(red_46458) * 0.985)));
Value quiet4_46464 = get(self, NM(2103), SITE(62105));
if (((((!equal(get(self, NM(1380), SITE(62106)), Value(row7_46462)) || ({ Value t95682 = get(self, NM(1200), SITE(62107)); !equal(t95682, get(self, NM(30), SITE(62108))); })) || !equal(get(self, NM(2377), SITE(62109)), quiet4_46464)) || ({ Value t95683 = get(self, NM(187), SITE(62110)); !equal(t95683, (truthy(get(G.EYE_75, NM(1784), SITE(62112))) ? get(G.HUD_63, NM(187), SITE(62111)) : call(G.eights_70, undefined, nullptr, uint32_t(0)))); })) || ({ Value t95685 = get(self, NM(2340), SITE(62113)); !equal(t95685, ({ Value t95684 = get(G.U_21, NM(1019), SITE(62114)); add(t95684, get(G.U_21, NM(115), SITE(62115))); })); }))) {
{
(void)({ const Value t95687 = ({ Value t95686 = get(G.U_21, NM(1019), SITE(62116)); add(t95686, get(G.U_21, NM(115), SITE(62117))); }); set(self, NM(2340), t95687, SITE(62118)); t95687; });
(void)({ const bool t95688 = row7_46462; set(self, NM(1380), Value(t95688), SITE(62119)); t95688; });
(void)({ const Value t95689 = get(self, NM(30), SITE(62120)); set(self, NM(1200), t95689, SITE(62121)); t95689; });
(void)({ const Value t95690 = quiet4_46464; set(self, NM(2377), t95690, SITE(62122)); t95690; });
(void)({ const Value t95691 = (truthy(get(G.EYE_75, NM(1784), SITE(62124))) ? get(G.HUD_63, NM(187), SITE(62123)) : call(G.eights_70, undefined, nullptr, uint32_t(0))); set(self, NM(187), t95691, SITE(62125)); t95691; });
(void)({ const bool t95692 = true; set(get(self, NM(77), SITE(62126)), NM(2361), Value(t95692), SITE(62127)); t95692; });
}
}
Value L3_46465 = ({ const Value t95693 = self; ({ const Value t95694[] = {Value(row7_46462)}; invoke(t95693, NM(929), SITE(62128), t95694, uint32_t(1)); }); }); bool on13_46466 = !!truthy(get(t_46452, NM(1394), SITE(62129)));
Value A3_46467 = get(o_46453, NM(257), SITE(62130)); double dusk4_46468 = (truthy(A3_46467) ? (1.0 - num(({ const Value t95695 = global(NM(14), SITE(62131)); ({ Arr* t95696 = array(1); spread(t95696, get(A3_46467, NM(490), SITE(62132))); const Value t95696r = invoke(t95695, NM(288), SITE(62133), t95696->a, uint32_t(t95696->n)); keep(t95696); t95696r; }); }))) : 0.0); bool night11_46469 = (dusk4_46468 > 0.02); double shine3_46470 = (night11_46469 ? ({ Value t95699 = ({ const Value t95697[] = {get(A3_46467, NM(101), SITE(62134))}; call(G.clamp2_98, undefined, t95697, uint32_t(1)); }); (num(t95699) * num(({ const Value t95698[] = {Value(((dusk4_46468 - 0.12) / 0.4))}; call(G.clamp2_98, undefined, t95698, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t95708 = get(get(self, NM(77), SITE(62135)), NM(2361), SITE(62136)); truthy(t95708) ? t95708 : Value(({ Value t95707 = get(self, NM(2547), SITE(62137)); !equal(t95707, ({ Value t95706 = add(({ Value t95701; t95701 = ({ const Value t95702 = A3_46467; if (t95702.none()) goto L95700; get(t95702, NM(115), SITE(62138)); }); L95700: t95701; }), TX(488)); add(t95706, ({ Value t95704; t95704 = ({ const Value t95705 = A3_46467; if (t95705.none()) goto L95703; get(t95705, NM(181), SITE(62139)); }); L95703: t95704; })); })); })); }))) {
{
(void)({ const bool t95709 = false; set(self, NM(2548), Value(t95709), SITE(62140)); t95709; });
(void)({ const Value t95717 = ({ Value t95716 = add(({ Value t95711; t95711 = ({ const Value t95712 = A3_46467; if (t95712.none()) goto L95710; get(t95712, NM(115), SITE(62141)); }); L95710: t95711; }), TX(488)); add(t95716, ({ Value t95714; t95714 = ({ const Value t95715 = A3_46467; if (t95715.none()) goto L95713; get(t95715, NM(181), SITE(62142)); }); L95713: t95714; })); }); set(self, NM(2547), t95717, SITE(62143)); t95717; });
}
}
(void)({ const Value t95718 = get(self, NM(77), SITE(62144)); ({ const Value t95719[] = {Value(function(w6726, "", 1, {L3_46465, quiet4_46464, D9_46456, S37_46457, self}, 2))}; invoke(t95718, NM(2469), SITE(62145), t95719, uint32_t(1)); }); });
double air_46471 = num((night11_46469 ? ({ const Value t95720 = global(NM(14), SITE(62146)); ({ Arr* t95721 = array(1); spread(t95721, get(A3_46467, NM(490), SITE(62147))); const Value t95721r = invoke(t95720, NM(288), SITE(62148), t95721->a, uint32_t(t95721->n)); keep(t95721); t95721r; }); }) : Value(1.0))); Value self2_46472 = (truthy(({ const bool t95724 = on13_46466; !t95724 ? Value(t95724) : ({ const Value t95723 = get(D9_46456, NM(1955), SITE(62150)); truthy(t95723) ? t95723 : get(D9_46456, NM(2536), SITE(62151)); }); })) ? (truthy(get(D9_46456, NM(1955), SITE(62149))) ? ({ const Value t95722[] = {Value(0.5), Value(0.9), Value(shine3_46470)}; call(G.mix_100, undefined, t95722, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_46473 = Jmax(air_46471, num(self2_46472)); Value last4_46474 = (night11_46469 ? ({ const Value t95725[] = {Value(unlit2_46473), Value(1.0), Value((truthy(get(D9_46456, NM(1955), SITE(62152))) ? 0.0 : shine3_46470))}; call(G.mix_100, undefined, t95725, uint32_t(3)); }) : Value(1.0)); double first3_46475 = ((night11_46469 && !truthy(get(D9_46456, NM(1955), SITE(62153)))) ? Jmin(1.0, (num(({ const Value t95726[] = {Value(unlit2_46473), Value(Jmax(air_46471, 0.02)), Value(shine3_46470)}; call(G.mix_100, undefined, t95726, uint32_t(3)); })) / num(last4_46474))) : 1.0);
Value dim12_46476 = Value(function(w6728, "dim12", 1, {A3_46467, x_46455, self}, 2));
if (night11_46469) {
{
(void)({ const Value t95727[] = {Value(first3_46475)}; call(dim12_46476, undefined, t95727, uint32_t(1)); });
if (((shine3_46470 > 0.01) && !truthy(get(D9_46456, NM(1955), SITE(62154))))) {
(void)({ const Value t95728 = self; ({ const Value t95729[] = {x_46455, D9_46456, S37_46457, L3_46465, get(A3_46467, NM(115), SITE(62155)), Value(shine3_46470), get(A3_46467, NM(181), SITE(62156))}; invoke(t95728, NM(239), SITE(62157), t95729, uint32_t(7)); }); });
}
}
}
double sw_46477 = (less(get(self, NM(608), SITE(62159)), Value(0.3), 1) ? std::sin(({ Value t95731 = ({ const Value t95730[] = {Value(((1.5 - num(get(self, NM(608), SITE(62158)))) / 1.2))}; call(G.clamp2_98, undefined, t95730, uint32_t(1)); }); (num(t95731) * G.PI_96); })) : 0.0); double aim2_46478 = ({ Value t95733 = ({ const Value t95732 = get(t_46452, NM(0), SITE(62160)); truthy(t95732) ? t95732 : Value(0.0); }); Jmax(num(t95733), (sw_46477 * num(get(S37_46457, NM(288), SITE(62161))))); }); bool test_46479 = (on13_46466 && less(get(self, NM(608), SITE(62162)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_46456, NM(2504), SITE(62163)))), TX(1754))) {
{
if (({ Value t95738 = ({ const Value t95734 = self; const Value t95736 = get(t95734, NM(1999), SITE(62164)); const Value t95737 = add(t95736, dt_46454); set(t95734, NM(1999), t95737, SITE(62165)); t95737; }); less(t95738, Value(((1.0 / num(get(D9_46456, NM(2504), SITE(62166)))) - 0.002)), 3); })) {
{
(void)({ const double t95739 = 0.0; set(self, NM(1999), Value(t95739), SITE(62167)); t95739; });
(void)({ const double t95740 = aim2_46478; set(self, NM(1444), Value(t95740), SITE(62168)); t95740; });
}
}
(void)({ const Value t95741 = get(self, NM(1444), SITE(62169)); set(self, NM(115), t95741, SITE(62170)); t95741; });
}
} else {
if (less(dt_46454, Value(0.12), 1)) {
{
(void)({ const double t95742 = aim2_46478; set(self, NM(115), Value(t95742), SITE(62171)); t95742; });
(void)({ const double t95743 = 0.0; set(self, NM(2542), Value(t95743), SITE(62172)); t95743; });
}
} else {
{
const Value t95746 = listOf(({ const Value t95745 = ({ Value t95744 = G.MOVE_139; element(t95744, get(D9_46456, NM(2504), SITE(62173))); }); truthy(t95745) ? t95745 : get(G.MOVE_139, NM(414), SITE(62174)); })); Value q2_46498 = element(t95746, 0.0); Value z_46499 = element(t95746, 1.0); Value wob_46500 = element(t95746, 2.0); double m3_46501 = std::ceil((num(dt_46454) / 0.006)); double e_46502 = (num(dt_46454) / m3_46501);
{ double i_46503 = 0.0;
for (; (i_46503 < m3_46501); (i_46503 = (i_46503 + 1.0))) {
{
(void)({ const Value t95748 = self; const Value t95750 = get(t95748, NM(2542), SITE(62175)); const Value t95751 = add(t95750, Value((({ double t95754 = ({ double t95752 = (num(q2_46498) * num(q2_46498)); (t95752 * (aim2_46478 - num(get(self, NM(115), SITE(62176))))); }); (t95754 - ({ double t95753 = ((2.0 * num(z_46499)) * num(q2_46498)); (t95753 * num(get(self, NM(2542), SITE(62177)))); })); }) * e_46502))); set(t95748, NM(2542), t95751, SITE(62178)); t95751; });
(void)({ const Value t95755 = self; const Value t95757 = get(t95755, NM(115), SITE(62179)); const Value t95758 = add(t95757, Value((num(get(self, NM(2542), SITE(62180))) * e_46502))); set(t95755, NM(115), t95758, SITE(62181)); t95758; });
}
} }
if (!(std::fabs(num(get(self, NM(115), SITE(62182)))) < 1000000.0)) {
{
(void)({ const double t95759 = aim2_46478; set(self, NM(115), Value(t95759), SITE(62183)); t95759; });
(void)({ const double t95760 = 0.0; set(self, NM(2542), Value(t95760), SITE(62184)); t95760; });
}
}
(void)({ const Value t95762 = add(({ const Value t95761 = get(self, NM(1136), SITE(62185)); truthy(t95761) ? t95761 : Value(0.0); }), dt_46454); set(self, NM(1136), t95762, SITE(62186)); t95762; });
(void)({ const double t95768 = (truthy(({ const Value t95767 = wob_46500; !truthy(t95767) ? t95767 : get(t_46452, NM(2322), SITE(62191)); })) ? ({ double t95766 = ({ double t95764 = ((num(wob_46500) * num(get(S37_46457, NM(288), SITE(62187)))) * 0.0028); (t95764 * ({ double t95763 = std::sin((num(get(self, NM(1136), SITE(62188))) * 41.0)); (t95763 + std::sin((num(get(self, NM(1136), SITE(62189))) * 67.0))); })); }); (t95766 * num(({ const Value t95765[] = {Value((1.4 - ((aim2_46478 / num(get(S37_46457, NM(1097), SITE(62190)))) * 1.6)))}; call(G.clamp2_98, undefined, t95765, uint32_t(1)); }))); }) : 0.0); set(self, NM(2549), Value(t95768), SITE(62192)); t95768; });
}
}
}
double rpm_46480 = Jmax(0.0, num(({ Value t95770 = get(self, NM(115), SITE(62193)); add(t95770, ({ const Value t95769 = get(self, NM(2549), SITE(62194)); truthy(t95769) ? t95769 : Value(0.0); })); })));
if (less(Value(rpm_46480), get(self, NM(420), SITE(62195)), 1)) {
{
(void)({ const double t95771 = rpm_46480; set(self, NM(420), Value(t95771), SITE(62196)); t95771; });
(void)({ const double t95772 = 1.4; set(self, NM(2541), Value(t95772), SITE(62197)); t95772; });
}
} else {
if ((({ const Value t95773 = self; const Value t95775 = get(t95773, NM(2541), SITE(62198)); const double t95776 = (num(t95775) - num(dt_46454)); set(t95773, NM(2541), Value(t95776), SITE(62199)); t95776; }) < 0.0)) {
(void)({ const Value t95777 = self; const Value t95779 = get(t95777, NM(420), SITE(62200)); const Value t95780 = add(t95779, Value(({ double t95781 = (rpm_46480 - num(get(self, NM(420), SITE(62201)))); (t95781 * Jmin(1.0, (num(dt_46454) * 3.0))); }))); set(t95777, NM(420), t95780, SITE(62202)); t95780; });
}
}
(void)({ const Value t95782 = self; const Value t95784 = get(t95782, NM(363), SITE(62203)); const Value t95785 = add(t95784, Value(((({ double t95787 = Jmin(((num(({ const Value t95786 = get(t_46452, NM(0), SITE(62204)); truthy(t95786) ? t95786 : Value(0.0); })) / 60.0) * num(dt_46454)), 0.4); (t95787 * G.TAU2_97); }) / 40.0) * 6.0))); set(t95782, NM(363), t95785, SITE(62205)); t95785; });
(void)({ const Value t95788 = self; const Value t95790 = get(t95788, NM(835), SITE(62206)); const Value t95791 = add(t95790, dt_46454); set(t95788, NM(835), t95791, SITE(62207)); t95791; });
bool flash4_46481 = (Jmod(double(i32((num(get(self, NM(835), SITE(62208))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_46482 = ({ const Value t95792 = get(get(self, NM(930), SITE(62209)), NM(927), SITE(62210)); !truthy(t95792) ? t95792 : Value(equal(get(t_46452, NM(35), SITE(62211)), Value((-1.0)))); }); Value dark5_46483 = ({ const bool t95794 = !on13_46466; !t95794 ? Value(t95794) : ({ const Value t95793 = get(D9_46456, NM(2536), SITE(62212)); truthy(t95793) ? t95793 : get(D9_46456, NM(1955), SITE(62213)); }); });
Value gear_46484 = (equal(get(t_46452, NM(35), SITE(62218)), Value((-1.0))) ? (truthy(get(get(self, NM(930), SITE(62214)), NM(927), SITE(62215))) ? TX(1440) : TX(16)) : (!truthy(get(t_46452, NM(35), SITE(62217))) ? TX(17) : Value(toStr(get(t_46452, NM(35), SITE(62216)))))); double speed_46485 = (truthy(prop2_46482) ? (Jround((num(({ const Value t95795 = get(self, NM(760), SITE(62219)); ({ const Value t95796[] = {TX(1752), ({ const Value t95797 = get(t_46452, NM(0), SITE(62220)); truthy(t95797) ? t95797 : Value(0.0); }), get(S37_46457, NM(288), SITE(62221)), Value(0.0)}; invoke(t95795, NM(53), SITE(62222), t95796, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t95798 = get(self, NM(760), SITE(62223)); ({ const Value t95799[] = {TX(1609), Value(({ Value t95801 = ({ const Value t95800 = get(t_46452, NM(1830), SITE(62224)); truthy(t95800) ? t95800 : Value(0.0); }); (num(t95801) * num(get(G.U_21, NM(135), SITE(62225)))); })), Value(300.0), Value(0.0)}; invoke(t95798, NM(53), SITE(62226), t95799, uint32_t(4)); }); })))));
Value Q2_46486 = ({ const Value t95803 = self; Value t95802 = get(t95803, NM(554), SITE(62227)); if (!truthy(t95802)) { t95802 = Value(object()); set(t95803, NM(554), t95802, SITE(62228)); } t95802; });
for (Walk t95804(listed({listed({TX(5072), Value(0.0), Value(9.0)}), listed({TX(5070), Value(20.0), Value(5.0)}), listed({TX(5074), Value(20.0), Value(5.0)}), listed({TX(5065), Value(0.0), Value(4.0)}), listed({TX(1211), Value(0.0), Value(22.0)}), listed({TX(4902), Value((-1.0)), Value(22.0)})})); t95804.next();) { const Value t95805 = listOf(t95804.now()); Value k0_46504 = element(t95805, 0.0); Value rest5_46505 = element(t95805, 1.0); Value q2_46506 = element(t95805, 2.0);
{
Value to_46507 = (on13_46466 ? ({ const Value t95806 = element(t_46452, k0_46504); !t95806.none() ? t95806 : rest5_46505; }) : rest5_46505);
(void)({ const Value t95810 = (({ Value t95809 = element(Q2_46486, k0_46504); equal(t95809, ({ 0.0; undefined; })); }) ? to_46507 : ({ Value t95808 = element(Q2_46486, k0_46504); add(t95808, Value(({ double t95807 = (num(to_46507) - num(element(Q2_46486, k0_46504))); (t95807 * Jmin(1.0, (num(dt_46454) * num(q2_46506)))); }))); })); put(Q2_46486, k0_46504, t95810); t95810; });
}
}
Value v_46487 = made(SHAPE(1193), {({ Obj* t95811 = object(3); copyInto(t95811, t_46452); copyInto(t95811, Q2_46486); t95811->put(NM(547), (on13_46466 ? ({ const Value t95812 = get(t_46452, NM(547), SITE(62229)); truthy(t95812) ? t95812 : Value(0.0); }) : Value(0.0))); Value{t95811}; }), dt_46454, Value(on13_46466), Value((test_46479 && !!truthy(get(D9_46456, NM(2536), SITE(62230))))), Value(rpm_46480), Value((rpm_46480 > (num(red_46458) * 1.005))), Value(std::fabs(num(({ const Value t95813 = get(t_46452, NM(1830), SITE(62231)); truthy(t95813) ? t95813 : Value(0.0); })))), (truthy(({ const Value t95815 = dark5_46483; truthy(t95815) ? t95815 : quiet4_46464; })) ? TX(2) : (truthy(({ const bool t95814 = test_46479; !t95814 ? Value(t95814) : get(D9_46456, NM(2536), SITE(62232)); })) ? TX(5144) : gear_46484)), (truthy(({ const Value t95817 = dark5_46483; truthy(t95817) ? t95817 : quiet4_46464; })) ? TX(2) : (truthy(({ const bool t95816 = test_46479; !t95816 ? Value(t95816) : get(D9_46456, NM(2536), SITE(62233)); })) ? TX(6312) : Value(speed_46485))), (truthy(quiet4_46464) ? TX(2) : (truthy(prop2_46482) ? TX(5084) : get(G.U_21, NM(115), SITE(62234)))), (truthy(dark5_46483) ? TX(2) : (truthy(({ const bool t95820 = test_46479; !t95820 ? Value(t95820) : get(D9_46456, NM(2536), SITE(62238)); })) ? TX(6313) : Value((Jround((num(({ const Value t95818 = get(self, NM(760), SITE(62235)); ({ const Value t95819[] = {TX(5103), Value(rpm_46480), get(S37_46457, NM(288), SITE(62236)), Value(0.0)}; invoke(t95818, NM(53), SITE(62237), t95819, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6730, "ink", 2, {t_46452}, 2)), Value(function(w6731, "lit", 1, {Value(on13_46466), Value(test_46479), Value(rpm_46480)}, 2)), Value(less(lengthOf(get(L3_46465, NM(2546), SITE(62239)), SITE(62240)), Value(1.0), 1)), Value((equal(kind3_46461, TX(1422)) && (test_46479 || (on13_46466 && ({ Value t95821 = get(t_46452, NM(0), SITE(62241)); less(t95821, Value((num(best2_46463) * 0.985)), 1); }))))), (equal(kind3_46461, TX(1422)) ? (test_46479 ? Value(1.0) : ({ const Value t95822[] = {Value((((num(get(t_46452, NM(0), SITE(62242))) / num(best2_46463)) - 0.8) / 0.185))}; call(G.clamp2_98, undefined, t95822, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t95823 = get(v_46487, NM(242), SITE(62243)); set(self, NM(242), t95823, SITE(62244)); t95823; });
Value lit6_46488 = ({ const Value t95824 = get(L3_46465, NM(2546), SITE(62245)); ({ const Value t95825[] = {Value(function(w6732, "", 0, {}, 2))}; invoke(t95824, NM(16), SITE(62246), t95825, uint32_t(1)); }); }); Value said_46489 = (((!truthy(quiet4_46464) && !equal(get(v_46487, NM(35), SITE(62249)), TX(2))) && ({ Value t95826 = Value(toStr(get(v_46487, NM(899), SITE(62250)))); !equal(t95826, Value(toStr(get(v_46487, NM(35), SITE(62251))))); })) ? made(SHAPE(1194), {Value(toStr(get(v_46487, NM(899), SITE(62247)))), Value(toStr(get(v_46487, NM(35), SITE(62248)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t95827 = self; ({ const Value t95828[] = {x_46455, L3_46465, Value(function(w6733, "", 2, {x_46455, quiet4_46464, D9_46456, S37_46457, t_46452, o_46453, Value(rpm_46480), Value(on13_46466), L3_46465, v_46487, Value(first3_46475), last4_46474, said_46489, lit6_46488, self}, 2))}; invoke(t95827, NM(964), SITE(62252), t95828, uint32_t(3)); }); });
if (truthy(said_46489)) {
(void)({ const Value t95829 = listed({Value(!truthy(get(said_46489, NM(2529), SITE(62253)))), Value(!truthy(get(said_46489, NM(2528), SITE(62254))))}); set(self, NM(2532), t95829, SITE(62255)); t95829; });
}
if (less(last4_46474, Value(0.995), 0)) {
{
(void)({ const Value t95830[] = {last4_46474}; call(dim12_46476, undefined, t95830, uint32_t(1)); });
if (truthy(({ const Value t95831 = lit6_46488; ({ const Value t95832[] = {Value(function(w6734, "", 1, {}, 2))}; invoke(t95831, NM(55), SITE(62256), t95832, uint32_t(1)); }); }))) {
(void)({ const Value t95833 = self; ({ const Value t95834[] = {x_46455, L3_46465, Value(function(w6735, "", 2, {last4_46474, x_46455, lit6_46488}, 2))}; invoke(t95833, NM(964), SITE(62257), t95834, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t95838 = ({ const Value t95837 = ({ const Value t95836 = ({ const Value t95835 = get(element(get(L3_46465, NM(2546), SITE(62258)), 0.0), NM(126), SITE(62259)); !truthy(t95835) ? t95835 : Value(!truthy(quiet4_46464)); }); !truthy(t95836) ? t95836 : Value(!equal(get(v_46487, NM(35), SITE(62260)), TX(2))); }); !truthy(t95837) ? t95837 : get(self, NM(2532), SITE(62261)); }); !truthy(t95838) ? t95838 : Value(!truthy(get(G.low_60, NM(2365), SITE(62262)))); }))) {
(void)({ const Value t95839 = self; ({ const Value t95840[] = {x_46455, L3_46465, v_46487}; invoke(t95839, NM(2550), SITE(62263), t95840, uint32_t(3)); }); });
}
if (truthy(({ const bool t95842 = row7_46462; t95842 ? Value(t95842) : ({ const bool t95841 = equal(kind3_46461, TX(1422)); !t95841 ? Value(t95841) : get(element(get(L3_46465, NM(2546), SITE(62264)), 0.0), NM(126), SITE(62265)); }); }))) {
(void)({ const Value t95843 = self; ({ const Value t95844[] = {x_46455, L3_46465, (row7_46462 ? kind3_46461 : TX(1334)), D9_46456, (test_46479 ? Value(1.0) : ({ const Value t95845[] = {Value((((num(get(t_46452, NM(0), SITE(62266))) / num(best2_46463)) - 0.74) / 0.245))}; call(G.clamp2_98, undefined, t95845, uint32_t(1)); })), Value((!test_46479 && ({ Value t95846 = get(t_46452, NM(0), SITE(62267)); less(t95846, Value((num(best2_46463) * 0.985)), 1); }))), Value(flash4_46481), Value(on13_46466)}; invoke(t95843, NM(72), SITE(62268), t95844, uint32_t(8)); }); });
}
(void)({ const Value t95849 = ({ const Value t95848 = ({ const Value t95847 = get(self, NM(762), SITE(62269)); truthy(t95847) ? t95847 : Value(less(get(G.EYE_75, NM(101), SITE(62270)), Value(0.5), 1)); }); truthy(t95848) ? t95848 : Value(less(get(G.HUD_63, NM(218), SITE(62271)), Value(0.0), 1)); }); set(self, NM(2473), t95849, SITE(62272)); t95849; });
if (truthy(get(self, NM(762), SITE(62273)))) {
(void)({ const Value t95850 = self; ({ const Value t95851[] = {x_46455, t_46452}; invoke(t95850, NM(464), SITE(62274), t95851, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(276), SITE(62275)))) {
{
if ((!truthy(get(self, NM(2473), SITE(62276))) || less(get(t_46452, NM(1840), SITE(62277)), Value(99.5), 0))) {
(void)({ const Value t95852 = self; ({ const Value t95853[] = {x_46455, Value(({ Value t95854 = get(L3_46465, NM(1058), SITE(62278)); (num(t95854) - num(get(L3_46465, NM(345), SITE(62279)))); })), get(L3_46465, NM(13), SITE(62280)), TX(5100), ({ const Value t95855 = get(t_46452, NM(1840), SITE(62281)); !t95855.none() ? t95855 : Value(100.0); }), Value(0.0)}; invoke(t95852, NM(2474), SITE(62282), t95853, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2473), SITE(62283))) || less(get(t_46452, NM(1847), SITE(62284)), Value(99.5), 0))) {
(void)({ const Value t95856 = self; ({ const Value t95857[] = {x_46455, ({ Value t95858 = get(L3_46465, NM(1058), SITE(62285)); add(t95858, get(L3_46465, NM(345), SITE(62286))); }), get(L3_46465, NM(13), SITE(62287)), TX(5101), ({ const Value t95859 = get(t_46452, NM(1847), SITE(62288)); !t95859.none() ? t95859 : Value(100.0); }), Value(1.0)}; invoke(t95856, NM(2474), SITE(62289), t95857, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t95860 = self; ({ const Value t95861[] = {x_46455, t_46452, L3_46465, Value(less(get(self, NM(608), SITE(62290)), Value(0.0), 1))}; invoke(t95860, NM(258), SITE(62291), t95861, uint32_t(4)); }); });
(void)({ const Value t95862 = self; ({ const Value t95863[] = {x_46455, t_46452, L3_46465}; invoke(t95862, NM(520), SITE(62292), t95863, uint32_t(3)); }); });
return undefined;
}
// marks 6694
Value w6738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46531 = c[0]; Value D9_46532 = c[1]; Value S37_46533 = c[2]; Value t_46534 = c[3]; Value o_46535 = c[4]; Value rpm_46536 = c[5]; Value on13_46537 = c[6]; Value rim4_46538 = c[7]; 
Value x_46539 = get(p_46531, NM(7), SITE(62397)); double size2_46540 = Jmax(6.4, (5.4 / num(get(p_46531, NM(135), SITE(62398)))));
if (truthy(({ const Value t95953 = ({ const Value t95951 = on13_46537; !truthy(t95951) ? t95951 : Value(({ Value t95950 = get(self, NM(420), SITE(62399)); less(t95950, Value((num(get(S37_46533, NM(1097), SITE(62400))) * 0.08)), 1); })); }); !truthy(t95953) ? t95953 : Value(({ double t95952 = (num(get(self, NM(420), SITE(62401))) - num(rpm_46536)); (t95952 > (num(get(S37_46533, NM(288), SITE(62402))) * 0.004)); })); }))) {
{
Value q2_46547 = f6739(Value(({ Value t95954 = get(self, NM(420), SITE(62403)); Jmin(num(t95954), num(get(S37_46533, NM(288), SITE(62404)))); })), D9_46532, S37_46533, rpm_46536, p_46531, rim4_46538, size2_46540);
if (truthy(q2_46547)) {
{
if (truthy(({ const Value t95955 = get(D9_46532, NM(2158), SITE(62405)); !truthy(t95955) ? t95955 : Value(!truthy(get(D9_46532, NM(1755), SITE(62406)))); }))) {
{
Value a2_46548 = ({ const Value t95956 = p_46531; ({ const Value t95957[] = {S37_46533, get(self, NM(420), SITE(62407))}; invoke(t95956, NM(1385), SITE(62408), t95957, uint32_t(2)); }); });
(void)({ const Value t95958 = p_46531; ({ const Value t95959[] = {get(S37_46533, NM(7), SITE(62409)), get(S37_46533, NM(8), SITE(62410)), a2_46548, TX(934), Value((num(get(S37_46533, NM(126), SITE(62411))) * 0.8)), Value(1.8), get(D9_46532, NM(2158), SITE(62412)), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t95958, NM(552), SITE(62413), t95959, uint32_t(9)); }); });
}
} else {
(void)({ const Value t95960 = p_46531; ({ const Value t95961[] = {({ const Value t95962 = get(D9_46532, NM(420), SITE(62414)); truthy(t95962) ? t95962 : TX(6318); }), Value(2.2), element(q2_46547, 0.0), element(q2_46547, 1.0), ({ Value t95963 = element(q2_46547, 0.0); add(t95963, Value((num(element(q2_46547, 2.0)) * size2_46540))); }), ({ Value t95964 = element(q2_46547, 1.0); add(t95964, Value((num(element(q2_46547, 3.0)) * size2_46540))); })}; invoke(t95960, NM(48), SITE(62415), t95961, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_46535, NM(271), SITE(62416)), Value(false)) && less(get(t_46534, NM(2393), SITE(62417)), Value(0.0), 1)) && ({ Value t95965 = get(t_46534, NM(2393), SITE(62418)); less(t95965, get(S37_46533, NM(288), SITE(62419)), 0); }))) {
{
Value q2_46549 = f6739(get(t_46534, NM(2393), SITE(62420)), D9_46532, S37_46533, rpm_46536, p_46531, rim4_46538, size2_46540);
if (truthy(q2_46549)) {
{
const Value t95966 = listOf(q2_46549); Value a2_46550 = element(t95966, 0.0); Value b_46551 = element(t95966, 1.0); Value c2_46552 = element(t95966, 2.0); Value s2_46553 = element(t95966, 3.0);
(void)({ const Value t95967 = x_46539; invoke(t95967, NM(159), SITE(62421), nullptr, uint32_t(0)); });
(void)({ const Value t95968 = x_46539; ({ const Value t95969[] = {a2_46550, b_46551}; invoke(t95968, NM(166), SITE(62422), t95969, uint32_t(2)); }); });
(void)({ const Value t95970 = x_46539; ({ const Value t95971[] = {Value(({ Value t95972 = add(a2_46550, Value(((num(c2_46552) * size2_46540) * 1.5))); (num(t95972) - ((num(s2_46553) * size2_46540) * 0.85)); })), ({ Value t95973 = add(b_46551, Value(((num(s2_46553) * size2_46540) * 1.5))); add(t95973, Value(((num(c2_46552) * size2_46540) * 0.85))); })}; invoke(t95970, NM(165), SITE(62423), t95971, uint32_t(2)); }); });
(void)({ const Value t95974 = x_46539; ({ const Value t95975[] = {({ Value t95976 = add(a2_46550, Value(((num(c2_46552) * size2_46540) * 1.5))); add(t95976, Value(((num(s2_46553) * size2_46540) * 0.85))); }), Value(({ Value t95977 = add(b_46551, Value(((num(s2_46553) * size2_46540) * 1.5))); (num(t95977) - ((num(c2_46552) * size2_46540) * 0.85)); }))}; invoke(t95974, NM(165), SITE(62424), t95975, uint32_t(2)); }); });
(void)({ const Value t95978 = x_46539; invoke(t95978, NM(164), SITE(62425), nullptr, uint32_t(0)); });
(void)({ const Value t95979 = TX(82); set(x_46539, NM(156), t95979, SITE(62426)); t95979; });
(void)({ const Value t95981 = ({ const Value t95980 = get(D9_46532, NM(266), SITE(62427)); truthy(t95980) ? t95980 : TX(1534); }); set(x_46539, NM(158), t95981, SITE(62428)); t95981; });
(void)({ const double t95982 = 2.6; set(x_46539, NM(162), Value(t95982), SITE(62429)); t95982; });
(void)({ const Value t95983 = x_46539; invoke(t95983, NM(163), SITE(62430), nullptr, uint32_t(0)); });
(void)({ const Value t95985 = ({ const Value t95984 = get(D9_46532, NM(2007), SITE(62431)); truthy(t95984) ? t95984 : TX(6319); }); set(x_46539, NM(25), t95985, SITE(62432)); t95985; });
(void)({ const Value t95986 = x_46539; invoke(t95986, NM(161), SITE(62433), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// on 7128
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value p_46770 = c[0]; Value v_46771 = c[1]; Value t_46772 = c[2]; Value c2_46773 = c[3]; Value D9_46774 = c[4]; 
double n3_46775 = 40.0; double L3_46778 = (({ Value t96370 = get(v_46771, NM(0), SITE(62794)); (num(t96370) / num(get(v_46771, NM(288), SITE(62795)))); }) * n3_46775); double R3_46779 = (({ Value t96371 = get(v_46771, NM(1097), SITE(62796)); (num(t96371) / num(get(v_46771, NM(288), SITE(62797)))); }) * n3_46775);
{ double i_46783 = 0.0;
for (; (i_46783 < n3_46775); (i_46783 = (i_46783 + 1.0))) {
{
Value h4_46784 = f6792((i_46783 + 0.5));
(void)({ const Value t96373 = p_46770; ({ const Value t96374[] = {Value(f6791(i_46783, n3_46775)), Value(((-3.6) - num(h4_46784))), Value(((26.4 / n3_46775) * 0.8)), h4_46784, ((i_46783 < L3_46778) ? ((i_46783 >= R3_46779) ? TX(5502) : TX(6359)) : ((i_46783 >= R3_46779) ? TX(6360) : TX(6361)))}; invoke(t96373, NM(214), SITE(62798), t96374, uint32_t(5)); }); });
}
} }
double s2_46780 = std::ceil((num(get(v_46771, NM(288), SITE(62799))) / 8000.0));
{ double i_46785 = 0.0;
for (; ({ double t96376 = i_46785; (t96376 <= (num(get(v_46771, NM(288), SITE(62800))) / 1000.0)); }); (void)(i_46785 = (i_46785 + s2_46780))) {
(void)({ const Value t96377 = p_46770; ({ const Value t96378[] = {Value(i_46785), Value(f6791((({ double t96379 = i_46785; (t96379 / (num(get(v_46771, NM(288), SITE(62801))) / 1000.0)); }) * n3_46775), n3_46775)), Value((-2.4)), Value(1.1), (({ double t96380 = (i_46785 * 1000.0); less(Value(t96380), get(v_46771, NM(1097), SITE(62802)), 3); }) ? TX(6362) : TX(6363)), G.LEAN_165}; invoke(t96377, NM(2438), SITE(62803), t96378, uint32_t(6)); }); });
} }
(void)({ const Value t96381 = p_46770; ({ const Value t96382[] = {get(v_46771, NM(899), SITE(62804)), Value((-2.6)), Value(2.4), Value(5.0), TX(265), G.LEAN_165}; invoke(t96381, NM(2438), SITE(62805), t96382, uint32_t(6)); }); });
(void)({ const Value t96383 = p_46770; ({ const Value t96384[] = {get(G.U_21, NM(115), SITE(62806)), Value((-2.6)), Value(6.2), Value(1.2), TX(6364)}; invoke(t96383, NM(2554), SITE(62807), t96384, uint32_t(5)); }); });
(void)({ const Value t96385 = p_46770; ({ const Value t96386[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_46771, NM(35), SITE(62808)), TX(17)) ? TX(6365) : TX(6366))}; invoke(t96385, NM(82), SITE(62809), t96386, uint32_t(6)); }); });
(void)({ const Value t96387 = p_46770; ({ const Value t96388[] = {get(v_46771, NM(35), SITE(62810)), Value(10.2), Value(2.7), Value(4.4), TX(265), made(SHAPE(1085), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t96387, NM(2438), SITE(62811), t96388, uint32_t(6)); }); });
(void)({ const Value t96389 = p_46770; ({ const Value t96390[] = {TX(5615), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_46771, NM(1472), SITE(62812)), Value(112.0), 1) ? TX(6344) : TX(6364))}; invoke(t96389, NM(1503), SITE(62813), t96390, uint32_t(5)); }); });
(void)({ const Value t96391 = p_46770; ({ const Value t96392[] = {Value(Jround(num(({ const Value t96393 = G.U_21; ({ const Value t96394[] = {TX(4965), get(v_46771, NM(1472), SITE(62814))}; invoke(t96393, NM(302), SITE(62815), t96394, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6367)}; invoke(t96391, NM(2438), SITE(62816), t96392, uint32_t(5)); }); });
(void)({ const Value t96395 = p_46770; ({ const Value t96396[] = {TX(204), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_46771, NM(441), SITE(62817)), Value(0.12), 0) ? TX(6345) : TX(6364))}; invoke(t96395, NM(1503), SITE(62818), t96396, uint32_t(5)); }); });
(void)({ const Value t96397[] = {p_46770, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_46771, NM(441), SITE(62819)), TX(6367)}; call(G.bar_176, undefined, t96397, uint32_t(7)); });
return undefined;
}
// function 7690
Value w6861(const Call& c) { (void)c;   const Value l_47042 = c.fn->held_()[0]; Box* n3_47043 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47042, ({ const double t96988 = num(n3_47043->v); n3_47043->v = Value((t96988 + 1.0)); t96988; }));
}
// lone 7806
Value w6873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47159 = c[0]; Value c2_47160 = c[1]; Value ink_47161 = c[2]; 
const Value t97187 = c2_47160; needObject(t97187); Value r_47162 = get(t97187, NM(126), SITE(63557)); Value k_47163 = get(t97187, NM(135), SITE(63558)); const Value t97188 = listOf(get(c2_47160, NM(77), SITE(63559))); Value lo_47164 = element(t97188, 0.0); Value hi_47165 = element(t97188, 1.0); Value kc_47166 = get(p_47159, NM(2552), SITE(63560)); Value X_47167 = ({ Value t97189 = get(c2_47160, NM(7), SITE(63561)); add(t97189, element(get(c2_47160, NM(854), SITE(63562)), 0.0)); }); Value Y_47168 = ({ Value t97190 = get(c2_47160, NM(241), SITE(63563)); add(t97190, element(get(c2_47160, NM(854), SITE(63564)), 1.0)); }); double least_47169 = (G.LEAST2_159 / num(kc_47166)); double h4_47170 = Jmax((num(r_47162) * num(({ const Value t97191 = get(c2_47160, NM(2565), SITE(63565)); truthy(t97191) ? t97191 : Value(0.24); }))), least_47169); Value I2_47171 = get(c2_47160, NM(2507), SITE(63566));
(void)({ const Value t97192 = k_47163; set(self, NM(53), t97192, SITE(63567)); t97192; });
if ((h4_47170 > (num(r_47162) * 0.42))) {
return undefined;
}
Value lab2_47172 = get(c2_47160, NM(2571), SITE(63568));
if (!truthy(lab2_47172)) {
(void)(lab2_47172 = (equal(k_47163, TX(5070)) ? listed({listed({lo_47164, TX(4038)}), listed({Value((num(add(lo_47164, hi_47165)) / 2.0)), TX(5154)}), listed({hi_47165, TX(5142)})}) : (equal(k_47163, TX(6419)) ? listed({listed({Value(8.0), TX(5144)}), listed({Value(12.0), TX(6400)}), listed({Value(16.0), TX(5146)})}) : (equal(k_47163, TX(4902)) ? ({ const Value t97194 = ({ Arr* t97193 = array(5); t97193->push(listed({Value(std::ceil(num(lo_47164))), Value(toStr(Value(std::fabs(std::ceil(num(lo_47164))))))})); t97193->push(listed({Value(0.0), TX(10)})); t97193->push(listed({Value(1.0), TX(4600)})); spread(t97193, (less(hi_47165, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5611)})}) : Value(array()))); spread(t97193, (less(hi_47165, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6401)})}) : Value(array()))); Value{t97193}; }); ({ const Value t97195[] = {Value(function(w6874, "", 3, {}, 2))}; invoke(t97194, NM(52), SITE(63569), t97195, uint32_t(1)); }); }) : listed({listed({lo_47164, Value(toStr(lo_47164))}), listed({hi_47165, Value(toStr(hi_47165))})})))));
}
if (((equal(k_47163, TX(5070)) && !truthy(get(c2_47160, NM(2571), SITE(63570)))) && less(({ const Value t97196 = G.U_21; ({ const Value t97197[] = {TX(4965), Value(100.0)}; invoke(t97196, NM(302), SITE(63571), t97197, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_47172 = listed({listed({lo_47164, TX(5536)}), listed({Value((num(add(lo_47164, hi_47165)) / 2.0)), TX(6420)}), listed({hi_47165, TX(6421)})}));
}
if ((equal(k_47163, TX(5072)) && equal(({ const Value t97198 = G.U_21; ({ const Value t97199[] = {TX(5045)}; invoke(t97198, NM(64), SITE(63572), t97199, uint32_t(1)); }); }), TX(6422)))) {
(void)(lab2_47172 = ({ const Value t97200 = lab2_47172; ({ const Value t97201[] = {Value(function(w6876, "", 1, {}, 2))}; invoke(t97200, NM(16), SITE(63573), t97201, uint32_t(1)); }); }));
}
Value put6_47173 = Value(array());
for (Walk t97202(lab2_47172); t97202.next();) { const Value t97203 = listOf(t97202.now()); Value v_47180 = element(t97203, 0.0); Value s2_47181 = element(t97203, 1.0);
{
Value a2_47182 = ({ const Value t97204 = self; ({ const Value t97205[] = {c2_47160, v_47180}; invoke(t97204, NM(2564), SITE(63574), t97205, uint32_t(2)); }); }); double C5_47183 = std::cos(num(a2_47182)); double q2_47184 = std::sin(num(a2_47182)); double wd_47185 = ((num(lengthOf(s2_47181, SITE(63575))) * 0.72) * h4_47170); double R3_47186 = (({ Value t97206 = get(c2_47160, NM(2570), SITE(63576)); (num(t97206) - (num(r_47162) * 0.2)); }) - (((std::fabs(C5_47183) * wd_47185) + (std::fabs(q2_47184) * h4_47170)) / 2.0)); Value e_47187 = listed({s2_47181, add(X_47167, Value((C5_47183 * R3_47186))), add(Y_47168, Value((q2_47184 * R3_47186))), Value(wd_47185)});
if (truthy(({ const Value t97207 = put6_47173; ({ const Value t97208[] = {Value(function(w6877, "", 1, {e_47187, Value(wd_47185), Value(h4_47170)}, 2))}; invoke(t97207, NM(304), SITE(63577), t97208, uint32_t(1)); }); }))) {
(void)({ const Value t97209 = put6_47173; ({ const Value t97210[] = {e_47187}; invoke(t97209, NM(2), SITE(63578), t97210, uint32_t(1)); }); });
}
}
}
for (Walk t97211(put6_47173); t97211.next();) { const Value t97212 = listOf(t97211.now()); Value s2_47189 = element(t97212, 0.0); Value a2_47190 = element(t97212, 1.0); Value b_47191 = element(t97212, 2.0);
(void)({ const Value t97213 = self; ({ const Value t97214[] = {p_47159, s2_47189, a2_47190, b_47191, Value(h4_47170), I2_47171, ({ Obj* t97215 = object(2); copyInto(t97215, get(c2_47160, NM(121), SITE(63579))); t97215->put(NM(2485), Value(0.0)); Value{t97215}; })}; invoke(t97213, NM(1744), SITE(63580), t97214, uint32_t(7)); }); });
}
bool top2_47174 = (std::fabs(({ Value t97216 = element(get(c2_47160, NM(95), SITE(63581)), 1.0); (num(t97216) - num(element(get(c2_47160, NM(95), SITE(63582)), 0.0))); })) > 200.0);
if (truthy(({ const Value t97218 = ({ const Value t97217 = get(c2_47160, NM(1503), SITE(63583)); !truthy(t97217) ? t97217 : Value(!equal(get(c2_47160, NM(2572), SITE(63584)), Value(0.0))); }); !truthy(t97218) ? t97218 : Value(!truthy(get(c2_47160, NM(82), SITE(63585)))); }))) {
{
double hi__47192 = ({ double t97220 = (num(r_47162) * 0.42); Jmin(t97220, ({ double t97219 = (num(r_47162) * 0.3); Jmax(t97219, (7.0 / num(kc_47166))); })); }); Value m3_47193 = ({ const Value t97221[] = {Value(((num(({ Value t97222 = element(get(c2_47160, NM(95), SITE(63586)), 0.0); add(t97222, element(get(c2_47160, NM(95), SITE(63587)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_152, undefined, t97221, uint32_t(1)); }); double d_47194 = (truthy(({ const Value t97224 = ({ const bool t97223 = top2_47174; t97223 ? Value(t97223) : element(get(c2_47160, NM(854), SITE(63588)), 0.0); }); truthy(t97224) ? t97224 : element(get(c2_47160, NM(854), SITE(63589)), 1.0); })) ? 0.5 : 0.52); Value iy_47195 = add(Y_47168, Value((num(({ const Value t97229 = ({ Value t97226; t97226 = ({ const Value t97227 = get(c2_47160, NM(2572), SITE(63590)); if (t97227.none()) goto L97225; element(t97227, 1.0); }); L97225: t97226; }); !t97229.none() ? t97229 : Value(((std::sin(num(m3_47193)) * d_47194) * (truthy(({ const Value t97228 = element(get(c2_47160, NM(854), SITE(63591)), 0.0); truthy(t97228) ? t97228 : element(get(c2_47160, NM(854), SITE(63592)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47162))));
(void)({ const Value t97230 = p_47159; ({ const Value t97231[] = {get(c2_47160, NM(1503), SITE(63593)), add(X_47167, Value((num(({ const Value t97236 = ({ Value t97233; t97233 = ({ const Value t97234 = get(c2_47160, NM(2572), SITE(63594)); if (t97234.none()) goto L97232; element(t97234, 0.0); }); L97232: t97233; }); !t97236.none() ? t97236 : Value(((std::cos(num(m3_47193)) * d_47194) * (truthy(({ const Value t97235 = element(get(c2_47160, NM(854), SITE(63595)), 0.0); truthy(t97235) ? t97235 : element(get(c2_47160, NM(854), SITE(63596)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47162)))), iy_47195, Value(hi__47192), ({ const Value t97237[] = {get(c2_47160, NM(239), SITE(63597)), get(c2_47160, NM(115), SITE(63598)), Value(0.85)}; call(ink_47161, undefined, t97237, uint32_t(3)); })}; invoke(t97230, NM(1503), SITE(63599), t97231, uint32_t(5)); }); });
if (equal(k_47163, TX(6423))) {
(void)({ const Value t97238 = p_47159; ({ const Value t97239[] = {TX(1440), add(X_47167, Value((num(r_47162) * 0.34))), iy_47195, Value((hi__47192 * 0.8)), ({ const Value t97240[] = {get(c2_47160, NM(239), SITE(63600)), get(c2_47160, NM(115), SITE(63601)), Value(0.85)}; call(ink_47161, undefined, t97240, uint32_t(3)); })}; invoke(t97238, NM(2554), SITE(63602), t97239, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t97243 = ({ const Value t97242 = ({ const Value t97241 = get(c2_47160, NM(1503), SITE(63603)); !truthy(t97241) ? t97241 : Value(!equal(get(c2_47160, NM(2572), SITE(63604)), Value(0.0))); }); !truthy(t97242) ? t97242 : get(c2_47160, NM(82), SITE(63605)); }); !truthy(t97243) ? t97243 : Value(less(element(get(c2_47160, NM(82), SITE(63606)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t97244 = p_47159; ({ const Value t97245[] = {get(c2_47160, NM(1503), SITE(63607)), X_47167, ({ Value t97246 = get(c2_47160, NM(241), SITE(63608)); add(t97246, Value((num(element(get(c2_47160, NM(82), SITE(63609)), 1.0)) * 0.27))); }), Value(({ double t97247 = (num(element(get(c2_47160, NM(82), SITE(63610)), 1.0)) * 0.3); Jmax(t97247, (7.0 / num(kc_47166))); })), ({ const Value t97248[] = {get(c2_47160, NM(239), SITE(63611)), get(c2_47160, NM(115), SITE(63612)), Value(0.85)}; call(ink_47161, undefined, t97248, uint32_t(3)); })}; invoke(t97244, NM(1503), SITE(63613), t97245, uint32_t(5)); }); });
} else {
if (((equal(k_47163, TX(4902)) && !equal(get(c2_47160, NM(2572), SITE(63614)), Value(0.0))) && ({ double t97249 = ((num(r_47162) * 0.3) * num(kc_47166)); (t97249 > G.LEAST2_159); }))) {
(void)({ const Value t97250 = p_47159; ({ const Value t97251[] = {TX(5145), X_47167, add(Y_47168, Value((num(r_47162) * 0.56))), Value(Jmax((num(r_47162) * 0.2), least_47169)), ({ const Value t97252[] = {get(c2_47160, NM(239), SITE(63615)), get(c2_47160, NM(115), SITE(63616)), Value(0.85)}; call(ink_47161, undefined, t97252, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t97250, NM(2554), SITE(63617), t97251, uint32_t(8)); }); });
}
}
}
return undefined;
}
// reel 7983
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47260 = c[0]; Value c2_47261 = c[1]; 
Value q2_47262 = get(c2_47261, NM(2563), SITE(63878)); Value s2_47263 = ({ const Value t97497 = Value(toStr(Value(Jmod(std::floor((({ Value t97496 = get(self, NM(80), SITE(63879)); (num(t97496) * num(get(G.U_21, NM(135), SITE(63880)))); }) * 10.0)), 10000.0)))); ({ const Value t97498[] = {Value(4.0), TX(10)}; invoke(t97497, NM(987), SITE(63881), t97498, uint32_t(2)); }); }); double w_47264 = (num(get(q2_47262, NM(182), SITE(63882))) * 0.92); double X_47265 = (num(get(c2_47261, NM(7), SITE(63883))) - (w_47264 * 2.0));
(void)({ const Value t97499 = p_47260; ({ const Value t97500[] = {Value((X_47265 - (w_47264 * 0.12))), Value(({ Value t97501 = get(q2_47262, NM(8), SITE(63884)); (num(t97501) - (num(get(q2_47262, NM(182), SITE(63885))) * 0.72)); })), Value((w_47264 * 4.24)), Value((num(get(q2_47262, NM(182), SITE(63886))) * 1.44)), element(get(q2_47262, NM(173), SITE(63887)), 0.0)}; invoke(t97499, NM(214), SITE(63888), t97500, uint32_t(5)); }); });
(void)({ const Value t97502 = p_47260; ({ const Value t97503[] = {Value((X_47265 + (w_47264 * 3.0))), Value(({ Value t97504 = get(q2_47262, NM(8), SITE(63889)); (num(t97504) - (num(get(q2_47262, NM(182), SITE(63890))) * 0.72)); })), Value((w_47264 * 1.1)), Value((num(get(q2_47262, NM(182), SITE(63891))) * 1.44)), element(get(q2_47262, NM(173), SITE(63892)), 2.0)}; invoke(t97502, NM(214), SITE(63893), t97503, uint32_t(5)); }); });
{ double i_47266 = 0.0;
for (; (i_47266 < 4.0); (i_47266 = (i_47266 + 1.0))) {
(void)({ const Value t97506 = p_47260; ({ const Value t97507[] = {element(s2_47263, i_47266), Value((X_47265 + (w_47264 * (i_47266 + 0.5)))), get(q2_47262, NM(8), SITE(63894)), get(q2_47262, NM(182), SITE(63895)), element(get(q2_47262, NM(173), SITE(63896)), 1.0), G.DIN2_161}; invoke(t97506, NM(2438), SITE(63897), t97507, uint32_t(6)); }); });
} }
return undefined;
}
// function 8057
Value w6900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47287 = c[0]; 
return ({ const Value t97615 = self; ({ const Value t97616[] = {TX(4967), t_47287}; invoke(t97615, NM(2601), SITE(63999), t97616, uint32_t(2)); }); });
}
// noon 9170
Value w7019(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_287;
}
// n 9579
Value w7046(const Call& c) { (void)c;      
return Value(11.0);
}
// function 12344
Value w7215(const Call& c) { (void)c;     Value __48851 = c[0]; Value e_48852 = c[1]; 
return listed({Value((14.0 + (num(e_48852) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// hut 13475
Value w7294(const Call& c) { Globals& G = *now_; (void)c;     Value K_49315 = c[0]; Value x_49316 = c[1]; Value y_49317 = c[2]; Value m3_49318 = c[3]; Value seed2_49319 = c[4]; Value mat5_49320 = c[5]; Value stone2_49321 = c[6]; 
const Value t102064 = K_49315; needObject(t102064); Value c2_49322 = get(t102064, NM(128), SITE(67209)); double w_49323 = (6.0 + (3.0 * num(({ const Value t102065[] = {seed2_49319, Value(1.0)}; call(G.hash_226, undefined, t102065, uint32_t(2)); }))));
(void)({ const Value t102066 = get(K_49315, NM(239), SITE(67210)); set(c2_49322, NM(158), t102066, SITE(67211)); t102066; });
(void)({ const double t102067 = (less(m3_49318, Value(3.0), 1) ? 1.0 : 0.7); set(c2_49322, NM(162), Value(t102067), SITE(67212)); t102067; });

(void)({ Value t102069 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_49323), Value(2.4)}), listed({Value(w_49323), Value((-0.3))})}); f7297(t102069, ({ const Value t102068[] = {(truthy(stone2_49321) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_49320, undefined, t102068, uint32_t(1)); }), c2_49322, x_49316, m3_49318, y_49317); });
(void)({ Value t102072 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_49323 - 0.2)), Value(4.3)}), listed({Value((w_49323 + 0.8)), Value(2.2)})}); f7297(t102072, (less(get(K_49315, NM(332), SITE(67213)), Value(0.3), 1) ? ({ const Value t102070[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49320, undefined, t102070, uint32_t(1)); }) : ({ const Value t102071[] = {(truthy(stone2_49321) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_49320, undefined, t102071, uint32_t(1)); })), c2_49322, x_49316, m3_49318, y_49317); });
if (less(m3_49318, Value(1.0), 1)) {
{
(void)({ const Value t102080 = ({ const Value t102073 = K_49315; ({ const Value t102074[] = {({ const Value t102075[] = {K_49315, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t102076 = get(K_49315, NM(171), SITE(67214)); ({ const Value t102077[] = {({ const Value t102078[] = {seed2_49319, Value(2.0)}; call(G.hash_226, undefined, t102078, uint32_t(2)); }), ({ const Value t102079[] = {seed2_49319, Value(3.0)}; call(G.hash_226, undefined, t102079, uint32_t(2)); })}; invoke(t102076, NM(269), SITE(67215), t102077, uint32_t(2)); }); }))))}; call(G.lamp_548, undefined, t102075, uint32_t(3)); })}; invoke(t102073, NM(233), SITE(67216), t102074, uint32_t(1)); }); }); set(c2_49322, NM(25), t102080, SITE(67217)); t102080; });
(void)({ const Value t102081 = c2_49322; ({ const Value t102082[] = {f7295(Value((w_49323 * 0.22)), x_49316, m3_49318), Value(f7296(Value(1.7), y_49317, m3_49318)), Value((0.9 * num(m3_49318))), Value((0.8 * num(m3_49318)))}; invoke(t102081, NM(44), SITE(67218), t102082, uint32_t(4)); }); });
(void)({ const Value t102083 = c2_49322; ({ const Value t102084[] = {f7295(Value((w_49323 * 0.6)), x_49316, m3_49318), Value(f7296(Value(1.8), y_49317, m3_49318)), Value((1.0 * num(m3_49318))), Value((1.8 * num(m3_49318)))}; invoke(t102083, NM(44), SITE(67219), t102084, uint32_t(4)); }); });
if ((!truthy(stone2_49321) && less(m3_49318, Value(3.0), 1))) {
{
(void)({ const Value t102085 = c2_49322; invoke(t102085, NM(159), SITE(67220), nullptr, uint32_t(0)); });
{ double b_49334 = 0.4;
for (; (b_49334 < 2.3); (void)(b_49334 = (b_49334 + 0.4))) {
{
(void)({ const Value t102087 = c2_49322; ({ const Value t102088[] = {f7295(Value(0.0), x_49316, m3_49318), Value(f7296(Value(b_49334), y_49317, m3_49318))}; invoke(t102087, NM(166), SITE(67221), t102088, uint32_t(2)); }); });
(void)({ const Value t102089 = c2_49322; ({ const Value t102090[] = {f7295(Value(w_49323), x_49316, m3_49318), Value(f7296(Value(b_49334), y_49317, m3_49318))}; invoke(t102089, NM(165), SITE(67222), t102090, uint32_t(2)); }); });
}
} }
(void)({ const double t102091 = 0.5; set(c2_49322, NM(162), Value(t102091), SITE(67223)); t102091; });
(void)({ const Value t102092 = c2_49322; invoke(t102092, NM(163), SITE(67224), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_49323);
}
// bees 14332
Value w7365(const Call& c) { (void)c;     Value K_49766 = c[0]; Value q2_49767 = c[1]; Value T4_49768 = c[2]; 
const Value t103314 = K_49766; needObject(t103314); Value c2_49769 = get(t103314, NM(128), SITE(68135)); const Value t103315 = T4_49768; needObject(t103315); Value x_49770 = get(t103315, NM(7), SITE(68136)); Value y_49771 = get(t103315, NM(8), SITE(68137)); Value m3_49772 = get(t103315, NM(235), SITE(68138));
(void)({ const Value t103316 = T4_49768; ({ const Value t103317[] = {x_49770, y_49771, Value(2.0)}; invoke(t103316, NM(315), SITE(68139), t103317, uint32_t(3)); }); });
(void)({ const Value t103320 = ({ const Value t103318 = T4_49768; ({ const Value t103319[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t103318, NM(161), SITE(68140), t103319, uint32_t(1)); }); }); set(c2_49769, NM(25), t103320, SITE(68141)); t103320; });
(void)({ const Value t103321 = c2_49769; ({ const Value t103322[] = {Value((num(x_49770) - (2.0 * num(m3_49772)))), Value((num(y_49771) - (1.62 * num(m3_49772)))), Value((3.9 * num(m3_49772))), Value((1.3 * num(m3_49772)))}; invoke(t103321, NM(44), SITE(68142), t103322, uint32_t(4)); }); });
for (Walk t103323(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t103323.next();) { Value a2_49773 = t103323.now();
(void)({ const Value t103324 = c2_49769; ({ const Value t103325[] = {add(x_49770, Value((num(a2_49773) * num(m3_49772)))), Value((num(y_49771) - (0.4 * num(m3_49772)))), Value((0.13 * num(m3_49772))), Value((0.4 * num(m3_49772)))}; invoke(t103324, NM(44), SITE(68143), t103325, uint32_t(4)); }); });
}
{ double b_49774 = 0.0;
for (; (b_49774 < 2.0); (b_49774 = (b_49774 + 1.0))) {
{ double e_49775 = 0.0;
for (; (e_49775 < 6.0); (e_49775 = (e_49775 + 1.0))) {
{
(void)({ const Value t103336 = ({ const Value t103328 = T4_49768; ({ const Value t103329[] = {({ Value t103335 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t103335, ({ double t103334 = Jmod(num(({ double t103331 = ({ double t103330 = (e_49775 * 3.0); (t103330 + (b_49774 * 2.0)); }); add(Value(t103331), get(q2_49767, NM(110), SITE(68144))); })), 5.0); (t103334 + ((Jmod(num(({ double t103333 = ({ double t103332 = (e_49775 * 3.0); (t103332 + (b_49774 * 2.0)); }); add(Value(t103333), get(q2_49767, NM(110), SITE(68145))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t103328, NM(161), SITE(68146), t103329, uint32_t(1)); }); }); set(c2_49769, NM(25), t103336, SITE(68147)); t103336; });
(void)({ const Value t103337 = get(T4_49768, NM(239), SITE(68148)); set(c2_49769, NM(158), t103337, SITE(68149)); t103337; });
(void)({ const double t103338 = 0.7; set(c2_49769, NM(162), Value(t103338), SITE(68150)); t103338; });
(void)({ const Value t103339 = c2_49769; invoke(t103339, NM(159), SITE(68151), nullptr, uint32_t(0)); });
(void)({ const Value t103340 = c2_49769; ({ const Value t103341[] = {add(x_49770, Value((((e_49775 - 3.0) * 0.62) * num(m3_49772)))), Value((num(y_49771) - ((0.95 + (b_49774 * 0.62)) * num(m3_49772)))), Value((0.58 * num(m3_49772))), Value((0.56 * num(m3_49772)))}; invoke(t103340, NM(214), SITE(68152), t103341, uint32_t(4)); }); });
(void)({ const Value t103342 = c2_49769; invoke(t103342, NM(161), SITE(68153), nullptr, uint32_t(0)); });
(void)({ const Value t103343 = c2_49769; invoke(t103343, NM(163), SITE(68154), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103346 = ({ const Value t103344 = T4_49768; ({ const Value t103345[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t103344, NM(161), SITE(68155), t103345, uint32_t(1)); }); }); set(c2_49769, NM(25), t103346, SITE(68156)); t103346; });
(void)({ const Value t103347 = c2_49769; invoke(t103347, NM(159), SITE(68157), nullptr, uint32_t(0)); });
(void)({ const Value t103348 = c2_49769; ({ const Value t103349[] = {Value((num(x_49770) - (2.25 * num(m3_49772)))), Value((num(y_49771) - (1.56 * num(m3_49772))))}; invoke(t103348, NM(166), SITE(68158), t103349, uint32_t(2)); }); });
(void)({ const Value t103350 = c2_49769; ({ const Value t103351[] = {add(x_49770, Value((2.15 * num(m3_49772)))), Value((num(y_49771) - (1.56 * num(m3_49772))))}; invoke(t103350, NM(165), SITE(68159), t103351, uint32_t(2)); }); });
(void)({ const Value t103352 = c2_49769; ({ const Value t103353[] = {add(x_49770, Value((1.95 * num(m3_49772)))), Value((num(y_49771) - (1.86 * num(m3_49772))))}; invoke(t103352, NM(165), SITE(68160), t103353, uint32_t(2)); }); });
(void)({ const Value t103354 = c2_49769; ({ const Value t103355[] = {Value((num(x_49770) - (2.05 * num(m3_49772)))), Value((num(y_49771) - (1.86 * num(m3_49772))))}; invoke(t103354, NM(165), SITE(68161), t103355, uint32_t(2)); }); });
(void)({ const Value t103356 = c2_49769; invoke(t103356, NM(164), SITE(68162), nullptr, uint32_t(0)); });
(void)({ const Value t103357 = c2_49769; invoke(t103357, NM(161), SITE(68163), nullptr, uint32_t(0)); });
(void)({ const Value t103358 = c2_49769; invoke(t103358, NM(163), SITE(68164), nullptr, uint32_t(0)); });
(void)({ const Value t103359 = K_49766; ({ const Value t103360[] = {add(get(q2_49767, NM(77), SITE(68165)), Value(2.9)), get(q2_49767, NM(108), SITE(68166)), made(SHAPE(1255), {TX(6539), TX(6539), Value(2.0), TX(6539), TX(625), Value((-1.0))})}; invoke(t103359, NM(125), SITE(68167), t103360, uint32_t(3)); }); });
return undefined;
}
// boxship 15425
Value w7419(const Call& c) { Globals& G = *now_; (void)c;     Value K_50238 = c[0]; Value i_50239 = c[1]; Value T4_50240 = c[2]; 
Value A3_50241 = ({ const Value t104875[] = {K_50238, i_50239, T4_50240, Value(4.2), Value(2400.0)}; call(G.afloat_576, undefined, t104875, uint32_t(5)); });
if ((!truthy(A3_50241) || ({ double t104877 = std::fabs((({ Value t104876 = get(A3_50241, NM(83), SITE(69260)); (num(t104876) - num(get(get(K_50238, NM(82), SITE(69261)), NM(7), SITE(69262)))); }) - 200.0)); (t104877 > (1100.0 + (240.0 * num(get(A3_50241, NM(235), SITE(69263)))))); }))) {
return undefined;
}
Value P14_50242 = ({ Value t104878 = get(A3_50241, NM(830), SITE(69264)); f126(K_50238, t104878, made(SHAPE(183), {get(A3_50241, NM(114), SITE(69265))})); }); double len2_50243 = 366.0; Value col_50244 = ({ Value t104881 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t104881, double(i32((num(({ const Value t104879 = T4_50240; ({ const Value t104880[] = {Value(4.0)}; invoke(t104879, NM(126), SITE(69266), t104880, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_50245 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104882[] = {P14_50242, Value(len2_50243), Value(17.0), col_50244, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_574, undefined, t104882, uint32_t(5)); });
(void)({ const Value t104883[] = {K_50238, P14_50242, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_575, undefined, t104883, uint32_t(5)); });
{ double e_50246 = 0.0;
for (; (e_50246 < 21.0); (e_50246 = (e_50246 + 1.0))) {
{
double a2_50247 = ((-168.0) + (e_50246 * 15.4));
if (((e_50246 == 4.0) || (e_50246 == 14.0))) {
{
(void)({ const Value t104885 = P14_50242; ({ const Value t104886[] = {Value(a2_50247), Value(17.0), Value(13.0), Value(((e_50246 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104885, NM(82), SITE(69267), t104886, uint32_t(5)); }); });
if ((e_50246 == 14.0)) {
{
(void)({ const Value t104887 = P14_50242; ({ const Value t104888[] = {Value((a2_50247 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104887, NM(82), SITE(69268), t104888, uint32_t(5)); }); });
(void)({ const Value t104889 = P14_50242; ({ const Value t104890[] = {Value((a2_50247 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_50239, NM(106), SITE(69269))}; invoke(t104889, NM(254), SITE(69270), t104890, uint32_t(9)); }); });
(void)({ const Value t104891 = P14_50242; ({ const Value t104892[] = {Value((a2_50247 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_50239, NM(106), SITE(69271)), Value(1.0))}; invoke(t104891, NM(254), SITE(69272), t104892, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_50248 = (5.0 + double(i32((num(({ const Value t104893 = T4_50240; ({ const Value t104894[] = {Value(5.0), Value(e_50246)}; invoke(t104893, NM(126), SITE(69273), t104894, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_50249 = 0.0;
for (; (q2_50249 < hh_50248); (q2_50249 = (q2_50249 + 1.0))) {
(void)({ const Value t104896 = P14_50242; ({ const Value t104897[] = {Value(a2_50247), Value((17.4 + (q2_50249 * 2.6))), Value(14.0), Value(2.6), element(BOX6_50245, double(i32((num(({ const Value t104898 = T4_50240; ({ const Value t104899[] = {Value(6.0), Value(({ double t104900 = (e_50246 * 11.0); (t104900 + q2_50249); }))}; invoke(t104898, NM(126), SITE(69274), t104899, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_50241, NM(235), SITE(69275)), Value(1.6), 1))}; invoke(t104896, NM(82), SITE(69276), t104897, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t104901 = P14_50242; ({ const Value t104902[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_393, Value(0.9)}; invoke(t104901, NM(257), SITE(69277), t104902, uint32_t(5)); }); });
(void)({ const Value t104903 = P14_50242; ({ const Value t104904[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_393, Value(0.9)}; invoke(t104903, NM(257), SITE(69278), t104904, uint32_t(5)); }); });
(void)({ const Value t104905[] = {K_50238, P14_50242, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_405, undefined, t104905, uint32_t(5)); });
for (Walk t104906(listed({Value(212.0), Value((-205.0))})); t104906.next();) { Value d_50250 = t104906.now();
{
(void)({ const Value t104907 = P14_50242; ({ const Value t104908[] = {listed({listed({Value((num(d_50250) - 14.0)), Value(0.0)}), listed({Value((num(d_50250) - 14.0)), Value(3.0)}), listed({add(d_50250, Value(9.0)), Value(3.0)}), listed({add(d_50250, Value(14.0)), Value(4.4)}), listed({add(d_50250, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t104907, NM(245), SITE(69279), t104908, uint32_t(2)); }); });
(void)({ const Value t104909 = P14_50242; ({ const Value t104910[] = {Value((num(d_50250) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t104909, NM(82), SITE(69280), t104910, uint32_t(5)); }); });
(void)({ const Value t104911 = P14_50242; ({ const Value t104912[] = {add(d_50250, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t104911, NM(82), SITE(69281), t104912, uint32_t(5)); }); });
(void)({ const Value t104913 = P14_50242; ({ const Value t104914[] = {listed({listed({listed({Value((num(d_50250) - 2.0)), Value(3.0)}), listed({Value((num(d_50250) - 2.0)), Value(12.0)})})}), get(P14_50242, NM(239), SITE(69282)), Value(0.8)}; invoke(t104913, NM(246), SITE(69283), t104914, uint32_t(3)); }); });
}
}
(void)({ const Value t104915 = P14_50242; ({ const Value t104916[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_50242, NM(239), SITE(69284)), Value(0.7)}; invoke(t104915, NM(246), SITE(69285), t104916, uint32_t(3)); }); });
return undefined;
}
// near22 16807
Value w7525(const Call& c) { (void)c;     Value K_51096 = c[0]; Value z_51097 = c[1]; 
const Value t107367 = K_51096; needObject(t107367); Value css12_51098 = get(t107367, NM(233), SITE(70734)); Value mixc16_51099 = get(t107367, NM(234), SITE(70735)); Value L3_51100 = get(t107367, NM(171), SITE(70736)); double dark5_51101 = (0.5 * (1.0 - num(get(L3_51100, NM(263), SITE(70737))))); Value mat5_51102 = Value(function(w7526, "mat5", 1, {css12_51098, mixc16_51099, K_51096, z_51097, L3_51100, Value(dark5_51101)}, 2));
(void)({ const Value t107368 = Value(function(w7527, "", 1, {K_51096, mat5_51102, css12_51098, mixc16_51099, z_51097, L3_51100, Value(dark5_51101)}, 2)); set(mat5_51102, NM(262), t107368, SITE(70738)); t107368; });
return mat5_51102;
}
// storknest 18149
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value K_51542 = c[0]; Value q2_51543 = c[1]; Value T4_51544 = c[2]; 
Value P14_51545 = f126(K_51542, T4_51544, undefined); Value doy_51546 = ({ const Value t108303[] = {K_51542}; call(G.doyOf_402, undefined, t108303, uint32_t(1)); }); bool here3_51547 = (less(doy_51546, Value(84.0), 1) && less(doy_51546, Value(238.0), 0));
(void)({ const Value t108304 = P14_51545; ({ const Value t108305[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_51544, NM(235), SITE(71346))))))}; invoke(t108304, NM(246), SITE(71347), t108305, uint32_t(3)); }); });
(void)({ const Value t108306 = P14_51545; ({ const Value t108307[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t108306, NM(245), SITE(71348), t108307, uint32_t(2)); }); });
(void)({ const Value t108308 = P14_51545; ({ const Value t108309[] = {({ const Value t108310 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t108311[] = {Value(function(w7630, "", 1, {}, 2))}; invoke(t108310, NM(16), SITE(71349), t108311, uint32_t(1)); }); }), get(P14_51545, NM(239), SITE(71350)), Value(0.7)}; invoke(t108308, NM(246), SITE(71351), t108309, uint32_t(3)); }); });
if (!here3_51547) {
return undefined;
}
for (Walk t108312(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t108312.next();) { const Value t108313 = listOf(t108312.now()); Value a2_51549 = element(t108313, 0.0); Value d_51550 = element(t108313, 1.0);
{
(void)({ const Value t108314 = P14_51545; ({ const Value t108315[] = {listed({listed({listed({a2_51549, Value(9.4)}), listed({a2_51549, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t108314, NM(246), SITE(71352), t108315, uint32_t(3)); }); });
(void)({ const Value t108316 = P14_51545; ({ const Value t108317[] = {a2_51549, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t108316, NM(248), SITE(71353), t108317, uint32_t(5)); }); });
(void)({ const Value t108318 = P14_51545; ({ const Value t108319[] = {listed({listed({Value((num(a2_51549) - (0.42 * num(d_51550)))), Value(10.2)}), listed({Value((num(a2_51549) - (0.72 * num(d_51550)))), Value(10.0)}), listed({Value((num(a2_51549) - (0.2 * num(d_51550)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t108318, NM(245), SITE(71354), t108319, uint32_t(3)); }); });
(void)({ const Value t108320 = P14_51545; ({ const Value t108321[] = {listed({listed({listed({add(a2_51549, Value((0.3 * num(d_51550)))), Value(10.3)}), listed({add(a2_51549, Value((0.36 * num(d_51550)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t108320, NM(246), SITE(71355), t108321, uint32_t(3)); }); });
(void)({ const Value t108322 = P14_51545; ({ const Value t108323[] = {listed({listed({listed({add(a2_51549, Value((0.38 * num(d_51550)))), Value(10.78)}), listed({add(a2_51549, Value((0.85 * num(d_51550)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t108322, NM(246), SITE(71356), t108323, uint32_t(3)); }); });
}
}
return undefined;
}
// nose 22362
Value w7887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52664 = c[0]; Value dz_52665 = c[1]; 
double d_52666 = (std::fabs(num(dz_52665)) / G.LANE_229); double a2_52667 = ({ double t111237 = ({ Value t111235 = ({ const Value t111234[] = {o_52664, Value(2.0)}; call(G.sway_805, undefined, t111234, uint32_t(2)); }); (num(t111235) * num(get(self, NM(642), SITE(73966)))); }); (t111237 * num(({ const Value t111236 = self; invoke(t111236, NM(2757), SITE(73967), nullptr, uint32_t(0)); }))); }); Value r_52668 = ({ const Value t111238 = self; ({ const Value t111239[] = {o_52664}; invoke(t111238, NM(1590), SITE(73968), t111239, uint32_t(1)); }); }); double k_52669 = 0.98;
return add(({ Value t111243 = ({ const Value t111240 = self; ({ const Value t111241[] = {o_52664, dz_52665, Value(a2_52667)}; invoke(t111240, NM(958), SITE(73969), t111241, uint32_t(3)); }); }); add(t111243, Value(((d_52666 < (((k_52669 * num(r_52668)) * num(r_52668)) / a2_52667)) ? (2.0 * std::sqrt(((d_52666 * k_52669) / a2_52667))) : ({ double t111242 = (d_52666 / num(r_52668)); (t111242 + ((k_52669 * num(r_52668)) / a2_52667)); })))); }), Value(0.04));
}
// fits 23564
Value w7998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53319 = c[0]; 
for (Walk t113058(get(self, NM(183), SITE(75802))); t113058.next();) { Value q2_53320 = t113058.now();
if ((((({ Value t113059 = get(q2_53320, NM(114), SITE(75803)); equal(t113059, get(o_53319, NM(114), SITE(75804))); }) && !truthy(get(q2_53320, NM(523), SITE(75805)))) && ((std::fabs(({ Value t113060 = get(q2_53320, NM(53), SITE(75806)); (num(t113060) - num(get(o_53319, NM(53), SITE(75807)))); })) < 0.7) || (std::fabs(({ Value t113062 = ({ const Value t113061 = get(q2_53320, NM(504), SITE(75808)); !t113061.none() ? t113061 : get(q2_53320, NM(53), SITE(75809)); }); (num(t113062) - num(get(o_53319, NM(53), SITE(75810)))); })) < 0.3))) && !truthy(({ const Value t113064 = get(q2_53320, NM(147), SITE(75811)); !truthy(t113064) ? t113064 : Value(({ Value t113063 = get(q2_53320, NM(147), SITE(75812)); equal(t113063, get(o_53319, NM(147), SITE(75813))); })); })))) {
{
double d_53321 = ({ double t113066 = ({ Value t113065 = get(q2_53320, NM(77), SITE(75814)); (num(t113065) - num(get(o_53319, NM(77), SITE(75815)))); }); (t113066 * num(get(o_53319, NM(114), SITE(75816)))); }); double g_53322 = (std::fabs(d_53321) - (num(({ Value t113067 = get(q2_53320, NM(58), SITE(75817)); add(t113067, get(o_53319, NM(58), SITE(75818))); })) / 2.0)); double dv2_53323 = ((d_53321 > 0.0) ? ({ Value t113068 = get(o_53319, NM(167), SITE(75819)); (num(t113068) - num(get(q2_53320, NM(167), SITE(75820)))); }) : ({ Value t113069 = get(q2_53320, NM(167), SITE(75821)); (num(t113069) - num(get(o_53319, NM(167), SITE(75822)))); }));
if ((g_53322 < ((9.0 + (0.5 * ({ Value t113070 = get(o_53319, NM(167), SITE(75823)); Jmin(num(t113070), num(get(q2_53320, NM(167), SITE(75824)))); }))) + ((dv2_53323 > 0.0) ? ((dv2_53323 * dv2_53323) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// point 24860
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value t_53746 = c[0]; 
return made(SHAPE(85), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t114578[] = {Value((num(t_53746) * 3.0))}; call(G.sin2_846, undefined, t114578, uint32_t(1)); })))))}), G.E_860});
}
// squeeze 24956
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value t_53806 = c[0]; 
double u_53807 = (0.5 + (0.5 * num(({ const Value t114682[] = {Value((num(t_53806) * 2.6))}; call(G.sin2_846, undefined, t114682, uint32_t(1)); }))));
return made(SHAPE(1384), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_53807))), Value((-0.26))}), Value((0.08 * num(({ const Value t114683[] = {Value((num(t_53806) * 5.0))}; call(G.sin2_846, undefined, t114683, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114684[] = {Value((num(t_53806) * 2.6))}; call(G.sin2_846, undefined, t114684, uint32_t(1)); }))))});
}
// sitAt 26160
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53961 = c[0]; 
return ({ const Value t114947 = q2_53961; Value t114946 = get(t114947, NM(53), SITE(77754)); if (t114946.none()) { t114946 = ({ Value t114956 = ({ const Value t114948[] = {Value(({ Value t114949 = element(get(q2_53961, NM(548), SITE(77756)), 1.0); (num(t114949) - num(element(get(q2_53961, NM(767), SITE(77757)), 1.0))); })), Value(({ Value t114950 = element(get(q2_53961, NM(767), SITE(77758)), 0.0); (num(t114950) - num(element(get(q2_53961, NM(548), SITE(77759)), 0.0))); }))}; call(G.atan2_874, undefined, t114948, uint32_t(2)); }); add(t114956, Value(std::asin(num(({ const Value t114951[] = {Value(({ double t114955 = (num(element(get(q2_53961, NM(767), SITE(77760)), 1.0)) - 0.17); (t114955 / num(({ const Value t114952[] = {Value(({ Value t114953 = element(get(q2_53961, NM(767), SITE(77761)), 0.0); (num(t114953) - num(element(get(q2_53961, NM(548), SITE(77762)), 0.0))); })), Value(({ Value t114954 = element(get(q2_53961, NM(548), SITE(77763)), 1.0); (num(t114954) - num(element(get(q2_53961, NM(767), SITE(77764)), 1.0))); }))}; call(G.hypot3_875, undefined, t114952, uint32_t(2)); }))); }))}; call(G.clamp4_222, undefined, t114951, uint32_t(1)); }))))); }); set(t114947, NM(53), t114946, SITE(77755)); } t114946; });
}
// spot 29645
Value w8324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_54504 = c[0]; 
Value p_54505 = get(self, NM(221), SITE(78453)); Value l_54506 = ({ const Value t115960 = ({ const Value t115958 = get(p_54505, NM(865), SITE(78454)); ({ const Value t115959[] = {Value(function(w8325, "", 1, {}, 2))}; invoke(t115958, NM(52), SITE(78455), t115959, uint32_t(1)); }); }); ({ const Value t115961[] = {Value(function(w8326, "", 1, {}, 2))}; invoke(t115960, NM(16), SITE(78456), t115961, uint32_t(1)); }); });
if (truthy(get(p_54505, NM(425), SITE(78457)))) {
{ Value x_54510 = add(element(get(p_54505, NM(425), SITE(78458)), 0.0), Value(0.3));
for (; ({ Value t115963 = x_54510; less(t115963, element(get(p_54505, NM(425), SITE(78459)), 1.0), 0); }); (void)(x_54510 = add(x_54510, Value(0.9)))) {
(void)({ const Value t115964 = l_54506; ({ const Value t115965[] = {made(SHAPE(185), {x_54510, get(G.IN_1051, NM(359), SITE(78460)), TX(150)}), made(SHAPE(185), {x_54510, get(G.IN_1051, NM(533), SITE(78461)), TX(150)})}; invoke(t115964, NM(2), SITE(78462), t115965, uint32_t(2)); }); });
} }
}
Value f3_54507 = ({ const Value t115966 = l_54506; ({ const Value t115967[] = {Value(function(w8327, "", 1, {self}, 2))}; invoke(t115966, NM(52), SITE(78463), t115967, uint32_t(1)); }); });
return ({ const Value t115968 = S37_54504; ({ const Value t115969[] = {(truthy(lengthOf(f3_54507, SITE(78464))) ? f3_54507 : l_54506)}; invoke(t115968, NM(919), SITE(78465), t115969, uint32_t(1)); }); });
}
// function 29764
Value w8339(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2819), SITE(78676))));
}
// hand 29792
static Sleeper g8342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54557 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116207 = S37_54557; ({ const Value t116208[] = {({ const Value t116209 = S37_54557; ({ const Value t116210[] = {Value(12.0), Value(70.0)}; invoke(t116209, NM(115), SITE(78681), t116210, uint32_t(2)); }); })}; invoke(t116207, NM(856), SITE(78682), t116208, uint32_t(1)); }); })});
if (truthy(get(self, NM(2819), SITE(78683)))) {
continue;
}
Value a2_54558 = ({ const Value t116211 = S37_54557; ({ const Value t116212[] = {({ Obj* t116213 = object(5); copyInto(t116213, ({ const Value t116214 = S37_54557; ({ const Value t116215[] = {({ const Value t116216 = S37_54557; ({ const Value t116217[] = {TX(718), TX(886), TX(672)}; invoke(t116216, NM(919), SITE(78684), t116217, uint32_t(3)); }); })}; invoke(t116214, NM(909), SITE(78685), t116215, uint32_t(1)); }); })); t116213->put(NM(57), ({ 0.0; undefined; })); t116213->put(NM(143), Value(0.0)); t116213->put(NM(667), Value(0.0)); t116213->put(NM(654), TX(1327)); Value{t116213}; }), get(get(self, NM(221), SITE(78686)), NM(79), SITE(78687)), add(get(G.IN_1051, NM(533), SITE(78688)), Value(0.1))}; invoke(t116211, NM(448), SITE(78689), t116212, uint32_t(3)); }); });
(void)({ const bool t116218 = true; set(a2_54558, NM(431), Value(t116218), SITE(78690)); t116218; });
if (truthy(({ const Value t116219 = S37_54557; ({ const Value t116220[] = {Value(0.65)}; invoke(t116219, NM(221), SITE(78691), t116220, uint32_t(1)); }); }))) {
{
(void)({ const Value t116221 = TX(51); set(a2_54558, NM(57), t116221, SITE(78692)); t116221; });
(void)({ const Value t116222 = TX(929); set(a2_54558, NM(458), t116222, SITE(78693)); t116222; });
(void)({ const Value t116223 = TX(428); set(a2_54558, NM(149), t116223, SITE(78694)); t116223; });
{ Value i_54559 = ({ const Value t116225 = S37_54557; ({ const Value t116226[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t116225, NM(919), SITE(78695), t116226, uint32_t(3)); }); });
for (; truthy(({ const double t116227 = num(i_54559); i_54559 = Value((t116227 - 1.0)); t116227; })); ) {
{
Value q2_54560 = ({ const Value t116228 = self; ({ const Value t116229[] = {S37_54557}; invoke(t116228, NM(826), SITE(78696), t116229, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116230 = a2_54558; ({ const Value t116231[] = {get(q2_54560, NM(7), SITE(78697)), get(q2_54560, NM(108), SITE(78698)), made(SHAPE(1421), {Value(true), Value(true)})}; invoke(t116230, NM(918), SITE(78699), t116231, uint32_t(3)); }); })});
(void)({ const Value t116232 = ({ 0.0; undefined; }); set(a2_54558, NM(57), t116232, SITE(78700)); t116232; });
(void)({ const double t116233 = 0.0; set(a2_54558, NM(458), Value(t116233), SITE(78701)); t116233; });
{ Value n3_54561 = ({ const Value t116235 = S37_54557; ({ const Value t116236[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t116235, NM(919), SITE(78702), t116236, uint32_t(3)); }); });
for (; truthy(({ const double t116237 = num(n3_54561); n3_54561 = Value((t116237 - 1.0)); t116237; })); ) {
{
(void)(co_await Each{({ const Value t116238 = a2_54558; ({ const Value t116239[] = {TX(180), ({ const Value t116240 = S37_54557; ({ const Value t116241[] = {Value(1.0), Value(2.0)}; invoke(t116240, NM(115), SITE(78703), t116241, uint32_t(2)); }); })}; invoke(t116238, NM(922), SITE(78704), t116239, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116242 = a2_54558; ({ const Value t116243[] = {TX(470), ({ const Value t116244 = S37_54557; ({ const Value t116245[] = {Value(0.8), Value(1.6)}; invoke(t116244, NM(115), SITE(78705), t116245, uint32_t(2)); }); })}; invoke(t116242, NM(922), SITE(78706), t116243, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t116246 = TX(626); set(a2_54558, NM(57), t116246, SITE(78707)); t116246; });
{ Value i_54562 = ({ const Value t116248 = S37_54557; ({ const Value t116249[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t116248, NM(919), SITE(78708), t116249, uint32_t(3)); }); });
for (; truthy(({ const double t116250 = num(i_54562); i_54562 = Value((t116250 - 1.0)); t116250; })); ) {
{
Value q2_54563 = ({ const Value t116251 = self; ({ const Value t116252[] = {S37_54557}; invoke(t116251, NM(826), SITE(78709), t116252, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116253 = a2_54558; ({ const Value t116254[] = {get(q2_54563, NM(7), SITE(78710)), get(q2_54563, NM(108), SITE(78711)), made(SHAPE(1422), {Value(true), Value(0.8)})}; invoke(t116253, NM(918), SITE(78712), t116254, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t116255 = a2_54558; ({ const Value t116256[] = {TX(627), ({ const Value t116257 = S37_54557; ({ const Value t116258[] = {Value(4.0), Value(9.0)}; invoke(t116257, NM(115), SITE(78713), t116258, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t116255, NM(922), SITE(78714), t116256, uint32_t(3)); }); })});
}
} }
(void)({ const Value t116259 = ({ 0.0; undefined; }); set(a2_54558, NM(57), t116259, SITE(78715)); t116259; });
}
}
(void)(co_await Each{({ const Value t116260 = a2_54558; ({ const Value t116261[] = {get(get(self, NM(221), SITE(78716)), NM(79), SITE(78717)), add(get(G.IN_1051, NM(533), SITE(78718)), Value(0.1)), made(SHAPE(1420), {Value(true)})}; invoke(t116260, NM(918), SITE(78719), t116261, uint32_t(3)); }); })});
(void)({ const bool t116262 = true; set(a2_54558, NM(928), Value(t116262), SITE(78720)); t116262; });
}
} }
co_return undefined;
}
Value w8342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// door 32595
Value w8457(const Call& c) { (void)c;     Value S37_54987 = c[0]; 
return ({ const Value t117950 = get(get(S37_54987, NM(929), SITE(80158)), NM(861), SITE(80159)); !t117950.none() ? t117950 : get(S37_54987, NM(7), SITE(80160)); });
}
// truck 33972
Value w8474(const Call& c) { (void)c;     Value S37_55027 = c[0]; 
return ({ const Value t118111 = get(get(get(S37_55027, NM(873), SITE(80276)), NM(1399), SITE(80277)), NM(183), SITE(80278)); ({ const Value t118112[] = {Value(function(w8475, "", 1, {S37_55027}, 2))}; invoke(t118111, NM(355), SITE(80279), t118112, uint32_t(1)); }); });
}
// function 34579
Value w8478(const Call& c) { (void)c;   const Value S37_55031 = c.fn->held_()[0]; const Value who4_55032 = c.fn->held_()[1]; const Value from3_55034 = c.fn->held_()[2]; const Value gap3_55035 = c.fn->held_()[3];  Value __55036 = c[0]; Value i_55037 = c[1]; 
Value a2_55038 = ({ const Value t118123 = S37_55031; ({ const Value t118124[] = {(truthy(({ const Value t118127 = global(NM(154), SITE(80296)); ({ const Value t118128[] = {who4_55032}; invoke(t118127, NM(1467), SITE(80297), t118128, uint32_t(1)); }); })) ? ({ const Value t118125 = S37_55031; ({ const Value t118126[] = {who4_55032}; invoke(t118125, NM(919), SITE(80295), t118126, uint32_t(1)); }); }) : who4_55032), from3_55034}; invoke(t118123, NM(920), SITE(80298), t118124, uint32_t(2)); }); });
(void)({ const Value t118129 = ({ 0.0; undefined; }); set(a2_55038, NM(57), t118129, SITE(80299)); t118129; });
(void)({ const Value t118130 = a2_55038; const Value t118132 = get(t118130, NM(7), SITE(80300)); const double t118133 = (num(t118132) - ((num(get(a2_55038, NM(114), SITE(80301))) * num(i_55037)) * num(gap3_55035))); set(t118130, NM(7), Value(t118133), SITE(80302)); t118133; });
return a2_55038;
}
// function 35919
static Sleeper g8529(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55190 = c[0]; 
if (!truthy(get(S37_55190, NM(846), SITE(81133)))) {
co_return undefined;
}
Value a2_55191 = ({ const Value t119311 = S37_55190; ({ const Value t119312[] = {({ const Value t119313 = S37_55190; ({ const Value t119314[] = {TX(672), TX(718), TX(39), TX(944), TX(886)}; invoke(t119313, NM(919), SITE(81134), t119314, uint32_t(5)); }); }), ({ const Value t119315 = S37_55190; ({ const Value t119316[] = {TX(12), TX(9)}; invoke(t119315, NM(919), SITE(81135), t119316, uint32_t(2)); }); })}; invoke(t119311, NM(920), SITE(81136), t119312, uint32_t(2)); }); }); Value m3_55192 = get(S37_55190, NM(846), SITE(81137)); Value F6_55193 = add(({ Value t119317 = get(m3_55192, NM(7), SITE(81138)); add(t119317, Value((num(get(m3_55192, NM(58), SITE(81139))) / 2.0))); }), Value(0.9)); double B12_55194 = (({ Value t119318 = get(m3_55192, NM(7), SITE(81140)); (num(t119318) - (num(get(m3_55192, NM(58), SITE(81141))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t119319 = a2_55191; ({ const Value t119320[] = {Value(B12_55194), get(G.Z_1127, NM(197), SITE(81142))}; invoke(t119319, NM(918), SITE(81143), t119320, uint32_t(2)); }); })});
(void)({ const double t119321 = 1.0; set(a2_55191, NM(114), Value(t119321), SITE(81144)); t119321; });
(void)(co_await Each{({ const Value t119322 = a2_55191; ({ const Value t119323[] = {TX(762), Value(2.5)}; invoke(t119322, NM(922), SITE(81145), t119323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119324 = a2_55191; ({ const Value t119325[] = {({ Value t119328 = get(m3_55192, NM(7), SITE(81146)); add(t119328, ({ const Value t119326 = S37_55190; ({ const Value t119327[] = {Value((-0.6)), Value(0.6)}; invoke(t119326, NM(115), SITE(81147), t119327, uint32_t(2)); }); })); }), get(G.Z_1127, NM(197), SITE(81148)), made(SHAPE(181), {Value(0.7)})}; invoke(t119324, NM(918), SITE(81149), t119325, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119329 = a2_55191; ({ const Value t119330[] = {({ const Value t119331 = S37_55190; ({ const Value t119332[] = {TX(180), TX(620), TX(789)}; invoke(t119331, NM(919), SITE(81150), t119332, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {(truthy(({ const Value t119333 = S37_55190; ({ const Value t119334[] = {Value(0.5)}; invoke(t119333, NM(221), SITE(81151), t119334, uint32_t(1)); }); })) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t119329, NM(922), SITE(81152), t119330, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119335 = a2_55191; ({ const Value t119336[] = {F6_55193, get(G.Z_1127, NM(197), SITE(81153)), made(SHAPE(181), {Value(0.8)})}; invoke(t119335, NM(918), SITE(81154), t119336, uint32_t(3)); }); })});
(void)({ const double t119337 = (-1.0); set(a2_55191, NM(114), Value(t119337), SITE(81155)); t119337; });
(void)(co_await Each{({ const Value t119338 = a2_55191; ({ const Value t119339[] = {({ const Value t119340 = S37_55190; ({ const Value t119341[] = {TX(816), TX(620), TX(762)}; invoke(t119340, NM(919), SITE(81156), t119341, uint32_t(3)); }); }), Value(2.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119338, NM(922), SITE(81157), t119339, uint32_t(3)); }); })});
Value t_55195 = Value(0.0);

while ((less(t_55195, Value(6.0), 0) && !f8530(S37_55190))) {
(void)(t_55195 = ({ Value t119342 = t_55195; add(t119342, (co_await Rest{undefined})); }));
}
if (f8530(S37_55190)) {
{
(void)({ const Value t119343 = S37_55190; ({ const Value t119344[] = {TX(791), Value((-20.0)), a2_55191}; invoke(t119343, NM(902), SITE(81158), t119344, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119345 = a2_55191; ({ const Value t119346[] = {TX(791), Value(3.0)}; invoke(t119345, NM(922), SITE(81159), t119346, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119347 = a2_55191; ({ const Value t119348[] = {TX(816), Value(2.0)}; invoke(t119347, NM(922), SITE(81160), t119348, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t119349 = S37_55190; ({ const Value t119350[] = {Value(0.3)}; invoke(t119349, NM(221), SITE(81161), t119350, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119351 = a2_55191; ({ const Value t119352[] = {TX(792), Value(2.4)}; invoke(t119351, NM(922), SITE(81162), t119352, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t119353 = a2_55191; invoke(t119353, NM(924), SITE(81163), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 37195
static Sleeper g8600(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120438 = c[0]; if (t120438.undef()) t120438 = Value(0.0); Value side7_55418 = t120438; Value t120439 = c[1]; if (t120439.undef()) t120439 = Value(object()); Value o_55419 = t120439; 
{ double n3_55420 = 0.0;
for (; (n3_55420 < 3.0); (n3_55420 = (n3_55420 + 1.0))) {
{
const Value t120441 = listOf(get(get(self, NM(873), SITE(81976)), NM(322), SITE(81977))); Value a2_55421 = element(t120441, 0.0); Value b_55422 = element(t120441, 1.0); Value sd_55423 = ({ const Value t120443 = side7_55418; truthy(t120443) ? t120443 : Value((({ double t120442 = (num(get(self, NM(7), SITE(81978))) - num(a2_55421)); (t120442 < (num(b_55422) - num(get(self, NM(7), SITE(81979))))); }) ? (-1.0) : 1.0)); }); Value X02_55424 = (less(sd_55423, Value(0.0), 0) ? ({ const Value t120444[] = {Value((-75.0)), Value((num(a2_55421) - 2.5))}; call(G.max8_1163, undefined, t120444, uint32_t(2)); }) : ({ const Value t120445[] = {Value(75.0), add(b_55422, Value(2.5))}; call(G.min8_1162, undefined, t120445, uint32_t(2)); })); Value z0_55425 = ({ const Value t120446 = get(o_55419, NM(108), SITE(81980)); !t120446.none() ? t120446 : get(self, NM(108), SITE(81981)); });
Value X_55426 = X02_55424;
if (!truthy(get(self, NM(431), SITE(81982)))) {
{ double i_55427 = 0.0;
for (; truthy(({ const bool t120449 = (i_55427 < 6.0); !t120449 ? Value(t120449) : ({ const Value t120448[] = {get(self, NM(873), SITE(81983)), self, X_55426, z0_55425, made(SHAPE(1439), {Value(false)})}; call(G.touch_6092, undefined, t120448, uint32_t(5)); }); })); (i_55427 = (i_55427 + 1.0))) {
(void)(X_55426 = ({ Value t120450 = X_55426; add(t120450, Value((num(sd_55423) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t120451 = self; ({ const Value t120452[] = {X_55426, ({ const Value t120453 = get(o_55419, NM(108), SITE(81984)); !t120453.none() ? t120453 : (truthy(get(self, NM(431), SITE(81987))) ? get(G.Z2_1170, NM(111), SITE(81985)) : get(self, NM(108), SITE(81986))); }), o_55419}; invoke(t120451, NM(918), SITE(81988), t120452, uint32_t(3)); }); })});
if ((({ Value t120454 = get(self, NM(7), SITE(81989)); less(t120454, Value((num(element(get(get(self, NM(873), SITE(81990)), NM(322), SITE(81991)), 0.0)) - 1.0)), 0); }) || ({ Value t120455 = get(self, NM(7), SITE(81992)); less(t120455, add(element(get(get(self, NM(873), SITE(81993)), NM(322), SITE(81994)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t120456 = true; set(self, NM(928), Value(t120456), SITE(81995)); t120456; });
co_return undefined;
}
Value w8600(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8600(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 37239
static Sleeper g8604(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55437 = c[0]; Value up6_55438 = c[1]; Value t120488 = c[2]; if (t120488.undef()) t120488 = Value(object()); Value o_55439 = t120488; 
Value q2_55440 = ({ Value t120489 = G.FOWL_917; element(t120489, get(self, NM(946), SITE(82036))); });
if (!truthy(q2_55440)) {
co_return undefined;
}
Value x02_55441 = get(self, NM(7), SITE(82037)); Value u0_55442 = ({ const Value t120490 = get(self, NM(635), SITE(82038)); truthy(t120490) ? t120490 : Value(0.0); }); Value z0_55443 = get(self, NM(108), SITE(82039)); Value z1_55444 = ({ const Value t120491 = get(o_55439, NM(108), SITE(82040)); !t120491.none() ? t120491 : z0_55443; }); bool sits_55445 = (!less(get(self, NM(581), SITE(82041)), Value(0.5), 1) && !truthy(get(o_55439, NM(490), SITE(82042)))); Value d_55446 = ({ const Value t120492[] = {Value((num(x_55437) - num(x02_55441))), Value(((num(up6_55438) - num(u0_55442)) * 0.8))}; call(G.hypot5_1165, undefined, t120492, uint32_t(2)); }); Value v_55447 = ({ const Value t120493 = get(o_55439, NM(899), SITE(82043)); truthy(t120493) ? t120493 : Value((3.4 + (2.2 * Jpow(num(get(q2_55440, NM(168), SITE(82044))), 0.5)))); }); bool land_55448 = !equal(get(o_55439, NM(78), SITE(82045)), Value(false)); Value sail2_55449 = ({ const bool t120494 = less(get(q2_55440, NM(168), SITE(82046)), Value(1.1), 1); t120494 ? Value(t120494) : get(q2_55440, NM(828), SITE(82047)); });
(void)({ const bool t120495 = true; set(self, NM(2836), Value(t120495), SITE(82048)); t120495; });
(void)({ const Value t120496 = self; invoke(t120496, NM(523), SITE(82049), nullptr, uint32_t(0)); });
(void)({ const double t120497 = 0.0; set(self, NM(761), Value(t120497), SITE(82050)); t120497; });
if (less(({ const Value t120498[] = {Value((num(x_55437) - num(x02_55441)))}; call(G.abs7_1164, undefined, t120498, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t120499 = (less(x_55437, x02_55441, 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120499), SITE(82051)); t120499; });
}
(void)({ const Value t120501 = self; Value t120500 = get(t120501, NM(820), SITE(82052)); if (t120500.none()) { t120500 = get(self, NM(49), SITE(82054)); set(t120501, NM(820), t120500, SITE(82053)); } t120500; });
Value flap_55450 = Value(function(w8605, "flap", 1, {q2_55440, self}, 2));
if (sits_55445) {
{ Value t2_55454 = Value(0.0);
for (; less(t2_55454, Value(0.24), 0); ) {
{
(void)(t2_55454 = ({ Value t120503 = t2_55454; add(t120503, (co_await Rest{undefined})); }));
(void)({ const Value t120505 = ({ const Value t120504[] = {Value((num(t2_55454) / 0.2))}; call(G.clamp6_1168, undefined, t120504, uint32_t(1)); }); set(self, NM(634), t120505, SITE(82055)); t120505; });
(void)({ const double t120507 = (0.55 * num(({ const Value t120506[] = {Value((num(t2_55454) / 0.24))}; call(G.clamp6_1168, undefined, t120506, uint32_t(1)); }))); set(self, NM(581), Value(t120507), SITE(82056)); t120507; });
(void)({ const double t120508 = 0.5; set(self, NM(474), Value(t120508), SITE(82057)); t120508; });
(void)({ const double t120509 = 1.2; set(self, NM(820), Value(t120509), SITE(82058)); t120509; });
}
} }
} else {
(void)({ const double t120510 = 1.0; set(self, NM(581), Value(t120510), SITE(82059)); t120510; });
}
double T4_55451 = (((num(d_55446) / num(v_55447)) + (sits_55445 ? 0.45 : 0.0)) + (land_55448 ? 0.55 : 0.0));
Value t_55452 = Value(0.0);
while (less(t_55452, Value(T4_55451), 0)) {
{
Value dt_55455 = (co_await Rest{undefined});
(void)(t_55452 = ({ const Value t120511[] = {Value(T4_55451), add(t_55452, dt_55455)}; call(G.min8_1162, undefined, t120511, uint32_t(2)); }));
double u_55456 = (num(t_55452) / T4_55451); double s2_55457 = ((sits_55445 && land_55448) ? ((u_55456 * u_55456) * (3.0 - (2.0 * u_55456))) : (sits_55445 ? Jpow(u_55456, 1.6) : (land_55448 ? (1.0 - Jpow((1.0 - u_55456), 1.7)) : u_55456))); double rest5_55458 = (T4_55451 - num(t_55452)); Value brake_55459 = (land_55448 ? ({ const Value t120512[] = {Value(((0.75 - rest5_55458) / 0.55))}; call(G.clamp6_1168, undefined, t120512, uint32_t(1)); }) : Value(0.0)); Value start3_55460 = (sits_55445 ? ({ const Value t120513[] = {Value((1.1 - num(t_55452)))}; call(G.clamp6_1168, undefined, t120513, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t120514 = add(x02_55441, Value(((num(x_55437) - num(x02_55441)) * s2_55457))); set(self, NM(7), t120514, SITE(82060)); t120514; });
(void)({ const Value t120515 = add(z0_55443, Value(((num(z1_55444) - num(z0_55443)) * s2_55457))); set(self, NM(108), t120515, SITE(82061)); t120515; });
double rise_55461 = ((land_55448 && less(up6_55438, u0_55442, 2)) ? (1.0 - Jpow((1.0 - s2_55457), 1.5)) : (land_55448 ? Jpow(s2_55457, 0.8) : Jpow(s2_55457, (less(up6_55438, u0_55442, 1) ? 1.15 : 1.0))));
(void)({ const Value t120519 = ({ const Value t120516[] = {Value((land_55448 ? 0.0 : 0.1)), ({ Value t120518 = add(u0_55442, Value(((num(up6_55438) - num(u0_55442)) * rise_55461))); add(t120518, Value((land_55448 ? ({ double t120517 = (0.44 * num(brake_55459)); (t120517 * (1.0 - num(brake_55459))); }) : 0.0))); })}; call(G.max8_1163, undefined, t120516, uint32_t(2)); }); set(self, NM(635), t120519, SITE(82062)); t120519; });
(void)({ const Value t120523 = ({ const Value t120520[] = {Value(1.0), ({ Value t120522 = ({ const Value t120521 = get(self, NM(581), SITE(82063)); truthy(t120521) ? t120521 : Value(0.0); }); add(t120522, Value((num(dt_55455) / 0.2))); })}; call(G.min8_1162, undefined, t120520, uint32_t(2)); }); set(self, NM(581), t120523, SITE(82064)); t120523; });
(void)({ const Value t120527 = ({ const Value t120524[] = {Value(0.0), Value(({ Value t120526 = ({ const Value t120525 = get(self, NM(634), SITE(82065)); truthy(t120525) ? t120525 : Value(0.0); }); (num(t120526) - (num(dt_55455) / 0.15)); }))}; call(G.max8_1163, undefined, t120524, uint32_t(2)); }); set(self, NM(634), t120527, SITE(82066)); t120527; });
(void)({ const double t120528 = (less(up6_55438, u0_55442, 1) ? (0.3 + (0.7 * num(start3_55460))) : (num(start3_55460) * 0.6)); set(self, NM(815), Value(t120528), SITE(82067)); t120528; });
(void)({ const double t120530 = ({ double t120529 = (num(brake_55459) * num(brake_55459)); (t120529 * (3.0 - (2.0 * num(brake_55459)))); }); set(self, NM(814), Value(t120530), SITE(82068)); t120530; });
double want_55462 = (less(start3_55460, Value(0.1), 1) ? 1.0 : (less(brake_55459, Value(0.05), 1) ? 0.6 : (less(up6_55438, add(u0_55442, Value(1.0)), 1) ? 0.85 : (truthy(sail2_55449) ? (({ double t120532 = std::sin(num(({ double t120531 = (num(t_55452) * 1.5); add(Value(t120531), get(self, NM(49), SITE(82069))); }))); (t120532 > (less(up6_55438, Value((num(u0_55442) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t120538 = ({ Value t120537 = ({ const Value t120533 = get(self, NM(474), SITE(82070)); !t120533.none() ? t120533 : Value(want_55462); }); add(t120537, Value(({ double t120536 = (want_55462 - num(({ const Value t120534 = get(self, NM(474), SITE(82071)); !t120534.none() ? t120534 : Value(want_55462); }))); (t120536 * num(({ const Value t120535[] = {Value(1.0), Value((num(dt_55455) * 7.0))}; call(G.min8_1162, undefined, t120535, uint32_t(2)); }))); }))); }); set(self, NM(474), t120538, SITE(82072)); t120538; });
(void)({ const Value t120541 = (less(brake_55459, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t120539[] = {Value((num(brake_55459) * 1.6))}; call(G.clamp6_1168, undefined, t120539, uint32_t(1)); }))))) : (sits_55445 ? ({ const Value t120540[] = {Value((num(t_55452) / 0.5))}; call(G.clamp6_1168, undefined, t120540, uint32_t(1)); }) : Value(1.0))); set(self, NM(131), t120541, SITE(82073)); t120541; });
(void)({ const Value t120542[] = {dt_55455}; call(flap_55450, undefined, t120542, uint32_t(1)); });
}
}
if (!land_55448) {
{
(void)({ const Value t120543 = x_55437; set(self, NM(7), t120543, SITE(82074)); t120543; });
(void)({ const Value t120544 = up6_55438; set(self, NM(635), t120544, SITE(82075)); t120544; });
co_return undefined;
}
}
(void)({ const Value t120545 = up6_55438; set(self, NM(635), t120545, SITE(82076)); t120545; });
(void)({ const double t120546 = 0.0; set(self, NM(131), Value(t120546), SITE(82077)); t120546; });
(void)({ const double t120547 = 0.0; set(self, NM(815), Value(t120547), SITE(82078)); t120547; });
{ Value t2_55463 = Value(0.0);
for (; less(t2_55463, Value(0.62), 0); ) {
{
Value dt_55464 = (co_await Rest{undefined});
(void)(t2_55463 = add(t2_55463, dt_55464));
(void)({ const Value t120551 = ({ const Value t120549[] = {Value(0.0), Value(({ Value t120550 = get(self, NM(814), SITE(82079)); (num(t120550) - (num(dt_55464) / 0.16)); }))}; call(G.max8_1163, undefined, t120549, uint32_t(2)); }); set(self, NM(814), t120551, SITE(82080)); t120551; });
(void)({ const double t120554 = (0.7 * std::sin(({ Value t120553 = G.PI8_1166; (num(t120553) * num(({ const Value t120552[] = {Value((num(t2_55463) / 0.4))}; call(G.clamp6_1168, undefined, t120552, uint32_t(1)); }))); }))); set(self, NM(634), Value(t120554), SITE(82081)); t120554; });
(void)({ const double t120556 = (1.0 - num(({ const Value t120555[] = {Value(((num(t2_55463) - 0.16) / 0.44))}; call(G.clamp6_1168, undefined, t120555, uint32_t(1)); }))); set(self, NM(581), Value(t120556), SITE(82082)); t120556; });
(void)({ const double t120557 = 0.25; set(self, NM(474), Value(t120557), SITE(82083)); t120557; });
(void)({ const double t120558 = 1.4; set(self, NM(820), Value(t120558), SITE(82084)); t120558; });
}
} }
(void)({ const double t120561 = ({ const double t120560 = ({ const double t120559 = 0.0; set(self, NM(814), Value(t120559), SITE(82085)); t120559; }); set(self, NM(634), Value(t120560), SITE(82086)); t120560; }); set(self, NM(581), Value(t120561), SITE(82087)); t120561; });
(void)({ const Value t120562 = ({ 0.0; undefined; }); set(self, NM(131), t120562, SITE(82088)); t120562; });
(void)({ const bool t120563 = false; set(self, NM(2836), Value(t120563), SITE(82089)); t120563; });
co_return undefined;
}
Value w8604(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8604(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37868
Value w8701(const Call& c) { (void)c;     Value a2_55720 = c[0]; Value b_55721 = c[1]; 
return Value(({ Value t121521 = element(get(b_55721, NM(182), SITE(82974)), 1.0); (num(t121521) - num(element(get(a2_55720, NM(182), SITE(82975)), 1.0))); }));
}
// st 47279
Value w9247(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58231 = c[0]; Value ph_58232 = c[1]; 
Value s0_58233 = ({ const Value t126169[] = {s2_58231, Value(7.0)}; call(G.hash_226, undefined, t126169, uint32_t(2)); }); Value s1_58234 = ({ const Value t126170[] = {s2_58231, Value(8.0)}; call(G.hash_226, undefined, t126170, uint32_t(2)); });
return Value(function(w9248, "", 3, {s0_58233, s1_58234, ph_58232}, 2));
}
// seeing 48548
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value base10_58503 = c[0]; Value rain2_58504 = c[1]; Value snowy7_58505 = c[2]; Value fog_58506 = c[3]; Value sand3_58507 = c[4]; 
Value i_58508 = ({ const Value t126812[] = {rain2_58504}; call(G.mmh_1458, undefined, t126812, uint32_t(1)); });
double k_58509 = ({ double t126814 = ({ double t126813 = (3.912 / num(base10_58503)); (t126813 + (((1.0 - num(snowy7_58505)) * 0.00036) * Jpow(num(i_58508), 0.63))); }); (t126814 + ((num(snowy7_58505) * 0.009) * Jpow(num(rain2_58504), 1.5))); });
if (less(fog_58506, Value(0.0), 1)) {
(void)(k_58509 = ({ double t126818 = k_58509; (t126818 + ({ double t126817 = (num(({ const Value t126815[] = {fog_58506, Value(0.0), Value(0.12)}; call(G.ease_225, undefined, t126815, uint32_t(3)); })) * 3.912); (t126817 / std::exp(num(({ const Value t126816[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_58506), 0.55))}; call(G.mix3_223, undefined, t126816, uint32_t(3)); })))); })); }));
}
if (less(sand3_58507, Value(0.0), 1)) {
(void)(k_58509 = ({ double t126822 = k_58509; (t126822 + ({ double t126821 = (num(({ const Value t126819[] = {sand3_58507, Value(0.0), Value(0.12)}; call(G.ease_225, undefined, t126819, uint32_t(3)); })) * 3.912); (t126821 / std::exp(num(({ const Value t126820[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_58507), 0.6))}; call(G.mix3_223, undefined, t126820, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_58509));
}
// constructor 50188
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_59177 = c[0]; 
(void)({ const Value t129218 = world_59177; set(self, NM(4), t129218, SITE(88063)); t129218; });
(void)({ const Value t129219 = null; set(self, NM(123), t129219, SITE(88064)); t129219; });
(void)({ const double t129220 = 0.0; set(self, NM(1192), Value(t129220), SITE(88065)); t129220; });
(void)({ const double t129221 = 0.0; set(self, NM(1930), Value(t129221), SITE(88066)); t129221; });
(void)({ const double t129222 = 0.0; set(self, NM(2932), Value(t129222), SITE(88067)); t129222; });
(void)({ const double t129223 = 0.0; set(self, NM(525), Value(t129223), SITE(88068)); t129223; });
(void)({ const double t129224 = 1.0; set(self, NM(895), Value(t129224), SITE(88069)); t129224; });
(void)({ const Value t129226 = ({ const Value t129225[] = {self}; construct(G.Wild_1476, t129225, uint32_t(1)); }); set(self, NM(1041), t129226, SITE(88070)); t129226; });
(void)({ const Value t129227 = G.soft3_6153; set(self, NM(857), t129227, SITE(88071)); t129227; });
return self;
}
// P22 51066
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value d_60024 = c[0]; 
Value q2_60025 = ({ const Value t130667 = G.paths_1494; ({ const Value t130668[] = {d_60024}; invoke(t130667, NM(176), SITE(89318), t130668, uint32_t(1)); }); });
if (!truthy(q2_60025)) {
(void)({ const Value t130669 = G.paths_1494; ({ const Value t130670[] = {d_60024, (q2_60025 = ({ const Value t130671[] = {d_60024}; construct(global(NM(369), SITE(89319)), t130671, uint32_t(1)); }))}; invoke(t130669, NM(179), SITE(89320), t130670, uint32_t(2)); }); });
}
return q2_60025;
}
// function 51694
Value w9557(const Call& c) { (void)c;     Value p3_60302 = c[0]; 
return ({ const Value t131421 = p3_60302; ({ const Value t131422[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7065), Value(0.0)}; invoke(t131421, NM(216), SITE(89760), t131422, uint32_t(6)); }); });
}
// function 54205
Value w9738(const Call& c) { (void)c;   const Value turn5_61001 = c.fn->held_()[0]; const Value X_61003 = c.fn->held_()[1]; const Value paint4_61002 = c.fn->held_()[2];   
return ({ const Value t132900[] = {X_61003, paint4_61002}; call(turn5_61001, undefined, t132900, uint32_t(2)); });
}
// r 59460
Value w9825(const Call& c) { (void)c;   const Value T4_61555 = c.fn->held_()[0]; const Value e_61556 = c.fn->held_()[1];  Value n3_61558 = c[0]; 
return (equal(n3_61558, Value(3.0)) ? ({ Value t134053 = ({ const Value t134051 = T4_61555; ({ const Value t134052[] = {Value(3.0)}; invoke(t134051, NM(126), SITE(91368), t134052, uint32_t(1)); }); }); add(t134053, Value((num(e_61556) * 0.5))); }) : ({ const Value t134054 = T4_61555; ({ const Value t134055[] = {n3_61558}; invoke(t134054, NM(126), SITE(91369), t134055, uint32_t(1)); }); }));
}
// high4 60650
double f9958(double i_62351, double e_62352, Value d_62340, Value sd_62291, Value i0_62285, double m3_62294) { Globals& G = *now_; 
return (({ double t136136 = Jmin(1.0, (num(element(d_62340, i_62351)) * 5.0)); (t136136 * (5.0 + (8.0 * num(({ const Value t136135[] = {sd_62291, Value(1706.0), add(i0_62285, Value(i_62351)), Value(e_62352)}; call(G.hash_226, undefined, t136135, uint32_t(4)); }))))); }) * m3_62294);
}
// up6 60653
Value f9960(double i_62358, Value Y_62290, Value D9_62341, Box* e_62353, double R3_62343) { 
return ({ Value t136139 = element(Y_62290, i_62358); add(t136139, Value((({ Value t136138 = element(D9_62341, i_62358); (num(t136138) * num(e_62353->v)); }) / R3_62343))); });
}
// cowfight 61409
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62642 = c[0]; Value q2_62643 = c[1]; Value T4_62644 = c[2]; 
if (!truthy(({ const Value t136671[] = {K_62642}; call(G.out4_1856, undefined, t136671, uint32_t(1)); }))) {
return undefined;
}
Value P14_62645 = f126(K_62642, T4_62644, undefined); double u_62646 = (0.5 * std::sin((num(get(K_62642, NM(123), SITE(93018))) * 0.5)));
(void)({ const Value t136672 = K_62642; ({ const Value t136673[] = {TX(451), Value(((num(get(q2_62643, NM(77), SITE(93019))) - 1.2) + u_62646)), get(q2_62643, NM(108), SITE(93020)), made(SHAPE(399), {Value(1.0), Value((num(get(K_62642, NM(123), SITE(93021))) * 0.8)), TX(7373), get(K_62642, NM(123), SITE(93022))})}; invoke(t136672, NM(946), SITE(93023), t136673, uint32_t(4)); }); });
(void)({ const Value t136674 = K_62642; ({ const Value t136675[] = {TX(451), add(add(get(q2_62643, NM(77), SITE(93024)), Value(1.9)), Value(u_62646)), get(q2_62643, NM(108), SITE(93025)), made(SHAPE(399), {Value((-1.0)), Value((num(get(K_62642, NM(123), SITE(93026))) * 0.8)), TX(7374), get(K_62642, NM(123), SITE(93027))})}; invoke(t136674, NM(946), SITE(93028), t136675, uint32_t(4)); }); });
(void)({ const Value t136676 = P14_62645; ({ const Value t136677[] = {({ Arr* t136678 = array(3); t136678->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t136678->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t136678, ({ const Value t136679 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t136680[] = {Value(function(w10035, "", 1, {}, 2))}; invoke(t136679, NM(16), SITE(93029), t136680, uint32_t(1)); }); })); Value{t136678}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t136676, NM(246), SITE(93030), t136677, uint32_t(3)); }); });
{ double e_62648 = 0.0;
for (; (e_62648 < 10.0); (e_62648 = (e_62648 + 1.0))) {
(void)({ const Value t136682[] = {K_62642, q2_62643, Value(((e_62648 < 5.0) ? ((-10.4) + (e_62648 * 1.1)) : (1.0 + (e_62648 * 1.05)))), made(SHAPE(1596), {Value(((e_62648 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_62648, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7375)}), Value(e_62648)}; call(G.one3_1859, undefined, t136682, uint32_t(5)); });
} }
return undefined;
}
// disc 61566
Value f10052(double a2_62739, Value P14_62736) { 
(void)({ const Value t136879 = P14_62736; ({ const Value t136880[] = {Value((a2_62739 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t136879, NM(82), SITE(93152), t136880, uint32_t(5)); }); });
(void)({ const Value t136881 = P14_62736; ({ const Value t136882[] = {listed({listed({listed({Value(a2_62739), Value(0.2)}), listed({Value((a2_62739 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t136881, NM(246), SITE(93153), t136882, uint32_t(3)); }); });
return undefined;
}
// cypress 61902
Value w10075(const Call& c) { (void)c;     Value set7_62807 = c[0]; Value h4_62808 = c[1]; Value S37_62809 = c[2]; 
return ({ const Value t137004[] = {Value(4.0), Value(function(w10076, "", 1, {h4_62808}, 2))}; call(set7_62807, undefined, t137004, uint32_t(2)); });
}
// shield 63448
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K_63597 = c[0]; Value q2_63598 = c[1]; Value T4_63599 = c[2]; 
Value P14_63600 = ({ const Value t139319[] = {K_63597, q2_63598, T4_63599}; call(G.straight_1929, undefined, t139319, uint32_t(3)); });
(void)({ const Value t139320[] = {K_63597, P14_63600, Value(0.0), Value(2.2)}; call(G.post_1935, undefined, t139320, uint32_t(4)); });
Value l_63601 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t139321 = P14_63600; ({ const Value t139322[] = {l_63601, ({ const Value t139323 = T4_63599; ({ const Value t139324[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t139323, NM(161), SITE(94661), t139324, uint32_t(1)); }); })}; invoke(t139321, NM(245), SITE(94662), t139322, uint32_t(2)); }); });
(void)({ const Value t139325 = P14_63600; ({ const Value t139326[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t139327 = K_63597; ({ const Value t139328[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139327, NM(233), SITE(94663), t139328, uint32_t(2)); }); }), Value(1.0)}; invoke(t139325, NM(246), SITE(94664), t139326, uint32_t(3)); }); });
(void)({ const Value t139329 = P14_63600; ({ const Value t139330[] = {TX(7494), Value(0.0), Value(2.24), Value(0.56), ({ const Value t139331 = K_63597; ({ const Value t139332[] = {G.BLACK8_1887, Value(0.92)}; invoke(t139331, NM(233), SITE(94665), t139332, uint32_t(2)); }); })}; invoke(t139329, NM(37), SITE(94666), t139330, uint32_t(5)); }); });
return undefined;
}
// photo 63481
Value w10225(const Call& c) { (void)c;     Value K_63620 = c[0]; Value q2_63621 = c[1]; Value T4_63622 = c[2]; 
double len2_63623 = 5.0;
(void)({ const Value t139392 = K_63620; ({ const Value t139393[] = {made(SHAPE(434), {({ Value t139396 = listed({TX(2056), TX(312), TX(205), TX(6554)}); element(t139396, double(i32((num(({ const Value t139394 = T4_63622; ({ const Value t139395[] = {Value(1.0)}; invoke(t139394, NM(126), SITE(94708), t139395, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_63621, NM(77), SITE(94709))) - 6.0)), Value(1.0), Value(0.0), Value(len2_63623), ({ Value t139399 = listed({TX(7495), TX(7496), TX(7497), TX(7498)}); element(t139399, double(i32((num(({ const Value t139397 = T4_63622; ({ const Value t139398[] = {Value(2.0)}; invoke(t139397, NM(126), SITE(94710), t139398, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63621, NM(108), SITE(94711)), get(get(K_63620, NM(119), SITE(94712)), NM(40), SITE(94713))}; invoke(t139392, NM(1476), SITE(94714), t139393, uint32_t(3)); }); });
{ double j_63624 = 0.0;
for (; ({ double t139403 = j_63624; (t139403 < (2.0 + double(i32((num(({ const Value t139401 = T4_63622; ({ const Value t139402[] = {Value(3.0)}; invoke(t139401, NM(126), SITE(94715), t139402, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63624 = (j_63624 + 1.0))) {
(void)({ const Value t139404 = K_63620; ({ const Value t139405[] = {({ Value t139406 = get(q2_63621, NM(77), SITE(94716)); add(t139406, Value((j_63624 * 1.5))); }), ({ Value t139407 = get(q2_63621, NM(108), SITE(94717)); add(t139407, Value((0.3 * j_63624))); }), ({ Obj* t139408 = object(6); copyInto(t139408, ({ const Value t139409 = K_63620; ({ const Value t139410[] = {({ Value t139411 = get(q2_63621, NM(110), SITE(94718)); add(t139411, Value(j_63624)); })}; invoke(t139409, NM(353), SITE(94719), t139410, uint32_t(1)); }); })); t139408->put(NM(143), Value((less(({ const Value t139412 = T4_63622; ({ const Value t139413[] = {Value((6.0 + j_63624))}; invoke(t139412, NM(126), SITE(94720), t139413, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t139408->put(NM(144), TX(7499)); t139408->put(NM(113), ((j_63624 == 1.0) ? TX(959) : TX(61))); t139408->put(NM(57), ((j_63624 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); t139408->put(NM(114), Value((truthy(j_63624) ? (-1.0) : 1.0))); Value{t139408}; })}; invoke(t139404, NM(125), SITE(94721), t139405, uint32_t(3)); }); });
} }
return undefined;
}
// patrol 63486
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value K_63625 = c[0]; Value q2_63626 = c[1]; Value T4_63627 = c[2]; 
Value fast_63628 = ({ const Value t139417 = ({ const Value t139415 = get(get(K_63625, NM(120), SITE(94722)), NM(468), SITE(94723)); !truthy(t139415) ? t139415 : Value(({ double t139414 = (num(get(K_63625, NM(167), SITE(94724))) * 3.6); (t139414 > (num(get(get(K_63625, NM(120), SITE(94725)), NM(468), SITE(94726))) * 1.12)); })); }); !truthy(t139417) ? t139417 : Value((std::fabs(({ Value t139416 = get(K_63625, NM(77), SITE(94727)); (num(t139416) - num(get(q2_63626, NM(77), SITE(94728)))); })) < 130.0)); });
(void)({ const Value t139418 = K_63625; ({ const Value t139419[] = {made(SHAPE(1627), {(truthy(get(G.CARS_725, NM(2989), SITE(94729))) ? TX(7500) : TX(310)), get(q2_63626, NM(77), SITE(94730)), Value(1.0), Value(0.0), Value(4.7), TX(284), TX(282), TX(295), Value(true), Value(0.0), fast_63628, Value(1.0)}), get(q2_63626, NM(108), SITE(94731)), get(get(K_63625, NM(119), SITE(94732)), NM(40), SITE(94733))}; invoke(t139418, NM(1476), SITE(94734), t139419, uint32_t(3)); }); });
const Value t139420 = K_63625; needObject(t139420); Value c2_63629 = get(t139420, NM(128), SITE(94735)); Value P14_63630 = ({ const Value t139421[] = {K_63625, q2_63626, T4_63627}; call(G.straight_1929, undefined, t139421, uint32_t(3)); });
if (!truthy(get(G.CARS_725, NM(2989), SITE(94736)))) {
(void)({ const Value t139422 = P14_63630; ({ const Value t139423[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t139424 = T4_63627; ({ const Value t139425[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t139424, NM(161), SITE(94737), t139425, uint32_t(1)); }); }), Value(false)}; invoke(t139422, NM(82), SITE(94738), t139423, uint32_t(6)); }); });
}
if (truthy(fast_63628)) {
(void)({ const Value t139426[] = {K_63625, ({ const Value t139427 = P14_63630; ({ const Value t139428[] = {Value((-0.4))}; invoke(t139427, NM(83), SITE(94739), t139428, uint32_t(1)); }); }), ({ const Value t139429 = P14_63630; ({ const Value t139430[] = {Value(1.5)}; invoke(t139429, NM(241), SITE(94740), t139430, uint32_t(1)); }); }), Value((5.0 * num(get(T4_63627, NM(235), SITE(94741))))), ((Jmod((num(get(K_63625, NM(123), SITE(94742))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1893, undefined, t139426, uint32_t(6)); });
}
(void)({ c2_63629; undefined; });
(void)({ const Value t139431 = K_63625; ({ const Value t139432[] = {Value((num(get(q2_63626, NM(77), SITE(94743))) - 3.4)), get(q2_63626, NM(108), SITE(94744)), made(SHAPE(1628), {TX(7501), TX(7502), TX(7503), Value(2.0), TX(304), TX(59), Value((-1.0))})}; invoke(t139431, NM(125), SITE(94745), t139432, uint32_t(3)); }); });
return undefined;
}
// function 64433
Value w10305(const Call& c) { (void)c;   const Value q2_64014 = c.fn->held_()[0];  Value o_64017 = c[0]; 
return Value(((std::fabs(({ Value t140150 = get(o_64017, NM(77), SITE(95120)); (num(t140150) - num(get(q2_64014, NM(77), SITE(95121)))); })) < 170.0) || ({ Value t140151 = get(o_64017, NM(85), SITE(95122)); equal(t140151, get(q2_64014, NM(85), SITE(95123))); })));
}
// function 65898
Value w10407(const Call& c) { (void)c;     Value q2_64381 = c[0]; 
return ({ Value t140782 = element(q2_64381, 1.0); add(t140782, element(q2_64381, 3.0)); });
}
// megachurch 66332
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value K_64645 = c[0]; Value i_64646 = c[1]; Value T4_64647 = c[2]; 
(void)({ const Value t141566[] = {K_64645, i_64646, Value(function(w10446, "", 0, {K_64645, T4_64647, i_64646}, 2))}; call(G.rooted_2051, undefined, t141566, uint32_t(3)); });
(void)({ const Value t141567[] = {K_64645, i_64646, Value(Jmax(53.0, (num(get(i_64646, NM(108), SITE(95984))) - 5.0))), ({ const Value t141568 = global(NM(154), SITE(95985)); ({ const Value t141569[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10448, "", 2, {i_64646}, 2))}; invoke(t141568, NM(100), SITE(95986), t141569, uint32_t(2)); }); })}; call(G.cars2_2049, undefined, t141567, uint32_t(4)); });
return undefined;
}
// fireview 66527
Value w10462(const Call& c) { Globals& G = *now_; (void)c;     Value K_64750 = c[0]; Value i_64751 = c[1]; Value T4_64752 = c[2]; 
Value P14_64753 = ({ const Value t141895[] = {K_64750, T4_64752, made(SHAPE(807), {({ const Value t141896 = K_64750; ({ const Value t141897[] = {Value(0.75), get(T4_64752, NM(235), SITE(96201))}; invoke(t141896, NM(30), SITE(96202), t141897, uint32_t(2)); }); })})}; call(G.kit3_2042, undefined, t141895, uint32_t(3)); });
(void)({ const Value t141898 = P14_64753; ({ const Value t141899[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t141900 = K_64750; ({ const Value t141901[] = {({ const Value t141902 = K_64750; ({ const Value t141903[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_64750, NM(280), SITE(96203)))))}; invoke(t141902, NM(234), SITE(96204), t141903, uint32_t(3)); }); }), Value(0.8)}; invoke(t141900, NM(281), SITE(96205), t141901, uint32_t(2)); }); }), Value(false)}; invoke(t141898, NM(245), SITE(96206), t141899, uint32_t(3)); }); });
{ double e_64754 = 0.0;
for (; (e_64754 < 12.0); (e_64754 = (e_64754 + 1.0))) {
{
double a2_64755 = ((-52.0) + (e_64754 * 9.4)); double b_64756 = (6.0 - (std::fabs(a2_64755) * 0.26));
if ((std::fabs(a2_64755) > 11.0)) {
(void)({ const Value t141905 = P14_64753; ({ const Value t141906[] = {Value(a2_64755), Value((b_64756 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t141907[] = {get(i_64751, NM(106), SITE(96207)), Value(e_64754)}; call(G.hash_226, undefined, t141907, uint32_t(2)); }))))), TX(105), Value(e_64754)}; invoke(t141905, NM(261), SITE(96208), t141906, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t141908 = P14_64753; ({ const Value t141909[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t141908, NM(256), SITE(96209), t141909, uint32_t(5)); }); });
(void)({ const Value t141910 = P14_64753; ({ const Value t141911[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t141910, NM(82), SITE(96210), t141911, uint32_t(5)); }); });
(void)({ const Value t141912 = P14_64753; ({ const Value t141913[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t141912, NM(82), SITE(96211), t141913, uint32_t(5)); }); });
(void)({ const Value t141914 = P14_64753; ({ const Value t141915[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_64751, NM(106), SITE(96212)), made(SHAPE(427), {Value(1.0)})}; invoke(t141914, NM(254), SITE(96213), t141915, uint32_t(10)); }); });
(void)({ const Value t141916 = P14_64753; ({ const Value t141917[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t141918 = P14_64753; ({ const Value t141919[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t141918, NM(249), SITE(96214), t141919, uint32_t(1)); }); })}; invoke(t141916, NM(245), SITE(96215), t141917, uint32_t(2)); }); });
(void)({ const Value t141920 = P14_64753; ({ const Value t141921[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_64753, NM(239), SITE(96216)), Value(0.9)}; invoke(t141920, NM(246), SITE(96217), t141921, uint32_t(3)); }); });
return undefined;
}
// function 66641
Value w10471(const Call& c) { (void)c;   const Value b_64810 = c.fn->held_()[0];  Value __64811 = c[0]; Value e_64812 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_64812) * 3.0))), Value((equal(b_64810, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_64812) * 3.0))), add(b_64810, Value(0.9))})});
}
// smelter 66861
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value K_64947 = c[0]; Value i_64948 = c[1]; Value T4_64949 = c[2]; 
Value g_64950 = ({ const Value t142453 = K_64947; ({ const Value t142454[] = {Value(0.62), get(T4_64949, NM(235), SITE(96532))}; invoke(t142453, NM(30), SITE(96533), t142454, uint32_t(2)); }); }); Value P14_64951 = ({ const Value t142455[] = {K_64947, T4_64949, made(SHAPE(1274), {g_64950, Value((less(({ const Value t142456 = T4_64949; ({ const Value t142457[] = {Value(1.0)}; invoke(t142456, NM(126), SITE(96534), t142457, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142455, uint32_t(3)); });
(void)({ const Value t142458 = P14_64951; ({ const Value t142459[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t142458, NM(245), SITE(96535), t142459, uint32_t(2)); }); });
(void)({ const Value t142460 = P14_64951; ({ const Value t142461[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t142460, NM(255), SITE(96536), t142461, uint32_t(6)); }); });
for (Walk t142462(listed({Value(104.0), Value(122.0), Value(138.0)})); t142462.next();) { Value b_64952 = t142462.now();
(void)({ const Value t142463 = P14_64951; ({ const Value t142464[] = {listed({listed({listed({Value((45.4 + ((num(b_64952) - 104.0) * 0.02))), b_64952}), listed({Value(55.0), b_64952})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_64951, NM(235), SITE(96537))))))}; invoke(t142463, NM(246), SITE(96538), t142464, uint32_t(3)); }); });
}
(void)({ const Value t142465 = P14_64951; ({ const Value t142466[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142465, NM(257), SITE(96539), t142466, uint32_t(4)); }); });
(void)({ const Value t142467 = P14_64951; ({ const Value t142468[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142467, NM(257), SITE(96540), t142468, uint32_t(4)); }); });
(void)({ const Value t142469 = P14_64951; ({ const Value t142470[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t142469, NM(260), SITE(96541), t142470, uint32_t(7)); }); });
for (Walk t142471(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2046}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_2047}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2046})})); t142471.next();) { const Value t142472 = listOf(t142471.now()); Value a2_64953 = element(t142472, 0.0); Value w_64954 = element(t142472, 1.0); Value h4_64955 = element(t142472, 2.0); Value q2_64956 = element(t142472, 3.0);
{
(void)({ const Value t142473 = P14_64951; ({ const Value t142474[] = {a2_64953, Value((-10.0)), w_64954, add(h4_64955, Value(10.0)), q2_64956}; invoke(t142473, NM(82), SITE(96542), t142474, uint32_t(5)); }); });
(void)({ const Value t142475 = P14_64951; ({ const Value t142476[] = {listed({listed({Value((num(a2_64953) - 1.0)), h4_64955}), listed({add(a2_64953, Value((num(w_64954) / 2.0))), add(h4_64955, Value((num(w_64954) * 0.16)))}), listed({add(add(a2_64953, w_64954), Value(1.0)), h4_64955})}), ({ const Value t142477 = q2_64956; ({ const Value t142478[] = {Value(function(w10494, "", 1, {}, 2))}; invoke(t142477, NM(16), SITE(96543), t142478, uint32_t(1)); }); })}; invoke(t142475, NM(245), SITE(96544), t142476, uint32_t(2)); }); });
(void)({ const Value t142479 = P14_64951; ({ const Value t142480[] = {add(a2_64953, Value((num(w_64954) * 0.7))), Value(0.0), Value((num(w_64954) * 0.3)), h4_64955, Value(0.14)}; invoke(t142479, NM(251), SITE(96545), t142480, uint32_t(5)); }); });
(void)({ const Value t142481 = P14_64951; ({ const Value t142482[] = {add(a2_64953, Value(2.0)), Value((num(h4_64955) * 0.4)), Value(double(i32((num(w_64954) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_64955) * 0.24)), Value(2.6), Value(2.4), add(get(i_64948, NM(106), SITE(96546)), a2_64953), made(SHAPE(432), {Value(0.9)})}; invoke(t142481, NM(254), SITE(96547), t142482, uint32_t(10)); }); });
}
}
(void)({ const Value t142483 = P14_64951; ({ const Value t142484[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t142483, NM(256), SITE(96548), t142484, uint32_t(5)); }); });
{ double e_64958 = 0.0;
for (; (e_64958 < 7.0); (e_64958 = (e_64958 + 1.0))) {
(void)({ const Value t142486 = P14_64951; ({ const Value t142487[] = {Value(((-34.0) + (e_64958 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t142486, NM(257), SITE(96549), t142487, uint32_t(4)); }); });
} }
(void)({ const Value t142488 = P14_64951; ({ const Value t142489[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t142488, NM(259), SITE(96550), t142489, uint32_t(5)); }); });
return undefined;
}
// function 67085
Value w10516(const Call& c) { (void)c;   const Value K_65087 = c.fn->held_()[0]; const Value i_65088 = c.fn->held_()[1];  Value X_65098 = c[0]; 
return ({ const Value t142897 = get(K_65087, NM(78), SITE(96770)); ({ const Value t142898[] = {X_65098, Value((num(get(i_65088, NM(108), SITE(96771))) - 1.0))}; invoke(t142897, NM(53), SITE(96772), t142898, uint32_t(2)); }); });
}
// day7 67202
Value w10530(const Call& c) { (void)c;     Value K_65160 = c[0]; 
return Value(less(get(get(K_65160, NM(171), SITE(96902)), NM(352), SITE(96903)), Value((-2.0)), 1));
}
// R3 68023
Value f10629(Value l_65699) { 
return ({ const Value t144341 = l_65699; ({ const Value t144342[] = {Value(function(w10630, "", 1, {}, 2))}; invoke(t144341, NM(16), SITE(97707), t144342, uint32_t(1)); }); });
}
// roping 68245
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65850 = c[0]; Value q2_65851 = c[1]; Value T4_65852 = c[2]; 
Value g_65853 = ({ const Value t144694[] = {K_65850, Value(60.0), Value(5.4), Value((num(({ const Value t144695 = T4_65852; ({ const Value t144696[] = {Value(1.0)}; invoke(t144695, NM(126), SITE(97920), t144696, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144694, uint32_t(4)); }); Value d_65854 = ({ const Value t144697 = get(g_65853, NM(114), SITE(97921)); truthy(t144697) ? t144697 : Value(1.0); });
(void)({ const Value t144698 = K_65850; ({ const Value t144699[] = {TX(1826), ({ Value t144701 = ({ Value t144700 = get(q2_65851, NM(77), SITE(97922)); add(t144700, get(g_65853, NM(7), SITE(97923))); }); add(t144701, Value((num(d_65854) * 6.0))); }), get(q2_65851, NM(108), SITE(97924)), made(SHAPE(428), {d_65854, Value((num(get(K_65850, NM(123), SITE(97925))) * 9.0)), TX(7783), TX(7447)})}; invoke(t144698, NM(946), SITE(97926), t144699, uint32_t(4)); }); });
{ double e_65858 = 0.0;
for (; (e_65858 < 2.0); (e_65858 = (e_65858 + 1.0))) {
(void)({ double t144704 = ({ Value t144703 = get(g_65853, NM(7), SITE(97927)); (num(t144703) - ((num(d_65854) * e_65858) * 4.0)); }); f2557(K_65850, q2_65851, t144704, d_65854, 5.4, T4_65852, e_65858); });
} }
Value P14_65855 = f126(K_65850, T4_65852, made(SHAPE(183), {Value(1.0)})); Value a2_65856 = ({ Value t144705 = get(g_65853, NM(7), SITE(97928)); add(t144705, Value((0.42 * num(d_65854)))); }); double w_65857 = (num(get(K_65850, NM(123), SITE(97929))) * 7.0);
(void)({ const Value t144706 = P14_65855; ({ const Value t144707[] = {listed({listed({listed({({ Value t144708 = get(g_65853, NM(7), SITE(97930)); add(t144708, Value((0.02 * num(d_65854)))); }), Value(2.1)}), listed({({ Value t144709 = get(g_65853, NM(7), SITE(97931)); add(t144709, Value((0.3 * num(d_65854)))); }), Value(2.24)}), listed({a2_65856, Value(2.62)})})}), get(P14_65855, NM(239), SITE(97932)), Value(Jmax(2.0, (0.15 * num(get(T4_65852, NM(235), SITE(97933))))))}; invoke(t144706, NM(246), SITE(97934), t144707, uint32_t(3)); }); });
(void)({ const Value t144710 = P14_65855; ({ const Value t144711[] = {listed({listed({listed({({ Value t144712 = get(g_65853, NM(7), SITE(97935)); add(t144712, Value((0.02 * num(d_65854)))); }), Value(2.1)}), listed({({ Value t144713 = get(g_65853, NM(7), SITE(97936)); add(t144713, Value((0.3 * num(d_65854)))); }), Value(2.24)}), listed({a2_65856, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65852, NM(235), SITE(97937))))))}; invoke(t144710, NM(246), SITE(97938), t144711, uint32_t(3)); }); });
(void)({ const Value t144714 = P14_65855; ({ const Value t144715[] = {listed({listed({listed({a2_65856, Value(2.62)}), listed({add(a2_65856, Value((0.4 * num(d_65854)))), Value(3.0)})}), ({ const Value t144716 = global(NM(154), SITE(97939)); ({ const Value t144717[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10657, "", 2, {a2_65856, d_65854, Value(w_65857)}, 2))}; invoke(t144716, NM(100), SITE(97940), t144717, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t144714, NM(246), SITE(97941), t144715, uint32_t(3)); }); });
return undefined;
}
// function 68827
Value w10711(const Call& c) { (void)c;   const Value K_66169 = c.fn->held_()[0]; const Value i_66170 = c.fn->held_()[1];  const Value t145755 = listOf(c[0]); Value a2_66229 = element(t145755, 0.0); Value o_66230 = element(t145755, 1.0); Value e_66231 = c[1]; 
return ({ const Value t145756 = K_66169; ({ const Value t145757[] = {add(get(i_66170, NM(77), SITE(98571)), a2_66229), Value(({ double t145758 = (num(get(i_66170, NM(108), SITE(98572))) - 1.5); (t145758 + (Jmod(num(e_66231), 3.0) * 0.7)); })), ({ Obj* t145759 = object(2); copyInto(t145759, ({ const Value t145760 = K_66169; ({ const Value t145761[] = {({ Value t145762 = get(i_66170, NM(106), SITE(98573)); add(t145762, Value((num(e_66231) * 5.0))); })}; invoke(t145760, NM(353), SITE(98574), t145761, uint32_t(1)); }); })); copyInto(t145759, o_66230); Value{t145759}; })}; invoke(t145756, NM(125), SITE(98575), t145757, uint32_t(3)); }); });
}
// LIGHTS 69213
Value w10738(const Call& c) { (void)c;      
return Value(function(w10739, "", 1, {}, 2));
}
// thorn 69806
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66543 = c[0]; 
Value L3_66545 = Value(array()); Value W8_66546 = Value(array()); double n3_66547 = (3.0 + double(i32((num(f10772(1.0, s2_66543)) * 2.0)) | i32(0.0)));
{ double i_66549 = 0.0;
for (; (i_66549 < n3_66547); (i_66549 = (i_66549 + 1.0))) {
{
double a2_66550 = ({ double t146368 = ((i_66549 - ((n3_66547 - 1.0) / 2.0)) * 0.5); (t146368 + (0.3 * (num(f10772((2.0 + i_66549), s2_66543)) - 0.5))); }); double l_66551 = (0.62 + (0.22 * num(f10772((8.0 + i_66549), s2_66543)))); double x_66552 = ((std::sin(a2_66550) * l_66551) * 0.8); double y_66553 = (std::cos(a2_66550) * l_66551);
(void)({ const Value t146369 = W8_66546; ({ const Value t146370[] = {({ const Value t146371[] = {Value(0.0), Value(0.0), Value((x_66552 * 0.5)), Value((y_66553 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2119, undefined, t146371, uint32_t(6)); }), ({ const Value t146372[] = {Value((x_66552 * 0.5)), Value((y_66553 * 0.62)), Value(x_66552), Value(y_66553), Value(0.015), Value(0.006)}; call(G.stick2_2119, undefined, t146372, uint32_t(6)); })}; invoke(t146369, NM(2), SITE(98930), t146370, uint32_t(2)); }); });
{ double e_66554 = 0.0;
for (; (e_66554 < 2.0); (e_66554 = (e_66554 + 1.0))) {
(void)({ const Value t146374 = L3_66545; ({ const Value t146375[] = {({ const Value t146376[] = {Value(({ double t146378 = ({ double t146377 = (num(s2_66543) * 5.0); (t146377 + (i_66549 * 3.0)); }); (t146378 + e_66554); })), Value((x_66552 + (0.16 * (num(f10772(({ double t146379 = (20.0 + (i_66549 * 2.0)); (t146379 + e_66554); }), s2_66543)) - 0.5)))), Value(((y_66553 + 0.06) + (0.12 * (num(f10772(({ double t146380 = (40.0 + (i_66549 * 2.0)); (t146380 + e_66554); }), s2_66543)) - 0.3)))), Value((0.2 + (0.07 * num(f10772((60.0 + i_66549), s2_66543))))), Value((0.1 + (0.05 * num(f10772((70.0 + i_66549), s2_66543))))), Value(11.0), Value(0.22)}; call(G.lobe_2120, undefined, t146376, uint32_t(7)); })}; invoke(t146374, NM(2), SITE(98931), t146375, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t146381[] = {({ const Value t146382[] = {L3_66545, W8_66546}; call(G.many2_2118, undefined, t146382, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146381, uint32_t(2)); });
}
// flatWater 70903
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value K_67314 = c[0]; Value i_67315 = c[1]; Value a2_67316 = c[2]; Value b_67317 = c[3]; Value z0_67318 = c[4]; Value z1_67319 = c[5]; Value y_67320 = c[6]; Value t148027 = c[7]; if (t148027.undef()) t148027 = Value(0.92); Value al_67321 = t148027; 
const Value t148028 = K_67314; needObject(t148028); Value c2_67322 = get(t148028, NM(128), SITE(99863)); Value L3_67323 = get(t148028, NM(171), SITE(99864)); Value PX_67324 = get(t148028, NM(296), SITE(99865)); Value PY_67325 = get(t148028, NM(297), SITE(99866)); Value h4_67326 = ({ const Value t148031 = y_67320; !t148031.none() ? t148031 : ({ const Value t148029 = get(K_67314, NM(78), SITE(99867)); ({ const Value t148030[] = {get(i_67315, NM(77), SITE(99868)), get(i_67315, NM(108), SITE(99869))}; invoke(t148029, NM(53), SITE(99870), t148030, uint32_t(2)); }); }); });
(void)({ const Value t148032 = c2_67322; invoke(t148032, NM(159), SITE(99871), nullptr, uint32_t(0)); });
{ double e_67327 = 0.0;
for (; (e_67327 <= 14.0); (e_67327 = (e_67327 + 1.0))) {
(void)({ const Value t148034 = c2_67322; ({ const Value t148035[] = {({ const Value t148036[] = {({ Value t148038 = get(i_67315, NM(77), SITE(99872)); add(t148038, ({ const Value t148037[] = {a2_67316, b_67317, Value((e_67327 / 14.0))}; call(G.mix3_223, undefined, t148037, uint32_t(3)); })); }), ({ const Value t148039[] = {Value((num(add(z0_67318, z1_67319)) / 2.0)), z1_67319, Value(std::sin(((e_67327 / 14.0) * M_PI)))}; call(G.mix3_223, undefined, t148039, uint32_t(3)); })}; call(PX_67324, undefined, t148036, uint32_t(2)); }), ({ const Value t148040[] = {h4_67326, ({ const Value t148041[] = {Value((num(add(z0_67318, z1_67319)) / 2.0)), z1_67319, Value(std::sin(((e_67327 / 14.0) * M_PI)))}; call(G.mix3_223, undefined, t148041, uint32_t(3)); })}; call(PY_67325, undefined, t148040, uint32_t(2)); })}; invoke(t148034, NM(165), SITE(99873), t148035, uint32_t(2)); }); });
} }
{ double e_67328 = 14.0;
for (; (e_67328 >= 0.0); (e_67328 = (e_67328 - 1.0))) {
{
Value z_67329 = ({ const Value t148043[] = {Value((num(add(z0_67318, z1_67319)) / 2.0)), z0_67318, Value(std::sin(((e_67328 / 14.0) * M_PI)))}; call(G.mix3_223, undefined, t148043, uint32_t(3)); });
(void)({ const Value t148044 = c2_67322; ({ const Value t148045[] = {({ const Value t148046[] = {({ Value t148048 = get(i_67315, NM(77), SITE(99874)); add(t148048, ({ const Value t148047[] = {a2_67316, b_67317, Value((e_67328 / 14.0))}; call(G.mix3_223, undefined, t148047, uint32_t(3)); })); }), z_67329}; call(PX_67324, undefined, t148046, uint32_t(2)); }), ({ const Value t148049[] = {h4_67326, z_67329}; call(PY_67325, undefined, t148049, uint32_t(2)); })}; invoke(t148044, NM(165), SITE(99875), t148045, uint32_t(2)); }); });
}
} }
(void)({ const Value t148050 = c2_67322; invoke(t148050, NM(164), SITE(99876), nullptr, uint32_t(0)); });
(void)({ const Value t148055 = ({ const Value t148051 = K_67314; ({ const Value t148052[] = {({ const Value t148053 = K_67314; ({ const Value t148054[] = {get(L3_67323, NM(274), SITE(99877)), get(L3_67323, NM(13), SITE(99878)), Value(0.42)}; invoke(t148053, NM(234), SITE(99879), t148054, uint32_t(3)); }); }), al_67321}; invoke(t148051, NM(233), SITE(99880), t148052, uint32_t(2)); }); }); set(c2_67322, NM(25), t148055, SITE(99881)); t148055; });
(void)({ const Value t148056 = c2_67322; invoke(t148056, NM(161), SITE(99882), nullptr, uint32_t(0)); });
return undefined;
}
// function 71170
Value w10983(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_67488 = c.fn->held_()[0]; const double x_67492 = num(c.fn->held_()[1]); const double R3_67493 = num(c.fn->held_()[2]); const Value K_67485 = c.fn->held_()[3];   
return ({ const Value t148631 = P14_67488; ({ const Value t148632[] = {listed({listed({Value((x_67492 - (R3_67493 * 0.1))), Value((R3_67493 * 0.8))}), listed({Value((x_67492 - (R3_67493 * 0.05))), Value((R3_67493 * 1.69))}), listed({Value((x_67492 + (R3_67493 * 0.15))), Value((R3_67493 * 1.68))}), listed({Value((x_67492 + (R3_67493 * 0.1))), Value((R3_67493 * 0.8))})}), ({ const Value t148633 = K_67485; ({ const Value t148634[] = {G.BLACK9_2151, Value(0.9)}; invoke(t148633, NM(233), SITE(100274), t148634, uint32_t(2)); }); }), Value(false)}; invoke(t148631, NM(245), SITE(100275), t148632, uint32_t(3)); }); });
}
// function 71330
Value w11001(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67586 = c.fn->held_()[0]; const Value i_67587 = c.fn->held_()[1]; const Value T4_67588 = c.fn->held_()[2];   
double u_67598 = (num(get(K_67586, NM(123), SITE(100552))) * 0.12); double bx2_67599 = ((24.0 * num(({ const Value t148978[] = {get(i_67587, NM(106), SITE(100553)), Value(5.0), Value(u_67598)}; call(G.noise_227, undefined, t148978, uint32_t(3)); }))) * 1.5); double bz_67600 = (4.0 * num(({ const Value t148979[] = {get(i_67587, NM(106), SITE(100554)), Value(6.0), Value(u_67598)}; call(G.noise_227, undefined, t148979, uint32_t(3)); })));
{ double j_67601 = 0.0;
for (; (j_67601 < 13.0); (j_67601 = (j_67601 + 1.0))) {
{
bool keep4_67602 = (j_67601 < 2.0); double X_67603 = (keep4_67602 ? (truthy(j_67601) ? 30.0 : (-30.0)) : ({ double t148986 = ({ double t148983 = (bx2_67599 * (0.35 + (0.06 * j_67601))); (t148983 + ({ double t148982 = ((j_67601 - 7.0) * 4.0); (t148982 * (1.0 - (0.2 * std::fabs(num(({ const Value t148981[] = {Value(j_67601), Value(7.0), Value(u_67598)}; call(G.noise_227, undefined, t148981, uint32_t(3)); })))))); })); }); (t148986 + (3.0 * num(({ const Value t148984[] = {({ Value t148985 = get(i_67587, NM(106), SITE(100555)); add(t148985, Value(j_67601)); }), Value(8.0), Value((u_67598 * 2.4))}; call(G.noise_227, undefined, t148984, uint32_t(3)); })))); })); Value z_67604 = ({ Value t148987 = add(add(get(i_67587, NM(108), SITE(100556)), Value(3.0)), Value(bz_67600)); add(t148987, Value(((Jmod(j_67601, 5.0) - 2.0) * 2.0))); }); double d_67605 = ((X_67603 < bx2_67599) ? 1.0 : (-1.0));
if ((keep4_67602 || (std::fabs(X_67603) < 33.0))) {
(void)({ const Value t148988 = K_67586; ({ const Value t148989[] = {add(get(i_67587, NM(77), SITE(100557)), Value(X_67603)), z_67604, ({ Obj* t148990 = object(5); copyInto(t148990, ({ const Value t148991 = K_67586; ({ const Value t148992[] = {Value(Jmod(num(({ Value t148993 = get(i_67587, NM(106), SITE(100558)); add(t148993, Value(j_67601)); })), 53.0))}; invoke(t148991, NM(353), SITE(100559), t148992, uint32_t(1)); }); })); t148990->put(NM(130), (truthy(double(i32(j_67601) & i32(1.0))) ? TX(8002) : TX(8003))); t148990->put(NM(135), Value(0.86)); t148990->put(NM(114), Value(d_67605)); t148990->put(NM(111), (keep4_67602 ? ({ 0.0; undefined; }) : Value(({ double t148994 = (num(get(K_67586, NM(123), SITE(100560))) * 7.0); (t148994 + j_67601); })))); Value{t148990}; })}; invoke(t148988, NM(125), SITE(100561), t148989, uint32_t(3)); }); });
}
}
} }
{
Value P14_67606 = ({ const Value t148995[] = {K_67586, add(get(i_67587, NM(77), SITE(100562)), Value(bx2_67599)), add(add(get(i_67587, NM(108), SITE(100563)), Value(3.0)), Value(bz_67600)), get(T4_67588, NM(48), SITE(100564))}; call(G.spot_2155, undefined, t148995, uint32_t(4)); });
(void)({ const Value t148996 = P14_67606; ({ const Value t148997[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t148998[] = {get(i_67587, NM(106), SITE(100565)), Value(9.0), Value((u_67598 * 5.0))}; call(G.noise_227, undefined, t148998, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t148999 = T4_67588; ({ const Value t149000[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148999, NM(240), SITE(100566), t149000, uint32_t(1)); }); }), Value(true)}; invoke(t148996, NM(231), SITE(100567), t148997, uint32_t(5)); }); });
}
{ double j_67607 = 0.0;
for (; (j_67607 < 9.0); (j_67607 = (j_67607 + 1.0))) {
(void)({ const Value t149002 = K_67586; ({ const Value t149003[] = {Value(({ double t149007 = ({ double t149004 = (num(get(i_67587, NM(77), SITE(100568))) - 26.0); (t149004 + (j_67607 * 6.2)); }); (t149007 + (num(({ const Value t149005 = T4_67588; ({ const Value t149006[] = {Value((j_67607 + 20.0))}; invoke(t149005, NM(126), SITE(100569), t149006, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67587, NM(108), SITE(100570))) - 7.0)), ({ Obj* t149008 = object(2); copyInto(t149008, ({ const Value t149009 = K_67586; ({ const Value t149010[] = {Value(Jmod(num(({ Value t149011 = get(i_67587, NM(106), SITE(100571)); add(t149011, Value(j_67607)); })), 61.0))}; invoke(t149009, NM(353), SITE(100572), t149010, uint32_t(1)); }); })); t149008->put(NM(113), (truthy(Jmod(j_67607, 3.0)) ? TX(61) : TX(866))); Value{t149008}; })}; invoke(t149002, NM(125), SITE(100573), t149003, uint32_t(3)); }); });
} }
return undefined;
}
// K_ 72227
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67939 = c[0]; Value a2_67940 = c[1]; 
return ({ const Value t149981 = get(S37_67939, NM(988), SITE(101197)); ({ const Value t149982[] = {G.BLACK10_2202, a2_67940}; invoke(t149981, NM(233), SITE(101198), t149982, uint32_t(2)); }); });
}
// function 72281
Value w11069(const Call& c) { (void)c;   const Value S37_67941 = c.fn->held_()[0]; const Value x_67942 = c.fn->held_()[1]; const Value e_67943 = c.fn->held_()[2];   
const Value t149987 = S37_67941; needObject(t149987); Value K_67944 = get(t149987, NM(988), SITE(101200)); Value r_67945 = get(t149987, NM(126), SITE(101201));
if (less(({ const Value t149988[] = {Value(70.0)}; call(r_67945, undefined, t149988, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t149991 = add(get(S37_67941, NM(83), SITE(101202)), x_67942); Value t149992 = add(get(S37_67941, NM(108), SITE(101203)), Value(0.4)); Value t149993 = add(get(S37_67941, NM(110), SITE(101204)), e_67943); f2612(K_67944, t149991, t149992, t149993, made(SHAPE(4), {(less(({ const Value t149989[] = {Value(71.0)}; call(r_67945, undefined, t149989, uint32_t(1)); }), Value(0.3), 0) ? TX(625) : TX(61)), Value((less(({ const Value t149990[] = {Value(72.0)}; call(r_67945, undefined, t149990, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t149994 = S37_67941; ({ const Value t149995[] = {x_67942, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t149996[] = {Value(72.0)}; call(r_67945, undefined, t149996, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149997[] = {Value(71.0)}; call(r_67945, undefined, t149997, uint32_t(1)); }), Value(0.4), 0) ? TX(625) : TX(61))}), e_67943}; invoke(t149994, NM(125), SITE(101205), t149995, uint32_t(3)); }); });
}
return undefined;
}
// function 72444
Value w11098(const Call& c) { (void)c;   const Value K_68026 = c.fn->held_()[0]; const Value S37_68023 = c.fn->held_()[1];   
(void)({ const Value t150267 = K_68026; ({ const Value t150268[] = {add(get(S37_68023, NM(83), SITE(101369)), Value(0.1)), add(get(S37_68023, NM(108), SITE(101370)), Value(0.5)), ({ Obj* t150269 = object(3); copyInto(t150269, ({ const Value t150270 = K_68026; ({ const Value t150271[] = {Value(double(i32(num(get(S37_68023, NM(110), SITE(101371)))) & i32(1023.0)))}; invoke(t150270, NM(353), SITE(101372), t150271, uint32_t(1)); }); })); t150269->put(NM(8), Value(0.0)); t150269->put(NM(114), Value(1.0)); Value{t150269}; })}; invoke(t150267, NM(125), SITE(101373), t150268, uint32_t(3)); }); });
(void)({ const Value t150272 = K_68026; ({ const Value t150273[] = {add(get(S37_68023, NM(83), SITE(101374)), Value(1.9)), Value((num(get(S37_68023, NM(108), SITE(101375))) - 0.6)), ({ Obj* t150274 = object(3); copyInto(t150274, ({ const Value t150275 = K_68026; ({ const Value t150276[] = {Value(double(i32(num(add(get(S37_68023, NM(110), SITE(101376)), Value(5.0)))) & i32(1023.0)))}; invoke(t150275, NM(353), SITE(101377), t150276, uint32_t(1)); }); })); t150274->put(NM(113), TX(59)); t150274->put(NM(114), Value((-1.0))); Value{t150274}; })}; invoke(t150272, NM(125), SITE(101378), t150273, uint32_t(3)); }); });
return undefined;
}
// bloom 72932
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68269 = c[0]; Value s2_68270 = c[1]; Value x_68271 = c[2]; Value y_68272 = c[3]; Value rx_68273 = c[4]; Value ry_68274 = c[5]; Value a2_68275 = c[6]; Value b_68276 = c[7]; 
{ double e_68277 = 0.0;
for (; (e_68277 < 11.0); (e_68277 = (e_68277 + 1.0))) {
{
Value q2_68278 = ({ double t150910 = (e_68277 * 2.4); add(Value(t150910), ({ const Value t150909[] = {s2_68270, Value(e_68277)}; call(G.hash_226, undefined, t150909, uint32_t(2)); })); }); double d_68279 = std::sqrt(((e_68277 + 0.5) / 11.0)); double k_68280 = (0.24 + (0.14 * num(({ const Value t150911[] = {s2_68270, Value(e_68277), Value(3.0)}; call(G.hash_226, undefined, t150911, uint32_t(3)); }))));
(void)({ const Value t150912 = P14_68269; ({ const Value t150913[] = {({ const Value t150914[] = {add(s2_68270, Value(e_68277)), add(x_68271, Value((((std::cos(num(q2_68278)) * num(rx_68273)) * d_68279) * 0.86))), add(y_68272, Value((((std::sin(num(q2_68278)) * num(ry_68274)) * d_68279) * 0.86))), Value((num(rx_68273) * k_68280)), Value(((num(ry_68274) * k_68280) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t150914, uint32_t(7)); }), (truthy(Jmod(e_68277, 3.0)) ? a2_68275 : b_68276), Value(false)}; invoke(t150912, NM(245), SITE(101754), t150913, uint32_t(3)); }); });
}
} }
return undefined;
}
// kite 74745
Value w11272(const Call& c) { (void)c;     Value K_69184 = c[0]; Value q2_69185 = c[1]; Value T4_69186 = c[2]; 
const Value t153466 = T4_69186; needObject(t153466); Value m3_69187 = get(t153466, NM(235), SITE(103359)); const Value t153467 = K_69184; needObject(t153467); Value c2_69188 = get(t153467, NM(128), SITE(103360)); Value time_69189 = get(t153467, NM(123), SITE(103361)); Value x12_69190 = ({ Value t153468 = get(T4_69186, NM(7), SITE(103362)); add(t153468, Value(((9.0 + (1.5 * std::sin((num(time_69189) * 0.31)))) * num(m3_69187)))); }); double y12_69191 = ({ Value t153470 = add(get(get(K_69184, NM(82), SITE(103363)), NM(8), SITE(103364)), Value(96.0)); Jmax(num(t153470), ({ Value t153469 = get(T4_69186, NM(8), SITE(103365)); (num(t153469) - ((17.0 + (1.2 * std::sin((num(time_69189) * 0.47)))) * num(m3_69187))); })); }); double a2_69192 = ((-0.3) + (0.16 * std::sin((num(time_69189) * 0.8)))); double s2_69193 = Jmax((1.5 * num(m3_69187)), 7.0);
for (Walk t153471(listed({Value(0.0), Value(1.0)})); t153471.next();) { Value e_69194 = t153471.now();
(void)({ const Value t153472 = K_69184; ({ const Value t153473[] = {({ Value t153474 = get(q2_69185, NM(77), SITE(103366)); add(t153474, Value((num(e_69194) * 0.9))); }), get(q2_69185, NM(108), SITE(103367)), ({ Obj* t153475 = object(4); copyInto(t153475, ({ const Value t153476 = K_69184; ({ const Value t153477[] = {add(get(q2_69185, NM(110), SITE(103368)), e_69194)}; invoke(t153476, NM(353), SITE(103369), t153477, uint32_t(1)); }); })); t153475->put(NM(135), Value(0.7)); t153475->put(NM(113), (truthy(e_69194) ? TX(959) : TX(61))); t153475->put(NM(114), Value(1.0)); Value{t153475}; })}; invoke(t153472, NM(125), SITE(103370), t153473, uint32_t(3)); }); });
}
(void)({ const Value t153478 = c2_69188; invoke(t153478, NM(159), SITE(103371), nullptr, uint32_t(0)); });
(void)({ const Value t153479 = c2_69188; ({ const Value t153480[] = {({ Value t153481 = get(T4_69186, NM(7), SITE(103372)); add(t153481, Value((0.3 * num(m3_69187)))); }), Value(({ Value t153482 = get(T4_69186, NM(8), SITE(103373)); (num(t153482) - (0.8 * num(m3_69187))); }))}; invoke(t153479, NM(166), SITE(103374), t153480, uint32_t(2)); }); });
(void)({ const Value t153483 = c2_69188; ({ const Value t153484[] = {Value(({ double t153485 = (num(add(get(T4_69186, NM(7), SITE(103375)), x12_69190)) / 2.0); (t153485 + (2.0 * num(m3_69187))); })), Value(({ double t153486 = (num(add(get(T4_69186, NM(8), SITE(103376)), Value(y12_69191))) / 2.0); (t153486 + (3.0 * num(m3_69187))); })), x12_69190, Value(y12_69191)}; invoke(t153483, NM(212), SITE(103377), t153484, uint32_t(4)); }); });
(void)({ const Value t153489 = ({ const Value t153487 = K_69184; ({ const Value t153488[] = {get(get(K_69184, NM(171), SITE(103378)), NM(48), SITE(103379)), Value(0.4)}; invoke(t153487, NM(233), SITE(103380), t153488, uint32_t(2)); }); }); set(c2_69188, NM(158), t153489, SITE(103381)); t153489; });
(void)({ const double t153490 = 0.7; set(c2_69188, NM(162), Value(t153490), SITE(103382)); t153490; });
(void)({ const Value t153491 = c2_69188; invoke(t153491, NM(163), SITE(103383), nullptr, uint32_t(0)); });
(void)({ const Value t153492 = c2_69188; invoke(t153492, NM(31), SITE(103384), nullptr, uint32_t(0)); });
(void)({ const Value t153493 = c2_69188; ({ const Value t153494[] = {x12_69190, Value(y12_69191)}; invoke(t153493, NM(180), SITE(103385), t153494, uint32_t(2)); }); });
(void)({ const Value t153495 = c2_69188; ({ const Value t153496[] = {Value(a2_69192)}; invoke(t153495, NM(556), SITE(103386), t153496, uint32_t(1)); }); });
(void)({ const Value t153497 = c2_69188; invoke(t153497, NM(159), SITE(103387), nullptr, uint32_t(0)); });
(void)({ const Value t153498 = c2_69188; ({ const Value t153499[] = {Value(0.0), Value((-s2_69193))}; invoke(t153498, NM(166), SITE(103388), t153499, uint32_t(2)); }); });
(void)({ const Value t153500 = c2_69188; ({ const Value t153501[] = {Value((s2_69193 * 1.5)), Value(((-s2_69193) * 0.3)), Value((s2_69193 * 1.2)), Value((s2_69193 * 0.5))}; invoke(t153500, NM(212), SITE(103389), t153501, uint32_t(4)); }); });
(void)({ const Value t153502 = c2_69188; ({ const Value t153503[] = {Value((s2_69193 * 0.4)), Value((s2_69193 * 0.1)), Value(0.0), Value((s2_69193 * 0.7))}; invoke(t153502, NM(212), SITE(103390), t153503, uint32_t(4)); }); });
(void)({ const Value t153504 = c2_69188; ({ const Value t153505[] = {Value(((-s2_69193) * 0.4)), Value((s2_69193 * 0.1)), Value(((-s2_69193) * 1.2)), Value((s2_69193 * 0.5))}; invoke(t153504, NM(212), SITE(103391), t153505, uint32_t(4)); }); });
(void)({ const Value t153506 = c2_69188; ({ const Value t153507[] = {Value(((-s2_69193) * 1.5)), Value(((-s2_69193) * 0.3)), Value(0.0), Value((-s2_69193))}; invoke(t153506, NM(212), SITE(103392), t153507, uint32_t(4)); }); });
(void)({ const Value t153515 = ({ const Value t153508 = K_69184; ({ const Value t153509[] = {({ const Value t153510 = get(K_69184, NM(171), SITE(103393)); ({ const Value t153511[] = {({ Value t153514 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t153514, double(i32((num(({ const Value t153512 = T4_69186; ({ const Value t153513[] = {Value(3.0)}; invoke(t153512, NM(126), SITE(103394), t153513, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153510, NM(267), SITE(103395), t153511, uint32_t(1)); }); }), Value(0.95)}; invoke(t153508, NM(233), SITE(103396), t153509, uint32_t(2)); }); }); set(c2_69188, NM(25), t153515, SITE(103397)); t153515; });
(void)({ const Value t153516 = c2_69188; invoke(t153516, NM(161), SITE(103398), nullptr, uint32_t(0)); });
(void)({ const Value t153519 = ({ const Value t153517 = K_69184; ({ const Value t153518[] = {get(K_69184, NM(48), SITE(103399)), Value(0.7)}; invoke(t153517, NM(233), SITE(103400), t153518, uint32_t(2)); }); }); set(c2_69188, NM(158), t153519, SITE(103401)); t153519; });
(void)({ const Value t153520 = c2_69188; invoke(t153520, NM(163), SITE(103402), nullptr, uint32_t(0)); });
(void)({ const Value t153521 = c2_69188; invoke(t153521, NM(159), SITE(103403), nullptr, uint32_t(0)); });
(void)({ const Value t153522 = c2_69188; ({ const Value t153523[] = {Value(0.0), Value((s2_69193 * 0.7))}; invoke(t153522, NM(166), SITE(103404), t153523, uint32_t(2)); }); });
{ double e_69195 = 1.0;
for (; (e_69195 < 9.0); (e_69195 = (e_69195 + 1.0))) {
(void)({ const Value t153525 = c2_69188; ({ const Value t153526[] = {Value(((std::sin(({ double t153527 = (num(time_69189) * 3.0); (t153527 + e_69195); })) * s2_69193) * 0.14)), Value((s2_69193 * (0.7 + (e_69195 * 0.3))))}; invoke(t153525, NM(165), SITE(103405), t153526, uint32_t(2)); }); });
} }
(void)({ const Value t153528 = c2_69188; invoke(t153528, NM(163), SITE(103406), nullptr, uint32_t(0)); });
(void)({ const Value t153529 = c2_69188; invoke(t153529, NM(38), SITE(103407), nullptr, uint32_t(0)); });
return undefined;
}
// roof 75315
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_69439 = c[0]; Value i_69440 = c[1]; Value B12_69441 = c[2]; Value T4_69442 = c[3]; Value box10_69443 = c[4]; 
Value P14_69444 = ({ const Value t154206[] = {K_69439, ({ const Value t154207 = B12_69441; ({ const Value t154208[] = {Value(0.0)}; invoke(t154207, NM(83), SITE(103918), t154208, uint32_t(1)); }); }), ({ const Value t154209 = B12_69441; ({ const Value t154210[] = {Value(0.0)}; invoke(t154209, NM(241), SITE(103919), t154210, uint32_t(1)); }); }), get(B12_69441, NM(235), SITE(103920)), get(T4_69442, NM(239), SITE(103921))}; call(G.pen5_2241, undefined, t154206, uint32_t(5)); }); Value F6_69445 = ({ const Value t154211[] = {Value(22.0)}; call(box10_69443, undefined, t154211, uint32_t(1)); }); double y_69446 = 4.9; const Value t154212 = K_69439; needObject(t154212); Value c2_69448 = get(t154212, NM(128), SITE(103922)); Value L3_69449 = get(t154212, NM(171), SITE(103923)); Value acc_69450 = ({ const Value t154213 = K_69439; ({ const Value t154214[] = {({ const Value t154215 = T4_69442; ({ const Value t154216[] = {get(T4_69442, NM(867), SITE(103924))}; invoke(t154215, NM(633), SITE(103925), t154216, uint32_t(1)); }); })}; invoke(t154213, NM(233), SITE(103926), t154214, uint32_t(1)); }); });
for (Walk t154217(listed({Value((-11.5)), Value(11.5)})); t154217.next();) { Value a2_69452 = t154217.now();
(void)({ const Value t154218 = P14_69444; ({ const Value t154219[] = {Value((num(a2_69452) - 0.3)), Value(0.0), Value(0.6), Value(y_69446), f11307(listed({Value(206.0), Value(202.0), Value(190.0)}), K_69439, T4_69442)}; invoke(t154218, NM(82), SITE(103927), t154219, uint32_t(5)); }); });
}
(void)({ const Value t154220 = c2_69448; invoke(t154220, NM(159), SITE(103928), nullptr, uint32_t(0)); });
(void)({ const Value t154221 = c2_69448; ({ const Value t154222[] = {({ const Value t154223 = B12_69441; ({ const Value t154224[] = {Value((-13.0))}; invoke(t154223, NM(83), SITE(103929), t154224, uint32_t(1)); }); }), ({ const Value t154225 = B12_69441; ({ const Value t154226[] = {Value(y_69446)}; invoke(t154225, NM(241), SITE(103930), t154226, uint32_t(1)); }); })}; invoke(t154221, NM(166), SITE(103931), t154222, uint32_t(2)); }); });
(void)({ const Value t154227 = c2_69448; ({ const Value t154228[] = {({ const Value t154229 = B12_69441; ({ const Value t154230[] = {Value(13.0)}; invoke(t154229, NM(83), SITE(103932), t154230, uint32_t(1)); }); }), ({ const Value t154231 = B12_69441; ({ const Value t154232[] = {Value(y_69446)}; invoke(t154231, NM(241), SITE(103933), t154232, uint32_t(1)); }); })}; invoke(t154227, NM(165), SITE(103934), t154228, uint32_t(2)); }); });
(void)({ const Value t154233 = c2_69448; ({ const Value t154234[] = {({ const Value t154235 = F6_69445; ({ const Value t154236[] = {Value(13.0)}; invoke(t154235, NM(83), SITE(103935), t154236, uint32_t(1)); }); }), ({ const Value t154237 = F6_69445; ({ const Value t154238[] = {Value(y_69446)}; invoke(t154237, NM(241), SITE(103936), t154238, uint32_t(1)); }); })}; invoke(t154233, NM(165), SITE(103937), t154234, uint32_t(2)); }); });
(void)({ const Value t154239 = c2_69448; ({ const Value t154240[] = {({ const Value t154241 = F6_69445; ({ const Value t154242[] = {Value((-13.0))}; invoke(t154241, NM(83), SITE(103938), t154242, uint32_t(1)); }); }), ({ const Value t154243 = F6_69445; ({ const Value t154244[] = {Value(y_69446)}; invoke(t154243, NM(241), SITE(103939), t154244, uint32_t(1)); }); })}; invoke(t154239, NM(165), SITE(103940), t154240, uint32_t(2)); }); });
(void)({ const Value t154245 = c2_69448; invoke(t154245, NM(164), SITE(103941), nullptr, uint32_t(0)); });
(void)({ const Value t154252 = ({ const Value t154246 = K_69439; ({ const Value t154247[] = {({ const Value t154248 = K_69439; ({ const Value t154249[] = {({ const Value t154250 = T4_69442; ({ const Value t154251[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t154250, NM(633), SITE(103942), t154251, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_69449, NM(203), SITE(103943)))))}; invoke(t154248, NM(234), SITE(103944), t154249, uint32_t(3)); }); })}; invoke(t154246, NM(233), SITE(103945), t154247, uint32_t(1)); }); }); set(c2_69448, NM(25), t154252, SITE(103946)); t154252; });
(void)({ const Value t154253 = c2_69448; invoke(t154253, NM(161), SITE(103947), nullptr, uint32_t(0)); });
(void)({ const Value t154254 = P14_69444; ({ const Value t154255[] = {Value((-13.6)), Value((y_69446 - 0.1)), Value(27.2), Value(1.3), f11307(listed({Value(226.0), Value(222.0), Value(208.0)}), K_69439, T4_69442)}; invoke(t154254, NM(82), SITE(103948), t154255, uint32_t(5)); }); });
(void)({ const Value t154256 = P14_69444; ({ const Value t154257[] = {Value((-13.6)), Value((y_69446 + 0.1)), Value(27.2), Value(0.5), acc_69450, Value(false)}; invoke(t154256, NM(82), SITE(103949), t154257, uint32_t(6)); }); });
(void)({ const Value t154258 = P14_69444; ({ const Value t154259[] = {({ const Value t154265 = ({ Value t154261; t154261 = ({ const Value t154262 = get(get(get(K_69439, NM(119), SITE(103950)), NM(78), SITE(103951)), NM(3025), SITE(103952)); if (t154262.none()) goto L154260; element(t154262, get(({ const Value t154263 = get(K_69439, NM(119), SITE(103953)); ({ const Value t154264[] = {get(i_69440, NM(77), SITE(103954))}; invoke(t154263, NM(87), SITE(103955), t154264, uint32_t(1)); }); }), NM(89), SITE(103956))); }); L154260: t154261; }); truthy(t154265) ? t154265 : TX(8082); }), Value(0.0), Value((y_69446 + (truthy(({ Value t154267; t154267 = ({ const Value t154268 = get(get(get(K_69439, NM(119), SITE(103957)), NM(78), SITE(103958)), NM(3025), SITE(103959)); if (t154268.none()) goto L154266; element(t154268, get(({ const Value t154269 = get(K_69439, NM(119), SITE(103960)); ({ const Value t154270[] = {get(i_69440, NM(77), SITE(103961))}; invoke(t154269, NM(87), SITE(103962), t154270, uint32_t(1)); }); }), NM(89), SITE(103963))); }); L154266: t154267; })) ? 0.22 : 0.16))), Value((truthy(({ Value t154272; t154272 = ({ const Value t154273 = get(get(get(K_69439, NM(119), SITE(103964)), NM(78), SITE(103965)), NM(3025), SITE(103966)); if (t154273.none()) goto L154271; element(t154273, get(({ const Value t154274 = get(K_69439, NM(119), SITE(103967)); ({ const Value t154275[] = {get(i_69440, NM(77), SITE(103968))}; invoke(t154274, NM(87), SITE(103969), t154275, uint32_t(1)); }); }), NM(89), SITE(103970))); }); L154271: t154272; })) ? 0.4 : 0.62)), ({ const Value t154276 = K_69439; ({ const Value t154277[] = {G.WHITE12_2231, Value(0.96)}; invoke(t154276, NM(233), SITE(103971), t154277, uint32_t(2)); }); })}; invoke(t154258, NM(37), SITE(103972), t154259, uint32_t(5)); }); });
(void)({ const Value t154278[] = {K_69439, P14_69444, listed({listed({listed({Value((-13.6)), Value((y_69446 + 1.22))}), listed({Value(13.6), Value((y_69446 + 1.22))})})}), ({ Value t154280 = G.NEON3_2236; element(t154280, ({ Value t154279 = listed({TX(43), TX(45), TX(2066)}); element(t154279, Jmod(num(get(i_69440, NM(106), SITE(103973))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2243, undefined, t154278, uint32_t(5)); });
if (less(get(L3_69449, NM(203), SITE(103974)), Value(0.01), 1)) {
{
(void)({ const Value t154284 = ({ const Value t154281 = K_69439; ({ const Value t154282[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t154283[] = {get(L3_69449, NM(203), SITE(103975)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t154283, uint32_t(3)); }))))}; invoke(t154281, NM(233), SITE(103976), t154282, uint32_t(2)); }); }); set(c2_69448, NM(25), t154284, SITE(103977)); t154284; });
{ double e_69453 = (-10.0);
for (; (e_69453 <= 10.0); (void)(e_69453 = (e_69453 + 4.0))) {
(void)({ const Value t154286 = c2_69448; ({ const Value t154287[] = {({ const Value t154288 = B12_69441; ({ const Value t154289[] = {Value(e_69453)}; invoke(t154288, NM(83), SITE(103978), t154289, uint32_t(1)); }); }), ({ const Value t154290 = B12_69441; ({ const Value t154291[] = {Value((y_69446 - 0.16))}; invoke(t154290, NM(241), SITE(103979), t154291, uint32_t(1)); }); }), Value((1.8 * num(get(B12_69441, NM(235), SITE(103980))))), Value(1.7)}; invoke(t154286, NM(44), SITE(103981), t154287, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 76261
Value w11346(const Call& c) { (void)c;     Value __69702 = c[0]; Value e_69703 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_69703) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_69703) * 1.36))), Value(7.9)})});
}
// function 78335
Value w11511(const Call& c) { (void)c;     Value a2_70965 = c[0]; 
return listed({listed({a2_70965, Value(0.0)}), listed({a2_70965, Value(2.5)})});
}
// species 79356
Value w11594(const Call& c) { (void)c;     Value r_71336 = c[0]; 
return (less(r_71336, Value(0.36), 0) ? listed({TX(7987), Value(7.0), Value(13.0)}) : (less(r_71336, Value(0.6), 0) ? listed({TX(7998), Value(12.0), Value(22.0)}) : (less(r_71336, Value(0.72), 0) ? listed({TX(8129), Value(1.0), Value(2.2)}) : (less(r_71336, Value(0.9), 0) ? listed({TX(88), Value(1.0), Value(2.4)}) : listed({TX(7988), Value(1.2), Value(2.4)})))));
}
// function 80032
Value w11628(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71400 = c.fn->held_()[0]; const Value K_71403 = c.fn->held_()[1];   
{ double e_71404 = 0.0;
for (; (e_71404 < 5.0); (e_71404 = (e_71404 + 1.0))) {
{
double x_71405 = ((-1.55) + (e_71404 * 0.7));
(void)f2676(S37_71400, x_71405, 0.04, 0.64, 0.16, undefined);
(void)({ double t159547 = (0.24 + (0.14 * num(({ const Value t159543 = S37_71400; ({ const Value t159544[] = {Value((20.0 + e_71404))}; invoke(t159543, NM(126), SITE(107045), t159544, uint32_t(1)); }); })))); Value t159548 = ({ Value t159546 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t159546, Jmod(double(i32(num(({ double t159545 = e_71404; add(Value(t159545), get(S37_71400, NM(110), SITE(107046))); }))) & i32(31.0)), 5.0)); }); f2674(S37_71400, x_71405, 0.18, 0.56, t159547, t159548, 5.0, (e_71404 * 7.0)); });
}
} }
(void)({ const Value t159549[] = {K_71403, add(get(S37_71400, NM(83), SITE(107047)), Value(2.2)), add(get(S37_71400, NM(108), SITE(107048)), Value(0.2)), Value(double(i32(num(get(S37_71400, NM(110), SITE(107049)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2285, undefined, t159549, uint32_t(5)); });
return undefined;
}
// night5 80449
Value w11688(const Call& c) { (void)c;     Value e_71625 = c[0]; 
return Value(less(get(e_71625, NM(203), SITE(107418)), Value(0.75), 1));
}
// function 80500
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value e_71701 = c[0]; 
return ({ const Value t160275 = ({ const Value t160274[] = {e_71701}; call(G.early_2446, undefined, t160274, uint32_t(1)); }); !truthy(t160275) ? t160275 : Value(less(get(get(e_71701, NM(120), SITE(107424)), NM(103), SITE(107425)), Value(0.3), 0)); });
}
// mangrove 81432
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71844 = c[0]; 
Value m3_71845 = Value(array());
{ double i_71847 = 0.0;
for (; (i_71847 < 7.0); (i_71847 = (i_71847 + 1.0))) {
{
double u_71848 = (((i_71847 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160478 = m3_71845; ({ const Value t160479[] = {({ const Value t160480[] = {Value(({ double t160481 = (num(s2_71844) * 7.0); (t160481 + i_71847); })), Value((u_71848 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_71848 * u_71848)))) + (0.06 * num(({ const Value t160482[] = {s2_71844, Value(i_71847)}; call(G.hash_226, undefined, t160482, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2255, undefined, t160480, uint32_t(7)); })}; invoke(t160478, NM(2), SITE(107579), t160479, uint32_t(1)); }); });
}
} }
(void)({ const Value t160483 = m3_71845; ({ const Value t160484[] = {({ const Value t160485[] = {Value((num(s2_71844) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2255, undefined, t160485, uint32_t(7)); })}; invoke(t160483, NM(2), SITE(107580), t160484, uint32_t(1)); }); });
{ double i_71849 = 0.0;
for (; (i_71849 < 9.0); (i_71849 = (i_71849 + 1.0))) {
{
double x_71850 = ((((i_71849 / 8.0) * 2.0) - 1.0) * 0.6); double k_71851 = (0.06 * (num(({ const Value t160487[] = {s2_71844, Value(i_71849), Value(2.0)}; call(G.hash_226, undefined, t160487, uint32_t(3)); })) - 0.5));
(void)({ const Value t160488 = m3_71845; ({ const Value t160489[] = {listed({listed({Value((x_71850 * 0.7)), Value(0.5)}), listed({Value(((x_71850 * 0.95) + k_71851)), Value(0.24)}), listed({Value(((x_71850 * 1.05) + k_71851)), Value(0.0)}), listed({Value((((x_71850 * 1.05) + k_71851) + 0.022)), Value(0.0)}), listed({Value((((x_71850 * 0.95) + k_71851) + 0.024)), Value(0.25)}), listed({Value(((x_71850 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t160488, NM(2), SITE(107581), t160489, uint32_t(1)); }); });
}
} }
Value g_71846 = ({ const Value t160490[] = {m3_71845}; call(G.many3_2251, undefined, t160490, uint32_t(1)); });
(void)({ const double t160491 = 12.0; set(g_71846, NM(1420), Value(t160491), SITE(107582)); t160491; });
(void)({ const Value t160492 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_71846, NM(337), t160492, SITE(107583)); t160492; });
return g_71846;
}
// seagrape 81493
Value w11763(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160555[] = {Value(5.0), ({ const Value t160556[] = {G.seagrape_2493}; call(G.mid3_2266, undefined, t160556, uint32_t(1)); })}; call(G.set6_2249, undefined, t160555, uint32_t(2)); });
}
// function 82694
Value w11841(const Call& c) { (void)c;     Value __72505 = c[0]; Value e_72506 = c[1]; 
return listed({listed({add(Value((-10.0)), e_72506), Value(3.8)}), listed({add(Value((-10.0)), e_72506), Value(4.7)})});
}
// bayway 83768
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value X_73126 = c[0]; Value z_73127 = c[1]; Value base10_73128 = c[2]; Value k_73129 = c[3]; Value sd_73130 = c[4]; Value w_73131 = c[5]; Value land_73132 = c[6]; 
Value d_73133 = ({ const Value t164346 = land_73132; ({ const Value t164347[] = {X_73126, z_73127}; invoke(t164346, NM(306), SITE(109980), t164347, uint32_t(2)); }); }); Value n3_73134 = ({ const Value t164348[] = {sd_73130, k_73129, X_73126, z_73127}; call(G.roll3_2554, undefined, t164348, uint32_t(4)); });
(void)({ const Value t164349 = land_73132; ({ const Value t164350[] = {X_73126, Value(1000000000.0), Value(0.0)}; invoke(t164349, NM(342), SITE(109981), t164350, uint32_t(3)); }); });
Value end_73135 = ({ const Value t164351[] = {land_73132, X_73126, Value((46.0 + (34.0 * num(({ const Value t164352[] = {({ const Value t164353[] = {sd_73130, Value(1621.0), Value((num(X_73126) / 520.0))}; call(G.noise_227, undefined, t164353, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_225, undefined, t164352, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2556, undefined, t164351, uint32_t(4)); });
if (less(z_73127, add(end_73135, Value(14.0)), 0)) {
{
Value h4_73136 = ({ const Value t164354[] = {({ Value t164357 = ({ const Value t164355[] = {Value((num(base10_73128) - 0.5)), Value(Jmax(1.3, (num(base10_73128) - 3.2))), ({ const Value t164356[] = {z_73127, Value(40.0), Value(58.0)}; call(G.ease_225, undefined, t164356, uint32_t(3)); })}; call(G.mix3_223, undefined, t164355, uint32_t(3)); }); add(t164357, Value((0.12 * num(n3_73134)))); }), Value((-5.0)), ({ const Value t164358[] = {z_73127, Value((num(end_73135) - 4.0)), add(end_73135, Value(14.0))}; call(G.ease_225, undefined, t164358, uint32_t(3)); })}; call(G.mix3_223, undefined, t164354, uint32_t(3)); });
return (less(d_73133, Value(0.0), 1) ? Value(Jmin(num(h4_73136), (num(base10_73128) - num(d_73133)))) : h4_73136);
}
}
return Value(((less(z_73127, Value(1500.0), 1) && less(({ const Value t164359[] = {sd_73130, add(k_73129, Value(200.0)), Value((num(X_73126) / ((num(z_73127) * 0.3) + 900.0)))}; call(G.noise_227, undefined, t164359, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_73127))) : (-8.0)));
}
// function 84561
Value w11978(const Call& c) { (void)c;     Value __73366 = c[0]; Value e_73367 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_73367) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_73367) * 1.46))), Value(5.7)})});
}
// function 85060
Value w12025(const Call& c) { (void)c;     Value x_73715 = c[0]; 
return listed({listed({x_73715, Value(0.0)}), listed({x_73715, Value(f12022(x_73715))})});
}
// canetrain 85207
Value w12038(const Call& c) { Globals& G = *now_; (void)c;     Value K_73824 = c[0]; Value i_73825 = c[1]; Value T4_73826 = c[2]; 
Value P14_73827 = ({ const Value t166470[] = {K_73824, T4_73826}; call(G.P04_2543, undefined, t166470, uint32_t(2)); }); const Value t166471 = T4_73826; needObject(t166471); Value mat5_73828 = get(t166471, NM(240), SITE(111075)); Value r_73829 = get(t166471, NM(126), SITE(111076)); double E2_73830 = 260.0; double y_73831 = 1.5;
(void)({ const Value t166472 = P14_73827; ({ const Value t166473[] = {listed({listed({Value((-E2_73830)), Value(0.0)}), listed({Value(((-E2_73830) + 3.0)), Value((y_73831 - 0.3))}), listed({Value((E2_73830 - 3.0)), Value((y_73831 - 0.3))}), listed({Value(E2_73830), Value(0.0)})}), ({ const Value t166474[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_73828, undefined, t166474, uint32_t(1)); }), Value(false)}; invoke(t166472, NM(245), SITE(111077), t166473, uint32_t(3)); }); });
(void)({ const Value t166475 = P14_73827; ({ const Value t166476[] = {listed({listed({listed({Value(((-E2_73830) + 3.0)), Value((y_73831 - 0.1))}), listed({Value((E2_73830 - 3.0)), Value((y_73831 - 0.1))})})}), ({ const Value t166477[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_73828, undefined, t166477, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_73827, NM(235), SITE(111078))))))}; invoke(t166475, NM(246), SITE(111079), t166476, uint32_t(3)); }); });
double u_73832 = (58.0 + (88.0 * std::sin((num(({ Value t166479 = get(K_73824, NM(123), SITE(111080)); add(t166479, Value((num(({ const Value t166478[] = {Value(1.0)}; call(r_73829, undefined, t166478, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_73837 = 0.0;
for (; (e_73837 < 8.0); (e_73837 = (e_73837 + 1.0))) {
{
double a2_73838 = ((u_73832 - 15.0) - (e_73837 * 11.4));
(void)({ const Value t166481 = P14_73827; ({ const Value t166482[] = {Value((a2_73838 - 5.2)), Value((y_73831 + 0.8)), Value(10.4), Value(0.3), ({ const Value t166483[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_73828, undefined, t166483, uint32_t(1)); })}; invoke(t166481, NM(82), SITE(111081), t166482, uint32_t(5)); }); });
(void)({ const Value t166484 = P14_73827; ({ const Value t166485[] = {listed({listed({Value((a2_73838 - 5.1)), Value((y_73831 + 1.1))}), listed({Value((a2_73838 - 5.0)), Value((y_73831 + 3.6))}), listed({Value((a2_73838 - 2.0)), Value((y_73831 + 4.2))}), listed({Value((a2_73838 + 2.0)), Value((y_73831 + 4.0))}), listed({Value((a2_73838 + 5.0)), Value((y_73831 + 3.6))}), listed({Value((a2_73838 + 5.1)), Value((y_73831 + 1.1))})}), ({ const Value t166486[] = {(less(({ const Value t166487[] = {K_73824}; call(G.season2_2547, undefined, t166487, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_73828, undefined, t166486, uint32_t(1)); })}; invoke(t166484, NM(245), SITE(111082), t166485, uint32_t(2)); }); });
(void)({ const Value t166488 = P14_73827; ({ const Value t166489[] = {({ Arr* t166490 = array(3); spread(t166490, ({ const Value t166491[] = {P14_73827, Value((a2_73838 - 5.1)), Value((a2_73838 + 5.1)), Value(7.0), Value((y_73831 + 1.1)), Value((y_73831 + 3.7))}; call(G.rows__2583, undefined, t166491, uint32_t(6)); })); t166490->push(listed({listed({Value((a2_73838 - 5.1)), Value((y_73831 + 3.7))}), listed({Value((a2_73838 + 5.1)), Value((y_73831 + 3.7))})})); t166490->push(listed({listed({Value((a2_73838 - 5.1)), Value((y_73831 + 2.4))}), listed({Value((a2_73838 + 5.1)), Value((y_73831 + 2.4))})})); Value{t166490}; }), ({ const Value t166492[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_73828, undefined, t166492, uint32_t(1)); }), Value(1.1)}; invoke(t166488, NM(246), SITE(111083), t166489, uint32_t(3)); }); });
for (Walk t166493(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t166493.next();) { Value x_73839 = t166493.now();
(void)f12039(add(Value(a2_73838), x_73839), MISSING, P14_73827, y_73831, mat5_73828);
}
}
} }
Value q2_73834 = ({ const Value t166494[] = {({ Value t166495 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t166495, Jmod(num(get(i_73825, NM(106), SITE(111084))), 3.0)); })}; call(mat5_73828, undefined, t166494, uint32_t(1)); });
(void)({ const Value t166496 = P14_73827; ({ const Value t166497[] = {Value((u_73832 - 8.4)), Value((y_73831 + 0.8)), Value(17.0), Value(0.5), ({ const Value t166498[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73828, undefined, t166498, uint32_t(1)); })}; invoke(t166496, NM(82), SITE(111085), t166497, uint32_t(5)); }); });
(void)({ const Value t166499 = P14_73827; ({ const Value t166500[] = {Value((u_73832 - 8.0)), Value((y_73831 + 1.3)), Value(10.6), Value(2.4), q2_73834}; invoke(t166499, NM(82), SITE(111086), t166500, uint32_t(5)); }); });
(void)({ const Value t166501 = P14_73827; ({ const Value t166502[] = {Value((u_73832 + 2.6)), Value((y_73831 + 1.3)), Value(3.0), Value(3.4), q2_73834}; invoke(t166501, NM(82), SITE(111087), t166502, uint32_t(5)); }); });
(void)({ const Value t166503 = P14_73827; ({ const Value t166504[] = {Value((u_73832 + 5.6)), Value((y_73831 + 1.3)), Value(2.8), Value(1.9), q2_73834}; invoke(t166503, NM(82), SITE(111088), t166504, uint32_t(5)); }); });
(void)({ const Value t166505 = P14_73827; ({ const Value t166506[] = {Value((u_73832 + 3.0)), Value((y_73831 + 3.0)), Value(2.2), Value(1.2), ({ const Value t166507[] = {K_73824, Value(0.4)}; call(G.pane3_2240, undefined, t166507, uint32_t(2)); })}; invoke(t166505, NM(82), SITE(111089), t166506, uint32_t(5)); }); });
(void)({ const Value t166508 = P14_73827; ({ const Value t166509[] = {Value((u_73832 - 8.0)), Value((y_73831 + 2.2)), Value(10.6), Value(0.5), ({ const Value t166510[] = {G.CREAM3_2542}; call(mat5_73828, undefined, t166510, uint32_t(1)); }), Value(false)}; invoke(t166508, NM(82), SITE(111090), t166509, uint32_t(6)); }); });
for (Walk t166511(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t166511.next();) { Value x_73840 = t166511.now();
(void)f12039(add(Value(u_73832), x_73840), 0.5, P14_73827, y_73831, mat5_73828);
}
(void)({ const Value t166512[] = {K_73824, P14_73827, listed({listed({Value((u_73832 + 8.6)), Value((y_73831 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t166512, uint32_t(6)); });
{ double e_73841 = 0.0;
for (; (e_73841 < 3.0); (e_73841 = (e_73841 + 1.0))) {
{
Value v_73842 = ({ Value t166514 = get(K_73824, NM(123), SITE(111091)); f58(t166514, 0.6, e_73841, Value(3.0), undefined); });
(void)({ Value t166520 = get(K_73824, NM(128), SITE(111092)); Value t166521 = ({ const Value t166515 = P14_73827; ({ const Value t166516[] = {Value(((u_73832 - 2.0) - (num(v_73842) * 5.0)))}; invoke(t166515, NM(83), SITE(111093), t166516, uint32_t(1)); }); }); Value t166522 = ({ const Value t166517 = P14_73827; ({ const Value t166518[] = {Value(((y_73831 + 4.2) + (num(v_73842) * 2.0)))}; invoke(t166517, NM(241), SITE(111094), t166518, uint32_t(1)); }); }); double t166523 = ({ Value t166519 = add(Value(0.4), v_73842); (num(t166519) * num(get(P14_73827, NM(235), SITE(111095)))); }); Value t166524 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t166525 = (0.2 * (1.0 - num(v_73842))); f66(t166520, t166521, t166522, t166523, t166524, Value(t166525), Value(e_73841)); });
}
} }
return undefined;
}
// species 86588
Value w12172(const Call& c) { (void)c;     Value r_74474 = c[0]; 
return (less(r_74474, Value(0.5), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74474, Value(0.82), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : listed({TX(2095), Value(1.6), Value(3.0)})));
}
// dpr 87704
Value w12267(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t168764[] = {({ const Value t168765 = get(global(NM(1111), SITE(112459)), NM(1112), SITE(112460)); truthy(t168765) ? t168765 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_222, undefined, t168764, uint32_t(3)); });
}
// sport 88226
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75139 = c[0]; Value w_75140 = c[1]; Value h4_75141 = c[2]; Value sd_75142 = c[3]; Value n3_75143 = c[4]; 
double t_75144 = Jmod((Jmod(num(n3_75143), 5.0) + 5.0), 5.0); double H6_75145 = Jmin(num(h4_75141), 10.0); Value st4_75146 = ({ Value t169457 = G.STONE3_2690; element(t169457, Jmod(num(sd_75142), 5.0)); }); double u_75147 = Jmod((Jmod(std::floor((num(n3_75143) / 5.0)), 3.0) + 3.0), 3.0); Value col_75148 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_75144 + (u_75147 * (truthy(t_75144) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t169458 = B12_75139; ({ const Value t169459[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75145), st4_75146}; invoke(t169458, NM(82), SITE(112731), t169459, uint32_t(5)); }); });
(void)({ const Value t169460 = B12_75139; ({ const Value t169461[] = {listed({listed({Value((-7.2)), Value(H6_75145)}), listed({Value((-7.2)), Value((H6_75145 + 0.8))}), listed({Value(0.0), Value((H6_75145 + 2.0)), Value(7.2), Value((H6_75145 + 0.8))}), listed({Value(7.2), Value(H6_75145)})}), col_75148}; invoke(t169460, NM(245), SITE(112732), t169461, uint32_t(2)); }); });
(void)({ const Value t169462 = B12_75139; ({ const Value t169463[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_75145 - 2.2)), ({ const Value t169464 = B12_75139; ({ const Value t169465[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t169464, NM(101), SITE(112733), t169465, uint32_t(3)); }); }), Value(0.7)}; invoke(t169462, NM(82), SITE(112734), t169463, uint32_t(6)); }); });
Value F6_75149 = (truthy(get(B12_75139, NM(115), SITE(112735))) ? ({ const Value t169466[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2708, undefined, t169466, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_75144 == 0.0)) {
{
(void)({ const Value t169467 = B12_75139; ({ const Value t169468[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t169469[] = {B12_75139, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2709, undefined, t169469, uint32_t(3)); }), Value(0.4)}; invoke(t169467, NM(82), SITE(112736), t169468, uint32_t(6)); }); });
for (Walk t169470(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t169470.next();) { Value x_75154 = t169470.now();
{
(void)({ const Value t169471 = B12_75139; ({ const Value t169472[] = {x_75154, Value(2.0), Value(0.15), F6_75149}; invoke(t169471, NM(231), SITE(112737), t169472, uint32_t(4)); }); });
(void)({ const Value t169473 = B12_75139; ({ const Value t169474[] = {listed({listed({Value((num(x_75154) - 0.2)), Value(1.95)}), listed({Value((num(x_75154) - 0.7)), Value(2.3)})}), F6_75149, Value(0.1)}; invoke(t169473, NM(48), SITE(112738), t169474, uint32_t(3)); }); });
}
}
(void)({ const Value t169475 = B12_75139; ({ const Value t169476[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t169475, NM(48), SITE(112739), t169476, uint32_t(3)); }); });
(void)({ const Value t169477 = B12_75139; ({ const Value t169478[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2703}; invoke(t169477, NM(82), SITE(112740), t169478, uint32_t(5)); }); });
(void)f12325(Value(4.4), Value(4.75), 1.0, B12_75139, F6_75149);
}
} else {
if ((t_75144 == 1.0)) {
{
{ double i_75155 = 0.0;
for (; (i_75155 < 40.0); (i_75155 = (i_75155 + 1.0))) {
(void)({ const Value t169480 = B12_75139; ({ const Value t169481[] = {Value(((-6.2) + (12.4 * num(({ const Value t169482[] = {sd_75142, Value(i_75155)}; call(G.hash_226, undefined, t169482, uint32_t(2)); }))))), Value((1.0 + ((H6_75145 - 3.0) * num(({ const Value t169483[] = {sd_75142, Value(i_75155), Value(2.0)}; call(G.hash_226, undefined, t169483, uint32_t(3)); }))))), Value(0.12), ({ Value t169484 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t169484, double(i32(i_75155) & i32(3.0))); })}; invoke(t169480, NM(231), SITE(112741), t169481, uint32_t(4)); }); });
} }
for (Walk t169485(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t169485.next();) { const Value t169486 = listOf(t169485.now()); Value x_75156 = element(t169486, 0.0); Value y_75157 = element(t169486, 1.0);
{
(void)f12325(x_75156, y_75157, 1.0, B12_75139, F6_75149);
(void)({ const Value t169487 = B12_75139; ({ const Value t169488[] = {listed({listed({x_75156, add(y_75157, Value(1.2))}), listed({add(x_75156, Value(0.1)), Value((H6_75145 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t169487, NM(48), SITE(112742), t169488, uint32_t(3)); }); });
}
}
}
} else {
if ((t_75144 == 2.0)) {
{
for (Walk t169489(listed({Value((-5.6)), Value(4.0)})); t169489.next();) { Value x_75158 = t169489.now();
{
(void)({ const Value t169490 = B12_75139; ({ const Value t169491[] = {listed({listed({x_75158, Value(0.8)}), listed({x_75158, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t169490, NM(48), SITE(112743), t169491, uint32_t(3)); }); });
(void)({ const Value t169492 = B12_75139; ({ const Value t169493[] = {add(x_75158, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2703, Value(0.5)}; invoke(t169492, NM(82), SITE(112744), t169493, uint32_t(6)); }); });
}
}
(void)f12325(Value((-2.8)), Value(2.6), 1.0, B12_75139, F6_75149);
(void)f12325(Value((-0.4)), Value(0.8), MISSING, B12_75139, F6_75149);
(void)f12325(Value(2.0), Value(1.4), 1.0, B12_75139, F6_75149);
(void)({ const Value t169494 = B12_75139; ({ const Value t169495[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t169494, NM(231), SITE(112745), t169495, uint32_t(4)); }); });
}
} else {
if ((t_75144 == 3.0)) {
{
for (Walk t169496(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t169496.next();) { Value x_75159 = t169496.now();
{
(void)f12325(x_75159, Value(0.8), 1.0, B12_75139, F6_75149);
(void)({ const Value t169497 = B12_75139; ({ const Value t169498[] = {listed({listed({Value((num(x_75159) - 0.5)), Value(0.85)}), listed({add(x_75159, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t169497, NM(48), SITE(112746), t169498, uint32_t(3)); }); });
(void)({ const Value t169499 = B12_75139; ({ const Value t169500[] = {listed({listed({add(x_75159, Value(0.9)), Value(1.0)}), listed({add(x_75159, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t169499, NM(48), SITE(112747), t169500, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t169501 = B12_75139; ({ const Value t169502[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t169501, NM(48), SITE(112748), t169502, uint32_t(3)); }); });
for (Walk t169503(listed({Value((-3.0)), Value(3.2)})); t169503.next();) { Value x_75160 = t169503.now();
(void)f12325(x_75160, Value(0.8), 1.0, B12_75139, F6_75149);
}
(void)({ const Value t169504 = B12_75139; ({ const Value t169505[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t169504, NM(48), SITE(112749), t169505, uint32_t(3)); }); });
}
}
}
}
}
{ double x_75161 = (-6.6);
for (; (x_75161 < 6.8); (void)(x_75161 = (x_75161 + 2.2))) {
(void)({ const Value t169507 = B12_75139; ({ const Value t169508[] = {listed({listed({Value(x_75161), Value(0.8)}), listed({Value(x_75161), Value((H6_75145 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t169507, NM(48), SITE(112750), t169508, uint32_t(3)); }); });
} }
(void)({ const Value t169509 = B12_75139; ({ const Value t169510[] = {Value((-3.4)), Value((H6_75145 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B12_75139, NM(115), SITE(112752))) ? ({ const Value t169511[] = {({ const Value t169512 = col_75148; ({ const Value t169513[] = {Value(function(w12326, "", 1, {}, 2))}; invoke(t169512, NM(16), SITE(112751), t169513, uint32_t(1)); }); })}; call(G.css4_2708, undefined, t169511, uint32_t(1)); }) : col_75148), Value(0.4)}; invoke(t169509, NM(82), SITE(112753), t169510, uint32_t(6)); }); });
(void)({ const Value t169514 = B12_75139; ({ const Value t169515[] = {element(element(G.HALLS_2719, u_75147), t_75144), Value(0.0), Value((H6_75145 - 1.05)), Value(0.66), G.WHITE17_2703}; invoke(t169514, NM(37), SITE(112754), t169515, uint32_t(5)); }); });
(void)({ const Value t169516[] = {B12_75139, Value(5.3), Value(1.3), Value(2.3), col_75148}; call(G.door2_2711, undefined, t169516, uint32_t(5)); });
return undefined;
}
// tower 88427
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75240 = c[0]; 
for (Walk t169744(listed({Value((-0.7)), Value(0.7)})); t169744.next();) { Value x_75241 = t169744.now();
(void)({ const Value t169745 = B12_75240; ({ const Value t169746[] = {listed({listed({x_75241, Value(0.0)}), listed({Value((num(x_75241) * 0.8)), Value(7.4)})}), G.WHITE17_2703, Value(0.14)}; invoke(t169745, NM(48), SITE(112845), t169746, uint32_t(3)); }); });
}
{ double y_75242 = 0.4;
for (; (y_75242 < 7.2); (void)(y_75242 = (y_75242 + 0.4))) {
(void)({ const Value t169748 = B12_75240; ({ const Value t169749[] = {listed({listed({Value((-0.7)), Value(y_75242)}), listed({Value(0.7), Value(y_75242)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t169748, NM(48), SITE(112846), t169749, uint32_t(3)); }); });
} }
(void)({ const Value t169750 = B12_75240; ({ const Value t169751[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t169750, NM(82), SITE(112847), t169751, uint32_t(5)); }); });
(void)({ const Value t169752 = B12_75240; ({ const Value t169753[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2703, Value(0.06)}; invoke(t169752, NM(48), SITE(112848), t169753, uint32_t(3)); }); });
(void)({ const Value t169754 = B12_75240; ({ const Value t169755[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2703, Value(0.06)}; invoke(t169754, NM(48), SITE(112849), t169755, uint32_t(3)); }); });
return undefined;
}
// boatup 88686
Value w12384(const Call& c) { (void)c;     Value E2_75386 = c[0]; 
(void)({ const Value t170109 = E2_75386; ({ const Value t170110[] = {TX(8499), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_75386, NM(110), SITE(113116)))) & i32(3.0)))}; invoke(t170109, NM(448), SITE(113117), t170110, uint32_t(6)); }); });
if (less(get(E2_75386, NM(923), SITE(113118)), Value(0.3), 1)) {
(void)({ const Value t170111 = E2_75386; ({ const Value t170112[] = {Value(1.0), Value((-1.6)), made(SHAPE(1840), {TX(180), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t170111, NM(909), SITE(113119), t170112, uint32_t(5)); }); });
}
return undefined;
}
// shed 88690
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75387 = c[0]; 
(void)({ const Value t170113 = E2_75387; ({ const Value t170114[] = {TX(4456), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_75387, NM(110), SITE(113120)))), 3.0))}; invoke(t170113, NM(448), SITE(113121), t170114, uint32_t(6)); }); });
if (less(get(E2_75387, NM(923), SITE(113122)), Value(0.3), 1)) {
{
(void)({ const Value t170115 = get(E2_75387, NM(633), SITE(113123)); ({ const Value t170116[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170117 = E2_75387; ({ const Value t170118[] = {G.POST_2723}; invoke(t170117, NM(173), SITE(113124), t170118, uint32_t(1)); }); }), Value(true)}; invoke(t170115, NM(82), SITE(113125), t170116, uint32_t(6)); }); });
(void)({ const Value t170119 = E2_75387; ({ const Value t170120[] = {Value(1.0), Value(2.7), made(SHAPE(1861), {TX(866), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t170119, NM(909), SITE(113126), t170120, uint32_t(3)); }); });
}
}
return undefined;
}
// span3 88877
Value w12401(const Call& c) { (void)c;     Value K_75427 = c[0]; Value z_75428 = c[1]; Value t170221 = c[2]; if (t170221.undef()) t170221 = Value(0.0); Value pad3_75429 = t170221; 
if (truthy(get(K_75427, NM(168), SITE(113191)))) {
return ({ const Value t170222 = K_75427; ({ const Value t170223[] = {z_75428, pad3_75429}; invoke(t170222, NM(168), SITE(113192), t170223, uint32_t(2)); }); });
}
double q2_75430 = ({ Value t170224 = add(z_75428, get(K_75427, NM(285), SITE(113193))); (num(t170224) / num(get(K_75427, NM(181), SITE(113194)))); }); Value c2_75431 = ({ const Value t170225 = K_75427; ({ const Value t170226[] = {get(K_75427, NM(77), SITE(113195)), z_75428}; invoke(t170225, NM(296), SITE(113196), t170226, uint32_t(2)); }); });
return listed({Value((({ Value t170227 = get(K_75427, NM(77), SITE(113197)); (num(t170227) - ((num(c2_75431) - num(get(get(K_75427, NM(82), SITE(113198)), NM(7), SITE(113199)))) * q2_75430)); }) - num(pad3_75429))), add(({ Value t170228 = get(K_75427, NM(77), SITE(113200)); add(t170228, Value(((num(get(K_75427, NM(300), SITE(113201))) - num(c2_75431)) * q2_75430))); }), pad3_75429)});
}
// function 88912
Value w12410(const Call& c) { (void)c;   const double q2_75467 = num(c.fn->held_()[0]); const Value h4_75465 = c.fn->held_()[1];  Value z_75468 = c[0]; 
return (truthy(q2_75467) ? Value(({ double t170268 = (num(get(h4_75465, NM(96), SITE(113224))) - 5.0); (t170268 - (less(z_75468, Value(40.0), 1) ? (num(z_75468) * 0.02) : 0.0)); })) : ({ Value t170269 = add(get(h4_75465, NM(95), SITE(113225)), Value(5.0)); add(t170269, Value((less(z_75468, Value(40.0), 1) ? (num(z_75468) * 0.02) : 0.0))); }));
}
// css 91673
Value w12518(const Call& c) { (void)c;     Value q2_75805 = c[0]; Value t170959 = c[1]; if (t170959.undef()) t170959 = Value(1.0); Value a2_75806 = t170959; 
return glue({TX(85), Value(double(i32(num(element(q2_75805, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75805, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75805, 2.0))) | i32(0.0))), TX(1), a2_75806, TX(21)});
}
// mat5 92490
Value f12580(Value q2_76224, Value K_76218, Value T4_76221) { 
return ({ const Value t172301 = K_76218; ({ const Value t172302[] = {({ const Value t172303 = T4_76221; ({ const Value t172304[] = {q2_76224}; invoke(t172303, NM(633), SITE(114408), t172304, uint32_t(1)); }); })}; invoke(t172301, NM(233), SITE(114409), t172302, uint32_t(1)); }); });
}
Value w12580(const Call& c) { (void)c; const Value K_76218 = c.fn->held_()[0]; const Value T4_76221 = c.fn->held_()[1]; return Value(f12580(c[0], K_76218, T4_76221)); }
// roof 92494
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K_76226 = c[0]; Value i_76227 = c[1]; Value B12_76228 = c[2]; Value T4_76229 = c[3]; Value box10_76230 = c[4]; 
Value P14_76231 = ({ const Value t172307[] = {K_76226, ({ const Value t172308 = B12_76228; ({ const Value t172309[] = {Value(0.0)}; invoke(t172308, NM(83), SITE(114411), t172309, uint32_t(1)); }); }), ({ const Value t172310 = B12_76228; ({ const Value t172311[] = {Value(0.0)}; invoke(t172310, NM(241), SITE(114412), t172311, uint32_t(1)); }); }), get(B12_76228, NM(235), SITE(114413)), get(T4_76229, NM(239), SITE(114414))}; call(G.pen5_2241, undefined, t172307, uint32_t(5)); }); Value mat5_76232 = Value(function(w12583, "mat5", 1, {K_76226, T4_76229}, 2));
(void)({ const Value t172312 = Value(function(w12584, "", 1, {T4_76229}, 2)); set(mat5_76232, NM(1631), t172312, SITE(114415)); t172312; });
(void)({ const Value t172313 = G.ROOF3_2873; const Value t172314 = element(t172313, ({ const Value t172315[] = {i_76227}; call(G.kindOf5_2865, undefined, t172315, uint32_t(1)); })); ({ const Value t172316[] = {K_76226, i_76227, B12_76228, T4_76229, P14_76231, mat5_76232, ({ const Value t172317[] = {Value(22.0)}; call(box10_76230, undefined, t172317, uint32_t(1)); })}; call(t172314, t172313, t172316, uint32_t(7)); }); });
return undefined;
}
// who 92723
Value w12603(const Call& c) { (void)c;     Value K_76301 = c[0]; Value X_76302 = c[1]; Value z_76303 = c[2]; Value o_76304 = c[3]; 
(void)({ const Value t172423 = o_76304; Value t172422 = get(t172423, NM(49), SITE(114501)); if (t172422.none()) { t172422 = Value(Jround(num(X_76302))); set(t172423, NM(49), t172422, SITE(114502)); } t172422; });
double m3_76305 = ({ Value t172424 = get(K_76301, NM(181), SITE(114503)); (num(t172424) / num(add(z_76303, get(K_76301, NM(285), SITE(114504))))); }); Value x_76306 = ({ const Value t172425 = K_76301; ({ const Value t172426[] = {X_76302, z_76303}; invoke(t172425, NM(296), SITE(114505), t172426, uint32_t(2)); }); });
if ((less(x_76306, Value((num(get(get(K_76301, NM(82), SITE(114506)), NM(7), SITE(114507))) - 30.0)), 0) || less(x_76306, add(get(K_76301, NM(300), SITE(114508)), Value(30.0)), 1))) {
return undefined;
}
Value y_76307 = add(({ const Value t172427 = K_76301; ({ const Value t172428[] = {(less(z_76303, Value(52.0), 0) ? ({ const Value t172429 = get(K_76301, NM(119), SITE(114509)); ({ const Value t172430[] = {X_76302}; invoke(t172429, NM(40), SITE(114510), t172430, uint32_t(1)); }); }) : ({ const Value t172431 = get(K_76301, NM(78), SITE(114511)); ({ const Value t172432[] = {X_76302, z_76303}; invoke(t172431, NM(53), SITE(114512), t172432, uint32_t(2)); }); })), z_76303}; invoke(t172427, NM(297), SITE(114513), t172428, uint32_t(2)); }); }), Value(1.0)); const Value t172433 = K_76301; needObject(t172433); Value c2_76308 = get(t172433, NM(128), SITE(114514)); Value L3_76309 = get(t172433, NM(171), SITE(114515));
if (less(get(L3_76309, NM(262), SITE(114516)), Value(0.05), 1)) {
(void)({ Value t172435 = add(x_76306, Value(((num(({ const Value t172434 = get(o_76304, NM(635), SITE(114517)); truthy(t172434) ? t172434 : Value(0.0); })) * m3_76305) * 0.3))); Value t172436 = Value(function(w12604, "", 1, {K_76301}, 2)); f71(c2_76308, t172435, y_76307, (0.42 * m3_76305), Value(Jmax(1.0, (0.06 * m3_76305))), t172436, (0.4 * num(get(L3_76309, NM(262), SITE(114518))))); });
}
(void)f3323(K_76301, x_76306, y_76307, m3_76305, o_76304);
return undefined;
}
// leap2 92731
Value w12605(const Call& c) { Globals& G = *now_; (void)c;     Value K_76311 = c[0]; Value X_76312 = c[1]; Value seed2_76313 = c[2]; 
double g_76314 = 1.62; double T4_76315 = 1.5; double q2_76316 = ({ double t172439 = (num(get(K_76311, NM(123), SITE(114520))) / T4_76315); (t172439 + (num(seed2_76313) * 7.1)); }); double u_76317 = Jmod(q2_76316, 1.0); Value air_76318 = ({ const Value t172440[] = {Value((u_76317 / 0.82))}; call(G.clamp4_222, undefined, t172440, uint32_t(1)); });
return made(SHAPE(1885), {Value(({ double t172441 = (((g_76314 / 2.0) * Jpow((T4_76315 * 0.82), 2.0)) * num(air_76318)); (t172441 * (1.0 - num(air_76318))); })), Value(((((truthy(double(i32(std::floor(q2_76316)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_76317 * M_PI))) + (truthy(double(i32(std::floor(q2_76316)) & i32(1.0))) ? M_PI : 0.0)))});
}
// blinker 93039
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_76331 = c[0]; Value P14_76332 = c[1]; Value x_76333 = c[2]; Value y_76334 = c[3]; Value t172459 = c[4]; if (t172459.undef()) t172459 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_76335 = t172459; Value t172460 = c[5]; if (t172460.undef()) t172460 = Value(2.6); Value per_76336 = t172460; Value t172461 = c[6]; if (t172461.undef()) t172461 = Value(0.0); Value off3_76337 = t172461; 
double on__76338 = ((Jmod((num(add(get(K_76331, NM(123), SITE(114530)), off3_76337)) / num(per_76336)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t172462[] = {K_76331, P14_76332, x_76333, y_76334, col_76335, Value(on__76338)}; call(G.c4_2919, undefined, t172462, uint32_t(6)); });
return undefined;
}
// function 93978
Value w12707(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76807 = c.fn->held_()[0]; const Value b_76808 = c.fn->held_()[1]; const Value t_76809 = c.fn->held_()[2];  Value i_76810 = c[0]; 
return ({ const Value t173608[] = {element(a2_76807, i_76810), element(b_76808, i_76810), t_76809}; call(G.mix3_223, undefined, t173608, uint32_t(3)); });
}
// trees 96356
Value w12842(const Call& c) { (void)c;     Value K_77576 = c[0]; Value P14_77577 = c[1]; Value l_77578 = c[2]; Value seed2_77579 = c[3]; 
return ({ const Value t174887 = l_77578; ({ const Value t174888[] = {Value(function(w12843, "", 2, {K_77576, P14_77577, seed2_77579}, 2))}; invoke(t174887, NM(21), SITE(115794), t174888, uint32_t(1)); }); });
}
// function 97714
Value w12913(const Call& c) { (void)c;   const Value T4_78138 = c.fn->held_()[0];  Value __78143 = c[0]; Value e_78144 = c[1]; 
return listed({Value(((-34.0) + (num(e_78144) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t176625 = T4_78138; ({ const Value t176626[] = {e_78144}; invoke(t176625, NM(126), SITE(116706), t176626, uint32_t(1)); }); }))))), ({ Value t176627 = listed({TX(2293), TX(2330), TX(2313)}); element(t176627, Jmod(num(e_78144), 3.0)); })});
}
// fire3 97935
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value K_78306 = c[0]; Value P14_78307 = c[1]; Value a2_78308 = c[2]; Value s2_78309 = c[3]; 
Value n3_78310 = ({ const Value t177039[] = {Value(double(i32(num(s2_78309)) & i32(63.0))), Value(5.0), Value((num(get(K_78306, NM(123), SITE(116895))) * 4.0))}; call(G.noise_227, undefined, t177039, uint32_t(3)); });
Value n22_78311 = ({ const Value t177040[] = {Value(double(i32(num(s2_78309)) & i32(63.0))), Value(9.0), Value((num(get(K_78306, NM(123), SITE(116896))) * 5.0))}; call(G.noise_227, undefined, t177040, uint32_t(3)); }); double t_78312 = (0.06 * num(({ const Value t177041[] = {Value(double(i32(num(s2_78309)) & i32(63.0))), Value(2.0), Value((num(get(K_78306, NM(123), SITE(116897))) * 3.0))}; call(G.noise_227, undefined, t177041, uint32_t(3)); })));
(void)({ const Value t177042 = P14_78307; ({ const Value t177043[] = {listed({listed({Value((num(a2_78308) - 0.3)), Value(0.1)}), listed({Value((num(a2_78308) - 0.44)), Value(0.34), Value((num(a2_78308) - 0.2)), Value((0.56 + (0.12 * num(n22_78311))))}), listed({Value((num(a2_78308) - 0.2)), Value(0.4), Value((num(a2_78308) - 0.08)), Value(0.44)}), listed({Value((num(a2_78308) - 0.08)), Value(0.7), add(add(a2_78308, Value(0.04)), Value(t_78312)), Value((0.9 + (0.2 * num(n3_78310))))}), listed({add(a2_78308, Value(0.06)), Value(0.6), add(a2_78308, Value(0.16)), Value(0.46)}), listed({add(a2_78308, Value(0.24)), Value(0.5), add(a2_78308, Value(0.24)), Value((0.66 - (0.1 * num(n22_78311))))}), listed({add(a2_78308, Value(0.44)), Value(0.4), add(a2_78308, Value(0.3)), Value(0.1)})}), ({ const Value t177044 = K_78306; ({ const Value t177045[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t177044, NM(233), SITE(116898), t177045, uint32_t(2)); }); }), Value(false)}; invoke(t177042, NM(481), SITE(116899), t177043, uint32_t(3)); }); });
(void)({ const Value t177046 = P14_78307; ({ const Value t177047[] = {listed({listed({Value((num(a2_78308) - 0.16)), Value(0.1)}), listed({Value((num(a2_78308) - 0.22)), Value(0.3), Value((num(a2_78308) - 0.02)), Value((0.5 + (0.1 * num(n3_78310))))}), listed({add(a2_78308, Value(0.2)), Value(0.32), add(a2_78308, Value(0.16)), Value(0.1)})}), ({ const Value t177048 = K_78306; ({ const Value t177049[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t177048, NM(233), SITE(116900), t177049, uint32_t(2)); }); }), Value(false)}; invoke(t177046, NM(481), SITE(116901), t177047, uint32_t(3)); }); });
(void)({ const Value t177050 = P14_78307; ({ const Value t177051[] = {listed({listed({listed({Value((num(a2_78308) - 0.5)), Value(0.05)}), listed({add(a2_78308, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_78308) - 0.5)), Value(0.16)}), listed({add(a2_78308, Value(0.5)), Value(0.05)})})}), ({ const Value t177053 = ({ const Value t177052[] = {K_78306}; call(G.near6_2238, undefined, t177052, uint32_t(1)); }); ({ const Value t177054[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t177053, undefined, t177054, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_78307, NM(235), SITE(116902))))))}; invoke(t177050, NM(246), SITE(116903), t177051, uint32_t(3)); }); });
(void)({ const Value t177055[] = {K_78306, ({ const Value t177056 = P14_78307; ({ const Value t177057[] = {a2_78308}; invoke(t177056, NM(83), SITE(116904), t177057, uint32_t(1)); }); }), ({ const Value t177058 = P14_78307; ({ const Value t177059[] = {Value(0.5)}; invoke(t177058, NM(241), SITE(116905), t177059, uint32_t(1)); }); }), Value(({ double t177060 = (3.0 + (0.5 * num(n3_78310))); (t177060 * num(get(P14_78307, NM(235), SITE(116906)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t177061[] = {K_78306}; call(G.eve3_2965, undefined, t177061, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t177055, uint32_t(6)); });
return undefined;
}
// veil3 98112
Value w12941(const Call& c) { (void)c;     Value K_78364 = c[0]; 
(void)f3629(K_78364);
(void)f3631(K_78364);
return undefined;
}
// walkers 98595
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K_78709 = c[0]; Value q2_78710 = c[1]; Value T4_78711 = c[2]; 
double n3_78712 = (2.0 + double(i32((num(({ const Value t178130 = T4_78711; ({ const Value t178131[] = {Value(3.0)}; invoke(t178130, NM(126), SITE(117523), t178131, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_78713 = 0.0;
for (; (j_78713 < n3_78712); (j_78713 = (j_78713 + 1.0))) {
{
double s2_78714 = ({ double t178133 = (num(get(q2_78710, NM(110), SITE(117524))) * 5.0); (t178133 + j_78713); }); double dir_78715 = (less(({ const Value t178134[] = {Value(s2_78714), Value(1.0)}; call(G.hash_226, undefined, t178134, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178138 = listOf(({ const Value t178135[] = {get(K_78709, NM(123), SITE(117525)), Value((0.95 + (0.35 * num(({ const Value t178136[] = {Value(s2_78714), Value(2.0)}; call(G.hash_226, undefined, t178136, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t178137[] = {Value(s2_78714), Value(3.0)}; call(G.hash_226, undefined, t178137, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3016, undefined, t178135, uint32_t(5)); })); Value u_78716 = element(t178138, 0.0); Value a2_78717 = element(t178138, 1.0); Value g_78718 = get(get(K_78709, NM(128), SITE(117526)), NM(45), SITE(117527));
if (less(a2_78717, Value(0.02), 0)) {
continue;
}
(void)({ Value t178140 = get(K_78709, NM(128), SITE(117528)); ({ const double t178139 = (num(g_78718) * num(a2_78717)); set(t178140, NM(45), Value(t178139), SITE(117529)); t178139; }); });
(void)({ const Value t178141 = K_78709; ({ const Value t178142[] = {({ Value t178143 = get(q2_78710, NM(77), SITE(117530)); add(t178143, Value((dir_78715 * num(u_78716)))); }), Value((num(({ Value t178145 = get(q2_78710, NM(108), SITE(117531)); add(t178145, Value((0.5 * num(({ const Value t178144[] = {Value(s2_78714), Value(4.0)}; call(G.hash_226, undefined, t178144, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t178146 = object(4); copyInto(t178146, ({ const Value t178147 = K_78709; ({ const Value t178148[] = {Value(s2_78714)}; invoke(t178147, NM(353), SITE(117532), t178148, uint32_t(1)); }); })); t178146->put(NM(114), Value(dir_78715)); t178146->put(NM(111), ({ const Value t178149[] = {u_78716}; call(G.step3_3116, undefined, t178149, uint32_t(1)); })); t178146->put(NM(57), element(listed({({ 0.0; undefined; }), TX(72), ({ 0.0; undefined; }), TX(623)}), double(i32(s2_78714) & i32(3.0)))); Value{t178146}; })}; invoke(t178141, NM(125), SITE(117533), t178142, uint32_t(3)); }); });
(void)({ const Value t178150 = g_78718; set(get(K_78709, NM(128), SITE(117534)), NM(45), t178150, SITE(117535)); t178150; });
}
} }
return undefined;
}
// koi 98736
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value K_78816 = c[0]; Value q2_78817 = c[1]; Value T4_78818 = c[2]; 
(void)({ Value t178483 = ({ const Value t178481[] = {K_78816, T4_78818}; call(G.at7_3111, undefined, t178481, uint32_t(2)); }); f3617(K_78816, t178483, 0.0, 8.0, ({ const Value t178482[] = {get(q2_78817, NM(110), SITE(117719)), Value(90.0)}; call(G.mod2_3019, undefined, t178482, uint32_t(2)); })); });
return undefined;
}
// manju 98783
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K_78851 = c[0]; Value q2_78852 = c[1]; Value T4_78853 = c[2]; 
Value P14_78854 = ({ const Value t178596[] = {K_78851, T4_78853}; call(G.at7_3111, undefined, t178596, uint32_t(2)); }); Value f3_78855 = ({ const Value t178597[] = {K_78851}; call(G.near6_2238, undefined, t178597, uint32_t(1)); });
(void)({ const Value t178598 = T4_78853; ({ const Value t178599[] = {get(T4_78853, NM(7), SITE(117788)), get(T4_78853, NM(8), SITE(117789)), Value(1.7)}; invoke(t178598, NM(315), SITE(117790), t178599, uint32_t(3)); }); });
(void)({ const Value t178600[] = {K_78851, P14_78854, Value(2.6), TX(8671), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_78852, NM(110), SITE(117791))}; call(G.stand4_3118, undefined, t178600, uint32_t(7)); });
{ double e_78856 = 0.0;
for (; (e_78856 < 3.0); (e_78856 = (e_78856 + 1.0))) {
(void)({ const Value t178602 = P14_78854; ({ const Value t178603[] = {Value((-0.9)), Value((0.86 + (e_78856 * 0.26))), Value(0.9), Value(0.24), ({ const Value t178604[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_78855, undefined, t178604, uint32_t(1)); })}; invoke(t178602, NM(82), SITE(117792), t178603, uint32_t(5)); }); });
} }
(void)({ const Value t178605[] = {K_78851, P14_78854, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_78852, NM(110), SITE(117793))}; call(G.steam_3014, undefined, t178605, uint32_t(8)); });
(void)({ const Value t178606 = K_78851; ({ const Value t178607[] = {add(get(q2_78852, NM(77), SITE(117794)), Value(0.7)), add(get(q2_78852, NM(108), SITE(117795)), Value(0.3)), ({ Obj* t178608 = object(4); copyInto(t178608, ({ const Value t178609 = K_78851; ({ const Value t178610[] = {get(q2_78852, NM(110), SITE(117796))}; invoke(t178609, NM(353), SITE(117797), t178610, uint32_t(1)); }); })); t178608->put(NM(130), TX(8637)); t178608->put(NM(143), Value(1.0)); t178608->put(NM(144), TX(2097)); Value{t178608}; })}; invoke(t178606, NM(125), SITE(117798), t178607, uint32_t(3)); }); });
if (less(({ const Value t178611 = T4_78853; ({ const Value t178612[] = {Value(1.0)}; invoke(t178611, NM(126), SITE(117799), t178612, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t178613 = (num(get(q2_78852, NM(77), SITE(117800))) - 1.9); double t178614 = (num(get(q2_78852, NM(108), SITE(117801))) - 0.2); Value t178615 = add(get(q2_78852, NM(110), SITE(117802)), Value(3.0)); f3636(K_78851, Value(t178613), Value(t178614), t178615, made(SHAPE(1922), {Value(1.0)})); });
}
return undefined;
}
// cherrypicnic 98881
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value K_78916 = c[0]; Value q2_78917 = c[1]; Value T4_78918 = c[2]; 
Value P14_78919 = ({ const Value t178818[] = {K_78916, T4_78918}; call(G.at7_3111, undefined, t178818, uint32_t(2)); }); Value f3_78920 = ({ const Value t178819[] = {K_78916}; call(G.near6_2238, undefined, t178819, uint32_t(1)); });
(void)({ const Value t178820[] = {K_78916, P14_78919, Value((-1.4)), Value(7.0), TX(2313), ({ const Value t178821[] = {get(q2_78917, NM(110), SITE(117953)), Value(6.0)}; call(G.mod2_3019, undefined, t178821, uint32_t(2)); })}; call(G.grow2_3006, undefined, t178820, uint32_t(6)); });
(void)({ const Value t178822[] = {K_78916, P14_78919, Value(4.6), Value(6.0), TX(2313), ({ const Value t178823[] = {add(get(q2_78917, NM(110), SITE(117954)), Value(1.0)), Value(6.0)}; call(G.mod2_3019, undefined, t178823, uint32_t(2)); })}; call(G.grow2_3006, undefined, t178822, uint32_t(6)); });
(void)({ const Value t178824 = P14_78919; ({ const Value t178825[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t178826[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_78920, undefined, t178826, uint32_t(1)); })}; invoke(t178824, NM(245), SITE(117955), t178825, uint32_t(2)); }); });
{ double e_78921 = 0.0;
for (; (e_78921 < 5.0); (e_78921 = (e_78921 + 1.0))) {
(void)({ const Value t178828[] = {K_78916, Value(({ double t178829 = (num(get(q2_78917, NM(77), SITE(117956))) - 2.5); (t178829 + (e_78921 * 1.25)); })), Value((num(get(q2_78917, NM(108), SITE(117957))) - 0.25)), ({ Obj* t178830 = object(3); copyInto(t178830, ({ const Value t178831 = K_78916; ({ const Value t178832[] = {({ Value t178833 = get(q2_78917, NM(110), SITE(117958)); add(t178833, Value((e_78921 * 13.0))); })}; invoke(t178831, NM(353), SITE(117959), t178832, uint32_t(1)); }); })); t178830->put(NM(113), ({ Value t178836 = listed({TX(629), TX(8490), TX(8490), TX(629), TX(8490)}); element(t178836, ({ const Value t178834[] = {({ double t178835 = e_78921; add(Value(t178835), get(q2_78917, NM(110), SITE(117960))); }), Value(5.0)}; call(G.mod2_3019, undefined, t178834, uint32_t(2)); })); })); t178830->put(NM(114), Value((((e_78921 > 2.0) || (e_78921 == 1.0)) ? (-1.0) : 1.0))); Value{t178830}; })}; call(G.onFloor_3110, undefined, t178828, uint32_t(4)); });
} }
(void)({ const Value t178837 = P14_78919; ({ const Value t178838[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t178839[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_78920, undefined, t178839, uint32_t(1)); })}; invoke(t178837, NM(82), SITE(117961), t178838, uint32_t(5)); }); });
(void)({ const Value t178840 = P14_78919; ({ const Value t178841[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t178842[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_78920, undefined, t178842, uint32_t(1)); })}; invoke(t178840, NM(82), SITE(117962), t178841, uint32_t(5)); }); });
return undefined;
}
// atanh 100481
Value w13158(const Call& c) { (void)c;     Value x_79494 = c[0]; 
return Value((0.5 * std::log(({ Value t180057 = add(Value(1.0), x_79494); (num(t180057) / (1.0 - num(x_79494))); }))));
}
// function 100878
Value w13201(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_79694 = c.fn->held_()[0];  Value K_79696 = c[0]; 
(void)({ const Value t180401 = get(K_79696, NM(78), SITE(118915)); set(self, NM(78), t180401, SITE(118916)); t180401; });
{ double i_79697 = 6.0;
for (; (i_79697 < 12.0); (i_79697 = (i_79697 + 1.0))) {
(void)({ Value t180406 = get(self, NM(3095), SITE(118918)); double t180407 = i_79697; ({ const Value t180405 = ({ const Value t180403 = K_79696; ({ const Value t180404[] = {Value(i_79697), element(Z6_79694, i_79697)}; invoke(t180403, NM(219), SITE(118917), t180404, uint32_t(2)); }); }); put(t180406, Value(t180407), t180405); t180405; }); });
} }
return Value(1.0);
}
// dim3 101773
Value w13269(const Call& c) { (void)c;     Value c2_80095 = c[0]; Value k_80096 = c[1]; 
return listed({Value((num(element(c2_80095, 0.0)) * num(k_80096))), Value((num(element(c2_80095, 1.0)) * num(k_80096))), Value((num(element(c2_80095, 2.0)) * num(k_80096)))});
}
// mixc7 101958
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80119 = c[0]; Value b_80120 = c[1]; Value t_80121 = c[2]; 
return listed({({ const Value t180944[] = {element(a2_80119, 0.0), element(b_80120, 0.0), t_80121}; call(G.mix3_223, undefined, t180944, uint32_t(3)); }), ({ const Value t180945[] = {element(a2_80119, 1.0), element(b_80120, 1.0), t_80121}; call(G.mix3_223, undefined, t180945, uint32_t(3)); }), ({ const Value t180946[] = {element(a2_80119, 2.0), element(b_80120, 2.0), t_80121}; call(G.mix3_223, undefined, t180946, uint32_t(3)); })});
}
// function 102769
Value w13287(const Call& c) { (void)c;     Value l_80142 = c[0]; 
return ({ const Value t180980 = ({ const Value t180978 = l_80142; ({ const Value t180979[] = {regex(TX(8719), "g")}; invoke(t180978, NM(1045), SITE(119311), t180979, uint32_t(1)); }); }); ({ const Value t180981[] = {Value(function(w13288, "", 1, {}, 2))}; invoke(t180980, NM(16), SITE(119312), t180981, uint32_t(1)); }); });
}
// seat 103103
Value w13335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80441 = c[0]; Value d_80442 = c[1]; Value c2_80443 = c[2]; Value t181493 = c[3]; if (t181493.undef()) t181493 = Value(1.0); Value full_80444 = t181493; 
(void)({ const Value t181494 = self; ({ const Value t181495[] = {X_80441, d_80442}; invoke(t181494, NM(53), SITE(119592), t181495, uint32_t(2)); }); });
for (Walk t181496(listed({Value((-0.2)), Value(0.2)})); t181496.next();) { Value q2_80445 = t181496.now();
{
(void)({ const Value t181497 = self; ({ const Value t181498[] = {add(X_80441, q2_80445), d_80442, Value(0.0), Value(0.42), Value(0.045), ({ const Value t181499[] = {c2_80443, Value(0.8)}; call(G.dim6_3307, undefined, t181499, uint32_t(2)); })}; invoke(t181497, NM(460), SITE(119593), t181498, uint32_t(6)); }); });
(void)({ const Value t181500 = self; ({ const Value t181501[] = {add(X_80441, q2_80445), add(d_80442, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t181502[] = {c2_80443, Value(0.7)}; call(G.dim6_3307, undefined, t181502, uint32_t(2)); })}; invoke(t181500, NM(460), SITE(119594), t181501, uint32_t(6)); }); });
}
}
(void)({ const Value t181503 = self; ({ const Value t181504[] = {Value((num(X_80441) - 0.24)), add(X_80441, Value(0.24)), Value((num(d_80442) - 0.02)), add(d_80442, Value(0.42)), Value(0.42), Value(0.42), c2_80443}; invoke(t181503, NM(418), SITE(119595), t181504, uint32_t(7)); }); });
(void)({ const Value t181505 = self; ({ const Value t181506[] = {Value((num(X_80441) - 0.24)), add(X_80441, Value(0.24)), Value(0.46), Value(0.86), add(d_80442, Value(0.42)), ({ const Value t181507[] = {c2_80443, Value(0.92)}; call(G.dim6_3307, undefined, t181507, uint32_t(2)); })}; invoke(t181505, NM(341), SITE(119596), t181506, uint32_t(6)); }); });
if (truthy(full_80444)) {
(void)({ const Value t181508 = self; ({ const Value t181509[] = {X_80441, add(d_80442, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t181508, NM(1659), SITE(119597), t181509, uint32_t(4)); }); });
}
return undefined;
}
// people9 104284
Value f13440(Value a2_81138, double w_81139, double d_81140, double y_81141, Value k2_81142, Value h4_81083, Value near13_81071, Value K_81069) { if (missing(k2_81142)) k2_81142 = Value(0.8); 
{ Value q2_81143 = add(a2_81138, Value(0.5));
for (; ({ Value t183454 = q2_81143; less(t183454, Value((num(add(a2_81138, Value(w_81139))) - 0.4)), 0); }); (void)(q2_81143 = add(q2_81143, Value(0.72)))) {
if (({ Value t183456 = ({ const Value t183455[] = {Value(Jround((num(q2_81143) * 10.0)))}; call(h4_81083, undefined, t183455, uint32_t(1)); }); less(t183456, Value((num(k2_81142) * num(near13_81071))), 0); })) {
(void)({ const Value t183457 = K_81069; ({ const Value t183458[] = {q2_81143, Value((d_81140 + 0.25)), Value(y_81141), Value((less(({ const Value t183459[] = {Value(Jround((num(q2_81143) * 10.0))), Value(1.0)}; call(h4_81083, undefined, t183459, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t183457, NM(1659), SITE(120499), t183458, uint32_t(4)); }); });
}
} }
return undefined;
}
// coat2 104968
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value w_81242 = c[0]; Value a2_81243 = c[1]; Value b_81244 = c[2]; 
if (truthy(get(w_81242, NM(92), SITE(120678)))) {
{
Value t2_81251 = ({ const Value t183768 = get(({ const Value t183767[] = {w_81242}; call(G.siteOf_3331, undefined, t183767, uint32_t(1)); }), NM(291), SITE(120679)); truthy(t183768) ? t183768 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t183769 = array(2); spread(t183769, t2_81251); t183769->push(Value(250.0)); const Value t183769r = call(G.four_3340, undefined, t183769->a, uint32_t(t183769->n)); keep(t183769); t183769r; }), ({ Arr* t183770 = array(2); spread(t183770, t2_81251); t183770->push(Value(100.0)); const Value t183770r = call(G.four_3340, undefined, t183770->a, uint32_t(t183770->n)); keep(t183770); t183770r; }), ({ const Value t183771[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3340, undefined, t183771, uint32_t(4)); })});
}
}
Value A3_81245 = ({ const Value t183772[] = {w_81242}; call(G.ageOf_1365, undefined, t183772, uint32_t(1)); }); double m3_81246 = (num(add(a2_81243, b_81244)) / 2.0); Value k_81247 = ({ const Value t183773 = A3_81245; ({ const Value t183774[] = {Value(m3_81246)}; invoke(t183773, NM(91), SITE(120680), t183774, uint32_t(1)); }); }); Value t_81248 = (less(get(({ const Value t183777 = w_81242; ({ const Value t183778[] = {Value(m3_81246)}; invoke(t183777, NM(116), SITE(120682), t183778, uint32_t(1)); }); }), NM(505), SITE(120683)), Value(0.5), 1) ? ({ const Value t183775 = A3_81245; ({ const Value t183776[] = {Value(m3_81246), Value((-1.0))}; invoke(t183775, NM(91), SITE(120681), t183776, uint32_t(2)); }); }) : k_81247); Value s2_81249 = ({ const Value t183781 = ({ const Value t183779 = A3_81245; ({ const Value t183780[] = {a2_81243, b_81244}; invoke(t183779, NM(1293), SITE(120684), t183780, uint32_t(2)); }); }); ({ const Value t183782[] = {Value(function(w13461, "", 1, {}, 2))}; invoke(t183781, NM(355), SITE(120685), t183782, uint32_t(1)); }); }); Value f3_81250 = (truthy(s2_81249) ? get(s2_81249, NM(181), SITE(120686)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t183783 = array(2); spread(t183783, get(k_81247, NM(291), SITE(120687))); t183783->push(Value((250.0 * num(get(k_81247, NM(267), SITE(120688)))))); const Value t183783r = call(G.four_3340, undefined, t183783->a, uint32_t(t183783->n)); keep(t183783); t183783r; }), ({ Arr* t183784 = array(2); spread(t183784, get(t_81248, NM(291), SITE(120689))); t183784->push(Value((160.0 * num(get(k_81247, NM(539), SITE(120690)))))); const Value t183784r = call(G.four_3340, undefined, t183784->a, uint32_t(t183784->n)); keep(t183784); t183784r; }), ({ const Value t183785[] = {Value((128.0 * num(element(f3_81250, 0.0)))), Value((128.0 * num(element(f3_81250, 1.0)))), Value((128.0 * num(element(f3_81250, 2.0)))), Value((truthy(s2_81249) ? 200.0 : 0.0))}; call(G.four_3340, undefined, t183785, uint32_t(4)); })});
}
// function 105770
Value w13521(const Call& c) { (void)c;   Box* l_81542 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_81545 = c[0]; Value e_81546 = c[1]; 
if (equal(what_81545, TX(2114))) {
(void)({ const Value t184298 = get(l_81542->v, NM(1044), SITE(121082)); ({ const Value t184299[] = {e_81546}; invoke(t184298, NM(2), SITE(121083), t184299, uint32_t(1)); }); });
} else {
if (equal(what_81545, TX(1793))) {
(void)({ Value t184301 = l_81542->v; ({ const Value t184300 = get(e_81546, NM(108), SITE(121084)); set(t184301, NM(1612), t184300, SITE(121085)); t184300; }); });
}
}
return undefined;
}
// function 105808
Value w13526(const Call& c) { (void)c;   const Value a2_81555 = c.fn->held_()[0]; const Value b_81556 = c.fn->held_()[1];  Value h4_81566 = c[0]; 
return Value((({ Value t184354 = get(h4_81566, NM(96), SITE(121127)); less(t184354, Value((num(a2_81555) - 60.0)), 1); }) && ({ Value t184355 = get(h4_81566, NM(95), SITE(121128)); less(t184355, add(b_81556, Value(60.0)), 0); })));
}
// function 106182
Value w13613(const Call& c) { (void)c;     Value f3_82035 = c[0]; 
return Value((-num(get(f3_82035, NM(1665), SITE(121547)))));
}
// P14 106542
Value f13727(double e_82579, double r_82580, Value pt_82575, Value f3_82576, Value o_82577, Value wd_82569) { 
Value p_82581 = ({ const Value t185743[] = {f3_82576, add(o_82577, Value(((std::sin(e_82579) * r_82580) * 34.0))), Value((-0.18))}; call(pt_82575, undefined, t185743, uint32_t(3)); }); double d_82582 = (((std::cos(e_82579) * r_82580) * num(wd_82569)) * 0.8);
return listed({({ Value t185744 = element(p_82581, 0.0); add(t185744, Value((num(get(f3_82576, NM(115), SITE(121948))) * d_82582))); }), element(p_82581, 1.0), Value(({ Value t185745 = element(p_82581, 2.0); (num(t185745) - (num(get(f3_82576, NM(128), SITE(121949))) * d_82582)); }))});
}
// function 106953
Value w13791(const Call& c) { (void)c;   const Value put6_82875 = c.fn->held_()[0]; const Value q2_82869 = c.fn->held_()[1]; const Value sc_82865 = c.fn->held_()[2]; const Value out10_82866 = c.fn->held_()[3]; const double a2_82870 = num(c.fn->held_()[4]); const double b_82871 = num(c.fn->held_()[5]);  Value s2_82917 = c[0]; Value n3_82918 = c[1]; 
Value f3_82919 = f13784(Value((num(s2_82917) - 0.66)), sc_82865, out10_82866);
if (f13788(s2_82917, a2_82870, b_82871)) {
{
(void)f13792(add(TX(8785), n3_82918), (-5.9), 1.5, 5.64, 0.52, put6_82875, f3_82919, out10_82866);
if (equal(n3_82918, Value(0.0))) {
(void)f13792(TX(8782), (-3.1), 3.6, 5.64, 0.52, put6_82875, f3_82919, out10_82866);
}
if (((equal(n3_82918, Value(0.0)) && equal(get(q2_82869, NM(56), SITE(122512)), TX(1410))) && less(get(q2_82869, NM(84), SITE(122513)), Value(0.0), 1))) {
{
Value g_82926 = f13784(Value((num(s2_82917) - 1.56)), sc_82865, out10_82866);
(void)({ const Value t186294[] = {TX(8781), f13785(g_82926, Value((-5.8)), Value(10.2), out10_82866), f13785(g_82926, Value(0.6), Value(10.2), out10_82866), f13785(g_82926, Value(0.6), Value(11.25), out10_82866), f13785(g_82926, Value((-5.8)), Value(11.25), out10_82866)}; call(put6_82875, undefined, t186294, uint32_t(5)); });
}
}
}
}
return undefined;
}
// read3 108048
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value what_83091 = c[0]; Value ground5_83092 = c[1]; 
Value H6_83093 = (truthy(ground5_83092) ? ({ Obj* t186574 = object(2); copyInto(t186574, ({ const Value t186575[] = {what_83091}; call(G.hintOf_3442, undefined, t186575, uint32_t(1)); })); t186574->put(NM(364), ground5_83092); Value{t186574}; }) : ({ const Value t186576[] = {what_83091}; call(G.hintOf_3442, undefined, t186576, uint32_t(1)); }));
return (truthy(get(H6_83093, NM(637), SITE(122711))) ? null : Value(function(w13834, "", 1, {H6_83093}, 2)));
}
// stands5 109203
Value w13904(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_83300 = c[0]; Value side7_83301 = c[1]; Value t187140 = c[2]; if (t187140.undef()) t187140 = Value(object()); Value o_83302 = t187140; 
return ({ Obj* t187141 = object(6); copyInto(t187141, q2_83300); t187141->put(NM(83), ({ Value t187142 = get(self, NM(53), SITE(123068)); add(t187142, element(get(q2_83300, NM(77), SITE(123069)), 0.0)); })); t187141->put(NM(112), (less(side7_83301, Value(0.0), 1) ? ({ double t187143 = G.ER_3491; add(Value(t187143), element(get(q2_83300, NM(77), SITE(123070)), 1.0)); }) : Value(({ double t187144 = G.EL_3490; (t187144 - num(element(get(q2_83300, NM(77), SITE(123071)), 1.0))); })))); t187141->put(NM(918), Value((-num(side7_83301)))); copyInto(t187141, o_83302); t187141->put(NM(49), ({ const Value t187145 = get(q2_83300, NM(49), SITE(123072)); !t187145.none() ? t187145 : get(o_83302, NM(49), SITE(123073)); })); Value{t187141}; });
}
// o 110970
double f14048(Value q2_83902, Value e_83900) { 
return (num(e_83900) * num(add((less(e_83900, Value(0.0), 0) ? get(q2_83902, NM(1665), SITE(124270)) : get(q2_83902, NM(1666), SITE(124271))), Value(0.5))));
}
// function 111165
Value w14087(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84111 = c[0]; 
return Value((({ Value t188835 = X_84107->v; less(t188835, get(q2_84111, NM(77), SITE(124603)), 1); }) && ({ Value t188836 = X_84107->v; less(t188836, get(q2_84111, NM(75), SITE(124604)), 0); })));
}
// lid 115435
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85767 = c[0]; 
(void)({ const Value t193165 = P14_85767; ({ const Value t193166[] = {({ const Value t193167[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3628, undefined, t193167, uint32_t(4)); }), TX(2562)}; invoke(t193165, NM(181), SITE(127924), t193166, uint32_t(2)); }); });
(void)({ const Value t193168 = P14_85767; ({ const Value t193169[] = {({ const Value t193170[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3628, undefined, t193170, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193168, NM(181), SITE(127925), t193169, uint32_t(3)); }); });
return undefined;
}
// nose 115457
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85772 = c[0]; 
(void)({ Value t193201 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4585(P14_85772, t193201, TX(12), made(SHAPE(2053), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t193202 = P14_85772; ({ const Value t193203[] = {({ const Value t193204[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t193204, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t193202, NM(236), SITE(127934), t193203, uint32_t(4)); }); });
(void)({ const Value t193205 = P14_85772; ({ const Value t193206[] = {({ const Value t193207[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t193207, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t193205, NM(183), SITE(127935), t193206, uint32_t(4)); }); });
Value d_85773 = ({ const Value t193208[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3630, undefined, t193208, uint32_t(5)); });
(void)({ const Value t193209[] = {P14_85772, d_85773, Value(76.0), Value(100.0)}; call(G.hole2_3653, undefined, t193209, uint32_t(4)); });
(void)({ const Value t193210[] = {P14_85772, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2549), Value(0.7), Value(1.0)}; call(G.slats_3652, undefined, t193210, uint32_t(9)); });
(void)({ const Value t193211 = P14_85772; ({ const Value t193212[] = {d_85773, Value(1.2), TX(1423), Value(0.8)}; invoke(t193211, NM(183), SITE(127936), t193212, uint32_t(4)); }); });
(void)f4564(P14_85772, TX(180), Value(72.0), 90.0, 10.4, TX(1423), undefined);
(void)({ const Value t193213 = P14_85772; ({ const Value t193214[] = {TX(1857), ({ const Value t193215[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3628, undefined, t193215, uint32_t(5)); })}; invoke(t193213, NM(257), SITE(127937), t193214, uint32_t(2)); }); });
(void)({ const Value t193216[] = {P14_85772, Value(40.0), Value(60.0), TX(1423), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t193216, uint32_t(7)); });
(void)({ const Value t193217 = P14_85772; ({ const Value t193218[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t193217, NM(573), SITE(127938), t193218, uint32_t(4)); }); });
return undefined;
}
// back 115671
Value w14448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85815 = c[0]; 
Value g_85816 = ({ const Value t193485[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t193485, uint32_t(7)); });
(void)({ const Value t193486[] = {P14_85815, g_85816, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_3671, undefined, t193486, uint32_t(5)); });
(void)({ const Value t193487 = P14_85815; ({ const Value t193488[] = {TX(8946), Value(2.0), TX(1424), Value(0.9)}; invoke(t193487, NM(183), SITE(128021), t193488, uint32_t(4)); }); });
(void)({ const Value t193489[] = {P14_85815, g_85816, Value(function(w14449, "", 0, {P14_85815}, 2))}; call(G.inside9_3635, undefined, t193489, uint32_t(3)); });
(void)({ const Value t193490 = P14_85815; ({ const Value t193491[] = {({ const Value t193492[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3628, undefined, t193492, uint32_t(5)); }), Value(0.9), TX(2505), Value(0.7)}; invoke(t193490, NM(183), SITE(128022), t193491, uint32_t(4)); }); });
(void)({ const Value t193493[] = {P14_85815, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_3691, undefined, t193493, uint32_t(6)); });
(void)({ const Value t193494[] = {P14_85815, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_3691, undefined, t193494, uint32_t(6)); });
(void)({ const Value t193495 = P14_85815; ({ const Value t193496[] = {TX(8947), Value(0.5), TX(2505), Value(0.5)}; invoke(t193495, NM(183), SITE(128023), t193496, uint32_t(4)); }); });
(void)({ const Value t193497[] = {P14_85815, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8920), Value(true), Value(1.4), TX(2510)}; call(G.lam_6673, undefined, t193497, uint32_t(6)); });
(void)({ const Value t193498[] = {P14_85815, Value(54.0), Value(74.0), TX(2510), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_6676, undefined, t193498, uint32_t(7)); });
(void)({ const Value t193499[] = {P14_85815, Value(122.0), TX(1830)}; call(G.plate4_6677, undefined, t193499, uint32_t(3)); });
(void)({ const Value t193500 = P14_85815; ({ const Value t193501[] = {({ const Value t193502[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3628, undefined, t193502, uint32_t(5)); }), TX(45)}; invoke(t193500, NM(96), SITE(128024), t193501, uint32_t(2)); }); });
(void)({ const Value t193503[] = {P14_85815, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3672, undefined, t193503, uint32_t(6)); });
(void)({ const Value t193504[] = {P14_85815, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3643, undefined, t193504, uint32_t(4)); });
return undefined;
}
// nose 115907
Value w14473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85852 = c[0]; 
(void)f4565(P14_85852, TX(8956), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t193786 = P14_85852; ({ const Value t193787[] = {TX(1857), TX(8957)}; invoke(t193786, NM(257), SITE(128102), t193787, uint32_t(2)); }); });
(void)({ const Value t193788[] = {P14_85852, ({ const Value t193789[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3630, undefined, t193789, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3653, undefined, t193788, uint32_t(4)); });
(void)({ const Value t193790[] = {P14_85852, ({ const Value t193791[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3630, undefined, t193791, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3653, undefined, t193790, uint32_t(4)); });
(void)({ const Value t193792[] = {P14_85852, Value(51.0)}; call(G.keip_3699, undefined, t193792, uint32_t(2)); });
(void)({ const Value t193793 = P14_85852; ({ const Value t193794[] = {({ const Value t193795[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3629, undefined, t193795, uint32_t(4)); }), TX(1424)}; invoke(t193793, NM(96), SITE(128103), t193794, uint32_t(2)); }); });
(void)f4577(P14_85852, 57.0, 37.0, 2.8);
return undefined;
}
// dash 120736
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86878 = c[0]; 
Value TW_86879 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t200741 = P14_86878; ({ const Value t200742[] = {({ const Value t200743[] = {TX(9925)}; call(G.s_3757, undefined, t200743, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t200741, NM(181), SITE(130419), t200742, uint32_t(2)); }); });
(void)({ const Value t200744 = P14_86878; ({ const Value t200745[] = {({ const Value t200746[] = {TX(9925)}; call(G.s_3757, undefined, t200746, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t200744, NM(236), SITE(130420), t200745, uint32_t(4)); }); });
(void)({ const Value t200747 = P14_86878; ({ const Value t200748[] = {({ const Value t200749[] = {TX(9926)}; call(G.s_3757, undefined, t200749, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t200747, NM(181), SITE(130421), t200748, uint32_t(2)); }); });
(void)({ const Value t200750 = P14_86878; ({ const Value t200751[] = {({ const Value t200752[] = {TX(9926)}; call(G.s_3757, undefined, t200752, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t200750, NM(236), SITE(130422), t200751, uint32_t(4)); }); });
for (Walk t200753(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t200753.next();) { Value x_86886 = t200753.now();
(void)({ const Value t200754 = P14_86878; ({ const Value t200755[] = {glue({TX(1643), x_86886, TX(9927), add(x_86886, Value(12.0)), TX(9928)}), Value(0.7), TX(1424), Value(0.9)}; invoke(t200754, NM(183), SITE(130423), t200755, uint32_t(4)); }); });
}
(void)({ const Value t200756 = P14_86878; ({ const Value t200757[] = {({ const Value t200758[] = {TX(9929)}; call(G.s_3757, undefined, t200758, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200756, NM(183), SITE(130424), t200757, uint32_t(4)); }); });
(void)({ const Value t200759 = P14_86878; ({ const Value t200760[] = {({ const Value t200761[] = {TX(9930)}; call(G.s_3757, undefined, t200761, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200759, NM(183), SITE(130425), t200760, uint32_t(4)); }); });
Value K_86881 = ({ const Value t200762[] = {TX(9931)}; call(G.s_3757, undefined, t200762, uint32_t(1)); });
(void)({ const Value t200763 = P14_86878; ({ const Value t200764[] = {K_86881, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200763, NM(181), SITE(130426), t200764, uint32_t(2)); }); });
(void)({ const Value t200765 = P14_86878; ({ const Value t200766[] = {K_86881, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t200765, NM(236), SITE(130427), t200766, uint32_t(4)); }); });
(void)({ const Value t200767 = P14_86878; ({ const Value t200768[] = {K_86881, Value(0.4), TX(1424), Value(0.8)}; invoke(t200767, NM(183), SITE(130428), t200768, uint32_t(4)); }); });
(void)({ const Value t200769 = P14_86878; ({ const Value t200770[] = {TX(9932), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t200769, NM(183), SITE(130429), t200770, uint32_t(4)); }); });
(void)({ const Value t200771 = P14_86878; ({ const Value t200772[] = {({ const Value t200773[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3760, undefined, t200773, uint32_t(3)); }), TX(1426), Value(0.85)}; invoke(t200771, NM(181), SITE(130430), t200772, uint32_t(3)); }); });
(void)({ const Value t200774 = P14_86878; ({ const Value t200775[] = {({ const Value t200776[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3760, undefined, t200776, uint32_t(3)); }), TX(1424)}; invoke(t200774, NM(181), SITE(130431), t200775, uint32_t(2)); }); });
(void)({ const Value t200777 = P14_86878; ({ const Value t200778[] = {({ const Value t200779[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3760, undefined, t200779, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t200777, NM(181), SITE(130432), t200778, uint32_t(2)); }); });
(void)({ const Value t200780 = P14_86878; ({ const Value t200781[] = {({ const Value t200782[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3760, undefined, t200782, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t200780, NM(181), SITE(130433), t200781, uint32_t(3)); }); });
for (Walk t200783(listed({Value((-27.6)), Value((-30.4))})); t200783.next();) { Value y_86887 = t200783.now();
{
(void)({ const Value t200784 = P14_86878; ({ const Value t200785[] = {({ const Value t200786[] = {Value(28.6), y_86887, Value(1.0)}; call(G.ring3_3760, undefined, t200786, uint32_t(3)); }), TX(2549)}; invoke(t200784, NM(181), SITE(130434), t200785, uint32_t(2)); }); });
(void)({ const Value t200787 = P14_86878; ({ const Value t200788[] = {glue({TX(9933), y_86887, TX(9934), add(y_86887, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t200787, NM(183), SITE(130435), t200788, uint32_t(4)); }); });
}
}
(void)({ const Value t200789 = P14_86878; ({ const Value t200790[] = {({ const Value t200791[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_3761, undefined, t200791, uint32_t(5)); }), TX(1424)}; invoke(t200789, NM(181), SITE(130436), t200790, uint32_t(2)); }); });
{ double y_86888 = (-38.2);
for (; (y_86888 < (-34.0)); (void)(y_86888 = (y_86888 + 1.2))) {
(void)({ const Value t200793 = P14_86878; ({ const Value t200794[] = {glue({TX(9935), Value(y_86888), TX(9936), Value(y_86888)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200793, NM(183), SITE(130437), t200794, uint32_t(4)); }); });
} }
Value Q2_86882 = ({ const Value t200795[] = {TX(9937)}; call(G.s_3757, undefined, t200795, uint32_t(1)); });
(void)({ const Value t200796 = P14_86878; ({ const Value t200797[] = {Q2_86882, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200796, NM(181), SITE(130438), t200797, uint32_t(2)); }); });
(void)({ const Value t200798 = P14_86878; ({ const Value t200799[] = {Q2_86882, Value(0.35), TX(1424), Value(0.8)}; invoke(t200798, NM(183), SITE(130439), t200799, uint32_t(4)); }); });
for (Walk t200800(listed({Value((-20.8)), Value((-24.4))})); t200800.next();) { Value y_86889 = t200800.now();
{ double x_86890 = 41.0;
for (; (x_86890 < 57.0); (void)(x_86890 = (x_86890 + 3.0))) {
{
(void)({ const Value t200802 = P14_86878; ({ const Value t200803[] = {({ const Value t200804[] = {Value(x_86890), y_86889, Value(1.0)}; call(G.ring3_3760, undefined, t200804, uint32_t(3)); }), TX(1424)}; invoke(t200802, NM(181), SITE(130440), t200803, uint32_t(2)); }); });
(void)({ const Value t200805 = P14_86878; ({ const Value t200806[] = {({ const Value t200807[] = {Value(x_86890), y_86889, Value(0.5)}; call(G.ring3_3760, undefined, t200807, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200805, NM(181), SITE(130441), t200806, uint32_t(2)); }); });
}
} }
}
for (Walk t200808(listed({Value((-29.4)), Value((-34.2))})); t200808.next();) { Value y_86891 = t200808.now();
{ double x_86892 = 41.6;
for (; (x_86892 < 56.0); (void)(x_86892 = (x_86892 + 4.4))) {
{
(void)({ const Value t200810 = P14_86878; ({ const Value t200811[] = {({ const Value t200812[] = {Value(x_86892), y_86891, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200812, uint32_t(5)); }), TX(1424)}; invoke(t200810, NM(181), SITE(130442), t200811, uint32_t(2)); }); });
(void)({ const Value t200813 = P14_86878; ({ const Value t200814[] = {({ const Value t200815[] = {Value(x_86892), y_86891, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200815, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t200813, NM(183), SITE(130443), t200814, uint32_t(4)); }); });
}
} }
}
{ double x_86893 = 41.0;
for (; (x_86893 < 57.0); (void)(x_86893 = (x_86893 + 3.0))) {
{
(void)({ const Value t200817 = P14_86878; ({ const Value t200818[] = {({ const Value t200819[] = {Value(x_86893), Value((-39.4)), Value(1.0)}; call(G.ring3_3760, undefined, t200819, uint32_t(3)); }), TX(1424)}; invoke(t200817, NM(181), SITE(130444), t200818, uint32_t(2)); }); });
(void)({ const Value t200820 = P14_86878; ({ const Value t200821[] = {({ const Value t200822[] = {Value(x_86893), Value((-39.4)), Value(0.5)}; call(G.ring3_3760, undefined, t200822, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200820, NM(181), SITE(130445), t200821, uint32_t(2)); }); });
}
} }
for (Walk t200823(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t200823.next();) { const Value t200824 = listOf(t200823.now()); Value x_86894 = element(t200824, 0.0); Value c2_86895 = element(t200824, 1.0);
{
(void)({ const Value t200825 = P14_86878; ({ const Value t200826[] = {({ const Value t200827[] = {x_86894, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_3761, undefined, t200827, uint32_t(5)); }), TX(1424)}; invoke(t200825, NM(181), SITE(130446), t200826, uint32_t(2)); }); });
(void)({ const Value t200828 = P14_86878; ({ const Value t200829[] = {({ const Value t200830[] = {x_86894, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_3761, undefined, t200830, uint32_t(5)); }), c2_86895}; invoke(t200828, NM(181), SITE(130447), t200829, uint32_t(2)); }); });
}
}
Value Z6_86883 = ({ const Value t200831[] = {TX(9938)}; call(G.s_3757, undefined, t200831, uint32_t(1)); });
(void)({ const Value t200832 = P14_86878; ({ const Value t200833[] = {Z6_86883, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200832, NM(181), SITE(130448), t200833, uint32_t(2)); }); });
(void)({ const Value t200834 = P14_86878; ({ const Value t200835[] = {Z6_86883, Value(0.35), TX(1424), Value(0.8)}; invoke(t200834, NM(183), SITE(130449), t200835, uint32_t(4)); }); });
(void)({ const Value t200836 = P14_86878; ({ const Value t200837[] = {({ const Value t200838[] = {TX(9939)}; call(G.s_3757, undefined, t200838, uint32_t(1)); }), TX(1424)}; invoke(t200836, NM(181), SITE(130450), t200837, uint32_t(2)); }); });
{ double y_86896 = (-36.0);
for (; (y_86896 < (-31.6)); (void)(y_86896 = (y_86896 + 1.1))) {
(void)({ const Value t200840 = P14_86878; ({ const Value t200841[] = {glue({TX(9940), Value(y_86896), TX(9941), Value(y_86896)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200840, NM(183), SITE(130451), t200841, uint32_t(4)); }); });
} }
(void)f14768(TX(9942), 3.2, P14_86878);
(void)({ const Value t200842 = P14_86878; ({ const Value t200843[] = {({ const Value t200844[] = {TX(9943)}; call(G.s_3757, undefined, t200844, uint32_t(1)); }), TW_86879}; invoke(t200842, NM(181), SITE(130452), t200843, uint32_t(2)); }); });
(void)({ const Value t200845 = P14_86878; ({ const Value t200846[] = {({ const Value t200847[] = {TX(9943)}; call(G.s_3757, undefined, t200847, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200845, NM(236), SITE(130453), t200846, uint32_t(4)); }); });
(void)({ const Value t200848 = P14_86878; ({ const Value t200849[] = {({ const Value t200850[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3760, undefined, t200850, uint32_t(3)); }), TX(1424)}; invoke(t200848, NM(181), SITE(130454), t200849, uint32_t(2)); }); });
(void)({ const Value t200851 = P14_86878; ({ const Value t200852[] = {({ const Value t200853[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3760, undefined, t200853, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t200851, NM(183), SITE(130455), t200852, uint32_t(4)); }); });
(void)({ const Value t200854 = P14_86878; ({ const Value t200855[] = {({ const Value t200856[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3760, undefined, t200856, uint32_t(3)); }), TX(1575), Value(0.25)}; invoke(t200854, NM(181), SITE(130456), t200855, uint32_t(3)); }); });
(void)({ const Value t200857 = P14_86878; ({ const Value t200858[] = {({ const Value t200859[] = {TX(9331)}; call(G.s_3757, undefined, t200859, uint32_t(1)); }), TX(1424)}; invoke(t200857, NM(181), SITE(130457), t200858, uint32_t(2)); }); });
(void)({ const Value t200860 = P14_86878; ({ const Value t200861[] = {({ const Value t200862[] = {TX(9944)}; call(G.s_3757, undefined, t200862, uint32_t(1)); }), TX(1424)}; invoke(t200860, NM(181), SITE(130458), t200861, uint32_t(2)); }); });
(void)({ const Value t200863 = P14_86878; ({ const Value t200864[] = {({ const Value t200865[] = {TX(9945)}; call(G.s_3757, undefined, t200865, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t200863, NM(181), SITE(130459), t200864, uint32_t(2)); }); });
return undefined;
}
// once2 121093
Value w14776(const Call& c) { (void)c;     Value n3_86968 = c[0]; Value f3_86969 = c[1]; 
return Value(function(w14777, "", 1, {n3_86968, f3_86969}, 2));
}
// round11 123524
Value w14897(const Call& c) { (void)c;     Value P14_87566 = c[0]; Value d_87567 = c[1]; Value w_87568 = c[2]; Value y02_87569 = c[3]; Value y12_87570 = c[4]; Value t206364 = c[5]; if (t206364.undef()) t206364 = Value(1.0); Value k_87571 = t206364; 
(void)({ const Value t206365 = P14_87566; ({ const Value t206366[] = {d_87567, y02_87569, y12_87570, listed({listed({Value(0.0), TX(1766), Value((0.7 * num(k_87571)))}), listed({Value(0.2), TX(1766), Value((0.24 * num(k_87571)))}), listed({Value(0.46), TX(1766), Value(0.0)}), listed({Value(0.74), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.4 * num(k_87571)))})})}; invoke(t206365, NM(236), SITE(132291), t206366, uint32_t(4)); }); });
for (Walk t206367(listed({Value(1.0), Value((-1.0))})); t206367.next();) { Value s2_87572 = t206367.now();
(void)({ const Value t206368 = P14_87566; ({ const Value t206369[] = {d_87567, Value(((num(s2_87572) * num(w_87568)) * 0.7)), Value((num(s2_87572) * num(w_87568))), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value((0.16 * num(k_87571)))}), listed({Value(1.0), TX(1766), Value((0.55 * num(k_87571)))})})}; invoke(t206368, NM(1804), SITE(132292), t206369, uint32_t(4)); }); });
}
return undefined;
}
// one7 125095
Value w14974(const Call& c) { (void)c;     Value P14_87996 = c[0]; Value kind3_87997 = c[1]; Value d_87998 = c[2]; Value col_87999 = c[3]; Value t208996 = c[4]; if (t208996.undef()) t208996 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_88000 = t208996; 
Value v_88001 = (equal(get(get(P14_87996, NM(112), SITE(133353)), NM(204), SITE(133354)), TX(8817)) ? Value(1.0) : ({ const Value t209000 = ({ Value t208998; t208998 = ({ const Value t208999 = get(get(P14_87996, NM(112), SITE(133351)), NM(204), SITE(133352)); if (t208999.none()) goto L208997; element(t208999, kind3_87997); }); L208997: t208998; }); truthy(t209000) ? t209000 : Value(0.0); }));
(void)({ const Value t209001 = P14_87996; ({ const Value t209002[] = {d_87998, col_87999}; invoke(t209001, NM(181), SITE(133355), t209002, uint32_t(2)); }); });
(void)({ const Value t209003 = P14_87996; ({ const Value t209004[] = {d_87998, Value(0.35), TX(1424), Value(0.55)}; invoke(t209003, NM(183), SITE(133356), t209004, uint32_t(4)); }); });
if (less(v_88001, Value(0.01), 1)) {
{
(void)({ const Value t209005 = P14_87996; ({ const Value t209006[] = {d_87998, glow3_88000, v_88001}; invoke(t209005, NM(181), SITE(133357), t209006, uint32_t(3)); }); });
(void)({ const Value t209007 = P14_87996; ({ const Value t209008[] = {d_87998, TX(1575), Value((0.3 * num(v_88001)))}; invoke(t209007, NM(181), SITE(133358), t209008, uint32_t(3)); }); });
}
}
return undefined;
}
// front 125661
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88116 = c[0]; 
(void)({ const Value t210021 = P14_88116; ({ const Value t210022[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t210021, NM(539), SITE(133738), t210022, uint32_t(3)); }); });
(void)({ const Value t210023 = P14_88116; ({ const Value t210024[] = {TX(11714), TX(1424)}; invoke(t210023, NM(181), SITE(133739), t210024, uint32_t(2)); }); });
Value O2_88117 = ({ const Value t210025[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3865, undefined, t210025, uint32_t(1)); });
(void)({ const Value t210026[] = {P14_88116, O2_88117, Value(80.0), Value(121.0), made(SHAPE(663), {Value(0.4)})}; call(G.shell3_3869, undefined, t210026, uint32_t(5)); });
(void)({ const Value t210027[] = {P14_88116, ({ const Value t210028[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3865, undefined, t210028, uint32_t(1)); }), ({ const Value t210029[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3865, undefined, t210029, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t210027, uint32_t(6)); });
(void)({ const Value t210030 = P14_88116; ({ const Value t210031[] = {TX(11715), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t210030, NM(96), SITE(133740), t210031, uint32_t(2)); }); });
(void)({ const Value t210032 = P14_88116; ({ const Value t210033[] = {TX(11716), Value(0.8), TX(1423), Value(0.85)}; invoke(t210032, NM(1805), SITE(133741), t210033, uint32_t(4)); }); });
(void)({ const Value t210034 = P14_88116; ({ const Value t210035[] = {TX(11717), Value(0.8), TX(1423), Value(0.7)}; invoke(t210034, NM(183), SITE(133742), t210035, uint32_t(4)); }); });
(void)({ const Value t210036 = P14_88116; ({ const Value t210037[] = {TX(11718), TX(1424)}; invoke(t210036, NM(96), SITE(133743), t210037, uint32_t(2)); }); });
(void)({ const Value t210038 = P14_88116; ({ const Value t210039[] = {TX(11719), Value(0.7), TX(2531)}; invoke(t210038, NM(183), SITE(133744), t210039, uint32_t(3)); }); });
(void)({ const Value t210040 = P14_88116; ({ const Value t210041[] = {TX(11720), Value(0.7), TX(2531)}; invoke(t210040, NM(183), SITE(133745), t210041, uint32_t(3)); }); });
(void)({ const Value t210042 = P14_88116; ({ const Value t210043[] = {({ const Value t210044[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3865, undefined, t210044, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t210042, NM(236), SITE(133746), t210043, uint32_t(4)); }); });
(void)({ const Value t210045[] = {P14_88116, TX(11721), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; call(G.side4_3873, undefined, t210045, uint32_t(5)); });
(void)({ const Value t210046 = P14_88116; ({ const Value t210047[] = {TX(11722), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210046, NM(1806), SITE(133747), t210047, uint32_t(4)); }); });
(void)({ const Value t210048 = P14_88116; ({ const Value t210049[] = {TX(11723), Value(0.4), TX(2505), Value(0.7)}; invoke(t210048, NM(183), SITE(133748), t210049, uint32_t(4)); }); });
(void)({ const Value t210050 = P14_88116; ({ const Value t210051[] = {TX(11724), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t210050, NM(236), SITE(133749), t210051, uint32_t(4)); }); });
(void)({ const Value t210052 = P14_88116; ({ const Value t210053[] = {TX(11724), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(0.14), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(0.86), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t210052, NM(1804), SITE(133750), t210053, uint32_t(4)); }); });
(void)({ const Value t210054 = P14_88116; ({ const Value t210055[] = {({ const Value t210056[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3868, undefined, t210056, uint32_t(4)); }), TX(1423)}; invoke(t210054, NM(96), SITE(133751), t210055, uint32_t(2)); }); });
(void)({ const Value t210057 = P14_88116; ({ const Value t210058[] = {TX(11725), Value(0.5), TX(1423), Value(0.9)}; invoke(t210057, NM(1805), SITE(133752), t210058, uint32_t(4)); }); });
for (Walk t210059(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t210059.next();) { const Value t210060 = listOf(t210059.now()); Value x_88118 = element(t210060, 0.0); Value y_88119 = element(t210060, 1.0);
{
(void)({ const Value t210061 = P14_88116; ({ const Value t210062[] = {glue({TX(1643), Value((num(x_88118) - 9.0)), TX(1), add(y_88119, Value(2.6)), TX(2502), add(x_88118, Value(9.0)), TX(1), add(y_88119, Value(2.6)), TX(2526), add(x_88118, Value(9.0)), TX(1), Value((num(y_88119) - 3.6)), TX(197), Value((num(x_88118) - 9.0)), TX(1), Value((num(y_88119) - 3.6)), TX(197), Value((num(x_88118) - 9.0)), TX(1), add(y_88119, Value(2.6))}), Value(0.35), TX(2505), Value(0.65)}; invoke(t210061, NM(183), SITE(133753), t210062, uint32_t(4)); }); });
(void)({ const Value t210063 = P14_88116; ({ const Value t210064[] = {({ const Value t210065[] = {x_88118, Value((num(y_88119) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3868, undefined, t210065, uint32_t(4)); }), TX(1423)}; invoke(t210063, NM(181), SITE(133754), t210064, uint32_t(2)); }); });
}
}
(void)({ const Value t210066 = P14_88116; ({ const Value t210067[] = {TX(11726), Value(0.35), TX(2505), Value(0.6)}; invoke(t210066, NM(183), SITE(133755), t210067, uint32_t(4)); }); });
(void)({ const Value t210068 = P14_88116; ({ const Value t210069[] = {({ const Value t210070[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3868, undefined, t210070, uint32_t(4)); }), TX(1423)}; invoke(t210068, NM(181), SITE(133756), t210069, uint32_t(2)); }); });
(void)({ const Value t210071 = P14_88116; ({ const Value t210072[] = {({ const Value t210073[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3868, undefined, t210073, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t210071, NM(96), SITE(133757), t210072, uint32_t(3)); }); });
(void)({ const Value t210074 = P14_88116; ({ const Value t210075[] = {({ const Value t210076[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3868, undefined, t210076, uint32_t(4)); }), TX(1423)}; invoke(t210074, NM(96), SITE(133758), t210075, uint32_t(2)); }); });
(void)({ const Value t210077 = P14_88116; ({ const Value t210078[] = {({ const Value t210079[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3868, undefined, t210079, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2531), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210077, NM(1806), SITE(133759), t210078, uint32_t(4)); }); });
(void)({ const Value t210080 = P14_88116; ({ const Value t210081[] = {({ const Value t210082[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3868, undefined, t210082, uint32_t(4)); }), TX(1416)}; invoke(t210080, NM(96), SITE(133760), t210081, uint32_t(2)); }); });
(void)({ const Value t210083 = P14_88116; ({ const Value t210084[] = {({ const Value t210085[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3868, undefined, t210085, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1355), Value(0.25)}), listed({Value(0.35), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t210083, NM(1806), SITE(133761), t210084, uint32_t(4)); }); });
(void)({ const Value t210086[] = {P14_88116, Value(61.2), Value(58.8), Value(8.2), TX(180)}; call(G.glassRound_3875, undefined, t210086, uint32_t(5)); });
(void)({ const Value t210087 = P14_88116; ({ const Value t210088[] = {TX(11727), TX(1575), Value(0.4)}; invoke(t210087, NM(96), SITE(133762), t210088, uint32_t(3)); }); });
(void)({ const Value t210089 = P14_88116; ({ const Value t210090[] = {({ const Value t210091[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3868, undefined, t210091, uint32_t(4)); }), TX(1423)}; invoke(t210089, NM(181), SITE(133763), t210090, uint32_t(2)); }); });
(void)({ const Value t210092 = P14_88116; ({ const Value t210093[] = {({ const Value t210094[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3868, undefined, t210094, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210092, NM(236), SITE(133764), t210093, uint32_t(4)); }); });
(void)({ const Value t210095 = P14_88116; ({ const Value t210096[] = {({ const Value t210097[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3868, undefined, t210097, uint32_t(4)); }), TX(1424)}; invoke(t210095, NM(181), SITE(133765), t210096, uint32_t(2)); }); });
{ double x_88120 = (-23.6);
for (; (x_88120 < 25.0); (void)(x_88120 = (x_88120 + 1.9))) {
{
double h4_88121 = ((6.0 * std::sqrt((1.0 - Jpow((x_88120 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t210099 = P14_88116; ({ const Value t210100[] = {glue({TX(1643), Value(x_88120), TX(1), Value((39.8 - h4_88121)), TX(2502), Value(x_88120), TX(1), Value((39.8 + h4_88121))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210099, NM(183), SITE(133766), t210100, uint32_t(4)); }); });
}
} }
for (Walk t210101(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t210101.next();) { Value y_88122 = t210101.now();
{
double h4_88123 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_88122) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t210102 = P14_88116; ({ const Value t210103[] = {glue({TX(1643), Value((-h4_88123)), TX(1), y_88122, TX(2502), Value(h4_88123), TX(1), y_88122}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210102, NM(183), SITE(133767), t210103, uint32_t(4)); }); });
}
}
(void)({ const Value t210104 = P14_88116; ({ const Value t210105[] = {({ const Value t210106[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3867, undefined, t210106, uint32_t(5)); }), TX(1424)}; invoke(t210104, NM(96), SITE(133768), t210105, uint32_t(2)); }); });
(void)({ const Value t210107 = P14_88116; ({ const Value t210108[] = {({ const Value t210109[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3867, undefined, t210109, uint32_t(5)); }), TX(1423)}; invoke(t210107, NM(96), SITE(133769), t210108, uint32_t(2)); }); });
(void)({ const Value t210110 = P14_88116; ({ const Value t210111[] = {({ const Value t210112[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3867, undefined, t210112, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t210110, NM(96), SITE(133770), t210111, uint32_t(2)); }); });
{ double x_88124 = 37.4;
for (; (x_88124 < 48.6); (void)(x_88124 = (x_88124 + 1.5))) {
(void)({ const Value t210114 = P14_88116; ({ const Value t210115[] = {glue({TX(1643), Value(x_88124), TX(11728), Value(x_88124), TX(11729)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t210114, NM(1805), SITE(133771), t210115, uint32_t(4)); }); });
} }
(void)({ const Value t210116 = P14_88116; ({ const Value t210117[] = {({ const Value t210118[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3868, undefined, t210118, uint32_t(3)); }), TX(1424)}; invoke(t210116, NM(96), SITE(133772), t210117, uint32_t(2)); }); });
(void)({ const Value t210119 = P14_88116; ({ const Value t210120[] = {TX(11730), Value(0.4), TX(1355), Value(0.5)}; invoke(t210119, NM(1805), SITE(133773), t210120, uint32_t(4)); }); });
(void)({ const Value t210121 = P14_88116; ({ const Value t210122[] = {({ const Value t210123[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3868, undefined, t210123, uint32_t(3)); }), TX(1424)}; invoke(t210121, NM(96), SITE(133774), t210122, uint32_t(2)); }); });
(void)({ const Value t210124 = P14_88116; ({ const Value t210125[] = {({ const Value t210126[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3868, undefined, t210126, uint32_t(3)); }), TX(1423)}; invoke(t210124, NM(96), SITE(133775), t210125, uint32_t(2)); }); });
(void)({ const Value t210127 = P14_88116; ({ const Value t210128[] = {TX(1857), ({ const Value t210129[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3868, undefined, t210129, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t210127, NM(257), SITE(133776), t210128, uint32_t(3)); }); });
(void)({ const Value t210130 = P14_88116; ({ const Value t210131[] = {TX(11731), TX(1424)}; invoke(t210130, NM(181), SITE(133777), t210131, uint32_t(2)); }); });
(void)({ const Value t210132 = P14_88116; ({ const Value t210133[] = {TX(11732), TX(1424), Value(0.85)}; invoke(t210132, NM(181), SITE(133778), t210133, uint32_t(3)); }); });
return undefined;
}
// F6 126957
Value f15054(double d_88470) { Globals& G = *now_; 
return ({ const Value t212192[] = {glue({TX(2527), Value((67.4 - d_88470)), TX(12126), Value((67.4 - d_88470)), TX(12127), Value((67.2 - d_88470)), TX(12128), Value((65.4 - d_88470)), TX(12129), Value((65.2 - d_88470)), TX(12130), Value((65.4 - d_88470)), TX(2526), Value((86.0 + d_88470)), TX(1), Value((65.6 - d_88470)), TX(197), Value((88.6 + d_88470)), TX(12131), Value((89.0 + d_88470)), TX(8883), Value((89.2 + d_88470)), TX(12132), Value((89.0 + d_88470)), TX(1), Value((82.6 + d_88470)), TX(197), Value((87.4 + d_88470)), TX(1), Value((83.6 + d_88470)), TX(12133), Value((83.7 + d_88470)), TX(11182), Value((84.3 + d_88470)), TX(9004), Value((84.4 + d_88470)), TX(2557), Value((84.4 + d_88470))})}; call(G.sym_3833, undefined, t212192, uint32_t(1)); });
}
// dash 128647
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88922 = c[0]; 
(void)({ const Value t215130 = P14_88922; ({ const Value t215131[] = {({ const Value t215132[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_3787, undefined, t215132, uint32_t(5)); }), TX(1424)}; invoke(t215130, NM(181), SITE(135728), t215131, uint32_t(2)); }); });
(void)({ const Value t215133 = P14_88922; ({ const Value t215134[] = {({ const Value t215135[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_3787, undefined, t215135, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215133, NM(236), SITE(135729), t215134, uint32_t(4)); }); });
(void)({ const Value t215136 = P14_88922; ({ const Value t215137[] = {({ const Value t215138[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_3787, undefined, t215138, uint32_t(4)); }), TX(1424)}; invoke(t215136, NM(181), SITE(135730), t215137, uint32_t(2)); }); });
(void)({ const Value t215139 = P14_88922; ({ const Value t215140[] = {({ const Value t215141[] = {TX(12730)}; call(G.run4_3785, undefined, t215141, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t215139, NM(183), SITE(135731), t215140, uint32_t(4)); }); });
Value d_88923 = ({ const Value t215142[] = {TX(12731)}; call(G.shut_3784, undefined, t215142, uint32_t(1)); });
(void)({ const Value t215143 = P14_88922; ({ const Value t215144[] = {d_88923, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t215143, NM(181), SITE(135732), t215144, uint32_t(2)); }); });
(void)({ const Value t215145 = P14_88922; ({ const Value t215146[] = {d_88923, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t215145, NM(236), SITE(135733), t215146, uint32_t(4)); }); });
for (Walk t215147(listed({Value(46.0), Value(86.0)})); t215147.next();) { Value x_88925 = t215147.now();
{
(void)({ const Value t215148 = P14_88922; ({ const Value t215149[] = {({ const Value t215150[] = {x_88925, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3786, undefined, t215150, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t215148, NM(183), SITE(135734), t215149, uint32_t(4)); }); });
(void)({ const Value t215151 = P14_88922; ({ const Value t215152[] = {({ const Value t215153[] = {x_88925, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3786, undefined, t215153, uint32_t(4)); }), TX(1424), Value(0.4)}; invoke(t215151, NM(181), SITE(135735), t215152, uint32_t(3)); }); });
}
}
(void)({ const Value t215154 = P14_88922; ({ const Value t215155[] = {({ const Value t215156[] = {TX(12732)}; call(G.shut_3784, undefined, t215156, uint32_t(1)); }), TX(1424)}; invoke(t215154, NM(181), SITE(135736), t215155, uint32_t(2)); }); });
(void)({ const Value t215157 = P14_88922; ({ const Value t215158[] = {({ const Value t215159[] = {TX(12733)}; call(G.shut_3784, undefined, t215159, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t215157, NM(236), SITE(135737), t215158, uint32_t(4)); }); });
(void)({ const Value t215160 = P14_88922; ({ const Value t215161[] = {TX(12734), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t215160, NM(183), SITE(135738), t215161, uint32_t(4)); }); });
(void)({ const Value t215162 = P14_88922; ({ const Value t215163[] = {TX(12735), Value(0.6), TX(1424), Value(0.7)}; invoke(t215162, NM(183), SITE(135739), t215163, uint32_t(4)); }); });
(void)({ const Value t215164 = P14_88922; ({ const Value t215165[] = {({ const Value t215166[] = {TX(12736)}; call(G.shut_3784, undefined, t215166, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t215164, NM(236), SITE(135740), t215165, uint32_t(4)); }); });
(void)({ const Value t215167 = P14_88922; ({ const Value t215168[] = {({ const Value t215169[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215169, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215167, NM(181), SITE(135741), t215168, uint32_t(2)); }); });
(void)({ const Value t215170 = P14_88922; ({ const Value t215171[] = {({ const Value t215172[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215172, uint32_t(5)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215170, NM(183), SITE(135742), t215171, uint32_t(4)); }); });
(void)({ const Value t215173 = P14_88922; ({ const Value t215174[] = {({ const Value t215175[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t215175, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t215173, NM(181), SITE(135743), t215174, uint32_t(2)); }); });
for (Walk t215176(listed({Value(40.4), Value(54.8)})); t215176.next();) { Value x_88926 = t215176.now();
(void)({ const Value t215177 = P14_88922; ({ const Value t215178[] = {({ const Value t215179[] = {x_88926, Value((-41.6)), Value(1.3)}; call(G.ov2_3786, undefined, t215179, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215177, NM(181), SITE(135744), t215178, uint32_t(2)); }); });
}
(void)({ const Value t215180 = P14_88922; ({ const Value t215181[] = {({ const Value t215182[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_3787, undefined, t215182, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215180, NM(181), SITE(135745), t215181, uint32_t(2)); }); });
for (Walk t215183(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t215183.next();) { const Value t215184 = listOf(t215183.now()); Value y_88927 = element(t215184, 0.0); Value x_88928 = element(t215184, 1.0);
{
(void)({ const Value t215185 = P14_88922; ({ const Value t215186[] = {glue({TX(12737), y_88927, TX(12738)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t215185, NM(183), SITE(135746), t215186, uint32_t(3)); }); });
(void)({ const Value t215187 = P14_88922; ({ const Value t215188[] = {({ const Value t215189[] = {x_88928, Value((num(y_88927) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_3787, undefined, t215189, uint32_t(5)); }), TX(2549)}; invoke(t215187, NM(181), SITE(135747), t215188, uint32_t(2)); }); });
}
}
for (Walk t215190(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t215190.next();) { Value x_88929 = t215190.now();
{
(void)({ const Value t215191 = P14_88922; ({ const Value t215192[] = {({ const Value t215193[] = {x_88929, Value((-41.4)), Value(2.1)}; call(G.ov2_3786, undefined, t215193, uint32_t(3)); }), TX(1424)}; invoke(t215191, NM(181), SITE(135748), t215192, uint32_t(2)); }); });
(void)({ const Value t215194 = P14_88922; ({ const Value t215195[] = {({ const Value t215196[] = {x_88929, Value((-41.4)), Value(1.9)}; call(G.ov2_3786, undefined, t215196, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t215194, NM(183), SITE(135749), t215195, uint32_t(3)); }); });
(void)({ const Value t215197 = P14_88922; ({ const Value t215198[] = {({ const Value t215199[] = {x_88929, Value((-41.4)), Value(0.7)}; call(G.ov2_3786, undefined, t215199, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t215197, NM(181), SITE(135750), t215198, uint32_t(3)); }); });
}
}
(void)({ const Value t215200[] = {P14_88922, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3795, undefined, t215200, uint32_t(7)); });
(void)({ const Value t215201[] = {P14_88922, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3795, undefined, t215201, uint32_t(7)); });
Value h4_88924 = ({ const Value t215202[] = {TX(12739)}; call(G.shut_3784, undefined, t215202, uint32_t(1)); });
(void)({ const Value t215203 = P14_88922; ({ const Value t215204[] = {h4_88924, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t215203, NM(181), SITE(135751), t215204, uint32_t(2)); }); });
(void)({ const Value t215205 = P14_88922; ({ const Value t215206[] = {h4_88924, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t215205, NM(236), SITE(135752), t215206, uint32_t(4)); }); });
(void)({ const Value t215207 = P14_88922; ({ const Value t215208[] = {({ const Value t215209[] = {TX(12740)}; call(G.shut_3784, undefined, t215209, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t215207, NM(236), SITE(135753), t215208, uint32_t(4)); }); });
(void)({ const Value t215210 = P14_88922; ({ const Value t215211[] = {({ const Value t215212[] = {TX(12741)}; call(G.run4_3785, undefined, t215212, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.8)}; invoke(t215210, NM(183), SITE(135754), t215211, uint32_t(4)); }); });
(void)({ const Value t215213 = P14_88922; ({ const Value t215214[] = {({ const Value t215215[] = {TX(12742)}; call(G.shut_3784, undefined, t215215, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t215213, NM(236), SITE(135755), t215214, uint32_t(4)); }); });
(void)({ const Value t215216 = P14_88922; ({ const Value t215217[] = {({ const Value t215218[] = {TX(12743)}; call(G.run4_3785, undefined, t215218, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215216, NM(183), SITE(135756), t215217, uint32_t(4)); }); });
(void)({ const Value t215219 = P14_88922; ({ const Value t215220[] = {({ const Value t215221[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3786, undefined, t215221, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t215219, NM(236), SITE(135757), t215220, uint32_t(4)); }); });
(void)({ const Value t215222 = P14_88922; ({ const Value t215223[] = {({ const Value t215224[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3786, undefined, t215224, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t215222, NM(181), SITE(135758), t215223, uint32_t(3)); }); });
return undefined;
}
// draw 130843
Value w15238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89673 = c[0]; Value L3_89674 = c[1]; Value X_89675 = c[2]; 
const Value t219325 = listOf(({ const Value t219324[] = {P14_89673, L3_89674, X_89675, made(SHAPE(2086), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3956, undefined, t219324, uint32_t(4)); })); Value x_89676 = element(t219325, 0.0); Value y_89677 = element(t219325, 1.0);
(void)({ const Value t219326[] = {P14_89673, ({ const Value t219327[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_89677) - 3.0)), Value(0.0)}; call(G.two5_3965, undefined, t219327, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3958, undefined, t219326, uint32_t(4)); });
(void)({ const Value t219328 = P14_89673; ({ const Value t219329[] = {glue({TX(2527), ({ const Value t219330[] = {Value((num(L3_89674) * 0.13))}; call(G.N5_3952, undefined, t219330, uint32_t(1)); }), TX(13371), ({ const Value t219331[] = {Value((num(L3_89674) * 0.13))}; call(G.N5_3952, undefined, t219331, uint32_t(1)); }), TX(12498), ({ const Value t219332[] = {Value((num(y_89677) - 4.0))}; call(G.N5_3952, undefined, t219332, uint32_t(1)); }), TX(2530), ({ const Value t219333[] = {Value((num(y_89677) - 4.0))}; call(G.N5_3952, undefined, t219333, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219328, NM(1805), SITE(137058), t219329, uint32_t(4)); }); });
Value q2_89678 = ({ const Value t219334[] = {Value((num(L3_89674) - 40.0))}; call(X_89675, undefined, t219334, uint32_t(1)); });
(void)({ const Value t219335[] = {P14_89673, Value((num(q2_89678) * 0.52)), Value((num(q2_89678) * 0.9)), Value((num(L3_89674) - 76.0)), Value((num(L3_89674) - 44.0))}; call(G.lid4_3963, undefined, t219335, uint32_t(5)); });
(void)({ x_89676; undefined; });
return undefined;
}
// done 131771
Value w15366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90158 = c[0]; Value t220446 = c[1]; if (t220446.undef()) t220446 = Value(260.0); Value far7_90159 = t220446; 
{ double k_90160 = std::floor(((num(s2_90158) - 30.0) / 100.0));
for (; ({ double t220448 = k_90160; (t220448 < std::floor((num(add(s2_90158, far7_90159)) / 100.0))); }); (k_90160 = (k_90160 + 1.0))) {
{
Value q2_90161 = ({ const Value t220449 = get(self, NM(197), SITE(137926)); ({ const Value t220450[] = {Value(k_90160)}; invoke(t220449, NM(176), SITE(137927), t220450, uint32_t(1)); }); });
if (!truthy(q2_90161)) {
return Value(false);
}
double n3_90162 = 0.0;
for (Walk t220451(get(q2_90161, NM(440), SITE(137928))); t220451.next();) { Value i_90163 = t220451.now();
if (!equal(i_90163, ({ 0.0; undefined; }))) {
(n3_90162 = (n3_90162 + 1.0));
}
}
if (({ double t220453 = n3_90162; less(Value(t220453), ({ const Value t220452 = get(q2_90161, NM(115), SITE(137929)); truthy(t220452) ? t220452 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// stopsFor 131864
Value w15373(const Call& c) { (void)c;     Value level2_90178 = c[0]; 
return Value(less(level2_90178, Value(1.0), 2));
}
// function 132245
Value w15432(const Call& c) { (void)c;     Value a2_90468 = c[0]; Value b_90469 = c[1]; 
return Value(({ Value t221049 = get(b_90469, NM(77), SITE(138430)); (num(t221049) - num(get(a2_90468, NM(77), SITE(138431)))); }));
}
// drop 132483
Value w15453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(138684)))) {
(void)({ const Value t221435 = get(self, NM(312), SITE(138685)); ({ const Value t221436[] = {get(self, NM(122), SITE(138686))}; invoke(t221435, NM(928), SITE(138687), t221436, uint32_t(1)); }); });
}
(void)({ const Value t221437 = null; set(self, NM(122), t221437, SITE(138688)); t221437; });
(void)({ const Value t221438 = TX(2); set(self, NM(193), t221438, SITE(138689)); t221438; });
(void)({ const Value t221439 = null; set(self, NM(128), t221439, SITE(138690)); t221439; });
return undefined;
}
// tall 133548
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value o_91249 = c[0]; 
return (truthy(get(o_91249, NM(1393), SITE(140187))) ? ({ const Value t223050 = ({ Value t223047; t223047 = ({ const Value t223049 = ({ Value t223048 = G.ART_1315; element(t223048, get(o_91249, NM(135), SITE(140177))); }); if (t223049.none()) goto L223046; get(t223049, NM(40), SITE(140178)); }); L223046: t223047; }); truthy(t223050) ? t223050 : Value(1.3); }) : Value((truthy(({ const Value t223056 = regex(TX(13439), ""); ({ const Value t223057[] = {get(o_91249, NM(135), SITE(140185))}; invoke(t223056, NM(210), SITE(140186), t223057, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t223055 = get(o_91249, NM(593), SITE(140183)); !truthy(t223055) ? t223055 : Value(less(get(o_91249, NM(58), SITE(140184)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t223053 = regex(TX(13438), ""); ({ const Value t223054[] = {get(o_91249, NM(135), SITE(140181))}; invoke(t223053, NM(210), SITE(140182), t223054, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t223051 = regex(TX(13437), ""); ({ const Value t223052[] = {get(o_91249, NM(135), SITE(140179))}; invoke(t223051, NM(210), SITE(140180), t223052, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// lamps_ 134751
Value w15638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91836 = c[0]; Value s2_91837 = c[1]; Value st4_91838 = c[2]; Value dt_91839 = c[3]; const Value t224854 = c[4]; needObject(t224854); Value me_91840 = get(t224854, NM(846), SITE(141771)); Value side7_91841 = get(t224854, NM(84), SITE(141772)); Value gr_91842 = get(t224854, NM(3329), SITE(141773)); 
Value e_91843 = get(self, NM(805), SITE(141774)); Value own8_91844 = get(get(self, NM(979), SITE(141775)), NM(846), SITE(141776)); Value all6_91845 = get(get(self, NM(979), SITE(141777)), NM(183), SITE(141778));
const Value t224862 = listOf((truthy(own8_91844) ? f15642(own8_91844, e_91843) : listed({listed({Value(({ Value t224857 = ({ Value t224856 = ({ Value t224855 = get(me_91840, NM(7), SITE(141779)); add(t224855, Value((std::sin(num(get(me_91840, NM(95), SITE(141780)))) * 2.1))); }); add(t224856, Value((std::cos(num(get(me_91840, NM(95), SITE(141781)))) * num(side7_91841)))); }); (num(t224857) - num(element(e_91843, 0.0))); })), Value(({ Value t224858 = add(get(me_91840, NM(8), SITE(141782)), Value(0.66)); (num(t224858) - num(element(e_91843, 1.0))); })), Value(({ double t224861 = ({ double t224860 = ({ Value t224859 = get(me_91840, NM(108), SITE(141783)); (num(t224859) - (std::cos(num(get(me_91840, NM(95), SITE(141784)))) * 2.1)); }); (t224860 + (std::sin(num(get(me_91840, NM(95), SITE(141785)))) * num(side7_91841))); }); (t224861 - num(element(e_91843, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_91840, NM(95), SITE(141786))))), gr_91842, Value((-std::cos(num(get(me_91840, NM(95), SITE(141787))))))})}))); Value at14_91848 = element(t224862, 0.0); Value to_91849 = element(t224862, 1.0); Value out10_91850 = made(SHAPE(2174), {({ const Value t224863 = at14_91848; ({ const Value t224864[] = {Value(0.0), Value(3.0)}; invoke(t224863, NM(211), SITE(141788), t224864, uint32_t(2)); }); }), to_91849, listed({get(K_91836, NM(1314), SITE(141789)), Value(({ Value t224867 = get(K_91836, NM(1373), SITE(141790)); Jmax(num(t224867), num(({ const Value t224865 = self; ({ const Value t224866[] = {K_91836, st4_91838, dt_91839, all6_91845}; invoke(t224865, NM(1780), SITE(141791), t224866, uint32_t(4)); }); }))); })), Value(({ double t224874 = (0.9 * num(get(K_91836, NM(1331), SITE(141792)))); (t224874 * ({ double t224873 = (truthy(({ Value t224869; t224869 = ({ const Value t224870 = get(get(self, NM(4), SITE(141793)), NM(1746), SITE(141794)); if (t224870.none()) goto L224868; get(t224870, NM(66), SITE(141795)); }); L224868: t224869; })) ? 0.5 : 1.0); Jmin(t224873, (1.0 - (0.5 * num(({ const Value t224871[] = {({ const Value t224872 = get(get(K_91836, NM(120), SITE(141796)), NM(847), SITE(141797)); truthy(t224872) ? t224872 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_225, undefined, t224871, uint32_t(3)); }))))); })); })), element(at14_91848, 3.0)}), Value(0.0), ({ const Value t224876 = self; Value t224875 = get(t224876, NM(3374), SITE(141798)); if (!truthy(t224875)) { t224875 = ({ const Value t224877[] = {Value(16.0)}; construct(global(NM(510), SITE(141800)), t224877, uint32_t(1)); }); set(t224876, NM(3374), t224875, SITE(141799)); } t224875; }), ({ const Value t224879 = self; Value t224878 = get(t224879, NM(2376), SITE(141801)); if (!truthy(t224878)) { t224878 = ({ const Value t224880[] = {Value(16.0)}; construct(global(NM(510), SITE(141803)), t224880, uint32_t(1)); }); set(t224879, NM(2376), t224878, SITE(141802)); } t224878; })});
Value near13_91851 = Value(array());
for (Walk t224881(all6_91845); t224881.next();) { Value q2_91862 = t224881.now();
if (truthy(({ const Value t224884 = ({ const Value t224883 = ({ const bool t224882 = equal(get(q2_91862, NM(115), SITE(141804)), Value(0.0)); !t224882 ? Value(t224882) : get(q2_91862, NM(112), SITE(141805)); }); !truthy(t224883) ? t224883 : Value(less(get(q2_91862, NM(217), SITE(141806)), Value(260.0), 0)); }); !truthy(t224884) ? t224884 : get(get(self, NM(979), SITE(141807)), NM(247), SITE(141808)); }))) {
{
Value lit6_91863 = ({ const Value t224885 = get(self, NM(979), SITE(141809)); ({ const Value t224886[] = {get(q2_91862, NM(112), SITE(141810)), self, K_91836, get(K_91836, NM(171), SITE(141811))}; invoke(t224885, NM(247), SITE(141812), t224886, uint32_t(4)); }); });
if ((less(lit6_91863, Value(0.05), 1) || less(get(get(q2_91862, NM(112), SITE(141813)), NM(3375), SITE(141814)), Value(0.02), 1))) {
(void)({ const Value t224887 = near13_91851; ({ const Value t224888[] = {listed({Value(({ double t224889 = std::fabs((num(get(q2_91862, NM(217), SITE(141815))) - 12.0)); (t224889 + (less(get(get(q2_91862, NM(112), SITE(141816)), NM(114), SITE(141817)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_91862, lit6_91863})}; invoke(t224887, NM(2), SITE(141818), t224888, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224890 = near13_91851; ({ const Value t224891[] = {Value(function(w15643, "", 2, {}, 2))}; invoke(t224890, NM(67), SITE(141819), t224891, uint32_t(1)); }); });
double n3_91852 = 0.0;
double go4_91853 = Jmin(1.0, (num(dt_91839) * 4.0));
(void)({ const Value t224892 = near13_91851; ({ const Value t224893[] = {Value(function(w15644, "", 2, {st4_91838, Value(go4_91853)}, 2))}; invoke(t224892, NM(21), SITE(141820), t224893, uint32_t(1)); }); });
(void)({ const Value t224894 = near13_91851; ({ const Value t224895[] = {Value(function(w15645, "", 2, {}, 2))}; invoke(t224894, NM(67), SITE(141821), t224895, uint32_t(1)); }); });
for (Walk t224896(({ const Value t224898 = near13_91851; ({ const Value t224899[] = {Value(0.0), Value(4.0)}; invoke(t224898, NM(211), SITE(141822), t224899, uint32_t(2)); }); })); t224896.next();) { const Value t224897 = listOf(t224896.now()); Value q2_91871 = element(t224897, 1.0);
{
if (less(get(get(q2_91871, NM(112), SITE(141823)), NM(3375), SITE(141824)), Value(0.02), 0)) {
continue;
}
const Value t224900 = listOf(f15642(q2_91871, e_91843)); Value a2_91872 = element(t224900, 0.0); Value t_91873 = element(t224900, 1.0);
(void)({ const Value t224901 = element(out10_91850, TX(13454)); ({ const Value t224902[] = {a2_91872, Value((n3_91852 * 4.0))}; invoke(t224901, NM(179), SITE(141825), t224902, uint32_t(2)); }); });
(void)({ const Value t224903 = element(out10_91850, TX(13455)); ({ const Value t224904[] = {({ Arr* t224905 = array(2); spread(t224905, t_91873); t224905->push(get(get(q2_91871, NM(112), SITE(141826)), NM(3375), SITE(141827))); Value{t224905}; }), Value((n3_91852 * 4.0))}; invoke(t224903, NM(179), SITE(141828), t224904, uint32_t(2)); }); });
(n3_91852 = (n3_91852 + 1.0));
}
}
(void)({ const double t224906 = n3_91852; set(out10_91850, NM(3371), Value(t224906), SITE(141829)); t224906; });
return out10_91850;
}
// roll 134990
Value w15681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92074 = c[0]; Value t225279 = c[1]; if (t225279.undef()) t225279 = Value(4.0); Value h4_92075 = t225279; Value t225280 = c[2]; if (t225280.undef()) t225280 = Value(0.75); Value a2_92076 = t225280; 
(void)({ const Value t225281 = self; ({ const Value t225282[] = {({ const Value t225283 = self; ({ const Value t225284[] = {Value(0.0), h4_92075}; invoke(t225283, NM(1169), SITE(142042), t225284, uint32_t(2)); }); }), listed({listed({Value(0.0), col_92074, Value(0.0)}), listed({Value(0.55), col_92074, Value((num(a2_92076) * 0.35))}), listed({Value(1.0), col_92074, a2_92076})})}; invoke(t225281, NM(236), SITE(142043), t225282, uint32_t(2)); }); });
return undefined;
}
// door 135600
Value w15730(const Call& c) { (void)c;     Value D9_92286 = c[0]; 
(void)({ const Value t226120 = D9_92286; ({ const Value t226121[] = {TX(13541), Value(0.4), TX(1424), Value(0.8)}; invoke(t226120, NM(183), SITE(142483), t226121, uint32_t(4)); }); });
{ double b_92287 = 3.0;
for (; (b_92287 < 60.0); (void)(b_92287 = (b_92287 + 6.0))) {
(void)({ const Value t226123 = D9_92286; ({ const Value t226124[] = {({ const Value t226125 = D9_92286; ({ const Value t226126[] = {Value(b_92287), Value(1.7), Value(0.5)}; invoke(t226125, NM(15), SITE(142484), t226126, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226123, NM(181), SITE(142485), t226124, uint32_t(2)); }); });
} }
(void)({ const Value t226127 = D9_92286; ({ const Value t226128[] = {({ const Value t226129 = D9_92286; ({ const Value t226130[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t226129, NM(82), SITE(142486), t226130, uint32_t(5)); }); }), TX(1424)}; invoke(t226127, NM(181), SITE(142487), t226128, uint32_t(2)); }); });
(void)({ const Value t226131 = D9_92286; ({ const Value t226132[] = {TX(13542), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t226131, NM(183), SITE(142488), t226132, uint32_t(5)); }); });
(void)({ const Value t226133 = D9_92286; ({ const Value t226134[] = {TX(13543), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t226133, NM(47), SITE(142489), t226134, uint32_t(4)); }); });
{ double i_92288 = 0.0;
for (; (i_92288 < 9.0); (i_92288 = (i_92288 + 1.0))) {
(void)({ const Value t226136 = D9_92286; ({ const Value t226137[] = {listed({listed({Value((8.0 + (i_92288 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_92288 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t226136, NM(183), SITE(142490), t226137, uint32_t(4)); }); });
} }
return undefined;
}
// function 136993
Value w15838(const Call& c) { (void)c;     Value g_92705 = c[0]; 
return get(g_92705, NM(539), SITE(143741));
}
// function 137590
Value w15884(const Call& c) { (void)c;     Value v_92933 = c[0]; 
return Value((num(v_92933) / 100.0));
}
// function 137591
Value w15887(const Call& c) { (void)c;     Value p_92936 = c[0]; 
return element(p_92936, 0.0);
}
// kneel 137734
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value o_92993 = c[0]; Value u_92994 = c[1]; 
(void)({ const Value t228514[] = {o_92993, Value(0.5), Value(16.0), Value(24.0), TX(13718), TX(180)}; call(G.pose2_4244, undefined, t228514, uint32_t(6)); });
(void)({ const double t228515 = 0.28; put(o_92993, Value(3.0), Value(t228515)); t228515; });
(void)({ const double t228516 = (-0.3); put(o_92993, Value(6.0), Value(t228516)); t228516; });
(void)({ const double t228517 = 0.165; put(o_92993, Value(7.0), Value(t228517)); t228517; });
(void)({ const double t228518 = ((-62.0) * G.D5_4202); put(o_92993, Value(8.0), Value(t228518)); t228518; });
(void)({ const Value t228519 = o_92993; const Value t228520 = Value(11.0); const Value t228521 = element(t228519, t228520); const Value t228522 = add(t228521, Value((0.05 * std::sin((num(u_92994) * 2.2))))); put(t228519, t228520, t228522); t228522; });
return undefined;
}
// beam 139259
Value w16011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93552 = c[0]; Value v_93553 = c[1]; 
Value k_93554 = get(v_93553, NM(135), SITE(145672));
{ double i_93555 = 0.0;
for (; (i_93555 < 2.0); (i_93555 = (i_93555 + 1.0))) {
{
double m3_93556 = (truthy(i_93555) ? 0.0 : (-0.178)); bool on13_93557 = (less(get(self, NM(532), SITE(145673)), Value((m3_93556 - 0.02)), 3) && (({ Value t230601 = get(self, NM(532), SITE(145674)); (num(t230601) - ({ Value t230600 = get(get(self, NM(3159), SITE(145675)), NM(532), SITE(145676)); (num(t230600) - num(get(get(self, NM(3159), SITE(145677)), NM(534), SITE(145678)))); })); }) < m3_93556)); Value p_93558 = ({ const Value t230602 = v_93553; ({ const Value t230603[] = {Value(m3_93556)}; invoke(t230602, NM(83), SITE(145679), t230603, uint32_t(1)); }); }); double h4_93559 = Jmax(4.0, (0.1 * num(k_93554)));
(void)({ const Value t230604 = TX(5096); set(x_93552, NM(158), t230604, SITE(145680)); t230604; });
(void)({ const double t230605 = 1.0; set(x_93552, NM(162), Value(t230605), SITE(145681)); t230605; });
(void)({ const Value t230606 = x_93552; invoke(t230606, NM(159), SITE(145682), nullptr, uint32_t(0)); });
(void)({ const Value t230607 = x_93552; ({ const Value t230608[] = {p_93558, get(v_93553, NM(8), SITE(145683))}; invoke(t230607, NM(166), SITE(145684), t230608, uint32_t(2)); }); });
(void)({ const Value t230609 = x_93552; ({ const Value t230610[] = {p_93558, Value((num(get(v_93553, NM(8), SITE(145685))) - h4_93559))}; invoke(t230609, NM(165), SITE(145686), t230610, uint32_t(2)); }); });
(void)({ const Value t230611 = x_93552; invoke(t230611, NM(163), SITE(145687), nullptr, uint32_t(0)); });
(void)({ const Value t230612 = (on13_93557 ? TX(1460) : TX(2423)); set(x_93552, NM(25), t230612, SITE(145688)); t230612; });
(void)({ const Value t230613 = x_93552; invoke(t230613, NM(159), SITE(145689), nullptr, uint32_t(0)); });
(void)({ const Value t230614 = x_93552; ({ const Value t230615[] = {p_93558, Value((num(get(v_93553, NM(8), SITE(145690))) - h4_93559)), Value(Jmax(1.1, (0.04 * num(k_93554)))), Value(0.0), Value(G.TAU62_4201)}; invoke(t230614, NM(175), SITE(145691), t230615, uint32_t(5)); }); });
(void)({ const Value t230616 = x_93552; invoke(t230616, NM(161), SITE(145692), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// piece 139543
Value w16021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93676 = c[0]; Value ox_93677 = c[1]; Value y_93678 = c[2]; Value k_93679 = c[3]; Value o_93680 = c[4]; Value a2_93681 = c[5]; Value b_93682 = c[6]; Value a22_93683 = c[7]; Value b2_93684 = c[8]; Value y02_93685 = c[9]; Value y12_93686 = c[10]; Value h0_93687 = c[11]; Value h1_93688 = c[12]; 
if (((num(b_93682) - num(a2_93681)) < 0.01)) {
return undefined;
}
double sx_93689 = ({ double t230972 = (num(b2_93684) - num(a22_93683)); (t230972 / (num(b_93682) - num(a2_93681))); }); double sh3_93690 = ({ double t230973 = (-(num(h1_93688) - num(h0_93687))); (t230973 / (num(b_93682) - num(a2_93681))); }); Value A3_93691 = add(ox_93677, Value((num(a2_93681) * num(k_93679))));
(void)({ const Value t230974 = x_93676; invoke(t230974, NM(31), SITE(146057), nullptr, uint32_t(0)); });
(void)({ const Value t230975 = x_93676; ({ const Value t230976[] = {Value(sx_93689), Value(sh3_93690), Value(0.0), Value(1.0), Value(({ Value t230977 = add(ox_93677, Value((num(a22_93683) * num(k_93679)))); (num(t230977) - (num(A3_93691) * sx_93689)); })), Value(({ double t230978 = ((-num(h0_93687)) * num(k_93679)); (t230978 - (num(A3_93691) * sh3_93690)); }))}; invoke(t230975, NM(1499), SITE(146058), t230976, uint32_t(6)); }); });
(void)({ const Value t230979 = x_93676; invoke(t230979, NM(159), SITE(146059), nullptr, uint32_t(0)); });
(void)({ const Value t230980 = x_93676; ({ const Value t230981[] = {Value((num(A3_93691) - 0.6)), Value((num(y_93678) - (num(y12_93686) * num(k_93679)))), Value((((num(b_93682) - num(a2_93681)) * num(k_93679)) + 1.2)), Value(({ double t230982 = ((num(y12_93686) - num(y02_93685)) * num(k_93679)); (t230982 + (truthy(y02_93685) ? 0.6 : 6.0)); }))}; invoke(t230980, NM(214), SITE(146060), t230981, uint32_t(4)); }); });
(void)({ const Value t230983 = x_93676; invoke(t230983, NM(290), SITE(146061), nullptr, uint32_t(0)); });
(void)f1633(x_93676, get(self, NM(110), SITE(146062)), ox_93677, y_93678, k_93679, o_93680);
(void)({ const Value t230984 = x_93676; invoke(t230984, NM(38), SITE(146063), nullptr, uint32_t(0)); });
return undefined;
}
// P14 140051
double f16058(Value q2_93957, Value X_93952, Value k_93950) { 
return (num(X_93952) - (num(q2_93957) * num(k_93950)));
}
// strip5 140608
Value w16096(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_94270 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_94266 = c.fn->held_()[1]; const Value A3_94261 = c.fn->held_()[2]; const Value q2_94262 = c.fn->held_()[3]; const Value e_94267 = c.fn->held_()[4];  Value x02_94275 = c[0]; Value z0_94276 = c[1]; Value x12_94277 = c[2]; Value z1_94278 = c[3]; Value w_94279 = c[4]; Value c2_94280 = c[5]; Value a2_94281 = c[6]; 
if (({ Value t232552 = add(j_94270->v, Value(54.0)); less(t232552, lengthOf(l_94266, SITE(147466)), 1); })) {
return undefined;
}
double n3_94282 = ({ const double t232554 = ({ double t232553 = (num(x12_94277) - num(x02_94275)); Jhypot(t232553, (num(z1_94278) - num(z0_94276))); }); truthy(t232554) ? t232554 : 1.0; }); double ox_94283 = (((-(num(z1_94278) - num(z0_94276))) / n3_94282) * num(w_94279)); double oz_94284 = (((num(x12_94277) - num(x02_94275)) / n3_94282) * num(w_94279)); Value p_94285 = listed({({ const Value t232555 = self; ({ const Value t232556[] = {A3_94261, q2_94262, Value((num(x02_94275) - ox_94283)), Value((num(z0_94276) - oz_94284)), Value(0.022)}; invoke(t232555, NM(53), SITE(147467), t232556, uint32_t(5)); }); }), ({ const Value t232557 = self; ({ const Value t232558[] = {A3_94261, q2_94262, Value((num(x12_94277) - ox_94283)), Value((num(z1_94278) - oz_94284)), Value(0.022)}; invoke(t232557, NM(53), SITE(147468), t232558, uint32_t(5)); }); }), ({ const Value t232559 = self; ({ const Value t232560[] = {A3_94261, q2_94262, add(x12_94277, Value(ox_94283)), add(z1_94278, Value(oz_94284)), Value(0.022)}; invoke(t232559, NM(53), SITE(147469), t232560, uint32_t(5)); }); }), ({ const Value t232561 = self; ({ const Value t232562[] = {A3_94261, q2_94262, add(x02_94275, Value(ox_94283)), add(z0_94276, Value(oz_94284)), Value(0.022)}; invoke(t232561, NM(53), SITE(147470), t232562, uint32_t(5)); }); })});
for (Walk t232563(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t232563.next();) { const Value t232564 = listOf(t232563.now()); Value i_94286 = element(t232564, 0.0); Value v_94287 = element(t232564, 1.0);
{
(void)({ double t232568 = ({ const double t232566 = num(j_94270->v); j_94270->v = Value((t232566 + 1.0)); t232566; }); ({ const double t232567 = ({ Value t232565 = element(element(p_94285, i_94286), 0.0); (num(t232565) - num(element(e_94267, 0.0))); }); put(l_94266, Value(t232568), Value(t232567)); t232567; }); });
(void)({ double t232572 = ({ const double t232570 = num(j_94270->v); j_94270->v = Value((t232570 + 1.0)); t232570; }); ({ const double t232571 = ({ Value t232569 = element(element(p_94285, i_94286), 1.0); (num(t232569) - num(element(e_94267, 1.0))); }); put(l_94266, Value(t232572), Value(t232571)); t232571; }); });
(void)({ double t232576 = ({ const double t232574 = num(j_94270->v); j_94270->v = Value((t232574 + 1.0)); t232574; }); ({ const double t232575 = ({ Value t232573 = element(element(p_94285, i_94286), 2.0); (num(t232573) - num(element(e_94267, 2.0))); }); put(l_94266, Value(t232576), Value(t232575)); t232575; }); });
(void)({ const double t232578 = 0.0; put(l_94266, Value(({ const double t232577 = num(j_94270->v); j_94270->v = Value((t232577 + 1.0)); t232577; })), Value(t232578)); t232578; });
(void)({ const Value t232580 = v_94287; put(l_94266, Value(({ const double t232579 = num(j_94270->v); j_94270->v = Value((t232579 + 1.0)); t232579; })), t232580); t232580; });
(void)({ double t232583 = ({ const double t232581 = num(j_94270->v); j_94270->v = Value((t232581 + 1.0)); t232581; }); ({ const Value t232582 = element(c2_94280, 0.0); put(l_94266, Value(t232583), t232582); t232582; }); });
(void)({ double t232586 = ({ const double t232584 = num(j_94270->v); j_94270->v = Value((t232584 + 1.0)); t232584; }); ({ const Value t232585 = element(c2_94280, 1.0); put(l_94266, Value(t232586), t232585); t232585; }); });
(void)({ double t232589 = ({ const double t232587 = num(j_94270->v); j_94270->v = Value((t232587 + 1.0)); t232587; }); ({ const Value t232588 = element(c2_94280, 2.0); put(l_94266, Value(t232589), t232588); t232588; }); });
(void)({ const Value t232591 = a2_94281; put(l_94266, Value(({ const double t232590 = num(j_94270->v); j_94270->v = Value((t232590 + 1.0)); t232590; })), t232591); t232591; });
}
}
return undefined;
}
// P14 140655
Value f16098(double u_94336, double v_94337, double w_94338, Value E12_94339, Value E2_94340, Value E32_94341, double dx_94311, double dy_94312, double dz_94313) { 
return listed({Value(({ double t232642 = ({ double t232641 = (dx_94311 + (num(element(E12_94339, 0.0)) * u_94336)); (t232641 + (num(element(E2_94340, 0.0)) * v_94337)); }); (t232642 + (num(element(E32_94341, 0.0)) * w_94338)); })), Value(({ double t232644 = ({ double t232643 = (dy_94312 + (num(element(E12_94339, 1.0)) * u_94336)); (t232643 + (num(element(E2_94340, 1.0)) * v_94337)); }); (t232644 + (num(element(E32_94341, 1.0)) * w_94338)); })), Value(({ double t232646 = ({ double t232645 = (dz_94313 + (num(element(E12_94339, 2.0)) * u_94336)); (t232645 + (num(element(E2_94340, 2.0)) * v_94337)); }); (t232646 + (num(element(E32_94341, 2.0)) * w_94338)); }))});
}
// lost 140995
Value w16123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_94499 = c[0]; 
(void)({ const Value t232966 = ({ const Value t232964 = ({ const Value t232963 = get(self, NM(1904), SITE(147796)); truthy(t232963) ? t232963 : Value(array()); }); ({ const Value t232965[] = {Value(function(w16124, "", 1, {now4_94499}, 2))}; invoke(t232964, NM(52), SITE(147797), t232965, uint32_t(1)); }); }); set(self, NM(1904), t232966, SITE(147798)); t232966; });
(void)({ const Value t232967 = get(self, NM(1904), SITE(147799)); ({ const Value t232968[] = {now4_94499}; invoke(t232967, NM(2), SITE(147800), t232968, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1904), SITE(147801)), SITE(147802)), Value(2.0), 1)) {
(void)({ const Value t232969 = TX(13771); set(self, NM(2132), t232969, SITE(147803)); t232969; });
}
return undefined;
}
// there 141043
Value w16129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1385), SITE(147866))) && less(get(self, NM(135), SITE(147867)), Value(1.0), 3)) && !!truthy(get(self, NM(2016), SITE(147868)))) && !!truthy(get(get(get(self, NM(1385), SITE(147869)), NM(979), SITE(147870)), NM(846), SITE(147871)))));
}
// mine3 141957
Value w16221(const Call& c) { Globals& G = *now_; (void)c;     Value id_94940 = c[0]; Value k_94941 = c[1]; 
return ({ const Value t234442 = ({ const Value t234438 = ({ const Value t234437 = ({ const Value t234434 = k_94941; ({ const Value t234435[] = {({ const Value t234436[] = {id_94940}; call(G.pre_4334, undefined, t234436, uint32_t(1)); })}; invoke(t234434, NM(354), SITE(149313), t234435, uint32_t(1)); }); }); !truthy(t234437) ? t234437 : Value(!equal(k_94941, G.G15_4329)); }); !truthy(t234438) ? t234438 : Value(!equal(k_94941, G.HI_4330)); }); !truthy(t234442) ? t234442 : ({ const Value t234441 = id_94940; truthy(t234441) ? t234441 : Value(!truthy(({ const Value t234439 = regex(TX(13823), ""); ({ const Value t234440[] = {k_94941}; invoke(t234439, NM(210), SITE(149314), t234440, uint32_t(1)); }); }))); }); });
}
// function 142275
Value w16275(const Call& c) { (void)c;   const Value open11_95039 = c.fn->held_()[0];  Value __95060 = c[0]; Value g_95061 = c[1]; 
return ({ Value t234860 = add(TX(1356), g_95061); f16271(t234860, add(TX(13932), add(g_95061, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_95039); });
}
// function 143547
Value w16401(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95431 = c[0]; 
return ({ const Value t236407 = b_95431; !truthy(t236407) ? t236407 : ({ const Value t236406[] = {Value(function(w16402, "", 2, {b_95431, self}, 2))}; construct(global(NM(2950), SITE(151243)), t236406, uint32_t(1)); }); });
}
// week 143719
Value w16420(const Call& c) { (void)c;     Value e_95500 = c[0]; 
return Value(((less(get(e_95500, NM(1901), SITE(151497)), Value(0.0), 1) && less(get(e_95500, NM(1901), SITE(151498)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 143743
Value w16441(const Call& c) { Globals& G = *now_; (void)c;     Value e_95523 = c[0]; 
return Value(({ double t236829 = ({ double t236828 = ({ double t236826 = ({ Value t236823 = ({ const Value t236821[] = {e_95523, TX(14002), TX(14005)}; call(G.at12_4391, undefined, t236821, uint32_t(3)); }); (num(t236823) * num(({ Value t236822 = get(e_95523, NM(326), SITE(151583)); add(t236822, Value((0.7 * num(get(e_95523, NM(3665), SITE(151584)))))); }))); }); (t236826 * num(({ const Value t236824 = e_95523; ({ const Value t236825[] = {Value(105.0), Value(190.0)}; invoke(t236824, NM(395), SITE(151585), t236825, uint32_t(2)); }); }))); }); (t236828 * num(({ const Value t236827[] = {get(e_95523, NM(104), SITE(151586)), Value(8.0), Value(13.0)}; call(G.up3_4389, undefined, t236827, uint32_t(3)); }))); }); (t236829 * (truthy(get(e_95523, NM(1328), SITE(151587))) ? 1.5 : 0.9)); }));
}
// function 143810
Value w16504(const Call& c) { Globals& G = *now_; (void)c;     Value e_95586 = c[0]; 
return Value((({ Value t237288 = ({ Value t237285 = ({ const Value t237283[] = {e_95586, TX(1903)}; call(G.at12_4391, undefined, t237283, uint32_t(2)); }); add(t237285, Value((0.6 * num(({ const Value t237284[] = {e_95586, TX(7993), TX(14026), TX(14023), TX(7989)}; call(G.at12_4391, undefined, t237284, uint32_t(5)); }))))); }); (num(t237288) * num(({ Value t237287 = ({ Value t237286 = get(e_95586, NM(263), SITE(151801)); add(t237286, get(e_95586, NM(3665), SITE(151802))); }); add(t237287, Value((0.35 * num(get(e_95586, NM(326), SITE(151803)))))); }))); }) * 0.7));
}
// function 143833
Value w16525(const Call& c) { Globals& G = *now_; (void)c;     Value e_95607 = c[0]; 
return Value((({ Value t237409 = ({ const Value t237406[] = {e_95607, TX(8206), TX(14035), TX(7579), TX(155), TX(14036), TX(14037)}; call(G.at12_4391, undefined, t237406, uint32_t(7)); }); (num(t237409) * num(({ const Value t237407 = e_95607; ({ const Value t237408[] = {Value((-1.0)), Value(4.0)}; invoke(t237407, NM(377), SITE(151868), t237408, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143924
Value w16611(const Call& c) { Globals& G = *now_; (void)c;     Value e_95693 = c[0]; 
return Value((({ double t238073 = ({ Value t238072 = ({ const Value t238070 = get(e_95693, NM(1620), SITE(152167)); truthy(t238070) ? t238070 : ({ const Value t238069[] = {e_95693, TX(2022)}; call(G.at12_4391, undefined, t238069, uint32_t(2)); }); }); (num(t238072) * num(({ const Value t238071[] = {get(e_95693, NM(273), SITE(152168)), Value(1.0), Value(4.0)}; call(G.up3_4389, undefined, t238071, uint32_t(3)); }))); }); (t238073 * double(less(get(e_95693, NM(104), SITE(152169)), Value((-2.0)), 1))); }) * 0.9));
}
// function 144071
Value w16696(const Call& c) { (void)c;     Value e_95786 = c[0]; 
return Value(({ double t238522 = ({ double t238521 = ({ Value t238518 = ({ const Value t238514 = e_95786; ({ const Value t238515[] = {TX(88), TX(7993), TX(1799), TX(182), TX(1903), TX(1746), TX(52)}; invoke(t238514, NM(53), SITE(152395), t238515, uint32_t(7)); }); }); (num(t238518) * (truthy(({ const Value t238516 = e_95786; ({ const Value t238517[] = {TX(1743)}; invoke(t238516, NM(53), SITE(152396), t238517, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238521 * num(({ const Value t238519 = e_95786; ({ const Value t238520[] = {Value((-3.0)), Value(2.0)}; invoke(t238519, NM(377), SITE(152397), t238520, uint32_t(2)); }); }))); }); (t238522 * (truthy(get(e_95786, NM(3093), SITE(152398))) ? 0.5 : 1.4)); }));
}
// function 144072
Value w16697(const Call& c) { (void)c;     Value e_95787 = c[0]; 
return Value(({ Value t238527 = ({ const Value t238523 = e_95787; ({ const Value t238524[] = {TX(52), TX(182), TX(7993), TX(1799)}; invoke(t238523, NM(53), SITE(152399), t238524, uint32_t(4)); }); }); (num(t238527) * num(({ const Value t238525 = e_95787; ({ const Value t238526[] = {Value((-2.0)), Value(3.0)}; invoke(t238525, NM(377), SITE(152400), t238526, uint32_t(2)); }); }))); }));
}
// function 144111
Value w16734(const Call& c) { (void)c;     Value e_95824 = c[0]; 
return Value(({ double t238740 = ({ double t238738 = (0.4 * num(({ const Value t238734 = e_95824; ({ const Value t238735[] = {TX(182), TX(52), TX(3334)}; invoke(t238734, NM(53), SITE(152526), t238735, uint32_t(3)); }); }))); (t238738 + (0.7 * num(({ const Value t238736 = e_95824; ({ const Value t238737[] = {Value(1500.0)}; invoke(t238736, NM(197), SITE(152527), t238737, uint32_t(1)); }); })))); }); (t238740 * ({ double t238739 = (0.4 + (0.8 * num(get(e_95824, NM(3665), SITE(152528))))); (t238739 + (0.9 * num(get(e_95824, NM(326), SITE(152529))))); })); }));
}
// function 144744
Value w16862(const Call& c) { Globals& G = *now_; (void)c;   const Value e_96149 = c.fn->held_()[0];  const Value t240266 = listOf(c[0]); Value k_96169 = element(t240266, 0.0); Value L3_96170 = element(t240266, 1.0); Value f3_96171 = element(t240266, 2.0); 
return listed({k_96169, L3_96170, Value(({ Value t240273 = ({ const Value t240267[] = {({ const Value t240268[] = {e_96149}; call(f3_96171, undefined, t240268, uint32_t(1)); })}; call(G.lim4_4410, undefined, t240267, uint32_t(1)); }); (num(t240273) * (equal(k_96169, TX(817)) ? 1.0 : ({ double t240272 = ({ double t240271 = (1.0 - num(({ const Value t240269[] = {Value((num(get(e_96149, NM(273), SITE(153792))) / 14.0))}; call(G.lim4_4410, undefined, t240269, uint32_t(1)); }))); (t240271 * ((((less(get(e_96149, NM(103), SITE(153794)), Value(0.1), 1) && !equal(k_96169, TX(14093))) && !equal(k_96169, TX(14094))) && !equal(k_96169, TX(14095))) ? (1.0 - (0.85 * num(({ const Value t240270[] = {Value((num(get(e_96149, NM(103), SITE(153793))) * 2.0))}; call(G.lim4_4410, undefined, t240270, uint32_t(1)); })))) : 1.0)); }); (t240272 * (1.0 - num(get(e_96149, NM(847), SITE(153795))))); }))); }))});
}
// drop 146275
Value w17032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242521 = add(({ const Value t242520 = get(self, NM(363), SITE(155969)); truthy(t242520) ? t242520 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242521, SITE(155970)); t242521; });
(void)({ const bool t242523 = ({ const bool t242522 = false; set(self, NM(1879), Value(t242522), SITE(155971)); t242522; }); set(self, NM(2337), Value(t242523), SITE(155972)); t242523; });
(void)({ const double t242524 = 0.0; set(self, NM(928), Value(t242524), SITE(155973)); t242524; });
(void)({ const Value t242525 = Value(object()); set(self, NM(167), t242525, SITE(155974)); t242525; });
(void)({ const Value t242526 = self; invoke(t242526, NM(2377), SITE(155975), nullptr, uint32_t(0)); });
(void)({ const Value t242527 = get(self, NM(182), SITE(155976)); ({ const Value t242528[] = {TX(14127), made(SHAPE(2355), {Value(object()), Value(24000.0), Value(true)})}; invoke(t242527, NM(2318), SITE(155977), t242528, uint32_t(2)); }); });
return undefined;
}
// clamp22 146566
Value w17122(const Call& c) { (void)c;     Value x_97067 = c[0]; Value t243183 = c[1]; if (t243183.undef()) t243183 = Value(0.0); Value a2_97068 = t243183; Value t243184 = c[2]; if (t243184.undef()) t243184 = Value(1.0); Value b_97069 = t243184; 
return (less(x_97067, a2_97068, 0) ? a2_97068 : (less(x_97067, b_97069, 1) ? b_97069 : x_97067));
}
// floor 146846
Value w17140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97138 = c[0]; 
const Value t243470 = get(self, NM(167), SITE(156786)); needObject(t243470); Value k_97139 = get(t243470, NM(135), SITE(156787)); Value X_97140 = get(t243470, NM(83), SITE(156788)); Value g_97141 = get(get(self, NM(167), SITE(156789)), NM(8), SITE(156790));
if (less(get(self, NM(1677), SITE(156791)), Value(0.02), 1)) {
{
Value a2_97142 = ({ const Value t243471[] = {get(self, NM(3768), SITE(156792))}; call(X_97140, undefined, t243471, uint32_t(1)); }); double r_97143 = ((0.14 + (0.64 * num(get(self, NM(1677), SITE(156793))))) * num(k_97139)); double b_97144 = Jmax(1.6, ({ double t243472 = (0.055 * num(k_97139)); (t243472 * (0.5 + (0.5 * num(get(self, NM(1677), SITE(156794)))))); })); double y_97145 = (num(g_97141) - (0.055 * num(k_97139)));
(void)({ const Value t243473 = TX(14138); set(x_97138, NM(25), t243473, SITE(156795)); t243473; });
(void)({ const Value t243474 = x_97138; invoke(t243474, NM(159), SITE(156796), nullptr, uint32_t(0)); });
(void)({ const Value t243475 = x_97138; ({ const Value t243476[] = {a2_97142, Value(y_97145), Value(r_97143), Value(b_97144), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t243475, NM(160), SITE(156797), t243476, uint32_t(7)); }); });
(void)({ const Value t243477 = x_97138; ({ const Value t243478[] = {add(a2_97142, Value((r_97143 * 0.7))), Value((y_97145 + (b_97144 * 0.3))), Value((r_97143 * 0.5)), Value((b_97144 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t243477, NM(160), SITE(156798), t243478, uint32_t(7)); }); });
(void)({ const Value t243479 = x_97138; invoke(t243479, NM(161), SITE(156799), nullptr, uint32_t(0)); });
(void)({ const Value t243480 = TX(14139); set(x_97138, NM(158), t243480, SITE(156800)); t243480; });
(void)({ const double t243481 = 0.8; set(x_97138, NM(162), Value(t243481), SITE(156801)); t243481; });
(void)({ const Value t243482 = x_97138; invoke(t243482, NM(159), SITE(156802), nullptr, uint32_t(0)); });
(void)({ const Value t243483 = x_97138; ({ const Value t243484[] = {Value((num(a2_97142) - (r_97143 * 0.1))), Value((y_97145 - (b_97144 * 0.1))), Value((r_97143 * 0.6)), Value((b_97144 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t243483, NM(160), SITE(156803), t243484, uint32_t(7)); }); });
(void)({ const Value t243485 = x_97138; invoke(t243485, NM(163), SITE(156804), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(626), SITE(156805)))) {
for (Walk t243486(get(self, NM(626), SITE(156806))); t243486.next();) { const Value t243487 = listOf(t243486.now()); Value m3_97146 = element(t243487, 0.0); Value d_97147 = element(t243487, 1.0); Value side7_97148 = element(t243487, 2.0); Value wet7_97149 = element(t243487, 3.0);
(void)({ Value t243489 = ({ const Value t243488[] = {m3_97146}; call(X_97140, undefined, t243488, uint32_t(1)); }); f4798(x_97138, t243489, (num(g_97141) - ((truthy(side7_97148) ? 0.045 : 0.13) * num(k_97139))), k_97139, d_97147, wet7_97149, undefined); });
}
}
return undefined;
}
// P14 147209
Value w17161(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_97306 = c.fn->held_()[0]; const Value w_97298 = c.fn->held_()[1]; const double max12_97304 = num(c.fn->held_()[2]); const double y12_97307 = num(c.fn->held_()[3]); const double H6_97308 = num(c.fn->held_()[4]); const Value tops2_97303 = c.fn->held_()[5];  Value r_97319 = c[0]; Value v_97320 = c[1]; Value n3_97321 = c[2]; 
return listed({add(x02_97306, Value(({ double t244021 = (num(w_97298) - 12.0); (t244021 * num(({ const Value t244020[] = {Value((num(r_97319) / max12_97304))}; call(G.clamp22_4466, undefined, t244020, uint32_t(1)); }))); }))), Value((y12_97307 - (H6_97308 * num(({ const Value t244022[] = {Value(({ Value t244025 = ({ const Value t244023 = G.U_21; ({ const Value t244024[] = {(truthy(n3_97321) ? TX(2672) : TX(2669)), v_97320}; invoke(t244023, NM(302), SITE(157175), t244024, uint32_t(2)); }); }); (num(t244025) / num(element(tops2_97303, n3_97321))); }))}; call(G.clamp22_4466, undefined, t244022, uint32_t(1)); })))))});
}
// step 147811
Value w17199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97565 = c[0]; Value t244760 = c[1]; if (t244760.undef()) t244760 = Value(object()); const Value t244761 = t244760; needObject(t244761); Value t244762 = get(t244761, NM(1169), SITE(157763)); if (t244762.undef()) t244762 = Value(true); Value strip5_97566 = t244762; Value t244763 = get(t244761, NM(1784), SITE(157764)); if (t244763.undef()) t244763 = Value(false); Value race_97567 = t244763; Value t244764 = get(t244761, NM(2318), SITE(157765)); if (t244764.undef()) t244764 = null; Value send2_97568 = t244764; Value t244765 = get(t244761, NM(1755), SITE(157766)); if (t244765.undef()) t244765 = Value(0.0); Value pos_97569 = t244765; Value t244766 = get(t244761, NM(167), SITE(157767)); if (t244766.undef()) t244766 = Value(0.0); Value v_97570 = t244766; 
(void)({ const Value t244767 = strip5_97566; set(self, NM(1169), t244767, SITE(157768)); t244767; });
(void)({ const Value t244768 = pos_97569; set(self, NM(53), t244768, SITE(157769)); t244768; });
(void)({ const Value t244769 = v_97570; set(self, NM(899), t244769, SITE(157770)); t244769; });
Value T4_97571 = get(self, NM(3520), SITE(157771));
(void)({ const Value t244770 = T4_97571; invoke(t244770, NM(371), SITE(157772), nullptr, uint32_t(0)); });
Value w_97572 = get(T4_97571, NM(119), SITE(157773));
(void)({ const Value t244771 = self; const Value t244773 = get(t244771, NM(123), SITE(157774)); const Value t244774 = add(t244773, dt_97565); set(t244771, NM(123), t244774, SITE(157775)); t244774; });
(void)({ const Value t244775 = dt_97565; set(self, NM(2410), t244775, SITE(157776)); t244775; });
Value rate_97573 = ({ Value t244776 = get(get(T4_97571, NM(179), SITE(157777)), NM(480), SITE(157778)); f1758(w_97572, t244776, get(T4_97571, NM(102), SITE(157779))); });
(void)({ const Value t244778 = ({ const Value t244777[] = {get(T4_97571, NM(102), SITE(157780)), rate_97573, dt_97565}; call(G.clock2_673, undefined, t244777, uint32_t(3)); }); set(T4_97571, NM(102), t244778, SITE(157781)); t244778; });
if ((!equal(get(self, NM(119), SITE(157782)), w_97572) || (std::fabs(({ Value t244779 = get(self, NM(100), SITE(157783)); (num(t244779) - num(get(T4_97571, NM(1755), SITE(157784)))); })) > 500.0))) {
{
(void)({ const Value t244780 = w_97572; set(self, NM(119), t244780, SITE(157785)); t244780; });
(void)({ const Value t244781 = get(T4_97571, NM(1755), SITE(157786)); set(self, NM(100), t244781, SITE(157787)); t244781; });
(void)({ const Value t244784 = ({ const Value t244782 = self; ({ const Value t244783[] = {w_97572, get(T4_97571, NM(1755), SITE(157788))}; invoke(t244782, NM(2896), SITE(157789), t244783, uint32_t(2)); }); }); set(self, NM(77), t244784, SITE(157790)); t244784; });
(void)({ const Value t244787 = ({ const Value t244785 = self; ({ const Value t244786[] = {w_97572}; invoke(t244785, NM(371), SITE(157791), t244786, uint32_t(1)); }); }); set(self, NM(637), t244787, SITE(157792)); t244787; });
(void)({ const Value t244789 = ({ const Value t244788[] = {get(self, NM(637), SITE(157793))}; construct(G.View_1487, t244788, uint32_t(1)); }); set(self, NM(322), t244789, SITE(157794)); t244789; });
(void)({ const Value t244792 = ({ const Value t244790[] = {({ const Value t244791[] = {w_97572}; call(G.siteOf_3331, undefined, t244791, uint32_t(1)); }), Value(Jround(num(get(self, NM(77), SITE(157795)))))}; construct(G.Cast_3498, t244790, uint32_t(2)); }); set(self, NM(1035), t244792, SITE(157796)); t244792; });
}
}
Value o_97574 = ({ const Value t244793 = get(T4_97571, NM(2242), SITE(157797)); ({ const Value t244794[] = {dt_97565, made(SHAPE(2379), {get(self, NM(77), SITE(157798)), Value(0.0), get(T4_97571, NM(102), SITE(157799)), rate_97573})}; invoke(t244793, NM(397), SITE(157800), t244794, uint32_t(2)); }); });
(void)({ const Value t244799 = ({ const bool t244798 = !truthy(get(self, NM(2128), SITE(157801))); !t244798 ? Value(t244798) : ({ const bool t244797 = !!truthy(race_97567); t244797 ? Value(t244797) : ({ const Value t244795 = G.FAIR_4483; ({ const Value t244796[] = {get(get(T4_97571, NM(2242), SITE(157802)), NM(2884), SITE(157803))}; invoke(t244795, NM(277), SITE(157804), t244796, uint32_t(1)); }); }); }); }); set(self, NM(1161), t244799, SITE(157805)); t244799; });
Value h4_97575 = ({ const Value t244801 = ({ Obj* t244800 = object(4); copyInto(t244800, o_97574); t244800->put(NM(40), Value(0.0)); t244800->put(NM(391), Value(0.0)); t244800->put(NM(453), null); Value{t244800}; }); set(self, NM(120), t244801, SITE(157806)); t244801; });
if (truthy(get(self, NM(1161), SITE(157807)))) {
{
(void)({ const double t244816 = ({ const double t244815 = ({ const double t244814 = ({ const double t244813 = ({ const double t244812 = ({ const double t244811 = ({ const double t244810 = ({ const double t244809 = ({ const double t244808 = ({ const double t244807 = ({ const double t244806 = ({ const double t244805 = ({ const double t244804 = ({ const double t244803 = ({ const double t244802 = 0.0; set(h4_97575, NM(450), Value(t244802), SITE(157808)); t244802; }); set(h4_97575, NM(665), Value(t244803), SITE(157809)); t244803; }); set(h4_97575, NM(2880), Value(t244804), SITE(157810)); t244804; }); set(h4_97575, NM(2907), Value(t244805), SITE(157811)); t244805; }); set(h4_97575, NM(252), Value(t244806), SITE(157812)); t244806; }); set(h4_97575, NM(1677), Value(t244807), SITE(157813)); t244807; }); set(h4_97575, NM(509), Value(t244808), SITE(157814)); t244808; }); set(h4_97575, NM(488), Value(t244809), SITE(157815)); t244809; }); set(h4_97575, NM(1857), Value(t244810), SITE(157816)); t244810; }); set(h4_97575, NM(1181), Value(t244811), SITE(157817)); t244811; }); set(h4_97575, NM(1345), Value(t244812), SITE(157818)); t244812; }); set(h4_97575, NM(1164), Value(t244813), SITE(157819)); t244813; }); set(h4_97575, NM(189), Value(t244814), SITE(157820)); t244814; }); set(h4_97575, NM(1255), Value(t244815), SITE(157821)); t244815; }); set(h4_97575, NM(103), Value(t244816), SITE(157822)); t244816; });
(void)({ const double t244817 = Jmin(num(get(h4_97575, NM(1147), SITE(157823))), 0.25); set(h4_97575, NM(1147), Value(t244817), SITE(157824)); t244817; });
(void)({ const double t244819 = Jmin(num(({ const Value t244818 = get(h4_97575, NM(1180), SITE(157825)); truthy(t244818) ? t244818 : Value(0.0); })), 0.25); set(h4_97575, NM(1180), Value(t244819), SITE(157826)); t244819; });
(void)({ const Value t244821 = ({ const Value t244820[] = {get(h4_97575, NM(273), SITE(157827)), Value((-4.0)), Value(4.0)}; call(G.clamp4_222, undefined, t244820, uint32_t(3)); }); set(h4_97575, NM(273), t244821, SITE(157828)); t244821; });
(void)({ const double t244822 = 0.0; set(h4_97575, NM(84), Value(t244822), SITE(157829)); t244822; });
(void)({ const double t244823 = Jmin(num(get(h4_97575, NM(319), SITE(157830))), 4.0); set(h4_97575, NM(319), Value(t244823), SITE(157831)); t244823; });
(void)({ const double t244824 = 0.0; set(h4_97575, NM(1256), Value(t244824), SITE(157832)); t244824; });
(void)({ const double t244825 = Jmax(num(get(h4_97575, NM(184), SITE(157833))), 2500.0); set(h4_97575, NM(184), Value(t244825), SITE(157834)); t244825; });
}
}
if (truthy(get(self, NM(2128), SITE(157835)))) {
{
(void)({ const double t244826 = Jmin(Jmax(num(get(h4_97575, NM(103), SITE(157836))), 0.16), 0.3); set(h4_97575, NM(103), Value(t244826), SITE(157837)); t244826; });
(void)({ const double t244839 = ({ const double t244838 = ({ const double t244837 = ({ const double t244836 = ({ const double t244835 = ({ const double t244834 = ({ const double t244833 = ({ const double t244832 = ({ const double t244831 = ({ const double t244830 = ({ const double t244829 = ({ const double t244828 = ({ const double t244827 = 0.0; set(h4_97575, NM(1677), Value(t244827), SITE(157838)); t244827; }); set(h4_97575, NM(1256), Value(t244828), SITE(157839)); t244828; }); set(h4_97575, NM(84), Value(t244829), SITE(157840)); t244829; }); set(h4_97575, NM(450), Value(t244830), SITE(157841)); t244830; }); set(h4_97575, NM(2880), Value(t244831), SITE(157842)); t244831; }); set(h4_97575, NM(2907), Value(t244832), SITE(157843)); t244832; }); set(h4_97575, NM(252), Value(t244833), SITE(157844)); t244833; }); set(h4_97575, NM(1181), Value(t244834), SITE(157845)); t244834; }); set(h4_97575, NM(1345), Value(t244835), SITE(157846)); t244835; }); set(h4_97575, NM(1164), Value(t244836), SITE(157847)); t244836; }); set(h4_97575, NM(189), Value(t244837), SITE(157848)); t244837; }); set(h4_97575, NM(1255), Value(t244838), SITE(157849)); t244838; }); set(h4_97575, NM(889), Value(t244839), SITE(157850)); t244839; });
(void)({ const double t244841 = ({ const double t244840 = G.FILM_4353; set(h4_97575, NM(509), Value(t244840), SITE(157851)); t244840; }); set(h4_97575, NM(1857), Value(t244841), SITE(157852)); t244841; });
(void)({ const double t244842 = 0.85; set(h4_97575, NM(488), Value(t244842), SITE(157853)); t244842; });
(void)({ const Value t244844 = ({ const Value t244843[] = {get(h4_97575, NM(273), SITE(157854)), Value((-4.0)), Value(4.0)}; call(G.clamp4_222, undefined, t244843, uint32_t(3)); }); set(h4_97575, NM(273), t244844, SITE(157855)); t244844; });
(void)({ const double t244845 = Jmin(num(get(h4_97575, NM(319), SITE(157856))), 4.0); set(h4_97575, NM(319), Value(t244845), SITE(157857)); t244845; });
(void)({ const double t244846 = Jmax(num(get(h4_97575, NM(184), SITE(157858))), 2500.0); set(h4_97575, NM(184), Value(t244846), SITE(157859)); t244846; });
}
}
if (truthy(({ const Value t244847 = strip5_97566; !truthy(t244847) ? t244847 : get(self, NM(3775), SITE(157860)); }))) {
{
(void)({ const bool t244848 = true; set(self, NM(1161), Value(t244848), SITE(157861)); t244848; });
for (Walk t244849(listed({TX(6955), TX(14195), TX(6956), TX(1746), TX(1760), TX(14196), TX(14197), TX(14198), TX(14199), TX(4620), TX(14200), TX(2142), TX(14201), TX(1608), TX(1794), TX(180), TX(1593), TX(14202), TX(2971), TX(14203), TX(14204), TX(14205), TX(14206), TX(14207), TX(1216), TX(1744), TX(38)})); t244849.next();) { Value k_97577 = t244849.now();
if (truthy(element(h4_97575, k_97577))) {
(void)({ const double t244850 = 0.0; put(h4_97575, k_97577, Value(t244850)); t244850; });
}
}
(void)({ const double t244851 = 17.0; set(h4_97575, NM(104), Value(t244851), SITE(157862)); t244851; });
(void)({ const double t244852 = 900.0; set(h4_97575, NM(184), Value(t244852), SITE(157863)); t244852; });
(void)({ const double t244853 = 0.1; set(h4_97575, NM(365), Value(t244853), SITE(157864)); t244853; });
(void)({ const double t244854 = 1.0; set(h4_97575, NM(186), Value(t244854), SITE(157865)); t244854; });
(void)({ const double t244855 = 1.0; set(h4_97575, NM(249), Value(t244855), SITE(157866)); t244855; });
}
}
double aim2_97576 = ({ Value t244866 = ({ const Value t244856[] = {Value(({ double t244863 = ({ double t244861 = ({ double t244860 = ({ double t244859 = (1.0 - (0.75 * num(({ const Value t244857[] = {get(h4_97575, NM(103), SITE(157867)), Value(0.05), Value(0.8)}; call(G.ease_225, undefined, t244857, uint32_t(3)); })))); (t244859 - (0.5 * num(({ const Value t244858[] = {get(h4_97575, NM(1181), SITE(157868)), Value(0.1), Value(0.8)}; call(G.ease_225, undefined, t244858, uint32_t(3)); })))); }); (t244860 - (0.4 * num(get(h4_97575, NM(1255), SITE(157869))))); }); (t244861 - (0.5 * num(get(h4_97575, NM(189), SITE(157870))))); }); (t244863 - (0.35 * num(({ const Value t244862[] = {Value((-num(get(h4_97575, NM(104), SITE(157871))))), Value(0.0), Value(10.0)}; call(G.ease_225, undefined, t244862, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t244856, uint32_t(1)); }); (num(t244866) * num(({ const Value t244864[] = {Value(1.0), Value(0.8), ({ const Value t244865[] = {get(h4_97575, NM(1147), SITE(157872)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t244865, uint32_t(3)); })}; call(G.mix3_223, undefined, t244864, uint32_t(3)); }))); });
(void)({ const Value t244867 = self; const Value t244869 = get(t244867, NM(2823), SITE(157873)); const Value t244870 = add(t244869, Value(({ double t244871 = (Jmax(0.05, aim2_97576) - num(get(self, NM(2823), SITE(157874)))); (t244871 * (1.0 - std::exp(((-num(dt_97565)) / 20.0)))); }))); set(t244867, NM(2823), t244870, SITE(157875)); t244870; });
if (truthy(({ const Value t244876 = send2_97568; !truthy(t244876) ? t244876 : Value((Jmod(({ const Value t244872 = self; const double t244874 = num(get(t244872, NM(115), SITE(157876))); const double t244875 = (t244874 + 1.0); set(t244872, NM(115), Value(t244875), SITE(157877)); t244874; }), 10.0) == 0.0)); }))) {
(void)({ const Value t244877 = self; ({ const Value t244878[] = {send2_97568, strip5_97566}; invoke(t244877, NM(2112), SITE(157878), t244878, uint32_t(2)); }); });
}
return h4_97575;
}
// function 148730
Value w17327(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98243 = c.fn->held_()[0];  Value q2_98271 = c[0]; 
return Value((less(get(q2_98271, NM(77), SITE(159305)), s2_98243, 1) && (equal(get(q2_98271, NM(56), SITE(159306)), TX(40)) || ({ double t246480 = (num(get(q2_98271, NM(77), SITE(159307))) - num(s2_98243)); less(Value(t246480), ({ Value t246479 = get(G.REST4_4495, NM(379), SITE(159308)); add(t246479, get(G.STOP_674, NM(100), SITE(159309))); }), 0); }))));
}
// rare 149408
Value w17374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_98494 = ({ const Value t247180 = ({ Value t247177; t247177 = ({ const Value t247178 = get(self, NM(3527), SITE(159999)); const Value t247179 = get(t247178, NM(2211), SITE(160000)); if (t247179.none()) goto L247176; call(t247179, t247178, nullptr, uint32_t(0)); }); L247176: t247177; }); truthy(t247180) ? t247180 : Value(object()); });
return Value((less(({ const Value t247181 = get(c2_98494, NM(395), SITE(160001)); truthy(t247181) ? t247181 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t247182 = get(c2_98494, NM(1842), SITE(160002)); truthy(t247182) ? t247182 : Value(0.0); }), Value(380.0), 1)));
}
// rnd 149426
Value w17376(const Call& c) { Globals& G = *now_; (void)c;   const Value o_98495 = c.fn->held_()[0]; Box* n3_98498 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t247205[] = {get(o_98495, NM(916), SITE(160062)), Value(77.0), (n3_98498->v = Value((num(n3_98498->v) + 1.0)))}; call(G.hash_226, undefined, t247205, uint32_t(3)); });
}
// menu 150751
Value w17527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99046 = c[0]; Value dt_99047 = c[1]; 
Value x_99049 = ({ const Value t249154 = element(get(p_99046, NM(3851), SITE(162262)), 0.0); !t249154.none() ? t249154 : Value(0.0); }); Value y_99050 = ({ const Value t249155 = element(get(p_99046, NM(3851), SITE(162263)), 1.0); !t249155.none() ? t249155 : Value(0.0); }); Value dir_99051 = ((f17528(Value(12.0), p_99046) || less(y_99050, Value((-0.6)), 0)) ? TX(790) : ((f17528(Value(13.0), p_99046) || less(y_99050, Value(0.6), 1)) ? TX(2724) : ((f17528(Value(14.0), p_99046) || less(x_99049, Value((-0.6)), 0)) ? TX(12) : ((f17528(Value(15.0), p_99046) || less(x_99049, Value(0.6), 1)) ? TX(9) : null)))); Value m3_99052 = ({ const Value t249156 = get(self, NM(235), SITE(162264)); truthy(t249156) ? t249156 : Value(object()); }); Value n3_99053 = made(SHAPE(2440), {Value(f17528(({ const Value t249157 = self; invoke(t249157, NM(1946), SITE(162265), nullptr, uint32_t(0)); }), p_99046)), Value(f17528(({ const Value t249158 = self; invoke(t249158, NM(1186), SITE(162266), nullptr, uint32_t(0)); }), p_99046)), Value(f17528(Value(4.0), p_99046)), Value(f17528(Value(5.0), p_99046)), Value((f17528(Value(9.0), p_99046) || f17528(Value(8.0), p_99046))), dir_99051});
if (truthy(({ const Value t249159 = dir_99051; !truthy(t249159) ? t249159 : Value(!equal(dir_99051, get(m3_99052, NM(114), SITE(162267)))); }))) {
{
(void)({ const Value t249160 = get(self, NM(182), SITE(162268)); ({ const Value t249161[] = {dir_99051}; invoke(t249160, NM(3857), SITE(162269), t249161, uint32_t(1)); }); });
(void)({ const double t249162 = 0.38; set(self, NM(3844), Value(t249162), SITE(162270)); t249162; });
}
} else {
if (truthy(({ const Value t249167 = dir_99051; !truthy(t249167) ? t249167 : Value((({ const Value t249163 = self; const Value t249165 = get(t249163, NM(3844), SITE(162271)); const double t249166 = (num(t249165) - num(dt_99047)); set(t249163, NM(3844), Value(t249166), SITE(162272)); t249166; }) < 0.0)); }))) {
{
(void)({ const Value t249168 = get(self, NM(182), SITE(162273)); ({ const Value t249169[] = {dir_99051}; invoke(t249168, NM(3857), SITE(162274), t249169, uint32_t(1)); }); });
(void)({ const double t249170 = 0.09; set(self, NM(3844), Value(t249170), SITE(162275)); t249170; });
}
}
}
if (truthy(({ const Value t249171 = get(n3_99053, NM(1946), SITE(162276)); !truthy(t249171) ? t249171 : Value(!truthy(get(m3_99052, NM(1946), SITE(162277)))); }))) {
(void)({ const Value t249172 = get(self, NM(182), SITE(162278)); invoke(t249172, NM(2110), SITE(162279), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249173 = get(n3_99053, NM(1186), SITE(162280)); !truthy(t249173) ? t249173 : Value(!truthy(get(m3_99052, NM(1186), SITE(162281)))); }))) {
(void)({ const Value t249174 = get(self, NM(182), SITE(162282)); invoke(t249174, NM(533), SITE(162283), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249175 = get(n3_99053, NM(183), SITE(162284)); !truthy(t249175) ? t249175 : Value(!truthy(get(m3_99052, NM(183), SITE(162285)))); }))) {
(void)({ const Value t249176 = get(self, NM(182), SITE(162286)); ({ const Value t249177[] = {Value((-1.0))}; invoke(t249176, NM(1905), SITE(162287), t249177, uint32_t(1)); }); });
}
if (truthy(({ const Value t249178 = get(n3_99053, NM(126), SITE(162288)); !truthy(t249178) ? t249178 : Value(!truthy(get(m3_99052, NM(126), SITE(162289)))); }))) {
(void)({ const Value t249179 = get(self, NM(182), SITE(162290)); ({ const Value t249180[] = {Value(1.0)}; invoke(t249179, NM(1905), SITE(162291), t249180, uint32_t(1)); }); });
}
if (truthy(({ const Value t249181 = get(n3_99053, NM(179), SITE(162292)); !truthy(t249181) ? t249181 : Value(!truthy(get(m3_99052, NM(179), SITE(162293)))); }))) {
(void)({ const Value t249182 = get(self, NM(182), SITE(162294)); invoke(t249182, NM(533), SITE(162295), nullptr, uint32_t(0)); });
}
(void)({ const Value t249183 = n3_99053; set(self, NM(235), t249183, SITE(162296)); t249183; });
return undefined;
}
// sec4 151535
Value w17553(const Call& c) { (void)c;     Value v_99120 = c[0]; 
return ({ const Value t249376 = v_99120; ({ const Value t249377[] = {Value(2.0)}; invoke(t249376, NM(174), SITE(162447), t249377, uint32_t(1)); }); });
}
// log 151814
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value x_99196 = c[0]; Value k_99197 = c[1]; 
return (equal(k_99197, TX(38)) ? glue({TX(14674), G.FOOT2_4576, TX(14675)}) : glue({TX(14676), k_99197, TX(2762), (equal(k_99197, TX(2482)) ? TX(14677) : TX(14678))}));
}
// lines 152306
Value w17779(const Call& c) { (void)c;     Value x_99339 = c[0]; 
Value e_99340 = get(get(get(x_99339, NM(77), SITE(162734)), NM(1984), SITE(162735)), NM(75), SITE(162736));
return (equal(e_99340, TX(2964)) ? ({ Arr* t249532 = array(5); t249532->push(listed({TX(2453), TX(15248), TX(162)})); t249532->push(listed({TX(1392), TX(2777)})); t249532->push(listed({TX(2), TX(15249)})); t249532->push(listed({TX(2453), TX(15250), TX(162)})); spread(t249532, (truthy(get(get(x_99339, NM(181), SITE(162737)), NM(2002), SITE(162738))) ? listed({listed({TX(2453), TX(15251), TX(162)})}) : Value(array()))); Value{t249532}; }) : (equal(e_99340, TX(2965)) ? listed({listed({TX(2453), TX(15252), TX(162)}), listed({TX(1392), TX(15253)}), listed({TX(2), TX(15254)}), listed({TX(2453), TX(15255), TX(162)})}) : listed({listed({TX(2453), TX(15256), TX(13737)}), listed({TX(2453), TX(15257), TX(13737)}), listed({TX(1392), TX(4574)}), listed({TX(2), TX(15258)})})));
}
// function 152434
Value w17831(const Call& c) { (void)c;     Value x_99383 = c[0]; 
return Value((less(get(x_99383, NM(115), SITE(162820)), Value(2.0), 1) && less(get(x_99383, NM(115), SITE(162821)), Value(19.0), 0)));
}
// title 153613
Value w18065(const Call& c) { (void)c;      
return TX(15413);
}
// scenelater 154190
Value w18165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99979 = c[0]; Value id_99980 = c[1]; 
(void)({ const Value t251006[] = {s2_99979}; call(G.free2_4792, undefined, t251006, uint32_t(1)); });
if (truthy(get(s2_99979, NM(1984), SITE(163826)))) {
(void)({ const Value t251007 = id_99980; set(get(s2_99979, NM(1984), SITE(163827)), NM(1947), t251007, SITE(163828)); t251007; });
}
return undefined;
}
// function 155759
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100321 = c[0]; 
return ({ const Value t252334[] = {get(c3_100321, NM(110), SITE(165113))}; call(G.roadable_4691, undefined, t252334, uint32_t(1)); });
}
// function 155867
Value w18404(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100475 = c.fn->held_()[0];  Value c2_100476 = c[0]; 
return made(SHAPE(2549), {get(element(G.CLASSES_4651, c2_100476), NM(64), SITE(165830)), ({ const Value t253036 = ({ const Value t253034 = f4997(s2_100475, c2_100476); ({ const Value t253035[] = {Value(0.0), Value(10.0)}; invoke(t253034, NM(211), SITE(165831), t253035, uint32_t(2)); }); }); ({ const Value t253037[] = {Value(function(w18405, "", 2, {}, 2))}; invoke(t253036, NM(16), SITE(165832), t253037, uint32_t(1)); }); })});
}
// function 155874
Value w18415(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value n3_100493 = c[0]; Value k_100494 = c[1]; 
return ({ const Value t253097[] = {n3_100493, listed({TX(2974), k_100494}), made(SHAPE(718), {glue({element(G.LEVELLINE_4658, k_100494), TX(16142), Value(Jround((num(element(G.LEVELPAY_4654, k_100494)) * 100.0))), TX(15774)}), (equal(k_100494, get(s2_100484, NM(422), SITE(165884))) ? TX(16143) : TX(2))})}; call(G.ch_4861, undefined, t253097, uint32_t(3)); });
}
// over 156075
Value w18458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100592 = c[0]; Value t_100593 = c[1]; 
return ({ const Value t253385 = ({ const bool t253384 = (!truthy(get(r_100592, NM(412), SITE(166211))) && !!truthy(({ const Value t253382[] = {get(get(r_100592, NM(930), SITE(166212)), NM(110), SITE(166213))}; call(G.doomOf_95, undefined, t253382, uint32_t(1)); }))); !t253384 ? Value(t253384) : ({ const Value t253383[] = {get(get(self, NM(3527), SITE(166214)), NM(601), SITE(166215)), r_100592}; call(G.settled_4880, undefined, t253383, uint32_t(2)); }); }); !truthy(t253385) ? t253385 : Value((less(get(t_100593, NM(1840), SITE(166216)), Value(0.0), 2) || less(get(t_100593, NM(1847), SITE(166217)), Value(0.0), 2))); });
}
// still 157522
Value w18652(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6858;
}
// function 158706
Value w18821(const Call& c) { (void)c;      
return Value(1.0);
}
// css11 158768
Value w18868(const Call& c) { (void)c;     Value c2_101472 = c[0]; Value t255631 = c[1]; if (t255631.undef()) t255631 = Value(1.0); Value a2_101473 = t255631; 
return glue({TX(85), element(c2_101472, 0.0), TX(1), element(c2_101472, 1.0), TX(1), element(c2_101472, 2.0), TX(1), a2_101473, TX(21)});
}
// function 159829
Value w18944(const Call& c) { (void)c;   const Value d_101676 = c.fn->held_()[0];  Value q2_101681 = c[0]; 
return Value(double(i32((num(q2_101681) * (0.2 + (0.8 * num(d_101676))))) | i32(0.0)));
}
// function 159853
Value w18947(const Call& c) { (void)c;   const Value q2_101692 = c.fn->held_()[0]; const Value c2_101691 = c.fn->held_()[1]; const Value d_101676 = c.fn->held_()[2];  Value p3_101693 = c[0]; 
return ({ const Value t256325 = p3_101693; ({ const Value t256326[] = {q2_101692, f18943(c2_101691, d_101676), Value(0.0)}; invoke(t256325, NM(217), SITE(168728), t256326, uint32_t(3)); }); });
}
// function 159876
Value w18952(const Call& c) { (void)c;   const Value f3_101704 = c.fn->held_()[0];  Value c2_101705 = c[0]; 
if (truthy(get(get(c2_101705, NM(633), SITE(168734)), NM(924), SITE(168735)))) {
(void)({ const Value t256336[] = {c2_101705}; call(f3_101704, undefined, t256336, uint32_t(1)); });
}
return undefined;
}
// function 160520
Value w19073(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101987 = c[0]; 
return ({ const Value t257230[] = {p3_101987, Value(1.0)}; call(G.lying_1505, undefined, t257230, uint32_t(2)); });
}
// state 160648
Value w19096(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// S20 161372
Value w19172(const Call& c) { Globals& G = *now_; (void)c;     Value t_102268 = c[0]; Value a2_102269 = c[1]; Value b_102270 = c[2]; 
return ({ const Value t257842[] = {Value(({ double t257843 = (num(t_102268) - num(a2_102269)); (t257843 / (num(b_102270) - num(a2_102269))); }))}; call(G.ease5_1491, undefined, t257842, uint32_t(1)); });
}
// clutch 161949
Value w19203(const Call& c) { (void)c;     Value c2_102367 = c[0]; 
return f5804(c2_102367, TX(2728));
}
// function 162418
Value w19259(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102500 = c[0]; 
const Value t258246 = c2_102500; needObject(t258246); Value P14_102501 = get(t258246, NM(633), SITE(170047)); Value a2_102502 = get(P14_102501, NM(447), SITE(170048)); Value h4_102503 = ({ const Value t258247[] = {TX(2884), a2_102502}; construct(G.Way2_4929, t258247, uint32_t(2)); });
(void)({ const Value t258250 = ({ const Value t258248 = h4_102503; ({ const Value t258249[] = {add(a2_102502, Value(0.5)), Value(1.0), made(SHAPE(104), {TX(626)})}; invoke(t258248, NM(918), SITE(170049), t258249, uint32_t(3)); }); }); ({ const Value t258251[] = {Value((-1.0))}; invoke(t258250, NM(644), SITE(170050), t258251, uint32_t(1)); }); });
Value t0_102504 = get(h4_102503, NM(122), SITE(170051));
(void)({ const Value t258258 = ({ const Value t258256 = ({ const Value t258254 = ({ const Value t258252 = h4_102503; ({ const Value t258253[] = {TX(627), Value(4.4), made(SHAPE(104), {TX(626)})}; invoke(t258252, NM(922), SITE(170052), t258253, uint32_t(3)); }); }); ({ const Value t258255[] = {TX(762), Value(2.0)}; invoke(t258254, NM(922), SITE(170053), t258255, uint32_t(2)); }); }); ({ const Value t258257[] = {a2_102502}; invoke(t258256, NM(918), SITE(170054), t258257, uint32_t(1)); }); }); invoke(t258258, NM(75), SITE(170055), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(h4_102503, NM(122), SITE(170056)), listed({listed({Value(5.4), TX(2884), TX(16687)})}), ({ const Value t258259 = listed({Value(1.57), Value(3.67)}); ({ const Value t258260[] = {Value(function(w19260, "", 1, {t0_102504}, 2))}; invoke(t258259, NM(16), SITE(170057), t258260, uint32_t(1)); }); }), Value(function(w19261, "at", 1, {h4_102503, a2_102502, P14_102501}, 2))});
}
// function 162433
Value w19266(const Call& c) { (void)c;   const Value t_102517 = c.fn->held_()[0]; const Value t0_102515 = c.fn->held_()[1]; const double x_102513 = num(c.fn->held_()[2]);  Value p_102518 = c[0]; 
double u_102519 = std::fabs(std::sin(((num(t_102517) - num(t0_102515)) * 3.4)));
(void)({ const Value t258286 = p_102518; ({ const Value t258287[] = {listed({listed({Value((x_102513 + 0.14)), Value(1.9)}), listed({Value((x_102513 + 0.22)), Value((2.55 + (0.12 * u_102519)))})}), TX(2628), Value(0.028)}; invoke(t258286, NM(255), SITE(170075), t258287, uint32_t(3)); }); });
(void)({ const Value t258288 = p_102518; ({ const Value t258289[] = {listed({listed({Value((x_102513 + 0.14)), Value((2.55 + (0.12 * u_102519)))}), listed({Value((x_102513 + 0.32)), Value((2.55 + (0.12 * u_102519)))}), listed({Value((x_102513 + 0.3)), Value((2.72 + (0.12 * u_102519)))}), listed({Value((x_102513 + 0.16)), Value((2.72 + (0.12 * u_102519)))})}), TX(16690)}; invoke(t258288, NM(221), SITE(170076), t258289, uint32_t(2)); }); });
return undefined;
}
// function 162642
Value w19329(const Call& c) { (void)c;     Value c2_102695 = c[0]; 
return Value(!looseEqual(get(c2_102695, NM(2175), SITE(170439)), null));
}
// function 162644
Value w19331(const Call& c) { (void)c;     Value c2_102697 = c[0]; 
return get(c2_102697, NM(1271), SITE(170441));
}
// tick 163289
Value w19410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259416 = c[0]; if (t259416.undef()) t259416 = Value(array()); Value alive2_102910 = t259416; 
Value c2_102911 = get(self, NM(1992), SITE(171041));
if (!truthy(c2_102911)) {
{
(void)({ const Value t259417 = get(self, NM(1358), SITE(171042)); invoke(t259417, NM(178), SITE(171043), nullptr, uint32_t(0)); });
(void)({ const Value t259418 = Value(object()); set(self, NM(1444), t259418, SITE(171044)); t259418; });
return undefined;
}
}
if (equal(({ Value t259420; t259420 = ({ const Value t259421 = get(self, NM(1993), SITE(171045)); if (t259421.none()) goto L259419; get(t259421, NM(3635), SITE(171046)); }); L259419: t259420; }), c2_102911)) {
(void)({ const Value t259422 = get(get(self, NM(1993), SITE(171047)), NM(627), SITE(171048)); ({ const Value t259423[] = {Value(({ Value t259424 = get(self, NM(627), SITE(171049)); (num(t259424) * num(get(self, NM(3721), SITE(171050)))); })), get(c2_102911, NM(3626), SITE(171051)), Value((less(get(self, NM(3721), SITE(171052)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t259422, NM(3628), SITE(171053), t259423, uint32_t(3)); }); });
}
(void)({ const Value t259425 = get(c2_102911, NM(3626), SITE(171054)); set(self, NM(820), t259425, SITE(171055)); t259425; });
if (truthy(({ const Value t259426 = get(get(self, NM(1358), SITE(171056)), NM(177), SITE(171057)); !truthy(t259426) ? t259426 : Value(!truthy(get(self, NM(2077), SITE(171058)))); }))) {
(void)({ const Value t259428 = ({ const Value t259427[] = {Value(function(w19411, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2338), SITE(171059)), undefined, t259427, uint32_t(2)); }); set(self, NM(2077), t259428, SITE(171060)); t259428; });
}
for (Walk t259429(({ Arr* t259430 = array(1); spread(t259430, get(self, NM(1358), SITE(171061))); Value{t259430}; })); t259429.next();) { Value v_102912 = t259429.now();
{
if (truthy(get(v_102912, NM(928), SITE(171062)))) {
{
(void)({ const Value t259431 = get(self, NM(1358), SITE(171063)); ({ const Value t259432[] = {v_102912}; invoke(t259431, NM(496), SITE(171064), t259432, uint32_t(1)); }); });
continue;
}
}
Value own8_102913 = get(get(v_102912, NM(112), SITE(171065)), NM(957), SITE(171066)); Value a2_102914 = get(c2_102911, NM(3626), SITE(171067));
if (truthy(({ const Value t259435 = own8_102913; !truthy(t259435) ? t259435 : Value(!truthy(({ const Value t259433 = alive2_102910; ({ const Value t259434[] = {own8_102913}; invoke(t259433, NM(277), SITE(171068), t259434, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t259437 = ({ const Value t259436 = get(own8_102913, NM(3973), SITE(171069)); truthy(t259436) ? t259436 : get(v_102912, NM(75), SITE(171070)); }); truthy(t259437) ? t259437 : Value(less(get(v_102912, NM(100), SITE(171071)), a2_102914, 1)); }))) {
(void)({ const Value t259438 = self; ({ const Value t259439[] = {v_102912, Value((truthy(get(own8_102913, NM(3973), SITE(171072))) ? 0.05 : 0.12))}; invoke(t259438, NM(913), SITE(171073), t259439, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t259440 = get(v_102912, NM(100), SITE(171074)); less(t259440, add(a2_102914, Value(0.02)), 1); }) && ({ double t259443 = std::fabs(num(({ const Value t259441 = self; ({ const Value t259442[] = {v_102912}; invoke(t259441, NM(1192), SITE(171075), t259442, uint32_t(1)); }); }))); (t259443 > G.LATE5_5202); }))) {
{
(void)({ const Value t259444 = null; set(get(v_102912, NM(845), SITE(171076)), NM(3656), t259444, SITE(171077)); t259444; });
{ try {
(void)({ const Value t259446 = get(v_102912, NM(845), SITE(171078)); invoke(t259446, NM(944), SITE(171079), nullptr, uint32_t(0)); });
(void)({ const Value t259447 = get(v_102912, NM(236), SITE(171080)); invoke(t259447, NM(3563), SITE(171081), nullptr, uint32_t(0)); });
}
 catch (Thrown& t259445) { (void)t259445; 
} }
(void)({ const Value t259448 = self; ({ const Value t259449[] = {c2_102911, v_102912}; invoke(t259448, NM(1188), SITE(171082), t259449, uint32_t(2)); }); });
}
}
if (truthy(get(v_102912, NM(75), SITE(171083)))) {
{
double e_102915 = ({ double t259454 = ({ Value t259453 = ({ const Value t259450 = v_102912; invoke(t259450, NM(75), SITE(171084), nullptr, uint32_t(0)); }); (num(t259453) - num(({ const Value t259452 = ({ const Value t259451 = get(c2_102911, NM(3971), SITE(171085)); truthy(t259451) ? t259451 : get(c2_102911, NM(3972), SITE(171086)); }); truthy(t259452) ? t259452 : Value(0.0); }))); }); (t259454 - (num(get(v_102912, NM(857), SITE(171087))) / 2.0)); });
if ((e_102915 < 0.05)) {
{
Value s2_102916 = add(a2_102914, Value(Jmax(0.0, e_102915)));
(void)({ const Value t259455 = get(get(v_102912, NM(236), SITE(171088)), NM(627), SITE(171089)); ({ const Value t259456[] = {a2_102914}; invoke(t259455, NM(3627), SITE(171090), t259456, uint32_t(1)); }); });
(void)({ const Value t259457 = get(get(v_102912, NM(236), SITE(171091)), NM(627), SITE(171092)); ({ const Value t259458[] = {get(v_102912, NM(474), SITE(171093)), a2_102914}; invoke(t259457, NM(3651), SITE(171094), t259458, uint32_t(2)); }); });
(void)({ const Value t259459 = get(get(v_102912, NM(236), SITE(171095)), NM(627), SITE(171096)); ({ const Value t259460[] = {get(v_102912, NM(474), SITE(171097)), s2_102916}; invoke(t259459, NM(3651), SITE(171098), t259460, uint32_t(2)); }); });
(void)({ const Value t259461 = get(get(v_102912, NM(236), SITE(171099)), NM(627), SITE(171100)); ({ const Value t259462[] = {Value(0.0), add(s2_102916, get(v_102912, NM(857), SITE(171101)))}; invoke(t259461, NM(3652), SITE(171102), t259462, uint32_t(2)); }); });
{ try {
(void)({ const Value t259464 = get(v_102912, NM(845), SITE(171103)); ({ const Value t259465[] = {add(add(s2_102916, get(v_102912, NM(857), SITE(171104))), Value(0.02))}; invoke(t259464, NM(944), SITE(171105), t259465, uint32_t(1)); }); });
}
 catch (Thrown& t259463) { (void)t259463; 
} }
(void)({ const Value t259466 = get(self, NM(1358), SITE(171106)); ({ const Value t259467[] = {v_102912}; invoke(t259466, NM(496), SITE(171107), t259467, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 163823
Value w19490(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103145 = c[0]; 
for (Walk t260526(get(G16_103093, NM(1702), SITE(172155))); t260526.next();) { Value m3_103146 = t260526.now();
(void)({ const Value t260527 = p2_103145; ({ const Value t260528[] = {m3_103146, Value(0.0), Value(function(w19491, "", 1, {Value(up6_103101), G16_103093}, 2))}; invoke(t260527, NM(431), SITE(172156), t260528, uint32_t(3)); }); });
}
return undefined;
}
// sky 164973
Value w19697(const Call& c) { Globals& G = *now_; (void)c;     Value p_103674 = c[0]; Value b_103675 = c[1]; 
return ({ const Value t261796 = p_103674; ({ const Value t261797[] = {element(b_103675, 0.0), Value(G.DEEP6_5292), Value(({ Value t261798 = element(b_103675, 1.0); (num(t261798) - num(element(b_103675, 0.0))); })), Value(({ double t261799 = G.HIGH9_5291; (t261799 - G.DEEP6_5292); })), ({ const Value t261800 = p_103674; ({ const Value t261801[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5291), listed({Value(0.0), TX(16850)}), listed({Value(0.5), TX(16851)}), listed({Value(1.0), TX(16852)})}; invoke(t261800, NM(236), SITE(173302), t261801, uint32_t(7)); }); }), Value(0.0)}; invoke(t261796, NM(126), SITE(173303), t261797, uint32_t(6)); }); });
}
// over 165058
Value w19710(const Call& c) { Globals& G = *now_; (void)c;     Value p_103735 = c[0]; Value c2_103736 = c[1]; 
(void)({ const Value t261918 = p_103735; ({ const Value t261919[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16884), Value(0.0)}; invoke(t261918, NM(126), SITE(173349), t261919, uint32_t(6)); }); });
(void)({ const Value t261920 = p_103735; ({ const Value t261921[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(16885), Value(0.04)}; invoke(t261920, NM(183), SITE(173350), t261921, uint32_t(3)); }); });
if (truthy(get(c2_103736, NM(450), SITE(173351)))) {
{
(void)({ const Value t261922 = p_103735; ({ const Value t261923[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(16886), Value(0.0)}; invoke(t261922, NM(126), SITE(173352), t261923, uint32_t(6)); }); });
(void)({ const Value t261924 = p_103735; ({ const Value t261925[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(16885), Value(0.04)}; invoke(t261924, NM(183), SITE(173353), t261925, uint32_t(3)); }); });
}
}
(void)({ const Value t261926 = p_103735; ({ const Value t261927[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16887), Value(0.0)}; invoke(t261926, NM(216), SITE(173354), t261927, uint32_t(6)); }); });
(void)({ const Value t261928 = p_103735; ({ const Value t261929[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM24_5293, Value(0.42)}; invoke(t261928, NM(314), SITE(173355), t261929, uint32_t(5)); }); });
(void)({ const Value t261930 = p_103735; ({ const Value t261931[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM24_5293, Value(0.13), Value(2.2)}; invoke(t261930, NM(314), SITE(173356), t261931, uint32_t(6)); }); });
return undefined;
}
// hens 165125
Value w19714(const Call& c) { Globals& G = *now_; (void)c;     Value p_103769 = c[0]; Value c2_103770 = c[1]; Value front6_103771 = c[2]; 
const Value t261998 = c2_103770; needObject(t261998); Value t_103772 = get(t261998, NM(122), SITE(173381)); Value T4_103773 = get(t261998, NM(830), SITE(173382));
(void)({ const Value t261999 = G.HENS_5318; ({ const Value t262000[] = {Value(function(w19715, "", 2, {T4_103773, t_103772, front6_103771, p_103769, c2_103770}, 2))}; invoke(t261999, NM(21), SITE(173383), t262000, uint32_t(1)); }); });
return undefined;
}
// end 165348
Value w19741(const Call& c) { (void)c;     Value l_103922 = c[0]; 
return ({ Value t262312 = get(({ const Value t262308 = l_103922; ({ const Value t262309[] = {Value((-1.0))}; invoke(t262308, NM(53), SITE(173528), t262309, uint32_t(1)); }); }), NM(235), SITE(173529)); add(t262312, Value((num(lengthOf(get(({ const Value t262310 = l_103922; ({ const Value t262311[] = {Value((-1.0))}; invoke(t262310, NM(53), SITE(173530), t262311, uint32_t(1)); }); }), NM(1385), SITE(173531)), SITE(173532))) / 2.0))); });
}
// posts 165404
Value w19748(const Call& c) { (void)c;     Value l_103960 = c[0]; 
return ({ const Value t262428 = l_103960; ({ const Value t262429[] = {Value(function(w19749, "", 1, {}, 2))}; invoke(t262428, NM(16), SITE(173599), t262429, uint32_t(1)); }); });
}
// function 165659
Value w19786(const Call& c) { (void)c;   Box* s2_104095 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_104095->v = Value(Jmod((num(s2_104095->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// heap 166483
Value w19870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104511 = c[0]; 
const Value t264069 = self; needObject(t264069); Value L3_104512 = get(t264069, NM(171), SITE(175007)); Value w_104513 = get(t264069, NM(4), SITE(175008)); Value low9_104514 = get(t264069, NM(450), SITE(175009)); Value k_104515 = get(L3_104512, NM(135), SITE(175010));
if (truthy(low9_104514)) {
return listed({Value(({ double t264070 = (num(w_104513) / 2.0); (t264070 + (((num(s2_104511) - 2.0) * 0.168) * num(k_104515))); })), add(({ Value t264076 = ({ Value t264072 = get(L3_104512, NM(830), SITE(175011)); add(t264072, Value(({ double t264071 = (0.036 * num(k_104515)); (t264071 * G.F5_5345); }))); }); add(t264076, Value((0.5 * ({ double t264075 = ({ Value t264073 = get(L3_104512, NM(13), SITE(175012)); (num(t264073) - num(get(L3_104512, NM(830), SITE(175013)))); }); (t264075 - ({ double t264074 = (0.066 * num(k_104515)); (t264074 * G.F5_5345); })); })))); }), Value(4.0))});
}
bool back5_104516 = less(s2_104511, Value(3.0), 0);
return (back5_104516 ? listed({Value(({ double t264077 = (num(w_104513) * 0.585); (t264077 + (((num(s2_104511) - 1.0) * 0.16) * num(k_104515))); })), add(({ Value t264079 = get(L3_104512, NM(830), SITE(175014)); add(t264079, Value(({ double t264078 = (0.045 * num(k_104515)); (t264078 * G.F5_5345); }))); }), Value(6.0))}) : listed({Value(({ double t264080 = (num(w_104513) * 0.585); (t264080 + (((num(s2_104511) - 3.5) * 0.16) * num(k_104515))); })), ({ Value t264084 = add(({ Value t264082 = get(L3_104512, NM(830), SITE(175015)); add(t264082, Value(({ double t264081 = (0.045 * num(k_104515)); (t264081 * G.F5_5345); }))); }), Value(8.0)); add(t264084, Value(({ double t264083 = (0.078 * num(k_104515)); (t264083 * G.F5_5345); }))); })}));
}
// function 166735
Value w19920(const Call& c) { (void)c;     Value a2_104668 = c[0]; Value b_104669 = c[1]; 
return Value(({ Value t264339 = element(a2_104668, 0.0); (num(t264339) - num(element(b_104669, 0.0))); }));
}
// count 166748
Value w19922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 168125
Value w20113(const Call& c) { (void)c;   const Value c2_105417 = c.fn->held_()[0];  Value x_105420 = c[0]; Value k_105421 = c[1]; 
return ({ const Value t266260 = x_105420; ({ const Value t266261[] = {c2_105417, Value(((-num(get(c2_105417, NM(27), SITE(176267)))) / 2.0)), Value(({ double t266262 = (-num(get(c2_105417, NM(40), SITE(176268)))); (t266262 + (0.06 * num(k_105421))); }))}; invoke(t266260, NM(46), SITE(176269), t266261, uint32_t(3)); }); });
}
// live 168162
Value w20119(const Call& c) { Globals& G = *now_; (void)c;     Value p_105435 = c[0]; Value t_105436 = c[1]; 
(void)({ const Value t266276[] = {p_105435, Value(1.9), TX(721), ({ Obj* t266277 = object(3); t266277->put(NM(122), t_105436); t266277->put(NM(114), Value(1.0)); copyInto(t266277, (less(t_105436, Value(1.8), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t266278[] = {Value((num(t_105436) * 11.0))}; call(G.sin9_5418, undefined, t266278, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_105436, Value(5.4), 0) ? made(SHAPE(551), {TX(731)}) : made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.34), Value((0.02 + ({ double t266280 = (0.05 * Jmax(0.0, num(({ const Value t266279[] = {Value(((num(t_105436) - 5.4) * 6.0))}; call(G.sin9_5418, undefined, t266279, uint32_t(1)); })))); (t266280 * (less(t_105436, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t266277}; })}; call(G.man2_5423, undefined, t266276, uint32_t(4)); });
(void)({ const Value t266281[] = {p_105435, Value(5.0), Value(0.6)}; call(G.bar2_5442, undefined, t266281, uint32_t(3)); });
(void)({ const Value t266282[] = {p_105435, Value(2.55)}; call(G.till_5443, undefined, t266282, uint32_t(2)); });
(void)({ const Value t266283 = p_105435; ({ const Value t266284[] = {Value(4.1), Value(0.99), Value(function(w20120, "", 1, {}, 2))}; invoke(t266283, NM(431), SITE(176274), t266284, uint32_t(3)); }); });
return undefined;
}
// back 168174
Value w20121(const Call& c) { Globals& G = *now_; (void)c;     Value p_105439 = c[0]; Value w_105440 = c[1]; Value h4_105441 = c[2]; 
return ({ const Value t266293[] = {p_105439, w_105440, h4_105441, made(SHAPE(2746), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5439, undefined, t266293, uint32_t(4)); });
}
// function 168233
Value w20133(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105466 = c[0]; 
(void)({ const Value t266367[] = {p3_105466, made(SHAPE(570), {TX(17395)})}; call(G.drum_1535, undefined, t266367, uint32_t(2)); });
(void)({ const Value t266368 = p3_105466; ({ const Value t266369[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17396), G.INK20_5413, Value(0.01)}; invoke(t266368, NM(126), SITE(176300), t266369, uint32_t(7)); }); });
(void)({ const Value t266370 = p3_105466; ({ const Value t266371[] = {TX(17397), TX(6975), G.INK20_5413, Value(0.008)}; invoke(t266370, NM(217), SITE(176301), t266371, uint32_t(4)); }); });
(void)({ const Value t266372 = p3_105466; ({ const Value t266373[] = {Value(0.255), Value(0.465), Value(0.011), TX(17339), Value(0.0)}; invoke(t266372, NM(112), SITE(176302), t266373, uint32_t(5)); }); });
(void)({ const Value t266374 = p3_105466; ({ const Value t266375[] = {Value(0.325), Value(0.465), Value(0.011), TX(17339), Value(0.0)}; invoke(t266374, NM(112), SITE(176303), t266375, uint32_t(5)); }); });
(void)({ const Value t266376 = p3_105466; ({ const Value t266377[] = {Value(0.29), Value(0.37), Value(0.014), TX(1710), Value(0.0)}; invoke(t266376, NM(112), SITE(176304), t266377, uint32_t(5)); }); });
return undefined;
}
// torch 168274
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value t_105478 = c[0]; 
Value w_105479 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_105480 = 0.0;
while ((({ double t266398 = i_105480; (t266398 < (num(lengthOf(w_105479, SITE(176313))) - 2.0)); }) && less(element(element(w_105479, (i_105480 + 1.0)), 0.0), t_105478, 2))) {
(i_105480 = (i_105480 + 1.0));
}
Value u_105481 = ({ const Value t266399[] = {t_105478, element(element(w_105479, i_105480), 0.0), element(element(w_105479, (i_105480 + 1.0)), 0.0)}; call(G.st3_5370, undefined, t266399, uint32_t(3)); }); Value x_105482 = ({ const Value t266400[] = {element(element(w_105479, i_105480), 1.0), element(element(w_105479, (i_105480 + 1.0)), 1.0), u_105481}; call(G.mix38_5415, undefined, t266400, uint32_t(3)); }); Value y_105483 = ({ const Value t266401[] = {element(element(w_105479, i_105480), 2.0), element(element(w_105479, (i_105480 + 1.0)), 2.0), u_105481}; call(G.mix38_5415, undefined, t266401, uint32_t(3)); }); double k_105484 = (less(t_105478, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t266402[] = {t_105478, Value(7.4), Value(8.3)}; call(G.st3_5370, undefined, t266402, uint32_t(3)); })))) : 1.0);
return listed({listed({x_105482, y_105483, Value((0.95 * k_105484)), Value((0.62 * k_105484)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_105482, y_105483, Value((0.5 * k_105484)), Value((0.34 * k_105484)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 168381
Value w20160(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105531 = c[0]; 
(void)({ const Value t266565 = p2_105531; ({ const Value t266566[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t266565, NM(315), SITE(176366), t266566, uint32_t(3)); }); });
(void)({ const Value t266567 = p2_105531; ({ const Value t266568[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1662)}; invoke(t266567, NM(221), SITE(176367), t266568, uint32_t(2)); }); });
(void)({ const Value t266569 = p2_105531; ({ const Value t266570[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4044), G.INK20_5413, Value(0.02)}; invoke(t266569, NM(126), SITE(176368), t266570, uint32_t(7)); }); });
(void)({ const Value t266571 = p2_105531; ({ const Value t266572[] = {Value(0.12), Value(0.1), Value(0.05), TX(3852)}; invoke(t266571, NM(112), SITE(176369), t266572, uint32_t(4)); }); });
(void)({ const Value t266573 = p2_105531; ({ const Value t266574[] = {Value(0.26), Value(0.08), Value(0.03), TX(1636)}; invoke(t266573, NM(112), SITE(176370), t266574, uint32_t(4)); }); });
(void)({ const Value t266575 = p2_105531; ({ const Value t266576[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1661), Value(0.025)}; invoke(t266575, NM(183), SITE(176371), t266576, uint32_t(3)); }); });
(void)({ const Value t266577 = p2_105531; ({ const Value t266578[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3852)}; invoke(t266577, NM(126), SITE(176372), t266578, uint32_t(5)); }); });
return undefined;
}
// function 168390
Value w20161(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105532 = c[0]; 
(void)({ const Value t266579 = p2_105532; ({ const Value t266580[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t266579, NM(315), SITE(176373), t266580, uint32_t(3)); }); });
(void)({ const Value t266581 = p2_105532; ({ const Value t266582[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1679), Value(0.035)}; invoke(t266581, NM(183), SITE(176374), t266582, uint32_t(3)); }); });
(void)({ const Value t266583 = p2_105532; ({ const Value t266584[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1679)}; invoke(t266583, NM(126), SITE(176375), t266584, uint32_t(5)); }); });
(void)({ const Value t266585 = p2_105532; ({ const Value t266586[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16544), G.INK20_5413, Value(0.02)}; invoke(t266585, NM(126), SITE(176376), t266586, uint32_t(7)); }); });
return undefined;
}
// back 168472
Value w20174(const Call& c) { Globals& G = *now_; (void)c;     Value p_105561 = c[0]; Value w_105562 = c[1]; Value h4_105563 = c[2]; 
(void)({ const Value t266686[] = {p_105561, Value((-0.1)), add(w_105562, Value(0.2)), h4_105563, TX(17442), TX(17443), Value(0.11), Value(0.34)}; call(G.block6_5435, undefined, t266686, uint32_t(8)); });
(void)({ const Value t266687 = p_105561; ({ const Value t266688[] = {Value((-0.1)), Value(0.0), add(w_105562, Value(0.2)), Value(0.42), TX(16620), Value(0.0)}; invoke(t266687, NM(126), SITE(176410), t266688, uint32_t(6)); }); });
for (Walk t266689(listed({Value(2.3), Value(4.6), Value(6.9)})); t266689.next();) { Value a2_105564 = t266689.now();
{
(void)({ const Value t266690 = p_105561; ({ const Value t266691[] = {Value((num(a2_105564) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4117)}; invoke(t266690, NM(126), SITE(176411), t266691, uint32_t(5)); }); });
{ double i_105565 = 0.0;
for (; (i_105565 < 3.0); (i_105565 = (i_105565 + 1.0))) {
(void)({ const Value t266693 = p_105561; ({ const Value t266694[] = {add(a2_105564, Value((i_105565 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t266695 = p_105561; ({ const Value t266696[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17444)}), listed({Value(1.0), TX(1724)})}; invoke(t266695, NM(236), SITE(176412), t266696, uint32_t(6)); }); }), G.INK20_5413}; invoke(t266693, NM(126), SITE(176413), t266694, uint32_t(6)); }); });
} }
{ Box* i_105566 = box(Value(0.0));
for (bool t266697 = false;; t266697 = true) { if (t266697) { i_105566 = box(i_105566->v); (i_105566->v = Value((num(i_105566->v) + 1.0)));
 } if (!less(i_105566->v, Value(4.0), 0)) break;
(void)({ const Value t266698 = p_105561; ({ const Value t266699[] = {({ Value t266700 = add(a2_105564, Value(0.14)); add(t266700, Value((num(i_105566->v) * 0.42))); }), Value(1.36), Value(function(w20175, "", 1, {Value(reinterpret_cast<uint64_t>(i_105566), 0), a2_105564}, 2))}; invoke(t266698, NM(431), SITE(176414), t266699, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266701 = p_105561; ({ const Value t266702[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17445), G.INK20_5413}; invoke(t266701, NM(126), SITE(176415), t266702, uint32_t(6)); }); });
(void)({ const Value t266703 = p_105561; ({ const Value t266704[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17446), G.INK20_5413}; invoke(t266703, NM(126), SITE(176416), t266704, uint32_t(6)); }); });
(void)({ const Value t266705 = p_105561; ({ const Value t266706[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17446), G.INK20_5413}; invoke(t266705, NM(126), SITE(176417), t266706, uint32_t(6)); }); });
(void)({ const Value t266707 = p_105561; ({ const Value t266708[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK20_5413, Value(0.02)}; invoke(t266707, NM(183), SITE(176418), t266708, uint32_t(3)); }); });
(void)({ const Value t266709[] = {p_105561, w_105562, TX(17447), Value(0.3)}; call(G.tarmac2_5434, undefined, t266709, uint32_t(4)); });
(void)({ const Value t266710 = p_105561; ({ const Value t266711[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17448), Value(0.04)}; invoke(t266710, NM(175), SITE(176419), t266711, uint32_t(7)); }); });
return undefined;
}
// back 168714
Value w20213(const Call& c) { Globals& G = *now_; (void)c;     Value p_105666 = c[0]; 
(void)({ const Value t267016[] = {p_105666, Value(1.5), Value(0.42)}; call(G.board8_5445, undefined, t267016, uint32_t(3)); });
(void)({ const Value t267017 = p_105666; ({ const Value t267018[] = {Value(0.115), Value(0.3), Value(function(w20214, "", 1, {}, 2))}; invoke(t267017, NM(431), SITE(176523), t267018, uint32_t(3)); }); });
return undefined;
}
// draw 168846
Value w20239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(176680)))) {
(void)({ const Value t267203 = self; invoke(t267203, NM(4009), SITE(176681), nullptr, uint32_t(0)); });
}
Value E2_105743 = get(self, NM(426), SITE(176682)); Value x_105744 = get(self, NM(7), SITE(176683)); Value t_105745 = ({ const Value t267204 = self; invoke(t267204, NM(939), SITE(176684), nullptr, uint32_t(0)); }); Value p_105746 = ({ const Value t267205[] = {x_105744, get(self, NM(1302), SITE(176685))}; construct(G.Pen8_5411, t267205, uint32_t(2)); }); Value at14_105747 = Value(function(w20240, "at14", 1, {p_105746, self}, 2));
(void)({ const Value t267206 = x_105744; ({ const Value t267207[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t267206, NM(1039), SITE(176686), t267207, uint32_t(6)); }); });
(void)({ const Value t267208 = x_105744; ({ const Value t267209[] = {get(self, NM(88), SITE(176687)), Value(0.0), Value(0.0)}; invoke(t267208, NM(46), SITE(176688), t267209, uint32_t(3)); }); });
(void)({ const Value t267210[] = {Value(function(w20241, "", 1, {E2_105743, t_105745}, 2))}; call(at14_105747, undefined, t267210, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(633), SITE(176689)), NM(552), SITE(176690)), SITE(176691)))) {
(void)({ const Value t267211[] = {Value(function(w20242, "", 1, {self}, 2))}; call(at14_105747, undefined, t267211, uint32_t(1)); });
}
if (truthy(get(E2_105743, NM(721), SITE(176692)))) {
(void)({ const Value t267212 = self; ({ const Value t267213[] = {get(self, NM(271), SITE(176693)), ({ const Value t267214 = E2_105743; ({ const Value t267215[] = {t_105745}; invoke(t267214, NM(721), SITE(176694), t267215, uint32_t(1)); }); })}; invoke(t267212, NM(257), SITE(176695), t267213, uint32_t(2)); }); });
}
(void)({ const Value t267216 = TX(1868); set(x_105744, NM(220), t267216, SITE(176696)); t267216; });
(void)({ const Value t267217 = x_105744; ({ const Value t267218[] = {get(self, NM(271), SITE(176697)), Value(0.0), Value(0.0)}; invoke(t267217, NM(46), SITE(176698), t267218, uint32_t(3)); }); });
(void)({ const Value t267219 = TX(97); set(x_105744, NM(220), t267219, SITE(176699)); t267219; });
if (truthy(get(E2_105743, NM(479), SITE(176700)))) {
(void)({ const Value t267220[] = {Value(function(w20243, "", 1, {E2_105743, t_105745}, 2))}; call(at14_105747, undefined, t267220, uint32_t(1)); });
}
return undefined;
}
// hole4 169272
Value w20275(const Call& c) { (void)c;     Value p_105918 = c[0]; Value a2_105919 = c[1]; Value b_105920 = c[2]; Value fresh4_105921 = c[3]; 
(void)({ const Value t267484 = p_105918; ({ const Value t267485[] = {a2_105919, b_105920, Value(0.05), Value(0.022), (truthy(fresh4_105921) ? TX(234) : TX(17571))}; invoke(t267484, NM(216), SITE(176815), t267485, uint32_t(5)); }); });
if (!truthy(fresh4_105921)) {
(void)({ const Value t267486 = p_105918; ({ const Value t267487[] = {a2_105919, b_105920, Value(0.034), Value(0.013), TX(17572), Value(0.0)}; invoke(t267486, NM(216), SITE(176816), t267487, uint32_t(6)); }); });
} else {
(void)({ const Value t267488 = p_105918; ({ const Value t267489[] = {a2_105919, add(b_105920, Value(0.012)), Value(0.02), TX(1661)}; invoke(t267488, NM(112), SITE(176817), t267489, uint32_t(4)); }); });
}
return undefined;
}
// live 170538
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value p_106499 = c[0]; Value t_106500 = c[1]; Value q3_106501 = c[2]; 
bool away3_106502 = (equal(get(q3_106501, NM(919), SITE(177600)), TX(14805)) && less(({ const Value t269211[] = {q3_106501, t_106500}; call(G.now3_5517, undefined, t269211, uint32_t(2)); }), Value(0.4), 1)); Value b_106503 = add(({ const Value t269212[] = {q3_106501, Value(1.9)}; call(G.pit2_5515, undefined, t269212, uint32_t(2)); }), Value(0.06));
if (away3_106502) {
(void)({ const Value t269213 = p_106499; ({ const Value t269214[] = {Value(0.1), Value(((num(get(q3_106501, NM(200), SITE(177601))) * 0.3) - 0.04)), Value(function(w20494, "", 1, {}, 2))}; invoke(t269213, NM(431), SITE(177602), t269214, uint32_t(3)); }); });
}
(void)f5985(p_106499, TX(2453), (away3_106502 ? 0.74 : 0.4), b_106503, 1.9, made(SHAPE(2830), {t_106500, TX(2111), Value((away3_106502 ? (-1.0) : 1.0)), Value(((({ Value t269218 = ({ Value t269216; t269216 = ({ const Value t269217 = get(q3_106501, NM(457), SITE(177603)); if (t269217.none()) goto L269215; get(t269217, NM(2002), SITE(177604)); }); L269215: t269216; }); !equal(t269218, ({ 0.0; undefined; })); }) && !away3_106502) ? 0.06 : 0.0)), ({ const Value t269219 = q3_106501; ({ const Value t269220[] = {TX(2453), t_106500}; invoke(t269219, NM(2286), SITE(177605), t269220, uint32_t(2)); }); }), (truthy(get(q3_106501, NM(919), SITE(177606))) ? TX(2) : TX(4652)), (away3_106502 ? TX(2) : (((Jmod(num(t_106500), 9.0) > 6.6) && (Jmod(num(t_106500), 9.0) < 7.4)) ? TX(4633) : TX(2))), Value((!truthy(get(q3_106501, NM(919), SITE(177607))) && !truthy(get(q3_106501, NM(523), SITE(177608))))), Value(0.4)}));
return undefined;
}
// live 170644
Value w20515(const Call& c) { Globals& G = *now_; (void)c;     Value p_106569 = c[0]; Value t_106570 = c[1]; Value q3_106571 = c[2]; 
double y_106572 = (num(get(q3_106571, NM(200), SITE(177687))) * 0.52); Value u_106573 = ({ const Value t269399[] = {q3_106571, t_106570, Value(0.5), Value(0.9)}; call(G.since_5516, undefined, t269399, uint32_t(4)); }); double x_106574 = (0.3 - (0.11 * (1.0 - num(u_106573))));
(void)({ const Value t269400 = p_106569; ({ const Value t269401[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_106571, NM(200), SITE(177688)), Value(function(w20516, "", 1, {Value(x_106574), Value(y_106572)}, 2))}; invoke(t269400, NM(290), SITE(177689), t269401, uint32_t(5)); }); });
{ double i_106576 = 0.0;
for (; (i_106576 < 9.0); (i_106576 = (i_106576 + 1.0))) {
{
double v_106577 = Jmod(num(({ double t269404 = (num(t_106570) * 0.55); add(Value(t269404), ({ const Value t269403[] = {Value(i_106576), Value(3.0)}; call(G.hash_226, undefined, t269403, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269405 = p_106569; ({ const Value t269406[] = {Value((0.45 + (0.05 * num(({ const Value t269407[] = {Value(i_106576), Value(1.0)}; call(G.hash_226, undefined, t269407, uint32_t(2)); }))))), Value(((y_106572 - 0.02) - ((y_106572 * v_106577) * v_106577))), Value(0.007), Value(0.006), glue({TX(17910), Value((1.0 - v_106577)), TX(21)}), Value(0.0)}; invoke(t269405, NM(126), SITE(177690), t269406, uint32_t(6)); }); });
}
} }
return undefined;
}
// busy 171298
Value w20656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(217), SITE(178173))) && !truthy(get(self, NM(1729), SITE(178174)))) && !truthy(get(self, NM(523), SITE(178175)))) && less(get(self, NM(1864), SITE(178176)), Value(45.0), 0)));
}
// function 171387
Value w20670(const Call& c) { Globals& G = *now_; (void)c;   const Value o_107034 = c.fn->held_()[0];  Value c2_107046 = c[0]; Value k_107047 = c[1]; 
const Value t270559 = listOf((truthy(lengthOf(get(o_107034, NM(1046), SITE(178297)), SITE(178298))) ? get(o_107034, NM(1046), SITE(178296)) : listed({Value(0.03), Value(1.6)}))); Value hx7_107048 = element(t270559, 0.0); Value hy2_107049 = element(t270559, 1.0); double X_107050 = ({ double t270561 = (num(hx7_107048) * num(k_107047)); (t270561 * num(({ const Value t270560 = get(o_107034, NM(114), SITE(178299)); truthy(t270560) ? t270560 : Value(1.0); }))); }); double Y_107051 = ((-num(hy2_107049)) * num(k_107047));
(void)({ const Value t270562 = TX(337); set(c2_107046, NM(25), t270562, SITE(178300)); t270562; });
(void)({ const Value t270563 = G.INK21_5468; set(c2_107046, NM(158), t270563, SITE(178301)); t270563; });
(void)({ const double t270564 = Jmax(1.0, (0.012 * num(k_107047))); set(c2_107046, NM(162), Value(t270564), SITE(178302)); t270564; });
(void)({ const Value t270565 = c2_107046; invoke(t270565, NM(159), SITE(178303), nullptr, uint32_t(0)); });
(void)({ const Value t270566 = c2_107046; ({ const Value t270567[] = {Value(X_107050), Value(Y_107051), Value((0.155 * num(k_107047))), Value(0.0), G.TAU86_5467}; invoke(t270566, NM(175), SITE(178304), t270567, uint32_t(5)); }); });
(void)({ const Value t270568 = c2_107046; invoke(t270568, NM(161), SITE(178305), nullptr, uint32_t(0)); });
(void)({ const Value t270569 = c2_107046; invoke(t270569, NM(163), SITE(178306), nullptr, uint32_t(0)); });
(void)({ const Value t270570 = TX(234); set(c2_107046, NM(25), t270570, SITE(178307)); t270570; });
(void)({ const Value t270571 = c2_107046; invoke(t270571, NM(159), SITE(178308), nullptr, uint32_t(0)); });
(void)({ const Value t270572 = c2_107046; ({ const Value t270573[] = {Value((X_107050 + ((equal(get(o_107034, NM(114), SITE(178309)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_107047)))), Value((Y_107051 - (0.05 * num(k_107047)))), Value((0.14 * num(k_107047))), Value((0.085 * num(k_107047))), Value((0.02 * num(k_107047)))}; invoke(t270572, NM(1508), SITE(178310), t270573, uint32_t(5)); }); });
(void)({ const Value t270574 = c2_107046; invoke(t270574, NM(161), SITE(178311), nullptr, uint32_t(0)); });
return undefined;
}
// function 171631
Value w20700(const Call& c) { (void)c;   const Value k_107128 = c.fn->held_()[0];  Value c3_107130 = c[0]; 
return Value(equal(get(c3_107130, NM(135), SITE(178714)), k_107128));
}
// low8 171738
Value w20719(const Call& c) { (void)c;     Value v_107153 = c[0]; 
return (less(v_107153, Value(15.0), 0) ? TX(2743) : (less(v_107153, Value(38.0), 0) ? TX(180) : TX(2)));
}
// function 172155
Value w20788(const Call& c) { (void)c;     Value a2_107277 = c[0]; Value q2_107278 = c[1]; 
return add(a2_107277, element(q2_107278, 1.0));
}
// deal 172200
Value w20803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107313 = c[0]; 
return ({ const Value t271784[] = {get(self, NM(106), SITE(179647)), made(SHAPE(2880), {id_107313, ({ const Value t271789 = ({ Value t271786; t271786 = ({ const Value t271787 = get(self, NM(3527), SITE(179648)); const Value t271788 = get(t271787, NM(422), SITE(179649)); if (t271788.none()) goto L271785; call(t271788, t271787, nullptr, uint32_t(0)); }); L271785: t271786; }); !t271789.none() ? t271789 : Value(2.0); })})}; call(G.newCareer_6766, undefined, t271784, uint32_t(2)); });
}
// function 172273
Value w20844(const Call& c) { (void)c;   const Value main_107374 = c.fn->held_()[0]; const Value home2_107377 = c.fn->held_()[1];  Value c2_107398 = c[0]; 
return Value((!equal(c2_107398, main_107374) && !equal(c2_107398, home2_107377)));
}
// next2 173866
Value w21081(const Call& c) { Globals& G = *now_; (void)c;     Value d_107754 = c[0]; 
if (truthy(get(G.S36_5584, NM(1784), SITE(181476)))) {
return undefined;
}
Value l_107755 = ({ const Value t273658[] = {call(G.garageCars_5564, undefined, nullptr, uint32_t(0)), ({ const Value t273659 = G.store4_4339; ({ const Value t273660[] = {TX(13839), TX(2708)}; invoke(t273659, NM(176), SITE(181477), t273660, uint32_t(2)); }); })}; call(G.row4_4328, undefined, t273658, uint32_t(2)); });
(void)({ Value t273666 = G.S36_5584; ({ const Value t273665 = element(l_107755, ({ Value t273664 = ({ Value t273663 = add(({ const Value t273661 = l_107755; ({ const Value t273662[] = {get(G.S36_5584, NM(110), SITE(181478))}; invoke(t273661, NM(357), SITE(181479), t273662, uint32_t(1)); }); }), d_107754); add(t273663, lengthOf(l_107755, SITE(181480))); }); Jmod(num(t273664), num(lengthOf(l_107755, SITE(181481)))); })); set(t273666, NM(110), t273665, SITE(181482)); t273665; }); });
(void)f6017(undefined);
return undefined;
}
// muchKey 173987
Value w21107(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(322), SITE(181614)), TX(2787)) ? TX(18497) : (equal(get(G.S36_5584, NM(322), SITE(181613)), TX(38)) ? TX(18498) : TX(2)));
}
// padRow 174268
Value w21176(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107874 = c[0]; 
return ({ const Value t274147 = ({ const Value t274145 = element(G.PLACES5_4552, side7_107874); ({ const Value t274146[] = {Value(function(w21177, "", 1, {}, 2))}; invoke(t274145, NM(16), SITE(182000), t274146, uint32_t(1)); }); }); ({ const Value t274148[] = {TX(2)}; invoke(t274147, NM(17), SITE(182001), t274148, uint32_t(1)); }); });
}
// main 174367
Value w21215(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274370 = ({ const Value t274367 = ({ const Value t274364 = ({ const Value t274363 = ({ const Value t274362 = ({ const Value t274361 = ({ const Value t274360 = ({ const Value t274359 = ({ const bool t274358 = equal(get(G.S36_5584, NM(422), SITE(182149)), Value(1.0)); !t274358 ? Value(t274358) : ({ const Value t274357 = G.isStd_5822; invoke(t274357, NM(2327), SITE(182150), nullptr, uint32_t(0)); }); }); !truthy(t274359) ? t274359 : Value(equal(get(G.S36_5584, NM(2330), SITE(182151)), Value(0.9))); }); !truthy(t274360) ? t274360 : Value(!truthy(get(G.S36_5584, NM(726), SITE(182152)))); }); !truthy(t274361) ? t274361 : Value(equal(get(G.S36_5584, NM(337), SITE(182153)), Value(2.0))); }); !truthy(t274362) ? t274362 : Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182154)), NM(865), SITE(182155)))); }); !truthy(t274363) ? t274363 : Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182156)), NM(4060), SITE(182157)))); }); !truthy(t274364) ? t274364 : Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182158)), NM(4061), SITE(182159)))); }); !truthy(t274367) ? t274367 : ({ const Value t274365 = G.TOUCH_5819; ({ const Value t274366[] = {Value(function(w21216, "", 1, {}, 2))}; invoke(t274365, NM(304), SITE(182160), t274366, uint32_t(1)); }); }); }); !truthy(t274370) ? t274370 : ({ const Value t274368 = listed({TX(14222), TX(14220), TX(1763), TX(14227)}); ({ const Value t274369[] = {Value(function(w21217, "", 1, {}, 2))}; invoke(t274368, NM(304), SITE(182161), t274369, uint32_t(1)); }); }); });
}
// function 174367
Value w21222(const Call& c) { Globals& G = *now_; (void)c;     Value k_107926 = c[0]; 
return Value(({ Value t274393 = element(get(G.S36_5584, NM(2360), SITE(182197)), k_107926); equal(t274393, element(G.CONTROLS_5582, k_107926)); }));
}
// function 174625
Value w21247(const Call& c) { (void)c;      
return f6061(TX(3025), undefined);
}
// tank 174735
Value w21259(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5584, NM(930), SITE(182443)), NM(518), SITE(182444)), NM(288), SITE(182445));
}
// function 174945
Value w21311(const Call& c) { (void)c;   const Value d_108004 = c.fn->held_()[0];  Value e_108007 = c[0]; 
return ({ const Value t274868 = ({ const Value t274861 = d_108004; !truthy(t274861) ? t274861 : lengthOf(({ const Value t274859 = global(NM(50), SITE(182584)); ({ const Value t274860[] = {d_108004}; invoke(t274859, NM(442), SITE(182585), t274860, uint32_t(1)); }); }), SITE(182586)); }); !truthy(t274868) ? t274868 : Value(({ Value t274867 = ({ const Value t274862 = global(NM(2599), SITE(182587)); ({ const Value t274863[] = {({ Obj* t274864 = object(1); copyInto(t274864, get(e_108007, NM(2362), SITE(182588))); Value{t274864}; })}; invoke(t274862, NM(2600), SITE(182589), t274863, uint32_t(1)); }); }); equal(t274867, ({ const Value t274865 = global(NM(2599), SITE(182590)); ({ const Value t274866[] = {d_108004}; invoke(t274865, NM(2600), SITE(182591), t274866, uint32_t(1)); }); })); })); });
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f72, "shadows.js:17 profile"},
{(const void*)w201, "germanyview.js:109 function"},
{(const void*)f416, "road.js:182 regionOf"}, {(const void*)w416, "road.js:182 regionOf"},
{(const void*)w577, "figure.js:208 camera"},
{(const void*)w617, "figure.js:212 cuffs"},
{(const void*)w688, "fauna.js:218 function"},
{(const void*)f696, "fauna.js:276 R3"},
{(const void*)f843, "restplace.js:20 trace3"},
{(const void*)w975, "stationlocal.js:94 function"},
{(const void*)w1158, "stationwild.js:39 function"},
{(const void*)w1221, "stationwild.js:61 function"},
{(const void*)g1265, "stationrest.js:53 function"}, {(const void*)w1265, "stationrest.js:53 function"},
{(const void*)w1278, "stationrest.js:58 function"},
{(const void*)w1397, "stationmoon.js:16 function"},
{(const void*)f1464, "stationway.js:19 put6"},
{(const void*)w1486, "stationlife.js:233 function"},
{(const void*)w1489, "stationlife.js:236 function"},
{(const void*)f1519, "carlines.js:75 lean"},
{(const void*)w1531, "carforms.js:384 function"},
{(const void*)f1540, "bodylight.js:22 build2"},
{(const void*)f1692, "carart.js:1478 lens5"},
{(const void*)f1769, "shopwrecks.js:14 star"}, {(const void*)w1769, "shopwrecks.js:14 star"},
{(const void*)w1855, "roadpaint.js:36 function"},
{(const void*)w1859, "roadpaint.js:41 function"},
{(const void*)f1894, "roadpaint.js:71 mid5"}, {(const void*)w1894, "roadpaint.js:71 mid5"},
{(const void*)w1944, "light.js:115 function"},
{(const void*)f2024, "roadview.js:373 footOf2"},
{(const void*)f2122, "roadview.js:581 flush2"},
{(const void*)f2147, "roadview.js:611 lift6"},
{(const void*)f2170, "roadview.js:656 pump"},
{(const void*)f2249, "roadview.js:185 keep4"}, {(const void*)w2249, "roadview.js:185 keep4"},
{(const void*)w2333, "roadview.js:763 function"},
{(const void*)w2357, "roadview.js:812 function"},
{(const void*)w2384, "alpsland.js:73 function"},
{(const void*)f2413, "nevadaview.js:109 over7"}, {(const void*)w2413, "nevadaview.js:109 over7"},
{(const void*)f2761, "asiaview.js:162 path4"},
{(const void*)f2782, "asiaplaces.js:32 plume"},
{(const void*)f2815, "asiaplaces.js:104 r"}, {(const void*)w2815, "asiaplaces.js:104 r"},
{(const void*)w2845, "africaplaces.js:45 function"},
{(const void*)f2951, "floridaplaces.js:61 stream3"},
{(const void*)w3035, "moontown.js:142 tree"},
{(const void*)f3055, "mooncity.js:42 y"},
{(const void*)w3081, "mooncity.js:82 function"},
{(const void*)f3173, "mooncity.js:180 t"},
{(const void*)f3178, "mooncity.js:185 y"},
{(const void*)f3221, "mooncity.js:232 nearGlass"},
{(const void*)f3259, "moonsky.js:71 guests"},
{(const void*)w3418, "japantokyo.js:15 function"},
{(const void*)w3483, "japantokyo.js:161 function"},
{(const void*)f3604, "japansights.js:86 kombinat"}, {(const void*)w3604, "japansights.js:86 kombinat"},
{(const void*)f3651, "stamps.js:71 leaf4"},
{(const void*)f3655, "coarse.js:13 h4"},
{(const void*)w3706, "gallery.js:17 function"},
{(const void*)f3846, "sites.js:323 plate5"},
{(const void*)w3982, "form3.js:151 function"},
{(const void*)w4067, "houses.js:13 function"},
{(const void*)f4089, "houses.js:32 rise"},
{(const void*)f4098, "houses.js:41 land"},
{(const void*)f4182, "meet.js:61 p"},
{(const void*)f4196, "meet.js:35 h4"},
{(const void*)f4282, "cliffs.js:15 X"},
{(const void*)f4290, "wetland.js:24 clump"},
{(const void*)f4294, "wetland.js:24 W8"},
{(const void*)f4337, "skin.js:22 smooth3"},
{(const void*)w4537, "solid.js:142 function"},
{(const void*)w4633, "out.js:83 function"},
{(const void*)w4661, "gl.js:244 lens3"},
{(const void*)w4662, "gl.js:246 function"},
{(const void*)w4666, "rear.js:25 function"},
{(const void*)w4684, "room.js:84 function"},
{(const void*)w4749, "order.js:10 function"},
{(const void*)f4821, "builder.js:64 amends"},
{(const void*)w4830, "builder.js:90 function"},
{(const void*)w4912, "builder.js:69 ok"},
{(const void*)f4987, "career.js:255 needs"}, {(const void*)w4987, "career.js:255 needs"},
{(const void*)f5055, "career.js:447 driveOffers"},
{(const void*)f5123, "career.js:761 nextRun"},
{(const void*)f5168, "career.js:896 without3"},
{(const void*)f5223, "shopcal.js:10 floor9"},
{(const void*)f5241, "shoprudy.js:9 plan3"}, {(const void*)w5241, "shoprudy.js:9 plan3"},
{(const void*)w5292, "shoprudy.js:50 function"},
{(const void*)f5449, "shopdrive.js:36 inG"},
{(const void*)w5509, "shophome.js:58 function"},
{(const void*)w5708, "shopshed.js:277 at"},
{(const void*)w5750, "shoppaint.js:44 view"},
{(const void*)w5752, "shoppaint.js:47 function"},
{(const void*)w5783, "shopacts.js:46 at"},
{(const void*)w5852, "shopacts.js:162 function"},
{(const void*)f5950, "shopbig.js:40 book"}, {(const void*)w5950, "shopbig.js:40 book"},
{(const void*)w5951, "shopbig.js:41 view"},
{(const void*)w5992, "storynear.js:75 function"},
{(const void*)f6019, "main.js:68 loadCar"},
{(const void*)f6027, "main.js:97 hushed"},
{(const void*)f6069, "main.js:466 fuelOn"},
{(const void*)f6072, "main.js:469 placeOn"},
{(const void*)w6290, "dials2.js:68 back"},
{(const void*)w6292, "dials2.js:72 live"},
{(const void*)w6457, "dials.js:36 constructor"},
{(const void*)w6550, "dials.js:182 back"},
{(const void*)w6636, "dials.js:383 live"},
{(const void*)w6717, "dials.js:492 unit"},
{(const void*)w6725, "dials.js:518 draw"},
{(const void*)w6738, "dials.js:552 marks"},
{(const void*)w6790, "clocks.js:91 on"},
{(const void*)w6861, "clocks.js:268 function"},
{(const void*)w6873, "clocks.js:299 lone"},
{(const void*)w6884, "clocks.js:338 reel"},
{(const void*)w6900, "report.js:17 function"},
{(const void*)w7019, "shelter.js:17 noon"},
{(const void*)w7046, "trains.js:7 n"},
{(const void*)w7215, "germanchurches.js:23 function"},
{(const void*)w7294, "alpsview.js:33 hut"},
{(const void*)w7365, "alpsview.js:133 bees"},
{(const void*)w7419, "germanysights.js:53 boxship"},
{(const void*)w7525, "germanyland.js:57 near22"},
{(const void*)w7629, "germanylittles.js:67 storknest"},
{(const void*)w7887, "roadroom.js:18 nose"},
{(const void*)w7998, "traffic.js:45 fits"},
{(const void*)w8051, "figure.js:20 point"},
{(const void*)w8092, "figure.js:62 squeeze"},
{(const void*)w8181, "fauna.js:107 sitAt"},
{(const void*)w8324, "stationroom.js:26 spot"},
{(const void*)w8339, "stationroom.js:52 function"},
{(const void*)g8342, "stationroom.js:58 hand"}, {(const void*)w8342, "stationroom.js:58 hand"},
{(const void*)w8457, "stationwild.js:4 door"},
{(const void*)w8474, "stationrest.js:37 truck"},
{(const void*)w8478, "stationmoonrest.js:7 function"},
{(const void*)g8529, "stationplays.js:99 function"}, {(const void*)w8529, "stationplays.js:99 function"},
{(const void*)g8600, "stationlife.js:52 out"}, {(const void*)w8600, "stationlife.js:52 out"},
{(const void*)g8604, "stationlife.js:59 fly"}, {(const void*)w8604, "stationlife.js:59 fly"},
{(const void*)w8701, "stationlife.js:177 function"},
{(const void*)w9247, "cloudpaint.js:173 st"},
{(const void*)w9294, "weather.js:48 seeing"},
{(const void*)w9426, "weatherview.js:29 constructor"},
{(const void*)w9489, "shopthings.js:16 P22"},
{(const void*)w9557, "shopthings.js:114 function"},
{(const void*)w9738, "stills.js:32 function"},
{(const void*)w9825, "alpssights.js:35 r"},
{(const void*)f9958, "alpsland.js:36 high4"},
{(const void*)f9960, "alpsland.js:37 up6"},
{(const void*)w10034, "alpslittles.js:49 cowfight"},
{(const void*)f10052, "alpslittles.js:77 disc"},
{(const void*)w10075, "alps.js:65 cypress"},
{(const void*)w10221, "nevadaview.js:282 shield"},
{(const void*)w10225, "nevadaview.js:287 photo"},
{(const void*)w10226, "nevadaview.js:288 patrol"},
{(const void*)w10305, "nevadaland.js:125 function"},
{(const void*)w10407, "nevadasights.js:36 function"},
{(const void*)w10445, "nevadasights.js:81 megachurch"},
{(const void*)w10462, "nevadasights.js:100 fireview"},
{(const void*)w10471, "nevadasights.js:112 function"},
{(const void*)w10493, "nevadasights.js:135 smelter"},
{(const void*)w10516, "nevadasights.js:159 function"},
{(const void*)w10530, "nevadalittles.js:12 day7"},
{(const void*)f10629, "nevadalittles.js:134 R3"},
{(const void*)w10656, "nevadalittles.js:166 roping"},
{(const void*)w10711, "nevadacity.js:72 function"},
{(const void*)w10738, "nevadacity.js:146 LIGHTS"},
{(const void*)w10771, "africaplants.js:16 thorn"},
{(const void*)w10948, "africaview.js:12 flatWater"},
{(const void*)w10983, "africaview.js:44 function"},
{(const void*)w11001, "africaview.js:59 function"},
{(const void*)w11067, "stalls.js:42 K_"},
{(const void*)w11069, "africamarket.js:5 function"},
{(const void*)w11098, "africamarket.js:27 function"},
{(const void*)w11164, "asiaview.js:37 bloom"},
{(const void*)w11272, "asiaview.js:336 kite"},
{(const void*)w11306, "asiaview.js:422 roof"},
{(const void*)w11346, "asiaplaces.js:168 function"},
{(const void*)w11511, "africaplaces.js:188 function"},
{(const void*)w11594, "africa.js:114 species"},
{(const void*)w11628, "asiabazaar.js:17 function"},
{(const void*)w11688, "asia.js:5 night5"},
{(const void*)w11703, "asia.js:24 function"},
{(const void*)w11750, "floridaview.js:25 mangrove"},
{(const void*)w11763, "floridaview.js:31 seagrape"},
{(const void*)w11841, "floridaview.js:214 function"},
{(const void*)w11942, "floridaplaces.js:25 bayway"},
{(const void*)w11978, "floridaplaces.js:161 function"},
{(const void*)w12025, "floridaplaces.js:209 function"},
{(const void*)w12038, "floridaplaces.js:222 canetrain"},
{(const void*)w12172, "florida.js:64 species"},
{(const void*)w12267, "moonstamp.js:34 dpr"},
{(const void*)w12324, "moontown.js:42 sport"},
{(const void*)w12352, "moontown.js:67 tower"},
{(const void*)w12384, "moontown.js:109 boatup"},
{(const void*)w12385, "moontown.js:110 shed"},
{(const void*)w12401, "mooncity.js:6 span3"},
{(const void*)w12410, "mooncity.js:15 function"},
{(const void*)w12518, "moonlockview.js:118 css"},
{(const void*)f12580, "moonstation.js:71 mat5"}, {(const void*)w12580, "moonstation.js:71 mat5"},
{(const void*)w12582, "moonstation.js:72 roof"},
{(const void*)w12603, "dreamview.js:23 who"},
{(const void*)w12605, "dreamview.js:25 leap2"},
{(const void*)w12613, "dreamview.js:99 blinker"},
{(const void*)w12707, "japankit.js:20 function"},
{(const void*)w12842, "japansights.js:12 trees"},
{(const void*)w12913, "japanplaces.js:76 function"},
{(const void*)w12933, "japanplaces.js:100 fire3"},
{(const void*)w12941, "japanroad.js:27 veil3"},
{(const void*)w13001, "japanlittles.js:83 walkers"},
{(const void*)w13017, "japanlittles.js:97 koi"},
{(const void*)w13022, "japanlittles.js:103 manju"},
{(const void*)w13033, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13158, "track.js:39 atanh"},
{(const void*)w13201, "stamps.js:75 function"},
{(const void*)w13269, "portal.js:6 dim3"},
{(const void*)w13278, "borewall.js:4 mixc7"},
{(const void*)w13287, "sites.js:15 function"},
{(const void*)w13335, "sites.js:74 seat"},
{(const void*)f13440, "sites.js:234 people9"},
{(const void*)w13460, "mend.js:9 coat2"},
{(const void*)w13521, "moon.js:17 function"},
{(const void*)w13526, "moon.js:23 function"},
{(const void*)w13613, "moon.js:112 function"},
{(const void*)f13727, "moon.js:166 P14"},
{(const void*)w13791, "moon.js:242 function"},
{(const void*)w13833, "houses.js:8 read3"},
{(const void*)w13904, "cast.js:33 stands5"},
{(const void*)f14048, "scene.js:131 o"},
{(const void*)w14087, "scene.js:166 function"},
{(const void*)w14430, "traffic.js:258 lid"},
{(const void*)w14433, "traffic.js:260 nose"},
{(const void*)w14448, "traffic.js:279 back"},
{(const void*)w14473, "traffic.js:309 nose"},
{(const void*)w14767, "eight.js:630 dash"},
{(const void*)w14776, "young.js:5 once2"},
{(const void*)w14897, "street.js:9 round11"},
{(const void*)w14974, "icons.js:17 one7"},
{(const void*)w14998, "icons.js:271 front"},
{(const void*)f15054, "cars3.js:54 F6"},
{(const void*)w15107, "cars2.js:61 dash"},
{(const void*)w15238, "hoods.js:95 draw"},
{(const void*)w15366, "mirror.js:41 done"},
{(const void*)w15373, "rules.js:41 stopsFor"},
{(const void*)w15432, "moonview.js:61 function"},
{(const void*)w15453, "folk.js:7 drop"},
{(const void*)w15533, "rear.js:6 tall"},
{(const void*)w15638, "view.js:140 lamps_"},
{(const void*)w15681, "room.js:41 roll"},
{(const void*)w15730, "street.js:61 door"},
{(const void*)w15838, "cab.js:74 function"},
{(const void*)w15884, "scene.js:87 function"},
{(const void*)w15887, "scene.js:87 function"},
{(const void*)w15908, "scene.js:136 kneel"},
{(const void*)w16011, "scene.js:526 beam"},
{(const void*)w16021, "scene.js:568 piece"},
{(const void*)f16058, "scene.js:657 P14"},
{(const void*)w16096, "crash.js:87 strip5"},
{(const void*)f16098, "crash.js:95 P14"},
{(const void*)w16123, "ride.js:17 lost"},
{(const void*)w16129, "ride.js:26 there"},
{(const void*)w16221, "profile.js:4 mine3"},
{(const void*)w16275, "garage.js:60 function"},
{(const void*)w16401, "crowd.js:278 function"},
{(const void*)w16420, "surroundlife.js:7 week"},
{(const void*)w16441, "surroundlife.js:29 function"},
{(const void*)w16504, "surroundlife.js:95 function"},
{(const void*)w16525, "surroundlife.js:117 function"},
{(const void*)w16611, "surroundlife.js:202 function"},
{(const void*)w16696, "surround.js:87 function"},
{(const void*)w16697, "surround.js:88 function"},
{(const void*)w16734, "surround.js:126 function"},
{(const void*)w16862, "surround.js:288 function"},
{(const void*)w17032, "announcer.js:50 drop"},
{(const void*)w17122, "stage.js:4 clamp22"},
{(const void*)w17140, "stage.js:63 floor"},
{(const void*)w17161, "stage.js:117 P14"},
{(const void*)w17199, "venue.js:16 step"},
{(const void*)w17327, "roaddock.js:24 function"},
{(const void*)w17374, "tour.js:33 rare"},
{(const void*)w17376, "tour.js:39 rnd"},
{(const void*)w17527, "pad.js:58 menu"},
{(const void*)w17553, "story.js:22 sec4"},
{(const void*)w17638, "story.js:179 log"},
{(const void*)w17779, "story.js:419 lines"},
{(const void*)w17831, "story.js:512 function"},
{(const void*)w18065, "career.js:497 title"},
{(const void*)w18165, "career.js:596 scenelater"},
{(const void*)w18312, "career.js:999 function"},
{(const void*)w18404, "career.js:1047 function"},
{(const void*)w18415, "career.js:1048 function"},
{(const void*)w18458, "careerrun.js:58 over"},
{(const void*)w18652, "shopollie.js:1 still"},
{(const void*)w18821, "shopollie.js:192 function"},
{(const void*)w18868, "shopdrive.js:6 css11"},
{(const void*)w18944, "shophome.js:77 function"},
{(const void*)w18947, "shophome.js:80 function"},
{(const void*)w18952, "shophome.js:85 function"},
{(const void*)w19073, "shopshed.js:54 function"},
{(const void*)w19096, "shopshed.js:80 state"},
{(const void*)w19172, "shoppaint.js:5 S20"},
{(const void*)w19203, "shopacts.js:170 clutch"},
{(const void*)w19259, "shoplife.js:31 function"},
{(const void*)w19266, "shoplife.js:32 function"},
{(const void*)w19329, "shoplife.js:56 function"},
{(const void*)w19331, "shoplife.js:56 function"},
{(const void*)w19410, "shopsound.js:57 tick"},
{(const void*)w19490, "shop.js:92 function"},
{(const void*)w19697, "firstplaces.js:15 sky"},
{(const void*)w19710, "firstplaces.js:37 over"},
{(const void*)w19714, "firstplaces.js:55 hens"},
{(const void*)w19741, "firstplaces.js:103 end"},
{(const void*)w19748, "firstplaces.js:117 posts"},
{(const void*)w19786, "firstevening.js:7 function"},
{(const void*)w19870, "firstevening.js:172 heap"},
{(const void*)w19920, "tin.js:44 function"},
{(const void*)w19922, "tin.js:46 count"},
{(const void*)w20113, "weekcard.js:123 function"},
{(const void*)w20119, "weekcard.js:127 live"},
{(const void*)w20121, "weekcard.js:128 back"},
{(const void*)w20133, "weekcard.js:135 function"},
{(const void*)w20140, "weekcard.js:141 torch"},
{(const void*)w20160, "weekcard.js:151 function"},
{(const void*)w20161, "weekcard.js:151 function"},
{(const void*)w20174, "weekcard.js:164 back"},
{(const void*)w20213, "weekcard.js:189 back"},
{(const void*)w20239, "weekcard.js:213 draw"},
{(const void*)w20275, "storyart.js:39 hole4"},
{(const void*)w20493, "storyart.js:175 live"},
{(const void*)w20515, "storyart.js:185 live"},
{(const void*)w20656, "storyart.js:244 busy"},
{(const void*)w20670, "storyart.js:259 function"},
{(const void*)w20700, "storyview.js:62 function"},
{(const void*)w20719, "careerview.js:65 low8"},
{(const void*)w20788, "careerview.js:147 function"},
{(const void*)w20803, "careerview.js:168 deal"},
{(const void*)w20844, "careerview.js:203 function"},
{(const void*)w21081, "main.js:297 next2"},
{(const void*)w21107, "main.js:312 muchKey"},
{(const void*)w21176, "main.js:381 padRow"},
{(const void*)w21215, "main.js:412 main"},
{(const void*)w21222, "main.js:412 function"},
{(const void*)w21247, "main.js:446 function"},
{(const void*)w21259, "main.js:465 tank"},
{(const void*)w21311, "main.js:496 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
