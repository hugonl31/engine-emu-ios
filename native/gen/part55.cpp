#include "game.hpp"
// function 9149
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8715 = c.fn->held_()[0]; const Value y_8716 = c.fn->held_()[1];  Value l_8717 = c[0]; 
return ({ const Value t378[] = {l_8717, x_8715, y_8716}; call(G.inside_277, undefined, t378, uint32_t(3)); });
}
// bezierCurveTo 23627
Value w266(const Call& c) { (void)c;   const Value o_10590 = c.fn->held_()[0]; const double c2_10585 = num(c.fn->held_()[1]); const double d_10586 = num(c.fn->held_()[2]);  Value a2_10596 = c[0]; Value b_10597 = c[1]; Value e_10598 = c[2]; Value g_10599 = c[3]; Value x_10600 = c[4]; Value y_10601 = c[5]; 
return ({ const Value t3691 = o_10590; ({ Arr* t3692 = array(3); spread(t3692, f263(a2_10596, b_10597, c2_10585, d_10586)); spread(t3692, f263(e_10598, g_10599, c2_10585, d_10586)); spread(t3692, f263(x_10600, y_10601, c2_10585, d_10586)); const Value t3692r = invoke(t3691, NM(338), SITE(1896), t3692->a, uint32_t(t3692->n)); keep(t3692); t3692r; }); });
}
// function 23930
Value w296(const Call& c) { (void)c;   const Value k_10763 = c.fn->held_()[0];  Value f3_10764 = c[0]; 
return Value(equal(get(f3_10764, NM(83), SITE(2089)), k_10763));
}
// disc2 24913
Value f347(double R6_11105, Value S44_11106, Value ctx_10777, double turn8_11100, Value tone3_10795) { Globals& G = *now_; 
(void)({ const Value t5386 = ctx_10777; invoke(t5386, NM(35), SITE(3218), nullptr, uint32_t(0)); });
(void)({ const Value t5387 = ctx_10777; ({ const Value t5388[] = {Value(turn8_11100)}; invoke(t5387, NM(279), SITE(3219), t5388, uint32_t(1)); }); });
Value g_11107 = ({ const Value t5389 = ctx_10777; ({ const Value t5390[] = {Value(0.0), Value(R6_11105), Value(0.0), Value((-R6_11105))}; invoke(t5389, NM(301), SITE(3220), t5390, uint32_t(4)); }); });
(void)({ const Value t5391 = S44_11106; ({ const Value t5392[] = {Value(function(w348, "", 2, {g_11107, S44_11106, tone3_10795}, 2))}; invoke(t5391, NM(21), SITE(3221), t5392, uint32_t(1)); }); });
(void)({ const Value t5393 = ctx_10777; invoke(t5393, NM(119), SITE(3222), nullptr, uint32_t(0)); });
(void)({ const Value t5394 = ctx_10777; ({ const Value t5395[] = {Value(0.0), Value(0.0), Value(R6_11105), Value(0.0), Value(G.TAU6_678)}; invoke(t5394, NM(275), SITE(3223), t5395, uint32_t(5)); }); });
(void)({ const Value t5396 = g_11107; set(ctx_10777, NM(27), t5396, SITE(3224)); t5396; });
(void)({ const Value t5397 = ctx_10777; invoke(t5397, NM(204), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t5398 = ctx_10777; invoke(t5398, NM(291), SITE(3226), nullptr, uint32_t(0)); });
(void)({ const Value t5399 = ctx_10777; invoke(t5399, NM(40), SITE(3227), nullptr, uint32_t(0)); });
return undefined;
}
// arc 37904
Value w407(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11386 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1];  Value x_11455 = c[0]; Value y_11456 = c[1]; Value r4_11457 = c[2]; Value a2_11458 = c[3]; Value b_11459 = c[4]; Value q2_11460 = c[5]; 
(void)({ const Value t6019 = get(get(NEW_11386->v, NM(324), SITE(3630)), NM(220), SITE(3631)); ({ const Value t6020[] = {self, x_11455, y_11456, r4_11457, r4_11457, Value(0.0), a2_11458, b_11459, q2_11460}; invoke(t6019, NM(467), SITE(3632), t6020, uint32_t(9)); }); });
(void)({ const Value t6021 = get(own9_11375, NM(275), SITE(3633)); ({ const Value t6022[] = {self, x_11455, y_11456, r4_11457, a2_11458, b_11459, q2_11460}; invoke(t6021, NM(467), SITE(3634), t6022, uint32_t(7)); }); });
return undefined;
}
// function 39753
Value w490(const Call& c) { (void)c;   const Value c2_12180 = c.fn->held_()[0];  const Value t7386 = listOf(c[0]); Value x_12205 = element(t7386, 0.0); Value y_12206 = element(t7386, 1.0); Value e_12207 = c[1]; 
return ({ const Value t7387 = c2_12180; const Value t7388 = element(t7387, (truthy(e_12207) ? TX(257) : TX(258))); ({ const Value t7389[] = {x_12205, y_12206}; call(t7388, t7387, t7389, uint32_t(2)); }); });
}
// at19 39803
Value f499(double e_12253, double d_12254, bool cut3_12249, Box* a2_12241, bool on14_12250, Box* i_12246, Value x02_12230, Value SP_12232, Value Y_12233, Value N8_12229, Value world_12236, Value i0_12228) { Globals& G = *now_; 
double w_12255 = Jpow(({ double t7435 = (cut3_12249 ? 1.0 : ((e_12253 - num(a2_12241->v)) / 8.0)); Jmin(Jmin(1.0, t7435), (on14_12250 ? 1.0 : ((num(i_12246->v) - e_12253) / 8.0))); }), 0.6);
return listed({add(x02_12230, Value((e_12253 * num(SP_12232)))), ({ Value t7437 = element(Y_12233, Jmin(e_12253, (num(N8_12229) - 1.0))); add(t7437, Value(((d_12254 * w_12255) * (1.0 + (0.3 * num(({ const Value t7436[] = {get(world_12236, NM(516), SITE(4540)), Value(1510.0), Value((num(add(i0_12228, Value(e_12253))) / 9.0))}; call(G.noise_269, undefined, t7436, uint32_t(3)); }))))))); })});
}
// function 40176
Value w511(const Call& c) { (void)c;   const Value z_12313 = c.fn->held_()[0]; const Value G23_12315 = c.fn->held_()[1]; const Value g_12314 = c.fn->held_()[2];  Value q2_12337 = c[0]; 
return Value((equal(get(q2_12337, NM(522), SITE(4632)), z_12313) && equal(Value(std::floor((num(get(q2_12337, NM(103), SITE(4633))) / num(G23_12315)))), g_12314)));
}
// lit8 41611
Value f530(double n3_12474, Value K2_12468, Value L5_12470) { Globals& G = *now_; 
return ({ const Value t7987 = K2_12468; ({ const Value t7988[] = {({ const Value t7989 = K2_12468; ({ const Value t7990[] = {({ const Value t7991 = L5_12470; ({ const Value t7992[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t7991, NM(193), SITE(4889), t7992, uint32_t(1)); }); }), G.WARM5_1266, Value((0.8 * num(({ const Value t7993 = L5_12470; ({ const Value t7994[] = {Value(n3_12474), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t7993, NM(220), SITE(4890), t7994, uint32_t(4)); }); }))))}; invoke(t7989, NM(480), SITE(4891), t7990, uint32_t(3)); }); })}; invoke(t7987, NM(479), SITE(4892), t7988, uint32_t(1)); }); });
}
// function 47866
Value w653(const Call& c) { (void)c;   const Value put7_13267 = c.fn->held_()[0]; Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_13427 = c.fn->held_()[2]; const Value high4_13252 = c.fn->held_()[3]; const Value humps_13250 = c.fn->held_()[4]; const double m3_13241 = num(c.fn->held_()[5]); const Value X_13239 = c.fn->held_()[6]; const Value E2_13247 = c.fn->held_()[7]; const Value H7_13245 = c.fn->held_()[8]; const Value G23_13246 = c.fn->held_()[9]; const Value c2_13221 = c.fn->held_()[10]; const Value items_13264 = c.fn->held_()[11];  Value o_13429 = c[0]; Value i_13430 = c[1]; 
return ({ Value t10152 = ({ Value t10144 = get(o_13429, NM(7), SITE(6186)); add(t10144, Value((num(get(o_13429, NM(85), SITE(6187))) / 2.0))); }); f642(TX(369), t10152, made(SHAPE(105), {Value((({ Value t10150 = get(o_13429, NM(7), SITE(6192)); less(t10150, top3_13234->v, 0); }) ? (num(lengthOf(({ const Value t10145 = pins2_13427; ({ const Value t10146[] = {Value(function(w654, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13234), 0)}, 2))}; invoke(t10145, NM(70), SITE(6188), t10146, uint32_t(1)); }); }), SITE(6189))) - num(i_13430)) : ({ Value t10149 = add(i_13430, Value(1.0)); (num(t10149) - num(lengthOf(({ const Value t10147 = pins2_13427; ({ const Value t10148[] = {Value(function(w655, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13234), 0)}, 2))}; invoke(t10147, NM(70), SITE(6190), t10148, uint32_t(1)); }); }), SITE(6191)))); }))), Value(Jround(num(element(f637(({ Value t10151 = get(o_13429, NM(7), SITE(6193)); add(t10151, Value((num(get(o_13429, NM(85), SITE(6194))) / 2.0))); }), humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 0.0))))}), c2_13221, items_13264); });
}
// name 47873
Value w656(const Call& c) { (void)c;   const Value r4_13223 = c.fn->held_()[0]; const Value c2_13221 = c.fn->held_()[1]; Box* NAMES14_13157 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f698(r4_13223, get(c2_13221, NM(199), SITE(6197)), NAMES14_13157);
}
// function 47634
Value w719(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13641 = c[0]; 
return f693(c2_13641, TX(594), REG_13155);
}
// owner 47652
Value f731(Value j_13664, Value key7_13665, Box* owners_13179, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { 
return ({ Value t10408 = add(j_13664, key7_13665); f694(owners_13179->v, t10408, Value(function(w732, "", 0, {j_13664, key7_13665, Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0)}, 2)), 900.0); });
}
// at19 48670
Value f815(Value q2_14094, Value T6_14081, Value side8_14080) { 
return (truthy(({ const Value t10936 = global(NM(122), SITE(6808)); ({ const Value t10937[] = {element(T6_14081, q2_14094)}; invoke(t10936, NM(773), SITE(6809), t10937, uint32_t(1)); }); })) ? ({ Value t10934 = element(T6_14081, q2_14094); element(t10934, (less(side8_14080, Value(0.0), 1) ? 1.0 : 0.0)); }) : ({ const Value t10935 = element(T6_14081, q2_14094); truthy(t10935) ? t10935 : Value(0.0); }));
}
// function 49382
Value w832(const Call& c) { (void)c;   const Value K2_14241 = c.fn->held_()[0]; const Value w_14244 = c.fn->held_()[1]; const Value q2_14246 = c.fn->held_()[2];  Value p_14247 = c[0]; 
return listed({get(p_14247, NM(522), SITE(6978)), Value(function(w833, "", 0, {K2_14241, p_14247, w_14244, q2_14246}, 2))});
}
// u 50081
double f852(Value x_14369, double a3_14370, double b_14371) { 
double t_14372 = Jmax(0.0, Jmin(1.0, ((num(x_14369) - a3_14370) / (b_14371 - a3_14370))));
return ((t_14372 * t_14372) * (3.0 - (2.0 * t_14372)));
}
// wheel 50451
Value f874(Value c2_14572, Value o_14573, Value q2_14574, Value x_14575, Value r4_14576, Value m3_14577, Value w_14578, Value T6_14579, Value metal_14580, Value roll6_14581) { Globals& G = *now_; 
Value al_14582 = get(c2_14572, NM(30), SITE(7412)); double turn8_14583 = ((-num(roll6_14581)) / num(r4_14576)); Value sp_14584 = ({ const Value t11676[] = {Value(1.0), Value(((num(({ const Value t11677 = get(o_14573, NM(412), SITE(7413)); truthy(t11677) ? t11677 : Value(0.0); })) / num(r4_14576)) / 0.75))}; call(G.min_1625, undefined, t11676, uint32_t(2)); });
if (truthy(get(q2_14574, NM(162), SITE(7414)))) {
{
(void)({ const Value t11679 = ({ const Value t11678[] = {TX(661)}; call(T6_14579, undefined, t11678, uint32_t(1)); }); set(c2_14572, NM(289), t11679, SITE(7415)); t11679; });
(void)({ const Value t11681 = ({ const Value t11680[] = {Value(0.035), w_14578}; call(G.max_1626, undefined, t11680, uint32_t(2)); }); set(c2_14572, NM(290), t11681, SITE(7416)); t11681; });
(void)({ const Value t11682 = c2_14572; invoke(t11682, NM(119), SITE(7417), nullptr, uint32_t(0)); });
(void)({ const Value t11683 = c2_14572; ({ const Value t11684[] = {x_14575, r4_14576, Value((num(r4_14576) - 0.018)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11683, NM(275), SITE(7418), t11684, uint32_t(5)); }); });
(void)({ const Value t11685 = c2_14572; invoke(t11685, NM(291), SITE(7419), nullptr, uint32_t(0)); });
if ((less(m3_14577, Value(7.0), 1) && less(sp_14584, Value(1.0), 0))) {
{
(void)({ const Value t11686 = metal_14580; set(c2_14572, NM(289), t11686, SITE(7420)); t11686; });
(void)({ const double t11687 = (num(w_14578) * 0.6); set(c2_14572, NM(290), Value(t11687), SITE(7421)); t11687; });
(void)({ const double t11689 = ({ double t11688 = (num(al_14582) * 0.5); (t11688 * (1.0 - num(sp_14584))); }); set(c2_14572, NM(30), Value(t11689), SITE(7422)); t11689; });
(void)({ const Value t11690 = c2_14572; invoke(t11690, NM(119), SITE(7423), nullptr, uint32_t(0)); });
{ double e_14591 = 0.0;
for (; (e_14591 < 9.0); (e_14591 = (e_14591 + 1.0))) {
{
double t_14592 = ((({ double t11692 = e_14591; (t11692 * G.TAU13_1624); }) / 9.0) + turn8_14583);
(void)({ const Value t11693 = c2_14572; ({ const Value t11694[] = {x_14575, r4_14576}; invoke(t11693, NM(326), SITE(7424), t11694, uint32_t(2)); }); });
(void)({ const Value t11695 = c2_14572; ({ const Value t11696[] = {add(x_14575, Value(((num(({ const Value t11697[] = {Value(t_14592)}; call(G.cos_1630, undefined, t11697, uint32_t(1)); })) * num(r4_14576)) * 0.95))), add(r4_14576, Value(((num(({ const Value t11698[] = {Value(t_14592)}; call(G.sin_1629, undefined, t11698, uint32_t(1)); })) * num(r4_14576)) * 0.95)))}; invoke(t11695, NM(276), SITE(7425), t11696, uint32_t(2)); }); });
}
} }
(void)({ const Value t11699 = c2_14572; invoke(t11699, NM(291), SITE(7426), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11700 = al_14582; set(c2_14572, NM(30), t11700, SITE(7427)); t11700; });
return undefined;
}
}
(void)f875(r4_14576, ({ const Value t11701[] = {TX(413)}; call(T6_14579, undefined, t11701, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
if (less(m3_14577, Value(7.0), 2)) {
return undefined;
}
(void)({ double t11703 = (num(r4_14576) * 0.93); f875(Value(t11703), ({ const Value t11702[] = {TX(662)}; call(T6_14579, undefined, t11702, uint32_t(1)); }), c2_14572, x_14575, r4_14576); });
Value deep4_14586 = ({ const Value t11709 = ({ const Value t11707 = ({ const Value t11706 = ({ const Value t11704 = get(q2_14574, NM(812), SITE(7428)); truthy(t11704) ? t11704 : get(q2_14574, NM(815), SITE(7429)); }); truthy(t11706) ? t11706 : Value((less(lengthOf(get(q2_14574, NM(4), SITE(7430)), SITE(7431)), Value(2.0), 1) && !({ Value t11705 = get(o_14573, NM(152), SITE(7432)); isIn(t11705, G.RIDER_1660); }))); }); truthy(t11707) ? t11707 : Value((less(get(q2_14574, NM(227), SITE(7433)), Value(2.9), 1) && less(r4_14576, Value(0.36), 1))); }); truthy(t11709) ? t11709 : Value((less(r4_14576, Value(0.44), 3) && (({ Value t11708 = get(q2_14574, NM(166), SITE(7434)); (num(t11708) - num(get(q2_14574, NM(158), SITE(7435)))); }) > 5.8))); }); Value steel_14587 = ({ const Value t11710 = G.STEEL3_1643; ({ const Value t11711[] = {get(o_14573, NM(152), SITE(7436))}; invoke(t11710, NM(84), SITE(7437), t11711, uint32_t(1)); }); }); Value moto2_14588 = get(q2_14574, NM(294), SITE(7438));
if (truthy(deep4_14586)) {
{
double R6_14593 = (num(r4_14576) * (truthy(get(q2_14574, NM(812), SITE(7439))) ? 0.56 : 0.6));
(void)f875(Value(R6_14593), ({ const Value t11712[] = {(truthy(get(q2_14574, NM(812), SITE(7440))) ? TX(663) : TX(664))}; call(T6_14579, undefined, t11712, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
(void)f875(Value((R6_14593 * 0.8)), ({ const Value t11713[] = {TX(665)}; call(T6_14579, undefined, t11713, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
(void)f875(Value((R6_14593 * 0.52)), ({ const Value t11714[] = {TX(666)}; call(T6_14579, undefined, t11714, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
if (less(sp_14584, Value(1.0), 0)) {
{
(void)({ const double t11715 = (num(al_14582) * (1.0 - num(sp_14584))); set(c2_14572, NM(30), Value(t11715), SITE(7441)); t11715; });
(void)({ const Value t11717 = ({ const Value t11716[] = {TX(395)}; call(T6_14579, undefined, t11716, uint32_t(1)); }); set(c2_14572, NM(27), t11717, SITE(7442)); t11717; });
(void)({ const Value t11718 = c2_14572; invoke(t11718, NM(119), SITE(7443), nullptr, uint32_t(0)); });
{ double e_14594 = 0.0;
for (; (e_14594 < 8.0); (e_14594 = (e_14594 + 1.0))) {
{
double t_14595 = ((({ double t11720 = e_14594; (t11720 * G.TAU13_1624); }) / 8.0) + turn8_14583); Value a2_14596 = add(x_14575, Value(((num(({ const Value t11721[] = {Value(t_14595)}; call(G.cos_1630, undefined, t11721, uint32_t(1)); })) * R6_14593) * 0.4))); Value b_14597 = add(r4_14576, Value(((num(({ const Value t11722[] = {Value(t_14595)}; call(G.sin_1629, undefined, t11722, uint32_t(1)); })) * R6_14593) * 0.4)));
(void)({ const Value t11723 = c2_14572; ({ const Value t11724[] = {add(a2_14596, Value((R6_14593 * 0.07))), b_14597}; invoke(t11723, NM(326), SITE(7444), t11724, uint32_t(2)); }); });
(void)({ const Value t11725 = c2_14572; ({ const Value t11726[] = {a2_14596, b_14597, Value((R6_14593 * 0.07)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11725, NM(275), SITE(7445), t11726, uint32_t(5)); }); });
}
} }
(void)({ const Value t11727 = c2_14572; invoke(t11727, NM(204), SITE(7446), nullptr, uint32_t(0)); });
(void)({ const Value t11728 = al_14582; set(c2_14572, NM(30), t11728, SITE(7447)); t11728; });
}
}
(void)f875(Value((R6_14593 * 0.2)), ({ const Value t11729[] = {TX(667)}; call(T6_14579, undefined, t11729, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
}
} else {
if (truthy(steel_14587)) {
{
double R6_14598 = (num(r4_14576) * 0.64);
(void)f875(Value(R6_14598), ({ const Value t11730[] = {TX(668)}; call(T6_14579, undefined, t11730, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
(void)f875(Value((R6_14598 * 0.86)), ({ const Value t11731[] = {TX(669)}; call(T6_14579, undefined, t11731, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
if (less(sp_14584, Value(1.0), 0)) {
{
(void)({ const double t11732 = (num(al_14582) * (1.0 - num(sp_14584))); set(c2_14572, NM(30), Value(t11732), SITE(7448)); t11732; });
(void)({ const Value t11734 = ({ const Value t11733[] = {TX(395)}; call(T6_14579, undefined, t11733, uint32_t(1)); }); set(c2_14572, NM(27), t11734, SITE(7449)); t11734; });
(void)({ const Value t11735 = c2_14572; invoke(t11735, NM(119), SITE(7450), nullptr, uint32_t(0)); });
{ double e_14599 = 0.0;
for (; (e_14599 < 10.0); (e_14599 = (e_14599 + 1.0))) {
{
double t_14600 = ((({ double t11737 = e_14599; (t11737 * G.TAU13_1624); }) / 10.0) + turn8_14583); Value a2_14601 = add(x_14575, Value(((num(({ const Value t11738[] = {Value(t_14600)}; call(G.cos_1630, undefined, t11738, uint32_t(1)); })) * R6_14598) * 0.68))); Value b_14602 = add(r4_14576, Value(((num(({ const Value t11739[] = {Value(t_14600)}; call(G.sin_1629, undefined, t11739, uint32_t(1)); })) * R6_14598) * 0.68)));
(void)({ const Value t11740 = c2_14572; ({ const Value t11741[] = {add(a2_14601, Value((R6_14598 * 0.1))), b_14602}; invoke(t11740, NM(326), SITE(7451), t11741, uint32_t(2)); }); });
(void)({ const Value t11742 = c2_14572; ({ const Value t11743[] = {a2_14601, b_14602, Value((R6_14598 * 0.1)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11742, NM(275), SITE(7452), t11743, uint32_t(5)); }); });
}
} }
(void)({ const Value t11744 = c2_14572; invoke(t11744, NM(204), SITE(7453), nullptr, uint32_t(0)); });
(void)({ const Value t11745 = al_14582; set(c2_14572, NM(30), t11745, SITE(7454)); t11745; });
}
}
(void)f875(Value((R6_14598 * 0.36)), ({ const Value t11746[] = {TX(670)}; call(T6_14579, undefined, t11746, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
}
} else {
{
double R6_14603 = (num(r4_14576) * (truthy(moto2_14588) ? 0.7 : 0.68)); double n3_14604 = (truthy(moto2_14588) ? 6.0 : (less(({ const Value t11747[] = {Value(double(i32(num(get(o_14573, NM(80), SITE(7455)))) | i32(0.0))), Value(54.0)}; call(G.hash_268, undefined, t11747, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f875(Value(R6_14603), ({ const Value t11748[] = {TX(671)}; call(T6_14579, undefined, t11748, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
if (less(sp_14584, Value(0.0), 1)) {
{
(void)({ const double t11749 = (num(al_14582) * num(sp_14584)); set(c2_14572, NM(30), Value(t11749), SITE(7456)); t11749; });
(void)f875(Value(R6_14603), ({ const Value t11750[] = {TX(672)}; call(T6_14579, undefined, t11750, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
}
}
(void)({ const double t11751 = (num(al_14582) * (1.0 - num(sp_14584))); set(c2_14572, NM(30), Value(t11751), SITE(7457)); t11751; });
(void)({ const Value t11753 = ({ const Value t11752[] = {TX(673)}; call(T6_14579, undefined, t11752, uint32_t(1)); }); set(c2_14572, NM(289), t11753, SITE(7458)); t11753; });
(void)({ const double t11754 = (R6_14603 * ((n3_14604 > 6.0) ? 0.13 : 0.24)); set(c2_14572, NM(290), Value(t11754), SITE(7459)); t11754; });
(void)({ const Value t11755 = c2_14572; invoke(t11755, NM(119), SITE(7460), nullptr, uint32_t(0)); });
if (less(sp_14584, Value(1.0), 0)) {
{ double e_14605 = 0.0;
for (; (e_14605 < n3_14604); (e_14605 = (e_14605 + 1.0))) {
{
double t_14606 = ((({ double t11757 = e_14605; (t11757 * G.TAU13_1624); }) / n3_14604) + turn8_14583);
(void)({ const Value t11758 = c2_14572; ({ const Value t11759[] = {add(x_14575, Value(((num(({ const Value t11760[] = {Value(t_14606)}; call(G.cos_1630, undefined, t11760, uint32_t(1)); })) * R6_14603) * 0.15))), add(r4_14576, Value(((num(({ const Value t11761[] = {Value(t_14606)}; call(G.sin_1629, undefined, t11761, uint32_t(1)); })) * R6_14603) * 0.15)))}; invoke(t11758, NM(326), SITE(7461), t11759, uint32_t(2)); }); });
(void)({ const Value t11762 = c2_14572; ({ const Value t11763[] = {add(x_14575, Value(((num(({ const Value t11764[] = {Value(t_14606)}; call(G.cos_1630, undefined, t11764, uint32_t(1)); })) * R6_14603) * 0.92))), add(r4_14576, Value(((num(({ const Value t11765[] = {Value(t_14606)}; call(G.sin_1629, undefined, t11765, uint32_t(1)); })) * R6_14603) * 0.92)))}; invoke(t11762, NM(276), SITE(7462), t11763, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t11766 = c2_14572; invoke(t11766, NM(291), SITE(7463), nullptr, uint32_t(0)); });
(void)({ const Value t11767 = al_14582; set(c2_14572, NM(30), t11767, SITE(7464)); t11767; });
(void)({ const double t11768 = (R6_14603 * 0.11); set(c2_14572, NM(290), Value(t11768), SITE(7465)); t11768; });
(void)({ const Value t11769 = c2_14572; invoke(t11769, NM(119), SITE(7466), nullptr, uint32_t(0)); });
(void)({ const Value t11770 = c2_14572; ({ const Value t11771[] = {x_14575, r4_14576, Value((R6_14603 * 0.95)), Value(0.0), Value(G.TAU13_1624)}; invoke(t11770, NM(275), SITE(7467), t11771, uint32_t(5)); }); });
(void)({ const Value t11772 = c2_14572; invoke(t11772, NM(291), SITE(7468), nullptr, uint32_t(0)); });
(void)f875(Value((R6_14603 * 0.2)), ({ const Value t11773[] = {TX(674)}; call(T6_14579, undefined, t11773, uint32_t(1)); }), c2_14572, x_14575, r4_14576);
}
}
}
return undefined;
}
// steer 52999
Value f923(Value g_15031, Value S44_15032, Value Y_15033, Value dir_15034, double b_15035, Value dt_15036, double pull2_15037, Value a2_15038, Value two11_15039, Value trailer2_15040, Value lean6_15041) { Globals& G = *now_; if (missing(pull2_15037)) pull2_15037 = 0.0; if (missing(a2_15038)) a2_15038 = Value(0.0); if (missing(two11_15039)) two11_15039 = Value(false); if (missing(trailer2_15040)) trailer2_15040 = null; if (missing(lean6_15041)) lean6_15041 = null; 
double ds_15042 = ((num(S44_15032) - num(get(g_15031, NM(863), SITE(8357)))) * num(dir_15034)); double dy_15043 = ((num(Y_15033) - num(get(g_15031, NM(485), SITE(8358)))) * num(dir_15034));
if (!((std::fabs(ds_15042) < 8.0) && (std::fabs(dy_15043) < 1.6))) {
(void)({ const Value t12854 = global(NM(50), SITE(8359)); ({ const Value t12855[] = {g_15031, made(SHAPE(158), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two11_15039) ? ({ Value t12858 = ({ const Value t12856 = lean6_15041; truthy(t12856) ? t12856 : Value(0.0); }); (num(t12858) - std::atan((num(({ const Value t12857[] = {Value(pull2_15037), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12857, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t12854, NM(55), SITE(8360), t12855, uint32_t(2)); }); });
} else {
if (less(dt_15036, Value(0.0), 1)) {
{
if ((ds_15042 >= 0.0)) {
(void)({ const Value t12861 = ({ const Value t12859[] = {Value(({ double t12860 = ((b_15035 * std::sin(num(get(g_15031, NM(857), SITE(8361))))) + dy_15043); std::atan2(t12860, ((b_15035 * std::cos(num(get(g_15031, NM(857), SITE(8362))))) + ds_15042)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12859, uint32_t(3)); }); set(g_15031, NM(857), t12861, SITE(8363)); t12861; });
} else {
(void)({ const Value t12862 = g_15031; const Value t12864 = get(t12862, NM(857), SITE(8364)); const double t12865 = (num(t12864) * std::exp((ds_15042 / 2.0))); set(t12862, NM(857), Value(t12865), SITE(8365)); t12865; });
}
Value vy_15044 = ({ const Value t12866[] = {Value((dy_15043 / num(dt_15036))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12866, uint32_t(3)); }); Value v2_15045 = ({ Value t12868 = get(g_15031, NM(866), SITE(8366)); add(t12868, Value(({ double t12867 = (num(vy_15044) - num(get(g_15031, NM(866), SITE(8367)))); (t12867 * Jmin(1.0, (num(dt_15036) * 12.0))); }))); });
(void)({ const Value t12869 = g_15031; const Value t12871 = get(t12869, NM(867), SITE(8368)); const Value t12872 = add(t12871, Value(({ double t12875 = ({ Value t12874 = ({ const Value t12873[] = {Value(((num(v2_15045) - num(get(g_15031, NM(866), SITE(8369)))) / num(dt_15036))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12873, uint32_t(3)); }); (num(t12874) - num(get(g_15031, NM(867), SITE(8370)))); }); (t12875 * Jmin(1.0, (num(dt_15036) * 10.0))); }))); set(t12869, NM(867), t12872, SITE(8371)); t12872; });
(void)({ const Value t12876 = v2_15045; set(g_15031, NM(866), t12876, SITE(8372)); t12876; });
Value side8_15046 = ({ Value t12878 = get(g_15031, NM(867), SITE(8373)); add(t12878, ({ const Value t12877[] = {Value(pull2_15037), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12877, uint32_t(3)); })); });
if (!truthy(two11_15039)) {
(void)({ const Value t12879 = g_15031; const Value t12881 = get(t12879, NM(374), SITE(8374)); const Value t12882 = add(t12881, Value(({ double t12885 = ({ Value t12884 = ({ const Value t12883[] = {Value((num(side8_15046) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t12883, uint32_t(3)); }); (num(t12884) - num(get(g_15031, NM(374), SITE(8375)))); }); (t12885 * Jmin(1.0, (num(dt_15036) * 7.0))); }))); set(t12879, NM(374), t12882, SITE(8376)); t12882; });
} else {
if (equal(lean6_15041, null)) {
(void)f872(g_15031, (-num(({ const Value t12886[] = {Value(std::atan((num(side8_15046) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t12886, uint32_t(3)); }))), dt_15036, MISSING);
} else {
{
Value b2_15047 = ({ const Value t12888 = g_15031; Value t12887 = get(t12888, NM(683), SITE(8377)); if (!truthy(t12887)) { t12887 = made(SHAPE(135), {Value((-std::atan((num(({ const Value t12889[] = {Value(pull2_15037), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12889, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t12888, NM(683), t12887, SITE(8378)); } t12887; });
(void)f872(b2_15047, (-std::atan((num(({ const Value t12890[] = {Value(pull2_15037), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12890, uint32_t(3)); })) / 9.8))), dt_15036, 0.5);
(void)({ const Value t12892 = ({ const Value t12891[] = {add(lean6_15041, get(b2_15047, NM(374), SITE(8379))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t12891, uint32_t(3)); }); set(g_15031, NM(374), t12892, SITE(8380)); t12892; });
}
}
}
(void)({ const Value t12893 = g_15031; const Value t12895 = get(t12893, NM(865), SITE(8381)); const Value t12896 = add(t12895, Value(({ double t12900 = ({ double t12899 = ({ Value t12898 = ({ const Value t12897[] = {Value((num(a2_15038) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_264, undefined, t12897, uint32_t(3)); }); (num(t12898) * (truthy(two11_15039) ? 0.6 : 1.0)); }); (t12899 - num(get(g_15031, NM(865), SITE(8382)))); }); (t12900 * Jmin(1.0, (num(dt_15036) * 6.0))); }))); set(t12893, NM(865), t12896, SITE(8383)); t12896; });
if (truthy(trailer2_15040)) {
{
double h4_15048 = Jmax(1.0, (b_15035 * 1.8)); double L5_15049 = (num(get(trailer2_15040, NM(85), SITE(8384))) * 0.75); double y12_15050 = ((-std::sin(num(get(g_15031, NM(857), SITE(8385))))) * h4_15048); Value y02_15051 = ({ const Value t12901 = get(g_15031, NM(868), SITE(8386)); !t12901.none() ? t12901 : Value(y12_15050); }); double dh_15052 = ((dy_15043 + y12_15050) - num(y02_15051));
(void)({ const double t12902 = y12_15050; set(g_15031, NM(868), Value(t12902), SITE(8387)); t12902; });
if ((ds_15042 >= 0.0)) {
(void)({ const Value t12905 = ({ const Value t12903[] = {Value(({ double t12904 = ((L5_15049 * std::sin(num(get(g_15031, NM(864), SITE(8388))))) + dh_15052); std::atan2(t12904, ((L5_15049 * std::cos(num(get(g_15031, NM(864), SITE(8389))))) + ds_15042)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12903, uint32_t(3)); }); set(g_15031, NM(864), t12905, SITE(8390)); t12905; });
} else {
(void)({ const Value t12906 = g_15031; const Value t12908 = get(t12906, NM(864), SITE(8391)); const double t12909 = (num(t12908) * std::exp((ds_15042 / 4.0))); set(t12906, NM(864), Value(t12909), SITE(8392)); t12909; });
}
(void)({ const double t12911 = (y12_15050 - (({ double t12910 = std::sin(num(get(g_15031, NM(864), SITE(8393)))); (t12910 * num(get(trailer2_15040, NM(85), SITE(8394)))); }) / 2.0)); set(g_15031, NM(394), Value(t12911), SITE(8395)); t12911; });
}
}
}
}
}
(void)({ const Value t12912 = S44_15032; set(g_15031, NM(863), t12912, SITE(8396)); t12912; });
(void)({ const Value t12913 = Y_15033; set(g_15031, NM(485), t12913, SITE(8397)); t12913; });
return g_15031;
}
// P15 62951
Value f1268(Value q2_17123, Value mixc18_17111, Value L5_17112) { Globals& G = *now_; 
Value o_17124 = ({ const Value t19465[] = {({ const Value t19466 = L5_17112; ({ const Value t19467[] = {q2_17123}; invoke(t19466, NM(193), SITE(12360), t19467, uint32_t(1)); }); }), get(L5_17112, NM(104), SITE(12361)), Value(0.12)}; call(mixc18_17111, undefined, t19465, uint32_t(3)); });
return (less(get(L5_17112, NM(65), SITE(12363)), Value(0.01), 1) ? ({ const Value t19468[] = {o_17124, ({ const Value t19469[] = {q2_17123}; call(G.lampOn_2105, undefined, t19469, uint32_t(1)); }), Value((0.42 * num(get(L5_17112, NM(65), SITE(12362)))))}; call(mixc18_17111, undefined, t19468, uint32_t(3)); }) : o_17124);
}
Value w1268(const Call& c) { (void)c; const Value mixc18_17111 = c.fn->held_()[0]; const Value L5_17112 = c.fn->held_()[1]; return Value(f1268(c[0], mixc18_17111, L5_17112)); }
// function 63915
Value w1339(const Call& c) { (void)c;     Value y_17463 = c[0]; 
return listed({listed({Value((-19.2)), y_17463}), listed({Value((-18.65)), y_17463})});
}
// function 64859
Value w1460(const Call& c) { (void)c;     Value q2_17736 = c[0]; 
return Value(({ const bool t21987 = true; set(q2_17736, NM(1144), Value(t21987), SITE(13950)); t21987; }));
}
// function 65085
static Sleeper g1501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17820 = c.fn->held_()[0]; const Value s2_17819 = c.fn->held_()[1]; const Value S44_17818 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22483 = o_17820; ({ const Value t22484[] = {(less(s2_17819, Value(0.0), 1) ? Value((num(element(get(S44_17818, NM(545), SITE(14304)), 0.0)) - 3.0)) : add(element(get(S44_17818, NM(545), SITE(14305)), 1.0), Value(3.0))), get(S44_17818, NM(522), SITE(14306)), made(SHAPE(271), {Value(4.6)})}; invoke(t22483, NM(1136), SITE(14307), t22484, uint32_t(3)); }); })});
(void)({ const bool t22485 = true; set(o_17820, NM(1144), Value(t22485), SITE(14308)); t22485; });
co_return undefined;
}
Value w1501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65796
Value w1604(const Call& c) { (void)c;   const Value S44_18041 = c.fn->held_()[0]; const Value D11_18043 = c.fn->held_()[1];  Value a2_18059 = c[0]; Value i_18060 = c[1]; 
return ({ const Value t24244 = Value(function(w1605, "", 0, {S44_18041, i_18060, a2_18059, D11_18043}, 0)); call(t24244, undefined, nullptr, uint32_t(0)); });
}
// function 69410
static Sleeper g1885(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18851 = c[0]; 
Value g_18852 = ({ const Value t29485 = S44_18851; ({ const Value t29486[] = {TX(1122), TX(13)}; invoke(t29485, NM(1138), SITE(18917), t29486, uint32_t(2)); }); }); Value l_18853 = ({ const Value t29487[] = {S44_18851, listed({TX(1123), TX(1346), TX(53), TX(1169), TX(1372)}), Value(4.0)}; call(G.group5_2188, undefined, t29487, uint32_t(3)); });
(void)({ const Value t29488 = TX(1393); set(g_18852, NM(84), t29488, SITE(18918)); t29488; });
(void)({ const Value t29489 = l_18853; ({ const Value t29490[] = {Value(function(w1886, "", 1, {}, 2))}; invoke(t29489, NM(21), SITE(18919), t29490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29491 = S44_18851; ({ Arr* t29492 = array(2); t29492->push(({ const Value t29493 = g_18852; ({ const Value t29494[] = {add(get(S44_18851, NM(7), SITE(18920)), Value(2.4)), get(S44_18851, NM(522), SITE(18921))}; invoke(t29493, NM(1136), SITE(18922), t29494, uint32_t(2)); }); })); spread(t29492, ({ const Value t29495 = l_18853; ({ const Value t29496[] = {Value(function(w1887, "", 2, {S44_18851}, 2))}; invoke(t29495, NM(16), SITE(18923), t29496, uint32_t(1)); }); })); const Value t29492r = invoke(t29491, NM(292), SITE(18924), t29492->a, uint32_t(t29492->n)); keep(t29492); t29492r; }); })});
(void)({ const double t29497 = (-1.0); set(g_18852, NM(370), Value(t29497), SITE(18925)); t29497; });
(void)(co_await Each{({ const Value t29498 = S44_18851; ({ Arr* t29499 = array(2); t29499->push(({ const Value t29500 = g_18852; ({ const Value t29501[] = {TX(286), Value(3.0)}; invoke(t29500, NM(1140), SITE(18926), t29501, uint32_t(2)); }); })); spread(t29499, ({ const Value t29502 = l_18853; ({ const Value t29503[] = {Value(function(w1888, "", 1, {}, 2))}; invoke(t29502, NM(16), SITE(18927), t29503, uint32_t(1)); }); })); const Value t29499r = invoke(t29498, NM(292), SITE(18928), t29499->a, uint32_t(t29499->n)); keep(t29499); t29499r; }); })});
(void)(co_await Each{({ const Value t29504 = S44_18851; ({ Arr* t29505 = array(2); t29505->push(({ const Value t29506 = g_18852; ({ const Value t29507[] = {TX(635), Value(7.0)}; invoke(t29506, NM(1140), SITE(18929), t29507, uint32_t(2)); }); })); spread(t29505, ({ const Value t29508 = l_18853; ({ const Value t29509[] = {Value(function(w1889, "", 2, {}, 2))}; invoke(t29508, NM(16), SITE(18930), t29509, uint32_t(1)); }); })); const Value t29505r = invoke(t29504, NM(292), SITE(18931), t29505->a, uint32_t(t29505->n)); keep(t29505); t29505r; }); })});
(void)(co_await Each{({ const Value t29510 = S44_18851; ({ Arr* t29511 = array(2); t29511->push(({ const Value t29512 = g_18852; ({ const Value t29513[] = {TX(929), Value(3.0)}; invoke(t29512, NM(1140), SITE(18932), t29513, uint32_t(2)); }); })); spread(t29511, ({ const Value t29514 = l_18853; ({ const Value t29515[] = {Value(function(w1890, "", 1, {S44_18851}, 2))}; invoke(t29514, NM(16), SITE(18933), t29515, uint32_t(1)); }); })); const Value t29511r = invoke(t29510, NM(292), SITE(18934), t29511->a, uint32_t(t29511->n)); keep(t29511); t29511r; }); })});
(void)(co_await Each{({ const Value t29516 = S44_18851; ({ Arr* t29517 = array(2); t29517->push(({ const Value t29518 = g_18852; ({ const Value t29519[] = {Value(1.0)}; invoke(t29518, NM(143), SITE(18935), t29519, uint32_t(1)); }); })); spread(t29517, ({ const Value t29520 = l_18853; ({ const Value t29521[] = {Value(function(w1891, "", 1, {}, 2))}; invoke(t29520, NM(16), SITE(18936), t29521, uint32_t(1)); }); })); const Value t29517r = invoke(t29516, NM(292), SITE(18937), t29517->a, uint32_t(t29517->n)); keep(t29517); t29517r; }); })});
co_return undefined;
}
Value w1885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 72118
Value f1943(Value c2_19138, Value name_19139, Value x_19140, Value y_19141, Value m0_19142, Value o_19143) { Globals& G = *now_; if (missing(o_19143)) o_19143 = Value(object()); 
Value q2_19144 = ({ const Value t30274[] = {element(G.WILD3_2254, name_19139)}; call(G.ready3_2255, undefined, t30274, uint32_t(1)); }); Value k_19145 = ({ const Value t30275 = get(o_19143, NM(152), SITE(19567)); truthy(t30275) ? t30275 : Value(1.0); }); double m3_19146 = (num(m0_19142) * num(k_19145)); Value C7_19147 = get(o_19143, NM(1209), SITE(19568)); double w_19148 = (num(({ const Value t30276 = get(o_19143, NM(4), SITE(19569)); truthy(t30276) ? t30276 : Value(0.8); })) / m3_19146); bool big4_19149 = (m3_19146 > 4.4); Value wag_19150 = ({ const Value t30277 = get(o_19143, NM(999), SITE(19570)); truthy(t30277) ? t30277 : Value(0.0); }); bool moving_19151 = (({ Value t30278 = get(o_19143, NM(784), SITE(19571)); !equal(t30278, ({ 0.0; undefined; })); }) && !truthy(get(q2_19144, NM(757), SITE(19572)))); Value run9_19152 = ({ const bool t30279 = moving_19151; !t30279 ? Value(t30279) : get(o_19143, NM(563), SITE(19573)); }); Value gait_19153 = (less(get(o_19143, NM(1211), SITE(19576)), Value(0.02), 1) ? TX(1793) : (truthy(run9_19152) ? ({ const Value t30280 = get(q2_19144, NM(563), SITE(19574)); truthy(t30280) ? t30280 : TX(913); }) : ({ const Value t30281 = get(q2_19144, NM(1210), SITE(19575)); truthy(t30281) ? t30281 : TX(638); }))); double S44_19154 = (num(({ Value t30282 = get(q2_19144, NM(1212), SITE(19577)); element(t30282, (truthy(run9_19152) ? 1.0 : 0.0)); })) * num(k_19145)); double ph_19155 = (moving_19151 ? (num(get(o_19143, NM(784), SITE(19578))) / S44_19154) : 0.0); Value duty_19156 = element(G.DUTY_2250, gait_19153); double bob_19157 = (moving_19151 ? (truthy(run9_19152) ? ({ double t30283 = (num(get(q2_19144, NM(227), SITE(19579))) * 0.035); (t30283 * std::sin(((ph_19155 * G.TAU22_2246) * 1.0))); }) : ({ double t30284 = (num(get(q2_19144, NM(227), SITE(19580))) * 0.008); (t30284 * std::sin(((ph_19155 * G.TAU22_2246) * 2.0))); })) : 0.0); Value lift6_19158 = ({ const Value t30285 = get(o_19143, NM(1211), SITE(19581)); truthy(t30285) ? t30285 : Value(0.0); });
(void)({ const Value t30286 = c2_19138; invoke(t30286, NM(35), SITE(19582), nullptr, uint32_t(0)); });
(void)({ const Value t30287 = c2_19138; ({ const Value t30288[] = {x_19140, y_19141}; invoke(t30287, NM(187), SITE(19583), t30288, uint32_t(2)); }); });
if (truthy(get(o_19143, NM(380), SITE(19584)))) {
(void)({ const Value t30289 = c2_19138; ({ const Value t30290[] = {Value((-num(get(o_19143, NM(380), SITE(19585)))))}; invoke(t30289, NM(279), SITE(19586), t30290, uint32_t(1)); }); });
}
(void)({ const Value t30291 = c2_19138; ({ const Value t30292[] = {Value((num(({ const Value t30293 = get(o_19143, NM(370), SITE(19587)); truthy(t30293) ? t30293 : Value(1.0); })) * m3_19146)), Value((-m3_19146))}; invoke(t30291, NM(188), SITE(19588), t30292, uint32_t(2)); }); });
(void)({ const Value t30295 = ({ const Value t30294 = TX(225); set(c2_19138, NM(325), t30294, SITE(19589)); t30294; }); set(c2_19138, NM(303), t30295, SITE(19590)); t30295; });
Value al_19159 = get(c2_19138, NM(30), SITE(19591));
Value legs_19160 = Value(array());
if (truthy(get(q2_19144, NM(258), SITE(19592)))) {
(void)({ const Value t30296 = get(q2_19144, NM(258), SITE(19593)); ({ const Value t30297[] = {Value(function(w1944, "", 2, {q2_19144, Value(ph_19155), Value(S44_19154), k_19145, duty_19156, Value(moving_19151), run9_19152, legs_19160, gait_19153, lift6_19158}, 2))}; invoke(t30296, NM(21), SITE(19594), t30297, uint32_t(1)); }); });
}

if (truthy(lift6_19158)) {
(void)({ const Value t30298 = c2_19138; ({ const Value t30299[] = {Value(0.0), Value((num(lift6_19158) / num(k_19145)))}; invoke(t30298, NM(187), SITE(19595), t30299, uint32_t(2)); }); });
}
if (truthy(({ const Value t30301 = ({ const Value t30300 = run9_19152; !truthy(t30300) ? t30300 : Value(!truthy(get(q2_19144, NM(1213), SITE(19596)))); }); !truthy(t30301) ? t30301 : Value(equal(gait_19153, TX(913))); }))) {
(void)({ const Value t30302 = c2_19138; ({ const Value t30303[] = {Value((0.07 * std::sin(((ph_19155 * G.TAU22_2246) + 1.0))))}; invoke(t30302, NM(279), SITE(19597), t30303, uint32_t(1)); }); });
}

double turn8_19163 = (truthy(get(q2_19144, NM(124), SITE(19601))) ? ({ double t30311 = ({ double t30309 = ({ double t30306 = (-num(({ const Value t30304 = get(o_19143, NM(1006), SITE(19598)); truthy(t30304) ? t30304 : Value(0.0); }))); (t30306 * num(({ const Value t30305 = get(q2_19144, NM(1006), SITE(19599)); truthy(t30305) ? t30305 : Value(0.0); }))); }); (t30309 + (moving_19151 ? ({ double t30308 = ({ double t30307 = std::sin((((ph_19155 * G.TAU22_2246) * 2.0) + 1.0)); (t30307 * (equal(name_19139, TX(1794)) ? 0.035 : 0.025)); }); (t30308 * (truthy(run9_19152) ? 2.0 : 1.0)); }) : 0.0)); }); (t30311 - (truthy(({ const Value t30310 = run9_19152; !truthy(t30310) ? t30310 : Value(!truthy(get(q2_19144, NM(248), SITE(19600)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_19165 = (std::sin((num(wag_19150) * 1.3)) * 0.5);




if (truthy(({ const bool t30312 = big4_19149; !t30312 ? Value(t30312) : get(C7_19147, NM(49), SITE(19602)); }))) {
{
(void)({ const Value t30313 = get(C7_19147, NM(49), SITE(19603)); set(c2_19138, NM(289), t30313, SITE(19604)); t30313; });
double W9_19224 = (w_19148 * 1.5);
(void)({ const double t30314 = (num(al_19159) * 0.75); set(c2_19138, NM(30), Value(t30314), SITE(19605)); t30314; });
for (Walk t30315(legs_19160); t30315.next();) { const Value t30316 = listOf(t30315.now()); Value l_19225 = element(t30316, 1.0);
{
(void)f1945(l_19225, c2_19138);
(void)({ const double t30317 = W9_19224; set(c2_19138, NM(290), Value(t30317), SITE(19606)); t30317; });
(void)({ const Value t30318 = c2_19138; invoke(t30318, NM(291), SITE(19607), nullptr, uint32_t(0)); });
}
}
(void)f1951(W9_19224, q2_19144, c2_19138, swing3_19165, run9_19152, moving_19151, o_19143);
(void)f1946(Value(function(w1953, "", 0, {Value(W9_19224), c2_19138, q2_19144}, 2)), c2_19138, bob_19157);
if (truthy(get(q2_19144, NM(248), SITE(19608)))) {
(void)f1947(Value(function(w1954, "", 0, {q2_19144, Value(W9_19224), o_19143, c2_19138}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
} else {
if (truthy(get(q2_19144, NM(140), SITE(19609)))) {
(void)f1947(Value(function(w1955, "", 0, {Value(W9_19224), c2_19138, q2_19144, o_19143, wag_19150, Value(moving_19151), Value(ph_19155)}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
}
}
(void)({ const Value t30319 = al_19159; set(c2_19138, NM(30), t30319, SITE(19610)); t30319; });
}
}

(void)({ const Value t30320 = get(C7_19147, NM(239), SITE(19611)); set(c2_19138, NM(289), t30320, SITE(19612)); t30320; });
for (Walk t30321(legs_19160); t30321.next();) { const Value t30322 = listOf(t30321.now()); Value i_19232 = element(t30322, 0.0); Value l_19233 = element(t30322, 1.0);
if (!truthy(double(i32(num(i_19232)) & i32(1.0)))) {
(void)f1956(i_19232, l_19233, true, q2_19144, C7_19147, c2_19138, big4_19149);
}
}
(void)({ const Value t30324 = (truthy(({ const Value t30323 = get(q2_19144, NM(174), SITE(19615)); !truthy(t30323) ? t30323 : Value(less(element(get(q2_19144, NM(174), SITE(19616)), 5.0), Value(0.08), 1)); })) ? get(C7_19147, NM(473), SITE(19613)) : get(C7_19147, NM(116), SITE(19614))); set(c2_19138, NM(289), t30324, SITE(19617)); t30324; });
(void)f1951(0.0, q2_19144, c2_19138, swing3_19165, run9_19152, moving_19151, o_19143);
if (truthy(({ const Value t30326 = ({ const Value t30325 = get(q2_19144, NM(174), SITE(19618)); !truthy(t30325) ? t30325 : element(get(q2_19144, NM(174), SITE(19619)), 5.0); }); !truthy(t30326) ? t30326 : Value(!truthy(run9_19152)); }))) {
{
const Value t30327 = listOf(get(q2_19144, NM(174), SITE(19620))); Value X_19234 = element(t30327, 0.0); Value Y_19235 = element(t30327, 1.0); Value dx_19236 = element(t30327, 2.0); Value dy_19237 = element(t30327, 3.0); Value T6_19238 = element(t30327, 5.0);
(void)({ const Value t30328 = get(C7_19147, NM(473), SITE(19621)); set(c2_19138, NM(289), t30328, SITE(19622)); t30328; });
(void)({ const Value t30329 = T6_19238; set(c2_19138, NM(290), t30329, SITE(19623)); t30329; });
(void)({ const Value t30330 = c2_19138; invoke(t30330, NM(119), SITE(19624), nullptr, uint32_t(0)); });
Value ex_19239 = add(add(X_19234, dx_19236), Value(((swing3_19165 * 0.16) * std::fabs(num(dy_19237))))); Value up6_19240 = ({ const Value t30331 = get(q2_19144, NM(145), SITE(19625)); !truthy(t30331) ? t30331 : Value(moving_19151); });
if (truthy(up6_19240)) {
{
(void)({ const Value t30332 = c2_19138; ({ const Value t30333[] = {add(X_19234, element(get(q2_19144, NM(145), SITE(19626)), 0.0)), add(Y_19235, element(get(q2_19144, NM(145), SITE(19627)), 1.0))}; invoke(t30332, NM(326), SITE(19628), t30333, uint32_t(2)); }); });
(void)({ const Value t30334 = c2_19138; ({ const Value t30335[] = {add(add(X_19234, element(get(q2_19144, NM(145), SITE(19629)), 0.0)), Value(0.02)), add(add(Y_19235, element(get(q2_19144, NM(145), SITE(19630)), 1.0)), Value(0.06))}; invoke(t30334, NM(276), SITE(19631), t30335, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30336 = c2_19138; ({ const Value t30337[] = {ex_19239, add(Y_19235, Value((num(dy_19237) * 0.82)))}; invoke(t30336, NM(326), SITE(19632), t30337, uint32_t(2)); }); });
(void)({ const Value t30338 = c2_19138; ({ const Value t30339[] = {ex_19239, add(Y_19235, dy_19237)}; invoke(t30338, NM(276), SITE(19633), t30339, uint32_t(2)); }); });
}
}
(void)({ const Value t30340 = c2_19138; invoke(t30340, NM(291), SITE(19634), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_19144, NM(248), SITE(19635)))) {
(void)f1947(Value(function(w1958, "", 0, {C7_19147, c2_19138, q2_19144, o_19143}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
}
(void)f1946(Value(function(w1959, "", 0, {C7_19147, c2_19138, q2_19144}, 2)), c2_19138, bob_19157);
for (Walk t30341(legs_19160); t30341.next();) { const Value t30342 = listOf(t30341.now()); Value i_19247 = element(t30342, 0.0); Value l_19248 = element(t30342, 1.0);
if (truthy(double(i32(num(i_19247)) & i32(1.0)))) {
(void)f1956(i_19247, l_19248, false, q2_19144, C7_19147, c2_19138, big4_19149);
}
}
(void)f1946(Value(function(w1960, "", 0, {q2_19144, C7_19147, c2_19138, o_19143, Value(big4_19149), name_19139}, 2)), c2_19138, bob_19157);
if (truthy(get(q2_19144, NM(248), SITE(19636)))) {
(void)f1947(Value(function(w1961, "", 0, {c2_19138, C7_19147, q2_19144, o_19143}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
} else {
if (truthy(get(q2_19144, NM(140), SITE(19637)))) {
(void)f1947(Value(function(w1962, "", 0, {q2_19144, o_19143, Value(big4_19149), c2_19138, name_19139, C7_19147, Value(m3_19146), al_19159, Value(w_19148), wag_19150, Value(turn8_19163), Value(moving_19151), Value(ph_19155)}, 2)), c2_19138, q2_19144, turn8_19163, bob_19157);
}
}
if (truthy(({ const Value t30343 = get(q2_19144, NM(270), SITE(19638)); !truthy(t30343) ? t30343 : Value(big4_19149); }))) {
{
(void)({ const Value t30344 = get(C7_19147, NM(239), SITE(19639)); set(c2_19138, NM(289), t30344, SITE(19640)); t30344; });
(void)({ const double t30345 = (num(get(q2_19144, NM(227), SITE(19641))) * 0.1); set(c2_19138, NM(290), Value(t30345), SITE(19642)); t30345; });
(void)({ const Value t30346 = c2_19138; ({ const Value t30347[] = {get(q2_19144, NM(270), SITE(19643))}; invoke(t30346, NM(291), SITE(19644), t30347, uint32_t(1)); }); });
}
}
(void)({ const Value t30348 = c2_19138; invoke(t30348, NM(40), SITE(19645), nullptr, uint32_t(0)); });
return undefined;
}
// f3 73689
Value w1986(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_19650 = c.fn->held_()[0]; const Value t1_19651 = c.fn->held_()[1]; const double W9_19634 = num(c.fn->held_()[2]); const Value size2_19653 = c.fn->held_()[3]; const Value q2_19649 = c.fn->held_()[4]; const Value wide4_19652 = c.fn->held_()[5]; const Value seed2_19630 = c.fn->held_()[6]; const Value ends4_19654 = c.fn->held_()[7]; const Value p_19632 = c.fn->held_()[8];  Value x_19655 = c[0]; Value y_19656 = c[1]; 
double t_19657 = Jmax(0.02, num(({ const Value t31372[] = {t0_19650, t1_19651, y_19656}; call(G.mix3_265, undefined, t31372, uint32_t(3)); }))); double Z7_19658 = (1.0 / t_19657); double u_19659 = (((num(x_19655) / W9_19634) * 2.0) - 1.0); Value lod_19660 = ({ const Value t31373[] = {Value((t_19657 * num(size2_19653))), Value(0.05), Value(0.2)}; call(G.ease_267, undefined, t31373, uint32_t(3)); });
(void)({ const Value t31374[] = {Value((((u_19659 * num(wide4_19652)) * Z7_19658) * num(size2_19653))), Value((Z7_19658 * num(size2_19653))), lod_19660}; call(q2_19649, undefined, t31374, uint32_t(3)); });
double U2_19661 = std::fabs(u_19659); double e_19662 = ({ double t31388 = ({ double t31385 = (1.0 - num(({ const Value t31375[] = {Value(({ double t31382 = (U2_19661 + (0.22 * num(({ const Value t31376[] = {Value(({ double t31377 = (num(x_19655) * 0.16); (t31377 + (num(seed2_19630) * 0.137)); })), Value(((num(y_19656) * 0.22) + 0.5))}; call(G.fb_2288, undefined, t31376, uint32_t(2)); })))); (t31382 + ((U2_19661 > 0.3) ? ({ double t31381 = (0.34 * num(({ const Value t31378[] = {Value(U2_19661), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31378, uint32_t(3)); }))); (t31381 * num(({ const Value t31379[] = {Value(({ double t31380 = (num(x_19655) * 0.5); (t31380 + (num(seed2_19630) * 0.071)); })), Value(((num(y_19656) * 2.6) + (0.4 * u_19659)))}; call(G.fb_2288, undefined, t31379, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_19654) * 3.0))), Value(0.97)}; call(G.ease_267, undefined, t31375, uint32_t(3)); }))); (t31385 * num(({ const Value t31383[] = {y_19656, Value((-0.02)), ({ const Value t31384 = get(p_19632, NM(433), SITE(20267)); !t31384.none() ? t31384 : Value(0.22); })}; call(G.ease_267, undefined, t31383, uint32_t(3)); }))); }); (t31388 * (1.0 - num(({ const Value t31386[] = {y_19656, ({ const Value t31387 = get(p_19632, NM(227), SITE(20268)); !t31387.none() ? t31387 : Value(0.86); }), Value(1.02)}; call(G.ease_267, undefined, t31386, uint32_t(3)); })))); });
(void)(G.A_2290 = Value((num(({ const Value t31389[] = {Value(({ double t31390 = (num(G.A_2290) * ((1.25 * e_19662) - (0.25 * (1.0 - e_19662)))); (t31390 - ((0.35 * (1.0 - e_19662)) * (1.0 - num(G.A_2290)))); }))}; call(G.clamp4_264, undefined, t31389, uint32_t(1)); })) * Jmin(1.0, (e_19662 * 4.0)))));
return undefined;
}
// function 74845
Value w2010(const Call& c) { (void)c;   const Value X_20131 = c.fn->held_()[0]; const Value gap3_20098 = c.fn->held_()[1]; const double m3_20097 = num(c.fn->held_()[2]);  Value q2_20133 = c[0]; 
return Value(({ double t32363 = (num(X_20131) - num(get(q2_20133, NM(481), SITE(20899)))); (t32363 < ((num(gap3_20098) * m3_20097) * 0.55)); }));
}
// function 80229
Value w2162(const Call& c) { (void)c;   const Value z_21282 = c.fn->held_()[0]; const Value w_21283 = c.fn->held_()[1]; const Value noise4_21255 = c.fn->held_()[2]; const Value sd_21259 = c.fn->held_()[3];  Value X_21286 = c[0]; 
return ({ Value t34435 = add(z_21282, w_21283); add(t34435, Value((0.16 * num(({ const Value t34434[] = {sd_21259, Value((1750.0 + double(i32(num(z_21282)) | i32(0.0)))), Value((num(X_21286) / 19.0))}; call(noise4_21255, undefined, t34434, uint32_t(3)); }))))); });
}
// function 80234
Value w2163(const Call& c) { (void)c;   const Value z_21287 = c.fn->held_()[0]; const Value noise4_21255 = c.fn->held_()[1]; const Value sd_21259 = c.fn->held_()[2];  Value X_21288 = c[0]; 
return Value(({ double t34437 = (num(z_21287) - 0.2); (t34437 - (0.1 * num(({ const Value t34436[] = {sd_21259, Value((1754.0 + double(i32(num(z_21287)) | i32(0.0)))), Value((num(X_21288) / 5.0))}; call(noise4_21255, undefined, t34436, uint32_t(3)); })))); }));
}
// max13 80337
double f2177(Value k_21410, Value M7_21319, Value Q6_21318) { 
double n3_21411 = 0.0;
{ double i_21412 = 0.0;
for (; less(Value(i_21412), M7_21319, 2); (void)(i_21412 = (i_21412 + 8.0))) {
(void)(n3_21411 = ({ double t34619 = n3_21411; Jmax(t34619, num(element(element(Q6_21318, i_21412), k_21410))); }));
} }
return std::ceil((n3_21411 - 0.02));
}
// mistOf 81360
Value f2265(Value K2_21999) { Globals& G = *now_; 
const Value t35693 = K2_21999; needObject(t35693); Value L5_22000 = get(t35693, NM(207), SITE(22709)); Value here3_22001 = get(t35693, NM(504), SITE(22710)); Value world_22002 = get(t35693, NM(515), SITE(22711)); Value st6_22003 = get(t35693, NM(268), SITE(22712)); double die2_22004 = ((num(({ const Value t35694[] = {get(world_22002, NM(516), SITE(22713)), Value(887.0), Value(((num(get(st6_22003, NM(174), SITE(22714))) / 24.0) + 0.3))}; call(G.noise_269, undefined, t35694, uint32_t(3)); })) * 0.5) + 0.5); double still13_22005 = (1.0 - num(({ const Value t35695[] = {Value(std::fabs(num(({ const Value t35696 = get(here3_22001, NM(505), SITE(22715)); truthy(t35696) ? t35696 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t35695, uint32_t(3)); }))); double dawn_22006 = ({ Value t35699 = ({ const Value t35697[] = {get(L5_22000, NM(547), SITE(22716)), Value((-12.0)), Value((-3.0))}; call(G.ease_267, undefined, t35697, uint32_t(3)); }); (num(t35699) * (1.0 - num(({ const Value t35698[] = {get(L5_22000, NM(547), SITE(22717)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t35698, uint32_t(3)); })))); });
return ({ const Value t35700[] = {Value(({ double t35711 = ({ double t35709 = ({ double t35707 = ({ double t35705 = (({ double t35704 = (dawn_22006 * num(({ const Value t35701[] = {Value(0.2), Value(1.0), ({ const Value t35702[] = {Value((-num(get(L5_22000, NM(295), SITE(22718))))), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t35702, uint32_t(3)); })}; call(G.mix3_265, undefined, t35701, uint32_t(3)); }))); (t35704 * (1.0 - (0.7 * num(({ const Value t35703[] = {get(here3_22001, NM(551), SITE(22719)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t35703, uint32_t(3)); }))))); }) * still13_22005); (t35705 * (1.0 - num(get(here3_22001, NM(542), SITE(22720))))); }); (t35707 * (1.0 - num(({ const Value t35706 = get(here3_22001, NM(564), SITE(22721)); truthy(t35706) ? t35706 : Value(0.0); })))); }); (t35709 * num(({ const Value t35708[] = {Value((die2_22004 + (0.35 * num(get(here3_22001, NM(729), SITE(22722)))))), Value(0.12), Value(0.62)}; call(G.ease_267, undefined, t35708, uint32_t(3)); }))); }); (t35711 * (truthy(get(({ Value t35710 = get(K2_21999, NM(619), SITE(22723)); element(t35710, get(here3_22001, NM(623), SITE(22724))); }), NM(719), SITE(22725))) ? 0.1 : 1.0)); }))}; call(G.clamp4_264, undefined, t35700, uint32_t(1)); });
}
// at_z 83841
Value f2361(Value q2_23157, Value FRONT5_22329) { Globals& G = *now_; 
return ({ const Value t38836 = element(G.Z3_2648, q2_23157); !t38836.none() ? t38836 : ({ Value t38835 = listed({FRONT5_22329, Value((num(FRONT5_22329) * 0.6)), Value((num(FRONT5_22329) * 0.25))}); element(t38835, (num(q2_23157) - num(lengthOf(G.Z3_2648, SITE(24719))))); }); });
}
// function 83856
Value w2365(const Call& c) { (void)c;   const Value FRONT5_22329 = c.fn->held_()[0]; const double mid6_23165 = num(c.fn->held_()[1]); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23163 = c.fn->held_()[3]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22181 = c.fn->held_()[6]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_23194 = c[0]; 
return (truthy(({ const bool t38947 = less(q2_23194, Value(0.0), 3); !t38947 ? Value(t38947) : f2361(q2_23194, FRONT5_22329); })) ? f2364(q2_23194, mid6_23165, land3_22197, b_23163, PX_22215, PY_22216, world_22181, FRONT5_22329, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209) : null);
}
// stones 85739
Value f2494(Value g_24134, Value zf_24135, Box* X0_22315, Box* X1_22316, Box* f3_22200, Box* dz_22192, Box* smear_22281, Box* PX_22215, Box* PY_22216, Value world_22181, Box* c2_22179, Box* along4_22411, Box* L5_22237, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double a2_24136 = ({ Value t41554 = get(g_24134, NM(60), SITE(26325)); Jmax(num(t41554), (num(X0_22315->v) - 6.0)); }); double b_24137 = ({ Value t41555 = get(g_24134, NM(129), SITE(26326)); Jmin(num(t41555), num(add(X1_22316->v, Value(6.0)))); });
if ((b_24137 <= a2_24136)) {
return undefined;
}
double m3_24138 = (num(f3_22200->v) / num(add(({ const Value t41556[] = {Value(((a2_24136 + b_24137) / 2.0))}; call(zf_24135, undefined, t41556, uint32_t(1)); }), dz_22192->v))); double fade2_24139 = (1.0 - (0.7 * num(({ const Value t41557[] = {Value(((num(smear_22281->v) * m3_24138) / 16.0))}; call(G.clamp4_264, undefined, t41557, uint32_t(1)); })))); bool wall6_24140 = equal(get(g_24134, NM(83), SITE(26327)), Value(1.0));
(void)({ const Value t41558 = c2_22179->v; invoke(t41558, NM(119), SITE(26328), nullptr, uint32_t(0)); });
if (wall6_24140) {
{
Value XS_24145 = f2476(Value(a2_24136), Value(b_24137), Value(3.0));
(void)({ const Value t41559 = XS_24145; ({ const Value t41560[] = {Value(function(w2497, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), zf_24135, Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), g_24134, Value(m3_24138)}, 2))}; invoke(t41559, NM(21), SITE(26329), t41560, uint32_t(1)); }); });
{ double i_24150 = (num(lengthOf(XS_24145, SITE(26330))) - 1.0);
for (; (i_24150 >= 0.0); (i_24150 = (i_24150 - 1.0))) {
(void)({ const Value t41562 = c2_22179->v; ({ Arr* t41563 = array(1); spread(t41563, f2495(element(XS_24145, i_24150), PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t41563r = invoke(t41562, NM(276), SITE(26331), t41563->a, uint32_t(t41563->n)); keep(t41563); t41563r; }); });
} }
(void)({ const Value t41564 = c2_22179->v; invoke(t41564, NM(277), SITE(26332), nullptr, uint32_t(0)); });
}
} else {
{ double X_24151 = (std::ceil(((a2_24136 + 0.9) / 5.0)) * 5.0);
for (; (X_24151 < (b_24137 - 0.9)); (void)(X_24151 = (X_24151 + 5.0))) {
{
const Value t41566 = listOf(f2495(Value(X_24151), PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x_24152 = element(t41566, 0.0); Value y_24153 = element(t41566, 1.0); double W9_24154 = ((1.7 * m3_24138) + ((num(smear_22281->v) * m3_24138) * 0.5));
(void)({ const Value t41567 = c2_22179->v; ({ const Value t41568[] = {x_24152, Value((num(y_24153) - (0.55 * m3_24138))), Value(W9_24154), Value(((0.55 * m3_24138) + 1.0))}; invoke(t41567, NM(120), SITE(26333), t41568, uint32_t(4)); }); });
}
} }
}
(void)({ Value t41573 = c2_22179->v; ({ const Value t41572 = ({ const Value t41569[] = {({ const Value t41570 = L5_22237->v; ({ const Value t41571[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41570, NM(193), SITE(26334), t41571, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t41569, uint32_t(1)); }); set(t41573, NM(27), t41572, SITE(26335)); t41572; }); });
(void)({ const Value t41574 = c2_22179->v; invoke(t41574, NM(204), SITE(26336), nullptr, uint32_t(0)); });
(void)({ Value t41580 = c2_22179->v; ({ const Value t41579 = ({ const Value t41575[] = {({ const Value t41576[] = {({ const Value t41577 = L5_22237->v; ({ const Value t41578[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41577, NM(193), SITE(26337), t41578, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.42)}; call(G.mixc3_2579, undefined, t41576, uint32_t(3)); }), Value(0.6)}; call(G.css2_2578, undefined, t41575, uint32_t(2)); }); set(t41580, NM(289), t41579, SITE(26338)); t41579; }); });
(void)({ const double t41581 = 0.9; set(c2_22179->v, NM(290), Value(t41581), SITE(26339)); t41581; });
(void)({ const Value t41582 = c2_22179->v; invoke(t41582, NM(291), SITE(26340), nullptr, uint32_t(0)); });
if ((wall6_24140 && (fade2_24139 > 0.35))) {
{
(void)({ const Value t41583 = c2_22179->v; invoke(t41583, NM(119), SITE(26341), nullptr, uint32_t(0)); });
{ double X_24155 = (std::ceil((a2_24136 / 1.1)) * 1.1);
for (; (X_24155 < b_24137); (void)(X_24155 = (X_24155 + 1.1))) {
{
double j_24156 = Jround((X_24155 / 1.1)); const Value t41585 = listOf(f2495(Value(X_24155), PX_22215, zf_24135, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); Value x_24157 = element(t41585, 0.0); Value y_24158 = element(t41585, 1.0); double h5_24159 = (f2496(Value(X_24155), g_24134, m3_24138) / 0.78); double u_24160 = (truthy(double(i32(j_24156) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t41586 = c2_22179->v; ({ const Value t41587[] = {x_24157, Value((num(y_24158) - (u_24160 * h5_24159)))}; invoke(t41586, NM(326), SITE(26342), t41587, uint32_t(2)); }); });
(void)({ const Value t41588 = c2_22179->v; ({ const Value t41589[] = {x_24157, Value((num(y_24158) - (Jmin(0.78, (u_24160 + 0.38)) * h5_24159)))}; invoke(t41588, NM(276), SITE(26343), t41589, uint32_t(2)); }); });
}
} }
(void)({ const Value t41590 = f2476(Value(a2_24136), Value(b_24137), Value(3.0)); ({ const Value t41591[] = {Value(function(w2498, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), zf_24135, Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), g_24134, Value(m3_24138)}, 2))}; invoke(t41590, NM(21), SITE(26344), t41591, uint32_t(1)); }); });
(void)({ Value t41596 = c2_22179->v; ({ const Value t41595 = ({ const Value t41592[] = {({ const Value t41593 = L5_22237->v; ({ const Value t41594[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t41593, NM(193), SITE(26345), t41594, uint32_t(1)); }); }), Value((0.8 * fade2_24139))}; call(G.css2_2578, undefined, t41592, uint32_t(2)); }); set(t41596, NM(289), t41595, SITE(26346)); t41595; }); });
(void)({ const double t41597 = 0.7; set(c2_22179->v, NM(290), Value(t41597), SITE(26347)); t41597; });
(void)({ const Value t41598 = c2_22179->v; invoke(t41598, NM(291), SITE(26348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strip6 85782
Value f2501(double d0_24176, double d1_24177, double a2_24178, Box* c2_22179, double z0_24166, Value z1_24167, Box* frost_22270, Value col_24169, Value q2_24165, Value world_22181, Box* land3_22197, Box* PX_22215, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
(void)({ const Value t41627 = c2_22179->v; invoke(t41627, NM(119), SITE(26359), nullptr, uint32_t(0)); });
{ double i_24179 = 0.0;
for (; (i_24179 <= 8.0); (i_24179 = (i_24179 + 1.0))) {
(void)({ const Value t41629 = c2_22179->v; const Value t41630 = element(t41629, (truthy(i_24179) ? TX(257) : TX(258))); ({ Arr* t41631 = array(1); spread(t41631, f2500(({ const Value t41632[] = {Value(z0_24166), z1_24167, Value((i_24179 / 8.0))}; call(G.mix3_265, undefined, t41632, uint32_t(3)); }), d0_24176, z0_24166, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t41631r = call(t41630, t41629, t41631->a, uint32_t(t41631->n)); keep(t41631); t41631r; }); });
} }
{ double i_24180 = 8.0;
for (; (i_24180 >= 0.0); (i_24180 = (i_24180 - 1.0))) {
(void)({ const Value t41634 = c2_22179->v; ({ Arr* t41635 = array(1); spread(t41635, f2500(({ const Value t41636[] = {Value(z0_24166), z1_24167, Value((i_24180 / 8.0))}; call(G.mix3_265, undefined, t41636, uint32_t(3)); }), d1_24177, z0_24166, q2_24165, world_22181, land3_22197, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t41635r = invoke(t41634, NM(276), SITE(26360), t41635->a, uint32_t(t41635->n)); keep(t41635); t41635r; }); });
} }
(void)({ const Value t41637 = c2_22179->v; invoke(t41637, NM(277), SITE(26361), nullptr, uint32_t(0)); });
(void)({ Value t41640 = c2_22179->v; ({ const Value t41639 = ({ const Value t41638[] = {f2607(col_24169, Value(0.7), snowy7_22269, white2_22231), Value(a2_24178)}; call(G.css2_2578, undefined, t41638, uint32_t(2)); }); set(t41640, NM(27), t41639, SITE(26362)); t41639; }); });
(void)({ const Value t41641 = c2_22179->v; invoke(t41641, NM(204), SITE(26363), nullptr, uint32_t(0)); });
return undefined;
}
// function 86728
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24731 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G23_24628 = num(c.fn->held_()[1]);  Value i_24738 = c[0]; 
return Value(({ double t43216 = std::fabs(({ double t43215 = (num(add(j_24731->v, Value(0.5))) * G23_24628); (t43215 - num(get(i_24738, NM(103), SITE(27316)))); })); less(Value(t43216), add(get(G.STOP_1423, NM(123), SITE(27317)), Value(G23_24628)), 0); }));
}
// part3 82281
Value f2595(Value q2_24821, Box* RG_22193, Box* ra_22232, Box* rt_22234, Box* rb_22233) { 
return ({ double t43267 = (truthy(element(element(RG_22193->v, ra_22232->v), q2_24821)) ? (1.0 - num(rt_22234->v)) : 0.0); add(Value(t43267), (truthy(element(element(RG_22193->v, rb_22233->v), q2_24821)) ? rt_22234->v : Value(0.0))); });
}
// clearOf 82868
bool f2648(Value X_24999, Value r4_25000, Box* near14_22331) { 
for (Walk t43555(near14_22331->v); t43555.next();) { Value i_25001 = t43555.now();
if (((({ Value t43557 = get(i_25001, NM(101), SITE(27520)); !equal(t43557, ({ 0.0; undefined; })); }) && !equal(get(i_25001, NM(83), SITE(27521)), TX(486))) ? (less(X_24999, Value((num(get(i_25001, NM(103), SITE(27512))) - num(r4_25000))), 1) && less(X_24999, add(get(i_25001, NM(101), SITE(27513)), r4_25000), 0)) : (((!equal(get(i_25001, NM(83), SITE(27514)), TX(486)) && !equal(get(i_25001, NM(83), SITE(27515)), TX(587))) || less(Value(std::fabs((num(X_24999) - num(get(i_25001, NM(103), SITE(27516)))))), r4_25000, 0)) && ({ double t43556 = std::fabs((num(X_24999) - num(get(i_25001, NM(103), SITE(27517))))); less(Value(t43556), ((equal(get(i_25001, NM(83), SITE(27518)), TX(54)) || equal(get(i_25001, NM(83), SITE(27519)), TX(55))) ? Value(90.0) : r4_25000), 0); })))) {
return false;
}
}
return true;
}
Value w2648(const Call& c) { (void)c; Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2648(c[0], c[1], near14_22331)); }
// full 88722
Value f2769(double X_25638, Value items_25610) { 
return ({ const Value t44581 = items_25610; ({ const Value t44582[] = {Value(function(w2770, "", 1, {Value(X_25638)}, 2))}; invoke(t44581, NM(73), SITE(28286), t44582, uint32_t(1)); }); });
}
// googie 90590
Value f2824(Value K2_25970, Value P15_25971, double a2_25972, Value o_25973) { Globals& G = *now_; 
const Value t45199 = K2_25970; needObject(t45199); Value c2_25974 = get(t45199, NM(186), SITE(28691)); Value L5_25975 = get(t45199, NM(207), SITE(28692)); Value mat5_25976 = ({ const Value t45200[] = {K2_25970}; call(G.near5_2847, undefined, t45200, uint32_t(1)); }); Value n3_25977 = ({ Value t45201 = G.COLS3_2881; element(t45201, Jmod(num(get(o_25973, NM(516), SITE(28693))), 6.0)); }); Value n22_25978 = ({ Value t45202 = G.COLS3_2881; element(t45202, Jmod(num(add(get(o_25973, NM(516), SITE(28694)), Value(3.0))), 6.0)); }); Value on14_25979 = ({ const Value t45203[] = {K2_25970, get(o_25973, NM(516), SITE(28695))}; call(G.flick2_2853, undefined, t45203, uint32_t(2)); }); Value H7_25980 = ({ const Value t45204 = get(o_25973, NM(140), SITE(28696)); truthy(t45204) ? t45204 : Value(13.0); }); Value panel_25981 = ({ const Value t45205[] = {({ Value t45206 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t45206, double(i32(num(get(o_25973, NM(516), SITE(28697)))) & i32(3.0))); })}; call(mat5_25976, undefined, t45205, uint32_t(1)); }); Value cream_25982 = ({ const Value t45207[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25976, undefined, t45207, uint32_t(1)); });
(void)({ const Value t45208 = P15_25971; ({ const Value t45209[] = {Value((a2_25972 - 1.3)), Value(0.0), Value(0.34), Value((num(H7_25980) - 1.0)), ({ const Value t45210[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25976, undefined, t45210, uint32_t(1)); })}; invoke(t45208, NM(488), SITE(28698), t45209, uint32_t(5)); }); });
(void)({ const Value t45211 = P15_25971; ({ const Value t45212[] = {Value((a2_25972 + 1.0)), Value(0.0), Value(0.34), add(H7_25980, Value(0.6)), ({ const Value t45213[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25976, undefined, t45213, uint32_t(1)); })}; invoke(t45211, NM(488), SITE(28699), t45212, uint32_t(5)); }); });
(void)({ const Value t45214[] = {K2_25970, ({ const Value t45215 = P15_25971; ({ const Value t45216[] = {Value(a2_25972)}; invoke(t45215, NM(481), SITE(28700), t45216, uint32_t(1)); }); }), ({ const Value t45217 = P15_25971; ({ const Value t45218[] = {Value((num(H7_25980) - 2.6))}; invoke(t45217, NM(485), SITE(28701), t45218, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25971, NM(302), SITE(28702))))), element(G.NEON2_2846, n3_25977), Value(((0.34 * num(get(L5_25975, NM(65), SITE(28703)))) * num(on14_25979)))}; call(G.glow2_2850, undefined, t45214, uint32_t(6)); });
(void)({ const Value t45219 = P15_25971; ({ const Value t45220[] = {listed({listed({Value((a2_25972 - 5.2)), Value((num(H7_25980) - 1.5))}), listed({Value((a2_25972 - 4.4)), Value((num(H7_25980) - 0.1))}), listed({Value((a2_25972 + 4.6)), add(H7_25980, Value(1.1))}), listed({Value((a2_25972 + 5.6)), Value((num(H7_25980) - 0.2))}), listed({Value((a2_25972 + 4.9)), Value((num(H7_25980) - 1.5))}), listed({Value((a2_25972 - 1.0)), Value((num(H7_25980) - 2.9))})}), panel_25981}; invoke(t45219, NM(487), SITE(28704), t45220, uint32_t(2)); }); });
(void)({ const Value t45221[] = {K2_25970, P15_25971, get(o_25973, NM(91), SITE(28705)), Value((a2_25972 + 0.1)), Value((num(H7_25980) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25973, NM(91), SITE(28706)), SITE(28707))))))), get(G.NEON2_2846, NM(559), SITE(28708)), on14_25979}; call(G.neonText_2852, undefined, t45221, uint32_t(8)); });
(void)({ const Value t45222 = P15_25971; ({ const Value t45223[] = {Value((a2_25972 - 3.6)), Value((num(H7_25980) - 5.4)), Value(7.2), Value(2.3), cream_25982}; invoke(t45222, NM(488), SITE(28709), t45223, uint32_t(5)); }); });
(void)({ const Value t45224[] = {K2_25970, P15_25971, ({ const Value t45225 = get(o_25973, NM(1642), SITE(28710)); truthy(t45225) ? t45225 : TX(2087); }), Value(a2_25972), Value((num(H7_25980) - 4.95)), Value(1.7), element(G.NEON2_2846, n3_25977), on14_25979}; call(G.neonText_2852, undefined, t45224, uint32_t(8)); });
(void)({ const Value t45226 = P15_25971; ({ const Value t45227[] = {Value((a2_25972 - 2.6)), Value((num(H7_25980) - 7.0)), Value(5.2), Value(1.2), ({ const Value t45228[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25976, undefined, t45228, uint32_t(1)); })}; invoke(t45226, NM(488), SITE(28711), t45227, uint32_t(5)); }); });
(void)({ const Value t45229[] = {K2_25970, P15_25971, ({ const Value t45231 = get(o_25973, NM(1643), SITE(28712)); truthy(t45231) ? t45231 : ({ Value t45230 = listed({TX(2088), TX(2089), TX(2090), TX(2091)}); element(t45230, Jmod(num(get(o_25973, NM(516), SITE(28713))), 4.0)); }); }), Value(a2_25972), Value((num(H7_25980) - 6.7)), Value(0.8), element(G.NEON2_2846, n22_25978)}; call(G.neonText_2852, undefined, t45229, uint32_t(7)); });
Value A3_25983 = listed({listed({Value((a2_25972 + 5.6)), Value((num(H7_25980) - 1.2))}), listed({Value((a2_25972 + 6.6)), Value((num(H7_25980) - 3.6))}), listed({Value((a2_25972 + 5.2)), Value((num(H7_25980) - 6.6))}), listed({Value((a2_25972 + 1.4)), Value((num(H7_25980) - 8.6))}), listed({Value((a2_25972 - 3.0)), Value((num(H7_25980) - 9.4))})});
(void)({ const Value t45232[] = {K2_25970, P15_25971, listed({A3_25983}), get(G.NEON2_2846, NM(1116), SITE(28714)), Value(1.5)}; call(G.tube5_2851, undefined, t45232, uint32_t(5)); });
(void)({ const Value t45233[] = {K2_25970, P15_25971, listed({listed({listed({Value((a2_25972 - 1.6)), Value((num(H7_25980) - 8.4))}), listed({Value((a2_25972 - 3.2)), Value((num(H7_25980) - 9.4))}), listed({Value((a2_25972 - 1.8)), Value((num(H7_25980) - 10.4))})})}), get(G.NEON2_2846, NM(1116), SITE(28715)), Value(1.5)}; call(G.tube5_2851, undefined, t45233, uint32_t(5)); });
if ((less(get(L5_25975, NM(65), SITE(28716)), Value(0.01), 1) && less(get(P15_25971, NM(302), SITE(28717)), Value(3.0), 1))) {
{ double e_25986 = 0.0;
for (; (e_25986 < 12.0); (e_25986 = (e_25986 + 1.0))) {
{
double u_25987 = ((e_25986 / 11.0) * 3.999); double q2_25988 = double(i32(u_25987) | i32(0.0)); Value x_25989 = ({ const Value t45235[] = {element(element(A3_25983, q2_25988), 0.0), element(element(A3_25983, (q2_25988 + 1.0)), 0.0), Value((u_25987 - q2_25988))}; call(G.mix3_265, undefined, t45235, uint32_t(3)); }); Value y_25990 = ({ const Value t45236[] = {element(element(A3_25983, q2_25988), 1.0), element(element(A3_25983, (q2_25988 + 1.0)), 1.0), Value((u_25987 - q2_25988))}; call(G.mix3_265, undefined, t45236, uint32_t(3)); });
if ((Jmod(({ double t45237 = e_25986; (t45237 + std::floor((num(get(K2_25970, NM(507), SITE(28718))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t45240 = ({ const Value t45238 = K2_25970; ({ const Value t45239[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25975, NM(65), SITE(28719))}; invoke(t45238, NM(479), SITE(28720), t45239, uint32_t(2)); }); }); set(c2_25974, NM(27), t45240, SITE(28721)); t45240; });
(void)({ const Value t45241 = c2_25974; ({ const Value t45242[] = {Value((num(({ const Value t45243 = P15_25971; ({ const Value t45244[] = {x_25989}; invoke(t45243, NM(481), SITE(28722), t45244, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t45245 = P15_25971; ({ const Value t45246[] = {y_25990}; invoke(t45245, NM(485), SITE(28723), t45246, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t45241, NM(46), SITE(28724), t45242, uint32_t(4)); }); });
}
}
}
} }
}
Value S44_25984 = Value(array()); double S210_25985 = 1.5;
{ double e_25991 = 0.0;
for (; (e_25991 < 8.0); (e_25991 = (e_25991 + 1.0))) {
{
double t_25992 = (({ double t45248 = (e_25991 / 8.0); (t45248 * G.TAU36_2841); }) + 0.2); double r4_25993 = (truthy(double(i32(e_25991) & i32(1.0))) ? 0.8 : S210_25985);
(void)({ const Value t45249 = S44_25984; ({ const Value t45250[] = {listed({listed({Value((a2_25972 + 1.2)), add(H7_25980, Value(2.4))}), listed({Value(((a2_25972 + 1.2) + (std::cos(t_25992) * r4_25993))), add(add(H7_25980, Value(2.4)), Value((std::sin(t_25992) * r4_25993)))})})}; invoke(t45249, NM(2), SITE(28725), t45250, uint32_t(1)); }); });
}
} }
(void)({ const Value t45251[] = {K2_25970, P15_25971, S44_25984, get(G.NEON2_2846, NM(1116), SITE(28726)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t45252 = (num(get(K2_25970, NM(507), SITE(28727))) * 2.2); add(Value(t45252), get(o_25973, NM(516), SITE(28728))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2851, undefined, t45251, uint32_t(6)); });
return undefined;
}
// fronts5 92482
Value f2903(Value K2_26555) { Globals& G = *now_; 
Value kinds4_26556 = ({ const Value t46368[] = {({ const Value t46371 = ({ const Value t46369 = get(K2_26555, NM(450), SITE(29382)); ({ const Value t46370[] = {Value(function(w2904, "", 1, {}, 2))}; invoke(t46369, NM(70), SITE(29383), t46370, uint32_t(1)); }); }); ({ const Value t46372[] = {Value(function(w2905, "", 1, {K2_26555}, 2))}; invoke(t46371, NM(16), SITE(29384), t46372, uint32_t(1)); }); })}; construct(global(NM(306), SITE(29385)), t46368, uint32_t(1)); });
if (truthy(({ const Value t46373 = kinds4_26556; ({ const Value t46374[] = {TX(52)}; invoke(t46373, NM(84), SITE(29386), t46374, uint32_t(1)); }); }))) {
(void)f2906(K2_26555);
}
if (truthy(({ const Value t46375 = kinds4_26556; ({ const Value t46376[] = {TX(2122)}; invoke(t46375, NM(84), SITE(29387), t46376, uint32_t(1)); }); }))) {
(void)({ const Value t46377 = get(get(K2_26555, NM(515), SITE(29388)), NM(104), SITE(29389)); ({ const Value t46378[] = {K2_26555, G.cells2_2948}; invoke(t46377, NM(1661), SITE(29390), t46378, uint32_t(2)); }); });
}
if (truthy(({ const Value t46379 = kinds4_26556; ({ const Value t46380[] = {TX(2106)}; invoke(t46379, NM(84), SITE(29391), t46380, uint32_t(1)); }); }))) {
(void)f2921(K2_26555);
}
if (truthy(({ const Value t46381 = kinds4_26556; ({ const Value t46382[] = {TX(486)}; invoke(t46381, NM(84), SITE(29392), t46382, uint32_t(1)); }); }))) {
(void)({ const Value t46383 = G.view3_2905; ({ const Value t46384[] = {K2_26555}; invoke(t46383, NM(1491), SITE(29393), t46384, uint32_t(1)); }); });
}
return undefined;
}
Value w2903(const Call& c) { (void)c;  return Value(f2903(c[0])); }
// function 93379
Value w2937(const Call& c) { (void)c;   const Value K2_26668 = c.fn->held_()[0]; const Value D11_26689 = c.fn->held_()[1]; const Value z_26670 = c.fn->held_()[2];  Value q2_26775 = c[0]; 
return ({ const Value t46987 = K2_26668; ({ const Value t46988[] = {add(element(q2_26775, 0.0), D11_26689), z_26670}; invoke(t46987, NM(524), SITE(29681), t46988, uint32_t(2)); }); });
}
// parapet 93482
Value f2945(Value K2_26856) { Globals& G = *now_; 
if (truthy(({ const bool t47055 = !(equal(get(({ Value t47053 = get(K2_26856, NM(619), SITE(29727)); element(t47053, get(K2_26856, NM(620), SITE(29728))); }), NM(1641), SITE(29729)), TX(2140)) || equal(get(({ Value t47054 = get(K2_26856, NM(619), SITE(29730)); element(t47054, get(K2_26856, NM(622), SITE(29731))); }), NM(1641), SITE(29732)), TX(2140))); t47055 ? Value(t47055) : get(K2_26856, NM(528), SITE(29733)); }))) {
return undefined;
}
const Value t47056 = K2_26856; needObject(t47056); Value c2_26857 = get(t47056, NM(186), SITE(29734)); Value css12_26858 = get(t47056, NM(479), SITE(29735)); Value mixc18_26859 = get(t47056, NM(480), SITE(29736)); Value L5_26860 = get(t47056, NM(207), SITE(29737)); Value world_26861 = get(t47056, NM(515), SITE(29738)); Value sd_26862 = get(world_26861, NM(516), SITE(29739)); double z_26863 = 41.6; double m3_26864 = ({ Value t47057 = get(K2_26856, NM(116), SITE(29740)); (num(t47057) / num(add(Value(z_26863), get(K2_26856, NM(517), SITE(29741))))); }); Value xl_26865 = ({ const Value t47058 = K2_26856; ({ const Value t47059[] = {get(K2_26856, NM(103), SITE(29742)), Value(z_26863)}; invoke(t47058, NM(523), SITE(29743), t47059, uint32_t(2)); }); }); double a2_26866 = (std::floor((({ Value t47060 = get(K2_26856, NM(103), SITE(29744)); (num(t47060) - ((num(xl_26865) - num(get(get(K2_26856, NM(488), SITE(29745)), NM(7), SITE(29746)))) / m3_26864)); }) / 1.6)) - 1.0); double b_26867 = (std::ceil((num(({ Value t47061 = get(K2_26856, NM(103), SITE(29747)); add(t47061, Value(((num(get(K2_26856, NM(526), SITE(29748))) - num(xl_26865)) / m3_26864))); })) / 1.6)) + 1.0); Value on14_26868 = ({ const Value t47062[] = {K2_26856, TX(1975)}; call(G.share4_2983, undefined, t47062, uint32_t(2)); }); Value col_26869 = ({ const Value t47063 = L5_26860; ({ const Value t47064[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t47063, NM(193), SITE(29749), t47064, uint32_t(1)); }); }); Value l_26870 = Value(array());

{ double j_26884 = a2_26866;
for (; (j_26884 <= b_26867); (j_26884 = (j_26884 + 1.0))) {
{
double X_26885 = (j_26884 * 1.6);
if ((((less(({ const Value t47066[] = {sd_26862, Value(X_26885)}; call(G.edge5_2980, undefined, t47066, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t47067[] = {Value(X_26885)}; call(on14_26868, undefined, t47067, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t47068 = K2_26856; ({ const Value t47069[] = {Value(X_26885), Value(20.0)}; invoke(t47068, NM(530), SITE(29750), t47069, uint32_t(2)); }); }))) || less(({ const Value t47070[] = {sd_26862, Value(1760.0), Value(std::floor((X_26885 / 46.0)))}; call(G.hash_268, undefined, t47070, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2946(l_26870, c2_26857, css12_26858, mixc18_26859, col_26869, L5_26860, K2_26856, m3_26864, sd_26862);
continue;
}
}
(void)({ const Value t47071 = l_26870; ({ const Value t47072[] = {listed({({ const Value t47073 = K2_26856; ({ const Value t47074[] = {Value(X_26885), Value(z_26863)}; invoke(t47073, NM(523), SITE(29751), t47074, uint32_t(2)); }); }), ({ const Value t47075 = K2_26856; ({ const Value t47076[] = {({ const Value t47077 = world_26861; ({ const Value t47078[] = {Value(X_26885)}; invoke(t47077, NM(42), SITE(29752), t47078, uint32_t(1)); }); }), Value(z_26863)}; invoke(t47075, NM(524), SITE(29753), t47076, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t47079[] = {sd_26862, Value(1761.0), Value(j_26884)}; call(G.hash_268, undefined, t47079, uint32_t(3)); })))) * m3_26864)), Value(j_26884)})}; invoke(t47071, NM(2), SITE(29754), t47072, uint32_t(1)); }); });
}
} }
(void)f2946(l_26870, c2_26857, css12_26858, mixc18_26859, col_26869, L5_26860, K2_26856, m3_26864, sd_26862);
return undefined;
}
// function 97168
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26910 = num(c.fn->held_()[0]); const double h4_26912 = num(c.fn->held_()[1]); const double w_26911 = num(c.fn->held_()[2]); const Value C7_26913 = c.fn->held_()[3];  Value K3_26932 = c[0]; Value P16_26933 = c[1]; 
(void)({ const Value t47218[] = {K3_26932, P16_26933, listed({listed({Value(a2_26910), Value(0.0)}), listed({Value(a2_26910), Value(h4_26912)}), listed({Value((a2_26910 + w_26911)), Value(h4_26912)}), listed({Value((a2_26910 + w_26911)), Value(0.0)})}), C7_26913, Value(0.34)}; call(G.wash3_3049, undefined, t47218, uint32_t(5)); });
(void)({ const Value t47219 = P16_26933; ({ const Value t47220[] = {Value((a2_26910 + (w_26911 / 2.0))), Value(2.0), Value((w_26911 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t47219, NM(498), SITE(29838), t47220, uint32_t(5)); }); });
return undefined;
}
// function 98918
Value w3016(const Call& c) { (void)c;   const Value z_27325 = c.fn->held_()[0]; const Value K2_27323 = c.fn->held_()[1];  Value X1_27335 = c[0]; 
return (less(z_27325, Value(52.0), 1) ? ({ const Value t48151 = get(K2_27323, NM(104), SITE(30413)); ({ const Value t48152[] = {X1_27335, z_27325}; invoke(t48151, NM(81), SITE(30414), t48152, uint32_t(2)); }); }) : ({ const Value t48153 = get(K2_27323, NM(515), SITE(30415)); ({ const Value t48154[] = {X1_27335}; invoke(t48153, NM(42), SITE(30416), t48154, uint32_t(1)); }); }));
}
// function 99707
Value w3024(const Call& c) { (void)c;     Value __27363 = c[0]; Value e_27364 = c[1]; 
return listed({listed({Value((0.2 + (num(e_27364) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_27364) * 0.35))), Value(2.6)})});
}
// y 99982
Value f3053(Value X_27608, Value z_27609, Value PY_27595, Value world_27596) { 
return ({ const Value t48807[] = {({ const Value t48808 = world_27596; ({ const Value t48809[] = {X_27608}; invoke(t48808, NM(42), SITE(30833), t48809, uint32_t(1)); }); }), z_27609}; call(PY_27595, undefined, t48807, uint32_t(2)); });
}
// r4 101736
Value f3137(double n3_28264, Value sd_28216, Value q2_28258, Box* e_28259) { Globals& G = *now_; 
return ({ const Value t50120[] = {sd_28216, Value((1944.0 + n3_28264)), element(q2_28258, 3.0), e_28259->v}; call(G.hash_268, undefined, t50120, uint32_t(4)); });
}
// function 101833
Value w3147(const Call& c) { (void)c;   const Value c2_28320 = c.fn->held_()[0];  Value p_28352 = c[0]; Value i_28353 = c[1]; 
return ({ const Value t50273 = c2_28320; const Value t50274 = element(t50273, (truthy(i_28353) ? TX(257) : TX(258))); ({ const Value t50275[] = {element(p_28352, 0.0), Value((num(element(p_28352, 1.0)) - 0.5))}; call(t50274, t50273, t50275, uint32_t(2)); }); });
}
// shrine 103738
Value f3176(Value K2_28638, Value P15_28639, double a2_28640, Value h4_28641, Value kind3_28642, Value mat5_28643, Value r4_28644, double u_28645, bool fine2_28646) { Globals& G = *now_; 
Value br_28647 = ({ const Value t50959[] = {({ Value t50961 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t50961, double(i32((num(({ const Value t50960[] = {Value(u_28645)}; call(r4_28644, undefined, t50960, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28643, undefined, t50959, uint32_t(1)); }); Value pale2_28648 = ({ const Value t50962[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28643, undefined, t50962, uint32_t(1)); }); Value gold2_28649 = ({ const Value t50963[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28643, undefined, t50963, uint32_t(1)); }); Value body3_28650 = (equal(kind3_28642, Value(3.0)) ? pale2_28648 : br_28647); double w_28651 = (num(h4_28641) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28642))); Value dk_28653 = ({ const Value t50964[] = {K2_28638, Value(0.5)}; call(G.shade7_3279, undefined, t50964, uint32_t(2)); });
if (equal(kind3_28642, Value(0.0))) {
{
(void)f3177(0.0, 0.1, 1.0, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.1, 0.2, 0.84, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.2, 0.3, 0.7, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3178(0.3, 0.82, 0.52, body3_28650, P15_28639, a2_28640, w_28651, h4_28641, fine2_28646);
(void)({ const Value t50965 = P15_28639; ({ const Value t50966[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.09))), Value((num(h4_28641) * 0.74))}), listed({Value(a2_28640), h4_28641}), listed({Value((a2_28640 + (w_28651 * 0.09))), Value((num(h4_28641) * 0.74))})}), (less(({ const Value t50967[] = {Value((u_28645 + 1.0))}; call(r4_28644, undefined, t50967, uint32_t(1)); }), Value(0.4), 0) ? gold2_28649 : body3_28650), Value(fine2_28646)}; invoke(t50965, NM(487), SITE(32089), t50966, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28642, Value(1.0)) || equal(kind3_28642, Value(3.0)))) {
{
(void)f3177(0.0, 0.34, 0.9, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.34, 0.42, 0.74, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.42, 0.5, 0.58, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)({ const Value t50968 = P15_28639; ({ const Value t50969[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.4))), Value((num(h4_28641) * 0.5))}), listed({Value((a2_28640 - (w_28651 * 0.4))), Value((num(h4_28641) * 0.74)), Value((a2_28640 - (w_28651 * 0.1))), Value((num(h4_28641) * 0.88))}), listed({Value(a2_28640), h4_28641}), listed({Value((a2_28640 + (w_28651 * 0.1))), Value((num(h4_28641) * 0.88))}), listed({Value((a2_28640 + (w_28651 * 0.4))), Value((num(h4_28641) * 0.74)), Value((a2_28640 + (w_28651 * 0.4))), Value((num(h4_28641) * 0.5))})}), (equal(kind3_28642, Value(3.0)) ? gold2_28649 : body3_28650), Value(fine2_28646)}; invoke(t50968, NM(722), SITE(32090), t50969, uint32_t(3)); }); });
for (Walk t50970(listed({Value((-1.0)), Value(1.0)})); t50970.next();) { Value d_28664 = t50970.now();
{
(void)({ const Value t50971 = P15_28639; ({ const Value t50972[] = {listed({listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.86))), Value((num(h4_28641) * 0.34))}), listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.8))), Value((num(h4_28641) * 0.46))}), listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.72))), Value((num(h4_28641) * 0.34))})}), body3_28650, Value(fine2_28646)}; invoke(t50971, NM(487), SITE(32091), t50972, uint32_t(3)); }); });
(void)({ const Value t50973 = P15_28639; ({ const Value t50974[] = {listed({listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.62))), Value((num(h4_28641) * 0.42))}), listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.56))), Value((num(h4_28641) * 0.54))}), listed({Value((a2_28640 + ((num(d_28664) * w_28651) * 0.5))), Value((num(h4_28641) * 0.42))})}), body3_28650, Value(fine2_28646)}; invoke(t50973, NM(487), SITE(32092), t50974, uint32_t(3)); }); });
}
}
(void)({ const Value t50975 = P15_28639; ({ const Value t50976[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.3))), Value(0.0)}), listed({Value((a2_28640 - (w_28651 * 0.3))), Value((num(h4_28641) * 0.24))}), listed({Value(a2_28640), Value((num(h4_28641) * 0.38))}), listed({Value((a2_28640 + (w_28651 * 0.3))), Value((num(h4_28641) * 0.24))}), listed({Value((a2_28640 + (w_28651 * 0.3))), Value(0.0)})}), body3_28650, Value(fine2_28646)}; invoke(t50975, NM(487), SITE(32093), t50976, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28642, Value(2.0))) {
{
(void)f3177(0.0, 0.4, 0.8, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)({ const Value t50977 = P15_28639; ({ const Value t50978[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.92))), Value((num(h4_28641) * 0.4))}), listed({Value((a2_28640 - (w_28651 * 0.3))), Value((num(h4_28641) * 0.62))}), listed({Value((a2_28640 + (w_28651 * 0.3))), Value((num(h4_28641) * 0.62))}), listed({Value((a2_28640 + (w_28651 * 0.92))), Value((num(h4_28641) * 0.4))})}), body3_28650, Value(fine2_28646)}; invoke(t50977, NM(487), SITE(32094), t50978, uint32_t(3)); }); });
(void)f3178(0.6, 1.0, 0.34, body3_28650, P15_28639, a2_28640, w_28651, h4_28641, fine2_28646);
}
} else {
{
(void)f3177(0.0, 0.3, 1.0, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)f3177(0.3, 0.44, 0.8, P15_28639, a2_28640, w_28651, h4_28641, body3_28650, fine2_28646);
(void)({ const Value t50979 = P15_28639; ({ const Value t50980[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.66))), Value((num(h4_28641) * 0.44))}), listed({Value((a2_28640 - (w_28651 * 0.6))), Value((num(h4_28641) * 0.78))}), listed({Value((a2_28640 - (w_28651 * 0.3))), Value((num(h4_28641) * 0.7))}), listed({Value((a2_28640 - (w_28651 * 0.1))), Value((num(h4_28641) * 0.9))}), listed({Value((a2_28640 + (w_28651 * 0.3))), Value((num(h4_28641) * 0.74))}), listed({Value((a2_28640 + (w_28651 * 0.5))), Value((num(h4_28641) * 0.8))}), listed({Value((a2_28640 + (w_28651 * 0.66))), Value((num(h4_28641) * 0.44))})}), body3_28650, Value(fine2_28646)}; invoke(t50979, NM(487), SITE(32095), t50980, uint32_t(3)); }); });
if (fine2_28646) {
(void)({ const Value t50981 = P15_28639; ({ const Value t50982[] = {({ const Value t50983[] = {Value(((u_28645 * 7.0) + 3.0)), Value(a2_28640), Value((num(h4_28641) * 0.84)), Value((w_28651 * 0.34)), Value((num(h4_28641) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t50983, uint32_t(7)); }), ({ const Value t50984[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_28643, undefined, t50984, uint32_t(1)); }), Value(false)}; invoke(t50981, NM(487), SITE(32096), t50982, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_28646) {
return undefined;
}
double door5_28655 = (w_28651 * 0.13);
if (!equal(kind3_28642, Value(0.0))) {
{
(void)({ const Value t50985 = P15_28639; ({ const Value t50986[] = {listed({listed({Value((a2_28640 - door5_28655)), Value(0.0)}), listed({Value((a2_28640 - door5_28655)), Value((num(h4_28641) * 0.13))}), listed({Value((a2_28640 - door5_28655)), Value((num(h4_28641) * 0.2)), Value(a2_28640), Value((num(h4_28641) * 0.22))}), listed({Value((a2_28640 + door5_28655)), Value((num(h4_28641) * 0.2)), Value((a2_28640 + door5_28655)), Value((num(h4_28641) * 0.13))}), listed({Value((a2_28640 + door5_28655)), Value(0.0)})}), dk_28653}; invoke(t50985, NM(722), SITE(32097), t50986, uint32_t(2)); }); });
if (!equal(kind3_28642, Value(2.0))) {
for (Walk t50987(listed({Value((-0.58)), Value(0.58)})); t50987.next();) { Value d_28665 = t50987.now();
(void)({ const Value t50988 = P15_28639; ({ const Value t50989[] = {listed({listed({Value(((a2_28640 + (num(d_28665) * w_28651)) - (door5_28655 * 0.6))), Value((num(h4_28641) * 0.06))}), listed({Value(((a2_28640 + (num(d_28665) * w_28651)) - (door5_28655 * 0.6))), Value((num(h4_28641) * 0.14))}), listed({Value((a2_28640 + (num(d_28665) * w_28651))), Value((num(h4_28641) * 0.2)), Value(((a2_28640 + (num(d_28665) * w_28651)) + (door5_28655 * 0.6))), Value((num(h4_28641) * 0.14))}), listed({Value(((a2_28640 + (num(d_28665) * w_28651)) + (door5_28655 * 0.6))), Value((num(h4_28641) * 0.06))})}), dk_28653, Value(false)}; invoke(t50988, NM(722), SITE(32098), t50989, uint32_t(3)); }); });
}
}
}
}
Value l_28656 = Value(array());
{ double e_28666 = 1.0;
for (; ({ double t50991 = e_28666; (t50991 < (((num(h4_28641) * num(get(P15_28639, NM(302), SITE(32099)))) > 90.0) ? 9.0 : 5.0)); }); (e_28666 = (e_28666 + 1.0))) {
{
double y_28667 = ({ double t50993 = ({ double t50992 = (num(h4_28641) * (equal(kind3_28642, Value(0.0)) ? 0.3 : 0.34)); (t50992 * e_28666); }); (t50993 / (((num(h4_28641) * num(get(P15_28639, NM(302), SITE(32100)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t50994 = l_28656; ({ const Value t50995[] = {listed({listed({Value((a2_28640 - (w_28651 * 0.84))), Value(y_28667)}), listed({Value((a2_28640 + (w_28651 * 0.84))), Value(y_28667)})})}; invoke(t50994, NM(2), SITE(32101), t50995, uint32_t(1)); }); });
}
} }
(void)({ const Value t50996 = P15_28639; ({ const Value t50997[] = {l_28656, ({ const Value t50998[] = {K2_28638, Value(0.13)}; call(G.shade7_3279, undefined, t50998, uint32_t(2)); }), Value(0.6)}; invoke(t50996, NM(210), SITE(32102), t50997, uint32_t(3)); }); });
if (less(get(get(K2_28638, NM(207), SITE(32103)), NM(501), SITE(32104)), Value(0.1), 1)) {
(void)({ const Value t50999[] = {({ const Value t51000[] = {K2_28638}; call(G.sunSide_1027, undefined, t51000, uint32_t(1)); }), Value(function(w3179, "", 2, {P15_28639, Value(a2_28640), Value(w_28651), h4_28641, K2_28638}, 2))}; call(G.halves_1028, undefined, t50999, uint32_t(2)); });
}
return undefined;
}
// railway 104218
Value f3218(Value K2_29023, Value t_29024) { Globals& G = *now_; 
const Value t51828 = K2_29023; needObject(t51828); Value c2_29025 = get(t51828, NM(186), SITE(32526)); Value L5_29026 = get(t51828, NM(207), SITE(32527)); Value css12_29027 = get(t51828, NM(479), SITE(32528)); Value world_29028 = get(t51828, NM(515), SITE(32529)); Value PX_29029 = get(t51828, NM(523), SITE(32530)); Value PY_29030 = get(t51828, NM(524), SITE(32531)); Value f3_29031 = get(t51828, NM(116), SITE(32532)); Value dz_29032 = get(t51828, NM(517), SITE(32533)); Value time_29033 = get(t51828, NM(507), SITE(32534)); double z_29034 = 57.0; double m3_29035 = (num(f3_29031) / num(add(Value(z_29034), dz_29032))); Value a2_29036 = add(get(t_29024, NM(103), SITE(32535)), Value(170.0)); double b_29037 = (num(get(t_29024, NM(101), SITE(32536))) - 190.0); double len3_29038 = (b_29037 - num(a2_29036)); Value mat5_29039 = ({ const Value t51829[] = {K2_29023}; call(G.near6_3195, undefined, t51829, uint32_t(1)); }); Value ink2_29040 = ({ const Value t51830 = K2_29023; ({ const Value t51831[] = {get(K2_29023, NM(49), SITE(32537)), Value(0.7)}; invoke(t51830, NM(479), SITE(32538), t51831, uint32_t(2)); }); }); Value con_29041 = ({ const Value t51832[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_29039, undefined, t51832, uint32_t(1)); }); Value dk_29042 = ({ const Value t51833[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_29039, undefined, t51833, uint32_t(1)); }); double x02_29044 = Jmax(num(a2_29036), (num(get(K2_29023, NM(613), SITE(32539))) - 40.0)); double x12_29045 = Jmin(b_29037, num(add(get(K2_29023, NM(614), SITE(32540)), Value(40.0))));
if ((x12_29045 < x02_29044)) {
return undefined;
}
(void)({ const double t51834 = 0.9; set(c2_29025, NM(290), Value(t51834), SITE(32541)); t51834; });
{ double i_29053 = std::ceil(((x02_29044 - 30.0) / 30.0));
for (; (i_29053 <= ((x12_29045 + 30.0) / 30.0)); (i_29053 = (i_29053 + 1.0))) {
{
double X_29054 = (i_29053 * 30.0);
if ((less(Value(X_29054), a2_29036, 0) || (X_29054 > b_29037))) {
continue;
}
Value P15_29055 = ({ const Value t51836[] = {K2_29023, ({ const Value t51837[] = {Value(X_29054), Value(z_29034)}; call(PX_29029, undefined, t51837, uint32_t(2)); }), add(({ const Value t51838[] = {({ const Value t51839 = world_29028; ({ const Value t51840[] = {Value(X_29054)}; invoke(t51839, NM(42), SITE(32542), t51840, uint32_t(1)); }); }), Value(z_29034)}; call(PY_29030, undefined, t51838, uint32_t(2)); }), Value(1.0)), Value(m3_29035), ink2_29040}; call(G.pen5_3198, undefined, t51836, uint32_t(5)); });
(void)({ const Value t51841 = P15_29055; ({ const Value t51842[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_3298 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_3298 - 1.6))}), listed({Value(2.6), Value((G.DECK_3298 - 1.6))}), listed({Value(0.8), Value((G.DECK_3298 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_29041}; invoke(t51841, NM(487), SITE(32543), t51842, uint32_t(2)); }); });
if (less(({ const Value t51843[] = {get(world_29028, NM(516), SITE(32544)), Value(2470.0), Value(i_29053)}; call(G.hash_268, undefined, t51843, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51844 = P15_29055; ({ const Value t51845[] = {({ const Value t51846[] = {Value(double(i32(i_29053) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_3211, undefined, t51846, uint32_t(7)); }), ({ const Value t51847[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_29039, undefined, t51847, uint32_t(1)); }), Value(false)}; invoke(t51844, NM(487), SITE(32545), t51845, uint32_t(3)); }); });
}
}
} }
double n3_29046 = 4.0; double car3_29047 = 21.6; double cycle_29048 = (2.0 * ((len3_29038 / 14.0) + 26.0)); double way4_29049 = ((len3_29038 - 90.0) / 14.0);
for (Walk t51848(listed({Value(0.0), Value(1.0)})); t51848.next();) { Value k2_29056 = t51848.now();
{
double u_29057 = Jmod((Jmod(num(add(time_29033, Value(((num(k2_29056) * cycle_29048) * 0.47)))), cycle_29048) + cycle_29048), cycle_29048); double half6_29058 = (cycle_29048 / 2.0); double v_29059 = ((u_29057 < half6_29058) ? u_29057 : (u_29057 - half6_29058)); double dir_29060 = ((u_29057 < half6_29058) ? 1.0 : (-1.0)); Value p_29061 = ({ const Value t51849[] = {Value(v_29059), Value(13.0), Value((13.0 + way4_29049))}; call(G.ease_267, undefined, t51849, uint32_t(3)); }); Value X_29062 = ({ Value t51850 = add(a2_29036, Value(45.0)); add(t51850, Value((num(((dir_29060 > 0.0) ? p_29061 : Value((1.0 - num(p_29061))))) * (len3_29038 - 90.0)))); }); Value q2_29063 = (truthy(k2_29056) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_29064 = 0.0;
for (; (e_29064 < n3_29046); (e_29064 = (e_29064 + 1.0))) {
{
Value Xc_29065 = add(X_29062, Value(((dir_29060 * (1.5 - e_29064)) * (car3_29047 + 0.5)))); Value x_29066 = ({ const Value t51852[] = {Xc_29065, Value(z_29034)}; call(PX_29029, undefined, t51852, uint32_t(2)); });
if ((less(x_29066, Value((num(get(get(K2_29023, NM(488), SITE(32546)), NM(7), SITE(32547))) - (car3_29047 * m3_29035))), 0) || less(x_29066, add(get(K2_29023, NM(526), SITE(32548)), Value((car3_29047 * m3_29035))), 1))) {
continue;
}
Value P15_29067 = ({ const Value t51853[] = {K2_29023, x_29066, Value(({ double t51854 = f3219(Xc_29065, PY_29030, world_29028, z_29034, m3_29035); (t51854 - ((0.5 + (num(k2_29056) * 0.2)) * m3_29035)); })), Value(m3_29035), ink2_29040, Value(dir_29060)}; call(G.pen5_3198, undefined, t51853, uint32_t(6)); });
(void)({ const Value t51855 = P15_29067; ({ const Value t51856[] = {Value(((-car3_29047) / 2.0)), Value(0.3), Value(car3_29047), Value(3.1), ({ const Value t51857[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_29039, undefined, t51857, uint32_t(1)); })}; invoke(t51855, NM(488), SITE(32549), t51856, uint32_t(5)); }); });
(void)({ const Value t51858 = P15_29067; ({ const Value t51859[] = {Value(((-car3_29047) / 2.0)), Value(0.5), Value(car3_29047), Value(0.5), ({ const Value t51860[] = {q2_29063}; call(mat5_29039, undefined, t51860, uint32_t(1)); }), Value(false)}; invoke(t51858, NM(488), SITE(32550), t51859, uint32_t(6)); }); });
if (!truthy(e_29064)) {
(void)({ const Value t51861 = P15_29067; ({ const Value t51862[] = {listed({listed({Value(((car3_29047 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_29047 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_29047 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_29047 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t51863[] = {q2_29063}; call(mat5_29039, undefined, t51863, uint32_t(1)); })}; invoke(t51861, NM(487), SITE(32551), t51862, uint32_t(2)); }); });
}
Value w_29068 = ({ const Value t51864 = K2_29023; ({ const Value t51865[] = {({ const Value t51866 = K2_29023; ({ const Value t51867[] = {({ const Value t51868 = L5_29026; ({ const Value t51869[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t51868, NM(193), SITE(32552), t51869, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L5_29026, NM(65), SITE(32553)))))}; invoke(t51866, NM(480), SITE(32554), t51867, uint32_t(3)); }); })}; invoke(t51864, NM(479), SITE(32555), t51865, uint32_t(1)); }); });
(void)({ const Value t51870 = c2_29025; invoke(t51870, NM(119), SITE(32556), nullptr, uint32_t(0)); });
{ double j_29069 = 0.0;
for (; (j_29069 < 7.0); (j_29069 = (j_29069 + 1.0))) {
(void)({ const Value t51872 = c2_29025; ({ const Value t51873[] = {Value((num(({ const Value t51874 = P15_29067; ({ const Value t51875[] = {Value(((((-car3_29047) / 2.0) + 1.0) + (j_29069 * 2.9)))}; invoke(t51874, NM(481), SITE(32557), t51875, uint32_t(1)); }); })) - ((dir_29060 < 0.0) ? (2.1 * m3_29035) : 0.0))), ({ const Value t51876 = P15_29067; ({ const Value t51877[] = {Value(2.8)}; invoke(t51876, NM(485), SITE(32558), t51877, uint32_t(1)); }); }), Value((2.1 * m3_29035)), Value((1.35 * m3_29035))}; invoke(t51872, NM(120), SITE(32559), t51873, uint32_t(4)); }); });
} }
(void)({ const Value t51878 = w_29068; set(c2_29025, NM(27), t51878, SITE(32560)); t51878; });
(void)({ const Value t51879 = c2_29025; invoke(t51879, NM(204), SITE(32561), nullptr, uint32_t(0)); });
if ((less(get(L5_29026, NM(65), SITE(32562)), Value(0.01), 1) && !truthy(e_29064))) {
(void)({ const Value t51880[] = {K2_29023, ({ const Value t51881 = P15_29067; ({ const Value t51882[] = {Value((car3_29047 / 2.0))}; invoke(t51881, NM(481), SITE(32563), t51882, uint32_t(1)); }); }), ({ const Value t51883 = P15_29067; ({ const Value t51884[] = {Value(1.0)}; invoke(t51883, NM(485), SITE(32564), t51884, uint32_t(1)); }); }), Value((3.0 * m3_29035)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L5_29026, NM(65), SITE(32565)))))}; call(G.glow3_3199, undefined, t51880, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t51885 = c2_29025; invoke(t51885, NM(119), SITE(32566), nullptr, uint32_t(0)); });
Value l_29050 = Value(array());
{ double X_29070 = x02_29044;
for (; (X_29070 < x12_29045); (void)(X_29070 = (X_29070 + 12.0))) {
(void)({ const Value t51887 = l_29050; ({ const Value t51888[] = {Value(X_29070)}; invoke(t51887, NM(2), SITE(32567), t51888, uint32_t(1)); }); });
} }
(void)({ const Value t51889 = l_29050; ({ const Value t51890[] = {Value(x12_29045)}; invoke(t51889, NM(2), SITE(32568), t51890, uint32_t(1)); }); });
(void)({ const Value t51891 = l_29050; ({ const Value t51892[] = {Value(function(w3220, "", 2, {c2_29025, PX_29029, Value(z_29034), Value(m3_29035), PY_29030, world_29028}, 2))}; invoke(t51891, NM(21), SITE(32569), t51892, uint32_t(1)); }); });
for (Walk t51893(({ const Value t51895 = ({ const Value t51894 = l_29050; invoke(t51894, NM(74), SITE(32570), nullptr, uint32_t(0)); }); invoke(t51895, NM(59), SITE(32571), nullptr, uint32_t(0)); })); t51893.next();) { Value X_29073 = t51893.now();
(void)({ const Value t51896 = c2_29025; ({ const Value t51897[] = {({ const Value t51898[] = {X_29073, Value(z_29034)}; call(PX_29029, undefined, t51898, uint32_t(2)); }), Value((f3219(X_29073, PY_29030, world_29028, z_29034, m3_29035) + (1.7 * m3_29035)))}; invoke(t51896, NM(276), SITE(32572), t51897, uint32_t(2)); }); });
}
(void)({ const Value t51899 = c2_29025; invoke(t51899, NM(277), SITE(32573), nullptr, uint32_t(0)); });
(void)({ const Value t51900 = con_29041; set(c2_29025, NM(27), t51900, SITE(32574)); t51900; });
(void)({ const Value t51901 = c2_29025; invoke(t51901, NM(204), SITE(32575), nullptr, uint32_t(0)); });
(void)({ const Value t51902 = ink2_29040; set(c2_29025, NM(289), t51902, SITE(32576)); t51902; });
(void)({ const Value t51903 = c2_29025; invoke(t51903, NM(291), SITE(32577), nullptr, uint32_t(0)); });
(void)({ const Value t51904 = c2_29025; invoke(t51904, NM(119), SITE(32578), nullptr, uint32_t(0)); });
(void)({ const Value t51905 = l_29050; ({ const Value t51906[] = {Value(function(w3221, "", 2, {c2_29025, PX_29029, Value(z_29034), Value(m3_29035), PY_29030, world_29028}, 2))}; invoke(t51905, NM(21), SITE(32579), t51906, uint32_t(1)); }); });
(void)({ const Value t51908 = ({ const Value t51907[] = {K2_29023, Value(0.3)}; call(G.shade7_3279, undefined, t51907, uint32_t(2)); }); set(c2_29025, NM(289), t51908, SITE(32580)); t51908; });
(void)({ const Value t51909 = c2_29025; invoke(t51909, NM(291), SITE(32581), nullptr, uint32_t(0)); });
double k_29051 = Jmax(2.0, (Jround((len3_29038 / 1100.0)) + 1.0));
{ double i_29076 = 0.0;
for (; (i_29076 < k_29051); (i_29076 = (i_29076 + 1.0))) {
{
Value X_29077 = ({ Value t51912 = add(a2_29036, Value((G.STOPS_3299 / 2.0))); add(t51912, Value((({ double t51911 = (len3_29038 - G.STOPS_3299); (t51911 * i_29076); }) / (k_29051 - 1.0)))); }); Value x_29078 = ({ const Value t51913[] = {X_29077, Value(z_29034)}; call(PX_29029, undefined, t51913, uint32_t(2)); }); double h4_29079 = (G.STOPS_3299 / 2.0);
if ((less(x_29078, Value((num(get(get(K2_29023, NM(488), SITE(32582)), NM(7), SITE(32583))) - (h4_29079 * m3_29035))), 0) || less(x_29078, add(get(K2_29023, NM(526), SITE(32584)), Value((h4_29079 * m3_29035))), 1))) {
continue;
}
Value P15_29080 = ({ const Value t51914[] = {K2_29023, x_29078, ({ const Value t51915[] = {({ const Value t51916 = world_29028; ({ const Value t51917[] = {X_29077}; invoke(t51916, NM(42), SITE(32585), t51917, uint32_t(1)); }); }), Value(z_29034)}; call(PY_29030, undefined, t51915, uint32_t(2)); }), Value(m3_29035), ink2_29040}; call(G.pen5_3198, undefined, t51914, uint32_t(5)); }); double D11_29081 = G.DECK_3298;
(void)({ const Value t51918 = P15_29080; ({ const Value t51919[] = {Value((-h4_29079)), Value((D11_29081 - 1.8)), Value(G.STOPS_3299), Value(3.0), ({ const Value t51920[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_29039, undefined, t51920, uint32_t(1)); })}; invoke(t51918, NM(488), SITE(32586), t51919, uint32_t(5)); }); });
(void)({ const Value t51921 = P15_29080; ({ const Value t51922[] = {listed({listed({Value(((-h4_29079) - 1.0)), Value((D11_29081 + 5.4))}), listed({Value(((-h4_29079) * 0.5)), Value((D11_29081 + 7.6)), Value(0.0), Value((D11_29081 + 7.6))}), listed({Value((h4_29079 * 0.5)), Value((D11_29081 + 7.6)), Value((h4_29079 + 1.0)), Value((D11_29081 + 5.4))}), listed({Value((h4_29079 * 0.5)), Value((D11_29081 + 6.7)), Value(0.0), Value((D11_29081 + 6.7))}), listed({Value(((-h4_29079) * 0.5)), Value((D11_29081 + 6.7)), Value(((-h4_29079) - 1.0)), Value((D11_29081 + 5.4))})}), ({ const Value t51923[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_29039, undefined, t51923, uint32_t(1)); })}; invoke(t51921, NM(722), SITE(32587), t51922, uint32_t(2)); }); });
(void)({ const Value t51924 = P15_29080; ({ const Value t51925[] = {({ const Value t51926 = global(NM(122), SITE(32588)); ({ const Value t51927[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3222, "", 2, {Value(h4_29079), Value(D11_29081)}, 2))}; invoke(t51926, NM(123), SITE(32589), t51927, uint32_t(2)); }); }), ({ const Value t51928[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_29039, undefined, t51928, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_29035)))}; invoke(t51924, NM(210), SITE(32590), t51925, uint32_t(3)); }); });
(void)({ const Value t51929 = P15_29080; ({ const Value t51930[] = {Value((-6.0)), Value((D11_29081 - 0.9)), Value(12.0), Value(1.4), ({ const Value t51931[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_29039, undefined, t51931, uint32_t(1)); })}; invoke(t51929, NM(488), SITE(32591), t51930, uint32_t(5)); }); });
(void)({ const Value t51932 = P15_29080; ({ const Value t51933[] = {({ Value t51935 = listed({TX(2208), TX(2209), TX(2210), TX(2211), TX(2212)}); element(t51935, Jmod(({ double t51934 = i_29076; (t51934 + std::floor((num(get(t_29024, NM(103), SITE(32592))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D11_29081 - 0.62)), Value(0.85), ({ const Value t51936[] = {G.WHITE15_3274, Value(0.95)}; call(css12_29027, undefined, t51936, uint32_t(2)); })}; invoke(t51932, NM(39), SITE(32593), t51933, uint32_t(5)); }); });
for (Walk t51937(listed({Value((-1.0)), Value(1.0)})); t51937.next();) { Value d_29084 = t51937.now();
{
(void)({ const Value t51938 = P15_29080; ({ const Value t51939[] = {listed({listed({Value(((num(d_29084) * h4_29079) * 0.72)), Value((D11_29081 - 1.8))}), listed({Value((num(d_29084) * ((h4_29079 * 0.72) + 2.4))), Value((D11_29081 - 1.8))}), listed({Value((num(d_29084) * ((h4_29079 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_29084) * ((h4_29079 * 0.72) - 12.4))), Value(0.0)})}), dk_29042}; invoke(t51938, NM(487), SITE(32594), t51939, uint32_t(2)); }); });
}
}
if (less(get(L5_29026, NM(65), SITE(32595)), Value(0.01), 1)) {
(void)({ const Value t51940[] = {K2_29023, P15_29080, ({ const Value t51941 = global(NM(122), SITE(32596)); ({ const Value t51942[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3223, "", 2, {Value(h4_29079), Value(D11_29081)}, 2))}; invoke(t51941, NM(123), SITE(32597), t51942, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t51940, uint32_t(6)); });
}
{ double e_29087 = 0.0;
for (; (e_29087 < 5.0); (e_29087 = (e_29087 + 1.0))) {
if (less(({ const Value t51944[] = {Value(i_29076), Value(e_29087), Value(double(i32(num(get(t_29024, NM(103), SITE(32598)))) | i32(0.0)))}; call(G.hash_268, undefined, t51944, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t51945 = P15_29080; ({ const Value t51946[] = {listed({listed({listed({Value((((-h4_29079) + 8.0) + (e_29087 * 10.0))), Value((D11_29081 + 1.2))}), listed({Value((((-h4_29079) + 8.0) + (e_29087 * 10.0))), Value((D11_29081 + 2.4))})})}), ({ const Value t51947[] = {({ Value t51948 = G.FRUIT3_3260; element(t51948, e_29087); })}; call(mat5_29039, undefined, t51947, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_29035)))}; invoke(t51945, NM(210), SITE(32599), t51946, uint32_t(3)); }); });
(void)({ const Value t51949 = P15_29080; ({ const Value t51950[] = {Value((((-h4_29079) + 8.0) + (e_29087 * 10.0))), Value((D11_29081 + 2.6)), Value(0.14), ({ const Value t51951[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_29039, undefined, t51951, uint32_t(1)); }), Value(false)}; invoke(t51949, NM(349), SITE(32600), t51950, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// canal 109890
Value f3292(Value K2_29715) { Globals& G = *now_; 
const Value t53230 = K2_29715; needObject(t53230); Value c2_29716 = get(t53230, NM(186), SITE(33306)); Value css12_29717 = get(t53230, NM(479), SITE(33307)); Value mixc18_29718 = get(t53230, NM(480), SITE(33308)); Value L5_29719 = get(t53230, NM(207), SITE(33309)); Value PX_29720 = get(t53230, NM(523), SITE(33310)); Value PY_29721 = get(t53230, NM(524), SITE(33311)); Value world_29722 = get(t53230, NM(515), SITE(33312)); Value box11_29723 = get(t53230, NM(488), SITE(33313)); Value right3_29724 = get(t53230, NM(526), SITE(33314)); Value f3_29725 = get(t53230, NM(116), SITE(33315)); Value dz_29726 = get(t53230, NM(517), SITE(33316)); double st6_29727 = 8.0; double z1_29728 = 79.0; double z0_29729 = 56.5; double m3_29730 = (num(f3_29725) / num(add(Value(z1_29728), dz_29726))); double a2_29731 = (std::floor((({ Value t53233 = get(K2_29715, NM(103), SITE(33317)); (num(t53233) - (({ Value t53232 = ({ const Value t53231[] = {get(K2_29715, NM(103), SITE(33318)), Value(z1_29728)}; call(PX_29720, undefined, t53231, uint32_t(2)); }); (num(t53232) - num(get(box11_29723, NM(7), SITE(33319)))); }) / m3_29730)); }) / st6_29727)) - 2.0); double b_29732 = (std::ceil((num(({ Value t53235 = get(K2_29715, NM(103), SITE(33320)); add(t53235, Value(((num(right3_29724) - num(({ const Value t53234[] = {get(K2_29715, NM(103), SITE(33321)), Value(z1_29728)}; call(PX_29720, undefined, t53234, uint32_t(2)); }))) / m3_29730))); })) / st6_29727)) + 2.0);
Box* l_29735 = box(Value(array()));
Value water5_29736 = (truthy(get(L5_29719, NM(544), SITE(33325))) ? ({ const Value t53236[] = {get(L5_29719, NM(506), SITE(33322)), get(L5_29719, NM(13), SITE(33323)), Value(0.35)}; call(mixc18_29718, undefined, t53236, uint32_t(3)); }) : get(L5_29719, NM(506), SITE(33324)));

{ double i_29745 = a2_29731;
for (; (i_29745 <= b_29732); (i_29745 = (i_29745 + 1.0))) {
{
double X_29746 = (i_29745 * st6_29727);
if (f3294(X_29746, K2_29715)) {
(void)({ const Value t53238 = l_29735->v; ({ const Value t53239[] = {Value(X_29746)}; invoke(t53238, NM(2), SITE(33326), t53239, uint32_t(1)); }); });
} else {
(void)f3295(l_29735, c2_29716, PX_29720, z1_29728, PY_29721, z0_29729, css12_29717, mixc18_29718, water5_29736, L5_29719, K2_29715, world_29722);
}
}
} }
(void)f3295(l_29735, c2_29716, PX_29720, z1_29728, PY_29721, z0_29729, css12_29717, mixc18_29718, water5_29736, L5_29719, K2_29715, world_29722);
(void)({ const Value t53240 = c2_29716; invoke(t53240, NM(119), SITE(33327), nullptr, uint32_t(0)); });
{ double e_29747 = 0.0;
for (; (e_29747 < 3.0); (e_29747 = (e_29747 + 1.0))) {
{
double z_29748 = (75.0 - (e_29747 * 6.0)); double m22_29749 = (num(f3_29725) / num(add(Value(z_29748), dz_29726)));
{ double i_29750 = (a2_29731 * 3.0);
for (; (i_29750 <= (b_29732 * 3.0)); (i_29750 = (i_29750 + 1.0))) {
{
double X_29751 = ((num(({ double t53244 = i_29750; add(Value(t53244), ({ const Value t53243[] = {get(world_29722, NM(516), SITE(33328)), Value((1680.0 + e_29747)), Value(i_29750)}; call(G.hash_268, undefined, t53243, uint32_t(3)); })); })) * st6_29727) / 3.0); Value n3_29752 = ({ const Value t53245[] = {get(world_29722, NM(516), SITE(33329)), Value((1683.0 + e_29747)), Value((X_29751 / 26.0))}; call(G.noise_269, undefined, t53245, uint32_t(3)); });
if ((less(n3_29752, Value(0.12), 0) || !f3294(X_29751, K2_29715))) {
continue;
}
Value x_29753 = ({ const Value t53246[] = {Value(X_29751), Value(z_29748)}; call(PX_29720, undefined, t53246, uint32_t(2)); }); Value y_29754 = ({ const Value t53247[] = {f3293(Value(X_29751), K2_29715, world_29722), Value(z_29748)}; call(PY_29721, undefined, t53247, uint32_t(2)); }); double w_29755 = ((0.3 + (0.3 * num(({ const Value t53248[] = {get(world_29722, NM(516), SITE(33330)), Value(1686.0), Value(i_29750), Value(e_29747)}; call(G.hash_268, undefined, t53248, uint32_t(4)); })))) * m22_29749);
(void)({ const Value t53249 = c2_29716; ({ const Value t53250[] = {add(x_29753, Value(w_29755)), y_29754}; invoke(t53249, NM(326), SITE(33331), t53250, uint32_t(2)); }); });
(void)({ const Value t53251 = c2_29716; ({ const Value t53252[] = {x_29753, y_29754, Value(w_29755), Value(Jmax(0.7, (w_29755 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53251, NM(324), SITE(33332), t53252, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t53257 = ({ const Value t53253[] = {({ const Value t53254[] = {({ const Value t53255 = L5_29719; ({ const Value t53256[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t53255, NM(193), SITE(33333), t53256, uint32_t(1)); }); }), get(L5_29719, NM(104), SITE(33334)), Value(0.15)}; call(mixc18_29718, undefined, t53254, uint32_t(3)); })}; call(css12_29717, undefined, t53253, uint32_t(1)); }); set(c2_29716, NM(27), t53257, SITE(33335)); t53257; });
(void)({ const Value t53258 = c2_29716; invoke(t53258, NM(204), SITE(33336), nullptr, uint32_t(0)); });
return undefined;
}
// function 115490
Value w3402(const Call& c) { (void)c;     Value a2_30757 = c[0]; Value b_30758 = c[1]; 
return Value(({ Value t55779 = get(b_30758, NM(103), SITE(34766)); (num(t55779) - num(get(a2_30757, NM(103), SITE(34767)))); }));
}
// puffs2 117384
Value f3459(Value K2_31199, double X_31200, double z_31201, Value g_31202, double r4_31203, double seed2_31204) { Globals& G = *now_; 
if (truthy(get(K2_31199, NM(1728), SITE(35312)))) {
return undefined;
}
({ const Value t56572 = G.fumes_3720; const Value t56574 = get(t56572, NM(126), SITE(35313)); const double t56575 = (num(t56574) + 1.0); set(t56572, NM(126), Value(t56575), SITE(35314)); t56575; });
{ double i_31205 = 0.0;
for (; (i_31205 < 4.0); (i_31205 = (i_31205 + 1.0))) {
{
Value u_31206 = ({ Value t56578 = get(K2_31199, NM(507), SITE(35315)); double t56579 = i_31205; f379(t56578, 0.07, t56579, Value(4.0), ({ const Value t56577[] = {Value(seed2_31204), Value(3.0)}; call(G.hash_268, undefined, t56577, uint32_t(2)); })); }); double m3_31207 = ({ Value t56580 = get(K2_31199, NM(116), SITE(35316)); (num(t56580) / num(add(Value(z_31201), get(K2_31199, NM(517), SITE(35317))))); });
(void)({ const Value t56581[] = {K2_31199, ({ const Value t56582 = K2_31199; ({ const Value t56583[] = {Value((X_31200 + ({ double t56585 = (6.0 * num(u_31206)); (t56585 * std::sin(({ double t56584 = i_31205; (t56584 + (num(get(K2_31199, NM(507), SITE(35318))) * 0.1)); }))); }))), Value(z_31201)}; invoke(t56582, NM(523), SITE(35319), t56583, uint32_t(2)); }); }), ({ const Value t56586 = K2_31199; ({ const Value t56587[] = {add(g_31202, Value(((24.0 * num(u_31206)) * r4_31203))), Value(z_31201)}; invoke(t56586, NM(524), SITE(35320), t56587, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_31206))) * r4_31203) * m3_31207)), ({ const Value t56588 = K2_31199; ({ const Value t56589[] = {({ const Value t56590 = get(K2_31199, NM(207), SITE(35321)); ({ const Value t56591[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t56590, NM(193), SITE(35322), t56591, uint32_t(1)); }); }), get(get(K2_31199, NM(207), SITE(35323)), NM(104), SITE(35324)), Value(0.2)}; invoke(t56588, NM(480), SITE(35325), t56589, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_31206)))))}; call(G.glow3_3199, undefined, t56581, uint32_t(6)); });
}
} }
return undefined;
}
// function 120361
Value w3702(const Call& c) { (void)c;   const Value K2_32797 = c.fn->held_()[0]; const double a2_32807 = num(c.fn->held_()[1]); const double m3_32804 = num(c.fn->held_()[2]);  Value cc_32808 = c[0]; 
(void)({ const Value t60265 = ({ const Value t60263 = K2_32797; ({ const Value t60264[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_32807)))}; invoke(t60263, NM(479), SITE(37547), t60264, uint32_t(2)); }); }); set(cc_32808, NM(289), t60265, SITE(37548)); t60265; });
(void)({ const double t60266 = Jmax(0.05, (1.4 / m3_32804)); set(cc_32808, NM(290), Value(t60266), SITE(37549)); t60266; });
(void)({ const Value t60267 = cc_32808; invoke(t60267, NM(119), SITE(37550), nullptr, uint32_t(0)); });
(void)({ const Value t60268 = cc_32808; ({ const Value t60269[] = {Value((-2.1)), Value(0.6)}; invoke(t60268, NM(326), SITE(37551), t60269, uint32_t(2)); }); });
(void)({ const Value t60270 = cc_32808; ({ const Value t60271[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t60270, NM(327), SITE(37552), t60271, uint32_t(4)); }); });
(void)({ const Value t60272 = cc_32808; invoke(t60272, NM(291), SITE(37553), nullptr, uint32_t(0)); });
return undefined;
}
// r4 121033
Value f3729(double n3_33061, Value world_33045, Box* e_33051, Box* i_33057) { Globals& G = *now_; 
return ({ const Value t60836[] = {get(world_33045, NM(516), SITE(37904)), add(add(Value(3400.0), e_33051->v), Value((n3_33061 * 9.0))), i_33057->v}; call(G.hash_268, undefined, t60836, uint32_t(3)); });
}
// function 123247
Value w3829(const Call& c) { (void)c;   const Value c2_33757 = c.fn->held_()[0];   
return ({ const Value t62339 = c2_33757; invoke(t62339, NM(204), SITE(38855), nullptr, uint32_t(0)); });
}
// r4 123497
Value f3848(double n3_34000, Value s2_33978) { Globals& G = *now_; 
return ({ const Value t62923[] = {s2_33978, Value(n3_34000), Value(31.0)}; call(G.hash_268, undefined, t62923, uint32_t(3)); });
}
// put7 123535
Value f3852(Value K3_34025, Value P16_34026, double x_34015, double g_33987, Box* e_34020, double hh_34017, double SW_33996, Value s2_33978, bool white2_34021, Value q2_34022, Value on14_33992, bool tired2_34023) { Globals& G = *now_; 
return ({ const Value t62924[] = {K3_34025, P16_34026, Value(x_34015), Value(((g_33987 + 0.3) + (num(e_34020->v) * hh_34017))), Value(SW_33996), Value((hh_34017 - 0.14)), ({ const Value t62925[] = {get(G.WORD_3925, NM(226), SITE(39096)), ({ const Value t62926[] = {s2_33978, e_34020->v, Value(63.0)}; call(G.hash_268, undefined, t62926, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t62925, uint32_t(2)); }), (white2_34021 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_34022), made(SHAPE(621), {Value(true), Value((num(on14_33992) * (tired2_34023 ? (0.4 + (0.6 * (less(({ const Value t62927[] = {Value(std::floor((num(get(K3_34025, NM(507), SITE(39097))) * 6.0))), s2_33978}; call(G.hash_268, undefined, t62927, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_34021 ? q2_34022 : null), Value((white2_34021 ? 0.0 : (truthy(double(i32(num(e_34020->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate5_3934, undefined, t62924, uint32_t(9)); });
}
Value w3852(const Call& c) { (void)c; const double x_34015 = num(c.fn->held_()[0]); const double g_33987 = num(c.fn->held_()[1]); Box* e_34020 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_34017 = num(c.fn->held_()[3]); const double SW_33996 = num(c.fn->held_()[4]); const Value s2_33978 = c.fn->held_()[5]; const bool white2_34021 = truthy(c.fn->held_()[6]); const Value q2_34022 = c.fn->held_()[7]; const Value on14_33992 = c.fn->held_()[8]; const bool tired2_34023 = truthy(c.fn->held_()[9]); return Value(f3852(c[0], c[1], x_34015, g_33987, e_34020, hh_34017, SW_33996, s2_33978, white2_34021, q2_34022, on14_33992, tired2_34023)); }
// function 124175
Value w3926(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34501 = c.fn->held_()[0];  Value X_34505 = c[0]; 
return ({ Value t64149; t64149 = ({ const Value t64151 = ({ const Value t64150[] = {K2_34501, X_34505}; call(G.lookAt2_3985, undefined, t64150, uint32_t(2)); }); if (t64151.none()) goto L64148; get(t64151, NM(256), SITE(39679)); }); L64148: t64149; });
}
// strollers 126472
Value f4033(Value K2_35356) { Globals& G = *now_; 
Value t_35357 = ({ const Value t66569[] = {K2_35356}; call(G.hourOf_3917, undefined, t66569, uint32_t(1)); }); double G23_35358 = 3.6; const Value t66570 = K2_35356; needObject(t66570); Value c2_35359 = get(t66570, NM(186), SITE(40886)); Value world_35360 = get(t66570, NM(515), SITE(40887)); Value d_35361 = ({ const Value t66571[] = {K2_35356}; call(G.dayOf2_3916, undefined, t66571, uint32_t(1)); }); bool dress9_35362 = less(get(get(K2_35356, NM(504), SITE(40888)), NM(542), SITE(40889)), Value(0.1), 0);
double any2_35363 = 0.0;
for (Walk t66572(listed({get(K2_35356, NM(613), SITE(40890)), get(K2_35356, NM(103), SITE(40891)), get(K2_35356, NM(614), SITE(40892))})); t66572.next();) { Value X_35364 = t66572.now();
if (truthy(({ Value t66577 = G.CROWD_4091; element(t66577, ({ Value t66574; t66574 = ({ const Value t66576 = ({ const Value t66575[] = {K2_35356, X_35364}; call(G.lookAt2_3985, undefined, t66575, uint32_t(2)); }); if (t66576.none()) goto L66573; get(t66576, NM(256), SITE(40893)); }); L66573: t66574; })); }))) {
(void)(any2_35363 = 1.0);
}
}
if (!truthy(any2_35363)) {
return undefined;
}
{ double row9_35365 = 0.0;
for (; (row9_35365 < 3.0); (row9_35365 = (row9_35365 + 1.0))) {
{ double i_35366 = std::floor(((num(get(K2_35356, NM(613), SITE(40894))) - 26.0) / G23_35358)); double e_35367 = std::ceil((num(add(get(K2_35356, NM(614), SITE(40895)), Value(26.0))) / G23_35358));
for (; (i_35366 <= e_35367); (i_35366 = (i_35366 + 1.0))) {
{
double s2_35368 = ({ double t66580 = (i_35366 * 3.0); (t66580 + row9_35365); }); Value h4_35369 = ({ const Value t66581[] = {Value(s2_35368), Value(71.0)}; call(G.hash_268, undefined, t66581, uint32_t(2)); }); double X0_35370 = (num(({ double t66583 = i_35366; add(Value(t66583), ({ const Value t66582[] = {Value(s2_35368), Value(72.0)}; call(G.hash_268, undefined, t66582, uint32_t(2)); })); })) * G23_35358); Value look7_35371 = ({ Value t66585; t66585 = ({ const Value t66587 = ({ const Value t66586[] = {K2_35356, Value(X0_35370)}; call(G.lookAt2_3985, undefined, t66586, uint32_t(2)); }); if (t66587.none()) goto L66584; get(t66587, NM(256), SITE(40896)); }); L66584: t66585; }); Value n3_35372 = element(G.CROWD_4091, look7_35371);
if (!truthy(n3_35372)) {
continue;
}
Value on14_35373 = ({ const Value t66588[] = {Value((((({ double t66593 = (num(n3_35372) * num(({ const Value t66590 = ({ const Value t66589 = element(G.BUSY_4093, look7_35371); truthy(t66589) ? t66589 : G.DAYTIME_4094; }); ({ const Value t66591[] = {t_35357}; call(t66590, undefined, t66591, uint32_t(1)); }); }))); (t66593 * (1.0 - (0.45 * num(({ const Value t66592[] = {Value((num(get(get(K2_35356, NM(504), SITE(40897)), NM(542), SITE(40898))) * 2.0))}; call(G.clamp4_264, undefined, t66592, uint32_t(1)); }))))); }) * 0.62) - num(h4_35369)) * 45.0))}; call(G.clamp4_264, undefined, t66588, uint32_t(1)); });
if ((((((less(on14_35373, Value(0.02), 0) || less(({ const Value t66594 = world_35360; ({ const Value t66595[] = {Value((X0_35370 - 24.0))}; invoke(t66594, NM(659), SITE(40899), t66595, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66596 = world_35360; ({ const Value t66597[] = {Value(X0_35370)}; invoke(t66596, NM(659), SITE(40900), t66597, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66598 = world_35360; ({ const Value t66599[] = {Value((X0_35370 + 24.0))}; invoke(t66598, NM(659), SITE(40901), t66599, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t66601; t66601 = ({ const Value t66603 = ({ const Value t66602[] = {K2_35356, Value((X0_35370 - 25.0))}; call(G.lookAt2_3985, undefined, t66602, uint32_t(2)); }); if (t66603.none()) goto L66600; get(t66603, NM(256), SITE(40902)); }); L66600: t66601; }))) || !truthy(({ Value t66605; t66605 = ({ const Value t66607 = ({ const Value t66606[] = {K2_35356, Value((X0_35370 + 25.0))}; call(G.lookAt2_3985, undefined, t66606, uint32_t(2)); }); if (t66607.none()) goto L66604; get(t66607, NM(256), SITE(40903)); }); L66604: t66605; })))) {
continue;
}
double dir_35374 = (less(({ const Value t66608[] = {Value(s2_35368), Value(73.0)}; call(G.hash_268, undefined, t66608, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still13_35375 = less(({ const Value t66609[] = {Value(s2_35368), Value(74.0)}; call(G.hash_268, undefined, t66609, uint32_t(2)); }), Value(0.14), 0); const Value t66613 = listOf((still13_35375 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t66610[] = {get(K2_35356, NM(507), SITE(40904)), Value((0.8 + (0.75 * num(({ const Value t66611[] = {Value(s2_35368), Value(75.0)}; call(G.hash_268, undefined, t66611, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t66612[] = {Value(s2_35368), Value(76.0)}; call(G.hash_268, undefined, t66612, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3979, undefined, t66610, uint32_t(5)); }))); Value u_35376 = element(t66613, 0.0); Value a2_35377 = element(t66613, 1.0);
if (((num(a2_35377) * num(on14_35373)) < 0.03)) {
continue;
}
Value g_35378 = get(c2_35359, NM(30), SITE(40905)); double z_35379 = ({ double t66615 = (46.2 - (row9_35365 * 1.35)); (t66615 + (0.5 * num(({ const Value t66614[] = {Value(s2_35368), Value(77.0)}; call(G.hash_268, undefined, t66614, uint32_t(2)); })))); }); double X_35380 = (X0_35370 + (dir_35374 * num(u_35376))); bool pair3_35381 = (!still13_35375 && less(({ const Value t66616[] = {Value(s2_35368), Value(78.0)}; call(G.hash_268, undefined, t66616, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t66617 = ((num(g_35378) * num(a2_35377)) * num(on14_35373)); set(c2_35359, NM(30), Value(t66617), SITE(40906)); t66617; });

if (pair3_35381) {
(void)f4034((X_35380 - (dir_35374 * 0.75)), (s2_35368 + 50021.0), still13_35375, u_35376, look7_35371, dress9_35362, t_35357, K2_35356, z_35379, d_35361, dir_35374);
}
(void)f4034(X_35380, s2_35368, still13_35375, u_35376, look7_35371, dress9_35362, t_35357, K2_35356, z_35379, d_35361, dir_35374);
(void)({ const Value t66618 = g_35378; set(c2_35359, NM(30), t66618, SITE(40907)); t66618; });
}
} }
} }
return undefined;
}
// pick7 129625
Value f4082(Value l_35768, Value u_35769) { 
return element(l_35768, double(i32((num(u_35769) * num(lengthOf(l_35768, SITE(41268))))) | i32(0.0)));
}
// pier 129782
Value f4102(Value sc_35934, Value L5_35935, Value F6_35936, Value R6_35937, Value b_35938, Value s2_35939, double deep4_35940, Value out10_35941) { Globals& G = *now_; 
Value p_35942 = ({ const Value t67456[] = {s2_35939}; call(F6_35936, undefined, t67456, uint32_t(1)); }); double bed3_35943 = num(({ const Value t67457 = global(NM(14), SITE(41349)); ({ Arr* t67458 = array(1); spread(t67458, ({ const Value t67459 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t67460[] = {Value(function(w4103, "", 1, {p_35942, sc_35934, s2_35939}, 2))}; invoke(t67459, NM(16), SITE(41350), t67460, uint32_t(1)); }); })); const Value t67458r = invoke(t67457, NM(134), SITE(41351), t67458->a, uint32_t(t67458->n)); keep(t67458); t67458r; }); })); Value sea_35944 = (truthy(get(b_35938, NM(137), SITE(41353))) ? Value(0.0) : ({ const Value t67461 = sc_35934; ({ const Value t67462[] = {s2_35939, Value(40.0), Value(bed3_35943)}; invoke(t67461, NM(777), SITE(41352), t67462, uint32_t(3)); }); })); double low9_35945 = (equal(sea_35944, null) ? bed3_35943 : Jmax(bed3_35943, num(sea_35944))); Value H7_35946 = get(p_35942, NM(552), SITE(41354)); double l_35947 = ((-num(get(p_35942, NM(768), SITE(41355)))) + 0.9); double r4_35948 = (num(get(p_35942, NM(770), SITE(41356))) - 0.9); double W9_35949 = (r4_35948 - l_35947); double tall2_35950 = ((num(H7_35946) - low9_35945) - deep4_35940); bool wide4_35951 = (W9_35949 > 12.0); double one11_35952 = (wide4_35951 ? 1.5 : (W9_35949 * 0.62)); Value X_35953 = (wide4_35951 ? ({ Arr* t67463 = array(3); t67463->push(Value((l_35947 + 1.6))); spread(t67463, ((W9_35949 > 20.0) ? listed({Value(((l_35947 + r4_35948) / 2.0))}) : Value(array()))); t67463->push(Value((r4_35948 - 1.6))); Value{t67463}; }) : listed({Value(((l_35947 + r4_35948) / 2.0))})); Value T6_35954 = ({ const Value t67464[] = {Value((tall2_35950 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_264, undefined, t67464, uint32_t(3)); }); double grow3_35955 = (1.0 + (num(({ const Value t67465[] = {Value((tall2_35950 / 90.0))}; call(G.clamp4_264, undefined, t67465, uint32_t(1)); })) * 0.5));

double foot8_35958 = ((low9_35945 - num(H7_35946)) - 3.0);
for (Walk t67466(X_35953); t67466.next();) { Value x_35985 = t67466.now();
(void)({ double t67467 = (num(x_35985) - (one11_35952 / 2.0)); Value t67468 = add(x_35985, Value((one11_35952 / 2.0))); f4105(t67467, t67468, foot8_35958, ((-deep4_35940) - (wide4_35951 ? 1.1 : 0.9)), T6_35954, G.CONCRETE2_4204, grow3_35955, F6_35936, s2_35939, R6_35937, H7_35946, out10_35941, L5_35935); });
}
(void)({ Value t67469 = add(T6_35954, Value(0.4)); f4105((l_35947 + (wide4_35951 ? 0.2 : (W9_35949 * 0.06))), Value((r4_35948 - (wide4_35951 ? 0.2 : (W9_35949 * 0.06)))), ((-deep4_35940) - (wide4_35951 ? 1.1 : 0.9)), (-deep4_35940), t67469, G.CONCRETE2_4204, MISSING, F6_35936, s2_35939, R6_35937, H7_35946, out10_35941, L5_35935); });
if (!equal(sea_35944, null)) {
for (Walk t67470(X_35953); t67470.next();) { Value x_35986 = t67470.now();
{
double y_35987 = (low9_35945 - num(H7_35946));
(void)({ double t67471 = ((num(x_35986) - (one11_35952 / 2.0)) - 0.8); Value t67472 = add(add(x_35986, Value((one11_35952 / 2.0))), Value(0.8)); Value t67473 = add(T6_35954, Value(1.8)); f4105(t67471, t67472, (y_35987 - 1.0), (y_35987 + 0.7), t67473, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_35936, s2_35939, R6_35937, H7_35946, out10_35941, L5_35935); });
}
}
}
return undefined;
}
// V5 129988
Value f4131(Value x_36198, Value y_36199, Value sc_36123, Value side8_36126) { 
return ({ const Value t68020 = get(sc_36123, NM(104), SITE(41757)); ({ const Value t68021[] = {x_36198, y_36199, side8_36126}; invoke(t68020, NM(531), SITE(41758), t68021, uint32_t(3)); }); });
}
// shore5 130224
Value f4198(Value sc_36387, Value L5_36388, Value l_36389, Value side8_36390, Value o_36391) { Globals& G = *now_; 
Value ring7_36392 = Value(array()); Value sd_36393 = get(get(sc_36387, NM(4), SITE(42090)), NM(516), SITE(42091));
{ double i_36401 = 0.0;
for (; (i_36401 < 4.0); (i_36401 = (i_36401 + 1.0))) {
{
Value e_36402 = element(l_36389, i_36401); Value g_36403 = element(l_36389, double(i32((i_36401 + 1.0)) & i32(3.0)));
(void)({ const Value t68298 = ring7_36392; ({ const Value t68299[] = {e_36402}; invoke(t68298, NM(2), SITE(42092), t68299, uint32_t(1)); }); });
if (({ bool t68300 = !equal(get(e_36402, NM(729), SITE(42093)), null); (t68300 == !equal(get(g_36403, NM(729), SITE(42094)), null)); })) {
continue;
}
Value a2_36404 = (!equal(get(e_36402, NM(729), SITE(42095)), null) ? e_36402 : g_36403); Value b_36405 = (equal(a2_36404, e_36402) ? g_36403 : e_36402); Value u_36406 = ({ const Value t68301[] = {sd_36393, ({ Value t68302 = get(a2_36404, NM(103), SITE(42096)); add(t68302, get(b_36405, NM(103), SITE(42097))); }), ({ Value t68303 = get(a2_36404, NM(522), SITE(42098)); add(t68303, get(b_36405, NM(522), SITE(42099))); }), Value(({ Value t68304 = get(b_36405, NM(140), SITE(42100)); (num(t68304) - num(get(a2_36404, NM(140), SITE(42101)))); }))}; call(G.edgeOf3_4240, undefined, t68301, uint32_t(4)); });
Value m3_36407 = ({ Obj* t68305 = object(9); copyInto(t68305, b_36405); t68305->put(NM(124), listed({({ const Value t68306[] = {element(get(a2_36404, NM(124), SITE(42102)), 0.0), element(get(b_36405, NM(124), SITE(42103)), 0.0), u_36406}; call(G.mix3_265, undefined, t68306, uint32_t(3)); }), element(get(a2_36404, NM(124), SITE(42104)), 1.0), ({ const Value t68307[] = {element(get(a2_36404, NM(124), SITE(42105)), 2.0), element(get(b_36405, NM(124), SITE(42106)), 2.0), u_36406}; call(G.mix3_265, undefined, t68307, uint32_t(3)); })})); t68305->put(NM(140), get(a2_36404, NM(140), SITE(42107))); t68305->put(NM(103), ({ const Value t68308[] = {get(a2_36404, NM(103), SITE(42108)), get(b_36405, NM(103), SITE(42109)), u_36406}; call(G.mix3_265, undefined, t68308, uint32_t(3)); })); t68305->put(NM(522), ({ const Value t68309[] = {get(a2_36404, NM(522), SITE(42110)), get(b_36405, NM(522), SITE(42111)), u_36406}; call(G.mix3_265, undefined, t68309, uint32_t(3)); })); t68305->put(NM(473), ({ const Value t68310[] = {get(a2_36404, NM(473), SITE(42112)), get(b_36405, NM(473), SITE(42113)), u_36406}; call(G.mix3_265, undefined, t68310, uint32_t(3)); })); t68305->put(NM(563), ({ const Value t68311[] = {get(a2_36404, NM(563), SITE(42114)), get(b_36405, NM(563), SITE(42115)), u_36406}; call(G.mix3_265, undefined, t68311, uint32_t(3)); })); t68305->put(NM(729), get(a2_36404, NM(729), SITE(42116))); t68305->put(NM(58), Value(1.0)); Value{t68305}; });
(void)({ const Value t68312 = ring7_36392; ({ const Value t68313[] = {m3_36407}; invoke(t68312, NM(2), SITE(42117), t68313, uint32_t(1)); }); });
}
} }
Value damp_36395 = Value(function(w4200, "damp", 1, {o_36391, sc_36387}, 2)); bool wet__36396 = (equal(get(get(get(sc_36387, NM(4), SITE(42118)), NM(104), SITE(42119)), NM(80), SITE(42120)), TX(527)) || equal(get(get(get(sc_36387, NM(4), SITE(42121)), NM(104), SITE(42122)), NM(80), SITE(42123)), TX(531))); Value G23_36397 = Value(function(w4201, "G23", 1, {Value(wet__36396), sc_36387}, 2)); Value share9_36398 = Value(function(w4202, "share9", 1, {o_36391}, 2));
Value same_36399 = ({ const Value t68314 = ring7_36392; ({ const Value t68315[] = {Value(function(w4203, "", 1, {}, 2))}; invoke(t68314, NM(70), SITE(42124), t68315, uint32_t(1)); }); }); Value dry6_36400 = ({ const Value t68316 = ring7_36392; ({ const Value t68317[] = {Value(function(w4204, "", 1, {}, 2))}; invoke(t68316, NM(70), SITE(42125), t68317, uint32_t(1)); }); });
if (((((!equal(get(element(l_36389, 0.0), NM(729), SITE(42126)), null) && !equal(get(element(l_36389, 2.0), NM(729), SITE(42127)), null)) && equal(get(element(l_36389, 1.0), NM(729), SITE(42128)), null)) && equal(get(element(l_36389, 3.0), NM(729), SITE(42129)), null)) || (((!equal(get(element(l_36389, 1.0), NM(729), SITE(42130)), null) && !equal(get(element(l_36389, 3.0), NM(729), SITE(42131)), null)) && equal(get(element(l_36389, 0.0), NM(729), SITE(42132)), null)) && equal(get(element(l_36389, 2.0), NM(729), SITE(42133)), null)))) {
{
{ double i_36421 = 0.0;
for (; (i_36421 < 8.0); (void)(i_36421 = (i_36421 + 1.0))) {
if ((!truthy(get(element(ring7_36392, i_36421), NM(58), SITE(42134))) && equal(get(element(ring7_36392, i_36421), NM(729), SITE(42135)), null))) {
(void)f4199(listed({element(ring7_36392, i_36421), element(ring7_36392, double(i32((i_36421 + 1.0)) & i32(7.0))), element(ring7_36392, double(i32((i_36421 + 7.0)) & i32(7.0)))}), 0.0, G23_36397, damp_36395, share9_36398, o_36391, L5_36388);
}
} }
(void)f4199(same_36399, 1.0, Value(function(w4205, "", 0, {o_36391}, 2)), undefined, undefined, o_36391, L5_36388);
return undefined;
}
}
if (less(lengthOf(same_36399, SITE(42136)), Value(2.0), 1)) {
(void)f4199(same_36399, 1.0, Value(function(w4206, "", 0, {o_36391}, 2)), undefined, undefined, o_36391, L5_36388);
}
if (less(lengthOf(dry6_36400, SITE(42137)), Value(2.0), 1)) {
(void)f4199(dry6_36400, 0.0, G23_36397, damp_36395, share9_36398, o_36391, L5_36388);
}
return undefined;
}
// function 130541
Value w4240(const Call& c) { (void)c;   const double X_36798 = num(c.fn->held_()[0]);  Value q2_36817 = c[0]; 
return Value((less(Value(X_36798), get(q2_36817, NM(103), SITE(42562)), 1) && less(Value(X_36798), get(q2_36817, NM(101), SITE(42563)), 0)));
}
// function 132436
Value w4411(const Call& c) { (void)c;     Value u_38175 = c[0]; 
return u_38175;
}
// bush2 134772
Value f4448(Value K2_38512, Value X_38513, double d_38514) { Globals& G = *now_; 
Value c2_38515 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t71695 = K2_38512; ({ const Value t71696[] = {listed({listed({X_38513, Value(1.05), Value(d_38514)}), listed({add(X_38513, Value(2.2)), Value(0.85), Value(d_38514)}), listed({add(X_38513, Value(2.2)), Value(1.75), Value(d_38514)}), listed({add(X_38513, Value(0.2)), Value(1.6), Value(d_38514)})}), c2_38515}; invoke(t71695, NM(169), SITE(44166), t71696, uint32_t(2)); }); });
(void)({ const Value t71697 = K2_38512; ({ const Value t71698[] = {listed({listed({add(X_38513, Value(2.2)), Value(0.85), Value(d_38514)}), listed({add(X_38513, Value(7.6)), Value(1.45), Value(d_38514)}), listed({add(X_38513, Value(7.6)), Value(1.75), Value(d_38514)}), listed({add(X_38513, Value(2.2)), Value(1.75), Value(d_38514)})}), ({ const Value t71699[] = {c2_38515, Value(0.95)}; call(G.dim10_4391, undefined, t71699, uint32_t(2)); })}; invoke(t71697, NM(169), SITE(44167), t71698, uint32_t(2)); }); });
(void)({ const Value t71700 = K2_38512; ({ const Value t71701[] = {add(X_38513, Value(0.3)), add(X_38513, Value(7.4)), Value(1.32), Value(1.42), Value((d_38514 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71700, NM(568), SITE(44168), t71701, uint32_t(6)); }); });
(void)({ const Value t71702 = K2_38512; ({ const Value t71703[] = {listed({listed({add(X_38513, Value(1.5)), Value(1.75), Value(d_38514)}), listed({add(X_38513, Value(3.7)), Value(1.7), Value(d_38514)}), listed({add(X_38513, Value(3.4)), Value(2.35), Value(d_38514)}), listed({add(X_38513, Value(1.9)), Value(2.35), Value(d_38514)})}), get(G.C2_4392, NM(228), SITE(44169))}; invoke(t71702, NM(169), SITE(44170), t71703, uint32_t(2)); }); });
(void)({ const Value t71704 = K2_38512; ({ const Value t71705[] = {add(X_38513, Value(1.7)), add(X_38513, Value(3.3)), Value((d_38514 - 5.2)), Value((d_38514 + 5.2)), Value(2.5), Value(2.5), c2_38515}; invoke(t71704, NM(675), SITE(44171), t71705, uint32_t(7)); }); });
(void)({ const Value t71706 = K2_38512; ({ const Value t71707[] = {add(X_38513, Value(1.7)), add(X_38513, Value(3.3)), Value(2.4), Value(2.52), Value((d_38514 - 5.2)), ({ const Value t71708[] = {c2_38515, Value(0.8)}; call(G.dim10_4391, undefined, t71708, uint32_t(2)); })}; invoke(t71706, NM(568), SITE(44172), t71707, uint32_t(6)); }); });
(void)({ const Value t71709 = K2_38512; ({ const Value t71710[] = {listed({listed({add(X_38513, Value(6.7)), Value(1.6), Value(d_38514)}), listed({add(X_38513, Value(7.6)), Value(1.6), Value(d_38514)}), listed({add(X_38513, Value(7.8)), Value(2.9), Value(d_38514)}), listed({add(X_38513, Value(7.2)), Value(2.9), Value(d_38514)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71709, NM(169), SITE(44173), t71710, uint32_t(2)); }); });
(void)({ const Value t71711 = K2_38512; ({ const Value t71712[] = {add(X_38513, Value(1.5)), Value(0.35), Value(0.35), Value((d_38514 - 0.3)), get(G.C2_4392, NM(995), SITE(44174))}; invoke(t71711, NM(349), SITE(44175), t71712, uint32_t(5)); }); });
(void)({ const Value t71713 = K2_38512; ({ const Value t71714[] = {add(X_38513, Value(1.5)), Value(0.5), Value((d_38514 - 0.28)), add(X_38513, Value(2.2)), Value(0.95), Value(d_38514), Value(0.08), get(G.C2_4392, NM(1848), SITE(44176))}; invoke(t71713, NM(146), SITE(44177), t71714, uint32_t(8)); }); });
(void)({ const Value t71715 = K2_38512; ({ const Value t71716[] = {add(X_38513, Value(7.4)), Value(1.05), Value(0.14), Value(d_38514), get(G.C2_4392, NM(995), SITE(44178))}; invoke(t71715, NM(349), SITE(44179), t71716, uint32_t(5)); }); });
(void)({ const Value t71717 = K2_38512; ({ const Value t71718[] = {Value((num(X_38513) - 0.12)), Value((num(X_38513) - 0.04)), Value(0.5), Value(2.2), Value(d_38514), get(G.C2_4392, NM(65), SITE(44180))}; invoke(t71717, NM(568), SITE(44181), t71718, uint32_t(6)); }); });
return undefined;
}
// function 137536
Value w4583(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39575 = c.fn->held_()[0];  Value s3_39593 = c[0]; 
return Value(((((((!truthy(get(s3_39593, NM(136), SITE(45236))) && !truthy(get(s3_39593, NM(491), SITE(45237)))) && less(get(s3_39593, NM(140), SITE(45238)), Value(14.0), 1)) && ({ Value t73540 = get(q2_39575, NM(4), SITE(45239)); less(t73540, Value((0.85 * num(get(s3_39593, NM(4), SITE(45240))))), 0); })) && ({ Value t73542 = ({ const Value t73541[] = {get(q2_39575, NM(321), SITE(45241)), get(q2_39575, NM(322), SITE(45242)), get(s3_39593, NM(321), SITE(45243)), get(s3_39593, NM(322), SITE(45244))}; call(G.cross4_4518, undefined, t73541, uint32_t(4)); }); less(t73542, Value((0.95 * num(get(q2_39575, NM(4), SITE(45245))))), 1); })) && ({ Value t73543 = get(q2_39575, NM(368), SITE(45246)); less(t73543, get(s3_39593, NM(369), SITE(45247)), 1); })) && ({ Value t73544 = get(q2_39575, NM(368), SITE(45248)); less(t73544, add(get(s3_39593, NM(369), SITE(45249)), Value(6.5)), 0); })));
}
// rest2 137738
Value f4600(Value s2_39676) { Globals& G = *now_; 
Value u_39677 = get(s2_39676, NM(176), SITE(45479));
if ((equal(get(u_39677, NM(1870), SITE(45480)), TX(2613)) && !truthy(get(u_39677, NM(76), SITE(45481))))) {
(void)f4600(u_39677);
}
(void)({ const bool t73754 = true; set(s2_39676, NM(76), Value(t73754), SITE(45482)); t73754; });
bool small11_39678 = (less(get(s2_39676, NM(4), SITE(45483)), Value(1.7), 0) && !truthy(get(s2_39676, NM(491), SITE(45484)))); Value mid6_39679 = ({ Value t73755 = get(u_39677, NM(129), SITE(45485)); add(t73755, Value((num(get(u_39677, NM(1084), SITE(45486))) / 2.0))); });
if (small11_39678) {
{
(void)({ const double t73756 = Jmin(num(get(s2_39676, NM(4), SITE(45487))), 1.2); set(s2_39676, NM(1084), Value(t73756), SITE(45488)); t73756; });
(void)({ const Value t73762 = ({ const Value t73757[] = {({ const Value t73758[] = {u_39677, Value(({ Value t73759 = add(get(s2_39676, NM(368), SITE(45489)), Value(0.3)); Jmin(num(t73759), num((truthy(get(u_39677, NM(491), SITE(45492))) ? get(get(u_39677, NM(491), SITE(45490)), NM(369), SITE(45491)) : Value(0.0)))); }))}; call(G.lean2_4524, undefined, t73758, uint32_t(2)); }), get(u_39677, NM(129), SITE(45493)), Value(({ Value t73761 = ({ Value t73760 = get(u_39677, NM(129), SITE(45494)); add(t73760, get(u_39677, NM(1084), SITE(45495))); }); (num(t73761) - num(get(s2_39676, NM(1084), SITE(45496)))); }))}; call(G.clamp4_264, undefined, t73757, uint32_t(3)); }); set(s2_39676, NM(129), t73762, SITE(45497)); t73762; });
if (truthy(({ const Value t73764 = get(u_39677, NM(491), SITE(45498)); !truthy(t73764) ? t73764 : Value(({ Value t73763 = get(s2_39676, NM(368), SITE(45499)); less(t73763, Value((num(get(get(u_39677, NM(491), SITE(45500)), NM(369), SITE(45501))) - 0.8)), 1); })); }))) {
(void)({ const double t73765 = (num(mid6_39679) - (num(get(s2_39676, NM(1084), SITE(45502))) / 2.0)); set(s2_39676, NM(129), Value(t73765), SITE(45503)); t73765; });
}
if (!truthy(get(u_39677, NM(491), SITE(45504)))) {
(void)({ const double t73766 = (num(mid6_39679) - (num(get(s2_39676, NM(1084), SITE(45505))) / 2.0)); set(s2_39676, NM(129), Value(t73766), SITE(45506)); t73766; });
}
return undefined;
}
}
if (truthy(({ const Value t73771 = ({ const Value t73770 = ({ const Value t73768 = get(u_39677, NM(491), SITE(45507)); !truthy(t73768) ? t73768 : Value(({ Value t73767 = get(s2_39676, NM(368), SITE(45508)); less(t73767, Value((num(get(get(u_39677, NM(491), SITE(45509)), NM(369), SITE(45510))) - 0.3)), 0); })); }); !truthy(t73770) ? t73770 : Value(({ Value t73769 = get(s2_39676, NM(4), SITE(45511)); less(t73769, Value((0.7 * num(get(u_39677, NM(4), SITE(45512))))), 0); })); }); !truthy(t73771) ? t73771 : Value(!equal(get(get(u_39677, NM(491), SITE(45513)), NM(83), SITE(45514)), TX(143))); }))) {
{
(void)({ const double t73774 = ({ Value t73773 = get(u_39677, NM(129), SITE(45515)); Jmax(num(t73773), num(({ const Value t73772[] = {u_39677, get(s2_39676, NM(368), SITE(45516))}; call(G.lean2_4524, undefined, t73772, uint32_t(2)); }))); }); set(s2_39676, NM(129), Value(t73774), SITE(45517)); t73774; });
(void)({ const double t73775 = Jmax(0.5, (num(mid6_39679) - num(get(s2_39676, NM(129), SITE(45518))))); set(s2_39676, NM(1084), Value(t73775), SITE(45519)); t73775; });
(void)({ const bool t73776 = true; set(s2_39676, NM(1877), Value(t73776), SITE(45520)); t73776; });
return undefined;
}
}
if (({ Value t73777 = get(s2_39676, NM(4), SITE(45521)); less(t73777, Value((0.82 * num(get(u_39677, NM(4), SITE(45522))))), 0); })) {
{
(void)({ const double t73780 = ({ Value t73779 = get(s2_39676, NM(1084), SITE(45523)); Jmin(num(t73779), ({ Value t73778 = get(u_39677, NM(1084), SITE(45524)); (num(t73778) * (less(get(s2_39676, NM(4), SITE(45525)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_39676, NM(1084), Value(t73780), SITE(45526)); t73780; });
(void)({ const double t73781 = (num(mid6_39679) - (num(get(s2_39676, NM(1084), SITE(45527))) / 2.0)); set(s2_39676, NM(129), Value(t73781), SITE(45528)); t73781; });
}
} else {
{
(void)({ const Value t73782 = get(u_39677, NM(1084), SITE(45529)); set(s2_39676, NM(1084), t73782, SITE(45530)); t73782; });
(void)({ const Value t73783 = get(u_39677, NM(129), SITE(45531)); set(s2_39676, NM(129), t73783, SITE(45532)); t73783; });
}
}
return undefined;
}
// go4 137793
Value f4604(Value s2_39694) { 
if (truthy(get(s2_39694, NM(1878), SITE(45603)))) {
return get(s2_39694, NM(1878), SITE(45604));
}
Value u_39695 = get(s2_39694, NM(176), SITE(45605)); Value d_39696 = (truthy(u_39695) ? (equal(get(u_39695, NM(1870), SITE(45607)), TX(2613)) ? f4604(u_39695) : get(u_39695, NM(129), SITE(45606))) : Value(0.0));
(void)({ const Value t73834 = ({ const Value t73833 = d_39696; truthy(t73833) ? t73833 : Value(1e-9); }); set(s2_39694, NM(1878), t73834, SITE(45608)); t73834; });
(void)({ const Value t73835 = s2_39694; const Value t73837 = get(t73835, NM(129), SITE(45609)); const Value t73838 = add(t73837, d_39696); set(t73835, NM(129), t73838, SITE(45610)); t73838; });
return get(s2_39694, NM(1878), SITE(45611));
}
// z 138066
Value f4662(Value q2_39964, Value b_39955) { 
return listed({element(q2_39964, 0.0), element(q2_39964, 1.0), ({ const Value t74295[] = {element(q2_39964, 1.0)}; call(b_39955, undefined, t74295, uint32_t(1)); })});
}
Value w4662(const Call& c) { (void)c; const Value b_39955 = c.fn->held_()[0]; return Value(f4662(c[0], b_39955)); }
// function 138099
Value w4666(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39765 = c.fn->held_()[0]; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_40002 = c[0]; 
return Value(((((((!equal(q2_40002, s2_39765) && ({ Value t74296 = get(q2_40002, NM(126), SITE(45953)); less(t74296, get(s2_39765, NM(126), SITE(45954)), 1); })) && ({ Value t74298 = ({ const Value t74297[] = {get(q2_40002, NM(321), SITE(45955)), get(q2_40002, NM(322), SITE(45956)), get(s2_39765, NM(321), SITE(45957)), get(s2_39765, NM(322), SITE(45958))}; call(G.cross4_4518, undefined, t74297, uint32_t(4)); }); less(t74298, Value((less(get(s2_39765, NM(140), SITE(45960)), Value(30.0), 1) ? (0.25 * num(get(s2_39765, NM(4), SITE(45959)))) : 0.1)), 1); })) && ({ Value t74299 = get(q2_40002, NM(369), SITE(45961)); less(t74299, add(get(s2_39765, NM(368), SITE(45962)), Value(2.0)), 1); })) && ({ Value t74300 = get(q2_40002, NM(129), SITE(45963)); less(t74300, add(B14_39777->v, Value(0.2)), 0); })) && less(get(q2_40002, NM(140), SITE(45964)), Value(2.0), 1)) && !(less(get(s2_39765, NM(140), SITE(45965)), Value(20.0), 1) && ({ Value t74302 = get(q2_40002, NM(368), SITE(45966)); less(t74302, ({ Value t74301 = get(s2_39765, NM(368), SITE(45967)); add(t74301, Value((0.8 * num(get(s2_39765, NM(140), SITE(45968)))))); }), 1); }))));
}
// function 138261
Value w4707(const Call& c) { (void)c;     Value e_40181 = c[0]; 
return element(e_40181, 1.0);
}
// F6 140720
double f4940(Value p_41753) { Globals& G = *now_; 
return ({ double t77341 = (-num(get(p_41753, NM(768), SITE(48117)))); (t77341 - G.ARCH_4670); });
}
Value w4940(const Call& c) { (void)c;  return Value(f4940(c[0])); }
// mast4 140757
bool f4943(double X_41780, double i0_41739, double G23_41734, double i1_41740) { 
return ((X_41780 > (i0_41739 * G23_41734)) && (X_41780 < (i1_41740 * G23_41734)));
}
// function 144944
Value w5171(const Call& c) { (void)c;   const Value back0_42816 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value u_43019 = c[0]; 
return add(back0_42816, Value((num(u_43019) * (num(len3_42562) - num(back0_42816)))));
}
// function 145003
Value w5188(const Call& c) { (void)c;   const Value q2_43076 = c.fn->held_()[0]; const Value ring7_42818 = c.fn->held_()[1];  const Value t79720 = listOf(c[0]); Value a2_43083 = element(t79720, 0.0); Value b_43084 = element(t79720, 1.0); 
return ({ const Value t79721[] = {element(element(ring7_42818, a2_43083), b_43084)}; call(q2_43076, undefined, t79721, uint32_t(1)); });
}
// function 145007
Value w5190(const Call& c) { (void)c;   const Value q2_43076 = c.fn->held_()[0]; const Value ring7_42818 = c.fn->held_()[1]; const Value nor_42822 = c.fn->held_()[2];  const Value t79724 = listOf(c[0]); Value a2_43090 = element(t79724, 0.0); Value b_43091 = element(t79724, 1.0); 
Value p_43092 = ({ const Value t79725[] = {element(element(ring7_42818, a2_43090), b_43091)}; call(q2_43076, undefined, t79725, uint32_t(1)); });
return made(SHAPE(741), {listed({Value((num(element(p_43092, 0.0)) * 0.996)), Value((num(element(p_43092, 1.0)) - 0.3)), element(p_43092, 2.0)}), ({ const Value t79726[] = {element(element(nor_42822, a2_43090), b_43091)}; call(q2_43076, undefined, t79726, uint32_t(1)); })});
}
// function 145114
Value w5211(const Call& c) { (void)c;     Value q2_43276 = c[0]; 
return Value((({ Value t79811 = element(q2_43276, 0.0); (num(t79811) - (num(element(q2_43276, 2.0)) / 2.0)); }) - 1.0));
}
// function 145202
Value w5221(const Call& c) { (void)c;     Value v_43379 = c[0]; 
return Value((num(v_43379) * 0.001));
}
// feet 145301
Value w5254(const Call& c) { (void)c;   const Value feet4_42573 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value l_43552 = restArgs(c, 0); 
for (Walk t79924(l_43552); t79924.next();) { const Value t79925 = listOf(t79924.now()); Value x_43553 = element(t79925, 0.0); Value z_43554 = element(t79925, 1.0); Value b_43555 = element(t79925, 2.0);
(void)({ const Value t79926 = feet4_42573; ({ const Value t79927[] = {listed({Value(((num(x_43553) - (num(len3_42562) / 2.0)) / 100.0)), Value((num(z_43554) / 100.0)), Value((num(b_43555) / 100.0))})}; invoke(t79926, NM(2), SITE(49540), t79927, uint32_t(1)); }); });
}
return undefined;
}
// function 172152
Value w5595(const Call& c) { (void)c;     Value n3_45886 = c[0]; Value x2_45887 = c[1]; 
return add(n3_45886, get(x2_45887, NM(2188), SITE(53177)));
}
// function 173561
Value w5758(const Call& c) { (void)c;   const Value D11_46220 = c.fn->held_()[0]; const Value the2_46238 = c.fn->held_()[1];  Value x_46393 = c[0]; 
return ({ const Value t85736 = D11_46220; ({ const Value t85737[] = {glue({TX(3333), ({ const Value t85738[] = {get(x_46393, NM(532), SITE(54307))}; call(the2_46238, undefined, t85738, uint32_t(1)); })}), listed({TX(3298), get(x_46393, NM(80), SITE(54308))})}; invoke(t85736, NM(1136), SITE(54309), t85737, uint32_t(2)); }); });
}
// R6 174009
Value f5785(bool win3_46504, Value why_46505, double margin_46506) { Globals& G = *now_; if (missing(margin_46506)) margin_46506 = 0.0; 
return made(SHAPE(917), {Value(win3_46504), why_46505, Value((truthy(margin_46506) ? Jmax(0.001, num(({ const Value t86077[] = {Value(std::fabs(margin_46506))}; call(G.r3_5754, undefined, t86077, uint32_t(1)); }))) : 0.0))});
}
// close 176161
Value f5929(Value s2_47036) { Globals& G = *now_; 
if (truthy(({ const Value t88095 = get(s2_47036, NM(2090), SITE(56583)); !truthy(t88095) ? t88095 : Value(equal(({ Value t88093; t88093 = ({ const Value t88094 = get(get(s2_47036, NM(2255), SITE(56584)), NM(544), SITE(56585)); if (t88094.none()) goto L88092; get(t88094, NM(542), SITE(56586)); }); L88092: t88093; }), TX(3558))); }))) {
(void)({ Value t88098 = get(s2_47036, NM(2090), SITE(56587)); ({ const Value t88097 = ({ const Value t88096[] = {s2_47036}; call(G.stamp2_5870, undefined, t88096, uint32_t(1)); }); set(t88098, NM(501), t88097, SITE(56588)); t88097; }); });
}
Value e_47037 = get(s2_47036, NM(2255), SITE(56589)); Value car3_47038 = ({ const Value t88100 = ({ const Value t88099[] = {s2_47036}; call(G.carOf2_5967, undefined, t88099, uint32_t(1)); }); truthy(t88100) ? t88100 : made(SHAPE(973), {get(e_47037, NM(532), SITE(56590)), Value((-1.0)), Value(array())}); }); Value lines7_47039 = Value(array()); Value c2_47040 = ({ Value t88101 = G.CARS6_5767; element(t88101, get(car3_47038, NM(532), SITE(56591))); });
Value got_47041 = Value(0.0); Value name_47042 = ({ const Value t88102[] = {get(car3_47038, NM(532), SITE(56592)), ({ const Value t88103[] = {e_47037, car3_47038}; call(G.foreign_5779, undefined, t88103, uint32_t(2)); })}; call(G.ours2_5776, undefined, t88102, uint32_t(2)); });
if ((((equal(get(e_47037, NM(83), SITE(56593)), TX(985)) || equal(get(e_47037, NM(83), SITE(56594)), TX(3492))) || equal(get(e_47037, NM(83), SITE(56595)), TX(3357))) || equal(get(e_47037, NM(83), SITE(56596)), TX(3581)))) {
{
if (equal(get(e_47037, NM(83), SITE(56597)), TX(985))) {
(void)f5940(s2_47036, e_47037);
}
double idx_47043 = (truthy(get(e_47037, NM(2266), SITE(56602))) ? 0.0 : Jmax(1.0, ({ double t88105 = ({ Value t88104 = get(e_47037, NM(1177), SITE(56598)); (num(t88104) - num(get(e_47037, NM(15), SITE(56599)))); }); (t88105 + ((equal(get(e_47037, NM(1913), SITE(56600)), TX(2896)) || equal(get(e_47037, NM(1913), SITE(56601)), TX(3307))) ? 0.0 : 1.0)); }))); Value p_47044 = (truthy(({ const Value t88107 = get(e_47037, NM(2235), SITE(56604)); truthy(t88107) ? t88107 : get(e_47037, NM(2266), SITE(56605)); })) ? ({ const Value t88106 = element(get(e_47037, NM(2248), SITE(56603)), idx_47043); truthy(t88106) ? t88106 : Value(0.0); }) : Value(0.0));
if (truthy(p_47044)) {
(void)(got_47041 = f5775(s2_47036, p_47044, undefined, undefined));
}
if (truthy(get(e_47037, NM(2266), SITE(56606)))) {
{
(void)({ const Value t88108[] = {s2_47036, get(e_47037, NM(145), SITE(56607))}; call(G.known3_5837, undefined, t88108, uint32_t(2)); });
Value w_47045 = ({ const Value t88110 = ({ const Value t88109 = get(e_47037, NM(2310), SITE(56608)); truthy(t88109) ? t88109 : get(e_47037, NM(2342), SITE(56609)); }); truthy(t88110) ? t88110 : (truthy(get(e_47037, NM(1580), SITE(56611))) ? TX(2647) : get(e_47037, NM(83), SITE(56610))); });
if (truthy(({ Value t88112; t88112 = ({ const Value t88113 = get(e_47037, NM(2210), SITE(56612)); if (t88113.none()) goto L88111; get(t88113, NM(203), SITE(56613)); }); L88111: t88112; }))) {
{
if (!truthy(({ const Value t88116 = ({ const Value t88114 = global(NM(50), SITE(56614)); ({ const Value t88115[] = {get(s2_47036, NM(2295), SITE(56615))}; invoke(t88114, NM(1419), SITE(56616), t88115, uint32_t(1)); }); }); ({ const Value t88117[] = {global(NM(332), SITE(56617))}; invoke(t88116, NM(73), SITE(56618), t88117, uint32_t(1)); }); }))) {
(void)({ const double t88118 = 1.0; set(get(s2_47036, NM(2158), SITE(56619)), NM(2387), Value(t88118), SITE(56620)); t88118; });
}
}
} else {
if (truthy(get(get(s2_47036, NM(2158), SITE(56621)), NM(2387), SITE(56622)))) {
(void)({ const double t88119 = 0.0; set(get(s2_47036, NM(2158), SITE(56623)), NM(2387), Value(t88119), SITE(56624)); t88119; });
}
}
(void)({ Value t88122 = get(s2_47036, NM(2295), SITE(56626)); ({ const Value t88121 = add(({ const Value t88120 = element(get(s2_47036, NM(2295), SITE(56625)), w_47045); truthy(t88120) ? t88120 : Value(0.0); }), Value(1.0)); put(t88122, w_47045, t88121); t88121; }); });
(void)f5853(s2_47036, TX(264), undefined);
}
}
if (!truthy(get(e_47037, NM(2162), SITE(56627)))) {
(void)f5853(s2_47036, TX(771), undefined);
}
if (truthy(({ const bool t88123 = equal(get(e_47037, NM(83), SITE(56628)), TX(985)); !t88123 ? Value(t88123) : get(e_47037, NM(2266), SITE(56629)); }))) {
(void)({ const Value t88124[] = {s2_47036, e_47037, TX(3155), Value(5.0)}; call(G.gain_5980, undefined, t88124, uint32_t(4)); });
} else {
if (truthy(({ const bool t88125 = equal(get(e_47037, NM(83), SITE(56630)), TX(985)); !t88125 ? Value(t88125) : get(e_47037, NM(2378), SITE(56631)); }))) {
(void)({ const Value t88126[] = {s2_47036, e_47037, TX(3155), Value(2.0)}; call(G.gain_5980, undefined, t88126, uint32_t(4)); });
}
}
(void)({ const Value t88127[] = {s2_47036, f5941(s2_47036, e_47037, car3_47038, got_47041), (truthy(get(e_47037, NM(2266), SITE(56632))) ? TX(3062) : TX(2))}; call(G.note_5833, undefined, t88127, uint32_t(3)); });
}
}
if (equal(get(e_47037, NM(83), SITE(56633)), TX(3555))) {
{
Value g_47046 = get(e_47037, NM(127), SITE(56634)); Value m3_47047 = ({ Value t88128 = get(s2_47036, NM(2181), SITE(56635)); element(t88128, get(g_47046, NM(1914), SITE(56636))); }); Value r4_47048 = ({ Value t88129 = G.RIVALS_5820; element(t88129, get(g_47046, NM(1914), SITE(56637))); });
if (truthy(({ const Value t88130 = get(e_47037, NM(2388), SITE(56638)); !truthy(t88130) ? t88130 : Value(!truthy(get(e_47037, NM(1320), SITE(56639)))); }))) {
{
(void)({ const Value t88131[] = {s2_47036, Value((-3.0))}; call(G.known3_5837, undefined, t88131, uint32_t(2)); });
(void)({ const Value t88132[] = {s2_47036, glue({TX(3746), get(r4_47048, NM(126), SITE(56640)), TX(3747)}), TX(3031)}; call(G.note_5833, undefined, t88132, uint32_t(3)); });
}
} else {
if (truthy(get(g_47046, NM(1042), SITE(56641)))) {
{
(void)({ Value t88134 = get(s2_47036, NM(2158), SITE(56642)); ({ const double t88133 = 1.0; put(t88134, add(TX(2257), get(s2_47036, NM(652), SITE(56643))), Value(t88133)); t88133; }); });
if (truthy(get(e_47037, NM(2266), SITE(56644)))) {
{
Value n3_47049 = f5776(s2_47036, get(r4_47048, NM(532), SITE(56645)), Value(0.35));
(void)({ const double t88135 = 0.0; set(n3_47049, NM(2165), Value(t88135), SITE(56646)); t88135; });
(void)({ const Value t88141 = ({ const Value t88137 = ({ Value t88136 = G.PAINTS_371; element(t88136, get(r4_47048, NM(532), SITE(56647))); }); ({ const Value t88138[] = {({ const Value t88139[] = {get(r4_47048, NM(532), SITE(56648)), ({ const Value t88140[] = {get(r4_47048, NM(126), SITE(56649))}; call(G.idOf_384, undefined, t88140, uint32_t(1)); }), null}; call(G.other_387, undefined, t88139, uint32_t(3)); })}; invoke(t88137, NM(229), SITE(56650), t88138, uint32_t(1)); }); }); set(n3_47049, NM(1232), t88141, SITE(56651)); t88141; });
(void)({ const Value t88142 = get(s2_47036, NM(1516), SITE(56652)); ({ const Value t88143[] = {n3_47049}; invoke(t88142, NM(2), SITE(56653), t88143, uint32_t(1)); }); });
(void)({ const Value t88145 = add(({ const Value t88144[] = {s2_47036}; call(G.stamp2_5870, undefined, t88144, uint32_t(1)); }), Value(8.0)); set(m3_47047, NM(143), t88145, SITE(56654)); t88145; });
(void)({ const double t88146 = 5.0; set(m3_47047, NM(2297), Value(t88146), SITE(56655)); t88146; });
(void)({ const Value t88147[] = {s2_47036, Value(8.0)}; call(G.known3_5837, undefined, t88147, uint32_t(2)); });
(void)({ const Value t88148[] = {s2_47036, glue({TX(3748), get(r4_47048, NM(126), SITE(56656)), TX(3749), get(e_47037, NM(2374), SITE(56657)), TX(67), ({ const Value t88149[] = {({ const Value t88150[] = {r4_47048}; call(G.he_5828, undefined, t88150, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88149, uint32_t(1)); }), TX(3750), ({ const Value t88151[] = {r4_47048}; call(G.his_5829, undefined, t88151, uint32_t(1)); }), TX(67), ({ const Value t88152[] = {get(r4_47048, NM(532), SITE(56658)), TX(3751), TX(3752)}; call(G.by2_5784, undefined, t88152, uint32_t(3)); }), TX(3753), ({ const Value t88153[] = {get(r4_47048, NM(532), SITE(56659))}; call(G.a_5785, undefined, t88153, uint32_t(1)); }), TX(2884)}), TX(3062)}; call(G.note_5833, undefined, t88148, uint32_t(3)); });
}
} else {
{
(void)({ const Value t88156 = ({ const Value t88154 = get(s2_47036, NM(1516), SITE(56660)); ({ const Value t88155[] = {Value(function(w5930, "", 1, {car3_47038}, 2))}; invoke(t88154, NM(70), SITE(56661), t88155, uint32_t(1)); }); }); set(s2_47036, NM(1516), t88156, SITE(56662)); t88156; });
(void)({ const bool t88157 = true; set(e_47037, NM(1144), Value(t88157), SITE(56663)); t88157; });
(void)({ const Value t88158[] = {s2_47036, Value(3.0)}; call(G.known3_5837, undefined, t88158, uint32_t(2)); });
(void)({ const Value t88159[] = {s2_47036, glue({TX(3748), get(r4_47048, NM(126), SITE(56664)), TX(3749), get(e_47037, NM(2374), SITE(56665)), TX(3754), ({ const Value t88160[] = {get(car3_47038, NM(532), SITE(56666)), TX(3751), TX(3752)}; call(G.by2_5784, undefined, t88160, uint32_t(3)); }), TX(3755)}), TX(3031)}; call(G.note_5833, undefined, t88159, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_47037, NM(2266), SITE(56667)))) {
{
(void)(got_47041 = f5775(s2_47036, get(g_47046, NM(2319), SITE(56668)), TX(3756), Value(false)));
(void)({ const Value t88161 = m3_47047; const Value t88163 = get(t88161, NM(2248), SITE(56669)); const double t88164 = (num(t88163) - num(get(g_47046, NM(2319), SITE(56670)))); set(t88161, NM(2248), Value(t88164), SITE(56671)); t88164; });
(void)({ const Value t88166 = add(({ const Value t88165 = get(m3_47047, NM(2389), SITE(56672)); truthy(t88165) ? t88165 : Value(0.0); }), Value(1.0)); set(m3_47047, NM(2389), t88166, SITE(56673)); t88166; });
(void)({ Value t88170 = get(s2_47036, NM(2158), SITE(56676)); ({ const Value t88169 = ({ const Value t88167[] = {add(({ const Value t88168 = get(get(s2_47036, NM(2158), SITE(56674)), NM(1596), SITE(56675)); truthy(t88168) ? t88168 : Value(0.0); }), Value(1.0))}; call(G.r2_5753, undefined, t88167, uint32_t(1)); }); set(t88170, NM(1596), t88169, SITE(56677)); t88169; }); });
(void)({ const Value t88171[] = {s2_47036, Value(1.5)}; call(G.known3_5837, undefined, t88171, uint32_t(2)); });
(void)({ const Value t88174 = ({ Value t88173 = ({ const Value t88172[] = {s2_47036}; call(G.stamp2_5870, undefined, t88172, uint32_t(1)); }); add(t88173, Value((less(get(m3_47047, NM(2389), SITE(56678)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_47047, NM(2299), t88174, SITE(56679)); t88174; });
if (less(get(m3_47047, NM(2389), SITE(56680)), Value(3.0), 3)) {
(void)({ const double t88175 = 0.0; set(m3_47047, NM(2389), Value(t88175), SITE(56681)); t88175; });
}
(void)({ const Value t88176[] = {s2_47036, ({ Value t88188 = ({ const Value t88177[] = {s2_47036, TX(3757), listed({glue({TX(3475), ({ const Value t88178[] = {got_47041}; call(G.money_5756, undefined, t88178, uint32_t(1)); }), TX(3758), get(r4_47048, NM(126), SITE(56682)), TX(3759), get(e_47037, NM(2374), SITE(56683))}), glue({get(r4_47048, NM(126), SITE(56684)), TX(2835), ({ const Value t88179[] = {get(g_47046, NM(2319), SITE(56685))}; call(G.money_5756, undefined, t88179, uint32_t(1)); }), TX(3760), get(e_47037, NM(2374), SITE(56686)), TX(67), ({ const Value t88180[] = {({ const Value t88181[] = {r4_47048}; call(G.he_5828, undefined, t88181, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88180, uint32_t(1)); }), TX(3761)}), glue({TX(3762), get(r4_47048, NM(126), SITE(56687)), TX(3039), get(e_47037, NM(2374), SITE(56688)), TX(67), ({ const Value t88182[] = {got_47041}; call(G.money_5756, undefined, t88182, uint32_t(1)); }), TX(3763)})})}; call(G.say3_5765, undefined, t88177, uint32_t(3)); }); add(t88188, (({ Value t88187 = get(m3_47047, NM(2299), SITE(56689)); less(t88187, add(({ const Value t88186[] = {s2_47036}; call(G.stamp2_5870, undefined, t88186, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(67), ({ const Value t88183[] = {({ const Value t88184[] = {r4_47048}; call(G.he_5828, undefined, t88184, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88183, uint32_t(1)); }), TX(3764), ({ const Value t88185[] = {r4_47048}; call(G.he_5828, undefined, t88185, uint32_t(1)); }), TX(3765)}) : TX(2))); }), TX(3062)}; call(G.note_5833, undefined, t88176, uint32_t(3)); });
}
} else {
{
(void)f5774(s2_47036, Value((-num(get(g_47046, NM(2319), SITE(56690))))), TX(3756));
(void)({ const Value t88189 = m3_47047; const Value t88191 = get(t88189, NM(2248), SITE(56691)); const Value t88192 = add(t88191, get(g_47046, NM(2319), SITE(56692))); set(t88189, NM(2248), t88192, SITE(56693)); t88192; });
(void)({ const double t88193 = 0.0; set(m3_47047, NM(2389), Value(t88193), SITE(56694)); t88193; });
(void)({ const Value t88195 = add(({ const Value t88194[] = {s2_47036}; call(G.stamp2_5870, undefined, t88194, uint32_t(1)); }), Value(1.0)); set(m3_47047, NM(2299), t88195, SITE(56695)); t88195; });
(void)({ const Value t88196[] = {s2_47036, ({ const Value t88197[] = {s2_47036, TX(3766), listed({glue({TX(3767), ({ const Value t88198[] = {get(g_47046, NM(2319), SITE(56696))}; call(G.money_5756, undefined, t88198, uint32_t(1)); }), TX(3104), get(r4_47048, NM(126), SITE(56697)), TX(3039), get(e_47037, NM(2374), SITE(56698))}), glue({get(r4_47048, NM(126), SITE(56699)), TX(3768), ({ const Value t88199[] = {get(g_47046, NM(2338), SITE(56700))}; call(G.sec5_5758, undefined, t88199, uint32_t(1)); }), TX(3039), (less(get(r4_47048, NM(2336), SITE(56702)), Value(0.05), 1) ? add(add(TX(3769), ({ const Value t88200[] = {get(g_47046, NM(2338), SITE(56701))}; call(G.sec5_5758, undefined, t88200, uint32_t(1)); })), TX(3039)) : TX(3770)), get(e_47037, NM(2374), SITE(56703)), TX(67), ({ const Value t88201[] = {get(g_47046, NM(2319), SITE(56704))}; call(G.money_5756, undefined, t88201, uint32_t(1)); }), TX(3771)}), glue({TX(3772), ({ const Value t88202[] = {get(g_47046, NM(2319), SITE(56705))}; call(G.money_5756, undefined, t88202, uint32_t(1)); }), TX(3039), get(e_47037, NM(2374), SITE(56706)), TX(67), ({ const Value t88203[] = {({ const Value t88204[] = {r4_47048}; call(G.he_5828, undefined, t88204, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88203, uint32_t(1)); }), TX(3773)})})}; call(G.say3_5765, undefined, t88197, uint32_t(3)); }), TX(3031)}; call(G.note_5833, undefined, t88196, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_47037, NM(83), SITE(56707)), TX(3554))) {
{
Value l_47051 = ({ const Value t88207 = ({ const Value t88205 = get(e_47037, NM(2104), SITE(56708)); ({ const Value t88206[] = {Value(function(w5931, "", 1, {}, 2))}; invoke(t88205, NM(70), SITE(56709), t88206, uint32_t(1)); }); }); ({ const Value t88208[] = {Value(function(w5932, "", 1, {}, 2))}; invoke(t88207, NM(16), SITE(56710), t88208, uint32_t(1)); }); });
Value best0_47052 = ({ const Value t88209 = get(e_47037, NM(2346), SITE(56711)); !t88209.none() ? t88209 : Value(99.0); });
if (truthy(({ const Value t88218 = lengthOf(l_47051, SITE(56712)); !truthy(t88218) ? t88218 : Value((({ Value t88212 = ({ const Value t88210 = global(NM(14), SITE(56713)); ({ Arr* t88211 = array(1); spread(t88211, l_47051); const Value t88211r = invoke(t88210, NM(134), SITE(56714), t88211->a, uint32_t(t88211->n)); keep(t88211); t88211r; }); }); less(t88212, Value((num(best0_47052) - 0.03)), 0); }) || (({ Value t88217 = ({ const Value t88213 = global(NM(14), SITE(56715)); ({ Arr* t88214 = array(1); spread(t88214, l_47051); const Value t88214r = invoke(t88213, NM(130), SITE(56716), t88214->a, uint32_t(t88214->n)); keep(t88214); t88214r; }); }); (num(t88217) - num(({ const Value t88215 = global(NM(14), SITE(56717)); ({ Arr* t88216 = array(1); spread(t88216, l_47051); const Value t88216r = invoke(t88215, NM(134), SITE(56718), t88216->a, uint32_t(t88216->n)); keep(t88216); t88216r; }); }))); }) > 0.45))); }))) {
{
double best2_47055 = num(({ const Value t88219 = global(NM(14), SITE(56719)); ({ Arr* t88220 = array(1); spread(t88220, l_47051); const Value t88220r = invoke(t88219, NM(134), SITE(56720), t88220->a, uint32_t(t88220->n)); keep(t88220); t88220r; }); })); double sp_47056 = (num(({ const Value t88221 = global(NM(14), SITE(56721)); ({ Arr* t88222 = array(1); spread(t88222, l_47051); const Value t88222r = invoke(t88221, NM(130), SITE(56722), t88222->a, uint32_t(t88222->n)); keep(t88222); t88222r; }); })) - best2_47055);
(void)({ const Value t88223[] = {s2_47036, ({ const Value t88224[] = {s2_47036, TX(3554), listed({glue({TX(3774), lengthOf(l_47051, SITE(56723)), TX(3775), (less(lengthOf(l_47051, SITE(56724)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3776), name_47042, TX(3777), ({ const Value t88225[] = {Value(best2_47055)}; call(G.sec5_5758, undefined, t88225, uint32_t(1)); }), (less(lengthOf(l_47051, SITE(56725)), Value(2.0), 1) ? glue({TX(3778), ({ const Value t88226[] = {Value(sp_47056)}; call(G.sec5_5758, undefined, t88226, uint32_t(1)); })}) : TX(2)), TX(2884)}), glue({TX(3779), ({ const Value t88227[] = {Value(best2_47055)}; call(G.sec5_5758, undefined, t88227, uint32_t(1)); }), TX(3780), name_47042, TX(3039), (truthy(get(e_47037, NM(2349), SITE(56726))) ? TX(3781) : TX(3782))}), glue({lengthOf(l_47051, SITE(56727)), TX(3775), (less(lengthOf(l_47051, SITE(56728)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2983), ({ const Value t88228[] = {Value(best2_47055)}; call(G.sec5_5758, undefined, t88228, uint32_t(1)); }), TX(3783)})})}; call(G.say3_5765, undefined, t88224, uint32_t(3)); })}; call(G.note_5833, undefined, t88223, uint32_t(2)); });
}
}
if (truthy(({ const Value t88231 = get(e_47037, NM(2162), SITE(56729)); !truthy(t88231) ? t88231 : Value(!truthy(({ const Value t88229 = get(e_47037, NM(2253), SITE(56730)); ({ const Value t88230[] = {Value(function(w5933, "", 1, {}, 2))}; invoke(t88229, NM(73), SITE(56731), t88230, uint32_t(1)); }); }))); }))) {
(void)({ const Value t88232[] = {s2_47036, glue({TX(3210), name_47042, TX(3784), ({ const Value t88236 = ({ Value t88234; t88234 = ({ const Value t88235 = get(e_47037, NM(1884), SITE(56732)); if (t88235.none()) goto L88233; element(t88235, 0.0); }); L88233: t88234; }); truthy(t88236) ? t88236 : TX(2); })}), TX(3031)}; call(G.note_5833, undefined, t88232, uint32_t(3)); });
}
}
}
if (equal(get(e_47037, NM(83), SITE(56733)), TX(3552))) {
{
Value d_47058 = (equal(get(e_47037, NM(1458), SITE(56734)), Value(4.0)) ? TX(3785) : TX(3786));
if (truthy(get(e_47037, NM(2266), SITE(56735)))) {
{
(void)(got_47041 = f5775(s2_47036, Value((750.0 + (num(get(c2_47040, NM(2261), SITE(56736))) * 0.004))), undefined, undefined));
(void)({ const Value t88237[] = {s2_47036, Value(6.0)}; call(G.known3_5837, undefined, t88237, uint32_t(2)); });
(void)({ const Value t88238[] = {s2_47036, glue({TX(3787), d_47058, TX(3788), ({ const Value t88239[] = {get(car3_47038, NM(532), SITE(56737))}; call(G.a_5785, undefined, t88239, uint32_t(1)); }), TX(3789), ({ const Value t88240[] = {get(({ Value t88241 = get(s2_47036, NM(1224), SITE(56738)); element(t88241, glue({get(car3_47038, NM(532), SITE(56739)), TX(2884), get(e_47037, NM(1458), SITE(56740))})); }), NM(2105), SITE(56741)), Value(3.0)}; call(G.sec5_5758, undefined, t88240, uint32_t(2)); }), TX(3039), ({ const Value t88242[] = {got_47041}; call(G.money_5756, undefined, t88242, uint32_t(1)); }), TX(3790)}), TX(3062)}; call(G.note_5833, undefined, t88238, uint32_t(3)); });
}
} else {
(void)({ const Value t88243[] = {s2_47036, glue({TX(3791), d_47058, TX(3039), ({ const Value t88244 = get(e_47037, NM(2374), SITE(56742)); truthy(t88244) ? t88244 : TX(3792); })})}; call(G.note_5833, undefined, t88243, uint32_t(2)); });
}
}
}
if (equal(get(e_47037, NM(83), SITE(56743)), TX(771))) {
{
Value bent2_47059 = ({ const Value t88245 = get(e_47037, NM(2253), SITE(56744)); ({ const Value t88246[] = {Value(function(w5934, "", 1, {}, 2))}; invoke(t88245, NM(73), SITE(56745), t88246, uint32_t(1)); }); });
if (truthy(({ const bool t88247 = !truthy(bent2_47059); !t88247 ? Value(t88247) : get(e_47037, NM(1320), SITE(56746)); }))) {
{
(void)(got_47041 = f5775(s2_47036, ({ Value t88248 = get(e_47037, NM(2248), SITE(56747)); element(t88248, (truthy(get(e_47037, NM(2266), SITE(56748))) ? 0.0 : 1.0)); }), TX(3352), Value(false)));
(void)({ const Value t88249[] = {s2_47036, Value((truthy(get(e_47037, NM(2266), SITE(56749))) ? 8.0 : 5.0))}; call(G.known3_5837, undefined, t88249, uint32_t(2)); });
(void)({ const Value t88250[] = {s2_47036, glue({TX(3793), name_47042, TX(3039), (truthy(get(({ const Value t88254 = get(e_47037, NM(2104), SITE(56753)); ({ const Value t88255[] = {Value((-1.0))}; invoke(t88254, NM(81), SITE(56754), t88255, uint32_t(1)); }); }), NM(2105), SITE(56755))) ? add(({ const Value t88251[] = {get(({ const Value t88252 = get(e_47037, NM(2104), SITE(56750)); ({ const Value t88253[] = {Value((-1.0))}; invoke(t88252, NM(81), SITE(56751), t88253, uint32_t(1)); }); }), NM(2105), SITE(56752))}; call(G.sec5_5758, undefined, t88251, uint32_t(1)); }), TX(3794)) : TX(2)), (truthy(get(e_47037, NM(2266), SITE(56756))) ? TX(3795) : TX(3796)), TX(3797), ({ const Value t88256[] = {get(e_47037, NM(2035), SITE(56757))}; call(G.carName_5773, undefined, t88256, uint32_t(1)); }), TX(3039), ({ const Value t88257[] = {s2_47036, TX(771), listed({TX(3798), TX(3799), TX(3800)})}; call(G.say3_5765, undefined, t88257, uint32_t(3)); })}), TX(3062)}; call(G.note_5833, undefined, t88250, uint32_t(3)); });
}
} else {
(void)({ const Value t88258[] = {s2_47036, glue({TX(3801), name_47042, TX(3802)}), TX(3031)}; call(G.note_5833, undefined, t88258, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88263 = ({ const Value t88262 = ({ const Value t88261 = ({ const Value t88260 = ({ const Value t88259 = get(e_47037, NM(2162), SITE(56758)); !truthy(t88259) ? t88259 : Value(!truthy(get(e_47037, NM(1144), SITE(56759)))); }); !truthy(t88260) ? t88260 : Value(!truthy(get(e_47037, NM(1128), SITE(56760)))); }); !truthy(t88261) ? t88261 : c2_47040; }); !truthy(t88262) ? t88262 : Value(!equal(get(c2_47040, NM(83), SITE(56761)), TX(3356))); }); !truthy(t88263) ? t88263 : Value(!truthy(get(car3_47038, NM(2182), SITE(56762)))); }))) {
{
(void)f5774(s2_47036, Value((-G.TOW3_5816)), TX(3304));
(void)({ const Value t88264 = lines7_47039; ({ const Value t88265[] = {glue({TX(3803), ({ const Value t88266[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t88266, uint32_t(1)); }), TX(2884)})}; invoke(t88264, NM(2), SITE(56763), t88265, uint32_t(1)); }); });
if (!equal(get(e_47037, NM(83), SITE(56764)), TX(3554))) {
(void)({ const Value t88267[] = {s2_47036, ({ const Value t88274 = glue({TX(3804), ({ const Value t88268[] = {Value(G.TOW3_5816)}; call(G.money_5756, undefined, t88268, uint32_t(1)); }), TX(3039), ({ const Value t88273 = ({ Value t88270; t88270 = ({ const Value t88271 = get(e_47037, NM(1884), SITE(56765)); if (t88271.none()) goto L88269; ({ const Value t88272[] = {Value(function(w5935, "", 1, {}, 2))}; invoke(t88271, NM(208), SITE(56766), t88272, uint32_t(1)); }); }); L88269: t88270; }); truthy(t88273) ? t88273 : TX(2); })}); invoke(t88274, NM(328), SITE(56767), nullptr, uint32_t(0)); }), TX(3031)}; call(G.note_5833, undefined, t88267, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t88278 = ({ const Value t88275 = get(e_47037, NM(2162), SITE(56768)); !truthy(t88275) ? t88275 : get(car3_47038, NM(2182), SITE(56769)); }); !truthy(t88278) ? t88278 : Value(!truthy(({ const Value t88276 = get(e_47037, NM(2253), SITE(56770)); ({ const Value t88277[] = {Value(function(w5936, "", 1, {}, 2))}; invoke(t88276, NM(73), SITE(56771), t88277, uint32_t(1)); }); }))); }))) {
{
Value b_47063 = f5921(s2_47036, car3_47038, Value((num(({ const Value t88282 = ({ Value t88280; t88280 = ({ const Value t88281 = c2_47040; if (t88281.none()) goto L88279; get(t88281, NM(2149), SITE(56772)); }); L88279: t88280; }); truthy(t88282) ? t88282 : Value(0.0); })) * 0.25)));
(void)({ const Value t88283[] = {s2_47036, glue({TX(3805), (truthy(get(e_47037, NM(87), SITE(56773))) ? TX(3806) : TX(3686)), TX(67), name_47042, TX(3039), (truthy(b_47063) ? glue({({ const Value t88284[] = {b_47063}; call(G.money_5756, undefined, t88284, uint32_t(1)); }), TX(3807)}) : TX(3690))}), TX(3031)}; call(G.note_5833, undefined, t88283, uint32_t(3)); });
if (truthy(b_47063)) {
(void)({ const Value t88285 = lines7_47039; ({ const Value t88286[] = {glue({({ const Value t88287[] = {b_47063}; call(G.money_5756, undefined, t88287, uint32_t(1)); }), TX(3808)})}; invoke(t88285, NM(2), SITE(56774), t88286, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t88289 = ({ const Value t88288 = get(s2_47036, NM(2212), SITE(56775)); !truthy(t88288) ? t88288 : Value(equal(get(e_47037, NM(1580), SITE(56776)), TX(49))); }); !truthy(t88289) ? t88289 : Value(!truthy(get(e_47037, NM(1903), SITE(56777)))); }))) {
(void)({ Value t88291 = get(get(s2_47036, NM(2212), SITE(56779)), NM(116), SITE(56780)); ({ const Value t88290 = get(e_47037, NM(2235), SITE(56778)); set(t88291, NM(90), t88290, SITE(56781)); t88290; }); });
}
if (truthy(get(e_47037, NM(2376), SITE(56782)))) {
{
Value m3_47064 = get(get(s2_47036, NM(2181), SITE(56783)), NM(2390), SITE(56784));
(void)({ const double t88292 = 5.0; set(m3_47064, NM(2297), Value(t88292), SITE(56785)); t88292; });
(void)({ const Value t88293[] = {s2_47036, TX(3809)}; call(G.note_5833, undefined, t88293, uint32_t(2)); });
}
}
if (truthy(({ const Value t88296 = get(e_47037, NM(1078), SITE(56786)); !truthy(t88296) ? t88296 : Value(!truthy(({ const Value t88294 = get(e_47037, NM(2253), SITE(56787)); ({ const Value t88295[] = {Value(function(w5937, "", 1, {}, 2))}; invoke(t88294, NM(73), SITE(56788), t88295, uint32_t(1)); }); }))); }))) {
{
({ const Value t88297 = s2_47036; const Value t88299 = get(t88297, NM(1970), SITE(56789)); const double t88300 = (num(t88299) + 1.0); set(t88297, NM(1970), Value(t88300), SITE(56790)); t88300; });
if (less(get(s2_47036, NM(1970), SITE(56791)), Value(8.0), 3)) {
{
(void)({ const double t88301 = 0.0; set(s2_47036, NM(1970), Value(t88301), SITE(56792)); t88301; });
(void)({ const double t88302 = Jmax(0.0, (num(get(s2_47036, NM(2286), SITE(56793))) - 1.0)); set(s2_47036, NM(2286), Value(t88302), SITE(56794)); t88302; });
}
}
}
}
if (truthy(({ const Value t88308 = ({ const Value t88306 = ({ const Value t88303 = get(s2_47036, NM(2103), SITE(56795)); !truthy(t88303) ? t88303 : Value(equal(get(e_47037, NM(2252), SITE(56796)), TX(3615))); }); !truthy(t88306) ? t88306 : ({ const Value t88304 = listed({TX(3554), TX(3555)}); ({ const Value t88305[] = {get(e_47037, NM(83), SITE(56797))}; invoke(t88304, NM(443), SITE(56798), t88305, uint32_t(1)); }); }); }); !truthy(t88308) ? t88308 : ({ const Value t88307 = get(e_47037, NM(2162), SITE(56799)); truthy(t88307) ? t88307 : get(e_47037, NM(2210), SITE(56800)); }); }))) {
(void)({ const Value t88309 = lines7_47039; ({ const Value t88310[] = {TX(3810)}; invoke(t88309, NM(2), SITE(56801), t88310, uint32_t(1)); }); });
}
(void)({ const Value t88324 = made(SHAPE(974), {({ const Value t88311 = get(e_47037, NM(2210), SITE(56802)); truthy(t88311) ? t88311 : null; }), (truthy(get(e_47037, NM(1572), SITE(56810))) ? (truthy(get(e_47037, NM(2266), SITE(56803))) ? TX(3811) : TX(3812)) : (truthy(({ const bool t88314 = equal(get(e_47037, NM(83), SITE(56807)), TX(3555)); !t88314 ? Value(t88314) : ({ const Value t88312 = get(e_47037, NM(2104), SITE(56808)); ({ const Value t88313[] = {Value(function(w5938, "", 1, {}, 2))}; invoke(t88312, NM(73), SITE(56809), t88313, uint32_t(1)); }); }); })) ? (truthy(get(e_47037, NM(2266), SITE(56806))) ? TX(2882) : (truthy(get(get(e_47037, NM(127), SITE(56804)), NM(1042), SITE(56805))) ? TX(3813) : TX(3814))) : TX(2))), ({ const Value t88315[] = {get(e_47037, NM(2254), SITE(56811))}; call(G.added_5834, undefined, t88315, uint32_t(1)); }), get(e_47037, NM(91), SITE(56812)), Value(!!truthy(get(e_47037, NM(2266), SITE(56813)))), ({ const Value t88316 = get(e_47037, NM(2374), SITE(56814)); truthy(t88316) ? t88316 : TX(2); }), ({ Arr* t88317 = array(2); spread(t88317, ({ const Value t88318 = get(e_47037, NM(1884), SITE(56815)); truthy(t88318) ? t88318 : Value(array()); })); spread(t88317, lines7_47039); Value{t88317}; }), got_47041, get(e_47037, NM(2235), SITE(56816)), ({ const Value t88321 = ({ const Value t88319 = get(e_47037, NM(2104), SITE(56817)); ({ const Value t88320[] = {Value((-8.0))}; invoke(t88319, NM(74), SITE(56818), t88320, uint32_t(1)); }); }); ({ const Value t88322[] = {Value(function(w5939, "", 1, {e_47037}, 2))}; invoke(t88321, NM(16), SITE(56819), t88322, uint32_t(1)); }); }), ({ const Value t88323 = get(e_47037, NM(1870), SITE(56820)); truthy(t88323) ? t88323 : TX(2); })}); set(s2_47036, NM(2222), t88324, SITE(56821)); t88324; });
if (truthy(({ const Value t88330 = get(s2_47036, NM(2103), SITE(56822)); !truthy(t88330) ? t88330 : ({ const bool t88329 = !truthy(({ const Value t88325 = listed({TX(3554), TX(3555)}); ({ const Value t88326[] = {get(e_47037, NM(83), SITE(56823))}; invoke(t88325, NM(443), SITE(56824), t88326, uint32_t(1)); }); })); t88329 ? Value(t88329) : ({ const bool t88328 = equal(get(e_47037, NM(2252), SITE(56825)), TX(3615)); !t88328 ? Value(t88328) : ({ const Value t88327 = get(e_47037, NM(2162), SITE(56826)); truthy(t88327) ? t88327 : get(e_47037, NM(2210), SITE(56827)); }); }); }); }))) {
(void)({ const Value t88331 = null; set(s2_47036, NM(2103), t88331, SITE(56828)); t88331; });
}
(void)({ const Value t88332 = null; set(s2_47036, NM(2255), t88332, SITE(56829)); t88332; });
return undefined;
}
// function 176451
Value w5960(const Call& c) { (void)c;   const Value s2_47127 = c.fn->held_()[0];  Value c2_47142 = c[0]; 
return ({ Value t88677 = get(s2_47127, NM(2289), SITE(57169)); ({ const Value t88676 = Value(object()); put(t88677, c2_47142, t88676); t88676; }); });
}
// function 176496
Value w5965(const Call& c) { Globals& G = *now_; (void)c;     Value j_47154 = c[0]; 
return Value((!truthy(({ const Value t88719 = G.GONE2_5151; ({ const Value t88720[] = {get(j_47154, NM(532), SITE(57208))}; invoke(t88719, NM(84), SITE(57209), t88720, uint32_t(1)); }); })) && !truthy(({ const Value t88721 = G.GONE2_5151; ({ const Value t88722[] = {({ Value t88724; t88724 = ({ const Value t88725 = get(j_47154, NM(1146), SITE(57210)); if (t88725.none()) goto L88723; get(t88725, NM(532), SITE(57211)); }); L88723: t88724; })}; invoke(t88721, NM(84), SITE(57212), t88722, uint32_t(1)); }); }))));
}
// bury 178978
Value f6161(Value m3_47853, double y_47854, Value f3_47855, double rot_47856, double sc_47857, Value p_47819, Value X_47814, Value g_47815, Value k_47813) { if (missing(rot_47856)) rot_47856 = 0.0; if (missing(sc_47857)) sc_47857 = 1.0; 
return ({ const Value t90381 = p_47819; ({ const Value t90382[] = {({ const Value t90383[] = {m3_47853}; call(X_47814, undefined, t90383, uint32_t(1)); }), add(g_47815, Value((y_47854 * num(k_47813)))), Value(function(w6162, "", 1, {f3_47855, Value(rot_47856), Value(sc_47857)}, 2))}; invoke(t90381, NM(81), SITE(58343), t90382, uint32_t(3)); }); });
}
// at 179498
Value w6217(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47999 = num(c.fn->held_()[0]); const double y12_48000 = num(c.fn->held_()[1]); const Value mx_48001 = c.fn->held_()[2]; const double dir_48002 = num(c.fn->held_()[3]); const Value X_47998 = c.fn->held_()[4]; const double up6_47997 = num(c.fn->held_()[5]); const Value G23_47996 = c.fn->held_()[6]; const bool clu_48003 = truthy(c.fn->held_()[7]);  Value t_48004 = c[0]; 
double down5_48005 = ({ Value t90762 = ({ const Value t90758[] = {t_48004, Value(0.8), Value(1.8)}; call(G.S35_6105, undefined, t90758, uint32_t(3)); }); (num(t90762) * ({ double t90761 = (1.0 - (0.5 * num(({ const Value t90759[] = {t_48004, Value(3.48), Value(3.8)}; call(G.S35_6105, undefined, t90759, uint32_t(3)); })))); (t90761 - (0.5 * num(({ const Value t90760[] = {t_48004, Value(3.9), Value(4.22)}; call(G.S35_6105, undefined, t90760, uint32_t(3)); })))); })); }); Value y_48006 = ({ const Value t90763[] = {Value(y02_47999), Value(y12_48000), Value(down5_48005)}; call(G.mix21_6101, undefined, t90763, uint32_t(3)); }); Value show4_48007 = ({ const Value t90764[] = {t_48004, Value(1.85), Value(3.4)}; call(G.on5_6106, undefined, t90764, uint32_t(3)); }); double nose2_48008 = ({ Value t90767 = ({ const Value t90765[] = {t_48004, Value(2.2), Value(2.5)}; call(G.S35_6105, undefined, t90765, uint32_t(3)); }); (num(t90767) * (1.0 - num(({ const Value t90766[] = {t_48004, Value(2.85), Value(3.1)}; call(G.S35_6105, undefined, t90766, uint32_t(3)); })))); }); bool fresh5_48009 = less(t_48004, Value(2.95), 1); Value m3_48010 = ({ Value t90768 = listed({listed({Value(0.0), mx_48001, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.85), mx_48001, TX(4392)}), listed({Value(1.85), mx_48001, TX(509)}), listed({Value(3.4), mx_48001, TX(4392)}), listed({Value(4.25), mx_48001, TX(283), made(SHAPE(182), {TX(4242)})})}); f6115(t_48004, TX(3160), t90768, made(SHAPE(273), {Value(dir_48002)})); }); Value hx7_48011 = add(mx_48001, Value((dir_48002 * num(({ const Value t90769[] = {Value(0.38), Value(0.2), Value(nose2_48008)}; call(G.mix21_6101, undefined, t90769, uint32_t(3)); }))))); Value hy2_48012 = ({ const Value t90770[] = {Value(1.36), Value(1.6), Value(nose2_48008)}; call(G.mix21_6101, undefined, t90770, uint32_t(3)); });
if ((less(t_48004, Value(0.85), 0) || less(t_48004, Value(4.25), 1))) {
(void)({ double t90772 = (num(X_47998) - (dir_48002 * 0.22)); f6116(m3_48010, Value(t90772), Value((Jmin((y02_47999 + 0.06), 1.9) + (0.035 * num(({ const Value t90771[] = {t_48004, Value((less(t_48004, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_6077, undefined, t90771, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_48007)) {
{
(void)({ double t90773 = (num(hy2_48012) - 0.03); f6116(m3_48010, hx7_48011, Value(t90773), made(SHAPE(1013), {Value(1.0)})); });
(void)({ const double t90774 = (0.1 + (0.25 * nose2_48008)); set(get(m3_48010, NM(892), SITE(58544)), NM(865), Value(t90774), SITE(58545)); t90774; });
(void)({ const double t90775 = (0.06 * nose2_48008); set(get(m3_48010, NM(892), SITE(58546)), NM(245), Value(t90775), SITE(58547)); t90775; });
}
} else {
(void)({ double t90776 = (num(X_47998) - (dir_48002 * 0.34)); Value t90777 = add(y_48006, Value(0.14)); f6116(m3_48010, Value(t90776), t90777, made(SHAPE(1013), {Value(1.0)})); });
}
}
return made(SHAPE(1023), {made(SHAPE(8), {Value(up6_47997)}), Value(up6_47997), listed({m3_48010}), listed({Value(function(w6218, "", 1, {X_47998, y_48006, G23_47996, Value(down5_48005), show4_48007, hx7_48011, Value(dir_48002), hy2_48012, Value(clu_48003), Value(fresh5_48009), Value(nose2_48008), t_48004}, 2))})});
}
// function 179986
Value w6259(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48185 = c[0]; 
(void)({ const Value t91289 = p2_48185; ({ const Value t91290[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91289, NM(239), SITE(58816), t91290, uint32_t(3)); }); });
for (Walk t91291(listed({Value(0.12), Value(0.66)})); t91291.next();) { Value a2_48186 = t91291.now();
(void)({ const Value t91292 = p2_48185; ({ const Value t91293[] = {a2_48186, Value(0.06), Value(0.055), TX(661)}; invoke(t91292, NM(171), SITE(58817), t91293, uint32_t(4)); }); });
}
(void)({ const Value t91294 = p2_48185; ({ const Value t91295[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t91296[] = {TX(1903)}; call(dim15_48099, undefined, t91296, uint32_t(1)); }), Value(0.02)}; invoke(t91294, NM(117), SITE(58818), t91295, uint32_t(3)); }); });
(void)({ const Value t91297 = p2_48185; ({ const Value t91298[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t91299[] = {TX(1903)}; call(dim15_48099, undefined, t91299, uint32_t(1)); }), Value(0.02)}; invoke(t91297, NM(117), SITE(58819), t91298, uint32_t(3)); }); });
(void)({ const Value t91300 = p2_48185; ({ const Value t91301[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t91302[] = {TX(1903)}; call(dim15_48099, undefined, t91302, uint32_t(1)); }), Value(0.016)}; invoke(t91300, NM(124), SITE(58820), t91301, uint32_t(4)); }); });
{ double n3_48187 = 1.0;
for (; (n3_48187 < 7.0); (n3_48187 = (n3_48187 + 1.0))) {
(void)({ const Value t91304 = p2_48185; ({ const Value t91305[] = {listed({listed({Value((0.04 + (n3_48187 * 0.1))), Value((0.91 - (n3_48187 * 0.017)))}), listed({Value((0.12 + (n3_48187 * 0.075))), Value(0.48)})}), ({ const Value t91306[] = {TX(1903)}; call(dim15_48099, undefined, t91306, uint32_t(1)); }), Value(0.007)}; invoke(t91304, NM(117), SITE(58821), t91305, uint32_t(3)); }); });
} }
(void)({ const Value t91307 = p2_48185; ({ const Value t91308[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t91309[] = {TX(4378)}; call(dim15_48099, undefined, t91309, uint32_t(1)); }), Value(0.026)}; invoke(t91307, NM(117), SITE(58822), t91308, uint32_t(3)); }); });
(void)({ const Value t91310 = p2_48185; ({ const Value t91311[] = {Value(0.3), Value(0.5), Value(function(w6260, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t91310, NM(638), SITE(58823), t91311, uint32_t(5)); }); });
return undefined;
}
// function 180671
Value w6290(const Call& c) { (void)c;     Value p2_48303 = c[0]; 
(void)({ const Value t91783 = p2_48303; ({ const Value t91784[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4545)}; invoke(t91783, NM(61), SITE(59068), t91784, uint32_t(5)); }); });
(void)({ const Value t91785 = p2_48303; ({ const Value t91786[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4546)}; invoke(t91785, NM(61), SITE(59069), t91786, uint32_t(5)); }); });
return undefined;
}
// function 180732
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48326 = c[0]; 
if (truthy(({ const Value t91872[] = {H7_48258, TX(2021)}; call(G.has9_6206, undefined, t91872, uint32_t(2)); }))) {
{
(void)({ const Value t91873[] = {p2_48326}; call(G.bench_2461, undefined, t91873, uint32_t(1)); });
if (!truthy(({ const Value t91874[] = {H7_48258, TX(4497)}; call(G.has9_6206, undefined, t91874, uint32_t(2)); }))) {
(void)({ const Value t91875[] = {p2_48326}; call(G.under10_6211, undefined, t91875, uint32_t(1)); });
}
}
} else {
(void)({ const Value t91876[] = {p2_48326}; call(G.trestle_6210, undefined, t91876, uint32_t(1)); });
}
return undefined;
}
// view 181815
Value w6361(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48480 = c.fn->held_()[0];  Value t_48484 = c[0]; 
return (less(t_48484, Value(7.6), 0) ? listed({X_48480, Value(0.95), ({ const Value t92314[] = {Value(1.55), Value(1.85), ({ const Value t92315[] = {t_48484, Value(0.0), Value(6.0)}; call(G.S37_6242, undefined, t92315, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92314, uint32_t(3)); })}) : (less(t_48484, Value(12.9), 0) ? listed({({ const Value t92316[] = {add(X_48480, Value(0.02)), Value((num(X_48480) - 0.28)), ({ const Value t92317[] = {t_48484, Value(10.0), Value(11.2)}; call(G.S37_6242, undefined, t92317, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92316, uint32_t(3)); }), ({ const Value t92318[] = {Value(0.66), Value(0.36), ({ const Value t92319[] = {t_48484, Value(10.0), Value(11.2)}; call(G.S37_6242, undefined, t92319, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92318, uint32_t(3)); }), ({ const Value t92320[] = {Value(6.0), Value(8.0), ({ const Value t92321[] = {t_48484, Value(10.0), Value(11.2)}; call(G.S37_6242, undefined, t92321, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92320, uint32_t(3)); })}) : listed({Value((num(X_48480) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 181845
Value w6371(const Call& c) { (void)c;   const Value X_48494 = c.fn->held_()[0];  Value p_48501 = c[0]; 
return ({ const Value t92396 = p_48501; ({ const Value t92397[] = {X_48494, Value(0.12), Value(function(w6372, "", 1, {}, 2))}; invoke(t92396, NM(638), SITE(59376), t92397, uint32_t(3)); }); });
}
// function 182218
Value w6479(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48807 = c.fn->held_()[0]; const Value t_48816 = c.fn->held_()[1];  Value p_48826 = c[0]; 
return ({ const Value t92981[] = {p_48826, Value((num(get(P15_48807, NM(12), SITE(59782))) - 0.3)), add(get(P15_48807, NM(526), SITE(59783)), Value(0.3)), t_48816}; call(G.ridge2_2511, undefined, t92981, uint32_t(4)); });
}
// fx 182224
Value w6486(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48816 = c.fn->held_()[0]; const double hit3_48810 = num(c.fn->held_()[1]); const Value X_48809 = c.fn->held_()[2];  Value x__48833 = c[0]; Value V5_48834 = c[1]; 
if (less(t_48816, Value((hit3_48810 + 1.4)), 0)) {
{ double n3_48835 = 0.0;
for (; (n3_48835 < 12.0); (n3_48835 = (n3_48835 + 1.0))) {
{
double q2_48836 = ((n3_48835 / 12.0) * hit3_48810); double u_48837 = ((num(t_48816) - q2_48836) / 1.5);
if (((u_48837 > 0.0) && (u_48837 < 1.0))) {
{
(void)({ Value t92997 = ({ const Value t92994 = V5_48834; ({ const Value t92995[] = {Value((num(add(X_48809, Value(f6474(Value(q2_48836), hit3_48810)))) - 0.6))}; invoke(t92994, NM(481), SITE(59790), t92995, uint32_t(1)); }); }); double t92998 = ({ Value t92996 = get(V5_48834, NM(8), SITE(59791)); (num(t92996) - ((0.1 + (u_48837 * 0.8)) * num(get(V5_48834, NM(152), SITE(59792))))); }); double t92999 = ((0.2 + (u_48837 * 0.6)) * num(get(V5_48834, NM(152), SITE(59793)))); Value t93000 = listed({Value(150.0), Value(120.0), Value(86.0)}); f417(x__48833, t92997, Value(t92998), t92999, t93000, Value((0.6 * (1.0 - u_48837))), Value(n3_48835)); });
if (truthy(Jmod(n3_48835, 2.0))) {
{
(void)({ const Value t93001 = G.SPUD__6279; set(x__48833, NM(27), t93001, SITE(59794)); t93001; });
(void)({ const Value t93002 = x__48833; invoke(t93002, NM(119), SITE(59795), nullptr, uint32_t(0)); });
(void)({ const Value t93003 = x__48833; ({ const Value t93004[] = {({ const Value t93005 = V5_48834; ({ const Value t93006[] = {({ Value t93007 = add(add(X_48809, Value(f6474(Value(q2_48836), hit3_48810))), Value((0.3 * u_48837))); add(t93007, Value((0.1 * Jmod(n3_48835, 3.0)))); })}; invoke(t93005, NM(481), SITE(59796), t93006, uint32_t(1)); }); }), Value(({ Value t93009 = get(V5_48834, NM(8), SITE(59797)); (num(t93009) - ({ double t93008 = ((((2.2 * u_48837) - ((2.3 * u_48837) * u_48837)) + 0.1) * (0.7 + (Jmod(n3_48835, 4.0) * 0.2))); (t93008 * num(get(V5_48834, NM(152), SITE(59798)))); })); })), Value((0.05 * num(get(V5_48834, NM(152), SITE(59799))))), Value(0.0), G.TAU76_6240}; invoke(t93003, NM(275), SITE(59800), t93004, uint32_t(5)); }); });
(void)({ const Value t93010 = x__48833; invoke(t93010, NM(204), SITE(59801), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 182623
Value w6561(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49131 = c.fn->held_()[0];  Value p2_49151 = c[0]; 
return ({ const Value t93604 = p2_49151; ({ const Value t93605[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t93606[] = {t_49131, Value(2.6), Value(2.9)}; call(G.S39_6300, undefined, t93606, uint32_t(3)); })))))}; invoke(t93604, NM(239), SITE(60188), t93605, uint32_t(3)); }); });
}
// function 182770
Value w6602(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49273 = c.fn->held_()[0]; const double down5_49285 = num(c.fn->held_()[1]);  Value p3_49294 = c[0]; 
return ({ const Value t93849[] = {p3_49294, made(SHAPE(1007), {get(G23_49273, NM(661), SITE(60322)), Value((down5_49285 > 0.5))})}; call(G.gearbox_2450, undefined, t93849, uint32_t(2)); });
}
// function 182797
Value w6610(const Call& c) { (void)c;   const Value t_49320 = c.fn->held_()[0]; const double X_49316 = num(c.fn->held_()[1]); const Value y_49324 = c.fn->held_()[2]; const Value down5_49321 = c.fn->held_()[3]; const Value HITS_49319 = c.fn->held_()[4]; const double F6_49315 = num(c.fn->held_()[5]);  Value p_49325 = c[0]; 
if (less(t_49320, Value(1.7), 0)) {
(void)({ const Value t93898 = p_49325; ({ const Value t93899[] = {Value((X_49316 + 0.1)), y_49324, Value(function(w6611, "", 1, {}, 2)), Value((less(t_49320, Value(0.75), 1) ? ((-0.12) * num(down5_49321)) : ({ double t93904 = (0.035 * std::sin(((num(t_49320) - 0.16) * 60.0))); (t93904 * num(({ const Value t93900 = global(NM(14), SITE(60340)); ({ Arr* t93901 = array(1); spread(t93901, ({ const Value t93902 = HITS_49319; ({ const Value t93903[] = {Value(function(w6612, "", 1, {t_49320}, 2))}; invoke(t93902, NM(16), SITE(60341), t93903, uint32_t(1)); }); })); const Value t93901r = invoke(t93900, NM(130), SITE(60342), t93901->a, uint32_t(t93901->n)); keep(t93901); t93901r; }); }))); })))}; invoke(t93898, NM(638), SITE(60343), t93899, uint32_t(4)); }); });
} else {
{
(void)({ const Value t93905 = p_49325; ({ const Value t93906[] = {Value((X_49316 + 0.1)), Value((F6_49315 + 0.02)), Value(function(w6613, "", 1, {}, 2)), Value((-0.12))}; invoke(t93905, NM(638), SITE(60344), t93906, uint32_t(4)); }); });
(void)({ const Value t93907 = p_49325; ({ const Value t93908[] = {Value((X_49316 + 0.1)), y_49324, Value(function(w6614, "", 1, {}, 2))}; invoke(t93907, NM(638), SITE(60345), t93908, uint32_t(3)); }); });
}
}
return undefined;
}
// buy 185450
Value f6696(Value c2_49711, Value d_49712) { Globals& G = *now_; 
const Value t94590 = c2_49711; needObject(t94590); Value P15_49713 = get(t94590, NM(892), SITE(60820)); Value G23_49714 = get(t94590, NM(678), SITE(60821)); Value q2_49715 = ({ Value t94591 = G.SELLERS_6394; element(t94591, get(d_49712, NM(123), SITE(60822))); }); Value a2_49716 = ({ const Value t94592[] = {P15_49713}; call(G.spot5_6396, undefined, t94592, uint32_t(1)); }); double bank7_49717 = (truthy(get(d_49712, NM(567), SITE(60823))) ? 1.0 : 0.0); double t1_49718 = (1.0 + (bank7_49717 * 3.0)); double t2_49719 = (t1_49718 + 3.8); double walk6_49720 = (t2_49719 + 3.1); Value w_49721 = ({ const Value t94593[] = {TX(3155), add(a2_49716, Value(0.1)), made(SHAPE(336), {Value(walk6_49720)})}; construct(G.Way2_6083, t94593, uint32_t(3)); });
(void)({ const Value t94599 = ({ const Value t94597 = ({ const Value t94594 = w_49721; ({ const Value t94595[] = {(truthy(({ const Value t94596[] = {G23_49714}; call(G.pushed2_6401, undefined, t94596, uint32_t(1)); })) ? Value((num(get(get(G23_49714, NM(149), SITE(60824)), NM(7), SITE(60825))) - 0.25)) : get(G23_49714, NM(186), SITE(60826))), Value(1.7)}; invoke(t94594, NM(1136), SITE(60827), t94595, uint32_t(2)); }); }); ({ const Value t94598[] = {Value((-1.0))}; invoke(t94597, NM(169), SITE(60828), t94598, uint32_t(1)); }); }); ({ const Value t94600[] = {Value(1.0)}; invoke(t94599, NM(101), SITE(60829), t94600, uint32_t(1)); }); });
Value go4_49722 = add(get(w_49721, NM(174), SITE(60830)), Value(0.5)); Value len3_49723 = add(go4_49722, Value(3.6)); Value foot8_49724 = ({ const Value t94601[] = {G23_49714}; call(G.pushed2_6401, undefined, t94601, uint32_t(1)); });

return made(SHAPE(1166), {len3_49723, ({ const Value t94602[] = {P15_49713, G23_49714}; call(G.look5_6397, undefined, t94602, uint32_t(2)); }), (truthy(foot8_49724) ? null : listed({add(go4_49722, Value(0.1))})), Value((truthy(foot8_49724) ? 0.0 : (num(len3_49723) - 0.1))), ({ Arr* t94603 = array(2); spread(t94603, (truthy(bank7_49717) ? listed({listed({Value(0.6), TX(4875), TX(4876)})}) : Value(array()))); t94603->push(listed({Value((t2_49719 + 0.5)), get(q2_49715, NM(425), SITE(60831)), (truthy(({ const double t94606 = Jmod(num(get(d_49712, NM(80), SITE(60832))), 2.0); truthy(t94606) ? Value(t94606) : ({ const Value t94604 = listed({TX(776), TX(3356)}); ({ const Value t94605[] = {get(G23_49714, NM(83), SITE(60833))}; invoke(t94604, NM(443), SITE(60834), t94605, uint32_t(1)); }); }); })) ? TX(4877) : TX(4878))})); Value{t94603}; }), ({ Arr* t94607 = array(3); t94607->push(listed({Value(t1_49718), TX(1143), Value(2.0), Value(0.7)})); t94607->push(listed({Value(t2_49719), TX(1409), Value(0.0), Value(0.7)})); spread(t94607, (truthy(foot8_49724) ? Value(array()) : listed({listed({get(w_49721, NM(174), SITE(60835)), TX(1523), Value(0.0), Value(0.4)})}))); Value{t94607}; }), Value(function(w6698, "at", 1, {Value(walk6_49720), a2_49716, w_49721, q2_49715, c2_49711, G23_49714, d_49712, Value(t1_49718), Value(t2_49719), go4_49722, Value(bank7_49717), P15_49713, foot8_49724}, 0))});
}
// at 185613
Value w6745(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49886 = c.fn->held_()[0]; const double B14_49889 = num(c.fn->held_()[1]); const double A3_49888 = num(c.fn->held_()[2]); const Value d_49883 = c.fn->held_()[3]; const Value P15_49884 = c.fn->held_()[4];  Value t_49892 = c[0]; 
Value o_49893 = made(SHAPE(1184), {TX(4730), add(a2_49886, Value(0.95)), Value((-1.0)), (less(t_49892, Value(B14_49889), 0) ? TX(1380) : TX(1379)), TX(4621), TX(4908), t_49892}); Value y_49894 = ({ Obj* t94867 = object(6); t94867->put(NM(425), TX(3155)); t94867->put(NM(7), a2_49886); t94867->put(NM(370), Value(1.0)); t94867->put(NM(361), (less(t_49892, Value(A3_49888), 0) ? TX(1213) : (less(t_49892, Value((B14_49889 + 1.4)), 0) ? TX(509) : TX(1125)))); t94867->put(NM(174), t_49892); copyInto(t94867, (less(t_49892, Value((B14_49889 + 1.4)), 1) ? made(SHAPE(182), {TX(1078)}) : Value(0.0))); Value{t94867}; });
(void)({ const Value t94868 = ((less(t_49892, Value(B14_49889), 1) && less(t_49892, Value((B14_49889 + 1.4)), 0)) ? made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin(((num(t_49892) - B14_49889) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_49894, NM(892), t94868, SITE(61036)); t94868; });
if (!truthy(get(y_49894, NM(892), SITE(61037)))) {
(void)eraseName(y_49894, NM(892));
}
if ((less(t_49892, Value(B14_49889), 1) && less(t_49892, Value((B14_49889 + 1.4)), 0))) {
(void)({ const Value t94869 = made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin((((num(t_49892) - B14_49889) * 6.0) - 2.0)))))}); set(o_49893, NM(892), t94869, SITE(61038)); t94869; });
}
return ({ Obj* t94870 = object(4); t94870->put(NM(1146), Value(object())); copyInto(t94870, (truthy(({ const Value t94871[] = {t_49892, Value(A3_49888), Value(B14_49889)}; call(G.on12_6413, undefined, t94871, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {listed({o_49893, y_49894})}))); t94870->put(NM(76), made(SHAPE(1177), {({ const Value t94872[] = {get(d_49883, NM(2105), SITE(61039))}; call(G.sec6_6420, undefined, t94872, uint32_t(1)); }), Value(0.0)})); t94870->put(NM(149), (truthy(({ const Value t94873[] = {t_49892, Value(A3_49888), Value(B14_49889)}; call(G.on12_6413, undefined, t94873, uint32_t(3)); })) ? listed({Value(function(w6746, "", 1, {P15_49884, d_49883, t_49892, Value(A3_49888)}, 2))}) : (less(t_49892, Value(B14_49889), 1) ? listed({Value(function(w6747, "", 1, {t_49892, Value(B14_49889), a2_49886}, 2))}) : Value(array())))); Value{t94870}; });
}
// getElementById 11
Value w6938(const Call& c) { (void)c;      
return null;
}
// saying 28
Value w6949(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_223;
}
// band 722
Value w7029(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98661 = ({ const Value t98659 = ({ const bool t98658 = (equal(get(G.HUD_71, NM(474), SITE(64961)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(64962)), Value(2.0))); !t98658 ? Value(t98658) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98659) ? t98659 : get(G.upright_67, NM(2579), SITE(64963)); }); !truthy(t98661) ? t98661 : ({ const Value t98660 = get(G.HUD_71, NM(800), SITE(64964)); truthy(t98660) ? t98660 : call(G.few_83, undefined, nullptr, uint32_t(0)); }); });
}
// function 2688
Value w7259(const Call& c) { (void)c;   const Value p_52089 = c.fn->held_()[0];  const Value t101665 = listOf(c[0]); Value c2_52105 = element(t101665, 0.0); Value on14_52106 = element(t101665, 1.0); Value i_52107 = c[1]; 
return ({ const Value t101666 = p_52089; ({ const Value t101667[] = {Value(((-8.0) + (num(i_52107) * 8.0))), Value(34.0), Value(2.8), (truthy(on14_52106) ? c2_52105 : TX(661))}; invoke(t101666, NM(349), SITE(67087), t101667, uint32_t(4)); }); });
}
// doomOf 4313
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52757 = c[0]; 
return ({ const Value t103249 = ({ const Value t103247 = ({ const Value t103245 = global(NM(50), SITE(67999)); ({ const Value t103246[] = {G.DOOMED_131}; invoke(t103245, NM(112), SITE(68000), t103246, uint32_t(1)); }); }); ({ const Value t103248[] = {Value(function(w7356, "", 1, {place9_52757}, 2))}; invoke(t103247, NM(208), SITE(68001), t103248, uint32_t(1)); }); }); truthy(t103249) ? t103249 : TX(2); });
}
// snail 4394
Value w7366(const Call& c) { (void)c;     Value p_52811 = c[0]; Value x_52812 = c[1]; Value y_52813 = c[2]; Value h4_52814 = c[3]; Value c2_52815 = c[4]; Value w_52816 = c[5]; 
double q2_52817 = (num(h4_52814) / 2.0);
(void)({ const Value t103307 = p_52811; ({ const Value t103308[] = {Value((num(x_52812) - (q2_52817 * 0.2))), add(y_52813, Value((q2_52817 * 0.15))), Value((q2_52817 * 0.72)), w_52816, c2_52815}; invoke(t103307, NM(48), SITE(68034), t103308, uint32_t(5)); }); });
(void)({ const Value t103309 = p_52811; ({ const Value t103310[] = {Value((num(x_52812) - (q2_52817 * 0.2))), add(y_52813, Value((q2_52817 * 0.15))), Value((q2_52817 * 0.22)), c2_52815}; invoke(t103309, NM(349), SITE(68035), t103310, uint32_t(4)); }); });
(void)({ const Value t103311 = p_52811; ({ const Value t103312[] = {c2_52815, w_52816, Value((num(x_52812) - (q2_52817 * 0.2))), Value((num(y_52813) - (q2_52817 * 0.57))), add(x_52812, Value(q2_52817)), Value((num(y_52813) - (q2_52817 * 0.57))), add(x_52812, Value(q2_52817)), add(y_52813, Value((q2_52817 * 0.05))), add(x_52812, Value((q2_52817 * 0.5))), add(y_52813, Value((q2_52817 * 0.05)))}; invoke(t103311, NM(49), SITE(68036), t103312, uint32_t(10)); }); });
return undefined;
}
// rect 4639
Value w7388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53000 = c[0]; Value t_53001 = c[1]; Value w_53002 = c[2]; Value h4_53003 = c[3]; Value c2_53004 = c[4]; 
(void)({ const Value t103618 = c2_53004; set(get(self, NM(7), SITE(68246)), NM(27), t103618, SITE(68247)); t103618; });
(void)({ const Value t103619 = get(self, NM(7), SITE(68248)); ({ const Value t103620[] = {l_53000, t_53001, w_53002, h4_53003}; invoke(t103619, NM(46), SITE(68249), t103620, uint32_t(4)); }); });
return undefined;
}
// toward 4914
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53207 = c[0]; Value n3_53208 = c[1]; Value f3_53209 = c[2]; 
Value a2_53210 = ({ const Value t104003[] = {c2_53207}; call(G.hue_149, undefined, t104003, uint32_t(1)); }); Value b_53211 = ({ const Value t104004[] = {n3_53208}; call(G.hue_149, undefined, t104004, uint32_t(1)); });
return ({ Value t104012 = ({ Value t104009 = add(TX(1791), ({ const Value t104005[] = {({ const Value t104006[] = {get(a2_53210, NM(61), SITE(68514)), get(b_53211, NM(61), SITE(68515)), f3_53209}; call(G.mix_138, undefined, t104006, uint32_t(3)); })}; call(G.two6_151, undefined, t104005, uint32_t(1)); })); add(t104009, ({ const Value t104007[] = {({ const Value t104008[] = {get(a2_53210, NM(127), SITE(68516)), get(b_53211, NM(127), SITE(68517)), f3_53209}; call(G.mix_138, undefined, t104008, uint32_t(3)); })}; call(G.two6_151, undefined, t104007, uint32_t(1)); })); }); add(t104012, ({ const Value t104010[] = {({ const Value t104011[] = {get(a2_53210, NM(129), SITE(68518)), get(b_53211, NM(129), SITE(68519)), f3_53209}; call(G.mix_138, undefined, t104011, uint32_t(3)); })}; call(G.two6_151, undefined, t104010, uint32_t(1)); })); });
}
// two 5010
Value w7450(const Call& c) { (void)c;     Value D11_53300 = c[0]; 
return (equal(get(get(D11_53300, NM(1146), SITE(68611)), NM(2073), SITE(68612)), TX(1330)) ? TX(6164) : TX(5505));
}
// back 5564
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value p_53509 = c[0]; Value S44_53510 = c[1]; 
Value T6_53511 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t104983 = p_53509; ({ const Value t104984[] = {T6_53511, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6348), TX(6349), Value(1.2)}; invoke(t104983, NM(509), SITE(69132), t104984, uint32_t(5)); }); });
(void)({ const Value t104985 = p_53509; ({ const Value t104986[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t104987 = p_53509; ({ const Value t104988[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6350), TX(4381), TX(6351), TX(6352), TX(5924)}; invoke(t104987, NM(335), SITE(69133), t104988, uint32_t(9)); }); })}; invoke(t104985, NM(509), SITE(69134), t104986, uint32_t(3)); }); });
(void)({ const Value t104989 = p_53509; ({ const Value t104990[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t104991 = p_53509; ({ const Value t104992[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t104991, NM(312), SITE(69135), t104992, uint32_t(3)); }); })}; invoke(t104989, NM(349), SITE(69136), t104990, uint32_t(4)); }); });
(void)({ const Value t104993 = p_53509; ({ const Value t104994[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1916)}; invoke(t104993, NM(349), SITE(69137), t104994, uint32_t(4)); }); });
(void)({ const Value t104995 = p_53509; ({ const Value t104996[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5594), TX(5516)}; invoke(t104995, NM(930), SITE(69138), t104996, uint32_t(5)); }); });
(void)({ const Value t104997 = p_53509; ({ const Value t104998[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6353), ({ const Value t104999 = p_53509; ({ const Value t105000[] = {S44_53510, Value(0.0)}; invoke(t104999, NM(1510), SITE(69139), t105000, uint32_t(2)); }); }), ({ const Value t105001 = p_53509; ({ const Value t105002[] = {S44_53510, get(S44_53510, NM(24), SITE(69140))}; invoke(t105001, NM(1510), SITE(69141), t105002, uint32_t(2)); }); })}; invoke(t104997, NM(48), SITE(69142), t104998, uint32_t(7)); }); });
(void)({ const Value t105003 = p_53509; ({ const Value t105004[] = {S44_53510, get(S44_53510, NM(24), SITE(69143)), get(S44_53510, NM(130), SITE(69144)), Value(66.0), Value(6.5), TX(6354)}; invoke(t105003, NM(1121), SITE(69145), t105004, uint32_t(6)); }); });
(void)({ const Value t105005 = p_53509; ({ const Value t105006[] = {S44_53510, Value(69.4), made(SHAPE(1357), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6355), TX(6355), TX(6356)})})}; invoke(t105005, NM(2748), SITE(69146), t105006, uint32_t(3)); }); });
(void)({ const Value t105007 = p_53509; ({ const Value t105008[] = {S44_53510, Value(51.0), Value(12.5), TX(6353), made(SHAPE(1298), {G.DECO_162, TX(6357)})}; invoke(t105007, NM(2749), SITE(69147), t105008, uint32_t(5)); }); });
Value x_53512 = get(p_53509, NM(7), SITE(69148));
(void)({ const Value t105009 = TX(6353); set(x_53512, NM(27), t105009, SITE(69149)); t105009; });
(void)({ const Value t105010 = x_53512; invoke(t105010, NM(119), SITE(69150), nullptr, uint32_t(0)); });
(void)({ const Value t105011 = x_53512; ({ const Value t105012[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_134), Value(0.0)}; invoke(t105011, NM(275), SITE(69151), t105012, uint32_t(5)); }); });
(void)({ const Value t105013 = x_53512; ({ const Value t105014[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_134), Value(true)}; invoke(t105013, NM(275), SITE(69152), t105014, uint32_t(6)); }); });
(void)({ const Value t105015 = x_53512; invoke(t105015, NM(204), SITE(69153), nullptr, uint32_t(0)); });
(void)({ const Value t105016 = p_53509; ({ const Value t105017[] = {add(TX(5781), get(S44_53510, NM(2750), SITE(69154))), Value(0.0), Value((-5.0)), Value(7.5), TX(6353), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105016, NM(440), SITE(69155), t105017, uint32_t(6)); }); });
(void)({ const Value t105018 = p_53509; ({ const Value t105019[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4857), TX(6358), Value(1.2)}; invoke(t105018, NM(154), SITE(69156), t105019, uint32_t(8)); }); });
(void)({ const Value t105020 = p_53509; ({ const Value t105021[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4857), TX(6358), Value(1.2)}; invoke(t105020, NM(154), SITE(69157), t105021, uint32_t(8)); }); });
(void)({ const Value t105022 = p_53509; ({ const Value t105023[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t105024 = p_53509; ({ const Value t105025[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t105024, NM(312), SITE(69158), t105025, uint32_t(3)); }); })}; invoke(t105022, NM(349), SITE(69159), t105023, uint32_t(4)); }); });
(void)({ const Value t105026 = p_53509; ({ const Value t105027[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t105028 = p_53509; ({ const Value t105029[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t105028, NM(1848), SITE(69160), t105029, uint32_t(3)); }); })}; invoke(t105026, NM(349), SITE(69161), t105027, uint32_t(4)); }); });
(void)({ const Value t105030 = p_53509; ({ const Value t105031[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(408)}; invoke(t105030, NM(488), SITE(69162), t105031, uint32_t(6)); }); });
return undefined;
}
// place 7002
Value w7633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_54165 = c[0]; 
if (truthy(({ const bool t107055 = !truthy(get(self, NM(34), SITE(70523))); !t107055 ? Value(t107055) : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t107056 = self; invoke(t107056, NM(589), SITE(70524), nullptr, uint32_t(0)); });
}
const Value t107057 = get(self, NM(103), SITE(70525)); needObject(t107057); Value w_54166 = get(t107057, NM(4), SITE(70526)); double h4_54167 = ({ Value t107059 = get(get(self, NM(103), SITE(70527)), NM(140), SITE(70528)); (num(t107059) - num(({ const Value t107058 = get(self, NM(34), SITE(70529)); truthy(t107058) ? t107058 : Value(0.0); }))); }); Value D11_54168 = get(self, NM(473), SITE(70530)); Value S44_54169 = get(self, NM(863), SITE(70531)); const Value t107061 = listOf((truthy(get(self, NM(34), SITE(70532))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t107060[] = {w_54166}; call(G.berth_111, undefined, t107060, uint32_t(1)); }))); Value sl_54170 = element(t107061, 0.0); Value sr_54171 = element(t107061, 1.0); Value eight_54172 = (truthy(get(self, NM(34), SITE(70533))) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); double tight2_54173 = ((((!truthy(get(self, NM(34), SITE(70534))) && less(get(G.HUD_71, NM(474), SITE(70535)), Value(0.0), 1)) && less(global(NM(9), SITE(70536)), Value(760.0), 2)) && less(global(NM(10), SITE(70537)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_54166) * 0.185)))) + 8.0) : 0.0); double W9_54174 = (({ double t107063 = ((num(w_54166) - num(sl_54170)) - num(sr_54171)); (t107063 - (truthy(eight_54172) ? 0.0 : (truthy(({ const Value t107062 = get(self, NM(34), SITE(70538)); truthy(t107062) ? t107062 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_54170) ? 16.0 : 8.0) : 0.0))); }) - tight2_54173); double small11_54175 = (truthy(({ const Value t107066 = ({ const Value t107065 = sl_54170; !truthy(t107065) ? t107065 : Value(less(w_54166, Value(380.0), 0)); }); !truthy(t107066) ? t107066 : Value((h4_54167 < 220.0)); })) ? (truthy(({ const Value t107064 = get(G.EYE_113, NM(654), SITE(70540)); !truthy(t107064) ? t107064 : Value(less(get(G.HUD_71, NM(452), SITE(70541)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_71, NM(452), SITE(70539))) / 2.0)) : 80.0) : 118.0); double T6_54176 = 17.0; double B14_54177 = 16.0; Value ar_54178 = get(D11_54168, NM(2743), SITE(70542)); Value bar4_54179 = ({ const Value t107067 = get(D11_54168, NM(259), SITE(70543)); !t107067.none() ? t107067 : Value((less(ar_54178, Value(1.02), 2) ? 62.0 : (num(ar_54178) * 100.0))); });
double H7_54180 = Jmin((((h4_54167 - T6_54176) - B14_54177) - 2.0), (W9_54174 / num(ar_54178)));
Value edge8_54181 = ({ const Value t107069 = ({ const Value t107068 = get(G.EYE_113, NM(654), SITE(70544)); !truthy(t107068) ? t107068 : Value(less(get(G.HUD_71, NM(452), SITE(70545)), Value(0.0), 1)); }); !truthy(t107069) ? t107069 : Value(!truthy(get(self, NM(34), SITE(70546)))); });
if (truthy(edge8_54181)) {
(void)(H7_54180 = ({ double t107070 = H7_54180; Jmin(t107070, (num(get(G.HUD_71, NM(452), SITE(70547))) / num(ar_54178))); }));
}
double up6_54183 = 0.0;
if ((((!truthy(row9_54165) && !truthy(get(self, NM(1007), SITE(70548)))) && !truthy(({ const Value t107071 = edge8_54181; !truthy(t107071) ? t107071 : Value(less(get(G.HUD_71, NM(452), SITE(70549)), Value(W9_54174), 0)); }))) && ({ double t107072 = H7_54180; (t107072 < (W9_54174 / num(ar_54178))); }))) {
{
double G23_54191 = Jmin(((h4_54167 - B14_54177) - 3.0), (W9_54174 / num(ar_54178)));
if (({ double t107073 = (((num(bar4_54179) * G23_54191) / 200.0) + 48.0); (t107073 < Jmin(((W9_54174 / 2.0) + 2.0), Jmax(((G23_54191 * num(ar_54178)) / 2.0), small11_54175))); })) {
{
(void)(up6_54183 = 1.0);
(void)(H7_54180 = G23_54191);
}
}
}
}
if (((!truthy(get(D11_54168, NM(1912), SITE(70550))) && !truthy(get(D11_54168, NM(2185), SITE(70551)))) && !truthy(get(D11_54168, NM(80), SITE(70552))))) {
{
Value i_54192 = ({ const Value t107074[] = {get(get(self, NM(1146), SITE(70553)), NM(532), SITE(70554))}; call(G.bodyOf_127, undefined, t107074, uint32_t(1)); }); Value P15_54193 = element(G.PAIR_181, i_54192); Value R6_54194 = (truthy(P15_54193) ? element(P15_54193, 2.0) : Value(({ double t107076 = (num(get(S44_54169, NM(61), SITE(70555))) * 1.17); (t107076 * num(({ const Value t107075 = element(G.CLEAN_180, i_54192); truthy(t107075) ? t107075 : Value(1.0); }))); }))); Value least_54195 = ({ Value t107077 = G.LEAST_183; element(t107077, (less(global(NM(10), SITE(70556)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room9_54196 = std::floor(Jmin(Jmin((((h4_54167 - T6_54176) - B14_54177) - 2.0), W9_54174), num((truthy(edge8_54181) ? get(G.HUD_71, NM(452), SITE(70557)) : Value(W9_54174))))); Value both2_54197 = (less(global(NM(10), SITE(70558)), Value(520.0), 2) ? Value(120.0) : least_54195); double two11_54198 = (truthy(P15_54193) ? Jmin(room9_54196, std::floor(((W9_54174 - 6.0) / 2.0))) : 0.0); double was_54199 = (({ double t107078 = (2.0 * num(R6_54194)); (t107078 * std::floor(H7_54180)); }) / 200.0); Value small__54200 = add(least_54195, Value((less(least_54195, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_54199), small__54200, 0) || (less(Value(two11_54198), both2_54197, 3) && (two11_54198 > (was_54199 * 1.12))))) {
{
double d_54201 = Jmax(24.0, ({ double t107087 = Jmin(210.0, (less(Value(two11_54198), both2_54197, 3) ? two11_54198 : room9_54196)); (t107087 - (truthy(({ const Value t107086 = ({ const Value t107083 = ({ const Value t107079 = get(G.EYE_113, NM(654), SITE(70559)); !truthy(t107079) ? t107079 : Value(less(global(NM(9), SITE(70560)), Value(380.0), 0)); }); !truthy(t107083) ? t107083 : ({ Value t107081; t107081 = ({ const Value t107082 = get(self, NM(2768), SITE(70561)); if (t107082.none()) goto L107080; element(t107082, 1.0); }); L107080: t107081; }); }); !truthy(t107086) ? t107086 : ({ const Value t107084 = get(get(global(NM(5), SITE(70562)), NM(6), SITE(70563)), NM(18), SITE(70564)); ({ const Value t107085[] = {TX(1952)}; invoke(t107084, NM(2097), SITE(70565), t107085, uint32_t(1)); }); }); })) ? 18.0 : 0.0)); })); double n3_54202 = (less(Value(two11_54198), both2_54197, 3) ? 2.0 : 1.0); double wide4_54203 = ((d_54201 * n3_54202) + ((n3_54202 - 1.0) * 6.0)); double half7_54204 = ({ double t107088 = (truthy(eight_54172) ? 80.0 : ((W9_54174 / 2.0) + 2.0)); Jmin(t107088, (truthy(get(self, NM(1007), SITE(70566))) ? small11_54175 : Jmax((wide4_54203 / 2.0), small11_54175))); }); double cx2_54205 = f7634(half7_54204, edge8_54181, sl_54170, w_54166, sr_54171); double top4_54206 = Jmax(0.0, Jround(((((h4_54167 - d_54201) - T6_54176) - B14_54177) / 2.0))); double cy2_54207 = ((top4_54206 + T6_54176) + (d_54201 / 2.0)); Value faces3_54208 = Value(array()); Value q2_54209 = ({ const Value t107089 = P15_54193; truthy(t107089) ? t107089 : listed({get(S44_54169, NM(7), SITE(70567)), get(S44_54169, NM(8), SITE(70568)), R6_54194}); });
{ double f3_54210 = 0.0;
for (; (f3_54210 < n3_54202); (f3_54210 = (f3_54210 + 1.0))) {
{
const Value t107093 = listOf(({ const Value t107091 = q2_54209; ({ const Value t107092[] = {Value((f3_54210 * 3.0))}; invoke(t107091, NM(74), SITE(70569), t107092, uint32_t(1)); }); })); Value a2_54211 = element(t107093, 0.0); Value b_54212 = element(t107093, 1.0); Value r4_54213 = element(t107093, 2.0); double k2_54214 = ((d_54201 / 2.0) / num(r4_54213)); double m3_54215 = (cx2_54205 + ((n3_54202 < 2.0) ? 0.0 : (((({ bool t107095 = ({ Value t107094 = element(q2_54209, 0.0); less(t107094, element(q2_54209, 3.0), 0); }); (t107095 == (f3_54210 == 0.0)); }) ? (-1.0) : 1.0) * (d_54201 + 6.0)) / 2.0)));
(void)({ const Value t107096 = faces3_54208; ({ const Value t107097[] = {made(SHAPE(1382), {Value((m3_54215 - (num(a2_54211) * k2_54214))), Value((cy2_54207 - (num(b_54212) * k2_54214))), Value(k2_54214), Value(m3_54215), Value(cy2_54207), Value((d_54201 / 2.0))})}; invoke(t107096, NM(2), SITE(70570), t107097, uint32_t(1)); }); });
}
} }
return made(SHAPE(1383), {Value(cx2_54205), Value(cy2_54207), get(element(faces3_54208, 0.0), NM(152), SITE(70571)), faces3_54208, Value(d_54201), Value(half7_54204), Value((truthy(get(self, NM(1007), SITE(70572))) ? 0.0 : top4_54206)), Value((truthy(eight_54172) ? h4_54167 : (((top4_54206 + T6_54176) + d_54201) + B14_54177))), Value(W9_54174)});
}
}
}
}
(void)(H7_54180 = std::floor(H7_54180));
double all6_54184 = ({ double t107098 = (H7_54180 + B14_54177); (t107098 + (truthy(up6_54183) ? 1.0 : T6_54176)); }); double top3_54185 = Jmax(0.0, Jround(((h4_54167 - all6_54184) / 2.0))); double k_54186 = (H7_54180 / 200.0); double half6_54187 = ({ double t107099 = (truthy(eight_54172) ? 80.0 : ((W9_54174 / 2.0) + 2.0)); Jmin(t107099, (truthy(get(self, NM(1007), SITE(70573))) ? small11_54175 : Jmax(((H7_54180 * num(ar_54178)) / 2.0), small11_54175))); });
double cx_54188 = f7634(half6_54187, edge8_54181, sl_54170, w_54166, sr_54171); double cy_54189 = ({ double t107100 = (top3_54185 + (truthy(up6_54183) ? 1.0 : T6_54176)); (t107100 + (H7_54180 / 2.0)); });
return made(SHAPE(1383), {Value(cx_54188), Value(cy_54189), Value(k_54186), listed({made(SHAPE(1381), {Value(cx_54188), Value(cy_54189), Value(k_54186)})}), Value(H7_54180), Value(half6_54187), Value((truthy(get(self, NM(1007), SITE(70574))) ? 0.0 : (truthy(up6_54183) ? Jmax(0.0, top3_54185) : top3_54185))), Value((truthy(eight_54172) ? h4_54167 : (({ double t107101 = (top3_54185 + (truthy(up6_54183) ? 1.0 : T6_54176)); (t107101 + H7_54180); }) + B14_54177))), Value(W9_54174)});
}
// function 8043
Value w7750(const Call& c) { (void)c;     Value c3_54735 = c[0]; 
return Value((equal(get(c3_54735, NM(152), SITE(71720)), TX(5463)) && less(get(c3_54735, NM(61), SITE(71721)), Value(7.4), 3)));
}
// function 8272
Value w7778(const Call& c) { (void)c;   const Value l_54849 = c.fn->held_()[0]; Box* n3_54850 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54849, ({ const double t108540 = num(n3_54850->v); n3_54850->v = Value((t108540 + 1.0)); t108540; }));
}
// mark 8717
Value w7831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55115 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72734)))) {
return undefined;
}
Value t_55116 = call(G.now_242, undefined, nullptr, uint32_t(0)); double d_55117 = (num(t_55116) - num(get(self, NM(2837), SITE(72735))));
(void)({ const Value t109257 = t_55116; set(self, NM(2837), t109257, SITE(72736)); t109257; });
(void)({ Value t109260 = get(self, NM(124), SITE(72738)); ({ const Value t109259 = add(({ const Value t109258 = element(get(self, NM(124), SITE(72737)), k_55115); truthy(t109258) ? t109258 : Value(0.0); }), Value(d_55117)); put(t109260, k_55115, t109259); t109259; }); });
return undefined;
}
// ease 9030
Value w7877(const Call& c) { Globals& G = *now_; (void)c;     Value x_55268 = c[0]; Value a2_55269 = c[1]; Value b_55270 = c[2]; 
return ({ const Value t109707[] = {({ const Value t109708[] = {Value(({ double t109709 = (num(x_55268) - num(a2_55269)); (t109709 / (num(b_55270) - num(a2_55269))); }))}; call(G.clamp4_264, undefined, t109708, uint32_t(1)); })}; call(G.S2_266, undefined, t109707, uint32_t(1)); });
}
// pic 10195
Value w7950(const Call& c) { (void)c;     Value w_55784 = c[0]; Value d_55785 = c[1]; 
return glue({TX(6831), w_55784, TX(6832), w_55784, TX(6833), d_55785, TX(5180)});
}
// coats 10326
Value w7959(const Call& c) { (void)c;     Value l_55802 = c[0]; 
return ({ const Value t110722 = l_55802; ({ const Value t110723[] = {Value(function(w7960, "", 1, {}, 2))}; invoke(t110722, NM(16), SITE(73898), t110723, uint32_t(1)); }); });
}
// bx2 11011
Value w8031(const Call& c) { (void)c;     Value x02_56128 = c[0]; Value y02_56129 = c[1]; Value x12_56130 = c[2]; Value y12_56131 = c[3]; 
return glue({TX(89), x02_56128, TX(1), y02_56129, TX(69), x12_56130, TX(1), y02_56129, TX(69), x12_56130, TX(1), y12_56131, TX(69), x02_56128, TX(1), y12_56131, TX(91)});
}
// back 13275
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56696 = c[0]; 
(void)({ const Value t113649[] = {P15_56696, TX(7063)}; call(G.line_468, undefined, t113649, uint32_t(2)); });
(void)({ const Value t113650[] = {P15_56696, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7283, undefined, t113650, uint32_t(5)); });
(void)({ const Value t113651 = P15_56696; ({ const Value t113652[] = {({ const Value t113653[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_447, undefined, t113653, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113651, NM(116), SITE(74800), t113652, uint32_t(3)); }); });
(void)({ const Value t113654[] = {P15_56696, Value(77.0)}; call(G.keip_516, undefined, t113654, uint32_t(2)); });
(void)({ const Value t113655 = P15_56696; ({ const Value t113656[] = {({ const Value t113657[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_445, undefined, t113657, uint32_t(5)); }), TX(119)}; invoke(t113655, NM(116), SITE(74801), t113656, uint32_t(2)); }); });
(void)({ const Value t113658 = P15_56696; ({ const Value t113659[] = {TX(287), ({ const Value t113660[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_445, undefined, t113660, uint32_t(5)); })}; invoke(t113658, NM(133), SITE(74802), t113659, uint32_t(2)); }); });
(void)({ const Value t113661 = P15_56696; ({ const Value t113662[] = {({ const Value t113663[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_445, undefined, t113663, uint32_t(5)); }), TX(6947)}; invoke(t113661, NM(129), SITE(74803), t113662, uint32_t(2)); }); });
return undefined;
}
// first 13687
Value w8265(const Call& c) { (void)c;     Value P15_56765 = c[0]; Value back6_56766 = c[1]; 
if (!truthy(back6_56766)) {
return undefined;
}
Value a2_56767 = TX(7083);
(void)({ const Value t114017 = P15_56765; ({ const Value t114018[] = {a2_56767, TX(120)}; invoke(t114017, NM(116), SITE(74899), t114018, uint32_t(2)); }); });
(void)({ const Value t114019 = P15_56765; ({ const Value t114020[] = {a2_56767, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t114019, NM(127), SITE(74900), t114020, uint32_t(4)); }); });
(void)({ const Value t114021 = P15_56765; ({ const Value t114022[] = {a2_56767, Value(0.6), TX(123), Value(0.6)}; invoke(t114021, NM(117), SITE(74901), t114022, uint32_t(4)); }); });
(void)({ const Value t114023 = P15_56765; ({ const Value t114024[] = {TX(7084), Value(4.0), TX(128), Value(1.0)}; invoke(t114023, NM(117), SITE(74902), t114024, uint32_t(4)); }); });
return undefined;
}
// unit2 19680
Value w8560(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57908 = c[0]; 
Value g_57909 = ({ const Value t121381 = ({ const Value t121380[] = {a2_57908}; call(G.len_629, undefined, t121380, uint32_t(1)); }); truthy(t121381) ? t121381 : Value(1.0); });
return listed({Value((num(element(a2_57908, 0.0)) / num(g_57909))), Value((num(element(a2_57908, 1.0)) / num(g_57909))), Value((num(element(a2_57908, 2.0)) / num(g_57909)))});
}
// function 19777
Value w8584(const Call& c) { (void)c;     Value q2_57994 = c[0]; 
return get(q2_57994, NM(66), SITE(77579));
}
// function 20085
Value w8625(const Call& c) { (void)c;     Value q2_58081 = c[0]; 
return ({ const Value t121707 = q2_58081; invoke(t121707, NM(328), SITE(77665), nullptr, uint32_t(0)); });
}
// function 23375
Value w8636(const Call& c) { (void)c;     Value p_58117 = c[0]; Value q2_58118 = c[1]; Value from4_58119 = c[2]; Value to2_58120 = c[3]; Value H7_58121 = c[4]; 
double n3_58122 = (num(lengthOf(q2_58118, SITE(77709))) - 1.0); Value h4_58123 = ({ const Value t121806 = H7_58121; truthy(t121806) ? t121806 : ({ const Value t121804 = ({ const Value t121802 = q2_58118; ({ const Value t121803[] = {Value(1.0)}; invoke(t121802, NM(74), SITE(77710), t121803, uint32_t(1)); }); }); ({ const Value t121805[] = {Value(function(w8637, "", 2, {q2_58118}, 2))}; invoke(t121804, NM(16), SITE(77711), t121805, uint32_t(1)); }); }); }); Value T6_58124 = Value(object());
for (Walk t121807(listed({TX(2687), TX(6148)})); t121807.next();) { Value k_58127 = t121807.now();
{
Value s2_58128 = ({ const Value t121808 = h4_58123; ({ const Value t121809[] = {Value(function(w8638, "", 2, {q2_58118, k_58127}, 2))}; invoke(t121808, NM(16), SITE(77712), t121809, uint32_t(1)); }); }); Value A3_58129 = listed({Value(0.0)}); Value B14_58130 = listed({Value(1.0)}); Value C7_58131 = listed({Value(1.0)}); Value R6_58132 = listed({Value((2.0 * num(element(s2_58128, 0.0))))});
{ double i_58136 = 1.0;
for (; (i_58136 < n3_58122); (i_58136 = (i_58136 + 1.0))) {
{
(void)({ const Value t121811 = A3_58129; ({ const Value t121812[] = {element(h4_58123, i_58136)}; invoke(t121811, NM(2), SITE(77713), t121812, uint32_t(1)); }); });
(void)({ const Value t121813 = B14_58130; ({ const Value t121814[] = {Value((2.0 * num(({ Value t121815 = element(h4_58123, (i_58136 - 1.0)); add(t121815, element(h4_58123, i_58136)); }))))}; invoke(t121813, NM(2), SITE(77714), t121814, uint32_t(1)); }); });
(void)({ const Value t121816 = C7_58131; ({ const Value t121817[] = {element(h4_58123, (i_58136 - 1.0))}; invoke(t121816, NM(2), SITE(77715), t121817, uint32_t(1)); }); });
(void)({ const Value t121818 = R6_58132; ({ const Value t121819[] = {Value((3.0 * ({ double t121822 = ({ Value t121820 = element(h4_58123, i_58136); (num(t121820) * num(element(s2_58128, (i_58136 - 1.0)))); }); (t121822 + ({ Value t121821 = element(h4_58123, (i_58136 - 1.0)); (num(t121821) * num(element(s2_58128, i_58136))); })); })))}; invoke(t121818, NM(2), SITE(77716), t121819, uint32_t(1)); }); });
}
} }
(void)({ const Value t121823 = A3_58129; ({ const Value t121824[] = {Value(1.0)}; invoke(t121823, NM(2), SITE(77717), t121824, uint32_t(1)); }); });
(void)({ const Value t121825 = B14_58130; ({ const Value t121826[] = {Value(1.0)}; invoke(t121825, NM(2), SITE(77718), t121826, uint32_t(1)); }); });
(void)({ const Value t121827 = C7_58131; ({ const Value t121828[] = {Value(0.0)}; invoke(t121827, NM(2), SITE(77719), t121828, uint32_t(1)); }); });
(void)({ const Value t121829 = R6_58132; ({ const Value t121830[] = {Value((2.0 * num(element(s2_58128, (n3_58122 - 1.0)))))}; invoke(t121829, NM(2), SITE(77720), t121830, uint32_t(1)); }); });
if ((n3_58122 == 1.0)) {
{
(void)({ const Value t121831 = listed({element(s2_58128, 0.0), element(s2_58128, 0.0)}); put(T6_58124, k_58127, t121831); t121831; });
continue;
}
}
if ((n3_58122 > 1.0)) {
{ double i_58137 = 1.0;
for (; (i_58137 <= n3_58122); (i_58137 = (i_58137 + 1.0))) {
{
double w_58138 = ({ Value t121833 = element(A3_58129, i_58137); (num(t121833) / num(element(B14_58130, (i_58137 - 1.0)))); });
(void)({ const Value t121834 = B14_58130; const Value t121835 = Value(i_58137); const Value t121836 = element(t121834, t121835); const double t121837 = (num(t121836) - (w_58138 * num(element(C7_58131, (i_58137 - 1.0))))); put(t121834, t121835, Value(t121837)); t121837; });
(void)({ const Value t121838 = R6_58132; const Value t121839 = Value(i_58137); const Value t121840 = element(t121838, t121839); const double t121841 = (num(t121840) - (w_58138 * num(element(R6_58132, (i_58137 - 1.0))))); put(t121838, t121839, Value(t121841)); t121841; });
}
} }
}
Value t_58133 = ({ const Value t121842 = Value(array()); put(T6_58124, k_58127, t121842); t121842; });
(void)({ const double t121844 = ({ Value t121843 = element(R6_58132, n3_58122); (num(t121843) / num(element(B14_58130, n3_58122))); }); put(t_58133, Value(n3_58122), Value(t121844)); t121844; });
{ double i_58139 = (n3_58122 - 1.0);
for (; (i_58139 >= 0.0); (i_58139 = (i_58139 - 1.0))) {
(void)({ double t121850 = i_58139; ({ const double t121849 = ({ double t121848 = ({ Value t121847 = element(R6_58132, i_58139); (num(t121847) - ({ Value t121846 = element(C7_58131, i_58139); (num(t121846) * num(element(t_58133, (i_58139 + 1.0)))); })); }); (t121848 / num(element(B14_58130, i_58139))); }); put(t_58133, Value(t121850), Value(t121849)); t121849; }); });
} }
}
}
{ Value i_58140 = from4_58119;
for (; less(i_58140, to2_58120, 0); (i_58140 = Value((num(i_58140) + 1.0)))) {
{
Value a2_58141 = element(q2_58118, i_58140); Value b_58142 = element(q2_58118, add(i_58140, Value(1.0))); double d_58143 = (num(element(h4_58123, i_58140)) / 3.0);
(void)({ const Value t121852 = p_58117; ({ const Value t121853[] = {({ Value t121855 = get(a2_58141, NM(7), SITE(77721)); add(t121855, Value((num(({ Value t121854 = get(T6_58124, NM(7), SITE(77722)); element(t121854, i_58140); })) * d_58143))); }), ({ Value t121857 = get(a2_58141, NM(8), SITE(77723)); add(t121857, Value((num(({ Value t121856 = get(T6_58124, NM(8), SITE(77724)); element(t121856, i_58140); })) * d_58143))); }), Value(({ Value t121859 = get(b_58142, NM(7), SITE(77725)); (num(t121859) - (num(({ Value t121858 = get(T6_58124, NM(7), SITE(77726)); element(t121858, add(i_58140, Value(1.0))); })) * d_58143)); })), Value(({ Value t121861 = get(b_58142, NM(8), SITE(77727)); (num(t121861) - (num(({ Value t121860 = get(T6_58124, NM(8), SITE(77728)); element(t121860, add(i_58140, Value(1.0))); })) * d_58143)); })), get(b_58142, NM(7), SITE(77729)), get(b_58142, NM(8), SITE(77730))}; invoke(t121852, NM(338), SITE(77731), t121853, uint32_t(6)); }); });
}
} }
return undefined;
}
// bonnet 25892
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58517 = c[0]; 
Value b_58518 = ({ const Value t123259[] = {TX(8356)}; call(G.shut_739, undefined, t123259, uint32_t(1)); });
(void)({ const Value t123260 = P15_58517; ({ const Value t123261[] = {b_58518, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123260, NM(127), SITE(78285), t123261, uint32_t(4)); }); });
(void)({ const Value t123262 = P15_58517; ({ const Value t123263[] = {({ const Value t123264[] = {TX(8357)}; call(G.run2_740, undefined, t123264, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123262, NM(117), SITE(78286), t123263, uint32_t(4)); }); });
(void)({ const Value t123265 = P15_58517; ({ const Value t123266[] = {({ const Value t123267[] = {TX(8358)}; call(G.run2_740, undefined, t123267, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123265, NM(117), SITE(78287), t123266, uint32_t(4)); }); });
(void)({ const Value t123268 = P15_58517; ({ const Value t123269[] = {({ const Value t123270[] = {TX(8359)}; call(G.run2_740, undefined, t123270, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123268, NM(117), SITE(78288), t123269, uint32_t(4)); }); });
for (Walk t123271(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t123271.next();) { Value y_58519 = t123271.now();
(void)({ const Value t123272 = P15_58517; ({ const Value t123273[] = {glue({TX(8360), y_58519, TX(8361)}), Value(0.45), TX(70), Value(0.8)}; invoke(t123272, NM(117), SITE(78289), t123273, uint32_t(4)); }); });
}
return undefined;
}
// pane3 28253
Value w8860(const Call& c) { (void)c;     Value P15_59008 = c[0]; Value frame5_59009 = c[1]; Value glass3_59010 = c[2]; Value y02_59011 = c[3]; Value y12_59012 = c[4]; 
(void)({ const Value t126967 = P15_59008; ({ const Value t126968[] = {frame5_59009, TX(70)}; invoke(t126967, NM(116), SITE(79557), t126968, uint32_t(2)); }); });
(void)({ const Value t126969 = P15_59008; ({ const Value t126970[] = {glass3_59010, y02_59011, y12_59012, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t126969, NM(127), SITE(79558), t126970, uint32_t(4)); }); });
return undefined;
}
// function 29770
Value w8925(const Call& c) { (void)c;     const Value t129477 = listOf(c[0]); Value x_59381 = element(t129477, 0.0); Value y_59382 = element(t129477, 1.0); 
return listed({x_59381, y_59382});
}
// front 31881
Value w9024(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59947 = c[0]; 
Value D11_59948 = ({ const Value t133043[] = {G.F37_874}; call(G.sym_803, undefined, t133043, uint32_t(1)); });
(void)({ const Value t133044 = P15_59947; ({ const Value t133045[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t133044, NM(150), SITE(81955), t133045, uint32_t(3)); }); });
(void)({ const Value t133046[] = {P15_59947, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133046, uint32_t(4)); });
(void)({ const Value t133047 = P15_59947; ({ const Value t133048[] = {D11_59948}; invoke(t133047, NM(116), SITE(81956), t133048, uint32_t(1)); }); });
(void)({ const Value t133049[] = {P15_59947, D11_59948, Value(83.2), Value(22.0), Value(133.0)}; call(G.round6_807, undefined, t133049, uint32_t(5)); });
Value W9_59949 = TX(10236);
(void)({ const Value t133050[] = {P15_59947, W9_59949, TX(10237), Value(94.0), Value(126.0)}; call(G.pane3_810, undefined, t133050, uint32_t(5)); });
(void)({ const Value t133051 = P15_59947; ({ const Value t133052[] = {W9_59949, Value(0.5), TX(119), Value(0.9)}; invoke(t133051, NM(117), SITE(81957), t133052, uint32_t(4)); }); });
Value N8_59950 = TX(10238);
(void)({ const Value t133053 = P15_59947; ({ const Value t133054[] = {N8_59950, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133053, NM(127), SITE(81958), t133054, uint32_t(4)); }); });
(void)({ const Value t133055 = P15_59947; ({ const Value t133056[] = {TX(10239), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t133055, NM(127), SITE(81959), t133056, uint32_t(4)); }); });
(void)({ const Value t133057 = P15_59947; ({ const Value t133058[] = {TX(10240), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133057, NM(135), SITE(81960), t133058, uint32_t(4)); }); });
(void)({ const Value t133059 = P15_59947; ({ const Value t133060[] = {TX(10241), Value(0.3), TX(113), Value(0.7)}; invoke(t133059, NM(128), SITE(81961), t133060, uint32_t(4)); }); });
(void)({ const Value t133061 = P15_59947; ({ const Value t133062[] = {TX(10242), Value(0.5), TX(123), Value(0.85)}; invoke(t133061, NM(117), SITE(81962), t133062, uint32_t(4)); }); });
(void)({ const Value t133063 = P15_59947; ({ const Value t133064[] = {TX(10243), Value(0.5), TX(123), Value(0.8)}; invoke(t133063, NM(128), SITE(81963), t133064, uint32_t(4)); }); });
Value G23_59951 = TX(10244);
(void)({ const Value t133065 = P15_59947; ({ const Value t133066[] = {G23_59951, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t133065, NM(116), SITE(81964), t133066, uint32_t(2)); }); });
(void)({ const Value t133067 = P15_59947; ({ const Value t133068[] = {G23_59951, Value(0.5), TX(123), Value(0.8)}; invoke(t133067, NM(117), SITE(81965), t133068, uint32_t(4)); }); });
{ double x_59956 = (-13.0);
for (; (x_59956 < 14.0); (void)(x_59956 = (x_59956 + 1.6))) {
(void)({ const Value t133070 = P15_59947; ({ const Value t133071[] = {glue({TX(89), Value(x_59956), TX(10245), Value((x_59956 * 0.97)), TX(10246)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t133070, NM(117), SITE(81966), t133071, uint32_t(4)); }); });
} }
Value K2_59952 = TX(10247);
(void)({ const Value t133072 = P15_59947; ({ const Value t133073[] = {K2_59952, TX(70)}; invoke(t133072, NM(116), SITE(81967), t133073, uint32_t(2)); }); });
{ double x_59957 = (-45.0);
for (; (x_59957 < 46.0); (void)(x_59957 = (x_59957 + 1.7))) {
(void)({ const Value t133075 = P15_59947; ({ const Value t133076[] = {glue({TX(89), Value(x_59957), TX(10248)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t133075, NM(117), SITE(81968), t133076, uint32_t(4)); }); });
} }
(void)({ const Value t133077 = P15_59947; ({ const Value t133078[] = {TX(10249), Value(0.9), TX(70)}; invoke(t133077, NM(117), SITE(81969), t133078, uint32_t(3)); }); });
(void)({ const Value t133079 = P15_59947; ({ const Value t133080[] = {TX(10250), Value(0.9), TX(70)}; invoke(t133079, NM(117), SITE(81970), t133080, uint32_t(3)); }); });
(void)({ const Value t133081 = P15_59947; ({ const Value t133082[] = {({ const Value t133083[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_805, undefined, t133083, uint32_t(3)); }), TX(70)}; invoke(t133081, NM(116), SITE(81971), t133082, uint32_t(2)); }); });
(void)({ const Value t133084 = P15_59947; ({ const Value t133085[] = {({ const Value t133086[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133086, uint32_t(3)); }), TX(70)}; invoke(t133084, NM(116), SITE(81972), t133085, uint32_t(2)); }); });
(void)({ const Value t133087 = P15_59947; ({ const Value t133088[] = {TX(10251), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t133087, NM(127), SITE(81973), t133088, uint32_t(4)); }); });
Value Z7_59953 = ({ const Value t133089[] = {TX(10252)}; call(G.sym_803, undefined, t133089, uint32_t(1)); });
(void)({ const Value t133090 = P15_59947; ({ const Value t133091[] = {Z7_59953, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133090, NM(116), SITE(81974), t133091, uint32_t(2)); }); });
(void)({ const Value t133092 = P15_59947; ({ const Value t133093[] = {Z7_59953, Value(0.4), TX(123), Value(0.7)}; invoke(t133092, NM(117), SITE(81975), t133093, uint32_t(4)); }); });
{ double y_59958 = 51.6;
for (; (y_59958 < 65.0); (void)(y_59958 = (y_59958 + 1.85))) {
(void)({ const Value t133095 = P15_59947; ({ const Value t133096[] = {glue({TX(10253), Value(y_59958), TX(10254), Value(y_59958)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t133095, NM(117), SITE(81976), t133096, uint32_t(4)); }); });
} }
for (Walk t133097(listed({Value(16.6), Value(27.4)})); t133097.next();) { Value x_59959 = t133097.now();
(void)({ const Value t133098 = P15_59947; ({ const Value t133099[] = {glue({TX(89), x_59959, TX(10255), x_59959, TX(10256)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133098, NM(128), SITE(81977), t133099, uint32_t(4)); }); });
}
for (Walk t133100(listed({Value(45.0), Value(60.8)})); t133100.next();) { Value x_59960 = t133100.now();
{
(void)({ const Value t133101 = P15_59947; ({ const Value t133102[] = {({ const Value t133103[] = {x_59960, Value(58.4), Value(7.2)}; call(G.ell_805, undefined, t133103, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t133101, NM(129), SITE(81978), t133102, uint32_t(2)); }); });
(void)({ const Value t133104 = P15_59947; ({ const Value t133105[] = {({ const Value t133106[] = {x_59960, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133106, uint32_t(3)); }), TX(116)}; invoke(t133104, NM(129), SITE(81979), t133105, uint32_t(2)); }); });
(void)({ const Value t133107 = P15_59947; ({ const Value t133108[] = {({ const Value t133109[] = {x_59960, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133109, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133107, NM(128), SITE(81980), t133108, uint32_t(4)); }); });
(void)({ const Value t133110 = P15_59947; ({ const Value t133111[] = {TX(117), ({ const Value t133112[] = {x_59960, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133112, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t133110, NM(133), SITE(81981), t133111, uint32_t(3)); }); });
(void)({ const Value t133113 = P15_59947; ({ const Value t133114[] = {({ const Value t133115[] = {x_59960, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133115, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(92), Value(0.26)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.26)})})}; invoke(t133113, NM(135), SITE(81982), t133114, uint32_t(4)); }); });
{ double k_59961 = (-4.5);
for (; (k_59961 < 5.0); (void)(k_59961 = (k_59961 + 1.5))) {
(void)({ const Value t133117 = P15_59947; ({ const Value t133118[] = {glue({TX(89), add(x_59960, Value(k_59961)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t133119 = k_59961; (t133119 * k_59961); }))))), TX(69), add(x_59960, Value(k_59961)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t133120 = k_59961; (t133120 * k_59961); })))))}), Value(0.16), TX(129), Value(0.55)}; invoke(t133117, NM(128), SITE(81983), t133118, uint32_t(4)); }); });
} }
(void)({ const Value t133121 = P15_59947; ({ const Value t133122[] = {glue({TX(89), Value((num(x_59960) - 5.8)), TX(10257), add(x_59960, Value(5.8)), TX(10258)}), Value(0.2), TX(129), Value(0.5)}; invoke(t133121, NM(128), SITE(81984), t133122, uint32_t(4)); }); });
}
}

(void)({ const Value t133123 = P15_59947; ({ const Value t133124[] = {f9025(1.06), TX(116)}; invoke(t133123, NM(116), SITE(81985), t133124, uint32_t(2)); }); });
(void)({ const Value t133125 = P15_59947; ({ const Value t133126[] = {f9025(1.07), Value(0.3), TX(123), Value(0.7)}; invoke(t133125, NM(117), SITE(81986), t133126, uint32_t(4)); }); });
(void)({ const Value t133127 = P15_59947; ({ const Value t133128[] = {f9025(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133127, NM(116), SITE(81987), t133128, uint32_t(2)); }); });
{ double y_59963 = 53.6;
for (; (y_59963 < 64.0); (void)(y_59963 = (y_59963 + 1.85))) {
(void)({ const Value t133130 = P15_59947; ({ const Value t133131[] = {glue({TX(89), Value(((-(y_59963 - 50.0)) * 0.62)), TX(1), Value(y_59963), TX(69), Value(((y_59963 - 50.0) * 0.62)), TX(1), Value(y_59963)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t133130, NM(117), SITE(81988), t133131, uint32_t(4)); }); });
} }
(void)({ const Value t133132 = P15_59947; ({ const Value t133133[] = {({ const Value t133134[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_805, undefined, t133134, uint32_t(3)); }), TX(152)}; invoke(t133132, NM(116), SITE(81989), t133133, uint32_t(2)); }); });
(void)({ const Value t133135 = P15_59947; ({ const Value t133136[] = {({ const Value t133137[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_805, undefined, t133137, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t133135, NM(116), SITE(81990), t133136, uint32_t(2)); }); });
(void)({ const Value t133138 = P15_59947; ({ const Value t133139[] = {TX(10259), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t133138, NM(117), SITE(81991), t133139, uint32_t(4)); }); });
Value U2_59955 = ({ const Value t133140[] = {TX(10260)}; call(G.sym_803, undefined, t133140, uint32_t(1)); });
(void)({ const Value t133141 = P15_59947; ({ const Value t133142[] = {U2_59955, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t133141, NM(116), SITE(81992), t133142, uint32_t(2)); }); });
(void)({ const Value t133143 = P15_59947; ({ const Value t133144[] = {U2_59955, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t133143, NM(127), SITE(81993), t133144, uint32_t(4)); }); });
(void)({ const Value t133145 = P15_59947; ({ const Value t133146[] = {TX(10261), Value(0.6), TX(70), Value(0.9)}; invoke(t133145, NM(117), SITE(81994), t133146, uint32_t(4)); }); });
(void)({ const Value t133147 = P15_59947; ({ const Value t133148[] = {TX(10262), Value(0.35), TX(152), Value(0.5)}; invoke(t133147, NM(117), SITE(81995), t133148, uint32_t(4)); }); });
(void)({ const Value t133149 = P15_59947; ({ const Value t133150[] = {TX(10263), Value(0.9), TX(70), Value(0.95)}; invoke(t133149, NM(117), SITE(81996), t133150, uint32_t(4)); }); });
(void)({ const Value t133151 = P15_59947; ({ const Value t133152[] = {TX(10264), Value(0.4), TX(129), Value(0.8)}; invoke(t133151, NM(117), SITE(81997), t133152, uint32_t(4)); }); });
(void)({ const Value t133153 = P15_59947; ({ const Value t133154[] = {({ const Value t133155[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t133155, uint32_t(5)); }), TX(70)}; invoke(t133153, NM(129), SITE(81998), t133154, uint32_t(2)); }); });
(void)({ const Value t133156 = P15_59947; ({ const Value t133157[] = {TX(143), ({ const Value t133158[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box5_806, undefined, t133158, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t133156, NM(133), SITE(81999), t133157, uint32_t(3)); }); });
{ double x_59964 = 54.6;
for (; (x_59964 < 69.0); (void)(x_59964 = (x_59964 + 1.4))) {
(void)({ const Value t133160 = P15_59947; ({ const Value t133161[] = {glue({TX(89), Value(x_59964), TX(10265), Value(x_59964), TX(10266)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t133160, NM(128), SITE(82000), t133161, uint32_t(4)); }); });
} }
(void)({ const Value t133162 = P15_59947; ({ const Value t133163[] = {TX(10267), TX(70)}; invoke(t133162, NM(129), SITE(82001), t133163, uint32_t(2)); }); });
{ double y_59965 = 26.6;
for (; (y_59965 < 35.0); (void)(y_59965 = (y_59965 + 1.3))) {
(void)({ const Value t133165 = P15_59947; ({ const Value t133166[] = {glue({TX(10268), Value(y_59965), TX(10269), Value(y_59965)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t133165, NM(128), SITE(82002), t133166, uint32_t(4)); }); });
} }
{ double x_59966 = 5.0;
for (; (x_59966 < 36.0); (void)(x_59966 = (x_59966 + 3.8))) {
(void)({ const Value t133168 = P15_59947; ({ const Value t133169[] = {glue({TX(89), Value(x_59966), TX(10270), Value(x_59966), TX(9811)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t133168, NM(128), SITE(82003), t133169, uint32_t(4)); }); });
} }
(void)({ const Value t133170 = P15_59947; ({ const Value t133171[] = {TX(10271), Value(0.4), TX(129), Value(0.5)}; invoke(t133170, NM(117), SITE(82004), t133171, uint32_t(4)); }); });
(void)({ const Value t133172 = P15_59947; ({ const Value t133173[] = {TX(10272), Value(0.4), TX(129), Value(0.6)}; invoke(t133172, NM(128), SITE(82005), t133173, uint32_t(4)); }); });
(void)({ const Value t133174 = P15_59947; ({ const Value t133175[] = {U2_59955, Value(0.35), TX(123), Value(0.8)}; invoke(t133174, NM(117), SITE(82006), t133175, uint32_t(4)); }); });
(void)({ const Value t133176 = P15_59947; ({ const Value t133177[] = {({ const Value t133178[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box5_806, undefined, t133178, uint32_t(5)); }), TX(70)}; invoke(t133176, NM(116), SITE(82007), t133177, uint32_t(2)); }); });
(void)({ const Value t133179 = P15_59947; ({ const Value t133180[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t133179, NM(136), SITE(82008), t133180, uint32_t(4)); }); });
(void)({ const Value t133181 = P15_59947; ({ const Value t133182[] = {({ const Value t133183[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_805, undefined, t133183, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t133181, NM(129), SITE(82009), t133182, uint32_t(2)); }); });
return undefined;
}
// draw 33118
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60292 = c[0]; 
for (Walk t135224(listed({Value((-1.0)), Value(1.0)})); t135224.next();) { Value s2_60295 = t135224.now();
{
Value d_60296 = glue({TX(89), Value((num(s2_60295) * 9.6)), TX(10661), Value((num(s2_60295) * 13.4)), TX(10662), Value((num(s2_60295) * 14.4)), TX(10663), Value((num(s2_60295) * 11.6)), TX(10664)});
(void)({ const Value t135225 = P15_60292; ({ const Value t135226[] = {d_60296, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t135225, NM(116), SITE(82816), t135226, uint32_t(2)); }); });
(void)({ const Value t135227 = P15_60292; ({ const Value t135228[] = {d_60296, Value(0.3), TX(123), Value(0.8)}; invoke(t135227, NM(117), SITE(82817), t135228, uint32_t(4)); }); });
}
}
Value R6_60293 = TX(10665);
(void)({ const Value t135229 = P15_60292; ({ const Value t135230[] = {R6_60293, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t135229, NM(117), SITE(82818), t135230, uint32_t(4)); }); });
{
Value c2_60297 = get(P15_60292, NM(186), SITE(82819));
(void)({ const Value t135231 = c2_60297; invoke(t135231, NM(35), SITE(82820), nullptr, uint32_t(0)); });
(void)({ Value t135233; t135233 = ({ const Value t135234 = c2_60297; const Value t135235 = get(t135234, NM(445), SITE(82821)); if (t135235.none()) goto L135232; ({ const Value t135236[] = {listed({Value(0.55), Value(0.55)})}; call(t135235, t135234, t135236, uint32_t(1)); }); }); L135232: t135233; });
(void)({ const Value t135237 = P15_60292; ({ const Value t135238[] = {R6_60293, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t135237, NM(117), SITE(82822), t135238, uint32_t(4)); }); });
(void)({ const Value t135239 = c2_60297; invoke(t135239, NM(40), SITE(82823), nullptr, uint32_t(0)); });
}
(void)({ const Value t135240 = P15_60292; ({ const Value t135241[] = {TX(10666), Value(0.5), TX(92), Value(0.5)}; invoke(t135240, NM(117), SITE(82824), t135241, uint32_t(4)); }); });
for (Walk t135242(listed({Value((-1.0)), Value(1.0)})); t135242.next();) { Value s2_60298 = t135242.now();
{
Value G23_60300 = glue({TX(89), f9061(listed({listed({Value(11.0), Value(11.0)})}), s2_60298), TX(124), f9061(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_60298), TX(124), f9061(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_60298), TX(69), f9061(listed({listed({Value(12.6), Value((-7.4))})}), s2_60298), TX(124), f9061(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_60298), TX(124), f9061(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_60298), TX(124), f9061(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_60298), TX(91)});
(void)({ const Value t135243 = P15_60292; ({ const Value t135244[] = {G23_60300, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t135243, NM(116), SITE(82825), t135244, uint32_t(2)); }); });
(void)({ const Value t135245 = P15_60292; ({ const Value t135246[] = {G23_60300, Value(({ double t135247 = (num(s2_60298) * 8.0); Jmin(t135247, (num(s2_60298) * 18.5)); })), Value(({ double t135248 = (num(s2_60298) * 8.0); Jmax(t135248, (num(s2_60298) * 18.5)); })), (less(s2_60298, Value(0.0), 1) ? listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.4)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.4), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.3)})}))}; invoke(t135245, NM(131), SITE(82826), t135246, uint32_t(4)); }); });
(void)({ const Value t135249 = P15_60292; ({ const Value t135250[] = {G23_60300, Value(0.3), TX(70), Value(0.7)}; invoke(t135249, NM(117), SITE(82827), t135250, uint32_t(4)); }); });
}
}
Value F6_60294 = TX(10667);
(void)({ const Value t135251 = P15_60292; ({ const Value t135252[] = {F6_60294, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t135251, NM(127), SITE(82828), t135252, uint32_t(4)); }); });
(void)({ const Value t135253 = P15_60292; ({ const Value t135254[] = {F6_60294, Value(0.3), TX(123), Value(0.7)}; invoke(t135253, NM(117), SITE(82829), t135254, uint32_t(4)); }); });
(void)({ const Value t135255 = P15_60292; ({ const Value t135256[] = {({ const Value t135257[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t135257, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t135255, NM(116), SITE(82830), t135256, uint32_t(2)); }); });
(void)({ const Value t135258 = P15_60292; ({ const Value t135259[] = {({ const Value t135260[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_805, undefined, t135260, uint32_t(3)); }), TX(70)}; invoke(t135258, NM(116), SITE(82831), t135259, uint32_t(2)); }); });
(void)({ const Value t135261 = P15_60292; ({ const Value t135262[] = {({ const Value t135263[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135263, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135261, NM(116), SITE(82832), t135262, uint32_t(2)); }); });
(void)({ const Value t135264 = P15_60292; ({ const Value t135265[] = {({ const Value t135266[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135266, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t135264, NM(127), SITE(82833), t135265, uint32_t(4)); }); });
(void)({ const Value t135267 = P15_60292; ({ const Value t135268[] = {({ const Value t135269[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_805, undefined, t135269, uint32_t(4)); }), TX(116)}; invoke(t135267, NM(116), SITE(82834), t135268, uint32_t(2)); }); });
(void)({ const Value t135270 = P15_60292; ({ const Value t135271[] = {({ const Value t135272[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_805, undefined, t135272, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135270, NM(116), SITE(82835), t135271, uint32_t(2)); }); });
for (Walk t135273(listed({Value((-8.9)), Value(8.9)})); t135273.next();) { Value x_60304 = t135273.now();
{
(void)({ const Value t135274 = P15_60292; ({ const Value t135275[] = {({ const Value t135276[] = {x_60304, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135276, uint32_t(3)); }), TX(70)}; invoke(t135274, NM(116), SITE(82836), t135275, uint32_t(2)); }); });
(void)({ const Value t135277 = P15_60292; ({ const Value t135278[] = {({ const Value t135279[] = {x_60304, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135279, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t135277, NM(117), SITE(82837), t135278, uint32_t(4)); }); });
}
}
return undefined;
}
// function 35105
Value w9146(const Call& c) { (void)c;     Value q2_60813 = c[0]; 
return element(q2_60813, 0.0);
}
// draw 35178
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60883 = c[0]; Value L5_60884 = c[1]; Value X_60885 = c[2]; 
const Value t139180 = listOf(({ const Value t139179[] = {P15_60883, L5_60884, X_60885, made(SHAPE(1479), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap_926, undefined, t139179, uint32_t(4)); })); Value x_60886 = element(t139180, 0.0); Value y_60887 = element(t139180, 1.0);
(void)({ const Value t139181[] = {P15_60883, ({ const Value t139182[] = {Value((num(x_60886) * 0.44)), Value(0.0), Value((num(x_60886) * 0.3)), Value((num(y_60887) - 4.0)), Value(4.0)}; call(G.between_937, undefined, t139182, uint32_t(5)); }), Value(0.0), y_60887, Value(0.1)}; call(G.raise_929, undefined, t139181, uint32_t(5)); });
(void)({ const Value t139183[] = {P15_60883, ({ const Value t139184[] = {Value((num(x_60886) * 0.44)), Value(0.0), Value((num(x_60886) * 0.3)), Value((num(y_60887) - 4.0)), Value(4.0)}; call(G.two3_935, undefined, t139184, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_928, undefined, t139183, uint32_t(4)); });
(void)({ const Value t139185[] = {P15_60883, Value((num(x_60886) * 0.6)), Value((num(x_60886) * 0.52)), Value((num(y_60887) * 0.26)), Value((num(y_60887) * 0.92)), Value((-2.4)), Value((num(x_60886) * 0.24)), made(SHAPE(1480), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_924, undefined, t139185, uint32_t(8)); });
(void)({ const Value t139186[] = {P15_60883, Value((num(x_60886) * 1.16)), Value((num(x_60886) * 1.2)), Value(0.0), add(L5_60884, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139186, uint32_t(8)); });
(void)({ const Value t139187[] = {P15_60883, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(1481), {Value(0.3)})}; call(G.hole3_930, undefined, t139187, uint32_t(3)); });
return undefined;
}
// draw 35187
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60888 = c[0]; Value L5_60889 = c[1]; Value X_60890 = c[2]; 
(void)({ const Value t139188 = P15_60888; ({ const Value t139189[] = {({ const Value t139190[] = {Value(((-num(({ const Value t139191[] = {Value(4.0)}; call(X_60890, undefined, t139191, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t139192[] = {Value(4.0)}; call(X_60890, undefined, t139192, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box6_932, undefined, t139190, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139188, NM(116), SITE(84180), t139189, uint32_t(3)); }); });
const Value t139194 = listOf(({ const Value t139193[] = {P15_60888, L5_60889, X_60890, made(SHAPE(1482), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap_926, undefined, t139193, uint32_t(4)); })); Value x_60891 = element(t139194, 0.0); Value y_60892 = element(t139194, 1.0);
(void)({ const Value t139195[] = {P15_60888, ({ const Value t139196[] = {Value((num(x_60891) * 1.46)), Value(0.0), Value((num(x_60891) * 1.5)), Value((num(y_60892) - 6.0)), Value(4.0)}; call(G.two3_935, undefined, t139196, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_928, undefined, t139195, uint32_t(4)); });
(void)({ const Value t139197[] = {P15_60888, Value((num(x_60891) * 1.3)), Value((num(x_60891) * 1.14)), Value(6.0), add(L5_60889, Value(20.0)), Value((-11.0)), Value(13.0), made(SHAPE(1483), {Value((num(L5_60889) * 0.62))})}; call(G.swell_923, undefined, t139197, uint32_t(8)); });
(void)({ const Value t139198[] = {P15_60888, Value((num(x_60891) * 1.62)), Value((num(x_60891) * 1.66)), Value(0.0), add(L5_60889, Value(20.0)), Value(5.0), Value(17.0), made(SHAPE(1475), {Value(2.0)})}; call(G.wing2_924, undefined, t139198, uint32_t(8)); });
(void)({ const Value t139199[] = {P15_60888, Value((num(x_60891) * 0.62)), Value((num(x_60891) * 0.5)), Value(8.0), add(L5_60889, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_923, undefined, t139199, uint32_t(7)); });
(void)({ const Value t139200[] = {P15_60888, ({ const Value t139201[] = {Value((num(x_60891) * 1.18)), Value(8.0), Value((num(x_60891) * 1.14)), Value((num(y_60892) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t139201, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim2_925, undefined, t139200, uint32_t(4)); });
return undefined;
}
// D11 35297
Value f9173(double m3_60961, double w_60962, Value L5_60956) { Globals& G = *now_; 
return glue({TX(89), ({ const Value t139384[] = {Value((m3_60961 - w_60962))}; call(G.N3_922, undefined, t139384, uint32_t(1)); }), TX(1), ({ const Value t139385[] = {Value((num(L5_60956) - 31.0))}; call(G.N3_922, undefined, t139385, uint32_t(1)); }), TX(69), ({ const Value t139386[] = {Value((m3_60961 + w_60962))}; call(G.N3_922, undefined, t139386, uint32_t(1)); }), TX(1), ({ const Value t139387[] = {Value((num(L5_60956) - 31.0))}; call(G.N3_922, undefined, t139387, uint32_t(1)); }), TX(90), ({ const Value t139388[] = {Value((m3_60961 + w_60962))}; call(G.N3_922, undefined, t139388, uint32_t(1)); }), TX(1), ({ const Value t139389[] = {Value((num(L5_60956) - 20.0))}; call(G.N3_922, undefined, t139389, uint32_t(1)); }), TX(67), ({ const Value t139390[] = {Value(m3_60961)}; call(G.N3_922, undefined, t139390, uint32_t(1)); }), TX(1), ({ const Value t139391[] = {Value((num(L5_60956) - 19.0))}; call(G.N3_922, undefined, t139391, uint32_t(1)); }), TX(90), ({ const Value t139392[] = {Value((m3_60961 - w_60962))}; call(G.N3_922, undefined, t139392, uint32_t(1)); }), TX(1), ({ const Value t139393[] = {Value((num(L5_60956) - 20.0))}; call(G.N3_922, undefined, t139393, uint32_t(1)); }), TX(67), ({ const Value t139394[] = {Value((m3_60961 - w_60962))}; call(G.N3_922, undefined, t139394, uint32_t(1)); }), TX(1), ({ const Value t139395[] = {Value((num(L5_60956) - 31.0))}; call(G.N3_922, undefined, t139395, uint32_t(1)); }), TX(91)});
}
// list2 35610
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61193 = c[0]; 
Value v_61194 = ({ const Value t139876 = G.kept5_946; ({ const Value t139877[] = {s2_61193}; invoke(t139876, NM(75), SITE(84272), t139877, uint32_t(1)); }); });
if (!truthy(v_61194)) {
(void)({ const Value t139878 = G.kept5_946; ({ const Value t139879[] = {s2_61193, (v_61194 = ({ const Value t139883 = ({ const Value t139881 = ({ const Value t139880 = s2_61193; invoke(t139880, NM(328), SITE(84273), nullptr, uint32_t(0)); }); ({ const Value t139882[] = {regex(TX(244), "")}; invoke(t139881, NM(20), SITE(84274), t139882, uint32_t(1)); }); }); ({ const Value t139884[] = {Value(function(w9220, "", 1, {}, 2))}; invoke(t139883, NM(16), SITE(84275), t139884, uint32_t(1)); }); }))}; invoke(t139878, NM(76), SITE(84276), t139879, uint32_t(2)); }); });
}
return v_61194;
}
// function 37609
Value w9378(const Call& c) { (void)c;   const Value X_61842 = c.fn->held_()[0];  Value q2_61843 = c[0]; 
return Value(((equal(get(q2_61843, NM(83), SITE(85520)), TX(486)) && less(X_61842, get(q2_61843, NM(103), SITE(85521)), 1)) && less(X_61842, get(q2_61843, NM(101), SITE(85522)), 0)));
}
// X 39299
Value f9473(Value a2_62213, Value x_62205, Value m3_62207, Value dir_62209) { 
return add(x_62205, Value(((num(a2_62213) * num(m3_62207)) * num(dir_62209))));
}
Value w9473(const Call& c) { (void)c; const Value x_62205 = c.fn->held_()[0]; const Value m3_62207 = c.fn->held_()[1]; const Value dir_62209 = c.fn->held_()[2]; return Value(f9473(c[0], x_62205, m3_62207, dir_62209)); }
// area 39300
Value w9475(const Call& c) { (void)c;   const Value c2_62210 = c.fn->held_()[0]; const Value X_62211 = c.fn->held_()[1]; const Value Y_62212 = c.fn->held_()[2]; const Value ink2_62208 = c.fn->held_()[3]; const Value x_62205 = c.fn->held_()[4]; const Value m3_62207 = c.fn->held_()[5]; const Value dir_62209 = c.fn->held_()[6]; const Value y_62206 = c.fn->held_()[7];  Value l_62215 = c[0]; Value f3_62216 = c[1]; Value t142970 = c[2]; if (t142970.undef()) t142970 = Value(true); Value s2_62217 = t142970; 
(void)({ const Value t142971 = c2_62210; invoke(t142971, NM(119), SITE(86062), nullptr, uint32_t(0)); });
(void)({ const Value t142972 = l_62215; ({ const Value t142973[] = {Value(function(w9476, "", 2, {c2_62210, X_62211, Y_62212, x_62205, m3_62207, dir_62209, y_62206}, 2))}; invoke(t142972, NM(21), SITE(86063), t142973, uint32_t(1)); }); });
(void)({ const Value t142974 = c2_62210; invoke(t142974, NM(277), SITE(86064), nullptr, uint32_t(0)); });
for (Walk t142975((truthy(({ const Value t142976 = global(NM(122), SITE(86065)); ({ const Value t142977[] = {f3_62216}; invoke(t142976, NM(773), SITE(86066), t142977, uint32_t(1)); }); })) ? f3_62216 : listed({f3_62216}))); t142975.next();) { Value q2_62221 = t142975.now();
{
(void)({ const Value t142978 = q2_62221; set(c2_62210, NM(27), t142978, SITE(86067)); t142978; });
(void)({ const Value t142979 = c2_62210; invoke(t142979, NM(204), SITE(86068), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62217)) {
{
(void)({ const Value t142980 = ink2_62208; set(c2_62210, NM(289), t142980, SITE(86069)); t142980; });
(void)({ const Value t142981 = c2_62210; invoke(t142981, NM(291), SITE(86070), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h 40901
Value w9613(const Call& c) { (void)c;     Value o_63095 = c[0]; 
return Value((3.75 + ((17.4 - num(o_63095)) * 0.085)));
}
// function 41686
Value w9760(const Call& c) { (void)c;   const Value s2_63558 = c.fn->held_()[0];  Value i_63559 = c[0]; 
return ({ const Value t146451[] = {({ const Value t146452 = s2_63558; ({ const Value t146453[] = {i_63559, add(i_63559, Value(2.0))}; invoke(t146452, NM(74), SITE(88223), t146453, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(88222)), undefined, t146451, uint32_t(2)); });
}
// sawmill 42247
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63844 = c[0]; Value i_63845 = c[1]; Value T6_63846 = c[2]; 
const Value t147105 = K2_63844; needObject(t147105); Value c2_63847 = get(t147105, NM(186), SITE(88682)); const Value t147106 = T6_63846; needObject(t147106); Value m3_63848 = get(t147106, NM(302), SITE(88683)); Value X_63849 = get(t147106, NM(481), SITE(88684)); Value y_63850 = get(t147106, NM(8), SITE(88685)); Value mat5_63851 = get(t147106, NM(484), SITE(88686));
(void)({ const Value t147107 = get(T6_63846, NM(49), SITE(88687)); set(c2_63847, NM(289), t147107, SITE(88688)); t147107; });
(void)({ const double t147108 = 0.8; set(c2_63847, NM(290), Value(t147108), SITE(88689)); t147108; });
(void)({ const Value t147109 = c2_63847; invoke(t147109, NM(119), SITE(88690), nullptr, uint32_t(0)); });
(void)({ const Value t147110 = c2_63847; ({ const Value t147111[] = {X_63849, Value((num(y_63850) - (5.0 * num(m3_63848)))), Value((24.0 * num(m3_63848))), Value((5.4 * num(m3_63848)))}; invoke(t147110, NM(120), SITE(88691), t147111, uint32_t(4)); }); });
(void)({ const Value t147113 = ({ const Value t147112[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_63851, undefined, t147112, uint32_t(1)); }); set(c2_63847, NM(27), t147113, SITE(88692)); t147113; });
(void)({ const Value t147114 = c2_63847; invoke(t147114, NM(204), SITE(88693), nullptr, uint32_t(0)); });
(void)({ const Value t147115 = c2_63847; invoke(t147115, NM(291), SITE(88694), nullptr, uint32_t(0)); });
(void)({ const Value t147116 = c2_63847; invoke(t147116, NM(119), SITE(88695), nullptr, uint32_t(0)); });
(void)({ const Value t147117 = c2_63847; ({ const Value t147118[] = {Value((num(X_63849) - num(m3_63848))), Value((num(y_63850) - (4.8 * num(m3_63848))))}; invoke(t147117, NM(326), SITE(88696), t147118, uint32_t(2)); }); });
(void)({ const Value t147119 = c2_63847; ({ const Value t147120[] = {add(X_63849, Value((2.0 * num(m3_63848)))), Value((num(y_63850) - (8.4 * num(m3_63848))))}; invoke(t147119, NM(276), SITE(88697), t147120, uint32_t(2)); }); });
(void)({ const Value t147121 = c2_63847; ({ const Value t147122[] = {add(X_63849, Value((22.0 * num(m3_63848)))), Value((num(y_63850) - (8.4 * num(m3_63848))))}; invoke(t147121, NM(276), SITE(88698), t147122, uint32_t(2)); }); });
(void)({ const Value t147123 = c2_63847; ({ const Value t147124[] = {add(X_63849, Value((25.0 * num(m3_63848)))), Value((num(y_63850) - (4.8 * num(m3_63848))))}; invoke(t147123, NM(276), SITE(88699), t147124, uint32_t(2)); }); });
(void)({ const Value t147125 = c2_63847; invoke(t147125, NM(277), SITE(88700), nullptr, uint32_t(0)); });
(void)({ const Value t147128 = (less(get(K2_63844, NM(559), SITE(88701)), Value(0.3), 1) ? ({ const Value t147126[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63851, undefined, t147126, uint32_t(1)); }) : ({ const Value t147127[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_63851, undefined, t147127, uint32_t(1)); })); set(c2_63847, NM(27), t147128, SITE(88702)); t147128; });
(void)({ const Value t147129 = c2_63847; invoke(t147129, NM(204), SITE(88703), nullptr, uint32_t(0)); });
(void)({ const Value t147130 = c2_63847; invoke(t147130, NM(291), SITE(88704), nullptr, uint32_t(0)); });
(void)({ const Value t147132 = ({ const Value t147131[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_63851, undefined, t147131, uint32_t(1)); }); set(c2_63847, NM(27), t147132, SITE(88705)); t147132; });
(void)({ const Value t147133 = c2_63847; ({ const Value t147134[] = {add(X_63849, Value((3.0 * num(m3_63848)))), Value((num(y_63850) - (3.8 * num(m3_63848)))), Value((9.0 * num(m3_63848))), Value((4.0 * num(m3_63848)))}; invoke(t147133, NM(46), SITE(88706), t147134, uint32_t(4)); }); });
for (Walk t147135(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t147135.next();) { const Value t147136 = listOf(t147135.now()); Value a2_63852 = element(t147136, 0.0); Value n3_63853 = element(t147136, 1.0);
{ double b_63854 = 0.0;
for (; (b_63854 < 4.0); (b_63854 = (b_63854 + 1.0))) {
{ double e_63855 = 0.0;
for (; ({ double t147139 = e_63855; (t147139 < (num(n3_63853) - b_63854)); }); (e_63855 = (e_63855 + 1.0))) {
{
(void)({ const Value t147140 = c2_63847; invoke(t147140, NM(119), SITE(88707), nullptr, uint32_t(0)); });
(void)({ const Value t147141 = c2_63847; ({ const Value t147142[] = {add(X_63849, Value((num(add(a2_63852, Value((({ double t147143 = e_63855; (t147143 + (b_63854 / 2.0)); }) * 1.05)))) * num(m3_63848)))), Value((num(y_63850) - ((0.5 + (b_63854 * 0.9)) * num(m3_63848)))), Value((0.5 * num(m3_63848))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147141, NM(275), SITE(88708), t147142, uint32_t(5)); }); });
(void)({ const Value t147146 = ({ const Value t147144[] = {(truthy(double(i32(({ double t147145 = e_63855; (t147145 + b_63854); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_63851, undefined, t147144, uint32_t(1)); }); set(c2_63847, NM(27), t147146, SITE(88709)); t147146; });
(void)({ const Value t147147 = c2_63847; invoke(t147147, NM(204), SITE(88710), nullptr, uint32_t(0)); });
(void)({ const Value t147148 = c2_63847; invoke(t147148, NM(291), SITE(88711), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// busstop 43106
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64213 = c[0]; Value q2_64214 = c[1]; Value T6_64215 = c[2]; 
const Value t148342 = K2_64213; needObject(t148342); Value c2_64216 = get(t148342, NM(186), SITE(89609)); Value css12_64217 = get(t148342, NM(479), SITE(89610)); Value L5_64218 = get(t148342, NM(207), SITE(89611)); const Value t148343 = T6_64215; needObject(t148343); Value x_64219 = get(t148343, NM(7), SITE(89612)); Value y_64220 = get(t148343, NM(8), SITE(89613)); Value m3_64221 = get(t148343, NM(302), SITE(89614)); Value ink2_64222 = get(t148343, NM(190), SITE(89615));
(void)({ const Value t148344 = ink2_64222; set(c2_64216, NM(289), t148344, SITE(89616)); t148344; });
(void)({ const double t148345 = 1.0; set(c2_64216, NM(290), Value(t148345), SITE(89617)); t148345; });
(void)({ const Value t148348 = ({ const Value t148346 = T6_64215; ({ const Value t148347[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t148346, NM(204), SITE(89618), t148347, uint32_t(1)); }); }); set(c2_64216, NM(27), t148348, SITE(89619)); t148348; });
(void)({ const Value t148349 = c2_64216; invoke(t148349, NM(119), SITE(89620), nullptr, uint32_t(0)); });
(void)({ const Value t148350 = c2_64216; ({ const Value t148351[] = {Value((num(x_64219) - (1.8 * num(m3_64221)))), Value((num(y_64220) - (2.3 * num(m3_64221)))), Value((3.4 * num(m3_64221))), Value((2.3 * num(m3_64221)))}; invoke(t148350, NM(120), SITE(89621), t148351, uint32_t(4)); }); });
(void)({ const Value t148352 = c2_64216; invoke(t148352, NM(204), SITE(89622), nullptr, uint32_t(0)); });
(void)({ const Value t148353 = c2_64216; invoke(t148353, NM(291), SITE(89623), nullptr, uint32_t(0)); });
(void)({ const Value t148359 = ({ const Value t148354[] = {({ const Value t148355 = K2_64213; ({ const Value t148356[] = {({ const Value t148357 = L5_64218; ({ const Value t148358[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t148357, NM(193), SITE(89624), t148358, uint32_t(1)); }); }), G.WARM6_1283, Value((0.3 * num(get(L5_64218, NM(65), SITE(89625)))))}; invoke(t148355, NM(480), SITE(89626), t148356, uint32_t(3)); }); })}; call(css12_64217, undefined, t148354, uint32_t(1)); }); set(c2_64216, NM(27), t148359, SITE(89627)); t148359; });
(void)({ const Value t148360 = c2_64216; ({ const Value t148361[] = {Value((num(x_64219) - (1.6 * num(m3_64221)))), Value((num(y_64220) - (2.0 * num(m3_64221)))), Value((3.0 * num(m3_64221))), Value((1.9 * num(m3_64221)))}; invoke(t148360, NM(46), SITE(89628), t148361, uint32_t(4)); }); });
(void)({ const Value t148362 = c2_64216; invoke(t148362, NM(119), SITE(89629), nullptr, uint32_t(0)); });
(void)({ const Value t148363 = c2_64216; ({ const Value t148364[] = {Value((num(x_64219) - (2.2 * num(m3_64221)))), Value((num(y_64220) - (2.25 * num(m3_64221))))}; invoke(t148363, NM(326), SITE(89630), t148364, uint32_t(2)); }); });
(void)({ const Value t148365 = c2_64216; ({ const Value t148366[] = {add(x_64219, Value((2.0 * num(m3_64221)))), Value((num(y_64220) - (2.25 * num(m3_64221))))}; invoke(t148365, NM(276), SITE(89631), t148366, uint32_t(2)); }); });
(void)({ const Value t148367 = c2_64216; ({ const Value t148368[] = {add(x_64219, Value((1.6 * num(m3_64221)))), Value((num(y_64220) - (3.0 * num(m3_64221))))}; invoke(t148367, NM(276), SITE(89632), t148368, uint32_t(2)); }); });
(void)({ const Value t148369 = c2_64216; ({ const Value t148370[] = {Value((num(x_64219) - (1.8 * num(m3_64221)))), Value((num(y_64220) - (3.0 * num(m3_64221))))}; invoke(t148369, NM(276), SITE(89633), t148370, uint32_t(2)); }); });
(void)({ const Value t148371 = c2_64216; invoke(t148371, NM(277), SITE(89634), nullptr, uint32_t(0)); });
(void)({ const Value t148374 = ({ const Value t148372 = T6_64215; ({ const Value t148373[] = {(less(get(K2_64213, NM(559), SITE(89635)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t148372, NM(204), SITE(89636), t148373, uint32_t(1)); }); }); set(c2_64216, NM(27), t148374, SITE(89637)); t148374; });
(void)({ const Value t148375 = c2_64216; invoke(t148375, NM(204), SITE(89638), nullptr, uint32_t(0)); });
(void)({ const Value t148376 = c2_64216; invoke(t148376, NM(291), SITE(89639), nullptr, uint32_t(0)); });
(void)({ const Value t148377 = c2_64216; invoke(t148377, NM(119), SITE(89640), nullptr, uint32_t(0)); });
(void)({ const Value t148378 = c2_64216; ({ const Value t148379[] = {add(x_64219, Value((2.8 * num(m3_64221)))), y_64220}; invoke(t148378, NM(326), SITE(89641), t148379, uint32_t(2)); }); });
(void)({ const Value t148380 = c2_64216; ({ const Value t148381[] = {add(x_64219, Value((2.8 * num(m3_64221)))), Value((num(y_64220) - (2.4 * num(m3_64221))))}; invoke(t148380, NM(276), SITE(89642), t148381, uint32_t(2)); }); });
(void)({ const Value t148382 = c2_64216; invoke(t148382, NM(291), SITE(89643), nullptr, uint32_t(0)); });
(void)({ const Value t148383 = c2_64216; invoke(t148383, NM(119), SITE(89644), nullptr, uint32_t(0)); });
(void)({ const Value t148384 = c2_64216; ({ const Value t148385[] = {add(x_64219, Value((2.8 * num(m3_64221)))), Value((num(y_64220) - (2.7 * num(m3_64221)))), Value((0.34 * num(m3_64221))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148384, NM(275), SITE(89645), t148385, uint32_t(5)); }); });
(void)({ const Value t148388 = ({ const Value t148386 = T6_64215; ({ const Value t148387[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t148386, NM(204), SITE(89646), t148387, uint32_t(1)); }); }); set(c2_64216, NM(27), t148388, SITE(89647)); t148388; });
(void)({ const Value t148389 = c2_64216; invoke(t148389, NM(204), SITE(89648), nullptr, uint32_t(0)); });
(void)({ const Value t148390 = c2_64216; invoke(t148390, NM(291), SITE(89649), nullptr, uint32_t(0)); });
(void)({ const Value t148393 = ({ const Value t148391 = T6_64215; ({ const Value t148392[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t148391, NM(204), SITE(89650), t148392, uint32_t(1)); }); }); set(c2_64216, NM(27), t148393, SITE(89651)); t148393; });
(void)({ const Value t148394 = c2_64216; ({ const Value t148395[] = {Value((num(x_64219) - (1.5 * num(m3_64221)))), Value((num(y_64220) - (0.46 * num(m3_64221)))), Value((2.8 * num(m3_64221))), Value((0.09 * num(m3_64221)))}; invoke(t148394, NM(46), SITE(89652), t148395, uint32_t(4)); }); });
for (Walk t148396(listed({Value((-1.35)), Value(1.05)})); t148396.next();) { Value a2_64223 = t148396.now();
(void)({ const Value t148397 = c2_64216; ({ const Value t148398[] = {add(x_64219, Value((num(a2_64223) * num(m3_64221)))), Value((num(y_64220) - (0.4 * num(m3_64221)))), Value((0.1 * num(m3_64221))), Value((0.4 * num(m3_64221)))}; invoke(t148397, NM(46), SITE(89653), t148398, uint32_t(4)); }); });
}
if (less(get(L5_64218, NM(577), SITE(89654)), Value((-4.0)), 1)) {
{
(void)({ const Value t148399 = K2_64213; ({ const Value t148400[] = {Value((num(get(q2_64214, NM(103), SITE(89655))) - 0.8)), get(q2_64214, NM(522), SITE(89656)), ({ Obj* t148401 = object(2); copyInto(t148401, ({ const Value t148402 = K2_64213; ({ const Value t148403[] = {get(q2_64214, NM(532), SITE(89657))}; invoke(t148402, NM(578), SITE(89658), t148403, uint32_t(1)); }); })); t148401->put(NM(361), TX(1324)); Value{t148401}; })}; invoke(t148399, NM(579), SITE(89659), t148400, uint32_t(3)); }); });
if (less(({ const Value t148404 = T6_64215; ({ const Value t148405[] = {Value(1.0)}; invoke(t148404, NM(61), SITE(89660), t148405, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148406 = K2_64213; ({ const Value t148407[] = {add(get(q2_64214, NM(103), SITE(89661)), Value(0.9)), get(q2_64214, NM(522), SITE(89662)), ({ Obj* t148408 = object(3); copyInto(t148408, ({ const Value t148409 = K2_64213; ({ const Value t148410[] = {add(get(q2_64214, NM(532), SITE(89663)), Value(2.0))}; invoke(t148409, NM(578), SITE(89664), t148410, uint32_t(1)); }); })); t148408->put(NM(361), TX(636)); t148408->put(NM(84), ({ 0.0; undefined; })); Value{t148408}; })}; invoke(t148406, NM(579), SITE(89665), t148407, uint32_t(3)); }); });
}
}
}
return undefined;
}
// mat5 45284
Value f10004(Value q2_65401, Value a2_65402, Value css12_65396, Value mixc18_65397, Value K2_65394, Value z_65395, Value L5_65398, double dark5_65399) { if (missing(a2_65402)) a2_65402 = Value(1.0); 
return ({ const Value t151821[] = {({ const Value t151822[] = {({ const Value t151823 = K2_65394; ({ const Value t151824[] = {z_65395, ({ const Value t151825 = L5_65398; ({ const Value t151826[] = {q2_65401}; invoke(t151825, NM(193), SITE(91784), t151826, uint32_t(1)); }); })}; invoke(t151823, NM(372), SITE(91785), t151824, uint32_t(2)); }); }), get(L5_65398, NM(104), SITE(91786)), Value(dark5_65399)}; call(mixc18_65397, undefined, t151822, uint32_t(3)); }), a2_65402}; call(css12_65396, undefined, t151821, uint32_t(2)); });
}
Value w10004(const Call& c) { (void)c; const Value css12_65396 = c.fn->held_()[0]; const Value mixc18_65397 = c.fn->held_()[1]; const Value K2_65394 = c.fn->held_()[2]; const Value z_65395 = c.fn->held_()[3]; const Value L5_65398 = c.fn->held_()[4]; const double dark5_65399 = num(c.fn->held_()[5]); return Value(f10004(c[0], c[1], css12_65396, mixc18_65397, K2_65394, z_65395, L5_65398, dark5_65399)); }
// a2 45469
double f10027(Value q2_65507, Value sd_65502, Value n3_65504) { Globals& G = *now_; 
return double(i32((num(({ const Value t151982[] = {sd_65502, Value(1752.0), q2_65507}; call(G.hash_268, undefined, t151982, uint32_t(3)); })) * num(n3_65504))) | i32(0.0));
}
// function 46033
Value w10067(const Call& c) { (void)c;     Value e_65610 = c[0]; 
return Value((less(get(e_65610, NM(560), SITE(92060)), Value(250.0), 1) && less(get(e_65610, NM(560), SITE(92061)), Value(285.0), 0)));
}
// function 47117
Value w10153(const Call& c) { (void)c;   const Value h4_66118 = c.fn->held_()[0];  Value s2_66119 = c[0]; 
Value l_66120 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_66121 = (0.13 + (0.07 * num(({ const Value t153584[] = {s2_66119, Value(1.0)}; call(h4_66118, undefined, t153584, uint32_t(2)); }))));
{ double i_66122 = 1.0;
for (; (i_66122 < 7.0); (i_66122 = (i_66122 + 1.0))) {
(void)({ const Value t153586 = l_66120; ({ const Value t153587[] = {listed({Value(({ double t153589 = ((-w_66121) * std::sin((M_PI * (0.16 + ((0.84 * i_66122) / 7.0))))); (t153589 * (0.8 + (0.4 * num(({ const Value t153588[] = {s2_66119, Value(i_66122)}; call(h4_66118, undefined, t153588, uint32_t(2)); }))))); })), Value((i_66122 / 7.0))})}; invoke(t153586, NM(2), SITE(92912), t153587, uint32_t(1)); }); });
} }
(void)({ const Value t153590 = l_66120; ({ const Value t153591[] = {listed({Value(0.02), Value(1.0)})}; invoke(t153590, NM(2), SITE(92913), t153591, uint32_t(1)); }); });
{ double i_66123 = 6.0;
for (; (i_66123 > 0.0); (i_66123 = (i_66123 - 1.0))) {
(void)({ const Value t153593 = l_66120; ({ const Value t153594[] = {listed({Value(({ double t153596 = (w_66121 * std::sin((M_PI * (0.16 + ((0.84 * i_66123) / 7.0))))); (t153596 * (0.8 + (0.4 * num(({ const Value t153595[] = {s2_66119, Value(i_66123), Value(2.0)}; call(h4_66118, undefined, t153595, uint32_t(3)); }))))); })), Value((i_66123 / 7.0))})}; invoke(t153593, NM(2), SITE(92914), t153594, uint32_t(1)); }); });
} }
(void)({ const Value t153597 = l_66120; ({ const Value t153598[] = {listed({Value(0.06), Value(0.0)})}; invoke(t153597, NM(2), SITE(92915), t153598, uint32_t(1)); }); });
return l_66120;
}
// tarAt 48694
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value w_66256 = c[0]; Value X_66257 = c[1]; Value side8_66258 = c[2]; 
return (less(side8_66258, Value(0.0), 0) ? ({ const Value t153763[] = {({ const Value t153764 = w_66256; ({ const Value t153765[] = {X_66257}; invoke(t153764, NM(661), SITE(93027), t153765, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t153763, uint32_t(1)); }) : Value(35.6));
}
// function 49021
Value w10261(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value s2_66497 = c.fn->held_()[0]; const Value side8_66498 = c.fn->held_()[1]; const Value free4_66499 = c.fn->held_()[2];   
return ({ const Value t154254 = self; ({ const Value t154255[] = {Value(((std::floor((num(s2_66497) / 10.0)) * 10.0) + 5.0)), side8_66498, free4_66499}; invoke(t154254, NM(2944), SITE(93377), t154255, uint32_t(3)); }); });
}
// put7 49178
Value f10279(Value X_66621, Value half6_66622, Value d_66623, Value deep4_66624, Value alive2_66625, Value r4_66626, Value item_66627, Value a2_66616, Value b_66617, Value w_66619, Value out10_66618) { Globals& G = *now_; if (missing(alive2_66625)) alive2_66625 = Value(0.0); if (missing(r4_66626)) r4_66626 = Value(1.0); if (missing(item_66627)) item_66627 = null; 
if ((less(add(X_66621, half6_66622), a2_66616, 0) || less(Value((num(X_66621) - num(half6_66622))), b_66617, 1))) {
return undefined;
}
Value q2_66628 = ({ const Value t154520 = w_66619; ({ const Value t154521[] = {X_66621}; invoke(t154520, NM(661), SITE(93532), t154521, uint32_t(1)); }); }); double m3_66629 = (less(d_66623, Value(0.0), 1) ? ((-({ double t154523 = G.OURS2_1529; (t154523 - num(({ const Value t154522[] = {q2_66628}; call(G.nearOf_298, undefined, t154522, uint32_t(1)); }))); })) - num(d_66623)) : (({ Value t154525 = ({ const Value t154524[] = {q2_66628}; call(G.farOf_299, undefined, t154524, uint32_t(1)); }); (num(t154525) - G.OURS2_1529); }) - num(d_66623)));
double e_66630 = (equal(alive2_66625, Value(1.0)) ? 0.9 : 0.0);
(void)({ const Value t154526 = out10_66618; ({ const Value t154527[] = {listed({Value((num(X_66621) - num(half6_66622))), add(X_66621, half6_66622), Value(((m3_66629 - num(deep4_66624)) - e_66630)), add(add(Value(m3_66629), deep4_66624), Value(e_66630)), alive2_66625, X_66621, d_66623, r4_66626, item_66627})}; invoke(t154526, NM(2), SITE(93533), t154527, uint32_t(1)); }); });
return undefined;
}
// function 49842
Value w10343(const Call& c) { (void)c;     Value a2_66966 = c[0]; Value b_66967 = c[1]; 
return Value(({ Value t155126 = get(element(a2_66966, 0.0), NM(473), SITE(93981)); (num(t155126) - num(get(element(b_66967, 0.0), NM(473), SITE(93982)))); }));
}
// end2 49914
Value f10356(double X_67042, double e_67043, Value c2_66996, Value css12_66998, Value mixc18_66999, Value frost_67000, Value col_67017, Value L5_66997, double al_67022, Value fill_67024, Value edge8_67007, Value o_66989, Value PX_67001, Value PY_67002, Value high4_67008, bool hedge_67012, Value seed2_67009, double st6_67018, Value q2_66994, Value zb_66991) { 
(void)({ const Value t155216 = c2_66996; invoke(t155216, NM(119), SITE(94057), nullptr, uint32_t(0)); });
(void)f10351(Value(X_67042), f10348(Value(X_67042), edge8_67007, o_66989), 0.0, Value(0.0), c2_66996, PX_67001, PY_67002, high4_67008);
(void)({ double t155217 = f10348(Value(X_67042), edge8_67007, o_66989); f10351(Value(X_67042), t155217, f10350(Value(X_67042), 1.0, o_66989, hedge_67012, seed2_67009, st6_67018, q2_66994), Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
(void)({ double t155218 = f10349(Value(X_67042), zb_66991, edge8_67007, o_66989); f10351(Value(X_67042), t155218, f10350(Value(X_67042), 0.0, o_66989, hedge_67012, seed2_67009, st6_67018, q2_66994), Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
(void)f10351(Value(X_67042), f10349(Value(X_67042), zb_66991, edge8_67007, o_66989), 0.0, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008);
(void)({ const Value t155219 = c2_66996; invoke(t155219, NM(277), SITE(94058), nullptr, uint32_t(0)); });
(void)({ const Value t155223 = ({ const Value t155220[] = {({ const Value t155221[] = {({ const Value t155222[] = {col_67017, Value(0.25)}; call(frost_67000, undefined, t155222, uint32_t(2)); }), get(L5_66997, NM(104), SITE(94059)), Value((truthy(e_67043) ? 0.2 : 0.44))}; call(mixc18_66999, undefined, t155221, uint32_t(3)); }), Value(al_67022)}; call(css12_66998, undefined, t155220, uint32_t(2)); }); set(c2_66996, NM(27), t155223, SITE(94060)); t155223; });
(void)call(fill_67024, undefined, nullptr, uint32_t(0));
return undefined;
}
// yard 51513
Value w10459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_67339 = c[0]; Value z_67340 = c[1]; 
(void)({ const Value t155724 = g_67339; Value t155723 = get(t155724, NM(80), SITE(94319)); if (t155723.none()) { t155723 = get(g_67339, NM(516), SITE(94321)); set(t155724, NM(80), t155723, SITE(94320)); } t155723; });
return ({ const Value t155725 = self; ({ const Value t155726[] = {made(SHAPE(1622), {get(g_67339, NM(152), SITE(94322)), get(g_67339, NM(85), SITE(94323)), get(g_67339, NM(80), SITE(94324)), get(g_67339, NM(103), SITE(94325)), Value(0.0), Value(1.0), z_67340}), ({ const Value t155727 = self; ({ const Value t155728[] = {({ const Value t155729[] = {get(get(self, NM(1262), SITE(94326)), NM(2090), SITE(94327)), ({ const Value t155730 = self; invoke(t155730, NM(1391), SITE(94328), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155729, uint32_t(2)); })}; invoke(t155727, NM(1445), SITE(94329), t155728, uint32_t(1)); }); }), TX(3123)}; invoke(t155725, NM(2966), SITE(94330), t155726, uint32_t(3)); }); });
}
// dress 51963
Value w10495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67467 = c[0]; Value k0_67468 = c[1]; Value e_67469 = c[2]; Value q2_67470 = c[3]; 
Value D11_67471 = ({ const Value t156106 = get(q2_67470, NM(1575), SITE(94739)); truthy(t156106) ? t156106 : Value(object()); });
(void)({ const Value t156108 = ({ const Value t156107 = element(G.VOICE_1724, k0_67468); truthy(t156107) ? t156107 : Value(0.0); }); set(o_67467, NM(1122), t156108, SITE(94740)); t156108; });
(void)({ const double t156109 = 760.0; set(o_67467, NM(57), Value(t156109), SITE(94741)); t156109; });
(void)({ const Value t156115 = ({ const Value t156110[] = {Value((num(({ const Value t156114 = ({ Value t156112; t156112 = ({ const Value t156113 = element(G.CAN_1716, k0_67468); if (t156113.none()) goto L156111; element(t156113, 0.0); }); L156111: t156112; }); truthy(t156114) ? t156114 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_264, undefined, t156110, uint32_t(3)); }); set(o_67467, NM(2999), t156115, SITE(94742)); t156115; });
(void)({ const double t156116 = 2.8; set(o_67467, NM(856), Value(t156116), SITE(94743)); t156116; });
(void)({ const double t156117 = 0.95; set(o_67467, NM(359), Value(t156117), SITE(94744)); t156117; });
(void)({ const double t156118 = 6.0; set(o_67467, NM(271), Value(t156118), SITE(94745)); t156118; });
(void)({ const Value t156122 = ({ Value t156121 = element(e_67469, 2.0); element(t156121, std::floor(({ Value t156120 = ({ const Value t156119 = self; invoke(t156119, NM(1391), SITE(94746), nullptr, uint32_t(0)); }); (num(t156120) * num(lengthOf(element(e_67469, 2.0), SITE(94747)))); }))); }); set(o_67467, NM(193), t156122, SITE(94748)); t156122; });
(void)({ const bool t156123 = true; set(o_67467, NM(1590), Value(t156123), SITE(94749)); t156123; });
if (({ Value t156126 = ({ const Value t156124 = self; invoke(t156124, NM(1391), SITE(94750), nullptr, uint32_t(0)); }); less(t156126, ({ const Value t156125 = get(D11_67471, NM(837), SITE(94751)); truthy(t156125) ? t156125 : Value(0.0); }), 0); })) {
(void)({ const Value t156130 = ({ Value t156129 = get(q2_67470, NM(3000), SITE(94752)); element(t156129, std::floor(({ Value t156128 = ({ const Value t156127 = self; invoke(t156127, NM(1391), SITE(94753), nullptr, uint32_t(0)); }); (num(t156128) * num(lengthOf(get(q2_67470, NM(3000), SITE(94754)), SITE(94755)))); }))); }); set(o_67467, NM(837), t156130, SITE(94756)); t156130; });
}
if (({ Value t156133 = ({ const Value t156131 = self; invoke(t156131, NM(1391), SITE(94757), nullptr, uint32_t(0)); }); less(t156133, ({ const Value t156132 = get(D11_67471, NM(839), SITE(94758)); truthy(t156132) ? t156132 : Value(0.0); }), 0); })) {
(void)({ const double t156135 = (1.0 + std::floor((num(({ const Value t156134 = self; invoke(t156134, NM(1391), SITE(94759), nullptr, uint32_t(0)); })) * 3.0))); set(o_67467, NM(839), Value(t156135), SITE(94760)); t156135; });
}
if ((({ Value t156138 = ({ const Value t156136 = self; invoke(t156136, NM(1391), SITE(94761), nullptr, uint32_t(0)); }); less(t156138, ({ const Value t156137 = get(D11_67471, NM(390), SITE(94762)); truthy(t156137) ? t156137 : Value(0.0); }), 0); }) && !truthy(({ const Value t156139 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t156140[] = {k0_67468}; invoke(t156139, NM(443), SITE(94763), t156140, uint32_t(1)); }); })))) {
(void)({ const bool t156141 = true; set(o_67467, NM(390), Value(t156141), SITE(94764)); t156141; });
}
if ((((({ Value t156144 = ({ const Value t156142 = self; invoke(t156142, NM(1391), SITE(94765), nullptr, uint32_t(0)); }); less(t156144, ({ const Value t156143 = get(D11_67471, NM(3001), SITE(94766)); truthy(t156143) ? t156143 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_67468)), TX(1963))) && !equal(k0_67468, Value(12.0))) && !equal(k0_67468, Value(1.0)))) {
(void)({ const bool t156145 = true; set(o_67467, NM(348), Value(t156145), SITE(94767)); t156145; });
}
return undefined;
}
// function 52090
Value w10503(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_67525 = c.fn->held_()[0]; const Value e_67524 = c.fn->held_()[1]; const Value S44_67523 = c.fn->held_()[2];  Value o_67549 = c[0]; 
(void)({ const Value t156349 = self; ({ const Value t156350[] = {o_67549, k0_67525, e_67524, S44_67523}; invoke(t156349, NM(1575), SITE(94981), t156350, uint32_t(4)); }); });
(void)({ const Value t156351 = TX(11836); set(o_67549, NM(765), t156351, SITE(94982)); t156351; });
(void)({ const bool t156352 = true; set(o_67549, NM(2980), Value(t156352), SITE(94983)); t156352; });
return undefined;
}
// hold4 52129
Value f10509(Value V5_67567, Value c2_67558) { 
{ double i_67568 = 1.0;
for (; ({ double t156431 = i_67568; less(Value(t156431), lengthOf(get(c2_67558, NM(117), SITE(95081)), SITE(95082)), 0); }); (i_67568 = (i_67568 + 1.0))) {
{
Value p_67569 = ({ Value t156432 = get(c2_67558, NM(117), SITE(95083)); element(t156432, (i_67568 - 1.0)); }); Value o_67570 = ({ Value t156433 = get(c2_67558, NM(117), SITE(95084)); element(t156433, i_67568); }); double g_67571 = ({ double t156437 = ({ double t156435 = ({ Value t156434 = get(p_67569, NM(103), SITE(95085)); (num(t156434) - num(get(o_67570, NM(103), SITE(95086)))); }); (t156435 * num(get(c2_67558, NM(370), SITE(95087)))); }); (t156437 - (num(({ Value t156436 = get(p_67569, NM(85), SITE(95088)); add(t156436, get(o_67570, NM(85), SITE(95089))); })) / 2.0)); });
if (truthy(get(o_67570, NM(838), SITE(95090)))) {
(void)({ const double t156440 = ({ const double t156439 = Jmax(4.0, ({ Value t156438 = add(V5_67567, Value(2.5)); Jmin(num(t156438), num(add(get(p_67569, NM(296), SITE(95091)), Value(((g_67571 - 24.0) * 0.3))))); })); set(o_67570, NM(440), Value(t156439), SITE(95092)); t156439; }); set(o_67570, NM(710), Value(t156440), SITE(95093)); t156440; });
}
}
} }
return undefined;
}
// plan 52170
Value w10514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67585 = c[0]; Value v_67586 = c[1]; Value c2_67587 = c[2]; 
Value T6_67588 = get(self, NM(807), SITE(95099)); Value w_67589 = get(T6_67588, NM(4), SITE(95100));
{ Box* x_67590 = box(add(s2_67585, Value(Jmax(1900.0, (num(v_67586) * num(({ const Value t156446 = self; ({ const Value t156447[] = {Value(55.0), Value(100.0)}; invoke(t156446, NM(638), SITE(95101), t156447, uint32_t(2)); }); }))))))); double n3_67591 = 0.0;
for (bool t156445 = false;; t156445 = true) { if (t156445) { x_67590 = box(x_67590->v); (n3_67591 = (n3_67591 + 1.0));
(void)(x_67590->v = add(x_67590->v, Value(130.0)));
 } if (!(n3_67591 < 60.0)) break;
{
bool ok2_67592 = true;
for (Walk t156448(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t156448.next();) { Value a2_67593 = t156448.now();
{
Value q2_67594 = ({ const Value t156449 = get(T6_67588, NM(762), SITE(95102)); ({ const Value t156450[] = {add(x_67590->v, a2_67593)}; invoke(t156449, NM(81), SITE(95103), t156450, uint32_t(1)); }); });
if (truthy(({ const Value t156458 = ({ const Value t156454 = ({ const Value t156453 = ({ const Value t156452 = ({ const Value t156451 = get(q2_67594, NM(462), SITE(95104)); truthy(t156451) ? t156451 : get(q2_67594, NM(695), SITE(95105)); }); truthy(t156452) ? t156452 : Value(less(get(q2_67594, NM(722), SITE(95106)), Value((1.0 / 420.0)), 1)); }); truthy(t156453) ? t156453 : Value((std::fabs(num(get(q2_67594, NM(648), SITE(95107)))) > 0.045)); }); truthy(t156454) ? t156454 : Value(equal(get(q2_67594, NM(670), SITE(95108)), TX(594))); }); truthy(t156458) ? t156458 : Value(({ Value t156457 = get(q2_67594, NM(346), SITE(95109)); !equal(t156457, get(({ const Value t156455 = get(T6_67588, NM(762), SITE(95110)); ({ const Value t156456[] = {x_67590->v}; invoke(t156455, NM(81), SITE(95111), t156456, uint32_t(1)); }); }), NM(346), SITE(95112))); })); }))) {
(void)(ok2_67592 = false);
}
}
}
if (truthy(({ const bool t156459 = ok2_67592; !t156459 ? Value(t156459) : get(T6_67588, NM(518), SITE(95113)); }))) {
{
for (Walk t156460(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t156460.next();) { Value a2_67595 = t156460.now();
if (truthy(({ const Value t156468 = ({ const Value t156465 = ({ const Value t156461 = get(T6_67588, NM(518), SITE(95114)); ({ const Value t156462[] = {add(x_67590->v, a2_67595), Value(1.0)}; invoke(t156461, NM(740), SITE(95115), t156462, uint32_t(2)); }); }); truthy(t156465) ? t156465 : ({ const Value t156463 = get(T6_67588, NM(518), SITE(95116)); ({ const Value t156464[] = {add(x_67590->v, a2_67595), Value(1.0)}; invoke(t156463, NM(629), SITE(95117), t156464, uint32_t(2)); }); }); }); truthy(t156468) ? t156468 : Value(less(({ const Value t156466 = get(T6_67588, NM(518), SITE(95118)); ({ const Value t156467[] = {add(x_67590->v, a2_67595), Value(1.0)}; invoke(t156466, NM(1415), SITE(95119), t156467, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_67592 = false);
}
}
}
}
if (truthy(({ const bool t156473 = !ok2_67592; t156473 ? Value(t156473) : ({ const Value t156471 = ({ const Value t156469 = w_67589; ({ const Value t156470[] = {Value((num(x_67590->v) - 420.0)), add(x_67590->v, Value(420.0))}; invoke(t156469, NM(100), SITE(95120), t156470, uint32_t(2)); }); }); ({ const Value t156472[] = {Value(function(w10515, "", 1, {Value(reinterpret_cast<uint64_t>(x_67590), 0)}, 2))}; invoke(t156471, NM(73), SITE(95121), t156472, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t156474 = made(SHAPE(1631), {x_67590->v, get(c2_67587, NM(117), SITE(95122)), null}); set(self, NM(2217), t156474, SITE(95123)); t156474; });
return undefined;
}
} }
return undefined;
}
// function 52722
Value w10589(const Call& c) { (void)c;     Value i_67887 = c[0]; 
return Value((((equal(get(i_67887, NM(83), SITE(95860)), TX(54)) || equal(get(i_67887, NM(83), SITE(95861)), TX(55))) || equal(get(i_67887, NM(83), SITE(95862)), TX(369))) || equal(get(i_67887, NM(83), SITE(95863)), TX(592))));
}
// headon 53434
Value w10648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68219 = c[0]; Value z_68220 = c[1]; Value mid6_68221 = c[2]; 
Value T6_68222 = get(self, NM(807), SITE(96640));
if ((!equal(get(self, NM(382), SITE(96641)), o_68219) || ({ Value t157970 = add(z_68220, ({ const Value t157969[] = {o_68219}; call(G.halfOf_1802, undefined, t157969, uint32_t(1)); })); less(t157970, add(mid6_68221, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_68223 = add(({ double t157980 = Jmin(12.0, ({ double t157975 = Jmax(0.0, ({ double t157973 = ({ Value t157971 = get(o_68219, NM(103), SITE(96642)); (num(t157971) - num(get(T6_68222, NM(103), SITE(96643)))); }); (t157973 + (num(({ Value t157972 = get(o_68219, NM(85), SITE(96644)); add(t157972, get(T6_68222, NM(85), SITE(96645))); })) / 2.0)); })); (t157975 / Jmax(1.0, ({ Value t157974 = get(T6_68222, NM(296), SITE(96646)); (num(t157974) - num(get(o_68219, NM(296), SITE(96647)))); }))); })); add(Value(t157980), ({ const Value t157976 = self; ({ const Value t157977[] = {o_68219, Value((num(z_68220) - num(({ const Value t157978 = self; ({ const Value t157979[] = {o_68219}; invoke(t157978, NM(522), SITE(96648), t157979, uint32_t(1)); }); }))))}; invoke(t157976, NM(2758), SITE(96649), t157977, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t157981 = get(T6_68222, NM(117), SITE(96650)); ({ const Value t157982[] = {Value(function(w10649, "", 1, {o_68219, back6_68223}, 2))}; invoke(t157981, NM(73), SITE(96651), t157982, uint32_t(1)); }); });
}
// home 54221
Value w10717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68646 = c[0]; 
Value T6_68647 = get(self, NM(807), SITE(97752)); Value S44_68648 = get(self, NM(863), SITE(97753)); Value q2_68649 = get(o_68646, NM(779), SITE(97754)); bool wrong_68650 = (less(get(o_68646, NM(370), SITE(97758)), Value(0.0), 1) ? ({ Value t159101 = get(o_68646, NM(81), SITE(97755)); less(t159101, Value((num(get(q2_68649, NM(126), SITE(97756))) - 0.7)), 1); }) : less(get(o_68646, NM(81), SITE(97757)), Value((-0.3)), 1));
if (!wrong_68650) {
{
if (!less(get(o_68646, NM(3007), SITE(97759)), Value(0.0), 1)) {
(void)({ const Value t159102 = ({ 0.0; undefined; }); set(o_68646, NM(3010), t159102, SITE(97760)); t159102; });
}
return undefined;
}
}
double l_68651 = Jmax(0.0, ({ Value t159104 = get(o_68646, NM(753), SITE(97761)); Jmin(num(t159104), (num(({ const Value t159103[] = {q2_68649, get(o_68646, NM(370), SITE(97762))}; call(G.lanesOf_300, undefined, t159103, uint32_t(2)); })) - 1.0)); })); Value z_68652 = ({ const Value t159105 = get(T6_68647, NM(4), SITE(97763)); ({ const Value t159106[] = {get(o_68646, NM(103), SITE(97764)), Value((less(get(o_68646, NM(370), SITE(97766)), Value(0.0), 1) ? l_68651 : (l_68651 - num(get(q2_68649, NM(302), SITE(97765)))))), get(o_68646, NM(370), SITE(97767))}; invoke(t159105, NM(522), SITE(97768), t159106, uint32_t(3)); }); }); Value z0_68653 = ({ const Value t159107 = S44_68648; ({ const Value t159108[] = {o_68646}; invoke(t159107, NM(522), SITE(97769), t159108, uint32_t(1)); }); }); Value free4_68654 = ({ const Value t159109 = S44_68648; ({ const Value t159110[] = {o_68646, z0_68653, z_68652, ({ const Value t159111[] = {o_68646}; call(G.halfOf_1802, undefined, t159111, uint32_t(1)); }), ({ const Value t159112 = S44_68648; ({ const Value t159113[] = {o_68646, Value(1.2)}; invoke(t159112, NM(1195), SITE(97770), t159113, uint32_t(2)); }); }), Value(G.TINY_1818)}; invoke(t159109, NM(72), SITE(97771), t159110, uint32_t(6)); }); });
(void)({ const Value t159114 = add(get(T6_68647, NM(507), SITE(97772)), Value(0.3)); set(o_68646, NM(3011), t159114, SITE(97773)); t159114; });
if ((equal(({ Value t159116; t159116 = ({ const Value t159117 = get(get(T6_68647, NM(1064), SITE(97774)), NM(1850), SITE(97775)); if (t159117.none()) goto L159115; get(t159117, NM(1424), SITE(97776)); }); L159115: t159116; }), o_68646) && less(({ const Value t159118 = get(T6_68647, NM(1064), SITE(97777)); ({ const Value t159119[] = {o_68646}; invoke(t159118, NM(753), SITE(97778), t159119, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_68654, null) && !less(get(S44_68648, NM(177), SITE(97779)), Value(0.0), 1))) {
{
(void)({ const Value t159120 = ({ 0.0; undefined; }); set(o_68646, NM(2222), t159120, SITE(97780)); t159120; });
(void)({ const double t159121 = 0.0; set(o_68646, NM(3007), Value(t159121), SITE(97781)); t159121; });
(void)({ const double t159122 = l_68651; set(o_68646, NM(3010), Value(t159122), SITE(97782)); t159122; });
}
}
(void)({ const Value t159123 = get(T6_68647, NM(1064), SITE(97783)); ({ const Value t159124[] = {o_68646, get(o_68646, NM(3010), SITE(97784)), Value(0.3), Value(true)}; invoke(t159123, NM(2222), SITE(97785), t159124, uint32_t(4)); }); });
return undefined;
}
// last 54548
Value w10735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68785 = c[0]; Value dir_68786 = c[1]; 
Value e_68787 = c2_68785;
{ bool more8_68788 = true;
for (; more8_68788; ) {
{
(void)(more8_68788 = false);
for (Walk t159605(get(get(self, NM(807), SITE(98296)), NM(117), SITE(98297))); t159605.next();) { Value q2_68789 = t159605.now();
if (truthy(({ const Value t159609 = ({ const Value t159608 = ({ const bool t159607 = !equal(q2_68789, e_68787); !t159607 ? Value(t159607) : ({ const Value t159606[] = {q2_68789}; call(G.slow_1823, undefined, t159606, uint32_t(1)); }); }); !truthy(t159608) ? t159608 : Value(equal(get(q2_68789, NM(370), SITE(98298)), dir_68786)); }); !truthy(t159609) ? t159609 : Value(!truthy(get(q2_68789, NM(757), SITE(98299)))); }))) {
{
double d_68790 = (({ Value t159610 = get(q2_68789, NM(103), SITE(98300)); (num(t159610) - num(get(e_68787, NM(103), SITE(98301)))); }) * num(dir_68786));
if (((d_68790 > 0.0) && (d_68790 < 14.0))) {
{
(void)(e_68787 = q2_68789);
(void)(more8_68788 = true);
break;
}
}
}
}
}
}
} }
return e_68787;
}
// beasts 55695
Value w10836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_69286 = null;
for (Walk t161212(get(self, NM(3008), SITE(100111))); t161212.next();) { Value h4_69287 = t161212.now();
if (truthy(({ const Value t161214 = ({ const Value t161213 = get(h4_69287, NM(783), SITE(100112)); !truthy(t161213) ? t161213 : Value(!truthy(get(h4_69287, NM(189), SITE(100113)))); }); !truthy(t161214) ? t161214 : get(h4_69287, NM(1228), SITE(100114)); }))) {
{
double d_69288 = (({ double t161217 = ({ double t161216 = ({ Value t161215 = get(h4_69287, NM(103), SITE(100115)); (num(t161215) - num(get(h4_69287, NM(295), SITE(100116)))); }); (t161216 - num(get(self, NM(103), SITE(100117)))); }); (t161217 - (num(get(self, NM(85), SITE(100118))) / 2.0)); }) - 4.0);
if ((((d_69288 > (-3.0)) && (d_69288 < 520.0)) && (!truthy(r4_69286) || less(Value(d_69288), get(r4_69286, NM(473), SITE(100119)), 0)))) {
(void)(r4_69286 = made(SHAPE(1680), {Value(Jmax(d_69288, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r4_69286;
}
// soft_ 56924
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value x_69620 = c[0]; Value a2_69621 = c[1]; Value b_69622 = c[2]; 
(void)(x_69620 = ({ const Value t162434[] = {Value(({ double t162435 = (num(x_69620) - num(a2_69621)); (t162435 / (num(b_69622) - num(a2_69621))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t162434, uint32_t(3)); }));
return Value(({ double t162437 = ({ Value t162436 = x_69620; (num(t162436) * num(x_69620)); }); (t162437 * (3.0 - (2.0 * num(x_69620)))); }));
}
// h 56951
Value w10878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_69632 = c[0]; Value i_69633 = c[1]; Value t162467 = c[2]; if (t162467.undef()) t162467 = Value(0.0); Value j_69634 = t162467; 
return ({ const Value t162468[] = {get(self, NM(516), SITE(101681)), add(Value(G.SALT_1908), e_69632), i_69633, j_69634}; call(G.hash_268, undefined, t162468, uint32_t(4)); });
}
// h4 57018
Value w10898(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69701 = c.fn->held_()[0];  Value e_69707 = c[0]; 
return ({ const Value t162636 = self; ({ const Value t162637[] = {add(Value(40.0), e_69707), get(k_69701, NM(532), SITE(101790))}; invoke(t162636, NM(140), SITE(101791), t162637, uint32_t(2)); }); });
}
// lanes2 57079
Value f10922(Value X_69799, Value w_69740) { Globals& G = *now_; 
Value q2_69800 = ({ const Value t162838 = w_69740; ({ const Value t162839[] = {X_69799}; invoke(t162838, NM(661), SITE(101905), t162839, uint32_t(1)); }); });
return listed({({ const Value t162840[] = {q2_69800, Value(1.0)}; call(G.lanesOf_300, undefined, t162840, uint32_t(2)); }), ({ const Value t162841[] = {q2_69800, Value((-1.0))}; call(G.lanesOf_300, undefined, t162841, uint32_t(2)); }), q2_69800});
}
// function 57344
Value w10964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_70078 = c.fn->held_()[0]; const Value on14_70085 = c.fn->held_()[1]; const Value near14_70083 = c.fn->held_()[2]; const Value far8_70084 = c.fn->held_()[3]; const Value j_70077 = c.fn->held_()[4]; const Value area6_70081 = c.fn->held_()[5]; const Value k_70079 = c.fn->held_()[6];  Value h4_70097 = c[0]; 
Value X_70098 = add(S03_70078, Value(({ Value t163322 = ({ const Value t163321[] = {Value(0.0)}; call(h4_70097, undefined, t163321, uint32_t(1)); }); (num(t163322) * G.CELL8_1903); }))); double l_70099 = (7.0 + (24.0 * Jpow(num(({ const Value t163323[] = {Value(1.0)}; call(h4_70097, undefined, t163323, uint32_t(1)); })), 1.4))); double side8_70100 = (less(({ const Value t163324[] = {Value(2.0)}; call(h4_70097, undefined, t163324, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t163325[] = {X_70098, add(X_70098, Value(l_70099))}; call(on14_70085, undefined, t163325, uint32_t(2)); }))) {
(void)({ const Value t163326 = self; ({ const Value t163327[] = {X_70098, Value(l_70099), Value((0.3 + (0.8 * num(({ const Value t163328[] = {Value(3.0)}; call(h4_70097, undefined, t163328, uint32_t(1)); }))))), Value(side8_70100), near14_70083, far8_70084, j_70077, ({ const Value t163329[] = {Value(4.0)}; call(h4_70097, undefined, t163329, uint32_t(1)); }), Value(function(w10965, "", 1, {area6_70081, k_70079}, 2))}; invoke(t163326, NM(3133), SITE(102010), t163327, uint32_t(9)); }); });
}
return undefined;
}
// function 57375
Value w10974(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_70125 = c.fn->held_()[0]; const double g3_70126 = num(c.fn->held_()[1]);  Value v_70129 = c[0]; Value i_70130 = c[1]; 
return ({ const Value t163374[] = {Value((((num(element(m3_70125, i_70130)) * 0.72) + (g3_70126 * 0.26)) / num(v_70129))), Value(0.4), Value(1.4)}; call(G.clamp4_264, undefined, t163374, uint32_t(3)); });
}
// step 61604
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value x_70615 = c[0]; Value a2_70616 = c[1]; Value b_70617 = c[2]; 
Value u_70618 = ({ const Value t164195[] = {Value(({ double t164196 = (num(x_70615) - num(a2_70616)); (t164196 / (num(b_70617) - num(a2_70616))); }))}; call(G.clamp4_264, undefined, t164195, uint32_t(1)); });
return Value(({ double t164197 = (num(u_70618) * num(u_70618)); (t164197 * (3.0 - (2.0 * num(u_70618)))); }));
}
// pay 61816
static Sleeper g11208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70684 = c[0]; 
Value S44_70685 = get(a2_70684, NM(863), SITE(102497)); Value p_70686 = get(self, NM(124), SITE(102498));
if (!truthy(({ const Value t164379 = get(self, NM(779), SITE(102499)); ({ const Value t164380[] = {a2_70684}; invoke(t164379, NM(443), SITE(102500), t164380, uint32_t(1)); }); }))) {
(void)({ const Value t164381 = get(self, NM(779), SITE(102501)); ({ const Value t164382[] = {a2_70684}; invoke(t164381, NM(2), SITE(102502), t164382, uint32_t(1)); }); });
}
Value at19_70687 = Value((-1.0)); Value t_70688 = Value(0.0);
while ((less(t_70688, Value(50.0), 0) && !truthy(get(self, NM(3138), SITE(102503))))) {
{
Value n3_70690 = ({ const Value t164383 = get(self, NM(779), SITE(102504)); ({ const Value t164384[] = {a2_70684}; invoke(t164383, NM(229), SITE(102505), t164384, uint32_t(1)); }); });
if (less(n3_70690, Value(0.0), 0)) {
break;
}
if (!equal(n3_70690, at19_70687)) {
{
(void)(at19_70687 = n3_70690);
(void)(co_await Each{({ const Value t164385 = a2_70684; ({ const Value t164386[] = {Value(({ Value t164388 = get(p_70686, NM(1085), SITE(102506)); (num(t164388) - ({ double t164387 = ((num(get(p_70686, NM(103), SITE(102507))) * 0.72) * num(n3_70690)); (t164387 * (less(n3_70690, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t164389 = get(G.IN_2080, NM(1091), SITE(102508)); (num(t164389) - (0.16 * double(i32(num(n3_70690)) & i32(1.0)))); })), made(SHAPE(1754), {Value(true)})}; invoke(t164385, NM(1136), SITE(102509), t164386, uint32_t(3)); }); })});
(void)({ const Value t164390 = get(p_70686, NM(103), SITE(102510)); set(a2_70684, NM(370), t164390, SITE(102511)); t164390; });
(void)({ const Value t164393 = (truthy(n3_70690) ? ({ const Value t164391 = S44_70685; ({ const Value t164392[] = {TX(637), TX(1400), TX(636)}; invoke(t164391, NM(1137), SITE(102512), t164392, uint32_t(3)); }); }) : TX(635)); set(a2_70684, NM(361), t164393, SITE(102513)); t164393; });
}
} else {
if (!truthy(n3_70690)) {
break;
}
}
(void)(t_70688 = ({ Value t164394 = t_70688; add(t164394, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(3138), SITE(102514)))) {
{
(void)({ const Value t164395 = a2_70684; set(self, NM(3137), t164395, SITE(102515)); t164395; });
(void)({ const Value t164396 = get(p_70686, NM(103), SITE(102516)); set(a2_70684, NM(370), t164396, SITE(102517)); t164396; });
(void)(co_await Each{({ const Value t164397 = a2_70684; ({ const Value t164398[] = {TX(635), ({ const Value t164399 = S44_70685; ({ const Value t164400[] = {Value(1.4), Value(3.0)}; invoke(t164399, NM(126), SITE(102518), t164400, uint32_t(2)); }); })}; invoke(t164397, NM(1140), SITE(102519), t164398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164401 = a2_70684; ({ const Value t164402[] = {TX(117), ({ const Value t164403 = S44_70685; ({ const Value t164404[] = {Value(1.0), Value(2.0)}; invoke(t164403, NM(126), SITE(102520), t164404, uint32_t(2)); }); })}; invoke(t164401, NM(1140), SITE(102521), t164402, uint32_t(2)); }); })});
(void)({ const Value t164405 = S44_70685; ({ const Value t164406[] = {TX(11885), Value((-28.0)), a2_70684}; invoke(t164405, NM(1122), SITE(102522), t164406, uint32_t(3)); }); });
(void)({ const Value t164408 = add(({ const Value t164407 = get(self, NM(3139), SITE(102523)); truthy(t164407) ? t164407 : Value(0.0); }), Value(1.0)); set(self, NM(3139), t164408, SITE(102524)); t164408; });
(void)(co_await Each{({ const Value t164409 = a2_70684; ({ const Value t164410[] = {TX(929), ({ const Value t164411 = S44_70685; ({ const Value t164412[] = {Value(0.8), Value(1.4)}; invoke(t164411, NM(126), SITE(102525), t164412, uint32_t(2)); }); })}; invoke(t164409, NM(1140), SITE(102526), t164410, uint32_t(2)); }); })});
if (truthy(({ const Value t164413 = S44_70685; ({ const Value t164414[] = {Value(0.3)}; invoke(t164413, NM(124), SITE(102527), t164414, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t164415 = a2_70684; ({ const Value t164416[] = {TX(1183), Value(1.6)}; invoke(t164415, NM(1140), SITE(102528), t164416, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t164417 = null; set(self, NM(3137), t164417, SITE(102529)); t164417; });
(void)({ const Value t164418 = TX(509); set(a2_70684, NM(361), t164418, SITE(102530)); t164418; });
Value i_70689 = ({ const Value t164419 = get(self, NM(779), SITE(102531)); ({ const Value t164420[] = {a2_70684}; invoke(t164419, NM(229), SITE(102532), t164420, uint32_t(1)); }); });
if (less(i_70689, Value(0.0), 3)) {
(void)({ const Value t164421 = get(self, NM(779), SITE(102533)); ({ const Value t164422[] = {i_70689, Value(1.0)}; invoke(t164421, NM(540), SITE(102534), t164422, uint32_t(2)); }); });
}
co_return undefined;
}
Value w11208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63668
Value w11340(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71312 = c.fn->held_()[0]; const Value u_71313 = c.fn->held_()[1];  Value v_71314 = c[0]; Value q2_71315 = c[1]; 
return add(v_71314, Value(({ double t166584 = (num(element(b_71312, q2_71315)) - num(v_71314)); (t166584 * num(({ const Value t166583[] = {u_71313}; call(G.clamp4_264, undefined, t166583, uint32_t(1)); }))); })));
}
// function 68716
static Sleeper g11462(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71678 = c[0]; 
if ((({ double t168692 = G.BINS_2180; less(Value(t168692), add(element(get(S44_71678, NM(545), SITE(105644)), 0.0), Value(0.5)), 0); }) || ({ double t168693 = G.BINS_2180; (t168693 > (num(element(get(S44_71678, NM(545), SITE(105645)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_71679 = ({ const Value t168694 = S44_71678; ({ const Value t168695[] = {TX(1135)}; invoke(t168694, NM(1138), SITE(105646), t168695, uint32_t(1)); }); });
(void)({ const Value t168696 = TX(1144); set(a2_71679, NM(84), t168696, SITE(105647)); t168696; });
(void)(co_await Each{({ const Value t168697 = a2_71679; ({ const Value t168698[] = {Value((G.BINS_2180 + 1.8)), get(S44_71678, NM(522), SITE(105648))}; invoke(t168697, NM(1136), SITE(105649), t168698, uint32_t(2)); }); })});
(void)({ const double t168699 = (-1.0); set(a2_71679, NM(370), Value(t168699), SITE(105650)); t168699; });
Value hit3_71680 = ({ const Value t168700 = S44_71678; ({ const Value t168701[] = {Value(0.35)}; invoke(t168700, NM(124), SITE(105651), t168701, uint32_t(1)); }); }); Value c2_71681 = ({ const Value t168702 = S44_71678; ({ const Value t168703[] = {TX(1144), get(a2_71679, NM(7), SITE(105652)), get(S44_71678, NM(522), SITE(105653)), made(SHAPE(359), {Value(true)})}; invoke(t168702, NM(411), SITE(105654), t168703, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168704 = a2_71679; ({ const Value t168705[] = {TX(1394), Value(1.1)}; invoke(t168704, NM(1140), SITE(105655), t168705, uint32_t(2)); }); })});
(void)({ const Value t168706 = ({ 0.0; undefined; }); set(a2_71679, NM(84), t168706, SITE(105656)); t168706; });
(void)({ const bool t168707 = false; set(c2_71681, NM(1167), Value(t168707), SITE(105657)); t168707; });
double t_71682 = 0.0;
while ((t_71682 < 1.0)) {
{
(void)(t_71682 = ({ double t168708 = t_71682; (t168708 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t168711 = ({ double t168710 = (num(get(a2_71679, NM(7), SITE(105658))) - 0.3); (t168710 - ({ double t168709 = t_71682; (t168709 * (truthy(hit3_71680) ? 1.5 : 0.95)); })); }); set(c2_71681, NM(7), Value(t168711), SITE(105659)); t168711; });
(void)({ const double t168714 = Jmax(0.0, ({ double t168713 = (1.4 + (1.6 * t_71682)); (t168713 - ({ double t168712 = (3.0 * t_71682); (t168712 * t_71682); })); })); set(c2_71681, NM(145), Value(t168714), SITE(105660)); t168714; });
}
}
(void)({ const Value t168715 = S44_71678; ({ const Value t168716[] = {(truthy(hit3_71680) ? TX(1390) : TX(1425)), Value((-22.0)), c2_71681}; invoke(t168715, NM(1122), SITE(105661), t168716, uint32_t(3)); }); });
if (truthy(hit3_71680)) {
{
(void)({ const bool t168717 = true; set(c2_71681, NM(1144), Value(t168717), SITE(105662)); t168717; });
(void)(co_await Each{({ const Value t168718 = a2_71679; ({ const Value t168719[] = {TX(1240), Value(1.8)}; invoke(t168718, NM(1140), SITE(105663), t168719, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t168720 = 0.0; set(c2_71681, NM(145), Value(t168720), SITE(105664)); t168720; });
(void)(co_await Each{({ const Value t168721 = a2_71679; ({ const Value t168722[] = {TX(1386), Value(1.4)}; invoke(t168721, NM(1140), SITE(105665), t168722, uint32_t(2)); }); })});
if (truthy(({ const Value t168723 = S44_71678; ({ const Value t168724[] = {Value(0.7)}; invoke(t168723, NM(124), SITE(105666), t168724, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168725 = a2_71679; ({ const Value t168726[] = {add(get(c2_71681, NM(7), SITE(105667)), Value(0.3)), get(S44_71678, NM(522), SITE(105668))}; invoke(t168725, NM(1136), SITE(105669), t168726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168727 = a2_71679; ({ const Value t168728[] = {TX(1238), Value(1.2)}; invoke(t168727, NM(1140), SITE(105670), t168728, uint32_t(2)); }); })});
(void)({ const bool t168729 = true; set(c2_71681, NM(1144), Value(t168729), SITE(105671)); t168729; });
(void)(co_await Each{({ const Value t168730 = a2_71679; ({ const Value t168731[] = {Value((G.BINS_2180 + 0.6)), get(S44_71678, NM(522), SITE(105672))}; invoke(t168730, NM(1136), SITE(105673), t168731, uint32_t(2)); }); })});
(void)({ const double t168732 = (-1.0); set(a2_71679, NM(370), Value(t168732), SITE(105674)); t168732; });
(void)(co_await Each{({ const Value t168733 = a2_71679; ({ const Value t168734[] = {TX(117), Value(1.0)}; invoke(t168733, NM(1140), SITE(105675), t168734, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t168735 = true; set(c2_71681, NM(1144), Value(t168735), SITE(105676)); t168735; });
(void)({ const Value t168736 = S44_71678; ({ const Value t168737[] = {TX(1144), get(c2_71681, NM(7), SITE(105677)), get(S44_71678, NM(522), SITE(105678)), Value(90.0)}; invoke(t168736, NM(1149), SITE(105679), t168737, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t168738 = a2_71679; invoke(t168738, NM(143), SITE(105680), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68893
static Sleeper g11482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71736 = c[0]; 
Value a2_71737 = ({ const Value t169032 = S44_71736; ({ const Value t169033[] = {TX(1135)}; invoke(t169032, NM(1138), SITE(105886), t169033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169034 = a2_71737; ({ const Value t169035[] = {get(S44_71736, NM(7), SITE(105887)), get(S44_71736, NM(522), SITE(105888))}; invoke(t169034, NM(1136), SITE(105889), t169035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169036 = a2_71737; ({ const Value t169037[] = {TX(1133), Value(6.0)}; invoke(t169036, NM(1140), SITE(105890), t169037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169038 = a2_71737; ({ const Value t169039[] = {TX(1246), ({ const Value t169040 = S44_71736; ({ const Value t169041[] = {Value(6.0), Value(12.0)}; invoke(t169040, NM(126), SITE(105891), t169041, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t169044 = S44_71736; ({ const Value t169045[] = {Value(0.4)}; invoke(t169044, NM(124), SITE(105893), t169045, uint32_t(1)); }); })) ? TX(1470) : (truthy(({ const Value t169042 = S44_71736; ({ const Value t169043[] = {Value(0.5)}; invoke(t169042, NM(124), SITE(105892), t169043, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; })))})}; invoke(t169038, NM(1140), SITE(105894), t169039, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169046 = a2_71737; ({ const Value t169047[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1263)})}; invoke(t169046, NM(1140), SITE(105895), t169047, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169048 = a2_71737; invoke(t169048, NM(143), SITE(105896), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69015
Value w11494(const Call& c) { (void)c;     Value a2_71770 = c[0]; 
return Value(({ const double t169311 = 1.0; set(a2_71770, NM(370), Value(t169311), SITE(106078)); t169311; }));
}
// moonFits 69095
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value p_71788 = c[0]; Value N8_71789 = c[1]; 
return (truthy(get(N8_71789, NM(732), SITE(106182))) ? ({ const bool t169453 = !truthy(get(p_71788, NM(1135), SITE(106169))); !t169453 ? Value(t169453) : ({ const Value t169452 = ({ const Value t169441 = get(p_71788, NM(548), SITE(106170)); truthy(t169441) ? t169441 : ({ Value t169438; t169438 = ({ const Value t169439 = get(p_71788, NM(1120), SITE(106171)); if (t169439.none()) goto L169437; ({ const Value t169440[] = {TX(191)}; invoke(t169439, NM(443), SITE(106172), t169440, uint32_t(1)); }); }); L169437: t169438; }); }); truthy(t169452) ? t169452 : ({ const bool t169451 = (!truthy(get(p_71788, NM(1120), SITE(106173))) && !truthy(({ const Value t169442 = G.AWAY_2185; ({ const Value t169443[] = {get(p_71788, NM(80), SITE(106174))}; invoke(t169442, NM(84), SITE(106175), t169443, uint32_t(1)); }); }))); !t169451 ? Value(t169451) : ({ const bool t169450 = !truthy(({ Value t169445; t169445 = ({ const Value t169446 = get(p_71788, NM(1165), SITE(106176)); if (t169446.none()) goto L169444; ({ const Value t169447[] = {TX(191)}; invoke(t169446, NM(443), SITE(106177), t169447, uint32_t(1)); }); }); L169444: t169445; })); t169450 ? Value(t169450) : ({ const Value t169448 = G.AIRY_2184; ({ const Value t169449[] = {get(p_71788, NM(80), SITE(106178))}; invoke(t169448, NM(84), SITE(106179), t169449, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_71788, NM(548), SITE(106180))) && !truthy(get(p_71788, NM(732), SITE(106181))))));
}
// home 70490
Value w11592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1892), SITE(107160)))) {
(void)({ const bool t170530 = true; set(get(self, NM(1892), SITE(107161)), NM(158), Value(t170530), SITE(107162)); t170530; });
}
return undefined;
}
// cart 71197
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72787 = c[0]; Value a2_72788 = c[1]; Value x_72789 = c[2]; Value y_72790 = c[3]; Value m3_72791 = c[4]; Value t_72792 = c[5]; Value line10_72793 = c[6]; 
Value P15_72794 = ({ const Value t171724[] = {K2_72787, a2_72788, x_72789, y_72790, m3_72791, line10_72793}; call(G.pen2_2236, undefined, t171724, uint32_t(6)); }); Value q2_72795 = ({ const Value t171725[] = {({ const Value t171726 = get(a2_72788, NM(792), SITE(108022)); truthy(t171726) ? t171726 : TX(1288); })}; call(t_72792, undefined, t171725, uint32_t(1)); });
(void)({ const Value t171727[] = {P15_72794, t_72792, Value((-0.6)), Value(0.24)}; call(G.wheel3_2237, undefined, t171727, uint32_t(4)); });
(void)({ const Value t171728[] = {P15_72794, t_72792, Value(0.6), Value(0.24)}; call(G.wheel3_2237, undefined, t171728, uint32_t(4)); });
(void)({ const Value t171729 = P15_72794; ({ const Value t171730[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t171731[] = {TX(865)}; call(t_72792, undefined, t171731, uint32_t(1)); })}; invoke(t171729, NM(488), SITE(108023), t171730, uint32_t(5)); }); });
(void)({ const Value t171732 = P15_72794; ({ const Value t171733[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_72795, Value(false)}; invoke(t171732, NM(488), SITE(108024), t171733, uint32_t(6)); }); });
(void)({ const Value t171734 = P15_72794; ({ const Value t171735[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t171736[] = {TX(655)}; call(t_72792, undefined, t171736, uint32_t(1)); })}; invoke(t171734, NM(49), SITE(108025), t171735, uint32_t(2)); }); });
(void)({ const Value t171737 = P15_72794; ({ const Value t171738[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t171739[] = {TX(655)}; call(t_72792, undefined, t171739, uint32_t(1)); })}; invoke(t171737, NM(49), SITE(108026), t171738, uint32_t(2)); }); });
(void)({ const Value t171740 = P15_72794; ({ const Value t171741[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_72795}; invoke(t171740, NM(509), SITE(108027), t171741, uint32_t(2)); }); });
{ double i_72796 = 0.0;
for (; (i_72796 < 4.0); (i_72796 = (i_72796 + 1.0))) {
(void)({ const Value t171743 = P15_72794; ({ const Value t171744[] = {Value(((-0.92) + (i_72796 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t171745[] = {TX(1451)}; call(t_72792, undefined, t171745, uint32_t(1)); }), Value(false)}; invoke(t171743, NM(488), SITE(108028), t171744, uint32_t(6)); }); });
} }
{ double i_72797 = 0.0;
for (; (i_72797 < 6.0); (i_72797 = (i_72797 + 1.0))) {
(void)({ const Value t171747 = P15_72794; ({ const Value t171748[] = {Value(((-0.65) + (i_72797 * 0.22))), Value(1.0), Value(0.07), ({ const Value t171749[] = {(truthy(get(a2_72788, NM(1130), SITE(108032))) ? ({ Value t171751 = get(a2_72788, NM(1130), SITE(108029)); element(t171751, ({ double t171750 = i_72797; Jmod(t171750, num(lengthOf(get(a2_72788, NM(1130), SITE(108030)), SITE(108031)))); })); }) : ({ Value t171752 = listed({TX(867), TX(869)}); element(t171752, double(i32(i_72797) & i32(1.0))); }))}; call(t_72792, undefined, t171749, uint32_t(1)); }), Value(false)}; invoke(t171747, NM(349), SITE(108033), t171748, uint32_t(5)); }); });
} }
if (truthy(get(a2_72788, NM(1129), SITE(108034)))) {
{
(void)({ const Value t171753 = get(K2_72787, NM(186), SITE(108035)); invoke(t171753, NM(35), SITE(108036), nullptr, uint32_t(0)); });
{ double i_72798 = 0.0;
for (; (i_72798 < 4.0); (i_72798 = (i_72798 + 1.0))) {
{
Value u_72799 = ({ Value t171755 = get(K2_72787, NM(507), SITE(108037)); f379(t171755, 0.35, i_72798, Value(4.0), undefined); });
(void)({ Value t171757 = get(K2_72787, NM(186), SITE(108038)); ({ const double t171756 = (0.28 * (1.0 - num(u_72799))); set(t171757, NM(30), Value(t171756), SITE(108039)); t171756; }); });
(void)({ const Value t171758 = P15_72794; ({ const Value t171759[] = {Value((0.1 + (0.15 * std::sin(({ double t171760 = (num(u_72799) * 6.0); (t171760 + i_72798); }))))), Value((1.1 + (num(u_72799) * 1.1))), Value((0.08 + (0.16 * num(u_72799)))), ({ const Value t171761[] = {TX(12005)}; call(t_72792, undefined, t171761, uint32_t(1)); }), Value(false)}; invoke(t171758, NM(349), SITE(108040), t171759, uint32_t(5)); }); });
}
} }
(void)({ const Value t171762 = get(K2_72787, NM(186), SITE(108041)); invoke(t171762, NM(40), SITE(108042), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_72788, NM(39), SITE(108043)))) {
{
(void)({ Value t171768 = get(P15_72794, NM(186), SITE(108046)); ({ const Value t171767 = ({ const Value t171763 = K2_72787; ({ const Value t171764[] = {({ const Value t171765[] = {Value(7.0), Value((num(({ const Value t171766[] = {get(a2_72788, NM(39), SITE(108044)), Value(1.5), Value(0.22)}; call(G.fitOf_1205, undefined, t171766, uint32_t(3)); })) * num(m3_72791)))}; call(G.max9_2213, undefined, t171765, uint32_t(2)); }), Value(700.0)}; invoke(t171763, NM(514), SITE(108045), t171764, uint32_t(2)); }); }); set(t171768, NM(26), t171767, SITE(108047)); t171767; }); });
(void)({ const Value t171769 = TX(11); set(get(P15_72794, NM(186), SITE(108048)), NM(31), t171769, SITE(108049)); t171769; });
(void)({ Value t171772 = get(P15_72794, NM(186), SITE(108050)); ({ const Value t171771 = ({ const Value t171770[] = {TX(1428)}; call(t_72792, undefined, t171770, uint32_t(1)); }); set(t171772, NM(27), t171771, SITE(108051)); t171771; }); });
(void)({ const Value t171773 = get(P15_72794, NM(186), SITE(108052)); ({ const Value t171774[] = {get(a2_72788, NM(39), SITE(108053)), ({ const Value t171775 = P15_72794; ({ const Value t171776[] = {Value(0.0)}; invoke(t171775, NM(481), SITE(108054), t171776, uint32_t(1)); }); }), ({ const Value t171777 = P15_72794; ({ const Value t171778[] = {Value(0.62)}; invoke(t171777, NM(485), SITE(108055), t171778, uint32_t(1)); }); })}; invoke(t171773, NM(33), SITE(108056), t171774, uint32_t(3)); }); });
(void)({ const Value t171779 = TX(13); set(get(P15_72794, NM(186), SITE(108057)), NM(31), t171779, SITE(108058)); t171779; });
}
}
return undefined;
}
// function 73240
Value w11898(const Call& c) { (void)c;   const Value x_73333 = c.fn->held_()[0]; const Value out10_73336 = c.fn->held_()[1]; const Value foot8_73334 = c.fn->held_()[2]; const Value up6_73335 = c.fn->held_()[3]; const double R6_73337 = num(c.fn->held_()[4]);  Value q2_73338 = c[0]; 
return listed({add(x_73333, Value(((num(element(q2_73338, 0.0)) - num(x_73333)) * num(out10_73336)))), add(foot8_73334, Value(((num(element(q2_73338, 1.0)) - num(foot8_73334)) * num(up6_73335)))), Value((num(element(q2_73338, 2.0)) * num(out10_73336))), Value((num(element(q2_73338, 3.0)) * R6_73337))});
}
// constructor 74237
Value w11964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_73928 = c[0]; 
(void)({ const Value t173860 = world_73928; set(self, NM(4), t173860, SITE(109110)); t173860; });
(void)({ const double t173866 = double(i32(num(({ Value t173865 = ({ Value t173864 = get(world_73928, NM(516), SITE(109111)); add(t173864, Value(Jmod((7919.0 * num(({ const Value t173862 = ({ Arr* t173861 = array(1); spread(t173861, get(get(world_73928, NM(104), SITE(109112)), NM(80), SITE(109113))); Value{t173861}; }); ({ const Value t173863[] = {Value(function(w11965, "", 2, {}, 2)), Value(7.0)}; invoke(t173862, NM(132), SITE(109114), t173863, uint32_t(2)); }); }))), 1000000.0))); }); add(t173865, Value((104729.0 * double(i32(num(get(world_73928, NM(576), SITE(109115)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(516), Value(t173866), SITE(109116)); t173866; });
(void)({ const Value t173867 = construct(global(NM(653), SITE(109117)), nullptr, uint32_t(0)); set(self, NM(637), t173867, SITE(109118)); t173867; });
(void)({ const Value t173868 = Value(array()); set(self, NM(446), t173868, SITE(109119)); t173868; });
(void)({ const Value t173869 = Value(array()); set(self, NM(1295), t173869, SITE(109120)); t173869; });
(void)({ const Value t173870 = Value(array()); set(self, NM(1312), t173870, SITE(109121)); t173870; });
(void)({ const Value t173871 = Value(array()); set(self, NM(1298), t173871, SITE(109122)); t173871; });
(void)({ const Value t173872 = Value(array()); set(self, NM(1299), t173872, SITE(109123)); t173872; });
(void)({ const double t173873 = 0.0; set(self, NM(126), Value(t173873), SITE(109124)); t173873; });
(void)({ const double t173874 = 0.0; set(self, NM(1576), Value(t173874), SITE(109125)); t173874; });
(void)({ const Value t173875 = null; set(self, NM(2148), t173875, SITE(109126)); t173875; });
(void)({ const Value t173876 = null; set(self, NM(3177), t173876, SITE(109127)); t173876; });
(void)({ const Value t173877 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1308), t173877, SITE(109128)); t173877; });
(void)({ const Value t173878 = null; set(self, NM(507), t173878, SITE(109129)); t173878; });
(void)({ const Value t173879 = null; set(self, NM(329), t173879, SITE(109130)); t173879; });
(void)({ const Value t173880 = null; set(self, NM(3178), t173880, SITE(109131)); t173880; });
(void)({ const double t173881 = 0.0; set(self, NM(2537), Value(t173881), SITE(109132)); t173881; });
(void)({ const Value t173882 = null; set(self, NM(584), t173882, SITE(109133)); t173882; });
(void)({ const double t173883 = 0.0; set(self, NM(1245), Value(t173883), SITE(109134)); t173883; });
(void)({ const bool t173884 = false; set(self, NM(1141), Value(t173884), SITE(109135)); t173884; });
(void)({ const double t173885 = G.ROWS__2284; set(self, NM(3179), Value(t173885), SITE(109136)); t173885; });
(void)({ const Value t173886 = construct(global(NM(653), SITE(109137)), nullptr, uint32_t(0)); set(self, NM(769), t173886, SITE(109138)); t173886; });
(void)({ const Value t173887 = construct(global(NM(653), SITE(109139)), nullptr, uint32_t(0)); set(self, NM(1327), t173887, SITE(109140)); t173887; });
(void)({ const Value t173888 = construct(global(NM(653), SITE(109141)), nullptr, uint32_t(0)); set(self, NM(1317), t173888, SITE(109142)); t173888; });
(void)({ const Value t173889 = Value(array()); set(self, NM(780), t173889, SITE(109143)); t173889; });
(void)({ const Value t173890 = Value(array()); set(self, NM(563), t173890, SITE(109144)); t173890; });
(void)({ const Value t173891 = Value(array()); set(self, NM(643), t173891, SITE(109145)); t173891; });
(void)({ const double t173892 = 0.0; set(self, NM(610), Value(t173892), SITE(109146)); t173892; });
(void)({ const double t173893 = 0.0; set(self, NM(1315), Value(t173893), SITE(109147)); t173893; });
(void)({ const bool t173894 = true; set(self, NM(460), Value(t173894), SITE(109148)); t173894; });
(void)({ const double t173895 = (-1000000000.0); set(self, NM(1538), Value(t173895), SITE(109149)); t173895; });
(void)({ const double t173896 = 0.0; set(self, NM(1091), Value(t173896), SITE(109150)); t173896; });
(void)({ const double t173897 = 0.0; set(self, NM(1322), Value(t173897), SITE(109151)); t173897; });
(void)({ const Value t173898 = null; set(self, NM(1294), t173898, SITE(109152)); t173898; });
(void)({ const Value t173900 = ({ const Value t173899[] = {Value(768.0)}; construct(global(NM(77), SITE(109153)), t173899, uint32_t(1)); }); set(self, NM(3180), t173900, SITE(109154)); t173900; });
return self;
}
// mmh 75130
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value r4_74108 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t174532[] = {r4_74108}; call(G.clamp4_264, undefined, t174532, uint32_t(1)); })), 2.6)));
}
// name 75335
Value w12017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_74174 = get(self, NM(1294), SITE(110071)); Value n3_74175 = get(self, NM(219), SITE(110072)); Value names6_74176 = made(SHAPE(1853), {TX(12032), TX(12052), TX(12053), TX(12044)});
if (truthy(({ const Value t174738 = ({ const Value t174737 = o_74174; !truthy(t174737) ? t174737 : Value(less(get(o_74174, NM(542), SITE(110073)), Value(0.05), 1)); }); !truthy(t174738) ? t174738 : Value(((equal(n3_74175, TX(12043)) || equal(n3_74175, TX(12042))) || equal(n3_74175, TX(12044)))); }))) {
return (less(get(o_74174, NM(1111), SITE(110074)), Value(0.5), 1) ? (equal(n3_74175, TX(12044)) ? TX(12054) : TX(12049)) : n3_74175);
}
return ({ const Value t174739 = element(names6_74176, n3_74175); truthy(t174739) ? t174739 : n3_74175; });
}
// drops 77602
Value w12193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75440 = c[0]; Value A3_75441 = c[1]; 
const Value t178182 = K2_75440; needObject(t178182); Value c2_75442 = get(t178182, NM(186), SITE(112997)); Value box11_75443 = get(t178182, NM(488), SITE(112998)); Value t178183 = get(t178182, NM(4), SITE(112999)); if (t178183.undef()) t178183 = get(box11_75443, NM(4), SITE(113000)); Value w_75444 = t178183; Value css12_75445 = get(t178182, NM(479), SITE(113001)); Value mixc18_75446 = get(t178182, NM(480), SITE(113002)); Value L5_75447 = get(t178182, NM(207), SITE(113003)); Value here3_75448 = get(t178182, NM(504), SITE(113004)); Value f3_75449 = get(t178182, NM(116), SITE(113005)); Value dz_75450 = get(t178182, NM(517), SITE(113006)); Value vel_75451 = get(t178182, NM(1527), SITE(113007)); Value WHITE36_75452 = get(t178182, NM(1234), SITE(113008)); Value LAMP11_75453 = get(t178182, NM(1451), SITE(113009)); Value PX_75454 = get(t178182, NM(523), SITE(113010)); Value PY_75455 = get(t178182, NM(524), SITE(113011)); Value world_75456 = get(t178182, NM(515), SITE(113012)); Value time_75457 = get(t178182, NM(507), SITE(113013)); Value v_75458 = get(t178182, NM(296), SITE(113014)); Value r4_75459 = get(here3_75448, NM(542), SITE(113015)); Value q2_75460 = get(here3_75448, NM(1111), SITE(113016)); Value W_2_75461 = get(box11_75443, NM(4), SITE(113017)); Value H7_75462 = get(box11_75443, NM(140), SITE(113018)); double big4_75463 = ({ double t178184 = std::sqrt(((num(W_2_75461) * num(H7_75462)) / 100000.0)); (t178184 * num(get(self, NM(819), SITE(113019)))); });
(void)({ w_75444; undefined; });
(void)({ v_75458; undefined; });
Value own9_75464 = ({ const Value t178185 = get(get(K2_75440, NM(268), SITE(113020)), NM(296), SITE(113021)); truthy(t178185) ? t178185 : Value(0.0); }); Value speed_75465 = ({ Value t178188 = ({ const Value t178186 = self; ({ const Value t178187[] = {own9_75464}; invoke(t178186, NM(446), SITE(113022), t178187, uint32_t(1)); }); }); add(t178188, get(here3_75448, NM(505), SITE(113023))); }); double climb_75466 = (num(own9_75464) * num(({ const Value t178189 = get(here3_75448, NM(648), SITE(113024)); truthy(t178189) ? t178189 : Value(0.0); }))); Value sky3_75467 = ({ const Value t178190 = self; ({ const Value t178191[] = {K2_75440}; invoke(t178190, NM(3252), SITE(113025), t178191, uint32_t(1)); }); });
(void)({ vel_75451; undefined; });
(void)({ W_2_75461; undefined; });
if (less(q2_75460, Value(0.97), 0)) {
{
double a2_75471 = (num(r4_75459) * (1.0 - num(q2_75460))); double fall3_75472 = 8.5; Value expo_75473 = ({ const Value t178194 = ({ const Value t178192[] = {Value((1.15 * num(({ const Value t178193 = get(self, NM(1173), SITE(113026)); truthy(t178193) ? t178193 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_264, undefined, t178192, uint32_t(3)); }); set(self, NM(3253), t178194, SITE(113027)); t178194; });
for (Walk t178195(listed({listed({Value(((40.0 + (200.0 * a2_75471)) * big4_75463)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_75471)) * big4_75463) * num(({ const Value t178197[] = {Value(a2_75471), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t178197, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_75471))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_75471)) * big4_75463) * num(({ const Value t178198[] = {Value(a2_75471), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t178198, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_75471))), Value(1.3)})})); t178195.next();) { const Value t178196 = listOf(t178195.now()); Value n4_75476 = element(t178196, 0.0); Value z0_75477 = element(t178196, 1.0); Value z1_75478 = element(t178196, 2.0); Value al_75479 = element(t178196, 3.0); Value lw_75480 = element(t178196, 4.0);
{
(void)({ const Value t178199 = c2_75442; invoke(t178199, NM(119), SITE(113028), nullptr, uint32_t(0)); });
double N8_75481 = Jround((num(n4_75476) * num(({ const Value t178200 = sky3_75467; ({ const Value t178201[] = {Value((num(add(z0_75477, z1_75478)) / 2.0))}; invoke(t178200, NM(147), SITE(113029), t178201, uint32_t(1)); }); }))));
{ double i_75482 = 0.0;
for (; (i_75482 < N8_75481); (i_75482 = (i_75482 + 1.0))) {
{
double k_75483 = (0.78 + (0.44 * num(({ const Value t178203[] = {Value(14.0), Value(i_75482), z0_75477}; call(G.hash_268, undefined, t178203, uint32_t(3)); })))); Value p_75484 = ({ const Value t178204 = sky3_75467; ({ const Value t178205[] = {add(z0_75477, Value(({ double t178207 = (num(z1_75478) - num(z0_75477)); (t178207 * num(({ const Value t178206[] = {Value(12.0), Value(i_75482), z0_75477}; call(G.hash_268, undefined, t178206, uint32_t(3)); }))); }))), ({ const Value t178208[] = {Value(13.0), Value(i_75482), z0_75477}; call(G.hash_268, undefined, t178208, uint32_t(3)); }), add(Value((i_75482 * 200.0)), z0_75477), Value(k_75483), Value(0.0), Value(0.0)}; invoke(t178204, NM(81), SITE(113030), t178205, uint32_t(6)); }); });
if (!truthy(p_75484)) {
continue;
}
double dx_75485 = ({ double t178209 = (num(speed_75465) * num(expo_75473)); (t178209 * num(get(p_75484, NM(302), SITE(113031)))); }); double dy_75486 = ({ double t178210 = (((fall3_75472 * k_75483) + climb_75466) * num(expo_75473)); (t178210 * num(get(p_75484, NM(302), SITE(113032)))); }); Value q3_75487 = ({ const Value t178211[] = {Value(dx_75485), Value(dy_75486), Value(84.0)}; call(G.cut2_2412, undefined, t178211, uint32_t(3)); });
(void)({ const Value t178212 = c2_75442; ({ const Value t178213[] = {get(p_75484, NM(7), SITE(113033)), get(p_75484, NM(8), SITE(113034))}; invoke(t178212, NM(326), SITE(113035), t178213, uint32_t(2)); }); });
(void)({ const Value t178214 = c2_75442; ({ const Value t178215[] = {({ Value t178216 = get(p_75484, NM(7), SITE(113036)); add(t178216, Value((dx_75485 * num(q3_75487)))); }), Value(({ Value t178217 = get(p_75484, NM(8), SITE(113037)); (num(t178217) - (dy_75486 * num(q3_75487))); }))}; invoke(t178214, NM(276), SITE(113038), t178215, uint32_t(2)); }); });
}
} }
(void)({ const Value t178220 = ({ const Value t178218[] = {({ const Value t178219[] = {get(L5_75447, NM(49), SITE(113039)), WHITE36_75452, Value(0.4)}; call(mixc18_75446, undefined, t178219, uint32_t(3)); }), Value((num(al_75479) * (0.65 + (0.5 * a2_75471))))}; call(css12_75445, undefined, t178218, uint32_t(2)); }); set(c2_75442, NM(289), t178220, SITE(113040)); t178220; });
(void)({ const Value t178221 = lw_75480; set(c2_75442, NM(290), t178221, SITE(113041)); t178221; });
(void)({ const Value t178222 = c2_75442; invoke(t178222, NM(291), SITE(113042), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_75441, NM(197), SITE(113043)), Value(0.02), 1) && less(get(L5_75447, NM(65), SITE(113044)), Value(0.02), 1))) {
{
double n4_75488 = Jround((230.0 * a2_75471)); Value X_75489 = ({ Value t178223 = get(K2_75440, NM(1077), SITE(113045)); add(t178223, Value((num(get(A3_75441, NM(85), SITE(113046))) * 0.5))); }); double G23_75490 = 22.0; double U2_75491 = 3.2;
(void)({ const Value t178224 = c2_75442; invoke(t178224, NM(119), SITE(113047), nullptr, uint32_t(0)); });
{ double i_75492 = 0.0;
for (; (i_75492 < n4_75488); (i_75492 = (i_75492 + 1.0))) {
{
const Value t178228 = listOf(({ const Value t178226[] = {({ const Value t178227[] = {Value(15.0), Value(i_75492)}; call(G.hash_268, undefined, t178227, uint32_t(2)); }), Value(G23_75490), add(get(self, NM(1308), SITE(113048)), X_75489)}; call(G.pass_2410, undefined, t178226, uint32_t(3)); })); Value d_75493 = element(t178228, 0.0); Value j_75494 = element(t178228, 1.0); double k_75495 = (0.78 + (0.44 * num(({ const Value t178229[] = {Value(16.0), Value(i_75492)}; call(G.hash_268, undefined, t178229, uint32_t(2)); })))); const Value t178232 = listOf(({ const Value t178230[] = {({ const Value t178231[] = {Value(17.0), Value(i_75492), j_75494}; call(G.hash_268, undefined, t178231, uint32_t(3)); }), Value(U2_75491), Value((num(get(self, NM(1800), SITE(113049))) * k_75495))}; call(G.pass_2410, undefined, t178230, uint32_t(3)); })); Value u_75496 = element(t178232, 0.0);
if (((less(d_75493, Value(0.3), 0) || ({ Value t178235 = ({ const Value t178233[] = {Value(19.0), Value(i_75492)}; call(G.hash_268, undefined, t178233, uint32_t(2)); }); less(t178235, ({ const Value t178234[] = {d_75493, Value(5.0), Value(G23_75490)}; call(G.ease_267, undefined, t178234, uint32_t(3)); }), 0); })) || less(u_75496, Value((0.7 + (0.1 * num(d_75493)))), 1))) {
continue;
}
Value z_75497 = ({ Value t178237 = get(A3_75441, NM(1526), SITE(113050)); add(t178237, Value((3.0 * (num(({ const Value t178236[] = {Value(18.0), Value(i_75492)}; call(G.hash_268, undefined, t178236, uint32_t(2)); })) - 0.5)))); }); double m3_75498 = (num(f3_75449) / num(add(z_75497, dz_75450))); Value x_75499 = ({ const Value t178238[] = {add(X_75489, d_75493), z_75497}; call(PX_75454, undefined, t178238, uint32_t(2)); }); Value y_75500 = ({ const Value t178239[] = {add(({ const Value t178240 = world_75456; ({ const Value t178241[] = {add(X_75489, d_75493)}; invoke(t178240, NM(42), SITE(113051), t178241, uint32_t(1)); }); }), u_75496), z_75497}; call(PY_75455, undefined, t178239, uint32_t(2)); }); double dx_75501 = ((num(speed_75465) * 0.014) * m3_75498); double dy_75502 = (((fall3_75472 * k_75495) * 0.014) * m3_75498); Value q3_75503 = ({ const Value t178242[] = {Value(dx_75501), Value(dy_75502), Value(15.0)}; call(G.cut2_2412, undefined, t178242, uint32_t(3)); });
(void)({ const Value t178243 = c2_75442; ({ const Value t178244[] = {x_75499, y_75500}; invoke(t178243, NM(326), SITE(113052), t178244, uint32_t(2)); }); });
(void)({ const Value t178245 = c2_75442; ({ const Value t178246[] = {add(x_75499, Value((dx_75501 * num(q3_75503)))), Value((num(y_75500) - (dy_75502 * num(q3_75503))))}; invoke(t178245, NM(276), SITE(113053), t178246, uint32_t(2)); }); });
}
} }
(void)({ const Value t178249 = ({ const Value t178247[] = {LAMP11_75453, Value(({ double t178248 = (0.5 * num(get(L5_75447, NM(65), SITE(113054)))); (t178248 * Jmin(1.0, num(get(A3_75441, NM(197), SITE(113055))))); }))}; call(css12_75445, undefined, t178247, uint32_t(2)); }); set(c2_75442, NM(289), t178249, SITE(113056)); t178249; });
(void)({ const double t178250 = 1.0; set(c2_75442, NM(290), Value(t178250), SITE(113057)); t178250; });
(void)({ const Value t178251 = c2_75442; invoke(t178251, NM(291), SITE(113058), nullptr, uint32_t(0)); });
}
}
double P15_75474 = (((num(w_75444) * 62.0) / num(f3_75449)) + 6.0); double n3_75475 = Jround((((74.0 * a2_75471) * big4_75463) * Jmax(1.0, (P15_75474 / ({ Value t178252 = get(K2_75440, NM(614), SITE(113059)); (num(t178252) - num(get(K2_75440, NM(613), SITE(113060)))); })))));
if ((n3_75475 > 2.0)) {
{
(void)({ const Value t178253 = c2_75442; invoke(t178253, NM(119), SITE(113061), nullptr, uint32_t(0)); });
{ double i_75504 = 0.0;
for (; (i_75504 < n3_75475); (i_75504 = (i_75504 + 1.0))) {
{
Value u_75505 = ({ double t178256 = (num(time_75457) * 7.0); add(Value(t178256), ({ const Value t178255[] = {Value(18.0), Value(i_75504)}; call(G.hash_268, undefined, t178255, uint32_t(2)); })); }); double j_75506 = std::floor(num(u_75505)); double e_75507 = (num(u_75505) - j_75506); double z_75508 = (27.0 + (8.4 * num(({ const Value t178257[] = {Value(19.0), Value(i_75504), Value(j_75506)}; call(G.hash_268, undefined, t178257, uint32_t(3)); })))); Value X_75509 = ({ Value t178260 = get(K2_75440, NM(613), SITE(113062)); add(t178260, Value(Jmod((Jmod(({ double t178259 = (num(({ const Value t178258[] = {Value(20.0), Value(i_75504), Value(j_75506)}; call(G.hash_268, undefined, t178258, uint32_t(3)); })) * P15_75474); (t178259 - num(get(K2_75440, NM(613), SITE(113063)))); }), P15_75474) + P15_75474), P15_75474))); }); Value x_75510 = ({ const Value t178261[] = {X_75509, Value(z_75508)}; call(PX_75454, undefined, t178261, uint32_t(2)); }); Value y_75511 = (truthy(get(K2_75440, NM(175), SITE(113067))) ? ({ const Value t178262[] = {element(get(K2_75440, NM(175), SITE(113064)), 1.0), element(get(K2_75440, NM(175), SITE(113065)), 0.0), Value(((z_75508 - 27.0) / 8.4))}; call(G.mix3_265, undefined, t178262, uint32_t(3)); }) : ({ const Value t178263[] = {({ const Value t178264 = world_75456; ({ const Value t178265[] = {X_75509}; invoke(t178264, NM(42), SITE(113066), t178265, uint32_t(1)); }); }), Value(z_75508)}; call(PY_75455, undefined, t178263, uint32_t(2)); }));
(void)({ const Value t178266 = c2_75442; ({ const Value t178267[] = {Value((num(x_75510) - (1.6 * e_75507))), Value((num(y_75511) - (1.8 * e_75507)))}; invoke(t178266, NM(326), SITE(113068), t178267, uint32_t(2)); }); });
(void)({ const Value t178268 = c2_75442; ({ const Value t178269[] = {Value((num(x_75510) - 0.4)), y_75511}; invoke(t178268, NM(276), SITE(113069), t178269, uint32_t(2)); }); });
(void)({ const Value t178270 = c2_75442; ({ const Value t178271[] = {add(x_75510, Value((1.6 * e_75507))), Value((num(y_75511) - (1.8 * e_75507)))}; invoke(t178270, NM(276), SITE(113070), t178271, uint32_t(2)); }); });
}
} }
(void)({ const Value t178274 = ({ const Value t178272[] = {({ const Value t178273[] = {get(L5_75447, NM(49), SITE(113071)), WHITE36_75452, Value(0.5)}; call(mixc18_75446, undefined, t178273, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_75471))))}; call(css12_75445, undefined, t178272, uint32_t(2)); }); set(c2_75442, NM(289), t178274, SITE(113072)); t178274; });
(void)({ const double t178275 = 0.7; set(c2_75442, NM(290), Value(t178275), SITE(113073)); t178275; });
(void)({ const Value t178276 = c2_75442; invoke(t178276, NM(291), SITE(113074), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_75460, Value(0.03), 1)) {
{
double a2_75512 = (num(r4_75459) * num(q2_75460)); Value st6_75513 = get(here3_75448, NM(1286), SITE(113075)); Value expo_75514 = ({ const Value t178279 = ({ const Value t178277[] = {Value((1.05 * num(({ const Value t178278 = get(self, NM(1173), SITE(113076)); truthy(t178278) ? t178278 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_75513)))), Value(0.036)}; call(G.clamp4_264, undefined, t178277, uint32_t(3)); }); set(self, NM(3253), t178279, SITE(113077)); t178279; }); double fall3_75515 = (less(q2_75460, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_75460)) * num(st6_75513))) : 8.5);
Value snow2_75516 = ({ const Value t178280[] = {({ const Value t178281[] = {get(L5_75447, NM(506), SITE(113078)), WHITE36_75452, Value(0.5)}; call(mixc18_75446, undefined, t178281, uint32_t(3)); }), WHITE36_75452, Value((0.3 + (0.5 * num(get(L5_75447, NM(502), SITE(113079))))))}; call(mixc18_75446, undefined, t178280, uint32_t(3)); }); double lit8_75517 = (0.55 + (0.45 * Jmax(num(get(L5_75447, NM(502), SITE(113080))), 0.4)));
(void)({ const Value t178282 = TX(225); set(c2_75442, NM(325), t178282, SITE(113081)); t178282; });
for (Walk t178283(listed({listed({Value(((60.0 + (270.0 * a2_75512)) * big4_75463)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_75512)) * big4_75463)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_75512)) * big4_75463)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t178283.next();) { const Value t178284 = listOf(t178283.now()); Value n3_75518 = element(t178284, 0.0); Value z0_75519 = element(t178284, 1.0); Value z1_75520 = element(t178284, 2.0); Value size2_75521 = element(t178284, 3.0); Value al_75522 = element(t178284, 4.0);
{
double N8_75523 = Jround((num(n3_75518) * num(({ const Value t178285 = sky3_75467; ({ const Value t178286[] = {Value((num(add(z0_75519, z1_75520)) / 2.0))}; invoke(t178285, NM(147), SITE(113082), t178286, uint32_t(1)); }); })))); double len3_75524 = ({ double t178287 = ((Jhypot(num(speed_75465), (fall3_75515 + climb_75466)) * num(expo_75514)) * num(f3_75449)); (t178287 / num(add(Value((num(add(z0_75519, z1_75520)) / 2.0)), dz_75450))); });
{ double e_75525 = 0.0;
for (; (e_75525 < 3.0); (e_75525 = (e_75525 + 1.0))) {
{
double w2_75526 = (num(size2_75521) * num(({ Value t178289 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t178289, e_75525); })));
(void)({ const Value t178290 = c2_75442; invoke(t178290, NM(119), SITE(113083), nullptr, uint32_t(0)); });
{ double i_75527 = e_75525;
for (; (i_75527 < N8_75523); (void)(i_75527 = (i_75527 + 3.0))) {
{
Value k_75528 = ({ Value t178294 = ({ Value t178292 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t178292, e_75525); }); add(t178294, Value((0.2 * (num(({ const Value t178293[] = {Value(35.0), Value(i_75527)}; call(G.hash_268, undefined, t178293, uint32_t(2)); })) - 0.5)))); }); Value p_75529 = ({ const Value t178295 = sky3_75467; ({ const Value t178296[] = {add(z0_75519, Value(({ double t178298 = (num(z1_75520) - num(z0_75519)); (t178298 * num(({ const Value t178297[] = {Value(32.0), Value(i_75527), z0_75519}; call(G.hash_268, undefined, t178297, uint32_t(3)); }))); }))), ({ const Value t178299[] = {Value(33.0), Value(i_75527), z0_75519}; call(G.hash_268, undefined, t178299, uint32_t(3)); }), add(add(Value((i_75527 * 200.0)), z0_75519), Value(7.0)), k_75528, Value((std::sin(({ double t178301 = (num(time_75457) * (0.8 + (0.6 * num(({ const Value t178300[] = {Value(36.0), Value(i_75527)}; call(G.hash_268, undefined, t178300, uint32_t(2)); }))))); (t178301 + i_75527); })) * 0.5)), Value((std::sin(({ double t178303 = (num(time_75457) * (0.7 + (0.5 * num(({ const Value t178302[] = {Value(37.0), Value(i_75527)}; call(G.hash_268, undefined, t178302, uint32_t(2)); }))))); (t178303 + (i_75527 * 1.7)); })) * 0.3))}; invoke(t178295, NM(81), SITE(113084), t178296, uint32_t(6)); }); });
if (!truthy(p_75529)) {
continue;
}
double dx_75530 = ({ double t178304 = (num(speed_75465) * num(expo_75514)); (t178304 * num(get(p_75529, NM(302), SITE(113085)))); }); double dy_75531 = ({ double t178305 = (((fall3_75515 * num(k_75528)) + climb_75466) * num(expo_75514)); (t178305 * num(get(p_75529, NM(302), SITE(113086)))); }); Value l_75532 = ({ const Value t178306[] = {Value(dx_75530), Value(dy_75531), Value(42.0)}; call(G.cut2_2412, undefined, t178306, uint32_t(3)); });
(void)({ const Value t178307 = c2_75442; ({ const Value t178308[] = {Value((num(get(p_75529, NM(7), SITE(113087))) - 0.01)), get(p_75529, NM(8), SITE(113088))}; invoke(t178307, NM(326), SITE(113089), t178308, uint32_t(2)); }); });
(void)({ const Value t178309 = c2_75442; ({ const Value t178310[] = {({ Value t178311 = get(p_75529, NM(7), SITE(113090)); add(t178311, Value((dx_75530 * num(l_75532)))); }), Value(({ Value t178312 = get(p_75529, NM(8), SITE(113091)); (num(t178312) - (dy_75531 * num(l_75532))); }))}; invoke(t178309, NM(276), SITE(113092), t178310, uint32_t(2)); }); });
}
} }
(void)({ const Value t178315 = ({ const Value t178313[] = {snow2_75516, Value(({ double t178314 = (num(al_75522) * lit8_75517); (t178314 * f12194(w2_75526, len3_75524)); }))}; call(css12_75445, undefined, t178313, uint32_t(2)); }); set(c2_75442, NM(289), t178315, SITE(113093)); t178315; });
(void)({ const double t178316 = w2_75526; set(c2_75442, NM(290), Value(t178316), SITE(113094)); t178316; });
(void)({ const Value t178317 = c2_75442; invoke(t178317, NM(291), SITE(113095), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t178318 = TX(241); set(c2_75442, NM(325), t178318, SITE(113096)); t178318; });
if ((less(get(A3_75441, NM(197), SITE(113097)), Value(0.02), 1) && less(get(L5_75447, NM(65), SITE(113098)), Value(0.02), 1))) {
{
double n3_75533 = Jround((260.0 * a2_75512)); Value X0_75534 = ({ Value t178319 = get(K2_75440, NM(1077), SITE(113099)); add(t178319, Value((num(get(A3_75441, NM(85), SITE(113100))) * 0.5))); }); double G23_75535 = 26.0; double U2_75536 = 3.4; double trail2_75537 = ({ double t178320 = (num(speed_75465) * num(expo_75514)); (t178320 * num(get(A3_75441, NM(1077), SITE(113101)))); });
(void)({ const Value t178321 = TX(225); set(c2_75442, NM(325), t178321, SITE(113102)); t178321; });
for (Walk t178322(listed({Value(0.0), Value(1.0)})); t178322.next();) { Value far8_75538 = t178322.now();
{
(void)({ const Value t178323 = c2_75442; invoke(t178323, NM(119), SITE(113103), nullptr, uint32_t(0)); });
{ double i_75540 = 0.0;
for (; (i_75540 < n3_75533); (i_75540 = (i_75540 + 1.0))) {
{
const Value t178329 = listOf(({ const Value t178325[] = {({ const Value t178326[] = {Value(15.0), Value(i_75540)}; call(G.hash_268, undefined, t178326, uint32_t(2)); }), Value(G23_75535), add(Value(({ Value t178328 = get(self, NM(1308), SITE(113104)); (num(t178328) - (std::sin(({ double t178327 = (num(time_75457) * 1.1); (t178327 + i_75540); })) * 0.3)); })), X0_75534)}; call(G.pass_2410, undefined, t178325, uint32_t(3)); })); Value d_75541 = element(t178329, 0.0); Value j_75542 = element(t178329, 1.0);
if ((({ bool t178330 = less(d_75541, Value(11.0), 1); !(t178330 == !!truthy(far8_75538)); }) || less(d_75541, Value(0.3), 0))) {
continue;
}
if (({ Value t178333 = ({ const Value t178331[] = {Value(19.0), Value(i_75540)}; call(G.hash_268, undefined, t178331, uint32_t(2)); }); less(t178333, Value((0.5 * num(({ const Value t178332[] = {d_75541, Value(3.0), Value(24.0)}; call(G.ease_267, undefined, t178332, uint32_t(3)); })))), 0); })) {
continue;
}
double k_75543 = (0.8 + (0.4 * num(({ const Value t178334[] = {Value(18.0), Value(i_75540)}; call(G.hash_268, undefined, t178334, uint32_t(2)); })))); const Value t178337 = listOf(({ const Value t178335[] = {({ const Value t178336[] = {Value(17.0), Value(i_75540), j_75542}; call(G.hash_268, undefined, t178336, uint32_t(3)); }), Value(U2_75536), Value((num(get(self, NM(1800), SITE(113105))) * k_75543))}; call(G.pass_2410, undefined, t178335, uint32_t(3)); })); Value u_75544 = element(t178337, 0.0);
if (less(u_75544, Value((0.75 + (0.1 * num(d_75541)))), 1)) {
continue;
}
Value z_75545 = ({ Value t178339 = get(A3_75441, NM(1526), SITE(113106)); add(t178339, Value((3.0 * (num(({ const Value t178338[] = {Value(16.0), Value(i_75540)}; call(G.hash_268, undefined, t178338, uint32_t(2)); })) - 0.5)))); }); double m3_75546 = (num(f3_75449) / num(add(z_75545, dz_75450))); Value x_75547 = ({ const Value t178340[] = {add(X0_75534, d_75541), z_75545}; call(PX_75454, undefined, t178340, uint32_t(2)); }); Value y_75548 = ({ const Value t178341[] = {add(({ const Value t178342 = world_75456; ({ const Value t178343[] = {add(X0_75534, d_75541)}; invoke(t178342, NM(42), SITE(113107), t178343, uint32_t(1)); }); }), u_75544), z_75545}; call(PY_75455, undefined, t178341, uint32_t(2)); });
double dx_75549 = ((num(speed_75465) * num(expo_75514)) * m3_75546); double dy_75550 = (((fall3_75515 * k_75543) * num(expo_75514)) * m3_75546); Value l_75551 = ({ const Value t178344[] = {Value(dx_75549), Value(dy_75550), Value(26.0)}; call(G.cut2_2412, undefined, t178344, uint32_t(3)); });
(void)({ const Value t178345 = c2_75442; ({ const Value t178346[] = {Value((num(x_75547) - 0.01)), y_75548}; invoke(t178345, NM(326), SITE(113108), t178346, uint32_t(2)); }); });
(void)({ const Value t178347 = c2_75442; ({ const Value t178348[] = {add(x_75547, Value((dx_75549 * num(l_75551)))), Value((num(y_75548) - (dy_75550 * num(l_75551))))}; invoke(t178347, NM(276), SITE(113109), t178348, uint32_t(2)); }); });
}
} }
double w2_75539 = (truthy(far8_75538) ? 0.8 : 1.15);
(void)({ const Value t178354 = ({ const Value t178349[] = {({ const Value t178350[] = {LAMP11_75453, WHITE36_75452, Value(0.35)}; call(mixc18_75446, undefined, t178350, uint32_t(3)); }), Value(({ double t178353 = ({ double t178352 = ({ double t178351 = (truthy(far8_75538) ? 0.55 : 0.95); (t178351 * num(get(L5_75447, NM(65), SITE(113110)))); }); (t178352 * Jmin(1.0, num(get(A3_75441, NM(197), SITE(113111))))); }); (t178353 * f12194(w2_75539, trail2_75537)); }))}; call(css12_75445, undefined, t178349, uint32_t(2)); }); set(c2_75442, NM(289), t178354, SITE(113112)); t178354; });
(void)({ const double t178355 = w2_75539; set(c2_75442, NM(290), Value(t178355), SITE(113113)); t178355; });
(void)({ const Value t178356 = c2_75442; invoke(t178356, NM(291), SITE(113114), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178357 = TX(241); set(c2_75442, NM(325), t178357, SITE(113115)); t178357; });
}
}
if (less(st6_75513, Value(0.25), 1)) {
{
Value col_75552 = ({ const Value t178358[] = {get(L5_75447, NM(506), SITE(113116)), WHITE36_75452, Value((0.35 * num(get(L5_75447, NM(502), SITE(113117)))))}; call(mixc18_75446, undefined, t178358, uint32_t(3)); }); double a22_75553 = (a2_75512 * num(({ const Value t178359[] = {st6_75513, Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t178359, uint32_t(3)); })));
{ double i_75554 = 0.0;
for (; (i_75554 < 6.0); (i_75554 = (i_75554 + 1.0))) {
{
double G23_75555 = (70.0 + (40.0 * num(({ const Value t178361[] = {Value(43.0), Value(i_75554)}; call(G.hash_268, undefined, t178361, uint32_t(2)); })))); const Value t178365 = listOf(({ const Value t178362[] = {({ const Value t178363[] = {Value(42.0), Value(i_75554)}; call(G.hash_268, undefined, t178363, uint32_t(2)); }), Value(G23_75555), ({ Value t178364 = get(self, NM(103), SITE(113118)); add(t178364, get(self, NM(1308), SITE(113119))); })}; call(G.pass_2410, undefined, t178362, uint32_t(3)); })); Value d_75556 = element(t178365, 0.0); Value j_75557 = element(t178365, 1.0); double X_75558 = (num(d_75556) - (G23_75555 * 0.4)); double z_75559 = (24.0 + (18.0 * num(({ const Value t178366[] = {Value(41.0), Value(i_75554), j_75557}; call(G.hash_268, undefined, t178366, uint32_t(3)); })))); double m3_75560 = (num(f3_75449) / num(add(Value(z_75559), dz_75450))); Value q3_75561 = ({ const Value t178367[] = {Value(44.0), Value(i_75554), j_75557}; call(G.hash_268, undefined, t178367, uint32_t(3)); });
(void)({ Value t178371 = add(get(A3_75441, NM(1292), SITE(113120)), Value((X_75558 * m3_75560))); Value t178372 = ({ const Value t178368[] = {({ Value t178369 = add(get(here3_75448, NM(42), SITE(113121)), Value(0.3)); add(t178369, Value((0.5 * num(q3_75561)))); }), Value(z_75559)}; call(PY_75455, undefined, t178368, uint32_t(2)); }); double t178373 = ((7.0 + (11.0 * num(q3_75561))) * m3_75560); f2046(c2_75442, t178371, t178372, Value(t178373), Value(((0.6 + (0.8 * num(({ const Value t178370[] = {Value(45.0), Value(i_75554), j_75557}; call(G.hash_268, undefined, t178370, uint32_t(3)); })))) * m3_75560)), col_75552, Value((0.5 * a22_75553))); });
}
} }
}
}
}
}
return undefined;
}
// w 77917
Value w12207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75730 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t178655 = c[0]; if (t178655.undef()) t178655 = Value(0.0); Value m3_75747 = t178655; 
return Value(Jmax(num(m3_75747), ({ double t178656 = (0.9 / num(get(self, NM(152), SITE(113334)))); (t178656 / std::sqrt(num(get(_Pen_75730->v, NM(522), SITE(113335))))); })));
}
// function 78537
Value w12274(const Call& c) { (void)c;   const Value p_76012 = c.fn->held_()[0]; const Value w_76015 = c.fn->held_()[1];  const Value t179406 = listOf(c[0]); Value t_76018 = element(t179406, 0.0); Value y_76019 = element(t179406, 1.0); Value z_76020 = element(t179406, 2.0); Value c2_76021 = element(t179406, 3.0); 
return ({ const Value t179407 = p_76012; ({ const Value t179408[] = {t_76018, Value((num(w_76015) / 2.0)), y_76019, z_76020, ({ const Value t179409 = c2_76021; truthy(t179409) ? t179409 : TX(12179); })}; invoke(t179407, NM(174), SITE(113763), t179408, uint32_t(5)); }); });
}
// extras 78696
Value w12308(const Call& c) { (void)c;      
return undefined;
}
// function 79226
Value w12376(const Call& c) { (void)c;     Value l_76327 = c[0]; 
return ({ const Value t180080 = ({ const Value t180078 = l_76327; ({ const Value t180079[] = {Value(function(w12377, "", 1, {}, 2))}; invoke(t180078, NM(70), SITE(114113), t180079, uint32_t(1)); }); }); ({ const Value t180081[] = {Value(function(w12378, "", 1, {}, 2))}; invoke(t180080, NM(16), SITE(114114), t180081, uint32_t(1)); }); });
}
// sunFor 80722
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value l_76794 = c[0]; 
if (less(l_76794, element(G.LX_2598, 0.0), 2)) {
return Value((-18.0));
}
double a2_76795 = 0.0; double b_76796 = (num(lengthOf(G.LX_2598, SITE(114662))) - 1.0);
if (less(l_76794, ({ Value t180915 = G.LX_2598; element(t180915, b_76796); }), 3)) {
return Value(66.0);
}
while ((({ double t180916 = b_76796; (t180916 - a2_76795); }) > 1.0)) {
{
double m3_76797 = double(i32(({ double t180917 = a2_76795; (t180917 + b_76796); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2598, m3_76797), l_76794, 2)) { (void)(a2_76795 = m3_76797);
 } else { (void)(b_76796 = m3_76797);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t180923 = a2_76795; (t180923 + ({ double t180922 = (num(l_76794) - num(({ Value t180918 = G.LX_2598; element(t180918, a2_76795); }))); (t180922 / ({ Value t180921 = ({ Value t180919 = G.LX_2598; element(t180919, b_76796); }); (num(t180921) - num(({ Value t180920 = G.LX_2598; element(t180920, a2_76795); }))); })); })); }))));
}
// edgeOf 82240
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value col_77393 = c[0]; Value line10_77394 = c[1]; 
return ({ const Value t182173[] = {({ const Value t182174[] = {col_77393, line10_77394, Value(0.34)}; call(G.mixc3_2579, undefined, t182174, uint32_t(3)); }), ({ const Value t182175[] = {col_77393, G.BLACK8_2658, Value(0.66)}; call(G.mixc3_2579, undefined, t182175, uint32_t(3)); }), ({ const Value t182176[] = {Value(({ double t182178 = ({ double t182177 = (num(element(col_77393, 0.0)) * 0.3); (t182177 + (num(element(col_77393, 1.0)) * 0.59)); }); (t182178 + (num(element(col_77393, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_267, undefined, t182176, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t182173, uint32_t(3)); });
}
// dodges 82244
Value w12563(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t182179 = G.fine__2710; !equal(t182179, ({ 0.0; undefined; })); })) {
return G.fine__2710;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2710 = Value(true));
}
{ try {
Value e_77396 = ({ const Value t182181 = global(NM(5), SITE(115446)); ({ const Value t182182[] = {TX(19)}; invoke(t182181, NM(41), SITE(115447), t182182, uint32_t(1)); }); });
(void)({ const double t182184 = ({ const double t182183 = 512.0; set(e_77396, NM(42), Value(t182183), SITE(115448)); t182183; }); set(e_77396, NM(29), Value(t182184), SITE(115449)); t182184; });
Value x_77397 = ({ const Value t182185 = e_77396; ({ const Value t182186[] = {TX(20)}; invoke(t182185, NM(43), SITE(115450), t182186, uint32_t(1)); }); }); Value g_77398 = ({ const Value t182187 = x_77397; ({ const Value t182188[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t182187, NM(301), SITE(115451), t182188, uint32_t(4)); }); });
(void)({ const Value t182189 = g_77398; ({ const Value t182190[] = {Value(0.0), TX(313)}; invoke(t182189, NM(45), SITE(115452), t182190, uint32_t(2)); }); });
(void)({ const Value t182191 = g_77398; ({ const Value t182192[] = {Value(0.5), TX(313)}; invoke(t182191, NM(45), SITE(115453), t182192, uint32_t(2)); }); });
(void)({ const Value t182193 = g_77398; ({ const Value t182194[] = {Value(0.5), TX(15)}; invoke(t182193, NM(45), SITE(115454), t182194, uint32_t(2)); }); });
(void)({ const Value t182195 = g_77398; ({ const Value t182196[] = {Value(1.0), TX(15)}; invoke(t182195, NM(45), SITE(115455), t182196, uint32_t(2)); }); });
(void)({ const Value t182197 = TX(12333); set(x_77397, NM(27), t182197, SITE(115456)); t182197; });
(void)({ const Value t182198 = x_77397; ({ const Value t182199[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t182198, NM(46), SITE(115457), t182199, uint32_t(4)); }); });
(void)({ const Value t182200 = TX(2069); set(x_77397, NM(468), t182200, SITE(115458)); t182200; });
(void)({ const Value t182201 = g_77398; set(x_77397, NM(27), t182201, SITE(115459)); t182201; });
(void)({ const Value t182202 = x_77397; ({ const Value t182203[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t182202, NM(46), SITE(115460), t182203, uint32_t(4)); }); });
Value a2_77399 = element(get(({ const Value t182204 = x_77397; ({ const Value t182205[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t182204, NM(242), SITE(115461), t182205, uint32_t(4)); }); }), NM(235), SITE(115462)), 0.0); Value b_77400 = element(get(({ const Value t182206 = x_77397; ({ const Value t182207[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t182206, NM(242), SITE(115463), t182207, uint32_t(4)); }); }), NM(235), SITE(115464)), 0.0);
(void)(G.fine__2710 = Value(((std::fabs((num(a2_77399) - 120.0)) < 5.0) && (std::fabs((num(b_77400) - 60.0)) < 3.0))));
(void)({ const double t182209 = ({ const double t182208 = 0.0; set(e_77396, NM(42), Value(t182208), SITE(115465)); t182208; }); set(e_77396, NM(29), Value(t182209), SITE(115466)); t182209; });
}
 catch (Thrown& t182180) { (void)t182180; 
(void)(G.fine__2710 = Value(false));
} }
return G.fine__2710;
}
// lakeferry 87345
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77576 = c[0]; Value i_77577 = c[1]; Value T6_77578 = c[2]; 
for (Walk t182566(listed({Value(0.0), Value(1.0)})); t182566.next();) { Value e_77579 = t182566.now();
{
(void)({ const Value t182567 = get(K2_77576, NM(186), SITE(115650)); invoke(t182567, NM(35), SITE(115651), nullptr, uint32_t(0)); });
Value A3_77580 = ({ const Value t182568[] = {K2_77576, i_77577, ({ Obj* t182569 = object(2); copyInto(t182569, T6_77578); t182569->put(NM(61), Value(function(w12586, "r", 1, {T6_77578, e_77579}, 2))); Value{t182569}; }), Value((truthy(e_77579) ? 5.0 : 5.4)), Value(680.0), Value(({ double t182570 = Jmax(150.0, num(get(i_77577, NM(522), SITE(115652)))); (t182570 + (num(e_77579) * 34.0)); }))}; call(G.afloat2_2724, undefined, t182568, uint32_t(6)); });
if (truthy(A3_77580)) {
{
Value P15_77582 = ({ Value t182572 = get(A3_77580, NM(807), SITE(115653)); f419(K2_77576, t182572, made(SHAPE(273), {Value(({ Value t182571 = get(A3_77580, NM(370), SITE(115654)); (num(t182571) * (truthy(e_77579) ? (-1.0) : 1.0)); }))})); }); Value w_77583 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_77579)) {
{
(void)({ const Value t182573 = P15_77582; ({ const Value t182574[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t182573, NM(487), SITE(115655), t182574, uint32_t(2)); }); });
(void)({ const Value t182575 = P15_77582; ({ const Value t182576[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t182575, NM(210), SITE(115656), t182576, uint32_t(3)); }); });
(void)({ const Value t182577 = P15_77582; ({ const Value t182578[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_77583}; invoke(t182577, NM(487), SITE(115657), t182578, uint32_t(2)); }); });
(void)({ const Value t182579 = P15_77582; ({ const Value t182580[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_77577, NM(516), SITE(115658)), Value(4.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182579, NM(495), SITE(115659), t182580, uint32_t(10)); }); });
(void)({ const Value t182581 = get(K2_77576, NM(186), SITE(115660)); invoke(t182581, NM(40), SITE(115661), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t182582[] = {K2_77576, P15_77582, Value((-26.0)), Value(40.0)}; call(G.wake3_2725, undefined, t182582, uint32_t(4)); });
(void)({ const Value t182583 = P15_77582; ({ const Value t182584[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_77583}; invoke(t182583, NM(487), SITE(115662), t182584, uint32_t(2)); }); });
(void)({ const Value t182585 = P15_77582; ({ const Value t182586[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_77580, NM(302), SITE(115663))))))}; invoke(t182585, NM(210), SITE(115664), t182586, uint32_t(3)); }); });
(void)({ const Value t182587 = P15_77582; ({ const Value t182588[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_77583}; invoke(t182587, NM(488), SITE(115665), t182588, uint32_t(5)); }); });
(void)({ const Value t182589 = P15_77582; ({ const Value t182590[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_77577, NM(516), SITE(115666)), made(SHAPE(514), {Value(1.0)})}; invoke(t182589, NM(495), SITE(115667), t182590, uint32_t(10)); }); });
(void)({ const Value t182591 = P15_77582; ({ const Value t182592[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_77583}; invoke(t182591, NM(488), SITE(115668), t182592, uint32_t(5)); }); });
(void)({ const Value t182593 = P15_77582; ({ const Value t182594[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_77577, NM(516), SITE(115669)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182593, NM(495), SITE(115670), t182594, uint32_t(10)); }); });
(void)({ const Value t182595 = P15_77582; ({ const Value t182596[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_77583}; invoke(t182595, NM(487), SITE(115671), t182596, uint32_t(2)); }); });
(void)({ const Value t182597 = P15_77582; ({ const Value t182598[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t182597, NM(488), SITE(115672), t182598, uint32_t(5)); }); });
(void)({ const Value t182599 = P15_77582; ({ const Value t182600[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_77582, NM(190), SITE(115673)), Value(0.9)}; invoke(t182599, NM(210), SITE(115674), t182600, uint32_t(3)); }); });
if ((less(get(get(K2_77576, NM(207), SITE(115675)), NM(577), SITE(115676)), Value((-2.0)), 1) && less(get(get(K2_77576, NM(504), SITE(115677)), NM(542), SITE(115678)), Value(0.2), 0))) {
{ double q2_77584 = 0.0;
for (; (q2_77584 < 8.0); (q2_77584 = (q2_77584 + 1.0))) {
(void)({ const Value t182602 = P15_77582; ({ const Value t182603[] = {Value(((-16.0) + (q2_77584 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t182604 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t182604, Jmod(q2_77584, 3.0)); }), Value(false)}; invoke(t182602, NM(488), SITE(115679), t182603, uint32_t(6)); }); });
} }
}
(void)({ const Value t182605[] = {K2_77576, P15_77582, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror3_1042, undefined, t182605, uint32_t(5)); });
}
}
(void)({ const Value t182606 = get(K2_77576, NM(186), SITE(115680)); invoke(t182606, NM(40), SITE(115681), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87609
Value w12605(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_77738 = c.fn->held_()[0]; const Value l_77739 = c.fn->held_()[1]; const Value d_77737 = c.fn->held_()[2]; const Value i_77722 = c.fn->held_()[3];  const Value t183151 = listOf(c[0]); Value a2_77745 = element(t183151, 0.0); Value b_77746 = element(t183151, 1.0); Value e_77747 = c[1]; 
const Value t183153 = listOf(element(at19_77738, ({ double t183152 = (num(lengthOf(at19_77738, SITE(116007))) - 1.0); Jmin(t183152, num(add(e_77747, Value(1.0)))); }))); Value a22_77748 = element(t183153, 0.0); Value b2_77749 = element(t183153, 1.0);
{ double q2_77750 = 0.0;
for (; (q2_77750 < 4.0); (q2_77750 = (q2_77750 + 1.0))) {
{
double u_77751 = (q2_77750 / 4.0);
(void)({ const Value t183155 = l_77739; ({ const Value t183156[] = {listed({Value((num(d_77737) * num(({ Value t183160 = ({ const Value t183157[] = {a2_77745, a22_77748, Value(u_77751)}; call(G.mix3_265, undefined, t183157, uint32_t(3)); }); add(t183160, Value((9.0 * (num(({ const Value t183158[] = {get(i_77722, NM(516), SITE(116008)), Value(({ double t183159 = (num(e_77747) * 4.0); (t183159 + q2_77750); })), d_77737}; call(G.hash_268, undefined, t183158, uint32_t(3)); })) - 0.5)))); })))), ({ Value t183164 = ({ const Value t183161[] = {b_77746, b2_77749, Value(u_77751)}; call(G.mix3_265, undefined, t183161, uint32_t(3)); }); add(t183164, Value((less(b_77746, Value(0.0), 1) ? (26.0 * (num(({ const Value t183162[] = {get(i_77722, NM(516), SITE(116009)), Value(({ double t183163 = (num(e_77747) * 4.0); (t183163 + q2_77750); })), add(d_77737, Value(7.0))}; call(G.hash_268, undefined, t183162, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t183155, NM(2), SITE(116010), t183156, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 88141
Value w12663(const Call& c) { (void)c;   const Value s2_78102 = c.fn->held_()[0];  Value i_78103 = c[0]; 
return ({ const Value t184063[] = {({ const Value t184064 = s2_78102; ({ const Value t184065[] = {i_78103, add(i_78103, Value(2.0))}; invoke(t184064, NM(74), SITE(116605), t184065, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(116604)), undefined, t184063, uint32_t(2)); });
}
// open2 88378
Value w12684(const Call& c) { (void)c;     Value e_78206 = c[0]; 
return Value((less(get(e_78206, NM(559), SITE(116815)), Value(0.25), 0) && less(get(e_78206, NM(65), SITE(116816)), Value(0.6), 0)));
}
// function 88999
Value w12758(const Call& c) { (void)c;     Value e_78494 = c[0]; 
return Value((less(get(e_78494, NM(560), SITE(117119)), Value(250.0), 1) && less(get(e_78494, NM(560), SITE(117120)), Value(300.0), 0)));
}
// washing 89155
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78580 = c[0]; Value q2_78581 = c[1]; Value T6_78582 = c[2]; 
Value P15_78583 = f419(K2_78580, T6_78582, undefined); Value w_78584 = ({ const Value t185014[] = {Value((num(({ const Value t185015 = get(get(K2_78580, NM(504), SITE(117201)), NM(541), SITE(117202)); truthy(t185015) ? t185015 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t185014, uint32_t(3)); });
(void)({ const Value t185016 = P15_78583; ({ const Value t185017[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t185016, NM(210), SITE(117203), t185017, uint32_t(3)); }); });
(void)({ const Value t185018 = P15_78583; ({ const Value t185019[] = {listed({({ const Value t185020 = global(NM(122), SITE(117204)); ({ const Value t185021[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w12783, "", 2, {}, 2))}; invoke(t185020, NM(123), SITE(117205), t185021, uint32_t(2)); }); })}), get(P15_78583, NM(190), SITE(117206)), Value(0.8)}; invoke(t185018, NM(210), SITE(117207), t185019, uint32_t(3)); }); });
if (truthy(({ const bool t185023 = (less(get(get(K2_78580, NM(504), SITE(117208)), NM(542), SITE(117209)), Value(0.1), 1) || less(get(get(K2_78580, NM(207), SITE(117210)), NM(577), SITE(117211)), Value(0.0), 0)); t185023 ? Value(t185023) : ({ const Value t185022[] = {K2_78580}; call(G.snowy3_2815, undefined, t185022, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_78587 = 0.0;
for (; (e_78587 < 7.0); (e_78587 = (e_78587 + 1.0))) {
{
double a2_78588 = ((-3.5) + (e_78587 * 1.02)); double b_78589 = (2.06 - (0.3 * std::sin((((e_78587 + 0.6) / 8.0) * M_PI)))); double s2_78590 = ({ double t185026 = ((0.12 * std::sin(({ double t185025 = (num(get(K2_78580, NM(507), SITE(117212))) * 2.0); (t185025 + e_78587); }))) * num(w_78584)); (t185026 + (0.3 * num(w_78584))); });
(void)({ const Value t185027 = P15_78583; ({ const Value t185028[] = {listed({listed({Value(a2_78588), Value(b_78589)}), listed({Value((a2_78588 + 0.75)), Value(b_78589)}), listed({Value(((a2_78588 + 0.75) + s2_78590)), Value((b_78589 - 0.85))}), listed({Value((a2_78588 + s2_78590)), Value((b_78589 - 0.85))})}), ({ Value t185029 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t185029, double(i32((e_78587 * 3.0)) & i32(3.0))); })}; invoke(t185027, NM(487), SITE(117213), t185028, uint32_t(2)); }); });
}
} }
return undefined;
}
// day3 89535
Value w12822(const Call& c) { (void)c;     Value e_78802 = c[0]; 
return Value(less(get(e_78802, NM(65), SITE(117532)), Value(0.6), 0));
}
// disc 90003
Value w12865(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_78911 = c.fn->held_()[0]; const Value X_78912 = c.fn->held_()[1]; const Value Y_78913 = c.fn->held_()[2]; const Value m3_78908 = c.fn->held_()[3]; const Value ink2_78909 = c.fn->held_()[4]; const Value x_78906 = c.fn->held_()[5]; const Value dir_78910 = c.fn->held_()[6]; const Value y_78907 = c.fn->held_()[7];  Value a2_78932 = c[0]; Value b_78933 = c[1]; Value r4_78934 = c[2]; Value f3_78935 = c[3]; Value s2_78936 = c[4]; 
(void)({ const Value t185826 = c2_78911; invoke(t185826, NM(119), SITE(117694), nullptr, uint32_t(0)); });
(void)({ const Value t185827 = c2_78911; ({ const Value t185828[] = {f12860(a2_78932, x_78906, m3_78908, dir_78910), Value(f12861(b_78933, y_78907, m3_78908)), Value((num(r4_78934) * num(m3_78908))), Value(0.0), Value(G.TAU36_2841)}; invoke(t185827, NM(275), SITE(117695), t185828, uint32_t(5)); }); });
if (truthy(f3_78935)) {
{
(void)({ const Value t185829 = f3_78935; set(c2_78911, NM(27), t185829, SITE(117696)); t185829; });
(void)({ const Value t185830 = c2_78911; invoke(t185830, NM(204), SITE(117697), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78936)) {
{
(void)({ const Value t185831 = ink2_78909; set(c2_78911, NM(289), t185831, SITE(117698)); t185831; });
(void)({ const Value t185832 = c2_78911; invoke(t185832, NM(291), SITE(117699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bighorns 91285
Value w12972(const Call& c) { (void)c;     Value K2_79565 = c[0]; Value q2_79566 = c[1]; Value T6_79567 = c[2]; 
(void)({ const Value t187687 = K2_79565; ({ const Value t187688[] = {q2_79566, TX(12563), made(SHAPE(1516), {Value(double(i32((2.0 + (num(({ const Value t187689 = T6_79567; ({ const Value t187690[] = {Value(1.0)}; invoke(t187689, NM(61), SITE(118812), t187690, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(12564), TX(12565)}), listed({TX(12566), TX(12540)})})})}; invoke(t187687, NM(1579), SITE(118813), t187688, uint32_t(3)); }); });
return undefined;
}
// shield 91397
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79666 = c[0]; Value q2_79667 = c[1]; Value T6_79668 = c[2]; 
Value P15_79669 = ({ const Value t187948[] = {K2_79666, q2_79667, T6_79668}; call(G.straight2_2888, undefined, t187948, uint32_t(3)); });
(void)({ const Value t187949[] = {K2_79666, P15_79669, Value(0.0), Value(2.2)}; call(G.post_2894, undefined, t187949, uint32_t(4)); });
Value l_79670 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t187950 = P15_79669; ({ const Value t187951[] = {l_79670, ({ const Value t187952 = T6_79668; ({ const Value t187953[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t187952, NM(204), SITE(118992), t187953, uint32_t(1)); }); })}; invoke(t187950, NM(487), SITE(118993), t187951, uint32_t(2)); }); });
(void)({ const Value t187954 = P15_79669; ({ const Value t187955[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t187956 = K2_79666; ({ const Value t187957[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187956, NM(479), SITE(118994), t187957, uint32_t(2)); }); }), Value(1.0)}; invoke(t187954, NM(210), SITE(118995), t187955, uint32_t(3)); }); });
(void)({ const Value t187958 = P15_79669; ({ const Value t187959[] = {TX(12587), Value(0.0), Value(2.24), Value(0.56), ({ const Value t187960 = K2_79666; ({ const Value t187961[] = {G.BLACK9_2844, Value(0.92)}; invoke(t187960, NM(479), SITE(118996), t187961, uint32_t(2)); }); })}; invoke(t187958, NM(39), SITE(118997), t187959, uint32_t(5)); }); });
return undefined;
}
// reservoir 91810
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79848 = c[0]; Value X_79849 = c[1]; 
return Value(({ double t188511 = (520.0 + (300.0 * num(({ const Value t188509[] = {sd_79848, Value(1426.0), Value((num(X_79849) / 2600.0))}; call(G.noise_269, undefined, t188509, uint32_t(3)); })))); (t188511 + (60.0 * num(({ const Value t188510[] = {sd_79848, Value(1427.0), Value((num(X_79849) / 500.0))}; call(G.noise_269, undefined, t188510, uint32_t(3)); })))); }));
}
// rim 93223
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value X_80194 = c[0]; Value z_80195 = c[1]; Value base11_80196 = c[2]; Value k_80197 = c[3]; Value sd_80198 = c[4]; 
if (less(z_80195, Value(55.0), 0)) {
return base11_80196;
}
Value e_80199 = ({ const Value t188966[] = {sd_80198, X_80194}; call(G.edge5_2980, undefined, t188966, uint32_t(2)); }); Value top3_80200 = (less(z_80195, Value(300.0), 0) ? base11_80196 : Value((num(base11_80196) - 3.0))); double low9_80201 = (G.RIM2_2973 - num(top3_80200));
if (less(z_80195, e_80199, 0)) {
return Value(({ Value t188971 = add(base11_80196, Value(({ double t188968 = (0.4 + (0.012 * (num(z_80195) - 53.0))); (t188968 * num(({ const Value t188967[] = {sd_80198, k_80197, Value((num(X_80194) / 60.0))}; call(G.noise_269, undefined, t188967, uint32_t(3)); }))); }))); (num(t188971) - ({ double t188970 = (num(z_80195) * 0.055); (t188970 * num(({ const Value t188969[] = {Value((num(z_80195) - num(e_80199))), Value((-34.0)), Value(0.0)}; call(G.ease_267, undefined, t188969, uint32_t(3)); }))); })); }));
}
if (less(z_80195, Value(5000.0), 0)) {
{
double at19_80202 = (less(z_80195, Value(100.0), 0) ? 0.0 : (less(z_80195, Value(1000.0), 0) ? 1.0 : 2.0)); double w_80203 = ((num(z_80195) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at19_80202))) + 220.0); double q2_80204 = ({ double t188976 = ({ double t188974 = (Jpow(num(({ const Value t188972[] = {sd_80198, add(Value(1964.0), k_80197), Value((num(X_80194) / w_80203))}; call(G.ridge3_2978, undefined, t188972, uint32_t(3)); })), 1.5) * 0.8); (t188974 + (0.24 * num(({ const Value t188973[] = {sd_80198, add(Value(1970.0), k_80197), Value((num(X_80194) / (w_80203 * 0.3)))}; call(G.ridge3_2978, undefined, t188973, uint32_t(3)); })))); }); (t188976 + (0.05 * num(({ const Value t188975[] = {sd_80198, add(Value(1975.0), k_80197), Value((num(X_80194) / (w_80203 * 0.08)))}; call(G.noise_269, undefined, t188975, uint32_t(3)); })))); }); double u_80205 = (less(z_80195, Value(100.0), 0) ? (-0.4) : (less(z_80195, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_80204)) : (less(z_80195, Value(2000.0), 0) ? (0.1 + (0.95 * q2_80204)) : (0.28 + (0.72 * q2_80204)))));
return Value(((num(({ const Value t188977[] = {Value(u_80205)}; call(G.strat_2977, undefined, t188977, uint32_t(1)); })) - low9_80201) - ((u_80205 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_80195, Value(9000.0), 0)) {
{
double q2_80206 = ({ double t188982 = ({ double t188980 = (Jpow(num(({ const Value t188978[] = {sd_80198, Value(1980.0), Value((num(X_80194) / 3300.0))}; call(G.ridge3_2978, undefined, t188978, uint32_t(3)); })), 1.4) * 0.62); (t188980 + (0.34 * num(({ const Value t188979[] = {sd_80198, Value(1981.0), Value((num(X_80194) / 1250.0))}; call(G.ridge3_2978, undefined, t188979, uint32_t(3)); })))); }); (t188982 + (0.1 * num(({ const Value t188981[] = {sd_80198, Value(1982.0), Value((num(X_80194) / 420.0))}; call(G.ridge3_2978, undefined, t188981, uint32_t(3)); })))); });
return ({ const Value t188983[] = {Value((0.12 + (0.82 * q2_80206)))}; call(G.strat_2977, undefined, t188983, uint32_t(1)); });
}
}
if (less(z_80195, Value(20000.0), 0)) {
{
double q2_80207 = (0.5 + (0.5 * num(({ const Value t188984[] = {sd_80198, Value(1983.0), Value((num(X_80194) / 5200.0))}; call(G.noise_269, undefined, t188984, uint32_t(3)); })))); double g_80208 = ({ double t188987 = (num(({ const Value t188985[] = {sd_80198, Value(1984.0), Value((num(X_80194) / 1700.0))}; call(G.ridge3_2978, undefined, t188985, uint32_t(3)); })) * 0.5); (t188987 + (0.5 * num(({ const Value t188986[] = {sd_80198, Value(1985.0), Value((num(X_80194) / 620.0))}; call(G.ridge3_2978, undefined, t188986, uint32_t(3)); })))); });
return ({ Value t188990 = ({ const Value t188988[] = {Value(((0.74 + (0.42 * q2_80207)) - (0.3 * (1.0 - g_80208))))}; call(G.strat_2977, undefined, t188988, uint32_t(1)); }); add(t188990, ({ const Value t188989[] = {z_80195}; call(G.dip_2979, undefined, t188989, uint32_t(1)); })); });
}
}
return Value(({ double t188994 = ({ double t188992 = (G.RIM2_2973 + 262.0); (t188992 + (40.0 * num(({ const Value t188991[] = {sd_80198, Value(1986.0), Value((num(X_80194) / 16000.0))}; call(G.noise_269, undefined, t188991, uint32_t(3)); })))); }); (t188994 + (12.0 * num(({ const Value t188993[] = {sd_80198, Value(1987.0), Value((num(X_80194) / 3000.0))}; call(G.noise_269, undefined, t188993, uint32_t(3)); })))); }));
}
// species 93564
Value w13140(const Call& c) { (void)c;     Value r4_80240 = c[0]; 
return (less(r4_80240, Value(0.55), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80240, Value(0.8), 0) ? listed({TX(12811), Value(7.0), Value(12.0)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// species 93689
Value w13142(const Call& c) { (void)c;     Value r4_80244 = c[0]; 
return (less(r4_80244, Value(0.5), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80244, Value(0.72), 0) ? listed({TX(12835), Value(2.0), Value(4.6)}) : (less(r4_80244, Value(0.86), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : listed({TX(504), Value(0.7), Value(2.8)}))));
}
// function 94135
Value w13199(const Call& c) { (void)c;     Value v_80588 = c[0]; 
return Value((num(v_80588) * 0.93));
}
// function 94146
Value w13201(const Call& c) { (void)c;     Value __80596 = c[0]; Value e_80597 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_80597) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_80597) * 0.62)))})});
}
// y 94274
double f13212(double a2_80679) { 
return ((22.0 + (13.0 * std::sin((a2_80679 * 0.09)))) + (6.0 * std::sin((a2_80679 * 0.21))));
}
// function 94606
Value w13240(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80845 = c.fn->held_()[0]; const Value T6_80847 = c.fn->held_()[1]; const Value i_80846 = c.fn->held_()[2];   
Value P15_80848 = ({ const Value t190607[] = {K2_80845, T6_80847}; call(G.kit3_3002, undefined, t190607, uint32_t(2)); }); Value log_80849 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t190608 = P15_80848; ({ const Value t190609[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_80849, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t190608, NM(282), SITE(120580), t190609, uint32_t(9)); }); });
(void)({ const Value t190610 = P15_80848; ({ const Value t190611[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_80849, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t190610, NM(494), SITE(120581), t190611, uint32_t(8)); }); });
(void)({ const Value t190612 = P15_80848; ({ const Value t190613[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t190614 = K2_80845; ({ const Value t190615[] = {({ const Value t190616 = K2_80845; ({ const Value t190617[] = {({ const Value t190618 = get(K2_80845, NM(207), SITE(120582)); ({ const Value t190619[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t190618, NM(193), SITE(120583), t190619, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t190620 = get(K2_80845, NM(207), SITE(120584)); ({ const Value t190621[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t190620, NM(220), SITE(120585), t190621, uint32_t(4)); }); }))))}; invoke(t190616, NM(480), SITE(120586), t190617, uint32_t(3)); }); })}; invoke(t190614, NM(479), SITE(120587), t190615, uint32_t(1)); }); })}; invoke(t190612, NM(487), SITE(120588), t190613, uint32_t(2)); }); });
(void)({ const Value t190622 = P15_80848; ({ const Value t190623[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_80849, Value(1.4)}; invoke(t190622, NM(210), SITE(120589), t190623, uint32_t(3)); }); });
(void)({ const Value t190624 = P15_80848; ({ const Value t190625[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t190624, NM(488), SITE(120590), t190625, uint32_t(5)); }); });
(void)({ const Value t190626 = P15_80848; ({ const Value t190627[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_80846, NM(516), SITE(120591))}; invoke(t190626, NM(495), SITE(120592), t190627, uint32_t(9)); }); });
(void)({ const Value t190628 = P15_80848; ({ const Value t190629[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t190628, NM(499), SITE(120593), t190629, uint32_t(7)); }); });
(void)({ const Value t190630 = P15_80848; ({ const Value t190631[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t190630, NM(210), SITE(120594), t190631, uint32_t(3)); }); });
for (Walk t190632(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t190632.next();) { const Value t190633 = listOf(t190632.now()); Value a2_80850 = element(t190633, 0.0); Value h4_80851 = element(t190633, 1.0);
(void)({ const Value t190634 = P15_80848; ({ const Value t190635[] = {a2_80850, Value((-1.0)), h4_80851, TX(499), Value(double(i32(num(a2_80850)) & i32(7.0)))}; invoke(t190634, NM(500), SITE(120595), t190635, uint32_t(5)); }); });
}
return undefined;
}
// bale 95096
Value f13285(double a2_81155, double b_81156, double w_81157, double H7_81158, Value P15_81152) { 
(void)({ const Value t191491 = P15_81152; ({ const Value t191492[] = {Value(a2_81155), Value(b_81156), Value(w_81157), Value(H7_81158), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t191491, NM(488), SITE(121081), t191492, uint32_t(5)); }); });
Value l_81159 = Value(array());
{ double y_81160 = (b_81156 + 1.2);
for (; (y_81160 < (b_81156 + H7_81158)); (void)(y_81160 = (y_81160 + 1.2))) {
(void)({ const Value t191494 = l_81159; ({ const Value t191495[] = {listed({listed({Value(a2_81155), Value(y_81160)}), listed({Value((a2_81155 + w_81157)), Value(y_81160)})})}; invoke(t191494, NM(2), SITE(121082), t191495, uint32_t(1)); }); });
} }
{ double x_81161 = (a2_81155 + 2.4);
for (; (x_81161 < (a2_81155 + w_81157)); (void)(x_81161 = (x_81161 + 2.4))) {
(void)({ const Value t191497 = l_81159; ({ const Value t191498[] = {listed({listed({Value(x_81161), Value(b_81156)}), listed({Value(x_81161), Value((b_81156 + H7_81158))})})}; invoke(t191497, NM(2), SITE(121083), t191498, uint32_t(1)); }); });
} }
(void)({ const Value t191499 = P15_81152; ({ const Value t191500[] = {l_81159, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t191499, NM(210), SITE(121084), t191500, uint32_t(3)); }); });
return undefined;
}
// feedlot 95113
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81165 = c[0]; Value i_81166 = c[1]; Value T6_81167 = c[2]; 
Value P15_81168 = ({ const Value t191503[] = {K2_81165, T6_81167}; call(G.kit3_3002, undefined, t191503, uint32_t(2)); });
(void)({ const Value t191504 = P15_81168; ({ const Value t191505[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t191506 = K2_81165; ({ const Value t191507[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t191506, NM(512), SITE(121088), t191507, uint32_t(2)); }); }), Value(false)}; invoke(t191504, NM(487), SITE(121089), t191505, uint32_t(3)); }); });
(void)({ const Value t191508 = P15_81168; ({ const Value t191509[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t191508, NM(488), SITE(121090), t191509, uint32_t(5)); }); });
(void)({ const Value t191510 = P15_81168; ({ const Value t191511[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t191510, NM(488), SITE(121091), t191511, uint32_t(5)); }); });
{ double e_81170 = 0.0;
for (; (e_81170 < 3.0); (e_81170 = (e_81170 + 1.0))) {
{
(void)({ const Value t191513 = P15_81168; ({ const Value t191514[] = {Value((20.0 + (e_81170 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t191513, NM(496), SITE(121092), t191514, uint32_t(5)); }); });
(void)({ const Value t191515 = P15_81168; ({ const Value t191516[] = {listed({listed({Value((20.0 + (e_81170 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_81170 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_81170 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t191515, NM(487), SITE(121093), t191516, uint32_t(2)); }); });
}
} }
(void)({ const Value t191517 = P15_81168; ({ const Value t191518[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t191517, NM(210), SITE(121094), t191518, uint32_t(3)); }); });
(void)({ const Value t191519 = K2_81165; ({ const Value t191520[] = {({ Obj* t191521 = object(4); copyInto(t191521, i_81166); t191521->put(NM(103), Value((num(get(i_81166, NM(103), SITE(121095))) - 22.0))); t191521->put(NM(532), get(i_81166, NM(516), SITE(121096))); t191521->put(NM(61), get(T6_81167, NM(61), SITE(121097))); Value{t191521}; }), TX(11680), made(SHAPE(1516), {Value(16.0), Value(30.0), listed({listed({TX(1437)}), listed({TX(12871)}), listed({TX(1411), TX(12540)}), listed({TX(12872)})})})}; invoke(t191519, NM(1579), SITE(121098), t191520, uint32_t(3)); }); });
Value l_81169 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_81171 = (-56.0);
for (; (a2_81171 <= 18.0); (void)(a2_81171 = (a2_81171 + 5.0))) {
(void)({ const Value t191523 = l_81169; ({ const Value t191524[] = {listed({listed({Value(a2_81171), Value(0.0)}), listed({Value(a2_81171), Value(1.7)})})}; invoke(t191523, NM(2), SITE(121099), t191524, uint32_t(1)); }); });
} }
(void)({ const Value t191525 = P15_81168; ({ const Value t191526[] = {l_81169, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t191525, NM(210), SITE(121100), t191526, uint32_t(3)); }); });
(void)({ const Value t191527 = P15_81168; ({ const Value t191528[] = {({ const Value t191529 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t191530[] = {Value(function(w13289, "", 1, {}, 2))}; invoke(t191529, NM(16), SITE(121101), t191530, uint32_t(1)); }); }), get(P15_81168, NM(190), SITE(121102)), Value(1.2)}; invoke(t191527, NM(210), SITE(121103), t191528, uint32_t(3)); }); });
for (Walk t191531(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t191531.next();) { Value a2_81173 = t191531.now();
{
(void)({ const Value t191532 = P15_81168; ({ const Value t191533[] = {a2_81173, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t191532, NM(133), SITE(121104), t191533, uint32_t(4)); }); });
(void)({ const Value t191534 = P15_81168; ({ const Value t191535[] = {a2_81173, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t191534, NM(498), SITE(121105), t191535, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t191536[] = {K2_81165}; call(G.day6_3003, undefined, t191536, uint32_t(1)); }))) {
{ double e_81174 = 0.0;
for (; (e_81174 < 5.0); (e_81174 = (e_81174 + 1.0))) {
(void)({ Value t191548 = get(K2_81165, NM(186), SITE(121106)); Value t191549 = ({ const Value t191538 = P15_81168; ({ const Value t191539[] = {Value(({ double t191541 = ((-44.0) + (e_81174 * 16.0)); (t191541 + (4.0 * std::sin(({ double t191540 = (num(get(K2_81165, NM(507), SITE(121107))) * 0.1); (t191540 + e_81174); })))); }))}; invoke(t191538, NM(481), SITE(121108), t191539, uint32_t(1)); }); }); Value t191550 = ({ const Value t191542 = P15_81168; ({ const Value t191543[] = {Value((2.0 + double(i32(e_81174) & i32(1.0))))}; invoke(t191542, NM(485), SITE(121109), t191543, uint32_t(1)); }); }); double t191551 = (6.0 * num(get(P15_81168, NM(302), SITE(121110)))); Value t191552 = ({ const Value t191544 = K2_81165; ({ const Value t191545[] = {get(get(K2_81165, NM(207), SITE(121111)), NM(506), SITE(121112)), ({ const Value t191546 = get(K2_81165, NM(207), SITE(121113)); ({ const Value t191547[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t191546, NM(193), SITE(121114), t191547, uint32_t(1)); }); }), Value(0.5)}; invoke(t191544, NM(480), SITE(121115), t191545, uint32_t(3)); }); }); f417(t191548, t191549, t191550, t191551, t191552, Value(0.1), Value(e_81174)); });
} }
}
return undefined;
}
// fire 95332
Value w13322(const Call& c) { (void)c;     Value K2_81341 = c[0]; Value P15_81342 = c[1]; Value a2_81343 = c[2]; Value b_81344 = c[3]; Value t191905 = c[4]; if (t191905.undef()) t191905 = Value(1.0); Value k_81345 = t191905; 
(void)({ const Value t191906 = P15_81342; ({ const Value t191907[] = {listed({listed({listed({Value((num(a2_81343) - (0.5 * num(k_81345)))), b_81344}), listed({add(a2_81343, Value((0.5 * num(k_81345)))), add(b_81344, Value((0.2 * num(k_81345))))})}), listed({listed({add(a2_81343, Value((0.5 * num(k_81345)))), b_81344}), listed({Value((num(a2_81343) - (0.5 * num(k_81345)))), add(b_81344, Value((0.2 * num(k_81345))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t191906, NM(210), SITE(121374), t191907, uint32_t(3)); }); });
if (less(get(get(K2_81341, NM(504), SITE(121375)), NM(542), SITE(121376)), Value(0.4), 1)) {
return undefined;
}
double f3_81346 = (num(get(K2_81341, NM(507), SITE(121377))) * 7.0);
(void)({ const Value t191908 = P15_81342; ({ const Value t191909[] = {a2_81343, add(b_81344, Value(0.5)), Value((4.5 * num(k_81345))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K2_81341, NM(207), SITE(121378)), NM(65), SITE(121379)))))) * (1.0 + (0.1 * std::sin(f3_81346)))))}; invoke(t191908, NM(498), SITE(121380), t191909, uint32_t(5)); }); });
(void)({ const Value t191910 = P15_81342; ({ const Value t191911[] = {listed({listed({Value((num(a2_81343) - (0.36 * num(k_81345)))), add(b_81344, Value(0.1))}), listed({Value((num(a2_81343) - (0.18 * num(k_81345)))), add(b_81344, Value(((0.7 + (0.1 * std::sin(f3_81346))) * num(k_81345))))}), listed({a2_81343, add(b_81344, Value(((0.45 + (0.1 * std::sin((f3_81346 * 1.3)))) * num(k_81345))))}), listed({add(a2_81343, Value((0.12 * num(k_81345)))), add(b_81344, Value(((0.95 + (0.14 * std::sin((f3_81346 * 0.8)))) * num(k_81345))))}), listed({add(a2_81343, Value((0.36 * num(k_81345)))), add(b_81344, Value(0.1))})}), ({ const Value t191912 = K2_81341; ({ const Value t191913[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t191912, NM(479), SITE(121381), t191913, uint32_t(2)); }); }), Value(false)}; invoke(t191910, NM(487), SITE(121382), t191911, uint32_t(3)); }); });
(void)({ const Value t191914 = P15_81342; ({ const Value t191915[] = {a2_81343, add(b_81344, Value((1.1 * num(k_81345)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t191914, NM(499), SITE(121383), t191915, uint32_t(7)); }); });
return undefined;
}
// function 95548
Value w13347(const Call& c) { (void)c;   const Value K2_81463 = c.fn->held_()[0]; const Value q2_81464 = c.fn->held_()[1];  Value X_81470 = c[0]; 
return ({ const Value t192233 = get(K2_81463, NM(104), SITE(121597)); ({ const Value t192234[] = {X_81470, get(q2_81464, NM(522), SITE(121598))}; invoke(t192233, NM(81), SITE(121599), t192234, uint32_t(2)); }); });
}
// canyonwalk 95550
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81471 = c[0]; Value q2_81472 = c[1]; Value T6_81473 = c[2]; 
(void)({ const Value t192235[] = {K2_81471, q2_81472, Value(2.0), Value(7.0), made(SHAPE(1971), {TX(510), Value(2.0), TX(12602)})}; call(G.walkers_3042, undefined, t192235, uint32_t(5)); });
return undefined;
}
// floor5 98068
Value w13603(const Call& c) { (void)c;     Value K2_82829 = c[0]; Value X_82830 = c[1]; Value z_82831 = c[2]; 
return ({ Value t195290 = ({ const Value t195284 = K2_82829; ({ const Value t195285[] = {(less(z_82831, Value(52.0), 0) ? ({ const Value t195286 = get(K2_82829, NM(515), SITE(123337)); ({ const Value t195287[] = {X_82830}; invoke(t195286, NM(42), SITE(123338), t195287, uint32_t(1)); }); }) : ({ const Value t195288 = get(K2_82829, NM(104), SITE(123339)); ({ const Value t195289[] = {X_82830, z_82831}; invoke(t195288, NM(81), SITE(123340), t195289, uint32_t(2)); }); })), z_82831}; invoke(t195284, NM(524), SITE(123341), t195285, uint32_t(2)); }); }); add(t195290, Value((less(z_82831, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// donkeycart 98608
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83183 = c[0]; Value q2_83184 = c[1]; Value T6_83185 = c[2]; 
double v_83186 = 1.5; double far8_83187 = 110.0; double u_83188 = Jmod(num(({ double t195944 = ((num(get(K2_83183, NM(507), SITE(123722))) * v_83186) / far8_83187); add(Value(t195944), ({ const Value t195942 = T6_83185; ({ const Value t195943[] = {Value(1.0)}; invoke(t195942, NM(61), SITE(123723), t195943, uint32_t(1)); }); })); })), 2.0); double dir_83189 = ((u_83188 < 1.0) ? 1.0 : (-1.0)); double a2_83190 = (((u_83188 < 1.0) ? u_83188 : (2.0 - u_83188)) * far8_83187); double X_83191 = (num(add(get(q2_83184, NM(103), SITE(123724)), Value(a2_83190))) - (far8_83187 / 2.0)); Value P15_83192 = ({ const Value t195945[] = {K2_83183, Value(X_83191), get(q2_83184, NM(522), SITE(123725)), get(T6_83185, NM(190), SITE(123726)), Value(dir_83189)}; call(G.spot_3115, undefined, t195945, uint32_t(5)); }); Value wood5_83193 = ({ const Value t195946 = T6_83185; ({ const Value t195947[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t195946, NM(204), SITE(123727), t195947, uint32_t(1)); }); });
(void)({ const Value t195948 = T6_83185; ({ const Value t195949[] = {({ const Value t195950 = P15_83192; ({ const Value t195951[] = {Value(0.0)}; invoke(t195950, NM(481), SITE(123728), t195951, uint32_t(1)); }); }), ({ const Value t195952 = P15_83192; ({ const Value t195953[] = {Value(0.0)}; invoke(t195952, NM(485), SITE(123729), t195953, uint32_t(1)); }); }), Value(1.6)}; invoke(t195948, NM(239), SITE(123730), t195949, uint32_t(3)); }); });
(void)({ const Value t195954 = K2_83183; ({ const Value t195955[] = {TX(13054), Value((X_83191 + (dir_83189 * 2.7))), add(get(q2_83184, NM(522), SITE(123731)), Value(0.5)), made(SHAPE(2046), {Value(dir_83189), Value((a2_83190 + 0.6)), Value((num(get(K2_83183, NM(507), SITE(123732))) * 2.0))})}; invoke(t195954, NM(1161), SITE(123733), t195955, uint32_t(4)); }); });
(void)({ const Value t195956 = P15_83192; ({ const Value t195957[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_83193, Value(Jmax(1.4, (0.08 * num(get(P15_83192, NM(302), SITE(123734))))))}; invoke(t195956, NM(210), SITE(123735), t195957, uint32_t(3)); }); });
(void)({ const Value t195958 = P15_83192; ({ const Value t195959[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_83193}; invoke(t195958, NM(487), SITE(123736), t195959, uint32_t(2)); }); });
(void)({ const Value t195960 = P15_83192; ({ const Value t195961[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t195962 = K2_83183; ({ const Value t195963[] = {G.BLACK10_3111, Value(0.25)}; invoke(t195962, NM(479), SITE(123737), t195963, uint32_t(2)); }); }), Value(0.7)}; invoke(t195960, NM(210), SITE(123738), t195961, uint32_t(3)); }); });
if (less(({ const Value t195964 = T6_83185; ({ const Value t195965[] = {Value(2.0)}; invoke(t195964, NM(61), SITE(123739), t195965, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_83195 = 0.0;
for (; (e_83195 < 3.0); (e_83195 = (e_83195 + 1.0))) {
(void)({ const Value t195967 = P15_83192; ({ const Value t195968[] = {listed({listed({Value(((-1.4) + (e_83195 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_83195 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_83195 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_83195 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_83195 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_83195 * 0.5))), Value(1.12)})}), ({ const Value t195969 = T6_83185; ({ const Value t195970[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195969, NM(204), SITE(123740), t195970, uint32_t(1)); }); })}; invoke(t195967, NM(487), SITE(123741), t195968, uint32_t(2)); }); });
} }
} else {
{ double e_83196 = 0.0;
for (; (e_83196 < 5.0); (e_83196 = (e_83196 + 1.0))) {
(void)({ const Value t195972 = P15_83192; ({ const Value t195973[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_83196 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_83196 * 0.08)))})})}), ({ const Value t195974 = T6_83185; ({ const Value t195975[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195974, NM(204), SITE(123742), t195975, uint32_t(1)); }); }), Value(1.6)}; invoke(t195972, NM(210), SITE(123743), t195973, uint32_t(3)); }); });
} }
}
Value S44_83194 = ({ const Value t195976[] = {K2_83183, Value((X_83191 + (dir_83189 * 0.7))), get(q2_83184, NM(522), SITE(123744)), get(T6_83185, NM(190), SITE(123745)), Value(dir_83189), ({ const Value t195977 = P15_83192; ({ const Value t195978[] = {Value(0.72)}; invoke(t195977, NM(485), SITE(123746), t195978, uint32_t(1)); }); })}; call(G.spot_3115, undefined, t195976, uint32_t(6)); });
(void)({ const Value t195979 = K2_83183; ({ const Value t195980[] = {get(K2_83183, NM(186), SITE(123747)), ({ const Value t195981 = S44_83194; ({ const Value t195982[] = {Value(0.0)}; invoke(t195981, NM(481), SITE(123748), t195982, uint32_t(1)); }); }), ({ const Value t195983 = S44_83194; ({ const Value t195984[] = {Value(0.0)}; invoke(t195983, NM(485), SITE(123749), t195984, uint32_t(1)); }); }), get(S44_83194, NM(302), SITE(123750)), ({ Obj* t195985 = object(5); copyInto(t195985, ({ const Value t195986 = K2_83183; ({ const Value t195987[] = {get(q2_83184, NM(532), SITE(123751))}; invoke(t195986, NM(578), SITE(123752), t195987, uint32_t(1)); }); })); t195985->put(NM(370), Value(dir_83189)); t195985->put(NM(49), get(T6_83185, NM(190), SITE(123753))); t195985->put(NM(507), get(K2_83183, NM(507), SITE(123754))); t195985->put(NM(361), TX(1324)); Value{t195985}; })}; invoke(t195979, NM(1614), SITE(123755), t195980, uint32_t(5)); }); });
(void)({ const Value t195988 = P15_83192; ({ const Value t195989[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t195990 = T6_83185; ({ const Value t195991[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t195990, NM(204), SITE(123756), t195991, uint32_t(1)); }); }), Value(true)}; invoke(t195988, NM(349), SITE(123757), t195989, uint32_t(5)); }); });
(void)({ const Value t195992 = P15_83192; ({ const Value t195993[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t195994 = T6_83185; ({ const Value t195995[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t195994, NM(204), SITE(123758), t195995, uint32_t(1)); }); })}; invoke(t195992, NM(349), SITE(123759), t195993, uint32_t(4)); }); });
(void)({ const Value t195996 = K2_83183; ({ const Value t195997[] = {TX(13054), Value((X_83191 + (dir_83189 * 2.6))), Value((num(get(q2_83184, NM(522), SITE(123760))) - 0.5)), made(SHAPE(2047), {Value(dir_83189), Value(a2_83190), Value((num(get(K2_83183, NM(507), SITE(123761))) * 2.2)), made(SHAPE(1373), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t195996, NM(1161), SITE(123762), t195997, uint32_t(4)); }); });
if (less(({ const Value t195998 = T6_83185; ({ const Value t195999[] = {Value(3.0)}; invoke(t195998, NM(61), SITE(123763), t195999, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196000 = K2_83183; ({ const Value t196001[] = {TX(970), Value((X_83191 - (dir_83189 * 3.0))), get(q2_83184, NM(522), SITE(123764)), made(SHAPE(482), {Value(dir_83189), Value((a2_83190 / 0.3)), TX(13055), Value((num(get(K2_83183, NM(507), SITE(123765))) * 5.0))})}; invoke(t196000, NM(1161), SITE(123766), t196001, uint32_t(4)); }); });
}
return undefined;
}
// wide2 98947
Value w13722(const Call& c) { (void)c;     Value K2_83391 = c[0]; Value i_83392 = c[1]; Value a2_83393 = c[2]; Value b_83394 = c[3]; 
return Value((({ Value t196651 = ({ const Value t196649 = K2_83391; ({ const Value t196650[] = {add(get(i_83392, NM(103), SITE(124170)), b_83394), get(i_83392, NM(522), SITE(124171))}; invoke(t196649, NM(523), SITE(124172), t196650, uint32_t(2)); }); }); less(t196651, Value((num(get(get(K2_83391, NM(488), SITE(124173)), NM(7), SITE(124174))) - 40.0)), 1); }) && ({ Value t196654 = ({ const Value t196652 = K2_83391; ({ const Value t196653[] = {add(get(i_83392, NM(103), SITE(124175)), a2_83393), get(i_83392, NM(522), SITE(124176))}; invoke(t196652, NM(523), SITE(124177), t196653, uint32_t(2)); }); }); less(t196654, add(get(K2_83391, NM(526), SITE(124178)), Value(40.0)), 0); })));
}
// function 99538
Value w13786(const Call& c) { (void)c;     Value a2_83784 = c[0]; 
return listed({listed({a2_83784, Value(0.0)}), listed({a2_83784, Value(4.4)})});
}
// function 100219
Value w13831(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value n3_84024 = c.fn->held_()[1]; const Value X_84025 = c.fn->held_()[2]; const Value z_84026 = c.fn->held_()[3]; const Value o_84027 = c.fn->held_()[4];   
return ({ const Value t198659 = K2_84002; ({ const Value t198660[] = {n3_84024, X_84025, z_84026, o_84027}; invoke(t198659, NM(1161), SITE(125550), t198660, uint32_t(4)); }); });
}
// function 101008
Value w13940(const Call& c) { (void)c;   const Value f3_84385 = c.fn->held_()[0];  Value __84386 = c[0]; Value i_84387 = c[1]; 
return ({ const Value t199664[] = {add(i_84387, Value(1.0))}; call(f3_84385, undefined, t199664, uint32_t(1)); });
}
// drybush 101264
Value w13990(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200023[] = {Value(4.0), Value(function(w13991, "", 1, {}, 2))}; call(G.set7_3205, undefined, t200023, uint32_t(2)); });
}
// hat2 101931
Value w14000(const Call& c) { (void)c;     Value K2_84659 = c[0]; Value x_84660 = c[1]; Value y_84661 = c[2]; Value m3_84662 = c[3]; Value up6_84663 = c[4]; Value w_84664 = c[5]; Value z_84665 = c[6]; 
const Value t200088 = K2_84659; needObject(t200088); Value c2_84666 = get(t200088, NM(186), SITE(126280));
(void)({ const Value t200089 = c2_84666; invoke(t200089, NM(119), SITE(126281), nullptr, uint32_t(0)); });
(void)({ const Value t200090 = c2_84666; ({ const Value t200091[] = {Value((num(x_84660) - (num(w_84664) * num(m3_84662)))), Value((num(y_84661) - ((num(up6_84663) - 0.1) * num(m3_84662))))}; invoke(t200090, NM(326), SITE(126282), t200091, uint32_t(2)); }); });
(void)({ const Value t200092 = c2_84666; ({ const Value t200093[] = {add(x_84660, Value((0.02 * num(m3_84662)))), Value((num(y_84661) - (num(add(up6_84663, Value(0.13))) * num(m3_84662))))}; invoke(t200092, NM(276), SITE(126283), t200093, uint32_t(2)); }); });
(void)({ const Value t200094 = c2_84666; ({ const Value t200095[] = {add(x_84660, Value((num(add(w_84664, Value(0.03))) * num(m3_84662)))), Value((num(y_84661) - ((num(up6_84663) - 0.1) * num(m3_84662))))}; invoke(t200094, NM(276), SITE(126284), t200095, uint32_t(2)); }); });
(void)({ const Value t200096 = c2_84666; ({ const Value t200097[] = {x_84660, Value((num(y_84661) - ((num(up6_84663) - 0.15) * num(m3_84662)))), Value((num(x_84660) - (num(w_84664) * num(m3_84662)))), Value((num(y_84661) - ((num(up6_84663) - 0.1) * num(m3_84662))))}; invoke(t200096, NM(327), SITE(126285), t200097, uint32_t(4)); }); });
(void)({ const Value t200106 = ({ const Value t200098 = K2_84659; ({ const Value t200099[] = {({ const Value t200100 = K2_84659; ({ const Value t200101[] = {({ const Value t200102 = K2_84659; ({ const Value t200103[] = {z_84665, ({ const Value t200104 = get(K2_84659, NM(207), SITE(126286)); ({ const Value t200105[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t200104, NM(193), SITE(126287), t200105, uint32_t(1)); }); })}; invoke(t200102, NM(372), SITE(126288), t200103, uint32_t(2)); }); }), get(get(K2_84659, NM(207), SITE(126289)), NM(104), SITE(126290)), Value((0.3 * num(get(get(K2_84659, NM(207), SITE(126291)), NM(65), SITE(126292)))))}; invoke(t200100, NM(480), SITE(126293), t200101, uint32_t(3)); }); })}; invoke(t200098, NM(479), SITE(126294), t200099, uint32_t(1)); }); }); set(c2_84666, NM(27), t200106, SITE(126295)); t200106; });
(void)({ const Value t200107 = c2_84666; invoke(t200107, NM(204), SITE(126296), nullptr, uint32_t(0)); });
(void)({ const Value t200110 = ({ const Value t200108 = K2_84659; ({ const Value t200109[] = {get(K2_84659, NM(49), SITE(126297)), Value(0.6)}; invoke(t200108, NM(479), SITE(126298), t200109, uint32_t(2)); }); }); set(c2_84666, NM(289), t200110, SITE(126299)); t200110; });
(void)({ const double t200111 = 0.7; set(c2_84666, NM(290), Value(t200111), SITE(126300)); t200111; });
(void)({ const Value t200112 = c2_84666; invoke(t200112, NM(291), SITE(126301), nullptr, uint32_t(0)); });
return undefined;
}
// stilts 102146
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84839 = c[0]; Value i_84840 = c[1]; Value T6_84841 = c[2]; 
const Value t200504 = T6_84841; needObject(t200504); Value r4_84842 = get(t200504, NM(61), SITE(126546)); Value P15_84843 = ({ const Value t200505[] = {K2_84839, get(T6_84841, NM(481), SITE(126547)), add(get(T6_84841, NM(8), SITE(126548)), Value(1.0)), get(T6_84841, NM(302), SITE(126549)), get(T6_84841, NM(49), SITE(126550))}; call(G.pen5_3198, undefined, t200505, uint32_t(5)); }); double n3_84844 = (2.0 + double(i32((num(({ const Value t200506[] = {Value(1.0)}; call(r4_84842, undefined, t200506, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t200507 = 0.9; set(get(K2_84839, NM(186), SITE(126551)), NM(290), Value(t200507), SITE(126552)); t200507; });
double a2_84845 = ((-n3_84844) * 6.0);
(void)({ const Value t200508[] = {K2_84839, P15_84843, Value((a2_84845 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t200509[] = {Value(3.0)}; call(r4_84842, undefined, t200509, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_84840, NM(516), SITE(126553)))) & i32(3.0)))), ({ const Value t200510 = T6_84841; ({ const Value t200511[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t200510, NM(484), SITE(126554), t200511, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200508, uint32_t(6)); });
{ double j_84848 = 0.0;
for (; (j_84848 < n3_84844); (j_84848 = (j_84848 + 1.0))) {
{
double w_84849 = (6.0 + (2.4 * num(({ const Value t200513[] = {Value((10.0 + j_84848))}; call(r4_84842, undefined, t200513, uint32_t(1)); }))));
(void)({ double t200515 = a2_84845; double t200516 = (1.8 + (0.7 * num(({ const Value t200514[] = {Value((14.0 + j_84848))}; call(r4_84842, undefined, t200514, uint32_t(1)); })))); double t200517 = (30.0 + (j_84848 * 20.0)); f3158(K2_84839, P15_84843, t200515, w_84849, t200516, r4_84842, t200517, get(T6_84841, NM(484), SITE(126555)), undefined); });
if ((j_84848 == 1.0)) {
(void)({ const Value t200518[] = {K2_84839, P15_84843, Value(((a2_84845 + w_84849) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t200519[] = {Value(4.0)}; call(r4_84842, undefined, t200519, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_84840, NM(516), SITE(126556)))) & i32(1.0)))), ({ const Value t200520 = T6_84841; ({ const Value t200521[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t200520, NM(484), SITE(126557), t200521, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200518, uint32_t(6)); });
}
(void)(a2_84845 = ({ double t200523 = a2_84845; (t200523 + ((w_84849 + 3.0) + (3.0 * num(({ const Value t200522[] = {Value((18.0 + j_84848))}; call(r4_84842, undefined, t200522, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_84841, NM(302), SITE(126558)), Value(2.4), 1)) {
{
{ double e_84850 = 0.0;
for (; (e_84850 < 3.0); (e_84850 = (e_84850 + 1.0))) {
(void)({ const Value t200525 = P15_84843; ({ const Value t200526[] = {listed({listed({Value(((((-n3_84844) * 6.0) + 1.0) + (e_84850 * 0.9))), Value(0.0)}), listed({Value(((((-n3_84844) * 6.0) + 0.5) + (e_84850 * 0.9))), Value(0.5), Value(((((-n3_84844) * 6.0) + 1.1) + (e_84850 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84844) * 6.0) + 1.5) + (e_84850 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84844) * 6.0) + 2.0) + (e_84850 * 0.9))), Value(0.5), Value(((((-n3_84844) * 6.0) + 1.5) + (e_84850 * 0.9))), Value(0.0)})}), ({ const Value t200527 = T6_84841; ({ const Value t200528[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t200527, NM(484), SITE(126559), t200528, uint32_t(1)); }); })}; invoke(t200525, NM(722), SITE(126560), t200526, uint32_t(2)); }); });
} }
(void)({ const Value t200529[] = {K2_84839, P15_84843, Value(a2_84845), Value((a2_84845 + 5.0)), Value(1.9), get(i_84840, NM(516), SITE(126561)), get(T6_84841, NM(484), SITE(126562))}; call(G.washing_3253, undefined, t200529, uint32_t(7)); });
if (less(get(get(K2_84839, NM(504), SITE(126563)), NM(542), SITE(126564)), Value(0.4), 0)) {
(void)({ const Value t200530[] = {K2_84839, Value(((num(get(i_84840, NM(103), SITE(126565))) - (n3_84844 * 6.0)) - 1.5)), Value((num(get(i_84840, NM(522), SITE(126566))) - 1.0)), Value(Jmod(num(get(i_84840, NM(516), SITE(126567))), 91.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}; call(G.farmer_3251, undefined, t200530, uint32_t(5)); });
}
}
}
if (less(get(get(K2_84839, NM(207), SITE(126568)), NM(65), SITE(126569)), Value(0.01), 1)) {
(void)({ const Value t200531[] = {K2_84839, P15_84843, listed({listed({Value((((-n3_84844) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_84845 - 6.0)), Value(2.6)})}), G.KEROSENE_3243, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t200531, uint32_t(6)); });
}
const Value t200532 = K2_84839; needObject(t200532); Value c2_84846 = get(t200532, NM(186), SITE(126570)); Value time_84847 = get(t200532, NM(507), SITE(126571));
if (less(({ const Value t200533[] = {Value(6.0)}; call(r4_84842, undefined, t200533, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84851 = 0.0;
for (; (e_84851 < 5.0); (e_84851 = (e_84851 + 1.0))) {
{
Value u_84852 = f379(time_84847, 0.07, e_84851, Value(5.0), undefined);
(void)({ const Value t200539 = ({ const Value t200535 = K2_84839; ({ const Value t200536[] = {({ const Value t200537 = K2_84839; ({ const Value t200538[] = {get(get(K2_84839, NM(207), SITE(126572)), NM(506), SITE(126573)), get(get(K2_84839, NM(207), SITE(126574)), NM(49), SITE(126575)), Value(0.3)}; invoke(t200537, NM(480), SITE(126576), t200538, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_84852))))}; invoke(t200535, NM(479), SITE(126577), t200536, uint32_t(2)); }); }); set(c2_84846, NM(27), t200539, SITE(126578)); t200539; });
(void)({ const Value t200540 = c2_84846; invoke(t200540, NM(119), SITE(126579), nullptr, uint32_t(0)); });
(void)({ const Value t200541 = c2_84846; ({ const Value t200542[] = {({ const Value t200543 = P15_84843; ({ const Value t200544[] = {Value(((((-n3_84844) * 6.0) + 5.0) + (num(u_84852) * 5.0)))}; invoke(t200543, NM(481), SITE(126580), t200544, uint32_t(1)); }); }), ({ const Value t200545 = P15_84843; ({ const Value t200546[] = {Value((5.6 + (num(u_84852) * 7.0)))}; invoke(t200545, NM(485), SITE(126581), t200546, uint32_t(1)); }); }), Value(({ double t200547 = (0.4 + (num(u_84852) * 1.7)); (t200547 * num(get(T6_84841, NM(302), SITE(126582)))); })), Value(0.0), Value(G.TAU41_3187)}; invoke(t200541, NM(275), SITE(126583), t200542, uint32_t(5)); }); });
(void)({ const Value t200548 = c2_84846; invoke(t200548, NM(204), SITE(126584), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// monks 102907
Value w14076(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85392 = c[0]; Value q2_85393 = c[1]; Value T6_85394 = c[2]; 
Value of4_85395 = ({ const Value t202288[] = {get(K2_85392, NM(515), SITE(127721)), get(q2_85393, NM(103), SITE(127722))}; call(G.peopleAt_1189, undefined, t202288, uint32_t(2)); }); bool viet_85396 = (equal(of4_85395, TX(1277)) && !equal(get(({ const Value t202289 = get(K2_85392, NM(515), SITE(127723)); ({ const Value t202290[] = {get(q2_85393, NM(103), SITE(127724))}; invoke(t202289, NM(455), SITE(127725), t202290, uint32_t(1)); }); }), NM(199), SITE(127726)), TX(2103))); Value robe_85397 = (equal(of4_85395, TX(1280)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_85396 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_85398 = (4.0 + double(i32((num(({ const Value t202291 = T6_85394; ({ const Value t202292[] = {Value(1.0)}; invoke(t202291, NM(61), SITE(127727), t202292, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_85399 = (less(({ const Value t202293 = T6_85394; ({ const Value t202294[] = {Value(2.0)}; invoke(t202293, NM(61), SITE(127728), t202294, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85400 = (Jmod(({ double t202297 = (num(get(K2_85392, NM(507), SITE(127729))) * 0.8); (t202297 + (num(({ const Value t202295 = T6_85394; ({ const Value t202296[] = {Value(3.0)}; invoke(t202295, NM(61), SITE(127730), t202296, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_85396) {
(void)({ const Value t202298 = K2_85392; ({ const Value t202299[] = {get(q2_85393, NM(103), SITE(127731)), add(get(q2_85393, NM(522), SITE(127732)), Value(0.8)), ({ Obj* t202300 = object(3); copyInto(t202300, ({ const Value t202301 = K2_85392; ({ const Value t202302[] = {get(q2_85393, NM(532), SITE(127733))}; invoke(t202301, NM(578), SITE(127734), t202302, uint32_t(1)); }); })); t202300->put(NM(361), TX(490)); t202300->put(NM(370), Value((-dir_85399))); Value{t202300}; })}; invoke(t202298, NM(579), SITE(127735), t202299, uint32_t(3)); }); });
}
{ double j_85401 = 0.0;
for (; (j_85401 < n3_85398); (j_85401 = (j_85401 + 1.0))) {
{
Value X_85402 = ({ Value t202304 = get(q2_85393, NM(103), SITE(127736)); add(t202304, Value((dir_85399 * (u_85400 - (j_85401 * 1.5))))); }); double k_85403 = ((j_85401 > (n3_85398 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t202305 = K2_85392; ({ const Value t202306[] = {X_85402, get(q2_85393, NM(522), SITE(127737)), made(SHAPE(2082), {(equal(of4_85395, TX(1280)) ? TX(13136) : (viet_85396 ? TX(12537) : TX(13137))), (equal(of4_85395, TX(1280)) ? TX(13138) : (viet_85396 ? TX(13139) : TX(13140))), TX(13141), TX(13141), Value(((u_85400 * 4.0) + j_85401)), Value(dir_85399), Value(k_85403)})}; invoke(t202305, NM(579), SITE(127738), t202306, uint32_t(3)); }); });
const Value t202308 = listOf(({ const Value t202307[] = {K2_85392, X_85402, get(q2_85393, NM(522), SITE(127739))}; call(G.foot4_3249, undefined, t202307, uint32_t(3)); })); Value x_85404 = element(t202308, 0.0); Value y_85405 = element(t202308, 1.0); Value m3_85406 = element(t202308, 2.0); Value P15_85407 = ({ const Value t202309[] = {K2_85392, x_85404, y_85405, Value((num(m3_85406) * k_85403)), get(T6_85394, NM(190), SITE(127740)), Value(dir_85399)}; call(G.pen5_3198, undefined, t202309, uint32_t(6)); });
if (less(m3_85406, Value(3.0), 0)) {
continue;
}
(void)({ const Value t202310 = P15_85407; ({ const Value t202311[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_85400 * 4.0) + j_85401)))))})}), ({ const Value t202312 = T6_85394; ({ const Value t202313[] = {robe_85397}; invoke(t202312, NM(204), SITE(127741), t202313, uint32_t(1)); }); })}; invoke(t202310, NM(487), SITE(127742), t202311, uint32_t(2)); }); });
(void)({ const Value t202314 = P15_85407; ({ const Value t202315[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t202316 = K2_85392; ({ const Value t202317[] = {G.BLACK12_3190, Value(0.25)}; invoke(t202316, NM(479), SITE(127743), t202317, uint32_t(2)); }); }), Value(0.8)}; invoke(t202314, NM(210), SITE(127744), t202315, uint32_t(3)); }); });
if (!viet_85396) {
(void)({ const Value t202318 = P15_85407; ({ const Value t202319[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t202320 = T6_85394; ({ const Value t202321[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t202320, NM(204), SITE(127745), t202321, uint32_t(1)); }); }), Value(true)}; invoke(t202318, NM(349), SITE(127746), t202319, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// islandferry 104435
Value w14151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85929 = c[0]; Value i_85930 = c[1]; Value T6_85931 = c[2]; 
const Value t203753 = T6_85931; needObject(t203753); Value r4_85932 = get(t203753, NM(61), SITE(128711)); const Value t203757 = listOf(({ const Value t203754[] = {({ Value t203756 = get(K2_85929, NM(507), SITE(128712)); add(t203756, Value((400.0 * num(({ const Value t203755[] = {Value(2.0)}; call(r4_85932, undefined, t203755, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2996, undefined, t203754, uint32_t(4)); })); Value u_85933 = element(t203757, 0.0); Value off3_85934 = element(t203757, 1.0); Value h4_85935 = element(t203757, 2.0); Value z_85936 = add(get(i_85930, NM(522), SITE(128713)), off3_85934); double m3_85937 = ({ Value t203758 = get(K2_85929, NM(116), SITE(128714)); (num(t203758) / num(add(z_85936, get(K2_85929, NM(517), SITE(128715))))); }); Value x_85938 = ({ const Value t203759 = K2_85929; ({ const Value t203760[] = {add(get(i_85930, NM(103), SITE(128716)), u_85933), z_85936}; invoke(t203759, NM(523), SITE(128717), t203760, uint32_t(2)); }); }); Value y_85939 = ({ const Value t203761 = K2_85929; ({ const Value t203762[] = {Value(0.0), z_85936}; invoke(t203761, NM(524), SITE(128718), t203762, uint32_t(2)); }); }); Value P15_85940 = ({ const Value t203763[] = {K2_85929, x_85938, y_85939, Value(m3_85937), get(T6_85931, NM(49), SITE(128719)), ({ const Value t203764[] = {h4_85935, Value(0.28)}; call(G.broad_2998, undefined, t203764, uint32_t(2)); })}; call(G.pen5_3198, undefined, t203763, uint32_t(6)); }); const Value t203765 = K2_85929; needObject(t203765); Value c2_85941 = get(t203765, NM(186), SITE(128720)); Value L5_85942 = get(t203765, NM(207), SITE(128721));
if ((less(x_85938, Value((num(get(get(K2_85929, NM(488), SITE(128722)), NM(7), SITE(128723))) - (30.0 * m3_85937))), 0) || less(x_85938, add(get(K2_85929, NM(526), SITE(128724)), Value((30.0 * m3_85937))), 1))) {
return undefined;
}
(void)({ const Value t203766 = c2_85941; invoke(t203766, NM(35), SITE(128725), nullptr, uint32_t(0)); });
(void)({ const double t203767 = 0.9; set(c2_85941, NM(290), Value(t203767), SITE(128726)); t203767; });
(void)({ const Value t203768[] = {K2_85929, x_85938, y_85939, Value((34.0 * m3_85937)), Value((2.6 * m3_85937)), Value(0.24)}; call(G.mirrorOf_3255, undefined, t203768, uint32_t(6)); });
(void)({ const Value t203769 = P15_85940; ({ const Value t203770[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t203771 = T6_85931; ({ const Value t203772[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t203771, NM(484), SITE(128727), t203772, uint32_t(1)); }); })}; invoke(t203769, NM(722), SITE(128728), t203770, uint32_t(2)); }); });
(void)({ const Value t203773 = P15_85940; ({ const Value t203774[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t203775 = T6_85931; ({ const Value t203776[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203775, NM(484), SITE(128729), t203776, uint32_t(1)); }); })}; invoke(t203773, NM(488), SITE(128730), t203774, uint32_t(5)); }); });
(void)({ const Value t203777 = P15_85940; ({ const Value t203778[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t203779 = T6_85931; ({ const Value t203780[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203779, NM(484), SITE(128731), t203780, uint32_t(1)); }); })}; invoke(t203777, NM(488), SITE(128732), t203778, uint32_t(5)); }); });
(void)({ const Value t203781 = P15_85940; ({ const Value t203782[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t203783 = T6_85931; ({ const Value t203784[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t203783, NM(484), SITE(128733), t203784, uint32_t(1)); }); })}; invoke(t203781, NM(487), SITE(128734), t203782, uint32_t(2)); }); });
(void)({ const Value t203785 = P15_85940; ({ const Value t203786[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t203787 = T6_85931; ({ const Value t203788[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t203787, NM(484), SITE(128735), t203788, uint32_t(1)); }); })}; invoke(t203785, NM(488), SITE(128736), t203786, uint32_t(5)); }); });
{ double e_85943 = 0.0;
for (; (e_85943 < 10.0); (e_85943 = (e_85943 + 1.0))) {
{
(void)({ const Value t203790 = P15_85940; ({ const Value t203791[] = {Value(((-14.0) + (e_85943 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t203792[] = {K2_85929, ({ const Value t203793[] = {Value((20.0 + e_85943))}; call(r4_85932, undefined, t203793, uint32_t(1)); })}; call(G.pane7_3197, undefined, t203792, uint32_t(2)); }), Value(false)}; invoke(t203790, NM(488), SITE(128737), t203791, uint32_t(6)); }); });
if ((e_85943 < 8.0)) {
(void)({ const Value t203794 = P15_85940; ({ const Value t203795[] = {Value(((-12.4) + (e_85943 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t203796[] = {K2_85929, ({ const Value t203797[] = {Value((30.0 + e_85943))}; call(r4_85932, undefined, t203797, uint32_t(1)); })}; call(G.pane7_3197, undefined, t203796, uint32_t(2)); }), Value(false)}; invoke(t203794, NM(488), SITE(128738), t203795, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t203798 = P15_85940; ({ const Value t203799[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t203800 = T6_85931; ({ const Value t203801[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t203800, NM(484), SITE(128739), t203801, uint32_t(1)); }); })}; invoke(t203798, NM(488), SITE(128740), t203799, uint32_t(5)); }); });
(void)({ const Value t203802 = P15_85940; ({ const Value t203803[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_85931, NM(49), SITE(128741)), Value(0.9)}; invoke(t203802, NM(210), SITE(128742), t203803, uint32_t(3)); }); });
{ double e_85944 = 0.0;
for (; (e_85944 < 4.0); (e_85944 = (e_85944 + 1.0))) {
{
Value v_85945 = ({ Value t203805 = get(K2_85929, NM(507), SITE(128743)); f379(t203805, 0.16, e_85944, Value(4.0), undefined); });
(void)({ Value t203812 = ({ const Value t203806 = P15_85940; ({ const Value t203807[] = {Value(((-7.0) - (num(v_85945) * 9.0)))}; invoke(t203806, NM(481), SITE(128744), t203807, uint32_t(1)); }); }); Value t203813 = ({ const Value t203808 = P15_85940; ({ const Value t203809[] = {Value((10.6 + (num(v_85945) * 3.0)))}; invoke(t203808, NM(485), SITE(128745), t203809, uint32_t(1)); }); }); double t203814 = ((0.5 + (1.8 * num(v_85945))) * m3_85937); Value t203815 = ({ const Value t203810 = K2_85929; ({ const Value t203811[] = {get(L5_85942, NM(506), SITE(128746)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t203810, NM(480), SITE(128747), t203811, uint32_t(3)); }); }); double t203816 = (0.4 * (1.0 - num(v_85945))); f417(c2_85941, t203812, t203813, t203814, t203815, Value(t203816), Value(e_85944)); });
}
} }
(void)({ const Value t203817 = P15_85940; ({ const Value t203818[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t203819 = K2_85929; ({ const Value t203820[] = {({ const Value t203821 = K2_85929; ({ const Value t203822[] = {get(L5_85942, NM(49), SITE(128748)), G.WHITE15_3274, Value((0.4 * num(get(L5_85942, NM(502), SITE(128749)))))}; invoke(t203821, NM(480), SITE(128750), t203822, uint32_t(3)); }); }), Value(0.5)}; invoke(t203819, NM(479), SITE(128751), t203820, uint32_t(2)); }); }), Value(1.0)}; invoke(t203817, NM(210), SITE(128752), t203818, uint32_t(3)); }); });
if (less(get(L5_85942, NM(65), SITE(128753)), Value(0.01), 1)) {
{
(void)({ const Value t203823[] = {K2_85929, P15_85940, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t203823, uint32_t(6)); });
}
}
(void)({ const Value t203824 = c2_85941; invoke(t203824, NM(40), SITE(128754), nullptr, uint32_t(0)); });
return undefined;
}
// function 105783
Value w14258(const Call& c) { (void)c;   const Value raw_86744 = c.fn->held_()[0]; const Value j_86750 = c.fn->held_()[1];  Value q2_86751 = c[0]; 
return Value(less(({ const Value t206000[] = {j_86750}; call(raw_86744, undefined, t206000, uint32_t(1)); }), q2_86751, 0));
}
// function 108325
Value w14449(const Call& c) { (void)c;   const Value P15_87694 = c.fn->held_()[0]; const Value mat5_87695 = c.fn->held_()[1]; const Value S44_87693 = c.fn->held_()[2];   
{ double e_87698 = 0.0;
for (; (e_87698 < 8.0); (e_87698 = (e_87698 + 1.0))) {
(void)({ const Value t208622 = P15_87694; ({ const Value t208623[] = {Value(((-0.62) + (Jmod(e_87698, 4.0) * 0.4))), Value((1.24 + (double(i32(e_87698) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t208624[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_87695, undefined, t208624, uint32_t(1)); }), Value(false)}; invoke(t208622, NM(349), SITE(131573), t208623, uint32_t(5)); }); });
} }
(void)({ const Value t208625 = S44_87693; ({ const Value t208626[] = {Value((-1.3)), made(SHAPE(2068), {Value((-0.1)), Value(1.0), TX(1080)})}; invoke(t208625, NM(579), SITE(131574), t208626, uint32_t(2)); }); });
return undefined;
}
// cars4 109564
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88031 = c[0]; Value i_88032 = c[1]; Value z_88033 = c[2]; Value l_88034 = c[3]; 
for (Walk t209312(l_88034); t209312.next();) { const Value t209313 = listOf(t209312.now()); Value x_88035 = element(t209313, 0.0); Value k_88036 = element(t209313, 1.0); Value col_88037 = element(t209313, 2.0); Value dir_88038 = element(t209313, 3.0);
(void)({ const Value t209314[] = {K2_88031, made(SHAPE(521), {k_88036, add(get(i_88032, NM(103), SITE(131968)), x_88035), ({ const Value t209315 = dir_88038; truthy(t209315) ? t209315 : Value(1.0); }), Value(0.0), Value(5.0), col_88037, Value(0.0), Value(1.0), Value(true)}), z_88033, Value(function(w14558, "", 1, {z_88033, K2_88031}, 2))}; call(G.park_3449, undefined, t209314, uint32_t(4)); });
}
return undefined;
}
// mangrove 109703
Value w14580(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209494[] = {Value(5.0), ({ const Value t209495[] = {G.mangrove_3457}; call(G.mid3_3228, undefined, t209495, uint32_t(1)); })}; call(G.set7_3205, undefined, t209494, uint32_t(2)); });
}
// function 110441
Value w14622(const Call& c) { (void)c;     Value __88461 = c[0]; Value e_88462 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_88462) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_88462) * 4.0))), Value(1.7)})});
}
// funpark 110759
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88652 = c[0]; Value i_88653 = c[1]; Value T6_88654 = c[2]; 
const Value t211217 = T6_88654; needObject(t211217); Value r4_88655 = get(t211217, NM(61), SITE(133063)); const Value t211218 = K2_88652; needObject(t211218); Value c2_88656 = get(t211218, NM(186), SITE(133064)); Value css12_88657 = get(t211218, NM(479), SITE(133065)); Value L5_88658 = get(t211218, NM(207), SITE(133066)); Value time_88659 = get(t211218, NM(507), SITE(133067)); Value P15_88660 = ({ const Value t211219[] = {K2_88652, i_88653, T6_88654}; call(G.begin_3445, undefined, t211219, uint32_t(3)); }); Value l_88662 = Value(array()); Value q2_88663 = ({ const Value t211220 = T6_88654; ({ const Value t211221[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t211220, NM(484), SITE(133068), t211221, uint32_t(1)); }); }); Value lat__88664 = Value(array());
{ double x_88672 = (-62.0);
for (; (x_88672 <= 22.0); (void)(x_88672 = (x_88672 + 2.0))) {
(void)({ const Value t211223 = l_88662; ({ const Value t211224[] = {listed({Value(x_88672), Value(f14650(x_88672))})}; invoke(t211223, NM(2), SITE(133069), t211224, uint32_t(1)); }); });
} }
{ double x_88673 = (-62.0);
for (; (x_88673 <= 22.0); (void)(x_88673 = (x_88673 + 6.0))) {
(void)({ const Value t211226 = lat__88664; ({ const Value t211227[] = {listed({listed({Value(x_88673), Value(0.0)}), listed({Value(x_88673), Value(f14650(x_88673))})}), listed({listed({Value(x_88673), Value(0.0)}), listed({Value((x_88673 + 6.0)), Value(Jmin(f14650((x_88673 + 6.0)), 8.0))})})}; invoke(t211226, NM(2), SITE(133070), t211227, uint32_t(2)); }); });
} }
(void)({ const Value t211228 = P15_88660; ({ const Value t211229[] = {lat__88664, ({ const Value t211230[] = {({ const Value t211231 = K2_88652; ({ const Value t211232[] = {({ const Value t211233 = L5_88658; ({ const Value t211234[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t211233, NM(193), SITE(133071), t211234, uint32_t(1)); }); }), get(L5_88658, NM(104), SITE(133072)), Value(0.1)}; invoke(t211231, NM(480), SITE(133073), t211232, uint32_t(3)); }); }), Value(0.8)}; call(css12_88657, undefined, t211230, uint32_t(2)); }), Value(0.8)}; invoke(t211228, NM(210), SITE(133074), t211229, uint32_t(3)); }); });
(void)({ const Value t211235 = P15_88660; ({ const Value t211236[] = {listed({l_88662}), ({ const Value t211237 = T6_88654; ({ const Value t211238[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t211237, NM(484), SITE(133075), t211238, uint32_t(1)); }); }), Value(1.6)}; invoke(t211235, NM(210), SITE(133076), t211236, uint32_t(3)); }); });
double u_88665 = Jmod(num(({ double t211240 = (num(time_88659) * 0.16); add(Value(t211240), ({ const Value t211239[] = {Value(1.0)}; call(r4_88655, undefined, t211239, uint32_t(1)); })); })), 1.0); double X_88666 = ((-62.0) + (84.0 * u_88665));
{ double e_88674 = 0.0;
for (; (e_88674 < 5.0); (e_88674 = (e_88674 + 1.0))) {
{
double x_88675 = (X_88666 - (e_88674 * 2.4));
if ((x_88675 > (-62.0))) {
(void)({ const Value t211242 = P15_88660; ({ const Value t211243[] = {Value((x_88675 - 1.0)), Value((f14650(x_88675) + 0.3)), Value(2.0), Value(1.3), ({ const Value t211244 = T6_88654; ({ const Value t211245[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t211244, NM(484), SITE(133077), t211245, uint32_t(1)); }); })}; invoke(t211242, NM(488), SITE(133078), t211243, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t211246 = P15_88660; ({ const Value t211247[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_88663, Value(1.3)}; invoke(t211246, NM(210), SITE(133079), t211247, uint32_t(3)); }); });
double R6_88667 = 24.0; Value rim4_88668 = Value(array());
{ double e_88676 = 0.0;
for (; (e_88676 <= 32.0); (e_88676 = (e_88676 + 1.0))) {
(void)({ const Value t211249 = rim4_88668; ({ const Value t211250[] = {listed({Value((50.0 + (R6_88667 * std::cos(({ double t211251 = (e_88676 / 32.0); (t211251 * G.TAU44_3433); }))))), Value((27.0 + (R6_88667 * std::sin(({ double t211252 = (e_88676 / 32.0); (t211252 * G.TAU44_3433); })))))})}; invoke(t211249, NM(2), SITE(133080), t211250, uint32_t(1)); }); });
} }
(void)({ const Value t211253 = P15_88660; ({ const Value t211254[] = {({ Arr* t211255 = array(2); t211255->push(rim4_88668); spread(t211255, ({ const Value t211256 = global(NM(122), SITE(133081)); ({ const Value t211257[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w14651, "", 2, {time_88659, Value(R6_88667)}, 2))}; invoke(t211256, NM(123), SITE(133082), t211257, uint32_t(2)); }); })); Value{t211255}; }), ({ const Value t211258[] = {({ const Value t211259 = K2_88652; ({ const Value t211260[] = {({ const Value t211261 = L5_88658; ({ const Value t211262[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t211261, NM(193), SITE(133083), t211262, uint32_t(1)); }); }), get(K2_88652, NM(49), SITE(133084)), Value(0.2)}; invoke(t211259, NM(480), SITE(133085), t211260, uint32_t(3)); }); }), Value(0.9)}; call(css12_88657, undefined, t211258, uint32_t(2)); }), Value(0.9)}; invoke(t211253, NM(210), SITE(133086), t211254, uint32_t(3)); }); });
{ double e_88680 = 0.0;
for (; (e_88680 < 16.0); (e_88680 = (e_88680 + 1.0))) {
{
double a2_88681 = ({ double t211265 = ({ double t211264 = (e_88680 / 16.0); (t211264 * G.TAU44_3433); }); (t211265 + (num(time_88659) * 0.06)); }); double x_88682 = (50.0 + (R6_88667 * std::cos(a2_88681))); double y_88683 = (27.0 + (R6_88667 * std::sin(a2_88681)));
(void)({ const Value t211266 = P15_88660; ({ const Value t211267[] = {Value((x_88682 - 1.2)), Value((y_88683 - 2.6)), Value(2.4), Value(2.0), ({ const Value t211268 = T6_88654; ({ const Value t211269[] = {({ Value t211270 = G.SHADE_3441; element(t211270, Jmod(e_88680, 6.0)); })}; invoke(t211268, NM(484), SITE(133087), t211269, uint32_t(1)); }); }), Value(false)}; invoke(t211266, NM(488), SITE(133088), t211267, uint32_t(6)); }); });
if (less(get(L5_88658, NM(65), SITE(133089)), Value(0.02), 1)) {
{
(void)({ const Value t211275 = ({ const Value t211271[] = {({ Value t211274 = G.NEON3_3193; element(t211274, ({ Value t211273 = G.TUBES_3440; element(t211273, Jmod(({ double t211272 = e_88680; (t211272 + double(i32((num(time_88659) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_88658, NM(65), SITE(133090)))))}; call(css12_88657, undefined, t211271, uint32_t(2)); }); set(c2_88656, NM(27), t211275, SITE(133091)); t211275; });
(void)({ const Value t211276 = c2_88656; ({ const Value t211277[] = {Value((num(({ const Value t211278 = P15_88660; ({ const Value t211279[] = {Value(x_88682)}; invoke(t211278, NM(481), SITE(133092), t211279, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t211280 = P15_88660; ({ const Value t211281[] = {Value(y_88683)}; invoke(t211280, NM(485), SITE(133093), t211281, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t211276, NM(46), SITE(133094), t211277, uint32_t(4)); }); });
}
}
}
} }
for (Walk t211282(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t211282.next();) { const Value t211283 = listOf(t211282.now()); Value x_88684 = element(t211283, 0.0); Value w_88685 = element(t211283, 1.0); Value h5_88686 = element(t211283, 2.0);
{
(void)({ const Value t211284 = P15_88660; ({ const Value t211285[] = {x_88684, Value(0.0), w_88685, h5_88686, ({ const Value t211286 = T6_88654; ({ const Value t211287[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t211286, NM(484), SITE(133095), t211287, uint32_t(1)); }); })}; invoke(t211284, NM(488), SITE(133096), t211285, uint32_t(5)); }); });
(void)({ const Value t211288 = P15_88660; ({ const Value t211289[] = {listed({listed({Value((num(x_88684) - 1.0)), h5_88686}), listed({add(x_88684, Value((num(w_88685) / 2.0))), add(h5_88686, Value(12.0))}), listed({add(add(x_88684, w_88685), Value(1.0)), h5_88686})}), ({ const Value t211290 = T6_88654; ({ const Value t211291[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t211290, NM(484), SITE(133097), t211291, uint32_t(1)); }); })}; invoke(t211288, NM(487), SITE(133098), t211289, uint32_t(2)); }); });
(void)({ const Value t211292 = P15_88660; ({ const Value t211293[] = {add(x_88684, Value((num(w_88685) * 0.35))), Value((num(h5_88686) * 0.6)), Value((num(w_88685) * 0.3)), Value(3.0), ({ const Value t211294[] = {K2_88652, ({ const Value t211295[] = {x_88684, Value(3.0)}; call(G.hash_268, undefined, t211295, uint32_t(2)); })}; call(G.pane7_3197, undefined, t211294, uint32_t(2)); }), Value(false)}; invoke(t211292, NM(488), SITE(133099), t211293, uint32_t(6)); }); });
}
}
(void)({ const Value t211296 = P15_88660; ({ const Value t211297[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t211298 = T6_88654; ({ const Value t211299[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t211298, NM(484), SITE(133100), t211299, uint32_t(1)); }); })}; invoke(t211296, NM(488), SITE(133101), t211297, uint32_t(5)); }); });
{ double e_88687 = 0.0;
for (; (e_88687 < 7.0); (e_88687 = (e_88687 + 1.0))) {
(void)({ const Value t211301 = P15_88660; ({ const Value t211302[] = {Value(((-8.0) + (e_88687 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t211303 = T6_88654; ({ const Value t211304[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t211303, NM(484), SITE(133102), t211304, uint32_t(1)); }); }), Value(false)}; invoke(t211301, NM(488), SITE(133103), t211302, uint32_t(6)); }); });
} }
if (less(get(L5_88658, NM(65), SITE(133104)), Value(0.05), 1)) {
{
(void)({ const Value t211305[] = {K2_88652, P15_88660, listed({l_88662}), get(G.NEON3_3193, NM(1042), SITE(133105)), Value(1.2)}; call(G.tube6_3200, undefined, t211305, uint32_t(5)); });
(void)({ const Value t211306[] = {K2_88652, P15_88660, listed({rim4_88668}), get(G.NEON3_3193, NM(1663), SITE(133106)), Value(1.2)}; call(G.tube6_3200, undefined, t211306, uint32_t(5)); });
(void)({ const Value t211307[] = {K2_88652, ({ const Value t211308 = P15_88660; ({ const Value t211309[] = {Value(6.0)}; invoke(t211308, NM(481), SITE(133107), t211309, uint32_t(1)); }); }), ({ const Value t211310 = P15_88660; ({ const Value t211311[] = {Value(16.0)}; invoke(t211310, NM(485), SITE(133108), t211311, uint32_t(1)); }); }), Value((90.0 * num(get(P15_88660, NM(302), SITE(133109))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_88658, NM(65), SITE(133110)))))}; call(G.glow3_3199, undefined, t211307, uint32_t(6)); });
}
}
double h4_88669 = Jmod(num(get(get(K2_88652, NM(268), SITE(133111)), NM(174), SITE(133112))), 24.0); double show4_88670 = ({ Value t211314 = ({ const Value t211312[] = {Value(h4_88669), Value(21.0), Value(21.05)}; call(G.ease_267, undefined, t211312, uint32_t(3)); }); (num(t211314) * (1.0 - num(({ const Value t211313[] = {Value(h4_88669), Value(21.45), Value(21.5)}; call(G.ease_267, undefined, t211313, uint32_t(3)); })))); });
if (((show4_88670 > 0.01) && less(get(get(K2_88652, NM(504), SITE(133113)), NM(542), SITE(133114)), Value(0.3), 0))) {
{ double e_88688 = 0.0;
for (; (e_88688 < 4.0); (e_88688 = (e_88688 + 1.0))) {
{
const Value t211316 = listOf(f380(time_88659, Value(0.45), Value(e_88688), Value(17.0))); Value t_88689 = element(t211316, 0.0); Value r5_88690 = element(t211316, 1.0); double n3_88691 = double(i32((num(({ const Value t211317[] = {Value(4.0)}; call(r5_88690, undefined, t211317, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_88692 = ((num(({ const Value t211318[] = {Value(1.0)}; call(r5_88690, undefined, t211318, uint32_t(1)); })) - 0.5) * 90.0); double b_88693 = (62.0 + (34.0 * num(({ const Value t211319[] = {Value(2.0)}; call(r5_88690, undefined, t211319, uint32_t(1)); })))); Value col_88694 = ({ Value t211322 = G.NEON3_3193; element(t211322, ({ Value t211321 = G.TUBES_3440; element(t211321, double(i32((num(({ const Value t211320[] = {Value(3.0)}; call(r5_88690, undefined, t211320, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_88695 = (22.0 * num(({ const Value t211323[] = {t_88689, Value(0.05), Value(0.7)}; call(G.ease_267, undefined, t211323, uint32_t(3)); })));
{ double v_88696 = 0.0;
for (; (v_88696 < 22.0); (v_88696 = (v_88696 + 1.0))) {
{
double g_88697 = (v_88696 * 2.4); double R22_88698 = (R1_88695 * (0.35 + (0.65 * std::sqrt(num(({ const Value t211325[] = {Value(n3_88691), Value(v_88696), Value(e_88688)}; call(G.hash_268, undefined, t211325, uint32_t(3)); })))))); Value x_88699 = ({ const Value t211326 = P15_88660; ({ const Value t211327[] = {Value((a2_88692 + (std::cos(g_88697) * R22_88698)))}; invoke(t211326, NM(481), SITE(133115), t211327, uint32_t(1)); }); }); Value y_88700 = ({ const Value t211328 = P15_88660; ({ const Value t211329[] = {Value(((b_88693 + (std::sin(g_88697) * R22_88698)) - ((12.0 * num(t_88689)) * num(t_88689))))}; invoke(t211328, NM(485), SITE(133116), t211329, uint32_t(1)); }); });
(void)({ const Value t211331 = ({ const Value t211330[] = {col_88694, Value(((show4_88670 * (1.0 - num(t_88689))) * 0.95))}; call(css12_88657, undefined, t211330, uint32_t(2)); }); set(c2_88656, NM(27), t211331, SITE(133117)); t211331; });
(void)({ const Value t211332 = c2_88656; ({ const Value t211333[] = {x_88699, y_88700, Value(1.5), Value(1.5)}; invoke(t211332, NM(46), SITE(133118), t211333, uint32_t(4)); }); });
}
} }
if (less(t_88689, Value(0.12), 0)) {
(void)({ const Value t211334[] = {K2_88652, ({ const Value t211335 = P15_88660; ({ const Value t211336[] = {Value(a2_88692)}; invoke(t211335, NM(481), SITE(133119), t211336, uint32_t(1)); }); }), ({ const Value t211337 = P15_88660; ({ const Value t211338[] = {Value(b_88693)}; invoke(t211337, NM(485), SITE(133120), t211338, uint32_t(1)); }); }), Value((40.0 * num(get(P15_88660, NM(302), SITE(133121))))), col_88694, Value((0.6 * show4_88670))}; call(G.glow3_3199, undefined, t211334, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// swimmer 110972
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88783 = c[0]; Value X_88784 = c[1]; Value z_88785 = c[2]; Value seed2_88786 = c[3]; 
double m3_88787 = ({ Value t211627 = get(K2_88783, NM(116), SITE(133278)); (num(t211627) / num(add(z_88785, get(K2_88783, NM(517), SITE(133279))))); }); Value x_88788 = ({ const Value t211628 = K2_88783; ({ const Value t211629[] = {X_88784, z_88785}; invoke(t211628, NM(523), SITE(133280), t211629, uint32_t(2)); }); }); Value y_88789 = ({ const Value t211630 = K2_88783; ({ const Value t211631[] = {Value(0.0), z_88785}; invoke(t211630, NM(524), SITE(133281), t211631, uint32_t(2)); }); });
(void)({ Value t211639 = get(K2_88783, NM(186), SITE(133288)); ({ const Value t211638 = ({ const Value t211632 = K2_88783; ({ const Value t211633[] = {({ const Value t211634 = K2_88783; ({ const Value t211635[] = {({ const Value t211636 = get(K2_88783, NM(207), SITE(133282)); ({ const Value t211637[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t211636, NM(193), SITE(133283), t211637, uint32_t(1)); }); }), get(get(K2_88783, NM(207), SITE(133284)), NM(104), SITE(133285)), Value(0.25)}; invoke(t211634, NM(480), SITE(133286), t211635, uint32_t(3)); }); })}; invoke(t211632, NM(479), SITE(133287), t211633, uint32_t(1)); }); }); set(t211639, NM(27), t211638, SITE(133289)); t211638; }); });
(void)({ const Value t211640 = get(K2_88783, NM(186), SITE(133290)); invoke(t211640, NM(119), SITE(133291), nullptr, uint32_t(0)); });
(void)({ const Value t211641 = get(K2_88783, NM(186), SITE(133292)); ({ const Value t211642[] = {x_88788, Value((num(y_88789) - (0.2 * m3_88787))), Value(Jmax(1.0, (0.17 * m3_88787))), Value(0.0), Value(G.TAU44_3433)}; invoke(t211641, NM(275), SITE(133293), t211642, uint32_t(5)); }); });
(void)({ const Value t211643 = get(K2_88783, NM(186), SITE(133294)); invoke(t211643, NM(204), SITE(133295), nullptr, uint32_t(0)); });
(void)({ Value t211647 = get(K2_88783, NM(186), SITE(133299)); ({ const Value t211646 = ({ const Value t211644 = K2_88783; ({ const Value t211645[] = {G.WHITE17_3434, Value((0.3 + (0.3 * num(get(get(K2_88783, NM(207), SITE(133296)), NM(502), SITE(133297))))))}; invoke(t211644, NM(479), SITE(133298), t211645, uint32_t(2)); }); }); set(t211647, NM(27), t211646, SITE(133300)); t211646; }); });
(void)({ const Value t211648 = get(K2_88783, NM(186), SITE(133301)); ({ const Value t211649[] = {Value((num(x_88788) - (0.5 * m3_88787))), y_88789, Value(m3_88787), Value(1.0)}; invoke(t211648, NM(46), SITE(133302), t211649, uint32_t(4)); }); });
(void)({ seed2_88786; undefined; });
return undefined;
}
// swamp 112026
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value X_89429 = c[0]; Value z_89430 = c[1]; Value base11_89431 = c[2]; Value k_89432 = c[3]; Value sd_89433 = c[4]; 
double up6_89434 = Jmax(0.0, (num(base11_89431) - 5.5)); Value q2_89435 = ({ const Value t213366[] = {sd_89433, add(Value(1440.0), k_89432), Value((num(X_89429) / ((num(z_89430) * 0.3) + 60.0)))}; call(G.noise_269, undefined, t213366, uint32_t(3)); });
return Value((less(z_89430, Value(57.0), 0) ? ((G.SWAMP_3529 + up6_89434) + 0.65) : ((less(z_89430, Value(70.0), 0) && less(({ const Value t213370[] = {sd_89433, X_89429}; call(G.slough_3533, undefined, t213370, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3529 + up6_89434) - 0.5) : ({ double t213369 = (({ double t213368 = G.SWAMP_3529; (t213368 + (up6_89434 * num(({ const Value t213367[] = {z_89430, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t213367, uint32_t(3)); })))); }) + 0.74); (t213369 + (0.4 * num(q2_89435))); }))));
}
// function 112740
Value w14791(const Call& c) { (void)c;   const double y_89602 = num(c.fn->held_()[0]);  Value x_89603 = c[0]; 
return listed({listed({x_89603, Value(y_89602)}), listed({x_89603, Value((y_89602 + 3.0))})});
}
// pirateship 113335
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90016 = c[0]; Value i_90017 = c[1]; Value T6_90018 = c[2]; 
const Value t215198 = T6_90018; needObject(t215198); Value mat5_90019 = get(t215198, NM(484), SITE(135415)); Value r4_90020 = get(t215198, NM(61), SITE(135416)); const Value t215202 = listOf(({ const Value t215199[] = {({ Value t215201 = get(K2_90016, NM(507), SITE(135417)); add(t215201, Value((num(({ const Value t215200[] = {Value(1.0)}; call(r4_90020, undefined, t215200, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_3477, undefined, t215199, uint32_t(3)); })); Value u_90021 = element(t215202, 0.0); Value dir_90022 = element(t215202, 1.0); Value P15_90023 = ({ const Value t215203[] = {K2_90016, ({ const Value t215204 = K2_90016; ({ const Value t215205[] = {add(get(i_90017, NM(103), SITE(135418)), u_90021), get(i_90017, NM(522), SITE(135419))}; invoke(t215204, NM(523), SITE(135420), t215205, uint32_t(2)); }); }), ({ const Value t215206 = K2_90016; ({ const Value t215207[] = {Value((0.15 * std::sin((num(get(K2_90016, NM(507), SITE(135421))) * 0.6)))), get(i_90017, NM(522), SITE(135422))}; invoke(t215206, NM(524), SITE(135423), t215207, uint32_t(2)); }); }), get(T6_90018, NM(302), SITE(135424)), get(T6_90018, NM(49), SITE(135425)), dir_90022}; call(G.pen5_3198, undefined, t215203, uint32_t(6)); }); Value h4_90024 = ({ const Value t215208[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_90019, undefined, t215208, uint32_t(1)); }); Value g_90025 = ({ const Value t215209[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_90019, undefined, t215209, uint32_t(1)); });
(void)({ const Value t215210 = P15_90023; ({ const Value t215211[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_90024}; invoke(t215210, NM(722), SITE(135426), t215211, uint32_t(2)); }); });
(void)({ const Value t215212 = P15_90023; ({ const Value t215213[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_90025, Value(Jmax(1.2, (0.5 * num(get(P15_90023, NM(302), SITE(135427))))))}; invoke(t215212, NM(210), SITE(135428), t215213, uint32_t(3)); }); });
{ double e_90026 = 0.0;
for (; (e_90026 < 7.0); (e_90026 = (e_90026 + 1.0))) {
(void)({ const Value t215215 = P15_90023; ({ const Value t215216[] = {Value(((-10.0) + (e_90026 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t215217[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_90019, undefined, t215217, uint32_t(1)); })}; invoke(t215215, NM(488), SITE(135429), t215216, uint32_t(5)); }); });
} }
for (Walk t215218(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t215218.next();) { const Value t215219 = listOf(t215218.now()); Value x_90027 = element(t215219, 0.0); Value H7_90028 = element(t215219, 1.0);
{
(void)({ const Value t215220 = P15_90023; ({ const Value t215221[] = {listed({listed({listed({x_90027, Value(5.0)}), listed({x_90027, H7_90028})})}), h4_90024, Value(Jmax(1.4, (0.5 * num(get(P15_90023, NM(302), SITE(135430))))))}; invoke(t215220, NM(210), SITE(135431), t215221, uint32_t(3)); }); });
for (Walk t215222(listed({Value(0.42), Value(0.7)})); t215222.next();) { Value y_90030 = t215222.now();
{
double w_90031 = (less(y_90030, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t215223 = P15_90023; ({ const Value t215224[] = {listed({listed({Value((num(x_90027) - w_90031)), Value((num(H7_90028) * num(y_90030)))}), listed({Value((num(x_90027) - (w_90031 * 0.8))), Value((num(H7_90028) * num(add(y_90030, Value(0.22)))))}), listed({add(x_90027, Value((w_90031 * 0.8))), Value((num(H7_90028) * num(add(y_90030, Value(0.22)))))}), listed({add(x_90027, Value(w_90031)), Value((num(H7_90028) * num(y_90030)))}), listed({add(x_90027, Value(0.8)), Value(((num(H7_90028) * num(y_90030)) - 1.4)), Value((num(x_90027) - w_90031)), Value((num(H7_90028) * num(y_90030)))})}), ({ const Value t215225[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_90019, undefined, t215225, uint32_t(1)); })}; invoke(t215223, NM(722), SITE(135432), t215224, uint32_t(2)); }); });
}
}
double s2_90029 = (0.5 * std::sin(num(add(Value((num(get(K2_90016, NM(507), SITE(135433))) * 2.0)), x_90027))));
(void)({ const Value t215226 = P15_90023; ({ const Value t215227[] = {listed({listed({x_90027, add(H7_90028, Value(2.0))}), listed({Value((num(x_90027) - 3.6)), add(add(H7_90028, Value(1.6)), Value(s2_90029))}), listed({Value((num(x_90027) - 3.6)), add(add(H7_90028, Value(0.2)), Value(s2_90029))}), listed({x_90027, H7_90028})}), ({ const Value t215228[] = {(less(x_90027, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_90019, undefined, t215228, uint32_t(1)); })}; invoke(t215226, NM(487), SITE(135434), t215227, uint32_t(2)); }); });
}
}
(void)({ const Value t215229 = P15_90023; ({ const Value t215230[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t215231[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_90019, undefined, t215231, uint32_t(1)); }), Value(0.9)}; invoke(t215229, NM(210), SITE(135435), t215230, uint32_t(3)); }); });
{ double e_90032 = 0.0;
for (; (e_90032 < 30.0); (e_90032 = (e_90032 + 1.0))) {
{
double x_90033 = ((-9.0) + (e_90032 * 0.9)); double y_90034 = (23.6 - (Jmod(e_90032, 9.0) * 0.3));
(void)({ const Value t215233 = P15_90023; ({ const Value t215234[] = {listed({listed({Value(x_90033), Value(y_90034)}), listed({Value((x_90033 + 0.3)), Value((y_90034 - 0.9))}), listed({Value((x_90033 + 0.6)), Value(y_90034)})}), ({ const Value t215235[] = {({ Value t215236 = G.LOUD_3542; element(t215236, Jmod(e_90032, 8.0)); })}; call(mat5_90019, undefined, t215235, uint32_t(1)); }), Value(false)}; invoke(t215233, NM(487), SITE(135436), t215234, uint32_t(3)); }); });
}
} }
{ double e_90035 = 0.0;
for (; (e_90035 < 6.0); (e_90035 = (e_90035 + 1.0))) {
(void)({ const Value t215238[] = {K2_90016, P15_90023, Value(((-9.0) + (e_90035 * 3.4))), Value(5.4), ({ const Value t215239[] = {({ Value t215241 = G.LOUD_3542; element(t215241, Jmod(num(({ double t215240 = e_90035; add(Value(t215240), get(i_90017, NM(516), SITE(135437))); })), 8.0)); })}; call(mat5_90019, undefined, t215239, uint32_t(1)); }), ({ const Value t215242[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_90019, undefined, t215242, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t215238, uint32_t(7)); });
} }
{ double e_90036 = 0.0;
for (; (e_90036 < 5.0); (e_90036 = (e_90036 + 1.0))) {
{
double z_90037 = ({ Value t215244 = add(get(i_90017, NM(522), SITE(135438)), Value(20.0)); (num(t215244) - (e_90036 * 12.0)); }); double X_90038 = ({ double t215246 = (num(({ Value t215245 = get(i_90017, NM(103), SITE(135439)); add(t215245, Value((num(u_90021) * 0.8))); })) - 50.0); (t215246 + (e_90036 * 26.0)); }); Value Q6_90039 = ({ const Value t215247[] = {K2_90016, ({ const Value t215248 = K2_90016; ({ const Value t215249[] = {Value(X_90038), Value(z_90037)}; invoke(t215248, NM(523), SITE(135440), t215249, uint32_t(2)); }); }), ({ const Value t215250 = K2_90016; ({ const Value t215251[] = {Value(0.0), Value(z_90037)}; invoke(t215250, NM(524), SITE(135441), t215251, uint32_t(2)); }); }), Value(({ Value t215252 = get(K2_90016, NM(116), SITE(135442)); (num(t215252) / num(add(Value(z_90037), get(K2_90016, NM(517), SITE(135443))))); })), get(T6_90018, NM(49), SITE(135444)), dir_90022}; call(G.pen5_3198, undefined, t215247, uint32_t(6)); });
(void)({ const Value t215253[] = {K2_90016, Q6_90039, Value(0.0), Value(6.4), ({ const Value t215254[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_90019, undefined, t215254, uint32_t(1)); }), made(SHAPE(575), {Value(0.9)})}; call(G.boat2_3432, undefined, t215253, uint32_t(6)); });
(void)({ const Value t215255[] = {K2_90016, Q6_90039, Value((-0.6)), Value(0.9), ({ const Value t215256[] = {({ Value t215257 = G.SHADE_3441; element(t215257, e_90036); })}; call(mat5_90019, undefined, t215256, uint32_t(1)); }), ({ const Value t215258[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_90019, undefined, t215258, uint32_t(1)); })}; call(G.body_3518, undefined, t215255, uint32_t(6)); });
(void)({ const Value t215259 = Q6_90039; ({ const Value t215260[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t215261[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_90019, undefined, t215261, uint32_t(1)); }), Value(0.9)}; invoke(t215259, NM(210), SITE(135445), t215260, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t215262[] = {K2_90016}; call(G.day13_3513, undefined, t215262, uint32_t(1)); }))) {
{
double t_90040 = Jmod(num(({ Value t215263 = get(K2_90016, NM(507), SITE(135446)); add(t215263, Value(Jmod(num(get(i_90017, NM(516), SITE(135447))), 13.0))); })), 13.0);
if ((t_90040 < 3.0)) {
{ double e_90041 = 0.0;
for (; (e_90041 < 4.0); (e_90041 = (e_90041 + 1.0))) {
(void)({ Value t215271 = get(K2_90016, NM(186), SITE(135448)); Value t215272 = ({ const Value t215265 = P15_90023; ({ const Value t215266[] = {Value(((-9.0) + (Jmod(e_90041, 2.0) * 12.0)))}; invoke(t215265, NM(481), SITE(135449), t215266, uint32_t(1)); }); }); Value t215273 = ({ const Value t215267 = P15_90023; ({ const Value t215268[] = {Value(((4.0 + (t_90040 * 1.6)) + e_90041))}; invoke(t215267, NM(485), SITE(135450), t215268, uint32_t(1)); }); }); double t215274 = ((1.6 + (t_90040 * 1.8)) * num(get(P15_90023, NM(302), SITE(135451)))); Value t215275 = ({ const Value t215269 = K2_90016; ({ const Value t215270[] = {get(get(K2_90016, NM(207), SITE(135452)), NM(506), SITE(135453)), G.WHITE18_3500, Value((0.6 * num(get(get(K2_90016, NM(207), SITE(135454)), NM(502), SITE(135455)))))}; invoke(t215269, NM(480), SITE(135456), t215270, uint32_t(3)); }); }); f417(t215271, t215272, t215273, t215274, t215275, Value((0.5 * (1.0 - (t_90040 / 3.0)))), Value(e_90041)); });
} }
}
}
}
(void)({ const Value t215276[] = {K2_90016, P15_90023, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t215276, uint32_t(6)); });
return undefined;
}
// day14 114377
Value w14958(const Call& c) { (void)c;     Value e_90662 = c[0]; 
return Value(less(get(e_90662, NM(65), SITE(136502)), Value(0.6), 0));
}
// function 115651
Value w15046(const Call& c) { (void)c;     Value k_90847 = c[0]; 
return Value(!equal(k_90847, TX(572)));
}
// massifAt 115750
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value w_90935 = c[0]; Value X_90936 = c[1]; 
double q2_90937 = 0.0;
for (Walk t217523(listed({X_90936, Value((num(X_90936) - 1500.0)), add(X_90936, Value(1500.0))})); t217523.next();) { Value s2_90938 = t217523.now();
{
Value t_90939 = get(({ const Value t217524[] = {w_90935, s2_90938}; call(G.chapter_3629, undefined, t217524, uint32_t(2)); }), NM(176), SITE(136791));
if (truthy(t_90939)) {
(void)(q2_90937 = ({ double t217528 = q2_90937; Jmax(t217528, ({ Value t217527 = ({ const Value t217525[] = {X_90936, Value((num(get(t_90939, NM(103), SITE(136792))) - 1500.0)), add(get(t_90939, NM(103), SITE(136793)), Value(60.0))}; call(G.ease_267, undefined, t217525, uint32_t(3)); }); (num(t217527) * num(({ const Value t217526[] = {Value((num(add(get(t_90939, NM(101), SITE(136794)), Value(1500.0))) - num(X_90936))), Value(0.0), Value(1560.0)}; call(G.ease_267, undefined, t217526, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_90937);
}
// mixc4 115769
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90942 = c[0]; Value b_90943 = c[1]; Value t_90944 = c[2]; 
return listed({({ const Value t217532[] = {element(a2_90942, 0.0), element(b_90943, 0.0), t_90944}; call(G.mix3_265, undefined, t217532, uint32_t(3)); }), ({ const Value t217533[] = {element(a2_90942, 1.0), element(b_90943, 1.0), t_90944}; call(G.mix3_265, undefined, t217533, uint32_t(3)); }), ({ const Value t217534[] = {element(a2_90942, 2.0), element(b_90943, 2.0), t_90944}; call(G.mix3_265, undefined, t217534, uint32_t(3)); })});
}
// crates 116189
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91197 = c[0]; Value w_91198 = c[1]; Value h4_91199 = c[2]; Value sd_91200 = c[3]; 
double W9_91201 = 6.1; double H7_91202 = 2.6;
{ double x_91203 = ((-num(w_91198)) / 2.0); double i_91204 = 0.0;
for (; ({ double t218013 = x_91203; (t218013 < ((num(w_91198) / 2.0) - W9_91201)); }); (void)(x_91203 = (x_91203 + (W9_91201 + 0.3))), (i_91204 = (i_91204 + 1.0))) {
{
double n3_91205 = (1.0 + std::floor(((num(({ const Value t218014[] = {sd_91200, Value(i_91204)}; call(G.hash_268, undefined, t218014, uint32_t(2)); })) * num(h4_91199)) / H7_91202)));
{ double j_91206 = 0.0;
for (; (j_91206 < n3_91205); (j_91206 = (j_91206 + 1.0))) {
{
Value q2_91207 = ({ Value t218017 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t218017, double(i32((num(({ const Value t218016[] = {sd_91200, Value(i_91204), Value(j_91206)}; call(G.hash_268, undefined, t218016, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t218018 = B14_91197; ({ const Value t218019[] = {Value(x_91203), Value((j_91206 * H7_91202)), Value(W9_91201), Value((H7_91202 - 0.1)), q2_91207}; invoke(t218018, NM(488), SITE(137029), t218019, uint32_t(5)); }); });
{ double e_91208 = 1.0;
for (; (e_91208 < 5.0); (e_91208 = (e_91208 + 1.0))) {
(void)({ const Value t218021 = B14_91197; ({ const Value t218022[] = {listed({listed({Value(({ double t218023 = x_91203; (t218023 + ((e_91208 * W9_91201) / 5.0)); })), Value(((j_91206 * H7_91202) + 0.3))}), listed({Value(({ double t218024 = x_91203; (t218024 + ((e_91208 * W9_91201) / 5.0)); })), Value((((j_91206 * H7_91202) + H7_91202) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t218021, NM(49), SITE(137030), t218022, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// kid2 116670
Value w15177(const Call& c) { (void)c;     Value E2_91529 = c[0]; Value k_91530 = c[1]; Value x_91531 = c[2]; Value o_91532 = c[3]; 
return ({ const Value t218737 = E2_91529; ({ const Value t218738[] = {k_91530, x_91531, ({ Obj* t218739 = object(5); t218739->put(NM(152), Value((0.6 + (0.12 * num(({ const Value t218740 = E2_91529; ({ const Value t218741[] = {add(k_91530, Value(30.0))}; invoke(t218740, NM(61), SITE(137323), t218741, uint32_t(1)); }); })))))); t218739->put(NM(788), Value(0.0)); t218739->put(NM(786), Value(0.0)); t218739->put(NM(790), Value(0.0)); copyInto(t218739, o_91532); Value{t218739}; })}; invoke(t218737, NM(425), SITE(137324), t218738, uint32_t(3)); }); });
}
// juggler 116823
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91599 = c[0]; 
if (less(get(E2_91599, NM(1141), SITE(137496)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t218966 = E2_91599; ({ const Value t218967[] = {Value(1.0), Value(0.0), made(SHAPE(2161), {TX(1576), Value(1.0), Value(2.0), TX(13605), TX(13606), Value(0.0)})}; invoke(t218966, NM(425), SITE(137497), t218967, uint32_t(3)); }); });
{ double k_91600 = 0.0;
for (; (k_91600 < 7.0); (k_91600 = (k_91600 + 1.0))) {
{
Value b_91601 = ({ const Value t218969[] = {({ Value t218970 = get(E2_91599, NM(174), SITE(137498)); add(t218970, Value((k_91600 * 0.52))); }), Value(3.64)}; call(G.flight2_3690, undefined, t218969, uint32_t(2)); });
(void)({ const Value t218971[] = {E2_91599, Value(({ double t218973 = (truthy(double(i32(num(get(b_91601, NM(126), SITE(137499)))) & i32(1.0))) ? 1.0 : (-1.0)); (t218973 * num(({ const Value t218972[] = {Value((-0.35)), Value(0.35), get(b_91601, NM(125), SITE(137500))}; call(G.mix3_265, undefined, t218972, uint32_t(3)); }))); })), add(Value(1.1), get(b_91601, NM(140), SITE(137501))), ({ Value t218974 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t218974, Jmod(k_91600, 3.0)); }), Value(0.07)}; call(G.ball3_3693, undefined, t218971, uint32_t(5)); });
}
} }
for (Walk t218975(({ const Value t218977 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t218977, NM(71), SITE(137502), nullptr, uint32_t(0)); })); t218975.next();) { const Value t218976 = listOf(t218975.now()); Value i_91602 = element(t218976, 0.0); Value x_91603 = element(t218976, 1.0);
(void)({ const Value t218978[] = {E2_91599, add(Value(2.0), i_91602), x_91603, made(SHAPE(124), {element(listed({TX(1240), TX(1432), TX(637)}), i_91602), Value((less(x_91603, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3694, undefined, t218978, uint32_t(4)); });
}
return undefined;
}
// function 118747
Value w15278(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91847 = c.fn->held_()[0]; const Value w_91846 = c.fn->held_()[1]; const Value side8_91848 = c.fn->held_()[2];   
bool hall5_91849 = ({ Value t219433 = get(q2_91847, NM(60), SITE(137841)); !equal(t219433, ({ 0.0; undefined; })); }); Value L5_91850 = (hall5_91849 ? ({ const Value t219434[] = {w_91846, q2_91847}; call(G.hallPlace_3712, undefined, t219434, uint32_t(2)); }) : ({ const Value t219435[] = {w_91846, q2_91847}; call(G.domePlace_3713, undefined, t219435, uint32_t(2)); }));
if (less(side8_91848, Value(0.0), 0)) {
return ({ const Value t219436 = global(NM(50), SITE(137842)); ({ const Value t219437[] = {({ const Value t219438 = global(NM(50), SITE(137843)); ({ const Value t219439[] = {L5_91850}; invoke(t219438, NM(1616), SITE(137844), t219439, uint32_t(1)); }); }), made(SHAPE(2181), {Value(function(w15279, "s", 1, {}, 2)), side8_91848, (hall5_91849 ? get(q2_91847, NM(64), SITE(137845)) : ({ Value t219440 = get(q2_91847, NM(1753), SITE(137846)); add(t219440, get(q2_91847, NM(329), SITE(137847))); }))})}; invoke(t219436, NM(55), SITE(137848), t219437, uint32_t(2)); }); });
}
Value sum5_91851 = (hall5_91849 ? ({ Value t219441 = get(q2_91847, NM(60), SITE(137849)); add(t219441, get(q2_91847, NM(129), SITE(137850))); }) : Value((2.0 * num(get(q2_91847, NM(331), SITE(137851)))))); Value s2_91852 = Value(function(w15280, "s2", 1, {sum5_91851}, 2)); Value seed2_91853 = add(get(L5_91850, NM(516), SITE(137852)), Value(7.0));
if (hall5_91849) {
{
Value h4_91857 = ({ Obj* t219442 = object(2); copyInto(t219442, q2_91847); t219442->put(NM(516), seed2_91853); Value{t219442}; });
return ({ Obj* t219443 = object(11); copyInto(t219443, ({ const Value t219444[] = {w_91846, q2_91847}; call(G.hallPlace_3712, undefined, t219444, uint32_t(2)); })); t219443->put(NM(140), h4_91857); t219443->put(NM(80), add(TX(2092), seed2_91853)); t219443->put(NM(516), seed2_91853); t219443->put(NM(1733), get(L5_91850, NM(516), SITE(137853))); t219443->put(NM(271), side8_91848); t219443->put(NM(103), s2_91852); t219443->put(NM(57), get(q2_91847, NM(64), SITE(137854))); t219443->put(NM(611), Value(function(w15281, "ground", 1, {w_91846, s2_91852, q2_91847, sum5_91851}, 2))); t219443->put(NM(491), Value(function(w15282, "roof", 2, {h4_91857, w_91846}, 2))); t219443->put(NM(1314), Value(function(w15283, "may", 2, {h4_91857, w_91846}, 2))); Value{t219443}; });
}
}

return made(SHAPE(2182), {q2_91847, add(TX(392), seed2_91853), seed2_91853, get(L5_91850, NM(516), SITE(137855)), TX(273), side8_91848, s2_91852, ({ double t219445 = (60.0 - num(get(q2_91847, NM(1753), SITE(137856)))); add(Value(t219445), get(q2_91847, NM(329), SITE(137857))); }), Value(function(w15285, "a", 1, {q2_91847}, 2)), Value(function(w15286, "b", 1, {q2_91847}, 2)), Value(function(w15287, "ground", 1, {w_91846, s2_91852, q2_91847, sum5_91851}, 2)), Value(function(w15288, "may", 2, {q2_91847}, 2))});
}
// FAKE 119886
Value w15333(const Call& c) { (void)c;     Value c2_92052 = c[0]; Value w_92053 = c[1]; Value t219900 = c[2]; if (t219900.undef()) t219900 = Value(3.0); Value time_92054 = t219900; Value t219901 = c[3]; if (t219901.undef()) t219901 = Value(20.0); Value S44_92055 = t219901; Value t219902 = c[4]; if (t219902.undef()) t219902 = Value(0.0); Value X_92056 = t219902; Value t219903 = c[5]; if (t219903.undef()) t219903 = Value(1.0); Value z_92057 = t219903; 
return made(SHAPE(2184), {c2_92052, Value((num(S44_92055) * num(z_92057))), Value(0.0), Value(0.0), time_92054, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w15334, "PX", 1, {X_92056, S44_92055}, 2)), Value(function(w15335, "PY", 1, {S44_92055}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w15336, "F", 1, {}, 2)), Value(function(w15337, "css", 1, {}, 2)), Value(function(w15338, "mixc", 3, {}, 2)), ({ const Value t219904 = w_92053; truthy(t219904) ? t219904 : made(SHAPE(2178), {Value(function(w15339, "height", 0, {}, 2))}); }), made(SHAPE(2179), {Value(function(w15340, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// glass 120517
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92389 = c[0]; Value i_92390 = c[1]; Value B14_92391 = c[2]; Value T6_92392 = c[3]; Value P15_92393 = c[4]; Value mat5_92394 = c[5]; 
const Value t220945 = K2_92389; needObject(t220945); Value L5_92395 = get(t220945, NM(207), SITE(138697)); Value c2_92396 = get(t220945, NM(186), SITE(138698)); Value sd_92397 = ({ const Value t220946 = get(i_92390, NM(516), SITE(138699)); truthy(t220946) ? t220946 : Value(1.0); }); Value WOOD8_92398 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t220947(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t220949[] = {sd_92397, Value(1.0)}; call(G.hash_268, undefined, t220949, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t220950[] = {sd_92397, Value(2.0)}; call(G.hash_268, undefined, t220950, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t220947.next();) { const Value t220948 = listOf(t220947.now()); Value x_92399 = element(t220948, 0.0); Value h4_92400 = element(t220948, 1.0); Value r4_92401 = element(t220948, 2.0);
{
(void)({ const Value t220951 = P15_92393; ({ const Value t220952[] = {listed({listed({listed({x_92399, Value(4.8)}), listed({add(x_92399, Value(0.1)), Value((num(h4_92400) - num(r4_92401)))})}), listed({listed({x_92399, Value(6.0)}), listed({Value((num(x_92399) - (num(r4_92401) * 0.5))), Value((num(h4_92400) - (num(r4_92401) * 0.7)))})}), listed({listed({x_92399, Value(6.3)}), listed({add(x_92399, Value((num(r4_92401) * 0.5))), Value((num(h4_92400) - (num(r4_92401) * 0.5)))})})}), ({ const Value t220953[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_92394, undefined, t220953, uint32_t(1)); }), Value((0.16 * num(get(P15_92393, NM(302), SITE(138700)))))}; invoke(t220951, NM(210), SITE(138701), t220952, uint32_t(3)); }); });
{ double e_92402 = 0.0;
for (; (e_92402 < 3.0); (e_92402 = (e_92402 + 1.0))) {
{
(void)({ const Value t220955 = c2_92396; invoke(t220955, NM(119), SITE(138702), nullptr, uint32_t(0)); });
{ double q2_92403 = 0.0;
for (; (q2_92403 < 6.0); (q2_92403 = (q2_92403 + 1.0))) {
{
double a2_92404 = ({ double t220957 = (q2_92403 * 1.05); (t220957 + e_92402); }); double R6_92405 = (num(r4_92401) * (0.42 + (0.16 * num(({ const Value t220958[] = {sd_92397, Value(q2_92403), Value(e_92402)}; call(G.hash_268, undefined, t220958, uint32_t(3)); }))))); Value u_92406 = add(x_92399, Value(((std::cos(a2_92404) * num(r4_92401)) * 0.72))); double v_92407 = ({ double t220959 = (num(h4_92400) - 0.3); (t220959 + ((std::sin(a2_92404) * num(r4_92401)) * 0.5)); });
(void)({ const Value t220960 = c2_92396; ({ const Value t220961[] = {({ Value t220964 = ({ const Value t220962 = P15_92393; ({ const Value t220963[] = {u_92406}; invoke(t220962, NM(481), SITE(138703), t220963, uint32_t(1)); }); }); add(t220964, Value((R6_92405 * num(get(P15_92393, NM(302), SITE(138704)))))); }), ({ const Value t220965 = P15_92393; ({ const Value t220966[] = {Value(v_92407)}; invoke(t220965, NM(485), SITE(138705), t220966, uint32_t(1)); }); })}; invoke(t220960, NM(326), SITE(138706), t220961, uint32_t(2)); }); });
(void)({ const Value t220967 = c2_92396; ({ const Value t220968[] = {({ const Value t220969 = P15_92393; ({ const Value t220970[] = {u_92406}; invoke(t220969, NM(481), SITE(138707), t220970, uint32_t(1)); }); }), ({ const Value t220971 = P15_92393; ({ const Value t220972[] = {Value(v_92407)}; invoke(t220971, NM(485), SITE(138708), t220972, uint32_t(1)); }); }), Value((R6_92405 * num(get(P15_92393, NM(302), SITE(138709))))), Value(0.0), Value(G.TAU52_3817)}; invoke(t220967, NM(275), SITE(138710), t220968, uint32_t(5)); }); });
}
} }
(void)({ const Value t220975 = ({ const Value t220973[] = {({ Value t220974 = G.LEAF4_3825; element(t220974, e_92402); })}; call(mat5_92394, undefined, t220973, uint32_t(1)); }); set(c2_92396, NM(27), t220975, SITE(138711)); t220975; });
(void)({ const Value t220976 = c2_92396; invoke(t220976, NM(204), SITE(138712), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t220977[] = {K2_92389, P15_92393, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_92397, mat5_92394, Value(34.0)}; call(G.leaves2_3832, undefined, t220977, uint32_t(9)); });
(void)({ const Value t220978 = P15_92393; ({ const Value t220979[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t220980[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_92394, undefined, t220980, uint32_t(1)); })}; invoke(t220978, NM(488), SITE(138713), t220979, uint32_t(5)); }); });
(void)({ const Value t220981 = T6_92392; ({ const Value t220982[] = {B14_92391}; invoke(t220981, NM(647), SITE(138714), t220982, uint32_t(1)); }); });
(void)({ const Value t220983 = P15_92393; ({ const Value t220984[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t220985[] = {WOOD8_92398}; call(mat5_92394, undefined, t220985, uint32_t(1)); })}; invoke(t220983, NM(488), SITE(138715), t220984, uint32_t(5)); }); });
(void)({ const Value t220986 = P15_92393; ({ const Value t220987[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t220986, NM(210), SITE(138716), t220987, uint32_t(3)); }); });
for (Walk t220988(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t220988.next();) { Value x_92408 = t220988.now();
(void)({ const Value t220989 = P15_92393; ({ const Value t220990[] = {Value((num(x_92408) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t220991[] = {({ const Value t220992 = WOOD8_92398; ({ const Value t220993[] = {Value(function(w15390, "", 1, {}, 2))}; invoke(t220992, NM(16), SITE(138717), t220993, uint32_t(1)); }); })}; call(mat5_92394, undefined, t220991, uint32_t(1)); })}; invoke(t220989, NM(488), SITE(138718), t220990, uint32_t(5)); }); });
}
{ double e_92410 = 0.0;
for (; (e_92410 < 7.0); (e_92410 = (e_92410 + 1.0))) {
(void)({ const Value t220995[] = {K2_92389, P15_92393, ({ double t220997 = ((-10.2) + (e_92410 * 3.4)); add(Value(t220997), ({ const Value t220996[] = {sd_92397, Value(e_92410), Value(6.0)}; call(G.hash_268, undefined, t220996, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t220998[] = {sd_92397, Value(e_92410), Value(7.0)}; call(G.hash_268, undefined, t220998, uint32_t(3)); }))))), add(sd_92397, Value(e_92410)), mat5_92394}; call(G.vine_3833, undefined, t220995, uint32_t(7)); });
} }
(void)({ const Value t220999 = P15_92393; ({ const Value t221000[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t221001[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92394, undefined, t221001, uint32_t(1)); })}; invoke(t220999, NM(488), SITE(138719), t221000, uint32_t(5)); }); });
(void)({ const Value t221002[] = {K2_92389, P15_92393, ({ const Value t221003[] = {i_92390, get(G.NAMES8_3829, NM(228), SITE(138720))}; call(G.pickOf2_3828, undefined, t221003, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t221004[] = {i_92390, listed({G.MINT_3822, G.AMBER2_3821, G.CYAN_3820}), Value(2.0)}; call(G.pickOf2_3828, undefined, t221004, uint32_t(3)); })}; call(G.neonText2_3201, undefined, t221002, uint32_t(7)); });
(void)({ const Value t221005 = P15_92393; ({ const Value t221006[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t221007[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92394, undefined, t221007, uint32_t(1)); })}; invoke(t221005, NM(488), SITE(138721), t221006, uint32_t(5)); }); });
(void)({ const Value t221008[] = {K2_92389, P15_92393, TX(13653), Value(5.9), Value(3.6), Value(0.42), G.WARM22_3818}; call(G.neonText2_3201, undefined, t221008, uint32_t(7)); });
{ double e_92411 = 0.0;
for (; (e_92411 < 8.0); (e_92411 = (e_92411 + 1.0))) {
(void)({ const Value t221010 = P15_92393; ({ const Value t221011[] = {listed({listed({Value((10.4 + (e_92411 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_92411 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_92411 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_92411 * 0.8))), Value(2.7)})}), ({ const Value t221012[] = {(truthy(double(i32(e_92411) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_92392, NM(1089), SITE(138722)))}; call(mat5_92394, undefined, t221012, uint32_t(1)); })}; invoke(t221010, NM(487), SITE(138723), t221011, uint32_t(2)); }); });
} }
for (Walk t221013(listed({Value(10.5), Value(16.3)})); t221013.next();) { Value x_92412 = t221013.now();
(void)({ const Value t221014 = P15_92393; ({ const Value t221015[] = {x_92412, Value(0.0), Value(0.12), Value(3.5), ({ const Value t221016[] = {WOOD8_92398}; call(mat5_92394, undefined, t221016, uint32_t(1)); })}; invoke(t221014, NM(488), SITE(138724), t221015, uint32_t(5)); }); });
}
(void)({ const Value t221017 = P15_92393; ({ const Value t221018[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t221019[] = {WOOD8_92398}; call(mat5_92394, undefined, t221019, uint32_t(1)); })}; invoke(t221017, NM(488), SITE(138725), t221018, uint32_t(5)); }); });
(void)({ const Value t221020 = P15_92393; ({ const Value t221021[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t221022[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92394, undefined, t221022, uint32_t(1)); })}; invoke(t221020, NM(488), SITE(138726), t221021, uint32_t(5)); }); });
(void)({ const Value t221023 = P15_92393; ({ const Value t221024[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t221025[] = {WOOD8_92398}; call(mat5_92394, undefined, t221025, uint32_t(1)); })}; invoke(t221023, NM(488), SITE(138727), t221024, uint32_t(5)); }); });
(void)({ const Value t221026 = P15_92393; ({ const Value t221027[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t221028[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92394, undefined, t221028, uint32_t(1)); })}; invoke(t221026, NM(488), SITE(138728), t221027, uint32_t(5)); }); });
(void)({ const Value t221029[] = {K2_92389, P15_92393, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_92397, Value(3.0)), mat5_92394, Value(14.0)}; call(G.leaves2_3832, undefined, t221029, uint32_t(9)); });
{
double x_92413 = (-13.6);
(void)({ const Value t221030 = P15_92393; ({ const Value t221031[] = {Value((x_92413 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t221032[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_92394, undefined, t221032, uint32_t(1)); })}; invoke(t221030, NM(488), SITE(138729), t221031, uint32_t(5)); }); });
(void)({ const Value t221035 = ({ const Value t221033 = K2_92389; ({ const Value t221034[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t221033, NM(479), SITE(138730), t221034, uint32_t(2)); }); }); set(c2_92396, NM(289), t221035, SITE(138731)); t221035; });
(void)({ const double t221036 = Jmax(1.0, (0.05 * num(get(P15_92393, NM(302), SITE(138732))))); set(c2_92396, NM(290), Value(t221036), SITE(138733)); t221036; });
(void)({ const Value t221037 = c2_92396; invoke(t221037, NM(119), SITE(138734), nullptr, uint32_t(0)); });
for (Walk t221038(listed({Value((-1.0)), Value(1.0)})); t221038.next();) { Value s2_92414 = t221038.now();
for (Walk t221039(listed({Value(0.5), Value(1.1)})); t221039.next();) { Value w_92415 = t221039.now();
{
(void)({ const Value t221040 = c2_92396; ({ const Value t221041[] = {({ const Value t221042 = P15_92393; ({ const Value t221043[] = {Value(x_92413)}; invoke(t221042, NM(481), SITE(138735), t221043, uint32_t(1)); }); }), ({ const Value t221044 = P15_92393; ({ const Value t221045[] = {Value(1.9)}; invoke(t221044, NM(485), SITE(138736), t221045, uint32_t(1)); }); })}; invoke(t221040, NM(326), SITE(138737), t221041, uint32_t(2)); }); });
(void)({ const Value t221046 = c2_92396; ({ const Value t221047[] = {({ const Value t221048 = P15_92393; ({ const Value t221049[] = {Value((x_92413 + ((num(s2_92414) * num(w_92415)) * 0.6)))}; invoke(t221048, NM(481), SITE(138738), t221049, uint32_t(1)); }); }), ({ const Value t221050 = P15_92393; ({ const Value t221051[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_92389, NM(507), SITE(138739))) * 5.0)), w_92415))))))}; invoke(t221050, NM(485), SITE(138740), t221051, uint32_t(1)); }); }), ({ const Value t221052 = P15_92393; ({ const Value t221053[] = {Value((x_92413 + (num(s2_92414) * num(w_92415))))}; invoke(t221052, NM(481), SITE(138741), t221053, uint32_t(1)); }); }), ({ const Value t221054 = P15_92393; ({ const Value t221055[] = {Value(0.6)}; invoke(t221054, NM(485), SITE(138742), t221055, uint32_t(1)); }); })}; invoke(t221046, NM(327), SITE(138743), t221047, uint32_t(4)); }); });
}
}
}
(void)({ const Value t221056 = c2_92396; invoke(t221056, NM(291), SITE(138744), nullptr, uint32_t(0)); });
}
(void)({ const Value t221057[] = {K2_92389, P15_92393, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM22_3818, Value(1.0), Value(1.5)}; call(G.lampRow_3258, undefined, t221057, uint32_t(6)); });
return undefined;
}
// drill 121643
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92900 = c[0]; Value q2_92901 = c[1]; Value T6_92902 = c[2]; 
Value P15_92903 = ({ const Value t222260[] = {K2_92900, T6_92902}; call(G.small8_3863, undefined, t222260, uint32_t(2)); }); Value f3_92904 = get(T6_92902, NM(204), SITE(139497)); double a2_92905 = (num(get(K2_92900, NM(507), SITE(139498))) * 6.0);
(void)({ const Value t222261 = T6_92902; ({ const Value t222262[] = {get(T6_92902, NM(7), SITE(139499)), get(T6_92902, NM(8), SITE(139500)), Value(3.0)}; invoke(t222261, NM(239), SITE(139501), t222262, uint32_t(3)); }); });
(void)({ const Value t222263 = P15_92903; ({ const Value t222264[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t222263, NM(210), SITE(139502), t222264, uint32_t(3)); }); });
(void)({ const Value t222265 = P15_92903; ({ const Value t222266[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t222265, NM(210), SITE(139503), t222266, uint32_t(3)); }); });
(void)({ const Value t222267 = P15_92903; ({ const Value t222268[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K2_92900, NM(507), SITE(139504))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t222269[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_92904, undefined, t222269, uint32_t(1)); })}; invoke(t222267, NM(488), SITE(139505), t222268, uint32_t(5)); }); });
(void)({ const Value t222270 = P15_92903; ({ const Value t222271[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_92905))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_92905))), Value(1.3)})})}), null, Value(1.2)}; invoke(t222270, NM(210), SITE(139506), t222271, uint32_t(3)); }); });
(void)({ const Value t222272 = P15_92903; ({ const Value t222273[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t222274[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_92904, undefined, t222274, uint32_t(1)); })}; invoke(t222272, NM(722), SITE(139507), t222273, uint32_t(2)); }); });
(void)({ const Value t222275[] = {K2_92900, Value((num(get(q2_92901, NM(103), SITE(139508))) - 3.2)), get(q2_92901, NM(522), SITE(139509)), made(SHAPE(2185), {Value(1.0), TX(1080), element(G.HUE2_3871, 2.0)})}; call(G.who_3872, undefined, t222275, uint32_t(4)); });
return undefined;
}
// function 122530
Value w15584(const Call& c) { (void)c;   const Value c2_93433 = c.fn->held_()[0]; const Value at19_93436 = c.fn->held_()[1];  Value p_93442 = c[0]; Value i_93443 = c[1]; 
return ({ const Value t223232 = c2_93433; const Value t223233 = element(t223232, (truthy(i_93443) ? TX(257) : TX(258))); ({ Arr* t223234 = array(1); spread(t223234, ({ const Value t223235[] = {p_93442}; call(at19_93436, undefined, t223235, uint32_t(1)); })); const Value t223234r = call(t223233, t223232, t223234->a, uint32_t(t223234->n)); keep(t223234); t223234r; }); });
}
// shoji 124228
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93725 = c[0]; Value P15_93726 = c[1]; Value a2_93727 = c[2]; Value b_93728 = c[3]; Value w_93729 = c[4]; Value h4_93730 = c[5]; Value n3_93731 = c[6]; Value s2_93732 = c[7]; Value wood5_93733 = c[8]; 
Value on14_93734 = ({ const Value t223629[] = {K2_93725, ({ const Value t223630[] = {s2_93732, Value(3.0)}; call(G.hash_268, undefined, t223630, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3929, undefined, t223629, uint32_t(3)); });
(void)({ const Value t223631 = P15_93726; ({ const Value t223632[] = {a2_93727, b_93728, w_93729, h4_93730, ({ const Value t223633 = K2_93725; ({ const Value t223634[] = {({ const Value t223635 = K2_93725; ({ const Value t223636[] = {({ const Value t223637 = get(K2_93725, NM(207), SITE(140141)); ({ const Value t223638[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t223637, NM(193), SITE(140142), t223638, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on14_93734)))}; invoke(t223635, NM(480), SITE(140143), t223636, uint32_t(3)); }); })}; invoke(t223633, NM(479), SITE(140144), t223634, uint32_t(1)); }); })}; invoke(t223631, NM(488), SITE(140145), t223632, uint32_t(5)); }); });
if (less(get(P15_93726, NM(302), SITE(140146)), Value(2.4), 0)) {
return undefined;
}
Value l_93735 = Value(array());
{ double e_93736 = 0.0;
for (; less(Value(e_93736), n3_93731, 2); (e_93736 = (e_93736 + 1.0))) {
(void)({ const Value t223640 = l_93735; ({ const Value t223641[] = {listed({listed({add(a2_93727, Value(((num(w_93729) * e_93736) / num(n3_93731)))), b_93728}), listed({add(a2_93727, Value(((num(w_93729) * e_93736) / num(n3_93731)))), add(b_93728, h4_93730)})})}; invoke(t223640, NM(2), SITE(140147), t223641, uint32_t(1)); }); });
} }
{ double e_93737 = 1.0;
for (; (e_93737 < 3.0); (e_93737 = (e_93737 + 1.0))) {
(void)({ const Value t223643 = l_93735; ({ const Value t223644[] = {listed({listed({a2_93727, add(b_93728, Value(((num(h4_93730) * e_93737) / 3.0)))}), listed({add(a2_93727, w_93729), add(b_93728, Value(((num(h4_93730) * e_93737) / 3.0)))})})}; invoke(t223643, NM(2), SITE(140148), t223644, uint32_t(1)); }); });
} }
(void)({ const Value t223645 = P15_93726; ({ const Value t223646[] = {l_93735, wood5_93733, Value(Jmax(0.7, (0.06 * num(get(P15_93726, NM(302), SITE(140149))))))}; invoke(t223645, NM(210), SITE(140150), t223646, uint32_t(3)); }); });
if (less(on14_93734, Value(0.1), 1)) {
(void)({ const Value t223647[] = {K2_93725, P15_93726, a2_93727, b_93728, w_93729, h4_93730, G.WARM25_3909, Value((0.22 * num(on14_93734)))}; call(G.halo4_3933, undefined, t223647, uint32_t(8)); });
}
return undefined;
}
// bamboogrove 125601
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94196 = c[0]; Value i_94197 = c[1]; Value T6_94198 = c[2]; 
Value P15_94199 = ({ const Value t224794[] = {K2_94196, T6_94198}; call(G.at10_4036, undefined, t224794, uint32_t(2)); }); Value f3_94200 = ({ const Value t224795[] = {K2_94196}; call(G.near6_3195, undefined, t224795, uint32_t(1)); }); Value s2_94201 = get(i_94197, NM(516), SITE(140730)); Value dim15_94202 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_94204 = 0.0;
for (; (e_94204 <= 28.0); (e_94204 = (e_94204 + 1.0))) {
{
double u_94205 = (((e_94204 / 28.0) * 2.0) - 1.0);
(void)({ const Value t224797 = dim15_94202; ({ const Value t224798[] = {listed({Value(((u_94205 * 21.4) + ((std::fabs(u_94205) > 0.9) ? (0.5 * num(({ const Value t224799[] = {s2_94201, Value(3.0), Value(e_94204)}; call(G.noise_269, undefined, t224799, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_94205), 7.0))) + (1.1 * num(({ const Value t224800[] = {s2_94201, Value(5.0), Value((e_94204 * 0.8))}; call(G.noise_269, undefined, t224800, uint32_t(3)); })))))})}; invoke(t224797, NM(2), SITE(140731), t224798, uint32_t(1)); }); });
}
} }
(void)({ const Value t224801 = dim15_94202; ({ const Value t224802[] = {listed({Value(21.6), Value(0.0)})}; invoke(t224801, NM(2), SITE(140732), t224802, uint32_t(1)); }); });
(void)({ const Value t224803 = P15_94199; ({ const Value t224804[] = {dim15_94202, ({ const Value t224805 = K2_94196; ({ const Value t224806[] = {({ const Value t224807 = K2_94196; ({ const Value t224808[] = {({ const Value t224809 = get(K2_94196, NM(207), SITE(140733)); ({ const Value t224810[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t224809, NM(193), SITE(140734), t224810, uint32_t(1)); }); }), G.BLACK21_3911, Value(0.3)}; invoke(t224807, NM(480), SITE(140735), t224808, uint32_t(3)); }); })}; invoke(t224805, NM(479), SITE(140736), t224806, uint32_t(1)); }); }), Value(false)}; invoke(t224803, NM(487), SITE(140737), t224804, uint32_t(3)); }); });
{ double q2_94206 = 0.0;
for (; (q2_94206 < 3.0); (q2_94206 = (q2_94206 + 1.0))) {
{
Value l_94207 = Value(array()); Value n3_94208 = ({ Value t224812 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t224812, q2_94206); });
{ double e_94209 = 0.0;
for (; less(Value(e_94209), n3_94208, 0); (e_94209 = (e_94209 + 1.0))) {
{
double x_94210 = ((-21.0) + ((42.0 * ({ double t224815 = e_94209; (t224815 + (0.8 * num(({ const Value t224814[] = {s2_94201, Value(e_94209), Value(q2_94206)}; call(G.hash_268, undefined, t224814, uint32_t(3)); })))); })) / num(n3_94208))); double sw_94211 = ({ double t224820 = (({ double t224818 = (0.5 + (0.5 * q2_94206)); (t224818 * std::sin(({ double t224817 = ({ double t224816 = (num(get(K2_94196, NM(507), SITE(140738))) * 0.5); (t224816 + (e_94209 * 0.7)); }); (t224817 + q2_94206); }))); }) * 0.22); (t224820 * (1.0 + (num(({ const Value t224819 = get(get(K2_94196, NM(504), SITE(140739)), NM(505), SITE(140740)); truthy(t224819) ? t224819 : Value(0.0); })) * 0.1))); }); double h4_94212 = (15.0 + (4.0 * num(({ const Value t224821[] = {s2_94201, Value(e_94209), Value((q2_94206 + 5.0))}; call(G.hash_268, undefined, t224821, uint32_t(3)); }))));
(void)({ const Value t224822 = l_94207; ({ const Value t224823[] = {listed({listed({Value(x_94210), Value(0.0)}), listed({Value((x_94210 + (sw_94211 * 0.3))), Value((h4_94212 * 0.5))}), listed({Value(((x_94210 + sw_94211) + (0.6 * (num(({ const Value t224824[] = {s2_94201, Value(e_94209), Value(9.0)}; call(G.hash_268, undefined, t224824, uint32_t(3)); })) - 0.5)))), Value(h4_94212)})})}; invoke(t224822, NM(2), SITE(140741), t224823, uint32_t(1)); }); });
}
} }
(void)({ const Value t224825 = P15_94199; ({ const Value t224826[] = {l_94207, ({ const Value t224827 = K2_94196; ({ const Value t224828[] = {({ const Value t224829 = K2_94196; ({ const Value t224830[] = {({ const Value t224831 = get(K2_94196, NM(207), SITE(140742)); ({ const Value t224832[] = {({ Value t224833 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t224833, q2_94206); })}; invoke(t224831, NM(193), SITE(140743), t224832, uint32_t(1)); }); }), get(get(K2_94196, NM(207), SITE(140744)), NM(104), SITE(140745)), Value(0.14)}; invoke(t224829, NM(480), SITE(140746), t224830, uint32_t(3)); }); })}; invoke(t224827, NM(479), SITE(140747), t224828, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t224834 = (0.09 + (0.045 * q2_94206)); (t224834 * num(get(P15_94199, NM(302), SITE(140748)))); })))}; invoke(t224825, NM(210), SITE(140749), t224826, uint32_t(3)); }); });
}
} }
{ double e_94213 = 0.0;
for (; (e_94213 < 18.0); (e_94213 = (e_94213 + 1.0))) {
(void)({ const Value t224836 = P15_94199; ({ const Value t224837[] = {({ const Value t224838[] = {add(s2_94201, Value(e_94213)), Value(((-21.0) + ((42.0 * (e_94213 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t224839[] = {s2_94201, Value(e_94213), Value(3.0)}; call(G.hash_268, undefined, t224839, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_3211, undefined, t224838, uint32_t(7)); }), ({ const Value t224840[] = {({ Value t224841 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t224841, Jmod(e_94213, 3.0)); })}; call(f3_94200, undefined, t224840, uint32_t(1)); }), Value(false)}; invoke(t224836, NM(487), SITE(140750), t224837, uint32_t(3)); }); });
} }
if (!truthy(get(K2_94196, NM(757), SITE(140751)))) {
(void)({ const Value t224842 = P15_94199; ({ const Value t224843[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t224844[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_94200, undefined, t224844, uint32_t(1)); }), Value(false)}; invoke(t224842, NM(487), SITE(140752), t224843, uint32_t(3)); }); });
}
Value fe_94203 = Value(array());
{ double e_94214 = 0.0;
for (; (e_94214 < 42.0); (e_94214 = (e_94214 + 1.0))) {
if ((std::fabs(((-21.0) + e_94214)) > 3.0)) {
(void)({ const Value t224846 = fe_94203; ({ const Value t224847[] = {listed({listed({Value(((-21.0) + e_94214)), Value(0.0)}), listed({Value(((-20.8) + e_94214)), Value(1.5)})})}; invoke(t224846, NM(2), SITE(140753), t224847, uint32_t(1)); }); });
}
} }
(void)({ const Value t224848 = P15_94199; ({ const Value t224849[] = {fe_94203, ({ const Value t224850[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_94200, undefined, t224850, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_94199, NM(302), SITE(140754))))))}; invoke(t224848, NM(210), SITE(140755), t224849, uint32_t(3)); }); });
(void)({ const Value t224851 = P15_94199; ({ const Value t224852[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t224853[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_94200, undefined, t224853, uint32_t(1)); }), Value(1.2)}; invoke(t224851, NM(210), SITE(140756), t224852, uint32_t(3)); }); });
if (less(get(get(K2_94196, NM(207), SITE(140757)), NM(502), SITE(140758)), Value(0.3), 1)) {
{
(void)({ const Value t224854[] = {K2_94196, get(i_94197, NM(103), SITE(140759)), get(i_94197, NM(522), SITE(140760)), Value(1.0), s2_94201, Value(1.0)}; call(G.crowd3_4038, undefined, t224854, uint32_t(6)); });
(void)({ const Value t224855[] = {K2_94196, get(i_94197, NM(103), SITE(140761)), Value((num(get(i_94197, NM(522), SITE(140762))) - 0.8)), s2_94201, Value(40.0), Value(0.9), Value(object())}; call(G.goes_4040, undefined, t224855, uint32_t(7)); });
}
}
return undefined;
}
// tetra 126114
Value w15754(const Call& c) { (void)c;     Value P15_94548 = c[0]; Value a2_94549 = c[1]; Value b_94550 = c[2]; Value q2_94551 = c[3]; Value t225970 = c[4]; if (t225970.undef()) t225970 = Value(1.0); Value k_94552 = t225970; 
(void)({ const Value t225971 = P15_94548; ({ const Value t225972[] = {listed({listed({Value((num(a2_94549) - (1.0 * num(k_94552)))), b_94550}), listed({Value((num(a2_94549) - (0.55 * num(k_94552)))), add(b_94550, Value((0.15 * num(k_94552))))}), listed({Value((num(a2_94549) - (0.25 * num(k_94552)))), add(b_94550, Value((0.8 * num(k_94552))))}), listed({Value((num(a2_94549) - (0.28 * num(k_94552)))), add(b_94550, Value((1.6 * num(k_94552))))}), listed({add(a2_94549, Value((0.28 * num(k_94552)))), add(b_94550, Value((1.6 * num(k_94552))))}), listed({add(a2_94549, Value((0.25 * num(k_94552)))), add(b_94550, Value((0.8 * num(k_94552))))}), listed({add(a2_94549, Value((0.55 * num(k_94552)))), add(b_94550, Value((0.15 * num(k_94552))))}), listed({add(a2_94549, Value((1.0 * num(k_94552)))), b_94550}), listed({add(a2_94549, Value((0.8 * num(k_94552)))), Value((num(b_94550) - (0.4 * num(k_94552))))}), listed({a2_94549, add(b_94550, Value((0.1 * num(k_94552))))}), listed({Value((num(a2_94549) - (0.8 * num(k_94552)))), Value((num(b_94550) - (0.4 * num(k_94552))))})}), q2_94551}; invoke(t225971, NM(487), SITE(141330), t225972, uint32_t(2)); }); });
return undefined;
}
// uni 126428
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94686 = c[0]; Value i_94687 = c[1]; Value j_94688 = c[2]; 
bool summer3_94689 = (less(get(get(K2_94686, NM(504), SITE(141465)), NM(608), SITE(141466)), Value(19.0), 1) || (less(({ const Value t226189[] = {K2_94686}; call(G.dayOf2_3916, undefined, t226189, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t226190[] = {K2_94686}; call(G.dayOf2_3916, undefined, t226190, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t226191 = object(5); copyInto(t226191, ({ const Value t226192 = K2_94686; ({ const Value t226193[] = {add(Value((num(i_94687) * 5.0)), j_94688)}; invoke(t226192, NM(578), SITE(141467), t226193, uint32_t(1)); }); })); t226191->put(NM(588), (summer3_94689 ? TX(2523) : TX(13731))); t226191->put(NM(258), TX(13731)); t226191->put(NM(84), (truthy(Jmod(num(j_94688), 2.0)) ? TX(510) : ({ 0.0; undefined; }))); t226191->put(NM(790), TX(13732)); Value{t226191}; });
}
// bloom2 127460
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95455 = c[0]; Value q2_95456 = c[1]; Value T6_95457 = c[2]; Value col_95458 = c[3]; Value a2_95459 = c[4]; Value h4_95460 = c[5]; 
Value P15_95461 = ({ const Value t228471[] = {K2_95455, T6_95457}; call(G.at11_4075, undefined, t228471, uint32_t(2)); }); Value f3_95462 = ({ const Value t228472[] = {K2_95455}; call(G.near6_3195, undefined, t228472, uint32_t(1)); }); double n3_95463 = 60.0; Value l_95464 = Value(array());
{ double e_95465 = 0.0;
for (; (e_95465 < n3_95463); (e_95465 = (e_95465 + 1.0))) {
{
double x_95466 = ((-10.0) + ((20.0 * num(({ double t228475 = e_95465; add(Value(t228475), ({ const Value t228474[] = {get(q2_95456, NM(532), SITE(142750)), Value(e_95465)}; call(G.hash_268, undefined, t228474, uint32_t(2)); })); }))) / n3_95463));
(void)({ const Value t228476 = l_95464; ({ const Value t228477[] = {listed({listed({Value(x_95466), Value(0.0)}), listed({Value((x_95466 + (0.05 * std::sin(({ double t228478 = (num(get(K2_95455, NM(507), SITE(142751))) * 1.4); (t228478 + e_95465); }))))), Value((num(h4_95460) * (0.6 + (0.4 * num(({ const Value t228479[] = {get(q2_95456, NM(532), SITE(142752)), Value(e_95465), Value(2.0)}; call(G.hash_268, undefined, t228479, uint32_t(3)); }))))))})})}; invoke(t228476, NM(2), SITE(142753), t228477, uint32_t(1)); }); });
}
} }
(void)({ const Value t228480 = P15_95461; ({ const Value t228481[] = {l_95464, ({ const Value t228482[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_95462, undefined, t228482, uint32_t(1)); }), Value(1.0)}; invoke(t228480, NM(210), SITE(142754), t228481, uint32_t(3)); }); });
if (less(a2_95459, Value(0.05), 1)) {
{
const Value t228483 = K2_95455; needObject(t228483); Value c2_95467 = get(t228483, NM(186), SITE(142755));
(void)({ const Value t228490 = ({ const Value t228484 = K2_95455; ({ const Value t228485[] = {({ const Value t228486 = K2_95455; ({ const Value t228487[] = {({ const Value t228488 = get(K2_95455, NM(207), SITE(142756)); ({ const Value t228489[] = {col_95458}; invoke(t228488, NM(193), SITE(142757), t228489, uint32_t(1)); }); }), get(get(K2_95455, NM(207), SITE(142758)), NM(104), SITE(142759)), Value(0.12)}; invoke(t228486, NM(480), SITE(142760), t228487, uint32_t(3)); }); }), a2_95459}; invoke(t228484, NM(479), SITE(142761), t228485, uint32_t(2)); }); }); set(c2_95467, NM(27), t228490, SITE(142762)); t228490; });
(void)({ const Value t228491 = c2_95467; invoke(t228491, NM(119), SITE(142763), nullptr, uint32_t(0)); });
for (Walk t228492(l_95464); t228492.next();) { const Value t228493 = listOf(t228492.now()); const Value t228494 = listOf(element(t228493, 1.0)); Value x_95468 = element(t228494, 0.0); Value y_95469 = element(t228494, 1.0);
{
double d_95470 = Jmax(0.8, (0.055 * num(get(P15_95461, NM(302), SITE(142764))))); Value v_95471 = ({ const Value t228495[] = {Value(double(i32((num(x_95468) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3982, undefined, t228495, uint32_t(2)); });
{ double e_95472 = 0.0;
for (; (e_95472 < 4.0); (e_95472 = (e_95472 + 1.0))) {
{
Value X_95473 = ({ const Value t228497 = P15_95461; ({ const Value t228498[] = {add(x_95468, Value((0.1 * ((num(({ const Value t228499[] = {add(Value((e_95472 * 3.0)), v_95471), Value(5.0)}; call(G.mod2_3982, undefined, t228499, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t228497, NM(481), SITE(142765), t228498, uint32_t(1)); }); }); Value Y_95474 = ({ const Value t228500 = P15_95461; ({ const Value t228501[] = {Value((num(y_95469) - (e_95472 * 0.07)))}; invoke(t228500, NM(485), SITE(142766), t228501, uint32_t(1)); }); });
(void)({ const Value t228502 = c2_95467; ({ const Value t228503[] = {add(X_95473, Value(d_95470)), Y_95474}; invoke(t228502, NM(326), SITE(142767), t228503, uint32_t(2)); }); });
(void)({ const Value t228504 = c2_95467; ({ const Value t228505[] = {X_95473, Y_95474, Value(d_95470), Value(0.0), Value(7.0)}; invoke(t228504, NM(275), SITE(142768), t228505, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t228506 = c2_95467; invoke(t228506, NM(204), SITE(142769), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 127665
Value w15916(const Call& c) { (void)c;   const Value P15_95545 = c.fn->held_()[0]; const Value K2_95540 = c.fn->held_()[1]; const Value T6_95543 = c.fn->held_()[2];  const Value t228728 = listOf(c[0]); Value t_95551 = element(t228728, 0.0); Value p_95552 = element(t228728, 1.0); Value q2_95553 = element(t228728, 2.0); Value lit8_95554 = element(t228728, 3.0); Value e_95555 = c[1]; 
double y_95556 = (4.9 - (num(e_95555) * 1.14));
(void)({ const Value t228729 = P15_95545; ({ const Value t228730[] = {Value((-1.7)), Value(y_95556), Value(3.4), Value(1.06), f15914(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_95540, T6_95543)}; invoke(t228729, NM(488), SITE(142891), t228730, uint32_t(5)); }); });
(void)({ const Value t228731 = P15_95545; ({ const Value t228732[] = {t_95551, Value((-1.55)), Value((y_95556 + 0.34)), Value(0.32), ({ const Value t228733 = K2_95540; ({ const Value t228734[] = {q2_95553, Value(1.0)}; invoke(t228733, NM(479), SITE(142892), t228734, uint32_t(2)); }); }), TX(13)}; invoke(t228731, NM(39), SITE(142893), t228732, uint32_t(6)); }); });
(void)({ const Value t228735 = P15_95545; ({ const Value t228736[] = {f15915(p_95552), Value(1.55), Value((y_95556 + 0.18)), Value(0.78), ({ const Value t228737 = K2_95540; ({ const Value t228738[] = {lit8_95554, Value(0.98)}; invoke(t228737, NM(479), SITE(142894), t228738, uint32_t(2)); }); }), TX(9)}; invoke(t228735, NM(39), SITE(142895), t228736, uint32_t(6)); }); });
return undefined;
}
// ease_ 128926
double f16008(double v_95917, Value ramp_95912) { 
return (num(ramp_95912) * (((v_95917 * v_95917) * v_95917) - ((((v_95917 * v_95917) * v_95917) * v_95917) / 2.0)));
}
// function 129159
Value w16044(const Call& c) { (void)c;      
return undefined;
}
// S_2 130074
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96262 = c[0]; Value K2_96263 = c[1]; 
return ({ const Value t229918 = K2_96263; Value t229917 = get(t229918, NM(863), SITE(143757)); if (t229917.none()) { t229917 = ({ const Value t229919 = sc_96262; ({ const Value t229920[] = {({ const Value t229921[] = {({ const Value t229922[] = {get(K2_96263, NM(186), SITE(143759)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96263, NM(1413), SITE(143760))}; call(G.mixc7_4214, undefined, t229922, uint32_t(3)); }), Value(({ Value t229925 = get(K2_96263, NM(259), SITE(143761)); (num(t229925) * (1.0 - (0.12 * num(({ const Value t229923[] = {({ Value t229924 = get(K2_96263, NM(334), SITE(143762)); add(t229924, get(K2_96263, NM(1413), SITE(143763))); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t229923, uint32_t(3)); }))))); }))}; call(G.dim6_4215, undefined, t229921, uint32_t(2)); })}; invoke(t229919, NM(512), SITE(143764), t229920, uint32_t(1)); }); }); set(t229918, NM(863), t229917, SITE(143758)); } t229917; });
}
// function 131316
Value w16170(const Call& c) { (void)c;   const Value y_96677 = c.fn->held_()[0];   
return Value((num(y_96677) - 0.1));
}
// function 131671
Value w16192(const Call& c) { (void)c;     Value p_96811 = c[0]; Value q2_96812 = c[1]; 
return Value(({ double t230681 = ({ Value t230679 = element(q2_96812, 5.0); (num(t230679) * num(element(q2_96812, 7.0))); }); (t230681 - ({ Value t230680 = element(p_96811, 5.0); (num(t230680) * num(element(p_96811, 7.0))); })); }));
}
// lorry 133068
Value w16281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97343 = c[0]; Value d_97344 = c[1]; Value c2_97345 = c[2]; Value t231353 = c[3]; if (t231353.undef()) t231353 = Value(6.0); Value people9_97346 = t231353; 
(void)({ const Value t231354 = self; ({ const Value t231355[] = {add(X_97343, Value(3.0)), d_97344}; invoke(t231354, NM(81), SITE(144567), t231355, uint32_t(2)); }); });
Value D11_97347 = add(d_97344, Value(2.2)); Value hue3_97348 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t231356 = self; ({ const Value t231357[] = {X_97343, add(X_97343, Value(5.0)), d_97344, D11_97347, Value(0.95), Value(1.15), get(G.C2_4392, NM(53), SITE(144568))}; invoke(t231356, NM(488), SITE(144569), t231357, uint32_t(7)); }); });
(void)({ const Value t231358 = self; ({ const Value t231359[] = {X_97343, add(X_97343, Value(5.0)), Value(1.15), Value(1.95), d_97344, c2_97345}; invoke(t231358, NM(568), SITE(144570), t231359, uint32_t(6)); }); });
(void)({ const Value t231360 = self; ({ const Value t231361[] = {X_97343, add(X_97343, Value(5.0)), Value(1.15), Value(1.95), D11_97347, ({ const Value t231362[] = {c2_97345, Value(0.7)}; call(G.dim10_4391, undefined, t231362, uint32_t(2)); })}; invoke(t231360, NM(568), SITE(144571), t231361, uint32_t(6)); }); });
(void)({ const Value t231363 = self; ({ const Value t231364[] = {X_97343, d_97344, D11_97347, Value(1.15), Value(1.95), ({ const Value t231365[] = {c2_97345, Value(0.8)}; call(G.dim10_4391, undefined, t231365, uint32_t(2)); })}; invoke(t231363, NM(271), SITE(144572), t231364, uint32_t(6)); }); });
{ double i_97349 = 0.0;
for (; (i_97349 < 5.0); (i_97349 = (i_97349 + 1.0))) {
{
(void)({ const Value t231367 = self; ({ const Value t231368[] = {({ Value t231369 = add(X_97343, Value(0.12)); add(t231369, Value(i_97349)); }), ({ Value t231370 = add(X_97343, Value(0.88)); add(t231370, Value(i_97349)); }), Value(1.28), Value(1.8), Value((num(d_97344) - 0.012)), element(hue3_97348, Jmod(i_97349, 3.0))}; invoke(t231367, NM(568), SITE(144573), t231368, uint32_t(6)); }); });
(void)({ const Value t231371 = self; ({ const Value t231372[] = {({ Value t231373 = add(X_97343, Value(0.5)); add(t231373, Value(i_97349)); }), Value(1.54), Value(0.18), Value((num(d_97344) - 0.02)), (truthy(double(i32(i_97349) & i32(1.0))) ? c2_97345 : ({ const Value t231374[] = {c2_97345, Value(1.25)}; call(G.dim10_4391, undefined, t231374, uint32_t(2)); }))}; invoke(t231371, NM(349), SITE(144574), t231372, uint32_t(5)); }); });
}
} }
(void)({ const Value t231375 = self; ({ const Value t231376[] = {add(X_97343, Value(5.15)), add(X_97343, Value(6.9)), d_97344, D11_97347, Value(0.6), Value(2.5), ({ const Value t231377[] = {c2_97345, Value(1.04)}; call(G.dim10_4391, undefined, t231377, uint32_t(2)); })}; invoke(t231375, NM(488), SITE(144575), t231376, uint32_t(7)); }); });
(void)({ const Value t231378 = self; ({ const Value t231379[] = {add(X_97343, Value(5.5)), add(X_97343, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_97344) - 0.015)), get(G.C2_4392, NM(228), SITE(144576))}; invoke(t231378, NM(568), SITE(144577), t231379, uint32_t(6)); }); });
(void)({ const Value t231380 = self; ({ const Value t231381[] = {add(X_97343, Value(5.15)), add(X_97343, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_97344) - 0.1)), element(hue3_97348, 0.0)}; invoke(t231380, NM(568), SITE(144578), t231381, uint32_t(6)); }); });
{ double i_97350 = 0.0;
for (; (i_97350 < 6.0); (i_97350 = (i_97350 + 1.0))) {
(void)({ const Value t231383 = self; ({ const Value t231384[] = {({ Value t231385 = add(X_97343, Value(5.3)); add(t231385, Value((i_97350 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_97344) - 0.12)), (truthy(double(i32(i_97350) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_4392, NM(559), SITE(144579)))}; invoke(t231383, NM(349), SITE(144580), t231384, uint32_t(5)); }); });
} }
(void)({ const Value t231386 = self; ({ const Value t231387[] = {add(X_97343, Value(6.9)), add(d_97344, Value(0.1)), Value((num(D11_97347) - 0.1)), Value(1.5), Value(2.3), get(G.C2_4392, NM(228), SITE(144581))}; invoke(t231386, NM(271), SITE(144582), t231387, uint32_t(6)); }); });
(void)({ const Value t231388 = self; ({ const Value t231389[] = {listed({add(X_97343, Value(1.1)), add(X_97343, Value(5.9))}), Value((num(d_97344) - 0.03)), Value(0.5)}; invoke(t231388, NM(1564), SITE(144583), t231389, uint32_t(3)); }); });
{ double i_97351 = 0.0;
for (; less(Value(i_97351), people9_97346, 0); (i_97351 = (i_97351 + 1.0))) {
(void)({ const Value t231391 = self; ({ const Value t231392[] = {({ Value t231393 = add(X_97343, Value(0.35)); add(t231393, Value((Jmod(i_97351, 6.0) * 0.82))); }), ({ Value t231394 = add(d_97344, Value(0.45)); add(t231394, Value(((i_97351 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t231391, NM(1785), SITE(144584), t231392, uint32_t(3)); }); });
} }
return undefined;
}
// P15 133223
Value f16297(Value u_97458, Value v_97459, Value across4_97449, Value X_97444, Value y_97445, Value d_97446, Value S44_97452) { 
return (truthy(across4_97449) ? listed({X_97444, add(y_97445, v_97459), add(d_97446, Value((num(S44_97452) * num(u_97458))))}) : listed({Value((num(X_97444) - (num(S44_97452) * num(u_97458)))), add(y_97445, v_97459), d_97446}));
}
// banyan 133307
Value w16310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97549 = c[0]; Value d_97550 = c[1]; Value h4_97551 = c[2]; Value t231759 = c[3]; if (t231759.undef()) t231759 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_97552 = t231759; 
(void)({ const Value t231760 = self; ({ const Value t231761[] = {X_97549, d_97550}; invoke(t231760, NM(81), SITE(144768), t231761, uint32_t(2)); }); });
double w_97553 = (num(h4_97551) * 0.75);
for (Walk t231762(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t231762.next();) { const Value t231763 = listOf(t231762.now()); Value e_97554 = element(t231763, 0.0); Value g_97555 = element(t231763, 1.0); Value q2_97556 = element(t231763, 2.0);
(void)({ const Value t231764 = self; ({ const Value t231765[] = {Value(({ Value t231766 = add(X_97549, e_97554); (num(t231766) - (num(q2_97556) / 2.0)); })), ({ Value t231767 = add(X_97549, e_97554); add(t231767, Value((num(q2_97556) / 2.0))); }), Value(({ Value t231768 = add(d_97550, g_97555); (num(t231768) - (num(q2_97556) / 2.0)); })), ({ Value t231769 = add(d_97550, g_97555); add(t231769, Value((num(q2_97556) / 2.0))); }), Value(0.0), Value((num(h4_97551) * 0.55)), ({ const Value t231770[] = {get(G.C2_4392, NM(52), SITE(144769)), Value((0.9 + (0.2 * num(q2_97556))))}; call(G.dim10_4391, undefined, t231770, uint32_t(2)); })}; invoke(t231764, NM(488), SITE(144770), t231765, uint32_t(7)); }); });
}
{ double i_97557 = 0.0;
for (; (i_97557 < 9.0); (i_97557 = (i_97557 + 1.0))) {
{
double a2_97558 = (((i_97557 / 9.0) * M_PI) * 2.0); double u_97559 = (0.35 + (0.6 * num(({ const Value t231772[] = {Value(i_97557), Value(671.0), X_97549}; call(G.hash_268, undefined, t231772, uint32_t(3)); }))));
(void)({ const Value t231773 = self; ({ const Value t231774[] = {add(X_97549, Value(((std::cos(a2_97558) * w_97553) * u_97559))), add(d_97550, Value((((std::sin(a2_97558) * w_97553) * u_97559) * 0.7))), Value((truthy(Jmod(i_97557, 3.0)) ? (num(h4_97551) * 0.2) : 0.0)), Value((num(h4_97551) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_97557, 3.0) == 0.0))))), ({ const Value t231775[] = {get(G.C2_4392, NM(52), SITE(144771)), Value(0.86)}; call(G.dim10_4391, undefined, t231775, uint32_t(2)); })}; invoke(t231773, NM(700), SITE(144772), t231774, uint32_t(6)); }); });
}
} }
{ double i_97560 = 0.0;
for (; (i_97560 < 9.0); (i_97560 = (i_97560 + 1.0))) {
{
double a2_97561 = (((i_97560 / 8.0) * M_PI) * 2.0); double q2_97562 = ((i_97560 == 8.0) ? 0.0 : (w_97553 * 0.62));
(void)({ const Value t231777 = self; ({ const Value t231778[] = {add(X_97549, Value((std::cos(a2_97561) * q2_97562))), Value((num(h4_97551) * ((i_97560 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_97560 * 2.1))))))), add(d_97550, Value(((std::sin(a2_97561) * q2_97562) * 0.72))), Value((num(h4_97551) * (0.26 + (0.05 * num(({ const Value t231779[] = {Value(i_97560), Value(672.0), X_97549}; call(G.hash_268, undefined, t231779, uint32_t(3)); })))))), ({ const Value t231780[] = {c2_97552, Value((0.84 + (0.24 * num(({ const Value t231781[] = {Value(i_97560), Value(673.0), X_97549}; call(G.hash_268, undefined, t231781, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t231780, uint32_t(2)); }), Value(0.62)}; invoke(t231777, NM(261), SITE(144773), t231778, uint32_t(6)); }); });
}
} }
return undefined;
}
// bricks 133811
Value w16362(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value a2_97842 = c.fn->held_()[1]; const Value b_97843 = c.fn->held_()[2]; const Value g_97844 = c.fn->held_()[3]; const Value S44_97847 = c.fn->held_()[4];  Value A3_97941 = c[0]; Value B14_97942 = c[1]; 
return f16345(A3_97941, B14_97942, 1.5, Value(function(w16363, "", 3, {K2_97841}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// function 134414
Value w16402(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0];  Value a2_98186 = c[0]; 
return ({ const Value t233593 = K2_98132; ({ const Value t233594[] = {a2_98186, Value(5.4), Value(2.8), Value(3.0)}; invoke(t233593, NM(3424), SITE(145623), t233594, uint32_t(4)); }); });
}
// europe 135847
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98428 = c[0]; 
return (truthy(get(R6_98428, NM(3434), SITE(145955))) ? ({ const Value t234106[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_4473, undefined, t234106, uint32_t(2)); }) : (truthy(get(R6_98428, NM(636), SITE(145954))) ? ({ const Value t234107[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_4473, undefined, t234107, uint32_t(1)); }) : (truthy(get(R6_98428, NM(635), SITE(145953))) ? ({ const Value t234108[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_4473, undefined, t234108, uint32_t(2)); }) : (truthy(get(R6_98428, NM(2919), SITE(145952))) ? ({ const Value t234109[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_4473, undefined, t234109, uint32_t(2)); }) : (truthy(get(R6_98428, NM(2920), SITE(145951))) ? ({ const Value t234110[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_4473, undefined, t234110, uint32_t(2)); }) : null)))));
}
// function 136401
Value w16552(const Call& c) { (void)c;     Value f3_98894 = c[0]; 
return Value(((-num(get(f3_98894, NM(768), SITE(146588)))) - 0.5));
}
// function 136576
Value w16594(const Call& c) { (void)c;     Value f3_99143 = c[0]; 
return Value((-num(get(f3_99143, NM(768), SITE(146749)))));
}
// go 138956
Value w16853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t236909 = 3.4; set(self, NM(103), Value(t236909), SITE(147967)); t236909; });
(void)({ const double t236910 = 1.5; set(self, NM(171), Value(t236910), SITE(147968)); t236910; });
(void)({ const double t236911 = 0.0; set(self, NM(174), Value(t236911), SITE(147969)); t236911; });
(void)({ const Value t236912 = null; set(self, NM(892), t236912, SITE(147970)); t236912; });
(void)({ const double t236913 = 0.0; set(self, NM(220), Value(t236913), SITE(147971)); t236913; });
return undefined;
}
// hold 138964
Value w16854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_100242 = c[0]; Value t_100243 = c[1]; Value pos_100244 = c[2]; 
double w_100245 = (0.5 + (0.5 * std::sin((num(t_100243) * 5.2)))); Value g_100246 = ({ const Value t236914[] = {Value(((-num(pos_100244)) / 1.5))}; call(G.clamp13_4553, undefined, t236914, uint32_t(1)); });
return (equal(what_100242, TX(1797)) ? made(SHAPE(2300), {listed({Value(0.25), ({ const Value t236915[] = {Value((-0.13)), Value((-0.02)), Value(w_100245)}; call(G.mix9_4554, undefined, t236915, uint32_t(3)); })}), listed({({ const Value t236916[] = {Value(0.24), Value(0.13), Value(w_100245)}; call(G.mix9_4554, undefined, t236916, uint32_t(3)); }), ({ const Value t236917[] = {Value(0.12), Value(0.36), Value(w_100245)}; call(G.mix9_4554, undefined, t236917, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_100245))}) : (equal(what_100242, TX(1129)) ? made(SHAPE(2300), {listed({({ const Value t236918[] = {Value(0.17), Value(0.31), g_100246}; call(G.mix9_4554, undefined, t236918, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t236919[] = {Value(0.07), Value(0.44), g_100246}; call(G.mix9_4554, undefined, t236919, uint32_t(3)); }), ({ const Value t236920[] = {Value(0.02), Value(0.1), g_100246}; call(G.mix9_4554, undefined, t236920, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_100242, TX(2646)) ? made(SHAPE(2300), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_100242, TX(272)) ? made(SHAPE(2300), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t236921[] = {Value((-0.02)), Value(0.13), Value(w_100245)}; call(G.mix9_4554, undefined, t236921, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2300), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// hang2 140639
Value w16900(const Call& c) { (void)c;     Value sc_100457 = c[0]; Value out10_100458 = c[1]; Value V5_100459 = c[2]; 
if (truthy(lengthOf(V5_100459, SITE(148373)))) {
(void)({ const Value t237538 = get(out10_100458, NM(637), SITE(148374)); ({ const Value t237539[] = {made(SHAPE(2310), {TX(969), get(out10_100458, NM(103), SITE(148375)), Value(true), Value(true), ({ const Value t237540 = get(sc_100457, NM(537), SITE(148376)); ({ const Value t237541[] = {TX(2618), ({ const Value t237542[] = {V5_100459}; construct(global(NM(205), SITE(148377)), t237542, uint32_t(1)); })}; invoke(t237540, NM(1890), SITE(148378), t237541, uint32_t(2)); }); }), made(SHAPE(2292), {f4930(sc_100457), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w16901, "free", 0, {}, 0))})})}; invoke(t237538, NM(2), SITE(148379), t237539, uint32_t(1)); }); });
}
return undefined;
}
// toFro3 141139
Value w16939(const Call& c) { (void)c;     Value X_100559 = c[0]; 
double m3_100560 = Jmod((Jmod(num(X_100559), 8000.0) + 8000.0), 8000.0);
return Value(((m3_100560 > 4000.0) ? (8000.0 - m3_100560) : m3_100560));
}
// function 141502
Value w16987(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_100804 = c.fn->held_()[0]; const Value D11_100805 = c.fn->held_()[1]; const Value k_100799 = c.fn->held_()[2]; const double n3_100806 = num(c.fn->held_()[3]);  Value s2_100812 = c[0]; Value i_100813 = c[1]; 
return made(SHAPE(2314), {s2_100812, out10_100804, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D11_100805, (equal(D11_100805, G.DALED_4709) ? ({ const Value t238302 = self; ({ const Value t238303[] = {s2_100812, k_100799}; invoke(t238302, NM(1991), SITE(148977), t238303, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D11_100805, G.DALED_4709) && ((!truthy(i_100813) && !truthy(({ const Value t238304 = self; ({ const Value t238305[] = {Value((num(k_100799) - 1.0))}; invoke(t238304, NM(1796), SITE(148978), t238305, uint32_t(1)); }); }))) || (equal(i_100813, Value(n3_100806)) && !truthy(({ const Value t238306 = self; ({ const Value t238307[] = {add(k_100799, Value(1.0))}; invoke(t238306, NM(1796), SITE(148979), t238307, uint32_t(1)); }); }))))))});
}
// finer 141782
Value w17021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101086 = c[0]; 
if (truthy(({ const bool t238788 = !truthy(get(get(self, NM(174), SITE(149352)), NM(1754), SITE(149353))); t238788 ? Value(t238788) : get(get(self, NM(4), SITE(149354)), NM(457), SITE(149355)); }))) {
return Value(1.0);
}
Value M7_101087 = ({ const Value t238790 = self; Value t238789 = get(t238790, NM(3497), SITE(149356)); if (!truthy(t238789)) { t238789 = construct(global(NM(653), SITE(149358)), nullptr, uint32_t(0)); set(t238790, NM(3497), t238789, SITE(149357)); } t238789; });
Value n3_101088 = ({ const Value t238791 = M7_101087; ({ const Value t238792[] = {k_101086}; invoke(t238791, NM(75), SITE(149359), t238792, uint32_t(1)); }); });
if (({ Value t238793 = n3_101088; equal(t238793, ({ 0.0; undefined; })); })) {
{
double c2_101089 = 0.0;
{ double s2_101090 = ((num(k_101086) * G.PIECE_4692) - 10.0);
for (; ({ double t238796 = s2_101090; (t238796 <= (({ Value t238795 = add(k_101086, Value(1.0)); (num(t238795) * G.PIECE_4692); }) + 10.0)); }); (void)(s2_101090 = (s2_101090 + 5.0))) {
(void)(c2_101089 = ({ double t238799 = c2_101089; Jmax(t238799, std::fabs(num(get(({ const Value t238797 = get(self, NM(174), SITE(149360)); ({ const Value t238798[] = {Value(s2_101090), G.PT4_4729}; invoke(t238797, NM(81), SITE(149361), t238798, uint32_t(2)); }); }), NM(152), SITE(149362))))); }));
} }
if (less(get(M7_101087, NM(111), SITE(149363)), Value(400.0), 1)) {
(void)({ const Value t238800 = M7_101087; invoke(t238800, NM(478), SITE(149364), nullptr, uint32_t(0)); });
}
(void)({ const Value t238801 = M7_101087; ({ const Value t238802[] = {k_101086, (n3_101088 = ({ const Value t238803[] = {Value(c2_101089)}; call(G.manyOf_4731, undefined, t238803, uint32_t(1)); }))}; invoke(t238801, NM(76), SITE(149365), t238802, uint32_t(2)); }); });
}
}
return n3_101088;
}
// line 143975
Value w17333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102882 = c[0]; Value w_102883 = c[1]; Value col_102884 = c[2]; Value a2_102885 = c[3]; 
Value c2_102886 = get(self, NM(186), SITE(153424));
(void)({ const Value t242805 = w_102883; set(c2_102886, NM(290), t242805, SITE(153425)); t242805; });
(void)({ const Value t242808 = ({ const Value t242806 = self; ({ const Value t242807[] = {col_102884, a2_102885}; invoke(t242806, NM(479), SITE(153426), t242807, uint32_t(2)); }); }); set(c2_102886, NM(289), t242808, SITE(153427)); t242808; });
(void)({ const Value t242809 = c2_102886; ({ const Value t242810[] = {p_102882}; invoke(t242809, NM(291), SITE(153428), t242810, uint32_t(1)); }); });
return undefined;
}
// aero 145509
Value w17419(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103213 = c[0]; const Value t243339 = c[1]; needObject(t243339); Value len3_103214 = get(t243339, NM(85), SITE(153745)); Value top3_103215 = get(t243339, NM(13), SITE(153746)); Value tail4_103216 = c[2]; 
double z_103217 = (num(len3_103214) - 6.0); double y_103218 = 79.0;
(void)({ top3_103215; undefined; });
(void)({ const Value t243340 = s2_103213; ({ const Value t243341[] = {listed({listed({Value(0.0), Value(y_103218), Value((z_103217 - 14.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 12.0))})}), Value(24.0), TX(568), made(SHAPE(1117), {Value(18.0)})}; invoke(t243340, NM(961), SITE(153747), t243341, uint32_t(4)); }); });
(void)({ const Value t243342 = s2_103213; ({ const Value t243343[] = {listed({listed({Value(0.0), Value(y_103218), Value((z_103217 + 10.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 22.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 42.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(128), made(SHAPE(1117), {Value(16.0)})}; invoke(t243342, NM(961), SITE(153748), t243343, uint32_t(4)); }); });
(void)({ const Value t243344 = s2_103213; ({ const Value t243345[] = {listed({listed({Value(0.0), Value(y_103218), Value((z_103217 + 44.0))}), listed({Value(0.0), Value(y_103218), Value((z_103217 + 66.0))})}), Value(4.0), TX(152), made(SHAPE(1117), {Value(10.0)})}; invoke(t243344, NM(961), SITE(153749), t243345, uint32_t(4)); }); });
{ double q2_103223 = 0.0;
for (; (q2_103223 < 9.0); (q2_103223 = (q2_103223 + 1.0))) {
{
double a2_103224 = (({ double t243347 = q2_103223; (t243347 * G.TAU60_4769); }) / 9.0); Value D11_103225 = listed({Value(std::sin(a2_103224)), Value(std::cos(a2_103224)), Value(0.0)}); Value X_103226 = listed({Value(std::cos(a2_103224)), Value((-std::sin(a2_103224))), Value(0.0)});
(void)({ const Value t243348 = s2_103213; ({ const Value t243349[] = {listed({f17420(20.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217), f17420(46.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217)}), Value(10.6), TX(13930), made(SHAPE(2368), {Value(10.0), Value(true), Value(false)})}; invoke(t243348, NM(961), SITE(153750), t243349, uint32_t(4)); }); });
(void)({ const Value t243350 = s2_103213; ({ const Value t243351[] = {listed({f17420(45.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217), f17420(52.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217), f17420(61.0, 0.0, 0.0, D11_103225, X_103226, y_103218, z_103217)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(128), made(SHAPE(1117), {Value(10.0)})}; invoke(t243350, NM(961), SITE(153751), t243351, uint32_t(4)); }); });
for (Walk t243352(listed({Value((-1.0)), Value(1.0)})); t243352.next();) { Value e_103233 = t243352.now();
{
(void)({ const Value t243353 = s2_103213; ({ const Value t243354[] = {listed({f17420(18.0, (num(e_103233) * 3.5), 15.0, D11_103225, X_103226, y_103218, z_103217), f17420(60.0, (num(e_103233) * 8.0), 9.0, D11_103225, X_103226, y_103218, z_103217)}), Value(1.1), TX(13931), made(SHAPE(1117), {Value(5.0)})}; invoke(t243353, NM(961), SITE(153752), t243354, uint32_t(4)); }); });
(void)({ const Value t243355 = s2_103213; ({ const Value t243356[] = {listed({f17420(58.0, (num(e_103233) * 8.0), 3.0, D11_103225, X_103226, y_103218, z_103217), f17420(66.0, (num(e_103233) * 8.0), 3.0, D11_103225, X_103226, y_103218, z_103217)}), Value(3.8), TX(13931), made(SHAPE(1117), {Value(7.0)})}; invoke(t243355, NM(961), SITE(153753), t243356, uint32_t(4)); }); });
}
}
(void)({ const Value t243357 = s2_103213; ({ const Value t243358[] = {listed({f17420(19.0, 11.0, (-8.0), D11_103225, X_103226, y_103218, z_103217), f17420(36.0, 14.0, (-13.0), D11_103225, X_103226, y_103218, z_103217), f17420(52.0, 9.0, (-11.0), D11_103225, X_103226, y_103218, z_103217)}), Value(2.7), TX(1956), made(SHAPE(2369), {Value(6.0), Value(false)})}; invoke(t243357, NM(961), SITE(153754), t243358, uint32_t(4)); }); });
}
} }
Value r0_103219 = ({ const Value t243359[] = {Value(0.14), tail4_103216}; call(G.at13_4777, undefined, t243359, uint32_t(2)); }); Value r12_103220 = ({ const Value t243360[] = {Value(1.18), tail4_103216}; call(G.at13_4777, undefined, t243360, uint32_t(2)); }); double n3_103221 = 6.0; Value L5_103222 = ({ const Value t243361 = global(NM(122), SITE(153755)); ({ const Value t243362[] = {made(SHAPE(6), {Value((n3_103221 + 1.0))}), Value(function(w17422, "", 2, {Value(n3_103221), r0_103219, r12_103220}, 2))}; invoke(t243361, NM(123), SITE(153756), t243362, uint32_t(2)); }); });
(void)({ const Value t243363 = s2_103213; ({ const Value t243364[] = {L5_103222, TX(120)}; invoke(t243363, NM(3567), SITE(153757), t243364, uint32_t(2)); }); });
for (Walk t243365(listed({Value(0.36), Value(0.96)})); t243365.next();) { Value x_103238 = t243365.now();
{
Value Z7_103239 = ({ const Value t243366[] = {x_103238, tail4_103216}; call(G.at13_4777, undefined, t243366, uint32_t(2)); }); double h4_103240 = 153.6;
(void)({ const Value t243367 = s2_103213; ({ const Value t243368[] = {listed({listed({Value((-74.0)), Value(118.0), Z7_103239}), listed({Value((-52.0)), Value(147.0), Z7_103239}), listed({Value((-24.0)), Value(h4_103240), Z7_103239}), listed({Value(24.0), Value(h4_103240), Z7_103239}), listed({Value(52.0), Value(147.0), Z7_103239}), listed({Value(74.0), Value(118.0), Z7_103239})}), Value(0.8), TX(13932), made(SHAPE(1117), {Value(5.0)})}; invoke(t243367, NM(961), SITE(153758), t243368, uint32_t(4)); }); });
}
}
return undefined;
}
// tex 145680
Value w17442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103301 = c[0]; Value h4_103302 = c[1]; Value t243472 = c[2]; if (t243472.undef()) t243472 = Value(true); Value mips_103303 = t243472; 
Value t_103304 = made(SHAPE(2372), {(G.ids_4787 = Value((num(G.ids_4787) + 1.0))), w_103301, h4_103302, mips_103303});
(void)({ const Value t243473 = self; ({ const Value t243474[] = {TX(13935), get(t_103304, NM(80), SITE(153822)), w_103301, h4_103302, mips_103303}; invoke(t243473, NM(1182), SITE(153823), t243474, uint32_t(5)); }); });
return t_103304;
}
// paintSky 146009
Value w17480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103408 = c[0]; 
Value k_103409 = ({ const Value t243865 = get(self, NM(145), SITE(154317)); truthy(t243865) ? t243865 : get(self, NM(152), SITE(154318)); });
if (truthy(k_103409)) {
(void)({ const Value t243866 = k_103409; ({ const Value t243867[] = {made(SHAPE(586), {q2_103408})}; invoke(t243866, NM(2819), SITE(154319), t243867, uint32_t(1)); }); });
} else {
(void)({ const Value t243868 = get(self, NM(302), SITE(154320)); ({ const Value t243869[] = {q2_103408}; invoke(t243868, NM(3582), SITE(154321), t243869, uint32_t(1)); }); });
}
return undefined;
}
// constructor 147708
Value w17621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246009 = ({ const Value t246007[] = {Value(({ double t246008 = G.NR2_4873; (t246008 * G.RP_4874); }))}; construct(global(NM(213), SITE(156138)), t246007, uint32_t(1)); }); set(self, NM(892), t246009, SITE(156139)); t246009; });
(void)({ const Value t246011 = ({ const Value t246010[] = {Value(G.NR2_4873)}; construct(global(NM(1411), SITE(156140)), t246010, uint32_t(1)); }); set(self, NM(806), t246011, SITE(156141)); t246011; });
(void)({ const Value t246012 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(220), t246012, SITE(156142)); t246012; });
(void)({ const Value t246013 = listed({Value(0.0), Value(0.0)}); set(self, NM(473), t246013, SITE(156143)); t246013; });
(void)({ const double t246014 = 0.0; set(self, NM(126), Value(t246014), SITE(156144)); t246014; });
(void)({ const double t246015 = 0.0; set(self, NM(507), Value(t246015), SITE(156145)); t246015; });
(void)({ const double t246016 = 0.0; set(self, NM(1463), Value(t246016), SITE(156146)); t246016; });
(void)({ const Value t246017 = self; invoke(t246017, NM(478), SITE(156147), nullptr, uint32_t(0)); });
return self;
}
// now5 149473
Value f17758(Value i_105070, Value gl_104947, Value lit8_104992) { 
return ({ const Value t248479 = gl_104947; ({ const Value t248480[] = {TX(3276), (truthy(({ const Value t248486 = get(i_105070, NM(66), SITE(158337)); !truthy(t248486) ? t248486 : Value(less(element(get(i_105070, NM(66), SITE(158338)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248484 = listed({Value(({ Value t248481 = element(lit8_104992, 0.0); (num(t248481) / Jmax(0.04, num(element(get(i_105070, NM(66), SITE(158333)), 0.0)))); })), Value(({ Value t248482 = element(lit8_104992, 1.0); (num(t248482) / Jmax(0.04, num(element(get(i_105070, NM(66), SITE(158334)), 1.0)))); })), Value(({ Value t248483 = element(lit8_104992, 2.0); (num(t248483) / Jmax(0.04, num(element(get(i_105070, NM(66), SITE(158335)), 2.0)))); }))}); ({ const Value t248485[] = {Value(function(w17759, "", 1, {}, 2))}; invoke(t248484, NM(16), SITE(158336), t248485, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248479, NM(76), SITE(158339), t248480, uint32_t(2)); }); });
}
// tone 149635
Value w17780(const Call& c) { (void)c;     Value q2_105117 = c[0]; 
return q2_105117;
}
// constructor 150240
Value w17841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t249674[] = {call(G.sheet6_4984, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t249674, uint32_t(1), fresh); });
(void)({ Value t249676 = get(self, NM(103), SITE(159331)); ({ const Value t249675 = Value(function(w17842, "", 0, {}, 2)); set(t249676, NM(1961), t249675, SITE(159332)); t249675; }); });
return self;
}
// function 151185
Value w17921(const Call& c) { (void)c;   const Value x_106137 = c.fn->held_()[0];  const Value t251074 = listOf(c[0]); Value a2_106185 = element(t251074, 0.0); Value b_106186 = element(t251074, 1.0); Value i_106187 = c[1]; 
return (truthy(i_106187) ? ({ const Value t251075 = x_106137; ({ const Value t251076[] = {a2_106185, b_106186}; invoke(t251075, NM(276), SITE(160632), t251076, uint32_t(2)); }); }) : ({ const Value t251077 = x_106137; ({ const Value t251078[] = {a2_106185, b_106186}; invoke(t251077, NM(326), SITE(160633), t251078, uint32_t(2)); }); }));
}
// pick 152565
Value w18019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106570 = c[0]; Value list5_106571 = c[1]; 
Value old3_106572 = ({ const Value t251933 = element(get(self, NM(1294), SITE(161237)), name_106570); truthy(t251933) ? t251933 : ({ Value t251932 = get(self, NM(1294), SITE(161238)); ({ const Value t251931 = Value(array()); put(t251932, name_106570, t251931); t251931; }); }); });
Value w_106573 = Value(0.0);
for (Walk t251934(list5_106571); t251934.next();) { Value q2_106575 = t251934.now();
if (!truthy(({ const Value t251935 = old3_106572; ({ const Value t251936[] = {element(q2_106575, 1.0)}; invoke(t251935, NM(443), SITE(161239), t251936, uint32_t(1)); }); }))) {
(void)(w_106573 = ({ Value t251937 = w_106573; add(t251937, element(q2_106575, 0.0)); }));
}
}
if (!truthy(w_106573)) {
{
(void)({ const double t251938 = 0.0; set(old3_106572, NM(82), Value(t251938), SITE(161240)); t251938; });
return ({ const Value t251939 = self; ({ const Value t251940[] = {name_106570, list5_106571}; invoke(t251939, NM(1137), SITE(161241), t251940, uint32_t(2)); }); });
}
}
double r4_106574 = ({ Value t251941 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); (num(t251941) * num(w_106573)); });
for (Walk t251942(list5_106571); t251942.next();) { Value q2_106576 = t251942.now();
if (((less(element(q2_106576, 0.0), Value(0.0), 1) && !truthy(({ const Value t251943 = old3_106572; ({ const Value t251944[] = {element(q2_106576, 1.0)}; invoke(t251943, NM(443), SITE(161242), t251944, uint32_t(1)); }); }))) && ((r4_106574 = ({ double t251945 = r4_106574; (t251945 - num(element(q2_106576, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t251946 = old3_106572; ({ const Value t251947[] = {element(q2_106576, 1.0)}; invoke(t251946, NM(2), SITE(161243), t251947, uint32_t(1)); }); });
if (({ Value t251948 = lengthOf(old3_106572, SITE(161244)); less(t251948, Value(Jmin(2.0, (num(lengthOf(list5_106571, SITE(161245))) - 1.0))), 1); })) {
(void)({ const Value t251949 = old3_106572; invoke(t251949, NM(224), SITE(161246), nullptr, uint32_t(0)); });
}
return element(q2_106576, 1.0);
}
}
}
return element(element(list5_106571, 0.0), 1.0);
}
// function 154203
Value w18115(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107389 = c[0]; Value j_107390 = c[1]; 
Value own9_107391 = (truthy(({ const Value t254691 = get(self, NM(86), SITE(163561)); !truthy(t254691) ? t254691 : Value((equal(j_107390, Value(0.0)) || equal(j_107390, Value(5.0)))); })) ? get(self, NM(86), SITE(163560)) : element(m3_107389, 0.0)); Value t_107392 = (truthy(get(self, NM(372), SITE(163563))) ? ({ const Value t254692 = self; ({ const Value t254693[] = {own9_107391}; invoke(t254692, NM(372), SITE(163562), t254693, uint32_t(1)); }); }) : own9_107391);
return ((equal(element(t_107392, 0.0), TX(1791)) && less(lengthOf(t_107392, SITE(163566)), Value(6.0), 1)) ? add(TX(1791), ({ const Value t254696 = ({ const Value t254694 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t254695[] = {Value(function(w18116, "", 1, {t_107392}, 2))}; invoke(t254694, NM(16), SITE(163564), t254695, uint32_t(1)); }); }); ({ const Value t254697[] = {TX(2)}; invoke(t254696, NM(17), SITE(163565), t254697, uint32_t(1)); }); })) : own9_107391);
}
// function 155359
Value w18222(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t256388 = listOf(c[0]); Value r4_108059 = element(t256388, 0.0); Value m3_108060 = element(t256388, 1.0); Value c2_108061 = element(t256388, 2.0); 
(void)({ const Value t256389 = null; set(self, NM(2977), t256389, SITE(165200)); t256389; });
if (!truthy(({ const Value t256390 = r4_108059; invoke(t256390, NM(3871), SITE(165201), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t256392 = get(self, NM(3870), SITE(165202)); ({ const Value t256391 = G.CANNOT_255; set(t256392, NM(2604), t256391, SITE(165203)); t256391; }); });
return undefined;
}
}
(void)({ const Value t256393 = get(m3_108060, NM(457), SITE(165204)); set(self, NM(457), t256393, SITE(165205)); t256393; });
(void)({ const Value t256394 = get(c2_108061, NM(3872), SITE(165206)); set(self, NM(3872), t256394, SITE(165207)); t256394; });
(void)({ const Value t256395 = made(SHAPE(2503), {null, null, Value(false), Value(0.0)}); set(self, NM(329), t256395, SITE(165208)); t256395; });
(void)({ const Value t256397 = ({ const Value t256396[] = {get(self, NM(329), SITE(165209))}; construct(get(r4_108059, NM(3873), SITE(165210)), t256396, uint32_t(1)); }); set(self, NM(1603), t256397, SITE(165211)); t256397; });
return undefined;
}
// h 156301
Value w18308(const Call& c) { (void)c;     Value s2_108448 = c[0]; 
return ({ const Value t257788 = Value(toStr(s2_108448)); ({ const Value t257789[] = {regex(TX(14139), "g"), Value(function(w18309, "", 1, {}, 2))}; invoke(t257788, NM(1662), SITE(166582), t257789, uint32_t(2)); }); });
}
// refresh 156650
Value w18363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_108606 = ({ const Value t258344 = self; invoke(t258344, NM(1146), SITE(167197), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(780), SITE(167198)))) {
(void)({ const Value t258345 = get(self, NM(722), SITE(167199)); ({ const Value t258346[] = {car3_108606, get(car3_108606, NM(2066), SITE(167200)), get(car3_108606, NM(2102), SITE(167201))}; invoke(t258345, NM(76), SITE(167202), t258346, uint32_t(3)); }); });
}
(void)({ const Value t258347 = self; invoke(t258347, NM(2749), SITE(167203), nullptr, uint32_t(0)); });
(void)({ const Value t258348 = self; invoke(t258348, NM(3909), SITE(167204), nullptr, uint32_t(0)); });
return undefined;
}
// missed 157843
Value w18444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_108911 = c[0]; Value A3_108912 = c[1]; 
if (truthy(({ const Value t259260 = ({ const Value t259259 = get(self, NM(610), SITE(167975)); truthy(t259259) ? t259259 : Value(less(get(self, NM(2055), SITE(167976)), Value(3.0), 0)); }); truthy(t259260) ? t259260 : Value((less(u_108911, Value(0.15), 0) && less(get(self, NM(2058), SITE(167977)), Value(0.035), 0))); }))) {
return undefined;
}
Value x_108913 = get(self, NM(2058), SITE(167978)); double q2_108914 = ({ Value t259263 = ({ const Value t259261[] = {x_108913, Value(0.08), Value(0.24)}; call(G.ease14_5266, undefined, t259261, uint32_t(3)); }); (num(t259263) * num(({ const Value t259262[] = {u_108911, Value(0.3), Value(1.5)}; call(G.ease14_5266, undefined, t259262, uint32_t(3)); }))); });
(void)({ const double t259264 = 0.0; set(self, NM(2058), Value(t259264), SITE(167979)); t259264; });
if ((less(x_108913, Value(0.02), 0) || !less(get(self, NM(2059), SITE(167980)), Value(0.0001), 1))) {
return undefined;
}
if (less(x_108913, Value(0.07), 1)) {
{
(void)({ const double t259265 = 0.0; set(self, NM(2055), Value(t259265), SITE(167981)); t259265; });
if ((q2_108914 > 0.1)) {
{
(void)({ const double t259266 = Jmax(num(get(self, NM(2063), SITE(167982))), q2_108914); set(self, NM(2063), Value(t259266), SITE(167983)); t259266; });
({ const Value t259267 = self; const Value t259269 = get(t259267, NM(2064), SITE(167984)); const double t259270 = (num(t259269) + 1.0); set(t259267, NM(2064), Value(t259270), SITE(167985)); t259270; });
}
}
double to2_108915 = ({ double t259279 = ({ double t259275 = ({ Value t259271 = get(self, NM(60), SITE(167986)); (num(t259271) / num(add(Value(1.0), x_108913))); }); (t259275 * ({ double t259274 = ((0.96 - (0.09 * num(({ const Value t259272[] = {x_108913, Value(0.07), Value(0.13)}; call(G.ease14_5266, undefined, t259272, uint32_t(3)); })))) - (0.24 * q2_108914)); (t259274 - (0.14 * num(({ const Value t259273[] = {x_108913, Value(0.2), Value(0.6)}; call(G.ease14_5266, undefined, t259273, uint32_t(3)); })))); })); }); (t259279 - ({ double t259278 = ((9.0 * num(({ const Value t259276[] = {x_108913, Value(0.07), Value(0.12)}; call(G.ease14_5266, undefined, t259276, uint32_t(3)); }))) + (6.0 * q2_108914)); (t259278 * num(({ const Value t259277[] = {Value(((num(A3_108912) / G.G20_5264) - 1.0)), Value(0.0), Value(1.5)}; call(G.clamp27_5265, undefined, t259277, uint32_t(3)); }))); })); });
(void)({ const double t259280 = Jmax(0.0, (num(get(self, NM(60), SITE(167987))) - Jmax(8.0, to2_108915))); set(self, NM(2056), Value(t259280), SITE(167988)); t259280; });
}
}
return undefined;
}
// function 159278
Value w18582(const Call& c) { (void)c;   const Value stay_109507 = c.fn->held_()[0];  const Value t261027 = listOf(c[0]); Value k2_109510 = element(t261027, 0.0); 
return ({ const Value t261028 = stay_109507; ({ const Value t261029[] = {k2_109510}; invoke(t261028, NM(84), SITE(169880), t261029, uint32_t(1)); }); });
}
// function 160104
Value w18666(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_109773 = c.fn->held_()[0]; const Value m3_109772 = c.fn->held_()[1];  Value buf2_109775 = c[0]; 
(void)({ const bool t262143 = false; set(b_109773, NM(859), Value(t262143), SITE(170968)); t262143; });
if (truthy(({ const Value t262148 = ({ const Value t262146 = ({ const bool t262144 = !truthy(buf2_109775); t262144 ? Value(t262144) : get(b_109773, NM(2373), SITE(170969)); }); truthy(t262146) ? t262146 : Value(!truthy(({ const Value t262145 = self; invoke(t262145, NM(4052), SITE(170970), nullptr, uint32_t(0)); }))); }); truthy(t262148) ? t262148 : Value(({ Value t262147 = get(self, NM(2220), SITE(170971)); !equal(t262147, get(get(self, NM(140), SITE(170972)), NM(2220), SITE(170973))); })); }))) {
{
(void)({ const bool t262149 = true; set(b_109773, NM(2373), Value(t262149), SITE(170974)); t262149; });
return undefined;
}
}
Value c2_109776 = get(self, NM(2220), SITE(170975)); Value s2_109777 = ({ const Value t262150 = c2_109776; invoke(t262150, NM(4071), SITE(170976), nullptr, uint32_t(0)); }); Value g_109778 = ({ const Value t262151 = c2_109776; invoke(t262151, NM(4066), SITE(170977), nullptr, uint32_t(0)); });
(void)({ const Value t262152 = buf2_109775; set(s2_109777, NM(1788), t262152, SITE(170978)); t262152; });
(void)({ const bool t262153 = true; set(s2_109777, NM(1153), Value(t262153), SITE(170979)); t262153; });
(void)({ const Value t262154 = element(get(m3_109772, NM(1153), SITE(170980)), 0.0); set(s2_109777, NM(4080), t262154, SITE(170981)); t262154; });
(void)({ const Value t262155 = element(get(m3_109772, NM(1153), SITE(170982)), 1.0); set(s2_109777, NM(4081), t262155, SITE(170983)); t262155; });
(void)({ const double t262156 = 0.0; set(get(g_109778, NM(886), SITE(170984)), NM(114), Value(t262156), SITE(170985)); t262156; });
(void)({ const Value t262157 = s2_109777; ({ const Value t262158[] = {g_109778}; invoke(t262157, NM(4058), SITE(170986), t262158, uint32_t(1)); }); });
(void)({ const Value t262159 = g_109778; ({ const Value t262160[] = {(equal(get(buf2_109775, NM(4077), SITE(170989)), Value(1.0)) ? get(self, NM(62), SITE(170987)) : get(self, NM(158), SITE(170988)))}; invoke(t262159, NM(4058), SITE(170990), t262160, uint32_t(1)); }); });
(void)({ const Value t262161 = Value(function(w18667, "", 0, {g_109778, s2_109777}, 2)); set(s2_109777, NM(4078), t262161, SITE(170991)); t262161; });
(void)({ const Value t262162 = s2_109777; ({ const Value t262163[] = {Value(0.0), ({ Value t262167 = element(get(m3_109772, NM(1153), SITE(170992)), 0.0); add(t262167, Value(({ Value t262166 = ({ const Value t262164 = self; invoke(t262164, NM(1391), SITE(170993), nullptr, uint32_t(0)); }); (num(t262166) * ({ Value t262165 = element(get(m3_109772, NM(1153), SITE(170994)), 1.0); (num(t262165) - num(element(get(m3_109772, NM(1153), SITE(170995)), 0.0))); })); }))); })}; invoke(t262162, NM(1148), SITE(170996), t262163, uint32_t(2)); }); });
(void)({ const Value t262168 = s2_109777; set(b_109773, NM(1076), t262168, SITE(170997)); t262168; });
(void)({ const Value t262169 = g_109778; set(b_109773, NM(886), t262169, SITE(170998)); t262169; });
return undefined;
}
// function 160247
Value w18709(const Call& c) { (void)c;     Value e_109850 = c[0]; 
return Value((({ double t262581 = ({ double t262578 = ({ bool t262577 = (less(get(e_109850, NM(140), SITE(171258)), Value(1400.0), 1) && less(get(e_109850, NM(140), SITE(171259)), Value(2350.0), 0)); (double(t262577) * num(({ const Value t262575 = e_109850; ({ const Value t262576[] = {TX(14450)}; invoke(t262575, NM(81), SITE(171260), t262576, uint32_t(1)); }); }))); }); (t262578 * num(get(e_109850, NM(4086), SITE(171261)))); }); (t262581 * num(({ const Value t262579 = e_109850; ({ const Value t262580[] = {Value(85.0), Value(150.0)}; invoke(t262579, NM(652), SITE(171262), t262580, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160258
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value e_109860 = c[0]; 
return Value(({ double t262652 = ({ double t262650 = ({ double t262648 = ({ Value t262645 = ({ const Value t262643[] = {e_109860, TX(11889), TX(11890)}; call(G.at16_5367, undefined, t262643, uint32_t(3)); }); (num(t262645) * num(({ Value t262644 = get(e_109860, NM(549), SITE(171292)); add(t262644, Value((0.7 * num(get(e_109860, NM(426), SITE(171293)))))); }))); }); (t262648 * num(({ const Value t262646 = e_109860; ({ const Value t262647[] = {Value(80.0), Value(235.0)}; invoke(t262646, NM(652), SITE(171294), t262647, uint32_t(2)); }); }))); }); (t262650 * num(({ const Value t262649[] = {get(e_109860, NM(608), SITE(171295)), Value(10.0), Value(16.0)}; call(G.up3_5365, undefined, t262649, uint32_t(3)); }))); }); (t262652 * (truthy(({ const bool t262651 = equal(get(e_109860, NM(623), SITE(171296)), TX(11889)); t262651 ? Value(t262651) : get(e_109860, NM(1449), SITE(171297)); })) ? 1.0 : 0.0)); }));
}
// function 160340
Value w18794(const Call& c) { (void)c;     Value e_109935 = c[0]; 
return Value((({ Value t263144 = ({ const Value t263140 = e_109935; ({ const Value t263141[] = {TX(486), TX(600), TX(3654)}; invoke(t263140, NM(81), SITE(171538), t263141, uint32_t(3)); }); }); (num(t263144) * num(({ const Value t263142 = e_109935; ({ const Value t263143[] = {Value((-1.0)), Value(3.0)}; invoke(t263142, NM(624), SITE(171539), t263143, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160425
Value w18876(const Call& c) { Globals& G = *now_; (void)c;     Value e_110020 = c[0]; 
return ({ const Value t263729[] = {get(e_110020, NM(608), SITE(171807)), Value(0.0), Value(4.0)}; call(G.up3_5365, undefined, t263729, uint32_t(3)); });
}
// function 160452
Value w18892(const Call& c) { (void)c;     Value e_110036 = c[0]; 
return Value(1.0);
}
// function 160513
Value w18905(const Call& c) { (void)c;     Value e_110054 = c[0]; 
return Value((({ double t263802 = ({ Value t263799 = ({ const Value t263795 = e_110054; ({ const Value t263796[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263795, NM(81), SITE(171827), t263796, uint32_t(4)); }); }); (num(t263799) * num(({ const Value t263797 = e_110054; ({ const Value t263798[] = {Value((-3.0)), Value(2.0)}; invoke(t263797, NM(624), SITE(171828), t263798, uint32_t(2)); }); }))); }); (t263802 * num(({ const Value t263800 = e_110054; ({ const Value t263801[] = {Value(55.0), Value(250.0)}; invoke(t263800, NM(652), SITE(171829), t263801, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160559
Value w18950(const Call& c) { (void)c;     Value e_110099 = c[0]; 
return Value(({ Value t264148 = ({ Value t264145 = ({ Value t264144 = get(e_110099, NM(549), SITE(172009)); add(t264144, Value((0.7 * num(get(e_110099, NM(426), SITE(172010)))))); }); add(t264145, Value((0.5 * num(get(e_110099, NM(4086), SITE(172011)))))); }); (num(t264148) * (truthy(({ const Value t264146 = e_110099; ({ const Value t264147[] = {TX(486)}; invoke(t264146, NM(81), SITE(172012), t264147, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 160567
Value w18956(const Call& c) { (void)c;     Value e_110105 = c[0]; 
return Value(({ double t264189 = ({ Value t264186 = ({ const Value t264182 = e_110105; ({ const Value t264183[] = {TX(24), TX(13078), TX(179)}; invoke(t264182, NM(81), SITE(172031), t264183, uint32_t(3)); }); }); (num(t264186) * (truthy(({ const Value t264184 = e_110105; ({ const Value t264185[] = {TX(1952)}; invoke(t264184, NM(81), SITE(172032), t264185, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t264189 * num(({ Value t264188 = ({ Value t264187 = get(e_110105, NM(4086), SITE(172033)); add(t264187, Value((num(get(e_110105, NM(426), SITE(172034))) * 1.4))); }); add(t264188, Value((0.3 * num(get(e_110105, NM(502), SITE(172035)))))); }))); }));
}
// function 160605
Value w18991(const Call& c) { (void)c;     Value e_110140 = c[0]; 
return Value(({ double t264393 = ({ double t264392 = ({ Value t264389 = ({ const Value t264385 = e_110140; ({ const Value t264386[] = {TX(2057), TX(3654), TX(600), TX(634)}; invoke(t264385, NM(81), SITE(172154), t264386, uint32_t(4)); }); }); (num(t264389) * num(({ const Value t264387 = e_110140; ({ const Value t264388[] = {Value((-4.0)), Value(2.0)}; invoke(t264387, NM(624), SITE(172155), t264388, uint32_t(2)); }); }))); }); (t264392 * num(({ const Value t264390 = e_110140; ({ const Value t264391[] = {Value(52.0), Value(225.0)}; invoke(t264390, NM(652), SITE(172156), t264391, uint32_t(2)); }); }))); }); (t264393 * (truthy(get(e_110140, NM(1886), SITE(172157))) ? 1.0 : 2.0)); }));
}
// function 161020
Value w19095(const Call& c) { (void)c;   const Value v_110372 = c.fn->held_()[0];  Value r4_110375 = c[0]; 
return Value(equal(get(r4_110375, NM(296), SITE(173063)), v_110372));
}
// dark 164469
Value w19483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1204), SITE(177645))) ? less(get(get(self, NM(1204), SITE(177643)), NM(66), SITE(177644)), Value(0.3), 1) : true));
}
// back 164492
Value w19488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111949 = c[0]; Value b_111950 = c[1]; const Value t270707 = c[2]; needObject(t270707); Value ground9_111951 = get(t270707, NM(611), SITE(177665)); Box* yh_111952 = box(get(t270707, NM(872), SITE(177666))); Value k_111953 = get(t270707, NM(152), SITE(177667)); Value eye5_111954 = get(t270707, NM(287), SITE(177668)); Value t270708 = get(t270707, NM(81), SITE(177669)); if (t270708.undef()) t270708 = Value(0.36); Value at19_111955 = t270708; Value t270709 = get(t270707, NM(456), SITE(177670)); if (t270709.undef()) t270709 = k_111953; Value base11_111956 = t270709; 
Value h4_111957 = get(self, NM(504), SITE(177671)); Value w_111958 = get(self, NM(446), SITE(177672));
if (!truthy(h4_111957)) {
return Value(false);
}
Value S44_111959 = ({ const Value t270710[] = {w_111958}; call(G.siteOf_4415, undefined, t270710, uint32_t(1)); }); bool strip6_111960 = !equal(get(self, NM(1274), SITE(177673)), Value(false)); Value foot8_111961 = ({ Value t270711 = yh_111952->v; add(t270711, Value((0.25 * num(k_111953)))); });
if (strip6_111960) {
(void)(yh_111952->v = Value(({ Value t270713 = ({ Value t270712 = get(b_111950, NM(8), SITE(177674)); add(t270712, Value(((num(foot8_111961) - num(get(b_111950, NM(8), SITE(177675)))) * 0.55))); }); Jmax(num(t270713), (num(foot8_111961) - ((equal(S44_111959, get(G.SITES_4406, NM(690), SITE(177676))) ? 0.9 : 1.2) * num(k_111953)))); })));
}
Value t_111962 = get(get(self, NM(3870), SITE(177677)), NM(633), SITE(177678)); Value sky3_111963 = ({ const Value t270714 = w_111958; ({ const Value t270715[] = {t_111962}; invoke(t270714, NM(544), SITE(177679), t270715, uint32_t(1)); }); }); double f3_111964 = (num(base11_111956) * G.D9_5460); double dz_111965 = Jmax((-8.0), ({ double t270716 = (f3_111964 / num(k_111953)); (t270716 - G.D9_5460); })); Value right3_111966 = ({ Value t270717 = get(b_111950, NM(7), SITE(177680)); add(t270717, get(b_111950, NM(4), SITE(177681))); }); Value own9_111967 = add(eye5_111954, Value(((num(get(b_111950, NM(4), SITE(177682))) * num(at19_111955)) / num(k_111953)))); double up6_111968 = ((num(ground9_111951) - num(yh_111952->v)) / num(k_111953)); double wide4_111969 = ((num(get(b_111950, NM(4), SITE(177683))) / 2.0) / f3_111964); double lift6_111970 = (({ Value t270718 = yh_111952->v; (num(t270718) - num(get(b_111950, NM(8), SITE(177684)))); }) / f3_111964); double az_111971 = ({ Value t270721 = get(get(sky3_111963, NM(501), SITE(177685)), NM(550), SITE(177686)); (num(t270721) - (num(({ const Value t270719 = w_111958; ({ const Value t270720[] = {get(self, NM(103), SITE(177687))}; invoke(t270719, NM(669), SITE(177688), t270720, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_111972 = ({ const Value t270722 = get(self, NM(133), SITE(177689)); ({ const Value t270723[] = {made(SHAPE(2686), {Value(({ Value t270724 = get(get(sky3_111963, NM(501), SITE(177690)), NM(547), SITE(177691)); (num(t270724) / G.RAD10_5455); })), Value((az_111971 - ({ double t270725 = G.TAU67_5456; (t270725 * Jround((az_111971 / G.TAU67_5456))); }))), Value((-std::sin(num(get(get(sky3_111963, NM(501), SITE(177692)), NM(550), SITE(177693)))))), Value((less(get(get(sky3_111963, NM(548), SITE(177698)), NM(547), SITE(177699)), Value(0.0), 1) ? ({ Value t270727 = get(get(sky3_111963, NM(548), SITE(177694)), NM(66), SITE(177695)); (num(t270727) * num(({ const Value t270726[] = {get(get(sky3_111963, NM(548), SITE(177696)), NM(547), SITE(177697)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t270726, uint32_t(3)); }))); }) : 0.0)), t_111962, get(w_111958, NM(516), SITE(177700)), get(h4_111957, NM(551), SITE(177701)), get(h4_111957, NM(612), SITE(177702)), get(h4_111957, NM(542), SITE(177703)), get(h4_111957, NM(564), SITE(177704)), get(h4_111957, NM(729), SITE(177705)), get(h4_111957, NM(730), SITE(177706)), get(h4_111957, NM(795), SITE(177707)), get(h4_111957, NM(359), SITE(177708)), ({ const Value t270728[] = {h4_111957}; call(G.heavyOf_2419, undefined, t270728, uint32_t(1)); }), get(h4_111957, NM(1111), SITE(177709)), ({ const Value t270729 = get(h4_111957, NM(1078), SITE(177710)); truthy(t270729) ? t270729 : Value(0.0); }), Value(wide4_111969), Value(lift6_111970), get(get(w_111958, NM(104), SITE(177711)), NM(189), SITE(177712))})}; invoke(t270722, NM(75), SITE(177713), t270723, uint32_t(1)); }); });
(void)({ const Value t270732 = ({ const Value t270731 = self; Value t270730 = get(t270731, NM(1144), SITE(177714)); if (!truthy(t270730)) { t270730 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t270731, NM(1144), t270730, SITE(177715)); } t270730; }); ({ const Value t270733[] = {get(self, NM(507), SITE(177716))}; invoke(t270732, NM(428), SITE(177717), t270733, uint32_t(1)); }); });
Value V5_111973 = get(self, NM(545), SITE(177718));
(void)({ const Value t270734 = V5_111973; ({ const Value t270735[] = {h4_111957, L5_111972, get(self, NM(507), SITE(177719)), own9_111967}; invoke(t270734, NM(1293), SITE(177720), t270735, uint32_t(4)); }); });
Value PX_111974 = Value(function(w19489, "PX", 2, {b_111950, at19_111955, own9_111967, Value(f3_111964), Value(dz_111965)}, 2)); Value PY_111975 = Value(function(w19490, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_111952), 0), Value(up6_111968), Value(f3_111964), Value(dz_111965)}, 2)); Value cover3_111976 = ({ const Value t270736[] = {({ const Value t270737 = get(h4_111957, NM(1078), SITE(177721)); truthy(t270737) ? t270737 : Value(0.0); })}; call(G.clamp4_264, undefined, t270736, uint32_t(1)); }); Value snow2_111977 = ({ const Value t270738[] = {get(L5_111972, NM(104), SITE(177722)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t270739 = (0.22 + (0.16 * num(get(L5_111972, NM(548), SITE(177723))))); (t270739 + (0.62 * num(get(L5_111972, NM(502), SITE(177724))))); }))}; call(G.mixc3_2579, undefined, t270738, uint32_t(3)); }); Value day17_111979 = get(L5_111972, NM(502), SITE(177725)); double lit8_111980 = ({ Value t270744 = ({ const Value t270740[] = {get(L5_111972, NM(577), SITE(177726)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2614, undefined, t270740, uint32_t(5)); }); Jmax(num(t270744), (truthy(({ const bool t270743 = strip6_111960; !t270743 ? Value(t270743) : get(S44_111959, NM(549), SITE(177729)); })) ? ({ Value t270742 = ({ const Value t270741[] = {Value((9.0 - num(get(L5_111972, NM(577), SITE(177727))))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t270741, uint32_t(3)); }); (num(t270742) * (1.0 - (0.5 * num(get(L5_111972, NM(502), SITE(177728)))))); }) : 0.0)); }); double need3_111981 = ({ double t270747 = (num(({ const Value t270745[] = {get(h4_111957, NM(542), SITE(177730)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t270745, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_111980, t270747), (num(({ const Value t270746[] = {get(h4_111957, NM(1255), SITE(177731)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t270746, uint32_t(3)); })) * 0.6)); });
Value R6_111982 = ({ const Value t270751 = ({ Value t270749; t270749 = ({ const Value t270750 = get(get(w_111958, NM(104), SITE(177732)), NM(649), SITE(177733)); if (t270750.none()) goto L270748; element(t270750, get(h4_111957, NM(623), SITE(177734))); }); L270748: t270749; }); truthy(t270751) ? t270751 : Value(object()); }); Value g0_111983 = (equal(Value(kindOf(get(R6_111982, NM(611), SITE(177738)))), TX(505)) ? ({ const Value t270752 = R6_111982; ({ const Value t270753[] = {Value(Jmod(num(({ Value t270754 = get(w_111958, NM(576), SITE(177735)); add(t270754, Value((num(t_111962) / 24.0))); })), 365.0))}; invoke(t270752, NM(611), SITE(177736), t270753, uint32_t(1)); }); }) : get(R6_111982, NM(611), SITE(177737))); Value soil_111984 = f19491(({ const Value t270755 = L5_111972; ({ const Value t270756[] = {(truthy(({ const Value t270757 = global(NM(122), SITE(177739)); ({ const Value t270758[] = {g0_111983}; invoke(t270757, NM(773), SITE(177740), t270758, uint32_t(1)); }); })) ? g0_111983 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t270755, NM(193), SITE(177741), t270756, uint32_t(1)); }); }), cover3_111976, snow2_111977); Value pale2_111985 = ({ const Value t270759[] = {get(L5_111972, NM(49), SITE(177742)), G.WHITE34_5457, Value((0.12 * num(day17_111979)))}; call(G.mixc3_2579, undefined, t270759, uint32_t(3)); }); Value line10_111986 = ({ const Value t270760[] = {({ const Value t270761[] = {soil_111984, ({ const Value t270762 = L5_111972; ({ const Value t270763[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t270762, NM(193), SITE(177743), t270763, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2579, undefined, t270761, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc3_2579, undefined, t270760, uint32_t(3)); }); Value K2_111987 = ({ const Value t270770 = made(SHAPE(2687), {c2_111949, b_111950, right3_111966, ({ Value t270764 = get(b_111950, NM(8), SITE(177744)); add(t270764, get(b_111950, NM(140), SITE(177745))); }), get(self, NM(212), SITE(177746)), get(w_111958, NM(104), SITE(177747)), made(SHAPE(2688), {({ const Value t270765 = get(self, NM(296), SITE(177748)); truthy(t270765) ? t270765 : Value(0.0); }), t_111962, own9_111967}), own9_111967, Value(std::fabs(num(({ const Value t270766 = get(self, NM(296), SITE(177749)); truthy(t270766) ? t270766 : Value(0.0); })))), ({ const Value t270767 = get(self, NM(296), SITE(177750)); truthy(t270767) ? t270767 : Value(0.0); }), Value(f3_111964), k_111953, Value(dz_111965), PX_111974, PY_111975, Value(up6_111968), yh_111952->v, Value((num(own9_111967) - ((num(get(b_111950, NM(4), SITE(177751))) * num(at19_111955)) / num(k_111953)))), add(own9_111967, Value((({ Value t270768 = get(b_111950, NM(4), SITE(177752)); (num(t270768) * (1.0 - num(at19_111955))); }) / num(k_111953)))), L5_111972, line10_111986, pale2_111985, cover3_111976, h4_111957, get(self, NM(507), SITE(177753)), G.css2_2578, G.mixc3_2579, G.WHITE34_5457, G.LAMP9_5458, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t270769 = get(self, NM(296), SITE(177754)); truthy(t270769) ? t270769 : Value(0.0); }))) * 0.03)), own9_111967, get(get(w_111958, NM(104), SITE(177755)), NM(649), SITE(177756)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_111957, NM(730), SITE(177757))))) * 55.0)))), Value(need3_111981), Value(need3_111981)}); set(self, NM(1204), t270770, SITE(177758)); t270770; });
(void)({ const Value t270771 = global(NM(50), SITE(177759)); ({ const Value t270772[] = {K2_111987, made(SHAPE(2689), {at19_111955, foot8_111961, S44_111959, snow2_111977, k_111953})}; invoke(t270771, NM(55), SITE(177760), t270772, uint32_t(2)); }); });
if (truthy(({ const bool t270773 = strip6_111960; !t270773 ? Value(t270773) : get(S44_111959, NM(491), SITE(177761)); }))) {
{
(void)({ const Value t270775 = ({ const Value t270774[] = {get(L5_111972, NM(13), SITE(177762))}; call(G.css2_2578, undefined, t270774, uint32_t(1)); }); set(c2_111949, NM(27), t270775, SITE(177763)); t270775; });
(void)({ const Value t270776 = c2_111949; ({ const Value t270777[] = {get(b_111950, NM(7), SITE(177764)), get(b_111950, NM(8), SITE(177765)), get(b_111950, NM(4), SITE(177766)), get(b_111950, NM(140), SITE(177767))}; invoke(t270776, NM(46), SITE(177768), t270777, uint32_t(4)); }); });
(void)({ const Value t270778 = self; ({ const Value t270779[] = {K2_111987, ({ const Value t270780 = L5_111972; ({ const Value t270781[] = {get(S44_111959, NM(1565), SITE(177769))}; invoke(t270780, NM(193), SITE(177770), t270781, uint32_t(1)); }); }), Value(need3_111981), snow2_111977, soil_111984}; invoke(t270778, NM(1512), SITE(177771), t270779, uint32_t(5)); }); });
return K2_111987;
}
}
if (strip6_111960) {
{
Value e_111995 = ({ const Value t270785 = ({ Value t270783; t270783 = ({ const Value t270784 = get(get(w_111958, NM(104), SITE(177772)), NM(1464), SITE(177773)); if (t270784.none()) goto L270782; get(t270784, NM(287), SITE(177774)); }); L270782: t270783; }); truthy(t270785) ? t270785 : Value(1.9); });
(void)({ Value t270787 = get(self, NM(212), SITE(177776)); ({ const Value t270786 = get(self, NM(507), SITE(177775)); set(t270787, NM(507), t270786, SITE(177777)); t270786; }); });
Value B14_111996 = ({ Obj* t270788 = object(2); copyInto(t270788, b_111950); t270788->put(NM(140), Value(((num(foot8_111961) - num(get(b_111950, NM(8), SITE(177778)))) + 3.0))); Value{t270788}; });
(void)({ Value t270793 = get(self, NM(212), SITE(177779)); f2279(c2_111949, B14_111996, t270793, made(SHAPE(2690), {add(get(self, NM(103), SITE(177780)), own9_111967), ({ const Value t270789 = get(self, NM(296), SITE(177781)); truthy(t270789) ? t270789 : Value(0.0); }), t_111962, get(self, NM(507), SITE(177782)), at19_111955, base11_111956, Value((-dz_111965)), Value(({ double t270792 = ({ Value t270791 = ({ Value t270790 = yh_111952->v; add(t270790, Value((num(base11_111956) * num(e_111995)))); }); (num(t270791) - num(get(b_111950, NM(8), SITE(177783)))); }); (t270792 / num(get(B14_111996, NM(140), SITE(177784)))); })), TX(1971), Value(0.0), Value((truthy(get(S44_111959, NM(1520), SITE(177785))) ? 200.0 : 0.0))})); });
(void)({ const Value t270794 = V5_111973; ({ const Value t270795[] = {K2_111987}; invoke(t270794, NM(544), SITE(177786), t270795, uint32_t(1)); }); });
Value as_111997 = ({ const Value t270796 = L5_111972; ({ const Value t270797[] = {({ const Value t270798 = get(S44_111959, NM(1565), SITE(177787)); truthy(t270798) ? t270798 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270796, NM(193), SITE(177788), t270797, uint32_t(1)); }); });
(void)({ const Value t270799 = self; ({ const Value t270800[] = {K2_111987, as_111997, Value(need3_111981), snow2_111977, soil_111984}; invoke(t270799, NM(1512), SITE(177789), t270800, uint32_t(5)); }); });
return K2_111987;
}
}
(void)({ const Value t270802 = ({ const Value t270801[] = {get(L5_111972, NM(506), SITE(177790))}; call(G.css2_2578, undefined, t270801, uint32_t(1)); }); set(c2_111949, NM(27), t270802, SITE(177791)); t270802; });
(void)({ const Value t270803 = c2_111949; ({ const Value t270804[] = {get(b_111950, NM(7), SITE(177792)), Value((num(yh_111952->v) - 1.0)), get(b_111950, NM(4), SITE(177793)), Value((({ Value t270806 = ({ Value t270805 = get(b_111950, NM(8), SITE(177794)); add(t270805, get(b_111950, NM(140), SITE(177795))); }); (num(t270806) - num(yh_111952->v)); }) + 1.0))}; invoke(t270803, NM(46), SITE(177796), t270804, uint32_t(4)); }); });
(void)({ Value t270808 = get(b_111950, NM(7), SITE(177797)); Value t270809 = get(b_111950, NM(8), SITE(177798)); Value t270810 = get(b_111950, NM(4), SITE(177799)); f2264(c2_111949, L5_111972, t270808, t270809, t270810, (({ Value t270807 = yh_111952->v; (num(t270807) - num(get(b_111950, NM(8), SITE(177800)))); }) + 1.0), undefined); });
(void)({ const Value t270811 = self; ({ const Value t270812[] = {K2_111987}; invoke(t270811, NM(3181), SITE(177801), t270812, uint32_t(1)); }); });
(void)({ const Value t270813 = V5_111973; ({ const Value t270814[] = {K2_111987}; invoke(t270813, NM(544), SITE(177802), t270814, uint32_t(1)); }); });
Value tall2_111988 = ({ const Value t270816 = ({ Value t270815 = made(SHAPE(2691), {Value(3.4), Value(1.6)}); element(t270815, get(get(w_111958, NM(104), SITE(177803)), NM(80), SITE(177804))); }); truthy(t270816) ? t270816 : Value(1.0); }); double H7_111989 = ({ Value t270817 = yh_111952->v; (num(t270817) - num(get(b_111950, NM(8), SITE(177805)))); });
for (Walk t270818(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t270818.next();) { const Value t270819 = listOf(t270818.now()); Value e_111998 = element(t270819, 0.0); Value a2_111999 = element(t270819, 1.0); Value sp_112000 = element(t270819, 2.0); Value far8_112001 = element(t270819, 3.0);
{
double veil4_112002 = (1.0 - std::exp(({ double t270820 = ((-3.912) * (truthy(e_111998) ? 1500.0 : 9000.0)); (t270820 / num(get(h4_111957, NM(730), SITE(177806)))); }))); Value col_112003 = ({ const Value t270821[] = {soil_111984, get(L5_111972, NM(506), SITE(177807)), Value(Jmax(num(far8_112001), veil4_112002))}; call(G.mixc3_2579, undefined, t270821, uint32_t(3)); }); double seen4_112004 = (1.0 - num(({ const Value t270822[] = {Value(veil4_112002), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270822, uint32_t(3)); })));
if ((seen4_112004 < 0.02)) {
continue;
}
(void)({ const Value t270824 = ({ const Value t270823[] = {col_112003, Value(seen4_112004)}; call(G.css2_2578, undefined, t270823, uint32_t(2)); }); set(c2_111949, NM(27), t270824, SITE(177808)); t270824; });
(void)({ const Value t270825 = c2_111949; invoke(t270825, NM(119), SITE(177809), nullptr, uint32_t(0)); });
(void)({ const Value t270826 = c2_111949; ({ const Value t270827[] = {get(b_111950, NM(7), SITE(177810)), add(yh_111952->v, Value(1.0))}; invoke(t270826, NM(326), SITE(177811), t270827, uint32_t(2)); }); });
double sc_112005 = (60.0 * (truthy(e_111998) ? 0.8 : 1.0)); double off3_112006 = ((num(own9_111967) * num(sp_112000)) * sc_112005);
{ double x_112007 = ({ double t270829 = (num(get(b_111950, NM(7), SITE(177812))) - 8.0); (t270829 - Jmod((Jmod(num(add(get(b_111950, NM(7), SITE(177813)), Value(off3_112006))), 8.0) + 8.0), 8.0)); });
for (; ({ double t270830 = x_112007; less(Value(t270830), add(right3_111966, Value(8.0)), 2); }); (void)(x_112007 = (x_112007 + 8.0))) {
{
double u_112008 = ((x_112007 + off3_112006) / sc_112005);
(void)({ const Value t270831 = c2_111949; ({ const Value t270832[] = {Value(x_112007), Value(({ Value t270838 = yh_111952->v; (num(t270838) - Jmin((H7_111989 * 0.7), ({ double t270837 = ({ double t270833 = (H7_111989 * num(a2_111999)); (t270833 * num((truthy(e_111998) ? Value(1.0) : tall2_111988))); }); (t270837 * ({ double t270836 = (0.75 + (0.5 * num(({ const Value t270834[] = {get(w_111958, NM(516), SITE(177814)), add(Value(1501.0), e_111998), Value((u_112008 * 0.5))}; call(G.noise_269, undefined, t270834, uint32_t(3)); })))); (t270836 + (0.25 * num(({ const Value t270835[] = {get(w_111958, NM(516), SITE(177815)), add(Value(1503.0), e_111998), Value((u_112008 * 1.7))}; call(G.noise_269, undefined, t270835, uint32_t(3)); })))); })); }))); }))}; invoke(t270831, NM(276), SITE(177816), t270832, uint32_t(2)); }); });
}
} }
(void)({ const Value t270839 = c2_111949; ({ const Value t270840[] = {right3_111966, add(yh_111952->v, Value(1.0))}; invoke(t270839, NM(276), SITE(177817), t270840, uint32_t(2)); }); });
(void)({ const Value t270841 = c2_111949; invoke(t270841, NM(204), SITE(177818), nullptr, uint32_t(0)); });
}
}
{
Value q2_112009 = ({ const Value t270842 = c2_111949; ({ const Value t270843[] = {Value(0.0), yh_111952->v, Value(0.0), ground9_111951}; invoke(t270842, NM(301), SITE(177819), t270843, uint32_t(4)); }); });
(void)({ const Value t270844 = q2_112009; ({ const Value t270845[] = {Value(0.0), ({ const Value t270846[] = {({ const Value t270847[] = {soil_111984, get(L5_111972, NM(506), SITE(177820)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_111957, NM(730), SITE(177821)))))))))}; call(G.mixc3_2579, undefined, t270847, uint32_t(3)); })}; call(G.css2_2578, undefined, t270846, uint32_t(1)); })}; invoke(t270844, NM(45), SITE(177822), t270845, uint32_t(2)); }); });
(void)({ const Value t270848 = q2_112009; ({ const Value t270849[] = {Value(1.0), ({ const Value t270850[] = {soil_111984}; call(G.css2_2578, undefined, t270850, uint32_t(1)); })}; invoke(t270848, NM(45), SITE(177823), t270849, uint32_t(2)); }); });
(void)({ const Value t270851 = q2_112009; set(c2_111949, NM(27), t270851, SITE(177824)); t270851; });
(void)({ const Value t270852 = c2_111949; ({ const Value t270853[] = {get(b_111950, NM(7), SITE(177825)), yh_111952->v, get(b_111950, NM(4), SITE(177826)), Value(({ Value t270855 = ({ Value t270854 = get(b_111950, NM(8), SITE(177827)); add(t270854, get(b_111950, NM(140), SITE(177828))); }); (num(t270855) - num(yh_111952->v)); }))}; invoke(t270852, NM(46), SITE(177829), t270853, uint32_t(4)); }); });
}
(void)({ const Value t270856 = self; ({ const Value t270857[] = {K2_111987, ({ const Value t270858 = L5_111972; ({ const Value t270859[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t270858, NM(193), SITE(177830), t270859, uint32_t(1)); }); }), Value(need3_111981), snow2_111977, soil_111984}; invoke(t270856, NM(1512), SITE(177831), t270857, uint32_t(5)); }); });
return K2_111987;
}
// put7 164607
Value f19502(Value col_112092, Value f__112093, Value heads2_112083) { 
Value l_112094 = ({ const Value t271153 = heads2_112083; ({ const Value t271154[] = {col_112092}; invoke(t271153, NM(75), SITE(178059), t271154, uint32_t(1)); }); });
if (!truthy(l_112094)) {
(void)({ const Value t271155 = heads2_112083; ({ const Value t271156[] = {col_112092, (l_112094 = Value(array()))}; invoke(t271155, NM(76), SITE(178060), t271156, uint32_t(2)); }); });
}
(void)({ const Value t271157 = l_112094; ({ const Value t271158[] = {f__112093}; invoke(t271157, NM(2), SITE(178061), t271158, uint32_t(1)); }); });
return undefined;
}
// function 164951
Value w19547(const Call& c) { (void)c;     Value v_112396 = c[0]; 
return Value((1.0 + ((num(v_112396) - 1.0) * 0.62)));
}
// of3 165298
Value w19596(const Call& c) { (void)c;     Value L5_112620 = c[0]; Value k_112621 = c[1]; 
return ({ const Value t272001 = L5_112620; ({ const Value t272002[] = {Value(function(w19597, "", 1, {k_112621}, 2))}; invoke(t272001, NM(208), SITE(178731), t272002, uint32_t(1)); }); });
}
// steady 165628
Value w19607(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112669 = c[0]; Value idle5_112670 = c[1]; Value revs_112671 = c[2]; 
return (truthy(({ const Value t272150 = get(get(h4_112669, NM(219), SITE(178908)), NM(1576), SITE(178909)); truthy(t272150) ? t272150 : Value((!equal(get(get(h4_112669, NM(219), SITE(178910)), NM(1913), SITE(178911)), TX(2398)) && !equal(get(get(h4_112669, NM(219), SITE(178912)), NM(1913), SITE(178913)), TX(616)))); })) ? null : (truthy(idle5_112670) ? listed({TX(14667), TX(2)}) : (truthy(get(h4_112669, NM(2059), SITE(178907))) ? null : (equal(get(get(h4_112669, NM(219), SITE(178905)), NM(1913), SITE(178906)), TX(2398)) ? listed({glue({get(get(h4_112669, NM(1831), SITE(178900)), NM(91), SITE(178901)), TX(14668), ({ const Value t272147[] = {get(get(h4_112669, NM(219), SITE(178902)), NM(1145), SITE(178903))}; call(G.NTH_5473, undefined, t272147, uint32_t(1)); })}), TX(2)}) : listed({(truthy(({ const Value t272149 = revs_112671; !truthy(t272149) ? t272149 : Value(({ Value t272148 = get(h4_112669, NM(677), SITE(178904)); less(t272148, Value(G.CALL_5474), 2); })); })) ? TX(14669) : TX(14670)), TX(2)})))));
}
// exits 166798
Value w19700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113117 = c[0]; Value v_113118 = c[1]; 
Value W9_113119 = get(self, NM(150), SITE(180350)); Value i_113120 = get(D11_113117, NM(81), SITE(180351)); double d_113121 = (truthy(i_113120) ? ({ Value t273580 = get(get(self, NM(3870), SITE(180352)), NM(1912), SITE(180353)); (num(t273580) - num(get(i_113120, NM(103), SITE(180354)))); }) : 0.0);
if (less(get(W9_113119, NM(8), SITE(180355)), Value(0.85), 1)) {
(void)({ const bool t273581 = true; set(D11_113117, NM(1291), Value(t273581), SITE(180356)); t273581; });
}
if (truthy(({ const Value t273583 = ({ const Value t273582 = get(self, NM(4212), SITE(180357)); truthy(t273582) ? t273582 : Value(!truthy(i_113120)); }); truthy(t273583) ? t273583 : Value(!less(v_113118, Value(2.0), 1)); }))) {
return undefined;
}
double s0_113122 = ((d_113121 > (-num(get(G.STOP_1423, NM(123), SITE(180359))))) ? ({ Value t273585 = ({ const Value t273584[] = {Value(d_113121)}; call(G.slip_1428, undefined, t273584, uint32_t(1)); }); (num(t273585) * num(get(G.STOP_1423, NM(442), SITE(180358)))); }) : 0.0); bool on14_113123 = ((((!truthy(get(D11_113117, NM(638), SITE(180360))) && (d_113121 < (less(v_113118, Value(14.0), 0) ? (-6.0) : (-45.0)))) && (s0_113122 > 4.5)) && (std::fabs(((-num(get(W9_113119, NM(8), SITE(180361)))) - s0_113122)) < 1.8)) && (std::fabs(num(({ Value t273590 = get(W9_113119, NM(866), SITE(180362)); add(t273590, Value((({ double t273589 = ({ Value t273588 = ({ const Value t273586[] = {Value((d_113121 + 1.0))}; call(G.slip_1428, undefined, t273586, uint32_t(1)); }); (num(t273588) - num(({ const Value t273587[] = {Value(d_113121)}; call(G.slip_1428, undefined, t273587, uint32_t(1)); }))); }); (t273589 * num(get(G.STOP_1423, NM(442), SITE(180363)))); }) * num(v_113118)))); }))) < 2.5)); bool into2_113124 = less(({ const Value t273594 = (on14_113123 ? ({ Value t273593 = ({ const Value t273591 = get(self, NM(4213), SITE(180364)); truthy(t273591) ? t273591 : Value(0.0); }); add(t273593, ({ const Value t273592 = get(self, NM(2649), SITE(180365)); truthy(t273592) ? t273592 : Value(0.0); })); }) : Value(0.0)); set(self, NM(4213), t273594, SITE(180366)); t273594; }), Value(0.7), 1);
if ((!into2_113124 && !truthy(({ const Value t273599 = ({ const Value t273597 = ({ const Value t273595 = get(D11_113117, NM(610), SITE(180367)); !truthy(t273595) ? t273595 : Value(!truthy(get(D11_113117, NM(1291), SITE(180368)))); }); !truthy(t273597) ? t273597 : Value(({ Value t273596 = add(Value(d_113121), v_113118); less(t273596, Value((-num(get(G.STOP_1423, NM(123), SITE(180369))))), 1); })); }); !truthy(t273599) ? t273599 : Value((d_113121 < (-Jmax(95.0, ({ double t273598 = (num(get(G.STOP_1423, NM(123), SITE(180370))) - 12.0); Jmin(t273598, (26.0 + (num(v_113118) * 2.6))); }))))); })))) {
return undefined;
}
if (into2_113124) {
{
(void)({ const bool t273601 = ({ const bool t273600 = true; set(D11_113117, NM(638), Value(t273600), SITE(180371)); t273600; }); set(D11_113117, NM(610), Value(t273601), SITE(180372)); t273601; });
(void)({ const bool t273603 = ({ const bool t273602 = false; set(D11_113117, NM(1291), Value(t273602), SITE(180373)); t273602; }); set(D11_113117, NM(3178), Value(t273603), SITE(180374)); t273603; });
}
}
(void)({ const Value t273604 = self; ({ const Value t273605[] = {D11_113117}; invoke(t273604, NM(4214), SITE(180375), t273605, uint32_t(1)); }); });
return undefined;
}
// function 167749
Value w19768(const Call& c) { (void)c;     Value a2_113526 = c[0]; Value b_113527 = c[1]; 
return Value(({ Value t275006 = get(a2_113526, NM(103), SITE(181679)); (num(t275006) - num(get(b_113527, NM(103), SITE(181680)))); }));
}
// afoot 168080
Value w19808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113589 = ({ Value t275398; t275398 = ({ const Value t275399 = get(self, NM(143), SITE(182191)); if (t275399.none()) goto L275397; get(t275399, NM(60), SITE(182192)); }); L275397: t275398; }); Value f3_113590 = get(self, NM(685), SITE(182193));
return Value(((!!truthy(a2_113589) && !truthy(get(a2_113589, NM(1144), SITE(182194)))) || ((!!truthy(f3_113590) && (std::fabs(num(({ const Value t275400 = get(self, NM(1119), SITE(182195)); truthy(t275400) ? t275400 : Value(0.0); }))) < 0.3)) && (equal(get(f3_113590, NM(754), SITE(182196)), TX(490)) || (equal(get(f3_113590, NM(754), SITE(182197)), TX(1108)) && !!truthy(get(f3_113590, NM(450), SITE(182198))))))));
}
// strip6 168650
Value w19854(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_113833 = c.fn->held_()[0]; const Value x_113822 = c.fn->held_()[1]; const Value w_113824 = c.fn->held_()[2];  Value Y_113857 = c[0]; Value air_113858 = c[1]; 
return ({ const Value t276480 = prof_113833; !truthy(t276480) ? t276480 : ({ const Value t276478 = self; ({ const Value t276479[] = {x_113822, made(SHAPE(2235), {Value(0.0), Y_113857, w_113824, (less(prof_113833, Value(30.0), 0) ? prof_113833 : Value(62.0))}), get(self, NM(515), SITE(183535)), made(SHAPE(343), {air_113858})}; invoke(t276478, NM(4275), SITE(183536), t276479, uint32_t(4)); }); }); });
}
// laid 168713
Value w19857(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_113869 = c.fn->held_()[0];  Value c2_113945 = c[0]; Value at19_113946 = c[1]; Value tone3_113947 = c[2]; Value w2_113948 = c[3]; 
double h5_113949 = (num(lengthOf(element(G.ART2_708, i_113869), SITE(184416))) / 2.0);
(void)({ const Value t277153 = get(self, NM(2217), SITE(184417)); ({ const Value t277154[] = {c2_113945, Value(function(w19858, "", 2, {at19_113946, Value(h5_113949)}, 2)), tone3_113947, w2_113948}; invoke(t277153, NM(1528), SITE(184418), t277154, uint32_t(4)); }); });
return undefined;
}
// function 168951
Value w19890(const Call& c) { Globals& G = *now_; (void)c;   const Value x_113866 = c.fn->held_()[0]; const Value t_113865 = c.fn->held_()[1]; Box* X_114056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double y_113888 = num(c.fn->held_()[3]); const Value soft9_113891 = c.fn->held_()[4]; const double tight2_114053 = num(c.fn->held_()[5]);  Value q2_114060 = c[0]; Value k_114061 = c[1]; 
(void)({ const Value t277320[] = {x_113866, (truthy(({ const Value t277322 = k_114061; truthy(t277322) ? t277322 : Value(!truthy(get(G.HUD_71, NM(2304), SITE(184547)))); })) ? q2_114060 : ({ const Value t277321[] = {t_113865}; call(G.nitrous_84, undefined, t277321, uint32_t(1)); })), X_114056->v, Value((y_113888 + 18.0)), Value(17.5), soft9_113891}; call(G.figure_105, undefined, t277320, uint32_t(6)); });
(void)(X_114056->v = ({ Value t277323 = X_114056->v; add(t277323, Value(f19887(q2_114060, tight2_114053))); }));
return undefined;
}
// u16 169289
double f19925(double i_114177, Value b_114167) { 
return ({ double t277562 = double(int32_t(u32(num(element(b_114167, i_114177))) << (u32(8.0) & 31))); double(i32(t277562) | i32(num(element(b_114167, (i_114177 + 1.0))))); });
}
// attempt 169663
static Sleeper g19976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1230), SITE(185090)), TX(5130)) || equal(get(self, NM(1230), SITE(185091)), TX(14850)))) {
co_return undefined;
}
(void)({ const Value t277947 = TX(14850); set(self, NM(1230), t277947, SITE(185092)); t277947; });
(void)({ const double t277948 = 1.0; set(self, NM(753), Value(t277948), SITE(185093)); t277948; });
(void)({ const double t277949 = 0.0; set(self, NM(2792), Value(t277949), SITE(185094)); t277949; });
Value s2_114371 = (co_await Wait{({ const Value t277950 = get(get(self, NM(171), SITE(185095)), NM(1237), SITE(185096)); ({ const Value t277951[] = {Value(true)}; invoke(t277950, NM(751), SITE(185097), t277951, uint32_t(1)); }); })});
if (truthy(({ const Value t277952 = get(self, NM(159), SITE(185098)); truthy(t277952) ? t277952 : Value(!equal(get(self, NM(1230), SITE(185099)), TX(14850))); }))) {
co_return undefined;
}
if (equal(s2_114371, TX(2613))) {
{
(void)({ const Value t277953 = TX(5130); set(self, NM(1230), t277953, SITE(185100)); t277953; });
(void)({ const Value t277954 = self; ({ const Value t277955[] = {TX(5130)}; invoke(t277954, NM(2356), SITE(185101), t277955, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t277956 = TX(14843); set(self, NM(1230), t277956, SITE(185102)); t277956; });
(void)({ const Value t277957 = self; ({ const Value t277958[] = {(equal(s2_114371, TX(3059)) ? TX(3059) : TX(305))}; invoke(t277957, NM(2356), SITE(185103), t277958, uint32_t(1)); }); });
(void)({ const bool t277961 = false; set(({ const Value t277959 = get(self, NM(547), SITE(185104)); ({ const Value t277960[] = {TX(14851)}; invoke(t277959, NM(2586), SITE(185105), t277960, uint32_t(1)); }); }), NM(1167), Value(t277961), SITE(185106)); t277961; });
}
}
(void)({ const bool t277964 = true; set(({ const Value t277962 = get(self, NM(547), SITE(185107)); ({ const Value t277963[] = {TX(14822)}; invoke(t277962, NM(2586), SITE(185108), t277963, uint32_t(1)); }); }), NM(1167), Value(t277964), SITE(185109)); t277964; });
(void)({ const Value t277967 = get(({ const Value t277965 = get(self, NM(547), SITE(185110)); ({ const Value t277966[] = {TX(14852)}; invoke(t277965, NM(2586), SITE(185111), t277966, uint32_t(1)); }); }), NM(18), SITE(185112)); ({ const Value t277968[] = {TX(5130), Value(equal(s2_114371, TX(2613)))}; invoke(t277967, NM(19), SITE(185113), t277968, uint32_t(2)); }); });
(void)({ Value t277970; t277970 = ({ const Value t277971 = get(self, NM(171), SITE(185114)); const Value t277972 = get(t277971, NM(1878), SITE(185115)); if (t277972.none()) goto L277969; call(t277972, t277971, nullptr, uint32_t(0)); }); L277969: t277970; });
co_return undefined;
}
Value w19976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paints 170025
Value w19997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114532 = c[0]; Value w_114533 = c[1]; Value h4_114534 = c[2]; Value hy2_114535 = c[3]; Value vx_114536 = c[4]; 

Value zs_114539 = ({ const Value t278390 = Value(array()); set(self, NM(4300), t278390, SITE(185508)); t278390; });
{ double z_114554 = 1.3;
for (; (z_114554 < 420.0); (void)(z_114554 = (z_114554 * 1.17))) {
(void)({ const Value t278392 = zs_114539; ({ const Value t278393[] = {Value(z_114554)}; invoke(t278392, NM(2), SITE(185509), t278393, uint32_t(1)); }); });
} }
double s2_114540 = (Jmin(num(w_114533), num(h4_114534)) * 0.33);
return made(SHAPE(2780), {f19998(Value(0.0), hy2_114535, listed({listed({Value(0.0), TX(14880)}), listed({Value(0.42), TX(14881)}), listed({Value(0.76), TX(14882)}), listed({Value(0.92), TX(14883)}), listed({Value(1.0), TX(14884)})}), x_114532), ({ Value t278394 = add(vx_114536, Value((s2_114540 * 0.45))); double t278395 = (num(hy2_114535) - 4.0); f19999(t278394, t278395, (s2_114540 * 1.5), listed({listed({Value(0.0), TX(14885)}), listed({Value(0.16), TX(14886)}), listed({Value(1.0), TX(14887)})}), x_114532); }), listed({TX(14888), TX(14889), TX(14890)}), f19998(hy2_114535, h4_114534, listed({listed({Value(0.0), TX(14891)}), listed({Value(0.3), TX(14892)}), listed({Value(1.0), TX(14893)})}), x_114532), TX(14894), f19998(hy2_114535, h4_114534, listed({listed({Value(0.0), TX(14895)}), listed({Value(1.0), TX(14896)})}), x_114532), f19998(hy2_114535, h4_114534, listed({listed({Value(0.0), TX(14897)}), listed({Value(0.12), TX(14898)}), listed({Value(1.0), TX(14899)})}), x_114532), TX(14900), listed({TX(14901), TX(14902), TX(14903)}), f19999(Value(0.0), 0.0, (Jmin(num(w_114533), num(h4_114534)) * 0.055), listed({listed({Value(0.0), TX(14904)}), listed({Value(0.3), TX(14905)}), listed({Value(1.0), TX(14906)})}), x_114532), (less(w_114533, h4_114534, 1) ? null : ({ double t278396 = (num(h4_114534) * 0.9); f19998(Value(t278396), h4_114534, listed({listed({Value(0.0), TX(5443)}), listed({Value(1.0), TX(5620)})}), x_114532); }))});
}
// wake 171305
Value w20112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114977 = c[0]; 
Value X_114978 = get(self, NM(1565), SITE(186986)); Value n3_114979 = ({ const Value t279874[] = {made(SHAPE(2802), {get(b_114977, NM(532), SITE(186987)), get(b_114977, NM(2011), SITE(186988)), get(b_114977, NM(449), SITE(186989)), get(b_114977, NM(425), SITE(186990))}), X_114978, get(self, NM(677), SITE(186991)), get(self, NM(61), SITE(186992)), get(self, NM(1520), SITE(186993))}; construct(G.Rival_5319, t279874, uint32_t(5)); });
for (Walk t279875(listed({TX(3059), TX(295), TX(6148), TX(1814), TX(14930), TX(14931), TX(14932), TX(14933), TX(2917), TX(3021), TX(14934), TX(5439), TX(1400), TX(80), TX(5064), TX(3276), TX(40), TX(14935), TX(13891), TX(14936)})); t279875.next();) { Value k_114983 = t279875.now();
(void)({ const Value t279876 = element(b_114977, k_114983); put(n3_114979, k_114983, t279876); t279876; });
}
if (!truthy(get(self, NM(1136), SITE(186994)))) {
(void)({ const double t279877 = 0.0; set(n3_114979, NM(296), Value(t279877), SITE(186995)); t279877; });
}
(void)({ const Value t279878 = get(n3_114979, NM(8), SITE(186996)); set(n3_114979, NM(809), t279878, SITE(186997)); t279878; });
(void)({ const double t279879 = (truthy(get(self, NM(1136), SITE(186998))) ? 9.0 : 0.0); set(n3_114979, NM(2055), Value(t279879), SITE(186999)); t279879; });
(void)({ Value t279881 = get(n3_114979, NM(302), SITE(187001)); ({ const Value t279880 = get(n3_114979, NM(296), SITE(187000)); set(t279881, NM(296), t279880, SITE(187002)); t279880; }); });
(void)({ Value t279884 = get(n3_114979, NM(302), SITE(187006)); ({ const Value t279883 = ({ const Value t279882[] = {get(b_114977, NM(38), SITE(187003)), Value(1.0), get(get(n3_114979, NM(779), SITE(187004)), NM(2068), SITE(187005))}; call(G.clamp4_264, undefined, t279882, uint32_t(3)); }); set(t279884, NM(38), t279883, SITE(187007)); t279883; }); });
(void)({ Value t279887 = get(n3_114979, NM(302), SITE(187011)); ({ const double t279886 = ({ Value t279885 = get(b_114977, NM(0), SITE(187008)); Jmin(num(t279885), num(get(get(n3_114979, NM(779), SITE(187009)), NM(24), SITE(187010)))); }); set(t279887, NM(0), Value(t279886), SITE(187012)); t279886; }); });
(void)({ const Value t279888 = get(b_114977, NM(1614), SITE(187013)); set(n3_114979, NM(12), t279888, SITE(187014)); t279888; });
for (Walk t279889(listed({get(self, NM(3927), SITE(187015)), get(self, NM(2181), SITE(187016)), get(self, NM(3754), SITE(187017)), get(self, NM(292), SITE(187018))})); t279889.next();) { Value l_114984 = t279889.now();
(void)f20113(l_114984, b_114977, n3_114979);
}
if (truthy(get(b_114977, NM(1614), SITE(187019)))) {
{
(void)({ const Value t279890 = get(self, NM(2181), SITE(187020)); ({ const Value t279891[] = {n3_114979}; invoke(t279890, NM(2), SITE(187021), t279891, uint32_t(1)); }); });
(void)({ const Value t279892 = get(self, NM(200), SITE(187022)); ({ const Value t279893[] = {({ const Value t279894 = get(self, NM(200), SITE(187023)); ({ const Value t279895[] = {b_114977}; invoke(t279894, NM(229), SITE(187024), t279895, uint32_t(1)); }); }), Value(1.0)}; invoke(t279892, NM(540), SITE(187025), t279893, uint32_t(2)); }); });
}
} else {
(void)({ const Value t279896 = get(self, NM(3938), SITE(187026)); ({ const Value t279897[] = {({ const Value t279898 = get(self, NM(3938), SITE(187027)); ({ const Value t279899[] = {b_114977}; invoke(t279898, NM(229), SITE(187028), t279899, uint32_t(1)); }); }), Value(1.0)}; invoke(t279896, NM(540), SITE(187029), t279897, uint32_t(2)); }); });
}
return n3_114979;
}
// log 172651
Value w20287(const Call& c) { Globals& G = *now_; (void)c;     Value x_115243 = c[0]; Value k_115244 = c[1]; 
return (equal(k_115244, TX(15455)) ? glue({TX(15467), G.FOOT4_5710, TX(15468)}) : TX(15469));
}
// then 172673
Value w20293(const Call& c) { Globals& G = *now_; (void)c;     Value x_115246 = c[0]; Value k_115247 = c[1]; 
return (equal(k_115247, TX(3992)) ? listed({listed({TX(2679), TX(15494), TX(3503)}), listed({TX(2), TX(15495)}), listed({TX(2), TX(15496)}), listed({TX(2679), TX(15497), TX(15498)})}) : (equal(k_115247, TX(15489)) ? listed({listed({TX(2), TX(15499)}), listed({TX(2679), TX(15500), TX(15498)}), listed({TX(248), TX(3245)}), listed({TX(2), TX(15501)}), listed({TX(2), glue({TX(15502), G.FOOT4_5710, TX(15503)})})}) : listed({listed({TX(2679), TX(15504), TX(15059)}), listed({TX(248), TX(600)}), listed({TX(2), TX(15505), TX(15506)})})));
}
// lines 172783
Value w20323(const Call& c) { (void)c;     Value x_115278 = c[0]; 
return listed({listed({TX(2650), TX(15619), TX(15620)}), listed({TX(2650), TX(15621), TX(15622)}), listed({TX(2), TX(15623)}), listed({TX(2), TX(15624)}), listed({TX(14972), TX(15625), TX(15626)}), listed({TX(15627), TX(15628), TX(15626)}), listed({TX(3643), TX(15629), TX(15630)}), listed({TX(248), TX(15631)}), listed({TX(2), TX(15632)}), listed({TX(15140), TX(15633), TX(15634)}), listed({TX(15136), TX(15635), TX(4392)}), listed({TX(248), TX(15636), TX(3250)}), listed({TX(2), TX(15637), TX(15638)}), listed({TX(248), TX(15639)}), listed({TX(2651), TX(15640), TX(15641)}), listed({TX(2652), TX(15642), TX(3249)}), listed({TX(2652), TX(15643), TX(3249)}), listed({TX(2), TX(15644)}), listed({TX(248), TX(15636), TX(15645)}), listed({TX(14972), TX(15646), TX(15647)})});
}
// ask 172850
Value w20332(const Call& c) { (void)c;      
return listed({TX(15685), listed({listed({TX(2387), TX(15686), TX(15687)}), listed({TX(5042), TX(15688), TX(15689)})})});
}
// then 172851
Value w20333(const Call& c) { (void)c;     Value x_115289 = c[0]; Value k_115290 = c[1]; 
return ({ Arr* t280440 = array(2); spread(t280440, (equal(k_115290, TX(2387)) ? listed({listed({TX(2), TX(15690), TX(15691)})}) : listed({listed({TX(2), TX(15674)}), listed({TX(2652), TX(15692), TX(15693)})}))); t280440->push(listed({TX(2), TX(15694)})); Value{t280440}; });
}
// function 173093
Value w20412(const Call& c) { (void)c;     Value x_115369 = c[0]; 
return Value(less(get(x_115369, NM(563), SITE(187915)), Value((-1.0)), 0));
}
// clamp43 173579
Value w20439(const Call& c) { (void)c;     Value x_115400 = c[0]; Value t280537 = c[1]; if (t280537.undef()) t280537 = Value(0.0); Value a2_115401 = t280537; Value t280538 = c[2]; if (t280538.undef()) t280538 = Value(1.0); Value b_115402 = t280538; 
return (less(x_115400, a2_115401, 0) ? a2_115401 : (less(x_115400, b_115402, 1) ? b_115402 : x_115400));
}
// edgeOf4 173803
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value id_115481 = c[0]; Value m3_115482 = c[1]; Value s2_115483 = c[2]; 
return Value(({ double t280649 = ({ double t280647 = (num(element(G.EDGE7_5821, id_115481)) - 0.08); (t280647 + (0.07 * num(({ const Value t280646 = get(m3_115482, NM(2389), SITE(187995)); truthy(t280646) ? t280646 : Value(0.0); })))); }); (t280649 + (0.02 * Jmin(6.0, num(({ const Value t280648 = get(get(s2_115483, NM(2158), SITE(187996)), NM(1596), SITE(187997)); truthy(t280648) ? t280648 : Value(0.0); }))))); }));
}
// function 174044
Value w20545(const Call& c) { (void)c;     Value x_115616 = c[0]; 
return Value(!looseEqual(x_115616, null));
}
// function 174349
Value w20585(const Call& c) { (void)c;     Value q2_115678 = c[0]; 
return Value(!equal(get(q2_115678, NM(152), SITE(188261)), TX(770)));
}
// title 174525
Value w20634(const Call& c) { (void)c;     Value r4_115740 = c[0]; 
return glue({get(r4_115740, NM(126), SITE(188350)), TX(15985)});
}
// text 174539
Value w20676(const Call& c) { (void)c;      
return TX(16014);
}
// isThere 175626
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116133 = c[0]; Value q2_116134 = c[1]; Value car3_116135 = c[2]; 
return Value((((!!truthy(get(q2_116134, NM(1580), SITE(189417))) && ({ Value t282522 = ({ Value t282519; t282519 = ({ const Value t282520 = get(get(s2_116133, NM(2158), SITE(189418)), NM(2325), SITE(189419)); if (t282520.none()) goto L282518; get(t282520, NM(4), SITE(189420)); }); L282518: t282519; }); equal(t282522, ({ const Value t282521[] = {s2_116133}; call(G.stamp2_5870, undefined, t282521, uint32_t(1)); })); })) && ({ Value t282523 = get(get(get(s2_116133, NM(2158), SITE(189421)), NM(2325), SITE(189422)), NM(104), SITE(189423)); equal(t282523, get(q2_116134, NM(1580), SITE(189424))); })) && ({ Value t282524 = get(get(get(s2_116133, NM(2158), SITE(189425)), NM(2325), SITE(189426)), NM(1146), SITE(189427)); equal(t282524, get(car3_116135, NM(80), SITE(189428))); })));
}
// function 176638
Value w20895(const Call& c) { (void)c;     Value m3_116267 = c[0]; 
return ({ const Value t282877 = get(m3_116267, NM(2344), SITE(189816)); !t282877.none() ? t282877 : Value(0.0); });
}
// function 176641
Value w20896(const Call& c) { (void)c;     Value c2_116268 = c[0]; 
return ({ const Value t282878 = get(c2_116268, NM(2148), SITE(189817)); !truthy(t282878) ? t282878 : Value(less(get(get(c2_116268, NM(2148), SITE(189818)), NM(12), SITE(189819)), Value(0.0), 1)); });
}
// line 176701
Value w20913(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116320 = c[0]; 
Value r4_116321 = f5916(s2_116320);
return made(SHAPE(2875), {TX(969), (truthy(get(r4_116321, NM(2211), SITE(190174))) ? glue({get(get(r4_116321, NM(2211), SITE(190172)), NM(91), SITE(190173))}) : TX(16465)), (truthy(get(r4_116321, NM(2306), SITE(190188))) ? glue({TX(16466), ({ const Value t283211[] = {get(r4_116321, NM(2306), SITE(190175))}; call(G.sec5_5758, undefined, t283211, uint32_t(1)); }), TX(16467), ({ const Value t283212[] = {get(get(r4_116321, NM(2211), SITE(190176)), NM(2306), SITE(190177))}; call(G.sec5_5758, undefined, t283212, uint32_t(1)); }), TX(3039), (({ Value t283215 = get(get(r4_116321, NM(859), SITE(190184)), NM(2311), SITE(190185)); less(t283215, get(get(r4_116321, NM(859), SITE(190186)), NM(2211), SITE(190187)), 1); }) ? glue({TX(16468), ({ const Value t283213[] = {get(get(r4_116321, NM(859), SITE(190178)), NM(2311), SITE(190179))}; call(G.sec5_5758, undefined, t283213, uint32_t(1)); }), TX(16469)}) : (truthy(get(get(r4_116321, NM(859), SITE(190182)), NM(2211), SITE(190183))) ? glue({TX(16470), ({ const Value t283214[] = {get(get(r4_116321, NM(859), SITE(190180)), NM(2211), SITE(190181))}; call(G.sec5_5758, undefined, t283214, uint32_t(1)); }), TX(16437)}) : TX(16471)))}) : TX(2)), Value(array()), Value(array()), r4_116321});
}
// function 176809
Value w21006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116483 = c.fn->held_()[0];  const Value t283987 = listOf(c[0]); Value id_116484 = element(t283987, 0.0); Value r4_116485 = element(t283987, 1.0); 
Value m3_116486 = element(get(s2_116483, NM(2181), SITE(190944)), id_116484);
return made(SHAPE(2907), {TX(4932), get(r4_116485, NM(126), SITE(190945)), get(r4_116485, NM(126), SITE(190946)), ({ const Value t283988[] = {get(r4_116485, NM(532), SITE(190947))}; call(G.carName_5773, undefined, t283988, uint32_t(1)); }), glue({get(r4_116485, NM(49), SITE(190948)), TX(67), (truthy(({ Value t283989 = get(m3_116486, NM(4), SITE(190952)); add(t283989, get(m3_116486, NM(117), SITE(190953))); })) ? glue({TX(14375), get(m3_116486, NM(117), SITE(190949)), TX(2835), (equal(get(r4_116485, NM(4348), SITE(190950)), TX(250)) ? TX(15940) : TX(15941)), TX(67), get(m3_116486, NM(4), SITE(190951)), TX(2884)}) : TX(16684)), (({ Value t283991 = get(m3_116486, NM(143), SITE(190954)); less(t283991, ({ const Value t283990[] = {s2_116483}; call(G.stamp2_5870, undefined, t283990, uint32_t(1)); }), 1); }) ? TX(16685) : TX(2)), (less(get(m3_116486, NM(2297), SITE(190955)), Value(3.0), 3) ? glue({TX(67), ({ const Value t283992[] = {({ const Value t283993[] = {r4_116485}; call(G.he_5828, undefined, t283993, uint32_t(1)); })}; call(G.cap3_5830, undefined, t283992, uint32_t(1)); }), TX(3412), ({ const Value t283994[] = {r4_116485}; call(G.his_5829, undefined, t283994, uint32_t(1)); }), TX(16686)}) : TX(2)), (truthy(get(m3_116486, NM(2300), SITE(190956))) ? glue({TX(67), ({ const Value t283995[] = {({ const Value t283996[] = {r4_116485}; call(G.he_5828, undefined, t283996, uint32_t(1)); })}; call(G.cap3_5830, undefined, t283995, uint32_t(1)); }), TX(3442)}) : TX(2))}), get(r4_116485, NM(532), SITE(190957)), Value(array())});
}
// function 177817
Value w21134(const Call& c) { (void)c;   const Value c2_116762 = c.fn->held_()[0];  Value p_116763 = c[0]; 
return ({ Value t284798 = get(c2_116762, NM(103), SITE(191961)); f6023(p_116763, Value(1.3), Value(0.95), t284798, get(c2_116762, NM(174), SITE(191962)), TX(3123)); });
}
// pumping 177923
Value w21166(const Call& c) { (void)c;     Value t_116836 = c[0]; Value s2_116837 = c[1]; 
return (({ Value t284960 = get(s2_116837, NM(821), SITE(192159)); !equal(t284960, ({ 0.0; undefined; })); }) ? get(s2_116837, NM(821), SITE(192158)) : Value((Jmod(num(t_116836), 53.0) > 43.0)));
}
// drawing 177931
Value w21170(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_6071;
}
// sheet10 178040
Value f21182(Value a2_116889, Value b_116890, Value c2_116891, Value d_116892, Value main_116893, Value u_116894, Value paper2_116881, Value p_116887) { 
if (!truthy(paper2_116881)) {
{
(void)({ const Value t285177 = p_116887; ({ const Value t285178[] = {a2_116889, b_116890, Value((num(c2_116891) - num(a2_116889))), Value((num(d_116892) - num(b_116890))), TX(16800), Value(0.0)}; invoke(t285177, NM(61), SITE(192375), t285178, uint32_t(6)); }); });
{ Value y_116895 = add(b_116890, Value(0.09));
for (; less(y_116895, d_116892, 0); (void)(y_116895 = add(y_116895, Value(0.13)))) {
(void)({ const Value t285180 = p_116887; ({ const Value t285181[] = {listed({listed({a2_116889, y_116895}), listed({c2_116891, add(y_116895, Value(0.015))})}), TX(16804), Value(0.006)}; invoke(t285180, NM(117), SITE(192376), t285181, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t285182 = p_116887; ({ const Value t285183[] = {a2_116889, b_116890, Value((num(c2_116891) - num(a2_116889))), Value((num(d_116892) - num(b_116890))), (truthy(double(i32(num(u_116894)) & i32(1.0))) ? TX(16805) : TX(16799)), Value(0.0)}; invoke(t285182, NM(61), SITE(192377), t285183, uint32_t(6)); }); });
{ double y_116896 = (num(d_116892) - 0.05);
for (; less(Value(y_116896), b_116890, 1); (void)(y_116896 = (y_116896 - 0.034))) {
{ Value q2_116897 = add(a2_116889, Value(0.03));
for (; less(q2_116897, c2_116891, 0); (void)(q2_116897 = add(q2_116897, Value(0.15)))) {
if ((((!truthy(main_116893) || ({ double t285186 = y_116896; (t285186 < (num(element(main_116893, 1.0)) - 0.02)); })) || ({ double t285187 = y_116896; less(Value(t285187), add(element(main_116893, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t285188 = add(q2_116897, Value(0.06)); (num(t285188) - num(element(main_116893, 0.0))); })) > 0.36))) {
(void)({ const Value t285189 = p_116887; ({ const Value t285190[] = {listed({listed({q2_116897, Value(y_116896)}), listed({add(q2_116897, Value(0.12)), Value(y_116896)})}), TX(16806), Value(0.009)}; invoke(t285189, NM(117), SITE(192378), t285190, uint32_t(3)); }); });
}
} }
} }
{ Value q2_116898 = add(a2_116889, Value(0.5));
for (; less(q2_116898, c2_116891, 0); (void)(q2_116898 = add(q2_116898, Value(0.5)))) {
(void)({ const Value t285192 = p_116887; ({ const Value t285193[] = {listed({listed({q2_116898, b_116890}), listed({add(q2_116898, Value(0.02)), d_116892})}), TX(16807), Value(0.008)}; invoke(t285192, NM(117), SITE(192379), t285193, uint32_t(3)); }); });
} }
if (truthy(main_116893)) {
{
(void)({ const Value t285194 = p_116887; ({ const Value t285195[] = {Value((num(element(main_116893, 0.0)) - 0.34)), Value((num(element(main_116893, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16799), Value(0.0)}; invoke(t285194, NM(61), SITE(192380), t285195, uint32_t(6)); }); });
(void)({ const Value t285196 = p_116887; ({ const Value t285197[] = {TX(16808), element(main_116893, 0.0), add(element(main_116893, 1.0), Value(0.092)), Value(0.086), TX(12190)}; invoke(t285196, NM(174), SITE(192381), t285197, uint32_t(5)); }); });
(void)({ const Value t285198 = p_116887; ({ const Value t285199[] = {TX(16809), element(main_116893, 0.0), add(element(main_116893, 1.0), Value(0.012)), Value(0.086), TX(12190)}; invoke(t285198, NM(174), SITE(192382), t285199, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178853
Value w21308(const Call& c) { (void)c;   const Value s2_117155 = c.fn->held_()[0];  Value p2_117158 = c[0]; 
(void)({ const Value t285804 = p2_117158; ({ const Value t285805[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16868)}; invoke(t285804, NM(61), SITE(192849), t285805, uint32_t(5)); }); });
(void)({ const Value t285806 = p2_117158; ({ const Value t285807[] = {get(s2_117155, NM(167), SITE(192850)), Value(0.0), Value((-0.012)), Value(0.045), TX(4605)}; invoke(t285806, NM(174), SITE(192851), t285807, uint32_t(5)); }); });
return undefined;
}
// function 179294
Value w21342(const Call& c) { (void)c;   const Value o_117268 = c.fn->held_()[0]; const double a2_117269 = num(c.fn->held_()[1]);  Value p_117270 = c[0]; 
return ({ const Value t286097 = p_117270; ({ const Value t286098[] = {Value(0.0), Value(0.0), Value(function(w21343, "", 1, {o_117268}, 2)), Value(a2_117269)}; invoke(t286097, NM(638), SITE(193039), t286098, uint32_t(4)); }); });
}
// function 180252
Value w21520(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117614 = c[0]; 
const Value t286944 = c2_117614; needObject(t286944); Value x_117615 = get(t286944, NM(7), SITE(193752)); Value V5_117616 = get(t286944, NM(806), SITE(193753)); Value s2_117617 = get(t286944, NM(103), SITE(193754)); Value t_117618 = get(t286944, NM(174), SITE(193755)); const Value t286945 = V5_117616; needObject(t286945); Value w_117619 = get(t286945, NM(4), SITE(193756)); Value y_117620 = get(t286945, NM(8), SITE(193757));
if (equal(get(s2_117617, NM(729), SITE(193758)), Value(1.0))) {
{
(void)({ const Value t286946 = TX(16999); set(x_117615, NM(289), t286946, SITE(193759)); t286946; });
(void)({ const double t286947 = 1.0; set(x_117615, NM(290), Value(t286947), SITE(193760)); t286947; });
(void)({ const Value t286948 = x_117615; invoke(t286948, NM(119), SITE(193761), nullptr, uint32_t(0)); });
{ double n3_117622 = 0.0;
for (; (n3_117622 < 60.0); (n3_117622 = (n3_117622 + 1.0))) {
{
double a2_117623 = ({ double t286950 = ((Jmod((n3_117622 * 61.0), 100.0) / 100.0) * num(w_117619)); (t286950 + (Jmod(n3_117622, 7.0) * 3.0)); }); double b_117624 = Jmod(({ double t286952 = ((Jmod((n3_117622 * 37.0), 100.0) / 100.0) * num(y_117620)); (t286952 + ({ double t286951 = (num(t_117618) * 6.0); (t286951 * num(get(V5_117616, NM(152), SITE(193762)))); })); }), num(y_117620));
(void)({ const Value t286953 = x_117615; ({ const Value t286954[] = {Value(a2_117623), Value(b_117624)}; invoke(t286953, NM(326), SITE(193763), t286954, uint32_t(2)); }); });
(void)({ const Value t286955 = x_117615; ({ const Value t286956[] = {Value((a2_117623 - 2.0)), Value((b_117624 + (0.16 * num(get(V5_117616, NM(152), SITE(193764))))))}; invoke(t286955, NM(276), SITE(193765), t286956, uint32_t(2)); }); });
}
} }
(void)({ const Value t286957 = x_117615; invoke(t286957, NM(291), SITE(193766), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_117617, NM(729), SITE(193767)), Value(2.0))) {
{
(void)({ const Value t286958 = TX(4087); set(x_117615, NM(27), t286958, SITE(193768)); t286958; });
{ double n3_117625 = 0.0;
for (; (n3_117625 < 50.0); (n3_117625 = (n3_117625 + 1.0))) {
{
double a2_117626 = Jmod(num(add(Value(({ double t286961 = ((Jmod((n3_117625 * 61.0), 100.0) / 100.0) * num(w_117619)); (t286961 + (9.0 * std::sin(({ double t286960 = (num(t_117618) * 0.8); (t286960 + n3_117625); })))); })), w_117619)), num(w_117619)); double b_117627 = Jmod(({ double t286964 = ((Jmod((n3_117625 * 37.0), 100.0) / 100.0) * num(y_117620)); (t286964 + ({ double t286963 = ({ double t286962 = (num(t_117618) * 0.7); (t286962 * num(get(V5_117616, NM(152), SITE(193769)))); }); (t286963 * (1.0 + (Jmod(n3_117625, 3.0) * 0.25))); })); }), num(y_117620));
(void)({ const Value t286965 = x_117615; ({ const Value t286966[] = {Value(a2_117626), Value(b_117627), Value(2.0), Value(2.0)}; invoke(t286965, NM(46), SITE(193770), t286966, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_117617, NM(729), SITE(193771)), Value(3.0))) {
{
(void)({ const Value t286967 = TX(17000); set(x_117615, NM(27), t286967, SITE(193772)); t286967; });
(void)({ const Value t286968 = x_117615; ({ const Value t286969[] = {Value(0.0), Value(0.0), w_117619, get(V5_117616, NM(140), SITE(193773))}; invoke(t286968, NM(46), SITE(193774), t286969, uint32_t(4)); }); });
}
}
Value d_117621 = ({ const Value t286970[] = {({ const Value t286971 = get(s2_117617, NM(633), SITE(193775)); !t286971.none() ? t286971 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286970, uint32_t(1)); });
if (less(d_117621, Value(0.5), 0)) {
{
(void)({ const Value t286973 = glue({TX(17001), Value(({ double t286972 = (equal(get(get(c2_117614, NM(892), SITE(193776)), NM(1145), SITE(193777)), TX(3638)) ? 0.06 : 0.34); (t286972 * (1.0 - (num(d_117621) * 2.0))); })), TX(22)}); set(x_117615, NM(27), t286973, SITE(193778)); t286973; });
(void)({ const Value t286974 = x_117615; ({ const Value t286975[] = {Value(0.0), Value(0.0), w_117619, y_117620}; invoke(t286974, NM(46), SITE(193779), t286975, uint32_t(4)); }); });
}
}
return undefined;
}
// stream5 182874
Value w21809(const Call& c) { (void)c;     Value x_118376 = c[0]; Value X_118377 = c[1]; Value Y_118378 = c[2]; Value k_118379 = c[3]; Value t_118380 = c[4]; Value high4_118381 = c[5]; 
(void)({ const Value t288994 = TX(225); set(x_118376, NM(325), t288994, SITE(195067)); t288994; });
{ double i_118382 = 0.0;
for (; (i_118382 < 26.0); (i_118382 = (i_118382 + 1.0))) {
{
const Value t288996 = listOf(f380(t_118380, Value(5.0), Value(i_118382), Value(7.0))); Value u_118383 = element(t288996, 0.0); Value r4_118384 = element(t288996, 1.0); double v_118385 = (1.1 + (1.5 * num(({ const Value t288997[] = {Value(1.0)}; call(r4_118384, undefined, t288997, uint32_t(1)); })))); double h4_118386 = (0.1 + (0.5 * num(({ const Value t288998[] = {Value(2.0)}; call(r4_118384, undefined, t288998, uint32_t(1)); })))); double a2_118387 = ((v_118385 * num(u_118383)) * 0.75); double b_118388 = ({ double t288999 = ((h4_118386 * num(u_118383)) * 0.6); (t288999 - (((1.1 * num(u_118383)) * num(u_118383)) * 0.5)); });
if ((b_118388 < (-num(high4_118381)))) {
continue;
}
(void)({ const Value t289000 = glue({TX(348), Value(double(i32((225.0 - (95.0 * num(u_118383)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_118383)))) | i32(0.0))), TX(1), Value((1.0 - num(u_118383))), TX(22)}); set(x_118376, NM(289), t289000, SITE(195068)); t289000; });
(void)({ const double t289001 = Jmax(1.0, (0.009 * num(k_118379))); set(x_118376, NM(290), Value(t289001), SITE(195069)); t289001; });
(void)({ const Value t289002 = x_118376; invoke(t289002, NM(119), SITE(195070), nullptr, uint32_t(0)); });
(void)({ const Value t289003 = x_118376; ({ const Value t289004[] = {add(X_118377, Value((a2_118387 * num(k_118379)))), Value((num(Y_118378) - (b_118388 * num(k_118379))))}; invoke(t289003, NM(326), SITE(195071), t289004, uint32_t(2)); }); });
(void)({ const Value t289005 = x_118376; ({ const Value t289006[] = {add(X_118377, Value(((a2_118387 + (0.09 * v_118385)) * num(k_118379)))), Value((num(Y_118378) - ((b_118388 + ((h4_118386 - (1.8 * num(u_118383))) * 0.05)) * num(k_118379))))}; invoke(t289005, NM(276), SITE(195072), t289006, uint32_t(2)); }); });
(void)({ const Value t289007 = x_118376; invoke(t289007, NM(291), SITE(195073), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 183358
Value w21852(const Call& c) { (void)c;   const double a2_118468 = num(c.fn->held_()[0]);  Value p_118482 = c[0]; 
return ({ const Value t289166 = p_118482; ({ const Value t289167[] = {Value((a2_118468 - 0.7)), Value(0.0), Value(function(w21853, "", 1, {}, 2))}; invoke(t289166, NM(638), SITE(195188), t289167, uint32_t(3)); }); });
}
// function 183359
Value w21854(const Call& c) { (void)c;   const Value x_118478 = c.fn->held_()[0];  Value p_118484 = c[0]; 
return ({ const Value t289169 = p_118484; ({ const Value t289170[] = {Value((num(x_118478) - 0.5)), Value(0.0), Value(function(w21855, "", 1, {}, 2))}; invoke(t289169, NM(638), SITE(195189), t289170, uint32_t(3)); }); });
}
// at 183577
Value w21921(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118678 = c.fn->held_()[0]; const Value t0_118679 = c.fn->held_()[1]; const Value t1_118680 = c.fn->held_()[2]; const double a2_118676 = num(c.fn->held_()[3]);  Value t_118681 = c[0]; 
Value m3_118682 = ({ const Value t289697 = k_118678; ({ const Value t289698[] = {t_118681}; invoke(t289697, NM(81), SITE(195623), t289698, uint32_t(1)); }); });
return made(SHAPE(1014), {listed({m3_118682}), (truthy(({ const Value t289700 = ({ const Value t289699[] = {t_118681, Value((num(t0_118679) - 0.5)), add(t1_118680, Value(2.6))}; call(G.on10_6328, undefined, t289699, uint32_t(3)); }); !truthy(t289700) ? t289700 : m3_118682; })) ? listed({Value(function(w21922, "", 1, {m3_118682, Value(a2_118676)}, 2))}) : Value(array()))});
}
// tone2 183753
Value w21968(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118763 = c[0]; 
return get(({ const Value t289834 = ({ const Value t289833 = element(G.ROOMS4_6344, room9_118763); truthy(t289833) ? t289833 : ({ Value t289832 = G.ROOMS4_6344; element(t289832, element(G.SAME2_6342, room9_118763)); }); }); truthy(t289834) ? t289834 : get(G.ROOMS4_6344, NM(1533), SITE(195730)); }), NM(372), SITE(195731));
}
// see 184685
Value w22086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119086 = c[0]; Value t291136 = c[1]; if (t291136.undef()) t291136 = Value(7.0); Value s2_119087 = t291136; 
Value V5_119088 = get(self, NM(806), SITE(196998)); Value z_119089 = ({ const Value t291137[] = {Value(({ double t291140 = ({ double t291138 = (num(get(V5_119088, NM(4), SITE(196999))) * 0.5); (t291138 / num(get(q2_119086, NM(4), SITE(197000)))); }); Jmin(t291140, ({ double t291139 = (num(get(V5_119088, NM(140), SITE(197001))) * 0.56); (t291139 / num(get(q2_119086, NM(140), SITE(197002)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp56_6365, undefined, t291137, uint32_t(3)); });
(void)({ const Value t291147 = made(SHAPE(3028), {get(q2_119086, NM(80), SITE(197003)), z_119089, ({ const Value t291141[] = {({ Value t291142 = get(q2_119086, NM(7), SITE(197004)); add(t291142, Value((num(get(q2_119086, NM(4), SITE(197005))) / 2.0))); }), Value(((num(get(V5_119088, NM(4), SITE(197006))) / 2.0) / num(z_119089))), Value(({ Value t291143 = get(V5_119088, NM(4), SITE(197007)); (num(t291143) - ((num(get(V5_119088, NM(4), SITE(197008))) / 2.0) / num(z_119089))); }))}; call(G.clamp56_6365, undefined, t291141, uint32_t(3)); }), ({ const Value t291144[] = {({ Value t291145 = get(q2_119086, NM(8), SITE(197009)); add(t291145, Value((num(get(q2_119086, NM(140), SITE(197010))) / 2.0))); }), Value(((num(get(V5_119088, NM(140), SITE(197011))) / 2.0) / num(z_119089))), Value(({ Value t291146 = get(V5_119088, NM(140), SITE(197012)); (num(t291146) - ((num(get(V5_119088, NM(140), SITE(197013))) / 2.0) / num(z_119089))); }))}; call(G.clamp56_6365, undefined, t291144, uint32_t(3)); }), s2_119087}); set(self, NM(428), t291147, SITE(197014)); t291147; });
(void)({ const double t291150 = ({ Value t291149 = ({ Value t291148 = get(q2_119086, NM(7), SITE(197015)); add(t291148, Value((num(get(q2_119086, NM(4), SITE(197016))) / 2.0))); }); (num(t291149) / num(get(V5_119088, NM(4), SITE(197017)))); }); set(self, NM(4444), Value(t291150), SITE(197018)); t291150; });
(void)({ const Value t291151 = self; ({ const Value t291152[] = {get(q2_119086, NM(80), SITE(197019))}; invoke(t291151, NM(2137), SITE(197020), t291152, uint32_t(1)); }); });
return get(q2_119086, NM(80), SITE(197021));
}
// shows 185071
Value w22158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119328 = c[0]; 
return ({ const Value t291916 = ({ const bool t291915 = equal(({ Value t291910; t291910 = ({ const Value t291911 = v_119328; if (t291911.none()) goto L291909; get(t291911, NM(2185), SITE(197757)); }); L291909: t291910; }), TX(609)); t291915 ? Value(t291915) : ({ Value t291913; t291913 = ({ const Value t291914 = v_119328; if (t291914.none()) goto L291912; get(t291914, NM(647), SITE(197758)); }); L291912: t291913; }); }); !truthy(t291916) ? t291916 : Value(!looseEqual(get(v_119328, NM(532), SITE(197759)), null)); });
}
// function 185101
Value w22166(const Call& c) { (void)c;   const Value room9_119342 = c.fn->held_()[0];  Value b_119343 = c[0]; 
return ({ const Value t291988 = b_119343; ({ const Value t291989[] = {TX(5170), Value(equal(get(get(b_119343, NM(105), SITE(197842)), NM(647), SITE(197843)), room9_119342))}; invoke(t291988, NM(106), SITE(197844), t291989, uint32_t(2)); }); });
}
// engine 185124
Value w22175(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_119348 = c.fn->held_()[0]; const Value c2_119354 = c.fn->held_()[1];  Value on14_119364 = c[0]; 
return ({ Value t292040; t292040 = ({ const Value t292041 = get(self, NM(3876), SITE(197897)); const Value t292042 = get(t292041, NM(2198), SITE(197898)); if (t292042.none()) goto L292039; ({ const Value t292043[] = {(truthy(on14_119364) ? f5907(next3_119348, c2_119354) : null)}; call(t292042, t292041, t292043, uint32_t(1)); }); }); L292039: t292040; });
}
// line7 185943
Value w22304(const Call& c) { (void)c;     Value s2_119676 = c[0]; Value l_119677 = c[1]; 
return ({ const Value t292835 = listed({get(s2_119676, NM(516), SITE(198564)), get(l_119677, NM(8), SITE(198565)), get(l_119677, NM(4), SITE(198566)), ({ const Value t292833 = get(l_119677, NM(174), SITE(198567)); ({ const Value t292834[] = {Value(0.0), Value(24.0)}; invoke(t292833, NM(74), SITE(198568), t292834, uint32_t(2)); }); })}); ({ const Value t292836[] = {TX(254)}; invoke(t292835, NM(17), SITE(198569), t292836, uint32_t(1)); }); });
}
// who2 185973
Value w22312(const Call& c) { Globals& G = *now_; (void)c;     Value p_119696 = c[0]; Value m3_119697 = c[1]; Value look7_119698 = c[2]; Value T6_119699 = c[3]; 
return ({ const Value t292853[] = {p_119696, get(m3_119697, NM(7), SITE(198579)), ({ const Value t292854 = get(m3_119697, NM(8), SITE(198580)); truthy(t292854) ? t292854 : Value(0.0); }), Value(function(w22313, "", 2, {look7_119698, m3_119697, T6_119699}, 2))}; call(G.px2_6449, undefined, t292853, uint32_t(4)); });
}
// function 186344
Value w22357(const Call& c) { (void)c;   const double say6_119926 = num(c.fn->held_()[0]); const Value c2_119917 = c.fn->held_()[1];  Value x_119962 = c[0]; 
return f5472(x_119962, TX(17517), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_119926 * 5.0)), ((4.4 - say6_119926) * 4.0)), Value((truthy(get(c2_119917, NM(433), SITE(198800))) ? 150.0 : 128.0)));
}
// function 186618
Value w22396(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120112 = c.fn->held_()[0];  Value p3_120119 = c[0]; 
return ({ const Value t293853[] = {p3_120119, made(SHAPE(3068), {get(w_120112, NM(270), SITE(199101)), Value(({ double t293855 = ({ Value t293854 = get(w_120112, NM(481), SITE(199102)); (num(t293854) - num(get(w_120112, NM(613), SITE(199103)))); }); (t293855 / num(get(G.TRUCK2_6486, NM(61), SITE(199104)))); })), Value(1.0)})}; call(G.truck2_6487, undefined, t293853, uint32_t(2)); });
}
// veil 187225
Value w22458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_120358 = c[0]; Value V5_120359 = c[1]; 
double a2_120360 = (1.0 - std::fabs(((num(m3_120358) * 2.0) - 1.0)));
(void)({ Value t294685 = get(self, NM(7), SITE(199917)); ({ const Value t294684 = glue({TX(17651), ({ const Value t294682 = Value(a2_120360); ({ const Value t294683[] = {Value(3.0)}; invoke(t294682, NM(437), SITE(199916), t294683, uint32_t(1)); }); }), TX(22)}); set(t294685, NM(27), t294684, SITE(199918)); t294684; }); });
(void)({ const Value t294686 = get(self, NM(7), SITE(199919)); ({ const Value t294687[] = {get(V5_120359, NM(7), SITE(199920)), get(V5_120359, NM(8), SITE(199921)), get(V5_120359, NM(4), SITE(199922)), get(V5_120359, NM(140), SITE(199923))}; invoke(t294686, NM(46), SITE(199924), t294687, uint32_t(4)); }); });
return undefined;
}
// function 187541
Value w22505(const Call& c) { (void)c;   const double w_120584 = num(c.fn->held_()[0]); const double h4_120585 = num(c.fn->held_()[1]); const double mouth2_120588 = num(c.fn->held_()[2]); const double rot_120586 = num(c.fn->held_()[3]);  Value p_120617 = c[0]; 
return ({ const Value t295250 = p_120617; ({ const Value t295251[] = {Value(0.0), Value(0.0), Value(function(w22506, "", 1, {Value(w_120584), Value(h4_120585), Value(mouth2_120588)}, 2)), Value(rot_120586)}; invoke(t295250, NM(638), SITE(200340), t295251, uint32_t(4)); }); });
}
// function 187903
Value w22559(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_120788 = c.fn->held_()[0]; const Value k_120787 = c.fn->held_()[1];  Value p2_120791 = c[0]; 
for (Walk t295649(listed({Value(0.16), Value(0.84)})); t295649.next();) { Value a2_120792 = t295649.now();
{
(void)({ const Value t295650 = p2_120791; ({ const Value t295651[] = {Value((num(a2_120792) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(12118)}; invoke(t295650, NM(61), SITE(200653), t295651, uint32_t(5)); }); });
}
}
(void)({ const Value t295652 = p2_120791; ({ const Value t295653[] = {Value(0.0), Value((-0.046)), Value(G.WIDE16_6526), Value(0.03), TX(17756), Value(0.0)}; invoke(t295652, NM(61), SITE(200654), t295653, uint32_t(6)); }); });
(void)({ const Value t295654 = self; ({ const Value t295655[] = {p2_120791}; invoke(t295654, NM(1868), SITE(200655), t295655, uint32_t(1)); }); });
for (Walk t295656(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17757), TX(17667)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17758), TX(17667)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17759), TX(17667)})})); t295656.next();) { const Value t295657 = listOf(t295656.now()); Value a2_120793 = element(t295657, 0.0); Value w_120794 = element(t295657, 1.0); Value h4_120795 = element(t295657, 2.0); Value c2_120796 = element(t295657, 3.0); Value e_120797 = element(t295657, 4.0);
(void)({ const Value t295658 = p2_120791; ({ const Value t295659[] = {a2_120793, Value(0.0), Value(function(w22560, "", 1, {w_120794, h4_120795, c2_120796, e_120797}, 2))}; invoke(t295658, NM(638), SITE(200656), t295659, uint32_t(3)); }); });
}
(void)({ const Value t295660 = self; ({ const Value t295661[] = {p2_120791}; invoke(t295660, NM(4474), SITE(200657), t295661, uint32_t(1)); }); });
(void)({ const Value t295662 = TX(225); set(x_120788, NM(325), t295662, SITE(200658)); t295662; });
(void)({ const Value t295663 = x_120788; invoke(t295663, NM(119), SITE(200659), nullptr, uint32_t(0)); });
{ double i_120799 = 0.0;
for (; (i_120799 <= 30.0); (i_120799 = (i_120799 + 1.0))) {
(void)({ const Value t295665 = x_120788; ({ const Value t295666[] = {Value(({ double t295667 = (i_120799 / 30.0); (t295667 * G.WIDE16_6526); })), ({ const Value t295668 = self; ({ const Value t295669[] = {Value((i_120799 / 30.0))}; invoke(t295668, NM(49), SITE(200660), t295669, uint32_t(1)); }); })}; invoke(t295665, NM(276), SITE(200661), t295666, uint32_t(2)); }); });
} }
(void)({ const Value t295670 = TX(17760); set(x_120788, NM(289), t295670, SITE(200662)); t295670; });
(void)({ const double t295671 = ((0.0036 * num(k_120787)) / num(k_120787)); set(x_120788, NM(290), Value(t295671), SITE(200663)); t295671; });
(void)({ const Value t295672 = x_120788; invoke(t295672, NM(291), SITE(200664), nullptr, uint32_t(0)); });
return undefined;
}
// function 188649
Value w22663(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121270 = c.fn->held_()[0];  Value p2_121282 = c[0]; 
return ({ const Value t296798 = p2_121282; ({ const Value t296799[] = {get(q2_121270, NM(532), SITE(201324)), Value(((-num(({ const Value t296800[] = {q2_121270}; call(G.mid5_6580, undefined, t296800, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t296798, NM(1146), SITE(201325), t296799, uint32_t(5)); }); });
}
// back 189533
Value w22804(const Call& c) { Globals& G = *now_; (void)c;     Value p_121646 = c[0]; Value w_121647 = c[1]; Value h4_121648 = c[2]; 
(void)({ const Value t297841 = p_121646; ({ const Value t297842[] = {Value((-0.1)), Value(0.0), add(w_121647, Value(0.2)), add(h4_121648, Value(0.1)), TX(17626), Value(0.0)}; invoke(t297841, NM(61), SITE(201721), t297842, uint32_t(6)); }); });
{ double a2_121649 = 0.0;
for (; less(Value(a2_121649), w_121647, 0); (void)(a2_121649 = (a2_121649 + 0.3))) {
(void)({ const Value t297844 = p_121646; ({ const Value t297845[] = {Value(a2_121649), Value(0.0), Value(0.14), h4_121648, TX(17738), Value(0.0)}; invoke(t297844, NM(61), SITE(201722), t297845, uint32_t(6)); }); });
} }
(void)({ const Value t297846 = p_121646; ({ const Value t297847[] = {Value((-0.1)), Value(0.0), add(w_121647, Value(0.2)), Value(0.7), TX(18036), Value(0.0)}; invoke(t297846, NM(61), SITE(201723), t297847, uint32_t(6)); }); });
(void)({ const Value t297848 = p_121646; ({ const Value t297849[] = {Value((-0.1)), Value(0.7), add(w_121647, Value(0.2)), Value(0.03), TX(18037), Value(0.0)}; invoke(t297848, NM(61), SITE(201724), t297849, uint32_t(6)); }); });
(void)({ const Value t297850 = p_121646; ({ const Value t297851[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17634)}; invoke(t297850, NM(61), SITE(201725), t297851, uint32_t(5)); }); });
(void)({ const Value t297852 = p_121646; ({ const Value t297853[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t297854 = p_121646; ({ const Value t297855[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18038)}), listed({Value(1.0), TX(18039)})}; invoke(t297854, NM(127), SITE(201726), t297855, uint32_t(6)); }); }), G.INK21_6567}; invoke(t297852, NM(61), SITE(201727), t297853, uint32_t(6)); }); });
for (Walk t297856(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t297856.next();) { const Value t297857 = listOf(t297856.now()); Value a2_121650 = element(t297857, 0.0); Value z_121651 = element(t297857, 1.0);
{
(void)({ const Value t297858 = p_121646; ({ const Value t297859[] = {a2_121650, Value(1.07), Value(0.4), Value((num(z_121651) * 0.6)), TX(18040), Value(0.0)}; invoke(t297858, NM(61), SITE(201728), t297859, uint32_t(6)); }); });
(void)({ const Value t297860 = p_121646; ({ const Value t297861[] = {listed({listed({Value((num(a2_121650) - 0.04)), Value((1.07 + (num(z_121651) * 0.6)))}), listed({add(a2_121650, Value(0.2)), add(Value(1.07), z_121651)}), listed({add(a2_121650, Value(0.44)), Value((1.07 + (num(z_121651) * 0.6)))})}), TX(18041), Value(0.0)}; invoke(t297860, NM(124), SITE(201729), t297861, uint32_t(3)); }); });
(void)({ const Value t297862 = p_121646; ({ const Value t297863[] = {add(a2_121650, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4419), Value(0.0)}; invoke(t297862, NM(61), SITE(201730), t297863, uint32_t(6)); }); });
}
}
(void)({ const Value t297864 = p_121646; ({ const Value t297865[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17634), G.INK21_6567}; invoke(t297864, NM(61), SITE(201731), t297865, uint32_t(6)); }); });
(void)({ const Value t297866 = p_121646; ({ const Value t297867[] = {TX(18042), TX(4383), G.INK21_6567, Value(0.008)}; invoke(t297866, NM(473), SITE(201732), t297867, uint32_t(4)); }); });
(void)({ const Value t297868 = p_121646; ({ const Value t297869[] = {TX(18043), TX(4383), G.INK21_6567, Value(0.008)}; invoke(t297868, NM(473), SITE(201733), t297869, uint32_t(4)); }); });
(void)({ const Value t297870 = p_121646; ({ const Value t297871[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17869)}; invoke(t297870, NM(61), SITE(201734), t297871, uint32_t(5)); }); });
for (Walk t297872(listed({listed({Value(4.4), TX(4383)}), listed({Value(4.62), TX(4166)}), listed({Value(4.84), TX(4141)}), listed({Value(5.06), TX(4588)})})); t297872.next();) { const Value t297873 = listOf(t297872.now()); Value a2_121652 = element(t297873, 0.0); Value c2_121653 = element(t297873, 1.0);
(void)({ const Value t297874 = p_121646; ({ const Value t297875[] = {a2_121652, Value(1.45), Value(function(w22805, "", 1, {c2_121653}, 2))}; invoke(t297874, NM(638), SITE(201735), t297875, uint32_t(3)); }); });
}
(void)({ const Value t297876 = p_121646; ({ const Value t297877[] = {Value(0.35), Value(1.05), Value(function(w22806, "", 1, {}, 2))}; invoke(t297876, NM(638), SITE(201736), t297877, uint32_t(3)); }); });
return undefined;
}
// function 189858
Value w22861(const Call& c) { (void)c;   const Value E2_121796 = c.fn->held_()[0]; const Value t_121798 = c.fn->held_()[1];  Value p2_121802 = c[0]; 
return ({ const Value t298300 = E2_121796; ({ const Value t298301[] = {p2_121802, t_121798}; invoke(t298300, NM(780), SITE(201996), t298301, uint32_t(2)); }); });
}
// function 190660
Value w22963(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122165 = c[0]; 
(void)({ const Value t299150 = p2_122165; ({ const Value t299151[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t299152 = p2_122165; ({ const Value t299153[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18245)}), listed({Value(0.5), TX(18246)}), listed({Value(1.0), TX(18247)})}; invoke(t299152, NM(127), SITE(202403), t299153, uint32_t(7)); }); }), G.INK22_6622, Value(0.002), Value(0.003)}; invoke(t299150, NM(61), SITE(202404), t299151, uint32_t(8)); }); });
{ double i_122166 = 0.0;
for (; (i_122166 < 210.0); (i_122166 = (i_122166 + 1.0))) {
(void)({ const Value t299155 = p2_122165; ({ const Value t299156[] = {listed({listed({Value((i_122166 * 0.01)), Value(0.05)}), listed({Value((i_122166 * 0.01)), Value((truthy(Jmod(i_122166, 10.0)) ? 0.042 : 0.032))})}), TX(5700), Value(0.001)}; invoke(t299155, NM(117), SITE(202405), t299156, uint32_t(3)); }); });
} }
{ double i_122167 = 0.0;
for (; (i_122167 < 83.0); (i_122167 = (i_122167 + 1.0))) {
(void)({ const Value t299158 = p2_122165; ({ const Value t299159[] = {listed({listed({Value((i_122167 * 0.0254)), Value(0.0)}), listed({Value((i_122167 * 0.0254)), Value((truthy(Jmod(i_122167, 12.0)) ? 0.008 : 0.018))})}), TX(4133), Value(0.001)}; invoke(t299158, NM(117), SITE(202406), t299159, uint32_t(3)); }); });
} }
{ double i_122168 = 0.0;
for (; (i_122168 < 20.0); (i_122168 = (i_122168 + 1.0))) {
(void)({ const Value t299161 = p2_122165; ({ const Value t299162[] = {Value(toStr(Value((60.0 + (i_122168 * 10.0))))), Value(((i_122168 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5700)}; invoke(t299161, NM(174), SITE(202407), t299162, uint32_t(5)); }); });
} }
(void)({ const Value t299163 = p2_122165; ({ const Value t299164[] = {TX(249), Value(0.73), Value(0.026), Value(0.02), TX(5700)}; invoke(t299163, NM(174), SITE(202408), t299164, uint32_t(5)); }); });
(void)({ const Value t299165 = p2_122165; ({ const Value t299166[] = {TX(2996), Value(1.15), Value(0.004), Value(0.016), TX(4133)}; invoke(t299165, NM(174), SITE(202409), t299166, uint32_t(5)); }); });
return undefined;
}
// back 190769
Value w22983(const Call& c) { Globals& G = *now_; (void)c;     Value p_122208 = c[0]; Value w_122209 = c[1]; Value h4_122210 = c[2]; 
(void)({ const Value t299286[] = {p_122208, w_122209, h4_122210, TX(18196), TX(18274)}; call(G.night10_6586, undefined, t299286, uint32_t(5)); });
(void)({ const Value t299287[] = {p_122208, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6633, undefined, t299287, uint32_t(4)); });
(void)({ const Value t299288[] = {p_122208, w_122209, Value(0.7)}; call(G.hills4_6631, undefined, t299288, uint32_t(3)); });
(void)({ const Value t299289[] = {p_122208, w_122209, Value(0.6)}; call(G.trees2_6632, undefined, t299289, uint32_t(3)); });
(void)({ const Value t299290 = p_122208; ({ const Value t299291[] = {Value((-0.1)), Value(0.2), add(w_122209, Value(0.2)), Value(0.46), TX(17858), Value(0.0)}; invoke(t299290, NM(61), SITE(202460), t299291, uint32_t(6)); }); });
(void)({ const Value t299292[] = {p_122208, w_122209, Value(0.22), TX(18275), TX(18276), Value(50.0)}; call(G.grass2_6630, undefined, t299292, uint32_t(6)); });
(void)({ const Value t299293[] = {p_122208, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(1018), {Value(1.0)})}; call(G.tower5_6642, undefined, t299293, uint32_t(5)); });
(void)({ const Value t299294 = p_122208; ({ const Value t299295[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1843), Value(0.07)}; invoke(t299294, NM(496), SITE(202461), t299295, uint32_t(3)); }); });
(void)({ const Value t299296 = p_122208; ({ const Value t299297[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1843), Value(0.07)}; invoke(t299296, NM(496), SITE(202462), t299297, uint32_t(3)); }); });
(void)({ const Value t299298 = p_122208; ({ const Value t299299[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5879), G.INK22_6622, Value(0.04)}; invoke(t299298, NM(61), SITE(202463), t299299, uint32_t(7)); }); });
(void)({ const Value t299300 = p_122208; ({ const Value t299301[] = {TX(18277), Value(3.5), Value(2.66), Value(0.12), TX(4471), TX(13), Value(600.0)}; invoke(t299300, NM(174), SITE(202464), t299301, uint32_t(7)); }); });
(void)({ const Value t299302 = p_122208; ({ const Value t299303[] = {TX(18278), Value(4.25), Value(2.1), Value(0.52), TX(18279), TX(11), Value(600.0)}; invoke(t299302, NM(174), SITE(202465), t299303, uint32_t(7)); }); });
return undefined;
}
// railbroke 191008
Value w23025(const Call& c) { (void)c;      
return f6791(0.0);
}
// ruled 191460
Value w23089(const Call& c) { Globals& G = *now_; (void)c;     Value p_122468 = c[0]; Value w_122469 = c[1]; Value h4_122470 = c[2]; Value n3_122471 = c[3]; Value t300132 = c[4]; if (t300132.undef()) t300132 = TX(18217); Value c2_122472 = t300132; 
(void)({ const Value t300133 = p_122468; ({ const Value t300134[] = {Value(0.0), Value(0.0), w_122469, h4_122470, TX(18216), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t300133, NM(61), SITE(202824), t300134, uint32_t(8)); }); });
{ double i_122473 = 1.0;
for (; less(Value(i_122473), n3_122471, 0); (i_122473 = (i_122473 + 1.0))) {
(void)({ const Value t300136 = p_122468; ({ const Value t300137[] = {listed({listed({Value(0.008), Value(((i_122473 * num(h4_122470)) / num(n3_122471)))}), listed({Value((num(w_122469) - 0.008)), Value(((i_122473 * num(h4_122470)) / num(n3_122471)))})}), c2_122472, Value(0.0008)}; invoke(t300136, NM(117), SITE(202825), t300137, uint32_t(3)); }); });
} }
return undefined;
}
// live 191601
Value w23128(const Call& c) { Globals& G = *now_; (void)c;     Value p_122595 = c[0]; Value t_122596 = c[1]; Value q3_122597 = c[2]; 
double y_122598 = ((num(get(q3_122597, NM(552), SITE(202939))) * 0.3) + 0.06);
(void)({ const Value t300386 = p_122595; ({ const Value t300387[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t300386, NM(239), SITE(202940), t300387, uint32_t(4)); }); });
(void)({ const Value t300388 = p_122595; ({ const Value t300389[] = {Value(0.46), Value((y_122598 - 0.085)), Value(0.16), Value(0.02), TX(18470), Value(0.0)}; invoke(t300388, NM(472), SITE(202941), t300389, uint32_t(6)); }); });
(void)({ const Value t300390 = p_122595; ({ const Value t300391[] = {Value(0.46), Value(y_122598), Value(0.095), TX(18454), G.INK22_6622, Value(0.003)}; invoke(t300390, NM(171), SITE(202942), t300391, uint32_t(6)); }); });
(void)({ const Value t300392 = p_122595; ({ const Value t300393[] = {Value(0.46), Value(y_122598), Value(0.072), TX(18455), TX(18456), Value(0.002)}; invoke(t300392, NM(171), SITE(202943), t300393, uint32_t(6)); }); });
(void)({ const Value t300394 = p_122595; ({ const Value t300395[] = {Value(0.46), Value(y_122598), Value(0.02), TX(1867), G.INK22_6622, Value(0.002)}; invoke(t300394, NM(171), SITE(202944), t300395, uint32_t(6)); }); });
(void)({ const Value t300396 = p_122595; ({ const Value t300397[] = {TX(18457), Value(0.46), Value((y_122598 - 0.05)), Value(0.03), TX(18166)}; invoke(t300396, NM(174), SITE(202945), t300397, uint32_t(5)); }); });
(void)({ const Value t300398 = p_122595; ({ const Value t300399[] = {Value(0.54), Value((y_122598 - 0.07)), Value(0.02), Value(0.012), TX(18246), G.INK22_6622, Value(0.001), Value(0.0014)}; invoke(t300398, NM(61), SITE(202946), t300399, uint32_t(8)); }); });
return undefined;
}
// function 191761
Value w23158(const Call& c) { Globals& G = *now_; (void)c;     Value p_122694 = c[0]; Value w_122695 = c[1]; Value h4_122696 = c[2]; 
(void)({ const Value t300683 = p_122694; ({ const Value t300684[] = {Value((-0.1)), Value((-0.1)), add(w_122695, Value(0.2)), add(h4_122696, Value(0.2)), TX(18316), Value(0.0)}; invoke(t300683, NM(61), SITE(203076), t300684, uint32_t(6)); }); });
(void)({ const Value t300685 = p_122694; ({ const Value t300686[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_122696, Value(0.2)), ({ const Value t300687 = p_122694; ({ const Value t300688[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18325)}), listed({Value(1.0), TX(18326)})}; invoke(t300687, NM(127), SITE(203077), t300688, uint32_t(6)); }); }), G.INK22_6622, Value(0.0), Value(0.003)}; invoke(t300685, NM(61), SITE(203078), t300686, uint32_t(8)); }); });
{ double i_122697 = 0.0;
for (; (i_122697 < 5.0); (i_122697 = (i_122697 + 1.0))) {
(void)({ const Value t300690 = p_122694; ({ const Value t300691[] = {listed({listed({Value((-0.1)), Value(((i_122697 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_122697 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_122697 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_122697 * 0.16) - 0.02))})}), (truthy(Jmod(i_122697, 2.0)) ? TX(4786) : TX(4542)), Value(0.0)}; invoke(t300690, NM(124), SITE(203079), t300691, uint32_t(3)); }); });
} }
return undefined;
}
// function 191940
Value w23200(const Call& c) { Globals& G = *now_; (void)c;     Value p_122826 = c[0]; Value w_122827 = c[1]; Value h4_122828 = c[2]; 
(void)({ const Value t300972[] = {p_122826, w_122827, h4_122828, TX(18345), TX(18346)}; call(G.night10_6586, undefined, t300972, uint32_t(5)); });
for (Walk t300973(listed({listed({Value(0.12), TX(18349)}), listed({Value(1.42), TX(18350)})})); t300973.next();) { const Value t300974 = listOf(t300973.now()); Value a2_122829 = element(t300974, 0.0); Value c2_122830 = element(t300974, 1.0);
{
(void)({ const Value t300975 = p_122826; ({ const Value t300976[] = {Value((num(a2_122829) - 0.3)), Value((num(h4_122828) * 0.2)), Value(0.72), Value((num(h4_122828) * 0.4)), c2_122830}; invoke(t300975, NM(61), SITE(203214), t300976, uint32_t(5)); }); });
(void)({ const Value t300977 = p_122826; ({ const Value t300978[] = {listed({listed({Value((num(a2_122829) - 0.4)), Value((num(h4_122828) * 0.6))}), listed({add(a2_122829, Value(0.5)), Value((num(h4_122828) * 0.6))}), listed({add(a2_122829, Value(0.36)), Value((num(h4_122828) * 0.74))}), listed({Value((num(a2_122829) - 0.26)), Value((num(h4_122828) * 0.74))})}), TX(18352)}; invoke(t300977, NM(124), SITE(203215), t300978, uint32_t(2)); }); });
(void)({ const Value t300979 = p_122826; ({ const Value t300980[] = {a2_122829, Value((num(h4_122828) * 0.2)), Value(0.16), Value((num(h4_122828) * 0.26)), TX(18315)}; invoke(t300979, NM(61), SITE(203216), t300980, uint32_t(5)); }); });
}
}
(void)({ const Value t300981 = p_122826; ({ const Value t300982[] = {Value((-0.1)), Value((-0.1)), add(w_122827, Value(0.2)), Value((num(h4_122828) * 0.32)), TX(18261), Value(0.0)}; invoke(t300981, NM(61), SITE(203217), t300982, uint32_t(6)); }); });
return undefined;
}
// live 192220
Value w23255(const Call& c) { Globals& G = *now_; (void)c;     Value p_123000 = c[0]; Value t_123001 = c[1]; Value q3_123002 = c[2]; 
double y_123003 = (num(get(q3_123002, NM(552), SITE(203406))) * 0.47); double r4_123004 = Jmin(0.42, (num(get(q3_123002, NM(552), SITE(203407))) * 0.4));
(void)({ const Value t301384 = p_123000; ({ const Value t301385[] = {Value(0.82), Value((y_123003 - 0.02)), Value((r4_123004 * 1.02)), TX(18625), Value(0.0)}; invoke(t301384, NM(171), SITE(203408), t301385, uint32_t(5)); }); });
(void)({ const Value t301386[] = {p_123000, Value(0.8), Value(y_123003), Value(r4_123004), Value(10.0), Value(0.0), made(SHAPE(2927), {(truthy(get(q3_123002, NM(757), SITE(203409))) ? Value(5.0) : t_123001)})}; call(G.clockface_6641, undefined, t301386, uint32_t(7)); });
(void)({ const Value t301387 = p_123000; ({ const Value t301388[] = {TX(13865), Value(0.8), Value((y_123003 - (r4_123004 * 0.42))), Value((r4_123004 * 0.16)), TX(18147), TX(11), Value(500.0)}; invoke(t301387, NM(174), SITE(203410), t301388, uint32_t(7)); }); });
(void)({ const Value t301389[] = {p_123000, t_123001, Value(1.24), Value((y_123003 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6619, undefined, t301389, uint32_t(6)); });
(void)({ const Value t301390[] = {p_123000, Value(((num(t_123001) * 0.8) + 5.0)), Value(0.42), Value((y_123003 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6619, undefined, t301390, uint32_t(6)); });
return undefined;
}
// live 192246
Value w23265(const Call& c) { Globals& G = *now_; (void)c;     Value p_123029 = c[0]; Value t_123030 = c[1]; Value q3_123031 = c[2]; 
double y_123032 = (num(get(q3_123031, NM(552), SITE(203431))) / 2.0);
(void)({ const Value t301430 = p_123029; ({ const Value t301431[] = {Value(0.28), Value(y_123032), Value(function(w23266, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t301432[] = {Value((num(t_123030) * 0.8))}; call(G.sin12_6625, undefined, t301432, uint32_t(1)); })))))}; invoke(t301430, NM(638), SITE(203432), t301431, uint32_t(4)); }); });
(void)f6786(p_123029, TX(5017), Value(0.06), Value((y_123032 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6675, NM(2230), SITE(203433)));
(void)f6786(p_123029, TX(5017), Value(0.5), Value((y_123032 - 0.08)), Value(0.3), 0.85, ({ Obj* t301433 = object(2); copyInto(t301433, get(G.CUFF_6675, NM(2230), SITE(203434))); t301433->put(NM(370), Value((-1.0))); Value{t301433}; }));
return undefined;
}
// bake 192411
Value w23291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_123105 = get(self, NM(679), SITE(203605)); bool flat12_123106 = (less(get(self, NM(227), SITE(203606)), Value(0.5), 0) && !truthy(get(E2_123105, NM(285), SITE(203607)))); Value low9_123107 = (flat12_123106 ? Value(Jmin(num(({ const Value t301652 = get(E2_123105, NM(433), SITE(203608)); !t301652.none() ? t301652 : Value(0.5); })), 0.2)) : ({ const Value t301653 = get(E2_123105, NM(433), SITE(203609)); !t301653.none() ? t301653 : Value(0.5); })); Value W9_123108 = (flat12_123106 ? Value(({ Value t301658 = get(E2_123105, NM(4), SITE(203610)); Jmax(num(t301658), ({ Value t301657 = add(({ const Value t301656 = ({ const Value t301655 = get(E2_123105, NM(13), SITE(203611)); truthy(t301655) ? t301655 : ({ Value t301654 = G.TOPS4_6687; element(t301654, get(self, NM(91), SITE(203612))); }); }); truthy(t301656) ? t301656 : Value(1.88); }), low9_123107); (num(t301657) / num(get(self, NM(227), SITE(203613)))); })); })) : (truthy(({ const bool t301663 = less(get(self, NM(227), SITE(203618)), Value(0.5), 0); !t301663 ? Value(t301663) : ({ Value t301662 = G.TOPS4_6687; element(t301662, get(self, NM(91), SITE(203619))); }); })) ? Value(({ Value t301661 = get(E2_123105, NM(4), SITE(203614)); Jmax(num(t301661), ({ Value t301660 = add(({ Value t301659 = G.TOPS4_6687; element(t301659, get(self, NM(91), SITE(203615))); }), low9_123107); (num(t301660) / num(get(self, NM(227), SITE(203616)))); })); })) : get(E2_123105, NM(4), SITE(203617)))); const Value t301666 = listOf(({ const Value t301664 = self; ({ const Value t301665[] = {get(self, NM(227), SITE(203620)), Value(0.0)}; invoke(t301664, NM(2810), SITE(203621), t301665, uint32_t(2)); }); })); Value b_123109 = element(t301666, 0.0); Value l_123110 = element(t301666, 1.0); double M7_123111 = ({ const double t301667 = (num(get(get(self, NM(186), SITE(203622)), NM(29), SITE(203623))) / num(W9_123108)); set(self, NM(1424), Value(t301667), SITE(203624)); t301667; }); double h4_123112 = ({ const double t301668 = ((num(get(get(self, NM(186), SITE(203625)), NM(42), SITE(203626))) / M7_123111) - num(low9_123107)); set(self, NM(552), Value(t301668), SITE(203627)); t301668; });
(void)({ const double t301670 = Jround(({ Value t301669 = get(get(self, NM(186), SITE(203628)), NM(42), SITE(203629)); (num(t301669) - (num(low9_123107) * M7_123111)); })); set(self, NM(368), Value(t301670), SITE(203630)); t301670; });
Value p_123113 = ({ const Value t301671[] = {({ const Value t301672 = b_123109; ({ const Value t301673[] = {TX(20)}; invoke(t301672, NM(43), SITE(203631), t301673, uint32_t(1)); }); }), Value(M7_123111)}; construct(G.Pen9_6620, t301671, uint32_t(2)); });
if (truthy(get(E2_123105, NM(285), SITE(203632)))) {
(void)({ const bool t301674 = true; set(p_123113, NM(285), Value(t301674), SITE(203633)); t301674; });
}
(void)({ const Value t301675 = p_123113; ({ const Value t301676[] = {Value(0.0), get(self, NM(368), SITE(203634)), Value(function(w23292, "", 1, {E2_123105, W9_123108, Value(h4_123112), self}, 2))}; invoke(t301675, NM(81), SITE(203635), t301676, uint32_t(3)); }); });
Value y_123114 = ({ const Value t301677 = l_123110; ({ const Value t301678[] = {TX(20)}; invoke(t301677, NM(43), SITE(203636), t301678, uint32_t(1)); }); });
(void)({ const Value t301679 = glue({TX(470), get(E2_123105, NM(1252), SITE(203637)), TX(22)}); set(y_123114, NM(27), t301679, SITE(203638)); t301679; });
(void)({ const Value t301680 = y_123114; ({ const Value t301681[] = {Value(0.0), Value(0.0), get(l_123110, NM(29), SITE(203639)), get(l_123110, NM(42), SITE(203640))}; invoke(t301680, NM(46), SITE(203641), t301681, uint32_t(4)); }); });
(void)({ const Value t301682 = TX(751); set(y_123114, NM(468), t301682, SITE(203642)); t301682; });
for (Walk t301683(({ const Value t301685 = get(E2_123105, NM(197), SITE(203643)); truthy(t301685) ? t301685 : Value(array()); })); t301683.next();) { const Value t301684 = listOf(t301683.now()); Value a2_123116 = element(t301684, 0.0); Value b2_123117 = element(t301684, 1.0); Value r4_123118 = element(t301684, 2.0); Value q2_123119 = element(t301684, 3.0); Value c2_123120 = element(t301684, 4.0); Value al_123121 = element(t301684, 5.0);
(void)({ double t301687 = (num(a2_123116) * M7_123111); double t301688 = ({ Value t301686 = get(self, NM(368), SITE(203644)); (num(t301686) - (num(b2_123117) * M7_123111)); }); double t301689 = (num(r4_123118) * M7_123111); f2046(y_123114, Value(t301687), Value(t301688), Value(t301689), Value((num(q2_123119) * M7_123111)), c2_123120, al_123121); });
}
return undefined;
}
// function 192794
Value w23359(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123281 = c.fn->held_()[0];  Value w_123290 = c[0]; 
return glue({TX(14165), ({ const Value t302301[] = {element(w_123290, 0.0)}; call(G.clock6_6698, undefined, t302301, uint32_t(1)); }), TX(18704), ({ const Value t302302[] = {({ const Value t302303[] = {element(w_123290, 1.0)}; call(G.ours2_5776, undefined, t302303, uint32_t(1)); })}; call(h4_123281, undefined, t302302, uint32_t(1)); })});
}
// back 193120
Value w23416(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123542 = c.fn->held_()[0]; const Value z_123545 = c.fn->held_()[1]; const Value o_123544 = c.fn->held_()[2];  Value p_123546 = c[0]; Value w_123547 = c[1]; Value h4_123548 = c[2]; 
(void)({ const Value t302844[] = {p_123546, w_123547, h4_123548, q2_123542}; call(G.sky2_6734, undefined, t302844, uint32_t(4)); });
(void)({ const Value t302845 = p_123546; ({ const Value t302846[] = {Value(0.0), Value(({ double t302847 = G.FAR16_6711; (t302847 - (G.FAR16_6711 * num(z_123545))); })), Value(function(w23417, "", 1, {q2_123542, w_123547, z_123545, h4_123548}, 2)), Value(0.0), z_123545}; invoke(t302845, NM(638), SITE(204596), t302846, uint32_t(5)); }); });
(void)({ const Value t302848[] = {p_123546, w_123547, q2_123542}; call(G.road6_6746, undefined, t302848, uint32_t(3)); });
(void)({ Value t302850; t302850 = ({ const Value t302851 = o_123544; const Value t302852 = get(t302851, NM(158), SITE(204597)); if (t302852.none()) goto L302849; ({ const Value t302853[] = {p_123546, w_123547, h4_123548}; call(t302852, t302851, t302853, uint32_t(3)); }); }); L302849: t302850; });
return undefined;
}
// bake 193501
Value w23489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_123734 = get(self, NM(679), SITE(204796)); Value W9_123735 = get(E2_123734, NM(4), SITE(204797)); const Value t303294 = listOf(({ const Value t303292 = self; ({ const Value t303293[] = {Value(G.HIGH15_6710), Value(0.0)}; invoke(t303292, NM(2810), SITE(204798), t303293, uint32_t(2)); }); })); Value b_123736 = element(t303294, 0.0); Value l_123737 = element(t303294, 1.0); double M7_123738 = ({ const double t303295 = (num(get(get(self, NM(186), SITE(204799)), NM(29), SITE(204800))) / num(W9_123735)); set(self, NM(1424), Value(t303295), SITE(204801)); t303295; });
(void)({ const double t303297 = Jround(({ Value t303296 = get(get(self, NM(186), SITE(204802)), NM(42), SITE(204803)); (num(t303296) - (num(get(E2_123734, NM(433), SITE(204804))) * M7_123738)); })); set(self, NM(368), Value(t303297), SITE(204805)); t303297; });
double h4_123739 = ({ double t303298 = (num(get(get(self, NM(186), SITE(204806)), NM(42), SITE(204807))) / M7_123738); (t303298 - num(get(E2_123734, NM(433), SITE(204808)))); });
(void)({ const Value t303302 = ({ const Value t303299[] = {({ const Value t303300 = b_123736; ({ const Value t303301[] = {TX(20)}; invoke(t303300, NM(43), SITE(204809), t303301, uint32_t(1)); }); }), Value(M7_123738)}; construct(G.Pen10_6703, t303299, uint32_t(2)); }); ({ const Value t303303[] = {Value(0.0), get(self, NM(368), SITE(204810)), Value(function(w23490, "", 1, {E2_123734, W9_123735, Value(h4_123739)}, 2))}; invoke(t303302, NM(81), SITE(204811), t303303, uint32_t(3)); }); });
Value y_123740 = ({ const Value t303304 = l_123737; ({ const Value t303305[] = {TX(20)}; invoke(t303304, NM(43), SITE(204812), t303305, uint32_t(1)); }); });
(void)({ const Value t303306 = glue({TX(470), get(E2_123734, NM(1252), SITE(204813)), TX(22)}); set(y_123740, NM(27), t303306, SITE(204814)); t303306; });
(void)({ const Value t303307 = y_123740; ({ const Value t303308[] = {Value(0.0), Value(0.0), get(l_123737, NM(29), SITE(204815)), get(l_123737, NM(42), SITE(204816))}; invoke(t303307, NM(46), SITE(204817), t303308, uint32_t(4)); }); });
(void)({ const Value t303309 = TX(751); set(y_123740, NM(468), t303309, SITE(204818)); t303309; });
for (Walk t303310(({ const Value t303312 = get(E2_123734, NM(197), SITE(204819)); truthy(t303312) ? t303312 : Value(array()); })); t303310.next();) { const Value t303311 = listOf(t303310.now()); Value a2_123742 = element(t303311, 0.0); Value b2_123743 = element(t303311, 1.0); Value r4_123744 = element(t303311, 2.0); Value q2_123745 = element(t303311, 3.0); Value c2_123746 = element(t303311, 4.0); Value al_123747 = element(t303311, 5.0);
(void)({ double t303314 = (num(a2_123742) * M7_123738); double t303315 = ({ Value t303313 = get(self, NM(368), SITE(204820)); (num(t303313) - (num(b2_123743) * M7_123738)); }); double t303316 = (num(r4_123744) * M7_123738); f2046(y_123740, Value(t303314), Value(t303315), Value(t303316), Value((num(q2_123745) * M7_123738)), c2_123746, al_123747); });
}
return undefined;
}
// draw 193957
Value w23564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_123857 = c[0]; 
Value y_123858 = (truthy(stay_123857) ? ({ Value t303904; t303904 = ({ const Value t303907 = ({ const Value t303905 = get(self, NM(547), SITE(205449)); ({ const Value t303906[] = {TX(18917)}; invoke(t303905, NM(2586), SITE(205450), t303906, uint32_t(1)); }); }); if (t303907.none()) goto L303903; get(t303907, NM(2587), SITE(205451)); }); L303903: t303904; }) : Value(0.0));
(void)({ const Value t303908 = Value(array()); set(self, NM(100), t303908, SITE(205452)); t303908; });
Value s2_123859 = get(self, NM(103), SITE(205453));
Value p_123860 = undefined;
if (!truthy(s2_123859)) {
{
(void)({ const Value t303909 = null; set(self, NM(1642), t303909, SITE(205454)); t303909; });
(void)({ const Value t303910 = get(self, NM(606), SITE(205455)); invoke(t303910, NM(1149), SITE(205456), nullptr, uint32_t(0)); });
(void)({ const Value t303911 = get(get(self, NM(547), SITE(205457)), NM(18), SITE(205458)); ({ const Value t303912[] = {TX(1593)}; invoke(t303911, NM(2593), SITE(205459), t303912, uint32_t(1)); }); });
(void)({ const Value t303913 = get(get(self, NM(547), SITE(205460)), NM(18), SITE(205461)); ({ const Value t303914[] = {TX(18918)}; invoke(t303913, NM(307), SITE(205462), t303914, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4493), SITE(205463)), NM(488), SITE(205464)), NM(2017), SITE(205465)))) {
(void)({ const Value t303915 = get(self, NM(547), SITE(205466)); ({ const Value t303916[] = {get(get(self, NM(4493), SITE(205467)), NM(488), SITE(205468))}; invoke(t303915, NM(4504), SITE(205469), t303916, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(744), SITE(205470)), NM(220), SITE(205471)))) {
(void)({ const Value t303917 = get(self, NM(547), SITE(205472)); ({ const Value t303918[] = {get(get(self, NM(744), SITE(205473)), NM(488), SITE(205474))}; invoke(t303917, NM(2565), SITE(205475), t303918, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t303919 = get(get(self, NM(547), SITE(205476)), NM(18), SITE(205477)); ({ const Value t303920[] = {TX(18918)}; invoke(t303919, NM(2593), SITE(205478), t303920, uint32_t(1)); }); });
{
Value v_123862 = ({ const Value t303922 = ({ Arr* t303921 = array(2); t303921->push(s2_123859); spread(t303921, get(self, NM(81), SITE(205479))); const Value t303921r = call(G.view9_8367, undefined, t303921->a, uint32_t(t303921->n)); keep(t303921); t303921r; }); set(self, NM(296), t303922, SITE(205480)); t303922; });
if (!equal(get(v_123862, NM(2185), SITE(205481)), TX(3638))) {
(void)({ const Value t303923 = null; set(self, NM(2306), t303923, SITE(205482)); t303923; });
}
(void)(p_123860 = ({ const Value t303926 = ({ const Value t303925 = element(self, ({ Value t303924 = made(SHAPE(3261), {TX(3336), TX(18919), TX(18919), TX(18919), TX(3933), TX(3638), TX(969), TX(3025), TX(14687), TX(3932), TX(1113)}); element(t303924, get(v_123862, NM(2185), SITE(205483))); })); truthy(t303925) ? t303925 : get(self, NM(424), SITE(205484)); }); ({ const Value t303927[] = {self, v_123862}; invoke(t303926, NM(467), SITE(205485), t303927, uint32_t(2)); }); }));
}
Value word5_123861 = (truthy(get(self, NM(1642), SITE(205487))) ? glue({TX(18920), ({ const Value t303928[] = {get(self, NM(1642), SITE(205486))}; call(G.h3_6769, undefined, t303928, uint32_t(1)); }), TX(2804)}) : TX(2));
(void)({ const Value t303929 = null; set(self, NM(1642), t303929, SITE(205488)); t303929; });
(void)({ Value t303937 = get(self, NM(547), SITE(205503)); ({ const Value t303936 = glue({TX(18921), (truthy(get(p_123860, NM(158), SITE(205489))) ? TX(2) : TX(3336)), TX(5098), (truthy(get(p_123860, NM(158), SITE(205493))) ? glue({TX(18922), ({ const Value t303930 = global(NM(2616), SITE(205490)); ({ const Value t303931[] = {get(p_123860, NM(158), SITE(205491))}; invoke(t303930, NM(2617), SITE(205492), t303931, uint32_t(1)); }); }), TX(18923)}) : TX(2)), TX(2945), (truthy(get(p_123860, NM(1459), SITE(205496))) ? glue({TX(18924), ({ const Value t303932[] = {get(p_123860, NM(107), SITE(205494))}; call(G.h3_6769, undefined, t303932, uint32_t(1)); }), TX(18925)}) : ({ const Value t303933[] = {get(p_123860, NM(107), SITE(205495))}; call(G.h3_6769, undefined, t303933, uint32_t(1)); })), (truthy(get(p_123860, NM(1643), SITE(205498))) ? glue({TX(2964), ({ const Value t303934[] = {get(p_123860, NM(1643), SITE(205497))}; call(G.h3_6769, undefined, t303934, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2802), (truthy(s2_123859) ? ({ const Value t303935 = self; invoke(t303935, NM(2248), SITE(205499), nullptr, uint32_t(0)); }) : TX(2)), TX(18926), word5_123861, get(p_123860, NM(6), SITE(205500)), TX(14832), (truthy(get(p_123860, NM(191), SITE(205502))) ? glue({TX(18927), get(p_123860, NM(191), SITE(205501)), TX(2849)}) : TX(2))}); set(t303937, NM(108), t303936, SITE(205504)); t303936; }); });
{
Value t_123863 = ({ const Value t303938 = get(self, NM(547), SITE(205505)); ({ const Value t303939[] = {TX(18928)}; invoke(t303938, NM(2586), SITE(205506), t303939, uint32_t(1)); }); });
if (truthy(t_123863)) {
{
(void)({ const Value t303940 = t_123863; ({ const Value t303941[] = {get(get(self, NM(1899), SITE(205507)), NM(488), SITE(205508))}; invoke(t303940, NM(2702), SITE(205509), t303941, uint32_t(1)); }); });
(void)({ const Value t303942 = get(self, NM(1899), SITE(205510)); ({ const Value t303943[] = {Value(true)}; invoke(t303942, NM(1973), SITE(205511), t303943, uint32_t(1)); }); });
}
}
}
{
Value t_123864 = ({ const Value t303944 = get(self, NM(547), SITE(205512)); ({ const Value t303945[] = {TX(18929)}; invoke(t303944, NM(2586), SITE(205513), t303945, uint32_t(1)); }); });
if (truthy(t_123864)) {
(void)({ const Value t303946 = t_123864; ({ const Value t303947[] = {get(get(self, NM(101), SITE(205514)), NM(488), SITE(205515))}; invoke(t303946, NM(2702), SITE(205516), t303947, uint32_t(1)); }); });
}
}
{
Value t_123865 = ({ const Value t303948 = get(self, NM(547), SITE(205517)); ({ const Value t303949[] = {TX(18930)}; invoke(t303948, NM(2586), SITE(205518), t303949, uint32_t(1)); }); });
if (truthy(t_123865)) {
(void)({ const Value t303950 = t_123865; ({ const Value t303951[] = {get(get(self, NM(219), SITE(205519)), NM(488), SITE(205520))}; invoke(t303950, NM(2702), SITE(205521), t303951, uint32_t(1)); }); });
}
}
{
Value t_123866 = ({ const Value t303952 = get(self, NM(547), SITE(205522)); ({ const Value t303953[] = {TX(18931)}; invoke(t303952, NM(2586), SITE(205523), t303953, uint32_t(1)); }); });
if (truthy(t_123866)) {
(void)({ const Value t303954 = t_123866; ({ const Value t303955[] = {get(get(self, NM(778), SITE(205524)), NM(488), SITE(205525))}; invoke(t303954, NM(2702), SITE(205526), t303955, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t303956 = equal(element(get(self, NM(81), SITE(205527)), 0.0), TX(3167)); !t303956 ? Value(t303956) : get(s2_123859, NM(2212), SITE(205528)); }))) {
{
Value g_123867 = ({ const Value t303957 = G.tale_6026; ({ const Value t303958[] = {s2_123859}; invoke(t303957, NM(2216), SITE(205529), t303958, uint32_t(1)); }); });
if (truthy(g_123867)) {
(void)({ const Value t303959 = get(self, NM(2251), SITE(205530)); ({ const Value t303960[] = {made(SHAPE(584), {g_123867})}; invoke(t303959, NM(2445), SITE(205531), t303960, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2251), SITE(205532)), NM(220), SITE(205533)))) {
(void)({ const Value t303961 = get(self, NM(547), SITE(205534)); ({ const Value t303962[] = {get(get(self, NM(2251), SITE(205535)), NM(488), SITE(205536))}; invoke(t303961, NM(2565), SITE(205537), t303962, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(744), SITE(205538)), NM(220), SITE(205539)))) {
(void)({ const Value t303963 = get(self, NM(547), SITE(205540)); ({ const Value t303964[] = {get(get(self, NM(744), SITE(205541)), NM(488), SITE(205542))}; invoke(t303963, NM(2565), SITE(205543), t303964, uint32_t(1)); }); });
}
if (truthy(get(p_123860, NM(606), SITE(205544)))) {
(void)({ const Value t303967 = ({ const Value t303965 = get(self, NM(547), SITE(205545)); ({ const Value t303966[] = {TX(18932)}; invoke(t303965, NM(2586), SITE(205546), t303966, uint32_t(1)); }); }); ({ const Value t303968[] = {get(get(self, NM(606), SITE(205547)), NM(488), SITE(205548))}; invoke(t303967, NM(1449), SITE(205549), t303968, uint32_t(1)); }); });
} else {
(void)({ const Value t303969 = get(self, NM(606), SITE(205550)); invoke(t303969, NM(1149), SITE(205551), nullptr, uint32_t(0)); });
}
(void)({ const Value t303970 = get(get(self, NM(547), SITE(205552)), NM(18), SITE(205553)); ({ const Value t303971[] = {TX(1593), Value(!!truthy(get(p_123860, NM(606), SITE(205554))))}; invoke(t303970, NM(19), SITE(205555), t303971, uint32_t(2)); }); });
(void)({ Value t303976 = ({ const Value t303973 = get(self, NM(547), SITE(205556)); ({ const Value t303974[] = {TX(18917)}; invoke(t303973, NM(2586), SITE(205557), t303974, uint32_t(1)); }); }); ({ const Value t303975 = ({ const Value t303972 = y_123858; truthy(t303972) ? t303972 : Value(0.0); }); set(t303976, NM(2587), t303975, SITE(205558)); t303975; }); });
(void)({ const Value t303977 = self; invoke(t303977, NM(4292), SITE(205559), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(113), SITE(205560)))) {
(void)({ const Value t303978 = self; invoke(t303978, NM(1112), SITE(205561), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 194119
Value w23619(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123990 = c[0]; 
return glue({TX(19007), get(c2_123990, NM(80), SITE(206042)), TX(19008), ({ const Value t304429[] = {({ const Value t304430[] = {get(c2_123990, NM(532), SITE(206043))}; call(G.ours2_5776, undefined, t304430, uint32_t(1)); })}; call(G.h3_6769, undefined, t304429, uint32_t(1)); }), TX(5149)});
}
// function 194127
Value w23624(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123998 = c[0]; 
return ({ const Value t304441 = self; ({ const Value t304442[] = {c2_123998}; invoke(t304441, NM(1502), SITE(206050), t304442, uint32_t(1)); }); });
}
// $ 194389
Value w23733(const Call& c) { (void)c;     Value q2_124233 = c[0]; 
return ({ const Value t305193 = global(NM(5), SITE(206773)); ({ const Value t305194[] = {q2_124233}; invoke(t305193, NM(2586), SITE(206774), t305194, uint32_t(1)); }); });
}
// function 194709
Value w23770(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6835, undefined, nullptr, uint32_t(0))));
}
// function 195794
Value w23874(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306194[] = {Value(false)}; call(G.power_6963, undefined, t306194, uint32_t(1)); });
return undefined;
}
// reach8 195871
Value w23891(const Call& c) { Globals& G = *now_; (void)c;     Value t_124433 = c[0]; 
double v_124434 = (num(get(t_124433, NM(1992), SITE(207792))) / 3.6);
if (truthy(({ const Value t306258 = ({ const Value t306257 = ({ const Value t306256 = G.back5_6972; !truthy(t306256) ? t306256 : Value(equal(get(G.S43_6810, NM(1230), SITE(207793)), TX(52))); }); !truthy(t306257) ? t306257 : Value(equal(get(t_124433, NM(1913), SITE(207794)), Value(0.0))); }); !truthy(t306258) ? t306258 : Value(((num(get(t_124433, NM(2634), SITE(207795))) - ((v_124434 * v_124434) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t306259[] = {G.backT_6974}; call(global(NM(1335), SITE(207796)), undefined, t306259, uint32_t(1)); });
(void)({ const Value t306260[] = {Value(false)}; call(G.walks_6976, undefined, t306260, uint32_t(1)); });
}
}
return undefined;
}
// function 196527
Value w24056(const Call& c) { Globals& G = *now_; (void)c;     const Value t307177 = listOf(c[0]); Value k_124662 = element(t307177, 0.0); Value n3_124663 = element(t307177, 1.0); 
return glue({TX(19717), k_124662, TX(5155), (equal(G.asking_7075, k_124662) ? TX(2613) : TX(2)), TX(14163), n3_124663, TX(17621), (equal(G.asking_7075, k_124662) ? TX(19718) : ({ const Value t307180 = ({ const Value t307178 = G.pad2_7200; ({ const Value t307179[] = {element(get(G.pad2_7200, NM(16), SITE(208626)), k_124662)}; invoke(t307178, NM(91), SITE(208627), t307179, uint32_t(1)); }); }); truthy(t307180) ? t307180 : TX(14372); })), TX(19028)});
}
// race 196603
Value w24074(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t307265 = 2.0; set(G.S43_6810, NM(57), Value(t307265), SITE(208691)); t307265; });
(void)f6818(TX(2), Value(true));
(void)({ const Value t307266[] = {made(SHAPE(3292), {Value(2.0), TX(3004), Value(1.0), Value(0.0)})}; call(G.put6_7103, undefined, t307266, uint32_t(1)); });
(void)({ const double t307267 = 0.0; set(G.strip5_6802, NM(1895), Value(t307267), SITE(208692)); t307267; });
(void)f6831();
(void)f6823(undefined);
return undefined;
}
// function 197315
Value w24191(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124788 = c.fn->held_()[0];  Value c2_124789 = c[0]; 
return Value(({ Value t307917 = get(c2_124789, NM(104), SITE(209255)); equal(t307917, get(element(G.LANDS2_4153, n3_124788), NM(80), SITE(209256))); }));
}
// function 197727
Value w24243(const Call& c) { (void)c;     Value e_124868 = c[0]; 
return ({ const Value t308268 = e_124868; ({ const Value t308269[] = {TX(19811)}; invoke(t308268, NM(2579), SITE(209535), t308269, uint32_t(1)); }); });
}
// function 197805
Value w24287(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_7017, undefined, nullptr, uint32_t(0));
}
// function 197943
Value w24312(const Call& c) { (void)c;     Value q2_124914 = c[0]; 
return element(q2_124914, 0.0);
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w19, "leafwork.js:28 function"},
{(const void*)w266, "carart.js:1396 bezierCurveTo"},
{(const void*)w296, "carart.js:1462 function"},
{(const void*)f347, "carart.js:1605 disc2"},
{(const void*)w407, "mould.js:37 arc"},
{(const void*)w490, "germanyview.js:107 function"},
{(const void*)f499, "germanyview.js:113 at19"},
{(const void*)w511, "germanchurches.js:51 function"},
{(const void*)f530, "germanystation.js:117 lit8"},
{(const void*)w653, "road.js:134 function"},
{(const void*)w656, "road.js:136 name"},
{(const void*)w719, "road.js:43 function"},
{(const void*)f731, "road.js:51 owner"},
{(const void*)f815, "groves.js:34 at19"},
{(const void*)w832, "townfolk.js:46 function"},
{(const void*)f852, "shadows.js:6 u"},
{(const void*)f874, "roadfine.js:19 wheel"},
{(const void*)f923, "roadsolid.js:9 steer"},
{(const void*)f1268, "roadstop.js:52 P15"}, {(const void*)w1268, "roadstop.js:52 P15"},
{(const void*)w1339, "restplace.js:89 function"},
{(const void*)w1460, "stationlocal.js:124 function"},
{(const void*)g1501, "stationlocal.js:144 function"}, {(const void*)w1501, "stationlocal.js:144 function"},
{(const void*)w1604, "stationwild.js:39 function"},
{(const void*)g1885, "stationmoon.js:31 function"}, {(const void*)w1885, "stationmoon.js:31 function"},
{(const void*)f1943, "africabeasts.js:83 wild2"},
{(const void*)w1986, "cloudpaint.js:210 f3"},
{(const void*)w2010, "clouds.js:243 function"},
{(const void*)w2162, "roadpaint.js:50 function"},
{(const void*)w2163, "roadpaint.js:50 function"},
{(const void*)f2177, "roadpaint.js:66 max13"},
{(const void*)f2265, "lightview.js:8 mistOf"},
{(const void*)f2361, "roadview.js:474 at_z"},
{(const void*)w2365, "roadview.js:476 function"},
{(const void*)f2494, "roadview.js:732 stones"},
{(const void*)f2501, "roadview.js:740 strip6"},
{(const void*)w2580, "roadview.js:893 function"},
{(const void*)f2595, "roadview.js:200 part3"},
{(const void*)f2648, "roadview.js:312 clearOf"}, {(const void*)w2648, "roadview.js:312 clearOf"},
{(const void*)f2769, "alpsland.js:81 full"},
{(const void*)f2824, "nevadaview.js:147 googie"},
{(const void*)f2903, "nevadaland.js:144 fronts5"}, {(const void*)w2903, "nevadaland.js:144 fronts5"},
{(const void*)w2937, "nevadacanyon.js:46 function"},
{(const void*)f2945, "nevadacanyon.js:62 parapet"},
{(const void*)w2954, "nevadacity.js:127 function"},
{(const void*)w3016, "africalittles.js:106 function"},
{(const void*)w3024, "africaview.js:88 function"},
{(const void*)f3053, "africaview.js:143 y"},
{(const void*)f3137, "asiaview.js:175 r4"},
{(const void*)w3147, "asiaview.js:190 function"},
{(const void*)f3176, "asiaplaces.js:38 shrine"},
{(const void*)f3218, "asiaplaces.js:126 railway"},
{(const void*)f3292, "floridaview.js:89 canal"},
{(const void*)w3402, "moonlock.js:48 function"},
{(const void*)f3459, "mooncity.js:58 puffs2"},
{(const void*)w3702, "mooncars.js:29 function"},
{(const void*)f3729, "dreamview.js:51 r4"},
{(const void*)w3829, "japantokyo.js:62 function"},
{(const void*)f3848, "japantokyo.js:119 r4"},
{(const void*)f3852, "japantokyo.js:128 put7"}, {(const void*)w3852, "japantokyo.js:128 put7"},
{(const void*)w3926, "japantokyo.js:233 function"},
{(const void*)f4033, "japanlittles.js:41 strollers"},
{(const void*)f4082, "coarse.js:89 pick7"},
{(const void*)f4102, "bridges.js:29 pier"},
{(const void*)f4131, "earth.js:42 V5"},
{(const void*)f4198, "earth.js:98 shore5"},
{(const void*)w4240, "gorge.js:56 function"},
{(const void*)w4411, "borewall.js:37 function"},
{(const void*)f4448, "sites.js:294 bush2"},
{(const void*)w4583, "form3.js:35 function"},
{(const void*)f4600, "form3.js:74 rest2"},
{(const void*)f4604, "form3.js:84 go4"},
{(const void*)f4662, "form3.js:119 z"}, {(const void*)w4662, "form3.js:119 z"},
{(const void*)w4666, "form3.js:127 function"},
{(const void*)w4707, "form3.js:178 function"},
{(const void*)f4940, "tokyo.js:15 F6"}, {(const void*)w4940, "tokyo.js:15 F6"},
{(const void*)f4943, "tokyo.js:24 mast4"},
{(const void*)w5171, "solid.js:82 function"},
{(const void*)w5188, "solid.js:88 function"},
{(const void*)w5190, "solid.js:90 function"},
{(const void*)w5211, "solid.js:117 function"},
{(const void*)w5221, "solid.js:135 function"},
{(const void*)w5254, "solid.js:152 feet"},
{(const void*)w5595, "builder.js:127 function"},
{(const void*)w5758, "careerroad.js:68 function"},
{(const void*)f5785, "career.js:268 R6"},
{(const void*)f5929, "career.js:830 close"},
{(const void*)w5960, "career.js:893 function"},
{(const void*)w5965, "career.js:904 function"},
{(const void*)f6161, "shopollie.js:62 bury"},
{(const void*)w6217, "shopollie.js:141 at"},
{(const void*)w6259, "shopdrive.js:42 function"},
{(const void*)w6290, "shophome.js:54 function"},
{(const void*)w6306, "shophome.js:63 function"},
{(const void*)w6361, "shopshed.js:121 view"},
{(const void*)w6371, "shopshed.js:130 function"},
{(const void*)w6479, "shopshed.js:263 function"},
{(const void*)w6486, "shopshed.js:263 fx"},
{(const void*)w6561, "shopacts.js:23 function"},
{(const void*)w6602, "shopacts.js:76 function"},
{(const void*)w6610, "shopacts.js:91 function"},
{(const void*)f6696, "shopdeal.js:86 buy"},
{(const void*)w6745, "shopbig.js:41 at"},
{(const void*)w6938, "shim.js:2 getElementById"},
{(const void*)w6949, "clocks.js:1 saying"},
{(const void*)w7029, "draw.js:188 band"},
{(const void*)w7259, "dials2.js:254 function"},
{(const void*)w7355, "swaps.js:420 doomOf"},
{(const void*)w7366, "dials.js:32 snail"},
{(const void*)w7388, "dials.js:80 rect"},
{(const void*)w7422, "dials.js:129 toward"},
{(const void*)w7450, "dials.js:152 two"},
{(const void*)w7488, "dials.js:265 back"},
{(const void*)w7633, "dials.js:509 place"},
{(const void*)w7750, "clocks.js:227 function"},
{(const void*)w7778, "clocks.js:275 function"},
{(const void*)w7831, "report.js:31 mark"},
{(const void*)w7877, "noise.js:2 ease"},
{(const void*)w7950, "keysigns.js:3 pic"},
{(const void*)w7959, "paint.js:6 coats"},
{(const void*)w8031, "threewheel.js:7 bx2"},
{(const void*)w8233, "traffic.js:308 back"},
{(const void*)w8265, "traffic.js:370 first"},
{(const void*)w8560, "bones.js:5 unit2"},
{(const void*)w8584, "bones.js:43 function"},
{(const void*)w8625, "carvents.js:37 function"},
{(const void*)w8636, "carart.js:1324 function"},
{(const void*)w8742, "young.js:170 bonnet"},
{(const void*)w8860, "street.js:15 pane3"},
{(const void*)w8925, "icons.js:5 function"},
{(const void*)w9024, "cars3.js:125 front"},
{(const void*)w9060, "cars3.js:456 draw"},
{(const void*)w9146, "hoods.js:20 function"},
{(const void*)w9158, "hoods.js:41 draw"},
{(const void*)w9159, "hoods.js:43 draw"},
{(const void*)f9173, "hoods.js:64 D11"},
{(const void*)w9219, "room.js:10 list2"},
{(const void*)w9378, "many.js:27 function"},
{(const void*)f9473, "germanyview.js:6 X"}, {(const void*)w9473, "germanyview.js:6 X"},
{(const void*)w9475, "germanyview.js:6 area"},
{(const void*)w9613, "slabs.js:14 h"},
{(const void*)w9760, "alpsview.js:7 function"},
{(const void*)w9811, "alpsview.js:83 sawmill"},
{(const void*)w9859, "alpsview.js:156 busstop"},
{(const void*)f10004, "germanyland.js:57 mat5"}, {(const void*)w10004, "germanyland.js:57 mat5"},
{(const void*)f10027, "germanyland.js:111 a2"},
{(const void*)w10067, "germanyregions.js:34 function"},
{(const void*)w10153, "europe.js:23 function"},
{(const void*)w10207, "groves.js:45 tarAt"},
{(const void*)w10261, "roadside.js:114 function"},
{(const void*)f10279, "openland.js:31 put7"},
{(const void*)w10343, "townside.js:76 function"},
{(const void*)f10356, "townside.js:89 end2"},
{(const void*)w10459, "roadhorn.js:26 yard"},
{(const void*)w10495, "roadfast.js:26 dress"},
{(const void*)w10503, "roadfast.js:50 function"},
{(const void*)f10509, "roadfast.js:57 hold4"},
{(const void*)w10514, "roadfast.js:66 plan"},
{(const void*)w10589, "roadclose.js:57 function"},
{(const void*)w10648, "roadroom.js:49 headon"},
{(const void*)w10717, "roadhand.js:134 home"},
{(const void*)w10735, "roadround.js:12 last"},
{(const void*)w10836, "traffic.js:150 beasts"},
{(const void*)w10873, "roadage.js:47 soft_"},
{(const void*)w10878, "roadage.js:51 h"},
{(const void*)w10898, "roadage.js:74 h4"},
{(const void*)f10922, "roadage.js:92 lanes2"},
{(const void*)w10964, "roadage.js:161 function"},
{(const void*)w10974, "roadage.js:170 function"},
{(const void*)w11177, "nature.js:6 step"},
{(const void*)g11208, "stationroom.js:33 pay"}, {(const void*)w11208, "stationroom.js:33 pay"},
{(const void*)w11340, "restplace.js:33 function"},
{(const void*)g11462, "stationplays.js:108 function"}, {(const void*)w11462, "stationplays.js:108 function"},
{(const void*)g11482, "stationplays.js:119 function"}, {(const void*)w11482, "stationplays.js:119 function"},
{(const void*)w11494, "stationplays.js:127 function"},
{(const void*)w11502, "stationmoon.js:6 moonFits"},
{(const void*)w11592, "stationlife.js:143 home"},
{(const void*)w11733, "stationlife.js:266 cart"},
{(const void*)w11898, "cloudpaint.js:82 function"},
{(const void*)w11964, "clouds.js:125 constructor"},
{(const void*)w11992, "weather.js:45 mmh"},
{(const void*)w12017, "weather.js:105 name"},
{(const void*)w12193, "weatherview.js:159 drops"},
{(const void*)w12207, "shopthings.js:23 w"},
{(const void*)w12274, "shopthings.js:117 function"},
{(const void*)w12308, "shopwrecks.js:4 extras"},
{(const void*)w12376, "cropforms.js:9 function"},
{(const void*)w12452, "light.js:32 sunFor"},
{(const void*)w12561, "roadview.js:184 edgeOf"},
{(const void*)w12563, "roadview.js:188 dodges"},
{(const void*)w12585, "alpssights.js:35 lakeferry"},
{(const void*)w12605, "alpssights.js:65 function"},
{(const void*)w12663, "alpsvillage.js:32 function"},
{(const void*)w12684, "alpsvillage.js:83 open2"},
{(const void*)w12758, "alpsregions.js:37 function"},
{(const void*)w12782, "alpslittles.js:25 washing"},
{(const void*)w12822, "alps.js:4 day3"},
{(const void*)w12865, "nevadaview.js:16 disc"},
{(const void*)w12972, "nevadaview.js:273 bighorns"},
{(const void*)w12992, "nevadaview.js:288 shield"},
{(const void*)w13024, "nevadaland.js:4 reservoir"},
{(const void*)w13128, "nevadacanyon.js:14 rim"},
{(const void*)w13140, "nevadathird.js:10 species"},
{(const void*)w13142, "nevadathird.js:26 species"},
{(const void*)w13199, "nevadasights.js:55 function"},
{(const void*)w13201, "nevadasights.js:57 function"},
{(const void*)f13212, "nevadasights.js:68 y"},
{(const void*)w13240, "nevadasights.js:102 function"},
{(const void*)f13285, "nevadasights.js:155 bale"},
{(const void*)w13288, "nevadasights.js:157 feedlot"},
{(const void*)w13322, "nevadalittles.js:25 fire"},
{(const void*)w13347, "nevadalittles.js:63 function"},
{(const void*)w13348, "nevadalittles.js:64 canyonwalk"},
{(const void*)w13603, "africahouses.js:10 floor5"},
{(const void*)w13682, "africalittles.js:67 donkeycart"},
{(const void*)w13722, "africaview.js:7 wide2"},
{(const void*)w13786, "africaview.js:66 function"},
{(const void*)w13831, "stalls.js:18 function"},
{(const void*)w13940, "asiaview.js:33 function"},
{(const void*)w13990, "asiaview.js:65 drybush"},
{(const void*)w14000, "asiaview.js:215 hat2"},
{(const void*)w14021, "asiaview.js:265 stilts"},
{(const void*)w14076, "asiaview.js:366 monks"},
{(const void*)w14151, "asiaplaces.js:164 islandferry"},
{(const void*)w14258, "africaplaces.js:94 function"},
{(const void*)w14449, "asiabazaar.js:25 function"},
{(const void*)w14557, "floridaview.js:13 cars4"},
{(const void*)w14580, "floridaview.js:30 mangrove"},
{(const void*)w14622, "floridaview.js:171 function"},
{(const void*)w14649, "floridaview.js:203 funpark"},
{(const void*)w14664, "floridaview.js:223 swimmer"},
{(const void*)w14767, "floridaplaces.js:36 swamp"},
{(const void*)w14791, "floridaplaces.js:158 function"},
{(const void*)w14852, "floridaplaces.js:215 pirateship"},
{(const void*)w14958, "floridacity.js:57 day14"},
{(const void*)w15046, "moonplace.js:11 function"},
{(const void*)w15068, "moonplace.js:48 massifAt"},
{(const void*)w15070, "moonstamp.js:5 mixc4"},
{(const void*)w15115, "moonstamp.js:76 crates"},
{(const void*)w15177, "moontown.js:76 kid2"},
{(const void*)w15197, "moontown.js:102 juggler"},
{(const void*)w15278, "mooncity.js:239 function"},
{(const void*)w15333, "moonlockview.js:118 FAKE"},
{(const void*)w15389, "moonstation.js:48 glass"},
{(const void*)w15473, "dreamview.js:156 drill"},
{(const void*)w15584, "japankit.js:116 function"},
{(const void*)w15649, "japantowns.js:6 shoji"},
{(const void*)w15711, "japanplaces.js:47 bamboogrove"},
{(const void*)w15754, "japanplaces.js:94 tetra"},
{(const void*)w15779, "japanlittles.js:26 uni"},
{(const void*)w15899, "japanlittles.js:154 bloom2"},
{(const void*)w15916, "japancars.js:44 function"},
{(const void*)f16008, "track.js:69 ease_"},
{(const void*)w16044, "stamps.js:39 function"},
{(const void*)w16099, "earth.js:51 S_2"},
{(const void*)w16170, "roofs.js:78 function"},
{(const void*)w16192, "steam.js:4 function"},
{(const void*)w16281, "sites.js:45 lorry"},
{(const void*)f16297, "sites.js:67 P15"},
{(const void*)w16310, "sites.js:81 banyan"},
{(const void*)w16362, "sites.js:146 bricks"},
{(const void*)w16402, "sites.js:229 function"},
{(const void*)w16460, "backs.js:10 europe"},
{(const void*)w16552, "moon.js:74 function"},
{(const void*)w16594, "moon.js:112 function"},
{(const void*)w16853, "lineup.js:28 go"},
{(const void*)w16854, "lineup.js:30 hold"},
{(const void*)w16900, "lines.js:14 hang2"},
{(const void*)w16939, "scene.js:43 toFro3"},
{(const void*)w16987, "scene.js:117 function"},
{(const void*)w17021, "scene.js:184 finer"},
{(const void*)w17333, "pen.js:26 line"},
{(const void*)w17419, "out.js:52 aero"},
{(const void*)w17442, "maker.js:7 tex"},
{(const void*)w17480, "mirror.js:22 paintSky"},
{(const void*)w17621, "rubber.js:7 constructor"},
{(const void*)f17758, "view.js:78 now5"},
{(const void*)w17780, "view.js:92 tone"},
{(const void*)w17841, "cab.js:23 constructor"},
{(const void*)w17921, "glass.js:98 function"},
{(const void*)w18019, "scene.js:291 pick"},
{(const void*)w18115, "scene.js:666 function"},
{(const void*)w18222, "strip.js:23 function"},
{(const void*)w18308, "garage.js:13 h"},
{(const void*)w18363, "garage.js:92 refresh"},
{(const void*)w18444, "wheel.js:65 missed"},
{(const void*)w18582, "crowd.js:67 function"},
{(const void*)w18666, "crowd.js:290 function"},
{(const void*)w18709, "surroundlife.js:41 function"},
{(const void*)w18719, "surroundlife.js:52 function"},
{(const void*)w18794, "surroundlife.js:131 function"},
{(const void*)w18876, "surroundlife.js:208 function"},
{(const void*)w18892, "surroundlife.js:211 function"},
{(const void*)w18905, "surround.js:38 function"},
{(const void*)w18950, "surround.js:84 function"},
{(const void*)w18956, "surround.js:91 function"},
{(const void*)w18991, "surround.js:128 function"},
{(const void*)w19095, "surround.js:246 function"},
{(const void*)w19483, "venue.js:65 dark"},
{(const void*)w19488, "venue.js:73 back"},
{(const void*)f19502, "venue.js:103 put7"},
{(const void*)w19547, "venue.js:157 function"},
{(const void*)w19596, "board.js:45 of3"},
{(const void*)w19607, "board.js:117 steady"},
{(const void*)w19700, "reins.js:30 exits"},
{(const void*)w19768, "tour.js:27 function"},
{(const void*)w19808, "tour.js:95 afoot"},
{(const void*)w19854, "tour.js:232 strip6"},
{(const void*)w19857, "tour.js:244 laid"},
{(const void*)w19890, "tour.js:293 function"},
{(const void*)f19925, "jpg.js:13 u16"},
{(const void*)g19976, "hello.js:48 attempt"}, {(const void*)w19976, "hello.js:48 attempt"},
{(const void*)w19997, "hello.js:102 paints"},
{(const void*)w20112, "heat.js:52 wake"},
{(const void*)w20287, "story.js:280 log"},
{(const void*)w20293, "story.js:291 then"},
{(const void*)w20323, "story.js:340 lines"},
{(const void*)w20332, "story.js:359 ask"},
{(const void*)w20333, "story.js:360 then"},
{(const void*)w20412, "story.js:507 function"},
{(const void*)w20439, "career.js:14 clamp43"},
{(const void*)w20480, "career.js:168 edgeOf4"},
{(const void*)w20545, "career.js:289 function"},
{(const void*)w20585, "career.js:408 function"},
{(const void*)w20634, "career.js:491 title"},
{(const void*)w20676, "career.js:502 text"},
{(const void*)w20833, "career.js:707 isThere"},
{(const void*)w20895, "career.js:973 function"},
{(const void*)w20896, "career.js:974 function"},
{(const void*)w20913, "career.js:1004 line"},
{(const void*)w21006, "career.js:1054 function"},
{(const void*)w21134, "shoprudy.js:62 function"},
{(const void*)w21166, "shoprudy.js:76 pumping"},
{(const void*)w21170, "shopmarta.js:1 drawing"},
{(const void*)f21182, "shopcar.js:28 sheet10"},
{(const void*)w21308, "shopollie.js:39 function"},
{(const void*)w21342, "shopollie.js:103 function"},
{(const void*)w21520, "shopdrive.js:68 function"},
{(const void*)w21809, "shopacts.js:127 stream5"},
{(const void*)w21852, "shoplife.js:23 function"},
{(const void*)w21854, "shoplife.js:23 function"},
{(const void*)w21921, "shoplife.js:44 at"},
{(const void*)w21968, "shopvoice.js:29 tone2"},
{(const void*)w22086, "shop.js:62 see"},
{(const void*)w22158, "shopview.js:21 shows"},
{(const void*)w22166, "shopview.js:30 function"},
{(const void*)w22175, "shopview.js:38 engine"},
{(const void*)w22304, "shopfilm.js:57 line7"},
{(const void*)w22312, "firstplaces.js:12 who2"},
{(const void*)w22357, "firstplaces.js:95 function"},
{(const void*)w22396, "firstplaces.js:158 function"},
{(const void*)w22458, "firstevening.js:125 veil"},
{(const void*)w22505, "firstevening.js:179 function"},
{(const void*)w22559, "tin.js:77 function"},
{(const void*)w22663, "weekcard.js:58 function"},
{(const void*)w22804, "weekcard.js:173 back"},
{(const void*)w22861, "weekcard.js:214 function"},
{(const void*)w22963, "storyart.js:95 function"},
{(const void*)w22983, "storyart.js:104 back"},
{(const void*)w23025, "storyart.js:125 railbroke"},
{(const void*)w23089, "storyart.js:162 ruled"},
{(const void*)w23128, "storyart.js:182 live"},
{(const void*)w23158, "storyart.js:193 function"},
{(const void*)w23200, "storyart.js:208 function"},
{(const void*)w23255, "storyart.js:228 live"},
{(const void*)w23265, "storyart.js:230 live"},
{(const void*)w23291, "storyart.js:263 bake"},
{(const void*)w23359, "roadpages.js:42 function"},
{(const void*)w23416, "roadcards.js:59 back"},
{(const void*)w23489, "roadcards.js:114 bake"},
{(const void*)w23564, "careerview.js:134 draw"},
{(const void*)w23619, "careerview.js:192 function"},
{(const void*)w23624, "careerview.js:195 function"},
{(const void*)w23733, "main.js:14 $"},
{(const void*)w23770, "main.js:93 function"},
{(const void*)w23874, "main.js:296 function"},
{(const void*)w23891, "main.js:304 reach8"},
{(const void*)w24056, "main.js:450 function"},
{(const void*)w24074, "main.js:469 race"},
{(const void*)w24191, "main.js:557 function"},
{(const void*)w24243, "main.js:621 function"},
{(const void*)w24287, "main.js:634 function"},
{(const void*)w24312, "main.js:645 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
