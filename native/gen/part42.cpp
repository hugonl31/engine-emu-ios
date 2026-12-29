#include "game.hpp"
// quick 1663
Value f21(Value x_6585, Value t_6586, double v_6587, Value unit3_6588, Value l_6589, double y_6590, Value hot3_6591) { Globals& G = *now_; 
(void)({ const Value t165 = x_6585; invoke(t165, NM(54), SITE(115), nullptr, uint32_t(0)); });
(void)({ const Value t166 = TX(37); set(x_6585, NM(55), t166, SITE(116)); t166; });
(void)({ const double t167 = 6.0; set(x_6585, NM(56), Value(t167), SITE(117)); t167; });
(void)({ Value t169 = (equal(get(t_6586, NM(57), SITE(120)), Value((-1.0))) ? TX(38) : (!truthy(get(t_6586, NM(57), SITE(119))) ? TX(39) : get(t_6586, NM(57), SITE(118)))); Value t170 = add(l_6589, Value(9.0)); Value t171 = ({ const Value t168[] = {Value(25.0), Value(600.0)}; call(G.F_114, undefined, t168, uint32_t(2)); }); f19(x_6585, t169, t170, Value(y_6590), t171, (truthy(hot3_6591) ? get(G.C_113, NM(58), SITE(121)) : get(G.C_113, NM(59), SITE(122))), TX(34)); });
(void)({ Value t173 = add(l_6589, Value(86.0)); Value t174 = ({ const Value t172[] = {Value(37.0), Value(600.0)}; call(G.F_114, undefined, t172, uint32_t(2)); }); f19(x_6585, Value(v_6587), t173, Value(y_6590), t174, get(G.C_113, NM(60), SITE(123)), undefined); });
(void)({ const Value t176 = ({ const Value t175[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t175, uint32_t(2)); }); set(x_6585, NM(48), t176, SITE(124)); t176; });
(void)({ const Value t177 = get(G.C_113, NM(59), SITE(125)); set(x_6585, NM(49), t177, SITE(126)); t177; });
(void)({ const Value t178 = TX(35); set(x_6585, NM(52), t178, SITE(127)); t178; });
(void)({ const Value t179 = x_6585; ({ const Value t180[] = {unit3_6588, add(l_6589, Value(90.0)), Value(y_6590)}; invoke(t179, NM(53), SITE(128), t180, uint32_t(3)); }); });
(void)({ const Value t181 = x_6585; invoke(t181, NM(61), SITE(129), nullptr, uint32_t(0)); });
return undefined;
}
// chop 9265
Value f137(Value here3_7528, Value t_7529) { Globals& G = *now_; 
double h4_7530 = Jmod((Jmod(num(t_7529), 24.0) + 24.0), 24.0); double day17_7531 = (0.16 + (0.84 * std::exp((-Jpow(((h4_7530 - 14.8) / 4.3), 2.0))))); Value v_7532 = ({ const Value t1592 = get(here3_7528, NM(293), SITE(1066)); !t1592.none() ? t1592 : Value(2.0); }); Value k_7533 = ({ const Value t1593[] = {Value(day17_7531), Value(1.0), ({ const Value t1594[] = {v_7532, Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t1594, uint32_t(3)); })}; call(G.mix_26, undefined, t1593, uint32_t(3)); });
return ({ const Value t1595[] = {({ const Value t1596[] = {Value(({ double t1598 = (num(v_7532) * num(k_7533)); (t1598 + (0.5 * num(({ const Value t1597 = get(here3_7528, NM(83), SITE(1067)); truthy(t1597) ? t1597 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_28, undefined, t1596, uint32_t(3)); })}; call(G.clamp_25, undefined, t1595, uint32_t(1)); });
}
// wires 17499
Value w407(const Call& c) { (void)c;   Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_9279 = c[0]; 
Value c2_9280 = f368(s2_9279, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double x_9281 = (num(s2_9279) - num(get(c2_9280, NM(78), SITE(3257))));
return ({ const Value t5045 = ({ const Value t5043 = get(c2_9280, NM(387), SITE(3258)); ({ const Value t5044[] = {Value(function(w408, "", 1, {Value(x_9281)}, 2))}; invoke(t5043, NM(332), SITE(3259), t5044, uint32_t(1)); }); }); truthy(t5045) ? t5045 : null; });
}
// function 18204
Value w445(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9557 = c.fn->held_()[0]; const Value o_9558 = c.fn->held_()[1]; const double m3_9561 = num(c.fn->held_()[2]); const double w_9572 = num(c.fn->held_()[3]); const Value night_2_9576 = c.fn->held_()[4];  Value e_9593 = c[0]; Value i_9594 = c[1]; 
return ({ const Value t5781[] = {c2_9557, o_9558, e_9593, i_9594, Value(m3_9561), Value(w_9572), night_2_9576}; call(G.carried_5496, undefined, t5781, uint32_t(7)); });
}
// ext 22948
Value w541(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value area5_10200 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ double t7430 = (num(x_10205) - 0.07); f515(Value(t7430), Value((num(y_10206) - 0.4)), 0.14, 0.36, TX(355), undefined, area5_10200); });
(void)({ double t7431 = (num(x_10205) - 0.03); f515(Value(t7431), Value((num(y_10206) - 0.04)), 0.06, 0.06, TX(356), Value(false), area5_10200); });
(void)f516(listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.08))}), listed({add(x_10205, Value(0.22)), add(y_10206, Value(0.04))})}), 0.03, TX(356), line8_10198, c2_10194, w_10195);
return undefined;
}
// ratchet 23047
Value w569(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7533 = listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.012))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.008))})}); f516(t7533, 0.034, ({ const Value t7532[] = {TX(65)}; call(tint4_10197, undefined, t7532, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7535 = listed({listed({add(x_10205, Value(0.05)), add(y_10206, Value(0.006))}), listed({add(x_10205, Value(0.17)), add(y_10206, Value(0.028))})}); f516(t7535, 0.02, ({ const Value t7534[] = {TX(384)}; call(tint4_10197, undefined, t7534, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7536[] = {add(x_10205, Value(0.185)), add(y_10206, Value(0.032)), Value(0.026), ({ const Value t7537[] = {TX(383)}; call(tint4_10197, undefined, t7537, uint32_t(1)); })}; call(disc_10201, undefined, t7536, uint32_t(4)); });
return undefined;
}
// st5 23631
Value f619(Value l_10442, double w_10443, double w2_10444, bool near13_10295, double m3_10288, Box* c2_10279, bool close3_10296, Value q2_10285, Value rings3_10438) { Globals& G = *now_; if (missing(w2_10444)) w2_10444 = (w_10443 * 0.35); 
double n3_10445 = (near13_10295 ? 7.0 : 4.0); Value pts3_10447 = Value(array()); Value ws_10448 = Value(array());
{ double i_10451 = 0.0;
for (; (i_10451 <= n3_10445); (i_10451 = (i_10451 + 1.0))) {
{
(void)({ const Value t8325 = pts3_10447; ({ const Value t8326[] = {f620((i_10451 / n3_10445), l_10442)}; invoke(t8325, NM(5), SITE(5382), t8326, uint32_t(1)); }); });
(void)({ const Value t8327 = ws_10448; ({ const Value t8328[] = {Value((num(({ const Value t8329[] = {({ const Value t8330[] = {Value(w_10443), Value(w2_10444), Value((i_10451 / n3_10445))}; call(G.mix_26, undefined, t8330, uint32_t(3)); }), Value((0.9 / m3_10288))}; call(G.max3_731, undefined, t8329, uint32_t(2)); })) / 2.0))}; invoke(t8327, NM(5), SITE(5383), t8328, uint32_t(1)); }); });
}
} }
(void)f609(c2_10279->v, pts3_10447, ws_10448);
if ((((close3_10296 && !truthy(get(q2_10285, NM(735), SITE(5384)))) && !equal(get(q2_10285, NM(764), SITE(5385)), TX(471))) && !equal(get(q2_10285, NM(764), SITE(5386)), TX(440)))) {
{ double i_10452 = 1.0;
for (; (i_10452 < 8.0); (i_10452 = (i_10452 + 1.0))) {
{
double t_10453 = (i_10452 / 9.0); Value p_10454 = f620(t_10453, l_10442); double r_10455 = (num(({ const Value t8332[] = {Value(w_10443), Value(w2_10444), Value(t_10453)}; call(G.mix_26, undefined, t8332, uint32_t(3)); })) * 0.42);
(void)({ const Value t8333 = rings3_10438; ({ const Value t8334[] = {listed({Value((num(element(p_10454, 0.0)) - r_10455)), Value((num(element(p_10454, 1.0)) - (r_10455 * 0.4))), add(element(p_10454, 0.0), Value(r_10455)), add(element(p_10454, 1.0), Value((r_10455 * 0.4)))})}; invoke(t8333, NM(5), SITE(5387), t8334, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 25730
Value w688(const Call& c) { (void)c;   const double air_11044 = num(c.fn->held_()[0]);  Value p_11057 = c[0]; 
return listed({element(p_11057, 0.0), add(element(p_11057, 1.0), Value(air_11044))});
}
// look 26617
Value f714(Value o_11287, Value U2_11288, Value mid6_11289, Value things20_11290, Value far6_11291, double back4_11292, Value tightest_11293, Value rec_11294, Value thin2_11295) { Globals& G = *now_; if (missing(far6_11291)) far6_11291 = Value(60.0); if (missing(back4_11292)) back4_11292 = 0.0; if (missing(rec_11294)) rec_11294 = null; if (missing(thin2_11295)) thin2_11295 = Value(false); 
Value q2_11296 = G.probe_880; Value w_11297 = ({ const Value t11512[] = {o_11287}; call(G.width_873, undefined, t11512, uint32_t(1)); }); Value me_11298 = made(SHAPE(83), {Value(0.0), Value(0.0), Value((num(get(o_11287, NM(11), SITE(7368))) / 2.0)), Value((num(w_11297) / 2.0)), Value(1.0), Value(0.0)});
Value u0_11300 = ({ const Value t11513 = get(o_11287, NM(832), SITE(7369)); !t11513.none() ? t11513 : get(o_11287, NM(833), SITE(7370)); });
(void)({ const Value t11514 = get(o_11287, NM(64), SITE(7371)); set(q2_11296, NM(64), t11514, SITE(7372)); t11514; });
(void)({ const Value t11515 = u0_11300; set(q2_11296, NM(832), t11515, SITE(7373)); t11515; });
(void)({ const Value t11517 = ({ const Value t11516 = get(o_11287, NM(576), SITE(7374)); truthy(t11516) ? t11516 : Value(0.0); }); set(q2_11296, NM(576), t11517, SITE(7375)); t11517; });
if (truthy(back4_11292)) {
(void)f713(q2_11296, u0_11300, Value((-back4_11292)), Value(1.0), get(o_11287, NM(11), SITE(7376)), undefined, undefined);
}
Value from3_11301 = get(q2_11296, NM(64), SITE(7377));
(void)f715(q2_11296, me_11298, mid6_11289);
Value l_11302 = Value(array());
for (Walk t11518(things20_11290); t11518.next();) { Value t_11306 = t11518.now();
{
if ((({ Value t11520 = add(({ Value t11519 = get(get(t_11306, NM(212), SITE(7378)), NM(0), SITE(7379)); add(t11519, get(get(t_11306, NM(212), SITE(7380)), NM(75), SITE(7381))); }), Value(1.0)); less(t11520, Value(((num(from3_11301) - (num(get(o_11287, NM(11), SITE(7382))) / 2.0)) - 0.5)), 0); }) || ({ double t11523 = ({ Value t11521 = get(get(t_11306, NM(212), SITE(7383)), NM(0), SITE(7384)); (num(t11521) - num(get(get(t_11306, NM(212), SITE(7385)), NM(75), SITE(7386)))); }); less(Value(t11523), ({ Value t11522 = add(from3_11301, far6_11291); add(t11522, get(o_11287, NM(11), SITE(7387))); }), 1); }))) {
continue;
}
for (Walk t11524((truthy(get(t_11306, NM(59), SITE(7391))) ? (truthy(({ const bool t11529 = less(({ const Value t11528 = get(o_11287, NM(834), SITE(7389)); truthy(t11528) ? t11528 : get(o_11287, NM(835), SITE(7390)); }), Value(7.0), 1); t11529 ? Value(t11529) : thin2_11295; })) ? ({ const Value t11526 = G.SOFT_879; ({ const Value t11527[] = {Value(1.0)}; invoke(t11526, NM(197), SITE(7388), t11527, uint32_t(1)); }); }) : G.SOFT_879) : (truthy(thin2_11295) ? G.THIN3_877 : G.HARD2_878))); t11524.next();) { const Value t11525 = listOf(t11524.now()); Value m3_11307 = element(t11525, 0.0); Value n3_11308 = element(t11525, 1.0);
if (!f712(me_11298, get(t_11306, NM(212), SITE(7392)), m3_11307, n3_11308)) {
{
(void)({ const Value t11530 = l_11302; ({ const Value t11531[] = {listed({t_11306, m3_11307, n3_11308})}; invoke(t11530, NM(5), SITE(7393), t11531, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_11303 = 0.0; Value done2_11304 = undefined;
if (truthy(rec_11294)) {
(void)({ const Value t11532 = rec_11294; ({ const Value t11533[] = {made(SHAPE(84), {({ Obj* t11534 = object(1); copyInto(t11534, me_11298); Value{t11534}; }), Value(0.0)})}; invoke(t11532, NM(5), SITE(7394), t11533, uint32_t(1)); }); });
}
while (less(Value(gone2_11303), far6_11291, 0)) {
{
double ds_11309 = ((gone2_11303 < 12.0) ? 0.15 : ((gone2_11303 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11536 = ({ const Value t11535[] = {Value(1.5), get(o_11287, NM(150), SITE(7395))}; call(G.max5_858, undefined, t11535, uint32_t(2)); }); f713(q2_11296, U2_11288, Value(ds_11309), t11536, get(o_11287, NM(11), SITE(7396)), Value(2.5), tightest_11293); });
(void)(gone2_11303 = (gone2_11303 + ds_11309));
(void)f715(q2_11296, me_11298, mid6_11289);
for (Walk t11537(l_11302); t11537.next();) { const Value t11538 = listOf(t11537.now()); Value t_11310 = element(t11538, 0.0); Value m3_11311 = element(t11538, 1.0); Value n3_11312 = element(t11538, 2.0);
if (f712(me_11298, get(t_11310, NM(212), SITE(7397)), m3_11311, n3_11312)) {
return made(SHAPE(85), {Value((gone2_11303 - ds_11309)), t_11310, get(q2_11296, NM(832), SITE(7398)), U2_11288, done2_11304, get(q2_11296, NM(64), SITE(7399))});
}
}
if (({ Value t11539 = done2_11304; equal(t11539, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t11543 = rec_11294; !truthy(t11543) ? t11543 : Value(({ double t11542 = gone2_11303; less(Value(t11542), add(get(({ const Value t11540 = rec_11294; ({ const Value t11541[] = {Value((-1.0))}; invoke(t11540, NM(6), SITE(7400), t11541, uint32_t(1)); }); }), NM(6), SITE(7401)), Value(0.7)), 1); })); }))) {
(void)({ const Value t11544 = rec_11294; ({ const Value t11545[] = {made(SHAPE(84), {({ Obj* t11546 = object(1); copyInto(t11546, me_11298); Value{t11546}; }), Value(gone2_11303)})}; invoke(t11544, NM(5), SITE(7402), t11545, uint32_t(1)); }); });
}
if (truthy(({ const Value t11547[] = {Value((num(get(q2_11296, NM(832), SITE(7403))) - num(U2_11288))), get(q2_11296, NM(576), SITE(7404))}; call(G.inLane_881, undefined, t11547, uint32_t(2)); }))) {
{
(void)(done2_11304 = Value(gone2_11303));
if (truthy(rec_11294)) {
{
(void)({ const Value t11548 = rec_11294; ({ const Value t11549[] = {made(SHAPE(84), {({ Obj* t11550 = object(1); copyInto(t11550, me_11298); Value{t11550}; }), Value(gone2_11303)})}; invoke(t11548, NM(5), SITE(7405), t11549, uint32_t(1)); }); });
(void)({ const Value t11551 = get(q2_11296, NM(64), SITE(7406)); set(rec_11294, NM(65), t11551, SITE(7407)); t11551; });
}
}
}
}
}
}
}
}
return made(SHAPE(85), {far6_11291, null, get(q2_11296, NM(832), SITE(7408)), U2_11288, done2_11304, get(q2_11296, NM(64), SITE(7409))});
}
// quad2 27103
Value f730(Value l_11426, Value f3_11427, Value c2_11370) { 
(void)({ const Value t12103 = c2_11370; invoke(t12103, NM(141), SITE(7733), nullptr, uint32_t(0)); });
(void)({ const Value t12104 = l_11426; ({ const Value t12105[] = {Value(function(w731, "", 2, {c2_11370}, 2))}; invoke(t12104, NM(12), SITE(7734), t12105, uint32_t(1)); }); });
(void)({ const Value t12106 = c2_11370; invoke(t12106, NM(146), SITE(7735), nullptr, uint32_t(0)); });
(void)({ const Value t12107 = f3_11427; set(c2_11370, NM(49), t12107, SITE(7736)); t12107; });
(void)({ const Value t12108 = c2_11370; invoke(t12108, NM(143), SITE(7737), nullptr, uint32_t(0)); });
return undefined;
}
// function 27439
Value w772(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11620 = c.fn->held_()[0];  const Value t12359 = listOf(c[0]); Value x_11649 = element(t12359, 0.0); Value y_11650 = element(t12359, 1.0); Value q2_11651 = c[1]; 
return ({ const Value t12360 = c2_11620; const Value t12361 = element(t12360, (truthy(q2_11651) ? TX(89) : TX(90))); ({ const Value t12362[] = {({ const Value t12363 = self; ({ const Value t12364[] = {x_11649}; invoke(t12363, NM(90), SITE(7910), t12364, uint32_t(1)); }); }), ({ const Value t12365 = self; ({ const Value t12366[] = {y_11650}; invoke(t12365, NM(207), SITE(7911), t12366, uint32_t(1)); }); })}; call(t12361, t12360, t12362, uint32_t(2)); }); });
}
// play 28690
Value f855(Value a2_12060, Value home2_12061, Value S37_12052) { 
return ({ const Value t13541 = Value(function(w856, "", 0, {S37_12052, a2_12060, home2_12061}, 0)); call(t13541, undefined, nullptr, uint32_t(0)); });
}
// function 28800
Value w870(const Call& c) { (void)c;   const Value S37_12091 = c.fn->held_()[0];  Value a2_12093 = c[0]; Value i_12094 = c[1]; 
return ({ const Value t13800 = a2_12093; ({ const Value t13801[] = {add(Value((num(get(S37_12091, NM(0), SITE(8748))) - 1.5)), i_12094), get(S37_12091, NM(88), SITE(8749))}; invoke(t13800, NM(898), SITE(8750), t13801, uint32_t(2)); }); });
}
// function 28816
Value w875(const Call& c) { (void)c;   const Value S37_12101 = c.fn->held_()[0];  Value a2_12105 = c[0]; Value i_12106 = c[1]; 
return ({ const Value t13853 = a2_12105; ({ const Value t13854[] = {Value(({ double t13855 = (num(get(S37_12101, NM(0), SITE(8786))) - 3.0); (t13855 + (num(i_12106) * 3.0)); })), get(S37_12101, NM(88), SITE(8787))}; invoke(t13853, NM(898), SITE(8788), t13854, uint32_t(2)); }); });
}
// function 29714
Value w1033(const Call& c) { (void)c;   const Value S37_12417 = c.fn->held_()[0];  Value a2_12426 = c[0]; 
return ({ const Value t15788 = a2_12426; ({ const Value t15789[] = {({ const Value t15790 = S37_12417; ({ const Value t15791[] = {Value((-1.0)), Value(1.0)}; invoke(t15790, NM(899), SITE(10111), t15791, uint32_t(2)); }); })}; invoke(t15788, NM(904), SITE(10112), t15789, uint32_t(1)); }); });
}
// function 29725
Value w1037(const Call& c) { (void)c;   const Value S37_12430 = c.fn->held_()[0];   
return ({ const Value t15848 = S37_12430; ({ const Value t15849[] = {({ const Value t15850 = S37_12430; ({ const Value t15851[] = {TX(708), made(SHAPE(206), {TX(983), TX(1046), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t15850, NM(889), SITE(10144), t15851, uint32_t(2)); }); }), TX(35)}; invoke(t15848, NM(900), SITE(10145), t15849, uint32_t(2)); }); });
}
// function 31331
static Sleeper g1220(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12858 = c[0]; 
Value l_12859 = ({ const Value t19103 = global(NM(136), SITE(12336)); ({ const Value t19104[] = {made(SHAPE(10), {({ const Value t19105 = S37_12858; ({ const Value t19106[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t19105, NM(899), SITE(12337), t19106, uint32_t(3)); }); })}), Value(function(w1221, "", 2, {S37_12858}, 2))}; invoke(t19103, NM(80), SITE(12338), t19104, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19107 = S37_12858; ({ Arr* t19108 = array(1); spread(t19108, ({ const Value t19109 = l_12859; ({ const Value t19110[] = {Value(function(w1222, "", 2, {}, 2))}; invoke(t19109, NM(41), SITE(12339), t19110, uint32_t(1)); }); })); const Value t19108r = invoke(t19107, NM(240), SITE(12340), t19108->a, uint32_t(t19108->n)); keep(t19108); t19108r; }); })});
(void)({ const Value t19111 = l_12859; ({ const Value t19112[] = {Value(function(w1223, "", 2, {}, 2))}; invoke(t19111, NM(12), SITE(12341), t19112, uint32_t(1)); }); });
{ double i_12866 = 0.0;
for (; (i_12866 < 3.0); (i_12866 = (i_12866 + 1.0))) {
{
(void)(co_await Each{({ const Value t19114 = S37_12858; ({ Arr* t19115 = array(1); spread(t19115, ({ const Value t19116 = l_12859; ({ const Value t19117[] = {Value(function(w1224, "", 2, {S37_12858}, 2))}; invoke(t19116, NM(41), SITE(12342), t19117, uint32_t(1)); }); })); const Value t19115r = invoke(t19114, NM(240), SITE(12343), t19115->a, uint32_t(t19115->n)); keep(t19115); t19115r; }); })});
}
} }
(void)(co_await Each{({ const Value t19118 = S37_12858; ({ Arr* t19119 = array(1); spread(t19119, ({ const Value t19120 = l_12859; ({ const Value t19121[] = {Value(function(w1225, "", 1, {}, 2))}; invoke(t19120, NM(41), SITE(12344), t19121, uint32_t(1)); }); })); const Value t19119r = invoke(t19118, NM(240), SITE(12345), t19119->a, uint32_t(t19119->n)); keep(t19119); t19119r; }); })});
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31505
Value w1250(const Call& c) { (void)c;   const Value b_12921 = c.fn->held_()[0];  Value a2_12931 = c[0]; Value i_12932 = c[1]; 
(void)({ Value t19539 = element(b_12921, i_12932); ({ const Value t19538 = ({ Value t19537 = get(a2_12931, NM(0), SITE(12607)); add(t19537, Value((num(get(a2_12931, NM(96), SITE(12608))) * 0.5))); }); set(t19539, NM(0), t19538, SITE(12609)); t19538; }); });
(void)({ Value t19541 = element(b_12921, i_12932); ({ const Value t19540 = get(a2_12931, NM(96), SITE(12610)); set(t19541, NM(96), t19540, SITE(12611)); t19540; }); });
return undefined;
}
// function 32113
Value w1315(const Call& c) { (void)c;   const Value S37_13135 = c.fn->held_()[0];  Value q2_13142 = c[0]; 
(void)({ const bool t20908 = true; set(q2_13142, NM(908), Value(t20908), SITE(13485)); t20908; });
(void)({ const Value t20909 = S37_13135; ({ const Value t20910[] = {TX(80), get(q2_13142, NM(0), SITE(13486)), get(q2_13142, NM(88), SITE(13487)), Value(90.0), made(SHAPE(263), {get(q2_13142, NM(160), SITE(13488)), get(q2_13142, NM(131), SITE(13489))})}; invoke(t20909, NM(913), SITE(13490), t20910, uint32_t(5)); }); });
return undefined;
}
// function 33613
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13295 = c[0]; 
const Value t21815 = listOf(({ const Value t21814[] = {S37_13295, TX(662), Value(2.0)}; call(G.group4_997, undefined, t21814, uint32_t(3)); })); Value a2_13296 = element(t21815, 0.0); Value b_13297 = element(t21815, 1.0); Value t_13298 = ({ const Value t21816 = S37_13295; ({ const Value t21817[] = {TX(1313), Value((num(get(S37_13295, NM(0), SITE(14074))) - 1.8)), get(S37_13295, NM(88), SITE(14075))}; invoke(t21816, NM(907), SITE(14076), t21817, uint32_t(3)); }); });
(void)({ const bool t21818 = true; set(t_13298, NM(931), Value(t21818), SITE(14077)); t21818; });
(void)(co_await Each{({ const Value t21819 = a2_13296; ({ const Value t21820[] = {Value((num(get(S37_13295, NM(0), SITE(14078))) - 2.2)), get(S37_13295, NM(88), SITE(14079)), G.slow2_996}; invoke(t21819, NM(898), SITE(14080), t21820, uint32_t(3)); }); })});
(void)({ const bool t21821 = false; set(t_13298, NM(931), Value(t21821), SITE(14081)); t21821; });
(void)({ const double t21822 = 1.0; set(a2_13296, NM(96), Value(t21822), SITE(14082)); t21822; });
(void)({ const Value t21823 = TX(924); set(b_13297, NM(10), t21823, SITE(14083)); t21823; });
(void)({ const Value t21824 = S37_13295; ({ const Value t21825[] = {({ const Value t21826 = b_13297; ({ const Value t21827[] = {add(get(S37_13295, NM(0), SITE(14084)), Value(2.4)), get(S37_13295, NM(88), SITE(14085)), G.slow2_996}; invoke(t21826, NM(898), SITE(14086), t21827, uint32_t(3)); }); })}; invoke(t21824, NM(291), SITE(14087), t21825, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21828 = a2_13296; ({ const Value t21829[] = {TX(173), Value(5.0)}; invoke(t21828, NM(902), SITE(14088), t21829, uint32_t(2)); }); })});
(void)({ const double t21830 = (-1.0); set(b_13297, NM(96), Value(t21830), SITE(14089)); t21830; });
{ double i_13299 = 0.0;
for (; ({ double t21834 = i_13299; less(Value(t21834), ({ const Value t21832 = S37_13295; ({ const Value t21833[] = {Value(2.0), Value(3.0)}; invoke(t21832, NM(899), SITE(14090), t21833, uint32_t(2)); }); }), 0); }); (i_13299 = (i_13299 + 1.0))) {
{
(void)(co_await Each{({ const Value t21835 = S37_13295; ({ const Value t21836[] = {({ const Value t21837 = a2_13296; ({ const Value t21838[] = {TX(950), ({ const Value t21839 = S37_13295; ({ const Value t21840[] = {Value(3.0), Value(5.0)}; invoke(t21839, NM(97), SITE(14091), t21840, uint32_t(2)); }); })}; invoke(t21837, NM(902), SITE(14092), t21838, uint32_t(2)); }); }), ({ const Value t21841 = b_13297; ({ const Value t21842[] = {TX(909), Value(4.0), made(SHAPE(98), {TX(924)})}; invoke(t21841, NM(902), SITE(14093), t21842, uint32_t(3)); }); })}; invoke(t21835, NM(240), SITE(14094), t21836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21843 = a2_13296; ({ const Value t21844[] = {({ const Value t21845 = S37_13295; ({ const Value t21846[] = {TX(949), TX(459)}; invoke(t21845, NM(899), SITE(14095), t21846, uint32_t(2)); }); }), Value(1.4)}; invoke(t21843, NM(902), SITE(14096), t21844, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21847 = b_13297; ({ const Value t21848[] = {({ Value t21851 = get(b_13297, NM(0), SITE(14097)); add(t21851, ({ const Value t21849 = S37_13295; ({ const Value t21850[] = {Value((-0.5)), Value(0.6)}; invoke(t21849, NM(97), SITE(14098), t21850, uint32_t(2)); }); })); }), get(S37_13295, NM(88), SITE(14099)), G.slow2_996}; invoke(t21847, NM(898), SITE(14100), t21848, uint32_t(3)); }); })});
(void)({ const double t21852 = (-1.0); set(b_13297, NM(96), Value(t21852), SITE(14101)); t21852; });
}
} }
(void)(co_await Each{({ const Value t21853 = a2_13296; ({ const Value t21854[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(683)})}; invoke(t21853, NM(902), SITE(14102), t21854, uint32_t(3)); }); })});
(void)({ const bool t21855 = true; set(t_13298, NM(908), Value(t21855), SITE(14103)); t21855; });
(void)(co_await Each{({ const Value t21856 = S37_13295; ({ const Value t21857[] = {({ const Value t21858 = a2_13296; ({ const Value t21859[] = {Value(1.0), G.slow2_996}; invoke(t21858, NM(904), SITE(14104), t21859, uint32_t(2)); }); }), ({ const Value t21860 = b_13297; ({ const Value t21861[] = {Value(1.0), G.slow2_996}; invoke(t21860, NM(904), SITE(14105), t21861, uint32_t(2)); }); })}; invoke(t21856, NM(240), SITE(14106), t21857, uint32_t(2)); }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tail3 36600
Value f1458(double T4_13759, Value q2_13687, Value c2_13681, double swing3_13708, Value run9_13695, bool moving_13694, Value o_13686) { 
if (truthy(get(q2_13687, NM(982), SITE(15260)))) {
{
const Value t23385 = listOf(get(q2_13687, NM(982), SITE(15261))); Value a2_13765 = element(t23385, 0.0); Value b_13766 = element(t23385, 1.0);
(void)({ const Value t23386 = c2_13681; invoke(t23386, NM(141), SITE(15262), nullptr, uint32_t(0)); });
(void)({ const Value t23387 = c2_13681; ({ const Value t23388[] = {a2_13765, b_13766}; invoke(t23387, NM(148), SITE(15263), t23388, uint32_t(2)); }); });
(void)({ const Value t23389 = c2_13681; ({ const Value t23390[] = {Value((num(a2_13765) - 0.1)), add(b_13766, Value(0.22)), Value((num(a2_13765) - 0.24)), add(b_13766, Value(0.1))}; invoke(t23389, NM(329), SITE(15264), t23390, uint32_t(4)); }); });
(void)({ const Value t23391 = c2_13681; ({ const Value t23392[] = {Value(((num(a2_13765) - 0.32) - (0.02 * swing3_13708))), Value((num(b_13766) - 0.32))}; invoke(t23391, NM(147), SITE(15265), t23392, uint32_t(2)); }); });
(void)({ const double t23393 = (0.045 + T4_13759); set(c2_13681, NM(144), Value(t23393), SITE(15266)); t23393; });
(void)({ const Value t23394 = c2_13681; invoke(t23394, NM(145), SITE(15267), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_13687, NM(104), SITE(15268)))) {
return undefined;
}
const Value t23395 = listOf(get(q2_13687, NM(104), SITE(15269))); Value X_13760 = element(t23395, 0.0); Value Y_13761 = element(t23395, 1.0); Value dx_13762 = element(t23395, 2.0); Value dy_13763 = element(t23395, 3.0); Value t_13764 = element(t23395, 4.0);
(void)({ const Value t23396 = c2_13681; invoke(t23396, NM(141), SITE(15270), nullptr, uint32_t(0)); });
(void)({ const Value t23397 = c2_13681; ({ const Value t23398[] = {X_13760, Y_13761}; invoke(t23397, NM(148), SITE(15271), t23398, uint32_t(2)); }); });
if (truthy(({ const Value t23400 = get(q2_13687, NM(616), SITE(15272)); !truthy(t23400) ? t23400 : ({ const Value t23399 = run9_13695; truthy(t23399) ? t23399 : Value((moving_13694 && !equal(get(o_13686, NM(983), SITE(15273)), Value(false)))); }); }))) {
{
(void)({ const Value t23401 = c2_13681; ({ const Value t23402[] = {add(X_13760, Value((num(element(get(q2_13687, NM(616), SITE(15274)), 0.0)) * 0.6))), add(Y_13761, Value((num(element(get(q2_13687, NM(616), SITE(15275)), 1.0)) * 0.8)))}; invoke(t23401, NM(147), SITE(15276), t23402, uint32_t(2)); }); });
(void)({ const Value t23403 = c2_13681; ({ const Value t23404[] = {add(X_13760, element(get(q2_13687, NM(616), SITE(15277)), 0.0)), add(Y_13761, element(get(q2_13687, NM(616), SITE(15278)), 1.0))}; invoke(t23403, NM(147), SITE(15279), t23404, uint32_t(2)); }); });
}
} else {
if (truthy(run9_13695)) {
(void)({ const Value t23405 = c2_13681; ({ const Value t23406[] = {Value((num(X_13760) - (0.2 * num(get(q2_13687, NM(407), SITE(15280)))))), add(Y_13761, Value(0.06)), Value((num(X_13760) - (0.42 * num(get(q2_13687, NM(407), SITE(15281)))))), Value((num(Y_13761) - (0.14 * num(get(q2_13687, NM(407), SITE(15282))))))}; invoke(t23405, NM(329), SITE(15283), t23406, uint32_t(4)); }); });
} else {
(void)({ const Value t23407 = c2_13681; ({ const Value t23408[] = {add(X_13760, Value((num(dx_13762) * 1.2))), add(Y_13761, Value((num(dy_13763) * 0.4))), add(add(X_13760, dx_13762), Value(((swing3_13708 * 0.16) * std::fabs(num(dy_13763))))), add(Y_13761, dy_13763)}; invoke(t23407, NM(329), SITE(15284), t23408, uint32_t(4)); }); });
}
}
(void)({ const Value t23409 = add(t_13764, Value(T4_13759)); set(c2_13681, NM(144), t23409, SITE(15285)); t23409; });
(void)({ const Value t23410 = c2_13681; invoke(t23410, NM(145), SITE(15286), nullptr, uint32_t(0)); });
return undefined;
}
// spokes 41575
Value f1557(Value st4_14592) { Globals& G = *now_; 
if (truthy(({ const Value t25097 = st4_14592; ({ const Value t25098[] = {TX(1278)}; invoke(t25097, NM(331), SITE(16441), t25098, uint32_t(1)); }); }))) {
return f1560(st4_14592);
}
const Value t25101 = listOf(({ const Value t25099 = st4_14592; ({ const Value t25100[] = {TX(190)}; invoke(t25099, NM(45), SITE(16442), t25100, uint32_t(1)); }); })); Value kind3_14593 = element(t25101, 0.0); Value v_14594 = tail(t25101, 1); Value a2_14595 = ({ const Value t25102 = v_14594; ({ const Value t25103[] = {global(NM(1024), SITE(16443))}; invoke(t25102, NM(41), SITE(16444), t25103, uint32_t(1)); }); }); Value p_14596 = construct(global(NM(348), SITE(16445)), nullptr, uint32_t(0)); Value q2_14597 = construct(global(NM(348), SITE(16446)), nullptr, uint32_t(0));
if (equal(kind3_14593, TX(1389))) {
{
const Value t25104 = listOf(a2_14595); Value n3_14610 = element(t25104, 0.0); Value w0_14611 = element(t25104, 1.0); Value w1_14612 = element(t25104, 2.0); Value t25105 = element(t25104, 3.0); if (t25105.undef()) t25105 = Value(0.0); Value twin_14613 = t25105;
{ double i_14614 = 0.0;
for (; less(Value(i_14614), n3_14610, 0); (i_14614 = (i_14614 + 1.0))) {
{
double t_14615 = (({ double t25107 = i_14614; (t25107 * G.TAU21_1139); }) / num(n3_14610));
for (Walk t25108((truthy(twin_14613) ? listed({Value((-num(twin_14613))), twin_14613}) : listed({Value(0.0)}))); t25108.next();) { Value o_14616 = t25108.now();
{
(void)({ double t25109 = ((num(o_14616) * 0.4) - num(w0_14611)); f1558(p_14596, t_14615, 0.2, Value(t25109), Value(0.95), Value((num(o_14616) - num(w1_14612)))); });
(void)({ Value t25110 = add(Value((num(o_14616) * 0.4)), w0_14611); f1558(p_14596, t_14615, 0.2, t25110, Value(0.95), add(o_14616, w1_14612)); });
}
}
(void)f1558(q2_14597, t_14615, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_14593, TX(1390))) {
{
const Value t25111 = listOf(a2_14595); Value n3_14617 = element(t25111, 0.0); Value t25112 = element(t25111, 1.0); if (t25112.undef()) t25112 = Value(0.0); Value lean5_14618 = t25112;
{ double i_14619 = 0.0;
for (; less(Value(i_14619), n3_14617, 0); (i_14619 = (i_14619 + 1.0))) {
{
double t_14620 = (({ double t25114 = i_14619; (t25114 * G.TAU21_1139); }) / num(n3_14617));
(void)f1558(p_14596, t_14620, 0.22, Value(0.0), Value(0.95), lean5_14618);
if (((Jmod(i_14619, 2.0) == 0.0) || less(n3_14617, Value(9.0), 0))) {
(void)f1558(q2_14597, t_14620, 0.2, Value(0.0), Value(0.95), lean5_14618);
}
}
} }
}
}
if (equal(kind3_14593, TX(1391))) {
{
const Value t25115 = listOf(a2_14595); Value n3_14621 = element(t25115, 0.0); Value t25116 = element(t25115, 1.0); if (t25116.undef()) t25116 = Value(0.98); Value R3_14622 = t25116;
if (less(R3_14622, Value(0.98), 0)) {
{
(void)({ const Value t25117 = p_14596; ({ const Value t25118[] = {R3_14622, Value(0.0)}; invoke(t25117, NM(148), SITE(16447), t25118, uint32_t(2)); }); });
(void)({ const Value t25119 = p_14596; ({ const Value t25120[] = {Value(0.0), Value(0.0), R3_14622, Value(0.0), Value(G.TAU21_1139)}; invoke(t25119, NM(158), SITE(16448), t25120, uint32_t(5)); }); });
}
}
{ double i_14623 = 0.0;
for (; less(Value(i_14623), n3_14621, 0); (i_14623 = (i_14623 + 1.0))) {
{
double t_14624 = (({ double t25122 = i_14623; (t25122 * G.TAU21_1139); }) / num(n3_14621));
(void)({ double t25123 = (truthy(Jmod(i_14623, 2.0)) ? 0.13 : (-0.13)); f1558(p_14596, t_14624, 0.13, Value(t25123), R3_14622, Value((truthy(Jmod(i_14623, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_14623, 4.0) == 0.0)) {
(void)f1558(q2_14597, t_14624, 0.1, Value(0.0), R3_14622, Value(0.0));
}
}
} }
return ({ const Value t25124 = global(NM(2), SITE(16449)); ({ const Value t25125[] = {listed({p_14596, q2_14597}), made(SHAPE(297), {R3_14622})}; invoke(t25124, NM(406), SITE(16450), t25125, uint32_t(2)); }); });
}
}
if (equal(kind3_14593, TX(1392))) {
{
const Value t25126 = listOf(a2_14595); Value n3_14625 = element(t25126, 0.0); Value r_14626 = element(t25126, 1.0); Value h4_14627 = element(t25126, 2.0); Value ring5_14628 = element(t25126, 3.0);
if (truthy(ring5_14628)) {
{
(void)({ const Value t25127 = p_14596; ({ const Value t25128[] = {ring5_14628, Value(0.0)}; invoke(t25127, NM(148), SITE(16451), t25128, uint32_t(2)); }); });
(void)({ const Value t25129 = p_14596; ({ const Value t25130[] = {Value(0.0), Value(0.0), ring5_14628, Value(0.0), Value(G.TAU21_1139)}; invoke(t25129, NM(158), SITE(16452), t25130, uint32_t(5)); }); });
}
}
{ double i_14629 = 0.0;
for (; less(Value(i_14629), n3_14625, 0); (i_14629 = (i_14629 + 1.0))) {
{
double t_14630 = (({ double t25132 = i_14629; (t25132 * G.TAU21_1139); }) / num(n3_14625));
(void)({ const Value t25133 = p_14596; ({ const Value t25134[] = {add(Value((num(r_14626) * std::cos(t_14630))), h4_14627), Value((num(r_14626) * std::sin(t_14630)))}; invoke(t25133, NM(148), SITE(16453), t25134, uint32_t(2)); }); });
(void)({ const Value t25135 = p_14596; ({ const Value t25136[] = {Value((num(r_14626) * std::cos(t_14630))), Value((num(r_14626) * std::sin(t_14630))), h4_14627, Value(0.0), Value(G.TAU21_1139)}; invoke(t25135, NM(158), SITE(16454), t25136, uint32_t(5)); }); });
if ((Jmod(i_14629, 2.0) == 0.0)) {
(void)({ double t25137 = (num(r_14626) - num(h4_14627)); f1558(q2_14597, t_14630, t25137, Value(0.0), add(r_14626, h4_14627), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_14593, TX(1393))) {
{
(void)f1535(p_14596, q2_14597, ({ const Value t25138 = st4_14592; ({ const Value t25139[] = {Value(4.0)}; invoke(t25138, NM(197), SITE(16455), t25139, uint32_t(1)); }); }), undefined);
Value plate5_14631 = construct(global(NM(348), SITE(16456)), nullptr, uint32_t(0)); Value hole3_14632 = construct(global(NM(348), SITE(16457)), nullptr, uint32_t(0));
(void)({ const Value t25140 = plate5_14631; ({ const Value t25141[] = {Value(1.0), Value(0.0)}; invoke(t25140, NM(148), SITE(16458), t25141, uint32_t(2)); }); });
(void)({ const Value t25142 = plate5_14631; ({ const Value t25143[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t25142, NM(158), SITE(16459), t25143, uint32_t(5)); }); });
(void)({ const Value t25144 = plate5_14631; invoke(t25144, NM(146), SITE(16460), nullptr, uint32_t(0)); });
(void)f1535(plate5_14631, hole3_14632, element(({ const Value t25147 = ({ const Value t25145 = st4_14592; ({ const Value t25146[] = {Value(4.0)}; invoke(t25145, NM(197), SITE(16461), t25146, uint32_t(1)); }); }); ({ const Value t25148[] = {TX(477)}; invoke(t25147, NM(45), SITE(16462), t25148, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_14596, q2_14597, Value(1.0), plate5_14631});
}
}
if (equal(kind3_14593, TX(198))) {
return f1544(({ const Value t25149 = st4_14592; ({ const Value t25150[] = {Value(5.0)}; invoke(t25149, NM(197), SITE(16463), t25150, uint32_t(1)); }); }));
}
if (equal(kind3_14593, TX(1394))) {
{
const Value t25151 = listOf(a2_14595); Value n3_14633 = element(t25151, 0.0); Value lean5_14634 = element(t25151, 1.0); Value wide4_14635 = element(t25151, 2.0); Value X_14636 = construct(global(NM(348), SITE(16464)), nullptr, uint32_t(0));
{ double i_14637 = 0.0;
for (; less(Value(i_14637), n3_14633, 0); (i_14637 = (i_14637 + 1.0))) {
for (Walk t25153(listed({Value((-num(lean5_14634))), lean5_14634})); t25153.next();) { Value g_14638 = t25153.now();
{
double t_14639 = (({ double t25154 = i_14637; (t25154 * G.TAU21_1139); }) / num(n3_14633));
(void)({ const Value t25155 = X_14636; ({ const Value t25156[] = {Value((0.26 * std::cos(t_14639))), Value((0.26 * std::sin(t_14639)))}; invoke(t25155, NM(148), SITE(16465), t25156, uint32_t(2)); }); });
(void)({ const Value t25157 = X_14636; ({ const Value t25158[] = {Value((0.9 * std::cos(num(add(Value(t_14639), g_14638))))), Value((0.9 * std::sin(num(add(Value(t_14639), g_14638)))))}; invoke(t25157, NM(147), SITE(16466), t25158, uint32_t(2)); }); });
if ((Jmod(i_14637, 2.0) == 0.0)) {
{
(void)({ const Value t25159 = q2_14597; ({ const Value t25160[] = {Value((0.2 * std::cos(t_14639))), Value((0.2 * std::sin(t_14639)))}; invoke(t25159, NM(148), SITE(16467), t25160, uint32_t(2)); }); });
(void)({ const Value t25161 = q2_14597; ({ const Value t25162[] = {Value((0.92 * std::cos(num(add(Value(t_14639), g_14638))))), Value((0.92 * std::sin(num(add(Value(t_14639), g_14638)))))}; invoke(t25161, NM(147), SITE(16468), t25162, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_14636, q2_14597, Value(1.0), null, wide4_14635});
}
}
if (equal(kind3_14593, TX(1395))) {
{
(void)({ const Value t25163 = p_14596; ({ const Value t25164[] = {Value(0.55), Value(0.0)}; invoke(t25163, NM(148), SITE(16469), t25164, uint32_t(2)); }); });
(void)({ const Value t25165 = p_14596; ({ const Value t25166[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU21_1139)}; invoke(t25165, NM(158), SITE(16470), t25166, uint32_t(5)); }); });
(void)f1558(p_14596, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1558(p_14596, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1558(q2_14597, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_14593, TX(1396))) {
{
{ double i_14640 = 0.0;
for (; (i_14640 < 3.0); (i_14640 = (i_14640 + 1.0))) {
(void)f1558(p_14596, (({ double t25168 = i_14640; (t25168 * G.TAU21_1139); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1558(q2_14597, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t25169 = p_14596; ({ const Value t25170[] = {Value(0.17), Value(0.0)}; invoke(t25169, NM(148), SITE(16471), t25170, uint32_t(2)); }); });
(void)({ const Value t25171 = p_14596; ({ const Value t25172[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU21_1139)}; invoke(t25171, NM(158), SITE(16472), t25172, uint32_t(5)); }); });
return listed({p_14596, q2_14597, Value((equal(kind3_14593, TX(1392)) ? (truthy(element(a2_14595, 3.0)) ? 2.0 : (less(element(a2_14595, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// function 41732
Value w1561(const Call& c) { (void)c;     Value t_14654 = c[0]; 
return ({ const Value t25227 = t_14654; invoke(t25227, NM(1037), SITE(16502), nullptr, uint32_t(0)); });
}
// rim4 41987
Value f1599(Value q2_14843, Value P14_14766, Value lv_14762, double W8_14774, Value edge5_14782, Value ctx_14749, Value lit6_14784, double fin2_14764, double u_14775, Value base9_14777, Value topL_14780, Value footL_14781, Value lum2_14770, Value fill_14769, Value d_14756) { 
(void)f1595(q2_14843, lit6_14784, ctx_14749, W8_14774, lv_14762, fin2_14764, u_14775, base9_14777, P14_14766, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756);
(void)f1589(Value((truthy(({ const Value t25711 = P14_14766; !truthy(t25711) ? t25711 : Value(less(lv_14762, Value(2.0), 0)); })) ? (W8_14774 * 0.9) : W8_14774)), Value(0.95), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25712 = edge5_14782; set(ctx_14749, NM(140), t25712, SITE(16927)); t25712; });
(void)({ const Value t25713 = ctx_14749; ({ const Value t25714[] = {q2_14843}; invoke(t25713, NM(145), SITE(16928), t25714, uint32_t(1)); }); });
return undefined;
}
// shape4 44415
static Sleeper g1659(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_15393 = c[0]; Value w_15394 = c[1]; Value h4_15395 = c[2]; Value seed2_15396 = c[3]; Value t27319 = c[4]; if (t27319.undef()) t27319 = Value(0.0); Value ph_15397 = t27319; Value t27320 = c[5]; if (t27320.undef()) t27320 = Value(object()); Value p_15398 = t27320; Value t27321 = c[6]; if (t27321.undef()) t27321 = ({ const Value t27322[] = {Value(((num(w_15394) * num(h4_15395)) * 4.0))}; construct(global(NM(1118), SITE(17917)), t27322, uint32_t(1)); }); Value out8_15399 = t27321; 
(void)(co_await Each{call(G.tiles_5625, undefined, nullptr, uint32_t(0))});
double W8_15400 = (num(w_15394) / num(h4_15395)); Value z_15401 = ({ const Value t27323[] = {Value((num(w_15394) * num(h4_15395)))}; construct(global(NM(490), SITE(17918)), t27323, uint32_t(1)); }); Value flat9_15402 = (truthy(element(G.BILL_1230, kind3_15393)) ? ({ const Value t27324[] = {Value((num(w_15394) * num(h4_15395)))}; construct(global(NM(490), SITE(17919)), t27324, uint32_t(1)); }) : null); Value plane2_15403 = element(G.PLANE_1232, kind3_15393);
Value f3_15404 = undefined;
(void)(G.F__1224 = Value(1.0));
if (truthy(element(G.BILL_1230, kind3_15393))) {
{
const Value t27329 = listOf(({ const Value t27325 = G.BILL_1230; const Value t27326 = element(t27325, kind3_15393); ({ const Value t27327[] = {Value(W8_15400), seed2_15396, ({ const Value t27328[] = {seed2_15396, Value(30.0)}; call(G.dice3_1225, undefined, t27328, uint32_t(2)); }), p_15398}; call(t27326, t27325, t27327, uint32_t(4)); }); })); Value l_15406 = element(t27329, 0.0); Value how_15407 = element(t27329, 1.0); Value look7_15408 = element(t27329, 2.0); Value skin__15409 = ({ const Value t27330[] = {(co_await Each{({ const Value t27331[] = {w_15394, h4_15395, seed2_15396, ph_15397, l_15406, how_15407}; call(G.billow_5627, undefined, t27331, uint32_t(6)); })}), seed2_15396, ph_15397, look7_15408}; call(G.skin_1227, undefined, t27330, uint32_t(4)); }); Value q2_15410 = (equal(kind3_15393, TX(1574)) ? ({ const Value t27332[] = {skin__15409, Value(W8_15400), seed2_15396, ph_15397, p_15398, look7_15408}; call(G.anvil_5630, undefined, t27332, uint32_t(6)); }) : skin__15409); double e_15411 = (equal(kind3_15393, TX(1574)) ? 0.03 : (0.05 * Jmin(1.0, W8_15400)));
(void)(f3_15404 = Value(function(w1660, "f3", 3, {q2_15410, Value(W8_15400), Value(e_15411)}, 2)));
}
} else {
if (truthy(plane2_15403)) {
{
Value q2_15415 = ({ const Value t27333[] = {seed2_15396, ph_15397, ({ const Value t27334[] = {seed2_15396, Value(23.0)}; call(G.dice3_1225, undefined, t27334, uint32_t(2)); }), p_15398}; call(plane2_15403, undefined, t27333, uint32_t(4)); }); const Value t27335 = p_15398; needObject(t27335); Value t27336 = get(t27335, NM(1119), SITE(17920)); if (t27336.undef()) t27336 = Value(0.05); Value t0_15416 = t27336; Value t27337 = get(t27335, NM(1120), SITE(17921)); if (t27337.undef()) t27337 = Value(0.8); Value t1_15417 = t27337; Value t27338 = get(t27335, NM(271), SITE(17922)); if (t27338.undef()) t27338 = Value(1.0); Value wide4_15418 = t27338; Value t27339 = get(t27335, NM(160), SITE(17923)); if (t27339.undef()) t27339 = Value(1.0); Value size2_15419 = t27339; Value t27340 = get(t27335, NM(483), SITE(17924)); if (t27340.undef()) t27340 = Value(0.22); Value ends4_15420 = t27340;
(void)(f3_15404 = Value(function(w1661, "f3", 2, {t0_15416, t1_15417, Value(W8_15400), size2_15419, q2_15415, wide4_15418, seed2_15396, ends4_15420, p_15398}, 2)));
}
} else {
{
Value q2_15428 = ({ const Value t27341 = G.KIND9_1231; const Value t27342 = element(t27341, kind3_15393); ({ const Value t27343[] = {Value(W8_15400), seed2_15396, ph_15397, p_15398}; call(t27342, t27341, t27343, uint32_t(4)); }); }); double e_15429 = (equal(kind3_15393, TX(1574)) ? 0.04 : (0.09 * Jmin(1.0, (W8_15400 / 2.0))));
(void)(f3_15404 = Value(function(w1662, "f3", 2, {q2_15428, Value(W8_15400), Value(e_15429), kind3_15393}, 2)));
}
}
}
{ double j_15432 = 0.0;
for (; less(Value(j_15432), h4_15395, 0); (j_15432 = (j_15432 + 1.0))) {
{
double y_15433 = (1.0 - ((j_15432 + 0.5) / num(h4_15395))); double o_15434 = (j_15432 * num(w_15394));
{ double i_15435 = 0.0;
for (; less(Value(i_15435), w_15394, 0); (i_15435 = (i_15435 + 1.0))) {
{
(void)({ const Value t27346[] = {Value(((i_15435 + 0.5) / num(h4_15395))), Value(y_15433), Value((o_15434 + i_15435))}; call(f3_15404, undefined, t27346, uint32_t(3)); });
double q2_15436 = ((o_15434 + i_15435) * 4.0); Value n3_15437 = ({ Value t27348 = G.GRAIN_31; element(t27348, double(i32(({ double t27347 = ((o_15434 + i_15435) * 7.0); (t27347 + (j_15432 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t27350 = add(Value((num(({ const Value t27349[] = {G.A_1221}; call(G.clamp_25, undefined, t27349, uint32_t(1)); })) * 254.9)), n3_15437); put(out8_15399, Value(q2_15436), t27350); t27350; });
(void)({ const Value t27355 = ({ double t27354 = (num(({ const Value t27351[] = {G.O_1223}; call(G.clamp_25, undefined, t27351, uint32_t(1)); })) * 254.9); add(Value(t27354), ({ Value t27353 = G.GRAIN_31; element(t27353, double(i32((({ double t27352 = ((o_15434 + i_15435) * 7.0); (t27352 + (j_15432 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out8_15399, Value((q2_15436 + 3.0)), t27355); t27355; });
(void)({ double t27357 = (o_15434 + i_15435); ({ const Value t27356 = G.H2_1222; put(z_15401, Value(t27357), t27356); t27356; }); });
if (truthy(flat9_15402)) {
(void)({ double t27359 = (o_15434 + i_15435); ({ const Value t27358 = G.F__1224; put(flat9_15402, Value(t27359), t27358); t27358; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1230, kind3_15393)) ? Value((num(w_15394) * 0.6)) : w_15394)});
}
} }
double k_15405 = (num(h4_15395) * num(({ const Value t27360 = get(p_15398, NM(1121), SITE(17925)); !t27360.none() ? t27360 : Value(0.3); })));
{ double j_15438 = 0.0;
for (; less(Value(j_15438), h4_15395, 0); (j_15438 = (j_15438 + 1.0))) {
{
double o_15439 = (j_15438 * num(w_15394)); double a2_15440 = (truthy(j_15438) ? (-num(w_15394)) : 0.0); Value b_15441 = (({ double t27362 = j_15438; (t27362 < (num(h4_15395) - 1.0)); }) ? w_15394 : Value(0.0));
{ double i_15442 = 0.0;
for (; less(Value(i_15442), w_15394, 0); (i_15442 = (i_15442 + 1.0))) {
{
double q2_15443 = (o_15439 + i_15442); double K_15444 = (truthy(flat9_15402) ? (k_15405 * num(element(flat9_15402, q2_15443))) : k_15405); double dx_15445 = (({ Value t27365 = element(z_15401, (q2_15443 + (({ double t27364 = i_15442; (t27364 < (num(w_15394) - 1.0)); }) ? 1.0 : 0.0))); (num(t27365) - num(element(z_15401, (q2_15443 - (truthy(i_15442) ? 1.0 : 0.0))))); }) * K_15444); double dy_15446 = (({ Value t27366 = element(z_15401, (q2_15443 + a2_15440)); (num(t27366) - num(element(z_15401, add(Value(q2_15443), b_15441)))); }) * K_15444); double l_15447 = (1.0 / std::sqrt(((1.0 + (dx_15445 * dx_15445)) + (dy_15446 * dy_15446))));
(void)({ const double t27367 = (128.0 - ((dx_15445 * l_15447) * 127.0)); put(out8_15399, Value(((q2_15443 * 4.0) + 1.0)), Value(t27367)); t27367; });
(void)({ const double t27368 = (128.0 - ((dy_15446 * l_15447) * 127.0)); put(out8_15399, Value(((q2_15443 * 4.0) + 2.0)), Value(t27368)); t27368; });
}
} }
(void)(co_await Rest{Value((num(w_15394) * 0.25))});
}
} }
co_return out8_15399;
}
Value w1659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 44914
double f1673(double a2_15760, double b_15761, Value seed2_15749, Value r_15750, double i_15751, Box* n3_15755) { Globals& G = *now_; 
return (a2_15760 + ((b_15761 - a2_15760) * num(({ const Value t28082[] = {seed2_15749, add(Value(3260.0), get(r_15750, NM(1167), SITE(18235))), Value(i_15751), (n3_15755->v = Value((num(n3_15755->v) + 1.0)))}; call(G.hash_29, undefined, t28082, uint32_t(4)); }))));
}
// function 46114
Value w1707(const Call& c) { (void)c;     Value d_16123 = c[0]; 
return ({ Value t28561 = ({ const Value t28559 = d_16123; invoke(t28559, NM(1248), SITE(18675), nullptr, uint32_t(0)); }); add(t28561, Value((num(({ const Value t28560 = d_16123; invoke(t28560, NM(1249), SITE(18676), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 49616
Value w1777(const Call& c) { (void)c;   const Value c2_16522 = c.fn->held_()[0];  Value p_16614 = c[0]; Value x_16615 = c[1]; Value y_16616 = c[2]; Value k_16617 = c[3]; 
if (equal(get(p_16614, NM(117), SITE(19189)), TX(1725))) {
(void)f1776(p_16614, x_16615, y_16616, k_16617, ((-0.08) * num(k_16617)), 1.06, c2_16522);
}
return undefined;
}
// function 49619
Value w1778(const Call& c) { (void)c;   const Value c2_16522 = c.fn->held_()[0];  Value p_16618 = c[0]; Value x_16619 = c[1]; Value y_16620 = c[2]; Value k_16621 = c[3]; 
if (equal(get(p_16618, NM(117), SITE(19190)), TX(1725))) {
(void)f1776(p_16618, x_16619, y_16620, k_16621, (0.05 * num(k_16621)), 1.0, c2_16522);
}
return undefined;
}
// kindOf6 50131
Value f1828(Value q2_16950) { Globals& G = *now_; 
return (less(get(q2_16950, NM(485), SITE(19618)), Value(0.5), 1) ? TX(167) : (truthy(({ const Value t30198 = G.TOWN2_1457; ({ const Value t30199[] = {get(q2_16950, NM(1), SITE(19616))}; invoke(t30198, NM(10), SITE(19617), t30199, uint32_t(1)); }); })) ? TX(40) : TX(4)));
}
Value w1828(const Call& c) { (void)c;  return Value(f1828(c[0])); }
// at14 52248
Value f1930(double u_18027, Value v2_18028, Value w__18029, double al_18030, Value g_18007, Value sky3_18003, Value body3_18001, Value rim4_18002, double full_18004, double hide_18006) { Globals& G = *now_; 
return ({ const Value t32931 = g_18007; ({ const Value t32932[] = {Value(u_18027), ({ const Value t32933[] = {({ const Value t32934[] = {sky3_18003, ({ const Value t32935[] = {body3_18001, rim4_18002, v2_18028}; call(G.mixc_1468, undefined, t32935, uint32_t(3)); }), Value((full_18004 * num(w__18029)))}; call(G.mixc_1468, undefined, t32934, uint32_t(3)); }), Value((al_18030 * hide_18006))}; call(G.css_1467, undefined, t32933, uint32_t(2)); })}; invoke(t32931, NM(234), SITE(21312), t32932, uint32_t(2)); }); });
}
// h5 53931
double f2025(double k2_18823, double gy_18805, Value M1_18806) { 
return (gy_18805 + ((num(element(M1_18806, 1.0)) - gy_18805) * k2_18823));
}
// low9 54462
Value f2236(Value i_20054, Value V3_17850, Value N__17852, Value A3_17851, Box* PX_17750, Box* X02_17846, double dX_17845, Box* PY_17751, Value P14_17849, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
Value z_20055 = (less(element(V3_17850, i_20054), Value(1.0), 1) ? element(N__17852, i_20054) : Value((num(element(A3_17851, i_20054)) - 1.0)));
return listed({f2154(add(X02_17846->v, Value((num(i_20054) * dX_17845))), z_20055, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(Value(({ Value t38059 = element(P14_17849, i_20054); (num(t38059) - num((less(element(V3_17850, i_20054), Value(1.0), 1) ? element(V3_17850, i_20054) : Value(0.0)))); })), z_20055, yh_17747, H0_17744, f3_17735, dz_17727))});
}
// drawAhead 55811
Value f2266(Value c2_20225, Value box10_20226, Value world_20227, Value st4_20228) { Globals& G = *now_; 
const Value t38237 = box10_20226; needObject(t38237); Value x_20229 = get(t38237, NM(0), SITE(24436)); Value y_20230 = get(t38237, NM(33), SITE(24437)); Value w_20231 = get(t38237, NM(30), SITE(24438)); Value h4_20232 = get(t38237, NM(167), SITE(24439)); Value km_20233 = ({ const Value t38238 = get(st4_20228, NM(1479), SITE(24440)); truthy(t38238) ? t38238 : Value(20.0); }); double a2_20234 = ({ Value t38239 = get(st4_20228, NM(64), SITE(24441)); (num(t38239) - (num(km_20233) * 60.0)); }); Value b_20235 = ({ Value t38240 = get(st4_20228, NM(64), SITE(24442)); add(t38240, Value((num(km_20233) * 940.0))); }); double D9_20236 = Jround(({ double t38241 = (num(km_20233) * 1000.0); (t38241 / Jround((num(w_20231) / 3.0))); })); double R3_20237 = (std::ceil((G.CLIMB_1600 / D9_20236)) + 1.0); double i0_20238 = std::floor((a2_20234 / D9_20236)); double i1_20239 = std::ceil((num(b_20235) / D9_20236)); double N8_20240 = ((i1_20239 - i0_20238) + (2.0 * R3_20237)); Value H6_20241 = ({ const Value t38242 = world_20227; ({ const Value t38243[] = {Value(((i0_20238 - R3_20237) * D9_20236)), Value(((i1_20239 + R3_20237) * D9_20236)), Value(N8_20240)}; invoke(t38242, NM(378), SITE(24443), t38243, uint32_t(3)); }); });
Value l_20244 = listed({listed({Value(a2_20234), f2268(Value(a2_20234), D9_20236, H6_20241, i0_20238, R3_20237)})});
{ double i_20276 = (i0_20238 + 1.0);
for (; (i_20276 < i1_20239); (i_20276 = (i_20276 + 1.0))) {
(void)({ const Value t38245 = l_20244; ({ const Value t38246[] = {listed({Value((i_20276 * D9_20236)), f2267(i_20276, H6_20241, i0_20238, R3_20237)})}; invoke(t38245, NM(5), SITE(24444), t38246, uint32_t(1)); }); });
} }
(void)({ const Value t38247 = l_20244; ({ const Value t38248[] = {listed({b_20235, f2268(b_20235, D9_20236, H6_20241, i0_20238, R3_20237)})}; invoke(t38247, NM(5), SITE(24445), t38248, uint32_t(1)); }); });
Box* lo_20245 = box(Value(INFINITY)); Value hi_20246 = Value((-INFINITY));
for (Walk t38249(l_20244); t38249.next();) { Value q2_20277 = t38249.now();
{
if (({ Value t38250 = element(q2_20277, 1.0); less(t38250, lo_20245->v, 0); })) {
(void)(lo_20245->v = element(q2_20277, 1.0));
}
if (({ Value t38251 = element(q2_20277, 1.0); less(t38251, hi_20246, 1); })) {
(void)(hi_20246 = element(q2_20277, 1.0));
}
}
}
Value air_20247 = get(st4_20228, NM(470), SITE(24446)); double span6_20248 = Jmax(120.0, ({ Value t38252 = hi_20246; (num(t38252) - num(lo_20245->v)); })); double base9_20249 = (num(add(y_20230, h4_20232)) - 15.0);

(void)({ const Value t38253 = c2_20225; invoke(t38253, NM(54), SITE(24447), nullptr, uint32_t(0)); });
(void)({ const Value t38254 = c2_20225; invoke(t38254, NM(141), SITE(24448), nullptr, uint32_t(0)); });
(void)f2272(l_20244, c2_20225, x_20229, a2_20234, b_20235, w_20231, base9_20249, lo_20245, span6_20248, h4_20232, air_20247);
(void)({ const Value t38255 = c2_20225; ({ const Value t38256[] = {add(x_20229, w_20231), Value(base9_20249)}; invoke(t38255, NM(147), SITE(24449), t38256, uint32_t(2)); }); });
(void)({ const Value t38257 = c2_20225; ({ const Value t38258[] = {x_20229, Value(base9_20249)}; invoke(t38257, NM(147), SITE(24450), t38258, uint32_t(2)); }); });
(void)({ const Value t38259 = c2_20225; invoke(t38259, NM(146), SITE(24451), nullptr, uint32_t(0)); });
if (truthy(air_20247)) {
{
Value q2_20283 = ({ const Value t38260 = c2_20225; ({ const Value t38261[] = {x_20229, Value(0.0), add(x_20229, w_20231), Value(0.0)}; invoke(t38260, NM(233), SITE(24452), t38261, uint32_t(4)); }); });
for (Walk t38262(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t38262.next();) { const Value t38263 = listOf(t38262.now()); Value p2_20284 = element(t38263, 0.0); Value a3_20285 = element(t38263, 1.0);
(void)({ const Value t38264 = q2_20283; ({ const Value t38265[] = {p2_20284, glue({TX(1851), a3_20285, TX(76)})}; invoke(t38264, NM(234), SITE(24453), t38265, uint32_t(2)); }); });
}
(void)({ const Value t38266 = q2_20283; set(c2_20225, NM(49), t38266, SITE(24454)); t38266; });
}
} else {
(void)({ const Value t38267 = TX(1852); set(c2_20225, NM(49), t38267, SITE(24455)); t38267; });
}
(void)({ const Value t38268 = c2_20225; invoke(t38268, NM(143), SITE(24456), nullptr, uint32_t(0)); });
if (truthy(air_20247)) {
{
(void)({ const Value t38269 = TX(1853); set(c2_20225, NM(55), t38269, SITE(24457)); t38269; });
(void)({ const double t38270 = 4.0; set(c2_20225, NM(56), Value(t38270), SITE(24458)); t38270; });
}
}
(void)({ const Value t38271 = c2_20225; invoke(t38271, NM(141), SITE(24459), nullptr, uint32_t(0)); });
(void)f2272(l_20244, c2_20225, x_20229, a2_20234, b_20235, w_20231, base9_20249, lo_20245, span6_20248, h4_20232, air_20247);
(void)({ const Value t38272 = (truthy(air_20247) ? get(G.C_113, NM(59), SITE(24460)) : get(G.C_113, NM(218), SITE(24461))); set(c2_20225, NM(140), t38272, SITE(24462)); t38272; });
(void)({ const double t38273 = 1.2; set(c2_20225, NM(144), Value(t38273), SITE(24463)); t38273; });
(void)({ const Value t38274 = c2_20225; invoke(t38274, NM(145), SITE(24464), nullptr, uint32_t(0)); });
(void)({ const Value t38275 = get(G.C_113, NM(1480), SITE(24465)); set(c2_20225, NM(49), t38275, SITE(24466)); t38275; });
(void)({ const Value t38276 = c2_20225; ({ const Value t38277[] = {x_20229, Value(base9_20249), w_20231, Value(1.0)}; invoke(t38276, NM(243), SITE(24467), t38277, uint32_t(4)); }); });
double mile_20254 = (equal(get(st4_20228, NM(843), SITE(24468)), TX(649)) ? 1609.344 : 1000.0);
(void)({ const Value t38279 = ({ const Value t38278[] = {Value(11.0)}; call(G.F_114, undefined, t38278, uint32_t(1)); }); set(c2_20225, NM(48), t38279, SITE(24469)); t38279; });
(void)({ const Value t38280 = TX(34); set(c2_20225, NM(52), t38280, SITE(24470)); t38280; });
{ double q2_20286 = 0.0;
for (; ({ double t38282 = (q2_20286 * mile_20254); (t38282 < (num(b_20235) - num(get(st4_20228, NM(64), SITE(24471))))); }); (q2_20286 = (q2_20286 + 1.0))) {
{
Value p2_20287 = f2269(({ Value t38283 = get(st4_20228, NM(64), SITE(24472)); add(t38283, Value((q2_20286 * mile_20254))); }), x_20229, a2_20234, b_20235, w_20231); bool big3_20288 = (Jmod(q2_20286, 5.0) == 0.0);
(void)({ const Value t38284 = (truthy(air_20247) ? get(G.C_113, NM(59), SITE(24473)) : (big3_20288 ? get(G.C_113, NM(218), SITE(24474)) : get(G.C_113, NM(1480), SITE(24475)))); set(c2_20225, NM(49), t38284, SITE(24476)); t38284; });
(void)({ const Value t38285 = c2_20225; ({ const Value t38286[] = {p2_20287, Value(base9_20249), Value(1.0), Value((big3_20288 ? 5.0 : 3.0))}; invoke(t38285, NM(243), SITE(24477), t38286, uint32_t(4)); }); });
if (truthy(({ const Value t38288 = ({ const bool t38287 = big3_20288; !t38287 ? Value(t38287) : Value(q2_20286); }); !truthy(t38288) ? t38288 : Value(less(p2_20287, Value((num(add(x_20229, w_20231)) - 14.0)), 0)); }))) {
(void)({ const Value t38289 = c2_20225; ({ const Value t38290[] = {({ double t38291 = q2_20286; add(Value(t38291), ((q2_20286 == 5.0) ? (equal(get(st4_20228, NM(843), SITE(24478)), TX(649)) ? TX(1815) : TX(1816)) : TX(26))); }), p2_20287, Value((base9_20249 + 14.0))}; invoke(t38289, NM(53), SITE(24479), t38290, uint32_t(3)); }); });
}
}
} }
double per_20255 = ((num(b_20235) - a2_20234) / num(w_20231)); Value all6_20256 = ({ const Value t38292 = world_20227; ({ const Value t38293[] = {Value((a2_20234 - 9000.0)), add(b_20235, Value(6000.0))}; invoke(t38292, NM(73), SITE(24480), t38293, uint32_t(2)); }); }); Value lofty_20257 = ({ const Value t38295 = get(get(world_20227, NM(63), SITE(24481)), NM(585), SITE(24482)); !truthy(t38295) ? t38295 : ({ const Value t38294[] = {world_20227}; call(G.landOf_1578, undefined, t38294, uint32_t(1)); }); }); Value eye3_20258 = ({ const Value t38299 = ({ Value t38297; t38297 = ({ const Value t38298 = get(get(world_20227, NM(63), SITE(24483)), NM(1326), SITE(24484)); if (t38298.none()) goto L38296; get(t38298, NM(783), SITE(24485)); }); L38296: t38297; }); truthy(t38299) ? t38299 : get(G.CAM_1534, NM(783), SITE(24486)); }); Value marks5_20260 = Value(array());
for (Walk t38300(all6_20256); t38300.next();) { Value i_20290 = t38300.now();
{
Value K_20291 = get(i_20290, NM(9), SITE(24487)); Value S_2_20292 = (equal(K_20291, TX(165)) ? ({ const Value t38301[] = {get(get(world_20227, NM(63), SITE(24488)), NM(1), SITE(24489)), get((truthy(lofty_20257) ? ({ const Value t38302 = lofty_20257; ({ const Value t38303[] = {i_20290, eye3_20258}; invoke(t38302, NM(1471), SITE(24490), t38303, uint32_t(2)); }); }) : i_20290), NM(149), SITE(24491))}; call(G.sightOf_245, undefined, t38301, uint32_t(2)); }) : null); double id_20293 = (std::fabs(Jmod((num(get(i_20290, NM(64), SITE(24492))) * 7.919), 1000.0)) / 1000.0); double long3_20294 = (truthy(get(i_20290, NM(65), SITE(24495))) ? ({ Value t38304 = get(i_20290, NM(65), SITE(24493)); (num(t38304) - num(get(i_20290, NM(64), SITE(24494)))); }) : 0.0); Value at__20295 = (equal(K_20291, TX(45)) ? add(get(i_20290, NM(64), SITE(24496)), Value((long3_20294 / 2.0))) : get(i_20290, NM(64), SITE(24497)));
Value m3_20296 = (equal(K_20291, TX(17)) ? listed({TX(17), Value(5.0), TX(26), Value(0.0)}) : (equal(K_20291, TX(18)) ? listed({TX(18), Value(4.0), TX(26), Value(0.0)}) : (equal(K_20291, TX(45)) ? listed({TX(45), Value(3.0), ((long3_20294 > 500.0) ? ({ const Value t38305 = get(i_20290, NM(18), SITE(24498)); truthy(t38305) ? t38305 : TX(26); }) : TX(26)), Value(2.0)}) : (equal(K_20291, TX(169)) ? listed({TX(169), Value(2.0), TX(1854), Value(1.0)}) : (equal(K_20291, TX(168)) ? listed({TX(26), Value(0.0), ({ Value t38306 = add(get(i_20290, NM(18), SITE(24499)), TX(190)); add(t38306, f2274(get(i_20290, NM(344), SITE(24500)), st4_20228)); }), Value(9.0)}) : (equal(K_20291, TX(40)) ? listed({TX(26), Value(0.0), get(i_20290, NM(18), SITE(24501)), Value(7.0)}) : (truthy(({ const Value t38307 = S_2_20292; !truthy(t38307) ? t38307 : Value(!truthy(get(S_2_20292, NM(1482), SITE(24505)))); })) ? listed({get(S_2_20292, NM(1481), SITE(24502)), Value(1.0), (equal(get(S_2_20292, NM(18), SITE(24504)), TX(78)) ? TX(26) : get(S_2_20292, NM(18), SITE(24503))), Value(3.0)}) : null)))))));
if (truthy(m3_20296)) {
(void)({ const Value t38308 = marks5_20260; ({ const Value t38309[] = {made(SHAPE(407), {at__20295, Value(long3_20294), element(m3_20296, 0.0), add(element(m3_20296, 1.0), Value(id_20293)), element(m3_20296, 2.0), add(element(m3_20296, 3.0), Value(id_20293)), Value(0.0)})}; invoke(t38308, NM(5), SITE(24506), t38309, uint32_t(1)); }); });
}
}
}
(void)({ const Value t38311 = ({ const Value t38310[] = {Value(11.0), Value(600.0)}; call(G.F_114, undefined, t38310, uint32_t(2)); }); set(c2_20225, NM(48), t38311, SITE(24507)); t38311; });
for (Walk t38312(marks5_20260); t38312.next();) { Value q2_20297 = t38312.now();
if (truthy(get(q2_20297, NM(18), SITE(24508)))) {
(void)({ const double t38315 = (num(get(({ const Value t38313 = c2_20225; ({ const Value t38314[] = {get(q2_20297, NM(18), SITE(24509))}; invoke(t38313, NM(50), SITE(24510), t38314, uint32_t(1)); }); }), NM(51), SITE(24511))) / 2.0); set(q2_20297, NM(747), Value(t38315), SITE(24512)); t38315; });
}
}
(void)({ const Value t38316 = marks5_20260; ({ const Value t38317[] = {Value(function(w2275, "", 2, {}, 2))}; invoke(t38316, NM(21), SITE(24513), t38317, uint32_t(1)); }); });
double own8_20261 = (num(f2269(get(st4_20228, NM(64), SITE(24514)), x_20229, a2_20234, b_20235, w_20231)) - num(x_20229)); double past_20262 = 300.0; Value told4_20263 = ((equal(get(G.NAMES4_1601, NM(101), SITE(24518)), world_20227) && (std::fabs(((num(get(G.NAMES4_1601, NM(1483), SITE(24519))) / per_20255) - 1.0)) < 0.01)) ? G.NAMES4_1601 : ({ const Value t38318 = global(NM(2), SITE(24515)); ({ const Value t38319[] = {G.NAMES4_1601, made(SHAPE(408), {world_20227, Value(per_20255), construct(global(NM(375), SITE(24516)), nullptr, uint32_t(0))})}; invoke(t38318, NM(406), SITE(24517), t38319, uint32_t(2)); }); })); Value T4_20264 = get(told4_20263, NM(200), SITE(24520));
if (less(get(T4_20264, NM(160), SITE(24521)), Value(400.0), 1)) {
{
for (Walk t38320(({ Arr* t38321 = array(1); spread(t38321, ({ const Value t38322 = T4_20264; invoke(t38322, NM(421), SITE(24522), nullptr, uint32_t(0)); })); Value{t38321}; })); t38320.next();) { Value k_20300 = t38320.now();
if (less(k_20300, Value(((a2_20234 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t38323 = T4_20264; ({ const Value t38324[] = {k_20300}; invoke(t38323, NM(476), SITE(24523), t38324, uint32_t(1)); }); });
}
}
}
}
Value named_20266 = ({ const Value t38325 = marks5_20260; ({ const Value t38326[] = {Value(function(w2277, "", 1, {}, 2))}; invoke(t38325, NM(4), SITE(24524), t38326, uint32_t(1)); }); });
for (Walk t38327(named_20266); t38327.next();) { Value q2_20305 = t38327.now();
(void)({ const Value t38330 = ({ const Value t38328 = T4_20264; ({ const Value t38329[] = {Value(f2278(q2_20305))}; invoke(t38328, NM(159), SITE(24525), t38329, uint32_t(1)); }); }); set(q2_20305, NM(104), t38330, SITE(24526)); t38330; });
}
for (Walk t38331(named_20266); t38331.next();) { Value q2_20306 = t38331.now();
if (!truthy(get(q2_20306, NM(104), SITE(24527)))) {
(void)({ const Value t38332 = T4_20264; ({ const Value t38333[] = {Value(f2278(q2_20306)), ({ const Value t38336 = made(SHAPE(409), {({ const Value t38334 = named_20266; ({ const Value t38335[] = {Value(function(w2279, "", 1, {q2_20306, Value(own8_20261), Value(past_20262), Value(per_20255)}, 2))}; invoke(t38334, NM(276), SITE(24528), t38335, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_20306, NM(104), t38336, SITE(24529)); t38336; })}; invoke(t38332, NM(162), SITE(24530), t38333, uint32_t(2)); }); });
}
}
for (Walk t38337(named_20266); t38337.next();) { Value q2_20308 = t38337.now();
if (truthy(({ const bool t38341 = (!truthy(get(get(q2_20308, NM(104), SITE(24531)), NM(81), SITE(24532))) && (({ Value t38338 = get(q2_20308, NM(64), SITE(24533)); (num(t38338) - num(get(st4_20228, NM(64), SITE(24534)))); }) > (past_20262 * 3.0))); !t38341 ? Value(t38341) : ({ const Value t38339 = named_20266; ({ const Value t38340[] = {Value(function(w2280, "", 1, {q2_20308, st4_20228, Value(past_20262), Value(own8_20261), Value(per_20255)}, 2))}; invoke(t38339, NM(276), SITE(24535), t38340, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t38342 = true; set(get(q2_20308, NM(104), SITE(24536)), NM(81), Value(t38342), SITE(24537)); t38342; });
(void)({ Value t38344 = get(q2_20308, NM(104), SITE(24539)); ({ const Value t38343 = get(st4_20228, NM(64), SITE(24538)); set(t38344, NM(80), t38343, SITE(24540)); t38343; }); });
}
}
}
Value stops2_20268 = ({ const Value t38345 = marks5_20260; ({ const Value t38346[] = {Value(function(w2281, "", 1, {}, 2))}; invoke(t38345, NM(4), SITE(24541), t38346, uint32_t(1)); }); });
for (Walk t38347(marks5_20260); t38347.next();) { Value q2_20311 = t38347.now();
(void)({ const double t38348 = 0.0; set(q2_20311, NM(1484), Value(t38348), SITE(24542)); t38348; });
}
(void)({ const Value t38349 = stops2_20268; ({ const Value t38350[] = {Value(function(w2282, "", 2, {stops2_20268, Value(per_20255)}, 2))}; invoke(t38349, NM(12), SITE(24543), t38350, uint32_t(1)); }); });
for (Walk t38351(all6_20256); t38351.next();) { Value i_20316 = t38351.now();
{
if ((!equal(get(i_20316, NM(9), SITE(24544)), TX(45)) && !equal(get(i_20316, NM(9), SITE(24545)), TX(44)))) {
continue;
}
Value p2_20317 = f2269(get(i_20316, NM(64), SITE(24546)), x_20229, a2_20234, b_20235, w_20231); Value e_20318 = f2269(get(i_20316, NM(65), SITE(24547)), x_20229, a2_20234, b_20235, w_20231);
if ((less(p2_20317, add(x_20229, w_20231), 1) || less(e_20318, x_20229, 0))) {
continue;
}
bool t_20319 = equal(get(i_20316, NM(9), SITE(24548)), TX(45));
(void)({ const Value t38352 = (t_20319 ? get(G.C_113, NM(1485), SITE(24549)) : get(G.C_113, NM(60), SITE(24550))); set(c2_20225, NM(140), t38352, SITE(24551)); t38352; });
(void)({ const double t38353 = (t_20319 ? 2.4 : 1.4); set(c2_20225, NM(144), Value(t38353), SITE(24552)); t38353; });
(void)({ const Value t38354 = c2_20225; invoke(t38354, NM(141), SITE(24553), nullptr, uint32_t(0)); });
(void)({ const Value t38355 = c2_20225; ({ const Value t38356[] = {p2_20317, Value(f2270(({ const Value t38357 = world_20227; ({ const Value t38358[] = {get(i_20316, NM(64), SITE(24554))}; invoke(t38357, NM(344), SITE(24555), t38358, uint32_t(1)); }); }), base9_20249, lo_20245, span6_20248, h4_20232, air_20247))}; invoke(t38355, NM(148), SITE(24556), t38356, uint32_t(2)); }); });
(void)({ const Value t38359 = c2_20225; ({ const Value t38360[] = {Value(Jmax(num(add(p2_20317, Value(2.0))), num(e_20318))), Value(f2270(({ const Value t38361 = world_20227; ({ const Value t38362[] = {get(i_20316, NM(65), SITE(24557))}; invoke(t38361, NM(344), SITE(24558), t38362, uint32_t(1)); }); }), base9_20249, lo_20245, span6_20248, h4_20232, air_20247))}; invoke(t38359, NM(147), SITE(24559), t38360, uint32_t(2)); }); });
(void)({ const Value t38363 = c2_20225; invoke(t38363, NM(145), SITE(24560), nullptr, uint32_t(0)); });
}
}
for (Walk t38364(marks5_20260); t38364.next();) { Value q2_20320 = t38364.now();
{
Value p2_20321 = f2269(get(q2_20320, NM(64), SITE(24561)), x_20229, a2_20234, b_20235, w_20231);
if ((less(p2_20321, Value((num(x_20229) - 8.0)), 0) || less(p2_20321, add(add(x_20229, w_20231), Value(8.0)), 1))) {
continue;
}
double py3_20322 = f2270(({ const Value t38365 = world_20227; ({ const Value t38366[] = {get(q2_20320, NM(64), SITE(24562))}; invoke(t38365, NM(344), SITE(24563), t38366, uint32_t(1)); }); }), base9_20249, lo_20245, span6_20248, h4_20232, air_20247); double gone2_20323 = (({ Value t38368 = ({ Value t38367 = get(q2_20320, NM(64), SITE(24564)); add(t38367, Value((num(get(q2_20320, NM(133), SITE(24565))) / 2.0))); }); less(t38368, get(st4_20228, NM(64), SITE(24566)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t38371 = get(q2_20320, NM(1481), SITE(24567)); !truthy(t38371) ? t38371 : Value((less(get(q2_20320, NM(108), SITE(24568)), Value(4.0), 3) || !truthy(({ const Value t38369 = marks5_20260; ({ const Value t38370[] = {Value(function(w2283, "", 1, {q2_20320, Value(per_20255)}, 2))}; invoke(t38369, NM(8), SITE(24569), t38370, uint32_t(1)); }); })))); }))) {
{
(void)({ const Value t38372 = c2_20225; invoke(t38372, NM(54), SITE(24570), nullptr, uint32_t(0)); });
(void)({ const Value t38373 = c2_20225; ({ const Value t38374[] = {get(q2_20320, NM(1484), SITE(24571)), Value(0.0)}; invoke(t38373, NM(165), SITE(24572), t38374, uint32_t(2)); }); });
(void)({ const double t38375 = (num(f2271(p2_20321, x_20229, w_20231)) * gone2_20323); set(c2_20225, NM(163), Value(t38375), SITE(24573)); t38375; });
if ((equal(get(q2_20320, NM(1481), SITE(24574)), TX(17)) || equal(get(q2_20320, NM(1481), SITE(24575)), TX(18)))) {
{
(void)({ const Value t38376 = get(G.C_113, NM(879), SITE(24576)); set(c2_20225, NM(49), t38376, SITE(24577)); t38376; });
(void)({ const Value t38377 = c2_20225; invoke(t38377, NM(141), SITE(24578), nullptr, uint32_t(0)); });
(void)({ const Value t38378 = c2_20225; ({ const Value t38379[] = {Value((num(p2_20321) - 5.0)), Value((py3_20322 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t38378, NM(1486), SITE(24579), t38379, uint32_t(5)); }); });
(void)({ const Value t38380 = c2_20225; invoke(t38380, NM(143), SITE(24580), nullptr, uint32_t(0)); });
if (equal(get(q2_20320, NM(1481), SITE(24581)), TX(18))) {
{
(void)({ const Value t38381 = TX(1347); set(c2_20225, NM(49), t38381, SITE(24582)); t38381; });
(void)({ const Value t38383 = ({ const Value t38382[] = {Value(9.5), Value(700.0)}; call(G.F_114, undefined, t38382, uint32_t(2)); }); set(c2_20225, NM(48), t38383, SITE(24583)); t38383; });
(void)({ const Value t38384 = c2_20225; ({ const Value t38385[] = {TX(1430), p2_20321, Value((py3_20322 - 4.2))}; invoke(t38384, NM(53), SITE(24584), t38385, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t38386 = TX(1347); set(c2_20225, NM(49), t38386, SITE(24585)); t38386; });
(void)({ const Value t38387 = c2_20225; ({ const Value t38388[] = {Value((num(p2_20321) - 2.8)), Value((py3_20322 - 11.0)), Value(4.0), Value(7.0)}; invoke(t38387, NM(243), SITE(24586), t38388, uint32_t(4)); }); });
(void)({ const Value t38389 = get(G.C_113, NM(879), SITE(24587)); set(c2_20225, NM(49), t38389, SITE(24588)); t38389; });
(void)({ const Value t38390 = c2_20225; ({ const Value t38391[] = {Value((num(p2_20321) - 1.8)), Value((py3_20322 - 10.0)), Value(2.0), Value(2.0)}; invoke(t38390, NM(243), SITE(24589), t38391, uint32_t(4)); }); });
(void)({ const Value t38392 = TX(1347); set(c2_20225, NM(140), t38392, SITE(24590)); t38392; });
(void)({ const double t38393 = 1.0; set(c2_20225, NM(144), Value(t38393), SITE(24591)); t38393; });
(void)({ const Value t38394 = c2_20225; invoke(t38394, NM(141), SITE(24592), nullptr, uint32_t(0)); });
(void)({ const Value t38395 = c2_20225; ({ const Value t38396[] = {add(p2_20321, Value(1.4)), Value((py3_20322 - 6.0))}; invoke(t38395, NM(148), SITE(24593), t38396, uint32_t(2)); }); });
(void)({ const Value t38397 = c2_20225; ({ const Value t38398[] = {add(p2_20321, Value(3.2)), Value((py3_20322 - 6.0))}; invoke(t38397, NM(147), SITE(24594), t38398, uint32_t(2)); }); });
(void)({ const Value t38399 = c2_20225; ({ const Value t38400[] = {add(p2_20321, Value(3.2)), Value((py3_20322 - 9.4))}; invoke(t38399, NM(147), SITE(24595), t38400, uint32_t(2)); }); });
(void)({ const Value t38401 = c2_20225; invoke(t38401, NM(145), SITE(24596), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t38403 = ({ const Value t38402[] = {Value(12.0), Value(700.0)}; call(G.F_114, undefined, t38402, uint32_t(2)); }); set(c2_20225, NM(48), t38403, SITE(24597)); t38403; });
(void)({ Value t38404 = get(q2_20320, NM(1481), SITE(24598)); f57(c2_20225, t38404, p2_20321, (py3_20322 - 2.5), (equal(get(q2_20320, NM(1481), SITE(24601)), TX(77)) ? get(G.C_113, NM(58), SITE(24599)) : get(G.C_113, NM(59), SITE(24600))), TX(1852)); });
}
}
(void)({ const Value t38405 = c2_20225; invoke(t38405, NM(61), SITE(24602), nullptr, uint32_t(0)); });
}
}
double seen2_20324 = (truthy(({ const Value t38414 = get(q2_20320, NM(18), SITE(24609)); !truthy(t38414) ? t38414 : get(get(q2_20320, NM(104), SITE(24610)), NM(81), SITE(24611)); })) ? ({ double t38413 = ({ Value t38410 = ({ const Value t38406[] = {Value((({ double t38407 = (num(add(x_20229, w_20231)) - num(p2_20321)); (t38407 - num(get(q2_20320, NM(747), SITE(24603)))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38406, uint32_t(3)); }); (num(t38410) * num(({ const Value t38408[] = {Value((1.0 - (({ Value t38409 = get(st4_20228, NM(64), SITE(24604)); (num(t38409) - num(get(q2_20320, NM(64), SITE(24605)))); }) / past_20262))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38408, uint32_t(3)); }))); }); (t38413 * num(({ const Value t38411[] = {Value((({ Value t38412 = get(st4_20228, NM(64), SITE(24606)); (num(t38412) - num(get(get(q2_20320, NM(104), SITE(24607)), NM(80), SITE(24608)))); }) / past_20262)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38411, uint32_t(3)); }))); }) : 0.0);
if ((seen2_20324 > 0.01)) {
{
(void)({ const double t38415 = seen2_20324; set(c2_20225, NM(163), Value(t38415), SITE(24612)); t38415; });
(void)({ const Value t38416 = (less(get(q2_20320, NM(97), SITE(24615)), Value(7.0), 1) ? get(G.C_113, NM(60), SITE(24613)) : get(G.C_113, NM(59), SITE(24614))); set(c2_20225, NM(49), t38416, SITE(24616)); t38416; });
(void)({ const Value t38418 = ({ const Value t38417[] = {Value(11.0), Value(600.0)}; call(G.F_114, undefined, t38417, uint32_t(2)); }); set(c2_20225, NM(48), t38418, SITE(24617)); t38418; });
(void)({ const Value t38419 = c2_20225; ({ const Value t38420[] = {get(q2_20320, NM(18), SITE(24618)), Value(Jmax(num(p2_20321), num(add(x_20229, get(q2_20320, NM(747), SITE(24619)))))), add(y_20230, Value(10.0))}; invoke(t38419, NM(53), SITE(24620), t38420, uint32_t(3)); }); });
if ((!truthy(get(q2_20320, NM(1481), SITE(24621))) && ((py3_20322 - num(y_20230)) > 20.0))) {
{
(void)({ const Value t38421 = get(G.C_113, NM(1480), SITE(24622)); set(c2_20225, NM(49), t38421, SITE(24623)); t38421; });
(void)({ const Value t38422 = c2_20225; ({ const Value t38423[] = {p2_20321, add(y_20230, Value(14.0)), Value(1.0), Value(((py3_20322 - num(y_20230)) - 17.0))}; invoke(t38422, NM(243), SITE(24624), t38423, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t38424 = 1.0; set(c2_20225, NM(163), Value(t38424), SITE(24625)); t38424; });
}
}
(void)({ const Value t38426 = ({ const Value t38425[] = {Value(11.0)}; call(G.F_114, undefined, t38425, uint32_t(1)); }); set(c2_20225, NM(48), t38426, SITE(24626)); t38426; });
(void)({ const Value t38427 = get(G.C_113, NM(58), SITE(24627)); set(c2_20225, NM(49), t38427, SITE(24628)); t38427; });

{ double i_20327 = i0_20238;
for (; (i_20327 <= i1_20239); (i_20327 = (i_20327 + 1.0))) {
{
double g_20328 = f2284(i_20327, D9_20236, H6_20241, i0_20238, R3_20237); Value p2_20329 = f2269(Value((i_20327 * D9_20236)), x_20229, a2_20234, b_20235, w_20231);
if ((((g_20328 <= 0.035) || less(p2_20329, x_20229, 0)) || less(p2_20329, add(x_20229, w_20231), 1))) {
continue;
}
bool top2_20330 = true;
{ double k_20331 = 1.0;
for (; ((k_20331 < R3_20237) && top2_20330); (k_20331 = (k_20331 + 1.0))) {
(void)(top2_20330 = ((g_20328 > f2284(({ double t38430 = i_20327; (t38430 - k_20331); }), D9_20236, H6_20241, i0_20238, R3_20237)) && (g_20328 >= f2284(({ double t38431 = i_20327; (t38431 + k_20331); }), D9_20236, H6_20241, i0_20238, R3_20237))));
} }
if (top2_20330) {
{
(void)({ const double t38434 = ({ Value t38433 = f2271(p2_20329, x_20229, w_20231); (num(t38433) * (({ double t38432 = (i_20327 * D9_20236); less(Value(t38432), get(st4_20228, NM(64), SITE(24629)), 0); }) ? 0.5 : 1.0)); }); set(c2_20225, NM(163), Value(t38434), SITE(24630)); t38434; });
(void)({ const Value t38435 = c2_20225; ({ const Value t38436[] = {add(({ const Value t38437 = Value((g_20328 * 100.0)); ({ const Value t38438[] = {Value(0.0)}; invoke(t38437, NM(157), SITE(24631), t38438, uint32_t(1)); }); }), TX(1855)), add(p2_20329, Value(12.0)), Value(Jmin((base9_20249 - 4.0), (f2270(f2267(i_20327, H6_20241, i0_20238, R3_20237), base9_20249, lo_20245, span6_20248, h4_20232, air_20247) + 13.0)))}; invoke(t38435, NM(53), SITE(24632), t38436, uint32_t(3)); }); });
}
}
}
} }
(void)({ const double t38439 = 1.0; set(c2_20225, NM(163), Value(t38439), SITE(24633)); t38439; });
Value p_20270 = f2269(get(st4_20228, NM(64), SITE(24634)), x_20229, a2_20234, b_20235, w_20231); double py2_20271 = f2270(({ const Value t38440 = world_20227; ({ const Value t38441[] = {get(st4_20228, NM(64), SITE(24635))}; invoke(t38440, NM(344), SITE(24636), t38441, uint32_t(1)); }); }), base9_20249, lo_20245, span6_20248, h4_20232, air_20247);
(void)({ const Value t38442 = get(G.C_113, NM(1487), SITE(24637)); set(c2_20225, NM(49), t38442, SITE(24638)); t38442; });
(void)({ const Value t38443 = c2_20225; invoke(t38443, NM(141), SITE(24639), nullptr, uint32_t(0)); });
(void)({ const Value t38444 = c2_20225; ({ const Value t38445[] = {p_20270, Value((py2_20271 - 1.0))}; invoke(t38444, NM(148), SITE(24640), t38445, uint32_t(2)); }); });
(void)({ const Value t38446 = c2_20225; ({ const Value t38447[] = {Value((num(p_20270) - 4.0)), Value((py2_20271 - 8.0))}; invoke(t38446, NM(147), SITE(24641), t38447, uint32_t(2)); }); });
(void)({ const Value t38448 = c2_20225; ({ const Value t38449[] = {add(p_20270, Value(4.0)), Value((py2_20271 - 8.0))}; invoke(t38448, NM(147), SITE(24642), t38449, uint32_t(2)); }); });
(void)({ const Value t38450 = c2_20225; invoke(t38450, NM(143), SITE(24643), nullptr, uint32_t(0)); });
(void)({ const Value t38451 = c2_20225; invoke(t38451, NM(61), SITE(24644), nullptr, uint32_t(0)); });
return undefined;
}
// dim10 57386
Value f2296(Value q2_20419, Value css11_20401, Value mixc14_20402, Value K_20395, Value o_20399, Value L2_20403) { 
return ({ const Value t38754[] = {({ const Value t38755[] = {({ const Value t38756 = K_20395; ({ const Value t38757[] = {get(o_20399, NM(88), SITE(24835)), ({ const Value t38758 = L2_20403; ({ const Value t38759[] = {q2_20419}; invoke(t38758, NM(237), SITE(24836), t38759, uint32_t(1)); }); })}; invoke(t38756, NM(256), SITE(24837), t38757, uint32_t(2)); }); }), get(L2_20403, NM(63), SITE(24838)), Value((0.2 + (0.5 * (1.0 - num(get(L2_20403, NM(231), SITE(24839)))))))}; call(mixc14_20402, undefined, t38755, uint32_t(3)); })}; call(css11_20401, undefined, t38754, uint32_t(1)); });
}
Value w2296(const Call& c) { (void)c; const Value css11_20401 = c.fn->held_()[0]; const Value mixc14_20402 = c.fn->held_()[1]; const Value K_20395 = c.fn->held_()[2]; const Value o_20399 = c.fn->held_()[3]; const Value L2_20403 = c.fn->held_()[4]; return Value(f2296(c[0], css11_20401, mixc14_20402, K_20395, o_20399, L2_20403)); }
// long3 57401
Value f2302(double a2_20433, double w2_20434, double H6_20435, double R3_20436, Value wall4_20437, Value roof4_20438, Value walls2_20412, Value dim10_20407, Value css11_20401, Value mixc14_20402, Value K_20395, Value o_20399, Value L2_20403, Value c2_20400, Value X_20409, Value Yb_20410, Value x_20396, Value m3_20398, Value y_20397) { 
(void)({ const Value t38781 = walls2_20412; ({ const Value t38782[] = {listed({Value(a2_20433), Value(w2_20434), Value(H6_20435), Value(0.0)})}; invoke(t38781, NM(5), SITE(24853), t38782, uint32_t(1)); }); });
(void)({ Value t38783 = listed({listed({Value(a2_20433), Value(0.0)}), listed({Value(a2_20433), Value(H6_20435)}), listed({Value((a2_20433 + w2_20434)), Value(H6_20435)}), listed({Value((a2_20433 + w2_20434)), Value(0.0)})}); f2300(t38783, f2296(wall4_20437, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
(void)({ Value t38784 = listed({listed({Value((a2_20433 - 0.6)), Value((H6_20435 - 0.1))}), listed({Value((a2_20433 + 1.4)), Value((H6_20435 + R3_20436))}), listed({Value(((a2_20433 + w2_20434) - 1.4)), Value((H6_20435 + R3_20436))}), listed({Value(((a2_20433 + w2_20434) + 0.6)), Value((H6_20435 - 0.1))})}); f2300(t38784, f2297(roof4_20438, K_20395, dim10_20407, css11_20401, mixc14_20402, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
return undefined;
}
// tint4 59003
Value f2326(Value q2_20562, Value mixc14_20539, Value L2_20537, Value glowK_20546, Value K_20530, Value z_20542) { 
return f2325(({ const Value t39115[] = {({ const Value t39116[] = {({ const Value t39117 = L2_20537; ({ const Value t39118[] = {q2_20562}; invoke(t39117, NM(237), SITE(25088), t39118, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_20546)))}; call(mixc14_20539, undefined, t39116, uint32_t(3)); }), get(L2_20537, NM(63), SITE(25089)), Value((0.24 * (1.0 - num(get(L2_20537, NM(231), SITE(25090))))))}; call(mixc14_20539, undefined, t39115, uint32_t(3)); }), mixc14_20539, L2_20537, K_20530, z_20542);
}
// faint 59185
Value f2339(Value f3_20698, Value steep2_20695, Value c2_20691) { 
if (less(steep2_20695, Value(0.02), 0)) {
return undefined;
}
Value was_20699 = get(c2_20691, NM(163), SITE(25251));
(void)({ const double t39361 = (num(was_20699) * num(steep2_20695)); set(c2_20691, NM(163), Value(t39361), SITE(25252)); t39361; });
(void)call(f3_20698, undefined, nullptr, uint32_t(0));
(void)({ const Value t39362 = was_20699; set(c2_20691, NM(163), t39362, SITE(25253)); t39362; });
return undefined;
}
// boards10 60337
Value f2370(double a2_20887, double b_20888, double h0_20889, double h1_20890, bool all6_20882, Value P14_20871, Value K_20870) { Globals& G = *now_; 
if (!all6_20882) {
return undefined;
}
Value l_20891 = Value(array());
{ double y_20892 = (h0_20889 + 0.4);
for (; (y_20892 < h1_20890); (void)(y_20892 = (y_20892 + 0.5))) {
(void)({ const Value t39834 = l_20891; ({ const Value t39835[] = {listed({listed({Value(a2_20887), Value(y_20892)}), listed({Value(b_20888), Value(y_20892)})})}; invoke(t39834, NM(5), SITE(25502), t39835, uint32_t(1)); }); });
} }
(void)({ const Value t39836 = P14_20871; ({ const Value t39837[] = {l_20891, ({ const Value t39838 = K_20870; ({ const Value t39839[] = {G.BLACK8_1725, Value(0.13)}; invoke(t39838, NM(198), SITE(25503), t39839, uint32_t(2)); }); }), Value(0.6)}; invoke(t39836, NM(213), SITE(25504), t39837, uint32_t(3)); }); });
return undefined;
}
// function 60672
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
// function 70156
Value w2663(const Call& c) { (void)c;     Value q2_23007 = c[0]; 
return ({ const Value t44110 = get(q2_23007, NM(1536), SITE(28161)); truthy(t44110) ? t44110 : Value(0.0); });
}
// ring5 70284
Value f2680(double k_23119, double dy_23120, double more7_23121, Value c2_23081, Value holes2_23103, Value f3_23091, Value dz_23092, Value PX_23086, Value PY_23087, double sm_23099, Value world_23085) { Globals& G = *now_; if (missing(more7_23121)) more7_23121 = 0.0; 
(void)({ const Value t44397 = c2_23081; invoke(t44397, NM(141), SITE(28336), nullptr, uint32_t(0)); });
for (Walk t44398(holes2_23103); t44398.next();) { const Value t44399 = listOf(t44398.now()); Value X_23122 = element(t44399, 0.0); Value z_23123 = element(t44399, 1.0); Value r_23124 = element(t44399, 2.0);
{
double m3_23125 = (num(f3_23091) / num(add(z_23123, dz_23092))); Value x_23126 = ({ const Value t44400[] = {X_23122, z_23123}; call(PX_23086, undefined, t44400, uint32_t(2)); }); Value y_23127 = add(({ const Value t44401[] = {f2679(X_23122, world_23085), z_23123}; call(PY_23087, undefined, t44401, uint32_t(2)); }), Value(dy_23120)); double R3_23128 = ((num(r_23124) * (1.0 + more7_23121)) * m3_23125);
(void)({ const Value t44402 = c2_23081; ({ const Value t44403[] = {add(add(x_23126, Value(R3_23128)), Value(((sm_23099 * m3_23125) * 0.5))), y_23127}; invoke(t44402, NM(148), SITE(28337), t44403, uint32_t(2)); }); });
(void)({ const Value t44404 = c2_23081; ({ const Value t44405[] = {x_23126, y_23127, Value(((R3_23128 * k_23119) + ((sm_23099 * m3_23125) * 0.5))), Value(Jmax(1.0, ((R3_23128 * k_23119) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t44404, NM(142), SITE(28338), t44405, uint32_t(7)); }); });
}
}
return undefined;
}
// medinahouse 74084
Value f2771(Value K_24037, Value P14_24038, Value r_24039, Value mat5_24040, Value i_24041, Value W8_24042, Value X_24043) { Globals& G = *now_; 
const Value t46315 = K_24037; needObject(t46315); Value L2_24044 = get(t46315, NM(154), SITE(29388)); Value w_24045 = add(W8_24042, Value(0.03)); double fl_24046 = (less(({ const Value t46317[] = {Value(1.0)}; call(r_24039, undefined, t46317, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t46316[] = {Value(1.0)}; call(r_24039, undefined, t46316, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_24047 = ((3.4 * fl_24046) + 0.4); Value wall4_24048 = ({ const Value t46318[] = {({ Value t46320 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t46320, double(i32((num(({ const Value t46319[] = {Value(2.0)}; call(r_24039, undefined, t46319, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24040, undefined, t46318, uint32_t(1)); }); Value wood4_24049 = ({ const Value t46321[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_24040, undefined, t46321, uint32_t(1)); }); Value pale2_24050 = ({ const Value t46322[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_24040, undefined, t46322, uint32_t(1)); }); bool big3_24051 = less(get(P14_24038, NM(200), SITE(29389)), Value(4.0), 1); Value q2_24052 = ({ Value t46324 = G.STRONG_1989; element(t46324, double(i32((num(({ const Value t46323[] = {Value(3.0)}; call(r_24039, undefined, t46323, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open10_24053 = (less(get(get(K_24037, NM(103), SITE(29390)), NM(104), SITE(29391)), Value(8.0), 1) && less(get(get(K_24037, NM(103), SITE(29392)), NM(104), SITE(29393)), Value(22.0), 0));
(void)({ const Value t46325 = P14_24038; ({ const Value t46326[] = {Value(0.0), Value(0.0), w_24045, Value(h4_24047), wall4_24048}; invoke(t46325, NM(212), SITE(29394), t46326, uint32_t(5)); }); });
{ double e_24055 = 0.0;
for (; ({ double t46328 = e_24055; (t46328 < ((num(w_24045) / 1.2) - 0.5)); }); (e_24055 = (e_24055 + 1.0))) {
(void)({ const Value t46329 = P14_24038; ({ const Value t46330[] = {listed({listed({Value(((e_24055 * 1.2) + 0.15)), Value(h4_24047)}), listed({Value(((e_24055 * 1.2) + 0.15)), Value((h4_24047 + 0.5))}), listed({Value(((e_24055 * 1.2) + 0.45)), Value((h4_24047 + 0.8))}), listed({Value(((e_24055 * 1.2) + 0.75)), Value((h4_24047 + 0.5))}), listed({Value(((e_24055 * 1.2) + 0.75)), Value(h4_24047)})}), wall4_24048}; invoke(t46329, NM(211), SITE(29395), t46330, uint32_t(2)); }); });
} }
double x_24054 = (num(w_24045) * (0.24 + (0.1 * num(({ const Value t46331[] = {Value(4.0)}; call(r_24039, undefined, t46331, uint32_t(1)); })))));
(void)({ const Value t46332 = P14_24038; ({ const Value t46333[] = {Value((x_24054 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_24050}; invoke(t46332, NM(212), SITE(29396), t46333, uint32_t(5)); }); });
(void)({ const Value t46334 = P14_24038; ({ const Value t46335[] = {listed({listed({Value((x_24054 - 0.7)), Value(0.0)}), listed({Value((x_24054 - 0.7)), Value(1.5)}), listed({Value((x_24054 - 1.0)), Value(2.5), Value(x_24054), Value(2.8)}), listed({Value((x_24054 + 1.0)), Value(2.5), Value((x_24054 + 0.7)), Value(1.5)}), listed({Value((x_24054 + 0.7)), Value(0.0)})}), ({ const Value t46336[] = {({ Value t46338 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t46338, double(i32((num(({ const Value t46337[] = {Value(5.0)}; call(r_24039, undefined, t46337, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24040, undefined, t46336, uint32_t(1)); })}; invoke(t46334, NM(461), SITE(29397), t46335, uint32_t(2)); }); });
if (less(({ const Value t46339[] = {Value(6.0)}; call(r_24039, undefined, t46339, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_24056 = (num(w_24045) * 0.5); double b_24057 = (num(w_24045) * 0.42);
(void)({ const Value t46340 = P14_24038; ({ const Value t46341[] = {Value(a2_24056), Value(0.0), Value(b_24057), Value(2.4), ({ const Value t46342 = K_24037; ({ const Value t46343[] = {({ const Value t46344 = K_24037; ({ const Value t46345[] = {({ const Value t46346 = L2_24044; ({ const Value t46347[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t46346, NM(237), SITE(29398), t46347, uint32_t(1)); }); }), G.OIL_2185, Value(((0.8 * num(get(L2_24044, NM(189), SITE(29399)))) * (open10_24053 ? 1.0 : 0.1)))}; invoke(t46344, NM(199), SITE(29400), t46345, uint32_t(3)); }); })}; invoke(t46342, NM(198), SITE(29401), t46343, uint32_t(1)); }); })}; invoke(t46340, NM(212), SITE(29402), t46341, uint32_t(5)); }); });
(void)({ const Value t46348 = P14_24038; ({ const Value t46349[] = {listed({listed({Value((a2_24056 - 0.2)), Value(2.9)}), listed({Value(a2_24056), Value(3.1)}), listed({Value((a2_24056 + b_24057)), Value(3.1)}), listed({Value(((a2_24056 + b_24057) + 0.3)), Value(2.3)}), listed({Value((a2_24056 - 0.4)), Value(2.3)})}), ({ const Value t46350[] = {q2_24052}; call(mat5_24040, undefined, t46350, uint32_t(1)); })}; invoke(t46348, NM(211), SITE(29403), t46349, uint32_t(2)); }); });
if (open10_24053) {
{
double kind3_24058 = double(i32((num(({ const Value t46351[] = {Value(7.0)}; call(r_24039, undefined, t46351, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_24059 = 0.0;
for (; (e_24059 < 5.0); (e_24059 = (e_24059 + 1.0))) {
{
double g_24060 = ((a2_24056 + 0.3) + ((e_24059 * b_24057) / 5.4));
if ((kind3_24058 == 0.0)) {
{
(void)({ const Value t46353 = P14_24038; ({ const Value t46354[] = {Value(g_24060), Value(0.3), Value((b_24057 / 6.6)), Value(1.7), ({ const Value t46355[] = {({ Value t46356 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t46356, Jmod(double(i32(num(add(Value(e_24059), i_24041))) & i32(255.0)), 5.0)); })}; call(mat5_24040, undefined, t46355, uint32_t(1)); })}; invoke(t46353, NM(212), SITE(29404), t46354, uint32_t(5)); }); });
if (big3_24051) {
(void)({ const Value t46357 = P14_24038; ({ const Value t46358[] = {listed({listed({listed({Value((g_24060 + 0.1)), Value(1.6)}), listed({Value((g_24060 + (b_24057 / 7.6))), Value(1.6)})}), listed({listed({Value((g_24060 + 0.1)), Value(0.8)}), listed({Value((g_24060 + (b_24057 / 7.6))), Value(0.8)})})}), pale2_24050, Value(0.8)}; invoke(t46357, NM(213), SITE(29405), t46358, uint32_t(3)); }); });
}
}
} else {
if ((kind3_24058 == 1.0)) {
{
(void)({ const Value t46359 = P14_24038; ({ const Value t46360[] = {Value((g_24060 + 0.24)), Value(0.34), Value(0.32), ({ const Value t46361[] = {({ Value t46362 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t46362, e_24059); })}; call(mat5_24040, undefined, t46361, uint32_t(1)); })}; invoke(t46359, NM(215), SITE(29406), t46360, uint32_t(4)); }); });
(void)({ const Value t46363 = P14_24038; ({ const Value t46364[] = {listed({listed({Value(g_24060), Value(0.5)}), listed({Value((g_24060 + 0.24)), Value(1.05)}), listed({Value((g_24060 + 0.5)), Value(0.5)})}), ({ const Value t46365[] = {({ Value t46366 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t46366, e_24059); })}; call(mat5_24040, undefined, t46365, uint32_t(1)); }), Value(false)}; invoke(t46363, NM(211), SITE(29407), t46364, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t46367 = P14_24038; ({ const Value t46368[] = {Value((g_24060 + 0.25)), Value((1.9 - (0.5 * double(i32(e_24059) & i32(1.0))))), Value(0.24), ({ const Value t46369[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_24040, undefined, t46369, uint32_t(1)); })}; invoke(t46367, NM(215), SITE(29408), t46368, uint32_t(4)); }); });
(void)({ const Value t46370 = P14_24038; ({ const Value t46371[] = {Value((g_24060 + 0.25)), Value(0.3), Value(0.28), ({ const Value t46372[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_24040, undefined, t46372, uint32_t(1)); })}; invoke(t46370, NM(215), SITE(29409), t46371, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t46373[] = {Value(8.0)}; call(r_24039, undefined, t46373, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46374 = K_24037; ({ const Value t46375[] = {add(add(X_24043, Value(a2_24056)), Value((b_24057 * 0.4))), Value(60.0), ({ Obj* t46376 = object(4); copyInto(t46376, ({ const Value t46377 = K_24037; ({ const Value t46378[] = {i_24041}; invoke(t46377, NM(330), SITE(29410), t46378, uint32_t(1)); }); })); t46376->put(NM(95), (less(({ const Value t46379[] = {Value(9.0)}; call(r_24039, undefined, t46379, uint32_t(1)); }), Value(0.5), 0) ? TX(856) : TX(51))); t46376->put(NM(517), TX(918)); t46376->put(NM(96), Value((less(({ const Value t46380[] = {Value(10.0)}; call(r_24039, undefined, t46380, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46376}; })}; invoke(t46374, NM(107), SITE(29411), t46375, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_24061 = 1.0;
for (; (f3_24061 < fl_24046); (f3_24061 = (f3_24061 + 1.0))) {
(void)({ const Value t46382[] = {K_24037, P14_24038, Value(0.5), Value((num(w_24045) - 1.0)), Value(((3.4 * f3_24061) + 0.7)), Value(2.0), Value(1.3), r_24039, Value((20.0 + (f3_24061 * 3.0))), ({ const Value t46383[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_24040, undefined, t46383, uint32_t(1)); }), Value((f3_24061 == 1.0))}; call(G.wins_2205, undefined, t46382, uint32_t(11)); });
} }
if (less(get(L2_24044, NM(189), SITE(29412)), Value(0.01), 1)) {
(void)({ const Value t46384[] = {K_24037, P14_24038, listed({listed({Value(x_24054), Value(3.2)})}), G.OIL_2185, Value(1.0), Value(2.2)}; call(G.lampRow_2128, undefined, t46384, uint32_t(6)); });
}
return undefined;
}
Value w2771(const Call& c) { (void)c;  return Value(f2771(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// grass 78356
Value f2819(Value K_24517, Value n3_24518, Value z_24519, Value i0_24520, Value N8_24521, Value x02_24522, Value dx_24523, Value SP_24524, Value Y_24525) { Globals& G = *now_; 
const Value t47354 = K_24517; needObject(t47354); Value c2_24526 = get(t47354, NM(110), SITE(29972)); Value css11_24527 = get(t47354, NM(198), SITE(29973)); Value L2_24528 = get(t47354, NM(154), SITE(29974)); Value world_24529 = get(t47354, NM(101), SITE(29975)); Value PX_24530 = get(t47354, NM(268), SITE(29976)); Value PY_24531 = get(t47354, NM(269), SITE(29977)); Value land_24532 = get(t47354, NM(63), SITE(29978)); Value G15_24533 = element(G.BLADES_2343, z_24519); double m3_24534 = ({ Value t47355 = get(K_24517, NM(166), SITE(29979)); (num(t47355) / num(add(z_24519, get(K_24517, NM(257), SITE(29980))))); }); double a2_24535 = std::floor(((num(i0_24520) * num(dx_24523)) / num(G15_24533))); double b_24536 = std::ceil(((num(add(i0_24520, N8_24521)) * num(dx_24523)) / num(G15_24533))); double deep4_24537 = ({ Value t47358 = ({ const Value t47356[] = {Value(0.0), Value((num(z_24519) * 0.7))}; call(PY_24531, undefined, t47356, uint32_t(2)); }); (num(t47358) - num(({ const Value t47357[] = {Value(0.0), z_24519}; call(PY_24531, undefined, t47357, uint32_t(2)); }))); }); double wind_24538 = ({ double t47359 = (std::sin((num(get(K_24517, NM(105), SITE(29981))) * 0.9)) * 0.06); (t47359 + ((0.05 * num(get(get(K_24517, NM(102), SITE(29982)), NM(245), SITE(29983)))) / 10.0)); });
for (Walk t47360(listed({Value(0.0), Value(1.0)})); t47360.next();) { Value two6_24539 = t47360.now();
{
(void)({ const Value t47361 = c2_24526; invoke(t47361, NM(141), SITE(29984), nullptr, uint32_t(0)); });
{ double i_24540 = a2_24535;
for (; (i_24540 <= b_24536); (i_24540 = (i_24540 + 1.0))) {
{
if (!equal(Value(double(i32(i_24540) & i32(1.0))), two6_24539)) {
continue;
}
Value r_24541 = ({ const Value t47363[] = {get(world_24529, NM(86), SITE(29985)), add(Value(1720.0), n3_24518), Value(i_24540)}; call(G.hash_29, undefined, t47363, uint32_t(3)); }); double X_24542 = (num(add(Value(i_24540), r_24541)) * num(G15_24533));
if ((({ Value t47365 = ({ const Value t47364[] = {get(world_24529, NM(86), SITE(29986)), add(Value(1724.0), n3_24518), Value((X_24542 / (num(G15_24533) * 9.0)))}; call(G.noise_30, undefined, t47364, uint32_t(3)); }); less(t47365, Value(((num(r_24541) * 1.1) - 0.5)), 0); }) || less(({ const Value t47366[] = {K_24517, Value(X_24542), TX(2030)}; call(G.share3_2340, undefined, t47366, uint32_t(3)); }), r_24541, 0))) {
continue;
}
Value h0_24543 = ({ Value t47369 = get(element(get(land_24532, NM(586), SITE(29987)), n3_24518), NM(167), SITE(29988)); element(t47369, ({ const Value t47367 = land_24532; ({ const Value t47368[] = {n3_24518, get(K_24517, NM(166), SITE(29989)), Value(Jround((X_24542 / num(dx_24523))))}; invoke(t47367, NM(1363), SITE(29990), t47368, uint32_t(3)); }); })); }); Value lev_24544 = ({ const Value t47374 = ({ Value t47371; t47371 = ({ const Value t47373 = get(({ Value t47372 = get(K_24517, NM(351), SITE(29991)); element(t47372, get(K_24517, NM(352), SITE(29992))); }), NM(400), SITE(29993)); if (t47373.none()) goto L47370; get(t47373, NM(401), SITE(29994)); }); L47370: t47371; }); truthy(t47374) ? t47374 : Value(0.0); });
if (less(h0_24543, add(lev_24544, Value(0.1)), 0)) {
continue;
}
Value x_24545 = ({ const Value t47375[] = {Value(X_24542), z_24519}; call(PX_24530, undefined, t47375, uint32_t(2)); }); Value y_24546 = ({ Value t47378 = ({ const Value t47376[] = {h0_24543, z_24519}; call(PY_24531, undefined, t47376, uint32_t(2)); }); add(t47378, Value(((deep4_24537 * Jpow(num(({ const Value t47377[] = {Value(i_24540), Value(5.0), n3_24518}; call(G.hash_29, undefined, t47377, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_24547 = ({ double t47380 = ((0.55 + (1.1 * num(({ const Value t47379[] = {Value(i_24540), Value(3.0), n3_24518}; call(G.hash_29, undefined, t47379, uint32_t(3)); })))) * m3_24534); (t47380 * (less(z_24519, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t47381 = c2_24526; ({ const Value t47382[] = {x_24545, y_24546}; invoke(t47381, NM(148), SITE(29995), t47382, uint32_t(2)); }); });
(void)({ const Value t47383 = c2_24526; ({ const Value t47384[] = {add(x_24545, Value((T4_24547 * ((wind_24538 * 3.0) + (0.5 * (num(({ const Value t47385[] = {Value(i_24540), Value(7.0), n3_24518}; call(G.hash_29, undefined, t47385, uint32_t(3)); })) - 0.5)))))), Value((num(y_24546) - T4_24547))}; invoke(t47383, NM(147), SITE(29996), t47384, uint32_t(2)); }); });
if (less(z_24519, Value(200.0), 0)) {
{
(void)({ const Value t47386 = c2_24526; ({ const Value t47387[] = {add(x_24545, Value(1.5)), y_24546}; invoke(t47386, NM(148), SITE(29997), t47387, uint32_t(2)); }); });
(void)({ const Value t47388 = c2_24526; ({ const Value t47389[] = {({ Value t47391 = add(x_24545, Value(1.5)); add(t47391, Value((T4_24547 * ((wind_24538 * 3.0) + (0.7 * (num(({ const Value t47390[] = {Value(i_24540), Value(8.0), n3_24518}; call(G.hash_29, undefined, t47390, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_24546) - (T4_24547 * 0.7)))}; invoke(t47388, NM(147), SITE(29998), t47389, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t47401 = ({ const Value t47392[] = {(truthy(two6_24539) ? ({ const Value t47393 = K_24517; ({ const Value t47394[] = {z_24519, ({ const Value t47395 = L2_24528; ({ const Value t47396[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t47395, NM(237), SITE(29999), t47396, uint32_t(1)); }); })}; invoke(t47393, NM(256), SITE(30000), t47394, uint32_t(2)); }); }) : ({ const Value t47397 = K_24517; ({ const Value t47398[] = {z_24519, ({ const Value t47399 = L2_24528; ({ const Value t47400[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t47399, NM(237), SITE(30001), t47400, uint32_t(1)); }); })}; invoke(t47397, NM(256), SITE(30002), t47398, uint32_t(2)); }); })), Value(0.8)}; call(css11_24527, undefined, t47392, uint32_t(2)); }); set(c2_24526, NM(140), t47401, SITE(30003)); t47401; });
(void)({ const double t47402 = 0.9; set(c2_24526, NM(144), Value(t47402), SITE(30004)); t47402; });
(void)({ const Value t47403 = c2_24526; invoke(t47403, NM(145), SITE(30005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 79993
Value f2837(double G15_24682, bool kind3_24683, Value draw4_24684, Value s2_24670, Value PX_24666, double z_24674, Value box10_24665, double m3_24675, Value right_24664, Value world_24663, Value K_24662, Value c2_24673, Value ink_24677, Value clearOf_24672, Value around_24671, Value wide4_24679, Value PY_24667, Value mat5_24676) { Globals& G = *now_; 
double a2_24685 = (std::floor(((num(s2_24670) - ((({ Value t47658 = ({ const Value t47657[] = {s2_24670, Value(z_24674)}; call(PX_24666, undefined, t47657, uint32_t(2)); }); (num(t47658) - num(get(box10_24665, NM(0), SITE(30191)))); }) + 60.0) / m3_24675)) / G15_24682)) - 1.0); double b_24686 = std::ceil((num(add(s2_24670, Value((((num(right_24664) - num(({ const Value t47659[] = {s2_24670, Value(z_24674)}; call(PX_24666, undefined, t47659, uint32_t(2)); }))) + 40.0) / m3_24675)))) / G15_24682));
{ Box* i_24687 = box(Value(a2_24685));
for (bool t47660 = false;; t47660 = true) { if (t47660) { i_24687 = box(i_24687->v); (i_24687->v = Value((num(i_24687->v) + 1.0)));
 } if (!less(i_24687->v, Value(b_24686), 2)) break;
{
double X_24688 = (num(i_24687->v) * G15_24682); Value r_24689 = Value(function(w2838, "r", 1, {world_24663, Value(reinterpret_cast<uint64_t>(i_24687), 0)}, 2)); Value t_24690 = ({ const Value t47661[] = {K_24662, Value(X_24688), Value((X_24688 + G15_24682))}; call(G.homeAt_212, undefined, t47661, uint32_t(3)); });
(void)({ const double t47662 = 0.9; set(c2_24673, NM(144), Value(t47662), SITE(30192)); t47662; });
(void)({ const Value t47663 = ink_24677; set(c2_24673, NM(140), t47663, SITE(30193)); t47663; });
if (truthy(({ const bool t47667 = (((!truthy(t_24690) || !(f2836((X_24688 + (G15_24682 / 2.0)), world_24663) == kind3_24683)) || less(f2838(Value(0.0), world_24663, i_24687), Value(0.93), 1)) || !truthy(({ const Value t47664[] = {Value((X_24688 + (G15_24682 / 2.0))), Value(26.0)}; call(clearOf_24672, undefined, t47664, uint32_t(2)); }))); t47667 ? Value(t47667) : ({ const Value t47665 = around_24671; ({ const Value t47666[] = {Value(function(w2839, "", 1, {Value(X_24688), Value(G15_24682), wide4_24679}, 2))}; invoke(t47665, NM(8), SITE(30194), t47666, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t47668[] = {K_24662, ({ const Value t47669[] = {K_24662, ({ const Value t47670[] = {Value(X_24688), Value(z_24674)}; call(PX_24666, undefined, t47670, uint32_t(2)); }), add(({ const Value t47671[] = {({ const Value t47672 = world_24663; ({ const Value t47673[] = {Value((X_24688 + (G15_24682 / 2.0)))}; invoke(t47672, NM(344), SITE(30195), t47673, uint32_t(1)); }); }), Value(z_24674)}; call(PY_24667, undefined, t47671, uint32_t(2)); }), Value(2.0)), Value(m3_24675), ink_24677}; call(G.pen5_2078, undefined, t47669, uint32_t(5)); }), r_24689, mat5_24676, i_24687->v, Value(G15_24682), Value(X_24688)}; call(draw4_24684, undefined, t47668, uint32_t(7)); });
}
} }
return undefined;
}
// H6 80472
Value f2861(double u_24874, Value land_24856, Value n3_24844, Value f3_24857, double X_24869, double w_24870, double m3_24860, Value dx_24848) { 
return ({ Value t48091 = get(element(get(land_24856, NM(586), SITE(30392)), n3_24844), NM(167), SITE(30393)); element(t48091, ({ const Value t48089 = land_24856; ({ const Value t48090[] = {n3_24844, f3_24857, Value(Jround(((X_24869 + ((u_24874 * w_24870) / m3_24860)) / num(dx_24848))))}; invoke(t48089, NM(1363), SITE(30394), t48090, uint32_t(3)); }); })); });
}
// ground4 80619
Value f2873(double X_25007, Value PY_24999, Value K_24981, Value z_24983) { 
return add(({ const Value t48325[] = {({ const Value t48326 = get(K_24981, NM(63), SITE(30536)); ({ const Value t48327[] = {Value(X_25007), z_24983}; invoke(t48326, NM(6), SITE(30537), t48327, uint32_t(2)); }); }), z_24983}; call(PY_24999, undefined, t48325, uint32_t(2)); }), Value(1.0));
}
// seacow 80932
Value f2898(Value K_25249, Value x_25250, Value y_25251, double m3_25252, Value dir_25253, double k_25254, Value T4_25255) { Globals& G = *now_; 
Value f3_25256 = ({ const Value t48972 = get(T4_25255, NM(206), SITE(30782)); truthy(t48972) ? t48972 : get(T4_25255, NM(143), SITE(30783)); }); Value P14_25257 = ({ const Value t48973[] = {K_25249, x_25250, y_25251, Value((m3_25252 * k_25254)), TX(1433), dir_25253}; call(G.pen5_2078, undefined, t48973, uint32_t(6)); }); const Value t48974 = K_25249; needObject(t48974); Value c2_25258 = get(t48974, NM(110), SITE(30784)); double a2_25259 = (num(get(K_25249, NM(105), SITE(30785))) * 0.8); Value g0_25260 = get(c2_25258, NM(163), SITE(30786));
(void)({ const double t48975 = (num(g0_25260) * 0.85); set(c2_25258, NM(163), Value(t48975), SITE(30787)); t48975; });
(void)({ const Value t48976 = P14_25257; ({ const Value t48977[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_25259)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t48978[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_25256, undefined, t48978, uint32_t(1)); }), Value(false)}; invoke(t48976, NM(461), SITE(30788), t48977, uint32_t(3)); }); });
(void)({ const Value t48979 = P14_25257; ({ const Value t48980[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t48981[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_25256, undefined, t48981, uint32_t(1)); }), Value(false)}; invoke(t48979, NM(461), SITE(30789), t48980, uint32_t(3)); }); });
(void)({ const Value t48982 = g0_25260; set(c2_25258, NM(163), t48982, SITE(30790)); t48982; });
if ((std::sin(((num(get(K_25249, NM(105), SITE(30791))) * 0.4) + (k_25254 * 9.0))) > 0.5)) {
{
(void)({ const Value t48983 = P14_25257; ({ const Value t48984[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t48985[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_25256, undefined, t48985, uint32_t(1)); }), Value(false)}; invoke(t48983, NM(461), SITE(30792), t48984, uint32_t(3)); }); });
(void)({ const Value t48990 = ({ const Value t48986 = K_25249; ({ const Value t48987[] = {({ const Value t48988 = K_25249; ({ const Value t48989[] = {get(get(K_25249, NM(154), SITE(30793)), NM(246), SITE(30794)), G.WHITE16_2371, Value(0.4)}; invoke(t48988, NM(199), SITE(30795), t48989, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_25249, NM(154), SITE(30796)), NM(231), SITE(30797)))) + 0.1))}; invoke(t48986, NM(198), SITE(30798), t48987, uint32_t(2)); }); }); set(c2_25258, NM(49), t48990, SITE(30799)); t48990; });
(void)({ const Value t48991 = c2_25258; invoke(t48991, NM(141), SITE(30800), nullptr, uint32_t(0)); });
(void)({ const Value t48992 = c2_25258; ({ const Value t48993[] = {({ const Value t48994 = P14_25257; ({ const Value t48995[] = {Value(1.6)}; invoke(t48994, NM(90), SITE(30801), t48995, uint32_t(1)); }); }), ({ const Value t48996 = P14_25257; ({ const Value t48997[] = {Value(0.02)}; invoke(t48996, NM(207), SITE(30802), t48997, uint32_t(1)); }); }), Value((0.9 * m3_25252)), Value((0.14 * m3_25252)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48992, NM(142), SITE(30803), t48993, uint32_t(7)); }); });
(void)({ const Value t48998 = c2_25258; invoke(t48998, NM(143), SITE(30804), nullptr, uint32_t(0)); });
(void)({ const Value t48999 = P14_25257; ({ const Value t49000[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t49001[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_25256, undefined, t49001, uint32_t(1)); }), Value(false)}; invoke(t48999, NM(461), SITE(30805), t49000, uint32_t(3)); }); });
}
}
return undefined;
}
// falls 85717
Value f2974(Value K_25863, Value Q_25864, Value X_25865, double z_25866, double w_25867, double H6_25868, Value seed2_25869) { Globals& G = *now_; 
if (truthy(get(K_25863, NM(1574), SITE(31785)))) {
{
(void)({ const Value t50439 = K_25863; ({ const Value t50440[] = {TX(2099), made(SHAPE(465), {X_25865, Value(z_25866), Value(w_25867), Value(H6_25868), seed2_25869})}; invoke(t50439, NM(1574), SITE(31786), t50440, uint32_t(2)); }); });
return undefined;
}
}
const Value t50441 = K_25863; needObject(t50441); Value c2_25870 = get(t50441, NM(110), SITE(31787)); Value time_25871 = get(t50441, NM(105), SITE(31788)); Value f3_25872 = get(t50441, NM(166), SITE(31789)); Value dz_25873 = get(t50441, NM(257), SITE(31790)); double m3_25874 = (num(f3_25872) / num(add(Value(z_25866), dz_25873))); Value x_25875 = ({ const Value t50442 = K_25863; ({ const Value t50443[] = {X_25865, Value(z_25866)}; invoke(t50442, NM(268), SITE(31791), t50443, uint32_t(2)); }); }); Value y02_25876 = ({ const Value t50444 = K_25863; ({ const Value t50445[] = {add(({ const Value t50446 = Q_25864; ({ const Value t50447[] = {X_25865}; invoke(t50446, NM(342), SITE(31792), t50447, uint32_t(1)); }); }), Value(H6_25868)), Value(z_25866)}; invoke(t50444, NM(269), SITE(31793), t50445, uint32_t(2)); }); }); Value y12_25877 = ({ const Value t50448 = K_25863; ({ const Value t50449[] = {({ const Value t50450 = Q_25864; ({ const Value t50451[] = {X_25865}; invoke(t50450, NM(342), SITE(31794), t50451, uint32_t(1)); }); }), Value(z_25866)}; invoke(t50448, NM(269), SITE(31795), t50449, uint32_t(2)); }); }); double W8_25878 = (w_25867 * m3_25874);
if ((less(x_25875, Value((num(get(get(K_25863, NM(212), SITE(31796)), NM(0), SITE(31797))) - (W8_25878 * 3.0))), 0) || less(x_25875, add(get(K_25863, NM(272), SITE(31798)), Value((W8_25878 * 3.0))), 1))) {
return undefined;
}
Value col_25879 = ({ const Value t50452 = K_25863; ({ const Value t50453[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_25863, NM(154), SITE(31799)), NM(231), SITE(31800))))))}; invoke(t50452, NM(199), SITE(31801), t50453, uint32_t(3)); }); }); Value g_25880 = ({ const Value t50454 = c2_25870; ({ const Value t50455[] = {Value(0.0), y02_25876, Value(0.0), y12_25877}; invoke(t50454, NM(233), SITE(31802), t50455, uint32_t(4)); }); });
(void)({ const Value t50456 = g_25880; ({ const Value t50457[] = {Value(0.0), ({ const Value t50458 = K_25863; ({ const Value t50459[] = {col_25879, Value(0.85)}; invoke(t50458, NM(198), SITE(31803), t50459, uint32_t(2)); }); })}; invoke(t50456, NM(234), SITE(31804), t50457, uint32_t(2)); }); });
(void)({ const Value t50460 = g_25880; ({ const Value t50461[] = {Value(0.7), ({ const Value t50462 = K_25863; ({ const Value t50463[] = {col_25879, Value(0.55)}; invoke(t50462, NM(198), SITE(31805), t50463, uint32_t(2)); }); })}; invoke(t50460, NM(234), SITE(31806), t50461, uint32_t(2)); }); });
(void)({ const Value t50464 = g_25880; ({ const Value t50465[] = {Value(1.0), ({ const Value t50466 = K_25863; ({ const Value t50467[] = {col_25879, Value(0.25)}; invoke(t50466, NM(198), SITE(31807), t50467, uint32_t(2)); }); })}; invoke(t50464, NM(234), SITE(31808), t50465, uint32_t(2)); }); });
(void)({ const Value t50468 = g_25880; set(c2_25870, NM(49), t50468, SITE(31809)); t50468; });
(void)({ const Value t50469 = c2_25870; invoke(t50469, NM(141), SITE(31810), nullptr, uint32_t(0)); });
(void)({ const Value t50470 = c2_25870; ({ const Value t50471[] = {Value((num(x_25875) - (W8_25878 * 0.4))), y02_25876}; invoke(t50470, NM(148), SITE(31811), t50471, uint32_t(2)); }); });
(void)({ const Value t50472 = c2_25870; ({ const Value t50473[] = {add(x_25875, Value((W8_25878 * 0.4))), y02_25876}; invoke(t50472, NM(147), SITE(31812), t50473, uint32_t(2)); }); });
(void)({ const Value t50474 = c2_25870; ({ const Value t50475[] = {add(x_25875, Value((W8_25878 * 0.62))), y12_25877}; invoke(t50474, NM(147), SITE(31813), t50475, uint32_t(2)); }); });
(void)({ const Value t50476 = c2_25870; ({ const Value t50477[] = {Value((num(x_25875) - (W8_25878 * 0.62))), y12_25877}; invoke(t50476, NM(147), SITE(31814), t50477, uint32_t(2)); }); });
(void)({ const Value t50478 = c2_25870; invoke(t50478, NM(143), SITE(31815), nullptr, uint32_t(0)); });
(void)({ const Value t50479 = c2_25870; invoke(t50479, NM(141), SITE(31816), nullptr, uint32_t(0)); });
{ double i_25881 = 0.0;
for (; (i_25881 < 12.0); (i_25881 = (i_25881 + 1.0))) {
{
const Value t50481 = listOf(f48(time_25871, Value(0.16), Value(i_25881), seed2_25869)); Value u_25882 = element(t50481, 0.0); Value r_25883 = element(t50481, 1.0); Value q2_25884 = add(x_25875, Value(({ double t50483 = ((num(({ const Value t50482[] = {Value(1.0)}; call(r_25883, undefined, t50482, uint32_t(1)); })) - 0.5) * W8_25878); (t50483 * (0.8 + (0.4 * num(u_25882)))); }))); Value Y_25885 = ({ const Value t50484[] = {y02_25876, y12_25877, Value(({ double t50485 = ((num(u_25882) * num(u_25882)) * 0.4); (t50485 + (num(u_25882) * 0.6)); }))}; call(G.mix_26, undefined, t50484, uint32_t(3)); });
(void)({ const Value t50486 = c2_25870; ({ const Value t50487[] = {q2_25884, Y_25885}; invoke(t50486, NM(148), SITE(31817), t50487, uint32_t(2)); }); });
(void)({ const Value t50488 = c2_25870; ({ const Value t50489[] = {q2_25884, Value(Jmin(num(y12_25877), num(add(Y_25885, Value(((num(y12_25877) - num(y02_25876)) * 0.09))))))}; invoke(t50488, NM(147), SITE(31818), t50489, uint32_t(2)); }); });
}
} }
(void)({ const Value t50492 = ({ const Value t50490 = K_25863; ({ const Value t50491[] = {G.WHITE18_2573, Value(0.5)}; invoke(t50490, NM(198), SITE(31819), t50491, uint32_t(2)); }); }); set(c2_25870, NM(140), t50492, SITE(31820)); t50492; });
(void)({ const double t50493 = 0.9; set(c2_25870, NM(144), Value(t50493), SITE(31821)); t50493; });
(void)({ const Value t50494 = c2_25870; invoke(t50494, NM(145), SITE(31822), nullptr, uint32_t(0)); });
{ double i_25886 = 0.0;
for (; (i_25886 < 4.0); (i_25886 = (i_25886 + 1.0))) {
(void)({ const Value t50496[] = {K_25863, ({ Value t50498 = add(x_25875, Value((((i_25886 - 1.5) * W8_25878) * 0.5))); add(t50498, Value((std::sin(({ double t50497 = (num(time_25871) * 0.4); (t50497 + i_25886); })) * 3.0))); }), Value((num(y12_25877) - (((2.0 + (Jmod(i_25886, 2.0) * 3.0)) * m3_25874) * 2.0))), Value(((W8_25878 * 0.9) + 5.0)), col_25879, Value(0.2)}; call(G.glow2_2079, undefined, t50496, uint32_t(6)); });
} }
return undefined;
}
// puffs2 85747
Value f2975(Value K_25887, double X_25888, double z_25889, Value g_25890, double r_25891, double seed2_25892) { Globals& G = *now_; 
if (truthy(get(K_25887, NM(1574), SITE(31823)))) {
return undefined;
}
({ const Value t50499 = G.fumes_2591; const Value t50501 = get(t50499, NM(97), SITE(31824)); const double t50502 = (num(t50501) + 1.0); set(t50499, NM(97), Value(t50502), SITE(31825)); t50502; });
{ double i_25893 = 0.0;
for (; (i_25893 < 4.0); (i_25893 = (i_25893 + 1.0))) {
{
Value u_25894 = ({ Value t50505 = get(K_25887, NM(105), SITE(31826)); double t50506 = i_25893; f47(t50505, 0.07, t50506, Value(4.0), ({ const Value t50504[] = {Value(seed2_25892), Value(3.0)}; call(G.hash_29, undefined, t50504, uint32_t(2)); })); }); double m3_25895 = ({ Value t50507 = get(K_25887, NM(166), SITE(31827)); (num(t50507) / num(add(Value(z_25889), get(K_25887, NM(257), SITE(31828))))); });
(void)({ const Value t50508[] = {K_25887, ({ const Value t50509 = K_25887; ({ const Value t50510[] = {Value((X_25888 + ({ double t50512 = (6.0 * num(u_25894)); (t50512 * std::sin(({ double t50511 = i_25893; (t50511 + (num(get(K_25887, NM(105), SITE(31829))) * 0.1)); }))); }))), Value(z_25889)}; invoke(t50509, NM(268), SITE(31830), t50510, uint32_t(2)); }); }), ({ const Value t50513 = K_25887; ({ const Value t50514[] = {add(g_25890, Value(((24.0 * num(u_25894)) * r_25891))), Value(z_25889)}; invoke(t50513, NM(269), SITE(31831), t50514, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_25894))) * r_25891) * m3_25895)), ({ const Value t50515 = K_25887; ({ const Value t50516[] = {({ const Value t50517 = get(K_25887, NM(154), SITE(31832)); ({ const Value t50518[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t50517, NM(237), SITE(31833), t50518, uint32_t(1)); }); }), get(get(K_25887, NM(154), SITE(31834)), NM(63), SITE(31835)), Value(0.2)}; invoke(t50515, NM(199), SITE(31836), t50516, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_25894)))))}; call(G.glow2_2079, undefined, t50508, uint32_t(6)); });
}
} }
return undefined;
}
// function 85972
Value w3000(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25997 = c.fn->held_()[0]; const Value own8_26039 = c.fn->held_()[1]; const double sd_26038 = num(c.fn->held_()[2]); const Value i_26034 = c.fn->held_()[3];  Value B12_26041 = c[0]; 
return ({ const Value t50946 = G.FRONT_2556; const Value t50947 = element(t50946, get(Q_25997, NM(1134), SITE(32115))); ({ const Value t50948[] = {B12_26041, Value(14.4), get(own8_26039, NM(167), SITE(32116)), Value(sd_26038), i_26034}; call(t50947, t50946, t50948, uint32_t(5)); }); });
}
// flood 86298
Value f3053(Value K_26252, Value Q_26253, Value U2_26254, Value X_26255, Value r_26256) { Globals& G = *now_; 
if (truthy(get(K_26252, NM(1574), SITE(32330)))) {
return ({ const Value t51384[] = {K_26252, Q_26253, TX(2126), G.flood_5895, X_26255, Value(57.6), Value((less(r_26256, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still4_2609, undefined, t51384, uint32_t(9)); });
}
const Value t51386 = listOf(({ const Value t51385[] = {K_26252, Q_26253, U2_26254, X_26255, Value(57.6)}; call(G.spot3_2610, undefined, t51385, uint32_t(5)); })); Value P14_26257 = element(t51386, 0.0); Value m3_26258 = element(t51386, 1.0); Value t_26259 = element(t51386, 2.0); const Value t51387 = K_26252; needObject(t51387); Value c2_26260 = get(t51387, NM(110), SITE(32331)); Value time_26261 = get(t51387, NM(105), SITE(32332)); double d_26262 = (less(r_26256, Value(0.5), 0) ? 1.0 : (-1.0)); double y_26263 = 11.0;
(void)({ const Value t51388 = P14_26257; ({ const Value t51389[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_26263)})})}), ({ const Value t51390[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_26259, undefined, t51390, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_26258))))}; invoke(t51388, NM(213), SITE(32333), t51389, uint32_t(3)); }); });
(void)({ const Value t51391 = P14_26257; ({ const Value t51392[] = {Value((-1.1)), Value((y_26263 - 0.1)), Value(2.2), Value(0.7), ({ const Value t51393[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_26259, undefined, t51393, uint32_t(1)); }), Value(true)}; invoke(t51391, NM(212), SITE(32334), t51392, uint32_t(6)); }); });
Value g_26264 = ({ const Value t51394 = c2_26260; ({ const Value t51395[] = {({ const Value t51396 = P14_26257; ({ const Value t51397[] = {Value(0.0)}; invoke(t51396, NM(90), SITE(32335), t51397, uint32_t(1)); }); }), ({ const Value t51398 = P14_26257; ({ const Value t51399[] = {Value(y_26263)}; invoke(t51398, NM(207), SITE(32336), t51399, uint32_t(1)); }); }), ({ const Value t51400 = P14_26257; ({ const Value t51401[] = {Value((d_26262 * 8.0))}; invoke(t51400, NM(90), SITE(32337), t51401, uint32_t(1)); }); }), ({ const Value t51402 = P14_26257; ({ const Value t51403[] = {Value(0.0)}; invoke(t51402, NM(207), SITE(32338), t51403, uint32_t(1)); }); })}; invoke(t51394, NM(233), SITE(32339), t51395, uint32_t(4)); }); });
(void)({ const Value t51404 = g_26264; ({ const Value t51405[] = {Value(0.0), ({ const Value t51406 = K_26252; ({ const Value t51407[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t51406, NM(198), SITE(32340), t51407, uint32_t(2)); }); })}; invoke(t51404, NM(234), SITE(32341), t51405, uint32_t(2)); }); });
(void)({ const Value t51408 = g_26264; ({ const Value t51409[] = {Value(1.0), ({ const Value t51410 = K_26252; ({ const Value t51411[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t51410, NM(198), SITE(32342), t51411, uint32_t(2)); }); })}; invoke(t51408, NM(234), SITE(32343), t51409, uint32_t(2)); }); });
(void)({ const Value t51412 = g_26264; set(c2_26260, NM(49), t51412, SITE(32344)); t51412; });
(void)({ const Value t51413 = c2_26260; invoke(t51413, NM(141), SITE(32345), nullptr, uint32_t(0)); });
(void)({ const Value t51414 = c2_26260; ({ const Value t51415[] = {({ const Value t51416 = P14_26257; ({ const Value t51417[] = {Value((-0.9))}; invoke(t51416, NM(90), SITE(32346), t51417, uint32_t(1)); }); }), ({ const Value t51418 = P14_26257; ({ const Value t51419[] = {Value(y_26263)}; invoke(t51418, NM(207), SITE(32347), t51419, uint32_t(1)); }); })}; invoke(t51414, NM(148), SITE(32348), t51415, uint32_t(2)); }); });
(void)({ const Value t51420 = c2_26260; ({ const Value t51421[] = {({ const Value t51422 = P14_26257; ({ const Value t51423[] = {Value(0.9)}; invoke(t51422, NM(90), SITE(32349), t51423, uint32_t(1)); }); }), ({ const Value t51424 = P14_26257; ({ const Value t51425[] = {Value(y_26263)}; invoke(t51424, NM(207), SITE(32350), t51425, uint32_t(1)); }); })}; invoke(t51420, NM(147), SITE(32351), t51421, uint32_t(2)); }); });
(void)({ const Value t51426 = c2_26260; ({ const Value t51427[] = {({ const Value t51428 = P14_26257; ({ const Value t51429[] = {Value(((d_26262 * 8.0) + 5.0))}; invoke(t51428, NM(90), SITE(32352), t51429, uint32_t(1)); }); }), ({ const Value t51430 = P14_26257; ({ const Value t51431[] = {Value(0.0)}; invoke(t51430, NM(207), SITE(32353), t51431, uint32_t(1)); }); })}; invoke(t51426, NM(147), SITE(32354), t51427, uint32_t(2)); }); });
(void)({ const Value t51432 = c2_26260; ({ const Value t51433[] = {({ const Value t51434 = P14_26257; ({ const Value t51435[] = {Value(((d_26262 * 8.0) - 5.0))}; invoke(t51434, NM(90), SITE(32355), t51435, uint32_t(1)); }); }), ({ const Value t51436 = P14_26257; ({ const Value t51437[] = {Value(0.0)}; invoke(t51436, NM(207), SITE(32356), t51437, uint32_t(1)); }); })}; invoke(t51432, NM(147), SITE(32357), t51433, uint32_t(2)); }); });
(void)({ const Value t51438 = c2_26260; invoke(t51438, NM(143), SITE(32358), nullptr, uint32_t(0)); });
(void)({ const Value t51439 = TX(2127); set(c2_26260, NM(49), t51439, SITE(32359)); t51439; });
for (Walk t51440(listed({Value((-0.7)), Value(0.1)})); t51440.next();) { Value x_26265 = t51440.now();
(void)({ const Value t51441 = c2_26260; ({ const Value t51442[] = {({ const Value t51443 = P14_26257; ({ const Value t51444[] = {x_26265}; invoke(t51443, NM(90), SITE(32360), t51444, uint32_t(1)); }); }), ({ const Value t51445 = P14_26257; ({ const Value t51446[] = {Value((y_26263 + 0.4))}; invoke(t51445, NM(207), SITE(32361), t51446, uint32_t(1)); }); }), Value((0.6 * num(m3_26258))), Value((0.32 * num(m3_26258)))}; invoke(t51441, NM(243), SITE(32362), t51442, uint32_t(4)); }); });
}
(void)({ const Value t51447[] = {K_26252, ({ const Value t51448 = P14_26257; ({ const Value t51449[] = {Value(0.0)}; invoke(t51448, NM(90), SITE(32363), t51449, uint32_t(1)); }); }), ({ const Value t51450 = P14_26257; ({ const Value t51451[] = {Value((y_26263 + 0.2))}; invoke(t51450, NM(207), SITE(32364), t51451, uint32_t(1)); }); }), Value((3.4 * num(m3_26258))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_2079, undefined, t51447, uint32_t(6)); });
(void)({ const Value t51454 = ({ const Value t51452 = K_26252; ({ const Value t51453[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t51452, NM(198), SITE(32365), t51453, uint32_t(2)); }); }); set(c2_26260, NM(49), t51454, SITE(32366)); t51454; });
{ double i_26266 = 0.0;
for (; (i_26266 < 16.0); (i_26266 = (i_26266 + 1.0))) {
{
const Value t51456 = listOf(f48(time_26261, Value(0.03), Value(i_26266), Value(19.0))); Value u_26267 = element(t51456, 0.0); Value r4_26268 = element(t51456, 1.0); double Y_26269 = (y_26263 * (1.0 - num(u_26267))); double w_26270 = (1.0 + ((1.0 - (Y_26269 / y_26263)) * 5.0));
(void)({ const Value t51457 = c2_26260; ({ const Value t51458[] = {({ const Value t51459 = P14_26257; ({ const Value t51460[] = {Value(({ double t51462 = ((d_26262 * 8.0) * num(u_26267)); (t51462 + (((num(({ const Value t51461[] = {Value(1.0)}; call(r4_26268, undefined, t51461, uint32_t(1)); })) - 0.5) * 1.6) * w_26270)); }))}; invoke(t51459, NM(90), SITE(32367), t51460, uint32_t(1)); }); }), ({ const Value t51463 = P14_26257; ({ const Value t51464[] = {Value(Y_26269)}; invoke(t51463, NM(207), SITE(32368), t51464, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t51457, NM(243), SITE(32369), t51458, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3053(const Call& c) { (void)c;  return Value(f3053(c[0], c[1], c[2], c[3], c[4])); }
// water4 86533
Value f3072(Value K_26381, Value Q_26382, Value day17_26383, Value fog_26384) { Globals& G = *now_; 
const Value t51735 = K_26381; needObject(t51735); Value c2_26385 = get(t51735, NM(110), SITE(32528)); Value css11_26386 = get(t51735, NM(198), SITE(32529)); Value mixc14_26387 = get(t51735, NM(199), SITE(32530)); double z0_26388 = 498.0; double z1_26389 = 62.0; Value y02_26390 = ({ const Value t51736 = K_26381; ({ const Value t51737[] = {Value(({ Value t51740 = ({ const Value t51738 = Q_26382; ({ const Value t51739[] = {get(K_26381, NM(64), SITE(32531))}; invoke(t51738, NM(342), SITE(32532), t51739, uint32_t(1)); }); }); (num(t51740) - G.DEEP_2612); })), Value(z0_26388)}; invoke(t51736, NM(269), SITE(32533), t51737, uint32_t(2)); }); }); Value y12_26391 = ({ const Value t51741 = K_26381; ({ const Value t51742[] = {Value(({ Value t51745 = ({ const Value t51743 = Q_26382; ({ const Value t51744[] = {get(K_26381, NM(64), SITE(32534))}; invoke(t51743, NM(342), SITE(32535), t51744, uint32_t(1)); }); }); (num(t51745) - G.DEEP_2612); })), Value(z1_26389)}; invoke(t51741, NM(269), SITE(32536), t51742, uint32_t(2)); }); }); Value g_26392 = ({ const Value t51746 = c2_26385; ({ const Value t51747[] = {Value(0.0), y02_26390, Value(0.0), y12_26391}; invoke(t51746, NM(233), SITE(32537), t51747, uint32_t(4)); }); }); Value dark4_26393 = ({ const Value t51748[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_26383}; call(mixc14_26387, undefined, t51748, uint32_t(3)); });
(void)({ const Value t51749 = g_26392; ({ const Value t51750[] = {Value(0.0), ({ const Value t51751[] = {({ const Value t51752[] = {dark4_26393, fog_26384, Value(0.75)}; call(mixc14_26387, undefined, t51752, uint32_t(3)); })}; call(css11_26386, undefined, t51751, uint32_t(1)); })}; invoke(t51749, NM(234), SITE(32538), t51750, uint32_t(2)); }); });
(void)({ const Value t51753 = g_26392; ({ const Value t51754[] = {Value(0.25), ({ const Value t51755[] = {({ const Value t51756[] = {dark4_26393, fog_26384, Value(0.4)}; call(mixc14_26387, undefined, t51756, uint32_t(3)); })}; call(css11_26386, undefined, t51755, uint32_t(1)); })}; invoke(t51753, NM(234), SITE(32539), t51754, uint32_t(2)); }); });
(void)({ const Value t51757 = g_26392; ({ const Value t51758[] = {Value(1.0), ({ const Value t51759[] = {dark4_26393}; call(css11_26386, undefined, t51759, uint32_t(1)); })}; invoke(t51757, NM(234), SITE(32540), t51758, uint32_t(2)); }); });
(void)({ const Value t51760 = c2_26385; invoke(t51760, NM(54), SITE(32541), nullptr, uint32_t(0)); });
(void)({ const Value t51761 = c2_26385; invoke(t51761, NM(141), SITE(32542), nullptr, uint32_t(0)); });
(void)({ const Value t51762 = c2_26385; ({ const Value t51763[] = {get(get(K_26381, NM(212), SITE(32543)), NM(0), SITE(32544)), y02_26390, Value(({ Value t51764 = get(K_26381, NM(272), SITE(32545)); (num(t51764) - num(get(get(K_26381, NM(212), SITE(32546)), NM(0), SITE(32547)))); })), Value(((num(y12_26391) - num(y02_26390)) + 9.0))}; invoke(t51762, NM(235), SITE(32548), t51763, uint32_t(4)); }); });
(void)({ const Value t51765 = g_26392; set(c2_26385, NM(49), t51765, SITE(32549)); t51765; });
(void)({ const Value t51766 = c2_26385; invoke(t51766, NM(143), SITE(32550), nullptr, uint32_t(0)); });
(void)({ const Value t51767 = c2_26385; invoke(t51767, NM(262), SITE(32551), nullptr, uint32_t(0)); });
double cell3_26394 = 52.0; double z_26395 = 585.0; const Value t51769 = listOf(({ const Value t51768[] = {K_26381, Value(z_26395), Value(46.0)}; call(G.span3_2576, undefined, t51768, uint32_t(3)); })); Value x02_26396 = element(t51769, 0.0); Value x12_26397 = element(t51769, 1.0);
{ Box* i_26398 = box(Value(std::floor((num(x02_26396) / cell3_26394))));
for (bool t51770 = false;; t51770 = true) { if (t51770) { i_26398 = box(i_26398->v); (i_26398->v = Value((num(i_26398->v) + 1.0)));
 } if (!({ Value t51771 = i_26398->v; less(t51771, Value(std::ceil((num(x12_26397) / cell3_26394))), 2); })) break;
{

if (less(f3073(0.0, Q_26382, z_26395, i_26398), Value(0.7), 1)) {
continue;
}
double X_26400 = (num(({ Value t51772 = add(i_26398->v, Value(0.5)); add(t51772, Value((0.3 * (num(f3073(1.0, Q_26382, z_26395, i_26398)) - 0.5)))); })) * cell3_26394); Value D9_26401 = ({ double t51773 = double(i32((num(f3073(2.0, Q_26382, z_26395, i_26398)) * 9.0)) | i32(0.0)); f2950(Q_26382, Value(z_26395), t51773, made(SHAPE(485), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t51776 = (X_26400 - (num(get(D9_26401, NM(30), SITE(32552))) / 2.0)); less(Value(t51776), add(({ const Value t51774 = Q_26382; ({ const Value t51775[] = {Value(z_26395)}; invoke(t51774, NM(75), SITE(32553), t51775, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t51779 = (X_26400 + (num(get(D9_26401, NM(30), SITE(32554))) / 2.0)); (t51779 > (num(({ const Value t51777 = Q_26382; ({ const Value t51778[] = {Value(z_26395)}; invoke(t51777, NM(76), SITE(32555), t51778, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t51782 = get(D9_26401, NM(167), SITE(32556)); less(t51782, ({ const Value t51780 = Q_26382; ({ const Value t51781[] = {Value(X_26400), Value(z_26395)}; invoke(t51780, NM(1577), SITE(32557), t51781, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f2957(K_26381, Q_26382, D9_26401, X_26400, Value(z_26395), made(SHAPE(486), {Value(G.DEEP_2612)}));
}
} }
{
double cell4_26403 = 200.0; double z2_26404 = 520.0;
{ double i_26405 = std::floor((num(element(({ const Value t51784[] = {K_26381, Value(z2_26404), Value(cell4_26403)}; call(G.span3_2576, undefined, t51784, uint32_t(3)); }), 0.0)) / cell4_26403));
for (; ({ double t51786 = i_26405; (t51786 <= std::ceil((num(element(({ const Value t51785[] = {K_26381, Value(z2_26404), Value(cell4_26403)}; call(G.span3_2576, undefined, t51785, uint32_t(3)); }), 1.0)) / cell4_26403))); }); (i_26405 = (i_26405 + 1.0))) {
{
double X_26406 = (i_26405 * cell4_26403); Value R3_26407 = ({ const Value t51787 = Q_26382; ({ const Value t51788[] = {Value((X_26406 + 50.0)), Value(z2_26404)}; invoke(t51787, NM(217), SITE(32558), t51788, uint32_t(2)); }); });
if (less(R3_26407, Value(30.0), 0)) {
continue;
}
Value xa_26408 = ({ const Value t51789 = K_26381; ({ const Value t51790[] = {Value(X_26406), Value(z2_26404)}; invoke(t51789, NM(268), SITE(32559), t51790, uint32_t(2)); }); }); Value xb_26409 = ({ const Value t51791 = K_26381; ({ const Value t51792[] = {Value((X_26406 + 112.0)), Value(z2_26404)}; invoke(t51791, NM(268), SITE(32560), t51792, uint32_t(2)); }); }); Value y_26410 = ({ const Value t51793 = K_26381; ({ const Value t51794[] = {Value(((({ Value t51797 = ({ const Value t51795 = Q_26382; ({ const Value t51796[] = {Value(X_26406)}; invoke(t51795, NM(342), SITE(32561), t51796, uint32_t(1)); }); }); (num(t51797) - (2.0 * G.DEEP_2612)); }) - num(R3_26407)) + 5.0)), Value(z2_26404)}; invoke(t51793, NM(269), SITE(32562), t51794, uint32_t(2)); }); });
(void)({ const Value t51800 = ({ const Value t51798[] = {({ const Value t51799[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26383}; call(mixc14_26387, undefined, t51799, uint32_t(3)); }), Value(0.3)}; call(css11_26386, undefined, t51798, uint32_t(2)); }); set(c2_26385, NM(49), t51800, SITE(32563)); t51800; });
{ double e_26411 = 0.0;
for (; (e_26411 < 7.0); (e_26411 = (e_26411 + 1.0))) {
(void)({ const Value t51802 = c2_26385; ({ const Value t51803[] = {Value(({ double t51805 = (num(xa_26408) - (3.0 * e_26411)); (t51805 + (5.0 * num(({ const Value t51804[] = {Value(4.0), Value(e_26411), Value((num(get(K_26381, NM(105), SITE(32564))) * 0.3))}; call(G.noise_30, undefined, t51804, uint32_t(3)); })))); })), Value(({ double t51806 = (num(y_26410) - 9.0); (t51806 + (e_26411 * 3.4)); })), Value(({ double t51807 = (num(xb_26409) - num(xa_26408)); (t51807 + (5.0 * e_26411)); })), Value(1.5)}; invoke(t51802, NM(243), SITE(32565), t51803, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t51808 = c2_26385; invoke(t51808, NM(61), SITE(32566), nullptr, uint32_t(0)); });
return undefined;
}
// function 89560
Value w3259(const Call& c) { (void)c;   const Value x_27801 = c.fn->held_()[0]; const Value u_27822 = c.fn->held_()[1]; const Value R3_27802 = c.fn->held_()[2]; const Value h4_27808 = c.fn->held_()[3];  Value __27823 = c[0]; Value i_27824 = c[1]; 
double a2_27825 = (((num(i_27824) / 8.0) * M_PI) / 2.0);
return listed({add(x_27801, Value(((num(u_27822) * num(R3_27802)) * std::cos(a2_27825)))), Value(((std::sin(a2_27825) * num(R3_27802)) * num(h4_27808)))});
}
// function 90995
Value w3290(const Call& c) { (void)c;   const Value c2_27968 = c.fn->held_()[0]; const Value x_27979 = c.fn->held_()[1]; const double u_27980 = num(c.fn->held_()[2]); const Value far6_27975 = c.fn->held_()[3]; const Value base9_27983 = c.fn->held_()[4];  Value r_28017 = c[0]; Value i_28018 = c[1]; 
return ({ const Value t55407 = c2_27968; const Value t55408 = element(t55407, (truthy(i_28018) ? TX(89) : TX(90))); ({ const Value t55409[] = {add(x_27979, Value((num(r_28017) * u_27980))), Value((f3286((f3287(r_28017, far6_27975) - 380.0), base9_27983, u_27980) - 0.3))}; call(t55408, t55407, t55409, uint32_t(2)); }); });
}
// r 92699
Value f3459(double n3_29271, double s2_29256) { Globals& G = *now_; 
return ({ const Value t58322[] = {Value(s2_29256), Value(n3_29271), Value(61.0)}; call(G.hash_29, undefined, t58322, uint32_t(3)); });
}
// function 98640
Value w3671(const Call& c) { (void)c;   const Value X_30938 = c.fn->held_()[0]; const Value z_30937 = c.fn->held_()[1]; const Value side7_30934 = c.fn->held_()[2]; const Value sc_30907 = c.fn->held_()[3]; const Value out8_30909 = c.fn->held_()[4];  Value e_30944 = c[0]; 
return f3670(add(X_30938, e_30944), z_30937, side7_30934, sc_30907, out8_30909);
}
// function 101988
Value w3783(const Call& c) { (void)c;     Value s2_31703 = c[0]; Value i_31704 = c[1]; 
return i_31704;
}
// lanesEach 103500
Value w3955(const Call& c) { (void)c;      
return Value(2.0);
}
// dice6 104313
double f4078(double X_33431, Value side7_33426, Value sd_33302, Value n3_33428, Value free4_33300, Value sc_33294, Value z_33427, Value w_33301) { Globals& G = *now_; 
double j_33432 = (std::floor((X_33431 / 260.0)) + (less(side7_33426, Value(0.0), 1) ? G.OTHER2_3349 : 0.0));
return ((((less(({ const Value t66005[] = {sd_33302, add(Value(1773.0), n3_33428), Value(j_33432)}; call(G.hash_29, undefined, t66005, uint32_t(3)); }), Value(0.9), 1) || less(f4063(Value(X_33431), TX(2047), w_33301), Value(0.6), 0)) || !truthy(({ const Value t66006[] = {Value(X_33431), Value(24.0)}; call(free4_33300, undefined, t66006, uint32_t(2)); }))) || less(({ const Value t66007 = get(sc_33294, NM(63), SITE(41052)); ({ const Value t66008[] = {Value(X_33431), z_33427}; invoke(t66007, NM(278), SITE(41053), t66008, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t66004[] = {sd_33302, add(Value(1770.0), n3_33428), Value(j_33432)}; call(G.hash_29, undefined, t66004, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// tile 106696
Value f4161(double q2_33873, double r_33874, Value f3_33875, Value lit6_33876, Value n3_33877, double tw_33833, double sideY_33832, double th_33834, Value c2_33836, Value E2_33818, Value body3_33819, Value cut3_33839, double kE_33835, Box* more7_33822, Box* trim_33820, Value note2_33840, Value wheels2_33842, Value wheelsF_33843) { Globals& G = *now_; 
double x_33878 = (q2_33873 * tw_33833); double y_33879 = (sideY_33832 + (r_33874 * th_33834));
(void)({ const Value t67130 = c2_33836; invoke(t67130, NM(54), SITE(41685), nullptr, uint32_t(0)); });
(void)({ const Value t67131 = c2_33836; ({ const Value t67132[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t67131, NM(1020), SITE(41686), t67132, uint32_t(6)); }); });
(void)({ const Value t67133 = c2_33836; invoke(t67133, NM(141), SITE(41687), nullptr, uint32_t(0)); });
(void)({ const Value t67134 = c2_33836; ({ const Value t67135[] = {Value(x_33878), Value(y_33879), Value(tw_33833), Value(th_33834)}; invoke(t67134, NM(235), SITE(41688), t67135, uint32_t(4)); }); });
(void)({ const Value t67136 = c2_33836; invoke(t67136, NM(262), SITE(41689), nullptr, uint32_t(0)); });
if (!truthy(get(E2_33818, NM(618), SITE(41690)))) {
{
(void)({ const Value t67140 = ({ const Value t67137[] = {({ const Value t67138 = body3_33819; ({ const Value t67139[] = {Value(function(w4162, "", 1, {}, 2))}; invoke(t67138, NM(41), SITE(41691), t67139, uint32_t(1)); }); })}; call(G.css4_3404, undefined, t67137, uint32_t(1)); }); set(c2_33836, NM(49), t67140, SITE(41692)); t67140; });
if (!truthy(cut3_33839)) {
(void)({ const Value t67141 = c2_33836; ({ const Value t67142[] = {Value(x_33878), Value(y_33879), Value(tw_33833), Value(th_33834)}; invoke(t67141, NM(243), SITE(41693), t67142, uint32_t(4)); }); });
} else {
{
(void)({ const Value t67143 = c2_33836; invoke(t67143, NM(141), SITE(41694), nullptr, uint32_t(0)); });
Value s2_33884 = get(E2_33818, NM(1738), SITE(41695)); Value l_33885 = ({ Arr* t67144 = array(2); t67144->push(listed({add(element(element(s2_33884, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_33884, 0.0), 1.0)) - 3.0))})); spread(t67144, ({ const Value t67145 = s2_33884; ({ const Value t67146[] = {Value(function(w4165, "", 2, {s2_33884}, 2))}; invoke(t67145, NM(41), SITE(41696), t67146, uint32_t(1)); }); })); Value{t67144}; });
(void)({ const Value t67147 = l_33885; ({ const Value t67148[] = {Value(function(w4166, "", 2, {c2_33836, Value(x_33878), Value(tw_33833), Value(kE_33835), Value(y_33879), Value(th_33834)}, 2))}; invoke(t67147, NM(12), SITE(41697), t67148, uint32_t(1)); }); });
for (Walk t67149(({ const Value t67152 = ({ const Value t67151 = l_33885; invoke(t67151, NM(197), SITE(41698), nullptr, uint32_t(0)); }); invoke(t67152, NM(187), SITE(41699), nullptr, uint32_t(0)); })); t67149.next();) { const Value t67150 = listOf(t67149.now()); Value a2_33894 = element(t67150, 0.0); Value b_33895 = element(t67150, 1.0);
(void)({ const Value t67153 = c2_33836; ({ const Value t67154[] = {Value(f4163(Value((-num(a2_33894))), x_33878, tw_33833, kE_33835)), Value(f4164(b_33895, y_33879, th_33834, kE_33835))}; invoke(t67153, NM(147), SITE(41700), t67154, uint32_t(2)); }); });
}
(void)({ const Value t67155 = c2_33836; invoke(t67155, NM(146), SITE(41701), nullptr, uint32_t(0)); });
(void)({ const Value t67156 = c2_33836; invoke(t67156, NM(143), SITE(41702), nullptr, uint32_t(0)); });
(void)({ const Value t67157 = c2_33836; invoke(t67157, NM(141), SITE(41703), nullptr, uint32_t(0)); });
(void)({ const Value t67158 = c2_33836; ({ const Value t67159[] = {Value(x_33878), Value(y_33879), Value(tw_33833), Value(th_33834)}; invoke(t67158, NM(235), SITE(41704), t67159, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t67160 = c2_33836; ({ const Value t67161[] = {Value(kE_33835), Value(0.0), Value(0.0), Value((-kE_33835)), Value((x_33878 + (tw_33833 / 2.0))), Value(((y_33879 + th_33834) - 2.0))}; invoke(t67160, NM(1020), SITE(41705), t67161, uint32_t(6)); }); });
Value P14_33880 = ({ const Value t67162[] = {c2_33836, ({ Obj* t67163 = object(6); copyInto(t67163, more7_33822->v); t67163->put(NM(32), body3_33819); t67163->put(NM(1037), trim_33820->v); t67163->put(NM(190), lit6_33876); t67163->put(NM(456), n3_33877); t67163->put(NM(958), Value(1.0)); Value{t67163}; })}; construct(G.Pen3_3399, t67162, uint32_t(2)); });
if (truthy(n3_33877)) {
{
Value o_33896 = ({ const Value t67164 = get(P14_33880, NM(518), SITE(41706)); ({ const Value t67165[] = {P14_33880}; invoke(t67164, NM(1747), SITE(41707), t67165, uint32_t(1)); }); }); Value l_33897 = (equal(n3_33877, note2_33840) ? wheels2_33842 : wheelsF_33843);
(void)({ const Value t67166 = Value(function(w4167, "", 0, {l_33897, o_33896}, 2)); set(P14_33880, NM(518), t67166, SITE(41708)); t67166; });
}
}
(void)({ const Value t67167 = f3_33875; ({ const Value t67168[] = {E2_33818, P14_33880}; invoke(t67167, NM(280), SITE(41709), t67168, uint32_t(2)); }); });
(void)({ const Value t67169 = c2_33836; invoke(t67169, NM(61), SITE(41710), nullptr, uint32_t(0)); });
return undefined;
}
// function 106935
Value w4203(const Call& c) { (void)c;   const double z_34120 = num(c.fn->held_()[0]); const double y_34121 = num(c.fn->held_()[1]);  Value a2_34122 = c[0]; 
return Value(({ double t67335 = ({ double t67334 = (z_34120 - num(get(a2_34122, NM(0), SITE(41779)))); Jhypot(t67334, (y_34121 - num(get(a2_34122, NM(108), SITE(41780))))); }); less(Value(t67335), add(get(a2_34122, NM(108), SITE(41781)), Value(5.0)), 0); }));
}
// function 107388
Value w4297(const Call& c) { (void)c;     Value p_34611 = c[0]; 
return element(p_34611, 0.0);
}
// over18 124559
Value f4370(Value P14_34962, Value place8_34963) { Globals& G = *now_; 
Value w_34964 = ({ Value t68838; t68838 = ({ const Value t68839 = element(G.OUT2_1422, place8_34963); if (t68839.none()) goto L68837; element(t68839, 0.0); }); L68837: t68838; });
if (equal(w_34964, TX(2027))) {
{
Value top2_34965 = TX(2497);
(void)({ const Value t68840 = P14_34962; ({ const Value t68841[] = {add(top2_34965, TX(2498)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t68840, NM(201), SITE(42423), t68841, uint32_t(4)); }); });
(void)({ const Value t68842 = P14_34962; ({ const Value t68843[] = {top2_34965, Value(0.35), TX(1414), Value(0.9)}; invoke(t68842, NM(168), SITE(42424), t68843, uint32_t(4)); }); });
(void)({ const Value t68844 = P14_34962; ({ const Value t68845[] = {TX(2499), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t68844, NM(168), SITE(42425), t68845, uint32_t(4)); }); });
}
}
if (equal(w_34964, TX(2500))) {
{
(void)({ const Value t68846 = P14_34962; ({ const Value t68847[] = {TX(2501), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t68846, NM(166), SITE(42426), t68847, uint32_t(2)); }); });
{ double q2_34967 = (-2.0);
for (; (q2_34967 <= 2.0); (q2_34967 = (q2_34967 + 1.0))) {
{
double a2_34968 = (q2_34967 * 0.7); double X_34969 = (30.0 + (std::sin(a2_34968) * 34.0)); double Y_34970 = ((-13.0) + (std::cos(a2_34968) * 34.0)); double S37_34971 = std::sin(a2_34968); double C4_34972 = std::cos(a2_34968);
(void)({ const Value t68849 = P14_34962; ({ const Value t68850[] = {glue({TX(1625), f4371(12.0, (-6.4), S37_34971, C4_34972), TX(2426), f4371(34.0, (-6.4), S37_34971, C4_34972), TX(2426), f4371(34.0, 6.4, S37_34971, C4_34972), TX(2426), f4371(12.0, 6.4, S37_34971, C4_34972), TX(2427)}), TX(2447)}; invoke(t68849, NM(166), SITE(42427), t68850, uint32_t(2)); }); });
{ double e_34976 = 14.0;
for (; (e_34976 < 34.0); (void)(e_34976 = (e_34976 + 2.4))) {
(void)({ const Value t68852 = P14_34962; ({ const Value t68853[] = {glue({TX(1625), f4371(e_34976, (-6.6), S37_34971, C4_34972), TX(2426), f4371(e_34976, 6.6, S37_34971, C4_34972)}), Value(0.8), TX(1414), Value(0.6)}; invoke(t68852, NM(168), SITE(42428), t68853, uint32_t(4)); }); });
} }
(void)({ const Value t68854 = P14_34962; ({ const Value t68855[] = {glue({TX(1625), f4371(33.0, (-6.0), S37_34971, C4_34972), TX(2426), f4371(43.0, (-7.6), S37_34971, C4_34972), TX(2426), f4371(43.0, 7.6, S37_34971, C4_34972), TX(2426), f4371(33.0, 6.0, S37_34971, C4_34972), TX(2427)}), TX(2448)}; invoke(t68854, NM(166), SITE(42429), t68855, uint32_t(2)); }); });
(void)({ const Value t68856 = P14_34962; ({ const Value t68857[] = {glue({TX(1625), f4371(33.0, (-6.0), S37_34971, C4_34972), TX(2426), f4371(43.0, (-7.6), S37_34971, C4_34972), TX(2426), f4371(43.0, 7.6, S37_34971, C4_34972), TX(2426), f4371(33.0, 6.0, S37_34971, C4_34972), TX(2427)}), Value(0.4), TX(1414), Value(0.8)}; invoke(t68856, NM(168), SITE(42430), t68857, uint32_t(4)); }); });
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
double a2_34980 = (({ double t68859 = q2_34979; (t68859 * G.TAU56_3749); }) / 12.0); double u_34981 = (30.0 + (std::sin(a2_34980) * 11.4)); double v_34982 = ((-13.0) + (std::cos(a2_34980) * 11.4));
(void)({ const Value t68860 = P14_34962; ({ const Value t68861[] = {glue({TX(1625), Value((u_34981 - 0.6)), TX(25), Value(v_34982), TX(2502), Value((u_34981 + 0.6)), TX(25), Value(v_34982), TX(2502), Value((u_34981 - 0.6)), TX(25), Value(v_34982), TX(2427)}), TX(2466)}; invoke(t68860, NM(166), SITE(42431), t68861, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_34964, TX(2503))) {
{
(void)({ const Value t68862 = P14_34962; ({ const Value t68863[] = {TX(2504), TX(1414), Value(0.9)}; invoke(t68862, NM(166), SITE(42432), t68863, uint32_t(3)); }); });
(void)({ const Value t68864 = P14_34962; ({ const Value t68865[] = {TX(2505), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t68864, NM(201), SITE(42433), t68865, uint32_t(4)); }); });
double far6_34983 = 0.46; Value ring5_34984 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t68866(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t68866.next();) { const Value t68867 = listOf(t68866.now()); Value x_34985 = element(t68867, 0.0); Value d_34986 = element(t68867, 1.0);
{
Value at14_34987 = Value(function(w4373, "at14", 2, {x_34985, d_34986}, 2));
{ double n3_34994 = (less(d_34986, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_34994 >= 0.0); (n3_34994 = (n3_34994 - 1.0))) {
{
double k_34995 = (1.0 / (1.0 + ((n3_34994 + 0.4) * 0.2))); double X_34996 = (num(add(x_34985, Value((num(d_34986) * 8.6)))) * k_34995); double Y_34997 = ((-9.6) * k_34995);
(void)({ const Value t68869 = P14_34962; ({ const Value t68870[] = {glue({TX(1625), Value((X_34996 - ((num(d_34986) * 2.8) * k_34995))), TX(25), Value((Y_34997 - (2.8 * k_34995))), TX(2426), Value(X_34996), TX(25), Value(Y_34997), TX(2426), Value((X_34996 + ((num(d_34986) * 1.4) * k_34995))), TX(25), Value((Y_34997 + (2.2 * k_34995)))}), Value((2.6 * k_34995)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t68869, NM(168), SITE(42434), t68870, uint32_t(4)); }); });
(void)({ const Value t68871 = P14_34962; ({ const Value t68872[] = {glue({TX(1625), Value((X_34996 + ((num(d_34986) * 0.2) * k_34995))), TX(25), Value((Y_34997 + (2.3 * k_34995))), TX(2426), Value((X_34996 + ((num(d_34986) * 2.7) * k_34995))), TX(25), Value((Y_34997 + (1.7 * k_34995))), TX(2426), Value((X_34996 + ((num(d_34986) * 2.4) * k_34995))), TX(25), Value((Y_34997 + (2.9 * k_34995))), TX(2426), Value((X_34996 + ((num(d_34986) * 0.5) * k_34995))), TX(25), Value((Y_34997 + (3.1 * k_34995))), TX(2427)}), TX(1414)}; invoke(t68871, NM(166), SITE(42435), t68872, uint32_t(2)); }); });
}
} }
{
Value l_34998 = listed({({ const Value t68873[] = {Value((-7.0)), Value((-7.0)), Value(far6_34983)}; call(at14_34987, undefined, t68873, uint32_t(3)); }), ({ const Value t68874[] = {Value(7.0), Value((-7.0)), Value(far6_34983)}; call(at14_34987, undefined, t68874, uint32_t(3)); }), ({ const Value t68875[] = {Value((-7.0)), Value((-7.0))}; call(at14_34987, undefined, t68875, uint32_t(2)); }), ({ const Value t68876[] = {Value(7.0), Value((-7.0))}; call(at14_34987, undefined, t68876, uint32_t(2)); })}); Value xs_34999 = ({ const Value t68877 = l_34998; ({ const Value t68878[] = {Value(function(w4375, "", 1, {}, 2))}; invoke(t68877, NM(41), SITE(42436), t68878, uint32_t(1)); }); }); double a2_35000 = num(({ const Value t68879 = global(NM(39), SITE(42437)); ({ Arr* t68880 = array(1); spread(t68880, xs_34999); const Value t68880r = invoke(t68879, NM(259), SITE(42438), t68880->a, uint32_t(t68880->n)); keep(t68880); t68880r; }); })); double b_35001 = num(({ const Value t68881 = global(NM(39), SITE(42439)); ({ Arr* t68882 = array(1); spread(t68882, xs_34999); const Value t68882r = invoke(t68881, NM(260), SITE(42440), t68882->a, uint32_t(t68882->n)); keep(t68882); t68882r; }); })); Value hi_35002 = (({ Value t68883 = element(element(l_34998, 0.0), 0.0); less(t68883, element(element(l_34998, 1.0), 0.0), 0); }) ? listed({element(l_34998, 0.0), element(l_34998, 1.0)}) : listed({element(l_34998, 1.0), element(l_34998, 0.0)}));
(void)({ const Value t68884 = P14_34962; ({ const Value t68885[] = {glue({TX(1625), Value(a2_35000), TX(2506), f4374((less(element(element(hi_35002, 0.0), 0.0), Value((a2_35000 + 0.01)), 2) ? element(hi_35002, 0.0) : listed({Value(a2_35000), Value((-9.0))}))), TX(2426), f4374(element(hi_35002, 0.0)), TX(2426), f4374(element(hi_35002, 1.0)), TX(2426), f4374((less(element(element(hi_35002, 1.0), 0.0), Value((b_35001 - 0.01)), 3) ? element(hi_35002, 1.0) : listed({Value(b_35001), Value((-9.0))}))), TX(2426), Value(b_35001), TX(2507)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t68884, NM(166), SITE(42441), t68885, uint32_t(2)); }); });
}
{ double j_35004 = 0.0;
for (; (j_35004 < 7.0); (j_35004 = (j_35004 + 1.0))) {
{
const Value t68887 = listOf(listed({element(ring5_34984, j_35004), element(ring5_34984, (j_35004 + 1.0))})); Value a2_35005 = element(t68887, 0.0); Value b_35006 = element(t68887, 1.0); double top2_35007 = ({ double t68890 = (num(({ Value t68888 = element(a2_35005, 1.0); add(t68888, element(b_35006, 1.0)); })) / 2.0); (t68890 - (num(({ Value t68889 = element(a2_35005, 0.0); add(t68889, element(b_35006, 0.0)); })) * 0.18)); });
(void)({ const Value t68891 = P14_34962; ({ const Value t68892[] = {glue({TX(1625), f4374(({ Arr* t68893 = array(1); spread(t68893, a2_35005); const Value t68893r = call(at14_34987, undefined, t68893->a, uint32_t(t68893->n)); keep(t68893); t68893r; })), TX(2426), f4374(({ Arr* t68894 = array(1); spread(t68894, b_35006); const Value t68894r = call(at14_34987, undefined, t68894->a, uint32_t(t68894->n)); keep(t68894); t68894r; })), TX(2426), f4374(({ Arr* t68895 = array(2); spread(t68895, b_35006); t68895->push(Value(far6_34983)); const Value t68895r = call(at14_34987, undefined, t68895->a, uint32_t(t68895->n)); keep(t68895); t68895r; })), TX(2426), f4374(({ Arr* t68896 = array(2); spread(t68896, a2_35005); t68896->push(Value(far6_34983)); const Value t68896r = call(at14_34987, undefined, t68896->a, uint32_t(t68896->n)); keep(t68896); t68896r; })), TX(2427)}), ({ const Value t68897 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t68898[] = {Value(function(w4376, "", 1, {Value(top2_35007)}, 2))}; invoke(t68897, NM(41), SITE(42442), t68898, uint32_t(1)); }); })}; invoke(t68891, NM(166), SITE(42443), t68892, uint32_t(2)); }); });
}
} }
Value f3_34989 = add(add(TX(1625), ({ const Value t68901 = ({ const Value t68899 = ring5_34984; ({ const Value t68900[] = {Value(function(w4377, "", 1, {at14_34987}, 2))}; invoke(t68899, NM(41), SITE(42444), t68900, uint32_t(1)); }); }); ({ const Value t68902[] = {TX(2426)}; invoke(t68901, NM(42), SITE(42445), t68902, uint32_t(1)); }); })), TX(2427));
(void)({ const Value t68903 = P14_34962; ({ const Value t68904[] = {f3_34989, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t68903, NM(201), SITE(42446), t68904, uint32_t(4)); }); });
(void)({ const Value t68905 = P14_34962; ({ const Value t68906[] = {f3_34989, Value(0.35), TX(1414), Value(0.9)}; invoke(t68905, NM(168), SITE(42447), t68906, uint32_t(4)); }); });
for (Walk t68907(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t68907.next();) { Value q2_35010 = t68907.now();
{
const Value t68909 = listOf(({ Arr* t68908 = array(1); spread(t68908, q2_35010); const Value t68908r = call(at14_34987, undefined, t68908->a, uint32_t(t68908->n)); keep(t68908); t68908r; })); Value X_35011 = element(t68909, 0.0); Value Y_35012 = element(t68909, 1.0);
(void)({ const Value t68910 = P14_34962; ({ const Value t68911[] = {glue({TX(1625), Value((num(X_35011) - 0.4)), TX(25), Y_35012, TX(2508), add(X_35011, Value(0.4)), TX(25), Y_35012, TX(2508), Value((num(X_35011) - 0.4)), TX(25), Y_35012, TX(2427)}), TX(2466)}; invoke(t68910, NM(166), SITE(42448), t68911, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// of 125158
Value w4383(const Call& c) { (void)c;   const Value span6_35048 = c.fn->held_()[0];  Value i_35049 = c[0]; 
Value n3_35050 = ({ const Value t68983[] = {i_35049}; call(span6_35048, undefined, t68983, uint32_t(1)); });
return (less(n3_35050, Value(1.0), 1) ? glue({TX(2515), n3_35050}) : TX(26));
}
// function 126260
Value w4407(const Call& c) { (void)c;   const double cr_35139 = num(c.fn->held_()[0]); Box* Y_35143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_35140 = num(c.fn->held_()[2]);  Value q2_35149 = c[0]; Value i_35150 = c[1]; 
return Value(({ double t69105 = (num(q2_35149) * cr_35139); (t69105 + (num(element(Y_35143->v, i_35150)) * sr_35140)); }));
}
// put6 143711
Value f4550(Value t2_36097, Value R3_36091, Box* he2_35958, Box* his2_35959) { 
return (truthy(R3_36091) ? ({ const Value t70836 = ({ const Value t70833 = ({ const Value t70831 = t2_36097; ({ const Value t70832[] = {TX(2652), get(R3_36091, NM(97), SITE(43795))}; invoke(t70831, NM(1515), SITE(43796), t70832, uint32_t(2)); }); }); ({ const Value t70834[] = {TX(2653), ({ const Value t70835[] = {R3_36091}; call(he2_35958->v, undefined, t70835, uint32_t(1)); })}; invoke(t70833, NM(1515), SITE(43797), t70834, uint32_t(2)); }); }); ({ const Value t70837[] = {TX(2654), ({ const Value t70838[] = {R3_36091}; call(his2_35959->v, undefined, t70838, uint32_t(1)); })}; invoke(t70836, NM(1515), SITE(43798), t70837, uint32_t(2)); }); }) : t2_36097);
}
// bodily 143364
bool f4594(Value x_36212, Box* FAULTS2_35932) { 
return equal(get(element(FAULTS2_35932->v, get(x_36212, NM(166), SITE(44122))), NM(1736), SITE(44123)), TX(1436));
}
Value w4594(const Call& c) { (void)c; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4594(c[0], FAULTS2_35932)); }
// function 144545
Value w4722(const Call& c) { Globals& G = *now_; (void)c;     Value k_36600 = c[0]; 
return ({ Value t72421; t72421 = ({ const Value t72422 = element(G.LAND_4460, k_36600); if (t72422.none()) goto L72420; get(t72422, NM(1430), SITE(45213)); }); L72420: t72421; });
}
// function 146579
Value w4849(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_37048 = c.fn->held_()[0]; const Value s2_37047 = c.fn->held_()[1];  Value q2_37068 = c[0]; 
Value m3_37069 = (truthy(get(q2_37068, NM(890), SITE(47207))) ? listed({made(SHAPE(746), {TX(26)})}) : ({ const Value t74390 = refs_37048; ({ const Value t74391[] = {Value(function(w4850, "", 1, {s2_37047, q2_37068}, 2))}; invoke(t74390, NM(41), SITE(47206), t74391, uint32_t(1)); }); })); Value good_37070 = ({ const Value t74396 = ({ const Value t74392 = m3_37069; ({ const Value t74393[] = {Value(function(w4851, "", 1, {}, 2))}; invoke(t74392, NM(332), SITE(47208), t74393, uint32_t(1)); }); }); truthy(t74396) ? t74396 : ({ const Value t74394 = m3_37069; ({ const Value t74395[] = {Value(function(w4852, "", 1, {}, 2))}; invoke(t74394, NM(332), SITE(47209), t74395, uint32_t(1)); }); }); }); double fast_37071 = (truthy(({ const Value t74405 = get(q2_37068, NM(1995), SITE(47215)); !truthy(t74405) ? t74405 : ({ Value t74403; t74403 = ({ const Value t74404 = good_37070; if (t74404.none()) goto L74402; get(t74404, NM(910), SITE(47216)); }); L74402: t74403; }); })) ? ({ double t74401 = f4665(get(good_37070, NM(910), SITE(47210)), undefined, undefined); (t74401 / num(({ const Value t74397 = global(NM(39), SITE(47211)); ({ Arr* t74398 = array(1); spread(t74398, ({ const Value t74399 = get(q2_37068, NM(1375), SITE(47212)); ({ const Value t74400[] = {Value(function(w4853, "", 1, {}, 2))}; invoke(t74399, NM(41), SITE(47213), t74400, uint32_t(1)); }); })); const Value t74398r = invoke(t74397, NM(259), SITE(47214), t74398->a, uint32_t(t74398->n)); keep(t74398); t74398r; }); }))); }) : 1.0);
return made(SHAPE(783), {q2_37068, (truthy(good_37070) ? TX(26) : ({ const Value t74410 = element(({ const Value t74408 = ({ const Value t74406 = m3_37069; ({ const Value t74407[] = {Value(function(w4854, "", 1, {}, 2))}; invoke(t74406, NM(41), SITE(47217), t74407, uint32_t(1)); }); }); ({ const Value t74409[] = {Value(function(w4855, "", 2, {}, 2))}; invoke(t74408, NM(21), SITE(47218), t74409, uint32_t(1)); }); }), 0.0); truthy(t74410) ? t74410 : TX(3401); })), (truthy(good_37070) ? ({ const Value t74411 = get(good_37070, NM(1998), SITE(47219)); !t74411.none() ? t74411 : Value(0.0); }) : ({ Value t74413 = get(q2_37068, NM(1917), SITE(47220)); add(t74413, ({ const Value t74412 = get(q2_37068, NM(1996), SITE(47221)); truthy(t74412) ? t74412 : Value(0.0); })); })), Value(({ double t74425 = ({ double t74424 = ({ Value t74420 = ({ Value t74419 = ({ Value t74416 = ({ const Value t74414[] = {q2_37068}; call(G.RANK_4543, undefined, t74414, uint32_t(1)); }); add(t74416, Value((truthy(({ const Value t74415 = get(q2_37068, NM(1995), SITE(47222)); !truthy(t74415) ? t74415 : Value(less(get(get(s2_37047, NM(1839), SITE(47223)), NM(942), SITE(47224)), Value(2.0), 1)); })) ? ((fast_37071 < 1.015) ? 5.0 : ((fast_37071 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t74419, Value((truthy(({ const Value t74418 = get(q2_37068, NM(1960), SITE(47225)); !truthy(t74418) ? t74418 : get(({ Value t74417 = get(s2_37047, NM(1930), SITE(47226)); element(t74417, get(q2_37068, NM(1960), SITE(47227))); }), NM(1961), SITE(47228)); })) ? 0.5 : 0.0))); }); (num(t74420) - (equal(get(q2_37068, NM(179), SITE(47229)), TX(3057)) ? 1.0 : 0.0)); }); (t74424 + (truthy(({ const Value t74423 = get(q2_37068, NM(1430), SITE(47230)); !truthy(t74423) ? t74423 : ({ const Value t74421 = refs_37048; ({ const Value t74422[] = {Value(function(w4856, "", 1, {s2_37047, q2_37068}, 2))}; invoke(t74421, NM(8), SITE(47231), t74422, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t74425 - (((equal(get(q2_37068, NM(9), SITE(47232)), TX(3036)) && !truthy(get(q2_37068, NM(1430), SITE(47233)))) && less(get(s2_37047, NM(18), SITE(47234)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 146595
Value w4870(const Call& c) { (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value g_37098 = c[0]; 
return ({ Obj* t74455 = object(2); copyInto(t74455, g_37098); t74455->put(NM(1879), ({ const Value t74456 = get(g_37098, NM(1879), SITE(47271)); ({ const Value t74457[] = {Value(function(w4871, "", 1, {s2_37047}, 2))}; invoke(t74456, NM(41), SITE(47272), t74457, uint32_t(1)); }); })); Value{t74455}; });
}
// function 147578
Value w4920(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37334 = c[0]; 
return ({ const Value t75008[] = {p2_37334, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1610), TX(3581)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1612), TX(26)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3582), TX(3583)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3584), TX(26)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1613), TX(3585)})})}; call(G.tins_1382, undefined, t75008, uint32_t(2)); });
}
// function 147649
Value w4948(const Call& c) { (void)c;     Value p2_37385 = c[0]; 
(void)({ const Value t75137 = p2_37385; ({ const Value t75138[] = {TX(3615), TX(3616)}; invoke(t75137, NM(766), SITE(47687), t75138, uint32_t(2)); }); });
return undefined;
}
// function 147663
Value w4951(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37391 = c[0]; 
return ({ const Value t75148[] = {p2_37391, Value(0.14), TX(1643)}; call(G.spanner_1369, undefined, t75148, uint32_t(3)); });
}
// at 148486
Value w4990(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37569 = c.fn->held_()[0]; const Value c2_37566 = c.fn->held_()[1]; const Value mx_37571 = c.fn->held_()[2]; const Value G15_37568 = c.fn->held_()[3]; const bool clu_37570 = truthy(c.fn->held_()[4]);  Value t_37572 = c[0]; 
if ((less(t_37572, Value(1.15), 0) || less(t_37572, Value(3.75), 1))) {
{
Value pull2_37574 = ({ const Value t75507[] = {t_37572, Value((less(t_37572, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4608, undefined, t75507, uint32_t(2)); });
return made(SHAPE(810), {Value(array()), null, made(SHAPE(811), {pull2_37574}), listed({({ const Value t75508[] = {add(X_37569, Value(0.3)), t_37572, pull2_37574}; call(G.soles_4628, undefined, t75508, uint32_t(3)); })})});
}
}
Value m3_37573 = made(SHAPE(812), {get(c2_37566, NM(889), SITE(47965)), mx_37571, Value((-1.0)), t_37572, TX(3679)});
(void)({ double t75509 = (num(mx_37571) - 0.42); double t75510 = (0.72 + (0.02 * std::sin((num(t_37572) * 3.0)))); f4981(m3_37573, Value(t75509), Value(t75510), made(SHAPE(813), {Value(1.0)})); });
return made(SHAPE(814), {listed({m3_37573}), listed({Value(function(w4991, "", 1, {X_37569, G15_37568, mx_37571, Value(clu_37570), t_37572}, 2))})});
}
// function 151754
Value w5245(const Call& c) { (void)c;     Value p2_38381 = c[0]; 
return f1719(p2_38381, undefined);
}
// at 151925
Value w5278(const Call& c) { Globals& G = *now_; (void)c;   const double t0_38474 = num(c.fn->held_()[0]); const double t1_38475 = num(c.fn->held_()[1]); const Value X_38473 = c.fn->held_()[2]; const Value G15_38472 = c.fn->held_()[3]; const Value d_38470 = c.fn->held_()[4]; const Value f3_38477 = c.fn->held_()[5];  Value t_38480 = c[0]; 
bool run9_38481 = less(t_38480, Value(0.6), 1); double down5_38482 = ({ double t78097 = (Jpow(num(({ const Value t78095[] = {Value(((num(t_38480) - t0_38474) / (t1_38475 - t0_38474)))}; call(G.clamp38_4769, undefined, t78095, uint32_t(1)); })), 2.0) * 0.85); (t78097 + (0.15 * num(({ const Value t78096[] = {t_38480, Value((t0_38474 - 0.4)), Value(t0_38474)}; call(G.S19_4773, undefined, t78096, uint32_t(3)); })))); }); double bump3_38483 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_38480) - t1_38475) - 0.1)) * 10.0))) * 0.012); Value a2_38484 = ({ const Value t78098[] = {Value((-0.05)), Value(G.CHIN_4794), Value(down5_38482)}; call(G.mix25_4768, undefined, t78098, uint32_t(3)); }); Value y_38485 = ({ Value t78099 = listed({listed({Value(0.0), X_38473, TX(752)}), listed({Value(t0_38474), X_38473, TX(916)}), listed({Value(9.6), X_38473, TX(51)}), listed({Value(10.4), Value((num(X_38473) - 0.5)), TX(778)}), listed({Value(12.0), Value((num(X_38473) - 0.5)), TX(51)}), listed({Value(13.3), Value((num(get(G15_38472, NM(110), SITE(49318))) - 0.1)), TX(4109)}), listed({Value(14.6), Value((num(get(G15_38472, NM(110), SITE(49319))) - 0.1)), TX(782)})}); f4980(t_38480, TX(2726), t78099, made(SHAPE(177), {Value((-1.0))})); }); Value z_38486 = ({ Value t78100 = listed({listed({Value(0.0), add(X_38473, Value(0.85)), TX(931)}), listed({Value((t0_38474 + 0.4)), add(X_38473, Value(0.85)), TX(672)}), listed({Value(8.6), add(X_38473, Value(0.85)), TX(752)})}); f4980(t_38480, TX(2620), t78100, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(855), {made(SHAPE(856), {Value(true), Value(run9_38481), add(a2_38484, Value(bump3_38483)), Value((run9_38481 ? (0.014 * std::sin((num(t_38480) * 34.0))) : 0.0))}), listed({z_38486, y_38485}), listed({({ const Value t78101[] = {d_38470, G15_38472, add(a2_38484, Value(bump3_38483)), Value(0.0), Value((run9_38481 ? (0.01 * std::sin((num(t_38480) * 34.0))) : 0.0))}; call(G.ghost_4798, undefined, t78101, uint32_t(5)); })}), made(SHAPE(857), {Value(Jmin(num(t_38480), 12.4)), Value(Jmax(0.0, (num(t_38480) - 11.85))), ({ const Value t78102[] = {t_38480, Value(7.0), Value(9.0)}; call(G.S19_4773, undefined, t78102, uint32_t(3)); })}), made(SHAPE(858), {Value(less(t_38480, Value(12.4), 3))}), Value(function(w5279, "fx", 3, {Value(run9_38481), G15_38472, d_38470, t_38480, Value(t1_38475)}, 2)), listed({Value(function(w5280, "", 1, {t_38480, Value(t1_38475), G15_38472, f3_38477}, 2))})});
}
// cooks 151992
Value f5295(Value c2_38536, Value d_38537) { Globals& G = *now_; 
const Value t78174 = c2_38536; needObject(t78174); Value P14_38538 = get(t78174, NM(614), SITE(49392)); Value G15_38539 = get(t78174, NM(404), SITE(49393)); Value X_38540 = add(get(G15_38539, NM(512), SITE(49394)), Value(0.95)); double dies_38541 = 6.6; double len_38542 = 15.6; double mid6_38543 = ((num(add(add(get(G15_38539, NM(514), SITE(49395)), X_38540), Value(1.0))) / 2.0) + 0.15); Value pitch_38545 = get(({ const Value t78175[] = {d_38537}; call(G.low7_4795, undefined, t78175, uint32_t(1)); }), NM(152), SITE(49396));
return made(SHAPE(851), {Value(len_38542), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_38541), Value(function(w5297, "view", 1, {G15_38539, Value(mid6_38543)}, 2)), listed({listed({Value(1.5), TX(2639), TX(4142)}), listed({Value(7.4), TX(2639), TX(4143)})}), listed({listed({Value(dies_38541), TX(1396), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4153), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4153), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4144), Value(0.0), Value(0.5), Value(len_38542)})}), Value(function(w5298, "at", 1, {Value(dies_38541), X_38540, G15_38539, d_38537, pitch_38545, Value(len_38542)}, 0))});
}
Value w5295(const Call& c) { (void)c;  return Value(f5295(c[0], c[1])); }
// at 152648
Value w5463(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_39141 = truthy(c.fn->held_()[0]); const double y02_39143 = num(c.fn->held_()[1]); const double y12_39144 = num(c.fn->held_()[2]); const Value what_39136 = c.fn->held_()[3]; const Value c2_39135 = c.fn->held_()[4]; const Value mx_39145 = c.fn->held_()[5]; const double dir_39146 = num(c.fn->held_()[6]); const double F6_39140 = num(c.fn->held_()[7]); const Value X_39142 = c.fn->held_()[8]; const double up6_39139 = num(c.fn->held_()[9]); const bool lift6_39138 = truthy(c.fn->held_()[10]); const Value G15_39137 = c.fn->held_()[11];  Value t_39148 = c[0]; 
double down5_39149 = ({ Value t79261 = ({ const Value t79257[] = {t_39148, Value(0.8), Value(1.9)}; call(G.S21_4831, undefined, t79257, uint32_t(3)); }); (num(t79261) * (1.0 - (engine3_39141 ? 0.0 : ({ double t79260 = (0.5 * num(({ const Value t79258[] = {t_39148, Value(3.34), Value(3.66)}; call(G.S21_4831, undefined, t79258, uint32_t(3)); }))); (t79260 + (0.5 * num(({ const Value t79259[] = {t_39148, Value(3.78), Value(4.12)}; call(G.S21_4831, undefined, t79259, uint32_t(3)); })))); })))); }); Value y_39150 = ({ const Value t79262[] = {Value(y02_39143), Value(y12_39144), Value(down5_39149)}; call(G.mix27_4827, undefined, t79262, uint32_t(3)); }); Value show3_39151 = ({ const bool t79264 = equal(what_39136, TX(2572)); !t79264 ? Value(t79264) : ({ const Value t79263[] = {t_39148, Value(1.95), Value(3.25)}; call(G.on8_4832, undefined, t79263, uint32_t(3)); }); }); bool fresh4_39152 = less(t_39148, Value(2.6), 1); Value m3_39153 = ({ Value t79265 = get(c2_39135, NM(889), SITE(50097)); Value t79266 = listed({listed({Value(0.0), mx_39145, TX(1408), made(SHAPE(98), {TX(3677)})}), listed({Value(0.85), mx_39145, TX(3827)}), listed({Value((equal(what_39136, TX(2572)) ? 1.95 : 2.2)), mx_39145, TX(51), made(SHAPE(98), {TX(771)})}), listed({Value(3.3), mx_39145, TX(3827)}), listed({Value(4.2), mx_39145, (engine3_39141 ? TX(752) : TX(1408)), (engine3_39141 ? Value(object()) : made(SHAPE(98), {TX(3677)}))})}); f4980(t_39148, t79265, t79266, made(SHAPE(924), {Value(dir_39146), Value(F6_39140)})); });
if ((engine3_39141 && less(t_39148, Value(4.2), 1))) {
} else {
if ((less(t_39148, Value(0.85), 0) || less(t_39148, Value(4.2), 1))) {
{
double e_39154 = (Jmin((y02_39143 + 0.06), (F6_39140 + 1.9)) + (0.035 * num(({ const Value t79267[] = {t_39148, Value((less(t_39148, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4608, undefined, t79267, uint32_t(2)); }))));
(void)f4981(m3_39153, Value((num(X_39142) - (dir_39146 * 0.22))), Value(e_39154), undefined);
}
} else {
if (!truthy(show3_39151)) {
(void)({ double t79268 = (num(X_39142) - (dir_39146 * (engine3_39141 ? 0.42 : 0.34))); Value t79269 = add(y_39150, Value(0.14)); f4981(m3_39153, Value(t79268), t79269, made(SHAPE(813), {Value(1.0)})); });
} else {
{
(void)f4981(m3_39153, add(mx_39145, Value((dir_39146 * 0.34))), Value((F6_39140 + 1.42)), undefined);
(void)({ const Value t79270 = null; set(m3_39153, NM(10), t79270, SITE(50098)); t79270; });
}
}
}
}
return made(SHAPE(934), {made(SHAPE(935), {Value(up6_39139), Value(0.0)}), Value((lift6_39138 ? up6_39139 : 0.0)), Value(!lift6_39138), Value(array()), listed({m3_39153}), listed({Value(function(w5464, "", 1, {X_39142, Value(F6_39140), y_39150, Value(engine3_39141), G15_39137, Value(down5_39149), show3_39151, mx_39145, Value(dir_39146), Value(fresh4_39152)}, 2))})});
}
// open10 983
Value w5849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_40606 = c.fn->held_()[0];  Value X_40643 = c[0]; 
return ({ const Value t83419 = self; ({ const Value t83420[] = {K_40606, X_40643}; invoke(t83419, NM(350), SITE(53953), t83420, uint32_t(2)); }); });
}
// fit 1394
Value w5881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_40829 = ({ const Value t83800 = get(self, NM(298), SITE(54302)); invoke(t83800, NM(36), SITE(54303), nullptr, uint32_t(0)); }); double d_40830 = ({ Value t83802 = (truthy(get(self, NM(460), SITE(54306))) ? get(get(self, NM(460), SITE(54304)), NM(941), SITE(54305)) : Value(3.0)); Jmin(num(t83802), num(({ const Value t83801 = global(NM(1093), SITE(54307)); truthy(t83801) ? t83801 : Value(1.0); }))); }); double w_40831 = Jround(num(get(r_40829, NM(51), SITE(54308)))); double h4_40832 = Jround(num(get(r_40829, NM(344), SITE(54309))));
if ((!truthy(w_40831) || !truthy(h4_40832))) {
{
(void)({ const double t83804 = ({ const double t83803 = 0.0; set(self, NM(167), Value(t83803), SITE(54310)); t83803; }); set(self, NM(30), Value(t83804), SITE(54311)); t83804; });
return undefined;
}
}
if (((equal(Value(w_40831), get(self, NM(30), SITE(54312))) && equal(Value(h4_40832), get(self, NM(167), SITE(54313)))) && equal(Value(d_40830), get(self, NM(766), SITE(54314))))) {
return undefined;
}
(void)({ const double t83805 = w_40831; set(self, NM(30), Value(t83805), SITE(54315)); t83805; });
(void)({ const double t83806 = h4_40832; set(self, NM(167), Value(t83806), SITE(54316)); t83806; });
(void)({ const double t83807 = d_40830; set(self, NM(766), Value(t83807), SITE(54317)); t83807; });
(void)({ const bool t83808 = true; set(self, NM(2260), Value(t83808), SITE(54318)); t83808; });
(void)({ Value t83810; t83810 = ({ const Value t83811 = self; const Value t83812 = get(t83811, NM(2432), SITE(54319)); if (t83812.none()) goto L83809; call(t83812, t83811, nullptr, uint32_t(0)); }); L83809: t83810; });
return undefined;
}
// plan 1585
Value w5901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t84011 = get(self, NM(64), SITE(54531)); needObject(t84011); Value w_40898 = get(t84011, NM(30), SITE(54532)); Value h4_40899 = get(t84011, NM(167), SITE(54533)); double cols_40900 = Jmax(1.0, Jmin(4.0, std::floor((num(w_40898) / 158.0)))); Value items_40901 = ({ const Value t84012 = get(self, NM(201), SITE(54534)); ({ const Value t84013[] = {Value(function(w5902, "", 1, {}, 2))}; invoke(t84012, NM(452), SITE(54535), t84013, uint32_t(1)); }); });
Value total2_40902 = ({ const Value t84014 = items_40901; ({ const Value t84015[] = {Value(function(w5904, "", 2, {}, 2)), Value(0.0)}; invoke(t84014, NM(478), SITE(54536), t84015, uint32_t(2)); }); });
Box* row7_40903 = box(Value(Jmin(40.0, (num(h4_40899) / (num(total2_40902) / cols_40900))))); Value out8_40904 = undefined;
{ for (; less(row7_40903->v, Value(22.0), 1); (void)(row7_40903->v = Value((num(row7_40903->v) - 0.5)))) {
{
double fit3_40910 = (num(h4_40899) / num(row7_40903->v));
double col_40911 = 0.0; double y_40912 = 0.0;
(void)(out8_40904 = Value(array()));
for (Walk t84017(items_40901); t84017.next();) { Value it_40913 = t84017.now();
{
double k_40914 = (truthy(get(it_40913, NM(97), SITE(54537))) ? 0.72 : 1.0);
if ((({ double t84018 = (y_40912 + k_40914); (t84018 + (truthy(get(it_40913, NM(97), SITE(54538))) ? 1.0 : 0.0)); }) > (fit3_40910 + 0.02))) {
{
(col_40911 = (col_40911 + 1.0));
(void)(y_40912 = 0.0);
}
}
if ((col_40911 >= cols_40900)) {
break;
}
(void)({ const Value t84019 = out8_40904; ({ const Value t84020[] = {({ Obj* t84021 = object(3); copyInto(t84021, it_40913); t84021->put(NM(156), Value(col_40911)); t84021->put(NM(33), Value(({ double t84022 = y_40912; (t84022 * num(row7_40903->v)); }))); Value{t84021}; })}; invoke(t84019, NM(5), SITE(54539), t84020, uint32_t(1)); }); });
(void)(y_40912 = (y_40912 + k_40914));
}
}
if (({ Value t84023 = lengthOf(out8_40904, SITE(54540)); equal(t84023, lengthOf(items_40901, SITE(54541))); })) {
break;
}
}
} }
if (({ Value t84027 = ({ Value t84025; t84025 = ({ const Value t84026 = out8_40904; if (t84026.none()) goto L84024; lengthOf(t84026, SITE(54542)); }); L84024: t84025; }); !equal(t84027, lengthOf(items_40901, SITE(54543))); })) {
{
Value l_40915 = ({ const Value t84028 = items_40901; ({ const Value t84029[] = {Value(function(w5905, "", 1, {}, 2))}; invoke(t84028, NM(4), SITE(54544), t84029, uint32_t(1)); }); });
double n3_40916 = Jmax(1.0, std::floor((num(w_40898) / 112.0))); double room7_40917 = (n3_40916 * Jmax(1.0, std::floor((num(h4_40899) / 19.0))));
if (less(lengthOf(l_40915, SITE(54545)), Value(room7_40917), 1)) {
{
Value twice_40920 = ({ const Value t84032 = ({ const Value t84030 = l_40915; ({ const Value t84031[] = {Value(function(w5906, "", 1, {self}, 2))}; invoke(t84030, NM(4), SITE(54546), t84031, uint32_t(1)); }); }); ({ const Value t84033[] = {Value(0.0), Value((num(lengthOf(l_40915, SITE(54547))) - room7_40917))}; invoke(t84032, NM(197), SITE(54548), t84033, uint32_t(2)); }); });
(void)(l_40915 = ({ const Value t84036 = ({ const Value t84034 = l_40915; ({ const Value t84035[] = {Value(function(w5907, "", 1, {twice_40920}, 2))}; invoke(t84034, NM(4), SITE(54549), t84035, uint32_t(1)); }); }); ({ const Value t84037[] = {Value(0.0), Value(room7_40917)}; invoke(t84036, NM(197), SITE(54550), t84037, uint32_t(2)); }); }));
}
}
double rows3_40918 = std::ceil((num(lengthOf(l_40915, SITE(54551))) / n3_40916));
(void)(row7_40903->v = Value((num(h4_40899) / rows3_40918)));
return made(SHAPE(1040), {Value(n3_40916), Value((num(w_40898) / n3_40916)), row7_40903->v, ({ const Value t84038 = l_40915; ({ const Value t84039[] = {Value(function(w5908, "", 2, {Value(rows3_40918), Value(reinterpret_cast<uint64_t>(row7_40903), 0)}, 2))}; invoke(t84038, NM(41), SITE(54552), t84039, uint32_t(1)); }); })});
}
}
return made(SHAPE(1040), {Value(cols_40900), Value((num(w_40898) / cols_40900)), row7_40903->v, out8_40904});
}
// setCar 1699
Value w5920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_40974 = c[0]; 
(void)({ const Value t84132 = get(self, NM(737), SITE(54643)); invoke(t84132, NM(161), SITE(54644), nullptr, uint32_t(0)); });
Value all6_40975 = ({ const Value t84133 = global(NM(2), SITE(54645)); ({ const Value t84134[] = {({ const Value t84138 = ({ const Value t84136 = ({ const Value t84135[] = {car3_40974}; call(G.channels_136, undefined, t84135, uint32_t(1)); }); ({ const Value t84137[] = {Value(function(w5921, "", 1, {}, 2))}; invoke(t84136, NM(452), SITE(54646), t84137, uint32_t(1)); }); }); ({ const Value t84139[] = {Value(function(w5922, "", 1, {}, 2))}; invoke(t84138, NM(41), SITE(54647), t84139, uint32_t(1)); }); })}; invoke(t84133, NM(1065), SITE(54648), t84134, uint32_t(1)); }); });
Value want_40976 = ({ const Value t84142 = get(self, NM(2202), SITE(54649)); truthy(t84142) ? t84142 : ({ const Value t84140 = G.SIDE_STD_150; ({ const Value t84141[] = {Value(function(w5923, "", 1, {car3_40974}, 2))}; invoke(t84140, NM(41), SITE(54650), t84141, uint32_t(1)); }); }); });
(void)(want_40976 = ({ const Value t84144 = ({ Arr* t84143 = array(1); spread(t84143, want_40976); Value{t84143}; }); ({ const Value t84145[] = {Value(function(w5924, "", 2, {}, 2))}; invoke(t84144, NM(21), SITE(54651), t84145, uint32_t(1)); }); }));
(void)({ const Value t84152 = ({ const Value t84150 = ({ const Value t84148 = ({ const Value t84146 = want_40976; ({ const Value t84147[] = {Value(function(w5925, "", 1, {car3_40974, all6_40975}, 2))}; invoke(t84146, NM(41), SITE(54652), t84147, uint32_t(1)); }); }); ({ const Value t84149[] = {global(NM(481), SITE(54653))}; invoke(t84148, NM(4), SITE(54654), t84149, uint32_t(1)); }); }); ({ const Value t84151[] = {Value(0.0), Value(8.0)}; invoke(t84150, NM(197), SITE(54655), t84151, uint32_t(2)); }); }); set(self, NM(110), t84152, SITE(54656)); t84152; });
(void)({ const Value t84156 = ({ const Value t84153[] = {({ const Value t84154 = get(self, NM(110), SITE(54657)); ({ const Value t84155[] = {Value(function(w5926, "", 1, {}, 2))}; invoke(t84154, NM(41), SITE(54658), t84155, uint32_t(1)); }); })}; construct(global(NM(433), SITE(54659)), t84153, uint32_t(1)); }); set(self, NM(421), t84156, SITE(54660)); t84156; });
(void)({ const bool t84157 = true; set(get(self, NM(64), SITE(54661)), NM(2260), Value(t84157), SITE(54662)); t84157; });
return undefined;
}
// bend 2144
Value w5992(const Call& c) { (void)c;     Value r_41344 = c[0]; 
double m3_41345 = ((std::ceil(((num(r_41344) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_41345), Value(118.0)})});
}
// function 3258
Value w6077(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_41927 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_41932 = c.fn->held_()[3]; const Value hub2_41933 = c.fn->held_()[4];  Value f3_41934 = c[0]; Value i_41935 = c[1]; 
const Value t86479 = listOf(element(get(self, NM(1135), SITE(56156)), i_41935)); Value x_41936 = element(t86479, 0.0); Value y_41937 = element(t86479, 1.0); double r_41938 = (less(i_41935, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t86480 = p_41927; ({ const Value t86481[] = {x_41936, add(y_41937, Value(6.0)), ({ const Value t86482[] = {Value(((-60.0) + (120.0 * num(({ const Value t86483[] = {f3_41934, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86483, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86482, uint32_t(1)); }), TX(4866), Value(r_41938), Value(2.0), N8_41932, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t86480, NM(527), SITE(56157), t86481, uint32_t(9)); }); });
(void)({ const Value t86484 = p_41927; ({ const Value t86485[] = {x_41936, add(y_41937, Value(6.0)), Value(3.0), hub2_41933}; invoke(t86484, NM(215), SITE(56158), t86485, uint32_t(4)); }); });
return undefined;
}
// back 3282
Value w6079(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_41255 = c.fn->held_()[0]; const Value figured_41270 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3];  Value p_41941 = c[0]; Value S37_41942 = c[1]; Value D9_41943 = c[2]; 
Value W8_41944 = TX(4828); Value G15_41945 = TX(5237); Value x_41946 = get(p_41941, NM(0), SITE(56159));
(void)({ const Value t86486 = p_41941; ({ const Value t86487[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t86488 = p_41941; ({ const Value t86489[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5121), TX(5088)}; invoke(t86488, NM(1043), SITE(56160), t86489, uint32_t(6)); }); })}; invoke(t86486, NM(212), SITE(56161), t86487, uint32_t(6)); }); });
(void)({ const Value t86490 = x_41946; invoke(t86490, NM(54), SITE(56162), nullptr, uint32_t(0)); });
(void)({ const Value t86491 = x_41946; invoke(t86491, NM(141), SITE(56163), nullptr, uint32_t(0)); });
(void)({ const Value t86492 = x_41946; ({ const Value t86493[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t86492, NM(235), SITE(56164), t86493, uint32_t(4)); }); });
(void)({ const Value t86494 = x_41946; invoke(t86494, NM(262), SITE(56165), nullptr, uint32_t(0)); });
{ double i_41953 = 0.0;
for (; (i_41953 < 62.0); (i_41953 = (i_41953 + 1.0))) {
(void)({ const Value t86496 = p_41941; ({ const Value t86497[] = {(truthy(Jmod(i_41953, 2.0)) ? TX(2386) : TX(1473)), Value(1.6), Value(((-178.0) + (i_41953 * 5.8))), Value(70.0), Value((((-178.0) + (i_41953 * 5.8)) + 13.0)), Value(98.0)}; invoke(t86496, NM(204), SITE(56166), t86497, uint32_t(6)); }); });
} }
{ double i_41954 = 0.0;
for (; (i_41954 < 62.0); (i_41954 = (i_41954 + 1.0))) {
(void)({ const Value t86499 = p_41941; ({ const Value t86500[] = {TX(3856), Value(1.2), Value(((-165.0) + (i_41954 * 5.8))), Value(70.0), Value(((-178.0) + (i_41954 * 5.8))), Value(98.0)}; invoke(t86499, NM(204), SITE(56167), t86500, uint32_t(6)); }); });
} }
(void)({ const Value t86501 = x_41946; invoke(t86501, NM(61), SITE(56168), nullptr, uint32_t(0)); });
(void)({ const Value t86502 = p_41941; ({ const Value t86503[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5238)}; invoke(t86502, NM(235), SITE(56169), t86503, uint32_t(5)); }); });
(void)({ const Value t86504 = p_41941; ({ const Value t86505[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t86506 = p_41941; ({ const Value t86507[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5239), TX(5024), TX(1520)}; invoke(t86506, NM(1043), SITE(56170), t86507, uint32_t(7)); }); }), TX(4827), Value(1.4)}; invoke(t86504, NM(250), SITE(56171), t86505, uint32_t(5)); }); });
(void)({ const Value t86508 = p_41941; ({ const Value t86509[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(4822), TX(4818), Value(1.2)}; invoke(t86508, NM(250), SITE(56172), t86509, uint32_t(5)); }); });
for (Walk t86510(listed({get(self, NM(154), SITE(56173)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(69), SITE(56174))})); t86510.next();) { const Value t86511 = listOf(t86510.now()); Value X_41955 = element(t86511, 0.0); Value y_41956 = element(t86511, 1.0); Value r4_41957 = element(t86511, 2.0);
{
(void)({ const Value t86512 = p_41941; ({ const Value t86513[] = {X_41955, y_41956, add(r4_41957, Value(7.0)), TX(4818)}; invoke(t86512, NM(215), SITE(56175), t86513, uint32_t(4)); }); });
(void)({ const Value t86514 = p_41941; ({ const Value t86515[] = {X_41955, y_41956, add(r4_41957, Value(6.0)), Value(1.2), TX(4990)}; invoke(t86514, NM(313), SITE(56176), t86515, uint32_t(5)); }); });
(void)({ const Value t86516 = p_41941; ({ const Value t86517[] = {X_41955, y_41956, add(r4_41957, Value(2.0)), TX(4945), TX(5146)}; invoke(t86516, NM(661), SITE(56177), t86517, uint32_t(5)); }); });
}
}
(void)({ const Value t86518 = p_41941; ({ const Value t86519[] = {S37_41942, Value(72.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W8_41944, W8_41944, G15_41945}), TX(5138)})}; invoke(t86518, NM(2465), SITE(56178), t86519, uint32_t(3)); }); });
(void)({ const Value t86520 = p_41941; ({ const Value t86521[] = {S37_41942, get(S37_41942, NM(1079), SITE(56179)), get(S37_41942, NM(260), SITE(56180)), Value(72.5), Value(4.6), TX(5240)}; invoke(t86520, NM(881), SITE(56181), t86521, uint32_t(6)); }); });
(void)({ const Value t86522 = p_41941; ({ const Value t86523[] = {S37_41942, Value(51.0), Value(13.0), W8_41944, made(SHAPE(1068), {SANS3_41255, TX(5170)})}; invoke(t86522, NM(2466), SITE(56182), t86523, uint32_t(5)); }); });
(void)({ const Value t86524 = p_41941; ({ const Value t86525[] = {TX(5241), Value(0.0), Value(33.0), Value(7.4), W8_41944, made(SHAPE(1071), {Value(40.0)})}; invoke(t86524, NM(570), SITE(56183), t86525, uint32_t(6)); }); });
(void)({ const Value t86526 = p_41941; ({ const Value t86527[] = {add(TX(4834), get(S37_41942, NM(2467), SITE(56184))), Value(0.0), Value(42.0), Value(6.8), W8_41944, made(SHAPE(1071), {Value(40.0)})}; invoke(t86526, NM(570), SITE(56185), t86527, uint32_t(6)); }); });
const Value t86528 = listOf(get(self, NM(69), SITE(56186))); Value a2_41947 = element(t86528, 0.0); Value b_41948 = element(t86528, 1.0); Value r_41949 = element(t86528, 2.0);
(void)({ const Value t86529[] = {p_41941, a2_41947, b_41948, add(r_41949, Value(1.0)), Value(200.0), made(SHAPE(1097), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_41255, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_41270, undefined, t86529, uint32_t(6)); });
(void)({ const Value t86530 = p_41941; ({ const Value t86531[] = {get(U2_41253, NM(97), SITE(56187)), a2_41947, add(b_41948, Value(34.0)), Value(6.8), W8_41944, made(SHAPE(1071), {Value(34.0)})}; invoke(t86530, NM(570), SITE(56188), t86531, uint32_t(6)); }); });
const Value t86532 = listOf(get(self, NM(154), SITE(56189))); Value l_41950 = element(t86532, 0.0); Value m3_41951 = element(t86532, 1.0); Value q2_41952 = element(t86532, 2.0);
{ double k_41958 = 0.0;
for (; (k_41958 <= 8.0); (k_41958 = (k_41958 + 1.0))) {
{
Value w_41959 = ({ const Value t86534[] = {Value((218.0 - (9.5 * k_41958)))}; call(clk2_41242, undefined, t86534, uint32_t(1)); }); double c2_41960 = std::cos(num(w_41959)); double s2_41961 = std::sin(num(w_41959)); bool e_41962 = (Jmod(k_41958, 4.0) == 0.0);
(void)({ const Value t86535 = p_41941; ({ const Value t86536[] = {((k_41958 < 1.0) ? TX(5138) : W8_41944), Value((e_41962 ? 2.6 : 1.3)), add(l_41950, Value((c2_41960 * num(q2_41952)))), add(m3_41951, Value((s2_41961 * num(q2_41952)))), add(l_41950, Value((c2_41960 * (num(q2_41952) - (e_41962 ? 9.0 : 6.0))))), add(m3_41951, Value((s2_41961 * (num(q2_41952) - (e_41962 ? 9.0 : 6.0)))))}; invoke(t86535, NM(204), SITE(56190), t86536, uint32_t(6)); }); });
if ((k_41958 == 0.0)) {
(void)({ const Value t86537 = p_41941; ({ const Value t86538[] = {TX(38), add(l_41950, Value((c2_41960 * (num(q2_41952) - 16.0)))), add(m3_41951, Value((s2_41961 * (num(q2_41952) - 16.0)))), Value(7.6), TX(5170), SANS3_41255}; invoke(t86537, NM(2464), SITE(56191), t86538, uint32_t(6)); }); });
}
if ((k_41958 == 8.0)) {
(void)({ const Value t86539 = p_41941; ({ const Value t86540[] = {TX(5242), add(l_41950, Value((c2_41960 * (num(q2_41952) - 17.0)))), add(m3_41951, Value((s2_41961 * (num(q2_41952) - 17.0)))), Value(7.2), W8_41944}; invoke(t86539, NM(570), SITE(56192), t86540, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t86541 = p_41941; ({ const Value t86542[] = {TX(5243), l_41950, add(m3_41951, Value(17.0)), Value(6.8), W8_41944, made(SHAPE(1071), {Value(34.0)})}; invoke(t86541, NM(570), SITE(56193), t86542, uint32_t(6)); }); });
(void)({ const Value t86543 = p_41941; ({ const Value t86544[] = {Value((num(l_41950) - 25.0)), Value((num(m3_41951) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(4844), TX(4986), Value(1.0)}; invoke(t86543, NM(212), SITE(56194), t86544, uint32_t(8)); }); });
return undefined;
}
// function 3551
Value w6101(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42115 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42120 = c.fn->held_()[3]; const Value hub2_42121 = c.fn->held_()[4];  Value f3_42122 = c[0]; Value i_42123 = c[1]; 
const Value t86951 = listOf(element(get(self, NM(1135), SITE(56427)), i_42123)); Value X_42124 = element(t86951, 0.0); Value y_42125 = element(t86951, 1.0); Value r_42126 = element(t86951, 5.0); double q2_42127 = (num(r_42126) / 26.0);
(void)({ const Value t86952 = p_42115; ({ const Value t86953[] = {X_42124, y_42125, ({ const Value t86954[] = {Value(((-120.0) + (240.0 * num(({ const Value t86955[] = {f3_42122, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86955, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86954, uint32_t(1)); }), TX(4837), Value((22.0 * q2_42127)), Value(1.8), N8_42120, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t86952, NM(527), SITE(56428), t86953, uint32_t(9)); }); });
(void)({ const Value t86956 = p_42115; ({ const Value t86957[] = {X_42124, y_42125, Value((5.0 * q2_42127)), hub2_42121}; invoke(t86956, NM(215), SITE(56429), t86957, uint32_t(4)); }); });
(void)({ const Value t86958 = p_42115; ({ const Value t86959[] = {X_42124, y_42125, Value((5.0 * q2_42127)), Value(0.7), TX(5315)}; invoke(t86958, NM(313), SITE(56430), t86959, uint32_t(5)); }); });
return undefined;
}
// back 3714
Value w6116(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42226 = c[0]; Value S37_42227 = c[1]; Value D9_42228 = c[2]; 
Value W8_42229 = TX(5340); Value st4_42230 = made(SHAPE(1042), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t87171 = p_42226; ({ const Value t87172[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t87173 = p_42226; ({ const Value t87174[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5341), TX(5342), TX(5104)}; invoke(t87173, NM(1043), SITE(56543), t87174, uint32_t(7)); }); }), TX(5190), Value(1.4)}; invoke(t87171, NM(250), SITE(56544), t87172, uint32_t(5)); }); });
(void)({ const Value t87175 = p_42226; ({ const Value t87176[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4295), TX(4843), Value(1.0)}; invoke(t87175, NM(250), SITE(56545), t87176, uint32_t(5)); }); });
(void)({ const Value t87177 = p_42226; ({ const Value t87178[] = {S37_42227, get(S37_42227, NM(1079), SITE(56546)), get(S37_42227, NM(260), SITE(56547)), Value(53.6), Value(3.8), TX(5251)}; invoke(t87177, NM(881), SITE(56548), t87178, uint32_t(6)); }); });
(void)({ const Value t87179 = p_42226; ({ const Value t87180[] = {S37_42227, Value(56.0), made(SHAPE(1094), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_42229, W8_42229, TX(5252)}), Value(5.0), TX(5093)})}; invoke(t87179, NM(2465), SITE(56549), t87180, uint32_t(3)); }); });
(void)({ const Value t87181 = p_42226; ({ const Value t87182[] = {S37_42227, Value(40.6), Value(11.2), W8_42229, made(SHAPE(1068), {st4_42230, TX(5093)})}; invoke(t87181, NM(2466), SITE(56550), t87182, uint32_t(5)); }); });
(void)({ const Value t87183 = p_42226; ({ const Value t87184[] = {add(add(TX(4834), get(S37_42227, NM(2467), SITE(56551))), TX(4848)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5250), made(SHAPE(1071), {Value(44.0)})}; invoke(t87183, NM(570), SITE(56552), t87184, uint32_t(6)); }); });
(void)({ const Value t87185[] = {p_42226, Value(58.0), Value(6.0), Value(56.0), Value(f5980(D9_42228)), made(SHAPE(1093), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_42230, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_41270, undefined, t87185, uint32_t(6)); });
(void)({ const Value t87186 = p_42226; ({ const Value t87187[] = {get(U2_41253, NM(97), SITE(56553)), Value(58.0), Value((-16.0)), Value(6.4), TX(5250)}; invoke(t87186, NM(570), SITE(56554), t87187, uint32_t(5)); }); });
for (Walk t87188(get(self, NM(1135), SITE(56555))); t87188.next();) { const Value t87189 = listOf(t87188.now()); Value X_42231 = element(t87189, 0.0); Value y_42232 = element(t87189, 1.0); Value n3_42233 = element(t87189, 2.0); Value a2_42234 = element(t87189, 3.0); Value b_42235 = element(t87189, 4.0);
{
{ double k_42236 = 0.0;
for (; (k_42236 <= 8.0); (k_42236 = (k_42236 + 1.0))) {
{
Value w_42237 = ({ const Value t87191[] = {Value(((-120.0) + (30.0 * k_42236)))}; call(clk2_41242, undefined, t87191, uint32_t(1)); }); double c2_42238 = std::cos(num(w_42237)); double s2_42239 = std::sin(num(w_42237)); bool q2_42240 = (Jmod(k_42236, 4.0) == 0.0);
(void)({ const Value t87192 = p_42226; ({ const Value t87193[] = {((equal(n3_42233, TX(4792)) ? (k_42236 == 8.0) : (k_42236 == 0.0)) ? TX(5254) : W8_42229), Value((q2_42240 ? 1.9 : 1.0)), add(X_42231, Value((c2_42238 * 26.0))), add(y_42232, Value((s2_42239 * 26.0))), add(X_42231, Value((c2_42238 * (q2_42240 ? 20.0 : 22.6)))), add(y_42232, Value((s2_42239 * (q2_42240 ? 20.0 : 22.6))))}; invoke(t87192, NM(204), SITE(56556), t87193, uint32_t(6)); }); });
}
} }
for (Walk t87194(listed({listed({a2_42234, Value((-14.0))}), listed({b_42235, Value(14.0)})})); t87194.next();) { const Value t87195 = listOf(t87194.now()); Value q2_42241 = element(t87195, 0.0); Value u_42242 = element(t87195, 1.0);
if (truthy(({ const Value t87196[] = {q2_42241}; call(global(NM(1051), SITE(56557)), undefined, t87196, uint32_t(1)); }))) {
(void)({ const Value t87197 = p_42226; ({ const Value t87198[] = {q2_42241, add(X_42231, u_42242), add(y_42232, Value(17.0)), Value(7.0), W8_42229, made(SHAPE(102), {Value(5.0)})}; invoke(t87197, NM(570), SITE(56558), t87198, uint32_t(6)); }); });
} else {
(void)({ const Value t87199 = p_42226; ({ const Value t87200[] = {q2_42241, add(X_42231, u_42242), add(y_42232, Value(17.0)), Value(6.4), W8_42229, st4_42230}; invoke(t87199, NM(2464), SITE(56559), t87200, uint32_t(6)); }); });
}
}
(void)({ const Value t87201 = p_42226; ({ const Value t87202[] = {n3_42233, X_42231, add(y_42232, Value(25.0)), Value(5.4), TX(5250), made(SHAPE(1085), {Value(26.0), Value(5.0)})}; invoke(t87201, NM(570), SITE(56560), t87202, uint32_t(6)); }); });
}
}
return undefined;
}
// back 4041
Value w6150(const Call& c) { (void)c; Value self = c.self;  const Value clk2_41242 = c.fn->held_()[0]; const Value figured_41270 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2];  Value p_42456 = c[0]; Value S37_42457 = c[1]; Value D9_42458 = c[2]; 
Value W8_42459 = TX(5399); Value st4_42460 = made(SHAPE(1042), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t87673 = p_42456; ({ const Value t87674[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t87675 = p_42456; ({ const Value t87676[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5205), TX(5400), TX(238)}; invoke(t87675, NM(1043), SITE(56837), t87676, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t87673, NM(250), SITE(56838), t87674, uint32_t(5)); }); });
(void)({ const Value t87677 = p_42456; ({ const Value t87678[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5073), TX(4818), Value(1.2)}; invoke(t87677, NM(250), SITE(56839), t87678, uint32_t(5)); }); });
Value top2_42461 = f5983(Value(240.0), U2_41253); double every_42462 = (less(top2_42461, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_42463 = 0.0;
for (; ({ double t87680 = k_42463; (t87680 <= (num(top2_42461) / 2.0)); }); (k_42463 = (k_42463 + 1.0))) {
if (truthy(Jmod(k_42463, 5.0))) {
{
Value a2_42464 = ({ const Value t87681[] = {Value(((-110.0) + ((440.0 * k_42463) / num(top2_42461))))}; call(clk2_41242, undefined, t87681, uint32_t(1)); }); double c2_42465 = std::cos(num(a2_42464)); double s2_42466 = std::sin(num(a2_42464));
(void)({ const Value t87682 = p_42456; ({ const Value t87683[] = {TX(5401), Value(0.7), Value(((-62.0) + (c2_42465 * 57.0))), Value((14.0 + (s2_42466 * 57.0))), Value(((-62.0) + (c2_42465 * 53.0))), Value((14.0 + (s2_42466 * 53.0)))}; invoke(t87682, NM(204), SITE(56840), t87683, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t87684[] = {p_42456, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1103), {Value((-110.0)), Value(110.0), Value(6.4), st4_42460, Value(every_42462), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_41270, undefined, t87684, uint32_t(6)); });
(void)({ const Value t87685 = p_42456; ({ const Value t87686[] = {get(U2_41253, NM(97), SITE(56841)), Value((-62.0)), Value((-7.0)), Value(6.4), W8_42459}; invoke(t87685, NM(570), SITE(56842), t87686, uint32_t(5)); }); });
{ double r_42467 = 0.0;
for (; ({ double t87688 = r_42467; less(Value(t87688), get(S37_42457, NM(260), SITE(56843)), 2); }); (void)(r_42467 = (r_42467 + 100.0))) {
if (truthy(Jmod(r_42467, 500.0))) {
{
Value a2_42468 = ({ const Value t87689 = p_42456; ({ const Value t87690[] = {S37_42457, Value(r_42467)}; invoke(t87689, NM(1369), SITE(56844), t87690, uint32_t(2)); }); }); double c2_42469 = std::cos(num(a2_42468)); double s2_42470 = std::sin(num(a2_42468));
(void)({ const Value t87691 = p_42456; ({ const Value t87692[] = {TX(5401), Value(0.7), Value((62.0 + (c2_42469 * 57.0))), Value((14.0 + (s2_42470 * 57.0))), Value((62.0 + (c2_42469 * 53.0))), Value((14.0 + (s2_42470 * 53.0)))}; invoke(t87691, NM(204), SITE(56845), t87692, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t87693 = p_42456; ({ const Value t87694[] = {S37_42457, Value(57.0), made(SHAPE(1070), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W8_42459, W8_42459, W8_42459})})}; invoke(t87693, NM(2465), SITE(56846), t87694, uint32_t(3)); }); });
(void)({ const Value t87695 = p_42456; ({ const Value t87696[] = {S37_42457, get(S37_42457, NM(1079), SITE(56847)), get(S37_42457, NM(260), SITE(56848)), Value(47.6), Value(2.2), TX(5402)}; invoke(t87695, NM(881), SITE(56849), t87696, uint32_t(6)); }); });
(void)({ const Value t87697 = p_42456; ({ const Value t87698[] = {S37_42457, Value(40.0), Value(8.4), W8_42459, made(SHAPE(1081), {st4_42460})}; invoke(t87697, NM(2466), SITE(56850), t87698, uint32_t(5)); }); });
(void)({ const Value t87699 = p_42456; ({ const Value t87700[] = {add(add(TX(4834), get(S37_42457, NM(2467), SITE(56851))), TX(4848)), Value(62.0), Value((-7.0)), Value(6.0), W8_42459, made(SHAPE(1071), {Value(46.0)})}; invoke(t87699, NM(570), SITE(56852), t87700, uint32_t(6)); }); });
(void)({ const Value t87701 = get(self, NM(1135), SITE(56853)); ({ const Value t87702[] = {Value(function(w6151, "", 2, {clk2_41242, p_42456, W8_42459, st4_42460}, 2))}; invoke(t87701, NM(12), SITE(56854), t87702, uint32_t(1)); }); });
return undefined;
}
// zone 5148
Value w6202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_42810 = c[0]; Value f3_42811 = c[1]; Value t_42812 = c[2]; Value r_42813 = c[3]; Value w_42814 = c[4]; Value c2_42815 = c[5]; 
(void)({ const Value t88313 = self; ({ const Value t88314[] = {get(S37_42810, NM(0), SITE(57246)), get(S37_42810, NM(33), SITE(57247)), r_42813, w_42814, c2_42815, ({ const Value t88315 = self; ({ const Value t88316[] = {S37_42810, f3_42811}; invoke(t88315, NM(1369), SITE(57248), t88316, uint32_t(2)); }); }), ({ const Value t88317 = self; ({ const Value t88318[] = {S37_42810, t_42812}; invoke(t88317, NM(1369), SITE(57249), t88318, uint32_t(2)); }); })}; invoke(t88313, NM(313), SITE(57250), t88314, uint32_t(7)); }); });
return undefined;
}
// X 6605
Value w6325(const Call& c) { (void)c;     Value f3_43472 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_43472))));
}
// function 10365
Value w6591(const Call& c) { (void)c;     Value __44769 = c[0]; Value e_44770 = c[1]; 
return listed({Value((3.4 + (num(e_44770) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// function 10551
Value w6612(const Call& c) { (void)c;   const Value k_44863 = c.fn->held_()[0];  Value v_44865 = c[0]; 
return Value((num(v_44865) * num(k_44863)));
}
// function 11457
Value w6678(const Call& c) { (void)c;   const Value c2_45260 = c.fn->held_()[0]; const Value X_45264 = c.fn->held_()[1]; const Value m3_45263 = c.fn->held_()[2]; const Value y_45265 = c.fn->held_()[3];  const Value t94806 = listOf(c[0]); Value a2_45277 = element(t94806, 0.0); Value b_45278 = element(t94806, 1.0); Value e_45279 = c[1]; 
return ({ const Value t94807 = c2_45260; const Value t94808 = element(t94807, (truthy(e_45279) ? TX(89) : TX(90))); ({ const Value t94809[] = {add(X_45264, Value((num(a2_45277) * num(m3_45263)))), Value((num(y_45265) - (num(b_45278) * num(m3_45263))))}; call(t94808, t94807, t94809, uint32_t(2)); }); });
}
// balloonup 12478
Value w6746(const Call& c) { Globals& G = *now_; (void)c;     Value K_45767 = c[0]; Value q2_45768 = c[1]; Value T4_45769 = c[2]; 
const Value t96301 = K_45767; needObject(t96301); Value c2_45770 = get(t96301, NM(110), SITE(62778)); const Value t96302 = T4_45769; needObject(t96302); Value x_45771 = get(t96302, NM(0), SITE(62779)); Value y_45772 = get(t96302, NM(33), SITE(62780)); Value m3_45773 = get(t96302, NM(200), SITE(62781)); double up6_45774 = (4.0 + (3.0 * std::sin(num(({ double t96303 = (num(get(K_45767, NM(105), SITE(62782))) * 0.05); add(Value(t96303), get(q2_45768, NM(92), SITE(62783))); }))))); double R3_45775 = (8.5 * num(m3_45773)); double Y_45776 = (num(y_45772) - ((up6_45774 + 17.0) * num(m3_45773)));
{ double e_45777 = 0.0;
for (; (e_45777 < 7.0); (e_45777 = (e_45777 + 1.0))) {
{
(void)({ const Value t96307 = ({ const Value t96305 = T4_45769; ({ const Value t96306[] = {(truthy(double(i32(e_45777) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t96305, NM(143), SITE(62784), t96306, uint32_t(1)); }); }); set(c2_45770, NM(49), t96307, SITE(62785)); t96307; });
(void)({ const Value t96308 = c2_45770; invoke(t96308, NM(141), SITE(62786), nullptr, uint32_t(0)); });
(void)({ const Value t96309 = c2_45770; ({ const Value t96310[] = {x_45771, Value(Y_45776), Value((R3_45775 * (1.0 - (e_45777 / 7.0)))), Value((R3_45775 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96309, NM(142), SITE(62787), t96310, uint32_t(7)); }); });
(void)({ const Value t96311 = c2_45770; invoke(t96311, NM(143), SITE(62788), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96312 = get(T4_45769, NM(205), SITE(62789)); set(c2_45770, NM(140), t96312, SITE(62790)); t96312; });
(void)({ const double t96313 = 0.8; set(c2_45770, NM(144), Value(t96313), SITE(62791)); t96313; });
(void)({ const Value t96314 = c2_45770; invoke(t96314, NM(141), SITE(62792), nullptr, uint32_t(0)); });
(void)({ const Value t96315 = c2_45770; ({ const Value t96316[] = {x_45771, Value(Y_45776), Value(R3_45775), Value((R3_45775 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96315, NM(142), SITE(62793), t96316, uint32_t(7)); }); });
(void)({ const Value t96317 = c2_45770; ({ const Value t96318[] = {Value((num(x_45771) - (R3_45775 * 0.5))), Value((Y_45776 + (R3_45775 * 0.94)))}; invoke(t96317, NM(148), SITE(62794), t96318, uint32_t(2)); }); });
(void)({ const Value t96319 = c2_45770; ({ const Value t96320[] = {Value((num(x_45771) - (0.8 * num(m3_45773)))), Value((num(y_45772) - ((up6_45774 + 1.4) * num(m3_45773))))}; invoke(t96319, NM(147), SITE(62795), t96320, uint32_t(2)); }); });
(void)({ const Value t96321 = c2_45770; ({ const Value t96322[] = {add(x_45771, Value((R3_45775 * 0.5))), Value((Y_45776 + (R3_45775 * 0.94)))}; invoke(t96321, NM(148), SITE(62796), t96322, uint32_t(2)); }); });
(void)({ const Value t96323 = c2_45770; ({ const Value t96324[] = {add(x_45771, Value((0.8 * num(m3_45773)))), Value((num(y_45772) - ((up6_45774 + 1.4) * num(m3_45773))))}; invoke(t96323, NM(147), SITE(62797), t96324, uint32_t(2)); }); });
(void)({ const Value t96325 = c2_45770; invoke(t96325, NM(145), SITE(62798), nullptr, uint32_t(0)); });
(void)({ const Value t96328 = ({ const Value t96326 = T4_45769; ({ const Value t96327[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t96326, NM(143), SITE(62799), t96327, uint32_t(1)); }); }); set(c2_45770, NM(49), t96328, SITE(62800)); t96328; });
(void)({ const Value t96329 = c2_45770; ({ const Value t96330[] = {Value((num(x_45771) - (0.8 * num(m3_45773)))), Value((num(y_45772) - ((up6_45774 + 1.4) * num(m3_45773)))), Value((1.6 * num(m3_45773))), Value((1.3 * num(m3_45773)))}; invoke(t96329, NM(243), SITE(62801), t96330, uint32_t(4)); }); });
for (Walk t96331(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t96331.next();) { Value e_45778 = t96331.now();
(void)({ const Value t96332 = K_45767; ({ const Value t96333[] = {add(get(q2_45768, NM(64), SITE(62802)), e_45778), get(q2_45768, NM(88), SITE(62803)), ({ Obj* t96334 = object(3); copyInto(t96334, ({ const Value t96335 = K_45767; ({ const Value t96336[] = {add(get(q2_45768, NM(92), SITE(62804)), e_45778)}; invoke(t96335, NM(330), SITE(62805), t96336, uint32_t(1)); }); })); t96334->put(NM(95), TX(949)); t96334->put(NM(96), Value((less(e_45778, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t96334}; })}; invoke(t96332, NM(107), SITE(62806), t96333, uint32_t(3)); }); });
}
return undefined;
}
// tourers 12702
Value w6759(const Call& c) { Globals& G = *now_; (void)c;     Value K_45869 = c[0]; Value q2_45870 = c[1]; Value T4_45871 = c[2]; 
const Value t96703 = K_45869; needObject(t96703); Value c2_45872 = get(t96703, NM(110), SITE(63097));
{ double j_45873 = 0.0;
for (; (j_45873 < 4.0); (j_45873 = (j_45873 + 1.0))) {
{
Value a2_45874 = ({ const Value t96705[] = {K_45869, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t96706 = T4_45871; ({ const Value t96707[] = {Value(1.0)}; invoke(t96706, NM(108), SITE(63098), t96707, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96705, uint32_t(5)); }); double X_45875 = ({ Value t96710 = ({ Value t96708 = get(q2_45870, NM(64), SITE(63099)); add(t96708, get(a2_45874, NM(0), SITE(63100))); }); (num(t96710) - (({ Value t96709 = get(a2_45874, NM(96), SITE(63101)); (num(t96709) * j_45873); }) * 3.4)); }); const Value t96713 = listOf(({ const Value t96711 = T4_45871; ({ const Value t96712[] = {Value(X_45875)}; invoke(t96711, NM(6), SITE(63102), t96712, uint32_t(1)); }); })); Value x_45876 = element(t96713, 0.0); Value y_45877 = element(t96713, 1.0);
(void)({ const Value t96714 = K_45869; ({ const Value t96715[] = {Value(X_45875), get(q2_45870, NM(88), SITE(63103)), ({ Obj* t96716 = object(7); copyInto(t96716, ({ const Value t96717 = K_45869; ({ const Value t96718[] = {({ Value t96719 = get(q2_45870, NM(92), SITE(63104)); add(t96719, Value(j_45873)); })}; invoke(t96717, NM(330), SITE(63105), t96718, uint32_t(1)); }); })); t96716->put(NM(93), Value(({ double t96720 = (num(get(a2_45874, NM(1180), SITE(63106))) * 4.0); (t96720 + j_45873); }))); t96716->put(NM(96), get(a2_45874, NM(96), SITE(63107))); t96716->put(NM(10), TX(609)); t96716->put(NM(125), Value(3.0)); t96716->put(NM(126), ({ Value t96721 = G.HATS_437; element(t96721, j_45873); })); t96716->put(NM(129), TX(370)); Value{t96716}; })}; invoke(t96714, NM(107), SITE(63108), t96715, uint32_t(3)); }); });
(void)({ const Value t96724 = ({ const Value t96722 = T4_45871; ({ const Value t96723[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t96722, NM(143), SITE(63109), t96723, uint32_t(1)); }); }); set(c2_45872, NM(140), t96724, SITE(63110)); t96724; });
(void)({ const double t96725 = 1.0; set(c2_45872, NM(144), Value(t96725), SITE(63111)); t96725; });
(void)({ const Value t96726 = c2_45872; invoke(t96726, NM(141), SITE(63112), nullptr, uint32_t(0)); });
(void)({ const Value t96727 = c2_45872; ({ const Value t96728[] = {Value((num(x_45876) - (0.85 * num(get(T4_45871, NM(200), SITE(63113)))))), add(y_45877, Value(0.4))}; invoke(t96727, NM(148), SITE(63114), t96728, uint32_t(2)); }); });
(void)({ const Value t96729 = c2_45872; ({ const Value t96730[] = {add(x_45876, Value((0.85 * num(get(T4_45871, NM(200), SITE(63115)))))), add(y_45877, Value(0.4))}; invoke(t96729, NM(147), SITE(63116), t96730, uint32_t(2)); }); });
(void)({ const Value t96731 = c2_45872; invoke(t96731, NM(145), SITE(63117), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// slew 14628
Value w6885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46924 = c[0]; Value r_46925 = c[1]; Value s2_46926 = c[2]; 
for (Walk t99757(listed({Value((-30.0)), Value(6.0)})); t99757.next();) { Value a2_46927 = t99757.now();
{
double d_46928 = (less(({ const Value t99758[] = {s2_46926, a2_46927}; call(G.hash_29, undefined, t99758, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_46929 = ({ Value t99760 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t99760, double(i32((num(({ const Value t99759[] = {Value(2.0)}; call(r_46925, undefined, t99759, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_46930 = (0.9 + (0.25 * num(({ const Value t99761[] = {s2_46926, a2_46927, Value(1.0)}; call(G.hash_29, undefined, t99761, uint32_t(3)); }))));
(void)({ const Value t99762 = P14_46924; ({ const Value t99763[] = {listed({listed({listed({Value((num(a2_46927) - 4.0)), Value(0.0)}), listed({Value((num(a2_46927) - 2.0)), Value(14.0)})}), listed({listed({add(a2_46927, Value(4.0)), Value(0.0)}), listed({add(a2_46927, Value(2.0)), Value(14.0)})})}), q2_46929, Value(Jmax(1.2, (1.2 * num(get(P14_46924, NM(200), SITE(64938))))))}; invoke(t99762, NM(213), SITE(64939), t99763, uint32_t(3)); }); });
(void)({ const Value t99764 = P14_46924; ({ const Value t99765[] = {Value((num(a2_46927) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_46929}; invoke(t99764, NM(212), SITE(64940), t99765, uint32_t(5)); }); });
(void)({ const Value t99766 = P14_46924; ({ const Value t99767[] = {listed({listed({add(a2_46927, Value((d_46928 * 3.0))), Value(19.0)}), listed({add(a2_46927, Value((d_46928 * (3.0 + (30.0 * std::cos(u_46930)))))), Value((19.0 + (34.0 * std::sin(u_46930))))})}), listed({listed({add(a2_46927, Value((d_46928 * 5.0))), Value(17.0)}), listed({add(a2_46927, Value((d_46928 * (3.6 + (30.0 * std::cos(u_46930)))))), Value((18.0 + (34.0 * std::sin(u_46930))))})}), Value(7.0), q2_46929, Value(0.8)}; invoke(t99766, NM(224), SITE(64941), t99767, uint32_t(5)); }); });
(void)({ const Value t99768 = P14_46924; ({ const Value t99769[] = {listed({listed({listed({add(a2_46927, Value((d_46928 * (3.0 + (30.0 * std::cos(u_46930)))))), Value((19.0 + (34.0 * std::sin(u_46930))))}), listed({add(a2_46927, Value((d_46928 * (3.0 + (30.0 * std::cos(u_46930)))))), Value(11.0)})})}), get(P14_46924, NM(205), SITE(64942)), Value(0.8)}; invoke(t99768, NM(213), SITE(64943), t99769, uint32_t(3)); }); });
}
}
(void)({ const Value t99770 = P14_46924; ({ const Value t99771[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t99770, NM(133), SITE(64944), t99771, uint32_t(8)); }); });
(void)({ const Value t99772 = P14_46924; ({ const Value t99773[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_46926, made(SHAPE(428), {Value(0.5)})}; invoke(t99772, NM(222), SITE(64945), t99773, uint32_t(10)); }); });
return undefined;
}
// has 14711
Value w6901(const Call& c) { (void)c;     Value R3_47002 = c[0]; 
return get(R3_47002, NM(2513), SITE(65076));
}
// function 14726
Value w6909(const Call& c) { (void)c;   const Value c2_47023 = c.fn->held_()[0];  const Value t99964 = listOf(c[0]); Value x_47028 = element(t99964, 0.0); Value y_47029 = element(t99964, 1.0); Value e_47030 = c[1]; 
return ({ const Value t99965 = c2_47023; const Value t99966 = element(t99965, (truthy(e_47030) ? TX(89) : TX(90))); ({ const Value t99967[] = {x_47028, y_47029}; call(t99966, t99965, t99967, uint32_t(2)); }); });
}
// function 14867
Value w6915(const Call& c) { (void)c;   const Value own8_47071 = c.fn->held_()[0];  Value q2_47074 = c[0]; 
return Value(!truthy(({ const Value t100013 = own8_47071; ({ const Value t100014[] = {q2_47074}; invoke(t100013, NM(249), SITE(65106), t100014, uint32_t(1)); }); })));
}
// species 15552
Value w6954(const Call& c) { (void)c;     Value r_47166 = c[0]; 
return (less(r_47166, Value(0.55), 0) ? listed({TX(94), Value(8.0), Value(16.0)}) : (less(r_47166, Value(0.85), 0) ? listed({TX(6110), Value(7.0), Value(13.0)}) : listed({TX(79), Value(0.8), Value(2.4)})));
}
// fishvan 15778
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value K_47271 = c[0]; Value q2_47272 = c[1]; Value T4_47273 = c[2]; 
Value P14_47274 = f92(K_47271, T4_47273, undefined);
(void)({ const Value t100414 = T4_47273; ({ const Value t100415[] = {get(T4_47273, NM(0), SITE(65389)), get(T4_47273, NM(33), SITE(65390)), Value(3.0)}; invoke(t100414, NM(289), SITE(65391), t100415, uint32_t(3)); }); });
(void)({ const Value t100416 = P14_47274; ({ const Value t100417[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t100416, NM(211), SITE(65392), t100417, uint32_t(2)); }); });
for (Walk t100418(listed({Value((-2.0)), Value(1.9)})); t100418.next();) { Value a2_47275 = t100418.now();
(void)({ const Value t100419 = P14_47274; ({ const Value t100420[] = {a2_47275, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t100419, NM(215), SITE(65393), t100420, uint32_t(4)); }); });
}
(void)({ const Value t100421 = P14_47274; ({ const Value t100422[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t100423 = K_47271; ({ const Value t100424[] = {({ const Value t100425 = K_47271; ({ const Value t100426[] = {({ const Value t100427 = get(K_47271, NM(154), SITE(65394)); ({ const Value t100428[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t100427, NM(237), SITE(65395), t100428, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t100429 = get(K_47271, NM(154), SITE(65396)); ({ const Value t100430[] = {({ const Value t100431 = T4_47273; ({ const Value t100432[] = {Value(2.0)}; invoke(t100431, NM(108), SITE(65397), t100432, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t100429, NM(81), SITE(65398), t100430, uint32_t(4)); }); }))))}; invoke(t100425, NM(199), SITE(65399), t100426, uint32_t(3)); }); })}; invoke(t100423, NM(198), SITE(65400), t100424, uint32_t(1)); }); })}; invoke(t100421, NM(212), SITE(65401), t100422, uint32_t(5)); }); });
(void)({ const Value t100433[] = {P14_47274, K_47271, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_47272, NM(92), SITE(65402))}; call(G.inside2_529, undefined, t100433, uint32_t(7)); });
(void)({ const Value t100434[] = {P14_47274, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_525, undefined, t100434, uint32_t(9)); });
(void)({ const Value t100435 = P14_47274; ({ const Value t100436[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t100435, NM(212), SITE(65403), t100436, uint32_t(5)); }); });
(void)({ const Value t100437 = P14_47274; ({ const Value t100438[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t100437, NM(212), SITE(65404), t100438, uint32_t(5)); }); });
(void)({ const Value t100439 = P14_47274; ({ const Value t100440[] = {TX(6125), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t100439, NM(60), SITE(65405), t100440, uint32_t(5)); }); });
if ((less(get(get(K_47271, NM(154), SITE(65406)), NM(328), SITE(65407)), Value((-8.0)), 1) && less(get(get(K_47271, NM(102), SITE(65408)), NM(83), SITE(65409)), Value(0.4), 0))) {
{ double e_47276 = 0.0;
for (; (e_47276 < 4.0); (e_47276 = (e_47276 + 1.0))) {
(void)({ const Value t100442[] = {K_47271, q2_47272, Value(((-2.0) + (e_47276 * 1.2))), made(SHAPE(181), {Value((truthy(double(i32(e_47276) & i32(1.0))) ? 1.0 : (-1.0))), ((e_47276 > 1.0) ? TX(613) : ({ 0.0; undefined; }))}), Value(e_47276)}; call(G.one2_523, undefined, t100442, uint32_t(5)); });
} }
}
return undefined;
}
// function 16372
Value w7024(const Call& c) { (void)c;     Value h4_47619 = c[0]; 
return ({ const Value t101462[] = {h4_47619, Value(16.0)}; call(global(NM(1087), SITE(66057)), undefined, t101462, uint32_t(2)); });
}
// ok2 20592
bool f7288(Value c3_48773, double top2_48763, Value no_48762, Value me_48745) { 
if ((less(c3_48773, Value((-0.1)), 0) || less(c3_48773, Value(top2_48763), 1))) {
return false;
}
{ double i_48774 = 0.0;
for (; ({ double t104269 = i_48774; less(Value(t104269), lengthOf(no_48762, SITE(68771)), 0); }); (void)(i_48774 = (i_48774 + 3.0))) {
{
if ((less(c3_48773, add(element(no_48762, i_48774), Value(0.000001)), 1) && less(c3_48773, Value((num(element(no_48762, (i_48774 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_48745, add(element(no_48762, i_48774), Value(0.05)), 2) && less(c3_48773, Value((num(element(no_48762, (i_48774 + 1.0))) - 0.000001)), 3)) && ({ Value t104270 = element(no_48762, (i_48774 + 2.0)); less(t104270, Value((((num(element(no_48762, (i_48774 + 1.0))) - num(me_48745)) / 1.6) + 0.15)), 0); })) || ((less(me_48745, Value((num(element(no_48762, (i_48774 + 1.0))) - 0.05)), 3) && less(c3_48773, add(element(no_48762, i_48774), Value(0.000001)), 2)) && ({ Value t104271 = element(no_48762, (i_48774 + 2.0)); less(t104271, Value((((num(me_48745) - num(element(no_48762, i_48774))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// between 20662
Value w7296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48807 = c[0]; Value rel_48808 = c[1]; Value g_48809 = c[2]; 
Value T4_48810 = get(self, NM(809), SITE(68804)); double at14_48811 = Jmax((-0.82), num(({ const Value t104303 = T4_48810; ({ const Value t104304[] = {o_48807}; invoke(t104303, NM(398), SITE(68805), t104304, uint32_t(1)); }); }))); Value E2_48812 = ({ const Value t104305 = get(self, NM(575), SITE(68806)); ({ const Value t104306[] = {o_48807, Value(1.0)}; invoke(t104305, NM(1286), SITE(68807), t104306, uint32_t(2)); }); }); double z_48813 = ({ double t104307 = G.OURS_33; (t104307 + (G.LANE_32 * at14_48811)); }); double far6_48814 = Jmin((num(add(get(E2_48812, NM(600), SITE(68808)), Value(0.2))) - 0.95), (z_48813 + 6.0)); Value gap3_48815 = made(SHAPE(1267), {o_48807, get(self, NM(498), SITE(68809)), ({ Value t104312 = get(self, NM(498), SITE(68810)); add(t104312, ({ const Value t104308[] = {Value(({ double t104311 = ({ double t104310 = ({ double t104309 = (less(get(get(T4_48810, NM(447), SITE(68811)), NM(97), SITE(68812)), Value(1.5), 0) ? ((z_48813 + far6_48814) / 2.0) : (z_48813 + 2.4)); (t104309 - G.OURS_33); }); (t104310 / G.LANE_32); }); (t104311 - num(get(self, NM(498), SITE(68813)))); })), Value(0.0), Value(0.6)}; call(G.clamp_25, undefined, t104308, uint32_t(3)); })); }), add(({ Value t104314 = get(T4_48810, NM(105), SITE(68814)); add(t104314, Value((num(add(({ Value t104313 = add(g_48809, get(o_48807, NM(11), SITE(68815))); add(t104313, get(T4_48810, NM(11), SITE(68816))); }), Value(4.0))) / Jmax(3.0, num(rel_48808))))); }), Value(0.3))});
(void)({ const Value t104315 = gap3_48815; set(self, NM(275), t104315, SITE(68817)); t104315; });
(void)({ const double t104316 = at14_48811; set(o_48807, NM(2577), Value(t104316), SITE(68818)); t104316; });
(void)({ const Value t104317 = get(T4_48810, NM(812), SITE(68819)); ({ const Value t104318[] = {o_48807, Value(at14_48811), Value(({ Value t104319 = get(gap3_48815, NM(850), SITE(68820)); (num(t104319) - num(get(T4_48810, NM(105), SITE(68821)))); })), Value(true)}; invoke(t104317, NM(1935), SITE(68822), t104318, uint32_t(4)); }); });
(void)({ const double t104320 = 0.0; set(o_48807, NM(1846), Value(t104320), SITE(68823)); t104320; });
({ const Value t104321 = get(self, NM(2180), SITE(68824)); const Value t104323 = get(t104321, NM(275), SITE(68825)); const double t104324 = (num(t104323) + 1.0); set(t104321, NM(275), Value(t104324), SITE(68826)); t104324; });
(void)({ const double t104325 = 1.0; set(self, NM(2112), Value(t104325), SITE(68827)); t104325; });
(void)({ const Value t104326 = TX(1424); set(self, NM(1252), t104326, SITE(68828)); t104326; });
(void)({ const Value t104327 = self; ({ const Value t104328[] = {o_48807, Value(G.LONG_626), TX(6205), Value(0.05)}; invoke(t104327, NM(2015), SITE(68829), t104328, uint32_t(4)); }); });
if (less(get(get(T4_48810, NM(447), SITE(68830)), NM(97), SITE(68831)), Value(1.5), 0)) {
{
for (Walk t104329(get(T4_48810, NM(168), SITE(68832))); t104329.next();) { Value e_48816 = t104329.now();
if ((((less(get(e_48816, NM(96), SITE(68833)), Value(0.0), 0) && !truthy(get(e_48816, NM(502), SITE(68834)))) && ({ Value t104330 = get(e_48816, NM(64), SITE(68835)); less(t104330, Value((num(get(T4_48810, NM(64), SITE(68836))) - 10.0)), 1); })) && ({ double t104335 = ({ Value t104331 = get(e_48816, NM(64), SITE(68837)); (num(t104331) - num(get(T4_48810, NM(64), SITE(68838)))); }); (t104335 < ({ Value t104334 = ({ Value t104332 = get(T4_48810, NM(150), SITE(68839)); add(t104332, get(e_48816, NM(150), SITE(68840))); }); (num(t104334) * (({ Value t104333 = get(gap3_48815, NM(850), SITE(68841)); (num(t104333) - num(get(T4_48810, NM(105), SITE(68842)))); }) + 0.5)); })); }))) {
(void)({ const Value t104336 = get(T4_48810, NM(812), SITE(68843)); ({ const Value t104337[] = {e_48816, Value((-0.32)), Value((({ Value t104338 = get(gap3_48815, NM(850), SITE(68844)); (num(t104338) - num(get(T4_48810, NM(105), SITE(68845)))); }) + 0.3)), Value(true)}; invoke(t104336, NM(1935), SITE(68846), t104337, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// lanes 21714
Value w7346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49248 = c[0]; Value dt_49249 = c[1]; Value s2_49250 = c[2]; Value v_49251 = c[3]; const Value t105940 = c[4]; needObject(t105940); Value want_49252 = get(t105940, NM(2202), SITE(70780)); Value lead_49253 = get(t105940, NM(906), SITE(70781)); Value lv_49254 = get(t105940, NM(1096), SITE(70782)); Value odd3_49255 = get(t105940, NM(2532), SITE(70783)); Value idler_49256 = get(t105940, NM(2533), SITE(70784)); Value inLane2_49257 = get(t105940, NM(2638), SITE(70785)); Value hold4_49258 = get(t105940, NM(479), SITE(70786)); Value m3_49259 = get(t105940, NM(200), SITE(70787)); Value me_49260 = get(t105940, NM(825), SITE(70788)); Value q2_49261 = get(t105940, NM(529), SITE(70789)); Value N8_49262 = get(t105940, NM(155), SITE(70790)); 
if (truthy(get(o_49248, NM(2585), SITE(70791)))) {
{
if (({ Value t105941 = get(o_49248, NM(1935), SITE(70792)); !equal(t105941, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_49265 = ({ const Value t105942 = self; ({ const Value t105943[] = {o_49248, Value((-num(get(q2_49261, NM(200), SITE(70793))))), G.F2_691}; invoke(t105942, NM(70), SITE(70794), t105943, uint32_t(3)); }); });
if ((less(get(S37_49265, NM(336), SITE(70795)), Value(45.0), 1) && less(get(S37_49265, NM(513), SITE(70796)), Value(4.0), 1))) {
{
(void)({ const double t105944 = 0.0; set(o_49248, NM(2585), Value(t105944), SITE(70797)); t105944; });
(void)({ const double t105945 = 0.0; set(o_49248, NM(498), Value(t105945), SITE(70798)); t105945; });
(void)({ const Value t105946 = ({ 0.0; undefined; }); set(o_49248, NM(2583), t105946, SITE(70799)); t105946; });
}
}
return undefined;
}
}
if ((less(get(o_49248, NM(96), SITE(70800)), Value(0.0), 0) && !truthy(m3_49259))) {
{
(void)({ const double t105947 = 0.0; set(o_49248, NM(498), Value(t105947), SITE(70801)); t105947; });
return undefined;
}
}
if (!equal(get(o_49248, NM(2597), SITE(70802)), N8_49262)) {
{
(void)({ const Value t105948 = N8_49262; set(o_49248, NM(2597), t105948, SITE(70803)); t105948; });
if (({ Value t105949 = get(o_49248, NM(498), SITE(70804)); less(t105949, Value((num(N8_49262) - 1.0)), 1); })) {
{
(void)({ const double t105950 = Jmax(0.0, (num(N8_49262) - 1.0)); set(o_49248, NM(498), Value(t105950), SITE(70805)); t105950; });
(void)({ const double t105951 = 0.0; set(o_49248, NM(2592), Value(t105951), SITE(70806)); t105951; });
}
}
}
}
if (truthy(get(o_49248, NM(483), SITE(70807)))) {
{
if (((({ Value t105952 = get(o_49248, NM(498), SITE(70808)); less(t105952, get(o_49248, NM(1252), SITE(70809)), 1); }) && ({ Value t105958 = get(({ const Value t105953 = self; ({ const Value t105954[] = {o_49248, ({ const Value t105955 = self; ({ const Value t105956[] = {o_49248, Value((num(get(o_49248, NM(498), SITE(70810))) - 1.0)), q2_49261}; invoke(t105955, NM(426), SITE(70811), t105956, uint32_t(3)); }); }), G.F2_691}; invoke(t105953, NM(70), SITE(70812), t105954, uint32_t(3)); }); }), NM(336), SITE(70813)); less(t105958, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t105957 = get(o_49248, NM(150), SITE(70814)); (num(t105957) - num(get(G.F2_691, NM(2630), SITE(70815)))); })), 2.0) / 5.0))), 1); })) && ({ Value t105960 = get(G.F2_691, NM(513), SITE(70816)); less(t105960, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t105959 = get(G.F2_691, NM(2629), SITE(70817)); (num(t105959) - num(get(o_49248, NM(150), SITE(70818)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t105961 = o_49248; const Value t105963 = get(t105961, NM(498), SITE(70819)); const double t105964 = (num(t105963) - 1.0); set(t105961, NM(498), Value(t105964), SITE(70820)); t105964; });
(void)({ const double t105965 = 0.0; set(o_49248, NM(2592), Value(t105965), SITE(70821)); t105965; });
}
}
if (({ Value t105966 = get(o_49248, NM(498), SITE(70822)); less(t105966, get(o_49248, NM(1252), SITE(70823)), 3); })) {
return undefined;
}
}
}
if (({ Value t105967 = get(o_49248, NM(2577), SITE(70824)); !equal(t105967, ({ 0.0; undefined; })); })) {
return undefined;
}
double dv2_49263 = (num(get(o_49248, NM(150), SITE(70825))) - num(lv_49254)); bool ours3_49264 = less(get(o_49248, NM(96), SITE(70826)), Value(0.0), 1);
if (truthy(({ const Value t105975 = ({ const Value t105973 = ({ const Value t105972 = ({ const bool t105968 = !ours3_49264; !t105968 ? Value(t105968) : m3_49259; }); !truthy(t105972) ? t105972 : Value(({ Value t105971 = ({ const Value t105969 = self; ({ const Value t105970[] = {get(self, NM(904), SITE(70827))}; invoke(t105969, NM(459), SITE(70828), t105970, uint32_t(1)); }); }); less(t105971, Value((num(get(q2_49261, NM(97), SITE(70829))) - 0.6)), 1); })); }); !truthy(t105973) ? t105973 : Value(less(get(o_49248, NM(64), SITE(70830)), s2_49250, 1)); }); !truthy(t105975) ? t105975 : Value(({ double t105974 = (num(get(o_49248, NM(64), SITE(70831))) - num(s2_49250)); (t105974 < (60.0 + (num(add(get(o_49248, NM(150), SITE(70832)), Value(Jmax(0.0, num(v_49251))))) * 6.0))); })); }))) {
return undefined;
}
if (((({ Value t105976 = get(o_49248, NM(498), SITE(70833)); less(t105976, Value((num(N8_49262) - 1.0)), 0); }) && (equal(get(o_49248, NM(498), SITE(70834)), Value(0.0)) || ((equal(get(o_49248, NM(498), SITE(70835)), Value(1.0)) && !truthy(get(o_49248, NM(567), SITE(70836)))) && less(get(o_49248, NM(2592), SITE(70837)), Value(2.0), 1)))) || (!truthy(m3_49259) && equal(get(o_49248, NM(498), SITE(70838)), Value(0.0))))) {
{
Value L2_49266 = add(get(o_49248, NM(498), SITE(70839)), Value(1.0));
if (truthy(({ const Value t105979 = lengthOf(get(self, NM(2576), SITE(70840)), SITE(70841)); !truthy(t105979) ? t105979 : ({ const Value t105977 = get(self, NM(2576), SITE(70842)); ({ const Value t105978[] = {Value(function(w7347, "", 1, {m3_49259, o_49248}, 2))}; invoke(t105977, NM(8), SITE(70843), t105978, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t105986 = ({ const Value t105985 = ({ const bool t105984 = (!truthy(({ const bool t105980 = less(want_49252, add(lv_49254, Value(1.5)), 1); t105980 ? Value(t105980) : odd3_49255; })) || less(lead_49253, Value(((24.0 + (({ Value t105981 = get(o_49248, NM(150), SITE(70844)); (num(t105981) * num(get(o_49248, NM(275), SITE(70845)))); }) * 1.35)) + (Jmax(0.0, dv2_49263) * 7.0))), 1)); t105984 ? Value(t105984) : ({ const Value t105983 = ({ const Value t105982 = hold4_49258; !truthy(t105982) ? t105982 : Value(!truthy(odd3_49255)); }); !truthy(t105983) ? t105983 : Value(!truthy(get(o_49248, NM(2565), SITE(70846)))); }); }); truthy(t105985) ? t105985 : Value(less(get(o_49248, NM(2592), SITE(70847)), Value(1.5), 0)); }); truthy(t105986) ? t105986 : Value((less(get(o_49248, NM(2545), SITE(70848)), Value(0.0), 1) && !truthy(odd3_49255))); }))) {
{
if (less(L2_49266, Value(1.0), 1)) {
(void)({ const Value t105987 = self; ({ const Value t105988[] = {o_49248, dt_49249, s2_49250, v_49251, made(SHAPE(1276), {want_49252, odd3_49255, idler_49256, inLane2_49257, m3_49259, me_49260, q2_49261})}; invoke(t105987, NM(741), SITE(70849), t105988, uint32_t(5)); }); });
}
return undefined;
}
}
Value B12_49267 = ({ const Value t105989 = self; ({ const Value t105990[] = {o_49248, (truthy(m3_49259) ? ({ const Value t105991 = self; ({ const Value t105992[] = {o_49248, L2_49266, q2_49261}; invoke(t105991, NM(426), SITE(70850), t105992, uint32_t(3)); }); }) : Value(1.0)), G.F2_691}; invoke(t105989, NM(70), SITE(70851), t105990, uint32_t(3)); }); }); double dl_49268 = Jmax(1.5, (num(want_49252) - num(lv_49254))); double td_49269 = ((num(add(add(Value(Jmin(num(lead_49253), 60.0)), get(o_49248, NM(11), SITE(70852))), Value(25.0))) / dl_49268) + 3.0);
if (truthy(({ const Value t105994 = ({ const bool t105993 = ours3_49264; !t105993 ? Value(t105993) : inLane2_49257; }); !truthy(t105994) ? t105994 : Value(!truthy(odd3_49255)); }))) {
{
double ds_49271 = ({ double t105995 = ((num(get(o_49248, NM(64), SITE(70853))) - num(s2_49250)) - num(me_49260)); (t105995 - (num(get(o_49248, NM(11), SITE(70854))) / 2.0)); });
if ((((ds_49271 > (-2.0)) && less(v_49251, add(get(o_49248, NM(150), SITE(70855)), Value(0.5)), 1)) && ((ds_49271 / (num(v_49251) - num(get(o_49248, NM(150), SITE(70856))))) < (td_49269 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_49259)) {
{
if (truthy(({ const bool t106000 = ((!ours3_49264 && less(get(q2_49261, NM(97), SITE(70857)), Value(2.0), 0)) && less(({ const Value t105996 = self; ({ const Value t105997[] = {o_49248, L2_49266, q2_49261}; invoke(t105996, NM(426), SITE(70858), t105997, uint32_t(3)); }); }), Value((-1.5)), 1)); !t106000 ? Value(t106000) : ({ const Value t105998 = get(self, NM(168), SITE(70859)); ({ const Value t105999[] = {Value(function(w7348, "", 1, {o_49248}, 2))}; invoke(t105998, NM(8), SITE(70860), t105999, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t106003 = get(B12_49267, NM(336), SITE(70861)); less(t106003, Value(({ double t106002 = (6.0 + (0.3 * num(get(o_49248, NM(150), SITE(70862))))); (t106002 + (Jmax(0.0, ({ Value t106001 = get(o_49248, NM(150), SITE(70863)); (num(t106001) - num(get(B12_49267, NM(2630), SITE(70864)))); })) * 5.0)); })), 0); }) || (({ Value t106004 = get(B12_49267, NM(2630), SITE(70865)); less(t106004, add(lv_49254, Value(0.8)), 0); }) && ({ Value t106005 = get(B12_49267, NM(336), SITE(70866)); less(t106005, add(lead_49253, Value(60.0)), 0); }))) || ({ Value t106011 = get(B12_49267, NM(513), SITE(70867)); less(t106011, Value(({ double t106010 = (5.0 + (0.25 * num(get(o_49248, NM(150), SITE(70868))))); (t106010 + (({ Value t106009 = get(B12_49267, NM(2629), SITE(70873)); less(t106009, get(o_49248, NM(150), SITE(70874)), 1); }) ? ({ double t106008 = (({ Value t106006 = get(B12_49267, NM(2629), SITE(70869)); (num(t106006) - num(get(o_49248, NM(150), SITE(70870)))); }) * 1.4); (t106008 + (Jpow(({ Value t106007 = get(B12_49267, NM(2629), SITE(70871)); (num(t106007) - num(get(o_49248, NM(150), SITE(70872)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L2_49266, Value(1.0), 1)) {
(void)({ const Value t106012 = self; ({ const Value t106013[] = {o_49248, dt_49249, s2_49250, v_49251, made(SHAPE(1276), {want_49252, odd3_49255, idler_49256, inLane2_49257, m3_49259, me_49260, q2_49261})}; invoke(t106012, NM(741), SITE(70875), t106013, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t106015 = (!ours3_49264 || less(get(self, NM(904), SITE(70876)), Value(0.3), 1)); t106015 ? Value(t106015) : ({ const Value t106014 = get(get(self, NM(504), SITE(70877)), NM(2561), SITE(70878)); !truthy(t106014) ? t106014 : Value(!truthy(get(o_49248, NM(2565), SITE(70879)))); }); }))) {
return undefined;
}
double need3_49273 = (truthy(odd3_49255) ? (60.0 + (num(add(get(o_49248, NM(150), SITE(70880)), Value(25.0))) * 4.0)) : (truthy(get(o_49248, NM(2565), SITE(70882))) ? 90.0 : ((num(add(add(get(o_49248, NM(150), SITE(70881)), Value(dl_49268)), Value(25.0))) * Jmin(12.0, td_49269)) + 40.0)));
for (Walk t106016(get(self, NM(168), SITE(70883))); t106016.next();) { Value q3_49275 = t106016.now();
if (((!equal(q3_49275, o_49248) && !truthy(get(q3_49275, NM(502), SITE(70884)))) && (less(get(q3_49275, NM(96), SITE(70894)), Value(0.0), 0) ? (({ Value t106017 = get(q3_49275, NM(64), SITE(70885)); less(t106017, Value((num(get(o_49248, NM(64), SITE(70886))) - 8.0)), 1); }) && (({ Value t106018 = get(q3_49275, NM(64), SITE(70887)); (num(t106018) - num(get(o_49248, NM(64), SITE(70888)))); }) < need3_49273)) : ((less(get(q3_49275, NM(6), SITE(70889)), Value(0.3), 1) && (std::fabs(({ Value t106019 = get(q3_49275, NM(64), SITE(70890)); (num(t106019) - num(get(o_49248, NM(64), SITE(70891)))); })) < 40.0)) && !truthy(({ const Value t106020 = get(o_49248, NM(2565), SITE(70892)); !truthy(t106020) ? t106020 : get(q3_49275, NM(2565), SITE(70893)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_49255) && less(get(o_49248, NM(64), SITE(70895)), s2_49250, 0)) && ((num(s2_49250) - num(get(o_49248, NM(64), SITE(70896)))) > (60.0 + (dv2_49263 * 9.0))))) {
return undefined;
}
Value c2_49274 = ({ const Value t106021 = get(self, NM(1180), SITE(70897)); ({ const Value t106022[] = {add(get(o_49248, NM(64), SITE(70898)), Value(120.0))}; invoke(t106021, NM(6), SITE(70899), t106022, uint32_t(1)); }); });
if (truthy(({ const bool t106027 = (!truthy(odd3_49255) && !truthy(get(o_49248, NM(2565), SITE(70900)))); !t106027 ? Value(t106027) : ({ const Value t106026 = ({ const Value t106025 = ({ const Value t106024 = ({ const bool t106023 = less(get(c2_49274, NM(461), SITE(70901)), Value((1.0 / 350.0)), 1); t106023 ? Value(t106023) : get(c2_49274, NM(382), SITE(70902)); }); truthy(t106024) ? t106024 : get(c2_49274, NM(432), SITE(70903)); }); truthy(t106025) ? t106025 : get(c2_49274, NM(79), SITE(70904)); }); truthy(t106026) ? t106026 : Value(less(get(c2_49274, NM(1786), SITE(70905)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t106028 = L2_49266; set(o_49248, NM(498), t106028, SITE(70906)); t106028; });
(void)({ const double t106029 = 0.0; set(o_49248, NM(2592), Value(t106029), SITE(70907)); t106029; });
(void)({ const double t106035 = (truthy(({ const Value t106034 = ({ const Value t106032 = ({ const Value t106031 = m3_49259; !truthy(t106031) ? t106031 : Value(!truthy(get(o_49248, NM(567), SITE(70909)))); }); !truthy(t106032) ? t106032 : Value(!truthy(get(o_49248, NM(504), SITE(70910)))); }); !truthy(t106034) ? t106034 : Value(less(({ const Value t106033 = self; invoke(t106033, NM(1250), SITE(70911), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t106030 = self; invoke(t106030, NM(1250), SITE(70908), nullptr, uint32_t(0)); })))) : 0.0); set(o_49248, NM(2546), Value(t106035), SITE(70912)); t106035; });
}
} else {
if (truthy(get(o_49248, NM(498), SITE(70913)))) {
(void)({ const Value t106036 = self; ({ const Value t106037[] = {o_49248, dt_49249, s2_49250, v_49251, made(SHAPE(1276), {want_49252, odd3_49255, idler_49256, inLane2_49257, m3_49259, me_49260, q2_49261})}; invoke(t106036, NM(741), SITE(70914), t106037, uint32_t(5)); }); });
}
}
return undefined;
}
// squat 22263
Value w7388(const Call& c) { Globals& G = *now_; (void)c;     Value t_49388 = c[0]; 
return made(SHAPE(1288), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t106267[] = {Value((num(t_49388) * 0.6))}; call(G.sin2_708, undefined, t106267, uint32_t(1)); }))))});
}
// golf 22371
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value t_49461 = c[0]; 
double u_49462 = Jmod(num(t_49461), 5.0); double a2_49463 = ({ Value t106390 = ({ const Value t106388[] = {Value(u_49462), Value(0.8), Value(1.8)}; call(G.ease2_718, undefined, t106388, uint32_t(3)); }); (num(t106390) * (1.0 - num(({ const Value t106389[] = {Value(u_49462), Value(2.1), Value(2.3)}; call(G.ease2_718, undefined, t106389, uint32_t(3)); })))); }); double b_49464 = ({ Value t106393 = ({ const Value t106391[] = {Value(u_49462), Value(2.1), Value(2.5)}; call(G.ease2_718, undefined, t106391, uint32_t(3)); }); (num(t106393) * (1.0 - num(({ const Value t106392[] = {Value(u_49462), Value(3.6), Value(4.4)}; call(G.ease2_718, undefined, t106392, uint32_t(3)); })))); });
return made(SHAPE(1287), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_49463)) + (0.25 * b_49464))), Value((((-0.4) + (0.55 * a2_49463)) + (0.6 * b_49464)))}), listed({Value(((0.28 - (0.5 * a2_49463)) + (0.25 * b_49464))), Value((((-0.38) + (0.5 * a2_49463)) + (0.58 * b_49464)))}), Value((0.25 - (0.4 * b_49464)))});
}
// overone 22414
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value t_49492 = c[0]; 
return made(SHAPE(1280), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t106446[] = {Value((num(t_49492) * 5.0))}; call(G.sin2_708, undefined, t106446, uint32_t(1)); }))))), Value(0.47)}), G.E_722, Value((-0.4))});
}
// creep 22415
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value t_49493 = c[0]; 
return made(SHAPE(1321), {Value(0.2), Value(((-num(G.PI3_713)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t106447[] = {Value((num(t_49493) * 5.0))}; call(G.sin2_708, undefined, t106447, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// cell 26401
Value w7563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49849 = c[0]; Value side7_49850 = c[1]; 
return ({ const Value t107039[] = {({ Value t107040 = get(self, NM(69), SITE(71452)); element(t107040, (less(side7_49850, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_49849, Value(function(w7564, "", 0, {n3_49849, side7_49850, self}, 2))}; call(G.keep_852, undefined, t107039, uint32_t(3)); });
}
// h4 26507
Value f7586(double e_49956, double i_49957, Value w_49953, Value side7_49951, Value town2_49952, Value n3_49950) { Globals& G = *now_; if (missing(i_49957)) i_49957 = 0.0; 
return ({ const Value t107294[] = {get(w_49953, NM(86), SITE(71618)), Value(({ double t107295 = ((1300.0 + e_49956) + (less(side7_49951, Value(0.0), 1) ? 40.0 : 0.0)); (t107295 + (truthy(town2_49952) ? 80.0 : 0.0)); })), n3_49950, Value(i_49957)}; call(G.hash_29, undefined, t107294, uint32_t(4)); });
}
// clamp01 26741
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value x_50065 = c[0]; 
return ({ const Value t107487[] = {Value(0.0), ({ const Value t107488[] = {Value(1.0), x_50065}; call(G.min5_857, undefined, t107488, uint32_t(2)); })}; call(G.max5_858, undefined, t107487, uint32_t(2)); });
}
// function 27922
Value w7715(const Call& c) { (void)c;   const Value t_50401 = c.fn->held_()[0];  Value e_50402 = c[0]; 
return Value(({ Value t108888 = get(e_50402, NM(212), SITE(73032)); f712(t108888, get(t_50401, NM(212), SITE(73033)), Value(0.05), Value(0.05)); }));
}
// function 33393
static Sleeper g7877(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50886 = c[0]; 
Value v_50887 = (co_await Each{({ const Value t111509 = S37_50886; ({ const Value t111510[] = {made(SHAPE(182), {TX(922), (equal(get(get(S37_50886, NM(919), SITE(74948)), NM(63), SITE(74949)), TX(41)) ? TX(1274) : (equal(get(get(S37_50886, NM(919), SITE(74946)), NM(63), SITE(74947)), TX(60)) ? TX(1978) : TX(936))), Value((num(get(get(S37_50886, NM(909), SITE(74950)), NM(839), SITE(74951))) - 4.0))})}; invoke(t111509, NM(910), SITE(74952), t111510, uint32_t(1)); }); })});
if (!truthy(v_50887)) {
co_return undefined;
}
Value a2_50888 = ({ const Value t111511 = v_50887; ({ const Value t111512[] = {TX(669)}; invoke(t111511, NM(904), SITE(74953), t111512, uint32_t(1)); }); });
(void)({ const Value t111513 = S37_50886; ({ const Value t111514[] = {TX(1042), Value((-16.0)), a2_50888}; invoke(t111513, NM(882), SITE(74954), t111514, uint32_t(3)); }); });
{ double i_50889 = 0.0;
for (; ({ double t111518 = i_50889; less(Value(t111518), ({ const Value t111516 = S37_50886; ({ const Value t111517[] = {Value(2.0), Value(3.0)}; invoke(t111516, NM(899), SITE(74955), t111517, uint32_t(2)); }); }), 0); }); (i_50889 = (i_50889 + 1.0))) {
{
(void)(co_await Each{({ const Value t111519 = a2_50888; ({ const Value t111520[] = {Value((num(get(v_50887, NM(513), SITE(74956))) - 0.4)), get(v_50887, NM(91), SITE(74957))}; invoke(t111519, NM(898), SITE(74958), t111520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111521 = a2_50888; ({ const Value t111522[] = {TX(173), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t111521, NM(902), SITE(74959), t111522, uint32_t(3)); }); })});
(void)({ const Value t111525 = ({ const Value t111523 = S37_50886; ({ const Value t111524[] = {TX(242), TX(918), TX(6278)}; invoke(t111523, NM(899), SITE(74960), t111524, uint32_t(3)); }); }); set(a2_50888, NM(10), t111525, SITE(74961)); t111525; });
(void)({ const Value t111527 = ({ const Value t111526 = (equal(get(a2_50888, NM(10), SITE(74962)), TX(6278)) ? TX(2125) : TX(919)); set(a2_50888, NM(95), t111526, SITE(74963)); t111526; }); set(a2_50888, NM(438), t111527, SITE(74964)); t111527; });
(void)(co_await Each{({ const Value t111528 = a2_50888; ({ const Value t111529[] = {get(get(S37_50886, NM(909), SITE(74965)), NM(839), SITE(74966)), get(G.Z_986, NM(317), SITE(74967)), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t111528, NM(898), SITE(74968), t111529, uint32_t(3)); }); })});
(void)({ const Value t111530 = ({ 0.0; undefined; }); set(a2_50888, NM(10), t111530, SITE(74969)); t111530; });
(void)({ const double t111531 = 0.0; set(a2_50888, NM(438), Value(t111531), SITE(74970)); t111531; });
(void)(co_await Each{({ const Value t111532 = a2_50888; ({ const Value t111533[] = {({ const Value t111534 = S37_50886; ({ const Value t111535[] = {Value(5.0), Value(9.0)}; invoke(t111534, NM(97), SITE(74971), t111535, uint32_t(2)); }); })}; invoke(t111532, NM(337), SITE(74972), t111533, uint32_t(1)); }); })});
if (truthy(({ const Value t111536 = S37_50886; ({ const Value t111537[] = {Value(0.3)}; invoke(t111536, NM(584), SITE(74973), t111537, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111538 = a2_50888; ({ const Value t111539[] = {TX(672), Value(2.4)}; invoke(t111538, NM(902), SITE(74974), t111539, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t111540 = a2_50888; ({ const Value t111541[] = {TX(910), Value(3.0), made(SHAPE(98), {TX(683)})}; invoke(t111540, NM(902), SITE(74975), t111541, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111542 = v_50887; ({ const Value t111543[] = {a2_50888}; invoke(t111542, NM(911), SITE(74976), t111543, uint32_t(1)); }); })});
(void)({ const Value t111544 = v_50887; invoke(t111544, NM(912), SITE(74977), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t111545 = S37_50886; ({ const Value t111546[] = {Value(1.5)}; invoke(t111545, NM(835), SITE(74978), t111546, uint32_t(1)); }); })});
(void)({ const Value t111547 = v_50887; invoke(t111547, NM(913), SITE(74979), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7877(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7877(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// line 35338
Value w8072(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51495 = c.fn->held_()[0]; const Value X_51497 = c.fn->held_()[1]; const Value Y_51498 = c.fn->held_()[2]; const Value m3_51493 = c.fn->held_()[3]; const Value x_51491 = c.fn->held_()[4]; const Value d_51496 = c.fn->held_()[5]; const Value y_51492 = c.fn->held_()[6];  Value p_51518 = c[0]; Value col_51519 = c[1]; Value t113520 = c[2]; if (t113520.undef()) t113520 = Value(0.03); Value w_51520 = t113520; 
(void)({ const Value t113521 = c2_51495; invoke(t113521, NM(141), SITE(76703), nullptr, uint32_t(0)); });
(void)({ const Value t113522 = p_51518; ({ const Value t113523[] = {Value(function(w8073, "", 2, {c2_51495, X_51497, Y_51498, x_51491, m3_51493, d_51496, y_51492}, 2))}; invoke(t113522, NM(12), SITE(76704), t113523, uint32_t(1)); }); });
(void)({ const Value t113524 = col_51519; set(c2_51495, NM(140), t113524, SITE(76705)); t113524; });
(void)({ const Value t113526 = ({ const Value t113525[] = {Value(1.0), Value((num(w_51520) * num(m3_51493)))}; call(G.max8_1022, undefined, t113525, uint32_t(2)); }); set(c2_51495, NM(144), t113526, SITE(76706)); t113526; });
(void)({ const Value t113527 = TX(72); set(c2_51495, NM(139), t113527, SITE(76707)); t113527; });
(void)({ const Value t113528 = c2_51495; invoke(t113528, NM(145), SITE(76708), nullptr, uint32_t(0)); });
return undefined;
}
// oval 35346
Value w8074(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51495 = c.fn->held_()[0]; const Value X_51497 = c.fn->held_()[1]; const Value Y_51498 = c.fn->held_()[2]; const Value m3_51493 = c.fn->held_()[3]; const Value x_51491 = c.fn->held_()[4]; const Value d_51496 = c.fn->held_()[5]; const Value y_51492 = c.fn->held_()[6];  Value u_51524 = c[0]; Value v_51525 = c[1]; Value w_51526 = c[2]; Value h4_51527 = c[3]; Value col_51528 = c[4]; 
(void)({ const Value t113533 = c2_51495; invoke(t113533, NM(141), SITE(76709), nullptr, uint32_t(0)); });
(void)({ const Value t113534 = c2_51495; ({ const Value t113535[] = {f8066(u_51524, x_51491, m3_51493, d_51496), Value(f8067(v_51525, y_51492, m3_51493)), Value((num(w_51526) * num(m3_51493))), Value((num(h4_51527) * num(m3_51493))), Value(0.0), Value(0.0), Value(G.TAU18_1026)}; invoke(t113534, NM(142), SITE(76710), t113535, uint32_t(7)); }); });
(void)({ const Value t113536 = col_51528; set(c2_51495, NM(49), t113536, SITE(76711)); t113536; });
(void)({ const Value t113537 = c2_51495; invoke(t113537, NM(143), SITE(76712), nullptr, uint32_t(0)); });
return undefined;
}
// fight 35659
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value K_51938 = c[0]; Value a2_51939 = c[1]; Value x_51940 = c[2]; Value y_51941 = c[3]; Value m3_51942 = c[4]; Value t_51943 = c[5]; 
Value P14_51944 = ({ const Value t114097[] = {K_51938, a2_51939, x_51940, y_51941, m3_51942}; call(G.pen2_1045, undefined, t114097, uint32_t(5)); });
(void)({ const Value t114098 = get(K_51938, NM(110), SITE(76975)); invoke(t114098, NM(54), SITE(76976), nullptr, uint32_t(0)); });
{ double i_51945 = 0.0;
for (; (i_51945 < 6.0); (i_51945 = (i_51945 + 1.0))) {
{
(void)({ const double t114100 = 0.3; set(get(K_51938, NM(110), SITE(76977)), NM(163), Value(t114100), SITE(76978)); t114100; });
(void)({ const Value t114101 = P14_51944; ({ const Value t114102[] = {Value((0.5 * std::sin(({ double t114103 = (num(get(K_51938, NM(105), SITE(76979))) * 6.0); (t114103 + (i_51945 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t114104 = (num(get(K_51938, NM(105), SITE(76980))) * 7.0); (t114104 + i_51945); }))))), Value(0.16), ({ const Value t114105[] = {TX(6350)}; call(t_51943, undefined, t114105, uint32_t(1)); }), Value(false)}; invoke(t114101, NM(215), SITE(76981), t114102, uint32_t(5)); }); });
}
} }
(void)({ const Value t114106 = get(K_51938, NM(110), SITE(76982)); invoke(t114106, NM(61), SITE(76983), nullptr, uint32_t(0)); });
return undefined;
}
// word 37092
Value w8189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52330 = c[0]; Value far6_52331 = c[1]; 
for (Walk t115185(({ const Value t115186 = get(self, NM(768), SITE(77860)); invoke(t115186, NM(1277), SITE(77861), nullptr, uint32_t(0)); })); t115185.next();) { Value g_52332 = t115185.now();
{
double d_52333 = (({ Value t115187 = get(g_52332, NM(64), SITE(77862)); (num(t115187) - num(get(g_52332, NM(321), SITE(77863)))); }) - num(s2_52330));
if (((d_52333 < (((-num(get(g_52332, NM(321), SITE(77864)))) * 2.0) - 6.0)) || less(Value(d_52333), get(self, NM(184), SITE(77865)), 1))) {
continue;
}
Value N8_52334 = get(get(g_52332, NM(968), SITE(77866)), NM(18), SITE(77867)); Value one7_52335 = get(get(g_52332, NM(968), SITE(77868)), NM(831), SITE(77869));
if ((!truthy(get(g_52332, NM(85), SITE(77870))) && !truthy(get(g_52332, NM(1638), SITE(77871))))) {
{
if (truthy(({ const Value t115188 = get(g_52332, NM(450), SITE(77872)); truthy(t115188) ? t115188 : Value(less(get(g_52332, NM(104), SITE(77873)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t115190 = get(g_52332, NM(450), SITE(77874)); truthy(t115190) ? t115190 : ({ const bool t115189 = !truthy(get(g_52332, NM(85), SITE(77875))); !t115189 ? Value(t115189) : get(g_52332, NM(1984), SITE(77876)); }); }))) {
return (((d_52333 > (-4.0)) && (d_52333 < 60.0)) ? listed({TX(6365), TX(2630)}) : null);
}
if ((d_52333 < 45.0)) {
return ((std::fabs(num(get(self, NM(150), SITE(77879)))) < 2.0) ? listed({(truthy(get(g_52332, NM(1003), SITE(77877))) ? glue({N8_52334, TX(190), (truthy(one7_52335) ? TX(6366) : TX(6367)), TX(6368)}) : glue({N8_52334, TX(6369)})), TX(2630)}) : listed({glue({TX(6370), ({ const Value t115191 = N8_52334; invoke(t115191, NM(1908), SITE(77878), nullptr, uint32_t(0)); }), TX(6371)}), TX(2598)}));
}
return listed({glue({N8_52334, TX(6372), ({ const Value t115192[] = {Value(d_52333)}; call(far6_52331, undefined, t115192, uint32_t(1)); })}), ((d_52333 < ({ double t115194 = (std::fabs(num(get(self, NM(150), SITE(77880)))) * 5.0); (t115194 + (({ Value t115193 = get(self, NM(150), SITE(77881)); (num(t115193) * num(get(self, NM(150), SITE(77882)))); }) / 9.0)); })) ? TX(2598) : TX(4605))});
}
}
return null;
}
// clamp6 38072
Value w8209(const Call& c) { (void)c;     Value v_52395 = c[0]; Value t115305 = c[1]; if (t115305.undef()) t115305 = Value(0.0); Value a2_52396 = t115305; Value t115306 = c[2]; if (t115306.undef()) t115306 = Value(1.0); Value b_52397 = t115306; 
return (less(v_52395, a2_52396, 0) ? a2_52396 : (less(v_52395, b_52397, 1) ? b_52397 : v_52395));
}
// run3 38077
Value w8211(const Call& c) { (void)c;     Value P14_52401 = c[0]; 
return Value(function(w8212, "", 1, {P14_52401}, 2));
}
// engineSize 43247
Value w8343(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1355;
}
// function 43369
Value w8390(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_52806 = c.fn->held_()[0];   
Value l_52807 = ({ const Value t116130 = get(self, NM(30), SITE(78399)); ({ const Value t116131[] = {Value(((num(k_52806) * 1000.0) - 260.0)), Value(((num(k_52806) * 1000.0) + 1260.0))}; invoke(t116130, NM(73), SITE(78400), t116131, uint32_t(2)); }); });
return made(SHAPE(1416), {f8391(Value(function(w8392, "", 1, {}, 2)), l_52807), f8391(Value(function(w8393, "", 1, {}, 2)), l_52807), f8391(Value(function(w8394, "", 1, {}, 2)), l_52807), f8391(Value(function(w8395, "", 1, {}, 2)), l_52807), f8391(Value(function(w8396, "", 1, {}, 2)), l_52807)});
}
// size 44501
Value w8540(const Call& c) { (void)c;     Value q2_53834 = c[0]; 
return Value(({ Value t117691 = get(get(q2_53834, NM(653), SITE(78744)), NM(51), SITE(78745)); (num(t117691) * num(get(get(q2_53834, NM(653), SITE(78746)), NM(344), SITE(78747)))); }));
}
// when 46142
Value w8616(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54200 = c[0]; 
return Value(({ Value t119006 = ({ const Value t119004[] = {get(q2_54200, NM(103), SITE(80066)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t119004, uint32_t(3)); }); (num(t119006) * (1.0 - num(({ const Value t119005[] = {get(q2_54200, NM(103), SITE(80067)), Value(0.85), Value(1.0)}; call(G.ease_28, undefined, t119005, uint32_t(3)); })))); }));
}
// lamps 46860
Value w8671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54467 = c[0]; Value o_54468 = c[1]; Value z_54469 = c[2]; 
const Value t120082 = K_54467; needObject(t120082); Value c2_54470 = get(t120082, NM(110), SITE(80875)); Value here3_54471 = get(t120082, NM(102), SITE(80876)); Value time_54472 = get(t120082, NM(105), SITE(80877)); Value css11_54473 = get(t120082, NM(198), SITE(80878)); double m3_54474 = ({ Value t120083 = get(K_54467, NM(166), SITE(80879)); (num(t120083) / num(add(z_54469, get(K_54467, NM(257), SITE(80880))))); }); Value x_54475 = ({ const Value t120084 = K_54467; ({ const Value t120085[] = {get(o_54468, NM(64), SITE(80881)), z_54469}; invoke(t120084, NM(268), SITE(80882), t120085, uint32_t(2)); }); }); double W8_54476 = (num(({ const Value t120086 = get(o_54468, NM(11), SITE(80883)); truthy(t120086) ? t120086 : Value(4.0); })) * m3_54474);
if ((less(x_54475, Value((num(get(get(K_54467, NM(212), SITE(80884)), NM(0), SITE(80885))) - W8_54476)), 0) || less(x_54475, add(get(K_54467, NM(272), SITE(80886)), Value(W8_54476)), 1))) {
return undefined;
}
Value H6_54477 = get(get(self, NM(30), SITE(80887)), NM(344), SITE(80888)); Value y_54478 = ({ const Value t120087 = K_54467; ({ const Value t120088[] = {({ const Value t120089[] = {get(o_54468, NM(64), SITE(80889))}; call(H6_54477, undefined, t120089, uint32_t(1)); }), z_54469}; invoke(t120087, NM(269), SITE(80890), t120088, uint32_t(2)); }); }); Value g_54479 = ({ const Value t120090 = get(self, NM(150), SITE(80891)); ({ const Value t120091[] = {o_54468}; invoke(t120090, NM(236), SITE(80892), t120091, uint32_t(1)); }); });
if (!truthy(g_54479)) {
return undefined;
}
(void)({ const Value t120092 = c2_54470; invoke(t120092, NM(54), SITE(80893), nullptr, uint32_t(0)); });
(void)({ const Value t120093 = c2_54470; ({ const Value t120094[] = {x_54475, y_54478}; invoke(t120093, NM(165), SITE(80894), t120094, uint32_t(2)); }); });
(void)({ const Value t120095 = c2_54470; ({ const Value t120096[] = {Value((-std::atan((({ Value t120099 = ({ const Value t120097[] = {add(get(o_54468, NM(64), SITE(80895)), Value(1.0))}; call(H6_54477, undefined, t120097, uint32_t(1)); }); (num(t120099) - num(({ const Value t120098[] = {Value((num(get(o_54468, NM(64), SITE(80896))) - 1.0))}; call(H6_54477, undefined, t120098, uint32_t(1)); }))); }) / 2.0))))}; invoke(t120095, NM(531), SITE(80897), t120096, uint32_t(1)); }); });
(void)({ const Value t120100 = c2_54470; ({ const Value t120101[] = {get(o_54468, NM(96), SITE(80898)), Value(1.0)}; invoke(t120100, NM(137), SITE(80899), t120101, uint32_t(2)); }); });
Value id_54480 = ({ const Value t120102 = get(o_54468, NM(1), SITE(80900)); !t120102.none() ? t120102 : Value(double(i32((num(get(o_54468, NM(11), SITE(80901))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_54479, NM(30), SITE(80902)))) {
(void)({ const Value t120103 = self; ({ const Value t120104[] = {K_54467, get(g_54479, NM(30), SITE(80903)), Value(m3_54474), Value((0.5 + (0.5 * std::sin(({ Value t120107 = ({ const Value t120105 = self; ({ const Value t120106[] = {here3_54471, id_54480}; invoke(t120105, NM(799), SITE(80904), t120106, uint32_t(2)); }); }); (num(t120107) * G.TAU25_1310); }))))), Value(({ Value t120112 = ({ const Value t120108[] = {get(here3_54471, NM(83), SITE(80905)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t120108, uint32_t(3)); }); Jmax(num(t120112), ({ Value t120111 = ({ const Value t120109[] = {get(here3_54471, NM(468), SITE(80906)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t120109, uint32_t(3)); }); (num(t120111) * num(({ const Value t120110[] = {get(o_54468, NM(150), SITE(80907)), Value(8.0), Value(16.0)}; call(G.ease_28, undefined, t120110, uint32_t(3)); }))); })); }))}; invoke(t120103, NM(2751), SITE(80908), t120104, uint32_t(5)); }); });
}
if ((less(get(here3_54471, NM(169), SITE(80909)), Value(420.0), 0) && less(({ const Value t120113[] = {id_54480, Value(71.0)}; call(G.hash_29, undefined, t120113, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_54481 = (1.0 - num(({ const Value t120114[] = {get(here3_54471, NM(169), SITE(80910)), Value(160.0), Value(420.0)}; call(G.ease_28, undefined, t120114, uint32_t(3)); }))); double r_54482 = Jmax(2.2, (0.16 * m3_54474));
if (truthy(get(g_54479, NM(108), SITE(80911)))) {
{
(void)({ const Value t120115 = get(self, NM(150), SITE(80912)); ({ const Value t120116[] = {c2_54470, Value((num(element(get(g_54479, NM(108), SITE(80913)), 0.0)) * m3_54474)), Value(((-num(element(get(g_54479, NM(108), SITE(80914)), 1.0))) * m3_54474)), Value(((1.5 * m3_54474) * (0.5 + (0.5 * near13_54481)))), Value(((1.1 * m3_54474) * (0.5 + (0.5 * near13_54481)))), get(K_54467, NM(1314), SITE(80915)), Value((0.8 * near13_54481))}; invoke(t120115, NM(59), SITE(80916), t120116, uint32_t(7)); }); });
(void)({ const Value t120119 = ({ const Value t120117[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t120118[] = {Value(near13_54481), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t120118, uint32_t(3)); })}; call(css11_54473, undefined, t120117, uint32_t(2)); }); set(c2_54470, NM(49), t120119, SITE(80917)); t120119; });
(void)({ const Value t120120 = c2_54470; ({ const Value t120121[] = {Value(((num(element(get(g_54479, NM(108), SITE(80918)), 0.0)) * m3_54474) - (r_54482 * 0.3))), Value((((-num(element(get(g_54479, NM(108), SITE(80919)), 1.0))) * m3_54474) - (r_54482 * 0.4))), Value((r_54482 * 0.8)), Value((r_54482 * 0.8))}; invoke(t120120, NM(243), SITE(80920), t120121, uint32_t(4)); }); });
}
}
if (truthy(get(g_54479, NM(166), SITE(80921)))) {
{
(void)({ const Value t120122 = get(self, NM(150), SITE(80922)); ({ const Value t120123[] = {c2_54470, Value((num(add(element(get(g_54479, NM(166), SITE(80923)), 0.0), Value(0.9))) * m3_54474)), Value(((-0.32) * m3_54474)), Value((2.2 * m3_54474)), Value((0.5 * m3_54474)), get(K_54467, NM(1312), SITE(80924)), Value((0.34 * near13_54481))}; invoke(t120122, NM(59), SITE(80925), t120123, uint32_t(7)); }); });
(void)({ const Value t120126 = ({ const Value t120124[] = {get(K_54467, NM(1312), SITE(80926)), Value((0.95 * num(({ const Value t120125[] = {Value(near13_54481), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t120125, uint32_t(3)); }))))}; call(css11_54473, undefined, t120124, uint32_t(2)); }); set(c2_54470, NM(49), t120126, SITE(80927)); t120126; });
(void)({ const Value t120127 = c2_54470; ({ const Value t120128[] = {Value(((num(element(get(g_54479, NM(166), SITE(80928)), 0.0)) * m3_54474) - 1.6)), Value(((-0.38) * m3_54474)), Value(2.2), Value(1.8)}; invoke(t120127, NM(243), SITE(80929), t120128, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t120129 = c2_54470; invoke(t120129, NM(61), SITE(80930), nullptr, uint32_t(0)); });
return undefined;
}
// function 48501
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value p3_55714 = c[0]; 
{ double n3_55715 = 0.0;
for (; (n3_55715 < 4.0); (n3_55715 = (n3_55715 + 1.0))) {
(void)({ const Value t122443 = p3_55714; ({ const Value t122444[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t122445 = n3_55715; (t122445 * G.TAU27_1327); }) / 4.0)) * 0.11)), Value((std::sin((({ double t122446 = n3_55715; (t122446 * G.TAU27_1327); }) / 4.0)) * 0.11))})}), TX(1610), Value(0.02)}; invoke(t122443, NM(168), SITE(82787), t122444, uint32_t(3)); }); });
} }
return undefined;
}
// function 48732
Value w8841(const Call& c) { (void)c;     Value p2_55822 = c[0]; 
(void)({ const Value t122842 = p2_55822; ({ const Value t122843[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(6546), Value(1.0)}; invoke(t122842, NM(108), SITE(83000), t122843, uint32_t(6)); }); });
(void)({ const Value t122844 = p2_55822; ({ const Value t122845[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(6607), TX(3745), Value(0.01), Value(0.012)}; invoke(t122844, NM(108), SITE(83001), t122845, uint32_t(8)); }); });
(void)({ const Value t122846 = p2_55822; ({ const Value t122847[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(6608), Value(0.0)}; invoke(t122846, NM(599), SITE(83002), t122847, uint32_t(6)); }); });
return undefined;
}
// function 48783
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55845 = c[0]; 
return ({ const Value t122908[] = {p2_55845, Value(0.14), TX(3501)}; call(G.spanner_1369, undefined, t122908, uint32_t(3)); });
}
// sack 49166
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value p_55996 = c[0]; Value t123234 = c[1]; if (t123234.undef()) t123234 = Value(0.55); Value h4_55997 = t123234; 
(void)({ const Value t123235 = p_55996; ({ const Value t123236[] = {glue({TX(1625), Value(((-num(h4_55997)) * 0.36)), TX(6723), Value(((-num(h4_55997)) * 0.46)), TX(190), Value((num(h4_55997) * 0.5)), TX(190), Value(((-num(h4_55997)) * 0.22)), TX(190), Value((num(h4_55997) * 0.82)), TX(1878), Value(((-num(h4_55997)) * 0.28)), TX(190), h4_55997, TX(1875), Value((num(h4_55997) * 0.28)), TX(1878), Value((num(h4_55997) * 0.22)), TX(190), Value((num(h4_55997) * 0.82)), TX(1507), Value((num(h4_55997) * 0.46)), TX(190), Value((num(h4_55997) * 0.5)), TX(190), Value((num(h4_55997) * 0.36)), TX(6222)}), TX(6724), G.INK4_1400, Value(0.01)}; invoke(t123235, NM(766), SITE(83226), t123236, uint32_t(4)); }); });
{ double n3_55998 = 0.0;
for (; (n3_55998 < 5.0); (n3_55998 = (n3_55998 + 1.0))) {
(void)({ const Value t123238 = p_55996; ({ const Value t123239[] = {listed({listed({Value(((-num(h4_55997)) * 0.34)), Value((num(h4_55997) * (0.12 + (n3_55998 * 0.15))))}), listed({Value((num(h4_55997) * 0.34)), Value((num(h4_55997) * (0.1 + (n3_55998 * 0.15))))})}), TX(6725), Value(0.007)}; invoke(t123238, NM(168), SITE(83227), t123239, uint32_t(3)); }); });
} }
(void)({ const Value t123240 = p_55996; ({ const Value t123241[] = {TX(6726), Value(0.0), Value((num(h4_55997) * 0.34)), Value((num(h4_55997) * 0.18)), TX(6727)}; invoke(t123240, NM(104), SITE(83228), t123241, uint32_t(5)); }); });
for (Walk t123242(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t123242.next();) { const Value t123243 = listOf(t123242.now()); Value a2_55999 = element(t123243, 0.0); Value b_56000 = element(t123243, 1.0);
(void)({ const Value t123244 = p_55996; ({ const Value t123245[] = {Value((num(a2_55999) * num(h4_55997))), Value((num(b_56000) * num(h4_55997))), Value(function(w8907, "", 1, {h4_55997}, 2))}; invoke(t123244, NM(410), SITE(83229), t123245, uint32_t(3)); }); });
}
return undefined;
}
// fetchOut 49258
Value w8919(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t123357 = G.asked3_1425; if (!truthy(t123357)) { t123357 = ({ const Value t123360 = ({ const Value t123358 = global(NM(2773), SITE(83290)); ({ const Value t123359[] = {G.shopwrecks_exports_1179}; invoke(t123358, NM(2774), SITE(83291), t123359, uint32_t(1)); }); }); ({ const Value t123361[] = {Value(function(w8920, "", 1, {}, 2))}; invoke(t123360, NM(1200), SITE(83292), t123361, uint32_t(1)); }); }); G.asked3_1425 = t123357; } t123357; });
}
// tan 51524
Value w9023(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_56556 = c.fn->held_()[0]; const Value H6_56562 = c.fn->held_()[1];  Value q2_56565 = c[0]; 
return Value(((num(({ const Value t124426 = self; ({ const Value t124427[] = {get(i_56556, NM(64), SITE(84056)), q2_56565}; invoke(t124426, NM(6), SITE(84057), t124427, uint32_t(2)); }); })) - num(H6_56562)) / num(q2_56565)));
}
// function 51662
Value w9035(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56653 = c.fn->held_()[0];  const Value t124567 = listOf(c[0]); Value x_56660 = element(t124567, 0.0); Value y_56661 = element(t124567, 1.0); Value i_56662 = c[1]; 
return listed({Value((num(x_56660) * 0.9)), Value(({ double t124569 = (num(y_56661) - 0.16); (t124569 - (0.1 * num(({ const Value t124568[] = {s2_56653, add(Value(30.0), i_56662)}; call(G.hash_29, undefined, t124568, uint32_t(2)); })))); }))});
}
// function 56164
Value w9090(const Call& c) { (void)c;     Value __56986 = c[0]; Value e_56987 = c[1]; 
return listed({add(Value(6.0), e_56987), Value((8.0 - (double(i32(num(e_56987)) & i32(1.0)) * 0.5)))});
}
// function 57234
Value w9199(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_57635 = c.fn->held_()[0]; const Value soft9_57638 = c.fn->held_()[1]; const Value low9_57636 = c.fn->held_()[2]; const Value more7_57637 = c.fn->held_()[3];  Value X_57639 = c[0]; Value z_57640 = c[1]; Value base9_57641 = c[2]; Value k_57642 = c[3]; Value sd_57643 = c[4]; Value w_57644 = c[5]; 
Value B12_57645 = ({ const Value t127095[] = {w_57644, X_57639}; call(G.far2_358, undefined, t127095, uint32_t(2)); }); double R3_57646 = (0.5 + (0.5 * num(({ const Value t127096[] = {sd_57643, add(Value(1430.0), k_57642), Value((num(X_57639) / ((num(z_57640) * 0.9) + 400.0)))}; call(G.noise_30, undefined, t127096, uint32_t(3)); })))); Value q2_57647 = ({ const Value t127097[] = {sd_57643, add(Value(1440.0), k_57642), Value((num(X_57639) / ((num(z_57640) * 0.16) + 80.0)))}; call(G.noise_30, undefined, t127097, uint32_t(3)); });
if (less(z_57640, Value(62.0), 0)) {
return Value(({ Value t127099 = add(V3_57635, Value(1.6)); Jmax(num(t127099), ({ double t127098 = (num(base9_57641) - 1.4); (t127098 + (0.3 * num(q2_57647))); })); }));
}
if (less(z_57640, Value(78.0), 0)) {
return Value((less(B12_57645, Value(90.0), 0) ? ({ Value t127100 = add(V3_57635, Value(1.4)); Jmax(num(t127100), (num(base9_57641) - 2.0)); }) : ({ Value t127101 = add(V3_57635, Value(0.9)); Jmax(num(t127101), (num(base9_57641) - 3.4)); })));
}
double d_57648 = Jmax(0.0, ((num(z_57640) - Jmax(70.0, num(B12_57645))) - 20.0)); Value up6_57649 = ({ Value t127106 = ({ Value t127105 = ({ const Value t127102[] = {Value((num(base9_57641) - 1.5)), add(V3_57635, Value(3.0)), ({ const Value t127103[] = {B12_57645, Value(80.0), Value(200.0)}; call(G.ease_28, undefined, t127103, uint32_t(3)); })}; call(G.mix_26, undefined, t127102, uint32_t(3)); }); add(t127105, Value(({ double t127104 = (1.0 - std::exp(((-d_57648) / num(soft9_57638)))); (t127104 * num(add(low9_57636, Value((num(more7_57637) * R3_57646))))); }))); }); add(t127106, Value(((2.0 + (num(z_57640) * 0.003)) * num(q2_57647)))); });
return ({ const Value t127107[] = {Value((num(V3_57635) - 3.0)), up6_57649, ({ const Value t127108[] = {Value((num(z_57640) - num(B12_57645))), Value(((-12.0) - (num(z_57640) * 0.05))), Value((8.0 + (num(z_57640) * 0.05)))}; call(G.ease_28, undefined, t127108, uint32_t(3)); })}; call(G.mix_26, undefined, t127107, uint32_t(3)); });
}
// r 57319
Value f9218(double q2_57749, Value sd_57727, Box* g_57742, Value n3_57719) { Globals& G = *now_; 
return ({ const Value t127340[] = {sd_57727, Value((1710.0 + q2_57749)), g_57742->v, n3_57719}; call(G.hash_29, undefined, t127340, uint32_t(4)); });
}
// function 57823
Value w9265(const Call& c) { (void)c;     Value e_57883 = c[0]; 
return Value(less(get(e_57883, NM(307), SITE(85914)), Value(0.5), 1));
}
// postbus 58216
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_58117 = c[0]; Value q2_58118 = c[1]; Value T4_58119 = c[2]; 
(void)({ const Value t127985 = K_58117; ({ const Value t127986[] = {made(SHAPE(1183), {TX(1834), get(q2_58118, NM(64), SITE(86194)), Value(1.0), Value(0.0), Value(11.0), TX(6902), Value(0.0), Value(less(get(get(K_58117, NM(154), SITE(86195)), NM(328), SITE(86196)), Value(1.0), 1))}), get(q2_58118, NM(88), SITE(86197)), Value(function(w9309, "", 1, {K_58117, q2_58118}, 2))}; invoke(t127985, NM(1454), SITE(86198), t127986, uint32_t(3)); }); });
if (truthy(({ const Value t127987[] = {K_58117}; call(G.out4_1694, undefined, t127987, uint32_t(1)); }))) {
{ double e_58121 = 0.0;
for (; (e_58121 < 4.0); (e_58121 = (e_58121 + 1.0))) {
(void)({ const Value t127989[] = {K_58117, q2_58118, Value((7.2 + (e_58121 * 1.2))), made(SHAPE(181), {Value((truthy(double(i32(e_58121) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_58121) & i32(1.0))) ? TX(62) : TX(924))}), Value(e_58121)}; call(G.one3_1697, undefined, t127989, uint32_t(5)); });
} }
}
return undefined;
}
// disc 58259
Value f9314(double a2_58149, Value P14_58146) { 
(void)({ const Value t128065 = P14_58146; ({ const Value t128066[] = {Value((a2_58149 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t128065, NM(212), SITE(86253), t128066, uint32_t(5)); }); });
(void)({ const Value t128067 = P14_58146; ({ const Value t128068[] = {listed({listed({listed({Value(a2_58149), Value(0.2)}), listed({Value((a2_58149 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t128067, NM(213), SITE(86254), t128068, uint32_t(3)); }); });
return undefined;
}
// city 59546
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value K_58593 = c[0]; Value i_58594 = c[1]; Value T4_58595 = c[2]; 
const Value t129083 = K_58593; needObject(t129083); Value c2_58596 = get(t129083, NM(110), SITE(86818)); Value css11_58597 = get(t129083, NM(198), SITE(86819)); Value mixc14_58598 = get(t129083, NM(199), SITE(86820)); Value L2_58599 = get(t129083, NM(154), SITE(86821)); Value time_58600 = get(t129083, NM(105), SITE(86822)); const Value t129084 = T4_58595; needObject(t129084); Value r_58601 = get(t129084, NM(108), SITE(86823)); double m3_58602 = Jmax((num(get(T4_58595, NM(200), SITE(86824))) * 1.1), 0.085); double y_58603 = (({ Value t129085 = get(T4_58595, NM(33), SITE(86825)); Jmin(num(t129085), num(add(get(K_58593, NM(587), SITE(86826)), Value(1.0)))); }) + 1.0); Value P14_58604 = ({ const Value t129086[] = {K_58593, get(T4_58595, NM(90), SITE(86827)), Value(y_58603), Value(m3_58602), get(T4_58595, NM(204), SITE(86828))}; call(G.pen4_1730, undefined, t129086, uint32_t(5)); }); Value n3_58605 = get(L2_58599, NM(300), SITE(86829)); Value hz_58606 = get(T4_58595, NM(343), SITE(86830));
if (less(n3_58605, Value(0.05), 1)) {
{
double R3_58609 = (1500.0 * m3_58602); Value g_58610 = ({ const Value t129087 = c2_58596; ({ const Value t129088[] = {get(T4_58595, NM(90), SITE(86831)), Value(y_58603), Value(0.0), get(T4_58595, NM(90), SITE(86832)), Value(y_58603), Value(R3_58609)}; invoke(t129087, NM(244), SITE(86833), t129088, uint32_t(6)); }); });
(void)({ const Value t129089 = g_58610; ({ const Value t129090[] = {Value(0.0), ({ const Value t129091[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_58605)))}; call(css11_58597, undefined, t129091, uint32_t(2)); })}; invoke(t129089, NM(234), SITE(86834), t129090, uint32_t(2)); }); });
(void)({ const Value t129092 = g_58610; ({ const Value t129093[] = {Value(0.35), ({ const Value t129094[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_58605)))}; call(css11_58597, undefined, t129094, uint32_t(2)); })}; invoke(t129092, NM(234), SITE(86835), t129093, uint32_t(2)); }); });
(void)({ const Value t129095 = g_58610; ({ const Value t129096[] = {Value(1.0), ({ const Value t129097[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css11_58597, undefined, t129097, uint32_t(2)); })}; invoke(t129095, NM(234), SITE(86836), t129096, uint32_t(2)); }); });
(void)({ const Value t129098 = c2_58596; invoke(t129098, NM(54), SITE(86837), nullptr, uint32_t(0)); });
(void)({ const Value t129099 = c2_58596; ({ const Value t129100[] = {Value(0.0), Value(y_58603)}; invoke(t129099, NM(165), SITE(86838), t129100, uint32_t(2)); }); });
(void)({ const Value t129101 = c2_58596; ({ const Value t129102[] = {Value(1.0), Value(0.55)}; invoke(t129101, NM(137), SITE(86839), t129102, uint32_t(2)); }); });
(void)({ const Value t129103 = c2_58596; ({ const Value t129104[] = {Value(0.0), Value((-y_58603))}; invoke(t129103, NM(165), SITE(86840), t129104, uint32_t(2)); }); });
(void)({ const Value t129105 = g_58610; set(c2_58596, NM(49), t129105, SITE(86841)); t129105; });
(void)({ const Value t129106 = c2_58596; ({ const Value t129107[] = {Value((num(get(T4_58595, NM(90), SITE(86842))) - R3_58609)), Value((y_58603 - R3_58609)), Value((2.0 * R3_58609)), Value(R3_58609)}; invoke(t129106, NM(243), SITE(86843), t129107, uint32_t(4)); }); });
(void)({ const Value t129108 = c2_58596; invoke(t129108, NM(61), SITE(86844), nullptr, uint32_t(0)); });
}
}
Value body3_58607 = ({ const Value t129109[] = {({ const Value t129110[] = {({ const Value t129111[] = {({ const Value t129112 = K_58593; ({ const Value t129113[] = {get(i_58594, NM(88), SITE(86845))}; invoke(t129112, NM(256), SITE(86846), t129113, uint32_t(1)); }); }), get(L2_58599, NM(246), SITE(86847)), Value(0.3)}; call(mixc14_58598, undefined, t129111, uint32_t(3)); }), (less(get(L2_58599, NM(231), SITE(86849)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L2_58599, NM(63), SITE(86848))), Value(0.35)}; call(mixc14_58598, undefined, t129110, uint32_t(3)); })}; call(css11_58597, undefined, t129109, uint32_t(1)); });
(void)({ const double t129114 = 0.7; set(c2_58596, NM(144), Value(t129114), SITE(86850)); t129114; });
Value win3_58608 = Value(array());
{ double j_58611 = 0.0;
for (; (j_58611 < 22.0); (j_58611 = (j_58611 + 1.0))) {
{
double a2_58612 = ({ double t129117 = ((j_58611 - 11.0) * 46.0); (t129117 + (26.0 * num(({ const Value t129116[] = {Value(1.0), Value(j_58611)}; call(r_58601, undefined, t129116, uint32_t(2)); })))); }); double mid6_58613 = (1.0 - (std::fabs((j_58611 - 11.0)) / 11.0)); double h4_58614 = ({ double t129120 = (26.0 + (40.0 * num(({ const Value t129118[] = {Value(2.0), Value(j_58611)}; call(r_58601, undefined, t129118, uint32_t(2)); })))); (t129120 + ((110.0 * mid6_58613) * num(({ const Value t129119[] = {Value(3.0), Value(j_58611)}; call(r_58601, undefined, t129119, uint32_t(2)); })))); }); double w_58615 = (30.0 + (34.0 * num(({ const Value t129121[] = {Value(4.0), Value(j_58611)}; call(r_58601, undefined, t129121, uint32_t(2)); }))));
(void)({ const Value t129122 = P14_58604; ({ const Value t129123[] = {Value(a2_58612), Value((-6.0)), Value(w_58615), Value((h4_58614 + 6.0)), body3_58607, Value(false)}; invoke(t129122, NM(212), SITE(86851), t129123, uint32_t(6)); }); });
double k_58616 = Jmax(2.0, double(i32((h4_58614 / 16.0)) | i32(0.0)));
{ double e_58617 = 0.0;
for (; (e_58617 < k_58616); (e_58617 = (e_58617 + 1.0))) {
{ double q2_58618 = 0.0;
for (; (q2_58618 < 3.0); (q2_58618 = (q2_58618 + 1.0))) {
if (less(({ const Value t129126[] = {Value(({ double t129127 = (30.0 + (e_58617 * 3.0)); (t129127 + q2_58618); })), Value(j_58611)}; call(r_58601, undefined, t129126, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t129128 = win3_58608; ({ const Value t129129[] = {listed({Value((a2_58612 + ((w_58615 * (q2_58618 + 0.5)) / 3.0))), Value(((h4_58614 * (e_58617 + 0.7)) / k_58616)), ({ const Value t129130[] = {Value(5.0), Value(j_58611)}; call(r_58601, undefined, t129130, uint32_t(2)); })})}; invoke(t129128, NM(5), SITE(86852), t129129, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_58605, Value(0.2), 1) && less(({ const Value t129131[] = {Value(6.0), Value(j_58611)}; call(r_58601, undefined, t129131, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t129136 = ({ const Value t129132[] = {({ Value t129135 = G.NEON2_1727; element(t129135, ({ Value t129134 = G.COLS2_1760; element(t129134, double(i32((num(({ const Value t129133[] = {Value(7.0), Value(j_58611)}; call(r_58601, undefined, t129133, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_58605)))}; call(css11_58597, undefined, t129132, uint32_t(2)); }); set(c2_58596, NM(49), t129136, SITE(86853)); t129136; });
(void)({ const Value t129137 = c2_58596; ({ const Value t129138[] = {({ const Value t129139 = P14_58604; ({ const Value t129140[] = {Value(a2_58612)}; invoke(t129139, NM(90), SITE(86854), t129140, uint32_t(1)); }); }), Value((num(({ const Value t129141 = P14_58604; ({ const Value t129142[] = {Value(h4_58614)}; invoke(t129141, NM(207), SITE(86855), t129142, uint32_t(1)); }); })) - 0.6)), Value((w_58615 * m3_58602)), Value(1.3)}; invoke(t129137, NM(243), SITE(86856), t129138, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t129143 = P14_58604; ({ const Value t129144[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_58607, Value(false)}; invoke(t129143, NM(211), SITE(86857), t129144, uint32_t(3)); }); });
(void)({ const Value t129145 = P14_58604; ({ const Value t129146[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t129145, NM(213), SITE(86858), t129146, uint32_t(1)); }); });
(void)({ const Value t129147 = T4_58595; ({ const Value t129148[] = {Value(94.0), Value(302.0)}; invoke(t129147, NM(1079), SITE(86859), t129148, uint32_t(2)); }); });
if (less(n3_58605, Value(0.1), 1)) {
{
(void)({ const Value t129150 = ({ const Value t129149[] = {G.WARM8_1724, Value((0.8 * num(n3_58605)))}; call(css11_58597, undefined, t129149, uint32_t(2)); }); set(c2_58596, NM(49), t129150, SITE(86860)); t129150; });
for (Walk t129151(win3_58608); t129151.next();) { const Value t129152 = listOf(t129151.now()); Value a2_58619 = element(t129152, 0.0); Value b_58620 = element(t129152, 1.0); Value q2_58621 = element(t129152, 2.0);
(void)({ const Value t129153 = c2_58596; ({ const Value t129154[] = {({ const Value t129155 = P14_58604; ({ const Value t129156[] = {a2_58619}; invoke(t129155, NM(90), SITE(86861), t129156, uint32_t(1)); }); }), ({ const Value t129157 = P14_58604; ({ const Value t129158[] = {b_58620}; invoke(t129157, NM(207), SITE(86862), t129158, uint32_t(1)); }); }), Value((less(q2_58621, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t129153, NM(243), SITE(86863), t129154, uint32_t(4)); }); });
}
(void)({ const Value t129160 = ({ const Value t129159[] = {G.WHITE9_1723, Value((0.9 * num(n3_58605)))}; call(css11_58597, undefined, t129159, uint32_t(2)); }); set(c2_58596, NM(49), t129160, SITE(86864)); t129160; });
(void)({ const Value t129161 = c2_58596; ({ const Value t129162[] = {({ const Value t129163 = P14_58604; ({ const Value t129164[] = {Value(84.0)}; invoke(t129163, NM(90), SITE(86865), t129164, uint32_t(1)); }); }), ({ const Value t129165 = P14_58604; ({ const Value t129166[] = {Value(246.0)}; invoke(t129165, NM(207), SITE(86866), t129166, uint32_t(1)); }); }), Value((20.0 * m3_58602)), Value(1.4)}; invoke(t129161, NM(243), SITE(86867), t129162, uint32_t(4)); }); });
}
}
(void)({ const Value t129167 = c2_58596; invoke(t129167, NM(141), SITE(86868), nullptr, uint32_t(0)); });
(void)({ const Value t129168 = c2_58596; ({ const Value t129169[] = {({ const Value t129170 = P14_58604; ({ const Value t129171[] = {Value((-330.0))}; invoke(t129170, NM(90), SITE(86869), t129171, uint32_t(1)); }); }), ({ const Value t129172 = P14_58604; ({ const Value t129173[] = {Value(70.0)}; invoke(t129172, NM(207), SITE(86870), t129173, uint32_t(1)); }); }), Value((66.0 * m3_58602)), Value(0.0), Value(G.TAU33_1722)}; invoke(t129168, NM(158), SITE(86871), t129169, uint32_t(5)); }); });
(void)({ const Value t129177 = (less(n3_58605, Value(0.2), 1) ? ({ const Value t129174[] = {({ Value t129176 = G.NEON2_1727; element(t129176, ({ Value t129175 = G.COLS2_1760; element(t129175, Jmod(std::floor((num(time_58600) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_58605)))}; call(css11_58597, undefined, t129174, uint32_t(2)); }) : get(T4_58595, NM(204), SITE(86872))); set(c2_58596, NM(140), t129177, SITE(86873)); t129177; });
(void)({ const double t129178 = 1.0; set(c2_58596, NM(144), Value(t129178), SITE(86874)); t129178; });
(void)({ const Value t129179 = c2_58596; invoke(t129179, NM(145), SITE(86875), nullptr, uint32_t(0)); });
{ double e_58622 = 0.0;
for (; (e_58622 < 6.0); (e_58622 = (e_58622 + 1.0))) {
{
double t_58623 = ({ double t129182 = (num(time_58600) * 0.02); (t129182 + (({ double t129181 = e_58622; (t129181 * G.TAU33_1722); }) / 12.0)); });
(void)({ const Value t129183 = c2_58596; ({ const Value t129184[] = {Value((num(({ const Value t129185 = P14_58604; ({ const Value t129186[] = {Value((-330.0))}; invoke(t129185, NM(90), SITE(86876), t129186, uint32_t(1)); }); })) - ((std::cos(t_58623) * 66.0) * m3_58602))), Value((num(({ const Value t129187 = P14_58604; ({ const Value t129188[] = {Value(70.0)}; invoke(t129187, NM(207), SITE(86877), t129188, uint32_t(1)); }); })) - ((std::sin(t_58623) * 66.0) * m3_58602)))}; invoke(t129183, NM(148), SITE(86878), t129184, uint32_t(2)); }); });
(void)({ const Value t129189 = c2_58596; ({ const Value t129190[] = {add(({ const Value t129191 = P14_58604; ({ const Value t129192[] = {Value((-330.0))}; invoke(t129191, NM(90), SITE(86879), t129192, uint32_t(1)); }); }), Value(((std::cos(t_58623) * 66.0) * m3_58602))), add(({ const Value t129193 = P14_58604; ({ const Value t129194[] = {Value(70.0)}; invoke(t129193, NM(207), SITE(86880), t129194, uint32_t(1)); }); }), Value(((std::sin(t_58623) * 66.0) * m3_58602)))}; invoke(t129189, NM(147), SITE(86881), t129190, uint32_t(2)); }); });
}
} }
(void)({ const Value t129195 = c2_58596; invoke(t129195, NM(54), SITE(86882), nullptr, uint32_t(0)); });
(void)({ const double t129196 = 0.4; set(c2_58596, NM(163), Value(t129196), SITE(86883)); t129196; });
(void)({ const Value t129197 = c2_58596; invoke(t129197, NM(145), SITE(86884), nullptr, uint32_t(0)); });
(void)({ const Value t129198 = c2_58596; invoke(t129198, NM(61), SITE(86885), nullptr, uint32_t(0)); });
(void)({ const Value t129199 = P14_58604; ({ const Value t129200[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t129199, NM(213), SITE(86886), t129200, uint32_t(1)); }); });
if (less(n3_58605, Value(0.4), 1)) {
for (Walk t129201(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t129201.next();) { const Value t129202 = listOf(t129201.now()); Value a2_58624 = element(t129202, 0.0); Value sp_58625 = element(t129202, 1.0);
{
double t_58626 = (std::sin((num(time_58600) * num(sp_58625))) * 0.5); double L1_58627 = (900.0 * m3_58602); Value x_58628 = ({ const Value t129203 = P14_58604; ({ const Value t129204[] = {a2_58624}; invoke(t129203, NM(90), SITE(86887), t129204, uint32_t(1)); }); }); Value y02_58629 = ({ const Value t129205 = P14_58604; ({ const Value t129206[] = {Value(60.0)}; invoke(t129205, NM(207), SITE(86888), t129206, uint32_t(1)); }); }); Value g_58630 = ({ const Value t129207 = c2_58596; ({ const Value t129208[] = {x_58628, y02_58629, add(x_58628, Value((std::sin(t_58626) * L1_58627))), Value((num(y02_58629) - (std::cos(t_58626) * L1_58627)))}; invoke(t129207, NM(233), SITE(86889), t129208, uint32_t(4)); }); });
(void)({ const Value t129209 = g_58630; ({ const Value t129210[] = {Value(0.0), ({ const Value t129211[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_58605)))}; call(css11_58597, undefined, t129211, uint32_t(2)); })}; invoke(t129209, NM(234), SITE(86890), t129210, uint32_t(2)); }); });
(void)({ const Value t129212 = g_58630; ({ const Value t129213[] = {Value(1.0), ({ const Value t129214[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css11_58597, undefined, t129214, uint32_t(2)); })}; invoke(t129212, NM(234), SITE(86891), t129213, uint32_t(2)); }); });
(void)({ const Value t129215 = g_58630; set(c2_58596, NM(49), t129215, SITE(86892)); t129215; });
(void)({ const Value t129216 = c2_58596; invoke(t129216, NM(141), SITE(86893), nullptr, uint32_t(0)); });
(void)({ const Value t129217 = c2_58596; ({ const Value t129218[] = {x_58628, y02_58629}; invoke(t129217, NM(148), SITE(86894), t129218, uint32_t(2)); }); });
(void)({ const Value t129219 = c2_58596; ({ const Value t129220[] = {add(x_58628, Value((std::sin((t_58626 - 0.03)) * L1_58627))), Value((num(y02_58629) - (std::cos((t_58626 - 0.03)) * L1_58627)))}; invoke(t129219, NM(147), SITE(86895), t129220, uint32_t(2)); }); });
(void)({ const Value t129221 = c2_58596; ({ const Value t129222[] = {add(x_58628, Value((std::sin((t_58626 + 0.03)) * L1_58627))), Value((num(y02_58629) - (std::cos((t_58626 + 0.03)) * L1_58627)))}; invoke(t129221, NM(147), SITE(86896), t129222, uint32_t(2)); }); });
(void)({ const Value t129223 = c2_58596; invoke(t129223, NM(143), SITE(86897), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 59651
Value w9421(const Call& c) { (void)c;     Value a2_58666 = c[0]; 
return listed({listed({a2_58666, Value(0.0)}), listed({a2_58666, Value(2.6)})});
}
// river 61928
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value X_59536 = c[0]; Value z_59537 = c[1]; Value base9_59538 = c[2]; Value k_59539 = c[3]; Value sd_59540 = c[4]; 
if (less(z_59537, Value(50.0), 0)) {
return base9_59538;
}
Value B12_59541 = ({ const Value t131486[] = {sd_59540, X_59536}; call(G.BANK4_1860, undefined, t131486, uint32_t(2)); });
if (less(z_59537, Value(60.0), 0)) {
return Value(({ double t131488 = (G.RIVER_1852 + 2.2); (t131488 + (0.5 * num(({ const Value t131487[] = {sd_59540, k_59539, Value((num(X_59536) / 30.0))}; call(G.noise_30, undefined, t131487, uint32_t(3)); })))); }));
}
if (less(z_59537, Value(72.0), 0)) {
return Value((G.RIVER_1852 + 0.7));
}
if (less(z_59537, B12_59541, 0)) {
return Value((G.RIVER_1852 - 3.0));
}
if (less(z_59537, Value(300.0), 0)) {
{
Value on13_59546 = ({ const Value t131489[] = {Value((num(z_59537) - num(B12_59541))), Value(0.0), Value(24.0)}; call(G.ease_28, undefined, t131489, uint32_t(3)); });
return Value(({ double t131493 = ({ double t131490 = (G.RIVER_1852 - 3.0); (t131490 + (6.0 * num(on13_59546))); }); (t131493 + (({ double t131492 = ((5.0 * (num(z_59537) - num(B12_59541))) / 40.0); (t131492 + (5.0 * num(({ const Value t131491[] = {sd_59540, k_59539, Value((num(X_59536) / 120.0))}; call(G.noise_30, undefined, t131491, uint32_t(3)); })))); }) * num(on13_59546))); }));
}
}
if (less(z_59537, Value(600.0), 0)) {
{
double q3_59547 = ({ double t131496 = (num(({ const Value t131494[] = {sd_59540, Value(1990.0), Value((num(X_59536) / 380.0))}; call(G.ridge3_1856, undefined, t131494, uint32_t(3)); })) * 0.7); (t131496 + (0.3 * num(({ const Value t131495[] = {sd_59540, Value(1991.0), Value((num(X_59536) / 110.0))}; call(G.ridge3_1856, undefined, t131495, uint32_t(3)); })))); });
return Value(({ double t131498 = (G.RIVER_1852 + 8.0); (t131498 + (100.0 * num(({ const Value t131497[] = {Value(q3_59547), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t131497, uint32_t(3)); })))); }));
}
}
double w_59542 = ((num(z_59537) * 0.5) + 260.0); double q2_59543 = ({ double t131503 = ({ double t131501 = (num(({ const Value t131499[] = {sd_59540, add(Value(1992.0), k_59539), Value((num(X_59536) / w_59542))}; call(G.ridge3_1856, undefined, t131499, uint32_t(3)); })) * 0.62); (t131501 + (0.34 * num(({ const Value t131500[] = {sd_59540, add(Value(1994.0), k_59539), Value((num(X_59536) / (w_59542 * 0.36)))}; call(G.ridge3_1856, undefined, t131500, uint32_t(3)); })))); }); (t131503 + (0.08 * num(({ const Value t131502[] = {sd_59540, add(Value(1996.0), k_59539), Value((num(X_59536) / (w_59542 * 0.1)))}; call(G.noise_30, undefined, t131502, uint32_t(3)); })))); }); const Value t131504 = listOf((less(z_59537, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_59537, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_59537, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_59537, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_59544 = element(t131504, 0.0); Value up6_59545 = element(t131504, 1.0);
return ({ Value t131507 = ({ const Value t131505[] = {add(lo_59544, Value((num(up6_59545) * q2_59543)))}; call(G.strat_1855, undefined, t131505, uint32_t(1)); }); add(t131507, ({ const Value t131506[] = {z_59537}; call(G.dip_1857, undefined, t131506, uint32_t(1)); })); });
}
// dry2 62138
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value e_59557 = c[0]; 
return ({ const Value t131512 = ({ const Value t131511[] = {e_59557}; call(G.day5_1862, undefined, t131511, uint32_t(1)); }); !truthy(t131512) ? t131512 : Value(less(get(get(e_59557, NM(102), SITE(88355)), NM(83), SITE(88356)), Value(0.1), 0)); });
}
// lap 62316
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value t_59574 = c[0]; Value v_59575 = c[1]; Value half5_59576 = c[2]; Value R3_59577 = c[3]; 
Value d_59578 = ({ const Value t131522[] = {Value((num(t_59574) * num(v_59575))), Value(({ double t131523 = (4.0 * num(half5_59576)); (t131523 + (G.TAU34_1872 * num(R3_59577))); }))}; call(G.mod_1873, undefined, t131522, uint32_t(2)); });
if (({ Value t131524 = d_59578; less(t131524, Value((2.0 * num(half5_59576))), 0); })) {
return listed({Value((num(d_59578) - num(half5_59576))), Value(0.0), Value(1.0)});
}
(void)(d_59578 = Value(({ Value t131525 = d_59578; (num(t131525) - (2.0 * num(half5_59576))); })));
if (({ Value t131526 = d_59578; less(t131526, Value((M_PI * num(R3_59577))), 0); })) {
{
double a3_59580 = (num(d_59578) / num(R3_59577));
return listed({add(half5_59576, Value((num(R3_59577) * std::sin(a3_59580)))), Value((num(R3_59577) * (1.0 - std::cos(a3_59580)))), Value(std::cos(a3_59580))});
}
}
(void)(d_59578 = Value(({ Value t131527 = d_59578; (num(t131527) - (M_PI * num(R3_59577))); })));
if (({ Value t131528 = d_59578; less(t131528, Value((2.0 * num(half5_59576))), 0); })) {
return listed({Value((num(half5_59576) - num(d_59578))), Value((2.0 * num(R3_59577))), Value((-1.0))});
}
double a2_59579 = (({ Value t131529 = d_59578; (num(t131529) - (2.0 * num(half5_59576))); }) / num(R3_59577));
return listed({Value(({ double t131530 = (-num(half5_59576)); (t131530 - (num(R3_59577) * std::sin(a2_59579))); })), Value((num(R3_59577) * (1.0 + std::cos(a2_59579)))), Value((-std::cos(a2_59579)))});
}
// rockpile 62540
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value K_59764 = c[0]; Value i_59765 = c[1]; Value T4_59766 = c[2]; 
Value P14_59767 = ({ const Value t131908[] = {K_59764, T4_59766, made(SHAPE(765), {Value(Jmax(1.0, ((1.5 / num(get(T4_59766, NM(200), SITE(88582)))) * 0.7)))})}; call(G.kit3_1879, undefined, t131908, uint32_t(3)); }); Value s2_59768 = get(i_59765, NM(86), SITE(88583)); Value l_59769 = Value(array());
{ double e_59770 = 0.0;
for (; (e_59770 < 15.0); (e_59770 = (e_59770 + 1.0))) {
{
double u_59771 = ((num(({ const Value t131910[] = {s2_59768, Value(e_59770)}; call(G.hash_29, undefined, t131910, uint32_t(2)); })) * 2.0) - 1.0); double v_59772 = Jpow(num(({ const Value t131911[] = {s2_59768, Value(e_59770), Value(1.0)}; call(G.hash_29, undefined, t131911, uint32_t(3)); })), 1.3); double w_59773 = (4.0 + (6.0 * num(({ const Value t131912[] = {s2_59768, Value(e_59770), Value(2.0)}; call(G.hash_29, undefined, t131912, uint32_t(3)); }))));
(void)({ const Value t131913 = l_59769; ({ const Value t131914[] = {listed({Value(((u_59771 * 20.0) * (1.0 - (0.5 * v_59772)))), Value((((v_59772 * 12.0) * (1.0 - (0.5 * std::fabs(u_59771)))) - 1.4)), Value(w_59773), Value((w_59773 * (0.6 + (0.35 * num(({ const Value t131915[] = {s2_59768, Value(e_59770), Value(3.0)}; call(G.hash_29, undefined, t131915, uint32_t(3)); })))))), Value(e_59770)})}; invoke(t131913, NM(5), SITE(88584), t131914, uint32_t(1)); }); });
}
} }
(void)({ const Value t131916 = l_59769; ({ const Value t131917[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)}), listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t131916, NM(5), SITE(88585), t131917, uint32_t(5)); }); });
(void)({ const Value t131918 = l_59769; ({ const Value t131919[] = {Value(function(w9667, "", 2, {}, 2))}; invoke(t131918, NM(21), SITE(88586), t131919, uint32_t(1)); }); });
for (Walk t131920(l_59769); t131920.next();) { const Value t131921 = listOf(t131920.now()); Value a2_59776 = element(t131921, 0.0); Value b_59777 = element(t131921, 1.0); Value w_59778 = element(t131921, 2.0); Value h4_59779 = element(t131921, 3.0); Value e_59780 = element(t131921, 4.0);
(void)({ const Value t131922[] = {K_59764, P14_59767, a2_59776, b_59777, w_59778, h4_59779, add(s2_59768, Value((num(e_59780) * 11.0))), ({ Value t131923 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t131923, Jmod(num(e_59780), 3.0)); })}; call(G.block2_1890, undefined, t131922, uint32_t(8)); });
}
return undefined;
}
// shorecamp 63076
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value K_60083 = c[0]; Value i_60084 = c[1]; Value T4_60085 = c[2]; 
Value P14_60086 = ({ const Value t132856[] = {K_60083, T4_60085}; call(G.kit3_1879, undefined, t132856, uint32_t(2)); });
{ double e_60087 = 0.0;
for (; (e_60087 < 3.0); (e_60087 = (e_60087 + 1.0))) {
{
Value a2_60088 = ({ Value t132858 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t132858, e_60087); }); Value q2_60089 = ({ Value t132860 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t132860, Jmod(num(({ double t132859 = e_60087; add(Value(t132859), get(i_60084, NM(86), SITE(89164))); })), 3.0)); });
(void)({ const Value t132861 = P14_60086; ({ const Value t132862[] = {listed({listed({Value((num(a2_60088) - 2.2)), Value(0.0)}), listed({Value((num(a2_60088) - 0.6)), Value(1.7)}), listed({add(a2_60088, Value(0.8)), Value(1.8)}), listed({add(a2_60088, Value(2.4)), Value(0.0)})}), q2_60089}; invoke(t132861, NM(211), SITE(89165), t132862, uint32_t(2)); }); });
(void)({ const Value t132863 = P14_60086; ({ const Value t132864[] = {listed({listed({Value((num(a2_60088) - 0.5)), Value(0.0)}), listed({a2_60088, Value(1.4)}), listed({add(a2_60088, Value(0.7)), Value(0.0)})}), ({ const Value t132865 = q2_60089; ({ const Value t132866[] = {Value(function(w9713, "", 1, {}, 2))}; invoke(t132865, NM(41), SITE(89166), t132866, uint32_t(1)); }); }), Value(false)}; invoke(t132863, NM(211), SITE(89167), t132864, uint32_t(3)); }); });
(void)({ const Value t132867 = P14_60086; ({ const Value t132868[] = {a2_60088, Value(0.8), Value(2.0), G.WARM3_275, Value(0.4)}; invoke(t132867, NM(227), SITE(89168), t132868, uint32_t(5)); }); });
}
} }
(void)({ const Value t132869 = P14_60086; ({ const Value t132870[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_60086, NM(205), SITE(89169)), Value(1.0)}; invoke(t132869, NM(213), SITE(89170), t132870, uint32_t(3)); }); });
(void)({ const Value t132871 = P14_60086; ({ const Value t132872[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t132871, NM(211), SITE(89171), t132872, uint32_t(2)); }); });
(void)({ const Value t132873[] = {K_60083, i_60084, Value((num(get(i_60084, NM(88), SITE(89172))) - 1.0)), listed({listed({Value((-22.0)), TX(306), TX(7296), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1274), ({ Value t132874 = G.PAINT_1889; element(t132874, Jmod(num(get(i_60084, NM(86), SITE(89173))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_1886, undefined, t132873, uint32_t(4)); });
(void)({ const Value t132875[] = {K_60083, i_60084, Value((num(get(i_60084, NM(88), SITE(89174))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(3), {TX(856), Value(1.0)})}), listed({Value(7.2), made(SHAPE(3), {TX(856), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1552), {TX(949), Value(1.0), Value(0.7)})})})}; call(G.people3_1885, undefined, t132875, uint32_t(4)); });
return undefined;
}
// walkers 63935
Value w9807(const Call& c) { Globals& G = *now_; (void)c;     Value K_60658 = c[0]; Value q2_60659 = c[1]; Value n3_60660 = c[2]; Value wide4_60661 = c[3]; Value t134393 = c[4]; if (t134393.undef()) t134393 = Value(object()); Value o_60662 = t134393; 
{ Box* e_60663 = box(Value(0.0));
for (bool t134394 = false;; t134394 = true) { if (t134394) { e_60663 = box(e_60663->v); (e_60663->v = Value((num(e_60663->v) + 1.0)));
 } if (!less(e_60663->v, n3_60660, 0)) break;
(void)({ const Value t134395 = K_60658; ({ const Value t134396[] = {({ Obj* t134397 = object(3); copyInto(t134397, q2_60659); t134397->put(NM(64), ({ Value t134399 = get(q2_60659, NM(64), SITE(90118)); add(t134399, Value((({ Value t134398 = e_60663->v; (num(t134398) - ((num(n3_60660) - 1.0) / 2.0)); }) * num(wide4_60661)))); })); t134397->put(NM(108), Value(function(w9808, "r", 1, {q2_60659, Value(reinterpret_cast<uint64_t>(e_60663), 0)}, 2))); Value{t134397}; }), Value((6.0 + (9.0 * num(({ const Value t134400[] = {get(q2_60659, NM(92), SITE(90119)), e_60663->v, Value(3.0)}; call(G.hash_29, undefined, t134400, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t134401[] = {get(q2_60659, NM(92), SITE(90120)), e_60663->v, Value(4.0)}; call(G.hash_29, undefined, t134401, uint32_t(3)); }))))), ({ Obj* t134402 = object(2); copyInto(t134402, ({ const Value t134403 = K_60658; ({ const Value t134404[] = {({ double t134405 = (num(get(q2_60659, NM(92), SITE(90121))) * 5.0); add(Value(t134405), e_60663->v); })}; invoke(t134403, NM(330), SITE(90122), t134404, uint32_t(1)); }); })); copyInto(t134402, o_60662); Value{t134402}; }), (truthy(({ const bool t134406 = equal(e_60663->v, Value(0.0)); !t134406 ? Value(t134406) : get(o_60662, NM(1980), SITE(90123)); })) ? TX(502) : Value(0.0)), (less(({ const Value t134410[] = {get(q2_60659, NM(92), SITE(90126)), e_60663->v, Value(5.0)}; call(G.hash_29, undefined, t134410, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t134407 = K_60658; ({ const Value t134408[] = {add(({ double t134409 = (num(get(q2_60659, NM(92), SITE(90124))) * 5.0); add(Value(t134409), e_60663->v); }), Value(30.0))}; invoke(t134407, NM(330), SITE(90125), t134408, uint32_t(1)); }); }) : Value(0.0))}; invoke(t134395, NM(1456), SITE(90127), t134396, uint32_t(6)); }); });
} }
return undefined;
}
// cottontail 64075
Value w9821(const Call& c) { Globals& G = *now_; (void)c;     Value K_60739 = c[0]; Value q2_60740 = c[1]; 
(void)({ const Value t134627[] = {K_60739, q2_60740, TX(710), Value(2.0), Value(2.4), made(SHAPE(1563), {listed({TX(7315), TX(7316)}), Value(0.8), Value(1.0)})}; call(G.flock_1915, undefined, t134627, uint32_t(6)); });
return undefined;
}
// elk 64501
Value w9867(const Call& c) { Globals& G = *now_; (void)c;     Value K_60982 = c[0]; Value q2_60983 = c[1]; Value T4_60984 = c[2]; 
(void)({ const Value t135220[] = {K_60982, q2_60983, TX(1810), Value((4.0 + double(i32((num(({ const Value t135221 = T4_60984; ({ const Value t135222[] = {Value(1.0)}; invoke(t135221, NM(108), SITE(90634), t135222, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1590), {TX(1809), listed({TX(7344), TX(7345)}), TX(7346), Value(1.22)})}; call(G.flock_1915, undefined, t135220, uint32_t(6)); });
return undefined;
}
// roping 64893
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K_61242 = c[0]; Value q2_61243 = c[1]; Value T4_61244 = c[2]; 
Value g_61245 = ({ const Value t135835[] = {K_61242, Value(60.0), Value(5.4), Value((num(({ const Value t135836 = T4_61244; ({ const Value t135837[] = {Value(1.0)}; invoke(t135836, NM(108), SITE(91005), t135837, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135835, uint32_t(4)); }); Value d_61246 = ({ const Value t135838 = get(g_61245, NM(96), SITE(91006)); truthy(t135838) ? t135838 : Value(1.0); });
(void)({ const Value t135839 = K_61242; ({ const Value t135840[] = {TX(1808), ({ Value t135842 = ({ Value t135841 = get(q2_61243, NM(64), SITE(91007)); add(t135841, get(g_61245, NM(0), SITE(91008))); }); add(t135842, Value((num(d_61246) * 6.0))); }), get(q2_61243, NM(88), SITE(91009)), made(SHAPE(424), {d_61246, Value((num(get(K_61242, NM(105), SITE(91010))) * 9.0)), TX(7302), TX(6963)})}; invoke(t135839, NM(926), SITE(91011), t135840, uint32_t(4)); }); });
{ double e_61250 = 0.0;
for (; (e_61250 < 2.0); (e_61250 = (e_61250 + 1.0))) {
(void)({ double t135845 = ({ Value t135844 = get(g_61245, NM(0), SITE(91012)); (num(t135844) - ((num(d_61246) * e_61250) * 4.0)); }); f2475(K_61242, q2_61243, t135845, d_61246, 5.4, T4_61244, e_61250); });
} }
Value P14_61247 = f92(K_61242, T4_61244, made(SHAPE(177), {Value(1.0)})); Value a2_61248 = ({ Value t135846 = get(g_61245, NM(0), SITE(91013)); add(t135846, Value((0.42 * num(d_61246)))); }); double w_61249 = (num(get(K_61242, NM(105), SITE(91014))) * 7.0);
(void)({ const Value t135847 = P14_61247; ({ const Value t135848[] = {listed({listed({listed({({ Value t135849 = get(g_61245, NM(0), SITE(91015)); add(t135849, Value((0.02 * num(d_61246)))); }), Value(2.1)}), listed({({ Value t135850 = get(g_61245, NM(0), SITE(91016)); add(t135850, Value((0.3 * num(d_61246)))); }), Value(2.24)}), listed({a2_61248, Value(2.62)})})}), get(P14_61247, NM(205), SITE(91017)), Value(Jmax(2.0, (0.15 * num(get(T4_61244, NM(200), SITE(91018))))))}; invoke(t135847, NM(213), SITE(91019), t135848, uint32_t(3)); }); });
(void)({ const Value t135851 = P14_61247; ({ const Value t135852[] = {listed({listed({listed({({ Value t135853 = get(g_61245, NM(0), SITE(91020)); add(t135853, Value((0.02 * num(d_61246)))); }), Value(2.1)}), listed({({ Value t135854 = get(g_61245, NM(0), SITE(91021)); add(t135854, Value((0.3 * num(d_61246)))); }), Value(2.24)}), listed({a2_61248, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_61244, NM(200), SITE(91022))))))}; invoke(t135851, NM(213), SITE(91023), t135852, uint32_t(3)); }); });
(void)({ const Value t135855 = P14_61247; ({ const Value t135856[] = {listed({listed({listed({a2_61248, Value(2.62)}), listed({add(a2_61248, Value((0.4 * num(d_61246)))), Value(3.0)})}), ({ const Value t135857 = global(NM(136), SITE(91024)); ({ const Value t135858[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w9916, "", 2, {a2_61248, d_61246, Value(w_61249)}, 2))}; invoke(t135857, NM(80), SITE(91025), t135858, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t135855, NM(213), SITE(91026), t135856, uint32_t(3)); }); });
return undefined;
}
// zebras 66937
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K_62231 = c[0]; Value q2_62232 = c[1]; Value T4_62233 = c[2]; 
(void)f2527(K_62231, q2_62232, T4_62233, TX(1335), ({ const Value t137906[] = {T4_62233, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1999, undefined, t137906, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// mat5 68634
Value f10288(Value q2_63198, Value K_63188, Value T4_63191) { 
return ({ const Value t140842 = K_63188; ({ const Value t140843[] = {({ const Value t140844 = T4_63191; ({ const Value t140845[] = {q2_63198}; invoke(t140844, NM(614), SITE(94097), t140845, uint32_t(1)); }); })}; invoke(t140842, NM(198), SITE(94098), t140843, uint32_t(1)); }); });
}
Value w10288(const Call& c) { (void)c; const Value K_63188 = c.fn->held_()[0]; const Value T4_63191 = c.fn->held_()[1]; return Value(f10288(c[0], K_63188, T4_63191)); }
// function 68761
Value w10308(const Call& c) { (void)c;   const Value K_63262 = c.fn->held_()[0]; const Value X_63281 = c.fn->held_()[1]; const Value z_63282 = c.fn->held_()[2]; const Value o_63283 = c.fn->held_()[3];   
return ({ const Value t141031 = K_63262; ({ const Value t141032[] = {X_63281, z_63282, o_63283}; invoke(t141031, NM(107), SITE(94232), t141032, uint32_t(3)); }); });
}
// hand5 68944
Value f10337(double x_63356, double y_63357, double k_63358, Value q2_63359, Value P14_63353, Value S37_63352, Value mat5_63354) { 
(void)({ const Value t141196 = P14_63353; ({ const Value t141197[] = {listed({listed({listed({Value(x_63356), Value((y_63357 + (0.55 * k_63358)))}), listed({Value(x_63356), Value((y_63357 + (0.8 * k_63358)))})})}), get(S37_63352, NM(205), SITE(94316)), Value(1.4)}; invoke(t141196, NM(213), SITE(94317), t141197, uint32_t(3)); }); });
{ double e_63360 = 0.0;
for (; (e_63360 < 3.0); (e_63360 = (e_63360 + 1.0))) {
(void)({ const Value t141199 = P14_63353; ({ const Value t141200[] = {listed({listed({Value(((x_63356 - (0.3 * k_63358)) + (e_63360 * 0.02))), Value(((y_63357 + (0.42 * k_63358)) - ((e_63360 * 0.22) * k_63358)))}), listed({Value((x_63356 - (0.24 * k_63358))), Value(((y_63357 + (0.2 * k_63358)) - ((e_63360 * 0.22) * k_63358)))}), listed({Value(x_63356), Value(((y_63357 + (0.1 * k_63358)) - ((e_63360 * 0.22) * k_63358)))}), listed({Value((x_63356 + (0.24 * k_63358))), Value(((y_63357 + (0.2 * k_63358)) - ((e_63360 * 0.22) * k_63358)))}), listed({Value((x_63356 + (0.3 * k_63358))), Value(((y_63357 + (0.42 * k_63358)) - ((e_63360 * 0.22) * k_63358)))}), listed({Value(x_63356), Value(((y_63357 + (0.56 * k_63358)) - ((e_63360 * 0.22) * k_63358)))})}), ({ const Value t141201[] = {q2_63359}; call(mat5_63354, undefined, t141201, uint32_t(1)); }), Value((e_63360 < 2.0))}; invoke(t141199, NM(211), SITE(94318), t141200, uint32_t(3)); }); });
} }
return undefined;
}
// function 69293
Value w10388(const Call& c) { Globals& G = *now_; (void)c;   const Value l_63513 = c.fn->held_()[0];  Value K_63514 = c[0]; Value q2_63515 = c[1]; Value T4_63516 = c[2]; 
double n3_63517 = (1.0 + double(i32(({ Value t141733 = ({ const Value t141731 = T4_63516; ({ const Value t141732[] = {Value(1.0)}; invoke(t141731, NM(108), SITE(94629), t141732, uint32_t(1)); }); }); (num(t141733) * (less(lengthOf(l_63513, SITE(94630)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_63518 = double(i32(({ Value t141736 = ({ const Value t141734 = T4_63516; ({ const Value t141735[] = {Value(2.0)}; invoke(t141734, NM(108), SITE(94631), t141735, uint32_t(1)); }); }); (num(t141736) * num(lengthOf(l_63513, SITE(94632)))); })) | i32(0.0));
{ double e_63519 = 0.0;
for (; (e_63519 < n3_63517); (e_63519 = (e_63519 + 1.0))) {
(void)({ const Value t141738 = G.draw2_2058; const Value t141739 = element(t141738, element(l_63513, ({ double t141740 = (k_63518 + e_63519); Jmod(t141740, num(lengthOf(l_63513, SITE(94633)))); }))); ({ const Value t141741[] = {({ Value t141744 = ({ Value t141742 = get(q2_63515, NM(64), SITE(94634)); add(t141742, Value(((e_63519 - ((n3_63517 - 1.0) / 2.0)) * 5.6))); }); Value t141745 = get(q2_63515, NM(88), SITE(94635)); double t141746 = double(i32(({ double t141743 = (num(get(q2_63515, NM(92), SITE(94636))) * 5.0); (t141743 + (e_63519 * 3.0)); })) & i32(65535.0)); f2578(K_63514, t141744, t141745, t141746, made(SHAPE(1675), {Value((-1.0))})); })}; call(t141739, t141738, t141741, uint32_t(1)); }); });
} }
return undefined;
}
// hammocks 71188
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value K_64421 = c[0]; Value q2_64422 = c[1]; Value T4_64423 = c[2]; 
const Value t144206 = T4_64423; needObject(t144206); Value r_64424 = get(t144206, NM(108), SITE(96152)); Value m3_64425 = get(t144206, NM(200), SITE(96153)); Value P14_64426 = ({ const Value t144207[] = {K_64421, get(T4_64423, NM(0), SITE(96154)), get(T4_64423, NM(33), SITE(96155)), m3_64425, get(T4_64423, NM(205), SITE(96156))}; call(G.pen5_2078, undefined, t144207, uint32_t(5)); }); Value f3_64427 = get(T4_64423, NM(143), SITE(96157)); const Value t144208 = K_64421; needObject(t144208); Value c2_64428 = get(t144208, NM(110), SITE(96158)); Value time_64429 = get(t144208, NM(105), SITE(96159));
(void)({ const Value t144209 = T4_64423; ({ const Value t144210[] = {get(T4_64423, NM(0), SITE(96160)), get(T4_64423, NM(33), SITE(96161)), Value(3.0)}; invoke(t144209, NM(289), SITE(96162), t144210, uint32_t(3)); }); });
(void)({ const double t144211 = 0.9; set(c2_64428, NM(144), Value(t144211), SITE(96163)); t144211; });
(void)({ const Value t144212 = P14_64426; ({ const Value t144213[] = {({ const Value t144214 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t144215[] = {Value(function(w10515, "", 1, {}, 2))}; invoke(t144214, NM(41), SITE(96164), t144215, uint32_t(1)); }); }), ({ const Value t144216[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_64427, undefined, t144216, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_64425))))}; invoke(t144212, NM(213), SITE(96165), t144213, uint32_t(3)); }); });
(void)({ const Value t144217 = P14_64426; ({ const Value t144218[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t144219[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_64427, undefined, t144219, uint32_t(1)); })}; invoke(t144217, NM(211), SITE(96166), t144218, uint32_t(2)); }); });
{ double j_64431 = 0.0;
for (; (j_64431 < 2.0); (j_64431 = (j_64431 + 1.0))) {
{
double a2_64432 = ((-3.0) + (j_64431 * 2.2)); double sw_64433 = (0.06 * std::sin(({ double t144221 = (num(time_64429) * 0.9); (t144221 + (j_64431 * 2.0)); }))); bool on13_64434 = less(({ const Value t144222[] = {Value((3.0 + j_64431))}; call(r_64424, undefined, t144222, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t144223 = P14_64426; ({ const Value t144224[] = {listed({listed({Value(a2_64432), Value(1.6)}), listed({Value(((a2_64432 + 1.1) + sw_64433)), Value((on13_64434 ? 0.3 : 0.62)), Value((a2_64432 + 2.2)), Value(1.6)}), listed({Value(((a2_64432 + 1.1) + sw_64433)), Value((on13_64434 ? 0.06 : 0.4)), Value(a2_64432), Value(1.6)})}), ({ const Value t144225[] = {({ Value t144227 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t144227, Jmod(double(i32(num(({ Value t144226 = get(q2_64422, NM(92), SITE(96167)); add(t144226, Value(j_64431)); }))) & i32(255.0)), 3.0)); })}; call(f3_64427, undefined, t144225, uint32_t(1)); })}; invoke(t144223, NM(461), SITE(96168), t144224, uint32_t(2)); }); });
if (on13_64434) {
{
(void)({ const Value t144228 = P14_64426; ({ const Value t144229[] = {listed({listed({Value((a2_64432 + 0.5)), Value(1.12)}), listed({Value(((a2_64432 + 1.1) + sw_64433)), Value(0.62), Value((a2_64432 + 1.62)), Value(1.0)})}), null, ({ const Value t144230[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_64427, undefined, t144230, uint32_t(1)); })}; invoke(t144228, NM(461), SITE(96169), t144229, uint32_t(3)); }); });
(void)({ const Value t144231 = P14_64426; ({ const Value t144232[] = {Value((a2_64432 + 0.46)), Value(1.17), Value(0.13), ({ const Value t144233[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64427, undefined, t144233, uint32_t(1)); })}; invoke(t144231, NM(215), SITE(96170), t144232, uint32_t(4)); }); });
(void)({ const Value t144234 = P14_64426; ({ const Value t144235[] = {listed({listed({listed({Value((a2_64432 + 1.6)), Value(1.0)}), listed({Value((a2_64432 + 1.95)), Value(1.2)})})}), ({ const Value t144236[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64427, undefined, t144236, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_64425))))}; invoke(t144234, NM(213), SITE(96171), t144235, uint32_t(3)); }); });
if (less(m3_64425, Value(7.0), 1)) {
(void)({ const Value t144237[] = {K_64421, ({ const Value t144238 = P14_64426; ({ const Value t144239[] = {Value((a2_64432 + 0.46))}; invoke(t144238, NM(90), SITE(96172), t144239, uint32_t(1)); }); }), ({ const Value t144240 = P14_64426; ({ const Value t144241[] = {Value(0.0)}; invoke(t144240, NM(207), SITE(96173), t144241, uint32_t(1)); }); }), m3_64425, Value(1.36), Value(0.2)}; call(G.cone4_2119, undefined, t144237, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t144242 = P14_64426; ({ const Value t144243[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t144244[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_64427, undefined, t144244, uint32_t(1)); })}; invoke(t144242, NM(212), SITE(96174), t144243, uint32_t(5)); }); });
(void)({ const Value t144245 = P14_64426; ({ const Value t144246[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t144247 = K_64421; ({ const Value t144248[] = {({ const Value t144249 = K_64421; ({ const Value t144250[] = {({ const Value t144251 = get(K_64421, NM(154), SITE(96175)); ({ const Value t144252[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t144251, NM(237), SITE(96176), t144252, uint32_t(1)); }); }), G.WARM11_2069, Value((0.6 * num(get(get(K_64421, NM(154), SITE(96177)), NM(189), SITE(96178)))))}; invoke(t144249, NM(199), SITE(96179), t144250, uint32_t(3)); }); })}; invoke(t144247, NM(198), SITE(96180), t144248, uint32_t(1)); }); })}; invoke(t144245, NM(212), SITE(96181), t144246, uint32_t(5)); }); });
(void)({ const Value t144253[] = {K_64421, add(get(q2_64422, NM(64), SITE(96182)), Value(5.0)), get(q2_64422, NM(88), SITE(96183)), get(q2_64422, NM(92), SITE(96184))}; call(G.scoot_2135, undefined, t144253, uint32_t(4)); });
return undefined;
}
// function 73192
Value w10633(const Call& c) { (void)c;     Value __65333 = c[0]; Value e_65334 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_65334) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_65334) * 1.54))), Value(4.0)})});
}
// g 73385
Value f10649(Value e_65474, Value i_65465, Value P14_65469, Value T4_65466) { Globals& G = *now_; 
Value a2_65475 = e_65474; double h4_65476 = (5.4 + (2.0 * num(({ const Value t147278[] = {get(i_65465, NM(86), SITE(98112)), Value(double(i32((num(e_65474) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t147278, uint32_t(2)); }))));
{ double q2_65477 = 0.0;
for (; (q2_65477 < 7.0); (q2_65477 = (q2_65477 + 1.0))) {
{
double u_65478 = (((q2_65477 / 6.0) * 2.0) - 0.93);
(void)({ const Value t147280 = P14_65469; ({ const Value t147281[] = {({ const Value t147283 = ({ const Value t147282[] = {a2_65475, Value(0.0), Value(((M_PI / 2.0) - (u_65478 * 0.75))), Value(h4_65476), Value((0.4 + (1.2 * std::fabs(u_65478)))), Value(0.62), Value(4.0)}; call(G.frond_2093, undefined, t147282, uint32_t(7)); }); ({ const Value t147284[] = {Value(function(w10650, "", 1, {}, 2))}; invoke(t147283, NM(41), SITE(98113), t147284, uint32_t(1)); }); }), ({ const Value t147285 = T4_65466; ({ const Value t147286[] = {(truthy(double(i32(q2_65477) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t147285, NM(206), SITE(98114), t147286, uint32_t(1)); }); }), Value(false)}; invoke(t147280, NM(211), SITE(98115), t147281, uint32_t(3)); }); });
}
} }
return undefined;
}
// surfers 74384
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value K_65953 = c[0]; Value i_65954 = c[1]; Value T4_65955 = c[2]; 
Value m3_65956 = get(T4_65955, NM(200), SITE(98821)); Value y_65957 = ({ const Value t148442 = K_65953; ({ const Value t148443[] = {Value(0.0), get(i_65954, NM(88), SITE(98822))}; invoke(t148442, NM(269), SITE(98823), t148443, uint32_t(2)); }); });
{ double j_65958 = 0.0;
for (; (j_65958 < 5.0); (j_65958 = (j_65958 + 1.0))) {
{
double u_65959 = Jmod(({ double t148445 = (num(get(K_65953, NM(105), SITE(98824))) / 14.0); (t148445 + (j_65958 * 0.31)); }), 1.0); bool ride4_65960 = ((j_65958 < 2.0) && (u_65959 < 0.5)); Value X_65961 = ({ Value t148447 = ({ Value t148446 = get(i_65954, NM(64), SITE(98825)); add(t148446, Value(((j_65958 - 2.0) * 16.0))); }); add(t148447, Value((ride4_65960 ? ((((u_65959 * 2.0) - 0.5) * 34.0) * (truthy(j_65958) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_65962 = ({ const Value t148448[] = {K_65953, ({ const Value t148449 = K_65953; ({ const Value t148450[] = {X_65961, get(i_65954, NM(88), SITE(98826))}; invoke(t148449, NM(268), SITE(98827), t148450, uint32_t(2)); }); }), add(y_65957, Value((ride4_65960 ? 0.0 : (0.6 * std::sin(num(({ Value t148451 = get(K_65953, NM(105), SITE(98828)); add(t148451, Value(j_65958)); }))))))), m3_65956, get(T4_65955, NM(204), SITE(98829)), Value((truthy(j_65958) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t148448, uint32_t(6)); }); Value a2_65963 = get(get(K_65953, NM(110), SITE(98830)), NM(163), SITE(98831));
if (ride4_65960) {
(void)({ Value t148456 = get(K_65953, NM(110), SITE(98832)); ({ const double t148455 = ({ double t148454 = (num(a2_65963) * num(({ const Value t148452[] = {Value(u_65959), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t148452, uint32_t(3)); }))); (t148454 * num(({ const Value t148453[] = {Value(u_65959), Value(0.5), Value(0.45)}; call(G.ease_28, undefined, t148453, uint32_t(3)); }))); }); set(t148456, NM(163), Value(t148455), SITE(98833)); t148455; }); });
}
(void)({ const Value t148457 = P14_65962; ({ const Value t148458[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t148459 = T4_65955; ({ const Value t148460[] = {({ Value t148461 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t148461, Jmod(j_65958, 3.0)); })}; invoke(t148459, NM(206), SITE(98834), t148460, uint32_t(1)); }); })}; invoke(t148457, NM(461), SITE(98835), t148458, uint32_t(2)); }); });
Value q2_65964 = ({ const Value t148462 = T4_65955; ({ const Value t148463[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t148462, NM(206), SITE(98836), t148463, uint32_t(1)); }); });
if (ride4_65960) {
{
(void)({ const Value t148464 = P14_65962; ({ const Value t148465[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_65964, Value(Jmax(1.2, (0.2 * num(m3_65956))))}; invoke(t148464, NM(213), SITE(98837), t148465, uint32_t(3)); }); });
(void)({ const Value t148466 = P14_65962; ({ const Value t148467[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t148468 = T4_65955; ({ const Value t148469[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t148468, NM(206), SITE(98838), t148469, uint32_t(1)); }); }), Value(false)}; invoke(t148466, NM(215), SITE(98839), t148467, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t148470 = P14_65962; ({ const Value t148471[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_65964, Value(Jmax(1.4, (0.3 * num(m3_65956))))}; invoke(t148470, NM(213), SITE(98840), t148471, uint32_t(3)); }); });
(void)({ const Value t148472 = P14_65962; ({ const Value t148473[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t148474 = T4_65955; ({ const Value t148475[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t148474, NM(206), SITE(98841), t148475, uint32_t(1)); }); }), Value(false)}; invoke(t148472, NM(215), SITE(98842), t148473, uint32_t(5)); }); });
}
}
(void)({ const Value t148476 = a2_65963; set(get(K_65953, NM(110), SITE(98843)), NM(163), t148476, SITE(98844)); t148476; });
}
} }
return undefined;
}
// function 76644
Value w10889(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_66802 = c.fn->held_()[0]; const Value K_66804 = c.fn->held_()[1]; const Value S37_66801 = c.fn->held_()[2]; const Value mat5_66803 = c.fn->held_()[3];   
(void)({ const Value t150724 = P14_66802; ({ const Value t150725[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t150726 = K_66804; ({ const Value t150727[] = {({ const Value t150728 = K_66804; ({ const Value t150729[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t150730 = (num(get(K_66804, NM(105), SITE(100152))) * 5.0); add(Value(t150730), get(S37_66801, NM(92), SITE(100153))); }))))))}; invoke(t150728, NM(199), SITE(100154), t150729, uint32_t(3)); }); }), Value(0.9)}; invoke(t150726, NM(198), SITE(100155), t150727, uint32_t(2)); }); }), Value(false)}; invoke(t150724, NM(212), SITE(100156), t150725, uint32_t(6)); }); });
{ double e_66805 = 0.0;
for (; (e_66805 < 7.0); (e_66805 = (e_66805 + 1.0))) {
(void)({ const Value t150732 = P14_66802; ({ const Value t150733[] = {listed({listed({listed({Value(((-0.7) + (e_66805 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_66805 * 0.22))), Value(1.5)})})}), ({ const Value t150734[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_66803, undefined, t150734, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_66801, NM(200), SITE(100157))))))}; invoke(t150732, NM(213), SITE(100158), t150733, uint32_t(3)); }); });
} }
(void)({ const Value t150735 = S37_66801; ({ const Value t150736[] = {Value(1.6), made(SHAPE(1671), {Value(0.1), TX(615), Value((-1.0))})}; invoke(t150735, NM(107), SITE(100159), t150736, uint32_t(2)); }); });
(void)({ const Value t150737[] = {S37_66801, Value((-1.9)), Value(3.0), made(SHAPE(177), {Value(1.0)})}; call(G.sit_2253, undefined, t150737, uint32_t(4)); });
return undefined;
}
// kind2 76767
Value w10910(const Call& c) { (void)c;     Value K_66861 = c[0]; Value X_66862 = c[1]; 
return get(({ Value t150935 = get(K_66861, NM(351), SITE(100281)); element(t150935, get(({ const Value t150933 = get(K_66861, NM(101), SITE(100282)); ({ const Value t150934[] = {X_66862}; invoke(t150933, NM(66), SITE(100283), t150934, uint32_t(1)); }); }), NM(68), SITE(100284))); }), NM(70), SITE(100285));
}
// P03 76886
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_66924 = c[0]; Value T4_66925 = c[1]; Value i_66926 = c[2]; 
(void)({ const double t151055 = 0.9; set(get(K_66924, NM(110), SITE(100353)), NM(144), Value(t151055), SITE(100354)); t151055; });
return ({ const Value t151056[] = {K_66924, get(T4_66925, NM(90), SITE(100355)), add(({ const Value t151057 = K_66924; ({ const Value t151058[] = {({ const Value t151059 = get(K_66924, NM(101), SITE(100356)); ({ const Value t151060[] = {get(i_66926, NM(64), SITE(100357))}; invoke(t151059, NM(344), SITE(100358), t151060, uint32_t(1)); }); }), get(i_66926, NM(88), SITE(100359))}; invoke(t151057, NM(269), SITE(100360), t151058, uint32_t(2)); }); }), Value(1.0)), get(T4_66925, NM(200), SITE(100361)), get(T4_66925, NM(204), SITE(100362))}; call(G.pen5_2078, undefined, t151056, uint32_t(5)); });
}
// r 76998
Value f10939(double n3_67000, Value sd_66982, Box* e_66997) { Globals& G = *now_; 
return ({ const Value t151320[] = {sd_66982, add(Value(300.0), e_66997->v), Value(n3_67000)}; call(G.hash_29, undefined, t151320, uint32_t(3)); });
}
// function 78115
Value w11029(const Call& c) { (void)c;   const Value k_67286 = c.fn->held_()[0];  Value q2_67287 = c[0]; 
return Value((truthy(element(q2_67287, k_67286)) ? 1.0 : 0.0));
}
// function 78381
Value w11031(const Call& c) { (void)c;     Value __67291 = c[0]; Value s2_67292 = c[1]; 
return ({ const Value t151705 = global(NM(136), SITE(100678)); ({ const Value t151706[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w11032, "", 2, {s2_67292}, 2))}; invoke(t151705, NM(80), SITE(100679), t151706, uint32_t(2)); }); });
}
// man4 79643
Value f11136(double a2_68171, double b_68172, Value col_68173, Value P14_68168, Value f3_68169, double m3_68167) { 
(void)({ const Value t154506 = P14_68168; ({ const Value t154507[] = {listed({listed({listed({Value(a2_68171), Value(b_68172)}), listed({Value(a2_68171), Value((b_68172 + 0.8))})})}), ({ const Value t154508[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_68169, undefined, t154508, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_68167)))}; invoke(t154506, NM(213), SITE(102394), t154507, uint32_t(3)); }); });
(void)({ const Value t154509 = P14_68168; ({ const Value t154510[] = {listed({listed({listed({Value(a2_68171), Value((b_68172 + 0.8))}), listed({Value((a2_68171 + 0.05)), Value((b_68172 + 1.4))})})}), ({ const Value t154511[] = {col_68173}; call(f3_68169, undefined, t154511, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_68167)))}; invoke(t154509, NM(213), SITE(102395), t154510, uint32_t(3)); }); });
(void)({ const Value t154512 = P14_68168; ({ const Value t154513[] = {Value((a2_68171 + 0.06)), Value((b_68172 + 1.62)), Value(0.15), ({ const Value t154514[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_68169, undefined, t154514, uint32_t(1)); }), Value(false)}; invoke(t154512, NM(215), SITE(102396), t154513, uint32_t(5)); }); });
(void)({ const Value t154515 = P14_68168; ({ const Value t154516[] = {Value((a2_68171 - 0.16)), Value((b_68172 + 1.7)), Value(0.5), Value(0.08), ({ const Value t154517[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_68169, undefined, t154517, uint32_t(1)); }), Value(false)}; invoke(t154515, NM(212), SITE(102397), t154516, uint32_t(6)); }); });
return undefined;
}
// function 81310
Value w11248(const Call& c) { (void)c;     Value __68848 = c[0]; Value e_68849 = c[1]; 
return listed({Value(((-36.0) + (num(e_68849) * 9.0))), Value(3.6)});
}
// function 81622
Value w11278(const Call& c) { (void)c;     Value __69082 = c[0]; Value e_69083 = c[1]; 
return listed({Value((truthy(double(i32(num(e_69083)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_69083) * 2.5))});
}
// function 81846
Value w11300(const Call& c) { (void)c;   const Value K_69232 = c.fn->held_()[0]; const Value i_69233 = c.fn->held_()[1];  Value X_69249 = c[0]; 
return ({ const Value t157748 = get(K_69232, NM(63), SITE(104221)); ({ const Value t157749[] = {X_69249, Value((num(get(i_69233, NM(88), SITE(104222))) - 1.0))}; invoke(t157748, NM(6), SITE(104223), t157749, uint32_t(2)); }); });
}
// carriage 82283
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_69562 = c[0]; Value q2_69563 = c[1]; Value T4_69564 = c[2]; 
double dir_69565 = (less(({ const Value t158757 = T4_69564; ({ const Value t158758[] = {Value(1.0)}; invoke(t158757, NM(108), SITE(104795), t158758, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158760 = listOf(({ const Value t158759[] = {K_69562, T4_69564, Value(1.5), Value(36.0)}; call(G.pace3_2422, undefined, t158759, uint32_t(4)); })); Value u_69566 = element(t158760, 0.0); Value a2_69567 = element(t158760, 1.0); Value f3_69568 = get(T4_69564, NM(143), SITE(104796));
(void)({ const Value t158761[] = {K_69562, a2_69567, Value(function(w11350, "", 0, {q2_69563, Value(dir_69565), u_69566, K_69562, T4_69564, f3_69568}, 2))}; call(G.faded2_2423, undefined, t158761, uint32_t(3)); });
return undefined;
}
// function 82733
Value w11396(const Call& c) { (void)c;   const double a2_69784 = num(c.fn->held_()[0]);  Value __69790 = c[0]; Value e_69791 = c[1]; 
return listed({listed({Value(((a2_69784 + 6.5) + (num(e_69791) * 6.5))), Value(4.0)}), listed({Value(((a2_69784 + 6.5) + (num(e_69791) * 6.5))), Value(31.0)})});
}
// function 83246
Value w11436(const Call& c) { (void)c;     Value e_69869 = c[0]; 
return Value(less(get(get(e_69869, NM(102), SITE(105185)), NM(83), SITE(105186)), Value(0.2), 0));
}
// at14 83666
double f11460(Value z_69901, Value K_69894, Value q2_69895, Value eye3_69898) { 
return ({ double t159470 = (num(({ const Value t159468 = get(K_69894, NM(63), SITE(105223)); ({ const Value t159469[] = {get(q2_69895, NM(64), SITE(105224)), z_69901}; invoke(t159468, NM(6), SITE(105225), t159469, uint32_t(2)); }); })) - num(eye3_69898)); (t159470 / num(add(z_69901, get(K_69894, NM(257), SITE(105226))))); });
}
// sail 84397
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70217 = c[0]; Value w_70218 = c[1]; Value h4_70219 = c[2]; Value sd_70220 = c[3]; 
double s2_70221 = (truthy(double(i32(num(sd_70220)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_70224 = Value(array()); double n3_70225 = 14.0;
{ double i_70229 = 0.0;
for (; (i_70229 <= n3_70225); (i_70229 = (i_70229 + 1.0))) {
(void)({ const Value t159985 = l_70224; ({ const Value t159986[] = {listed({Value((s2_70221 * f11538((i_70229 / n3_70225), w_70218))), Value(((num(h4_70219) * i_70229) / n3_70225))})}; invoke(t159985, NM(5), SITE(105579), t159986, uint32_t(1)); }); });
} }
{ double i_70230 = n3_70225;
for (; (i_70230 >= 0.0); (i_70230 = (i_70230 - 1.0))) {
(void)({ const Value t159988 = l_70224; ({ const Value t159989[] = {listed({Value((s2_70221 * f11539((i_70230 / n3_70225), w_70218))), Value(((num(h4_70219) * i_70230) / n3_70225))})}; invoke(t159988, NM(5), SITE(105580), t159989, uint32_t(1)); }); });
} }
(void)({ const Value t159990 = B12_70217; ({ const Value t159991[] = {l_70224, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t159990, NM(211), SITE(105581), t159991, uint32_t(2)); }); });
Value c2_70226 = get(B12_70217, NM(110), SITE(105582));
(void)({ const Value t159992 = c2_70226; invoke(t159992, NM(54), SITE(105583), nullptr, uint32_t(0)); });
(void)({ const Value t159993 = B12_70217; ({ const Value t159994[] = {l_70224}; invoke(t159993, NM(210), SITE(105584), t159994, uint32_t(1)); }); });
(void)({ const Value t159995 = c2_70226; invoke(t159995, NM(146), SITE(105585), nullptr, uint32_t(0)); });
(void)({ const Value t159996 = c2_70226; invoke(t159996, NM(262), SITE(105586), nullptr, uint32_t(0)); });
(void)({ const Value t159997 = B12_70217; ({ const Value t159998[] = {Value(((-num(w_70218)) / 2.0)), Value((num(w_70218) / 2.0)), Value(3.0), Value((num(h4_70219) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_70220, Value(0.56), (truthy(Jmod(num(sd_70220), 3.0)) ? G.WARM17_2519 : G.TEAL_2522)}; invoke(t159997, NM(1585), SITE(105587), t159998, uint32_t(11)); }); });
{ double y_70231 = (-num(w_70218));
for (; ({ double t160001 = y_70231; less(Value(t160001), add(h4_70219, w_70218), 0); }); (void)(y_70231 = ({ double t159999 = y_70231; (t159999 + (num(w_70218) * 0.62)); }))) {
{
(void)({ const Value t160002 = B12_70217; ({ const Value t160003[] = {listed({listed({Value(((-num(w_70218)) / 2.0)), Value(y_70231)}), listed({Value((num(w_70218) / 2.0)), Value(({ double t160004 = y_70231; (t160004 + (num(w_70218) * 0.8)); }))})}), element(G.STONE3_2526, 2.0), Value(0.8), Value(0.9)}; invoke(t160002, NM(204), SITE(105588), t160003, uint32_t(4)); }); });
(void)({ const Value t160005 = B12_70217; ({ const Value t160006[] = {listed({listed({Value((num(w_70218) / 2.0)), Value(y_70231)}), listed({Value(((-num(w_70218)) / 2.0)), Value(({ double t160007 = y_70231; (t160007 + (num(w_70218) * 0.8)); }))})}), element(G.STONE3_2526, 2.0), Value(0.8), Value(0.9)}; invoke(t160005, NM(204), SITE(105589), t160006, uint32_t(4)); }); });
}
} }
(void)({ const Value t160008 = c2_70226; invoke(t160008, NM(61), SITE(105590), nullptr, uint32_t(0)); });
(void)({ const Value t160009 = B12_70217; ({ const Value t160010[] = {({ const Value t160011 = l_70224; ({ const Value t160012[] = {Value(0.0), Value((n3_70225 + 1.0))}; invoke(t160011, NM(197), SITE(105591), t160012, uint32_t(2)); }); }), element(G.STONE3_2526, 2.0), Value(1.1)}; invoke(t160009, NM(204), SITE(105592), t160010, uint32_t(3)); }); });
(void)({ const Value t160013 = B12_70217; ({ const Value t160014[] = {({ const Value t160015 = l_70224; ({ const Value t160016[] = {Value((n3_70225 + 1.0))}; invoke(t160015, NM(197), SITE(105593), t160016, uint32_t(1)); }); }), element(G.STONE3_2526, 2.0), Value(1.1)}; invoke(t160013, NM(204), SITE(105594), t160014, uint32_t(3)); }); });
return undefined;
}
// r 84418
Value f11541(double i_70240, Value sd_70235) { Globals& G = *now_; 
return ({ const Value t160042[] = {sd_70235, Value(5.0), Value(i_70240)}; call(G.hash_29, undefined, t160042, uint32_t(3)); });
}
// r 84738
Value f11578(double i_70496, Value sd_70486) { Globals& G = *now_; 
return ({ const Value t160545[] = {sd_70486, Value(62.0), Value(i_70496)}; call(G.hash_29, undefined, t160545, uint32_t(3)); });
}
// b 86201
Value w11709(const Call& c) { (void)c;      
return Value(100000000.0);
}
// space 87141
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value y_71003 = c[0]; 
return ({ const Value t161656[] = {G.LOW7_2624, G.TOP3_2623, ({ const Value t161657[] = {y_71003, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t161657, uint32_t(3)); })}; call(G.mixc_1468, undefined, t161656, uint32_t(3)); });
}
// function 87933
Value w11767(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_71153 = c.fn->held_()[0]; const Value K_71152 = c.fn->held_()[1];   
Value s2_71154 = add(get(q2_71153, NM(76), SITE(106688)), Value(40.0));
{ double i_71155 = 0.0;
for (; (i_71155 < 1500.0); (i_71155 = (i_71155 + 1.0)), (void)(s2_71154 = add(s2_71154, Value(100.0)))) {
if (truthy(({ const Value t162035[] = {get(K_71152, NM(101), SITE(106689)), s2_71154}; call(G.roofOver_2504, undefined, t162035, uint32_t(2)); }))) {
return add(add(TX(8044), Value(Jmax(1.0, Jround((({ Value t162036 = s2_71154; (num(t162036) - num(get(q2_71153, NM(76), SITE(106690)))); }) / 1000.0))))), TX(8045));
}
} }
return TX(26);
}
// room4 89239
Value w11850(const Call& c) { (void)c;     Value c2_71667 = c[0]; Value x_71668 = c[1]; 
Value s2_71669 = add(get(c2_71667, NM(78), SITE(107546)), x_71668); Value t_71670 = get(c2_71667, NM(1271), SITE(107547)); Value d_71671 = get(c2_71667, NM(823), SITE(107548));
if (truthy(({ Value t163530; t163530 = ({ const Value t163533 = ({ const Value t163532 = ({ const Value t163531 = t_71670; truthy(t163531) ? t163531 : d_71671; }); if (t163532.none()) goto L163529; get(t163532, NM(2864), SITE(107549)); }); ({ const Value t163534[] = {Value(function(w11851, "", 1, {s2_71669}, 2))}; invoke(t163533, NM(8), SITE(107550), t163534, uint32_t(1)); }); }); L163529: t163530; }))) {
return Value(false);
}
if (truthy(({ const Value t163536 = ({ const Value t163535 = t_71670; !truthy(t163535) ? t163535 : Value(less(s2_71669, Value((num(get(t_71670, NM(64), SITE(107551))) - 300.0)), 1)); }); !truthy(t163536) ? t163536 : Value(less(s2_71669, add(get(t_71670, NM(65), SITE(107552)), Value(300.0)), 0)); }))) {
return ({ const Value t163537 = get(t_71670, NM(1315), SITE(107553)); ({ const Value t163538[] = {Value(function(w11852, "", 1, {s2_71669}, 2))}; invoke(t163537, NM(8), SITE(107554), t163538, uint32_t(1)); }); });
}
if (truthy(({ const Value t163540 = ({ const Value t163539 = d_71671; !truthy(t163539) ? t163539 : Value(less(s2_71669, Value((num(get(d_71671, NM(64), SITE(107555))) - 300.0)), 1)); }); !truthy(t163540) ? t163540 : Value(less(s2_71669, add(get(d_71671, NM(65), SITE(107556)), Value(300.0)), 0)); }))) {
return Value((({ double t163541 = (num(s2_71669) - 190.0); less(Value(t163541), get(d_71671, NM(64), SITE(107557)), 1); }) && ({ Value t163542 = add(s2_71669, Value(190.0)); less(t163542, get(d_71671, NM(65), SITE(107558)), 0); })));
}
return Value(true);
}
// either2 89268
Value w11855(const Call& c) { (void)c;     Value K_71679 = c[0]; Value k_71680 = c[1]; 
return ({ const Value t163551 = element(({ Value t163549 = get(K_71679, NM(351), SITE(107575)); element(t163549, get(K_71679, NM(352), SITE(107576))); }), k_71680); truthy(t163551) ? t163551 : element(({ Value t163550 = get(K_71679, NM(351), SITE(107577)); element(t163550, get(K_71679, NM(354), SITE(107578))); }), k_71680); });
}
// higan 90510
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value d_72176 = c[0]; 
return ({ const Value t164729[] = {d_72176, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2793, undefined, t164729, uint32_t(5)); });
}
// r 91449
Value f12046(double e_72714, double k_72715, double n3_72716) { Globals& G = *now_; 
return ({ const Value t165673[] = {Value((777.0 + n3_72716)), Value(e_72714), Value(k_72715)}; call(G.hash_29, undefined, t165673, uint32_t(3)); });
}
// farmhouse 93608
Value w12108(const Call& c) { Globals& G = *now_; (void)c;     Value K_73062 = c[0]; Value i_73063 = c[1]; Value T4_73064 = c[2]; 
(void)({ Value t166254 = ({ const Value t166253[] = {K_73062, T4_73064}; call(G.at6_2906, undefined, t166253, uint32_t(2)); }); f3518(K_73062, t166254, 0.0, get(i_73063, NM(86), SITE(108973)), undefined); });
if (less(({ const Value t166255 = T4_73064; ({ const Value t166256[] = {Value(1.0)}; invoke(t166255, NM(108), SITE(108974), t166256, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t166257[] = {K_73062, Value((num(get(i_73063, NM(64), SITE(108975))) - 9.0)), Value((num(get(i_73063, NM(88), SITE(108976))) - 3.0)), (less(({ const Value t166258 = T4_73064; ({ const Value t166259[] = {Value(2.0)}; invoke(t166258, NM(108), SITE(108977), t166259, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2330) : TX(2236)), Value(1.0), get(i_73063, NM(86), SITE(108978))}; call(G.park3_2909, undefined, t166257, uint32_t(6)); });
}
return undefined;
}
// rim 94439
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value K_73664 = c[0]; Value P14_73665 = c[1]; Value a2_73666 = c[2]; Value b_73667 = c[3]; Value y_73668 = c[4]; Value seed2_73669 = c[5]; Value n3_73670 = c[6]; 
Value f3_73671 = ({ const Value t168123[] = {K_73664}; call(G.near6_2075, undefined, t168123, uint32_t(1)); });
{ Box* e_73672 = box(Value(0.0));
for (bool t168124 = false;; t168124 = true) { if (t168124) { e_73672 = box(e_73672->v); (e_73672->v = Value((num(e_73672->v) + 1.0)));
 } if (!less(e_73672->v, n3_73670, 0)) break;
{
double w_73673 = ({ double t168126 = ((num(b_73667) - num(a2_73666)) / num(n3_73670)); (t168126 * (0.42 + (0.22 * num(({ const Value t168125[] = {seed2_73669, e_73672->v, Value(11.0)}; call(G.hash_29, undefined, t168125, uint32_t(3)); }))))); });
Value x_73674 = add(a2_73666, Value((({ double t168127 = (num(b_73667) - num(a2_73666)); (t168127 * num(add(e_73672->v, Value(0.5)))); }) / num(n3_73670)))); double h4_73675 = (0.34 + (0.2 * num(({ const Value t168128[] = {seed2_73669, e_73672->v, Value(12.0)}; call(G.hash_29, undefined, t168128, uint32_t(3)); }))));
(void)({ const Value t168129 = P14_73665; ({ const Value t168130[] = {({ const Value t168131 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t168132[] = {Value(function(w12186, "", 2, {x_73674, Value(w_73673), seed2_73669, Value(reinterpret_cast<uint64_t>(e_73672), 0), y_73668, Value(h4_73675)}, 2))}; invoke(t168131, NM(41), SITE(109944), t168132, uint32_t(1)); }); }), ({ const Value t168133[] = {(truthy(({ const bool t168135 = less(get(K_73664, NM(307), SITE(109945)), Value(0.4), 1); !t168135 ? Value(t168135) : Value(double(i32(num(e_73672->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t168134 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t168134, Jmod(num(e_73672->v), 3.0)); }))}; call(f3_73671, undefined, t168133, uint32_t(1)); })}; invoke(t168129, NM(211), SITE(109946), t168130, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 95570
Value w12307(const Call& c) { (void)c;   const Value K_74429 = c.fn->held_()[0]; const Value q2_74430 = c.fn->held_()[1];  Value X_74432 = c[0]; Value d_74433 = c[1]; Value u_74434 = c[2]; 
(void)({ const Value t170288 = K_74429; ({ const Value t170289[] = {TX(8215), X_74432, get(q2_74430, NM(88), SITE(111189)), made(SHAPE(1512), {d_74433, Value((num(u_74434) * 5.0)), TX(624)})}; invoke(t170288, NM(926), SITE(111190), t170289, uint32_t(4)); }); });
{ double j_74435 = 0.0;
for (; (j_74435 < 4.0); (j_74435 = (j_74435 + 1.0))) {
(void)({ const Value t170291 = K_74429; ({ const Value t170292[] = {TX(8215), Value((num(X_74432) - (num(d_74433) * (1.5 + (j_74435 * 0.7))))), get(q2_74430, NM(88), SITE(111191)), made(SHAPE(1592), {d_74433, Value(({ double t170293 = (num(u_74434) * 11.0); (t170293 + j_74435); })), TX(371), Value(0.36)})}; invoke(t170291, NM(926), SITE(111192), t170292, uint32_t(4)); }); });
} }
return undefined;
}
// tunercars 95698
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value K_74538 = c[0]; Value q2_74539 = c[1]; Value T4_74540 = c[2]; 
Value l_74541 = listed({TX(2239), TX(1943), TX(2237)});
{ double e_74542 = 0.0;
for (; (e_74542 < 2.0); (e_74542 = (e_74542 + 1.0))) {
(void)({ const Value t170565[] = {K_74538, Value(({ double t170566 = (num(get(q2_74539, NM(64), SITE(111330))) - 2.6); (t170566 + (e_74542 * 5.4)); })), get(q2_74539, NM(88), SITE(111331)), element(l_74541, ({ const Value t170567[] = {({ Value t170568 = get(q2_74539, NM(92), SITE(111332)); add(t170568, Value(e_74542)); }), Value(2.0)}; call(G.mod2_2855, undefined, t170567, uint32_t(2)); })), Value((truthy(e_74542) ? (-1.0) : 1.0)), ({ Value t170569 = get(q2_74539, NM(92), SITE(111333)); add(t170569, Value((e_74542 * 3.0))); })}; call(G.park3_2909, undefined, t170565, uint32_t(6)); });
} }
(void)({ const Value t170570[] = {K_74538, get(q2_74539, NM(64), SITE(111334)), Value((num(get(q2_74539, NM(88), SITE(111335))) - 0.5)), Value(3.0), get(q2_74539, NM(92), SITE(111336)), Value(5.0), Value(object())}; call(G.crowd_2908, undefined, t170570, uint32_t(7)); });
if (less(({ const Value t170571[] = {K_74538}; call(G.eve3_2801, undefined, t170571, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_74543 = ({ const Value t170572[] = {K_74538, T4_74540}; call(G.at7_2945, undefined, t170572, uint32_t(2)); });
(void)({ const Value t170573 = get(K_74538, NM(110), SITE(111337)); invoke(t170573, NM(54), SITE(111338), nullptr, uint32_t(0)); });
(void)({ const Value t170574 = get(K_74538, NM(110), SITE(111339)); ({ const Value t170575[] = {({ const Value t170576 = P14_74543; ({ const Value t170577[] = {Value(0.0)}; invoke(t170576, NM(90), SITE(111340), t170577, uint32_t(1)); }); }), ({ const Value t170578 = P14_74543; ({ const Value t170579[] = {Value(0.0)}; invoke(t170578, NM(207), SITE(111341), t170579, uint32_t(1)); }); })}; invoke(t170574, NM(165), SITE(111342), t170575, uint32_t(2)); }); });
(void)({ const Value t170580 = get(K_74538, NM(110), SITE(111343)); ({ const Value t170581[] = {Value(1.0), Value(0.18)}; invoke(t170580, NM(137), SITE(111344), t170581, uint32_t(2)); }); });
(void)({ const Value t170582[] = {K_74538, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_74543, NM(200), SITE(111345))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t170583[] = {K_74538}; call(G.eve3_2801, undefined, t170583, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t170582, uint32_t(6)); });
(void)({ const Value t170584 = get(K_74538, NM(110), SITE(111346)); invoke(t170584, NM(61), SITE(111347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// S12 95953
Value w12347(const Call& c) { (void)c;     Value w_74654 = c[0]; Value d_74655 = c[1]; Value h4_74656 = c[2]; Value at14_74657 = c[3]; Value m3_74658 = restArgs(c, 4); 
return made(SHAPE(1692), {listed({w_74654, d_74655, h4_74656}), at14_74657, m3_74658});
}
// grow 96899
Value w12403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74814 = c[0]; 
while (less(get(self, NM(97), SITE(111553)), n3_74814, 2)) {
{
if (({ Value t171028 = ({ Value t171027 = get(self, NM(94), SITE(111554)); add(t171027, get(self, NM(97), SITE(111555))); }); less(t171028, lengthOf(get(self, NM(90), SITE(111556)), SITE(111557)), 3); })) {
(void)({ const Value t171029 = self; ({ const Value t171030[] = {Value(0.0), Value((G.BLOCK2_3023 * 4.0))}; invoke(t171029, NM(398), SITE(111558), t171030, uint32_t(2)); }); });
}
Value i_74815 = ({ Value t171031 = get(self, NM(94), SITE(111559)); add(t171031, get(self, NM(97), SITE(111560))); }); Value s2_74816 = ({ Value t171033 = get(self, NM(78), SITE(111561)); add(t171033, Value(({ Value t171032 = get(self, NM(97), SITE(111562)); (num(t171032) * G.STEP9_3022); }))); }); Value a0_74817 = ({ Value t171034 = get(self, NM(1369), SITE(111563)); element(t171034, (num(i_74815) - 1.0)); }); Value want_74818 = ({ const Value t171035 = self; ({ const Value t171036[] = {s2_74816}; invoke(t171035, NM(2906), SITE(111564), t171036, uint32_t(1)); }); }); Value was_74819 = ({ const Value t171037 = self; ({ const Value t171038[] = {Value((num(s2_74816) - G.STEP9_3022))}; invoke(t171037, NM(2906), SITE(111565), t171038, uint32_t(1)); }); }); Value k_74820 = ({ const Value t171039[] = {({ double t171042 = ({ double t171040 = (num(want_74818) - num(was_74819)); (t171040 / G.STEP9_3022); }); add(Value(t171042), ({ const Value t171041[] = {Value(((num(want_74818) - num(a0_74817)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t171041, uint32_t(3)); })); }), Value((-G.BEND2_3024)), Value(G.BEND2_3024)}; call(G.clamp_25, undefined, t171039, uint32_t(3)); }); Value k1_74821 = ({ Value t171046 = ({ Value t171043 = get(self, NM(968), SITE(111566)); element(t171043, (num(i_74815) - 1.0)); }); add(t171046, ({ const Value t171044[] = {Value((num(k_74820) - num(({ Value t171045 = get(self, NM(968), SITE(111567)); element(t171045, (num(i_74815) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3022)), Value((0.000022 * G.STEP9_3022))}; call(G.clamp_25, undefined, t171044, uint32_t(3)); })); }); Value a2_74822 = add(a0_74817, Value((num(k1_74821) * G.STEP9_3022)));
(void)({ const Value t171047 = k1_74821; put(get(self, NM(968), SITE(111568)), i_74815, t171047); t171047; });
(void)({ const Value t171048 = a2_74822; put(get(self, NM(1369), SITE(111569)), i_74815, t171048); t171048; });
(void)({ Value t171053 = get(self, NM(90), SITE(111571)); ({ const Value t171052 = ({ Value t171051 = ({ Value t171049 = get(self, NM(90), SITE(111570)); element(t171049, (num(i_74815) - 1.0)); }); add(t171051, Value(({ double t171050 = std::sin((num(add(a2_74822, a0_74817)) / 2.0)); (t171050 * G.STEP9_3022); }))); }); put(t171053, i_74815, t171052); t171052; }); });
(void)({ Value t171058 = get(self, NM(598), SITE(111573)); ({ const double t171057 = ({ Value t171056 = ({ Value t171054 = get(self, NM(598), SITE(111572)); element(t171054, (num(i_74815) - 1.0)); }); (num(t171056) - ({ double t171055 = std::cos((num(add(a2_74822, a0_74817)) / 2.0)); (t171055 * G.STEP9_3022); })); }); put(t171058, i_74815, Value(t171057)); t171057; }); });
({ const Value t171059 = self; const Value t171061 = get(t171059, NM(97), SITE(111574)); const double t171062 = (num(t171061) + 1.0); set(t171059, NM(97), Value(t171062), SITE(111575)); t171062; });
}
}
return undefined;
}
// inside 96946
Value w12407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74842 = c[0]; Value o_74843 = c[1]; 
double u_74844 = ((num(s2_74842) - num(get(self, NM(78), SITE(111626)))) / 50.0); double i_74845 = std::floor(u_74844); double t_74846 = (u_74844 - i_74845); Value get_74847 = Value(function(w12408, "get", 1, {self}, 2)); Value a2_74848 = ({ const Value t171130[] = {Value(i_74845)}; call(get_74847, undefined, t171130, uint32_t(1)); }); Value b_74849 = ({ const Value t171131[] = {Value((i_74845 + 1.0))}; call(get_74847, undefined, t171131, uint32_t(1)); });
(void)({ const Value t171134 = ({ Value t171133 = element(a2_74848, 0.0); add(t171133, Value((({ Value t171132 = element(b_74849, 0.0); (num(t171132) - num(element(a2_74848, 0.0))); }) * t_74846))); }); set(o_74843, NM(2907), t171134, SITE(111627)); t171134; });
(void)({ const Value t171137 = ({ Value t171136 = element(a2_74848, 1.0); add(t171136, Value((({ Value t171135 = element(b_74849, 1.0); (num(t171135) - num(element(a2_74848, 1.0))); }) * t_74846))); }); set(o_74843, NM(1394), t171137, SITE(111628)); t171137; });
return o_74843;
}
// parse 97006
Value w12413(const Call& c) { Globals& G = *now_; (void)c;     Value f3_74868 = c[0]; 
if (!equal(Value(kindOf(f3_74868)), TX(88))) {
return listed({null, Value((truthy(({ const Value t171174 = G.SOFT3_3032; ({ const Value t171175[] = {f3_74868}; invoke(t171174, NM(10), SITE(111660), t171175, uint32_t(1)); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_74868, 0.0), TX(1331))) {
return listed({({ const Value t171176 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t171177[] = {Value(function(w12414, "", 1, {f3_74868}, 2))}; invoke(t171176, NM(41), SITE(111661), t171177, uint32_t(1)); }); }), Value((less(lengthOf(f3_74868, SITE(111664)), Value(7.0), 1) ? (num(({ const Value t171178[] = {({ const Value t171179 = f3_74868; ({ const Value t171180[] = {Value(7.0), Value(9.0)}; invoke(t171179, NM(197), SITE(111663), t171180, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(111662)), undefined, t171178, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_74869 = ({ const Value t171187 = ({ const Value t171185 = ({ const Value t171181 = f3_74868; ({ const Value t171182[] = {add(({ const Value t171183 = f3_74868; ({ const Value t171184[] = {TX(1384)}; invoke(t171183, NM(334), SITE(111665), t171184, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t171181, NM(197), SITE(111666), t171182, uint32_t(2)); }); }); ({ const Value t171186[] = {TX(25)}; invoke(t171185, NM(45), SITE(111667), t171186, uint32_t(1)); }); }); ({ const Value t171188[] = {global(NM(1024), SITE(111668))}; invoke(t171187, NM(41), SITE(111669), t171188, uint32_t(1)); }); });
return listed({({ const Value t171189 = q2_74869; ({ const Value t171190[] = {Value(0.0), Value(3.0)}; invoke(t171189, NM(197), SITE(111670), t171190, uint32_t(2)); }); }), ({ const Value t171191 = element(q2_74869, 3.0); !t171191.none() ? t171191 : Value(1.0); })});
}
// function 97345
Value w12442(const Call& c) { (void)c;      
return undefined;
}
// rowOf2 97542
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value z_75051 = c[0]; 
double n3_75052 = 0.0;
while ((({ double t171519 = n3_75052; (t171519 < (num(lengthOf(G.Z4_3042, SITE(111966))) - 1.0)); }) && less(({ Value t171520 = G.Z4_3042; element(t171520, (n3_75052 + 1.0)); }), z_75051, 3))) {
(n3_75052 = (n3_75052 + 1.0));
}
return Value(n3_75052);
}
// function 98006
Value w12474(const Call& c) { (void)c;   const double a2_75117 = num(c.fn->held_()[0]);  Value t_75121 = c[0]; 
return Value(less(get(t_75121, NM(65), SITE(112057)), Value(a2_75117), 1));
}
// box10 98173
Value f12509(double u0_75344, double u1_75345, double y02_75346, double y12_75347, double w2_75348, Value c3_75349, Value roof4_75350, double back4_75312, Value L2_75303, double near13_75311, Value m3_75308, Value U2_75306, Value V3_75307) { if (missing(roof4_75350)) roof4_75350 = f12506(c3_75349, 1.12); 
(void)f12508(Value(u0_75344), Value(u1_75345), y02_75346, y12_75347, w2_75348, c3_75349, MISSING, MISSING, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
double u_75351 = ((back4_75312 > 0.0) ? u1_75345 : u0_75344);
(void)({ const Value t171971 = L2_75303; ({ const Value t171972[] = {f12505(Value(u_75351), Value(y02_75346), Value((-w2_75348)), m3_75308, U2_75306, V3_75307), f12505(Value(u_75351), Value(y02_75346), Value(w2_75348), m3_75308, U2_75306, V3_75307), f12505(Value(u_75351), Value(y12_75347), Value(w2_75348), m3_75308, U2_75306, V3_75307), f12505(Value(u_75351), Value(y12_75347), Value((-w2_75348)), m3_75308, U2_75306, V3_75307), f12506(c3_75349, 0.8), Value(3.0)}; invoke(t171971, NM(1605), SITE(112284), t171972, uint32_t(6)); }); });
(void)({ const Value t171973 = L2_75303; ({ const Value t171974[] = {f12505(Value(u0_75344), Value(y12_75347), Value((-w2_75348)), m3_75308, U2_75306, V3_75307), f12505(Value(u1_75345), Value(y12_75347), Value((-w2_75348)), m3_75308, U2_75306, V3_75307), f12505(Value(u1_75345), Value(y12_75347), Value(w2_75348), m3_75308, U2_75306, V3_75307), f12505(Value(u0_75344), Value(y12_75347), Value(w2_75348), m3_75308, U2_75306, V3_75307), roof4_75350, Value(3.0)}; invoke(t171973, NM(1605), SITE(112285), t171974, uint32_t(6)); }); });
return undefined;
}
// q2 99090
Value f12564(double t_75672, Value X_75662, double lean5_75665, Value h4_75664) { 
return add(X_75662, Value(((((lean5_75665 * num(h4_75664)) * 0.3) * t_75672) * t_75672)));
}
// function 100785
Value w12720(const Call& c) { (void)c;     Value f3_76412 = c[0]; 
return add(get(f3_76412, NM(1650), SITE(113673)), Value(0.8));
}
// mine5 101036
bool f12784(Value X_76776, Value S03_76718, Value S110_76719) { 
return (less(X_76776, S03_76718, 3) && less(X_76776, S110_76719, 0));
}
// function 101153
Value w12812(const Call& c) { (void)c;   const Value o_76927 = c.fn->held_()[0]; const Value e_76936 = c.fn->held_()[1];  Value f3_76940 = c[0]; 
return add(({ const Value t174901[] = {f3_76940}; call(o_76927, undefined, t174901, uint32_t(1)); }), e_76936);
}
// function 101171
Value w12825(const Call& c) { (void)c;   const Value o_76967 = c.fn->held_()[0]; const double e_76971 = num(c.fn->held_()[1]);  Value f3_76982 = c[0]; 
return add(({ const Value t174945[] = {f3_76982}; call(o_76967, undefined, t174945, uint32_t(1)); }), Value(e_76971));
}
// A3 101210
Value f12847(Value d_77061, Value o_77062, Value y_77063, Value pt_77054, Value f3_77055, Value side7_77058, double last3_77056) { 
Value p_77064 = ({ const Value t175024[] = {f3_77055, Value((num(side7_77058) * (last3_77056 - num(o_77062)))), y_77063}; call(pt_77054, undefined, t175024, uint32_t(3)); });
return listed({({ Value t175025 = element(p_77064, 0.0); add(t175025, Value((num(get(f3_77055, NM(97), SITE(114123))) * num(d_77061)))); }), element(p_77064, 1.0), Value(({ Value t175026 = element(p_77064, 2.0); (num(t175026) - (num(get(f3_77055, NM(110), SITE(114124))) * num(d_77061))); }))});
}
// function 101284
Value w12873(const Call& c) { (void)c;   const Value o_77182 = c.fn->held_()[0]; const Value e_77191 = c.fn->held_()[1];  Value f3_77193 = c[0]; 
return add(({ const Value t175172[] = {f3_77193}; call(o_77182, undefined, t175172, uint32_t(1)); }), e_77191);
}
// function 101285
Value w12875(const Call& c) { (void)c;   const Value o_77182 = c.fn->held_()[0];  Value f3_77195 = c[0]; 
return add(({ const Value t175174[] = {f3_77195}; call(o_77182, undefined, t175174, uint32_t(1)); }), Value(3.4));
}
// gather 101646
Value w12917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_77424 = construct(global(NM(375), SITE(114678)), nullptr, uint32_t(0)); Value q2_77425 = get(self, NM(529), SITE(114679));
(void)({ const Value t175584 = f3208(q2_77425); set(self, NM(2969), t175584, SITE(114680)); t175584; });
(void)({ const Value t175586 = ({ const Value t175585[] = {q2_77425}; call(G.lockFolk_2675, undefined, t175585, uint32_t(1)); }); set(self, NM(2084), t175586, SITE(114681)); t175586; });
for (Walk t175587(get(self, NM(2969), SITE(114682))); t175587.next();) { Value e_77435 = t175587.now();
(void)({ Value t175588 = get(e_77435, NM(179), SITE(114683)); f12918(t175588, 12.0, 0.0, 6.2, 33.0, get(e_77435, NM(237), SITE(114684)), undefined, D9_77424); });
}
for (Walk t175589(get(self, NM(2084), SITE(114685))); t175589.next();) { Value e_77436 = t175589.now();
(void)({ Value t175590 = get(e_77436, NM(179), SITE(114686)); f12918(t175590, 2.4, 0.1, 2.5, 58.0, get(e_77436, NM(237), SITE(114687)), undefined, D9_77424); });
}
if (equal(get(q2_77425, NM(9), SITE(114688)), TX(1400))) {
{ Box* i_77437 = box(Value(0.0));
for (bool t175591 = false;; t175591 = true) { if (t175591) { i_77437 = box(i_77437->v); (i_77437->v = Value((num(i_77437->v) + 1.0)));
 } if (!less(i_77437->v, Value(6.0), 0)) break;
(void)({ Value t175592 = add(TX(8267), i_77437->v); f12918(t175592, 12.0, 0.0, 3.2, 13.0, Value(function(w12919, "", 1, {Value(reinterpret_cast<uint64_t>(i_77437), 0)}, 2)), Value(true), D9_77424); });
} }
}

(void)f12918(TX(8268), 6.4, 0.0, 1.05, 44.0, f12920(6.4, 1.05, ({ const Value t175593 = get(q2_77425, NM(18), SITE(114689)); invoke(t175593, NM(1542), SITE(114690), nullptr, uint32_t(0)); }), undefined), undefined, D9_77424);
(void)f12918(TX(8269), 3.6, 0.0, 0.52, 60.0, f12920(3.6, 0.52, (truthy(get(q2_77425, NM(91), SITE(114691))) ? TX(8270) : TX(8271)), undefined), undefined, D9_77424);
(void)({ const Value t175594 = get(q2_77425, NM(1564), SITE(114692)); ({ const Value t175595[] = {Value(function(w12922, "", 2, {D9_77424}, 2))}; invoke(t175594, NM(12), SITE(114693), t175595, uint32_t(1)); }); });
return D9_77424;
}
// area4 101712
Value w12935(const Call& c) { (void)c;     Value p_77527 = c[0]; 
double a2_77528 = 0.0;
{ double i_77529 = 0.0; double j_77530 = (num(lengthOf(p_77527, SITE(114769))) - 1.0);
for (; ({ double t175683 = i_77529; less(Value(t175683), lengthOf(p_77527, SITE(114770)), 0); }); (void)(j_77530 = ({ const double t175681 = i_77529; i_77529 = (t175681 + 1.0); t175681; }))) {
(void)(a2_77528 = ({ double t175687 = a2_77528; (t175687 + ({ double t175686 = ({ Value t175684 = element(element(p_77527, j_77530), 0.0); (num(t175684) * num(element(element(p_77527, i_77529), 1.0))); }); (t175686 - ({ Value t175685 = element(element(p_77527, i_77529), 0.0); (num(t175685) * num(element(element(p_77527, j_77530), 1.0))); })); })); }));
} }
return Value((a2_77528 / 2.0));
}
// d 102140
double f12953(Value q2_77596, Value b_77592, Value a2_77591, Value keep4_77593) { 
return (({ double t175812 = ({ double t175808 = ({ Value t175806 = element(b_77592, 0.0); (num(t175806) - num(element(a2_77591, 0.0))); }); (t175808 * ({ Value t175807 = element(q2_77596, 1.0); (num(t175807) - num(element(a2_77591, 1.0))); })); }); (t175812 - ({ double t175811 = ({ Value t175809 = element(b_77592, 1.0); (num(t175809) - num(element(a2_77591, 1.0))); }); (t175811 * ({ Value t175810 = element(q2_77596, 0.0); (num(t175810) - num(element(a2_77591, 0.0))); })); })); }) * num(keep4_77593));
}
// function 102671
Value w12970(const Call& c) { (void)c;     Value v_77661 = c[0]; 
return Value(Jround((num(v_77661) * 6.0)));
}
// fly 103447
Value w13024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_77814 = c[0]; 
Value g_77815 = get(self, NM(2975), SITE(115102)); double X_77816 = ({ Value t176291 = ({ Value t176289 = get(self, NM(512), SITE(115103)); add(t176289, get(self, NM(202), SITE(115104))); }); (num(t176291) - (num(({ const Value t176290 = get(c2_77814, NM(166), SITE(115105)); truthy(t176290) ? t176290 : Value(0.0); })) * 0.3)); }); Value h4_77817 = get(c2_77814, NM(1288), SITE(115106)); Value k_77818 = get(self, NM(9), SITE(115107)); Value v_77819 = get(c2_77814, NM(150), SITE(115108)); double many4_77820 = Jmin(1.0, num(h4_77817)); bool boxy_77821 = (equal(k_77818, TX(3633)) || equal(k_77818, TX(1275)));
if ((less(get(c2_77814, NM(1777), SITE(115109)), Value(35.0), 1) && (((equal(k_77818, TX(2441)) || boxy_77821) || equal(k_77818, TX(8281))) || equal(k_77818, TX(8282))))) {
{ double n3_77822 = 0.0;
for (; (n3_77822 < ((16.0 * many4_77820) + 4.0)); (n3_77822 = (n3_77822 + 1.0))) {
(void)({ const Value t176293 = self; ({ const Value t176294[] = {get(G.BIT_3280, NM(236), SITE(115110)), Value(((X_77816 - 1.2) + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t176296 = get(g_77815, NM(407), SITE(115111)); (num(t176296) * num(({ const Value t176295[] = {Value(0.65), Value(0.95)}; call(G.between3_3274, undefined, t176295, uint32_t(2)); }))); })), Value((num(({ const Value t176297[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3274, undefined, t176297, uint32_t(2)); })) * num(v_77819))), ({ const Value t176298[] = {Value(0.5), Value(4.5)}; call(G.between3_3274, undefined, t176298, uint32_t(2)); }), ({ const Value t176299[] = {Value(0.025), Value(0.06)}; call(G.between3_3274, undefined, t176299, uint32_t(2)); }), Value(0.02)}; invoke(t176293, NM(2976), SITE(115112), t176294, uint32_t(7)); }); });
} }
}
if (less(get(c2_77814, NM(1777), SITE(115113)), Value(12.0), 1)) {
{ double n3_77823 = 0.0;
for (; (n3_77823 < ((9.0 * many4_77820) + 1.0)); (n3_77823 = (n3_77823 + 1.0))) {
(void)({ const Value t176301 = self; ({ const Value t176302[] = {get(G.BIT_3280, NM(2973), SITE(115114)), Value(((X_77816 - 0.1) - (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t176303[] = {Value(0.2), Value(0.8)}; call(G.between3_3274, undefined, t176303, uint32_t(2)); }), Value((num(({ const Value t176304[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3274, undefined, t176304, uint32_t(2)); })) * num(v_77819))), ({ const Value t176305[] = {Value(1.0), Value((3.0 + (4.0 * many4_77820)))}; call(G.between3_3274, undefined, t176305, uint32_t(2)); }), ({ const Value t176306[] = {Value(0.06), Value(0.26)}; call(G.between3_3274, undefined, t176306, uint32_t(2)); }), ({ const Value t176307[] = {Value(0.03), Value(0.1)}; call(G.between3_3274, undefined, t176307, uint32_t(2)); })}; invoke(t176301, NM(2976), SITE(115115), t176302, uint32_t(7)); }); });
} }
}
{ double n3_77824 = 0.0;
for (; (n3_77824 < (5.0 * many4_77820)); (n3_77824 = (n3_77824 + 1.0))) {
(void)({ const Value t176309 = self; ({ const Value t176310[] = {get(G.BIT_3280, NM(2977), SITE(115116)), Value((X_77816 - 0.2)), ({ const Value t176311[] = {Value(0.2), Value(0.6)}; call(G.between3_3274, undefined, t176311, uint32_t(2)); }), Value((num(({ const Value t176312[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3274, undefined, t176312, uint32_t(2)); })) * num(v_77819))), ({ const Value t176313[] = {Value(0.5), Value(5.0)}; call(G.between3_3274, undefined, t176313, uint32_t(2)); }), ({ const Value t176314[] = {Value(0.02), Value(0.05)}; call(G.between3_3274, undefined, t176314, uint32_t(2)); }), Value(0.03)}; invoke(t176309, NM(2976), SITE(115117), t176310, uint32_t(7)); }); });
} }
if ((less(h4_77817, Value(0.3), 1) && (equal(k_77818, TX(2441)) || boxy_77821))) {
(void)({ const Value t176315 = self; ({ const Value t176316[] = {get(G.BIT_3280, NM(2978), SITE(115118)), Value((X_77816 - 0.1)), Value(0.45), Value((((-0.07) * num(v_77819)) - 0.5)), Value((2.2 + (2.0 * many4_77820))), Value((equal(k_77818, TX(1275)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t176315, NM(2976), SITE(115119), t176316, uint32_t(8)); }); });
}
if ((equal(k_77818, TX(8283)) && less(get(c2_77814, NM(1777), SITE(115120)), Value(20.0), 1))) {
{
(void)({ const Value t176317 = self; ({ const Value t176318[] = {get(G.BIT_3280, NM(656), SITE(115121)), Value((X_77816 - 0.1)), Value(0.3), Value(((-0.1) * num(v_77819))), Value((3.0 + (2.0 * many4_77820))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t176317, NM(2976), SITE(115122), t176318, uint32_t(8)); }); });
(void)({ const Value t176319 = self; ({ const Value t176320[] = {get(G.BIT_3280, NM(555), SITE(115123)), Value((X_77816 - 0.1)), Value(0.2), Value(((-0.16) * num(v_77819))), Value((4.0 + (2.0 * many4_77820))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t176319, NM(2976), SITE(115124), t176320, uint32_t(8)); }); });
}
}
if (equal(k_77818, TX(8280))) {
{ double n3_77825 = 0.0;
for (; (n3_77825 < 3.0); (n3_77825 = (n3_77825 + 1.0))) {
(void)({ const Value t176322 = self; ({ const Value t176323[] = {get(G.BIT_3280, NM(1389), SITE(115125)), Value((X_77816 - 0.1)), Value((1.9 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t176324[] = {Value(3.0), Value(9.0)}; call(G.between3_3274, undefined, t176324, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t176322, NM(2976), SITE(115126), t176323, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_77814, NM(1874), SITE(115127)), Value(2.0)) && equal(k_77818, TX(2441))) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t176325 = 1.0; set(self, NM(1103), Value(t176325), SITE(115128)); t176325; });
(void)({ const Value t176326 = self; ({ const Value t176327[] = {get(G.BIT_3280, NM(518), SITE(115129)), ({ Value t176328 = get(self, NM(304), SITE(115130)); add(t176328, get(g_77815, NM(336), SITE(115131))); }), add(get(g_77815, NM(2979), SITE(115132)), Value(0.1)), Value((-num(({ const Value t176329[] = {Value(3.0), Value(6.5)}; call(G.between3_3274, undefined, t176329, uint32_t(2)); })))), ({ const Value t176330[] = {Value(1.5), Value(3.2)}; call(G.between3_3274, undefined, t176330, uint32_t(2)); }), get(g_77815, NM(2979), SITE(115133)), get(g_77815, NM(2979), SITE(115134)), Value(1.0)}; invoke(t176326, NM(2976), SITE(115135), t176327, uint32_t(8)); }); });
}
}
if ((less(h4_77817, Value(0.75), 1) && !truthy(get(c2_77814, NM(59), SITE(115136))))) {
{ double n3_77826 = 0.0;
for (; (n3_77826 < 3.0); (n3_77826 = (n3_77826 + 1.0))) {
(void)({ const Value t176332 = self; ({ const Value t176333[] = {get(G.BIT_3280, NM(727), SITE(115137)), Value(((X_77816 + 0.6) + (n3_77826 * 0.5))), Value(1.1), Value((num(({ const Value t176334[] = {Value(0.05), Value(0.22)}; call(G.between3_3274, undefined, t176334, uint32_t(2)); })) * num(v_77819))), ({ const Value t176335[] = {Value(2.5), Value(6.0)}; call(G.between3_3274, undefined, t176335, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t176332, NM(2976), SITE(115138), t176333, uint32_t(8)); }); });
} }
}
{ double n3_77827 = 0.0;
for (; (n3_77827 < ((12.0 * many4_77820) + 3.0)); (n3_77827 = (n3_77827 + 1.0))) {
(void)({ const Value t176337 = self; ({ const Value t176338[] = {Value(5.0), Value((X_77816 - num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t176339[] = {Value(1.2), Value(2.6)}; call(G.between3_3274, undefined, t176339, uint32_t(2)); }), Value(1.1)}; invoke(t176337, NM(773), SITE(115139), t176338, uint32_t(7)); }); });
} }
{ double n3_77828 = 0.0;
for (; (n3_77828 < (16.0 * many4_77820)); (n3_77828 = (n3_77828 + 1.0))) {
(void)({ const Value t176341 = self; ({ const Value t176342[] = {Value((X_77816 - 0.1)), ({ const Value t176343[] = {Value(0.15), Value(0.7)}; call(G.between3_3274, undefined, t176343, uint32_t(2)); }), Value(((-num(({ const Value t176344[] = {Value(0.05), Value(0.35)}; call(G.between3_3274, undefined, t176344, uint32_t(2)); }))) * num(v_77819))), ({ const Value t176345[] = {Value(0.0), Value(5.0)}; call(G.between3_3274, undefined, t176345, uint32_t(2)); }), ({ const Value t176346[] = {Value(0.2), Value(0.6)}; call(G.between3_3274, undefined, t176346, uint32_t(2)); })}; invoke(t176341, NM(2980), SITE(115140), t176342, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1103), SITE(115141)), Value(0.0), 1));
}
// quad 103957
Value w13032(const Call& c) { (void)c;     Value V3_77850 = c[0]; Value a2_77851 = c[1]; Value b_77852 = c[2]; Value c2_77853 = c[3]; Value d_77854 = c[4]; Value u0_77855 = c[5]; Value v0_77856 = c[6]; Value u1_77857 = c[7]; Value v1_77858 = c[8]; 
return ({ const Value t176401 = V3_77850; ({ Arr* t176402 = array(18); spread(t176402, a2_77851); t176402->push(u0_77855); t176402->push(v1_77858); spread(t176402, b_77852); t176402->push(u1_77857); t176402->push(v1_77858); spread(t176402, c2_77853); t176402->push(u1_77857); t176402->push(v0_77856); spread(t176402, a2_77851); t176402->push(u0_77855); t176402->push(v1_77858); spread(t176402, c2_77853); t176402->push(u1_77857); t176402->push(v0_77856); spread(t176402, d_77854); t176402->push(u0_77855); t176402->push(v0_77856); const Value t176402r = invoke(t176401, NM(5), SITE(115189), t176402->a, uint32_t(t176402->n)); keep(t176402); t176402r; }); });
}
// under 104482
Value w13073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77966 = c[0]; Value z_77967 = c[1]; Value side7_77968 = c[2]; Value h4_77969 = c[3]; 
Value b_77970 = ({ const bool t176653 = less(z_77967, Value(60.0), 0); !t176653 ? Value(t176653) : ({ const Value t176652[] = {get(self, NM(30), SITE(115438)), X_77966}; call(G.at8_3113, undefined, t176652, uint32_t(2)); }); });
if (!truthy(b_77970)) {
return h4_77969;
}
Value H6_77971 = ({ const Value t176654 = get(self, NM(30), SITE(115439)); ({ const Value t176655[] = {X_77966}; invoke(t176654, NM(344), SITE(115440), t176655, uint32_t(1)); }); });
if (less(z_77967, Value(53.0), 0)) {
(void)(h4_77969 = Value(({ Value t176667 = ({ const Value t176656[] = {Value((num(H6_77971) - 0.06)), ({ Value t176663 = (less(side7_77968, Value(0.0), 0) ? ({ const Value t176657 = self; ({ const Value t176658[] = {X_77966, Value(53.0)}; invoke(t176657, NM(2986), SITE(115441), t176658, uint32_t(2)); }); }) : ({ const Value t176659 = self; ({ const Value t176660[] = {X_77966, Value(53.0)}; invoke(t176659, NM(2987), SITE(115442), t176660, uint32_t(2)); }); })); add(t176663, ({ const Value t176661 = get(self, NM(63), SITE(115443)); ({ const Value t176662[] = {X_77966, Value(53.0), side7_77968}; invoke(t176661, NM(278), SITE(115444), t176662, uint32_t(3)); }); })); }), ({ const Value t176664[] = {Value(((num(z_77967) - 45.0) / 8.0))}; call(G.clamp_25, undefined, t176664, uint32_t(1)); })}; call(G.mix_26, undefined, t176656, uint32_t(3)); }); (num(t176667) - num(({ const Value t176665 = get(self, NM(63), SITE(115445)); ({ const Value t176666[] = {X_77966, z_77967, side7_77968}; invoke(t176665, NM(278), SITE(115446), t176666, uint32_t(3)); }); }))); })));
}
return Value(({ Value t176669 = h4_77969; Jmin(num(t176669), (num(H6_77971) - ({ Value t176668 = get(self, NM(30), SITE(115447)); f3651(t176668, get(self, NM(63), SITE(115448)), X_77966, z_77967, side7_77968); }))); }));
}
// inBri 104625
Value f13105(Value s2_78154, Value bri_78128) { 
return ({ const Value t177243 = bri_78128; ({ const Value t177244[] = {Value(function(w13106, "", 1, {s2_78154}, 2))}; invoke(t177243, NM(332), SITE(115961), t177244, uint32_t(1)); }); });
}
// m3 104941
Value f13184(Value q2_78452, Value e_78450) { Globals& G = *now_; 
return add(add(Value((((-({ double t177757 = ({ double t177756 = G.LANE_32; (t177756 * num(get(get(q2_78452, NM(529), SITE(116406)), NM(97), SITE(116407)))); }); (t177757 + (num(get(get(q2_78452, NM(529), SITE(116408)), NM(1289), SITE(116409))) / 2.0)); })) + 1.85) - 0.0)), e_78450), Value(0.0));
}
// drive 106058
Value w13337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79448 = c[0]; Value a2_79449 = c[1]; Value dt_79450 = c[2]; 
(void)({ const Value t179653 = s2_79448; set(self, NM(6), t179653, SITE(118505)); t179653; });
(void)({ const Value t179654 = a2_79449; set(self, NM(1180), t179654, SITE(118506)); t179654; });
Value F6_79451 = get(self, NM(3022), SITE(118507));
if (!truthy(F6_79451)) {
return undefined;
}
double k_79452 = Jmin(1.0, (num(dt_79450) / 25.0)); double k4_79453 = Jmin(1.0, (num(dt_79450) / 4.0)); double vz_79454 = (num(({ const Value t179658 = ({ Value t179656; t179656 = ({ const Value t179657 = get(self, NM(1237), SITE(118508)); if (t179657.none()) goto L179655; element(t179657, 1.0); }); L179655: t179656; }); truthy(t179658) ? t179658 : Value(0.0); })) * num(dt_79450));
for (Walk t179659(F6_79451); t179659.next();) { const Value t179660 = listOf(t179659.now()); Value id_79455 = element(t179660, 0.0); Value e_79456 = element(t179660, 1.0);
{
(void)({ const Value t179661 = e_79456; const Value t179663 = get(t179661, NM(584), SITE(118509)); const Value t179664 = add(t179663, Value(({ double t179665 = (num(s2_79448) - num(get(e_79456, NM(64), SITE(118510)))); (t179665 / num(get(e_79456, NM(151), SITE(118511)))); }))); set(t179661, NM(584), t179664, SITE(118512)); t179664; });
(void)({ const Value t179667 = ({ const Value t179666[] = {get(e_79456, NM(584), SITE(118513))}; call(G.lifeOf_3384, undefined, t179666, uint32_t(1)); }); set(e_79456, NM(852), t179667, SITE(118514)); t179667; });
(void)({ const Value t179668 = self; ({ const Value t179669[] = {e_79456, Value((num(s2_79448) - num(get(e_79456, NM(64), SITE(118515))))), dt_79450, a2_79449}; invoke(t179668, NM(2459), SITE(118516), t179669, uint32_t(4)); }); });
if (truthy(vz_79454)) {
{
(void)({ const Value t179670 = self; ({ const Value t179671[] = {e_79456, Value(vz_79454), Value(0.0), a2_79449}; invoke(t179670, NM(2459), SITE(118517), t179671, uint32_t(4)); }); });
(void)({ const Value t179672 = s2_79448; set(e_79456, NM(64), t179672, SITE(118518)); t179672; });
}
}
(void)({ const Value t179673 = e_79456; const Value t179675 = get(t179673, NM(1369), SITE(118519)); const Value t179676 = add(t179675, Value((num(get(e_79456, NM(906), SITE(118520))) * k_79452))); set(t179673, NM(1369), t179676, SITE(118521)); t179676; });
(void)({ const Value t179677 = e_79456; const Value t179679 = get(t179677, NM(906), SITE(118522)); const double t179680 = (num(t179679) - (num(get(e_79456, NM(906), SITE(118523))) * k_79452)); set(t179677, NM(906), Value(t179680), SITE(118524)); t179680; });
(void)({ const Value t179681 = e_79456; const Value t179683 = get(t179681, NM(88), SITE(118525)); const Value t179684 = add(t179683, Value((num(get(e_79456, NM(513), SITE(118526))) * k_79452))); set(t179681, NM(88), t179684, SITE(118527)); t179684; });
(void)({ const Value t179685 = e_79456; const Value t179687 = get(t179685, NM(513), SITE(118528)); const double t179688 = (num(t179687) - (num(get(e_79456, NM(513), SITE(118529))) * k_79452)); set(t179685, NM(513), Value(t179688), SITE(118530)); t179688; });
(void)({ const Value t179689 = e_79456; const Value t179691 = get(t179689, NM(30), SITE(118531)); const Value t179692 = add(t179691, Value((({ Value t179693 = get(e_79456, NM(3036), SITE(118532)); (num(t179693) - num(get(e_79456, NM(30), SITE(118533)))); }) * k4_79453))); set(t179689, NM(30), t179692, SITE(118534)); t179692; });
(void)({ const Value t179694 = e_79456; const Value t179696 = get(t179694, NM(167), SITE(118535)); const Value t179697 = add(t179696, Value((({ Value t179698 = get(e_79456, NM(2742), SITE(118536)); (num(t179698) - num(get(e_79456, NM(167), SITE(118537)))); }) * k4_79453))); set(t179694, NM(167), t179697, SITE(118538)); t179697; });
(void)({ const Value t179699 = e_79456; const Value t179701 = get(t179699, NM(1178), SITE(118539)); const Value t179702 = add(t179701, Value((({ Value t179703 = get(e_79456, NM(3037), SITE(118540)); (num(t179703) - num(get(e_79456, NM(1178), SITE(118541)))); }) * k4_79453))); set(t179699, NM(1178), t179702, SITE(118542)); t179702; });
(void)({ const Value t179704 = e_79456; const Value t179706 = get(t179704, NM(94), SITE(118543)); const Value t179707 = add(t179706, Value(({ double t179710 = ((-num(dt_79450)) * 0.16); Jmax(t179710, ({ double t179709 = (num(dt_79450) * 0.16); Jmin(t179709, ({ Value t179708 = get(e_79456, NM(81), SITE(118544)); (num(t179708) - num(get(e_79456, NM(94), SITE(118545)))); })); })); }))); set(t179704, NM(94), t179707, SITE(118546)); t179707; });
if (truthy(({ const Value t179715 = get(e_79456, NM(3035), SITE(118547)); !truthy(t179715) ? t179715 : Value(less(({ const Value t179711 = e_79456; const Value t179713 = get(t179711, NM(200), SITE(118548)); const Value t179714 = add(t179713, Value((num(dt_79450) / 1.8))); set(t179711, NM(200), t179714, SITE(118549)); t179714; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t179716 = get(e_79456, NM(3035), SITE(118550)); set(e_79456, NM(104), t179716, SITE(118551)); t179716; });
(void)({ const Value t179717 = null; set(e_79456, NM(3035), t179717, SITE(118552)); t179717; });
(void)({ const double t179718 = 0.0; set(e_79456, NM(200), Value(t179718), SITE(118553)); t179718; });
}
}
if (((!truthy(get(e_79456, NM(81), SITE(118554))) && less(get(e_79456, NM(94), SITE(118555)), Value(0.004), 0)) || less(get(e_79456, NM(584), SITE(118556)), Value(1.02), 1))) {
(void)({ const Value t179719 = F6_79451; ({ const Value t179720[] = {id_79455}; invoke(t179719, NM(476), SITE(118557), t179720, uint32_t(1)); }); });
}
}
}
return undefined;
}
// step 106088
Value w13338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_79457 = c[0]; Value a2_79458 = c[1]; Value dt_79459 = c[2]; 
(void)({ const Value t179721 = self; ({ const Value t179722[] = {get(st4_79457, NM(64), SITE(118558)), a2_79458, dt_79459}; invoke(t179721, NM(1997), SITE(118559), t179722, uint32_t(3)); }); });
Value p_79460 = element(get(self, NM(117), SITE(118560)), 0.0); double far6_79461 = (truthy(p_79460) ? std::fabs(num(({ const Value t179723[] = {Value((num(a2_79458) - num(get(p_79460, NM(75), SITE(118561)))))}; call(G.wrap_3379, undefined, t179723, uint32_t(1)); }))) : 9.0); double room7_79462 = (truthy(p_79460) ? Jmax(0.12, (({ double t179725 = ({ double t179724 = (num(get(p_79460, NM(747), SITE(118562))) / 2.0); (t179724 / num(get(p_79460, NM(255), SITE(118563)))); }); (t179725 - num(get(self, NM(321), SITE(118564)))); }) * 0.7)) : 0.0);
(void)({ const Value t179726 = self; const Value t179728 = get(t179726, NM(1117), SITE(118565)); const Value t179729 = add(t179728, dt_79459); set(t179726, NM(1117), t179729, SITE(118566)); t179729; });
bool jump_79463 = ((({ Value t179730 = get(self, NM(1120), SITE(118567)); !equal(t179730, ({ 0.0; undefined; })); }) && ({ Value t179731 = get(st4_79457, NM(104), SITE(118568)); !equal(t179731, ({ 0.0; undefined; })); })) && ({ double t179735 = std::fabs(({ double t179734 = ({ Value t179732 = get(st4_79457, NM(104), SITE(118569)); (num(t179732) - num(get(self, NM(1120), SITE(118570)))); }); (t179734 - (24.0 * Jround((({ Value t179733 = get(st4_79457, NM(104), SITE(118571)); (num(t179733) - num(get(self, NM(1120), SITE(118572)))); }) / 24.0)))); })); (t179735 > (0.15 + (num(dt_79459) * 0.2))); }));
(void)({ const Value t179736 = get(st4_79457, NM(104), SITE(118573)); set(self, NM(1120), t179736, SITE(118574)); t179736; });
if (jump_79463) {
(void)({ const bool t179737 = true; set(self, NM(3023), Value(t179737), SITE(118575)); t179737; });
}
if (truthy(({ const Value t179738 = get(self, NM(3023), SITE(118576)); !truthy(t179738) ? t179738 : Value(less(get(self, NM(104), SITE(118577)), Value(1.0), 0)); }))) {
(void)({ const double t179739 = Jmin(num(get(self, NM(459), SITE(118578))), 1.0); set(self, NM(459), Value(t179739), SITE(118579)); t179739; });
}
if (less(get(self, NM(104), SITE(118580)), Value(1.0), 0)) {
{
(void)({ const double t179741 = Jmin(1.0, num(({ Value t179740 = get(self, NM(104), SITE(118581)); add(t179740, Value((num(dt_79459) / num(get(self, NM(459), SITE(118582)))))); }))); set(self, NM(104), Value(t179741), SITE(118583)); t179741; });
if (less(get(self, NM(104), SITE(118584)), Value(1.0), 3)) {
{
(void)({ const Value t179742 = listed({element(get(self, NM(117), SITE(118585)), 1.0), null}); set(self, NM(117), t179742, SITE(118586)); t179742; });
}
}
return undefined;
}
}
Value soon2_79464 = ({ const Value t179744 = p_79460; !truthy(t179744) ? t179744 : ({ const Value t179743 = get(self, NM(3023), SITE(118587)); truthy(t179743) ? t179743 : Value((far6_79461 > room7_79462)); }); }); Value swift_79465 = ({ const Value t179750 = ({ const Value t179747 = ({ const Value t179745 = p_79460; !truthy(t179745) ? t179745 : Value(less(get(self, NM(2592), SITE(118588)), Value(4.0), 1)); }); !truthy(t179747) ? t179747 : Value(({ Value t179746 = get(st4_79457, NM(171), SITE(118589)); !equal(t179746, ({ 0.0; undefined; })); })); }); !truthy(t179750) ? t179750 : Value((std::fabs(({ Value t179749 = get(st4_79457, NM(171), SITE(118590)); (num(t179749) - num(({ const Value t179748 = get(self, NM(171), SITE(118591)); !t179748.none() ? t179748 : get(st4_79457, NM(171), SITE(118592)); }))); })) > 0.2)); }); double way2_79466 = std::fabs(({ Value t179752 = get(st4_79457, NM(64), SITE(118593)); (num(t179752) - num(({ const Value t179751 = get(self, NM(64), SITE(118594)); !t179751.none() ? t179751 : get(st4_79457, NM(64), SITE(118595)); }))); })); bool on13_79467 = (({ Value t179753 = get(self, NM(1117), SITE(118596)); less(t179753, Value(G.GO2_3380), 1); }) || ((way2_79466 > G.WAY3_3381) && ({ Value t179754 = get(self, NM(2592), SITE(118597)); less(t179754, Value(G.SOON3_3382), 1); })));
(void)({ const Value t179756 = add(({ const Value t179755 = get(self, NM(2592), SITE(118598)); !t179755.none() ? t179755 : Value(0.0); }), dt_79459); set(self, NM(2592), t179756, SITE(118599)); t179756; });
if (truthy(({ const bool t179760 = !truthy(get(self, NM(2555), SITE(118600))); !t179760 ? Value(t179760) : ({ const Value t179759 = ({ const Value t179758 = ({ const bool t179757 = !truthy(p_79460); t179757 ? Value(t179757) : soon2_79464; }); truthy(t179758) ? t179758 : swift_79465; }); truthy(t179759) ? t179759 : Value(on13_79467); }); }))) {
{
(void)({ const Value t179761 = get(st4_79457, NM(171), SITE(118601)); set(self, NM(171), t179761, SITE(118602)); t179761; });
double pace5_79468 = (way2_79466 / Jmax(0.1, num(get(self, NM(2592), SITE(118603)))));
(void)({ const double t179763 = (truthy(soon2_79464) ? 1.2 : (truthy(swift_79465) ? 4.0 : ({ double t179762 = (G.SOON3_3382 - 0.5); Jmax(t179762, Jmin(14.0, (G.WAY3_3381 / Jmax(1.0, pace5_79468)))); }))); set(self, NM(459), Value(t179763), SITE(118604)); t179763; });
(void)({ const double t179764 = 0.0; set(self, NM(2592), Value(t179764), SITE(118605)); t179764; });
(void)({ const Value t179765 = get(st4_79457, NM(64), SITE(118606)); set(self, NM(64), t179765, SITE(118607)); t179765; });
(void)({ const double t179770 = ({ const Value t179766 = self; const Value t179768 = get(t179766, NM(97), SITE(118608)); const double t179769 = (num(t179768) + 1.0); set(t179766, NM(97), Value(t179769), SITE(118609)); t179769; }); set(self, NM(2555), Value(t179770), SITE(118610)); t179770; });
(void)({ const bool t179771 = false; set(self, NM(3023), Value(t179771), SITE(118611)); t179771; });
Value k_79469 = ({ const Value t179773 = ({ const bool t179772 = !truthy(p_79460); !t179772 ? Value(t179772) : get(self, NM(1305), SITE(118612)); }); set(self, NM(3034), t179773, SITE(118613)); t179773; });
(void)({ const Value t179774 = self; ({ const Value t179775[] = {made(SHAPE(1924), {get(self, NM(2555), SITE(118614)), a2_79458, (truthy(k_79469) ? Value(double(i32(num(get(self, NM(747), SITE(118615)))) >> (u32(1.0) & 31))) : get(self, NM(747), SITE(118616))), (truthy(k_79469) ? Value(double(i32(num(get(self, NM(186), SITE(118617)))) >> (u32(1.0) & 31))) : get(self, NM(186), SITE(118618))), (truthy(k_79469) ? Value(({ double t179777 = ({ Value t179776 = get(self, NM(255), SITE(118619)); (num(t179776) * double(i32(num(get(self, NM(747), SITE(118620)))) >> (u32(1.0) & 31))); }); (t179777 / num(get(self, NM(747), SITE(118621)))); })) : get(self, NM(255), SITE(118622))), get(self, NM(1254), SITE(118623)), st4_79457})}; invoke(t179774, NM(497), SITE(118624), t179775, uint32_t(1)); }); });
(void)({ const bool t179778 = false; set(self, NM(1254), Value(t179778), SITE(118625)); t179778; });
}
}
return undefined;
}
// pipe2 107449
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79765 = c[0]; Value x_79766 = c[1]; Value y_79767 = c[2]; Value t180285 = c[3]; if (t180285.undef()) t180285 = Value(2.6); Value r_79768 = t180285; 
(void)({ const Value t180286 = P14_79765; ({ const Value t180287[] = {({ const Value t180288[] = {x_79766, y_79767, r_79768}; call(G.ov_3414, undefined, t180288, uint32_t(3)); }), TX(2466)}; invoke(t180286, NM(166), SITE(118913), t180287, uint32_t(2)); }); });
(void)({ const Value t180289 = P14_79765; ({ const Value t180290[] = {({ const Value t180291[] = {x_79766, y_79767, Value((num(r_79768) * 0.74))}; call(G.ov_3414, undefined, t180291, uint32_t(3)); }), TX(1414)}; invoke(t180289, NM(166), SITE(118914), t180290, uint32_t(2)); }); });
(void)({ const Value t180292 = P14_79765; ({ const Value t180293[] = {({ const Value t180294[] = {x_79766, y_79767, r_79768}; call(G.ov_3414, undefined, t180294, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t180292, NM(168), SITE(118915), t180293, uint32_t(4)); }); });
return undefined;
}
// pane4 108094
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79873 = c[0]; Value d_79874 = c[1]; Value y02_79875 = c[2]; Value y12_79876 = c[3]; Value t180802 = c[4]; if (t180802.undef()) t180802 = Value(1.2); Value f3_79877 = t180802; 
(void)({ const Value t180803 = P14_79873; ({ const Value t180804[] = {d_79874, Value((2.0 * num(f3_79877))), TX(1414), Value(1.0)}; invoke(t180803, NM(1753), SITE(119067), t180804, uint32_t(4)); }); });
(void)({ const Value t180805 = P14_79873; ({ const Value t180806[] = {d_79874, y02_79875, y12_79876, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3423})})}; invoke(t180805, NM(1754), SITE(119068), t180806, uint32_t(4)); }); });
return undefined;
}
// vents 108463
Value w13484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79955 = c[0]; Value x02_79956 = c[1]; Value x12_79957 = c[2]; Value y02_79958 = c[3]; Value y12_79959 = c[4]; Value n3_79960 = c[5]; Value t181186 = c[6]; if (t181186.undef()) t181186 = TX(1414); Value col_79961 = t181186; 
Value d_79962 = ({ const Value t181187[] = {x02_79956, y02_79958, x12_79957, y12_79959, Value(1.5)}; call(G.bx_3413, undefined, t181187, uint32_t(5)); });
(void)({ const Value t181188 = P14_79955; ({ const Value t181189[] = {d_79962, TX(2434), Value(0.55)}; invoke(t181188, NM(166), SITE(119167), t181189, uint32_t(3)); }); });
{ double i_79963 = 0.0;
for (; less(Value(i_79963), n3_79960, 0); (i_79963 = (i_79963 + 1.0))) {
{
Value y_79964 = ({ const Value t181191[] = {({ const Value t181192[] = {y02_79958, y12_79959, Value(((i_79963 + 0.5) / num(n3_79960)))}; call(G.I_3411, undefined, t181192, uint32_t(3)); })}; call(G.N4_3410, undefined, t181191, uint32_t(1)); });
(void)({ const Value t181193 = P14_79955; ({ const Value t181194[] = {glue({TX(1625), add(x02_79956, Value(1.5)), TX(25), y_79964, TX(2426), Value((num(x12_79957) - 1.5)), TX(25), y_79964}), Value(1.3), col_79961, Value(0.9)}; invoke(t181193, NM(168), SITE(119168), t181194, uint32_t(4)); }); });
}
} }
return undefined;
}
// tops 109566
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80124 = c[0]; Value x_80125 = c[1]; Value y_80126 = c[2]; Value t182455 = c[3]; if (t182455.undef()) t182455 = TX(22); Value col_80127 = t182455; 
return ({ const Value t182456 = P14_80124; ({ const Value t182457[] = {({ const Value t182458[] = {Value((num(x_80125) - 4.0)), y_80126, add(x_80125, Value(4.0)), add(y_80126, Value(3.4)), Value(1.0)}; call(G.bx_3413, undefined, t182458, uint32_t(5)); }), col_80127}; invoke(t182456, NM(76), SITE(119514), t182457, uint32_t(2)); }); });
}
// back 109632
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80150 = c[0]; 
(void)({ const Value t182510 = P14_80150; ({ const Value t182511[] = {({ const Value t182512[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3413, undefined, t182512, uint32_t(5)); }), Value(3.0), TX(2434), Value(0.9)}; invoke(t182510, NM(168), SITE(119527), t182511, uint32_t(4)); }); });
(void)f4333(P14_80150, 119.0, 128.0, 386.0, made(SHAPE(1934), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t182513(listed({Value(368.0)})); t182513.next();) { Value y_80151 = t182513.now();
(void)({ const Value t182514 = P14_80150; ({ const Value t182515[] = {({ const Value t182516[] = {Value(30.0), y_80151, Value(90.0), add(y_80151, Value(8.0)), Value(1.5)}; call(G.bx_3413, undefined, t182516, uint32_t(5)); }), TX(2448), Value(0.7)}; invoke(t182514, NM(76), SITE(119528), t182515, uint32_t(3)); }); });
}
(void)f4334(P14_80150, 118.0, undefined);
(void)({ const Value t182517[] = {P14_80150, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3491, undefined, t182517, uint32_t(4)); });
(void)({ const Value t182518[] = {P14_80150, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3490, undefined, t182518, uint32_t(4)); });
(void)({ const Value t182519[] = {P14_80150, Value(120.0), Value(392.6)}; call(G.tops_3492, undefined, t182519, uint32_t(3)); });
return undefined;
}
// lid 110114
Value w13607(const Call& c) { (void)c;     Value P14_80218 = c[0]; 
Value t_80219 = TX(8480);
(void)({ const Value t182920 = P14_80218; ({ const Value t182921[] = {t_80219, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t182920, NM(166), SITE(119657), t182921, uint32_t(2)); }); });
(void)({ const Value t182922 = P14_80218; ({ const Value t182923[] = {t_80219, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t182922, NM(201), SITE(119658), t182923, uint32_t(4)); }); });
return undefined;
}
// first 111330
Value w13696(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80477 = c[0]; Value back4_80478 = c[1]; 
Value r_80479 = ({ const Value t184418[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3412, undefined, t184418, uint32_t(6)); });
(void)({ const Value t184419 = P14_80477; ({ const Value t184420[] = {({ const Value t184421[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3412, undefined, t184421, uint32_t(4)); }), (truthy(back4_80478) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t184419, NM(166), SITE(120153), t184420, uint32_t(3)); }); });
if (truthy(back4_80478)) {
{
(void)({ const Value t184422 = P14_80477; ({ const Value t184423[] = {({ const Value t184424[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3413, undefined, t184424, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t184422, NM(166), SITE(120154), t184423, uint32_t(2)); }); });
(void)({ const Value t184425 = P14_80477; ({ const Value t184426[] = {({ const Value t184427[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3413, undefined, t184427, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t184425, NM(201), SITE(120155), t184426, uint32_t(4)); }); });
(void)({ const Value t184428[] = {P14_80477, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3526, undefined, t184428, uint32_t(2)); });
(void)({ const Value t184429 = P14_80477; ({ const Value t184430[] = {({ const Value t184431[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3412, undefined, t184431, uint32_t(4)); }), TX(2479)}; invoke(t184429, NM(166), SITE(120156), t184430, uint32_t(2)); }); });
(void)({ const Value t184432 = P14_80477; ({ const Value t184433[] = {({ const Value t184434[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3412, undefined, t184434, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t184432, NM(201), SITE(120157), t184433, uint32_t(4)); }); });
{ double x_80480 = 0.0;
for (; (x_80480 < 60.0); (void)(x_80480 = (x_80480 + 12.0))) {
(void)({ const Value t184436 = P14_80477; ({ const Value t184437[] = {glue({TX(1625), Value(x_80480), TX(8581), Value(x_80480), TX(8582)}), Value(0.6), TX(1414), Value(0.4)}; invoke(t184436, NM(1753), SITE(120158), t184437, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t184438 = P14_80477; ({ const Value t184439[] = {({ const Value t184440[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3413, undefined, t184440, uint32_t(5)); }), TX(1413)}; invoke(t184438, NM(76), SITE(120159), t184439, uint32_t(2)); }); });
(void)({ const Value t184441 = P14_80477; ({ const Value t184442[] = {TX(8583), Value(0.9), TX(1414), Value(0.45)}; invoke(t184441, NM(1753), SITE(120160), t184442, uint32_t(4)); }); });
(void)({ const Value t184443 = P14_80477; ({ const Value t184444[] = {r_80479, TX(1436)}; invoke(t184443, NM(166), SITE(120161), t184444, uint32_t(2)); }); });
(void)({ const Value t184445 = P14_80477; ({ const Value t184446[] = {r_80479, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184445, NM(201), SITE(120162), t184446, uint32_t(4)); }); });
(void)({ const Value t184447 = P14_80477; ({ const Value t184448[] = {r_80479, Value(0.6), TX(2429), Value(0.7)}; invoke(t184447, NM(168), SITE(120163), t184448, uint32_t(4)); }); });
{ double x_80481 = 0.0;
for (; (x_80481 < 62.0); (void)(x_80481 = (x_80481 + 9.0))) {
(void)({ const Value t184450 = P14_80477; ({ const Value t184451[] = {glue({TX(1625), Value(x_80481), TX(8584), Value((x_80481 + 4.5)), TX(8585), Value((((x_80481 + 9.0) > 63.0) ? 63.0 : (x_80481 + 9.0))), TX(8586)}), Value(1.2), TX(2479), Value(1.0)}; invoke(t184450, NM(1753), SITE(120164), t184451, uint32_t(4)); }); });
} }
(void)({ const Value t184452 = P14_80477; ({ const Value t184453[] = {({ const Value t184454[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3413, undefined, t184454, uint32_t(5)); }), TX(2479)}; invoke(t184452, NM(166), SITE(120165), t184453, uint32_t(2)); }); });
(void)({ const Value t184455 = P14_80477; ({ const Value t184456[] = {({ const Value t184457[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3413, undefined, t184457, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t184455, NM(166), SITE(120166), t184456, uint32_t(2)); }); });
(void)({ const Value t184458 = P14_80477; ({ const Value t184459[] = {({ const Value t184460[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3413, undefined, t184460, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t184458, NM(166), SITE(120167), t184459, uint32_t(3)); }); });
if (!truthy(back4_80478)) {
(void)({ const Value t184461[] = {P14_80477, Value(24.0), Value(12.0)}; call(G.tyre_3514, undefined, t184461, uint32_t(3)); });
}
return undefined;
}
// nose 111554
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80522 = c[0]; 
(void)({ const Value t184718 = P14_80522; ({ const Value t184719[] = {({ const Value t184720[] = {({ const Value t184721[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3416, undefined, t184721, uint32_t(5)); })}; call(G.shell2_3418, undefined, t184720, uint32_t(1)); }), TX(1414), Value(0.34)}; invoke(t184718, NM(166), SITE(120261), t184719, uint32_t(3)); }); });
(void)({ const Value t184722 = P14_80522; ({ const Value t184723[] = {TX(8604), Value(3.6), TX(2466), Value(1.0)}; invoke(t184722, NM(1753), SITE(120262), t184723, uint32_t(4)); }); });
(void)({ const Value t184724[] = {P14_80522, Value(30.0), Value(12.0)}; call(G.tyre_3514, undefined, t184724, uint32_t(3)); });
Value f3_80523 = ({ const Value t184725[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3412, undefined, t184725, uint32_t(6)); });
(void)({ const Value t184726 = P14_80522; ({ const Value t184727[] = {f3_80523, TX(1436)}; invoke(t184726, NM(166), SITE(120263), t184727, uint32_t(2)); }); });
(void)({ const Value t184728 = P14_80522; ({ const Value t184729[] = {f3_80523, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184728, NM(201), SITE(120264), t184729, uint32_t(4)); }); });
(void)({ const Value t184730 = P14_80522; ({ const Value t184731[] = {f3_80523, Value(0.6), TX(2429), Value(0.7)}; invoke(t184730, NM(168), SITE(120265), t184731, uint32_t(4)); }); });
(void)({ const Value t184732 = P14_80522; ({ const Value t184733[] = {({ const Value t184734[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3414, undefined, t184734, uint32_t(4)); }), TX(1414)}; invoke(t184732, NM(166), SITE(120266), t184733, uint32_t(2)); }); });
(void)({ const Value t184735 = P14_80522; ({ const Value t184736[] = {TX(173), ({ const Value t184737[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3413, undefined, t184737, uint32_t(5)); })}; invoke(t184735, NM(225), SITE(120267), t184736, uint32_t(2)); }); });
(void)({ const Value t184738 = P14_80522; ({ const Value t184739[] = {TX(1838), ({ const Value t184740[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3414, undefined, t184740, uint32_t(4)); })}; invoke(t184738, NM(225), SITE(120268), t184739, uint32_t(2)); }); });
(void)({ const Value t184741 = P14_80522; ({ const Value t184742[] = {TX(8605), Value(3.0), TX(2434), Value(1.0)}; invoke(t184741, NM(168), SITE(120269), t184742, uint32_t(4)); }); });
if (!truthy(get(get(P14_80522, NM(94), SITE(120270)), NM(519), SITE(120271)))) {
{
(void)({ const Value t184743 = P14_80522; ({ const Value t184744[] = {TX(8606), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t184743, NM(1753), SITE(120272), t184744, uint32_t(4)); }); });
(void)({ const Value t184745 = P14_80522; ({ const Value t184746[] = {({ const Value t184747[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3414, undefined, t184747, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t184745, NM(76), SITE(120273), t184746, uint32_t(2)); }); });
}
}
return undefined;
}
// front 114068
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81097 = c[0]; 
(void)({ const Value t189039 = P14_81097; ({ const Value t189040[] = {({ const Value t189041[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3546, undefined, t189041, uint32_t(5)); }), TX(1406)}; invoke(t189039, NM(76), SITE(121719), t189040, uint32_t(2)); }); });
(void)({ const Value t189042 = P14_81097; ({ const Value t189043[] = {({ const Value t189044[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3546, undefined, t189044, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t189042, NM(1754), SITE(121720), t189043, uint32_t(4)); }); });
(void)({ const Value t189045 = P14_81097; ({ const Value t189046[] = {({ const Value t189047[] = {TX(9368)}; call(G.s_3542, undefined, t189047, uint32_t(1)); })}; invoke(t189045, NM(76), SITE(121721), t189046, uint32_t(1)); }); });
(void)({ const Value t189048 = P14_81097; ({ const Value t189049[] = {({ const Value t189050[] = {TX(9368)}; call(G.s_3542, undefined, t189050, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t189048, NM(1753), SITE(121722), t189049, uint32_t(4)); }); });
Value B12_81098 = ({ const Value t189051[] = {G.S82_3556, TX(9339)}; call(G.hull4_3544, undefined, t189051, uint32_t(2)); });
(void)({ const Value t189052 = P14_81097; ({ const Value t189053[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t189052, NM(518), SITE(121723), t189053, uint32_t(3)); }); });
(void)({ const Value t189054 = P14_81097; ({ const Value t189055[] = {({ const Value t189056[] = {TX(9369)}; call(G.m_3543, undefined, t189056, uint32_t(1)); }), TX(1414)}; invoke(t189054, NM(166), SITE(121724), t189055, uint32_t(2)); }); });
(void)({ const Value t189057 = P14_81097; ({ const Value t189058[] = {B12_81098}; invoke(t189057, NM(166), SITE(121725), t189058, uint32_t(1)); }); });
(void)({ const Value t189059[] = {P14_81097, B12_81098, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3547, undefined, t189059, uint32_t(6)); });
(void)({ const Value t189060 = P14_81097; ({ const Value t189061[] = {({ const Value t189062[] = {TX(9370)}; call(G.m_3543, undefined, t189062, uint32_t(1)); }), TX(1414)}; invoke(t189060, NM(166), SITE(121726), t189061, uint32_t(2)); }); });
Value S37_81099 = ({ const Value t189063[] = {TX(9371)}; call(G.m_3543, undefined, t189063, uint32_t(1)); });
(void)({ const Value t189064 = P14_81097; ({ const Value t189065[] = {S37_81099, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t189064, NM(201), SITE(121727), t189065, uint32_t(4)); }); });
(void)({ const Value t189066 = P14_81097; ({ const Value t189067[] = {({ const Value t189068[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_3546, undefined, t189068, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t189066, NM(166), SITE(121728), t189067, uint32_t(3)); }); });
(void)({ const Value t189069 = P14_81097; ({ const Value t189070[] = {TX(9372), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t189069, NM(168), SITE(121729), t189070, uint32_t(4)); }); });
(void)({ const Value t189071 = P14_81097; ({ const Value t189072[] = {TX(9373), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t189071, NM(1753), SITE(121730), t189072, uint32_t(4)); }); });
(void)({ const Value t189073 = P14_81097; ({ const Value t189074[] = {({ const Value t189075[] = {TX(9374)}; call(G.s_3542, undefined, t189075, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.3)}; invoke(t189073, NM(1753), SITE(121731), t189074, uint32_t(4)); }); });
(void)({ const Value t189076 = P14_81097; ({ const Value t189077[] = {({ const Value t189078[] = {TX(9375)}; call(G.s_3542, undefined, t189078, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189076, NM(168), SITE(121732), t189077, uint32_t(4)); }); });
(void)({ const Value t189079 = P14_81097; ({ const Value t189080[] = {({ const Value t189081[] = {TX(9376)}; call(G.s_3542, undefined, t189081, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189079, NM(168), SITE(121733), t189080, uint32_t(4)); }); });
(void)({ const Value t189082 = P14_81097; ({ const Value t189083[] = {({ const Value t189084[] = {TX(9377)}; call(G.s_3542, undefined, t189084, uint32_t(1)); }), TX(1414)}; invoke(t189082, NM(76), SITE(121734), t189083, uint32_t(2)); }); });
(void)({ const Value t189085 = P14_81097; ({ const Value t189086[] = {({ const Value t189087[] = {TX(9378)}; call(G.s_3542, undefined, t189087, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t189085, NM(1753), SITE(121735), t189086, uint32_t(4)); }); });
Value K_81100 = ({ const Value t189088[] = {TX(9379)}; call(G.m_3543, undefined, t189088, uint32_t(1)); });
(void)({ const Value t189089 = P14_81097; ({ const Value t189090[] = {K_81100, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t189089, NM(201), SITE(121736), t189090, uint32_t(4)); }); });
(void)({ const Value t189091 = P14_81097; ({ const Value t189092[] = {({ const Value t189093[] = {TX(9380)}; call(G.s_3542, undefined, t189093, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t189091, NM(1753), SITE(121737), t189092, uint32_t(4)); }); });
(void)({ const Value t189094 = P14_81097; ({ const Value t189095[] = {({ const Value t189096[] = {TX(9381)}; call(G.s_3542, undefined, t189096, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.28)}; invoke(t189094, NM(1753), SITE(121738), t189095, uint32_t(4)); }); });
(void)({ const Value t189097 = P14_81097; ({ const Value t189098[] = {({ const Value t189099[] = {TX(9382)}; call(G.s_3542, undefined, t189099, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t189097, NM(166), SITE(121739), t189098, uint32_t(2)); }); });
{ double x_81108 = (-39.0);
for (; (x_81108 < (-24.0)); (void)(x_81108 = (x_81108 + 1.4))) {
(void)({ const Value t189101 = P14_81097; ({ const Value t189102[] = {glue({TX(1625), Value(x_81108), TX(9383), Value((x_81108 + 0.5)), TX(9384)}), Value(0.3), TX(1414), Value(0.6)}; invoke(t189101, NM(168), SITE(121740), t189102, uint32_t(4)); }); });
} }
(void)({ const Value t189103 = P14_81097; ({ const Value t189104[] = {({ const Value t189105[] = {TX(9385)}; call(G.s_3542, undefined, t189105, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t189103, NM(76), SITE(121741), t189104, uint32_t(2)); }); });
(void)({ const Value t189106 = P14_81097; ({ const Value t189107[] = {({ const Value t189108[] = {TX(9385)}; call(G.s_3542, undefined, t189108, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t189106, NM(1753), SITE(121742), t189107, uint32_t(4)); }); });
{ double x_81109 = 8.0;
for (; (x_81109 < 22.0); (void)(x_81109 = (x_81109 + 1.4))) {
(void)({ const Value t189110 = P14_81097; ({ const Value t189111[] = {glue({TX(1625), Value(x_81109), TX(9386), Value(x_81109), TX(25), Value(((x_81109 < 13.6) ? (84.5 + ((x_81109 - 5.4) * 0.48)) : (88.2 - ((x_81109 - 13.6) * 0.36))))}), Value(0.3), TX(1414), Value(0.5)}; invoke(t189110, NM(1753), SITE(121743), t189111, uint32_t(4)); }); });
} }
(void)({ const Value t189112 = P14_81097; ({ const Value t189113[] = {({ const Value t189114[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3546, undefined, t189114, uint32_t(5)); }), TX(2466)}; invoke(t189112, NM(76), SITE(121744), t189113, uint32_t(2)); }); });
(void)({ const Value t189115 = P14_81097; ({ const Value t189116[] = {({ const Value t189117[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3546, undefined, t189117, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t189115, NM(1753), SITE(121745), t189116, uint32_t(4)); }); });
Value F6_81101 = ({ const Value t189118[] = {TX(9387)}; call(G.s_3542, undefined, t189118, uint32_t(1)); });
(void)({ const Value t189119 = P14_81097; ({ const Value t189120[] = {F6_81101}; invoke(t189119, NM(76), SITE(121746), t189120, uint32_t(1)); }); });
(void)({ const Value t189121 = P14_81097; ({ const Value t189122[] = {F6_81101, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1406), Value(0.55)}), listed({Value(0.4), TX(1406), Value(0.16)}), listed({Value(0.8), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t189121, NM(1754), SITE(121747), t189122, uint32_t(4)); }); });
(void)({ const Value t189123 = P14_81097; ({ const Value t189124[] = {({ const Value t189125[] = {TX(9388)}; call(G.s_3542, undefined, t189125, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t189123, NM(1753), SITE(121748), t189124, uint32_t(4)); }); });
(void)({ const Value t189126 = P14_81097; ({ const Value t189127[] = {({ const Value t189128[] = {TX(9389)}; call(G.s_3542, undefined, t189128, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.6)}; invoke(t189126, NM(1753), SITE(121749), t189127, uint32_t(4)); }); });
for (Walk t189129(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t189129.next();) { const Value t189130 = listOf(t189129.now()); Value x_81110 = element(t189130, 0.0); Value y_81111 = element(t189130, 1.0);
(void)({ const Value t189131 = P14_81097; ({ const Value t189132[] = {({ const Value t189133[] = {x_81110, y_81111, Value(0.55)}; call(G.ring3_3545, undefined, t189133, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t189131, NM(76), SITE(121750), t189132, uint32_t(3)); }); });
}
Value H6_81102 = ({ const Value t189134[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_3546, undefined, t189134, uint32_t(5)); });
(void)({ const Value t189135 = P14_81097; ({ const Value t189136[] = {H6_81102, TX(1414)}; invoke(t189135, NM(166), SITE(121751), t189136, uint32_t(2)); }); });
(void)({ const Value t189137 = P14_81097; ({ const Value t189138[] = {H6_81102, Value(0.5), TX(2429), Value(0.8)}; invoke(t189137, NM(168), SITE(121752), t189138, uint32_t(4)); }); });
{ double y_81112 = 58.8;
for (; (y_81112 < 74.0); (void)(y_81112 = (y_81112 + 2.0))) {
{
(void)({ const Value t189140 = P14_81097; ({ const Value t189141[] = {glue({TX(2443), Value(y_81112), TX(9390), Value(y_81112)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t189140, NM(1753), SITE(121753), t189141, uint32_t(4)); }); });
(void)({ const Value t189142 = P14_81097; ({ const Value t189143[] = {glue({TX(2443), Value((y_81112 + 0.4)), TX(9390), Value((y_81112 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t189142, NM(1753), SITE(121754), t189143, uint32_t(4)); }); });
}
} }
(void)({ const Value t189144 = P14_81097; ({ const Value t189145[] = {({ const Value t189146[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_3546, undefined, t189146, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t189144, NM(1753), SITE(121755), t189145, uint32_t(4)); }); });
Value L2_81103 = ({ const Value t189147[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_3546, undefined, t189147, uint32_t(5)); });
(void)({ const Value t189148 = P14_81097; ({ const Value t189149[] = {TX(173), L2_81103}; invoke(t189148, NM(225), SITE(121756), t189149, uint32_t(2)); }); });
(void)({ const Value t189150 = P14_81097; ({ const Value t189151[] = {L2_81103, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.02)}), listed({Value(0.75), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.12)})})}; invoke(t189150, NM(1754), SITE(121757), t189151, uint32_t(4)); }); });
{ double x_81113 = 60.0;
for (; (x_81113 < 77.0); (void)(x_81113 = (x_81113 + 1.7))) {
(void)({ const Value t189153 = P14_81097; ({ const Value t189154[] = {glue({TX(1625), Value(x_81113), TX(9391), Value(x_81113), TX(9392)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t189153, NM(1753), SITE(121758), t189154, uint32_t(4)); }); });
} }
(void)({ const Value t189155 = P14_81097; ({ const Value t189156[] = {L2_81103, Value(0.6), TX(2466), Value(0.9)}; invoke(t189155, NM(1753), SITE(121759), t189156, uint32_t(4)); }); });
Value N8_81104 = ({ const Value t189157[] = {TX(9393)}; call(G.m_3543, undefined, t189157, uint32_t(1)); });
(void)({ const Value t189158 = P14_81097; ({ const Value t189159[] = {N8_81104, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.55), TX(1345), Value(0.03)}), listed({Value(1.0), TX(1345), Value(0.38)})})}; invoke(t189158, NM(201), SITE(121760), t189159, uint32_t(4)); }); });
(void)({ const Value t189160 = P14_81097; ({ const Value t189161[] = {TX(9394), Value(0.4), TX(2429), Value(0.7)}; invoke(t189160, NM(168), SITE(121761), t189161, uint32_t(4)); }); });
(void)({ const Value t189162 = P14_81097; ({ const Value t189163[] = {({ const Value t189164[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_3546, undefined, t189164, uint32_t(5)); }), TX(1414)}; invoke(t189162, NM(166), SITE(121762), t189163, uint32_t(2)); }); });
{ double x_81114 = 1.0;
for (; (x_81114 < 32.0); (void)(x_81114 = (x_81114 + 1.5))) {
(void)({ const Value t189166 = P14_81097; ({ const Value t189167[] = {glue({TX(1625), Value(x_81114), TX(9395), Value(x_81114), TX(9396)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t189166, NM(1753), SITE(121763), t189167, uint32_t(4)); }); });
} }
{ double y_81115 = 44.6;
for (; (y_81115 < 51.0); (void)(y_81115 = (y_81115 + 1.3))) {
(void)({ const Value t189169 = P14_81097; ({ const Value t189170[] = {glue({TX(9397), Value(y_81115), TX(9398), Value(y_81115)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t189169, NM(168), SITE(121764), t189170, uint32_t(4)); }); });
} }
Value I2_81105 = ({ const Value t189171[] = {TX(9399)}; call(G.s_3542, undefined, t189171, uint32_t(1)); });
(void)({ const Value t189172 = P14_81097; ({ const Value t189173[] = {TX(1838), I2_81105}; invoke(t189172, NM(225), SITE(121765), t189173, uint32_t(2)); }); });
{ double x_81116 = 72.6;
for (; (x_81116 < 80.0); (void)(x_81116 = (x_81116 + 1.2))) {
(void)({ const Value t189175 = P14_81097; ({ const Value t189176[] = {glue({TX(1625), Value(x_81116), TX(9400), Value(x_81116), TX(9401)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t189175, NM(1753), SITE(121766), t189176, uint32_t(4)); }); });
} }
(void)({ const Value t189177 = P14_81097; ({ const Value t189178[] = {I2_81105, Value(0.5), TX(1414), Value(0.7)}; invoke(t189177, NM(1753), SITE(121767), t189178, uint32_t(4)); }); });
Value A3_81106 = ({ const Value t189179[] = {TX(9402)}; call(G.m_3543, undefined, t189179, uint32_t(1)); });
(void)({ const Value t189180 = P14_81097; ({ const Value t189181[] = {A3_81106}; invoke(t189180, NM(166), SITE(121768), t189181, uint32_t(1)); }); });
(void)({ const Value t189182 = P14_81097; ({ const Value t189183[] = {A3_81106, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.6), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t189182, NM(201), SITE(121769), t189183, uint32_t(4)); }); });
(void)({ const Value t189184 = P14_81097; ({ const Value t189185[] = {TX(9403), Value(0.35), TX(2429), Value(0.4)}; invoke(t189184, NM(168), SITE(121770), t189185, uint32_t(4)); }); });
Value D9_81107 = ({ const Value t189186[] = {TX(9404)}; call(G.m_3543, undefined, t189186, uint32_t(1)); });
(void)({ const Value t189187 = P14_81097; ({ const Value t189188[] = {D9_81107}; invoke(t189187, NM(166), SITE(121771), t189188, uint32_t(1)); }); });
(void)({ const Value t189189 = P14_81097; ({ const Value t189190[] = {D9_81107, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.7), TX(1406), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.02)})})}; invoke(t189189, NM(201), SITE(121772), t189190, uint32_t(4)); }); });
(void)({ const Value t189191 = P14_81097; ({ const Value t189192[] = {TX(9405), Value(0.4), TX(2429), Value(0.6)}; invoke(t189191, NM(168), SITE(121773), t189192, uint32_t(4)); }); });
for (Walk t189193(listed({Value(40.0), Value(83.0)})); t189193.next();) { Value x_81117 = t189193.now();
(void)({ const Value t189194 = P14_81097; ({ const Value t189195[] = {({ const Value t189196[] = {x_81117, Value(20.4), Value(0.6)}; call(G.ring3_3545, undefined, t189196, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t189194, NM(76), SITE(121774), t189195, uint32_t(3)); }); });
}
(void)({ const Value t189197 = P14_81097; ({ const Value t189198[] = {({ const Value t189199[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3545, undefined, t189199, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t189197, NM(166), SITE(121775), t189198, uint32_t(3)); }); });
(void)({ const Value t189200 = P14_81097; ({ const Value t189201[] = {TX(9406), Value(1.2), TX(2448), Value(1.0)}; invoke(t189200, NM(1753), SITE(121776), t189201, uint32_t(4)); }); });
for (Walk t189202(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t189202.next();) { const Value t189203 = listOf(t189202.now()); Value x_81118 = element(t189203, 0.0); Value y_81119 = element(t189203, 1.0);
{
(void)({ const Value t189204 = P14_81097; ({ const Value t189205[] = {({ const Value t189206[] = {add(x_81118, Value(0.3)), Value((num(y_81119) - 1.4)), Value(10.8)}; call(G.ring3_3545, undefined, t189206, uint32_t(3)); }), TX(1748), Value(0.3)}; invoke(t189204, NM(76), SITE(121777), t189205, uint32_t(3)); }); });
(void)({ const Value t189207 = P14_81097; ({ const Value t189208[] = {({ const Value t189209[] = {x_81118, y_81119, Value(10.4)}; call(G.ring3_3545, undefined, t189209, uint32_t(3)); }), TX(1414)}; invoke(t189207, NM(76), SITE(121778), t189208, uint32_t(2)); }); });
(void)({ const Value t189210 = P14_81097; ({ const Value t189211[] = {TX(173), ({ const Value t189212[] = {x_81118, y_81119, Value(9.3)}; call(G.ring3_3545, undefined, t189212, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t189210, NM(225), SITE(121779), t189211, uint32_t(3)); }); });
(void)({ const Value t189213 = P14_81097; ({ const Value t189214[] = {({ const Value t189215[] = {x_81118, y_81119, Value(9.3)}; call(G.ring3_3545, undefined, t189215, uint32_t(3)); }), Value((num(y_81119) - 9.3)), add(y_81119, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1557), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t189213, NM(1754), SITE(121780), t189214, uint32_t(4)); }); });
{ double q2_81120 = (-8.0);
for (; (q2_81120 < 8.4); (void)(q2_81120 = (q2_81120 + 1.15))) {
{
double e_81121 = std::sqrt(((9.0 * 9.0) - ({ double t189217 = q2_81120; (t189217 * q2_81120); })));
(void)({ const Value t189218 = P14_81097; ({ const Value t189219[] = {glue({TX(1625), add(x_81118, Value(q2_81120)), TX(25), Value((num(y_81119) - e_81121)), TX(2426), add(x_81118, Value(q2_81120)), TX(25), add(y_81119, Value(e_81121))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t189218, NM(1753), SITE(121781), t189219, uint32_t(4)); }); });
}
} }
(void)({ const Value t189220 = P14_81097; ({ const Value t189221[] = {({ const Value t189222[] = {x_81118, y_81119, Value(2.3)}; call(G.ring3_3545, undefined, t189222, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t189220, NM(1753), SITE(121782), t189221, uint32_t(4)); }); });
(void)({ const Value t189223 = P14_81097; ({ const Value t189224[] = {({ const Value t189225[] = {x_81118, y_81119, Value(9.7)}; call(G.ring3_3545, undefined, t189225, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t189223, NM(1753), SITE(121783), t189224, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 116873
Value w13969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81770 = c[0]; 
Value f3_81771 = ({ const Value t194767[] = {TX(10421)}; call(G.half2_3567, undefined, t194767, uint32_t(1)); });
(void)({ const Value t194768 = P14_81770; ({ const Value t194769[] = {f3_81771, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194768, NM(166), SITE(123623), t194769, uint32_t(2)); }); });
(void)({ const Value t194770 = P14_81770; ({ const Value t194771[] = {f3_81771, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t194770, NM(201), SITE(123624), t194771, uint32_t(4)); }); });
(void)({ const Value t194772 = P14_81770; ({ const Value t194773[] = {({ const Value t194774[] = {TX(10422)}; call(G.arch2_3568, undefined, t194774, uint32_t(1)); }), Value(1.0), TX(1436), Value(1.0)}; invoke(t194772, NM(168), SITE(123625), t194773, uint32_t(4)); }); });
(void)({ const Value t194775 = P14_81770; ({ const Value t194776[] = {({ const Value t194777[] = {TX(10423)}; call(G.arch2_3568, undefined, t194777, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t194775, NM(168), SITE(123626), t194776, uint32_t(4)); }); });
return undefined;
}
// side4 118524
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82240 = c[0]; Value d_82241 = c[1]; Value x02_82242 = c[2]; Value x12_82243 = c[3]; Value stops2_82244 = c[4]; 
(void)({ const Value t197504 = P14_82240; ({ const Value t197505[] = {d_82241, x02_82242, x12_82243, stops2_82244}; invoke(t197504, NM(1752), SITE(124723), t197505, uint32_t(4)); }); });
(void)({ const Value t197506 = P14_82240; ({ const Value t197507[] = {({ const Value t197508[] = {d_82241}; call(G.mir_3657, undefined, t197508, uint32_t(1)); }), Value((-num(x02_82242))), Value((-num(x12_82243))), stops2_82244}; invoke(t197506, NM(1752), SITE(124724), t197507, uint32_t(4)); }); });
return undefined;
}
// front 122141
Value w14185(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83170 = c[0]; 
(void)({ const Value t203849 = P14_83170; ({ const Value t203850[] = {({ const Value t203851[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3572, undefined, t203851, uint32_t(4)); }), TX(1414)}; invoke(t203849, NM(166), SITE(127165), t203850, uint32_t(2)); }); });
(void)({ const Value t203852 = P14_83170; ({ const Value t203853[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t203852, NM(518), SITE(127166), t203853, uint32_t(3)); }); });
(void)({ const Value t203854[] = {P14_83170, ({ const Value t203855[] = {G.E47f_3702}; call(G.half2_3567, undefined, t203855, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3574, undefined, t203854, uint32_t(6)); });
(void)({ const Value t203856 = P14_83170; ({ const Value t203857[] = {({ const Value t203858[] = {TX(12257)}; call(G.half2_3567, undefined, t203858, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t203856, NM(201), SITE(127167), t203857, uint32_t(4)); }); });
(void)({ const Value t203859[] = {P14_83170, ({ const Value t203860[] = {TX(12258)}; call(G.half2_3567, undefined, t203860, uint32_t(1)); }), ({ const Value t203861[] = {TX(12259)}; call(G.half2_3567, undefined, t203861, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3576, undefined, t203859, uint32_t(5)); });
(void)({ const Value t203862 = P14_83170; ({ const Value t203863[] = {({ const Value t203864[] = {TX(12260)}; call(G.run4_3570, undefined, t203864, uint32_t(1)); }), Value(0.8), TX(1413), Value(0.85)}; invoke(t203862, NM(1753), SITE(127168), t203863, uint32_t(4)); }); });
(void)({ const Value t203865 = P14_83170; ({ const Value t203866[] = {({ const Value t203867[] = {TX(12261)}; call(G.shut_3569, undefined, t203867, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t203865, NM(76), SITE(127169), t203866, uint32_t(3)); }); });
(void)({ const Value t203868 = P14_83170; ({ const Value t203869[] = {({ const Value t203870[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_3572, undefined, t203870, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t203868, NM(166), SITE(127170), t203869, uint32_t(3)); }); });
(void)({ const Value t203871 = P14_83170; ({ const Value t203872[] = {({ const Value t203873[] = {TX(12262)}; call(G.run4_3570, undefined, t203873, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t203871, NM(168), SITE(127171), t203872, uint32_t(4)); }); });
(void)({ const Value t203874 = P14_83170; ({ const Value t203875[] = {({ const Value t203876[] = {TX(12263)}; call(G.run4_3570, undefined, t203876, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t203874, NM(168), SITE(127172), t203875, uint32_t(4)); }); });
(void)({ const Value t203877 = P14_83170; ({ const Value t203878[] = {({ const Value t203879[] = {TX(12264)}; call(G.half2_3567, undefined, t203879, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1345), Value(0.42)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.08)})})}; invoke(t203877, NM(201), SITE(127173), t203878, uint32_t(4)); }); });
(void)({ const Value t203880 = P14_83170; ({ const Value t203881[] = {({ const Value t203882[] = {TX(12265)}; call(G.run4_3570, undefined, t203882, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t203880, NM(1753), SITE(127174), t203881, uint32_t(4)); }); });
(void)({ const Value t203883 = P14_83170; ({ const Value t203884[] = {({ const Value t203885[] = {TX(12266)}; call(G.shut_3569, undefined, t203885, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t203883, NM(1754), SITE(127175), t203884, uint32_t(4)); }); });
if (truthy(({ const Value t203886[] = {P14_83170}; call(G.LIT4_3582, undefined, t203886, uint32_t(1)); }))) {
{
(void)({ const Value t203887 = P14_83170; ({ const Value t203888[] = {({ const Value t203889[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_3572, undefined, t203889, uint32_t(5)); }), TX(1414)}; invoke(t203887, NM(76), SITE(127176), t203888, uint32_t(2)); }); });
(void)({ const Value t203890 = P14_83170; ({ const Value t203891[] = {({ const Value t203892[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_3572, undefined, t203892, uint32_t(5)); }), TX(1436)}; invoke(t203890, NM(76), SITE(127177), t203891, uint32_t(2)); }); });
(void)({ const Value t203893 = P14_83170; ({ const Value t203894[] = {TX(173), ({ const Value t203895[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3571, undefined, t203895, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t203893, NM(225), SITE(127178), t203894, uint32_t(3)); }); });
(void)({ const Value t203896 = P14_83170; ({ const Value t203897[] = {({ const Value t203898[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3571, undefined, t203898, uint32_t(3)); }), Value(0.9), TX(1413), Value(0.9)}; invoke(t203896, NM(1753), SITE(127179), t203897, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t203899 = P14_83170; ({ const Value t203900[] = {({ const Value t203901[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3572, undefined, t203901, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t203899, NM(1754), SITE(127180), t203900, uint32_t(4)); }); });
(void)({ const Value t203902 = P14_83170; ({ const Value t203903[] = {({ const Value t203904[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3572, undefined, t203904, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t203902, NM(1753), SITE(127181), t203903, uint32_t(4)); }); });
}
}
(void)({ const Value t203905 = P14_83170; ({ const Value t203906[] = {({ const Value t203907[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3571, undefined, t203907, uint32_t(4)); }), TX(1414), Value(0.9)}; invoke(t203905, NM(76), SITE(127182), t203906, uint32_t(3)); }); });
(void)({ const Value t203908 = P14_83170; ({ const Value t203909[] = {TX(1838), TX(12267), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t203908, NM(225), SITE(127183), t203909, uint32_t(3)); }); });
(void)({ const Value t203910 = P14_83170; ({ const Value t203911[] = {TX(8301), TX(12268), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t203910, NM(225), SITE(127184), t203911, uint32_t(3)); }); });
(void)({ const Value t203912 = P14_83170; ({ const Value t203913[] = {TX(12269), Value(0.4), TX(1557), Value(0.25)}; invoke(t203912, NM(1753), SITE(127185), t203913, uint32_t(4)); }); });
(void)({ const Value t203914 = P14_83170; ({ const Value t203915[] = {({ const Value t203916[] = {TX(12270)}; call(G.half2_3567, undefined, t203916, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1413)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t203914, NM(201), SITE(127186), t203915, uint32_t(4)); }); });
(void)({ const Value t203917 = P14_83170; ({ const Value t203918[] = {({ const Value t203919[] = {TX(12271)}; call(G.half2_3567, undefined, t203919, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203917, NM(201), SITE(127187), t203918, uint32_t(4)); }); });
(void)({ const Value t203920 = P14_83170; ({ const Value t203921[] = {({ const Value t203922[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_3572, undefined, t203922, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t203920, NM(76), SITE(127188), t203921, uint32_t(2)); }); });
for (Walk t203923(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t203923.next();) { Value y_83171 = t203923.now();
(void)({ const Value t203924 = P14_83170; ({ const Value t203925[] = {glue({TX(12272), y_83171, TX(9725)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t203924, NM(1753), SITE(127189), t203925, uint32_t(4)); }); });
}
(void)({ const Value t203926 = P14_83170; ({ const Value t203927[] = {({ const Value t203928[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3571, undefined, t203928, uint32_t(3)); }), TX(1414)}; invoke(t203926, NM(76), SITE(127190), t203927, uint32_t(2)); }); });
(void)({ const Value t203929 = P14_83170; ({ const Value t203930[] = {({ const Value t203931[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3571, undefined, t203931, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t203929, NM(76), SITE(127191), t203930, uint32_t(2)); }); });
(void)({ const Value t203932 = P14_83170; ({ const Value t203933[] = {({ const Value t203934[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3571, undefined, t203934, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t203932, NM(1754), SITE(127192), t203933, uint32_t(4)); }); });
(void)({ const Value t203935 = P14_83170; ({ const Value t203936[] = {({ const Value t203937[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3571, undefined, t203937, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.8)}; invoke(t203935, NM(1753), SITE(127193), t203936, uint32_t(4)); }); });
(void)({ const Value t203938 = P14_83170; ({ const Value t203939[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t203938, NM(547), SITE(127194), t203939, uint32_t(4)); }); });
(void)({ const Value t203940 = P14_83170; ({ const Value t203941[] = {({ const Value t203942[] = {TX(12273)}; call(G.half2_3567, undefined, t203942, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t203940, NM(201), SITE(127195), t203941, uint32_t(4)); }); });
(void)({ const Value t203943 = P14_83170; ({ const Value t203944[] = {({ const Value t203945[] = {TX(12274)}; call(G.arch2_3568, undefined, t203945, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.7)}; invoke(t203943, NM(168), SITE(127196), t203944, uint32_t(4)); }); });
(void)({ const Value t203946 = P14_83170; ({ const Value t203947[] = {({ const Value t203948[] = {TX(12275)}; call(G.run4_3570, undefined, t203948, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t203946, NM(1753), SITE(127197), t203947, uint32_t(4)); }); });
return undefined;
}
// draw 122968
Value w14215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83339 = c[0]; 
(void)({ const Value t205565[] = {P14_83339, Value(2.0), Value(25.0)}; call(G.stalks_3581, undefined, t205565, uint32_t(3)); });
Value c2_83340 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t205566(listed({Value((-1.0)), Value(1.0)})); t205566.next();) { Value k_83342 = t205566.now();
{
(void)({ const Value t205567[] = {P14_83339, listed({listed({Value((num(k_83342) * 6.0)), Value(1.8)}), listed({Value((num(k_83342) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_83340}; call(G.spoke2_3579, undefined, t205567, uint32_t(5)); });
(void)({ const Value t205568 = P14_83339; ({ const Value t205569[] = {({ const Value t205570[] = {Value((num(k_83342) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3571, undefined, t205570, uint32_t(3)); }), TX(1414)}; invoke(t205568, NM(166), SITE(127743), t205569, uint32_t(2)); }); });
}
}
(void)({ const Value t205571[] = {P14_83339, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_83340}; call(G.spoke2_3579, undefined, t205571, uint32_t(5)); });
(void)({ const Value t205572 = P14_83339; ({ const Value t205573[] = {({ const Value t205574[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3571, undefined, t205574, uint32_t(3)); }), TX(1414)}; invoke(t205572, NM(166), SITE(127744), t205573, uint32_t(2)); }); });
(void)({ const Value t205575[] = {P14_83339, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3578, undefined, t205575, uint32_t(4)); });
Value h4_83341 = ({ const Value t205576[] = {TX(12572)}; call(G.shut_3569, undefined, t205576, uint32_t(1)); });
(void)({ const Value t205577 = P14_83339; ({ const Value t205578[] = {h4_83341, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t205577, NM(166), SITE(127745), t205578, uint32_t(2)); }); });
(void)({ const Value t205579 = P14_83339; ({ const Value t205580[] = {h4_83341, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t205579, NM(201), SITE(127746), t205580, uint32_t(4)); }); });
(void)({ const Value t205581 = P14_83339; ({ const Value t205582[] = {h4_83341, Value(0.4), TX(1414), Value(0.7)}; invoke(t205581, NM(168), SITE(127747), t205582, uint32_t(4)); }); });
(void)({ const Value t205583 = P14_83339; ({ const Value t205584[] = {({ const Value t205585[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3571, undefined, t205585, uint32_t(3)); }), TX(1414)}; invoke(t205583, NM(166), SITE(127748), t205584, uint32_t(2)); }); });
(void)({ const Value t205586 = P14_83339; ({ const Value t205587[] = {({ const Value t205588[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3571, undefined, t205588, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t205586, NM(168), SITE(127749), t205587, uint32_t(4)); }); });
return undefined;
}
// car 124965
Value w14418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_84307 = c[0]; Value spec_84308 = c[1]; 
Value q2_84309 = ({ const Value t208737 = get(self, NM(1375), SITE(129041)); ({ const Value t208738[] = {key7_84307}; invoke(t208737, NM(159), SITE(129042), t208738, uint32_t(1)); }); });
if (!truthy(q2_84309)) {
{
(void)({ const Value t208739 = get(self, NM(1375), SITE(129043)); ({ const Value t208740[] = {key7_84307, (q2_84309 = made(SHAPE(1992), {null}))}; invoke(t208739, NM(162), SITE(129044), t208740, uint32_t(2)); }); });
Value m3_84310 = ({ Obj* t208741 = object(2); t208741->put(NM(179), key7_84307); copyInto(t208741, spec_84308); Value{t208741}; });
if (truthy(get(self, NM(117), SITE(129045)))) {
(void)({ const Value t208742 = get(self, NM(117), SITE(129046)); ({ const Value t208743[] = {made(SHAPE(1993), {m3_84310})}; invoke(t208742, NM(2335), SITE(129047), t208743, uint32_t(1)); }); });
} else {
(void)({ const Value t208744 = get(self, NM(200), SITE(129048)); ({ const Value t208745[] = {m3_84310}; invoke(t208744, NM(910), SITE(129049), t208745, uint32_t(1)); }); });
}
}
}
(void)({ Value t208748 = q2_84309; ({ const Value t208747 = ({ const Value t208746 = global(NM(1009), SITE(129050)); invoke(t208746, NM(919), SITE(129051), nullptr, uint32_t(0)); }); set(t208748, NM(1106), t208747, SITE(129052)); t208747; }); });
return get(q2_84309, NM(511), SITE(129053));
}
// P14 125854
Value f14513(Value X_84846, Value o_84847, Value u_84848, Value v_84849, Value c2_84850, Value a2_84851, Value T4_84840, Box* n3_84843, Value eye3_84841, Value F6_84842, Value w_84839, Value dark4_84835) { 
Value e_84852 = ({ const Value t210024 = T4_84840; ({ const Value t210025[] = {X_84846, Value(object())}; invoke(t210024, NM(6), SITE(130072), t210025, uint32_t(2)); }); }); double i_84853 = (num(n3_84843->v) * 9.0);
(void)({ const double t210028 = ({ Value t210027 = ({ Value t210026 = get(e_84852, NM(0), SITE(130073)); add(t210026, Value((std::cos(num(get(e_84852, NM(75), SITE(130074)))) * num(o_84847)))); }); (num(t210027) - num(element(eye3_84841, 0.0))); }); put(F6_84842, Value(i_84853), Value(t210028)); t210028; });
(void)({ const double t210032 = ({ Value t210031 = add(({ const Value t210029 = w_84839; ({ const Value t210030[] = {X_84846}; invoke(t210029, NM(344), SITE(130075), t210030, uint32_t(1)); }); }), Value(0.2)); (num(t210031) - num(element(eye3_84841, 1.0))); }); put(F6_84842, Value((i_84853 + 1.0)), Value(t210032)); t210032; });
(void)({ const double t210035 = ({ Value t210034 = ({ Value t210033 = get(e_84852, NM(88), SITE(130076)); add(t210033, Value((std::sin(num(get(e_84852, NM(75), SITE(130077)))) * num(o_84847)))); }); (num(t210034) - num(element(eye3_84841, 2.0))); }); put(F6_84842, Value((i_84853 + 2.0)), Value(t210035)); t210035; });
(void)({ const Value t210036 = u_84848; put(F6_84842, Value((i_84853 + 3.0)), t210036); t210036; });
(void)({ const Value t210037 = v_84849; put(F6_84842, Value((i_84853 + 4.0)), t210037); t210037; });
{ double k_84854 = 0.0;
for (; (k_84854 < 3.0); (k_84854 = (k_84854 + 1.0))) {
(void)({ double t210040 = ((i_84853 + 5.0) + k_84854); ({ const double t210039 = (num(element(c2_84850, k_84854)) / 255.0); put(F6_84842, Value(t210040), Value(t210039)); t210039; }); });
} }
(void)({ const double t210041 = (num(a2_84851) * num(dark4_84835)); put(F6_84842, Value((i_84853 + 8.0)), Value(t210041)); t210041; });
(n3_84843->v = Value((num(n3_84843->v) + 1.0)));
return undefined;
}
// spotOf 126008
Value w14521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84928 = c[0]; 
bool far6_84929 = less(get(a2_84928, NM(88), SITE(130272)), Value(22.7), 1);
if (equal(get(get(self, NM(6), SITE(130273)), NM(9), SITE(130274)), TX(18))) {
return (far6_84929 ? listed({get(a2_84928, NM(0), SITE(130275)), get(a2_84928, NM(88), SITE(130276))}) : listed({get(a2_84928, NM(0), SITE(130277)), Value((30.0 - num(get(a2_84928, NM(88), SITE(130278)))))}));
}
return (far6_84929 ? listed({Value((-num(get(a2_84928, NM(0), SITE(130279))))), ({ const Value t210266[] = {Value((G.SHOP2_3166 - 0.35)), add(get(a2_84928, NM(88), SITE(130280)), Value(2.9))}; call(G.min11_3811, undefined, t210266, uint32_t(2)); })}) : listed({get(a2_84928, NM(0), SITE(130281)), Value((30.0 - num(get(a2_84928, NM(88), SITE(130282)))))}));
}
// function 126535
Value w14549(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_85136 = c.fn->held_()[0]; const bool still11_85135 = truthy(c.fn->held_()[1]); const Value o_85130 = c.fn->held_()[2]; const Value t_85103 = c.fn->held_()[3]; const Value i_85129 = c.fn->held_()[4]; const Value l_85104 = c.fn->held_()[5]; const Value s2_85100 = c.fn->held_()[6]; const Value H6_85106 = c.fn->held_()[7]; const Value lie2_85137 = c.fn->held_()[8]; const Value w_85102 = c.fn->held_()[9];  Value p_85138 = c[0]; Value n3_85139 = c[1]; 
Value q2_85140 = ({ const Value t211009 = element(st4_85136, n3_85139); truthy(t211009) ? t211009 : element(st4_85136, 0.0); }); Value X_85141 = (still11_85135 ? get(o_85130, NM(64), SITE(130978)) : ({ Value t211010 = get(q2_85140, NM(90), SITE(130979)); add(t211010, (truthy(get(o_85130, NM(1377), SITE(130981))) ? Value(0.0) : get(p_85138, NM(528), SITE(130980)))); })); Value at14_85142 = ({ const Value t211011 = t_85103; ({ const Value t211012[] = {X_85141, Value(object())}; invoke(t211011, NM(6), SITE(130982), t211012, uint32_t(2)); }); }); Value y_85143 = (still11_85135 ? get(o_85130, NM(833), SITE(130983)) : ({ const Value t211013[] = {Value((num(X_85141) - num(get(i_85129, NM(64), SITE(130984))))), get(o_85130, NM(833), SITE(130985))}; call(G.lat_867, undefined, t211013, uint32_t(2)); }));
(void)({ const Value t211014 = l_85104; ({ const Value t211015[] = {made(SHAPE(2013), {o_85130, p_85138, n3_85139, Value((num(X_85141) - num(s2_85100))), ({ Value t211016 = get(at14_85142, NM(0), SITE(130986)); add(t211016, Value((std::cos(num(get(at14_85142, NM(75), SITE(130987)))) * num(y_85143)))); }), (still11_85135 ? f14543(get(o_85130, NM(64), SITE(130988)), w_85102) : ({ Value t211018 = get(q2_85140, NM(167), SITE(130989)); add(t211018, Value(({ double t211017 = (num(X_85141) - num(get(q2_85140, NM(90), SITE(130990)))); (t211017 * std::tan(num(get(q2_85140, NM(75), SITE(130991))))); }))); })), ({ Value t211019 = get(at14_85142, NM(88), SITE(130992)); add(t211019, Value((std::sin(num(get(at14_85142, NM(75), SITE(130993)))) * num(y_85143)))); }), ({ Value t211021 = add(get(at14_85142, NM(75), SITE(130994)), lie2_85137); add(t211021, ({ const Value t211020 = get(o_85130, NM(576), SITE(130995)); truthy(t211020) ? t211020 : Value(0.0); })); }), (still11_85135 ? Value(0.0) : get(q2_85140, NM(75), SITE(130996))), Value(0.0)})}; invoke(t211014, NM(5), SITE(130997), t211015, uint32_t(1)); }); });
return undefined;
}
// all6 127307
Value f14636(Value edge5_85624, Value gl_85618, Value O2_85615, Value lit6_85614) { 
for (Walk t212422(edge5_85624); t212422.next();) { Value q2_85636 = t212422.now();
{
(void)({ const Value t212423 = gl_85618; ({ const Value t212424[] = {TX(2422), ({ const Value t212425[] = {q2_85636}; call(O2_85615, undefined, t212425, uint32_t(1)); })}; invoke(t212423, NM(162), SITE(132263), t212424, uint32_t(2)); }); });
for (Walk t212426(get(q2_85636, NM(419), SITE(132264))); t212426.next();) { Value i_85637 = t212426.now();
if (truthy(({ Value t212428; t212428 = ({ const Value t212429 = i_85637; if (t212429.none()) goto L212427; get(t212429, NM(423), SITE(132265)); }); L212427: t212428; }))) {
(void)f14632(i_85637, gl_85618, lit6_85614);
}
}
}
}
return undefined;
}
// v 127600
Value w14668(const Call& c) { (void)c;     Value t_85833 = c[0]; 
return ({ const Value t212926 = get(t_85833, NM(1840), SITE(132747)); truthy(t212926) ? t212926 : Value(0.0); });
}
// d 128662
Value w14782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86453 = c[0]; Value t214160 = c[1]; if (t214160.undef()) t214160 = Value(true); Value shut3_86454 = t214160; Value t214161 = c[2]; if (t214161.undef()) t214161 = Value(0.0); Value o_86455 = t214161; 
return ({ const Value t214162 = self; ({ const Value t214163[] = {({ const Value t214165 = (equal(Value(kindOf(t_86453)), TX(88)) ? ({ const Value t214164[] = {t_86453}; call(G.list2_3907, undefined, t214164, uint32_t(1)); }) : t_86453); ({ const Value t214166[] = {Value(function(w14783, "", 1, {o_86455, self}, 2))}; invoke(t214165, NM(41), SITE(133856), t214166, uint32_t(1)); }); }), shut3_86454}; invoke(t214162, NM(584), SITE(133857), t214163, uint32_t(2)); }); });
}
// gap 128731
Value w14800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t214298 = c[0]; if (t214298.undef()) t214298 = Value(0.5); Value deep4_86539 = t214298; Value t214299 = c[1]; if (t214299.undef()) t214299 = Value(0.9); Value w_86540 = t214299; 
Value e_86541 = ({ const Value t214300[] = {get(self, NM(741), SITE(133921))}; call(G.list2_3907, undefined, t214300, uint32_t(1)); }); Value n3_86542 = lengthOf(e_86541, SITE(133922)); Value q2_86543 = ({ Arr* t214301 = array(2); spread(t214301, e_86541); spread(t214301, ({ const Value t214304 = ({ const Value t214303 = ({ Arr* t214302 = array(1); spread(t214302, e_86541); Value{t214302}; }); invoke(t214303, NM(187), SITE(133923), nullptr, uint32_t(0)); }); ({ const Value t214305[] = {Value(function(w14801, "", 1, {}, 2))}; invoke(t214304, NM(41), SITE(133924), t214305, uint32_t(1)); }); })); Value{t214301}; });
(void)({ const Value t214306 = get(self, NM(614), SITE(133925)); ({ const Value t214307[] = {({ const Value t214308 = self; ({ const Value t214309[] = {q2_86543}; invoke(t214308, NM(584), SITE(133926), t214309, uint32_t(1)); }); }), Value(({ Value t214310 = get(self, NM(64), SITE(133927)); (num(t214310) * (num(element(element(e_86541, 0.0), 0.0)) - 5.0)); })), Value(({ Value t214311 = get(self, NM(64), SITE(133928)); (num(t214311) * num(add(element(element(e_86541, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), deep4_86539})})}; invoke(t214306, NM(1752), SITE(133929), t214307, uint32_t(4)); }); });
(void)({ const Value t214312 = get(self, NM(614), SITE(133930)); ({ const Value t214313[] = {({ const Value t214314 = self; ({ const Value t214315[] = {e_86541, Value(false)}; invoke(t214314, NM(584), SITE(133931), t214315, uint32_t(2)); }); }), w_86540, TX(1414), Value(0.95)}; invoke(t214312, NM(168), SITE(133932), t214313, uint32_t(4)); }); });
(void)({ const Value t214316 = get(self, NM(614), SITE(133933)); ({ const Value t214317[] = {({ const Value t214318 = self; ({ const Value t214319[] = {({ const Value t214320 = e_86541; ({ const Value t214321[] = {Value(function(w14802, "", 1, {w_86540}, 2))}; invoke(t214320, NM(41), SITE(133934), t214321, uint32_t(1)); }); }), Value(false)}; invoke(t214318, NM(584), SITE(133935), t214319, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t214316, NM(168), SITE(133936), t214317, uint32_t(4)); }); });
(void)({ n3_86542; undefined; });
return undefined;
}
// post 128780
Value w14814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_86603 = c[0]; Value u1_86604 = c[1]; Value v_86605 = c[2]; Value t214431 = c[3]; if (t214431.undef()) t214431 = Value(1.6); Value w_86606 = t214431; Value t214432 = c[4]; if (t214432.undef()) t214432 = TX(1414); Value col_86607 = t214432; 
Value a2_86608 = ({ const Value t214433 = self; ({ const Value t214434[] = {u0_86603}; invoke(t214433, NM(38), SITE(134005), t214434, uint32_t(1)); }); }); const Value t214435 = listOf(get(get(self, NM(529), SITE(134006)), NM(173), SITE(134007))); Value vf_86609 = element(t214435, 1.0); Value vt_86610 = element(get(get(self, NM(529), SITE(134008)), NM(38), SITE(134009)), 1.0); Value fr_86611 = (truthy(get(get(self, NM(529), SITE(134012)), NM(238), SITE(134013))) ? element(get(get(self, NM(529), SITE(134010)), NM(238), SITE(134011)), 0.0) : Value(0.0));
double o_86612 = ({ double t214436 = (num(w_86606) * 0.5); (t214436 / num(get(self, NM(64), SITE(134014)))); }); double W8_86613 = (std::fabs(o_86612) + 0.3);
Value u_86614 = u1_86604; Value y_86615 = v_86605;
{ double i_86618 = 1.0;
for (; (i_86618 <= 240.0); (i_86618 = (i_86618 + 1.0))) {
{
Value n3_86619 = ({ const Value t214438[] = {a2_86608, v_86605, Value((i_86618 / 40.0))}; call(G.mix11_3906, undefined, t214438, uint32_t(3)); }); Value x_86620 = ({ const Value t214439[] = {u0_86603, u1_86604, Value((i_86618 / 40.0))}; call(G.mix11_3906, undefined, t214439, uint32_t(3)); });
(void)(u_86614 = x_86620);
(void)(y_86615 = n3_86619);
if ((({ Value t214443 = add(element(({ const Value t214440 = self; ({ const Value t214441[] = {Value(({ double t214442 = (num(n3_86619) - num(vf_86609)); (t214442 / (num(vt_86610) - num(vf_86609))); })), Value(1.0)}; invoke(t214440, NM(837), SITE(134015), t214441, uint32_t(2)); }); }), 0.0), fr_86611); less(t214443, add(x_86620, Value(W8_86613)), 3); }) || less(n3_86619, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_86615) - num(a2_86608)) < 6.0)) {
return undefined;
}
Value b_86616 = add(({ const Value t214444 = self; ({ const Value t214445[] = {Value((num(u0_86603) - o_86612))}; invoke(t214444, NM(38), SITE(134016), t214445, uint32_t(1)); }); }), Value(0.1)); Value d_86617 = add(({ const Value t214446 = self; ({ const Value t214447[] = {add(u0_86603, Value(o_86612))}; invoke(t214446, NM(38), SITE(134017), t214447, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t214448 = get(self, NM(614), SITE(134018)); ({ const Value t214449[] = {({ const Value t214450 = self; ({ const Value t214451[] = {listed({listed({Value((num(u0_86603) - o_86612)), b_86616, Value(true)}), listed({Value((num(u_86614) - o_86612)), y_86615, Value(true)}), listed({add(u_86614, Value(o_86612)), y_86615, Value(true)}), listed({add(u0_86603, Value(o_86612)), d_86617, Value(true)})})}; invoke(t214450, NM(584), SITE(134019), t214451, uint32_t(1)); }); }), col_86607}; invoke(t214448, NM(166), SITE(134020), t214449, uint32_t(2)); }); });
(void)({ const Value t214452 = get(self, NM(614), SITE(134021)); ({ const Value t214453[] = {({ const Value t214454 = self; ({ const Value t214455[] = {listed({listed({Value((num(u0_86603) - (o_86612 * 0.5))), add(b_86616, Value(0.2))}), listed({Value((num(u_86614) - (o_86612 * 0.5))), y_86615})}), Value(false)}; invoke(t214454, NM(584), SITE(134022), t214455, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t214452, NM(168), SITE(134023), t214453, uint32_t(4)); }); });
return undefined;
}
// door 129161
Value w14839(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86712 = c[0]; 
(void)({ const Value t214918 = D9_86712; ({ const Value t214919[] = {TX(13076), Value(0.45), TX(1414), Value(0.7)}; invoke(t214918, NM(168), SITE(134253), t214919, uint32_t(4)); }); });
Value I2_86713 = TX(13077);
(void)({ const Value t214920 = D9_86712; ({ const Value t214921[] = {I2_86713, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t214920, NM(166), SITE(134254), t214921, uint32_t(2)); }); });
(void)({ const Value t214922 = D9_86712; ({ const Value t214923[] = {I2_86713, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.12)})})}; invoke(t214922, NM(201), SITE(134255), t214923, uint32_t(2)); }); });
for (Walk t214924(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t214924.next();) { Value h4_86714 = t214924.now();
(void)({ const Value t214925 = D9_86712; ({ const Value t214926[] = {listed({listed({Value(25.0), h4_86714}), listed({Value(70.0), h4_86714})}), Value(0.35), TX(1414), Value(0.45)}; invoke(t214925, NM(168), SITE(134256), t214926, uint32_t(4)); }); });
}
(void)({ const Value t214927 = D9_86712; ({ const Value t214928[] = {I2_86713, Value(0.4), TX(1414), Value(0.7)}; invoke(t214927, NM(313), SITE(134257), t214928, uint32_t(4)); }); });
(void)({ const Value t214929 = D9_86712; ({ const Value t214930[] = {({ const Value t214931 = D9_86712; ({ const Value t214932[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t214931, NM(212), SITE(134258), t214932, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214929, NM(166), SITE(134259), t214930, uint32_t(2)); }); });
(void)({ const Value t214933 = D9_86712; ({ const Value t214934[] = {({ const Value t214935 = D9_86712; ({ const Value t214936[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t214935, NM(212), SITE(134260), t214936, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t214933, NM(313), SITE(134261), t214934, uint32_t(4)); }); });
(void)({ const Value t214937 = D9_86712; ({ const Value t214938[] = {({ const Value t214939 = D9_86712; ({ const Value t214940[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t214939, NM(212), SITE(134262), t214940, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t214937, NM(166), SITE(134263), t214938, uint32_t(4)); }); });
(void)({ const Value t214941 = D9_86712; ({ const Value t214942[] = {TX(13078), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t214941, NM(166), SITE(134264), t214942, uint32_t(4)); }); });
(void)({ const Value t214943 = D9_86712; ({ const Value t214944[] = {TX(13079), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t214943, NM(168), SITE(134265), t214944, uint32_t(5)); }); });
(void)({ const Value t214945[] = {D9_86712, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_3915, undefined, t214945, uint32_t(4)); });
return undefined;
}
// follow 133759
Value w15166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_88365 = c[0]; Value along3_88366 = c[1]; Value dt_88367 = c[2]; 
Value c2_88368 = get(f3_88365, NM(2039), SITE(138423)); Value p_88369 = get(self, NM(584), SITE(138424)); Value C4_88370 = get(self, NM(110), SITE(138425)); Value ps_88371 = get(f3_88365, NM(2304), SITE(138426)); bool bike_88372 = equal(get(C4_88370, NM(9), SITE(138427)), TX(1216));
(void)({ const Value t220557 = f3_88365; set(self, NM(489), t220557, SITE(138428)); t220557; });
(void)({ const Value t220559 = ({ const Value t220558 = get(f3_88365, NM(1187), SITE(138429)); truthy(t220558) ? t220558 : Value(0.0); }); set(self, NM(1187), t220559, SITE(138430)); t220559; });
(void)({ const Value t220560 = global(NM(2), SITE(138431)); ({ const Value t220561[] = {p_88369, G.REST2_4067}; invoke(t220560, NM(406), SITE(138432), t220561, uint32_t(2)); }); });
if (truthy(c2_88368)) {
{
if (!equal(get(self, NM(9), SITE(138433)), TX(2547))) {
{
(void)({ const Value t220562 = TX(2547); set(self, NM(9), t220562, SITE(138434)); t220562; });
(void)({ const Value t220563 = get(c2_88368, NM(86), SITE(138435)); set(self, NM(86), t220563, SITE(138436)); t220563; });
(void)({ const double t220564 = (less(get(f3_88365, NM(1103), SITE(138438)), Value(0.0), 1) ? (less(element(get(c2_88368, NM(86), SITE(138437)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1103), Value(t220564), SITE(138439)); t220564; });
}
}
if ((less(get(f3_88365, NM(1103), SITE(138440)), Value(0.0), 1) && !truthy(get(self, NM(1103), SITE(138441))))) {
(void)({ const double t220565 = (less(element(get(c2_88368, NM(86), SITE(138442)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1103), Value(t220565), SITE(138443)); t220565; });
}
(void)({ const Value t220566 = get(c2_88368, NM(104), SITE(138444)); set(self, NM(104), t220566, SITE(138445)); t220566; });
(void)({ const Value t220567 = get(c2_88368, NM(1288), SITE(138446)); set(self, NM(1288), t220567, SITE(138447)); t220567; });
(void)({ const Value t220568 = c2_88368; set(self, NM(1063), t220568, SITE(138448)); t220568; });
(void)({ const Value t220569 = along3_88366; set(p_88369, NM(345), t220569, SITE(138449)); t220569; });
(void)({ const Value t220571 = ({ const Value t220570 = get(c2_88368, NM(166), SITE(138450)); truthy(t220570) ? t220570 : Value(0.0); }); set(p_88369, NM(1776), t220571, SITE(138451)); t220571; });
(void)({ const Value t220572 = self; ({ const Value t220573[] = {p_88369, get(c2_88368, NM(104), SITE(138452)), get(c2_88368, NM(1288), SITE(138453)), Value((-num(get(ps_88371, NM(626), SITE(138454))))), ({ const Value t220574 = get(ps_88371, NM(3229), SITE(138455)); truthy(t220574) ? t220574 : Value(0.0); }), ({ const Value t220575 = get(c2_88368, NM(2721), SITE(138456)); truthy(t220575) ? t220575 : Value(0.0); })}; invoke(t220572, NM(613), SITE(138457), t220573, uint32_t(6)); }); });
(void)({ const bool t220577 = (truthy(({ const bool t220576 = bike_88372; !t220576 ? Value(t220576) : get(c2_88368, NM(1874), SITE(138462)); })) ? less(get(c2_88368, NM(104), SITE(138458)), Value(1.5), 1) : (less(lengthOf(get(f3_88365, NM(111), SITE(138459)), SITE(138460)), Value(0.0), 1) || less(get(c2_88368, NM(104), SITE(138461)), Value(3.2), 1))); set(self, NM(459), Value(t220577), SITE(138463)); t220577; });
return undefined;
}
}
(void)({ const Value t220578 = null; set(self, NM(1063), t220578, SITE(138464)); t220578; });
Value w_88373 = ({ const Value t220579 = get(ps_88371, NM(1070), SITE(138465)); truthy(t220579) ? t220579 : Value(0.0); });
if (less(w_88373, Value(0.003), 1)) {
(void)({ const Value t220580 = self; ({ const Value t220581[] = {p_88369, w_88373, get(C4_88370, NM(530), SITE(138466))}; invoke(t220580, NM(620), SITE(138467), t220581, uint32_t(3)); }); });
}
if (truthy(({ const Value t220582 = get(f3_88365, NM(1974), SITE(138468)); !truthy(t220582) ? t220582 : Value(less(get(f3_88365, NM(150), SITE(138469)), Value(2.0), 1)); }))) {
{
Value b_88375 = get(f3_88365, NM(1974), SITE(138470)); double a2_88376 = ({ double t220584 = (0.055 * num(({ const Value t220583[] = {Value((num(get(f3_88365, NM(150), SITE(138471))) / 28.0))}; call(G.clamp19_4059, undefined, t220583, uint32_t(1)); }))); (t220584 * std::exp(((-num(get(b_88375, NM(104), SITE(138472)))) * 1.0))); }); double q2_88377 = (({ Value t220585 = get(b_88375, NM(104), SITE(138473)); (num(t220585) * G.TAU62_4062); }) * 1.05);
(void)({ const double t220586 = (a2_88376 * std::sin(q2_88377)); set(p_88369, NM(576), Value(t220586), SITE(138474)); t220586; });
(void)({ const double t220587 = ((((-1.9) * a2_88376) * std::sin((q2_88377 - 0.9))) - (((1.9 * a2_88376) * std::sin(0.9)) * std::exp(((-num(get(b_88375, NM(104), SITE(138475)))) * 3.0)))); set(p_88369, NM(91), Value(t220587), SITE(138476)); t220587; });
(void)({ const double t220589 = ((num(({ const Value t220588 = get(ps_88371, NM(3230), SITE(138477)); truthy(t220588) ? t220588 : Value(0.0); })) * 0.5) + ((a2_88376 * 0.5) * std::sin((q2_88377 + 0.6)))); set(p_88369, NM(521), Value(t220589), SITE(138478)); t220589; });
(void)({ const Value t220590 = p_88369; const Value t220592 = get(t220590, NM(616), SITE(138479)); const double t220593 = (num(t220592) - (num(({ const Value t220594 = get(ps_88371, NM(3230), SITE(138480)); truthy(t220594) ? t220594 : Value(0.0); })) * 0.5)); set(t220590, NM(616), Value(t220593), SITE(138481)); t220593; });
(void)({ const Value t220595 = TX(6276); set(self, NM(9), t220595, SITE(138482)); t220595; });
(void)({ const Value t220596 = get(b_88375, NM(104), SITE(138483)); set(self, NM(104), t220596, SITE(138484)); t220596; });
}
} else {
{
(void)({ const Value t220597 = (truthy(get(f3_88365, NM(1920), SITE(138486))) ? TX(1100) : (truthy(get(f3_88365, NM(212), SITE(138485))) ? TX(13333) : TX(26))); set(self, NM(9), t220597, SITE(138487)); t220597; });
(void)({ const Value t220598 = (truthy(get(f3_88365, NM(1920), SITE(138493))) ? get(get(f3_88365, NM(1920), SITE(138488)), NM(104), SITE(138489)) : (truthy(get(f3_88365, NM(212), SITE(138492))) ? get(get(f3_88365, NM(212), SITE(138490)), NM(104), SITE(138491)) : Value((-1.0)))); set(self, NM(104), t220598, SITE(138494)); t220598; });
}
}
Value M7_88374 = ({ const Value t220600 = self; Value t220599 = get(t220600, NM(1594), SITE(138495)); if (!truthy(t220599)) { t220599 = construct(G.Loose_3291, nullptr, uint32_t(0)); set(t220600, NM(1594), t220599, SITE(138496)); } t220599; });
if (truthy(({ const Value t220604 = ({ const Value t220603 = ({ const Value t220602 = ({ const Value t220601 = get(f3_88365, NM(212), SITE(138497)); !truthy(t220601) ? t220601 : Value(equal(get(get(f3_88365, NM(212), SITE(138498)), NM(1000), SITE(138499)), Value(2.0))); }); !truthy(t220602) ? t220602 : Value(!truthy(get(get(f3_88365, NM(212), SITE(138500)), NM(3263), SITE(138501)))); }); !truthy(t220603) ? t220603 : Value(less(get(get(f3_88365, NM(212), SITE(138502)), NM(104), SITE(138503)), Value(3.0), 0)); }); !truthy(t220604) ? t220604 : Value(less(get(f3_88365, NM(150), SITE(138504)), Value(1.5), 1)); }))) {
{ Value i_88378 = ({ const Value t220606 = M7_88374; ({ const Value t220607[] = {Value(0.0), Value((60.0 * num(({ const Value t220608[] = {Value((num(get(f3_88365, NM(150), SITE(138505))) / 20.0))}; call(G.clamp19_4059, undefined, t220608, uint32_t(1)); })))), dt_88367}; invoke(t220606, NM(2632), SITE(138506), t220607, uint32_t(3)); }); });
for (; truthy(({ const double t220609 = num(i_88378); i_88378 = Value((t220609 - 1.0)); t220609; })); ) {
(void)({ const Value t220610 = M7_88374; ({ const Value t220611[] = {Value(({ double t220614 = (num(get(f3_88365, NM(304), SITE(138507))) - 0.2); (t220614 - (num(({ const Value t220612[] = {({ Value t220613 = get(M7_88374, NM(2971), SITE(138508)); add(t220613, i_88378); })}; call(G.rand_4065, undefined, t220612, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t220617 = get(f3_88365, NM(150), SITE(138509)); (num(t220617) * (0.55 + (0.4 * num(({ const Value t220615[] = {({ double t220616 = (num(get(M7_88374, NM(2971), SITE(138510))) * 3.0); add(Value(t220616), i_88378); })}; call(G.rand_4065, undefined, t220615, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t220618[] = {({ double t220619 = (num(get(M7_88374, NM(2971), SITE(138511))) * 7.0); add(Value(t220619), i_88378); })}; call(G.rand_4065, undefined, t220618, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t220620[] = {({ double t220621 = (num(get(M7_88374, NM(2971), SITE(138512))) * 5.0); add(Value(t220621), i_88378); })}; call(G.rand_4065, undefined, t220620, uint32_t(1)); })))))}; invoke(t220610, NM(2980), SITE(138513), t220611, uint32_t(5)); }); });
} }
}
(void)({ const double t220622 = 0.0; set(M7_88374, NM(245), Value(t220622), SITE(138514)); t220622; });
(void)({ const Value t220623 = get(f3_88365, NM(2975), SITE(138515)); set(M7_88374, NM(2975), t220623, SITE(138516)); t220623; });
(void)({ const Value t220624 = M7_88374; ({ const Value t220625[] = {dt_88367}; invoke(t220624, NM(2459), SITE(138517), t220625, uint32_t(1)); }); });
(void)({ const double t220626 = 0.0; set(self, NM(1288), Value(t220626), SITE(138518)); t220626; });
(void)({ const bool t220627 = false; set(self, NM(459), Value(t220627), SITE(138519)); t220627; });
return undefined;
}
// hours 136856
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value e_89712 = c[0]; Value a2_89713 = c[1]; Value b_89714 = c[2]; Value t224890 = c[3]; if (t224890.undef()) t224890 = Value(0.25); Value f3_89715 = t224890; 
return Value(({ Value t224893 = ({ const Value t224891[] = {get(e_89712, NM(82), SITE(142728)), Value((num(a2_89713) - num(f3_89715))), a2_89713}; call(G.up3_4144, undefined, t224891, uint32_t(3)); }); (num(t224893) * (1.0 - num(({ const Value t224892[] = {get(e_89712, NM(82), SITE(142729)), b_89714, add(b_89714, f3_89715)}; call(G.up3_4144, undefined, t224892, uint32_t(3)); })))); }));
}
// function 137000
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value e_89849 = c[0]; 
return Value((({ Value t225841 = (equal(get(e_89849, NM(63), SITE(143189)), TX(11)) ? ({ const Value t225837 = e_89849; ({ const Value t225838[] = {TX(184), TX(1811)}; invoke(t225837, NM(6), SITE(143188), t225838, uint32_t(2)); }); }) : ({ const Value t225839[] = {e_89849, TX(7512), TX(13573), TX(13592)}; call(G.at11_4146, undefined, t225839, uint32_t(4)); })); (num(t225841) * num(({ const Value t225840[] = {e_89849, Value(3.0), Value(6.0)}; call(G.airy_4151, undefined, t225840, uint32_t(3)); }))); }) * 0.5));
}
// function 137106
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value e_89942 = c[0]; 
return ({ const Value t226348 = ({ const Value t226347[] = {Value(18.0), Value(22.0)}; call(G.run6_4163, undefined, t226347, uint32_t(2)); }); ({ const Value t226349[] = {e_89942}; call(t226348, undefined, t226349, uint32_t(1)); }); });
}
// function 137217
Value w15772(const Call& c) { (void)c;     Value e_90010 = c[0]; 
return Value((({ Value t226808 = ({ const Value t226804 = e_90010; ({ const Value t226805[] = {TX(192)}; invoke(t226804, NM(6), SITE(143656), t226805, uint32_t(1)); }); }); (num(t226808) * num(({ const Value t226806 = e_90010; ({ const Value t226807[] = {Value((-5.0)), Value(0.0)}; invoke(t226806, NM(357), SITE(143657), t226807, uint32_t(2)); }); }))); }) * 1.2));
}
// function 137229
Value w15784(const Call& c) { (void)c;     Value e_90022 = c[0]; 
return Value((({ Value t226875 = ({ const Value t226871 = e_90022; ({ const Value t226872[] = {TX(175), TX(1781), TX(7512)}; invoke(t226871, NM(6), SITE(143696), t226872, uint32_t(3)); }); }); (num(t226875) * num(({ const Value t226873 = e_90022; ({ const Value t226874[] = {Value((-2.0)), Value(3.0)}; invoke(t226873, NM(357), SITE(143697), t226874, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137232
Value w15787(const Call& c) { (void)c;     Value e_90025 = c[0]; 
return Value(({ double t226896 = ({ Value t226893 = add(({ const Value t226890 = e_90025; ({ const Value t226891[] = {Value(2000.0)}; invoke(t226890, NM(183), SITE(143706), t226891, uint32_t(1)); }); }), Value(0.06)); (num(t226893) * ({ double t226892 = (0.5 + (0.6 * num(get(e_90025, NM(3473), SITE(143707))))); (t226892 + (0.7 * num(get(e_90025, NM(300), SITE(143708))))); })); }); (t226896 * (truthy(({ const Value t226894 = e_90025; ({ const Value t226895[] = {TX(1725)}; invoke(t226894, NM(6), SITE(143709), t226895, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 137288
Value w15855(const Call& c) { (void)c;     Value e_90093 = c[0]; 
return Value(({ double t227381 = ({ double t227380 = ({ Value t227377 = ({ Value t227374 = get(e_90093, NM(300), SITE(143975)); add(t227374, Value((0.5 * num(get(e_90093, NM(3473), SITE(143976)))))); }); (num(t227377) * num(({ const Value t227375 = e_90093; ({ const Value t227376[] = {Value(80.0), Value(270.0)}; invoke(t227375, NM(374), SITE(143977), t227376, uint32_t(2)); }); }))); }); (t227380 * num(({ const Value t227378 = e_90093; ({ const Value t227379[] = {TX(13564)}; invoke(t227378, NM(6), SITE(143978), t227379, uint32_t(1)); }); }))); }); (t227381 * (truthy(get(e_90093, NM(1309), SITE(143979))) ? 1.2 : 0.6)); }));
}
// function 137508
Value w15882(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far6_90173 = c.fn->held_()[0]; const Value t_90172 = c.fn->held_()[1];  Value r_90181 = c[0]; 
return Value((!truthy(({ const Value t227788 = ({ const Value t227785[] = {r_90181}; call(far6_90173, undefined, t227785, uint32_t(1)); }); truthy(t227788) ? t227788 : Value(((less(get(r_90181, NM(474), SITE(144342)), t_90172, 1) && less(get(r_90181, NM(97), SITE(144343)), Value(0.0), 2)) && (less(t_90172, get(r_90181, NM(850), SITE(144344)), 1) || less(({ const Value t227786 = self; ({ const Value t227787[] = {get(r_90181, NM(150), SITE(144345))}; invoke(t227786, NM(1813), SITE(144346), t227787, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t227789 = get(self, NM(37), SITE(144347)); ({ const Value t227790[] = {get(r_90181, NM(150), SITE(144348)), t_90172}; invoke(t227789, NM(162), SITE(144349), t227790, uint32_t(2)); }); }); (false); })));
}
// of2 139369
Value f16087(Value n3_91023, Value all6_91021) { 
return ({ const Value t230675 = all6_91021; ({ const Value t230676[] = {Value(function(w16088, "", 1, {n3_91023}, 2))}; invoke(t230675, NM(4), SITE(147121), t230676, uint32_t(1)); }); });
}
// any 139536
Value w16141(const Call& c) { (void)c;     Value l_91160 = c[0]; 
return element(l_91160, double(i32(({ double t230997 = chance(); (t230997 * num(lengthOf(l_91160, SITE(147362)))); })) | i32(0.0)));
}
// X 139607
Value w16143(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_91162 = c[0]; 
return ({ Value t231020 = get(self, NM(1039), SITE(147384)); add(t231020, Value((num(m3_91162) * num(get(get(self, NM(150), SITE(147385)), NM(117), SITE(147386)))))); });
}
// blower 140467
Value w16199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91522 = c[0]; 
const Value t232141 = get(self, NM(150), SITE(148361)); needObject(t232141); Value k_91523 = get(t232141, NM(117), SITE(148362)); Value X_91524 = get(t232141, NM(90), SITE(148363)); Value g_91525 = get(get(self, NM(150), SITE(148364)), NM(33), SITE(148365)); Value A3_91526 = ({ Value t232142 = G.ART_1167; element(t232142, get(self, NM(92), SITE(148366))); });
if (equal(get(get(self, NM(2141), SITE(148367)), NM(9), SITE(148368)), TX(8280))) {
return undefined;
}
Value l_91527 = ({ Value t232144 = ({ const Value t232143[] = {get(A3_91526, NM(512), SITE(148369))}; call(X_91524, undefined, t232143, uint32_t(1)); }); add(t232144, Value((0.84 * num(k_91523)))); }); double y_91528 = (num(g_91525) - (0.66 * num(k_91523))); double R3_91529 = (0.47 * num(k_91523)); double D9_91530 = (0.42 * num(k_91523)); Value b_91531 = ({ const Value t232145[] = {Value((num(get(self, NM(470), SITE(148370))) * 1.5))}; call(G.clamp22_4218, undefined, t232145, uint32_t(1)); });
(void)({ Value t232146 = add(l_91527, Value((D9_91530 * 0.5))); double t232147 = (0.42 * num(k_91523)); double t232148 = Jmax(2.0, (0.06 * num(k_91523))); f1710(x_91522, t232146, g_91525, Value(t232147), Value(t232148), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t232149 = G.DARK10_4225; set(x_91522, NM(140), t232149, SITE(148371)); t232149; });
(void)({ const double t232150 = Jmax(1.4, (0.05 * num(k_91523))); set(x_91522, NM(144), Value(t232150), SITE(148372)); t232150; });
(void)({ const Value t232151 = x_91522; invoke(t232151, NM(141), SITE(148373), nullptr, uint32_t(0)); });
(void)({ const Value t232152 = x_91522; ({ const Value t232153[] = {add(l_91527, Value((D9_91530 * 0.55))), Value(y_91528)}; invoke(t232152, NM(148), SITE(148374), t232153, uint32_t(2)); }); });
(void)({ const Value t232154 = x_91522; ({ const Value t232155[] = {add(l_91527, Value((0.02 * num(k_91523)))), Value((num(g_91525) - (0.07 * num(k_91523))))}; invoke(t232154, NM(147), SITE(148375), t232155, uint32_t(2)); }); });
(void)({ const Value t232156 = x_91522; ({ const Value t232157[] = {add(l_91527, Value((D9_91530 * 0.55))), Value(y_91528)}; invoke(t232156, NM(148), SITE(148376), t232157, uint32_t(2)); }); });
(void)({ const Value t232158 = x_91522; ({ const Value t232159[] = {add(l_91527, Value((D9_91530 * 1.05))), Value((num(g_91525) - (0.07 * num(k_91523))))}; invoke(t232158, NM(147), SITE(148377), t232159, uint32_t(2)); }); });
(void)({ const Value t232160 = x_91522; invoke(t232160, NM(145), SITE(148378), nullptr, uint32_t(0)); });
(void)({ const Value t232161 = G.INK8_4221; set(x_91522, NM(49), t232161, SITE(148379)); t232161; });
for (Walk t232162(listed({add(l_91527, Value((0.02 * num(k_91523)))), add(l_91527, Value((D9_91530 * 1.05)))})); t232162.next();) { Value q2_91534 = t232162.now();
{
(void)({ const Value t232163 = x_91522; invoke(t232163, NM(141), SITE(148380), nullptr, uint32_t(0)); });
(void)({ const Value t232164 = x_91522; ({ const Value t232165[] = {q2_91534, Value((num(g_91525) - (0.06 * num(k_91523)))), Value((0.055 * num(k_91523))), Value(0.0), Value(G.TAU64_4219)}; invoke(t232164, NM(158), SITE(148381), t232165, uint32_t(5)); }); });
(void)({ const Value t232166 = x_91522; invoke(t232166, NM(143), SITE(148382), nullptr, uint32_t(0)); });
}
}
Value G15_91532 = ({ const Value t232167 = x_91522; ({ const Value t232168[] = {Value(0.0), Value((y_91528 - R3_91529)), Value(0.0), Value((y_91528 + R3_91529))}; invoke(t232167, NM(233), SITE(148383), t232168, uint32_t(4)); }); });
(void)({ const Value t232169 = G15_91532; ({ const Value t232170[] = {Value(0.0), TX(13728)}; invoke(t232169, NM(234), SITE(148384), t232170, uint32_t(2)); }); });
(void)({ const Value t232171 = G15_91532; ({ const Value t232172[] = {Value(0.3), TX(13729)}; invoke(t232171, NM(234), SITE(148385), t232172, uint32_t(2)); }); });
(void)({ const Value t232173 = G15_91532; ({ const Value t232174[] = {Value(1.0), TX(13730)}; invoke(t232173, NM(234), SITE(148386), t232174, uint32_t(2)); }); });
(void)({ const Value t232175 = G15_91532; set(x_91522, NM(49), t232175, SITE(148387)); t232175; });
(void)({ const Value t232176 = G.INK8_4221; set(x_91522, NM(140), t232176, SITE(148388)); t232176; });
(void)({ const double t232177 = 1.0; set(x_91522, NM(144), Value(t232177), SITE(148389)); t232177; });
(void)({ const Value t232178 = x_91522; invoke(t232178, NM(141), SITE(148390), nullptr, uint32_t(0)); });
(void)({ const Value t232179 = x_91522; ({ const Value t232180[] = {l_91527, Value((y_91528 - R3_91529))}; invoke(t232179, NM(148), SITE(148391), t232180, uint32_t(2)); }); });
(void)({ const Value t232181 = x_91522; ({ const Value t232182[] = {add(l_91527, Value(D9_91530)), Value((y_91528 - (R3_91529 * 0.94)))}; invoke(t232181, NM(147), SITE(148392), t232182, uint32_t(2)); }); });
(void)({ const Value t232183 = x_91522; ({ const Value t232184[] = {add(l_91527, Value(D9_91530)), Value(y_91528), Value((0.1 * num(k_91523))), Value((R3_91529 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t232183, NM(142), SITE(148393), t232184, uint32_t(7)); }); });
(void)({ const Value t232185 = x_91522; ({ const Value t232186[] = {l_91527, Value((y_91528 + R3_91529))}; invoke(t232185, NM(147), SITE(148394), t232186, uint32_t(2)); }); });
(void)({ const Value t232187 = x_91522; invoke(t232187, NM(146), SITE(148395), nullptr, uint32_t(0)); });
(void)({ const Value t232188 = x_91522; invoke(t232188, NM(143), SITE(148396), nullptr, uint32_t(0)); });
(void)({ const Value t232189 = x_91522; invoke(t232189, NM(145), SITE(148397), nullptr, uint32_t(0)); });
(void)({ const Value t232190 = TX(1474); set(x_91522, NM(49), t232190, SITE(148398)); t232190; });
(void)({ const Value t232191 = x_91522; ({ const Value t232192[] = {add(l_91527, Value((D9_91530 * 0.42))), Value((y_91528 - (R3_91529 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_91523)))), Value((R3_91529 * 1.94))}; invoke(t232191, NM(243), SITE(148399), t232192, uint32_t(4)); }); });
(void)({ const Value t232193 = x_91522; invoke(t232193, NM(141), SITE(148400), nullptr, uint32_t(0)); });
(void)({ const Value t232194 = x_91522; ({ const Value t232195[] = {l_91527, Value(y_91528), Value((0.13 * num(k_91523))), Value(R3_91529), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t232194, NM(142), SITE(148401), t232195, uint32_t(7)); }); });
(void)({ const Value t232196 = TX(5506); set(x_91522, NM(49), t232196, SITE(148402)); t232196; });
(void)({ const Value t232197 = x_91522; invoke(t232197, NM(143), SITE(148403), nullptr, uint32_t(0)); });
(void)({ const Value t232198 = x_91522; invoke(t232198, NM(145), SITE(148404), nullptr, uint32_t(0)); });
(void)({ const Value t232199 = x_91522; invoke(t232199, NM(54), SITE(148405), nullptr, uint32_t(0)); });
(void)({ const Value t232200 = x_91522; invoke(t232200, NM(141), SITE(148406), nullptr, uint32_t(0)); });
(void)({ const Value t232201 = x_91522; ({ const Value t232202[] = {l_91527, Value(y_91528), Value((0.125 * num(k_91523))), Value((R3_91529 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t232201, NM(142), SITE(148407), t232202, uint32_t(7)); }); });
(void)({ const Value t232203 = x_91522; invoke(t232203, NM(262), SITE(148408), nullptr, uint32_t(0)); });
Value whole2_91533 = ({ const Value t232204[] = {Value(((num(get(self, NM(470), SITE(148409))) - 0.1) / 0.34))}; call(G.clamp22_4218, undefined, t232204, uint32_t(1)); });
(void)({ const Value t232205 = glue({TX(13731), Value((1.0 - num(whole2_91533))), TX(76)}); set(x_91522, NM(140), t232205, SITE(148410)); t232205; });
(void)({ const double t232206 = Jmax(2.0, (0.09 * num(k_91523))); set(x_91522, NM(144), Value(t232206), SITE(148411)); t232206; });
(void)({ const Value t232207 = x_91522; invoke(t232207, NM(141), SITE(148412), nullptr, uint32_t(0)); });
if (less(whole2_91533, Value(1.0), 0)) {
{ double n3_91535 = 0.0;
for (; (n3_91535 < 5.0); (n3_91535 = (n3_91535 + 1.0))) {
{
Value u_91536 = ({ Value t232210 = get(self, NM(2052), SITE(148413)); add(t232210, Value((({ double t232209 = n3_91535; (t232209 * G.TAU64_4219); }) / 5.0))); });
(void)({ const Value t232211 = x_91522; ({ const Value t232212[] = {l_91527, Value(y_91528)}; invoke(t232211, NM(148), SITE(148414), t232212, uint32_t(2)); }); });
(void)({ const Value t232213 = x_91522; ({ const Value t232214[] = {add(l_91527, Value(((std::cos(num(u_91536)) * 0.12) * num(k_91523)))), Value((y_91528 + ((std::sin(num(u_91536)) * R3_91529) * 0.9)))}; invoke(t232213, NM(147), SITE(148415), t232214, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t232215 = x_91522; invoke(t232215, NM(145), SITE(148416), nullptr, uint32_t(0)); });
if (truthy(whole2_91533)) {
{
(void)({ const Value t232216 = glue({TX(13731), Value((0.3 * num(whole2_91533))), TX(76)}); set(x_91522, NM(49), t232216, SITE(148417)); t232216; });
(void)({ const Value t232217 = x_91522; ({ const Value t232218[] = {Value((num(l_91527) - R3_91529)), Value((y_91528 - R3_91529)), Value((2.0 * R3_91529)), Value((2.0 * R3_91529))}; invoke(t232217, NM(243), SITE(148418), t232218, uint32_t(4)); }); });
}
}
(void)({ const Value t232219 = x_91522; invoke(t232219, NM(61), SITE(148419), nullptr, uint32_t(0)); });
(void)({ const Value t232220 = TX(13732); set(x_91522, NM(140), t232220, SITE(148420)); t232220; });
(void)({ const double t232221 = 0.7; set(x_91522, NM(144), Value(t232221), SITE(148421)); t232221; });
(void)({ const Value t232222 = x_91522; invoke(t232222, NM(141), SITE(148422), nullptr, uint32_t(0)); });
for (Walk t232223(listed({Value(0.4), Value(0.72), Value(1.0)})); t232223.next();) { Value q2_91537 = t232223.now();
{
(void)({ const Value t232224 = x_91522; ({ const Value t232225[] = {add(l_91527, Value(((0.13 * num(k_91523)) * num(q2_91537)))), Value(y_91528)}; invoke(t232224, NM(148), SITE(148423), t232225, uint32_t(2)); }); });
(void)({ const Value t232226 = x_91522; ({ const Value t232227[] = {l_91527, Value(y_91528), Value(((0.13 * num(k_91523)) * num(q2_91537))), Value((R3_91529 * num(q2_91537))), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t232226, NM(142), SITE(148424), t232227, uint32_t(7)); }); });
}
}
(void)({ const Value t232228 = x_91522; invoke(t232228, NM(145), SITE(148425), nullptr, uint32_t(0)); });
(void)({ const Value t232229 = TX(13733); set(x_91522, NM(140), t232229, SITE(148426)); t232229; });
(void)({ const double t232230 = Jmax(1.1, (0.028 * num(k_91523))); set(x_91522, NM(144), Value(t232230), SITE(148427)); t232230; });
for (Walk t232231(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t232231.next();) { const Value t232232 = listOf(t232231.now()); Value q2_91538 = element(t232232, 0.0); Value L2_91539 = element(t232232, 1.0);
{
double y02_91540 = (y_91528 + (num(q2_91538) * R3_91529)); double T4_91541 = ({ Value t232233 = get(self, NM(3570), SITE(148428)); (num(t232233) * (less(q2_91538, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t232234 = x_91522; invoke(t232234, NM(141), SITE(148429), nullptr, uint32_t(0)); });
(void)({ const Value t232235 = x_91522; ({ const Value t232236[] = {Value((num(l_91527) - (0.1 * num(k_91523)))), Value(y02_91540)}; invoke(t232235, NM(148), SITE(148430), t232236, uint32_t(2)); }); });
{ double n3_91542 = 1.0;
for (; (n3_91542 <= 5.0); (n3_91542 = (n3_91542 + 1.0))) {
{
double f3_91543 = (n3_91542 / 5.0); Value flow2_91544 = ({ const Value t232238[] = {Value((num(b_91531) * 2.4))}; call(G.clamp22_4218, undefined, t232238, uint32_t(1)); });
(void)({ const Value t232239 = x_91522; ({ const Value t232240[] = {Value(({ double t232241 = (num(l_91527) - (0.1 * num(k_91523))); (t232241 - (((num(L2_91539) * num(k_91523)) * f3_91543) * num(flow2_91544))); })), Value(({ double t232244 = (y02_91540 + ({ double t232242 = ((num(L2_91539) * num(k_91523)) * f3_91543); (t232242 * (1.0 - num(flow2_91544))); })); (t232244 + ((((({ double t232243 = std::sin(((T4_91541 - (f3_91543 * 5.0)) + (num(q2_91538) * 4.0))); (t232243 + (0.55 * std::sin(num(add(Value(((T4_91541 * 1.73) - (f3_91543 * 8.0))), q2_91538))))); }) * 0.028) * num(k_91523)) * f3_91543) * num(flow2_91544))); }))}; invoke(t232239, NM(147), SITE(148431), t232240, uint32_t(2)); }); });
}
} }
(void)({ const Value t232245 = x_91522; invoke(t232245, NM(145), SITE(148432), nullptr, uint32_t(0)); });
}
}
if (less(b_91531, Value(0.05), 1)) {
{
(void)({ const Value t232246 = TX(72); set(x_91522, NM(139), t232246, SITE(148433)); t232246; });
Value hair_91545 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t232247 = get(self, NM(908), SITE(148434)); f50(t232247, 30.0, 1.15, 611.0, Value(function(w16200, "", 3, {b_91531, l_91527, k_91523, Value(y_91528), Value(R3_91529), hair_91545}, 2))); });
(void)({ const Value t232248 = hair_91545; ({ const Value t232249[] = {Value(function(w16201, "", 2, {b_91531, x_91522, k_91523}, 2))}; invoke(t232248, NM(12), SITE(148435), t232249, uint32_t(1)); }); });
(void)({ const Value t232250 = TX(656); set(x_91522, NM(139), t232250, SITE(148436)); t232250; });
}
}
return undefined;
}
// step 141368
Value w16301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t233493 = c[0]; needObject(t233493); Value s2_92096 = get(t233493, NM(64), SITE(149560)); Value v_92097 = get(t233493, NM(150), SITE(149561)); Value dt_92098 = get(t233493, NM(2309), SITE(149562)); Value t233494 = get(t233493, NM(479), SITE(149563)); if (t233494.undef()) t233494 = Value(0.92); Value hold4_92099 = t233494; Value t233495 = get(t233493, NM(497), SITE(149564)); if (t233495.undef()) t233495 = Value(false); Value ask2_92100 = t233495; Value t233496 = get(t233493, NM(527), SITE(149565)); if (t233496.undef()) t233496 = Value(1.0); Value hand5_92101 = t233496; Value t233497 = get(t233493, NM(398), SITE(149566)); if (t233497.undef()) t233497 = Value(0.0); Value room7_92102 = t233497; Value t233498 = get(t233493, NM(1000), SITE(149567)); if (t233498.undef()) t233498 = Value(1.0); Value mode_92103 = t233498; Value t233499 = get(t233493, NM(429), SITE(149568)); if (t233499.undef()) t233499 = Value(false); Value low9_92104 = t233499; Value t233500 = get(t233493, NM(11), SITE(149569)); if (t233500.undef()) t233500 = Value(4.5); Value len_92105 = t233500; Value t233501 = get(t233493, NM(1344), SITE(149570)); if (t233501.undef()) t233501 = Value(array()); Value things20_92106 = t233501; 
Value w_92107 = get(self, NM(30), SITE(149571)); Value tap_92108 = ({ const Value t233502 = ask2_92100; !truthy(t233502) ? t233502 : Value(!truthy(get(self, NM(1181), SITE(149572)))); }); Value span6_92109 = ({ const Value t233506 = ({ const Value t233503 = w_92107; ({ const Value t233504[] = {Value((num(s2_92096) - 1600.0)), ({ Value t233505 = add(s2_92096, get(G.FUEL_556, NM(359), SITE(149573))); add(t233505, get(G.STOP_553, NM(80), SITE(149574))); })}; invoke(t233503, NM(73), SITE(149575), t233504, uint32_t(2)); }); }); ({ const Value t233507[] = {Value(function(w16302, "", 1, {}, 2))}; invoke(t233506, NM(4), SITE(149576), t233507, uint32_t(1)); }); });
(void)({ const Value t233508 = ask2_92100; set(self, NM(1181), t233508, SITE(149577)); t233508; });
Value ahead2_92110 = ({ const Value t233513 = element(({ const Value t233511 = ({ const Value t233509 = span6_92109; ({ const Value t233510[] = {Value(function(w16303, "", 1, {s2_92096}, 2))}; invoke(t233509, NM(4), SITE(149578), t233510, uint32_t(1)); }); }); ({ const Value t233512[] = {Value(function(w16304, "", 2, {}, 2))}; invoke(t233511, NM(21), SITE(149579), t233512, uint32_t(1)); }); }), 0.0); truthy(t233513) ? t233513 : null; }); Value behind6_92111 = ({ const Value t233519 = ({ const Value t233518 = ({ const Value t233516 = ({ const Value t233514 = span6_92109; ({ const Value t233515[] = {Value(function(w16305, "", 1, {s2_92096}, 2))}; invoke(t233514, NM(4), SITE(149580), t233515, uint32_t(1)); }); }); ({ const Value t233517[] = {Value(function(w16306, "", 2, {}, 2))}; invoke(t233516, NM(21), SITE(149581), t233517, uint32_t(1)); }); }); invoke(t233518, NM(188), SITE(149582), nullptr, uint32_t(0)); }); truthy(t233519) ? t233519 : null; }); Value here3_92112 = ({ const Value t233522 = ({ const Value t233520 = span6_92109; ({ const Value t233521[] = {Value(function(w16307, "", 1, {s2_92096}, 2))}; invoke(t233520, NM(332), SITE(149583), t233521, uint32_t(1)); }); }); truthy(t233522) ? t233522 : null; });
Value i_92113 = ({ const Value t233531 = ({ const Value t233524 = here3_92112; truthy(t233524) ? t233524 : ({ const bool t233523 = less(v_92097, Value((-0.3)), 0); !t233523 ? Value(t233523) : behind6_92111; }); }); truthy(t233531) ? t233531 : (truthy(({ const Value t233530 = ({ const Value t233528 = ({ const Value t233525 = behind6_92111; !truthy(t233525) ? t233525 : Value(equal(behind6_92111, get(self, NM(1252), SITE(149584)))); }); !truthy(t233528) ? t233528 : ({ const Value t233527 = get(self, NM(341), SITE(149585)); truthy(t233527) ? t233527 : ({ const Value t233526 = low9_92104; !truthy(t233526) ? t233526 : Value(equal(get(behind6_92111, NM(9), SITE(149586)), TX(17))); }); }); }); !truthy(t233530) ? t233530 : Value(({ double t233529 = (num(s2_92096) - num(get(behind6_92111, NM(64), SITE(149587)))); (t233529 < (truthy(ahead2_92110) ? 500.0 : 1500.0)); })); })) ? behind6_92111 : ahead2_92110); });
if (truthy(({ const Value t233532 = i_92113; !truthy(t233532) ? t233532 : Value(!equal(i_92113, get(self, NM(1252), SITE(149588)))); }))) {
{
(void)({ const Value t233533 = i_92113; set(self, NM(1252), t233533, SITE(149589)); t233533; });
(void)({ const bool t233534 = false; set(self, NM(341), Value(t233534), SITE(149590)); t233534; });
}
}
if (equal(({ Value t233536; t233536 = ({ const Value t233537 = i_92113; if (t233537.none()) goto L233535; get(t233537, NM(9), SITE(149591)); }); L233535: t233536; }), TX(18))) {
(void)(mode_92103 = Value(1.0));
}
if (!truthy(i_92113)) {
{
(void)({ const bool t233538 = false; set(self, NM(410), Value(t233538), SITE(149592)); t233538; });
(void)({ const Value t233539 = self; ({ const Value t233540[] = {Value(0.0), v_92097, dt_92098, hold4_92099, s2_92096, Value(false)}; invoke(t233539, NM(1173), SITE(149593), t233540, uint32_t(6)); }); });
(void)({ const bool t233541 = false; set(self, NM(341), Value(t233541), SITE(149594)); t233541; });
return ({ const Value t233542 = made(SHAPE(2255), {TX(196), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(420), t233542, SITE(149595)); t233542; });
}
}
double d_92114 = (num(s2_92096) - num(get(i_92113, NM(64), SITE(149596)))); double a2_92115 = std::fabs(d_92114); double gate3_92116 = (-Jmax(95.0, ({ double t233543 = (num(get(G.STOP_553, NM(80), SITE(149597))) - 12.0); Jmin(t233543, (26.0 + (num(v_92097) * 2.6))); })));
if (truthy(({ const Value t233544 = tap_92108; !truthy(t233544) ? t233544 : Value(!truthy(get(self, NM(410), SITE(149598)))); }))) {
(void)({ const bool t233545 = !truthy(get(self, NM(341), SITE(149599))); set(self, NM(341), Value(t233545), SITE(149600)); t233545; });
}
if (less(Value(a2_92115), get(G.STOP_553, NM(80), SITE(149601)), 1)) {
{
if (truthy(({ const Value t233546 = get(self, NM(410), SITE(149602)); !truthy(t233546) ? t233546 : Value(less(v_92097, Value(0.0), 1)); }))) {
(void)({ const bool t233547 = false; set(self, NM(341), Value(t233547), SITE(149603)); t233547; });
}
(void)({ const bool t233548 = false; set(self, NM(410), Value(t233548), SITE(149604)); t233548; });
}
} else {
if (!truthy(get(self, NM(410), SITE(149605)))) {
{
if (((less(v_92097, Value(0.0), 1) && (d_92114 < gate3_92116)) && !truthy(get(self, NM(1167), SITE(149606))))) {
{
if (truthy(({ const Value t233551 = get(self, NM(341), SITE(149607)); truthy(t233551) ? t233551 : ({ const Value t233550 = ({ const Value t233549 = mode_92103; !truthy(t233549) ? t233549 : Value(less(v_92097, Value(8.0), 0)); }); !truthy(t233550) ? t233550 : Value((d_92114 > (-180.0))); }); }))) {
(void)({ const bool t233552 = true; set(self, NM(410), Value(t233552), SITE(149608)); t233552; });
}
}
} else {
if ((less(v_92097, Value(0.0), 0) && (d_92114 > 95.0))) {
(void)({ const bool t233553 = true; set(self, NM(410), Value(t233553), SITE(149609)); t233553; });
}
}
}
}
}
if (truthy(({ const Value t233555 = ({ const Value t233554 = get(self, NM(410), SITE(149610)); !truthy(t233554) ? t233554 : Value((d_92114 > (num(get(G.STOP_553, NM(80), SITE(149611))) - 8.0))); }); !truthy(t233555) ? t233555 : Value(less(v_92097, Value(0.0), 1)); }))) {
{
(void)({ const bool t233556 = false; set(self, NM(341), Value(t233556), SITE(149612)); t233556; });
}
}
(void)({ const Value t233557 = self; ({ const Value t233558[] = {Value(d_92114), v_92097, dt_92098, hold4_92099, s2_92096, ({ const Value t233562 = get(self, NM(410), SITE(149613)); truthy(t233562) ? t233562 : ({ const Value t233561 = ({ const Value t233560 = ({ const Value t233559 = get(self, NM(341), SITE(149614)); !truthy(t233559) ? t233559 : Value(!truthy(get(self, NM(1167), SITE(149615)))); }); !truthy(t233560) ? t233560 : Value(less(v_92097, Value(0.0), 1)); }); !truthy(t233561) ? t233561 : Value((d_92114 < gate3_92116)); }); })}; invoke(t233557, NM(1173), SITE(149616), t233558, uint32_t(6)); }); });
(void)({ const Value t233563 = self; ({ const Value t233564[] = {s2_92096, v_92097, dt_92098, Value(d_92114), len_92105, things20_92106, get(i_92113, NM(9), SITE(149617))}; invoke(t233563, NM(3012), SITE(149618), t233564, uint32_t(7)); }); });
double near13_92117 = (truthy(({ const Value t233565 = get(self, NM(410), SITE(149620)); truthy(t233565) ? t233565 : Value((a2_92115 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_92115 - 20.0)) / 230.0))) * (truthy(get(self, NM(410), SITE(149619))) ? 1.0 : 0.6)) : 0.0); Value out8_92118 = made(SHAPE(2255), {TX(196), Value(0.0), Value(near13_92117), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_92113, NM(64), SITE(149621))) - num(s2_92096))), i_92113});
(void)({ const Value t233566 = out8_92118; set(self, NM(420), t233566, SITE(149622)); t233566; });
if (equal(mode_92103, Value(0.0))) {
{
Value f3_92128 = ({ const Value t233567[] = {w_92107, Value((num(s2_92096) - (num(v_92097) * num(dt_92098)))), s2_92096, dt_92098, made(SHAPE(2256), {get(self, NM(410), SITE(149623)), room7_92102})}; call(G.fuelStop_5482, undefined, t233567, uint32_t(5)); });
(void)({ const Value t233571 = (truthy(({ const Value t233570 = get(self, NM(410), SITE(149627)); !truthy(t233570) ? t233570 : Value((d_92114 < (-num(get(G.FUEL_556, NM(498), SITE(149628)))))); })) ? TX(2592) : (truthy(({ const Value t233569 = ({ const Value t233568 = get(self, NM(341), SITE(149625)); !truthy(t233568) ? t233568 : Value(!truthy(get(self, NM(410), SITE(149626)))); }); !truthy(t233569) ? t233569 : Value((d_92114 > gate3_92116)); })) ? TX(13512) : get(f3_92128, NM(499), SITE(149624)))); set(out8_92118, NM(499), t233571, SITE(149629)); t233571; });
(void)({ const Value t233572 = get(f3_92128, NM(500), SITE(149630)); set(out8_92118, NM(500), t233572, SITE(149631)); t233572; });
(void)({ const bool t233573 = less(get(f3_92128, NM(500), SITE(149632)), Value(0.0), 1); set(out8_92118, NM(3523), Value(t233573), SITE(149633)); t233573; });
if (!equal(get(f3_92128, NM(499), SITE(149634)), TX(196))) {
(void)({ const Value t233574 = get(f3_92128, NM(37), SITE(149635)); set(out8_92118, NM(37), t233574, SITE(149636)); t233574; });
}
(void)({ const Value t233578 = (truthy(({ const bool t233577 = (equal(get(out8_92118, NM(499), SITE(149639)), TX(198)) || equal(get(out8_92118, NM(499), SITE(149640)), TX(199))); t233577 ? Value(t233577) : ({ const Value t233576 = ({ const Value t233575 = get(self, NM(341), SITE(149641)); !truthy(t233575) ? t233575 : Value(!truthy(get(self, NM(410), SITE(149642)))); }); !truthy(t233576) ? t233576 : Value((d_92114 < (-num(get(G.STOP_553, NM(80), SITE(149643)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_553, NM(80), SITE(149637)))) - d_92114))) : get(f3_92128, NM(37), SITE(149638))); set(out8_92118, NM(3589), t233578, SITE(149644)); t233578; });
(void)({ const Value t233579 = get(f3_92128, NM(505), SITE(149645)); set(out8_92118, NM(505), t233579, SITE(149646)); t233579; });
if (truthy(get(f3_92128, NM(501), SITE(149647)))) {
(void)({ const Value t233580 = get(f3_92128, NM(501), SITE(149648)); set(out8_92118, NM(501), t233580, SITE(149649)); t233580; });
}
return out8_92118;
}
}
if (truthy(({ const Value t233581 = get(self, NM(410), SITE(149650)); !truthy(t233581) ? t233581 : Value(equal(get(i_92113, NM(9), SITE(149651)), TX(18))); }))) {
{
(void)({ const double t233582 = 0.0; set(out8_92118, NM(862), Value(t233582), SITE(149652)); t233582; });
{ double q2_92129 = 1.0;
for (; ({ double t233584 = q2_92129; less(Value(t233584), get(G.STOP_553, NM(854), SITE(149653)), 0); }); (q2_92129 = (q2_92129 + 1.0))) {
if (({ double t233587 = std::fabs((num(({ const Value t233585[] = {i_92113, Value(q2_92129)}; call(G.dockAt_555, undefined, t233585, uint32_t(2)); })) - num(s2_92096))); (t233587 < std::fabs((num(({ const Value t233586[] = {i_92113, get(out8_92118, NM(862), SITE(149654))}; call(G.dockAt_555, undefined, t233586, uint32_t(2)); })) - num(s2_92096)))); })) {
(void)({ const double t233588 = q2_92129; set(out8_92118, NM(862), Value(t233588), SITE(149655)); t233588; });
}
} }
(void)({ const Value t233589 = ((d_92114 < (-num(get(G.STOP_553, NM(484), SITE(149659))))) ? TX(2592) : (less(Value(d_92114), get(G.STOP_553, NM(484), SITE(149658)), 1) ? TX(6304) : ((((std::fabs(num(v_92097)) < 0.3) && less(Value(std::fabs(d_92114)), get(G.REST4_4256, NM(183), SITE(149656)), 2)) && less(get(self, NM(833), SITE(149657)), Value(12.0), 1)) ? TX(18) : TX(3)))); set(out8_92118, NM(499), t233589, SITE(149660)); t233589; });
(void)({ const double t233590 = ((d_92114 < (-num(get(G.REST4_4256, NM(183), SITE(149664))))) ? ((-num(get(G.REST4_4256, NM(183), SITE(149661)))) - d_92114) : (less(Value(d_92114), get(G.REST4_4256, NM(183), SITE(149663)), 1) ? (num(get(G.REST4_4256, NM(183), SITE(149662))) - d_92114) : 0.0)); set(out8_92118, NM(3589), Value(t233590), SITE(149665)); t233590; });
return out8_92118;
}
}
if (truthy(get(self, NM(410), SITE(149666)))) {
{
double n3_92130 = (-1.0); double best2_92131 = 1000000000.0;
{ double q2_92134 = 0.0;
for (; ({ double t233592 = q2_92134; less(Value(t233592), get(G.STOP_553, NM(854), SITE(149667)), 0); }); (q2_92134 = (q2_92134 + 1.0))) {
{
double e_92135 = (num(({ const Value t233593[] = {i_92113, Value(q2_92134)}; call(G.dockAt_555, undefined, t233593, uint32_t(2)); })) - num(s2_92096));
if (((e_92135 > (-num(get(G.STOP_553, NM(183), SITE(149668))))) && (e_92135 < best2_92131))) {
{
(void)(best2_92131 = e_92135);
(void)(n3_92130 = q2_92134);
}
}
}
} }
if ((n3_92130 < 0.0)) {
{
(void)(n3_92130 = (num(get(G.STOP_553, NM(854), SITE(149669))) - 1.0));
(void)(best2_92131 = (num(({ const Value t233594[] = {i_92113, Value(n3_92130)}; call(G.dockAt_555, undefined, t233594, uint32_t(2)); })) - num(s2_92096)));
}
}
(void)({ const double t233595 = n3_92130; set(out8_92118, NM(862), Value(t233595), SITE(149670)); t233595; });
(void)({ const double t233596 = best2_92131; set(out8_92118, NM(3589), Value(t233596), SITE(149671)); t233596; });
bool still11_92132 = (std::fabs(num(v_92097)) < 0.15); bool on13_92133 = ((still11_92132 && ({ double t233597 = std::fabs(best2_92131); less(Value(t233597), get(G.STOP_553, NM(183), SITE(149672)), 2); })) && (std::fabs(({ Value t233598 = get(self, NM(833), SITE(149673)); (num(t233598) - num(get(G.STOP_553, NM(833), SITE(149674)))); })) < 0.7));
(void)({ const Value t233599 = ((d_92114 < (-num(get(G.STOP_553, NM(484), SITE(149676))))) ? TX(2592) : (less(Value(d_92114), get(G.STOP_553, NM(484), SITE(149675)), 1) ? TX(6304) : TX(3))); set(out8_92118, NM(499), t233599, SITE(149677)); t233599; });
if (on13_92133) {
{
(void)({ const Value t233600 = (less(hand5_92101, Value(0.5), 1) ? (less(room7_92102, Value(0.05), 0) ? TX(648) : TX(647)) : TX(646)); set(out8_92118, NM(499), t233600, SITE(149678)); t233600; });
(void)({ const Value t233601 = (less(hand5_92101, Value(0.5), 1) ? add(get(self, NM(104), SITE(149679)), dt_92098) : Value(0.0)); set(self, NM(104), t233601, SITE(149680)); t233601; });
if ((equal(get(out8_92118, NM(499), SITE(149681)), TX(647)) && ({ Value t233602 = get(self, NM(104), SITE(149682)); less(t233602, get(G.STOP_553, NM(912), SITE(149683)), 1); }))) {
{
(void)({ const double t233603 = Jmin(num(room7_92102), (num(get(G.FUEL_556, NM(503), SITE(149684))) * num(dt_92098))); set(out8_92118, NM(500), Value(t233603), SITE(149685)); t233603; });
(void)({ const bool t233604 = true; set(out8_92118, NM(3523), Value(t233604), SITE(149686)); t233604; });
(void)({ const double t233606 = ({ Value t233605 = get(out8_92118, NM(500), SITE(149687)); (num(t233605) * num(get(i_92113, NM(457), SITE(149688)))); }); set(out8_92118, NM(505), Value(t233606), SITE(149689)); t233606; });
}
}
}
} else {
(void)({ const double t233607 = 0.0; set(self, NM(104), Value(t233607), SITE(149690)); t233607; });
}
return out8_92118;
}
}
(void)({ const double t233608 = 0.0; set(self, NM(104), Value(t233608), SITE(149691)); t233608; });
double to_92119 = ((-num(get(G.STOP_553, NM(80), SITE(149692)))) - d_92114);
if (((d_92114 > gate3_92116) && (d_92114 < 1500.0))) {
{
(void)({ const Value t233610 = (truthy(({ const bool t233609 = (d_92114 > 0.0); t233609 ? Value(t233609) : get(self, NM(341), SITE(149693)); })) ? TX(13512) : TX(196)); set(out8_92118, NM(499), t233610, SITE(149694)); t233610; });
(void)({ const double t233611 = (d_92114 - gate3_92116); set(out8_92118, NM(3589), Value(t233611), SITE(149695)); t233611; });
if (((((d_92114 > 0.0) && (!truthy(low9_92104) || equal(get(i_92113, NM(9), SITE(149696)), TX(18)))) && !truthy(get(self, NM(341), SITE(149697)))) && less(v_92097, Value((-0.3)), 1))) {
(void)({ const Value t233612 = TX(196); set(out8_92118, NM(499), t233612, SITE(149698)); t233612; });
}
}
} else {
if (less(Value(to_92119), (equal(get(i_92113, NM(9), SITE(149701)), TX(18)) ? get(G.REST4_4256, NM(359), SITE(149699)) : get(G.FUEL_556, NM(359), SITE(149700))), 0)) {
{
(void)({ const Value t233613 = (less(Value(to_92119), get(G.FUEL_556, NM(350), SITE(149702)), 0) ? TX(198) : TX(199)); set(out8_92118, NM(499), t233613, SITE(149703)); t233613; });
(void)({ const double t233614 = Jmax(0.0, to_92119); set(out8_92118, NM(3589), Value(t233614), SITE(149704)); t233614; });
}
}
}
return out8_92118;
}
// function 142922
Value w16453(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_92698 = c.fn->held_()[0];  Value c2_92703 = c[0]; 
return ({ const Value t235557 = self; ({ const Value t235558[] = {p_92698, c2_92703}; invoke(t235557, NM(1610), SITE(151874), t235558, uint32_t(2)); }); });
}
// step 143182
Value w16484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92788 = c[0]; Value dt_92789 = c[1]; Value t235840 = c[2]; if (t235840.undef()) t235840 = Value(object()); const Value t235841 = t235840; needObject(t235841); Value t235842 = get(t235841, NM(81), SITE(152143)); if (t235842.undef()) t235842 = Value(true); Value on13_92790 = t235842; Value t235843 = get(t235841, NM(391), SITE(152144)); if (t235843.undef()) t235843 = null; Value road6_92791 = t235843; 
(void)({ const Value t235844 = self; const Value t235846 = get(t235844, NM(809), SITE(152145)); const Value t235847 = add(t235846, dt_92789); set(t235844, NM(809), t235847, SITE(152146)); t235847; });
if ((!truthy(get(get(self, NM(716), SITE(152147)), NM(81), SITE(152148))) || !truthy(get(self, NM(1378), SITE(152149))))) {
{
(void)({ const Value t235848 = null; set(self, NM(57), t235848, SITE(152150)); t235848; });
return ({ const Value t235849 = self; ({ const Value t235850[] = {Value(0.0), Value(0.0)}; invoke(t235849, NM(2207), SITE(152151), t235850, uint32_t(2)); }); });
}
}
Value s2_92792 = Value(0.0); Value w_92793 = Value(0.0);
if (truthy(({ const Value t235851 = on13_92790; !truthy(t235851) ? t235851 : t_92788; }))) {
{
double g_92794 = Jround(num(({ const Value t235852 = get(t_92788, NM(57), SITE(152152)); truthy(t235852) ? t235852 : Value(0.0); })));
if ((((!equal(get(self, NM(57), SITE(152153)), null) && !equal(Value(g_92794), get(self, NM(57), SITE(152154)))) && !(g_92794 == 0.0)) && less(get(t_92788, NM(2211), SITE(152155)), Value(0.0), 1))) {
{
double hard_92797 = ({ Value t235859 = ({ const Value t235853[] = {Value(({ Value t235856 = ({ const Value t235854 = get(t_92788, NM(28), SITE(152156)); truthy(t235854) ? t235854 : Value(0.0); }); (num(t235856) / num(({ const Value t235855 = get(t_92788, NM(1783), SITE(152157)); truthy(t235855) ? t235855 : Value(7000.0); }))); }))}; call(G.clamp28_4316, undefined, t235853, uint32_t(1)); }); (num(t235859) * (0.4 + (0.6 * num(({ const Value t235857[] = {({ const Value t235858 = get(t_92788, NM(522), SITE(152158)); truthy(t235858) ? t235858 : Value(0.0); })}; call(G.clamp28_4316, undefined, t235857, uint32_t(1)); }))))); });
(void)({ const Value t235860 = self; ({ const Value t235861[] = {Value((55.0 + (40.0 * hard_92797))), Value((0.22 + (0.5 * hard_92797))), Value((0.15 + (0.3 * hard_92797)))}; invoke(t235860, NM(836), SITE(152159), t235861, uint32_t(3)); }); });
}
}
(void)({ const double t235862 = g_92794; set(self, NM(57), Value(t235862), SITE(152160)); t235862; });
bool go4_92795 = (equal(get(t_92788, NM(1717), SITE(152161)), Value(2.0)) && !equal(get(self, NM(1717), SITE(152162)), Value(2.0)));
(void)({ const Value t235863 = get(t_92788, NM(1717), SITE(152163)); set(self, NM(1717), t235863, SITE(152164)); t235863; });
if (go4_92795) {
(void)({ const Value t235864 = self; ({ const Value t235865[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t235864, NM(836), SITE(152165), t235865, uint32_t(3)); }); });
}
(void)({ const Value t235866 = ({ const Value t235868 = self; ({ const Value t235869[] = {t_92788, dt_92789, road6_92791}; invoke(t235868, NM(3659), SITE(152166), t235869, uint32_t(3)); }); }); const Value t235867 = listOf(t235866); s2_92792 = element(t235867, 0.0); w_92793 = element(t235867, 1.0); t235866; });
(void)({ const Value t235872 = (less(({ Value t235871 = s2_92792; add(t235871, w_92793); }), Value(0.1), 1) ? add(get(self, NM(133), SITE(152167)), dt_92789) : Value(Jmax(0.0, ({ Value t235870 = get(self, NM(133), SITE(152168)); (num(t235870) - (num(dt_92789) * 2.0)); })))); set(self, NM(133), t235872, SITE(152169)); t235872; });
double k_92796 = (1.0 - (0.45 * num(({ const Value t235873[] = {Value(((num(get(self, NM(133), SITE(152170))) - 1.5) / 3.0))}; call(G.clamp28_4316, undefined, t235873, uint32_t(1)); }))));
(void)(s2_92792 = Value((num(s2_92792) * k_92796)));
(void)(w_92793 = Value((num(w_92793) * k_92796)));
}
} else {
(void)({ const Value t235874 = null; set(self, NM(57), t235874, SITE(152171)); t235874; });
}
(void)({ const Value t235877 = ({ const Value t235875 = get(self, NM(2621), SITE(152172)); ({ const Value t235876[] = {Value(function(w16485, "", 1, {self}, 2))}; invoke(t235875, NM(4), SITE(152173), t235876, uint32_t(1)); }); }); set(self, NM(2621), t235877, SITE(152174)); t235877; });
for (Walk t235878(get(self, NM(2621), SITE(152175))); t235878.next();) { Value h4_92799 = t235878.now();
if (({ Value t235879 = get(h4_92799, NM(75), SITE(152176)); less(t235879, get(self, NM(809), SITE(152177)), 2); })) {
{
(void)(s2_92792 = Value(({ Value t235880 = s2_92792; Jmax(num(t235880), num(get(h4_92799, NM(64), SITE(152178)))); })));
(void)(w_92793 = Value(({ Value t235881 = w_92793; Jmax(num(t235881), num(get(h4_92799, NM(30), SITE(152179)))); })));
}
}
}
(void)({ const Value t235882 = self; ({ const Value t235883[] = {({ const Value t235884[] = {Value(({ Value t235885 = s2_92792; (num(t235885) * num(get(self, NM(1378), SITE(152180)))); }))}; call(G.clamp28_4316, undefined, t235884, uint32_t(1)); }), ({ const Value t235886[] = {Value(({ Value t235887 = w_92793; (num(t235887) * num(get(self, NM(1378), SITE(152181)))); }))}; call(G.clamp28_4316, undefined, t235886, uint32_t(1)); })}; invoke(t235882, NM(2207), SITE(152182), t235883, uint32_t(2)); }); });
return undefined;
}
// ollieDoes 143956
Value w16523(const Call& c) { Globals& G = *now_; (void)c;     Value i_92877 = c[0]; Value part_92878 = c[1]; 
return Value(((equal(part_92878, TX(242)) || equal(part_92878, TX(2756))) || (less(get(element(G.CARS4_4344, i_92877), NM(374), SITE(152246)), Value(1996.0), 0) && !equal(part_92878, TX(2596)))));
}
// trapOf 144142
Value w16556(const Call& c) { Globals& G = *now_; (void)c;     Value car3_92939 = c[0]; Value et_92940 = c[1]; Value t236099 = c[2]; if (t236099.undef()) t236099 = Value(2.0); Value dist_92941 = t236099; 
return Value((({ Value t236102 = element(get(({ Value t236100 = G.T3_4349; element(t236100, get(car3_92939, NM(92), SITE(152328))); }), NM(1907), SITE(152329)), dist_92941); (num(t236102) * num(element(get(({ Value t236101 = G.T3_4349; element(t236101, get(car3_92939, NM(92), SITE(152330))); }), NM(1811), SITE(152331)), dist_92941))); }) / num(et_92940)));
}
// text 144663
Value w16643(const Call& c) { (void)c;      
return TX(13925);
}
// function 144680
Value w16695(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93115 = c.fn->held_()[0];  Value c2_93116 = c[0]; 
return ({ const Value t236452 = ({ const Value t236449[] = {s2_93115, c2_93116}; call(G.fit_4485, undefined, t236449, uint32_t(2)); }); !truthy(t236452) ? t236452 : ({ const Value t236450 = get(c2_93116, NM(1838), SITE(152590)); ({ const Value t236451[] = {Value(function(w16696, "", 1, {}, 2))}; invoke(t236450, NM(8), SITE(152591), t236451, uint32_t(1)); }); }); });
}
// buildPrice 146445
Value w16844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93486 = c[0]; 
return ({ const Value t237774[] = {Value(({ double t237779 = ({ double t237777 = (num(get(({ Value t237775 = G.CARS4_4344; element(t237775, get(c2_93486, NM(92), SITE(153618))); }), NM(1842), SITE(153619))) * 0.18); (t237777 + (num(get(({ Value t237776 = G.CARS4_4344; element(t237776, get(c2_93486, NM(92), SITE(153620))); }), NM(212), SITE(153621))) * 0.1)); }); (t237779 + (num(get(({ Value t237778 = G.CARS4_4344; element(t237778, get(c2_93486, NM(92), SITE(153622))); }), NM(1915), SITE(153623))) * 0.25)); }))}; call(G.round52_4334, undefined, t237774, uint32_t(1)); });
}
// pays 146575
Value w16854(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93506 = c[0]; Value v_93507 = c[1]; 
return Value(Jround((num(v_93507) * num(({ Value t237817 = G.LEVELPAY_4373; element(t237817, get(s2_93506, NM(401), SITE(153667))); })))));
}
// function 146646
Value w16870(const Call& c) { (void)c;     Value __93538 = c[0]; Value k_93539 = c[1]; 
return add(TX(3400), k_93539);
}
// function 146653
Value w16874(const Call& c) { (void)c;   const Value day17_93545 = c.fn->held_()[0];  Value x_93549 = c[0]; 
return Value(equal(get(get(x_93549, NM(529), SITE(153877)), NM(231), SITE(153878)), day17_93545));
}
// over 146984
Value w17023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93847 = c[0]; Value t_93848 = c[1]; 
return ({ const Value t239285 = ({ const bool t239284 = (!truthy(get(r_93847, NM(391), SITE(155290))) && !!truthy(({ const Value t239282[] = {get(get(r_93847, NM(910), SITE(155291)), NM(92), SITE(155292))}; call(G.doomOf_166, undefined, t239282, uint32_t(1)); }))); !t239284 ? Value(t239284) : ({ const Value t239283[] = {get(get(self, NM(3339), SITE(155293)), NM(575), SITE(155294)), r_93847}; call(G.settled_4565, undefined, t239283, uint32_t(2)); }); }); !truthy(t239285) ? t239285 : Value((less(get(t_93848, NM(1817), SITE(155295)), Value(0.0), 2) || less(get(t_93848, NM(1837), SITE(155296)), Value(0.0), 2))); });
}
// kettle 148415
Value w17208(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4657;
}
// heightFor 148446
Value w17228(const Call& c) { (void)c;     Value G15_94291 = c[0]; 
return Value((equal(get(G15_94291, NM(9), SITE(156499)), TX(1275)) ? 0.0 : 0.36));
}
// lies2 148458
Value w17230(const Call& c) { (void)c;     Value t_94294 = c[0]; Value who4_94295 = c[1]; Value x_94296 = c[2]; Value d_94297 = c[3]; Value t240367 = c[4]; if (t240367.undef()) t240367 = Value(object()); Value o_94298 = t240367; 
return ({ Obj* t240368 = object(7); t240368->put(NM(889), who4_94295); t240368->put(NM(0), x_94296); t240368->put(NM(96), d_94297); t240368->put(NM(95), TX(14695)); t240368->put(NM(104), t_94294); t240368->put(NM(1271), Value(1.0)); copyInto(t240368, o_94298); Value{t240368}; });
}
// function 148730
Value w17251(const Call& c) { (void)c;     Value p2_94360 = c[0]; 
(void)({ const Value t240586 = p2_94360; ({ const Value t240587[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(14736)}; invoke(t240586, NM(108), SITE(156608), t240587, uint32_t(5)); }); });
(void)({ const Value t240588 = p2_94360; ({ const Value t240589[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3579), Value(0.006)}; invoke(t240588, NM(168), SITE(156609), t240589, uint32_t(3)); }); });
(void)({ const Value t240590 = p2_94360; ({ const Value t240591[] = {TX(14737), Value(0.0), Value(0.015), Value(0.05), TX(4044)}; invoke(t240590, NM(104), SITE(156610), t240591, uint32_t(5)); }); });
(void)({ const Value t240592 = p2_94360; ({ const Value t240593[] = {TX(7768), Value(0.0), Value((-0.045)), Value(0.05), TX(4044)}; invoke(t240592, NM(104), SITE(156611), t240593, uint32_t(5)); }); });
return undefined;
}
// idle 149634
Value w17406(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6337;
}
// at 151063
Value w17573(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95095 = c.fn->held_()[0]; const Value P14_95094 = c.fn->held_()[1];  Value t_95096 = c[0]; 
return made(SHAPE(2425), {({ const Value t242594 = w_95095; ({ const Value t242595[] = {t_95096}; invoke(t242594, NM(6), SITE(158112), t242595, uint32_t(1)); }); }), (truthy(({ const Value t242596[] = {t_95096, Value(5.0), Value(7.6)}; call(G.on5_4726, undefined, t242596, uint32_t(3)); })) ? listed({Value(function(w17574, "", 1, {P14_95094}, 2))}) : Value(array()))});
}
// function 151443
Value w17643(const Call& c) { (void)c;   const Value c2_95252 = c.fn->held_()[0]; const double a2_95253 = num(c.fn->held_()[1]);  Value p_95254 = c[0]; 
return ({ const Value t243117 = p_95254; ({ const Value t243118[] = {Value(0.0), Value(0.0), Value(function(w17644, "", 1, {c2_95252}, 2)), Value(a2_95253)}; invoke(t243117, NM(410), SITE(158419), t243118, uint32_t(4)); }); });
}
// still 151479
Value w17653(const Call& c) { Globals& G = *now_; (void)c;     Value x_95271 = c[0]; Value V3_95272 = c[1]; Value P14_95273 = c[2]; Value s2_95274 = c[3]; 
const Value t243159 = V3_95272; needObject(t243159); Value k_95275 = get(t243159, NM(117), SITE(158460)); Value X_95276 = get(t243159, NM(90), SITE(158461)); Value g_95277 = get(t243159, NM(33), SITE(158462)); Value w_95278 = get(t243159, NM(30), SITE(158463)); Value h4_95279 = get(t243159, NM(167), SITE(158464)); Value B12_95280 = get(V3_95272, NM(67), SITE(158465)); Value R3_95281 = ({ const Value t243160[] = {Value(31.0)}; call(G.rng6_4775, undefined, t243160, uint32_t(1)); }); Value p_95282 = ({ const Value t243161[] = {x_95271, k_95275}; construct(G.Pen2_1335, t243161, uint32_t(2)); }); double L2_95283 = (num(w_95278) / num(k_95275));
Value G15_95284 = ({ const Value t243162 = x_95271; ({ const Value t243163[] = {Value(0.0), Value(0.0), Value(0.0), B12_95280}; invoke(t243162, NM(233), SITE(158466), t243163, uint32_t(4)); }); });
(void)({ const Value t243164 = G15_95284; ({ const Value t243165[] = {Value(0.0), TX(15057)}; invoke(t243164, NM(234), SITE(158467), t243165, uint32_t(2)); }); });
(void)({ const Value t243166 = G15_95284; ({ const Value t243167[] = {Value(1.0), TX(15058)}; invoke(t243166, NM(234), SITE(158468), t243167, uint32_t(2)); }); });
(void)({ const Value t243168 = G15_95284; set(x_95271, NM(49), t243168, SITE(158469)); t243168; });
(void)({ const Value t243169 = x_95271; ({ const Value t243170[] = {Value(0.0), Value(0.0), w_95278, B12_95280}; invoke(t243169, NM(243), SITE(158470), t243170, uint32_t(4)); }); });
(void)({ const Value t243171 = p_95282; ({ const Value t243172[] = {Value(0.0), B12_95280, Value(function(w17654, "", 1, {Value(L2_95283), R3_95281}, 2))}; invoke(t243171, NM(6), SITE(158471), t243172, uint32_t(3)); }); });
(void)(G15_95284 = ({ const Value t243173 = x_95271; ({ const Value t243174[] = {Value(0.0), B12_95280, Value(0.0), g_95277}; invoke(t243173, NM(233), SITE(158472), t243174, uint32_t(4)); }); }));
(void)({ const Value t243175 = G15_95284; ({ const Value t243176[] = {Value(0.0), TX(15059)}; invoke(t243175, NM(234), SITE(158473), t243176, uint32_t(2)); }); });
(void)({ const Value t243177 = G15_95284; ({ const Value t243178[] = {Value(1.0), TX(15060)}; invoke(t243177, NM(234), SITE(158474), t243178, uint32_t(2)); }); });
(void)({ const Value t243179 = G15_95284; set(x_95271, NM(49), t243179, SITE(158475)); t243179; });
(void)({ const Value t243180 = x_95271; ({ const Value t243181[] = {Value(0.0), B12_95280, w_95278, Value((num(h4_95279) - num(B12_95280)))}; invoke(t243180, NM(243), SITE(158476), t243181, uint32_t(4)); }); });
{ double n3_95290 = 0.0;
for (; (n3_95290 < (L2_95283 * 110.0)); (n3_95290 = (n3_95290 + 1.0))) {
{
(void)({ const Value t243183 = (less(call(R3_95281, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15061) : TX(15062)); set(x_95271, NM(49), t243183, SITE(158477)); t243183; });
(void)({ const Value t243184 = x_95271; ({ const Value t243185[] = {Value((num(call(R3_95281, undefined, nullptr, uint32_t(0))) * num(w_95278))), add(B12_95280, Value(({ Value t243186 = call(R3_95281, undefined, nullptr, uint32_t(0)); (num(t243186) * (num(h4_95279) - num(B12_95280))); }))), Value(2.2), Value(1.5)}; invoke(t243184, NM(243), SITE(158478), t243185, uint32_t(4)); }); });
}
} }
(void)({ const Value t243187 = TX(15063); set(x_95271, NM(140), t243187, SITE(158479)); t243187; });
for (Walk t243188(listed({Value(0.2), Value(0.04)})); t243188.next();) { Value y_95291 = t243188.now();
{
(void)({ const double t243189 = (0.11 * num(k_95275)); set(x_95271, NM(144), Value(t243189), SITE(158480)); t243189; });
(void)({ const Value t243190 = x_95271; invoke(t243190, NM(141), SITE(158481), nullptr, uint32_t(0)); });
(void)({ const Value t243191 = x_95271; ({ const Value t243192[] = {({ const Value t243193[] = {add(get(P14_95273, NM(317), SITE(158482)), Value(0.3))}; call(X_95276, undefined, t243193, uint32_t(1)); }), Value((num(g_95277) - (num(y_95291) * num(k_95275))))}; invoke(t243191, NM(148), SITE(158483), t243192, uint32_t(2)); }); });
(void)({ const Value t243194 = x_95271; ({ const Value t243195[] = {({ const Value t243196[] = {add(get(P14_95273, NM(110), SITE(158484)), Value(1.0))}; call(X_95276, undefined, t243196, uint32_t(1)); }), Value((num(g_95277) - ((num(y_95291) - 0.05) * num(k_95275)))), add(w_95278, Value(9.0)), Value((num(g_95277) - ((num(y_95291) - 0.16) * num(k_95275))))}; invoke(t243194, NM(329), SITE(158485), t243195, uint32_t(4)); }); });
(void)({ const Value t243197 = x_95271; invoke(t243197, NM(145), SITE(158486), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243198 = TX(14874); set(x_95271, NM(49), t243198, SITE(158487)); t243198; });
(void)({ const Value t243199 = x_95271; ({ const Value t243200[] = {Value(0.0), B12_95280, w_95278, Value((0.03 * num(k_95275)))}; invoke(t243199, NM(243), SITE(158488), t243200, uint32_t(4)); }); });
return undefined;
}
// function 151667
Value w17681(const Call& c) { (void)c;   const Value G15_95387 = c.fn->held_()[0];  Value q2_95397 = c[0]; 
return Value((({ Value t243493 = element(q2_95397, 0.0); less(t243493, get(G15_95387, NM(512), SITE(158644)), 0); }) && less(element(q2_95397, 1.0), Value(0.6), 1)));
}
// function 153289
Value w17812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95719 = c[0]; 
const Value t244055 = c2_95719; needObject(t244055); Value P14_95720 = get(t244055, NM(614), SITE(159024)); Value G15_95721 = get(t244055, NM(404), SITE(159025)); Value r_95722 = get(get(G15_95721, NM(336), SITE(159026)), NM(108), SITE(159027)); Value a2_95723 = add(get(P14_95720, NM(426), SITE(159028)), Value(0.5)); double v_95724 = 1.5; Value w_95725 = ({ const Value t244056[] = {TX(2730), get(P14_95720, NM(426), SITE(159029))}; construct(G.Way2_4614, t244056, uint32_t(2)); }); double stop2_95726 = ((num(get(P14_95720, NM(272), SITE(159030))) - num(r_95722)) - 0.05);

double hit2_95728 = 0.0;
while (((hit2_95728 < 6.0) && less(f17813(Value(hit2_95728), a2_95723, v_95724), Value(stop2_95726), 0))) {
(void)(hit2_95728 = (hit2_95728 + 0.01));
}
(void)({ const Value t244067 = ({ const Value t244065 = ({ const Value t244063 = ({ const Value t244061 = ({ const Value t244059 = ({ const Value t244057 = w_95725; ({ const Value t244058[] = {Value(1.0)}; invoke(t244057, NM(625), SITE(159031), t244058, uint32_t(1)); }); }); ({ const Value t244060[] = {TX(916), Value(0.9)}; invoke(t244059, NM(902), SITE(159032), t244060, uint32_t(2)); }); }); ({ const Value t244062[] = {Value(Jmin((stop2_95726 - 0.5), (num(get(P14_95720, NM(272), SITE(159033))) - 0.9))), Value(1.9), made(SHAPE(185), {Value(1.0)})}; invoke(t244061, NM(898), SITE(159034), t244062, uint32_t(3)); }); }); ({ const Value t244064[] = {TX(173), Value(1.0)}; invoke(t244063, NM(902), SITE(159035), t244064, uint32_t(2)); }); }); ({ const Value t244066[] = {get(P14_95720, NM(426), SITE(159036)), Value(1.0)}; invoke(t244065, NM(898), SITE(159037), t244066, uint32_t(2)); }); }); invoke(t244067, NM(65), SITE(159038), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95725, NM(104), SITE(159039)), listed({listed({Value(0.5), TX(2730), TX(15134)})}), listed({listed({Value(0.0), TX(4122), Value(0.0), Value(0.4), Value(hit2_95728)}), listed({Value(hit2_95728), TX(4162), Value(0.0), Value(1.0)})}), Value(function(w17814, "at", 1, {Value(stop2_95726), P14_95720, w_95725, r_95722, G15_95721, a2_95723, c2_95719, Value(v_95724)}, 0))});
}
// function 153343
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95774 = c[0]; 
const Value t244170 = c2_95774; needObject(t244170); Value P14_95775 = get(t244170, NM(614), SITE(159130)); Value G15_95776 = get(t244170, NM(404), SITE(159131)); Value x_95777 = add(get(P14_95775, NM(110), SITE(159132)), Value(0.7)); Value w_95778 = ({ const Value t244171[] = {TX(2732), get(P14_95775, NM(426), SITE(159133))}; construct(G.Way2_4614, t244171, uint32_t(2)); });
(void)({ const Value t244174 = ({ const Value t244172 = w_95778; ({ const Value t244173[] = {x_95777}; invoke(t244172, NM(898), SITE(159134), t244173, uint32_t(1)); }); }); ({ const Value t244175[] = {Value((-1.0))}; invoke(t244174, NM(625), SITE(159135), t244175, uint32_t(1)); }); });
Value t0_95779 = get(w_95778, NM(104), SITE(159136));
(void)({ const Value t244182 = ({ const Value t244180 = ({ const Value t244178 = ({ const Value t244176 = w_95778; ({ const Value t244177[] = {TX(682), Value(3.4), made(SHAPE(101), {TX(771), TX(326)})}; invoke(t244176, NM(902), SITE(159137), t244177, uint32_t(3)); }); }); ({ const Value t244179[] = {TX(752), Value(1.8)}; invoke(t244178, NM(902), SITE(159138), t244179, uint32_t(2)); }); }); ({ const Value t244181[] = {get(P14_95775, NM(426), SITE(159139))}; invoke(t244180, NM(898), SITE(159140), t244181, uint32_t(1)); }); }); invoke(t244182, NM(65), SITE(159141), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95778, NM(104), SITE(159142)), listed({listed({add(t0_95779, Value(3.5)), TX(2732), TX(15141)})}), Value(array()), Value(function(w17833, "at", 1, {w_95778, x_95777, G15_95776, t0_95779}, 2))});
}
// function 153408
Value w17849(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95830 = c[0]; 
const Value t244325 = c2_95830; needObject(t244325); Value P14_95831 = get(t244325, NM(614), SITE(159249)); double a2_95832 = ({ Value t244326 = get(P14_95831, NM(110), SITE(159250)); (num(t244326) - (num(get(get(c2_95830, NM(404), SITE(159251)), NM(11), SITE(159252))) * 0.2)); }); Value k_95833 = ({ const Value t244327[] = {TX(934), Value((num(get(P14_95831, NM(37), SITE(159253))) - 0.5)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244327, uint32_t(3)); }); Value h4_95834 = ({ const Value t244328[] = {TX(2732), get(P14_95831, NM(426), SITE(159254))}; construct(G.Way2_4614, t244328, uint32_t(2)); }); double n13_95835 = double(i32(num(get(c2_95830, NM(97), SITE(159255)))) & i32(1.0));
(void)({ const Value t244331 = ({ const Value t244329 = k_95833; ({ const Value t244330[] = {Value(a2_95832), Value(1.2), made(SHAPE(98), {TX(1116)})}; invoke(t244329, NM(898), SITE(159256), t244330, uint32_t(3)); }); }); ({ const Value t244332[] = {Value(1.0)}; invoke(t244331, NM(625), SITE(159257), t244332, uint32_t(1)); }); });
Value t0_95836 = get(k_95833, NM(104), SITE(159258));
(void)({ const Value t244339 = ({ const Value t244337 = ({ const Value t244335 = ({ const Value t244333 = k_95833; ({ const Value t244334[] = {TX(916), Value(1.4)}; invoke(t244333, NM(902), SITE(159259), t244334, uint32_t(2)); }); }); ({ const Value t244336[] = {TX(778), Value(1.0)}; invoke(t244335, NM(902), SITE(159260), t244336, uint32_t(2)); }); }); ({ const Value t244338[] = {Value((num(get(P14_95831, NM(37), SITE(159261))) - 0.5)), Value(1.5), made(SHAPE(98), {TX(1116)})}; invoke(t244337, NM(898), SITE(159262), t244338, uint32_t(3)); }); }); ({ const Value t244340[] = {Value(1.0)}; invoke(t244339, NM(65), SITE(159263), t244340, uint32_t(1)); }); });
(void)({ const Value t244345 = ({ const Value t244343 = ({ const Value t244341 = h4_95834; ({ const Value t244342[] = {Value(1.0)}; invoke(t244341, NM(625), SITE(159264), t244342, uint32_t(1)); }); }); ({ const Value t244344[] = {TX(910), get(k_95833, NM(104), SITE(159265)), made(SHAPE(98), {TX(84)})}; invoke(t244343, NM(902), SITE(159266), t244344, uint32_t(3)); }); }); invoke(t244345, NM(65), SITE(159267), nullptr, uint32_t(0)); });
return made(SHAPE(2477), {add(get(k_95833, NM(104), SITE(159268)), Value(0.2)), listed({listed({add(t0_95836, Value(0.7)), TX(2732), (truthy(n13_95835) ? TX(15146) : TX(15147))}), listed({add(t0_95836, Value(1.9)), TX(934), TX(15148)})}), listed({listed({add(t0_95836, Value(0.34)), (truthy(n13_95835) ? TX(14989) : TX(15149)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w17850, "at", 1, {t0_95836, h4_95834, k_95833, Value(a2_95832)}, 0))});
}
// function 153529
Value w17884(const Call& c) { (void)c;     Value q2_95941 = c[0]; 
return listed({q2_95941, TX(3677), Value((-3.0)), Value(0.15)});
}
// at 153529
Value w17885(const Call& c) { Globals& G = *now_; (void)c;   const Value k_95936 = c.fn->held_()[0]; const double x_95935 = num(c.fn->held_()[1]); const Value t0_95938 = c.fn->held_()[2];  Value t_95942 = c[0]; 
Value m3_95943 = ({ const Value t244617 = k_95936; ({ const Value t244618[] = {t_95942}; invoke(t244617, NM(6), SITE(159485), t244618, uint32_t(1)); }); });
if (equal(({ Value t244620; t244620 = ({ const Value t244621 = m3_95943; if (t244621.none()) goto L244619; get(t244621, NM(95), SITE(159486)); }); L244619: t244620; }), TX(3827))) {
(void)f4981(m3_95943, Value((x_95935 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t244623 = ((num(t_95942) - num(t0_95938)) - 0.1); (t244623 / (num(G.TAU76_4857) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t244622[] = {t_95942, add(t0_95938, Value(0.1))}; call(G.swing2_4608, undefined, t244622, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(984), {listed({m3_95943})});
}
// some2 154039
static Sleeper g17958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_96074 = c.fn->held_()[0]; const Value c2_96065 = c.fn->held_()[1]; const Value get_96068 = c.fn->held_()[2]; const Value put5_96075 = c.fn->held_()[3]; Box* miss_96076 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_96093 = undefined;
for (; truthy(({ const Value t245074 = (k_96093 = ({ const Value t245073 = l_96074; invoke(t245073, NM(208), SITE(159892), nullptr, uint32_t(0)); })); !truthy(t245074) ? t245074 : Value(equal(get(self, NM(1891), SITE(159893)), c2_96065)); })); ) {
{ bool t245077 = false; Value t245076; try {
Value b_96094 = (co_await Wait{({ const Value t245078[] = {glue({get(self, NM(3767), SITE(159894)), k_96093, TX(13542)}), TX(15174)}; call(get_96068, undefined, t245078, uint32_t(2)); })});
(void)({ const Value t245079[] = {k_96093, (co_await Wait{f17951(b_96094, c2_96065)})}; call(put5_96075, undefined, t245079, uint32_t(2)); });
}
 catch (Thrown& t245075) { t245077 = true; t245076 = t245075.v; } if (t245077) { Value e_96095 = t245076;
(void)({ const Value t245080 = get(self, NM(2005), SITE(159895)); ({ const Value t245081[] = {k_96093}; invoke(t245080, NM(476), SITE(159896), t245081, uint32_t(1)); }); });
(miss_96076->v = Value((num(miss_96076->v) + 1.0)));
(void)({ const Value t245082 = global(NM(2184), SITE(159897)); ({ const Value t245083[] = {TX(15175), k_96093, e_96095}; invoke(t245082, NM(58), SITE(159898), t245083, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w17958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 154096
Value w17968(const Call& c) { (void)c;   const Value b_96125 = c.fn->held_()[0]; const double m3_96128 = num(c.fn->held_()[1]); Box* e_96129 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_96130 = c[0]; Value i_96131 = c[1]; 
(void)({ const Value t245170 = ({ const Value t245168 = b_96125; ({ const Value t245169[] = {i_96131}; invoke(t245168, NM(3557), SITE(159966), t245169, uint32_t(1)); }); }); ({ const Value t245171[] = {q2_96130}; invoke(t245170, NM(162), SITE(159967), t245171, uint32_t(1)); }); });
{ double n3_96132 = m3_96128;
for (; ({ double t245173 = n3_96132; less(Value(t245173), lengthOf(q2_96130, SITE(159968)), 2); }); (n3_96132 = (n3_96132 + 1.0))) {
{
Value s2_96133 = Value(0.0);
{ double k_96134 = (n3_96132 - m3_96128);
for (; ({ double t245175 = k_96134; (t245175 < n3_96132); }); (k_96134 = (k_96134 + 1.0))) {
(void)(s2_96133 = ({ Value t245176 = s2_96133; add(t245176, element(q2_96130, k_96134)); }));
} }
(void)(e_96129->v = ({ Value t245178 = e_96129->v; add(t245178, Value((({ Value t245177 = s2_96133; (num(t245177) * num(s2_96133)); }) / m3_96128))); }));
}
} }
return undefined;
}
// function 154541
Value w18024(const Call& c) { Globals& G = *now_; (void)c;   const Value l_96271 = c.fn->held_()[0]; const Value V3_96270 = c.fn->held_()[1];  Value m3_96276 = c[0]; Value n3_96277 = c[1]; 
return ({ const Value t245885 = l_96271; ({ const Value t245886[] = {made(SHAPE(2414), {add(TX(2098), n3_96277), ({ const Value t245887 = V3_96270; ({ const Value t245888[] = {Value((num(m3_96276) - 0.6))}; invoke(t245887, NM(90), SITE(160709), t245888, uint32_t(1)); }); }), Value(({ Value t245890 = get(V3_96270, NM(67), SITE(160710)); (num(t245890) - ({ double t245889 = (G.HIGH4_4580 - 0.25); (t245889 * num(get(V3_96270, NM(117), SITE(160711)))); })); })), Value((1.2 * num(get(V3_96270, NM(117), SITE(160712))))), Value((0.25 * num(get(V3_96270, NM(117), SITE(160713)))))})}; invoke(t245885, NM(5), SITE(160714), t245886, uint32_t(1)); }); });
}
// function 154634
Value w18042(const Call& c) { (void)c;     Value q3_96330 = c[0]; 
return Value(equal(get(q3_96330, NM(1), SITE(160938)), TX(15197)));
}
// function 155401
Value w18186(const Call& c) { (void)c;   const Value d_96737 = c.fn->held_()[0];  Value c2_96738 = c[0]; 
return f5561(c2_96738, d_96737);
}
// function 156247
Value w18307(const Call& c) { Globals& G = *now_; (void)c;   const Value l_97170 = c.fn->held_()[0]; const Value c2_97169 = c.fn->held_()[1];  Value a2_97176 = c[0]; Value n3_97177 = c[1]; 
return add(a2_97176, (truthy(n3_97177) ? Value(({ double t248186 = ({ Value t248184 = get(element(l_97170, n3_97177), NM(200), SITE(162563)); (num(t248184) - num(get(element(l_97170, (num(n3_97177) - 1.0)), NM(200), SITE(162564)))); }); (t248186 * num(({ const Value t248185[] = {get(c2_97169, NM(104), SITE(162565)), Value((num(element(G.LOTS3_5005, n3_97177)) - 0.75)), add(element(G.LOTS3_5005, n3_97177), Value(0.35))}; call(G.st_4971, undefined, t248185, uint32_t(3)); }))); })) : get(element(l_97170, 0.0), NM(200), SITE(162566))));
}
// slipsOf 157502
Value w18468(const Call& c) { Globals& G = *now_; (void)c;     Value moves_97884 = c[0]; 
Value l_97885 = ({ const Value t250108 = moves_97884; ({ const Value t250109[] = {Value(function(w18469, "", 1, {}, 2))}; invoke(t250108, NM(4), SITE(164097), t250109, uint32_t(1)); }); });
if (({ Value t250110 = lengthOf(l_97885, SITE(164098)); less(t250110, Value(G.MOST15_5062), 2); })) {
return l_97885;
}
Value o_97886 = ({ const Value t250112 = ({ Arr* t250111 = array(1); spread(t250111, l_97885); Value{t250111}; }); ({ const Value t250113[] = {Value(function(w18470, "", 2, {}, 2))}; invoke(t250112, NM(21), SITE(164099), t250113, uint32_t(1)); }); }); Value keep4_97887 = ({ const Value t250114[] = {({ const Value t250117 = ({ const Value t250115 = o_97886; ({ const Value t250116[] = {Value(function(w18471, "", 1, {}, 2))}; invoke(t250115, NM(4), SITE(164100), t250116, uint32_t(1)); }); }); ({ const Value t250118[] = {Value(0.0), Value((G.MOST15_5062 - 1.0))}; invoke(t250117, NM(197), SITE(164101), t250118, uint32_t(2)); }); })}; construct(global(NM(433), SITE(164102)), t250114, uint32_t(1)); }); Value rest5_97888 = ({ const Value t250121 = ({ const Value t250119 = l_97885; ({ const Value t250120[] = {Value(function(w18472, "", 1, {keep4_97887}, 2))}; invoke(t250119, NM(4), SITE(164103), t250120, uint32_t(1)); }); }); ({ const Value t250122[] = {Value(function(w18473, "", 2, {}, 2)), Value(0.0)}; invoke(t250121, NM(478), SITE(164104), t250122, uint32_t(2)); }); });
return ({ Arr* t250123 = array(2); spread(t250123, ({ const Value t250124 = l_97885; ({ const Value t250125[] = {Value(function(w18474, "", 1, {keep4_97887}, 2))}; invoke(t250124, NM(4), SITE(164105), t250125, uint32_t(1)); }); })); spread(t250123, (truthy(rest5_97888) ? listed({listed({TX(2619), rest5_97888})}) : Value(array()))); Value{t250123}; });
}
// function 157503
Value w18469(const Call& c) { (void)c;     Value q2_97889 = c[0]; 
return element(q2_97889, 1.0);
}
// tin 157898
Value w18520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98049 = c[0]; Value q2_98050 = c[1]; Value arm3_98051 = c[2]; 
Value L2_98052 = ({ const Value t250614 = get(get(self, NM(614), SITE(164495)), NM(771), SITE(164496)); ({ const Value t250615[] = {Value(function(w18521, "", 1, {self}, 2))}; invoke(t250614, NM(4), SITE(164497), t250615, uint32_t(1)); }); }); Value e_98053 = ({ const Value t250616 = L2_98052; ({ const Value t250617[] = {Value((-1.0))}; invoke(t250616, NM(6), SITE(164498), t250617, uint32_t(1)); }); }); double u_98054 = ({ Value t250618 = get(self, NM(104), SITE(164499)); (num(t250618) - num(element(e_98053, 0.0))); }); Value from3_98055 = (less(lengthOf(L2_98052, SITE(164501)), Value(1.0), 1) ? element(({ const Value t250619 = L2_98052; ({ const Value t250620[] = {Value((-2.0))}; invoke(t250619, NM(6), SITE(164500), t250620, uint32_t(1)); }); }), 1.0) : element(e_98053, 1.0)); Value f3_98056 = ({ const Value t250621[] = {Value((u_98054 / 0.42))}; call(G.clamp48_5049, undefined, t250621, uint32_t(1)); }); Value tip2_98057 = (equal(from3_98055, element(e_98053, 1.0)) ? element(e_98053, 1.0) : Value((truthy(element(e_98053, 1.0)) ? (less(f3_98056, Value(1.0), 0) ? (num(f3_98056) * num(f3_98056)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_98054 - 0.42)))) * std::fabs(std::sin(((u_98054 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t250622[] = {f3_98056}; call(G.ease25_5051, undefined, t250622, uint32_t(1)); })))))); double W8_98058 = 0.08; double H6_98059 = G.TOP11_5058; double r_98060 = 0.013;
(void)({ const Value t250623 = p_98049; ({ const Value t250624[] = {Value(G.TIN5_5057), Value(0.0), Value(function(w18522, "", 1, {tip2_98057}, 2))}; invoke(t250623, NM(410), SITE(164502), t250624, uint32_t(3)); }); });
(void)({ const Value t250625 = p_98049; ({ const Value t250626[] = {Value(({ double t250627 = G.TIN5_5057; (t250627 + (W8_98058 * num(tip2_98057))); })), Value((({ double t250628 = (W8_98058 * num(tip2_98057)); (t250628 * std::sin(((num(tip2_98057) * M_PI) / 2.0))); }) * 0.02)), Value(function(w18523, "", 1, {Value(W8_98058), tip2_98057, Value(H6_98059), Value(r_98060), q2_98050, arm3_98051, self}, 2))}; invoke(t250625, NM(410), SITE(164503), t250626, uint32_t(3)); }); });
if (truthy(arm3_98051)) {
{
(void)({ const Value t250629 = self; ({ const Value t250630[] = {p_98049, arm3_98051}; invoke(t250629, NM(623), SITE(164504), t250630, uint32_t(2)); }); });
(void)({ const Value t250631 = self; ({ const Value t250632[] = {p_98049, arm3_98051}; invoke(t250631, NM(184), SITE(164505), t250632, uint32_t(2)); }); });
}
}
return undefined;
}
// function 158121
Value w18550(const Call& c) { (void)c;   const Value z_98149 = c.fn->held_()[0]; const Value top2_98154 = c.fn->held_()[1];  Value o2_98160 = c[0]; 
return Value(less(({ Value t250922 = ({ Value t250921 = element(z_98149, o2_98160); add(t250921, element(z_98149, add(o2_98160, Value(1.0)))); }); add(t250922, element(z_98149, add(o2_98160, Value(2.0)))); }), top2_98154, 3));
}
// page3 158488
Value w18599(const Call& c) { Globals& G = *now_; (void)c;     Value p_98439 = c[0]; Value W8_98440 = c[1]; Value h4_98441 = c[2]; Value no_98442 = c[3]; Value f3_98443 = c[4]; 
(void)({ const Value t251476 = p_98439; ({ const Value t251477[] = {Value(0.0), Value(0.0), W8_98440, h4_98441, TX(15758), G.INK21_5095, Value(0.003), Value(0.0025)}; invoke(t251476, NM(108), SITE(164989), t251477, uint32_t(8)); }); });
(void)({ const Value t251478 = p_98439; ({ const Value t251479[] = {Value(0.012), Value((num(h4_98441) - 0.02)), Value((num(W8_98440) - 0.024)), Value(0.0016), TX(15759), Value(0.0)}; invoke(t251478, NM(108), SITE(164990), t251479, uint32_t(6)); }); });
(void)({ const Value t251480 = p_98439; ({ const Value t251481[] = {Value(toStr(no_98442)), Value((num(W8_98440) / 2.0)), Value((num(h4_98441) - 0.0165)), Value(0.011), TX(15760), TX(34), Value(600.0)}; invoke(t251480, NM(104), SITE(164991), t251481, uint32_t(7)); }); });
(void)({ const Value t251482[] = {p_98439}; call(f3_98443, undefined, t251482, uint32_t(1)); });
return undefined;
}
// function 158966
Value w18671(const Call& c) { (void)c;   const Value c2_98644 = c.fn->held_()[0];  Value x_98647 = c[0]; Value k_98648 = c[1]; 
return ({ const Value t252050 = x_98647; ({ const Value t252051[] = {c2_98644, Value(((-num(get(c2_98644, NM(51), SITE(165246)))) / 2.0)), Value(({ double t252052 = (-num(get(c2_98644, NM(344), SITE(165247)))); (t252052 + (0.06 * num(k_98648))); }))}; invoke(t252050, NM(164), SITE(165248), t252051, uint32_t(3)); }); });
}
// back 159162
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value p_98727 = c[0]; Value w_98728 = c[1]; Value h4_98729 = c[2]; 
(void)({ const Value t252249[] = {p_98727, Value((-0.1)), add(w_98728, Value(0.2)), h4_98729, TX(15858)}; call(G.block5_5117, undefined, t252249, uint32_t(5)); });
(void)({ const Value t252250 = p_98727; ({ const Value t252251[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(15859), G.INK21_5095}; invoke(t252250, NM(108), SITE(165312), t252251, uint32_t(6)); }); });
(void)({ const Value t252252 = p_98727; ({ const Value t252253[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(15860), Value(0.0)}; invoke(t252252, NM(108), SITE(165313), t252253, uint32_t(6)); }); });
for (Walk t252254(listed({Value(0.86), Value(1.32)})); t252254.next();) { Value y_98730 = t252254.now();
{
(void)({ const Value t252255 = p_98727; ({ const Value t252256[] = {Value(0.2), y_98730, Value(2.9), Value(0.04), TX(15861)}; invoke(t252255, NM(108), SITE(165314), t252256, uint32_t(5)); }); });
for (Walk t252257(listed({Value(0.4), Value(2.8)})); t252257.next();) { Value a2_98731 = t252257.now();
(void)({ const Value t252258 = p_98727; ({ const Value t252259[] = {listed({listed({a2_98731, y_98730}), listed({add(a2_98731, Value(0.04)), y_98730}), listed({add(a2_98731, Value(0.04)), Value((num(y_98730) - 0.14))})}), TX(6534)}; invoke(t252258, NM(584), SITE(165315), t252259, uint32_t(2)); }); });
}
}
}
{ double i_98732 = 0.0;
for (; (i_98732 < 17.0); (i_98732 = (i_98732 + 1.0))) {
{
double r_98733 = ((i_98732 > 8.0) ? 1.0 : 0.0); double a2_98734 = (0.28 + ((i_98732 - (r_98733 * 9.0)) * (truthy(r_98733) ? 0.35 : 0.31))); double H6_98735 = (0.17 + (0.07 * num(({ const Value t252261[] = {Value(2.0), Value(i_98732)}; call(G.hash_29, undefined, t252261, uint32_t(2)); })))); double y_98736 = (truthy(r_98733) ? 1.36 : 0.9);
(void)({ const Value t252262 = p_98727; ({ const Value t252263[] = {Value(a2_98734), Value(y_98736), Value(0.19), Value(H6_98735), ({ const Value t252264 = p_98727; ({ const Value t252265[] = {Value(a2_98734), Value(0.0), Value((a2_98734 + 0.19)), Value(0.0), listed({Value(0.0), TX(5000)}), listed({Value(0.35), ({ Value t252267 = listed({TX(15730), TX(15862), TX(15863), TX(15864), TX(15865)}); element(t252267, double(i32((num(({ const Value t252266[] = {Value(i_98732), Value(6.0)}; call(G.hash_29, undefined, t252266, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(15866)})}; invoke(t252264, NM(201), SITE(165316), t252265, uint32_t(7)); }); }), G.INK21_5095, Value(0.012)}; invoke(t252262, NM(108), SITE(165317), t252263, uint32_t(7)); }); });
(void)({ const Value t252268 = p_98727; ({ const Value t252269[] = {Value((a2_98734 + 0.02)), Value((y_98736 + (H6_98735 * 0.32))), Value(0.15), Value((H6_98735 * 0.34)), TX(15867), Value(0.0)}; invoke(t252268, NM(108), SITE(165318), t252269, uint32_t(6)); }); });
(void)({ const Value t252270 = p_98727; ({ const Value t252271[] = {Value((a2_98734 - 0.005)), Value(((y_98736 + H6_98735) - 0.03)), Value(0.2), Value(0.035), TX(3908), G.INK21_5095, Value(0.008)}; invoke(t252270, NM(108), SITE(165319), t252271, uint32_t(7)); }); });
}
} }
(void)({ const Value t252272 = p_98727; ({ const Value t252273[] = {Value(3.45), Value(0.95), Value(function(w18705, "", 1, {}, 2))}; invoke(t252272, NM(410), SITE(165320), t252273, uint32_t(3)); }); });
(void)({ const Value t252274[] = {p_98727, w_98728, TX(15868), Value(0.08)}; call(G.tarmac2_5116, undefined, t252274, uint32_t(4)); });
(void)({ const Value t252275 = p_98727; ({ const Value t252276[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(6534), G.INK21_5095}; invoke(t252275, NM(108), SITE(165321), t252276, uint32_t(6)); }); });
(void)({ const Value t252277 = p_98727; ({ const Value t252278[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(15869), Value(0.0)}; invoke(t252277, NM(108), SITE(165322), t252278, uint32_t(6)); }); });
(void)({ const Value t252279 = p_98727; ({ const Value t252280[] = {Value(5.2), Value(0.98), Value(function(w18707, "", 1, {}, 2))}; invoke(t252279, NM(410), SITE(165323), t252280, uint32_t(3)); }); });
return undefined;
}
// over 159244
Value w18721(const Call& c) { (void)c;     Value p_98761 = c[0]; 
(void)({ const Value t252381 = p_98761; ({ const Value t252382[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t252381, NM(288), SITE(165358), t252382, uint32_t(5)); }); });
(void)({ const Value t252383 = p_98761; ({ const Value t252384[] = {Value(0.68), Value(1.04), Value(0.05), TX(15881), Value(0.0)}; invoke(t252383, NM(94), SITE(165359), t252384, uint32_t(5)); }); });
return undefined;
}
// function 159546
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98891 = c[0]; 
(void)({ const Value t252794 = p2_98891; ({ const Value t252795[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t252794, NM(289), SITE(165494), t252795, uint32_t(4)); }); });
(void)({ const Value t252796 = p2_98891; ({ const Value t252797[] = {Value(0.0), Value(0.0), Value(0.058), TX(3818), G.INK21_5095, Value(0.004)}; invoke(t252796, NM(94), SITE(165495), t252797, uint32_t(6)); }); });
(void)({ const Value t252798 = p2_98891; ({ const Value t252799[] = {Value(0.0), Value(0.0), Value(0.047), TX(15942), G.INK21_5095, Value(0.002)}; invoke(t252798, NM(94), SITE(165496), t252799, uint32_t(6)); }); });
(void)({ const Value t252800 = p2_98891; ({ const Value t252801[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(3818), Value(0.013)}; invoke(t252800, NM(158), SITE(165497), t252801, uint32_t(7)); }); });
(void)({ const Value t252802 = p2_98891; ({ const Value t252803[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(15943), Value(0.004)}; invoke(t252802, NM(158), SITE(165498), t252803, uint32_t(7)); }); });
return undefined;
}
// X 159663
Value w18793(const Call& c) { (void)c;   const Value P14_98953 = c.fn->held_()[0]; const double M7_98942 = num(c.fn->held_()[1]);  Value a2_98954 = c[0]; 
return Value(((num(a2_98954) - num(get(P14_98953, NM(37), SITE(165636)))) * M7_98942));
}
// lamp 159668
Value w18795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_98956 = c[0]; Value more7_98957 = c[1]; 
Value E2_98958 = get(self, NM(405), SITE(165638)); Value y_98959 = ({ const Value t252963 = l_98956; ({ const Value t252964[] = {TX(311)}; invoke(t252963, NM(605), SITE(165639), t252964, uint32_t(1)); }); }); Value M7_98960 = get(self, NM(1283), SITE(165640));
(void)({ const Value t252965 = TX(99); set(y_98959, NM(281), t252965, SITE(165641)); t252965; });
(void)({ const Value t252966 = glue({TX(2366), get(E2_98958, NM(1125), SITE(165642)), TX(76)}); set(y_98959, NM(49), t252966, SITE(165643)); t252966; });
(void)({ const Value t252967 = y_98959; ({ const Value t252968[] = {Value(0.0), Value(0.0), get(l_98956, NM(51), SITE(165644)), get(l_98956, NM(344), SITE(165645))}; invoke(t252967, NM(243), SITE(165646), t252968, uint32_t(4)); }); });
(void)({ const Value t252969 = TX(290); set(y_98959, NM(281), t252969, SITE(165647)); t252969; });
for (Walk t252970(({ Arr* t252972 = array(2); spread(t252972, ({ const Value t252973 = get(E2_98958, NM(226), SITE(165648)); truthy(t252973) ? t252973 : Value(array()); })); spread(t252972, more7_98957); Value{t252972}; })); t252970.next();) { const Value t252971 = listOf(t252970.now()); Value a2_98961 = element(t252971, 0.0); Value b_98962 = element(t252971, 1.0); Value r_98963 = element(t252971, 2.0); Value q2_98964 = element(t252971, 3.0); Value c2_98965 = element(t252971, 4.0); Value al_98966 = element(t252971, 5.0);
(void)({ double t252975 = (num(a2_98961) * num(M7_98960)); double t252976 = ({ Value t252974 = get(self, NM(611), SITE(165649)); (num(t252974) - (num(b_98962) * num(M7_98960))); }); double t252977 = (num(r_98963) * num(M7_98960)); f1710(y_98959, Value(t252975), Value(t252976), Value(t252977), Value((num(q2_98964) * num(M7_98960))), c2_98965, al_98966); });
}
return undefined;
}
// function 159954
Value w18846(const Call& c) { (void)c;   const Value f3_99038 = c.fn->held_()[0];  Value k_99041 = c[0]; 
return Value((equal(element(get(get(f3_99038, NM(766), SITE(166089)), NM(200), SITE(166090)), k_99041), Value(true)) || less(element(get(get(f3_99038, NM(766), SITE(166091)), NM(200), SITE(166092)), k_99041), Value(0.08), 1)));
}
// function 160228
Value w18926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_99205 = c.fn->held_()[0];  Value c2_99210 = c[0]; 
return glue({TX(16112), get(c2_99210, NM(1956), SITE(166740)), TX(4476), ((std::fabs((num(get(c2_99210, NM(1956), SITE(166741))) - num(q2_99205))) < 0.005) ? TX(2376) : TX(26)), TX(4440), ({ const Value t254016[] = {element(({ const Value t254017 = get(c2_99210, NM(1880), SITE(166742)); ({ const Value t254018[] = {TX(25)}; invoke(t254017, NM(45), SITE(166743), t254018, uint32_t(1)); }); }), 0.0)}; call(G.h3_5140, undefined, t254016, uint32_t(1)); }), TX(13408), ({ const Value t254019 = get(c2_99210, NM(1956), SITE(166744)); ({ const Value t254020[] = {Value(2.0)}; invoke(t254019, NM(157), SITE(166745), t254020, uint32_t(1)); }); }), TX(16113)});
}
// function 160262
Value w18937(const Call& c) { Globals& G = *now_; (void)c;   const Value keys3_99235 = c.fn->held_()[0];  Value x_99240 = c[0]; 
return glue({TX(16147), ({ const Value t254081[] = {element(keys3_99235, x_99240)}; call(G.h3_5140, undefined, t254081, uint32_t(1)); }), TX(16148)});
}
// function 160587
Value w19007(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5194, undefined, nullptr, uint32_t(0))));
}
// buzz 160725
Value w19018(const Call& c) { Globals& G = *now_; (void)c;     Value ms_99373 = c[0]; 
if (truthy(get(get(G.S36_5175, NM(2254), SITE(167300)), NM(3114), SITE(167301)))) {
{
Box* at14_99374 = box(Value(0.0));
if (truthy(({ const Value t254529 = global(NM(136), SITE(167302)); ({ const Value t254530[] = {ms_99373}; invoke(t254529, NM(1445), SITE(167303), t254530, uint32_t(1)); }); }))) {
(void)({ const Value t254531 = ms_99373; ({ const Value t254532[] = {Value(function(w19019, "", 2, {Value(reinterpret_cast<uint64_t>(at14_99374), 0)}, 2))}; invoke(t254531, NM(12), SITE(167304), t254532, uint32_t(1)); }); });
} else {
if (less(ms_99373, Value(30.0), 3)) {
(void)({ const Value t254533 = G.rum_5370; ({ const Value t254534[] = {Value(Jmax(60.0, num(ms_99373))), Value((less(ms_99373, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_99373, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t254533, NM(836), SITE(167305), t254534, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t254538 = get(get(G.S36_5175, NM(2254), SITE(167306)), NM(3114), SITE(167307)); !truthy(t254538) ? t254538 : ({ Value t254536; t254536 = ({ const Value t254537 = get(global(NM(2318), SITE(167308)), NM(3843), SITE(167309)); if (t254537.none()) goto L254535; get(t254537, NM(3844), SITE(167310)); }); L254535: t254536; }); }))) {
{ try {
(void)({ Value t254541; t254541 = ({ const Value t254542 = global(NM(2318), SITE(167311)); const Value t254543 = get(t254542, NM(3845), SITE(167312)); if (t254543.none()) goto L254540; ({ const Value t254544[] = {ms_99373}; call(t254543, t254542, t254544, uint32_t(1)); }); }); L254540: t254541; });
}
 catch (Thrown& t254539) { (void)t254539; 
} }
}
return undefined;
}
// function 161005
Value w19031(const Call& c) { (void)c;     Value e_99401 = c[0]; 
Value x_99402 = get(get(get(e_99401, NM(3357), SITE(167488)), NM(2256), SITE(167489)), NM(0), SITE(167490));
if (equal(x_99402, TX(4382))) {
(void)f5697(TX(185));
}
if (equal(x_99402, TX(13490))) {
{
(void)f5655();
(void)f5675();
}
}
if (equal(x_99402, TX(4530))) {
(void)f5675();
}
if (equal(x_99402, TX(4444))) {
(void)f5697(TX(4444));
}
return undefined;
}
// function 161185
Value w19052(const Call& c) { Globals& G = *now_; (void)c;     Value j_99422 = c[0]; 
(void)(G.hornBook_5243 = j_99422);
(void)({ Value t254874 = G.tour_5348; ({ const Value t254873 = get(j_99422, NM(367), SITE(167577)); set(t254874, NM(367), t254873, SITE(167578)); t254873; }); });
return undefined;
}
// function 161260
Value w19064(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5254 = Value(0.0));
(void)({ const Value t254933[] = {Value(false)}; call(G.power_5260, undefined, t254933, uint32_t(1)); });
return undefined;
}
// function 161787
Value w19211(const Call& c) { Globals& G = *now_; (void)c;   const Value l_99593 = c.fn->held_()[0];  Value k_99594 = c[0]; 
return Value(({ Value t255635 = element(get(G.S36_5175, NM(2217), SITE(168298)), k_99594); equal(t255635, element(l_99593, k_99594)); }));
}
// function 162043
Value w19245(const Call& c) { (void)c;      
return f5690(TX(2819), undefined);
}
// function 162558
Value w19358(const Call& c) { Globals& G = *now_; (void)c;     Value v_99707 = c[0]; Value ix_99708 = c[1]; Value nr_99709 = c[2]; 
if ((Jmod(num(nr_99709), 2.0) == 0.0)) {
(void)({ const Value t256247 = G.traces_5164; ({ const Value t256248[] = {v_99707, ix_99708, Value(equal(get(G.S36_5175, NM(1000), SITE(168818)), TX(2185)))}; invoke(t256247, NM(5), SITE(168819), t256248, uint32_t(3)); }); });
}
Value t_99710 = element(v_99707, get(ix_99708, NM(104), SITE(168820))); Value k_99711 = element(v_99707, get(ix_99708, NM(1777), SITE(168821))); double goal_99712 = (less(get(G.U_107, NM(117), SITE(168822)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_99710, get(G.trip2_5383, NM(104), SITE(168823)), 0)) {
(void)({ const double t256249 = 0.0; set(G.trip2_5383, NM(1119), Value(t256249), SITE(168824)); t256249; });
}
if (less(k_99711, Value(1.0), 0)) {
{
(void)({ const double t256250 = 0.0; set(G.trip2_5383, NM(1119), Value(t256250), SITE(168825)); t256250; });
(void)({ const double t256251 = 0.0; set(G.trip2_5383, NM(38), Value(t256251), SITE(168826)); t256251; });
}
} else {
{
if (!truthy(get(G.trip2_5383, NM(1119), SITE(168827)))) {
{
(void)({ const Value t256252 = t_99710; set(G.trip2_5383, NM(1119), t256252, SITE(168828)); t256252; });
(void)({ const Value t256253 = null; set(G.trip2_5383, NM(919), t256253, SITE(168829)); t256253; });
}
}
if ((looseEqual(get(G.trip2_5383, NM(919), SITE(168830)), null) && less(k_99711, Value(goal_99712), 3))) {
(void)({ Value t256259 = G.trip2_5383; ({ const double t256258 = ({ Value t256257 = (less(get(G.trip2_5383, NM(117), SITE(168835)), Value(goal_99712), 0) ? ({ Value t256256 = get(G.trip2_5383, NM(104), SITE(168831)); add(t256256, Value(({ double t256255 = ({ double t256254 = (num(t_99710) - num(get(G.trip2_5383, NM(104), SITE(168832)))); (t256254 * (goal_99712 - num(get(G.trip2_5383, NM(117), SITE(168833))))); }); (t256255 / Jmax(0.001, (num(k_99711) - num(get(G.trip2_5383, NM(117), SITE(168834)))))); }))); }) : t_99710); (num(t256257) - num(get(G.trip2_5383, NM(1119), SITE(168836)))); }); set(t256259, NM(919), Value(t256258), SITE(168837)); t256258; }); });
}
(void)({ Value t256261 = G.trip2_5383; ({ const double t256260 = Jmax(num(get(G.trip2_5383, NM(38), SITE(168838))), num(k_99711)); set(t256261, NM(38), Value(t256260), SITE(168839)); t256260; }); });
}
}
(void)({ const Value t256262 = t_99710; set(G.trip2_5383, NM(104), t256262, SITE(168840)); t256262; });
(void)({ const Value t256263 = k_99711; set(G.trip2_5383, NM(117), t256263, SITE(168841)); t256263; });
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f21, "draw.js:143 quick"},
{(const void*)f137, "water.js:87 chop"},
{(const void*)w407, "road.js:211 wires"},
{(const void*)w445, "roadcars.js:99 function"},
{(const void*)w541, "figure.js:194 ext"},
{(const void*)w569, "figure.js:197 ratchet"},
{(const void*)f619, "fauna.js:159 st5"},
{(const void*)w688, "wildkin.js:117 function"},
{(const void*)f714, "roadyard.js:42 look"},
{(const void*)f730, "stationroom.js:78 quad2"},
{(const void*)w772, "roadstop.js:36 function"},
{(const void*)f855, "stationlocal.js:53 play"},
{(const void*)w870, "stationlocal.js:60 function"},
{(const void*)w875, "stationlocal.js:61 function"},
{(const void*)w1033, "stationlocal.js:159 function"},
{(const void*)w1037, "stationlocal.js:161 function"},
{(const void*)g1220, "stationrest.js:54 function"}, {(const void*)w1220, "stationrest.js:54 function"},
{(const void*)w1250, "stationrest.js:63 function"},
{(const void*)w1315, "stationmoonrest.js:40 function"},
{(const void*)g1349, "stationmoon.js:15 function"}, {(const void*)w1349, "stationmoon.js:15 function"},
{(const void*)f1458, "africabeasts.js:99 tail3"},
{(const void*)f1557, "carart.js:1240 spokes"},
{(const void*)w1561, "carart.js:1275 function"},
{(const void*)f1599, "carart.js:1346 rim4"},
{(const void*)g1659, "cloudpaint.js:188 shape4"}, {(const void*)w1659, "cloudpaint.js:188 shape4"},
{(const void*)f1673, "clouds.js:100 h4"},
{(const void*)w1707, "weather.js:186 function"},
{(const void*)w1777, "groundwork.js:19 function"},
{(const void*)w1778, "groundwork.js:19 function"},
{(const void*)f1828, "roadpaint.js:62 kindOf6"}, {(const void*)w1828, "roadpaint.js:62 kindOf6"},
{(const void*)f1930, "roadview.js:219 at14"},
{(const void*)f2025, "roadview.js:449 h5"},
{(const void*)f2236, "roadview.js:535 low9"},
{(const void*)f2266, "roadview.js:755 drawAhead"},
{(const void*)f2296, "alpsland.js:41 dim10"}, {(const void*)w2296, "alpsland.js:41 dim10"},
{(const void*)f2302, "alpsland.js:42 long3"},
{(const void*)f2326, "nevadaview.js:76 tint4"},
{(const void*)f2339, "nevadaview.js:110 faint"},
{(const void*)f2370, "nevadaview.js:317 boards10"},
{(const void*)w2383, "nevadaland.js:41 function"},
{(const void*)w2663, "asiaview.js:147 function"},
{(const void*)f2680, "asiaview.js:172 ring5"},
{(const void*)f2771, "africaplaces.js:80 medinahouse"}, {(const void*)w2771, "africaplaces.js:80 medinahouse"},
{(const void*)f2819, "floridaview.js:109 grass"},
{(const void*)f2837, "floridaview.js:314 run9"},
{(const void*)f2861, "floridaplaces.js:56 H6"},
{(const void*)f2873, "floridaplaces.js:79 ground4"},
{(const void*)f2898, "floridaplaces.js:140 seacow"},
{(const void*)f2974, "mooncity.js:56 falls"},
{(const void*)f2975, "mooncity.js:58 puffs2"},
{(const void*)w3000, "mooncity.js:97 function"},
{(const void*)f3053, "mooncity.js:140 flood"}, {(const void*)w3053, "mooncity.js:140 flood"},
{(const void*)f3072, "mooncity.js:175 water4"},
{(const void*)w3259, "dreamview.js:90 function"},
{(const void*)w3290, "japankit.js:130 function"},
{(const void*)f3459, "japantowns.js:29 r"},
{(const void*)w3671, "bridges.js:40 function"},
{(const void*)w3783, "form3.js:63 function"},
{(const void*)w3955, "meet.js:10 lanesEach"},
{(const void*)f4078, "wetland.js:26 dice6"},
{(const void*)f4161, "solid.js:34 tile"},
{(const void*)w4203, "solid.js:62 function"},
{(const void*)w4297, "traffic.js:19 function"},
{(const void*)f4370, "out.js:73 over18"},
{(const void*)w4383, "rows.js:7 of"},
{(const void*)w4407, "gl.js:240 function"},
{(const void*)f4550, "builder.js:90 put6"},
{(const void*)f4594, "builder.js:20 bodily"}, {(const void*)w4594, "builder.js:20 bodily"},
{(const void*)w4722, "career.js:392 function"},
{(const void*)w4849, "career.js:860 function"},
{(const void*)w4870, "career.js:866 function"},
{(const void*)w4920, "shoprudy.js:34 function"},
{(const void*)w4948, "shoprudy.js:49 function"},
{(const void*)w4951, "shoprudy.js:50 function"},
{(const void*)w4990, "shopunder.js:26 at"},
{(const void*)w5245, "shopshed.js:138 function"},
{(const void*)w5278, "shopshed.js:191 at"},
{(const void*)f5295, "shopshed.js:214 cooks"}, {(const void*)w5295, "shopshed.js:214 cooks"},
{(const void*)w5463, "shopacts.js:73 at"},
{(const void*)w5849, "motion.js:120 open10"},
{(const void*)w5881, "draw.js:46 fit"},
{(const void*)w5901, "draw.js:110 plan"},
{(const void*)w5920, "draw.js:160 setCar"},
{(const void*)w5992, "dials2.js:25 bend"},
{(const void*)w6077, "dials2.js:257 function"},
{(const void*)w6079, "dials2.js:262 back"},
{(const void*)w6101, "dials2.js:321 function"},
{(const void*)w6116, "dials2.js:351 back"},
{(const void*)w6150, "dials2.js:425 back"},
{(const void*)w6202, "dials.js:94 zone"},
{(const void*)w6325, "dials.js:360 X"},
{(const void*)w6591, "germanchurches.js:40 function"},
{(const void*)w6612, "germanydom.js:21 function"},
{(const void*)w6678, "alpsview.js:44 function"},
{(const void*)w6746, "alpsview.js:146 balloonup"},
{(const void*)w6759, "alpsview.js:159 tourers"},
{(const void*)w6885, "germanyland.js:47 slew"},
{(const void*)w6901, "germanyland.js:65 has"},
{(const void*)w6909, "germanyland.js:70 function"},
{(const void*)w6915, "germanyland.js:109 function"},
{(const void*)w6954, "germanyregions.js:53 species"},
{(const void*)w6975, "germanylittles.js:30 fishvan"},
{(const void*)w7024, "germanylittles.js:111 function"},
{(const void*)f7288, "roadhand.js:52 ok2"},
{(const void*)w7296, "roadhand.js:67 between"},
{(const void*)w7346, "traffic.js:146 lanes"},
{(const void*)w7388, "figure.js:36 squat"},
{(const void*)w7453, "figure.js:102 golf"},
{(const void*)w7477, "figure.js:127 overone"},
{(const void*)w7478, "figure.js:128 creep"},
{(const void*)w7563, "roadside.js:46 cell"},
{(const void*)f7586, "roadside.js:85 h4"},
{(const void*)w7618, "roadyard.js:72 clamp01"},
{(const void*)w7715, "roadstop.js:162 function"},
{(const void*)g7877, "stationplays.js:116 function"}, {(const void*)w7877, "stationplays.js:116 function"},
{(const void*)w8072, "stationlife.js:241 line"},
{(const void*)w8074, "stationlife.js:241 oval"},
{(const void*)w8124, "stationlife.js:260 fight"},
{(const void*)w8189, "roadherd.js:58 word"},
{(const void*)w8209, "bodylight.js:5 clamp6"},
{(const void*)w8211, "bodylight.js:6 run3"},
{(const void*)w8343, "shopthings.js:1 engineSize"},
{(const void*)w8390, "roadage.js:53 function"},
{(const void*)w8540, "leaf.js:5 size"},
{(const void*)w8616, "wild.js:20 when"},
{(const void*)w8671, "wild.js:124 lamps"},
{(const void*)w8811, "shopthings.js:95 function"},
{(const void*)w8841, "shopthings.js:121 function"},
{(const void*)w8848, "shopthings.js:130 function"},
{(const void*)w8906, "shopwrecks.js:102 sack"},
{(const void*)w8919, "outside.js:8 fetchOut"},
{(const void*)w9023, "roadview.js:84 tan"},
{(const void*)w9035, "roadview.js:102 function"},
{(const void*)w9090, "alpssights.js:33 function"},
{(const void*)w9199, "alpsland.js:10 function"},
{(const void*)f9218, "alpsland.js:27 r"},
{(const void*)w9265, "alpsregions.js:53 function"},
{(const void*)w9308, "alpslittles.js:68 postbus"},
{(const void*)f9314, "alpslittles.js:77 disc"},
{(const void*)w9416, "nevadaview.js:190 city"},
{(const void*)w9421, "nevadaview.js:203 function"},
{(const void*)w9618, "nevadacanyon.js:21 river"},
{(const void*)w9626, "nevadathird.js:4 dry2"},
{(const void*)w9633, "lap.js:4 lap"},
{(const void*)w9666, "nevadasights.js:36 rockpile"},
{(const void*)w9712, "nevadasights.js:90 shorecamp"},
{(const void*)w9807, "nevadalittles.js:27 walkers"},
{(const void*)w9821, "nevadalittles.js:52 cottontail"},
{(const void*)w9867, "nevadalittles.js:111 elk"},
{(const void*)w9915, "nevadalittles.js:166 roping"},
{(const void*)w10107, "africalittles.js:31 zebras"},
{(const void*)f10288, "africaview.js:154 mat5"}, {(const void*)w10288, "africaview.js:154 mat5"},
{(const void*)w10308, "stalls.js:18 function"},
{(const void*)f10337, "africamarket.js:12 hand5"},
{(const void*)w10388, "africamarket.js:58 function"},
{(const void*)w10514, "asiaview.js:309 hammocks"},
{(const void*)w10633, "asiaplaces.js:199 function"},
{(const void*)f10649, "asiaplaces.js:214 g"},
{(const void*)w10714, "africaplaces.js:128 surfers"},
{(const void*)w10889, "asiabazaar.js:21 function"},
{(const void*)w10910, "asiabazaar.js:40 kind2"},
{(const void*)w10928, "asiabazaar.js:63 P03"},
{(const void*)f10939, "asiabazaar.js:77 r"},
{(const void*)w11029, "floridaview.js:63 function"},
{(const void*)w11031, "floridaview.js:114 function"},
{(const void*)f11136, "floridaview.js:254 man4"},
{(const void*)w11248, "floridaplaces.js:174 function"},
{(const void*)w11278, "floridaplaces.js:206 function"},
{(const void*)w11300, "floridaplaces.js:224 function"},
{(const void*)w11349, "floridaplaces.js:278 carriage"},
{(const void*)w11396, "floridacity.js:52 function"},
{(const void*)w11436, "florida.js:71 function"},
{(const void*)f11460, "florida.js:152 at14"},
{(const void*)w11537, "moonstamp.js:60 sail"},
{(const void*)f11541, "moonstamp.js:62 r"},
{(const void*)f11578, "moontown.js:36 r"},
{(const void*)w11709, "mooncity.js:127 b"},
{(const void*)w11733, "moonsky.js:8 space"},
{(const void*)w11767, "moonlockview.js:62 function"},
{(const void*)w11850, "moonrest.js:48 room4"},
{(const void*)w11855, "dreamview.js:9 either2"},
{(const void*)w11948, "japankit.js:15 higan"},
{(const void*)f12046, "japantokyo.js:32 r"},
{(const void*)w12108, "japanplaces.js:17 farmhouse"},
{(const void*)w12185, "japanplaces.js:97 rim"},
{(const void*)w12307, "japanlittles.js:133 function"},
{(const void*)w12324, "japanlittles.js:150 tunercars"},
{(const void*)w12347, "japanview.js:23 S12"},
{(const void*)w12403, "track.js:10 grow"},
{(const void*)w12407, "track.js:28 inside"},
{(const void*)w12413, "mould.js:8 parse"},
{(const void*)w12442, "stamps.js:37 function"},
{(const void*)w12458, "coarse.js:8 rowOf2"},
{(const void*)w12474, "rails.js:19 function"},
{(const void*)f12509, "rails.js:76 box10"},
{(const void*)f12564, "sites.js:54 q2"},
{(const void*)w12720, "moon.js:67 function"},
{(const void*)f12784, "moon.js:118 mine5"},
{(const void*)w12812, "moon.js:140 function"},
{(const void*)w12825, "moon.js:143 function"},
{(const void*)f12847, "moon.js:147 A3"},
{(const void*)w12873, "moon.js:155 function"},
{(const void*)w12875, "moon.js:155 function"},
{(const void*)w12917, "moon.js:221 gather"},
{(const void*)w12935, "form3.js:7 area4"},
{(const void*)f12953, "form3.js:84 d"},
{(const void*)w12970, "houses.js:4 function"},
{(const void*)w13024, "loose.js:64 fly"},
{(const void*)w13032, "lines.js:15 quad"},
{(const void*)w13073, "scene.js:36 under"},
{(const void*)f13105, "scene.js:77 inBri"},
{(const void*)f13184, "scene.js:126 m3"},
{(const void*)w13337, "sky.js:52 drive"},
{(const void*)w13338, "sky.js:55 step"},
{(const void*)w13413, "traffic.js:38 pipe2"},
{(const void*)w13460, "traffic.js:148 pane4"},
{(const void*)w13484, "traffic.js:210 vents"},
{(const void*)w13568, "traffic.js:343 tops"},
{(const void*)w13577, "traffic.js:357 back"},
{(const void*)w13607, "traffic.js:419 lid"},
{(const void*)w13696, "traffic.js:571 first"},
{(const void*)w13708, "traffic.js:597 nose"},
{(const void*)w13847, "eight.js:606 front"},
{(const void*)w13969, "young.js:754 bonnet"},
{(const void*)w14055, "icons.js:15 side4"},
{(const void*)w14185, "cars2.js:104 front"},
{(const void*)w14215, "cars2.js:386 draw"},
{(const void*)w14418, "mirror.js:19 car"},
{(const void*)f14513, "folk.js:16 P14"},
{(const void*)w14521, "yard.js:15 spotOf"},
{(const void*)w14549, "others.js:38 function"},
{(const void*)f14636, "view.js:85 all6"},
{(const void*)w14668, "clocks.js:19 v"},
{(const void*)w14782, "room.js:26 d"},
{(const void*)w14800, "room.js:45 gap"},
{(const void*)w14814, "room.js:62 post"},
{(const void*)w14839, "street.js:23 door"},
{(const void*)w15166, "crash.js:18 follow"},
{(const void*)w15487, "surroundlife.js:7 hours"},
{(const void*)w15619, "surroundlife.js:145 function"},
{(const void*)w15709, "surroundlife.js:212 function"},
{(const void*)w15772, "surround.js:95 function"},
{(const void*)w15784, "surround.js:107 function"},
{(const void*)w15787, "surround.js:110 function"},
{(const void*)w15855, "surround.js:166 function"},
{(const void*)w15882, "surround.js:216 function"},
{(const void*)f16087, "announcer.js:38 of2"},
{(const void*)w16141, "stage.js:5 any"},
{(const void*)w16143, "stage.js:22 X"},
{(const void*)w16199, "stage.js:149 blower"},
{(const void*)w16301, "roaddock.js:20 step"},
{(const void*)w16453, "pad.js:32 function"},
{(const void*)w16484, "rumble.js:28 step"},
{(const void*)w16523, "career.js:119 ollieDoes"},
{(const void*)w16556, "career.js:223 trapOf"},
{(const void*)w16643, "career.js:452 text"},
{(const void*)w16695, "career.js:466 function"},
{(const void*)w16844, "career.js:829 buildPrice"},
{(const void*)w16854, "career.js:856 pays"},
{(const void*)w16870, "career.js:891 function"},
{(const void*)w16874, "career.js:894 function"},
{(const void*)w17023, "careerrun.js:54 over"},
{(const void*)w17208, "shopollie.js:1 kettle"},
{(const void*)w17228, "shopunder.js:9 heightFor"},
{(const void*)w17230, "shopunder.js:14 lies2"},
{(const void*)w17251, "shopollie.js:37 function"},
{(const void*)w17406, "shophome.js:1 idle"},
{(const void*)w17573, "shophome.js:134 at"},
{(const void*)w17643, "shopshed.js:57 function"},
{(const void*)w17653, "shopshed.js:67 still"},
{(const void*)w17681, "shopshed.js:101 function"},
{(const void*)w17812, "shoplife.js:28 function"},
{(const void*)w17832, "shoplife.js:34 function"},
{(const void*)w17849, "shoplife.js:38 function"},
{(const void*)w17884, "shoplife.js:49 function"},
{(const void*)w17885, "shoplife.js:49 at"},
{(const void*)g17958, "shopsound.js:32 some2"}, {(const void*)w17958, "shopsound.js:32 some2"},
{(const void*)w17968, "shopsound.js:41 function"},
{(const void*)w18024, "shop.js:57 function"},
{(const void*)w18042, "shop.js:74 function"},
{(const void*)w18186, "shopdeal.js:106 function"},
{(const void*)w18307, "firstplaces.js:106 function"},
{(const void*)w18468, "tin.js:16 slipsOf"},
{(const void*)w18469, "tin.js:16 function"},
{(const void*)w18520, "tin.js:106 tin"},
{(const void*)w18550, "lastweek.js:54 function"},
{(const void*)w18599, "weekcard.js:52 page3"},
{(const void*)w18671, "weekcard.js:116 function"},
{(const void*)w18704, "weekcard.js:139 back"},
{(const void*)w18721, "weekcard.js:146 over"},
{(const void*)w18771, "weekcard.js:182 function"},
{(const void*)w18793, "weekcard.js:202 X"},
{(const void*)w18795, "weekcard.js:205 lamp"},
{(const void*)w18846, "careerview.js:106 function"},
{(const void*)w18926, "careerview.js:191 function"},
{(const void*)w18937, "careerview.js:207 function"},
{(const void*)w19007, "main.js:84 function"},
{(const void*)w19018, "main.js:117 buzz"},
{(const void*)w19031, "main.js:186 function"},
{(const void*)w19052, "main.js:224 function"},
{(const void*)w19064, "main.js:235 function"},
{(const void*)w19211, "main.js:353 function"},
{(const void*)w19245, "main.js:387 function"},
{(const void*)w19358, "main.js:473 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
