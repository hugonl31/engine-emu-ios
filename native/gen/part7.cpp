#include "game.hpp"
// r 10653
Value f193(double n4_8063, double i_8054) { Globals& G = *now_; 
return ({ const Value t2573[] = {Value(i_8054), Value(n4_8063), Value(71.0)}; call(G.hash_29, undefined, t2573, uint32_t(3)); });
}
// up6 16950
Value f268(Value x2_8794, Value Ha_8731, Box* peak3_8738, Box* top2_8739, Value run9_8791) { Globals& G = *now_; 
return add(Ha_8731, Value(({ double t4478 = (num(peak3_8738->v) - num(Ha_8731)); (t4478 * num(({ const Value t4475[] = {Value(({ Value t4477 = ({ double t4476 = (num(x2_8794) - num(top2_8739->v)); add(Value(t4476), element(run9_8791, 0.0)); }); (num(t4477) / num(element(run9_8791, 0.0))); }))}; call(G.clamp_25, undefined, t4475, uint32_t(1)); }))); })));
}
// grade 16987
Value f278(double m3_8746, Value H6_8750, Value X_8744, Value G15_8751) { 
{ double i_8817 = 0.0;
for (; (i_8817 < m3_8746); (i_8817 = (i_8817 + 1.0))) {
(void)({ double t4513 = i_8817; ({ const double t4512 = ({ double t4511 = ({ Value t4509 = element(H6_8750, (i_8817 + 1.0)); (num(t4509) - num(element(H6_8750, i_8817))); }); (t4511 / ({ Value t4510 = element(X_8744, (i_8817 + 1.0)); (num(t4510) - num(element(X_8744, i_8817))); })); }); put(G15_8751, Value(t4513), Value(t4512)); t4512; }); });
} }
return undefined;
}
// list4 17477
Value f398(Value a2_9251, Value b_9252, Value kind4_9253, Box* land_8660, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value out8_9254 = Value(array());
(void)({ double t5017 = Jmax((num(a2_9251) - 3000.0), (-1000000000000.0)); Value t5018 = (truthy(get(land_8660->v, NM(72), SITE(3241))) ? add(b_9252, element(G.PAVED_208, 0.0)) : b_9252); f397(t5017, t5018, Value(function(w399, "", 1, {b_9252, a2_9251, kind4_9253, out8_9254}, 2)), find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); });
return ({ const Value t5019 = out8_9254; ({ const Value t5020[] = {Value(function(w400, "", 2, {}, 2))}; invoke(t5019, NM(21), SITE(3242), t5020, uint32_t(1)); }); });
}
Value w398(const Call& c) { (void)c; Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f398(c[0], c[1], c[2], land_8660, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// function 22638
Value w508(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value o_10049 = c.fn->held_()[1]; const double R02_10092 = num(c.fn->held_()[2]); const Value skin3_10069 = c.fn->held_()[3]; const Value tint4_10054 = c.fn->held_()[4];   
return f513(kit5_10079, o_10049, R02_10092, skin3_10069, tint4_10054);
}
// ln 22836
Value f516(Value p_10218, double W8_10219, Value col_10220, Value line8_10198, Value c2_10194, Value w_10195) { Globals& G = *now_; if (missing(col_10220)) col_10220 = line8_10198; 
(void)({ const Value t7296 = col_10220; set(c2_10194, NM(140), t7296, SITE(4992)); t7296; });
(void)({ const Value t7298 = ({ const Value t7297[] = {Value(W8_10219), w_10195}; call(G.max2_711, undefined, t7297, uint32_t(2)); }); set(c2_10194, NM(144), t7298, SITE(4993)); t7298; });
(void)({ const Value t7299 = c2_10194; invoke(t7299, NM(141), SITE(4994), nullptr, uint32_t(0)); });
(void)({ const Value t7300 = p_10218; ({ const Value t7301[] = {Value(function(w517, "", 2, {c2_10194}, 2))}; invoke(t7300, NM(12), SITE(4995), t7301, uint32_t(1)); }); });
(void)({ const Value t7302 = c2_10194; invoke(t7302, NM(145), SITE(4996), nullptr, uint32_t(0)); });
return undefined;
}
// binoc 22931
Value w536(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7415 = (num(y_10206) - 0.02); f515(x_10205, Value(t7415), 0.12, 0.06, ({ const Value t7414[] = {TX(65)}; call(tint4_10197, undefined, t7414, uint32_t(1)); }), undefined, area5_10200); });
}
// hump2 23934
Value f634(Value q2_10285, Box* c2_10279) { 
if ((!truthy(get(q2_10285, NM(16), SITE(5601))) && !truthy(get(q2_10285, NM(776), SITE(5602))))) {
return undefined;
}
(void)({ const Value t8664 = c2_10279->v; invoke(t8664, NM(141), SITE(5603), nullptr, uint32_t(0)); });
if (truthy(get(q2_10285, NM(16), SITE(5604)))) {
{
(void)({ const Value t8665 = c2_10279->v; ({ const Value t8666[] = {Value(0.16), Value(0.94)}; invoke(t8665, NM(148), SITE(5605), t8666, uint32_t(2)); }); });
(void)({ const Value t8667 = c2_10279->v; ({ const Value t8668[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t8667, NM(329), SITE(5606), t8668, uint32_t(4)); }); });
(void)({ const Value t8669 = c2_10279->v; ({ const Value t8670[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t8669, NM(329), SITE(5607), t8670, uint32_t(4)); }); });
(void)({ const Value t8671 = c2_10279->v; invoke(t8671, NM(146), SITE(5608), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10285, NM(776), SITE(5609)))) {
{
(void)({ const Value t8672 = c2_10279->v; ({ const Value t8673[] = {Value(0.4), Value(0.62)}; invoke(t8672, NM(148), SITE(5610), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_10279->v; ({ const Value t8675[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t8674, NM(329), SITE(5611), t8675, uint32_t(4)); }); });
(void)({ const Value t8676 = c2_10279->v; invoke(t8676, NM(146), SITE(5612), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 23980
Value w640(const Call& c) { (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_10547 = c.fn->held_()[1];  Value g2_10548 = c[0]; 
Value k2_10549 = c2_10279->v;
(void)(c2_10279->v = g2_10548);
(void)call(f3_10547, undefined, nullptr, uint32_t(0));
(void)(c2_10279->v = k2_10549);
return undefined;
}
// function 24645
Value w651(const Call& c) { (void)c;   const Value o_10644 = c.fn->held_()[0];  Value v_10729 = c[0]; 
return (truthy(get(o_10644, NM(263), SITE(6354))) ? ({ const Value t9731 = o_10644; ({ const Value t9732[] = {v_10729}; invoke(t9731, NM(263), SITE(6353), t9732, uint32_t(1)); }); }) : v_10729);
}
// function 25335
Value w677(const Call& c) { (void)c;   const Value base9_10859 = c.fn->held_()[0]; Box* c2_10849 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_10883 = c.fn->held_()[2]; const Value fine_10862 = c.fn->held_()[3]; const double walks_10855 = num(c.fn->held_()[4]);   
(void)({ const Value t10373 = base9_10859; set(c2_10849->v, NM(49), t10373, SITE(6636)); t10373; });
(void)({ const Value t10374 = c2_10849->v; ({ const Value t10375[] = {body3_10883}; invoke(t10374, NM(143), SITE(6637), t10375, uint32_t(1)); }); });
if (truthy(fine_10862)) {
{
Value g_10931 = ({ const Value t10376 = c2_10849->v; ({ const Value t10377[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks_10855) ? 0.24 : 0.0))}; invoke(t10376, NM(233), SITE(6638), t10377, uint32_t(4)); }); });
(void)({ const Value t10378 = g_10931; ({ const Value t10379[] = {Value(0.0), TX(572)}; invoke(t10378, NM(234), SITE(6639), t10379, uint32_t(2)); }); });
(void)({ const Value t10380 = g_10931; ({ const Value t10381[] = {Value(0.4), TX(489)}; invoke(t10380, NM(234), SITE(6640), t10381, uint32_t(2)); }); });
(void)({ const Value t10382 = g_10931; ({ const Value t10383[] = {Value(1.0), TX(573)}; invoke(t10382, NM(234), SITE(6641), t10383, uint32_t(2)); }); });
(void)({ const Value t10384 = g_10931; set(c2_10849->v, NM(49), t10384, SITE(6642)); t10384; });
(void)({ const Value t10385 = c2_10849->v; ({ const Value t10386[] = {body3_10883}; invoke(t10385, NM(143), SITE(6643), t10386, uint32_t(1)); }); });
}
}
return undefined;
}
// function 28181
Value w815(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value r_11839 = c.fn->held_()[2]; const Value box10_11835 = c.fn->held_()[3]; const Value out8_11836 = c.fn->held_()[4]; const Value c2_11827 = c.fn->held_()[5]; const Value K_11825 = c.fn->held_()[6]; const Value i_11826 = c.fn->held_()[7]; const Value ink_11834 = c.fn->held_()[8];  Value x_11867 = c[0]; Value q2_11868 = c[1]; 
if (truthy(get(look7_11837, NM(289), SITE(8258)))) {
(void)({ Value t12841 = add(TX(652), q2_11868); double t12842 = (G.TZ_943 + 0.9); double t12843 = (num(x_11867) - 2.4); Value t12844 = add(x_11867, Value(2.4)); f809(t12841, Value(t12842), t12843, t12844, 6.0, Value(function(w816, "", 2, {look7_11837, P14_11838, x_11867}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
}
(void)({ Value t12845 = add(TX(653), q2_11868); double t12846 = (G.TZ_943 - 0.02); double t12847 = (num(x_11867) - 1.6); Value t12848 = add(x_11867, Value(1.6)); f809(t12845, Value(t12846), t12847, t12848, 2.0, Value(function(w817, "", 2, {look7_11837, P14_11838, x_11867, r_11839, q2_11868, i_11826}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
if (truthy(get(look7_11837, NM(289), SITE(8259)))) {
(void)({ Value t12849 = add(TX(654), q2_11868); double t12850 = (G.TZ_943 - 0.8); double t12851 = (num(x_11867) - 2.4); Value t12852 = add(x_11867, Value(2.4)); f809(t12849, Value(t12850), t12851, t12852, 6.0, Value(function(w818, "", 2, {look7_11837, P14_11838, x_11867}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
}
return undefined;
}
// function 29207
static Sleeper g948(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12247 = c[0]; 
Value a2_12248 = ({ const Value t14639 = S37_12247; ({ const Value t14640[] = {({ Obj* t14641 = object(5); copyInto(t14641, ({ const Value t14642 = S37_12247; ({ const Value t14643[] = {({ const Value t14644 = S37_12247; ({ const Value t14645[] = {TX(662), TX(16)}; invoke(t14644, NM(899), SITE(9320), t14645, uint32_t(2)); }); })}; invoke(t14642, NM(889), SITE(9321), t14643, uint32_t(1)); }); })); t14641->put(NM(125), Value(1.0)); t14641->put(NM(126), TX(983)); t14641->put(NM(123), Value(1.0)); t14641->put(NM(112), TX(832)); Value{t14641}; }), TX(35)}; invoke(t14639, NM(900), SITE(9322), t14640, uint32_t(2)); }); });
(void)({ const Value t14646 = TX(1003); set(a2_12248, NM(10), t14646, SITE(9323)); t14646; });
(void)(co_await Each{({ const Value t14647 = a2_12248; ({ const Value t14648[] = {Value((num(get(S37_12247, NM(0), SITE(9324))) - 1.0)), get(S37_12247, NM(88), SITE(9325))}; invoke(t14647, NM(898), SITE(9326), t14648, uint32_t(2)); }); })});
(void)({ const double t14649 = 1.0; set(a2_12248, NM(96), Value(t14649), SITE(9327)); t14649; });
Value b_12249 = ({ const Value t14650 = S37_12247; ({ const Value t14651[] = {TX(935), Value((num(get(S37_12247, NM(0), SITE(9328))) - 0.4)), get(S37_12247, NM(88), SITE(9329)), made(SHAPE(183), {TX(267)})}; invoke(t14650, NM(907), SITE(9330), t14651, uint32_t(4)); }); });
{ double i_12251 = 0.0;
for (; (i_12251 < 2.0); (i_12251 = (i_12251 + 1.0))) {
(void)(co_await Each{({ const Value t14653 = a2_12248; ({ const Value t14654[] = {TX(1004), Value(2.4)}; invoke(t14653, NM(902), SITE(9331), t14654, uint32_t(2)); }); })});
} }
double t_12250 = 0.0;
(void)({ const Value t14655 = S37_12247; ({ const Value t14656[] = {TX(974), Value((-22.0)), a2_12248}; invoke(t14655, NM(882), SITE(9332), t14656, uint32_t(3)); }); });
while ((t_12250 < 1.0)) {
{
(void)(t_12250 = ({ double t14657 = t_12250; (t14657 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14658 = b_12249; const Value t14660 = get(t14658, NM(0), SITE(9333)); const Value t14661 = add(t14660, Value(0.3)); set(t14658, NM(0), t14661, SITE(9334)); t14661; });
(void)({ const double t14662 = (5.0 * t_12250); set(b_12249, NM(616), Value(t14662), SITE(9335)); t14662; });
}
}
(void)({ const bool t14663 = true; set(b_12249, NM(908), Value(t14663), SITE(9336)); t14663; });
if (truthy(({ const Value t14664 = S37_12247; ({ const Value t14665[] = {Value(0.35)}; invoke(t14664, NM(584), SITE(9337), t14665, uint32_t(1)); }); }))) {
{
(void)({ const Value t14666 = S37_12247; ({ const Value t14667[] = {TX(1005), Value((-10.0)), made(SHAPE(191), {add(get(S37_12247, NM(0), SITE(9338)), Value(9.0)), get(G.Z_986, NM(317), SITE(9339))})}; invoke(t14666, NM(882), SITE(9340), t14667, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14668 = a2_12248; ({ const Value t14669[] = {TX(916), Value(2.0)}; invoke(t14668, NM(902), SITE(9341), t14669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14670 = a2_12248; ({ const Value t14671[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t14670, NM(904), SITE(9342), t14671, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t14672 = a2_12248; ({ const Value t14673[] = {TX(672), Value(3.0)}; invoke(t14672, NM(902), SITE(9343), t14673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14674 = a2_12248; ({ const Value t14675[] = {Value(1.0)}; invoke(t14674, NM(904), SITE(9344), t14675, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w948(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g948(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29242
static Sleeper g950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12255 = c[0]; 
Value a2_12256 = ({ const Value t14714 = S37_12255; ({ const Value t14715[] = {({ Obj* t14716 = object(5); copyInto(t14716, ({ const Value t14717 = S37_12255; ({ const Value t14718[] = {TX(16)}; invoke(t14717, NM(889), SITE(9369), t14718, uint32_t(1)); }); })); t14716->put(NM(125), Value(2.0)); t14716->put(NM(126), TX(1007)); t14716->put(NM(121), Value(2.0)); t14716->put(NM(10), ({ 0.0; undefined; })); Value{t14716}; }), TX(35)}; invoke(t14714, NM(900), SITE(9370), t14715, uint32_t(2)); }); });
(void)({ const Value t14719 = listed({TX(1008), Value((-0.06)), Value(1.42), TX(819)}); set(a2_12256, NM(81), t14719, SITE(9371)); t14719; });
(void)(co_await Each{({ const Value t14720 = a2_12256; ({ const Value t14721[] = {get(S37_12255, NM(0), SITE(9372)), get(S37_12255, NM(88), SITE(9373))}; invoke(t14720, NM(898), SITE(9374), t14721, uint32_t(2)); }); })});
(void)({ const Value t14722 = S37_12255; ({ const Value t14723[] = {TX(1009), Value((-12.0)), a2_12256}; invoke(t14722, NM(882), SITE(9375), t14723, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14724 = a2_12256; ({ const Value t14725[] = {TX(721), Value(2.5)}; invoke(t14724, NM(902), SITE(9376), t14725, uint32_t(2)); }); })});
Value k_12257 = ({ const Value t14726 = S37_12255; ({ const Value t14727[] = {TX(934), TX(32)}; invoke(t14726, NM(900), SITE(9377), t14727, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14728 = k_12257; ({ const Value t14729[] = {add(get(S37_12255, NM(0), SITE(9378)), Value(1.0)), get(S37_12255, NM(88), SITE(9379))}; invoke(t14728, NM(898), SITE(9380), t14729, uint32_t(2)); }); })});
(void)({ const double t14730 = 1.0; set(a2_12256, NM(96), Value(t14730), SITE(9381)); t14730; });
(void)(co_await Each{({ const Value t14731 = k_12257; ({ const Value t14732[] = {TX(459), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14731, NM(902), SITE(9382), t14732, uint32_t(3)); }); })});
(void)({ const Value t14733 = S37_12255; ({ const Value t14734[] = {TX(1009), Value((-12.0)), a2_12256}; invoke(t14733, NM(882), SITE(9383), t14734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14735 = S37_12255; ({ const Value t14736[] = {({ const Value t14737 = k_12257; ({ const Value t14738[] = {TX(940), Value(2.5)}; invoke(t14737, NM(902), SITE(9384), t14738, uint32_t(2)); }); }), ({ const Value t14739 = a2_12256; ({ const Value t14740[] = {TX(909), Value(2.5), made(SHAPE(98), {TX(666)})}; invoke(t14739, NM(902), SITE(9385), t14740, uint32_t(3)); }); })}; invoke(t14735, NM(240), SITE(9386), t14736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14741 = S37_12255; ({ const Value t14742[] = {({ const Value t14743 = a2_12256; ({ const Value t14744[] = {Value((-1.0))}; invoke(t14743, NM(904), SITE(9387), t14744, uint32_t(1)); }); }), ({ const Value t14745 = k_12257; ({ const Value t14746[] = {Value(1.0)}; invoke(t14745, NM(904), SITE(9388), t14746, uint32_t(1)); }); })}; invoke(t14741, NM(240), SITE(9389), t14742, uint32_t(2)); }); })});
co_return undefined;
}
Value w950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30767
static Sleeper g1156(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_12702 = c.fn->held_()[0]; const Value S37_12700 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18069 = k_12702; ({ const Value t18070[] = {add(element(get(S37_12700, NM(296), SITE(11662)), 1.0), Value(8.0)), get(k_12702, NM(88), SITE(11663)), made(SHAPE(175), {Value(1.35)})}; invoke(t18069, NM(898), SITE(11664), t18070, uint32_t(3)); }); })});
(void)({ const bool t18071 = true; set(k_12702, NM(908), Value(t18071), SITE(11665)); t18071; });
co_return undefined;
}
Value w1156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31724
static Sleeper g1269(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12990 = c.fn->held_()[0]; const Value g_12994 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20025 = S37_12990; ({ const Value t20026[] = {Value(1.5)}; invoke(t20025, NM(835), SITE(12945), t20026, uint32_t(1)); }); })});
(void)({ const double t20027 = (-num(get(g_12994, NM(96), SITE(12946)))); set(g_12994, NM(96), Value(t20027), SITE(12947)); t20027; });
(void)({ const double t20028 = 1.0; set(g_12994, NM(70), Value(t20028), SITE(12948)); t20028; });
(void)(co_await Each{({ const Value t20029 = S37_12990; ({ const Value t20030[] = {Value(2.0)}; invoke(t20029, NM(835), SITE(12949), t20030, uint32_t(1)); }); })});
(void)({ const Value t20031 = ({ 0.0; undefined; }); set(g_12994, NM(70), t20031, SITE(12950)); t20031; });
co_return undefined;
}
Value w1269(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1269(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33866
Value w1390(const Call& c) { (void)c;     Value a2_13392 = c[0]; 
return ({ const Value t22436 = a2_13392; ({ const Value t22437[] = {TX(721), Value(2.0)}; invoke(t22436, NM(902), SITE(14493), t22437, uint32_t(2)); }); });
}
// shadow 35247
Value f1439(Value K_13604, Value x_13605, Value y_13606, double w_13607) { Globals& G = *now_; 
if ((less(get(get(K_13604, NM(154), SITE(14850)), NM(230), SITE(14851)), Value(0.05), 1) && !truthy(get(K_13604, NM(851), SITE(14852))))) {
(void)({ Value t22959 = get(K_13604, NM(110), SITE(14853)); Value t22960 = ({ const Value t22958[] = {Value(1.1), Value((w_13607 * 0.09))}; call(G.max8_1022, undefined, t22958, uint32_t(2)); }); Value t22961 = Value(function(w1440, "", 1, {K_13604}, 2)); f60(t22959, x_13605, y_13606, w_13607, t22960, t22961, (0.28 * num(get(get(K_13604, NM(154), SITE(14854)), NM(230), SITE(14855))))); });
}
return undefined;
}
// shift 36564
Value f1453(Value f3_13737, Value c2_13681, double bob_13700) { 
(void)({ const Value t23343 = c2_13681; invoke(t23343, NM(54), SITE(15232), nullptr, uint32_t(0)); });
if (truthy(bob_13700)) {
(void)({ const Value t23344 = c2_13681; ({ const Value t23345[] = {Value(0.0), Value(bob_13700)}; invoke(t23344, NM(165), SITE(15233), t23345, uint32_t(2)); }); });
}
(void)call(f3_13737, undefined, nullptr, uint32_t(0));
(void)({ const Value t23346 = c2_13681; invoke(t23346, NM(61), SITE(15234), nullptr, uint32_t(0)); });
return undefined;
}
// plate 38943
Value f1518(Value c2_14301, Value q2_14302, Value A3_14303, Value tone3_14304) { 
const Value t24584 = listOf(get(q2_14302, NM(33), SITE(16108))); Value y02_14305 = element(t24584, 0.0); Value y12_14306 = element(t24584, 1.0); Value g_14307 = ({ const Value t24585 = c2_14301; ({ const Value t24586[] = {Value(0.0), y12_14306, Value(0.0), y02_14305}; invoke(t24585, NM(233), SITE(16109), t24586, uint32_t(4)); }); });
for (Walk t24587(listed({listed({Value(0.0), TX(1370)}), listed({Value(0.3), TX(1371)}), listed({Value(0.5), TX(1372)}), listed({Value(0.6), TX(1373)}), listed({Value(0.78), TX(1374)}), listed({Value(1.0), TX(1375)})})); t24587.next();) { const Value t24588 = listOf(t24587.now()); Value t_14308 = element(t24588, 0.0); Value n3_14309 = element(t24588, 1.0);
(void)({ const Value t24589 = g_14307; ({ const Value t24590[] = {t_14308, ({ const Value t24591[] = {n3_14309}; call(tone3_14304, undefined, t24591, uint32_t(1)); })}; invoke(t24589, NM(234), SITE(16110), t24590, uint32_t(2)); }); });
}
(void)({ const Value t24592 = A3_14303; set(c2_14301, NM(163), t24592, SITE(16111)); t24592; });
(void)({ const Value t24593 = g_14307; set(c2_14301, NM(49), t24593, SITE(16112)); t24593; });
(void)({ const Value t24594 = c2_14301; ({ const Value t24595[] = {get(q2_14302, NM(584), SITE(16113))}; invoke(t24594, NM(143), SITE(16114), t24595, uint32_t(1)); }); });
return undefined;
}
// bend3 41479
Value f1540(Value s2_14488, double g_14489) { 
return (truthy(get(s2_14488, NM(1044), SITE(16361))) ? ({ Value t24915 = get(s2_14488, NM(1044), SITE(16358)); f1538(s2_14488, t24915, ({ Value t24914 = get(s2_14488, NM(528), SITE(16359)); add(t24914, Value((g_14489 * num(get(s2_14488, NM(1045), SITE(16360)))))); })); }) : null);
}
// function 41851
Value w1582(const Call& c) { (void)c;     Value f3_14735 = c[0]; 
return get(f3_14735, NM(210), SITE(16626));
}
// list4 49422
Value f1759(double gap3_16422, double k_16423, double share6_16424, Value fn_16425, Value a2_16303, Value b_16304, Value sd_16312, Value top2_16305, Value q2_16289) { Globals& G = *now_; 
{ double i_16426 = std::floor((num(a2_16303) / gap3_16422));
for (; ({ double t29410 = i_16426; (t29410 < (num(b_16304) / gap3_16422)); }); (i_16426 = (i_16426 + 1.0))) {
if (less(({ const Value t29411[] = {sd_16312, Value(k_16423), Value(i_16426)}; call(G.hash_29, undefined, t29411, uint32_t(3)); }), Value(share6_16424), 0)) {
{
double X_16427 = (num(({ double t29413 = i_16426; add(Value(t29413), ({ const Value t29412[] = {sd_16312, Value((k_16423 + 1.0)), Value(i_16426)}; call(G.hash_29, undefined, t29412, uint32_t(3)); })); })) * gap3_16422); Value t_16428 = ({ const Value t29414[] = {Value(X_16427)}; call(top2_16305, undefined, t29414, uint32_t(1)); });
if (((less(Value(X_16427), add(get(q2_16289, NM(75), SITE(19062)), Value(1.0)), 1) && (X_16427 < (num(get(q2_16289, NM(76), SITE(19063))) - 1.0))) && less(t_16428, Value(1.0), 1))) {
(void)({ const Value t29415[] = {Value(X_16427), t_16428, Value(i_16426)}; call(fn_16425, undefined, t29415, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// w 50888
Value f1907(double x_17472, double n3_17473) { 
double i_17474 = Jmin((n3_17473 - 2.0), std::floor(x_17472)); double t_17475 = (x_17472 - i_17474); double u_17476 = (1.0 - t_17475);
return listed({Value(i_17474), Value(((((-0.5) * t_17475) * u_17476) * u_17476)), Value((1.0 + ((t_17475 * t_17475) * ((1.5 * t_17475) - 2.5)))), Value((1.0 + ((u_17476 * u_17476) * ((1.5 * u_17476) - 2.5)))), Value(((((-0.5) * u_17476) * t_17475) * t_17475))});
}
// tarOf 52815
Value f1948(Box* frost_17801, Box* L2_17771, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
return ({ const Value t33342[] = {f2170(({ const Value t33343 = L2_17771->v; ({ const Value t33344[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t33343, NM(237), SITE(21563), t33344, uint32_t(1)); }); }), Value(0.3), snowy7_17800, white2_17765), get(L2_17771->v, NM(204), SITE(21564)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17771->v, NM(300), SITE(21565)))))))}; call(G.mixc_1468, undefined, t33342, uint32_t(3)); });
}
// guards 54683
Value f2071(Value world_17716, Box* land_17732, Box* X02_17846, Box* X12_17847, Value rail2_17936, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* PX_17750, Box* PY_17751, Box* c2_17714, Box* along3_17920, Box* L2_17771, Box* pale2_17806, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { 
Value zf_19144 = Value(function(w2072, "zf", 1, {world_17716}, 2));
for (Walk t36080(({ const Value t36081 = get(land_17732->v, NM(91), SITE(23118)); ({ const Value t36082[] = {Value((num(X02_17846->v) - 20.0)), add(X12_17847->v, Value(20.0)), Value((-1.0))}; invoke(t36081, NM(1432), SITE(23119), t36082, uint32_t(3)); }); })); t36080.next();) { Value g_19147 = t36080.now();
if (truthy(get(g_19147, NM(9), SITE(23120)))) { (void)f2073(g_19147, zf_19144, X02_17846, X12_17847, f3_17735, dz_17727, smear_17812, PX_17750, PY_17751, world_17716, c2_17714, along3_17920, L2_17771, carX_17745, s2_17737, yh_17747, H0_17744);
 } else { (void)({ Value t36083 = get(g_19147, NM(75), SITE(23121)); Value t36084 = get(g_19147, NM(76), SITE(23122)); f2085(t36083, t36084, zf_19144, Value(0.75), Value(1.0), get(g_19147, NM(616), SITE(23123)), X02_17846, X12_17847, f3_17735, dz_17727, c2_17714, along3_17920, PX_17750, PY_17751, world_17716, L2_17771, pale2_17806, smear_17812, carX_17745, s2_17737, yh_17747, H0_17744); });
 }
}
return undefined;
}
// at14 54729
Value f2079(Value z_19185, double d_19186, double z0_19180, Value q2_19179, Value world_17716, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double wide4_19187 = (1.35 + (1.5 * (1.0 - num(({ const Value t36153[] = {z_19185, Value(z0_19180), Value((z0_19180 + 5.0))}; call(G.ease_28, undefined, t36153, uint32_t(3)); }))))); Value X_19188 = add(get(q2_19179, NM(64), SITE(23154)), Value((d_19186 * wide4_19187))); Value h5_19189 = (less(z_19185, Value(46.0), 0) ? ({ const Value t36154 = world_17716; ({ const Value t36155[] = {X_19188}; invoke(t36154, NM(344), SITE(23155), t36155, uint32_t(1)); }); }) : (less(z_19185, Value(53.0), 0) ? ({ const Value t36156[] = {({ const Value t36157 = world_17716; ({ const Value t36158[] = {X_19188}; invoke(t36157, NM(344), SITE(23156), t36158, uint32_t(1)); }); }), ({ const Value t36159 = land_17732->v; ({ const Value t36160[] = {X_19188, Value(53.0)}; invoke(t36159, NM(6), SITE(23157), t36160, uint32_t(2)); }); }), Value(((num(z_19185) - 46.0) / 7.0))}; call(G.mix_26, undefined, t36156, uint32_t(3)); }) : ({ const Value t36161 = land_17732->v; ({ const Value t36162[] = {X_19188, z_19185}; invoke(t36161, NM(6), SITE(23158), t36162, uint32_t(2)); }); })));
return listed({f2154(X_19188, z_19185, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(h5_19189, z_19185, yh_17747, H0_17744, f3_17735, dz_17727))});
}
// verge5 55436
Value f2143(Value R02_19567, Value world_17716, Value V3_17850, Box* X02_17846, double dX_17845, double M7_17848, Value bridges_17855, Box* tunnels_17856, Box* near13_17854, Box* smear_17812, Box* RG_17728, Box* stop2_17858, Box* s2_17737, Value off3_17725, Box* bare6_17762, Box* frost_17801, Box* L2_17771, Box* dry6_17802, Box* now3_17793, Box* ground4_17804, Box* carX_17745, Value box10_17715, Box* dz_17727, Box* f3_17735, Box* right_17749, Box* bot_17748, Box* yh_17747, Box* PY_17751, Box* c2_17714, Box* PX_17750, Value N__17852, Value edge5_17924, Value back4_17925, Value P14_17849, Box* line8_17807, Box* eye3_17743, Box* time_17729, Box* here3_17742, Box* pale2_17806, Box* white2_17765, Box* autumn2_17761, Box* rock3_17805, Box* LEAFS2_17796, Box* stations_17857, Box* doy_17760, Box* snowy7_17800, Box* H0_17744, Box* tone3_17811, Box* airy2_17809, Value st4_17717, Value rested_17907, Box* X12_17847, Box* glare_17786, Box* land_17732, Box* sunEl_17754, Box* rests_17718, Box* SOFT7_17774, Box* herd_17917, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* v_17724, Box* stroll2_17914, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* vel_17723, Box* k_17734, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* note2_17816, Box* gone__17730, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { Globals& G = *now_; 
Value q2_19569 = ({ const Value t37288[] = {Value(((num(smear_17812->v) - 0.35) / 1.1))}; call(G.clamp_25, undefined, t37288, uint32_t(1)); }); Value RR_19570 = element(RG_17728->v, R02_19567); bool town2_19571 = (!!truthy(get(RR_19570, NM(79), SITE(23841))) && !truthy(get(RR_19570, NM(424), SITE(23842)))); Value open__19572 = (truthy(({ const bool t37289 = town2_19571; !t37289 ? Value(t37289) : stop2_17858->v; })) ? add(get(G.STOP_553, NM(80), SITE(23843)), Value(40.0)) : Value(0.0)); bool dryland_19574 = !!truthy(get(RR_19570, NM(458), SITE(23844))); bool stony_19575 = ((!!truthy(get(RR_19570, NM(1405), SITE(23845))) || dryland_19574) || !!truthy(get(RR_19570, NM(1391), SITE(23846)))); double zA_19576 = ((num(f2198(s2_17737->v, world_17716)) - 0.9) - num(off3_17725)); double summer3_19577 = (1.0 - num(bare6_17762->v));
Value leaf4_19578 = f2170(({ const Value t37290 = L2_17771->v; ({ const Value t37291[] = {f2171(({ const Value t37292 = f2166(get(RR_19570, NM(1389), SITE(23847)), doy_17760); truthy(t37292) ? t37292 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17716, bare6_17762)}; invoke(t37290, NM(237), SITE(23848), t37291, uint32_t(1)); }); }), undefined, snowy7_17800, white2_17765); Value lo_19579 = ({ const Value t37293[] = {leaf4_19578, ground4_17804->v, Value(0.35)}; call(G.mixc_1468, undefined, t37293, uint32_t(3)); }); Value blade_19580 = Value(array());
if (town2_19571) {
{
if (truthy(open__19572)) {
{
Value zt_19607 = add(f2198(s2_17737->v, world_17716), Value(1.0)); double zl_19608 = (Jmax(3.0, ({ double t37294 = (4.6 * num(f3_17735->v)); (t37294 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v)); double y_19609 = (f2155(({ const Value t37295 = world_17716; ({ const Value t37296[] = {s2_17737->v}; invoke(t37295, NM(344), SITE(23849), t37296, uint32_t(1)); }); }), zt_19607, yh_17747, H0_17744, f3_17735, dz_17727) - 30.0);
(void)({ const Value t37297 = c2_17714->v; invoke(t37297, NM(54), SITE(23850), nullptr, uint32_t(0)); });
(void)({ const Value t37298 = c2_17714->v; invoke(t37298, NM(141), SITE(23851), nullptr, uint32_t(0)); });
if ((({ Value t37299 = f2154(Value((num(get(stop2_17858->v, NM(64), SITE(23852))) - num(open__19572))), zt_19607, carX_17745, s2_17737, f3_17735, dz_17727); less(t37299, get(box10_17715, NM(0), SITE(23853)), 1); }) || ({ Value t37300 = f2154(Value((num(get(stop2_17858->v, NM(64), SITE(23854))) - num(open__19572))), Value(zl_19608), carX_17745, s2_17737, f3_17735, dz_17727); less(t37300, get(box10_17715, NM(0), SITE(23855)), 1); }))) {
(void)f2147(Value((num(get(stop2_17858->v, NM(64), SITE(23856))) - num(open__19572))), (-1.0), c2_17714, box10_17715, right_17749, y_19609, PX_17750, zt_19607, PY_17751, world_17716, zl_19608, bot_17748, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
if ((less(f2154(add(get(stop2_17858->v, NM(64), SITE(23857)), open__19572), zt_19607, carX_17745, s2_17737, f3_17735, dz_17727), right_17749->v, 0) || less(f2154(add(get(stop2_17858->v, NM(64), SITE(23858)), open__19572), Value(zl_19608), carX_17745, s2_17737, f3_17735, dz_17727), right_17749->v, 0))) {
(void)f2147(add(get(stop2_17858->v, NM(64), SITE(23859)), open__19572), 1.0, c2_17714, box10_17715, right_17749, y_19609, PX_17750, zt_19607, PY_17751, world_17716, zl_19608, bot_17748, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
(void)({ const Value t37301 = c2_17714->v; invoke(t37301, NM(262), SITE(23860), nullptr, uint32_t(0)); });
}
}
Value E2_19597 = ({ const Value t37303 = G.drawRoad_5690; Value t37302 = get(t37303, NM(1443), SITE(23861)); if (!truthy(t37302)) { t37302 = ({ const Value t37304[] = {Value(400.0)}; construct(global(NM(490), SITE(23863)), t37304, uint32_t(1)); }); set(t37303, NM(1443), t37302, SITE(23862)); } t37302; }); Value E3_19598 = ({ const Value t37306 = G.drawRoad_5690; Value t37305 = get(t37306, NM(1444), SITE(23864)); if (!truthy(t37305)) { t37305 = ({ const Value t37307[] = {Value(400.0)}; construct(global(NM(490), SITE(23866)), t37307, uint32_t(1)); }); set(t37306, NM(1444), t37305, SITE(23865)); } t37305; }); double z2_19599 = (zA_19576 + 0.3); double zb_19600 = (Jmax(3.0, ({ double t37308 = (4.6 * num(f3_17735->v)); (t37308 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); })) - num(dz_17727->v)); Value own__19601 = f2166(({ const Value t37309 = get(RR_19570, NM(1397), SITE(23867)); !t37309.none() ? t37309 : get(get(world_17716, NM(63), SITE(23868)), NM(1397), SITE(23869)); }), doy_17760); Value floor__19602 = (truthy(({ const Value t37310 = global(NM(136), SITE(23870)); ({ const Value t37311[] = {own__19601}; invoke(t37310, NM(1445), SITE(23871), t37311, uint32_t(1)); }); })) ? own__19601 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_19603 = (({ Value t37316 = ({ const Value t37312 = global(NM(39), SITE(23872)); ({ Arr* t37313 = array(1); spread(t37313, floor__19602); const Value t37313r = invoke(t37312, NM(260), SITE(23873), t37313->a, uint32_t(t37313->n)); keep(t37313); t37313r; }); }); (num(t37316) - num(({ const Value t37314 = global(NM(39), SITE(23874)); ({ Arr* t37315 = array(1); spread(t37315, floor__19602); const Value t37315r = invoke(t37314, NM(259), SITE(23875), t37315->a, uint32_t(t37315->n)); keep(t37315); t37315r; }); }))); }) < 34.0);
{ double i_19613 = 0.0;
for (; (i_19613 <= M7_17848); (i_19613 = (i_19613 + 1.0))) {
{
(void)({ double t37319 = i_19613; ({ const double t37318 = (num(element(N__17852, i_19613)) - 0.6); put(E2_19597, Value(t37319), Value(t37318)); t37318; }); });
(void)({ double t37321 = i_19613; ({ const double t37320 = (num(element(N__17852, i_19613)) - 1.1); put(E3_19598, Value(t37321), Value(t37320)); t37320; }); });
}
} }
(void)({ const Value t37322 = c2_17714->v; invoke(t37322, NM(141), SITE(23876), nullptr, uint32_t(0)); });
(void)f2232(E2_19597, Value(0.12), M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)f2233(E3_19598, undefined, M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)({ const Value t37323 = c2_17714->v; invoke(t37323, NM(146), SITE(23877), nullptr, uint32_t(0)); });
(void)({ Value t37328 = c2_17714->v; ({ const Value t37327 = ({ const Value t37324[] = {({ const Value t37325 = L2_17771->v; ({ const Value t37326[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t37325, NM(237), SITE(23878), t37326, uint32_t(1)); }); })}; call(G.css_1467, undefined, t37324, uint32_t(1)); }); set(t37328, NM(49), t37327, SITE(23879)); t37327; }); });
(void)({ const Value t37329 = c2_17714->v; invoke(t37329, NM(143), SITE(23880), nullptr, uint32_t(0)); });
(void)({ const Value t37330 = c2_17714->v; invoke(t37330, NM(141), SITE(23881), nullptr, uint32_t(0)); });
(void)f2232(E3_19598, Value(0.12), M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
{ double i_19614 = M7_17848;
for (; (i_19614 >= 0.0); (i_19614 = (i_19614 - 1.0))) {
(void)({ const Value t37332 = c2_17714->v; ({ const Value t37333[] = {f2154(add(X02_17846->v, Value((i_19614 * dX_17845))), Value(zb_19600), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(element(P14_17849, i_19614), Value(0.12)), Value(zb_19600), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37332, NM(147), SITE(23882), t37333, uint32_t(2)); }); });
} }
(void)({ const Value t37334 = c2_17714->v; invoke(t37334, NM(146), SITE(23883), nullptr, uint32_t(0)); });
(void)({ Value t37341 = c2_17714->v; ({ const Value t37340 = ({ const Value t37335[] = {f2170(({ const Value t37336 = L2_17771->v; ({ const Value t37337[] = {({ const Value t37338 = floor__19602; ({ const Value t37339[] = {Value(function(w2148, "", 1, {}, 2))}; invoke(t37338, NM(41), SITE(23884), t37339, uint32_t(1)); }); })}; invoke(t37336, NM(237), SITE(23885), t37337, uint32_t(1)); }); }), Value(0.6), snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t37335, uint32_t(1)); }); set(t37341, NM(49), t37340, SITE(23886)); t37340; }); });
(void)({ const Value t37342 = c2_17714->v; invoke(t37342, NM(143), SITE(23887), nullptr, uint32_t(0)); });
const Value t37343 = listOf(f2146(z2_19599, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19604 = element(t37343, 0.0); Value b2_19605 = element(t37343, 1.0);
double j_19606 = (1.0 - num(({ const Value t37344[] = {Value(((num(smear_17812->v) - 0.3) / 0.3))}; call(G.clamp_25, undefined, t37344, uint32_t(1)); })));
if (slabs2_19603) {
{
(void)({ const Value t37345 = c2_17714->v; invoke(t37345, NM(141), SITE(23888), nullptr, uint32_t(0)); });
{ double e_19616 = 1.0;
for (; (e_19616 < 6.0); (e_19616 = (e_19616 + 1.0))) {
{
double zl_19617 = ((z2_19599 - 0.5) - (e_19616 * 1.5));
if ((zl_19617 < zb_19600)) {
break;
}
{ double i_19618 = 0.0;
for (; (i_19618 <= M7_17848); (i_19618 = (i_19618 + 1.0))) {
(void)({ const Value t37348 = c2_17714->v; const Value t37349 = element(t37348, (truthy(i_19618) ? TX(89) : TX(90))); ({ const Value t37350[] = {f2154(add(X02_17846->v, Value((i_19618 * dX_17845))), Value(zl_19617), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(element(P14_17849, i_19618), Value(0.12)), Value(zl_19617), yh_17747, H0_17744, f3_17735, dz_17727))}; call(t37349, t37348, t37350, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t37354 = c2_17714->v; ({ const Value t37353 = ({ const Value t37351[] = {({ const Value t37352[] = {line8_17807->v, G.BLACK7_1546, Value(0.4)}; call(G.mixc_1468, undefined, t37352, uint32_t(3)); }), Value(0.3)}; call(G.css_1467, undefined, t37351, uint32_t(2)); }); set(t37354, NM(140), t37353, SITE(23889)); t37353; }); });
(void)({ const double t37355 = 0.8; set(c2_17714->v, NM(144), Value(t37355), SITE(23890)); t37355; });
(void)({ const Value t37356 = c2_17714->v; invoke(t37356, NM(145), SITE(23891), nullptr, uint32_t(0)); });
}
}
if ((slabs2_19603 && (j_19606 > 0.05))) {
{
double to_19619 = Jmax(zb_19600, (z2_19599 - 8.0));
(void)({ const Value t37357 = c2_17714->v; invoke(t37357, NM(141), SITE(23892), nullptr, uint32_t(0)); });
{ double X_19620 = (std::floor((num(a3_19604) / 1.5)) * 1.5);
for (; less(Value(X_19620), b2_19605, 0); (void)(X_19620 = (X_19620 + 1.5))) {
{
(void)({ const Value t37359 = c2_17714->v; ({ const Value t37360[] = {f2154(Value(X_19620), Value((z2_19599 - 0.5)), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(({ const Value t37361 = world_17716; ({ const Value t37362[] = {Value(X_19620)}; invoke(t37361, NM(344), SITE(23893), t37362, uint32_t(1)); }); }), Value(0.12)), Value((z2_19599 - 0.5)), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37359, NM(148), SITE(23894), t37360, uint32_t(2)); }); });
(void)({ const Value t37363 = c2_17714->v; ({ const Value t37364[] = {f2154(Value(X_19620), Value(to_19619), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(({ const Value t37365 = world_17716; ({ const Value t37366[] = {Value(X_19620)}; invoke(t37365, NM(344), SITE(23895), t37366, uint32_t(1)); }); }), Value(0.12)), Value(to_19619), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37363, NM(147), SITE(23896), t37364, uint32_t(2)); }); });
}
} }
(void)({ Value t37370 = c2_17714->v; ({ const Value t37369 = ({ const Value t37367[] = {({ const Value t37368[] = {line8_17807->v, G.BLACK7_1546, Value(0.4)}; call(G.mixc_1468, undefined, t37368, uint32_t(3)); }), Value((0.45 * j_19606))}; call(G.css_1467, undefined, t37367, uint32_t(2)); }); set(t37370, NM(140), t37369, SITE(23897)); t37369; }); });
(void)({ const double t37371 = 0.8; set(c2_17714->v, NM(144), Value(t37371), SITE(23898)); t37371; });
(void)({ const Value t37372 = c2_17714->v; invoke(t37372, NM(145), SITE(23899), nullptr, uint32_t(0)); });
}
}
if (truthy(open__19572)) {
(void)({ const Value t37373 = c2_17714->v; invoke(t37373, NM(61), SITE(23900), nullptr, uint32_t(0)); });
}
}
}
if (town2_19571) {
(void)({ double t37376 = (num(f2198(s2_17737->v, world_17716)) - 0.1); double t37377 = ({ double t37375 = (7.0 - num(dz_17727->v)); Jmax(t37375, (({ double t37374 = (4.6 * num(f3_17735->v)); (t37374 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); }) - num(dz_17727->v))); }); Value t37378 = get(world_17716, NM(344), SITE(23901)); f1951(Value(t37376), Value(t37377), t37378, get(world_17716, NM(344), SITE(23902)), near13_17854, box10_17715, right_17749, c2_17714, tone3_17811, line8_17807, L2_17771, airy2_17809, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, frost_17801, snowy7_17800, white2_17765, ground4_17804, st4_17717, here3_17742); });
}
if (town2_19571) {
(void)f2141(rested_17907, X02_17846, X12_17847, near13_17854, f3_17735, dz_17727, smear_17812, PX_17750, PY_17751, world_17716, L2_17771, line8_17807, c2_17714, box10_17715, glare_17786, land_17732, white2_17765, here3_17742, bare6_17762, autumn2_17761, sunEl_17754, doy_17760, rests_17718, airy2_17809, tone3_17811, SOFT7_17774, herd_17917, time_17729, dust2_17918, veh_17959, turn4_17731, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, carX_17745, yh_17747, H0_17744, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, st4_17717, vel_17723, k_17734, bot_17748, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, thick_17788, win3_17791, hour_17787, dew_17814, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, ride4_17957, lives_17909, animal_17915, headlamp_17961, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, mo_17721, need3_17779, facing_17758, w_17719);
}
double z0_19582 = zA_19576; double zMin_19583 = Jmax(8.5, (({ double t37379 = (num(eye3_17743->v) * num(f3_17735->v)); (t37379 / Jmax(1.0, (num(bot_17748->v) - num(yh_17747->v)))); }) - 1.0));
if (truthy(({ const bool t37380 = !town2_19571; t37380 ? Value(t37380) : open__19572; }))) {
{ double e_19622 = 0.0;
for (; (e_19622 < 12.0); (e_19622 = (e_19622 + 1.0))) {
{
double z2_19623 = f2149(e_19622, z0_19582); double m4_19624 = (num(f3_17735->v) / num(add(Value(z2_19623), dz_17727->v))); const Value t37382 = listOf(f2146(z2_19623, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19625 = element(t37382, 0.0); Value b2_19626 = element(t37382, 1.0);
if ((less(add(Value(z2_19623), dz_17727->v), Value(zMin_19583), 0) || (less(add(Value(z2_19623), dz_17727->v), Value(19.0), 0) && less(dz_17727->v, Value(0.0), 1)))) {
continue;
}
double gap3_19627 = ((dryland_19574 ? 2.2 : (stony_19575 ? 1.0 : 0.62)) * ((e_19622 > 4.0) ? 0.82 : 1.0)); double i0_19628 = std::floor((num(a3_19625) / gap3_19627)); double i1_19629 = std::ceil((num(b2_19626) / gap3_19627));
if ((less(q2_19569, Value(0.97), 0) && !truthy(get(RR_19570, NM(1391), SITE(23903))))) {
{
for (Walk t37383(listed({Value(0.0), Value(1.0)})); t37383.next();) { Value two6_19630 = t37383.now();
{
(void)({ const Value t37384 = c2_17714->v; invoke(t37384, NM(141), SITE(23904), nullptr, uint32_t(0)); });
{ double i_19631 = i0_19628;
for (; (i_19631 <= i1_19629); (i_19631 = (i_19631 + 1.0))) {
{
Value r_19632 = ({ const Value t37386[] = {get(world_17716, NM(86), SITE(23905)), Value((700.0 + e_19622)), Value(i_19631)}; call(G.hash_29, undefined, t37386, uint32_t(3)); }); double some2_19633 = (dryland_19574 ? 0.5 : (stony_19575 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t37387[] = {get(world_17716, NM(86), SITE(23906)), Value((704.0 + e_19622)), Value(i_19631)}; call(G.hash_29, undefined, t37387, uint32_t(3)); }), Value(0.5), 0))), two6_19630) || less(r_19632, Value(some2_19633), 1))) {
continue;
}
double X_19634 = (({ double t37388 = i_19631; (t37388 + (num(r_19632) / some2_19633)); }) * gap3_19627);
if (f2144(X_19634, z2_19623, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858)) {
continue;
}
double zi_19635 = ((e_19622 > 2.0) ? (z2_19623 * (1.0 - (0.11 * num(({ const Value t37389[] = {get(world_17716, NM(86), SITE(23907)), Value(703.0), Value(i_19631)}; call(G.hash_29, undefined, t37389, uint32_t(3)); }))))) : z2_19623); Value x_19636 = f2154(Value(X_19634), Value(zi_19635), carX_17745, s2_17737, f3_17735, dz_17727); double y_19637 = (f2155(({ const Value t37390 = world_17716; ({ const Value t37391[] = {Value(X_19634)}; invoke(t37390, NM(344), SITE(23908), t37391, uint32_t(1)); }); }), Value(zi_19635), yh_17747, H0_17744, f3_17735, dz_17727) + 1.5); double t_19638 = (((0.12 + (0.34 * Jpow(num(({ const Value t37392[] = {get(world_17716, NM(86), SITE(23909)), Value((706.0 + e_19622)), Value(i_19631)}; call(G.hash_29, undefined, t37392, uint32_t(3)); })), 1.6))) * m4_19624) * (dryland_19574 ? 1.2 : 1.0)); double sway_19639 = ({ double t37395 = ({ double t37394 = (std::sin(({ double t37393 = (num(time_17729->v) * 1.6); (t37393 + (i_19631 * 0.9)); })) * 0.7); (t37394 - (num(get(here3_17742->v, NM(245), SITE(23910))) * 0.12)); }); (t37395 - (num(q2_19569) * 10.0)); }); double nb_19640 = (3.0 + double(i32((i_19631 * 7.0)) & i32(3.0)));
{ double j_19641 = 0.0;
for (; (j_19641 < nb_19640); (j_19641 = (j_19641 + 1.0))) {
{
Value u_19642 = ({ const Value t37397[] = {Value(i_19631), Value(j_19641), Value(e_19622)}; call(G.hash_29, undefined, t37397, uint32_t(3)); }); Value X13_19643 = add(x_19636, Value(((((num(u_19642) - 0.5) * gap3_19627) * m4_19624) * 0.7))); double T5_19644 = (t_19638 * (0.55 + (0.6 * num(({ const Value t37398[] = {Value(i_19631), Value(j_19641), Value(9.0)}; call(G.hash_29, undefined, t37398, uint32_t(3)); })))));
(void)({ const Value t37399 = c2_17714->v; ({ const Value t37400[] = {X13_19643, Value(y_19637)}; invoke(t37399, NM(148), SITE(23911), t37400, uint32_t(2)); }); });
(void)({ const Value t37401 = c2_17714->v; ({ const Value t37402[] = {X13_19643, Value((y_19637 - (T5_19644 * 0.7))), ({ Value t37403 = add(X13_19643, Value(sway_19639)); add(t37403, Value(((num(u_19642) - 0.5) * 5.0))); }), Value((y_19637 - T5_19644))}; invoke(t37401, NM(329), SITE(23912), t37402, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t37408 = c2_17714->v; ({ const Value t37407 = ({ const Value t37404[] = {(truthy(two6_19630) ? leaf4_19578 : ({ const Value t37405[] = {leaf4_19578, (truthy(double(i32(e_19622) & i32(1.0))) ? G.BLACK7_1546 : pale2_17806->v), Value((truthy(double(i32(e_19622) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc_1468, undefined, t37405, uint32_t(3)); })), Value(({ double t37406 = (0.6 + (0.3 * num(get(L2_17771->v, NM(231), SITE(23913))))); (t37406 * (1.0 - num(q2_19569))); }))}; call(G.css_1467, undefined, t37404, uint32_t(2)); }); set(t37408, NM(140), t37407, SITE(23914)); t37407; }); });
(void)({ const double t37409 = 1.0; set(c2_17714->v, NM(144), Value(t37409), SITE(23915)); t37409; });
(void)({ const Value t37410 = c2_17714->v; invoke(t37410, NM(145), SITE(23916), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_19569, Value(0.03), 1)) {
{
(void)({ const Value t37411 = c2_17714->v; invoke(t37411, NM(141), SITE(23917), nullptr, uint32_t(0)); });
double g2_19645 = (gap3_19627 * 2.2);
{ double i_19646 = std::floor(((num(a3_19625) - num(smear_17812->v)) / g2_19645));
for (; ({ double t37413 = i_19646; (t37413 <= ((num(b2_19626) / g2_19645) + 1.0)); }); (i_19646 = (i_19646 + 1.0))) {
{
Value r_19647 = ({ const Value t37414[] = {get(world_17716, NM(86), SITE(23918)), Value((712.0 + e_19622)), Value(i_19646)}; call(G.hash_29, undefined, t37414, uint32_t(3)); });
if (less(r_19647, Value(0.8), 1)) {
continue;
}
double X_19648 = (({ double t37415 = i_19646; (t37415 + (num(r_19647) / 0.8)); }) * g2_19645);
if (f2144(X_19648, z2_19623, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858)) {
continue;
}
double y_19649 = ({ double t37419 = f2155(({ const Value t37416 = world_17716; ({ const Value t37417[] = {Value(X_19648)}; invoke(t37416, NM(344), SITE(23919), t37417, uint32_t(1)); }); }), Value(z2_19623), yh_17747, H0_17744, f3_17735, dz_17727); (t37419 - ((0.08 + (0.3 * num(({ const Value t37418[] = {get(world_17716, NM(86), SITE(23920)), Value((718.0 + e_19622)), Value(i_19646)}; call(G.hash_29, undefined, t37418, uint32_t(3)); })))) * m4_19624)); }); double W8_19650 = (num(smear_17812->v) * (0.5 + (0.72 * num(({ const Value t37420[] = {get(world_17716, NM(86), SITE(23921)), Value((719.0 + e_19622)), Value(i_19646)}; call(G.hash_29, undefined, t37420, uint32_t(3)); })))));
(void)({ const Value t37421 = c2_17714->v; ({ const Value t37422[] = {f2154(Value((X_19648 - W8_19650)), Value(z2_19623), carX_17745, s2_17737, f3_17735, dz_17727), Value((y_19649 - (({ Value t37427 = ({ const Value t37423 = world_17716; ({ const Value t37424[] = {Value((X_19648 - W8_19650))}; invoke(t37423, NM(344), SITE(23922), t37424, uint32_t(1)); }); }); (num(t37427) - num(({ const Value t37425 = world_17716; ({ const Value t37426[] = {Value(X_19648)}; invoke(t37425, NM(344), SITE(23923), t37426, uint32_t(1)); }); }))); }) * m4_19624)))}; invoke(t37421, NM(148), SITE(23924), t37422, uint32_t(2)); }); });
(void)({ const Value t37428 = c2_17714->v; ({ const Value t37429[] = {f2154(Value((X_19648 + W8_19650)), Value(z2_19623), carX_17745, s2_17737, f3_17735, dz_17727), Value((y_19649 - (({ Value t37434 = ({ const Value t37430 = world_17716; ({ const Value t37431[] = {Value((X_19648 + W8_19650))}; invoke(t37430, NM(344), SITE(23925), t37431, uint32_t(1)); }); }); (num(t37434) - num(({ const Value t37432 = world_17716; ({ const Value t37433[] = {Value(X_19648)}; invoke(t37432, NM(344), SITE(23926), t37433, uint32_t(1)); }); }))); }) * m4_19624)))}; invoke(t37428, NM(147), SITE(23927), t37429, uint32_t(2)); }); });
}
} }
(void)({ Value t37438 = c2_17714->v; ({ const Value t37437 = ({ const Value t37435[] = {(truthy(double(i32(e_19622) & i32(1.0))) ? leaf4_19578 : lo_19579), Value(({ double t37436 = (0.62 * num(q2_19569)); (t37436 * (0.4 + (0.6 * Jmax(num(get(L2_17771->v, NM(231), SITE(23928))), 0.35)))); }))}; call(G.css_1467, undefined, t37435, uint32_t(2)); }); set(t37438, NM(140), t37437, SITE(23929)); t37437; }); });
(void)({ const double t37439 = 1.5; set(c2_17714->v, NM(144), Value(t37439), SITE(23930)); t37439; });
(void)({ const Value t37440 = c2_17714->v; invoke(t37440, NM(145), SITE(23931), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t37448 = ({ const Value t37447 = ({ const Value t37446 = ({ const Value t37445 = ({ const Value t37444 = ({ const Value t37443 = ({ const Value t37442 = ({ const bool t37441 = !town2_19571; t37441 ? Value(t37441) : open__19572; }); !truthy(t37442) ? t37442 : Value(!dryland_19574); }); !truthy(t37443) ? t37443 : Value(!truthy(get(RR_19570, NM(1391), SITE(23932)))); }); !truthy(t37444) ? t37444 : Value(less(white2_17765->v, Value(0.15), 0)); }); !truthy(t37445) ? t37445 : Value((summer3_19577 > 0.3)); }); !truthy(t37446) ? t37446 : Value(less(autumn2_17761->v, Value(0.7), 0)); }); !truthy(t37447) ? t37447 : Value(less(q2_19569, Value(0.55), 0)); }); !truthy(t37448) ? t37448 : Value(less(get(L2_17771->v, NM(189), SITE(23933)), Value(0.99), 0)); }))) {
{
Value cols_19651 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_19652 = 0.0;
for (; (e_19652 < 9.0); (e_19652 = (e_19652 + 1.0))) {
{
double z2_19653 = ((e_19652 < 3.0) ? ((zA_19576 - 1.0) - (e_19652 * 2.0)) : (f2149((e_19652 + 2.0), z0_19582) - 0.3));
if (less(add(Value(z2_19653), dz_17727->v), Value(zMin_19583), 0)) {
break;
}
double m4_19654 = (num(f3_17735->v) / num(add(Value(z2_19653), dz_17727->v))); const Value t37450 = listOf(f2146(z2_19653, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19655 = element(t37450, 0.0); Value b2_19656 = element(t37450, 1.0);
{ double i_19657 = std::floor((num(a3_19655) / 1.3));
for (; ({ double t37452 = i_19657; (t37452 < (num(b2_19656) / 1.3)); }); (i_19657 = (i_19657 + 1.0))) {
{
Value r_19658 = ({ const Value t37453[] = {get(world_17716, NM(86), SITE(23934)), Value((724.0 + e_19652)), Value(i_19657)}; call(G.hash_29, undefined, t37453, uint32_t(3)); }); double X_19659 = (num(add(Value(i_19657), r_19658)) * 1.3);
if ((less(r_19658, Value(({ double t37456 = (0.1 + (0.4 * num(({ const Value t37454[] = {get(world_17716, NM(86), SITE(23935)), Value(727.0), Value((X_19659 / 60.0))}; call(G.noise_30, undefined, t37454, uint32_t(3)); })))); (t37456 * num(({ const Value t37455 = get(RR_19570, NM(1270), SITE(23936)); !t37455.none() ? t37455 : Value(1.0); }))); })), 1) || f2144(X_19659, z2_19653, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858))) {
continue;
}
(void)({ Value t37466 = c2_17714->v; ({ const Value t37465 = ({ const Value t37457[] = {({ const Value t37458 = L2_17771->v; ({ const Value t37459[] = {element(cols_19651, double(i32(num(({ double t37462 = ((num(({ const Value t37460[] = {get(world_17716, NM(86), SITE(23937)), Value(728.0), Value((X_19659 / 90.0))}; call(G.noise_30, undefined, t37460, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t37462), ({ const Value t37461[] = {get(world_17716, NM(86), SITE(23938)), Value(729.0), Value(i_19657)}; call(G.hash_29, undefined, t37461, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t37458, NM(237), SITE(23939), t37459, uint32_t(1)); }); }), Value(({ double t37464 = (0.9 * (1.0 - (num(q2_19569) / 0.55))); (t37464 * (1.0 - num(({ const Value t37463[] = {get(L2_17771->v, NM(189), SITE(23940)), Value(0.4), Value(0.99)}; call(G.ease_28, undefined, t37463, uint32_t(3)); })))); }))}; call(G.css_1467, undefined, t37457, uint32_t(2)); }); set(t37466, NM(49), t37465, SITE(23941)); t37465; }); });
Value x_19660 = f2154(Value(X_19659), Value(z2_19653), carX_17745, s2_17737, f3_17735, dz_17727); double y_19661 = f2155(({ const Value t37467 = world_17716; ({ const Value t37468[] = {Value(X_19659)}; invoke(t37467, NM(344), SITE(23942), t37468, uint32_t(1)); }); }), Value(z2_19653), yh_17747, H0_17744, f3_17735, dz_17727); double up6_19662 = ((0.22 + (((e_19652 < 3.0) ? 0.4 : 0.2) * num(r_19658))) * m4_19654);
if (((m4_19654 > 16.0) && less(q2_19569, Value(0.3), 0))) {
{
(void)({ const Value t37469 = c2_17714->v; invoke(t37469, NM(141), SITE(23943), nullptr, uint32_t(0)); });
(void)({ const Value t37470 = c2_17714->v; ({ const Value t37471[] = {add(x_19660, Value(((num(r_19658) - 0.3) * 5.0))), Value(y_19661)}; invoke(t37470, NM(148), SITE(23944), t37471, uint32_t(2)); }); });
(void)({ const Value t37472 = c2_17714->v; ({ const Value t37473[] = {x_19660, Value((y_19661 - (up6_19662 * 0.5))), x_19660, Value((y_19661 - up6_19662))}; invoke(t37472, NM(329), SITE(23945), t37473, uint32_t(4)); }); });
(void)({ Value t37476 = c2_17714->v; ({ const Value t37475 = ({ const Value t37474[] = {lo_19579, Value(0.8)}; call(G.css_1467, undefined, t37474, uint32_t(2)); }); set(t37476, NM(140), t37475, SITE(23946)); t37475; }); });
(void)({ const double t37477 = 1.0; set(c2_17714->v, NM(144), Value(t37477), SITE(23947)); t37477; });
(void)({ const Value t37478 = c2_17714->v; invoke(t37478, NM(145), SITE(23948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37479 = c2_17714->v; invoke(t37479, NM(141), SITE(23949), nullptr, uint32_t(0)); });
(void)({ const Value t37480 = c2_17714->v; ({ const Value t37481[] = {x_19660, Value((y_19661 - up6_19662)), Value(Jmax(1.3, (0.055 * m4_19654))), Value(0.0), Value(G.TAU32_1532)}; invoke(t37480, NM(158), SITE(23950), t37481, uint32_t(5)); }); });
(void)({ const Value t37482 = c2_17714->v; invoke(t37482, NM(143), SITE(23951), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t37484 = stony_19575; !t37484 ? Value(t37484) : ({ const bool t37483 = !town2_19571; t37483 ? Value(t37483) : open__19572; }); }))) {
{
Value tops2_19663 = Value(array());
(void)({ const Value t37485 = c2_17714->v; invoke(t37485, NM(141), SITE(23952), nullptr, uint32_t(0)); });
{ double e_19664 = 0.0;
for (; (e_19664 < 7.0); (e_19664 = (e_19664 + 1.0))) {
{
double z2_19665 = ((e_19664 < 3.0) ? ((zA_19576 - 0.6) - (e_19664 * 2.1)) : (f2149((e_19664 + 3.0), z0_19582) - 0.5));
if (less(add(Value(z2_19665), dz_17727->v), Value(zMin_19583), 0)) {
break;
}
double m4_19666 = (num(f3_17735->v) / num(add(Value(z2_19665), dz_17727->v))); const Value t37487 = listOf(f2146(z2_19665, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19667 = element(t37487, 0.0); Value b2_19668 = element(t37487, 1.0);
{ double i_19669 = std::floor((num(a3_19667) / 2.3));
for (; ({ double t37489 = i_19669; (t37489 < (num(b2_19668) / 2.3)); }); (i_19669 = (i_19669 + 1.0))) {
{
Value r_19670 = ({ const Value t37490[] = {get(world_17716, NM(86), SITE(23953)), Value((734.0 + e_19664)), Value(i_19669)}; call(G.hash_29, undefined, t37490, uint32_t(3)); }); double X_19671 = (num(add(Value(i_19669), r_19670)) * 2.3);
if ((less(r_19670, Value(0.45), 1) || f2144(X_19671, z2_19665, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858))) {
continue;
}
Value x_19672 = f2154(Value(X_19671), Value(z2_19665), carX_17745, s2_17737, f3_17735, dz_17727); double y_19673 = (f2155(({ const Value t37491 = world_17716; ({ const Value t37492[] = {Value(X_19671)}; invoke(t37491, NM(344), SITE(23954), t37492, uint32_t(1)); }); }), Value(z2_19665), yh_17747, H0_17744, f3_17735, dz_17727) + 1.0); double u_19674 = (((0.12 + (((0.8 * num(r_19670)) * num(r_19670)) * 2.0)) * m4_19666) * 0.6); double W8_19675 = (u_19674 + ((num(smear_17812->v) * m4_19666) * 0.25));
if ((u_19674 > 1.0)) {
(void)({ const Value t37493 = tops2_19663; ({ const Value t37494[] = {x_19672, Value(y_19673), Value(u_19674), Value(W8_19675)}; invoke(t37493, NM(5), SITE(23955), t37494, uint32_t(4)); }); });
}
(void)({ const Value t37495 = c2_17714->v; ({ const Value t37496[] = {Value((num(x_19672) - W8_19675)), Value(y_19673)}; invoke(t37495, NM(148), SITE(23956), t37496, uint32_t(2)); }); });
(void)({ const Value t37497 = c2_17714->v; ({ const Value t37498[] = {Value((num(x_19672) - (W8_19675 * 0.6))), Value((y_19673 - (u_19674 * 0.75)))}; invoke(t37497, NM(147), SITE(23957), t37498, uint32_t(2)); }); });
(void)({ const Value t37499 = c2_17714->v; ({ const Value t37500[] = {add(x_19672, Value((W8_19675 * 0.3))), Value((y_19673 - (u_19674 * 0.9)))}; invoke(t37499, NM(147), SITE(23958), t37500, uint32_t(2)); }); });
(void)({ const Value t37501 = c2_17714->v; ({ const Value t37502[] = {add(x_19672, Value(W8_19675)), Value((y_19673 - (u_19674 * 0.2)))}; invoke(t37501, NM(147), SITE(23959), t37502, uint32_t(2)); }); });
(void)({ const Value t37503 = c2_17714->v; ({ const Value t37504[] = {add(x_19672, Value((W8_19675 * 0.9))), Value(y_19673)}; invoke(t37503, NM(147), SITE(23960), t37504, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t37508 = c2_17714->v; ({ const Value t37507 = ({ const Value t37505[] = {({ const Value t37506[] = {rock3_17805->v, G.BLACK7_1546, Value(0.16)}; call(G.mixc_1468, undefined, t37506, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_19569))))}; call(G.css_1467, undefined, t37505, uint32_t(2)); }); set(t37508, NM(49), t37507, SITE(23961)); t37507; }); });
(void)({ const Value t37509 = c2_17714->v; invoke(t37509, NM(143), SITE(23962), nullptr, uint32_t(0)); });
(void)({ Value t37512 = c2_17714->v; ({ const Value t37511 = ({ const Value t37510[] = {line8_17807->v, Value((0.35 * (1.0 - num(q2_19569))))}; call(G.css_1467, undefined, t37510, uint32_t(2)); }); set(t37512, NM(140), t37511, SITE(23963)); t37511; }); });
(void)({ const double t37513 = 0.8; set(c2_17714->v, NM(144), Value(t37513), SITE(23964)); t37513; });
(void)({ const Value t37514 = c2_17714->v; invoke(t37514, NM(145), SITE(23965), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_19663, SITE(23966)))) {
{
(void)({ const Value t37515 = c2_17714->v; invoke(t37515, NM(141), SITE(23967), nullptr, uint32_t(0)); });
{ double i_19676 = 0.0;
for (; ({ double t37517 = i_19676; less(Value(t37517), lengthOf(tops2_19663, SITE(23968)), 0); }); (void)(i_19676 = (i_19676 + 4.0))) {
{
Value x_19677 = element(tops2_19663, i_19676); Value y_19678 = element(tops2_19663, (i_19676 + 1.0)); Value u_19679 = element(tops2_19663, (i_19676 + 2.0)); Value W8_19680 = element(tops2_19663, (i_19676 + 3.0));
(void)({ const Value t37518 = c2_17714->v; ({ const Value t37519[] = {Value((num(x_19677) - (num(W8_19680) * 0.6))), Value((num(y_19678) - (num(u_19679) * 0.75)))}; invoke(t37518, NM(148), SITE(23969), t37519, uint32_t(2)); }); });
(void)({ const Value t37520 = c2_17714->v; ({ const Value t37521[] = {add(x_19677, Value((num(W8_19680) * 0.3))), Value((num(y_19678) - (num(u_19679) * 0.9)))}; invoke(t37520, NM(147), SITE(23970), t37521, uint32_t(2)); }); });
(void)({ const Value t37522 = c2_17714->v; ({ const Value t37523[] = {add(x_19677, W8_19680), Value((num(y_19678) - (num(u_19679) * 0.2)))}; invoke(t37522, NM(147), SITE(23971), t37523, uint32_t(2)); }); });
(void)({ const Value t37524 = c2_17714->v; ({ const Value t37525[] = {add(x_19677, Value((num(W8_19680) * 0.25))), Value((num(y_19678) - (num(u_19679) * 0.52)))}; invoke(t37524, NM(147), SITE(23972), t37525, uint32_t(2)); }); });
(void)({ const Value t37526 = c2_17714->v; ({ const Value t37527[] = {Value((num(x_19677) - (num(W8_19680) * 0.55))), Value((num(y_19678) - (num(u_19679) * 0.5)))}; invoke(t37526, NM(147), SITE(23973), t37527, uint32_t(2)); }); });
(void)({ const Value t37528 = c2_17714->v; invoke(t37528, NM(146), SITE(23974), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t37532 = c2_17714->v; ({ const Value t37531 = ({ const Value t37529[] = {({ const Value t37530[] = {rock3_17805->v, pale2_17806->v, Value((0.13 + (0.15 * num(get(L2_17771->v, NM(231), SITE(23975))))))}; call(G.mixc_1468, undefined, t37530, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_19569))))}; call(G.css_1467, undefined, t37529, uint32_t(2)); }); set(t37532, NM(49), t37531, SITE(23976)); t37531; }); });
(void)({ const Value t37533 = c2_17714->v; invoke(t37533, NM(143), SITE(23977), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t37535 = ({ const Value t37534 = get(RR_19570, NM(183), SITE(23978)); !truthy(t37534) ? t37534 : Value(!town2_19571); }); !truthy(t37535) ? t37535 : Value(less(q2_19569, Value(0.97), 0)); }))) {
for (Walk t37536(get(RR_19570, NM(183), SITE(23979))); t37536.next();) { const Value t37537 = listOf(t37536.now()); Value name_19681 = element(t37537, 0.0); Value lo2_19682 = element(t37537, 1.0); Value hi_19683 = element(t37537, 2.0); Value share6_19684 = element(t37537, 3.0); Value col_19685 = element(t37537, 4.0);
{
Value G16_19686 = element(G.SHAPES2_1573, name_19681); Value C4_19687 = ({ const Value t37539 = ({ const Value t37538 = f2166(col_19685, doy_17760); truthy(t37538) ? t37538 : element(LEAFS2_17796->v, name_19681); }); truthy(t37539) ? t37539 : get(LEAFS2_17796->v, NM(867), SITE(23980)); });
{ double e_19688 = 3.0;
for (; (e_19688 < 12.0); (e_19688 = (e_19688 + 1.0))) {
{
double z2_19689 = (f2149(e_19688, z0_19582) - 0.7); double m4_19690 = (num(f3_17735->v) / num(add(Value(z2_19689), dz_17727->v))); const Value t37541 = listOf(f2146(z2_19689, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a3_19691 = element(t37541, 0.0); Value b2_19692 = element(t37541, 1.0); double gap3_19693 = 3.1;
if (less(add(Value(z2_19689), dz_17727->v), Value(zMin_19583), 0)) {
break;
}
(void)({ const Value t37542 = c2_17714->v; invoke(t37542, NM(141), SITE(23981), nullptr, uint32_t(0)); });
{ double i_19694 = std::floor(((num(a3_19691) - (num(hi_19683) * 1.5)) / gap3_19693));
for (; ({ double t37544 = i_19694; (t37544 <= (num(add(b2_19692, Value((num(hi_19683) * 1.5)))) / gap3_19693)); }); (i_19694 = (i_19694 + 1.0))) {
{
Value r_19695 = ({ const Value t37545[] = {get(world_17716, NM(86), SITE(23982)), Value(({ double t37546 = (760.0 + e_19688); (t37546 + (num(lo2_19682) * 90.0)); })), Value(i_19694)}; call(G.hash_29, undefined, t37545, uint32_t(3)); });
if (less(r_19695, Value((num(share6_19684) * ((0.35 + (1.3 * num(({ const Value t37547[] = {get(world_17716, NM(86), SITE(23983)), Value(758.0), Value(({ double t37548 = (i_19694 / 9.0); (t37548 + (e_19688 * 3.3)); }))}; call(G.noise_30, undefined, t37547, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_19696 = (({ double t37549 = i_19694; (t37549 + (num(r_19695) / num(share6_19684))); }) * gap3_19693);
if (f2144(X_19696, z2_19689, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858)) {
continue;
}
double zi_19697 = (z2_19689 * (1.0 - (0.1 * num(({ const Value t37550[] = {get(world_17716, NM(86), SITE(23984)), Value(759.0), Value(i_19694)}; call(G.hash_29, undefined, t37550, uint32_t(3)); }))))); double T5_19698 = (num(({ const Value t37551[] = {lo2_19682, hi_19683, ({ const Value t37552[] = {get(world_17716, NM(86), SITE(23985)), Value((757.0 + e_19688)), Value(i_19694)}; call(G.hash_29, undefined, t37552, uint32_t(3)); })}; call(G.mix_26, undefined, t37551, uint32_t(3)); })) * m4_19690);
(void)({ const Value t37553[] = {c2_17714->v, ({ const Value t37557 = ({ const bool t37555 = (T5_19698 < 44.0); !t37555 ? Value(t37555) : get(element(G16_19686, double(i32(({ double t37554 = (i_19694 * 3.0); (t37554 + e_19688); })) & i32(3.0))), NM(528), SITE(23986)); }); truthy(t37557) ? t37557 : element(G16_19686, double(i32(({ double t37556 = (i_19694 * 3.0); (t37556 + e_19688); })) & i32(3.0))); }), f2154(Value(X_19696), Value(zi_19697), carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t37558 = world_17716; ({ const Value t37559[] = {Value(X_19696)}; invoke(t37558, NM(344), SITE(23987), t37559, uint32_t(1)); }); }), Value(zi_19697), yh_17747, H0_17744, f3_17735, dz_17727) + 2.0)), Value(T5_19698), Value((1.15 + (((num(smear_17812->v) * m4_19690) * 0.3) / T5_19698)))}; call(G.poly_1582, undefined, t37553, uint32_t(6)); });
}
} }
(void)({ Value t37565 = c2_17714->v; ({ const Value t37564 = ({ const Value t37560[] = {({ const Value t37561[] = {f2170(({ const Value t37562 = L2_17771->v; ({ const Value t37563[] = {C4_19687}; invoke(t37562, NM(237), SITE(23988), t37563, uint32_t(1)); }); }), Value(0.8), snowy7_17800, white2_17765), get(L2_17771->v, NM(63), SITE(23989)), Value((0.3 * (1.0 - num(get(L2_17771->v, NM(231), SITE(23990))))))}; call(G.mixc_1468, undefined, t37561, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_19569))))}; call(G.css_1467, undefined, t37560, uint32_t(2)); }); set(t37565, NM(49), t37564, SITE(23991)); t37564; }); });
(void)({ const Value t37566 = c2_17714->v; invoke(t37566, NM(143), SITE(23992), nullptr, uint32_t(0)); });
if ((less(q2_19569, Value(0.5), 0) && !truthy(get(G16_19686, NM(248), SITE(23993))))) {
{
(void)({ Value t37569 = c2_17714->v; ({ const Value t37568 = ({ const Value t37567[] = {line8_17807->v, Value((0.3 * (1.0 - (2.0 * num(q2_19569)))))}; call(G.css_1467, undefined, t37567, uint32_t(2)); }); set(t37569, NM(140), t37568, SITE(23994)); t37568; }); });
(void)({ const double t37570 = 0.8; set(c2_17714->v, NM(144), Value(t37570), SITE(23995)); t37570; });
(void)({ const Value t37571 = c2_17714->v; invoke(t37571, NM(145), SITE(23996), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G15_19585 = 340.0; double z_19586 = Jmin((zA_19576 - 3.6), (21.6 - num(off3_17725))); double m3_19587 = (num(f3_17735->v) / num(add(Value(z_19586), dz_17727->v))); const Value t37572 = listOf(f2146(z_19586, s2_17737, carX_17745, box10_17715, dz_17727, f3_17735, right_17749)); Value a2_19588 = element(t37572, 0.0); Value b_19589 = element(t37572, 1.0);
{ Box* j_19699 = box(Value(std::floor((num(a2_19588) / G15_19585))));
for (bool t37573 = false;; t37573 = true) { if (t37573) { j_19699 = box(j_19699->v); (j_19699->v = Value((num(j_19699->v) + 1.0)));
 } if (!({ Value t37574 = j_19699->v; less(t37574, Value(std::floor((num(b_19589) / G15_19585))), 2); })) break;
{
Value r_19700 = ({ const Value t37575[] = {get(world_17716, NM(86), SITE(23997)), Value(740.0), j_19699->v}; call(G.hash_29, undefined, t37575, uint32_t(3)); }); Value RF_19701 = element(RG_17728->v, get(({ const Value t37576 = world_17716; ({ const Value t37577[] = {Value((num(add(j_19699->v, Value(0.5))) * G15_19585)), Value(12.0)}; invoke(t37576, NM(6), SITE(23998), t37577, uint32_t(2)); }); }), NM(355), SITE(23999))); bool dryland2_19702 = !!truthy(get(RF_19701, NM(458), SITE(24000)));
if (truthy(({ const Value t37584 = ({ const Value t37581 = ({ const Value t37579 = ({ const Value t37578 = get(RF_19701, NM(79), SITE(24001)); !truthy(t37578) ? t37578 : Value(!truthy(get(RF_19701, NM(424), SITE(24002)))); }); truthy(t37579) ? t37579 : Value(town2_19571); }); truthy(t37581) ? t37581 : Value(less(r_19700, ({ const Value t37580 = get(RF_19701, NM(1446), SITE(24003)); !t37580.none() ? t37580 : Value((dryland2_19702 ? 0.55 : (less(get(RF_19701, NM(871), SITE(24004)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t37584) ? t37584 : ({ const Value t37582 = stations_17857->v; ({ const Value t37583[] = {Value(function(w2150, "", 1, {Value(reinterpret_cast<uint64_t>(j_19699), 0), Value(G15_19585)}, 2))}; invoke(t37582, NM(8), SITE(24005), t37583, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_19703 = (truthy(get(RF_19701, NM(1405), SITE(24006))) ? (less(r_19700, Value(0.3), 0) ? TX(1068) : TX(1835)) : ((dryland2_19702 || less(r_19700, Value(0.36), 0)) ? TX(1391) : TX(1835))); Value runs4_19705 = Value(array());
{
double A4_19708 = ((num(j_19699->v) * G15_19585) + 12.0); double B13_19709 = ({ double t37586 = (((num(j_19699->v) * G15_19585) + G15_19585) - 12.0); (t37586 - (90.0 * num(({ const Value t37585[] = {get(world_17716, NM(86), SITE(24007)), Value(741.0), j_19699->v}; call(G.hash_29, undefined, t37585, uint32_t(3)); })))); });
Value from3_19710 = null;
{ double X_19711 = A4_19708;
for (; (X_19711 < (B13_19709 + 12.0)); (void)(X_19711 = (X_19711 + 12.0))) {
{
bool ok2_19712 = ((((X_19711 + 12.0) <= B13_19709) && !f2144(X_19711, MISSING, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858)) && !f2144((X_19711 + 12.0), MISSING, world_17716, V3_17850, X02_17846, dX_17845, M7_17848, bridges_17855, tunnels_17856, town2_19571, near13_17854, open__19572, stop2_17858));
if ((ok2_19712 && equal(from3_19710, null))) {
(void)(from3_19710 = Value(X_19711));
}
if ((!ok2_19712 && !equal(from3_19710, null))) {
{
double g_19713 = (equal(kind3_19703, TX(1068)) ? 0.0 : (equal(kind3_19703, TX(1391)) ? 3.2 : 2.4)); Value A5_19714 = (truthy(g_19713) ? Value((std::ceil((num(from3_19710) / g_19713)) * g_19713)) : from3_19710); double B14_19715 = (truthy(g_19713) ? (std::floor((X_19711 / g_19713)) * g_19713) : X_19711);
if ((less(Value(B14_19715), a2_19588, 1) && less(A5_19714, b_19589, 0))) {
(void)({ const Value t37588 = runs4_19705; ({ const Value t37589[] = {listed({Value(Jmax(num(A5_19714), num(a2_19588))), Value(Jmin(B14_19715, num(b_19589)))})}; invoke(t37588, NM(5), SITE(24008), t37589, uint32_t(1)); }); });
}
(void)(from3_19710 = null);
}
}
}
} }
}
for (Walk t37590(runs4_19705); t37590.next();) { const Value t37591 = listOf(t37590.now()); Value xa_19716 = element(t37591, 0.0); Value xb_19717 = element(t37591, 1.0);
{
if (((num(xb_19717) - num(xa_19716)) < 0.1)) {
continue;
}
double n3_19718 = Jmax(2.0, std::ceil(((num(xb_19717) - num(xa_19716)) / 3.0)));
if (equal(kind3_19703, TX(1068))) {
{
(void)({ const Value t37592 = c2_17714->v; invoke(t37592, NM(141), SITE(24009), nullptr, uint32_t(0)); });
{ double i_19726 = 0.0;
for (; (i_19726 <= n3_19718); (i_19726 = (i_19726 + 1.0))) {
{
Value X_19727 = add(xa_19716, Value((({ double t37594 = (num(xb_19717) - num(xa_19716)); (t37594 * i_19726); }) / n3_19718)));
(void)({ const Value t37595 = c2_17714->v; const Value t37596 = element(t37595, (truthy(i_19726) ? TX(89) : TX(90))); ({ const Value t37597[] = {f2154(X_19727, Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(Value(({ double t37599 = (f2151(X_19727, world_17716) + 0.72); (t37599 + (0.06 * num(({ const Value t37598[] = {get(world_17716, NM(86), SITE(24010)), Value(743.0), X_19727}; call(G.noise_30, undefined, t37598, uint32_t(3)); })))); })), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727))}; call(t37596, t37595, t37597, uint32_t(2)); }); });
}
} }
{ double i_19728 = n3_19718;
for (; (i_19728 >= 0.0); (i_19728 = (i_19728 - 1.0))) {
{
Value X_19729 = add(xa_19716, Value((({ double t37601 = (num(xb_19717) - num(xa_19716)); (t37601 * i_19728); }) / n3_19718)));
(void)({ const Value t37602 = c2_17714->v; ({ const Value t37603[] = {f2154(X_19729, Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(Value(f2151(X_19729, world_17716)), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727) + 2.0))}; invoke(t37602, NM(147), SITE(24011), t37603, uint32_t(2)); }); });
}
} }
(void)({ const Value t37604 = c2_17714->v; invoke(t37604, NM(146), SITE(24012), nullptr, uint32_t(0)); });
(void)({ Value t37608 = c2_17714->v; ({ const Value t37607 = ({ const Value t37605[] = {({ const Value t37606[] = {rock3_17805->v, G.BLACK7_1546, Value(0.1)}; call(G.mixc_1468, undefined, t37606, uint32_t(3)); })}; call(G.css_1467, undefined, t37605, uint32_t(1)); }); set(t37608, NM(49), t37607, SITE(24013)); t37607; }); });
(void)({ const Value t37609 = c2_17714->v; invoke(t37609, NM(143), SITE(24014), nullptr, uint32_t(0)); });
(void)({ Value t37612 = c2_17714->v; ({ const Value t37611 = ({ const Value t37610[] = {line8_17807->v, Value(0.7)}; call(G.css_1467, undefined, t37610, uint32_t(2)); }); set(t37612, NM(140), t37611, SITE(24015)); t37611; }); });
(void)({ const double t37613 = 1.0; set(c2_17714->v, NM(144), Value(t37613), SITE(24016)); t37613; });
(void)({ const Value t37614 = c2_17714->v; invoke(t37614, NM(145), SITE(24017), nullptr, uint32_t(0)); });
if (less(q2_19569, Value(0.8), 0)) {
{
(void)({ const Value t37615 = c2_17714->v; invoke(t37615, NM(141), SITE(24018), nullptr, uint32_t(0)); });
{ double i_19730 = std::floor((num(xa_19716) / 0.62));
for (; ({ double t37617 = i_19730; (t37617 < (num(xb_19717) / 0.62)); }); (i_19730 = (i_19730 + 1.0))) {
{
double X_19731 = (({ double t37619 = i_19730; (t37619 + (0.4 * num(({ const Value t37618[] = {get(world_17716, NM(86), SITE(24019)), Value(744.0), Value(i_19730)}; call(G.hash_29, undefined, t37618, uint32_t(3)); })))); }) * 0.62); double y_19732 = f2155(Value(f2151(Value(X_19731), world_17716)), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727); double u_19733 = (truthy(double(i32(i_19730) & i32(1.0))) ? 0.36 : 0.0);
(void)({ const Value t37620 = c2_17714->v; ({ const Value t37621[] = {f2154(Value(X_19731), Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value((y_19732 - (u_19733 * m3_19587)))}; invoke(t37620, NM(148), SITE(24020), t37621, uint32_t(2)); }); });
(void)({ const Value t37622 = c2_17714->v; ({ const Value t37623[] = {f2154(Value((X_19731 + 0.06)), Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value((y_19732 - ((u_19733 + 0.34) * m3_19587)))}; invoke(t37622, NM(147), SITE(24021), t37623, uint32_t(2)); }); });
}
} }
(void)({ Value t37627 = c2_17714->v; ({ const Value t37626 = ({ const Value t37624[] = {({ const Value t37625[] = {rock3_17805->v, G.BLACK7_1546, Value(0.6)}; call(G.mixc_1468, undefined, t37625, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_19569))))}; call(G.css_1467, undefined, t37624, uint32_t(2)); }); set(t37627, NM(140), t37626, SITE(24022)); t37626; }); });
(void)({ const Value t37628 = c2_17714->v; invoke(t37628, NM(145), SITE(24023), nullptr, uint32_t(0)); });
(void)f2152(Value(0.36), 0.8, ({ const Value t37629[] = {rock3_17805->v, G.BLACK7_1546, Value(0.6)}; call(G.mixc_1468, undefined, t37629, uint32_t(3)); }), 0.7, c2_17714, n3_19718, xa_19716, xb_19717, PX_17750, z_19586, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, world_17716, yh_17747, H0_17744);
}
}
}
} else {
{
Value wood4_19734 = ({ const Value t37630 = L2_17771->v; ({ const Value t37631[] = {(equal(kind3_19703, TX(1391)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t37630, NM(237), SITE(24024), t37631, uint32_t(1)); }); }); double gap3_19735 = (equal(kind3_19703, TX(1391)) ? 3.2 : 2.4); double W8_19736 = ((equal(kind3_19703, TX(1391)) ? 0.08 : 0.12) * m3_19587); double sm_19737 = ((num(smear_17812->v) * m3_19587) * 0.12);
if (equal(kind3_19703, TX(1391))) {
for (Walk t37632(listed({Value(0.35), Value(0.62), Value(0.88)})); t37632.next();) { Value u_19738 = t37632.now();
(void)f2152(u_19738, Jmax(0.8, (0.028 * m3_19587)), ({ const Value t37633 = L2_17771->v; ({ const Value t37634[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t37633, NM(237), SITE(24025), t37634, uint32_t(1)); }); }), 0.7, c2_17714, n3_19718, xa_19716, xb_19717, PX_17750, z_19586, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, world_17716, yh_17747, H0_17744);
}
} else {
for (Walk t37635(listed({Value(0.42), Value(0.8)})); t37635.next();) { Value u_19739 = t37635.now();
(void)f2152(u_19739, (0.11 * m3_19587), wood4_19734, 0.95, c2_17714, n3_19718, xa_19716, xb_19717, PX_17750, z_19586, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, world_17716, yh_17747, H0_17744);
}
}
(void)({ const Value t37636 = c2_17714->v; invoke(t37636, NM(141), SITE(24026), nullptr, uint32_t(0)); });
{ double X_19740 = (std::ceil(((num(xa_19716) / gap3_19735) - 0.001)) * gap3_19735);
for (; ({ double t37638 = X_19740; less(Value(t37638), add(xb_19717, Value(0.01)), 0); }); (void)(X_19740 = (X_19740 + gap3_19735))) {
{
Value x_19741 = f2154(Value(X_19740), Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727); double y_19742 = f2155(Value(f2151(Value(X_19740), world_17716)), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ const Value t37639 = c2_17714->v; ({ const Value t37640[] = {Value(((num(x_19741) - (W8_19736 / 2.0)) - (sm_19737 / 2.0))), Value((y_19742 - (0.98 * m3_19587))), Value((W8_19736 + sm_19737)), Value(((0.98 * m3_19587) + 2.0))}; invoke(t37639, NM(235), SITE(24027), t37640, uint32_t(4)); }); });
}
} }
(void)({ Value t37643 = c2_17714->v; ({ const Value t37642 = ({ const Value t37641[] = {wood4_19734, Value(Jmax(0.7, (W8_19736 / (W8_19736 + (sm_19737 * 0.8)))))}; call(G.css_1467, undefined, t37641, uint32_t(2)); }); set(t37643, NM(49), t37642, SITE(24028)); t37642; }); });
(void)({ const Value t37644 = c2_17714->v; invoke(t37644, NM(143), SITE(24029), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// keep4 51997
Value f2187(Value key7_19808, Value x_19809, Value y_19810, Value m3_19811, Value b_19812, Value paint4_19813, Value mk_19814, Value STILL_17820, Box* c2_17714, Value still__17821, Value box10_17715, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* right_17749, Value world_17716, Box* land_17732, Value st4_17717, Box* s2_17737, Box* v_17724, Box* vel_17723, Box* f3_17735, Box* k_17734, Box* dz_17727, Box* PX_17750, Box* PY_17751, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* L2_17771, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { 

return (truthy(STILL_17820) ? ({ const Value t37778 = STILL_17820; ({ const Value t37779[] = {c2_17714->v, key7_19808, x_19809, y_19810, m3_19811, b_19812, still__17821, Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0), paint4_19813, mk_19814}, 2)), Value(function(w2190, "", 1, {mk_19814, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2)), Value(((num(y_19810) - num(get(box10_17715, NM(33), SITE(24102)))) / num(m3_19811)))}; invoke(t37778, NM(279), SITE(24103), t37779, uint32_t(10)); }); }) : f2188(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), paint4_19813, mk_19814));
}
Value w2187(const Call& c) { (void)c; const Value STILL_17820 = c.fn->held_()[0]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__17821 = c.fn->held_()[2]; const Value box10_17715 = c.fn->held_()[3]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17716 = c.fn->held_()[12]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17717 = c.fn->held_()[14]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2187(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_17820, c2_17714, still__17821, box10_17715, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// function 52472
Value w2208(const Call& c) { (void)c;     Value b_19926 = c[0]; 
return Value(less(get(b_19926, NM(183), SITE(24228)), Value(400.0), 1));
}
// ledges 59259
Value f2347(Value K_20725, Value n3_20726, Value z_20727, Value i0_20728, Value N8_20729, Value x02_20730, Value dx_20731, Value SP_20732, Value Y_20733) { Globals& G = *now_; 
const Value t39370 = K_20725; needObject(t39370); Value c2_20734 = get(t39370, NM(110), SITE(25258)); Value css11_20735 = get(t39370, NM(198), SITE(25259)); Value mixc14_20736 = get(t39370, NM(199), SITE(25260)); Value L2_20737 = get(t39370, NM(154), SITE(25261)); Value sd_20738 = get(get(K_20725, NM(101), SITE(25262)), NM(86), SITE(25263)); double m3_20739 = ({ Value t39371 = get(K_20725, NM(166), SITE(25264)); (num(t39371) / num(add(z_20727, get(K_20725, NM(257), SITE(25265))))); }); Value lit6_20740 = Value(array()); Value dark4_20741 = Value(array()); Value q2_20742 = ({ const Value t39372 = K_20725; ({ const Value t39373[] = {z_20727, ({ const Value t39374 = L2_20737; ({ const Value t39375[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t39374, NM(237), SITE(25266), t39375, uint32_t(1)); }); })}; invoke(t39372, NM(256), SITE(25267), t39373, uint32_t(2)); }); });
{ double i_20746 = ((-std::ceil(((28.0 * Jpow(m3_20739, 0.72)) / num(SP_20732)))) - 1.0);
for (; less(Value(i_20746), N8_20729, 0); (i_20746 = (i_20746 + 1.0))) {
{
Value j_20747 = add(i0_20728, Value(i_20746)); Value h4_20748 = ({ const Value t39377[] = {sd_20738, add(Value(1770.0), n3_20726), j_20747}; call(G.hash_29, undefined, t39377, uint32_t(3)); });
if (less(h4_20748, Value(0.11), 1)) {
continue;
}
Value x_20749 = add(x02_20730, Value((i_20746 * num(SP_20732)))); double w_20750 = (((5.0 + (60.0 * num(h4_20748))) * 2.4) * Jpow(m3_20739, 0.72)); double up6_20751 = (w_20750 * (0.16 + (0.2 * num(({ const Value t39378[] = {sd_20738, add(Value(1771.0), n3_20726), j_20747}; call(G.hash_29, undefined, t39378, uint32_t(3)); }))))); double e_20752 = Jround(({ double t39379 = i_20746; (t39379 + (w_20750 / num(SP_20732))); })); double tilt2_20753 = ({ double t39382 = (({ Value t39380 = f2348(e_20752, Y_20733, K_20725, i0_20728, dx_20731, z_20727, n3_20726); (num(t39380) - num(f2348(i_20746, Y_20733, K_20725, i0_20728, dx_20731, z_20727, n3_20726))); }) * 0.8); (t39382 + ((w_20750 * 0.1) * (num(({ const Value t39381[] = {sd_20738, add(Value(1773.0), n3_20726), j_20747}; call(G.hash_29, undefined, t39381, uint32_t(3)); })) - 0.5))); });
Box* y_20754 = box(({ Value t39384 = f2348(i_20746, Y_20733, K_20725, i0_20728, dx_20731, z_20727, n3_20726); add(t39384, Value(((6.0 + (46.0 * num(({ const Value t39383[] = {sd_20738, add(Value(1772.0), n3_20726), j_20747}; call(G.hash_29, undefined, t39383, uint32_t(3)); })))) * Jpow(m3_20739, 0.6)))); }));
{ double k_20756 = i_20746;
for (; (k_20756 <= e_20752); (k_20756 = (k_20756 + 1.0))) {
(void)(y_20754->v = Value(({ Value t39389 = y_20754->v; Jmax(num(t39389), ({ Value t39388 = add(f2348(k_20756, Y_20733, K_20725, i0_20728, dx_20731, z_20727, n3_20726), Value((up6_20751 * 0.45))); (num(t39388) - ({ double t39387 = (tilt2_20753 * ({ double t39386 = k_20756; (t39386 - i_20746); })); (t39387 / Jmax(1.0, (e_20752 - i_20746))); })); })); })));
} }
Value l_20755 = ({ const Value t39390 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_20751) * 0.7))}), listed({Value(0.3), Value((-up6_20751))}), listed({Value(0.46), Value(((-up6_20751) * 0.82))}), listed({Value(0.72), Value(((-up6_20751) * 0.95))}), listed({Value(0.9), Value(((-up6_20751) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t39391[] = {Value(function(w2349, "", 1, {x_20749, Value(w_20750), Value(reinterpret_cast<uint64_t>(y_20754), 0), Value(tilt2_20753)}, 2))}; invoke(t39390, NM(41), SITE(25268), t39391, uint32_t(1)); }); });
(void)({ const Value t39392 = lit6_20740; ({ const Value t39393[] = {l_20755}; invoke(t39392, NM(5), SITE(25269), t39393, uint32_t(1)); }); });
(void)({ const Value t39394 = dark4_20741; ({ const Value t39395[] = {listed({element(l_20755, 0.0), element(l_20755, 1.0), listed({add(x_20749, Value((0.3 * w_20750))), Value((num(add(y_20754->v, Value((0.3 * tilt2_20753)))) - (up6_20751 * 0.5)))}), listed({add(x_20749, Value((0.46 * w_20750))), Value((num(add(y_20754->v, Value((0.46 * tilt2_20753)))) - (up6_20751 * 0.34)))}), listed({add(x_20749, Value((0.72 * w_20750))), Value((num(add(y_20754->v, Value((0.72 * tilt2_20753)))) - (up6_20751 * 0.5)))}), element(l_20755, 5.0), element(l_20755, 6.0)})}; invoke(t39394, NM(5), SITE(25270), t39395, uint32_t(1)); }); });
}
} }

(void)({ Value t39398 = ({ const Value t39396[] = {q2_20742}; call(css11_20735, undefined, t39396, uint32_t(1)); }); f2350(lit6_20740, t39398, ({ const Value t39397[] = {get(K_20725, NM(204), SITE(25271)), Value(0.28)}; call(css11_20735, undefined, t39397, uint32_t(2)); }), c2_20734); });
(void)f2350(dark4_20741, ({ const Value t39399[] = {({ const Value t39400[] = {q2_20742, get(L2_20737, NM(63), SITE(25272)), Value(0.45)}; call(mixc14_20736, undefined, t39400, uint32_t(3)); }), Value(0.8)}; call(css11_20735, undefined, t39399, uint32_t(2)); }), undefined, c2_20734);
return undefined;
}
// function 60814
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
// function 61261
Value w2441(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21365 = c.fn->held_()[0]; const Value d_21366 = c.fn->held_()[1]; const Value i_21369 = c.fn->held_()[2];  Value K3_21397 = c[0]; Value P15_21398 = c[1]; 
{ double e_21399 = 0.0;
for (; (e_21399 < 5.0); (e_21399 = (e_21399 + 1.0))) {
{
double a2_21400 = (3.0 + (e_21399 * 4.0)); double h4_21401 = ({ double t40788 = (2.6 + (1.1 * std::sin(({ double t40787 = (num(get(K3_21397, NM(105), SITE(26064))) * 0.9); (t40787 + (e_21399 * 1.3)); })))); (t40788 * (0.6 + (0.4 * Jmod(e_21399, 2.0)))); }); double g_21402 = 5.0; Value w_21403 = Value(array());
{ double q2_21404 = 0.0;
for (; (q2_21404 <= g_21402); (q2_21404 = (q2_21404 + 1.0))) {
{
double u_21405 = (((q2_21404 / g_21402) * 2.0) - 1.0);
(void)({ const Value t40790 = w_21403; ({ const Value t40791[] = {listed({Value((a2_21400 + (u_21405 * 0.7))), Value((0.9 + (h4_21401 * (1.0 - (u_21405 * u_21405)))))})}; invoke(t40790, NM(5), SITE(26065), t40791, uint32_t(1)); }); });
}
} }
(void)({ const Value t40792 = P15_21398; ({ const Value t40793[] = {listed({w_21403, ({ const Value t40794 = w_21403; ({ const Value t40795[] = {Value(function(w2442, "", 1, {Value(a2_21400)}, 2))}; invoke(t40794, NM(41), SITE(26066), t40795, uint32_t(1)); }); })}), ({ const Value t40796 = K3_21397; ({ const Value t40797[] = {({ const Value t40798 = K3_21397; ({ const Value t40799[] = {get(L2_21365, NM(63), SITE(26067)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L2_21365, NM(231), SITE(26068))))))}; invoke(t40798, NM(199), SITE(26069), t40799, uint32_t(3)); }); }), Value(0.34)}; invoke(t40796, NM(198), SITE(26070), t40797, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_21398, NM(200), SITE(26071))))))}; invoke(t40792, NM(213), SITE(26072), t40793, uint32_t(3)); }); });
if (less(d_21366, Value(0.02), 1)) {
(void)({ const Value t40800 = P15_21398; ({ const Value t40801[] = {Value(a2_21400), Value(1.2), Value(3.4), ({ const Value t40802[] = {K3_21397, Value(double(i32(num(add(i_21369, Value(e_21399)))) & i32(15.0))), Value(12.0)}; call(G.hue_1814, undefined, t40802, uint32_t(3)); }), Value(0.3)}; invoke(t40800, NM(227), SITE(26073), t40801, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// r 65908
Value f2493(Value n3_21779, Value sd_21751, Value zr_21748, Box* g_21770) { Globals& G = *now_; 
return ({ const Value t41640[] = {sd_21751, ({ Value t41641 = add(Value(1920.0), n3_21779); add(t41641, Value(Jmod(num(zr_21748), 97.0))); }), g_21770->v}; call(G.hash_29, undefined, t41640, uint32_t(3)); });
}
Value w2493(const Call& c) { (void)c; const Value sd_21751 = c.fn->held_()[0]; const Value zr_21748 = c.fn->held_()[1]; Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2493(c[0], sd_21751, zr_21748, g_21770)); }
// function 66908
Value w2534(const Call& c) { (void)c;   const Value K_22021 = c.fn->held_()[0]; const Value load_22026 = c.fn->held_()[1];  Value P15_22032 = c[0]; 
(void)({ const Value t42162 = P15_22032; ({ const Value t42163[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_22021, NM(205), SITE(26920)), Value(1.4)}; invoke(t42162, NM(213), SITE(26921), t42163, uint32_t(3)); }); });
(void)({ const Value t42164[] = {P15_22032}; call(load_22026, undefined, t42164, uint32_t(1)); });
return undefined;
}
// function 68359
Value w2562(const Call& c) { (void)c;     Value q2_22182 = c[0]; 
return element(q2_22182, 1.0);
}
// r 68792
Value f2580(Value n3_22410, double i_22397) { Globals& G = *now_; 
return ({ const Value t42968[] = {Value(i_22397), add(Value(8800.0), n3_22410)}; call(G.hash_29, undefined, t42968, uint32_t(2)); });
}
Value w2580(const Call& c) { (void)c; const double i_22397 = num(c.fn->held_()[0]); return Value(f2580(c[0], i_22397)); }
// function 69318
Value w2605(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0];  Value __22586 = c[0]; Value e_22587 = c[1]; 
return listed({listed({Value(((num(w_22557) * num(e_22587)) / 15.0)), Value(3.4)}), listed({Value(((num(w_22557) * num(e_22587)) / 15.0)), Value(4.5)})});
}
// function 72693
Value w2747(const Call& c) { (void)c;   const double X_23829 = num(c.fn->held_()[0]); const Value wide4_23826 = c.fn->held_()[1];  Value q2_23835 = c[0]; 
return Value(((equal(get(q2_23835, NM(9), SITE(29170)), TX(165)) && less(get(q2_23835, NM(88), SITE(29171)), Value(90.0), 0)) && ({ double t45986 = std::fabs(((X_23829 + 11.0) - num(get(q2_23835, NM(64), SITE(29172))))); less(Value(t45986), add(({ const Value t45985 = element(wide4_23826, get(q2_23835, NM(149), SITE(29173))); truthy(t45985) ? t45985 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 78215
Value w2808(const Call& c) { (void)c;     Value b_24389 = c[0]; 
return ({ const Value t47174 = get(b_24389, NM(350), SITE(29834)); !truthy(t47174) ? t47174 : Value(less(get(b_24389, NM(11), SITE(29835)), Value(1450.0), 1)); });
}
// out8 78220
bool f2809(double X_24398, Value gone2_24393, double G15_24387) { 
return (std::fabs((X_24398 - num(gone2_24393))) < (G15_24387 * 1.2));
}
// done2 78260
Value f2813(Box* l_24429, Value c2_24410, Value PX_24414, double z1_24422, Value PY_24415, double z0_24423, Value css11_24411, Value mixc14_24412, Value water5_24430, Value L2_24413, Value K_24409, Value world_24416) { 
if (less(lengthOf(l_24429->v, SITE(29872)), Value(2.0), 0)) {
{
(void)(l_24429->v = Value(array()));
return undefined;
}
}
(void)({ const Value t47212 = c2_24410; invoke(t47212, NM(141), SITE(29873), nullptr, uint32_t(0)); });
(void)({ const Value t47213 = l_24429->v; ({ const Value t47214[] = {Value(function(w2814, "", 2, {c2_24410, PX_24414, Value(z1_24422), PY_24415, K_24409, world_24416}, 2))}; invoke(t47213, NM(12), SITE(29874), t47214, uint32_t(1)); }); });
for (Walk t47215(({ const Value t47217 = ({ const Value t47216 = l_24429->v; invoke(t47216, NM(197), SITE(29875), nullptr, uint32_t(0)); }); invoke(t47217, NM(187), SITE(29876), nullptr, uint32_t(0)); })); t47215.next();) { Value X_24438 = t47215.now();
(void)({ const Value t47218 = c2_24410; ({ const Value t47219[] = {({ const Value t47220[] = {X_24438, Value(z0_24423)}; call(PX_24414, undefined, t47220, uint32_t(2)); }), add(({ const Value t47221[] = {f2811(X_24438, K_24409, world_24416), Value(z0_24423)}; call(PY_24415, undefined, t47221, uint32_t(2)); }), Value(1.0))}; invoke(t47218, NM(147), SITE(29877), t47219, uint32_t(2)); }); });
}
(void)({ const Value t47222 = c2_24410; invoke(t47222, NM(146), SITE(29878), nullptr, uint32_t(0)); });
Value y02_24434 = ({ const Value t47223[] = {f2811(element(l_24429->v, 0.0), K_24409, world_24416), Value(z1_24422)}; call(PY_24415, undefined, t47223, uint32_t(2)); }); Value g_24435 = ({ const Value t47224 = c2_24410; ({ const Value t47225[] = {Value(0.0), y02_24434, Value(0.0), ({ const Value t47226[] = {f2811(element(l_24429->v, 0.0), K_24409, world_24416), Value(z0_24423)}; call(PY_24415, undefined, t47226, uint32_t(2)); })}; invoke(t47224, NM(233), SITE(29879), t47225, uint32_t(4)); }); });
(void)({ const Value t47227 = g_24435; ({ const Value t47228[] = {Value(0.0), ({ const Value t47229[] = {({ const Value t47230[] = {water5_24430, get(L2_24413, NM(63), SITE(29880)), Value(0.62)}; call(mixc14_24412, undefined, t47230, uint32_t(3)); })}; call(css11_24411, undefined, t47229, uint32_t(1)); })}; invoke(t47227, NM(234), SITE(29881), t47228, uint32_t(2)); }); });
(void)({ const Value t47231 = g_24435; ({ const Value t47232[] = {Value(0.35), ({ const Value t47233[] = {({ const Value t47234[] = {water5_24430, get(L2_24413, NM(63), SITE(29882)), Value(0.3)}; call(mixc14_24412, undefined, t47234, uint32_t(3)); })}; call(css11_24411, undefined, t47233, uint32_t(1)); })}; invoke(t47231, NM(234), SITE(29883), t47232, uint32_t(2)); }); });
(void)({ const Value t47235 = g_24435; ({ const Value t47236[] = {Value(1.0), ({ const Value t47237[] = {({ const Value t47238[] = {water5_24430, get(L2_24413, NM(63), SITE(29884)), Value(0.42)}; call(mixc14_24412, undefined, t47238, uint32_t(3)); })}; call(css11_24411, undefined, t47237, uint32_t(1)); })}; invoke(t47235, NM(234), SITE(29885), t47236, uint32_t(2)); }); });
(void)({ const Value t47239 = g_24435; set(c2_24410, NM(49), t47239, SITE(29886)); t47239; });
(void)({ const Value t47240 = c2_24410; invoke(t47240, NM(143), SITE(29887), nullptr, uint32_t(0)); });
(void)({ const Value t47242 = ({ const Value t47241[] = {get(K_24409, NM(204), SITE(29888)), Value(0.45)}; call(css11_24411, undefined, t47241, uint32_t(2)); }); set(c2_24410, NM(140), t47242, SITE(29889)); t47242; });
(void)({ const double t47243 = 0.8; set(c2_24410, NM(144), Value(t47243), SITE(29890)); t47243; });
(void)({ const Value t47244 = c2_24410; invoke(t47244, NM(145), SITE(29891), nullptr, uint32_t(0)); });
(void)(l_24429->v = Value(array()));
return undefined;
}
// pools 78337
Value f2817(Value K_24486, Value n3_24487, Value z_24488, Value i0_24489, Value N8_24490, Value dx_24491) { Globals& G = *now_; 
const Value t47315 = K_24486; needObject(t47315); Value c2_24492 = get(t47315, NM(110), SITE(29940)); Value css11_24493 = get(t47315, NM(198), SITE(29941)); Value mixc14_24494 = get(t47315, NM(199), SITE(29942)); Value L2_24495 = get(t47315, NM(154), SITE(29943)); Value world_24496 = get(t47315, NM(101), SITE(29944)); Value PX_24497 = get(t47315, NM(268), SITE(29945)); Value PY_24498 = get(t47315, NM(269), SITE(29946)); Value land_24499 = get(t47315, NM(63), SITE(29947)); Value f3_24500 = get(t47315, NM(166), SITE(29948)); Value dz_24501 = get(t47315, NM(257), SITE(29949)); Value G15_24502 = element(G.POOLS_2344, z_24488); double m3_24503 = (num(f3_24500) / num(add(z_24488, dz_24501))); double a2_24504 = (std::floor(((num(i0_24489) * num(dx_24491)) / num(G15_24502))) - 1.0); double b_24505 = (std::ceil(((num(add(i0_24489, N8_24490)) * num(dx_24491)) / num(G15_24502))) + 1.0); Value water5_24506 = (truthy(get(L2_24495, NM(295), SITE(29953))) ? ({ const Value t47316[] = {get(L2_24495, NM(246), SITE(29950)), get(L2_24495, NM(38), SITE(29951)), Value(0.3)}; call(mixc14_24494, undefined, t47316, uint32_t(3)); }) : get(L2_24495, NM(246), SITE(29952)));
{ Box* i_24507 = box(Value(a2_24504));
for (bool t47317 = false;; t47317 = true) { if (t47317) { i_24507 = box(i_24507->v); (i_24507->v = Value((num(i_24507->v) + 1.0)));
 } if (!less(i_24507->v, Value(b_24505), 2)) break;
{

if (less(f2818(0.0, world_24496, n3_24487, i_24507), Value(0.5), 1)) {
continue;
}
double X_24509 = (num(({ Value t47318 = i_24507->v; add(t47318, f2818(1.0, world_24496, n3_24487, i_24507)); })) * num(G15_24502));
if ((less(({ const Value t47319[] = {K_24486, Value(X_24509), TX(2030)}; call(G.share3_2340, undefined, t47319, uint32_t(3)); }), Value(0.8), 0) || (({ Value t47324 = ({ const Value t47320 = land_24499; ({ const Value t47321[] = {Value(X_24509), z_24488}; invoke(t47320, NM(6), SITE(29954), t47321, uint32_t(2)); }); }); Jmin(num(t47324), num(({ const Value t47322 = land_24499; ({ const Value t47323[] = {Value(X_24509), Value((num(z_24488) * 0.8))}; invoke(t47322, NM(6), SITE(29955), t47323, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_24510 = ({ const Value t47325[] = {({ Value t47328 = get(element(get(land_24499, NM(586), SITE(29956)), n3_24487), NM(167), SITE(29957)); element(t47328, ({ const Value t47326 = land_24499; ({ const Value t47327[] = {n3_24487, f3_24500, Value(Jround((X_24509 / num(dx_24491))))}; invoke(t47326, NM(1363), SITE(29958), t47327, uint32_t(3)); }); })); }), z_24488}; call(PY_24498, undefined, t47325, uint32_t(2)); }); double deep4_24511 = ({ Value t47331 = ({ const Value t47329[] = {Value(0.0), Value((num(z_24488) * 0.72))}; call(PY_24498, undefined, t47329, uint32_t(2)); }); (num(t47331) - num(({ const Value t47330[] = {Value(0.0), z_24488}; call(PY_24498, undefined, t47330, uint32_t(2)); }))); }); double w_24512 = ((num(G15_24502) * (0.22 + (0.3 * num(f2818(2.0, world_24496, n3_24487, i_24507))))) * m3_24503); double h4_24513 = Jmin((deep4_24511 * 0.34), (w_24512 * 0.12)); Value x_24514 = ({ const Value t47332[] = {Value(X_24509), z_24488}; call(PX_24497, undefined, t47332, uint32_t(2)); }); Value Y02_24515 = add(y_24510, Value((deep4_24511 * (0.3 + (0.35 * num(f2818(3.0, world_24496, n3_24487, i_24507)))))));
(void)({ const Value t47333 = c2_24492; invoke(t47333, NM(141), SITE(29959), nullptr, uint32_t(0)); });
(void)({ const Value t47334 = c2_24492; ({ const Value t47335[] = {x_24514, Y02_24515, Value(w_24512), Value(h4_24513), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47334, NM(142), SITE(29960), t47335, uint32_t(7)); }); });
(void)({ const Value t47336 = c2_24492; ({ const Value t47337[] = {add(x_24514, Value((w_24512 * (0.5 - num(f2818(4.0, world_24496, n3_24487, i_24507)))))), add(Y02_24515, Value((h4_24513 * 0.5))), Value((w_24512 * 0.62)), Value((h4_24513 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47336, NM(142), SITE(29961), t47337, uint32_t(7)); }); });
(void)({ const Value t47344 = ({ const Value t47338[] = {({ const Value t47339[] = {({ const Value t47340 = K_24486; ({ const Value t47341[] = {z_24488, ({ const Value t47342 = L2_24495; ({ const Value t47343[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t47342, NM(237), SITE(29962), t47343, uint32_t(1)); }); })}; invoke(t47340, NM(256), SITE(29963), t47341, uint32_t(2)); }); }), water5_24506, Value(0.35)}; call(mixc14_24494, undefined, t47339, uint32_t(3)); })}; call(css11_24493, undefined, t47338, uint32_t(1)); }); set(c2_24492, NM(49), t47344, SITE(29964)); t47344; });
(void)({ const Value t47345 = c2_24492; invoke(t47345, NM(143), SITE(29965), nullptr, uint32_t(0)); });
(void)({ const Value t47346 = c2_24492; invoke(t47346, NM(141), SITE(29966), nullptr, uint32_t(0)); });
(void)({ const Value t47347 = c2_24492; ({ const Value t47348[] = {x_24514, add(Y02_24515, Value((h4_24513 * 0.22))), Value((w_24512 * 0.95)), Value((h4_24513 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47347, NM(142), SITE(29967), t47348, uint32_t(7)); }); });
(void)({ const Value t47351 = ({ const Value t47349[] = {({ const Value t47350[] = {water5_24506, get(L2_24495, NM(63), SITE(29968)), Value(0.16)}; call(mixc14_24494, undefined, t47350, uint32_t(3)); })}; call(css11_24493, undefined, t47349, uint32_t(1)); }); set(c2_24492, NM(49), t47351, SITE(29969)); t47351; });
(void)({ const Value t47352 = c2_24492; invoke(t47352, NM(143), SITE(29970), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// spread2 80012
double f2842(double n3_24713, Box* i_24706, Value world_24694) { Globals& G = *now_; 
Value v_24714 = ({ double t47695 = ((num(i_24706->v) * 0.6180339887) * ((n3_24713 == 1.0) ? 1.0 : 2.0)); add(Value(t47695), ({ const Value t47694[] = {get(world_24694, NM(86), SITE(30215)), Value(2370.0), Value(n3_24713)}; call(G.hash_29, undefined, t47694, uint32_t(3)); })); });
return (num(v_24714) - std::floor(num(v_24714)));
}
// conch 80090
Value f2849(Value K_24774, Value P14_24775, Value r_24776, Value mat5_24777, Value i_24778, Value G15_24779, Value X_24780) { Globals& G = *now_; 
const Value t47852 = K_24774; needObject(t47852); Value L2_24781 = get(t47852, NM(154), SITE(30276)); double a2_24782 = 1.0; double w_24783 = (7.0 + (2.6 * num(({ const Value t47853[] = {Value(1.0)}; call(r_24776, undefined, t47853, uint32_t(1)); })))); bool two6_24784 = less(({ const Value t47854[] = {Value(2.0)}; call(r_24776, undefined, t47854, uint32_t(1)); }), Value(0.6), 0); Value wall4_24785 = ({ const Value t47855[] = {({ Value t47857 = G.CONCH_2314; element(t47857, double(i32((num(({ const Value t47856[] = {Value(3.0)}; call(r_24776, undefined, t47856, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24777, undefined, t47855, uint32_t(1)); }); Value white2_24786 = ({ const Value t47858[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24777, undefined, t47858, uint32_t(1)); }); Value sh3_24787 = ({ const Value t47859[] = {({ Value t47861 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t47861, double(i32((num(({ const Value t47860[] = {Value(4.0)}; call(r_24776, undefined, t47860, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24777, undefined, t47859, uint32_t(1)); }); Value tin_24788 = ({ const Value t47862[] = {({ Value t47864 = G.TIN3_2313; element(t47864, double(i32((num(({ const Value t47863[] = {Value(5.0)}; call(r_24776, undefined, t47863, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_24777, undefined, t47862, uint32_t(1)); }); double top2_24789 = (two6_24784 ? 7.0 : 4.0); bool big3_24790 = less(get(P14_24775, NM(200), SITE(30277)), Value(4.0), 1);
(void)({ const Value t47865 = P14_24775; ({ const Value t47866[] = {({ const Value t47867 = listed({Value((a2_24782 + 0.4)), Value((a2_24782 + (w_24783 / 2.0))), Value(((a2_24782 + w_24783) - 0.4))}); ({ const Value t47868[] = {Value(function(w2850, "", 1, {}, 2))}; invoke(t47867, NM(41), SITE(30278), t47868, uint32_t(1)); }); }), ({ const Value t47869[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_24777, undefined, t47869, uint32_t(1)); }), Value(2.4)}; invoke(t47865, NM(213), SITE(30279), t47866, uint32_t(3)); }); });
(void)({ const Value t47870 = P14_24775; ({ const Value t47871[] = {Value(a2_24782), Value(0.8), Value(w_24783), Value((top2_24789 - 0.8)), wall4_24785}; invoke(t47870, NM(212), SITE(30280), t47871, uint32_t(5)); }); });
if (big3_24790) {
(void)({ const Value t47872 = P14_24775; ({ const Value t47873[] = {({ const Value t47874 = global(NM(136), SITE(30281)); ({ const Value t47875[] = {made(SHAPE(10), {Value(double(i32(((top2_24789 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2851, "", 2, {Value(a2_24782), Value(w_24783)}, 2))}; invoke(t47874, NM(80), SITE(30282), t47875, uint32_t(2)); }); }), ({ const Value t47876 = K_24774; ({ const Value t47877[] = {G.BLACK14_2306, Value(0.1)}; invoke(t47876, NM(198), SITE(30283), t47877, uint32_t(2)); }); }), Value(0.7)}; invoke(t47872, NM(213), SITE(30284), t47873, uint32_t(3)); }); });
}
if (less(({ const Value t47878[] = {Value(6.0)}; call(r_24776, undefined, t47878, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t47879 = P14_24775; ({ const Value t47880[] = {listed({listed({Value((a2_24782 - 0.6)), Value((top2_24789 - 0.1))}), listed({Value((a2_24782 + (w_24783 / 2.0))), Value((top2_24789 + 3.1))}), listed({Value(((a2_24782 + w_24783) + 0.6)), Value((top2_24789 - 0.1))})}), tin_24788}; invoke(t47879, NM(211), SITE(30285), t47880, uint32_t(2)); }); });
 } else { (void)({ const Value t47881 = P14_24775; ({ const Value t47882[] = {listed({listed({Value((a2_24782 - 0.6)), Value((top2_24789 - 0.1))}), listed({Value((a2_24782 + (w_24783 * 0.24))), Value((top2_24789 + 2.3))}), listed({Value((a2_24782 + (w_24783 * 0.76))), Value((top2_24789 + 2.3))}), listed({Value(((a2_24782 + w_24783) + 0.6)), Value((top2_24789 - 0.1))})}), tin_24788}; invoke(t47881, NM(211), SITE(30286), t47882, uint32_t(2)); }); });
 }
if (less(({ const Value t47883[] = {Value(6.0)}; call(r_24776, undefined, t47883, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t47884 = P14_24775; ({ const Value t47885[] = {listed({listed({Value((a2_24782 + 0.5)), Value(top2_24789)}), listed({Value((a2_24782 + (w_24783 / 2.0))), Value((top2_24789 + 2.5))}), listed({Value(((a2_24782 + w_24783) - 0.5)), Value(top2_24789)})}), wall4_24785}; invoke(t47884, NM(211), SITE(30287), t47885, uint32_t(2)); }); });
(void)({ const Value t47886 = P14_24775; ({ const Value t47887[] = {Value((a2_24782 + (w_24783 / 2.0))), Value((top2_24789 + 1.0)), Value(0.4), ({ const Value t47888[] = {K_24774, ({ const Value t47889[] = {Value(7.0)}; call(r_24776, undefined, t47889, uint32_t(1)); })}; call(G.pane3_2077, undefined, t47888, uint32_t(2)); })}; invoke(t47886, NM(215), SITE(30288), t47887, uint32_t(4)); }); });
}
} else {
(void)({ const Value t47890 = P14_24775; ({ const Value t47891[] = {Value((a2_24782 + (w_24783 * 0.4))), Value((top2_24789 + 2.2)), Value((w_24783 * 0.2)), Value(0.8), white2_24786}; invoke(t47890, NM(212), SITE(30289), t47891, uint32_t(5)); }); });
}
{ double e_24795 = 0.0;
for (; (e_24795 < (two6_24784 ? 2.0 : 1.0)); (e_24795 = (e_24795 + 1.0))) {
{
double y_24796 = (0.8 + (e_24795 * 3.1));
for (Walk t47893(listed({Value(0.14), Value(0.66)})); t47893.next();) { Value u_24797 = t47893.now();
{
double x_24798 = (a2_24782 + (w_24783 * num(u_24797)));
(void)({ const Value t47894 = P14_24775; ({ const Value t47895[] = {Value(x_24798), Value((y_24796 + 0.7)), Value(1.2), Value(1.7), ({ const Value t47896[] = {K_24774, ({ const Value t47897[] = {i_24778, Value(e_24795), Value(double(i32((num(u_24797) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47897, uint32_t(3)); })}; call(G.pane3_2077, undefined, t47896, uint32_t(2)); }), Value(big3_24790)}; invoke(t47894, NM(212), SITE(30290), t47895, uint32_t(6)); }); });
(void)({ const Value t47898 = P14_24775; ({ const Value t47899[] = {Value((x_24798 - 0.55)), Value((y_24796 + 0.7)), Value(0.45), Value(1.7), sh3_24787, Value(big3_24790)}; invoke(t47898, NM(212), SITE(30291), t47899, uint32_t(6)); }); });
(void)({ const Value t47900 = P14_24775; ({ const Value t47901[] = {Value((x_24798 + 1.3)), Value((y_24796 + 0.7)), Value(0.45), Value(1.7), sh3_24787, Value(big3_24790)}; invoke(t47900, NM(212), SITE(30292), t47901, uint32_t(6)); }); });
}
}
(void)({ const Value t47902 = P14_24775; ({ const Value t47903[] = {Value(((a2_24782 + (w_24783 / 2.0)) - 0.5)), Value((y_24796 + 0.1)), Value(1.0), Value(2.3), (truthy(e_24795) ? ({ const Value t47904[] = {K_24774, ({ const Value t47905[] = {Value(8.0)}; call(r_24776, undefined, t47905, uint32_t(1)); })}; call(G.pane3_2077, undefined, t47904, uint32_t(2)); }) : sh3_24787)}; invoke(t47902, NM(212), SITE(30293), t47903, uint32_t(5)); }); });
}
} }
Value posts3_24791 = ({ const Value t47906 = global(NM(136), SITE(30294)); ({ const Value t47907[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2852, "", 2, {Value(a2_24782), Value(w_24783)}, 2))}; invoke(t47906, NM(80), SITE(30295), t47907, uint32_t(2)); }); });
(void)({ const Value t47908 = P14_24775; ({ const Value t47909[] = {Value((a2_24782 - 0.8)), Value(0.6), Value((w_24783 + 1.6)), Value(0.26), white2_24786}; invoke(t47908, NM(212), SITE(30296), t47909, uint32_t(5)); }); });
{ double e_24801 = 0.0;
for (; (e_24801 < (two6_24784 ? 2.0 : 1.0)); (e_24801 = (e_24801 + 1.0))) {
{
double y_24802 = (0.8 + (e_24801 * 3.1));
(void)({ const Value t47911 = P14_24775; ({ const Value t47912[] = {({ const Value t47913 = posts3_24791; ({ const Value t47914[] = {Value(function(w2853, "", 1, {Value(y_24802)}, 2))}; invoke(t47913, NM(41), SITE(30297), t47914, uint32_t(1)); }); }), white2_24786, Value(Jmax(1.3, (0.16 * num(get(P14_24775, NM(200), SITE(30298))))))}; invoke(t47911, NM(213), SITE(30299), t47912, uint32_t(3)); }); });
(void)({ const Value t47915 = P14_24775; ({ const Value t47916[] = {({ Arr* t47917 = array(2); t47917->push(listed({listed({Value((a2_24782 - 0.5)), Value((y_24802 + 0.95))}), listed({Value(((a2_24782 + w_24783) + 0.5)), Value((y_24802 + 0.95))})})); spread(t47917, (big3_24790 ? ({ const Value t47918 = global(NM(136), SITE(30300)); ({ const Value t47919[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w2854, "", 2, {Value(a2_24782), Value(w_24783), Value(y_24802)}, 2))}; invoke(t47918, NM(80), SITE(30301), t47919, uint32_t(2)); }); }) : Value(array()))); Value{t47917}; }), white2_24786, Value(0.9)}; invoke(t47915, NM(213), SITE(30302), t47916, uint32_t(3)); }); });
(void)({ const Value t47920 = P14_24775; ({ const Value t47921[] = {Value((a2_24782 - 0.8)), Value((y_24802 + 2.85)), Value((w_24783 + 1.6)), Value(0.26), white2_24786}; invoke(t47920, NM(212), SITE(30303), t47921, uint32_t(5)); }); });
if (big3_24790) {
(void)({ const Value t47922 = P14_24775; ({ const Value t47923[] = {({ const Value t47926 = ({ const Value t47924 = posts3_24791; ({ const Value t47925[] = {Value(0.0), Value(4.0)}; invoke(t47924, NM(197), SITE(30304), t47925, uint32_t(2)); }); }); ({ const Value t47927[] = {Value(function(w2855, "", 1, {Value(y_24802), Value(w_24783)}, 2))}; invoke(t47926, NM(452), SITE(30305), t47927, uint32_t(1)); }); }), white2_24786, Value(1.0)}; invoke(t47922, NM(213), SITE(30306), t47923, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t47928 = P14_24775; ({ const Value t47929[] = {listed({listed({Value(((a2_24782 + (w_24783 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_24782 + (w_24783 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_24782 + (w_24783 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_24782 + (w_24783 / 2.0)) + 1.0)), Value(0.0)})}), white2_24786}; invoke(t47928, NM(211), SITE(30307), t47929, uint32_t(2)); }); });
(void)({ const Value t47930[] = {K_24774, P14_24775, listed({listed({Value((a2_24782 + (w_24783 / 2.0))), Value(3.3)})}), G.WARM14_2305, ({ const Value t47931 = L2_24781; ({ const Value t47932[] = {({ const Value t47933[] = {Value(9.0)}; call(r_24776, undefined, t47933, uint32_t(1)); }), Value(0.4)}; invoke(t47931, NM(239), SITE(30308), t47932, uint32_t(2)); }); })}; call(G.lampRow_2128, undefined, t47930, uint32_t(5)); });
(void)({ const Value t47934 = P14_24775; ({ const Value t47935[] = {({ Arr* t47936 = array(3); t47936->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G15_24779) - 0.6)), Value(0.75)})})); t47936->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G15_24779) - 0.6)), Value(0.3)})})); spread(t47936, ({ const Value t47937 = global(NM(136), SITE(30309)); ({ const Value t47938[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w2856, "", 2, {G15_24779}, 2))}; invoke(t47937, NM(80), SITE(30310), t47938, uint32_t(2)); }); })); Value{t47936}; }), white2_24786, Value(1.1)}; invoke(t47934, NM(213), SITE(30311), t47935, uint32_t(3)); }); });
if (less(({ const Value t47939[] = {Value(10.0)}; call(r_24776, undefined, t47939, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_24809 = ((a2_24782 + w_24783) + 1.35); double h4_24810 = (0.85 + (0.35 * num(({ const Value t47940[] = {Value(30.0)}; call(r_24776, undefined, t47940, uint32_t(1)); }))));
(void)({ const Value t47941 = P14_24775; ({ const Value t47942[] = {({ const Value t47943[] = {Value(double(i32(num(i_24778)) & i32(255.0))), Value(x_24809), Value(h4_24810), Value(1.25), Value(h4_24810), Value(23.0), Value(0.2)}; call(G.blob2_2092, undefined, t47943, uint32_t(7)); }), ({ const Value t47944[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_24777, undefined, t47944, uint32_t(1)); }), Value(false)}; invoke(t47941, NM(211), SITE(30312), t47942, uint32_t(3)); }); });
(void)({ const Value t47945[] = {P14_24775, Value(double(i32((num(i_24778) * 5.0)) & i32(1023.0))), Value(x_24809), Value((h4_24810 + 0.1)), Value(0.95), Value((h4_24810 * 0.75)), ({ const Value t47946[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_24777, undefined, t47946, uint32_t(1)); }), ({ const Value t47947[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_24777, undefined, t47947, uint32_t(1)); })}; call(G.bloom_2091, undefined, t47945, uint32_t(8)); });
}
}
if (less(({ const Value t47948[] = {Value(11.0)}; call(r_24776, undefined, t47948, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t47952 = (7.0 + (4.0 * num(({ const Value t47949[] = {Value(12.0)}; call(r_24776, undefined, t47949, uint32_t(1)); })))); double t47953 = (num(i_24778) * 3.0); Value t47954 = ({ const Value t47950[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_24777, undefined, t47950, uint32_t(1)); }); f2823(K_24774, P14_24775, Value(((a2_24782 + w_24783) + 2.0)), Value(t47952), Value(t47953), t47954, (less(({ const Value t47951[] = {Value(13.0)}; call(r_24776, undefined, t47951, uint32_t(1)); }), Value(0.6), 0) ? TX(2032) : TX(2043))); });
}
if ((less(({ const Value t47955[] = {Value(14.0)}; call(r_24776, undefined, t47955, uint32_t(1)); }), Value(0.35), 0) && less(get(L2_24781, NM(189), SITE(30313)), Value(0.8), 0))) {
(void)({ const Value t47956 = K_24774; ({ const Value t47957[] = {add(add(X_24780, Value(a2_24782)), Value(2.0)), Value(58.6), ({ Obj* t47958 = object(2); copyInto(t47958, ({ const Value t47959 = K_24774; ({ const Value t47960[] = {i_24778}; invoke(t47959, NM(330), SITE(30314), t47960, uint32_t(1)); }); })); t47958->put(NM(95), TX(856)); Value{t47958}; })}; invoke(t47956, NM(107), SITE(30315), t47957, uint32_t(3)); }); });
}
return undefined;
}
Value w2849(const Call& c) { (void)c;  return Value(f2849(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 85852
Value w2990(const Call& c) { (void)c;     Value v_25985 = c[0]; 
return Value(((num(v_25985) * 0.5) + 127.0));
}
// rockAt 86402
Value f3061(double u_26337, Value mixc14_26320, Value day17_26327) { 
return ({ const Value t51703[] = {({ const Value t51704[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_26337)}; call(mixc14_26320, undefined, t51704, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_26327))))}; call(mixc14_26320, undefined, t51703, uint32_t(3)); });
}
// function 86590
Value w3077(const Call& c) { Globals& G = *now_; (void)c;   const double sd_26439 = num(c.fn->held_()[0]);  Value B12_26440 = c[0]; 
return ({ const Value t51881 = G.TOWER2_2536; ({ const Value t51882[] = {B12_26440, Value(6.0), Value(9.0), Value(sd_26439)}; invoke(t51881, NM(229), SITE(32609), t51882, uint32_t(4)); }); });
}
// function 86957
Value w3109(const Call& c) { Globals& G = *now_; (void)c;   const Value d_26681 = c.fn->held_()[0];   
Value l_26700 = Value(array());
{ double i_26701 = 0.0;
for (; ({ double t52675 = i_26701; (t52675 <= G.NU_2616); }); (i_26701 = (i_26701 + 1.0))) {
{
double u_26702 = ({ double t52677 = ({ double t52676 = i_26701; (t52676 / G.NU_2616); }); (t52677 * G.TAU46_2572); }); Value row7_26703 = Value(array());
{ double j_26704 = 0.0;
for (; ({ double t52679 = j_26704; (t52679 <= G.NV2_2617); }); (j_26704 = (j_26704 + 1.0))) {
{
double e_26705 = ((Jpow(({ double t52680 = j_26704; (t52680 / G.NV2_2617); }), 0.86) * M_PI) / 2.0); double r_26706 = std::cos(e_26705);
(void)({ const Value t52681 = row7_26703; ({ const Value t52682[] = {listed({({ Value t52683 = get(d_26681, NM(1039), SITE(33123)); add(t52683, Value(((num(get(d_26681, NM(69), SITE(33124))) * r_26706) * std::cos(u_26702)))); }), ({ Value t52684 = get(d_26681, NM(1601), SITE(33125)); add(t52684, Value(((num(get(d_26681, NM(69), SITE(33126))) * r_26706) * std::sin(u_26702)))); }), Value((num(get(d_26681, NM(407), SITE(33127))) * std::sin(e_26705))), Value(((r_26706 * std::cos(u_26702)) / num(get(d_26681, NM(69), SITE(33128))))), Value(((r_26706 * std::sin(u_26702)) / num(get(d_26681, NM(69), SITE(33129))))), Value((std::sin(e_26705) / num(get(d_26681, NM(407), SITE(33130)))))})}; invoke(t52681, NM(5), SITE(33131), t52682, uint32_t(1)); }); });
}
} }
(void)({ const Value t52685 = l_26700; ({ const Value t52686[] = {row7_26703}; invoke(t52685, NM(5), SITE(33132), t52686, uint32_t(1)); }); });
}
} }
return l_26700;
}
// function 87082
Value w3127(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26794 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26789 = c.fn->held_()[1];  Value B12_26805 = c[0]; 
return ({ const Value t52796 = G.TOWER2_2536; ({ const Value t52797[] = {B12_26805, Value(2.0), Value(1.4), Value(f3125(6.0, i_26794, Q_26789))}; invoke(t52796, NM(1600), SITE(33227), t52797, uint32_t(4)); }); });
}
// G15 88113
Value f3196(double X_27346, Value K_27333) { 
return ({ const Value t53908 = get(K_27333, NM(101), SITE(33886)); ({ const Value t53909[] = {Value(X_27346)}; invoke(t53908, NM(344), SITE(33887), t53909, uint32_t(1)); }); });
}
// paint 88262
Value w3209(const Call& c) { Globals& G = *now_; (void)c;   const Value k_27454 = c.fn->held_()[0]; const double sd_27456 = num(c.fn->held_()[1]); const Value q2_27446 = c.fn->held_()[2]; Box* i_27448 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_27457 = c[0]; 
(void)({ const Value t54127 = G.PANEL_2663; const Value t54128 = element(t54127, k_27454); ({ const Value t54129[] = {B12_27457, Value(12.0), Value(G.H3_2644), Value(sd_27456)}; call(t54128, t54127, t54129, uint32_t(4)); }); });
if ((equal(k_27454, TX(2171)) || equal(k_27454, TX(2170)))) {
(void)({ const Value t54130[] = {B12_27457, Value(function(w3210, "", 1, {q2_27446, Value(reinterpret_cast<uint64_t>(i_27448), 0), k_27454}, 2))}; call(G.onto3_2673, undefined, t54130, uint32_t(2)); });
}
return undefined;
}
// function 90952
Value w3285(const Call& c) { (void)c;     Value q2_27996 = c[0]; 
return Value((truthy(get(q2_27996, NM(1612), SITE(34809))) ? 1.0 : 0.0));
}
// function 91528
Value w3339(const Call& c) { (void)c;   const Value css11_28413 = c.fn->held_()[0]; const Value mixc14_28414 = c.fn->held_()[1]; const Value tone3_28415 = c.fn->held_()[2]; const Value z_28403 = c.fn->held_()[3]; const Value L2_28412 = c.fn->held_()[4]; const double dim10_28421 = num(c.fn->held_()[5]);  Value q2_28434 = c[0]; 
return ({ const Value t56216[] = {({ const Value t56217[] = {({ const Value t56218[] = {({ const Value t56219[] = {z_28403, ({ const Value t56220 = L2_28412; ({ const Value t56221[] = {q2_28434}; invoke(t56220, NM(237), SITE(35378), t56221, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56219, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35379)), Value(dim10_28421)}; call(mixc14_28414, undefined, t56218, uint32_t(3)); }), get(L2_28412, NM(63), SITE(35380)), Value(0.32)}; call(mixc14_28414, undefined, t56217, uint32_t(3)); })}; call(css11_28413, undefined, t56216, uint32_t(1)); });
}
// function 92410
Value w3430(const Call& c) { (void)c;   const Value c2_29057 = c.fn->held_()[0];  Value v_29092 = c[0]; Value e_29093 = c[1]; 
return ({ const Value t57909 = c2_29057; const Value t57910 = element(t57909, (truthy(e_29093) ? TX(89) : TX(90))); ({ const Value t57911[] = {element(v_29092, 0.0), element(v_29092, 1.0)}; call(t57910, t57909, t57911, uint32_t(2)); }); });
}
// shrine2 92682
Value f3457(Value K_29241, Value P14_29242, double x_29243, double w_29244, Value o_29245) { Globals& G = *now_; if (missing(o_29245)) o_29245 = Value(object()); 
Value f3_29246 = ({ const Value t58234[] = {K_29241}; call(G.near6_2075, undefined, t58234, uint32_t(1)); }); Value s2_29247 = ({ const Value t58235 = get(o_29245, NM(64), SITE(36342)); truthy(t58235) ? t58235 : Value(1.0); }); Value red_29248 = get(o_29245, NM(1079), SITE(36343)); Value wood4_29249 = ({ const Value t58236[] = {(truthy(red_29248) ? G.VERM_2786 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_29246, undefined, t58236, uint32_t(1)); }); Value top2_29250 = ({ const Value t58237[] = {({ const Value t58240 = get(o_29245, NM(217), SITE(36344)); truthy(t58240) ? t58240 : ({ Value t58239 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_2897, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t58239, ({ const Value t58238[] = {s2_29247, Value(3.0)}; call(G.mod2_2855, undefined, t58238, uint32_t(2)); })); }); })}; call(f3_29246, undefined, t58237, uint32_t(1)); }); double h4_29251 = (w_29244 * 0.3);
(void)({ const Value t58241 = P14_29242; ({ const Value t58242[] = {Value(((x_29243 - (w_29244 / 2.0)) - 0.6)), Value(0.0), Value((w_29244 + 1.2)), Value(0.8), ({ const Value t58243[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_29246, undefined, t58243, uint32_t(1)); })}; invoke(t58241, NM(212), SITE(36345), t58242, uint32_t(5)); }); });
(void)({ const Value t58244 = P14_29242; ({ const Value t58245[] = {listed({listed({Value((x_29243 - (w_29244 * 0.18))), Value(0.0)}), listed({Value((x_29243 - (w_29244 * 0.16))), Value(0.8)}), listed({Value((x_29243 + (w_29244 * 0.16))), Value(0.8)}), listed({Value((x_29243 + (w_29244 * 0.18))), Value(0.0)})}), ({ const Value t58246[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_29246, undefined, t58246, uint32_t(1)); })}; invoke(t58244, NM(211), SITE(36346), t58245, uint32_t(2)); }); });
(void)({ const Value t58247[] = {K_29241, P14_29242, Value(x_29243), Value(w_29244), Value(0.8), Value(h4_29251), Value(5.0), red_29248, s2_29247}; call(G.bays_2902, undefined, t58247, uint32_t(9)); });
(void)({ const Value t58248[] = {K_29241, P14_29242, Value(x_29243), Value(w_29244), Value((h4_29251 + 0.8)), Value((w_29244 * 0.32)), top2_29250, made(SHAPE(543), {TX(146), Value((w_29244 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2810, undefined, t58248, uint32_t(8)); });
(void)({ const Value t58249[] = {K_29241, P14_29242, Value(x_29243), Value((w_29244 * 0.52)), Value(((h4_29251 + 0.8) + (w_29244 * 0.32))), wood4_29249, Value((w_29244 * 0.07))}; call(G.chigi_2811, undefined, t58249, uint32_t(7)); });
(void)({ const Value t58250 = P14_29242; ({ const Value t58251[] = {listed({listed({Value((x_29243 - (w_29244 * 0.24))), Value((h4_29251 + 1.0))}), listed({Value((x_29243 - (w_29244 * 0.02))), Value(((h4_29251 + 1.0) + (w_29244 * 0.12)))}), listed({Value(x_29243), Value(((h4_29251 + 1.1) + (w_29244 * 0.13)))}), listed({Value((x_29243 + (w_29244 * 0.02))), Value(((h4_29251 + 1.0) + (w_29244 * 0.12)))}), listed({Value((x_29243 + (w_29244 * 0.24))), Value((h4_29251 + 1.0))})}), top2_29250}; invoke(t58250, NM(211), SITE(36347), t58251, uint32_t(2)); }); });
(void)({ const Value t58252[] = {K_29241, P14_29242, Value((x_29243 - (w_29244 * 0.2))), Value((x_29243 + (w_29244 * 0.2))), Value((h4_29251 + 0.9)), Value(0.5)}; call(G.rope_2813, undefined, t58252, uint32_t(6)); });
(void)({ const Value t58253 = P14_29242; ({ const Value t58254[] = {Value((x_29243 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t58255[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_29246, undefined, t58255, uint32_t(1)); })}; invoke(t58253, NM(212), SITE(36348), t58254, uint32_t(5)); }); });
(void)({ const Value t58256 = P14_29242; ({ const Value t58257[] = {listed({listed({listed({Value(x_29243), Value((h4_29251 + 0.8))}), listed({Value((x_29243 + (0.04 * std::sin(num(get(K_29241, NM(105), SITE(36349))))))), Value(1.8)})})}), ({ const Value t58258[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_29246, undefined, t58258, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_29242, NM(200), SITE(36350))))))}; invoke(t58256, NM(213), SITE(36351), t58257, uint32_t(3)); }); });
if (!equal(get(o_29245, NM(1584), SITE(36352)), Value(false))) {
{
(void)({ const Value t58259[] = {K_29241, P14_29242, Value((x_29243 - (w_29244 * 0.62))), Value(1.0)}; call(G.komainu_2901, undefined, t58259, uint32_t(4)); });
(void)({ const Value t58260[] = {K_29241, P14_29242, Value((x_29243 + (w_29244 * 0.62))), Value((-1.0))}; call(G.komainu_2901, undefined, t58260, uint32_t(4)); });
}
}
return undefined;
}
// function 94408
Value w3527(const Call& c) { (void)c;   const Value x_29821 = c.fn->held_()[0]; const double e_29836 = num(c.fn->held_()[1]); const double h4_29830 = num(c.fn->held_()[2]); const double R3_29831 = num(c.fn->held_()[3]);  Value __29837 = c[0]; Value q2_29838 = c[1]; 
return listed({listed({Value(({ double t60089 = (num(x_29821) - e_29836); (t60089 + ((num(add(q2_29838, Value(1.0))) * e_29836) * 0.2)); })), Value((h4_29830 + (R3_29831 * 0.1)))}), listed({Value((({ double t60090 = (num(x_29821) - e_29836); (t60090 + ((num(add(q2_29838, Value(1.0))) * e_29836) * 0.2)); }) + 0.1)), Value((h4_29830 + (R3_29831 * 0.9)))})});
}
// rock2 97623
Value f3593(Value sc_30323, Value L2_30324, Value out8_30325, double X_30326, double z_30327, Value side7_30328, double h4_30329, double wide4_30330, Value seed2_30331, bool sea_30332, Value put5_30333) { 
Value q2_30334 = ({ const Value t60957 = sc_30323; ({ const Value t60958[] = {Value(X_30326), out8_30325}; invoke(t60957, NM(156), SITE(37607), t60958, uint32_t(2)); }); }); double d0_30335 = ((z_30327 - 30.0) - num((less(side7_30328, Value(0.0), 0) ? get(q2_30334, NM(1646), SITE(37608)) : Value((-num(get(q2_30334, NM(1647), SITE(37609)))))))); Value y02_30336 = (sea_30332 ? Value(0.0) : ({ const Value t60959 = sc_30323; ({ const Value t60960[] = {q2_30334, side7_30328, add((less(side7_30328, Value(0.0), 0) ? get(q2_30334, NM(1646), SITE(37610)) : get(q2_30334, NM(1647), SITE(37611))), Value(d0_30335)), Value(X_30326)}; invoke(t60959, NM(1147), SITE(37612), t60960, uint32_t(4)); }); })); double M7_30338 = 9.0; double lean5_30339 = ((num(f3594(Value(2.0), undefined, seed2_30331)) - 0.5) * 0.3); Value R3_30340 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P14_30341 = ({ const Value t60961 = R3_30340; ({ const Value t60962[] = {Value(function(w3595, "", 2, {Value(M7_30338), Value(wide4_30330), Value(h4_30329), put5_30333, q2_30334, side7_30328, Value(d0_30335), y02_30336, Value(lean5_30339), seed2_30331}, 2))}; invoke(t60961, NM(41), SITE(37613), t60962, uint32_t(1)); }); });
Value green4_30342 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_30343 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_30344 = (sea_30332 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_30355 = box(Value(0.0));
for (bool t60963 = false;; t60963 = true) { if (t60963) { e_30355 = box(e_30355->v); (e_30355->v = Value((num(e_30355->v) + 1.0)));
 } if (!({ Value t60964 = e_30355->v; less(t60964, Value((num(lengthOf(R3_30340, SITE(37614))) - 1.0)), 0); })) break;
{ Box* i_30356 = box(Value(0.0));
for (bool t60965 = false;; t60965 = true) { if (t60965) { i_30356 = box(i_30356->v); (i_30356->v = Value((num(i_30356->v) + 1.0)));
 } if (!less(i_30356->v, Value(M7_30338), 0)) break;
{
double k_30357 = Jmod(num(add(i_30356->v, Value(1.0))), M7_30338); Value bare6_30358 = ((equal(e_30355->v, Value(1.0)) || equal(e_30355->v, Value(2.0))) ? Value(less(({ Value t60966 = add(Value(20.0), e_30355->v); f3594(t60966, i_30356->v, seed2_30331); }), Value(0.5), 0)) : Value(0.0)); double sun_30359 = (0.84 + (0.22 * std::cos((((num(add(i_30356->v, Value(0.5))) / M7_30338) * 6.2832) + 1.9)))); Value c2_30360 = ({ const Value t60967 = (equal(e_30355->v, Value(0.0)) ? low9_30344 : (truthy(bare6_30358) ? pale2_30343 : green4_30342)); ({ const Value t60968[] = {Value(function(w3597, "", 1, {Value(sun_30359), Value(reinterpret_cast<uint64_t>(e_30355), 0), Value(reinterpret_cast<uint64_t>(i_30356), 0), seed2_30331}, 2))}; invoke(t60967, NM(41), SITE(37615), t60968, uint32_t(1)); }); });
(void)({ const Value t60969 = L2_30324; ({ const Value t60970[] = {({ Value t60971 = element(P14_30341, e_30355->v); element(t60971, i_30356->v); }), element(element(P14_30341, e_30355->v), k_30357), element(element(P14_30341, add(e_30355->v, Value(1.0))), k_30357), ({ Value t60972 = element(P14_30341, add(e_30355->v, Value(1.0))); element(t60972, i_30356->v); }), c2_30360, Value((truthy(bare6_30358) ? 0.0 : 4.0)), ({ Value t60973 = i_30356->v; f3598(num(t60973), (h4_30329 * num(element(element(R3_30340, e_30355->v), 0.0))), wide4_30330, seed2_30331); }), ({ Value t60974 = add(i_30356->v, Value(1.0)); f3598(num(t60974), (h4_30329 * num(element(element(R3_30340, e_30355->v), 0.0))), wide4_30330, seed2_30331); }), ({ Value t60975 = add(i_30356->v, Value(1.0)); f3598(num(t60975), (h4_30329 * num(element(element(R3_30340, add(e_30355->v, Value(1.0))), 0.0))), wide4_30330, seed2_30331); }), ({ Value t60976 = i_30356->v; f3598(num(t60976), (h4_30329 * num(element(element(R3_30340, add(e_30355->v, Value(1.0))), 0.0))), wide4_30330, seed2_30331); })}; invoke(t60969, NM(1605), SITE(37616), t60970, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// frost 97905
Value f3620(Value c2_30548, Value sc_30520) { 
return ({ const Value t61274 = sc_30520; ({ const Value t61275[] = {c2_30548, Value(0.9)}; invoke(t61274, NM(253), SITE(37790), t61275, uint32_t(2)); }); });
}
// arch 98369
Value f3632(Value q2_30610) { 
double a2_30611 = ((-num(get(q2_30610, NM(1646), SITE(37812)))) - 1.0); Value b_30612 = add(get(q2_30610, NM(1647), SITE(37813)), Value(1.0)); double m3_30613 = (num(add(Value(a2_30611), b_30612)) / 2.0); double r_30614 = ((num(b_30612) - a2_30611) / 2.0); double n3_30615 = 12.0; Value l_30616 = listed({listed({Value(a2_30611), Value(0.0)})});
{ double i_30617 = 0.0;
for (; (i_30617 <= n3_30615); (i_30617 = (i_30617 + 1.0))) {
{
double u_30618 = (-std::cos(((M_PI * i_30617) / n3_30615)));
(void)({ const Value t61323 = l_30616; ({ const Value t61324[] = {listed({Value((m3_30613 + (r_30614 * u_30618))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_30618 * u_30618)))), 0.92))))})}; invoke(t61323, NM(5), SITE(37814), t61324, uint32_t(1)); }); });
}
} }
(void)({ const Value t61325 = l_30616; ({ const Value t61326[] = {listed({b_30612, Value(0.0)})}; invoke(t61325, NM(5), SITE(37815), t61326, uint32_t(1)); }); });
return l_30616;
}
// over21 99893
Value f3729(Value f3_31265, double s2_31266, Value A3_31237) { 
Value t_31267 = get(({ const Value t62364 = A3_31237; ({ const Value t62365[] = {Value(s2_31266)}; invoke(t62364, NM(70), SITE(38335), t62365, uint32_t(1)); }); }), NM(263), SITE(38336));
return ({ const Value t62366 = f3_31265; ({ const Value t62367[] = {Value(function(w3730, "", 2, {t_31267}, 2))}; invoke(t62366, NM(41), SITE(38337), t62367, uint32_t(1)); }); });
}
// frost 100153
Value f3753(Value q2_31485, Value sc_31452) { 
return ({ const Value t62810 = sc_31452; ({ const Value t62811[] = {q2_31485}; invoke(t62810, NM(253), SITE(38502), t62811, uint32_t(1)); }); });
}
// function 100155
Value w3754(const Call& c) { (void)c;     Value v_31495 = c[0]; 
return Value((num(v_31495) * 0.74));
}
// uv 102237
Value f3805(Value x_31817, Value y_31818, Value r4_31796, double g_31808, Value rise_31803) { 
return listed({x_31817, Value((((num(y_31818) - num(get(r4_31796, NM(611), SITE(39488)))) * g_31808) / num(rise_31803)))});
}
Value w3805(const Call& c) { (void)c; const Value r4_31796 = c.fn->held_()[0]; const double g_31808 = num(c.fn->held_()[1]); const Value rise_31803 = c.fn->held_()[2]; return Value(f3805(c[0], c[1], r4_31796, g_31808, rise_31803)); }
// function 102373
Value w3845(const Call& c) { (void)c;     Value a2_32004 = c[0]; Value b_32005 = c[1]; 
return Value((num(a2_32004) - num(b_32005)));
}
// function 102391
Value w3855(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31765 = c.fn->held_()[0]; const Value s2_31775 = c.fn->held_()[1]; const Value c0_31759 = c.fn->held_()[2]; const Value c1_31760 = c.fn->held_()[3]; const Value b0_32028 = c.fn->held_()[4]; const Value b1_32029 = c.fn->held_()[5]; const Value card3_31754 = c.fn->held_()[6]; const double W8_31763 = num(c.fn->held_()[7]); const double T4_31764 = num(c.fn->held_()[8]);  Value a2_32034 = c[0]; Value y_32035 = c[1]; Value b_32036 = c[2]; 
return f3801(({ const Value t63897[] = {Value(Jmax(num(get(s2_31775, NM(304), SITE(39601))), num(c0_31759))), Value(Jmin(num(get(s2_31775, NM(610), SITE(39602))), num(c1_31760))), Value(({ double t63898 = (num(b_32036) - num(b0_32028)); (t63898 / (num(b1_32029) - num(b0_32028))); }))}; call(G.mix_26, undefined, t63897, uint32_t(3)); }), y_32035, card3_31754, W8_31763, T4_31764);
}
// T4 102861
double f3929(Value y_32479, Value c2_32471) { 
return ({ double t64505 = (num(get(c2_32471, NM(612), SITE(40141))) - num(y_32479)); (t64505 / ({ Value t64504 = get(c2_32471, NM(612), SITE(40142)); (num(t64504) - num(get(c2_32471, NM(611), SITE(40143)))); })); });
}
// made 103502
Value w3957(const Call& c) { (void)c;      
return TX(15);
}
// deck2 104089
Value f4028(Value sc_33139, Value L2_33140, Value at14_33141, Value out8_33142, Value q2_33143) { Globals& G = *now_; 
Value w_33144 = get(sc_33139, NM(30), SITE(40831)); double S37_33145 = 34.0; double H6_33146 = 13.0; Value S03_33147 = get(out8_33142, NM(64), SITE(40832)); Value S110_33148 = add(S03_33147, get(out8_33142, NM(11), SITE(40833))); Value kept15_33149 = ({ const Value t65651 = sc_33139; Value t65650 = get(t65651, NM(1731), SITE(40834)); if (!truthy(t65650)) { t65650 = construct(global(NM(375), SITE(40836)), nullptr, uint32_t(0)); set(t65651, NM(1731), t65650, SITE(40835)); } t65650; });
Value runs4_33150 = ({ const Value t65652 = kept15_33149; ({ const Value t65653[] = {get(q2_33143, NM(75), SITE(40837))}; invoke(t65652, NM(159), SITE(40838), t65653, uint32_t(1)); }); });
if (!truthy(runs4_33150)) {
{
(void)(runs4_33150 = Value(array()));
Value list4_33151 = ({ const Value t65654 = w_33144; ({ const Value t65655[] = {Value((num(get(q2_33143, NM(75), SITE(40839))) - 200.0)), add(get(q2_33143, NM(76), SITE(40840)), Value(200.0))}; invoke(t65654, NM(73), SITE(40841), t65655, uint32_t(2)); }); }); Value K_33152 = made(SHAPE(607), {w_33144, Value(function(w4029, "clearOf", 2, {list4_33151}, 2))});
Value a2_33153 = null;
{ double X_33156 = (std::floor((num(get(q2_33143, NM(75), SITE(40842))) / S37_33145)) * S37_33145);
for (; ({ double t65657 = X_33156; less(Value(t65657), add(get(q2_33143, NM(76), SITE(40843)), Value(S37_33145)), 2); }); (void)(X_33156 = (X_33156 + S37_33145))) {
{
Value on13_33157 = ({ const Value t65658[] = {K_33152, Value((X_33156 + (S37_33145 / 2.0)))}; call(G.deckAt_2889, undefined, t65658, uint32_t(2)); });
if (truthy(({ const Value t65659 = on13_33157; !truthy(t65659) ? t65659 : Value(equal(a2_33153, null)); }))) {
(void)(a2_33153 = Value(X_33156));
}
if ((!truthy(on13_33157) && !equal(a2_33153, null))) {
{
if ((({ double t65660 = X_33156; (t65660 - num(a2_33153)); }) > 400.0)) {
(void)({ const Value t65661 = runs4_33150; ({ const Value t65662[] = {listed({a2_33153, Value(X_33156)})}; invoke(t65661, NM(5), SITE(40844), t65662, uint32_t(1)); }); });
}
(void)(a2_33153 = null);
}
}
}
} }
if (less(get(kept15_33149, NM(160), SITE(40845)), Value(20.0), 1)) {
(void)({ const Value t65663 = kept15_33149; invoke(t65663, NM(161), SITE(40846), nullptr, uint32_t(0)); });
}
(void)({ const Value t65664 = kept15_33149; ({ const Value t65665[] = {get(q2_33143, NM(75), SITE(40847)), runs4_33150}; invoke(t65664, NM(162), SITE(40848), t65665, uint32_t(2)); }); });
}
}
for (Walk t65666(runs4_33150); t65666.next();) { const Value t65667 = listOf(t65666.now()); Value a0_33158 = element(t65667, 0.0); Value b0_33159 = element(t65667, 1.0);
{
double x02_33160 = Jmax(num(a0_33158), num(S03_33147)); double x12_33161 = Jmin(num(b0_33159), num(S110_33148));
if (((x12_33161 - x02_33160) < 0.5)) {
continue;
}
Value hh_33162 = Value(function(w4030, "hh", 1, {Value(H6_33146), a0_33158, b0_33159}, 2)); Value near13_33163 = Value(function(w4031, "near13", 1, {hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); Value far6_33164 = Value(function(w4032, "far6", 1, {}, 2)); Value low9_33165 = Value(function(w4033, "low9", 1, {hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); Value P14_33166 = ({ const Value t65668[] = {sc_33139, out8_33142, Value(x02_33160), Value(x12_33161)}; call(G.cuts_3342, undefined, t65668, uint32_t(4)); });
{ double e_33171 = 0.0;
for (; ({ double t65670 = (e_33171 + 1.0); less(Value(t65670), lengthOf(P14_33166, SITE(40849)), 0); }); (e_33171 = (e_33171 + 1.0))) {
{
Value a2_33172 = element(P14_33166, e_33171); Value b_33173 = element(P14_33166, (e_33171 + 1.0)); Value up6_33175 = Value(function(w4035, "up6", 1, {hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2));
(void)f4034(near13_33163, low9_33165, up6_33175, near13_33163, G.CEMENT2_3336, L2_33140, at14_33141, a2_33172, b_33173);
(void)({ Value t65672 = Value(function(w4036, "", 1, {near13_33163, hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); f4034(near13_33163, up6_33175, up6_33175, t65672, ({ const Value t65671[] = {G.CEMENT2_3336, Value(1.08)}; call(G.sh_3339, undefined, t65671, uint32_t(2)); }), L2_33140, at14_33141, a2_33172, b_33173); });
(void)({ Value t65674 = Value(function(w4037, "", 1, {near13_33163, hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); Value t65675 = Value(function(w4038, "", 1, {near13_33163, hh_33162, Value(H6_33146), a0_33158, b0_33159}, 2)); f4034(t65674, hh_33162, up6_33175, t65675, ({ const Value t65673[] = {G.CEMENT2_3336, Value(0.7)}; call(G.sh_3339, undefined, t65673, uint32_t(2)); }), L2_33140, at14_33141, a2_33172, b_33173); });
(void)f4034(near13_33163, hh_33162, hh_33162, far6_33164, listed({Value(96.0), Value(96.0), Value(98.0)}), L2_33140, at14_33141, a2_33172, b_33173);
(void)f4034(far6_33164, low9_33165, up6_33175, far6_33164, ({ const Value t65676[] = {G.CEMENT2_3336, Value(0.8)}; call(G.sh_3339, undefined, t65676, uint32_t(2)); }), L2_33140, at14_33141, a2_33172, b_33173);
if (truthy(({ const double t65677 = f4033(get(a2_33172, NM(64), SITE(40850)), hh_33162, H6_33146, a0_33158, b0_33159); truthy(t65677) ? t65677 : f4033(get(b_33173, NM(64), SITE(40851)), hh_33162, H6_33146, a0_33158, b0_33159); }))) {
(void)f4034(near13_33163, low9_33165, low9_33165, far6_33164, ({ const Value t65678[] = {G.CEMENT2_3336, Value(0.46)}; call(G.sh_3339, undefined, t65678, uint32_t(2)); }), L2_33140, at14_33141, a2_33172, b_33173);
}
}
} }
{ double X_33185 = ((std::ceil((x02_33160 / S37_33145)) * S37_33145) + 0.0);
for (; (X_33185 < x12_33161); (void)(X_33185 = (X_33185 + S37_33145))) {
{
double h4_33186 = f4030(Value((X_33185 + (S37_33145 / 2.0))), H6_33146, a0_33158, b0_33159); Value p_33187 = ({ const Value t65680 = sc_33139; ({ const Value t65681[] = {Value(({ double t65682 = (num(S110_33148) - 0.1); Jmin(t65682, (X_33185 + (S37_33145 / 2.0))); })), out8_33142}; invoke(t65680, NM(156), SITE(40852), t65681, uint32_t(2)); }); }); double o_33188 = (f4032(p_33187) + 1.0);
if ((h4_33186 > 5.4)) {
{
(void)({ const Value t65683 = sc_33139; ({ const Value t65684[] = {L2_33140, p_33187, at14_33141, Value(o_33188), Value(1.9), Value((h4_33186 - 1.6)), Value(1.9), G.CEMENT2_3336}; invoke(t65683, NM(861), SITE(40853), t65684, uint32_t(8)); }); });
(void)({ const Value t65685 = sc_33139; ({ const Value t65686[] = {L2_33140, p_33187, at14_33141, Value(((({ double t65687 = f4031(p_33187, hh_33162, H6_33146, a0_33158, b0_33159); (t65687 + f4032(p_33187)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3336, Value((h4_33186 - 2.7))}; invoke(t65685, NM(861), SITE(40854), t65686, uint32_t(9)); }); });
(void)({ const Value t65688 = sc_33139; ({ const Value t65689[] = {L2_33140, p_33187, at14_33141, Value(o_33188), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t65688, NM(861), SITE(40855), t65689, uint32_t(8)); }); });
}
}
Value n3_33189 = ({ const Value t65690 = sc_33139; ({ const Value t65691[] = {Value(X_33185), out8_33142}; invoke(t65690, NM(156), SITE(40856), t65691, uint32_t(2)); }); }); double y_33190 = f4030(Value(X_33185), H6_33146, a0_33158, b0_33159); double z_33191 = (f4031(n3_33189, hh_33162, H6_33146, a0_33158, b0_33159) - 0.15);
(void)({ const Value t65692 = sc_33139; ({ const Value t65693[] = {L2_33140, n3_33189, at14_33141, Value(z_33191), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3337, Value((y_33190 + 1.0))}; invoke(t65692, NM(861), SITE(40857), t65693, uint32_t(9)); }); });
(void)({ const Value t65694 = sc_33139; ({ const Value t65695[] = {L2_33140, n3_33189, at14_33141, Value((z_33191 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3337, Value((y_33190 + 8.3))}; invoke(t65694, NM(861), SITE(40858), t65695, uint32_t(9)); }); });
(void)({ const Value t65696 = get(out8_33142, NM(226), SITE(40859)); ({ const Value t65697[] = {made(SHAPE(570), {({ const Value t65698[] = {n3_33189, Value((z_33191 + 1.3)), add(add(get(n3_33189, NM(186), SITE(40860)), Value(y_33190)), Value(8.2))}; call(at14_33141, undefined, t65698, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t65696, NM(5), SITE(40861), t65697, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// W8 104256
Value f4069(Value p_33359, Value z_33360, Value S03_33303) { 
return listed({Value((num(({ double t65979 = Jmod(num(S03_33303), 4000.0); add(Value(t65979), get(p_33359, NM(64), SITE(41042))); })) - num(S03_33303))), z_33360});
}
// function 106428
Value w4113(const Call& c) { (void)c;     Value v_33597 = c[0]; 
return v_33597;
}
// tone 106568
Value w4131(const Call& c) { (void)c;     Value q2_33734 = c[0]; 
return q2_33734;
}
// function 106583
Value w4142(const Call& c) { (void)c;      
return Value(0.0);
}
// function 107239
Value w4268(const Call& c) { (void)c;   const Value a2_34486 = c.fn->held_()[0];  Value v_34492 = c[0]; Value i_34493 = c[1]; 
return Value((num(v_34492) - num(element(a2_34486, i_34493))));
}
// function 107268
Value w4282(const Call& c) { (void)c;   const Value s2_34536 = c.fn->held_()[0]; const Value M__34520 = c.fn->held_()[1]; const double S37_33823 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]);  Value p_34555 = c[0]; 
return listed({Value(((6.0 + (({ double t67630 = ({ double t67629 = (num(element(p_34555, 0.0)) * num(s2_34536)); (t67629 - num(get(M__34520, NM(0), SITE(41891)))); }); (t67630 / num(get(M__34520, NM(30), SITE(41892)))); }) * 6.0)) / S37_33823)), Value((((S37_33823 - 6.0) - (({ double t67632 = ({ Value t67631 = element(p_34555, 1.0); (num(t67631) - num(get(M__34520, NM(33), SITE(41893)))); }); (t67632 / num(get(M__34520, NM(167), SITE(41894)))); }) * 6.0)) / TT_33825))});
}
// who2 107398
Value f4299(Value P14_34617, Value x_34618, Value y_34619, Value s2_34620, double a2_34621) { Globals& G = *now_; if (missing(s2_34620)) s2_34620 = Value(1.0); if (missing(a2_34621)) a2_34621 = 0.5; 
if (truthy(get(get(P14_34617, NM(94), SITE(41922)), NM(519), SITE(41923)))) {
return undefined;
}
(void)({ const Value t67672 = P14_34617; ({ const Value t67673[] = {glue({TX(1625), ({ const Value t67674[] = {Value((num(x_34618) - (21.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67674, uint32_t(1)); }), TX(25), ({ const Value t67675[] = {Value((num(y_34619) - (33.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67675, uint32_t(1)); }), TX(2442), ({ const Value t67676[] = {Value((num(x_34618) - (21.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67676, uint32_t(1)); }), TX(25), ({ const Value t67677[] = {Value((num(y_34619) - (17.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67677, uint32_t(1)); }), TX(190), ({ const Value t67678[] = {Value((num(x_34618) - (10.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67678, uint32_t(1)); }), TX(25), ({ const Value t67679[] = {Value((num(y_34619) - (15.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67679, uint32_t(1)); }), TX(190), x_34618, TX(25), ({ const Value t67680[] = {Value((num(y_34619) - (14.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67680, uint32_t(1)); }), TX(2442), ({ const Value t67681[] = {add(x_34618, Value((10.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67681, uint32_t(1)); }), TX(25), ({ const Value t67682[] = {Value((num(y_34619) - (15.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67682, uint32_t(1)); }), TX(190), ({ const Value t67683[] = {add(x_34618, Value((21.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67683, uint32_t(1)); }), TX(25), ({ const Value t67684[] = {Value((num(y_34619) - (17.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67684, uint32_t(1)); }), TX(190), ({ const Value t67685[] = {add(x_34618, Value((21.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67685, uint32_t(1)); }), TX(25), ({ const Value t67686[] = {Value((num(y_34619) - (33.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67686, uint32_t(1)); }), TX(2427)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_34621)}; invoke(t67672, NM(166), SITE(41924), t67673, uint32_t(3)); }); });
(void)({ const Value t67687 = P14_34617; ({ const Value t67688[] = {({ const Value t67689[] = {x_34618, y_34619, Value((8.6 * num(s2_34620))), Value((11.0 * num(s2_34620)))}; call(G.ov_3414, undefined, t67689, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_34621)}; invoke(t67687, NM(166), SITE(41925), t67688, uint32_t(3)); }); });
return undefined;
}
// rowsOf 125157
Value f4381(Value o_35039, double room7_35040) { if (missing(room7_35040)) room7_35040 = Jmin(364.0, (num(global(NM(34), SITE(42509))) - 76.0)); 


for (Walk t68969(listed({Value(14.0), Value(6.0)})); t68969.next();) { Value pad2_35057 = t68969.now();
{
Value c2_35058 = ({ Value t68970 = lengthOf(o_35039, SITE(42510)); f4386(t68970, f4384(o_35039, pad2_35057, room7_35040)); });
if (truthy(c2_35058)) {
return f4382(o_35039, c2_35058, Value(function(w4387, "", 0, {}, 2)));
}
}
}
Value top2_35044 = ({ const Value t68971 = o_35039; ({ const Value t68972[] = {Value(function(w4388, "", 1, {}, 2))}; invoke(t68971, NM(4), SITE(42511), t68972, uint32_t(1)); }); }); Value rest5_35045 = ({ const Value t68973 = o_35039; ({ const Value t68974[] = {Value(function(w4389, "", 1, {}, 2))}; invoke(t68973, NM(4), SITE(42512), t68974, uint32_t(1)); }); });
if (truthy(({ const Value t68975 = lengthOf(top2_35044, SITE(42513)); !truthy(t68975) ? t68975 : lengthOf(rest5_35045, SITE(42514)); }))) {
for (Walk t68976(listed({Value(14.0), Value(6.0)})); t68976.next();) { Value pad2_35061 = t68976.now();
{
Value c2_35062 = ({ Value t68977 = lengthOf(rest5_35045, SITE(42515)); f4386(t68977, f4384(rest5_35045, pad2_35061, room7_35040)); });
if (truthy(({ const Value t68978 = c2_35062; !truthy(t68978) ? t68978 : Value(less(c2_35062, lengthOf(top2_35044, SITE(42516)), 1)); }))) {
return ({ Value t68980 = ({ Arr* t68979 = array(2); spread(t68979, top2_35044); spread(t68979, rest5_35045); Value{t68979}; }); double t68981 = (num(c2_35062) * num(lengthOf(top2_35044, SITE(42517)))); f4382(t68980, Value(t68981), Value(function(w4390, "", 1, {top2_35044, c2_35062}, 2))); });
}
}
}
}
return ({ double t68982 = f4384(o_35039, Value(14.0), room7_35040); f4382(o_35039, Value(t68982), Value(function(w4391, "", 0, {}, 2))); });
}
// function 125162
Value w4385(const Call& c) { Globals& G = *now_; (void)c;     const Value t68989 = listOf(c[0]); Value t_35053 = element(t68989, 1.0); 
return ({ const Value t68990[] = {Value(toStr(t_35053))}; call(G.widthOf_3779, undefined, t68990, uint32_t(1)); });
}
// person4 131715
Value f4440(Value c2_35427, Value X_35428, Value ground4_35429, Value k_35430, Value a2_35431) { Globals& G = *now_; 
Value s2_35432 = get(a2_35431, NM(64), SITE(42802)); Value L2_35433 = get(a2_35431, NM(70), SITE(42803));
(void)(G.Fx_4029 = X_35428);
(void)(G.Fy_4030 = (num(ground4_35429) - (num(get(a2_35431, NM(33), SITE(42804))) * num(k_35430))));
(void)(G.Fk_4031 = k_35430);
(void)(G.Fc_4032 = std::cos(num(get(a2_35431, NM(625), SITE(42805)))));
(void)(G.Fs_4033 = std::sin(num(get(a2_35431, NM(625), SITE(42806)))));
double near13_35434 = ((G.Fc_4032 >= 0.0) ? 1.0 : 0.0); bool back4_35435 = (G.Fs_4033 < (-0.5)); bool thin2_35436 = less(k_35430, Value(14.0), 0); Value lean5_35437 = element(s2_35432, 1.0); double shx_35438 = (std::sin(num(lean5_35437)) * G.TR2_4001); Value shy_35439 = ({ Value t69535 = element(s2_35432, 0.0); add(t69535, Value((std::cos(num(lean5_35437)) * G.TR2_4001))); }); Value nod_35440 = ({ double t69536 = (num(lean5_35437) * 0.6); add(Value(t69536), element(s2_35432, 2.0)); }); double hx7_35441 = ((shx_35438 + (std::sin(num(lean5_35437)) * 0.1)) + (std::sin(num(nod_35440)) * 0.15)); Value hy2_35442 = add(add(shy_35439, Value(0.07)), Value((std::cos(num(nod_35440)) * 0.15))); Value far6_35443 = ((std::fabs(G.Fc_4032) < 0.5) ? get(L2_35433, NM(204), SITE(42807)) : TX(2533));
(void)({ const Value t69537 = c2_35427; invoke(t69537, NM(54), SITE(42808), nullptr, uint32_t(0)); });
(void)({ const Value t69539 = ({ const Value t69538 = TX(72); set(c2_35427, NM(138), t69538, SITE(42809)); t69538; }); set(c2_35427, NM(139), t69539, SITE(42810)); t69539; });
if (({ Value t69540 = get(a2_35431, NM(583), SITE(42811)); !equal(t69540, ({ 0.0; undefined; })); })) {
(void)({ const Value t69541 = c2_35427; const Value t69543 = get(t69541, NM(163), SITE(42812)); const double t69544 = (num(t69543) * num(get(a2_35431, NM(583), SITE(42813)))); set(t69541, NM(163), Value(t69544), SITE(42814)); t69544; });
}
(void)f4438(c2_35427, a2_35431, (1.0 - near13_35434), shx_35438, shy_35439, far6_35443);
if (back4_35435) {
(void)f4438(c2_35427, a2_35431, near13_35434, shx_35438, shy_35439, get(L2_35433, NM(204), SITE(42815)));
}
if (truthy(({ const Value t69545 = get(a2_35431, NM(10), SITE(42816)); !truthy(t69545) ? t69545 : Value((back4_35435 || ((equal(get(a2_35431, NM(10), SITE(42817)), TX(2534)) || equal(get(a2_35431, NM(10), SITE(42818)), TX(1395))) && (near13_35434 == 1.0)))); }))) {
(void)f4445(c2_35427, a2_35431, k_35430);
}
(void)f4439(c2_35427, a2_35431, (1.0 - near13_35434), far6_35443);
(void)f4439(c2_35427, a2_35431, near13_35434, get(L2_35433, NM(204), SITE(42819)));
(void)({ double t69552 = (0.17 + (0.12 * std::fabs(G.Fs_4033))); Value t69553 = ({ const Value t69546[] = {Value(0.0), Value(0.0)}; call(G.fx_4034, undefined, t69546, uint32_t(2)); }); Value t69554 = ({ const Value t69547[] = {add(element(s2_35432, 0.0), Value(0.02))}; call(G.fy_4035, undefined, t69547, uint32_t(1)); }); Value t69555 = ({ const Value t69548[] = {Value((shx_35438 * 0.5)), Value(0.0)}; call(G.fx_4034, undefined, t69548, uint32_t(2)); }); Value t69556 = ({ const Value t69549[] = {Value((num(add(element(s2_35432, 0.0), shy_35439)) / 2.0))}; call(G.fy_4035, undefined, t69549, uint32_t(1)); }); Value t69557 = ({ const Value t69550[] = {Value(shx_35438), Value(0.0)}; call(G.fx_4034, undefined, t69550, uint32_t(2)); }); Value t69558 = ({ const Value t69551[] = {Value((num(shy_35439) - 0.08))}; call(G.fy_4035, undefined, t69551, uint32_t(1)); }); Value t69559 = get(L2_35433, NM(204), SITE(42820)); f4437(c2_35427, t69552, t69553, t69554, t69555, t69556, t69557, t69558, t69559, get(L2_35433, NM(143), SITE(42821))); });
if ((equal(get(a2_35431, NM(149), SITE(42822)), TX(2535)) && !thin2_35436)) {
{
(void)({ const Value t69560 = get(L2_35433, NM(125), SITE(42823)); set(c2_35427, NM(140), t69560, SITE(42824)); t69560; });
(void)({ const double t69561 = Jmax(1.0, (0.045 * num(k_35430))); set(c2_35427, NM(144), Value(t69561), SITE(42825)); t69561; });
(void)({ const Value t69562 = c2_35427; invoke(t69562, NM(141), SITE(42826), nullptr, uint32_t(0)); });
(void)({ const Value t69563 = c2_35427; ({ const Value t69564[] = {({ const Value t69565[] = {Value(((shx_35438 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4034, undefined, t69565, uint32_t(2)); }), ({ const Value t69566[] = {add(element(s2_35432, 0.0), Value(0.27))}; call(G.fy_4035, undefined, t69566, uint32_t(1)); })}; invoke(t69563, NM(148), SITE(42827), t69564, uint32_t(2)); }); });
(void)({ const Value t69567 = c2_35427; ({ const Value t69568[] = {({ const Value t69569[] = {Value(((shx_35438 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4034, undefined, t69569, uint32_t(2)); }), ({ const Value t69570[] = {add(element(s2_35432, 0.0), Value(0.27))}; call(G.fy_4035, undefined, t69570, uint32_t(1)); })}; invoke(t69567, NM(147), SITE(42828), t69568, uint32_t(2)); }); });
(void)({ const Value t69571 = c2_35427; invoke(t69571, NM(145), SITE(42829), nullptr, uint32_t(0)); });
}
}
Value HX_35444 = ({ const Value t69572[] = {Value(hx7_35441), Value(0.0)}; call(G.fx_4034, undefined, t69572, uint32_t(2)); }); Value HY_35445 = ({ const Value t69573[] = {hy2_35442}; call(G.fy_4035, undefined, t69573, uint32_t(1)); }); double R3_35446 = ({ double t69574 = (less(k_35430, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t69574, ((truthy(get(a2_35431, NM(1027), SITE(42830))) ? 0.148 : 0.112) * num(k_35430))); });
(void)({ const double t69575 = (less(k_35430, Value(11.0), 0) ? 0.7 : (thin2_35436 ? 1.0 : 1.2)); set(c2_35427, NM(144), Value(t69575), SITE(42831)); t69575; });
(void)({ const Value t69576 = get(L2_35433, NM(204), SITE(42832)); set(c2_35427, NM(140), t69576, SITE(42833)); t69576; });
(void)({ const Value t69578 = (truthy(({ const Value t69577 = get(a2_35431, NM(1027), SITE(42836)); !truthy(t69577) ? t69577 : get(L2_35433, NM(1771), SITE(42837)); })) ? get(L2_35433, NM(125), SITE(42834)) : get(L2_35433, NM(115), SITE(42835))); set(c2_35427, NM(49), t69578, SITE(42838)); t69578; });
(void)({ const Value t69579 = c2_35427; invoke(t69579, NM(141), SITE(42839), nullptr, uint32_t(0)); });
(void)({ const Value t69580 = c2_35427; ({ const Value t69581[] = {HX_35444, HY_35445, Value(R3_35446), Value(0.0), Value(G.TAU61_3977)}; invoke(t69580, NM(158), SITE(42840), t69581, uint32_t(5)); }); });
(void)({ const Value t69582 = c2_35427; invoke(t69582, NM(143), SITE(42841), nullptr, uint32_t(0)); });
(void)({ const Value t69583 = c2_35427; invoke(t69583, NM(145), SITE(42842), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_35431, NM(1027), SITE(42843))) && !thin2_35436)) {
{
double d_35447 = ((G.Fc_4032 < 0.0) ? M_PI : 0.0); double open10_35448 = (back4_35435 ? 0.0 : ((std::fabs(G.Fc_4032) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t69584 = get(L2_35433, NM(114), SITE(42844)); set(c2_35427, NM(49), t69584, SITE(42845)); t69584; });
(void)({ const Value t69585 = c2_35427; invoke(t69585, NM(141), SITE(42846), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4032) > 0.5) && !back4_35435)) {
(void)({ const Value t69586 = c2_35427; ({ const Value t69587[] = {HX_35444, HY_35445, Value(R3_35446), Value((truthy(d_35447) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_35447) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t69586, NM(158), SITE(42847), t69587, uint32_t(5)); }); });
} else {
(void)({ const Value t69588 = c2_35427; ({ const Value t69589[] = {HX_35444, HY_35445, Value(R3_35446), Value((back4_35435 ? 0.0 : (M_PI + (0.25 * open10_35448)))), Value((back4_35435 ? G.TAU61_3977 : ((-0.25) * open10_35448)))}; invoke(t69588, NM(158), SITE(42848), t69589, uint32_t(5)); }); });
}
(void)({ const Value t69590 = c2_35427; invoke(t69590, NM(146), SITE(42849), nullptr, uint32_t(0)); });
(void)({ const Value t69591 = c2_35427; invoke(t69591, NM(143), SITE(42850), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t69593 = ({ const Value t69592 = get(a2_35431, NM(1027), SITE(42851)); !truthy(t69592) ? t69592 : Value(!thin2_35436); }); !truthy(t69593) ? t69593 : Value(!back4_35435); }))) {
{
(void)({ const Value t69594 = (truthy(get(L2_35433, NM(1771), SITE(42853))) ? TX(2536) : get(L2_35433, NM(125), SITE(42852))); set(c2_35427, NM(49), t69594, SITE(42854)); t69594; });
(void)({ const Value t69595 = get(L2_35433, NM(204), SITE(42855)); set(c2_35427, NM(140), t69595, SITE(42856)); t69595; });
(void)({ const double t69596 = 0.9; set(c2_35427, NM(144), Value(t69596), SITE(42857)); t69596; });
(void)({ const Value t69597 = c2_35427; invoke(t69597, NM(54), SITE(42858), nullptr, uint32_t(0)); });
(void)({ const Value t69598 = c2_35427; ({ const Value t69599[] = {HX_35444, HY_35445}; invoke(t69598, NM(165), SITE(42859), t69599, uint32_t(2)); }); });
double d_35449 = ((G.Fc_4032 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t69600 = c2_35427; ({ const Value t69601[] = {Value(({ double t69602 = (num(nod_35440) * d_35449); (t69602 * std::fabs(G.Fc_4032)); }))}; invoke(t69600, NM(531), SITE(42860), t69601, uint32_t(1)); }); });
(void)({ const Value t69603 = c2_35427; invoke(t69603, NM(141), SITE(42861), nullptr, uint32_t(0)); });
if (!truthy(get(L2_35433, NM(1771), SITE(42862)))) {
{
(void)({ const Value t69604 = c2_35427; ({ const Value t69605[] = {Value(0.0), Value(0.0), Value((R3_35446 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t69604, NM(158), SITE(42863), t69605, uint32_t(5)); }); });
(void)({ const Value t69606 = c2_35427; invoke(t69606, NM(143), SITE(42864), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4032) > 0.5)) {
{
(void)({ const Value t69607 = c2_35427; ({ const Value t69608[] = {Value(((d_35449 * R3_35446) * 0.28)), Value(((-R3_35446) * 0.36))}; invoke(t69607, NM(148), SITE(42865), t69608, uint32_t(2)); }); });
(void)({ const Value t69609 = c2_35427; ({ const Value t69610[] = {Value(((d_35449 * R3_35446) * 0.92)), Value(((-R3_35446) * 0.3))}; invoke(t69609, NM(147), SITE(42866), t69610, uint32_t(2)); }); });
(void)({ const Value t69611 = c2_35427; ({ const Value t69612[] = {Value(((d_35449 * R3_35446) * 0.96)), Value((R3_35446 * 0.2))}; invoke(t69611, NM(147), SITE(42867), t69612, uint32_t(2)); }); });
(void)({ const Value t69613 = c2_35427; ({ const Value t69614[] = {Value(((d_35449 * R3_35446) * 0.34)), Value((R3_35446 * 0.24))}; invoke(t69613, NM(147), SITE(42868), t69614, uint32_t(2)); }); });
}
} else {
(void)({ const Value t69615 = c2_35427; ({ const Value t69616[] = {Value((((-R3_35446) * 0.62) + ((G.Fc_4032 * R3_35446) * 0.3))), Value(((-R3_35446) * 0.36)), Value((R3_35446 * 1.24)), Value((R3_35446 * 0.56))}; invoke(t69615, NM(235), SITE(42869), t69616, uint32_t(4)); }); });
}
(void)({ const Value t69617 = c2_35427; invoke(t69617, NM(146), SITE(42870), nullptr, uint32_t(0)); });
(void)({ const Value t69618 = c2_35427; invoke(t69618, NM(143), SITE(42871), nullptr, uint32_t(0)); });
(void)({ const Value t69619 = c2_35427; invoke(t69619, NM(145), SITE(42872), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t69620 = c2_35427; invoke(t69620, NM(61), SITE(42873), nullptr, uint32_t(0)); });
}
}
if (!back4_35435) {
{
(void)f4438(c2_35427, a2_35431, near13_35434, shx_35438, shy_35439, get(L2_35433, NM(204), SITE(42874)));
if ((std::fabs(G.Fc_4032) < 0.5)) {
(void)f4438(c2_35427, a2_35431, (1.0 - near13_35434), shx_35438, shy_35439, get(L2_35433, NM(204), SITE(42875)));
}
if (truthy(({ const Value t69621 = get(a2_35431, NM(10), SITE(42876)); !truthy(t69621) ? t69621 : Value(!((equal(get(a2_35431, NM(10), SITE(42877)), TX(2534)) || equal(get(a2_35431, NM(10), SITE(42878)), TX(1395))) && (near13_35434 == 1.0))); }))) {
(void)f4445(c2_35427, a2_35431, k_35430);
}
}
}
(void)({ const Value t69622 = c2_35427; invoke(t69622, NM(61), SITE(42879), nullptr, uint32_t(0)); });
return undefined;
}
Value w4440(const Call& c) { (void)c;  return Value(f4440(c[0], c[1], c[2], c[3], c[4])); }
// function 143603
Value w4625(const Call& c) { (void)c;   const Value c2_36301 = c.fn->held_()[0];  Value x_36303 = c[0]; 
return Value(!truthy(({ const Value t71445 = get(get(c2_36301, NM(428), SITE(44368)), NM(838), SITE(44369)); ({ const Value t71446[] = {get(x_36303, NM(1), SITE(44370))}; invoke(t71445, NM(249), SITE(44371), t71446, uint32_t(1)); }); })));
}
// function 144216
Value w4674(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_36458 = c.fn->held_()[0]; const Value s2_36457 = c.fn->held_()[1];  Value id_36460 = c[0]; 
return ({ const Value t71889 = ({ const Value t71885 = get(element(G.RIVALS_4387, id_36460), NM(1960), SITE(44755)); ({ const Value t71886[] = {cls_36458}; invoke(t71885, NM(249), SITE(44756), t71886, uint32_t(1)); }); }); !truthy(t71889) ? t71889 : Value(({ Value t71888 = get(element(get(s2_36457, NM(1877), SITE(44757)), id_36460), NM(904), SITE(44758)); less(t71888, ({ const Value t71887[] = {s2_36457}; call(G.stamp2_4429, undefined, t71887, uint32_t(1)); }), 2); })); });
}
// prace 144371
Value w4695(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36504 = c.fn->held_()[0]; const Value q2_36503 = c.fn->held_()[1];   
return glue({({ const Value t72065[] = {({ const Value t72066[] = {r_36504}; call(G.he_4395, undefined, t72066, uint32_t(1)); })}; call(G.cap2_4397, undefined, t72065, uint32_t(1)); }), TX(2870), ({ const Value t72067[] = {r_36504}; call(G.his_4396, undefined, t72067, uint32_t(1)); }), TX(2871), ({ const Value t72068[] = {r_36504}; call(G.he_4395, undefined, t72068, uint32_t(1)); }), TX(2872), ({ const Value t72069[] = {get(get(q2_36503, NM(201), SITE(44878)), NM(1969), SITE(44879))}; call(G.money_4333, undefined, t72069, uint32_t(1)); }), TX(2873)});
}
// function 144534
Value w4714(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36583 = c.fn->held_()[0];  Value i_36589 = c[0]; 
return Value(less(get(element(G.CARS4_4344, i_36589), NM(1874), SITE(45199)), t_36583, 2));
}
// function 146582
Value w4857(const Call& c) { (void)c;     Value x_37080 = c[0]; Value y_37081 = c[1]; 
return Value(({ const double t74440 = ({ bool t74438 = !!truthy(get(x_37080, NM(833), SITE(47245))); (double(t74438) - double(!!truthy(get(y_37081, NM(833), SITE(47246))))); }); truthy(t74440) ? t74440 : ({ Value t74439 = get(y_37081, NM(2058), SITE(47247)); (num(t74439) - num(get(x_37080, NM(2058), SITE(47248)))); }); }));
}
// put5 148598
Value f5018(Value id_37665, double x_37666, double y_37667, Value on13_37668, Value more7_37669, Value W8_37662) { Globals& G = *now_; 
const Value t75663 = listOf(({ const Value t75662 = ({ const Value t75661 = ({ Value t75654; t75654 = ({ const Value t75655 = more7_37669; if (t75655.none()) goto L75653; get(t75655, NM(160), SITE(48043)); }); L75653: t75654; }); truthy(t75661) ? t75661 : ({ Value t75660 = G.SIZE5_4635; element(t75660, ({ const Value t75659 = ({ Value t75657; t75657 = ({ const Value t75658 = more7_37669; if (t75658.none()) goto L75656; get(t75658, NM(2061), SITE(48044)); }); L75656: t75657; }); truthy(t75659) ? t75659 : id_37665; })); }); }); truthy(t75662) ? t75662 : listed({Value(0.3), Value(0.3)}); })); Value w_37670 = element(t75663, 0.0); Value h5_37671 = element(t75663, 1.0);
(void)({ const Value t75664 = W8_37662; ({ const Value t75665[] = {({ Obj* t75666 = object(7); t75666->put(NM(1), id_37665); t75666->put(NM(0), Value(x_37666)); t75666->put(NM(33), Value(y_37667)); t75666->put(NM(30), w_37670); t75666->put(NM(167), h5_37671); t75666->put(NM(81), on13_37668); copyInto(t75666, more7_37669); Value{t75666}; })}; invoke(t75664, NM(5), SITE(48045), t75665, uint32_t(1)); }); });
return undefined;
}
// bury 148869
Value f5026(Value m3_37717, double y_37718, Value f3_37719, double rot_37720, double sc_37721, Value p_37683, Value X_37678, Value g_37679, Value k_37677) { if (missing(rot_37720)) rot_37720 = 0.0; if (missing(sc_37721)) sc_37721 = 1.0; 
return ({ const Value t75813 = p_37683; ({ const Value t75814[] = {({ const Value t75815[] = {m3_37717}; call(X_37678, undefined, t75815, uint32_t(1)); }), add(g_37679, Value((y_37718 * num(k_37677)))), Value(function(w5027, "", 1, {f3_37719, Value(rot_37720), Value(sc_37721)}, 2))}; invoke(t75813, NM(6), SITE(48127), t75814, uint32_t(3)); }); });
}
// function 148960
Value w5044(const Call& c) { (void)c;   const Value r_37763 = c.fn->held_()[0];  Value p3_37767 = c[0]; 
return ({ const Value t75975 = p3_37767; ({ const Value t75976[] = {Value((-0.005)), Value((num(r_37763) - 0.003)), Value(0.01), Value(0.011), TX(3789), Value(0.0)}; invoke(t75975, NM(108), SITE(48203), t75976, uint32_t(6)); }); });
}
// function 148988
Value w5048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37774 = c[0]; 
(void)({ const Value t75994 = p2_37774; ({ const Value t75995[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH5_4639 - 0.74)), ({ const Value t75996 = p2_37774; ({ const Value t75997[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(3791)}), listed({Value(0.35), TX(3792)}), listed({Value(1.0), TX(3793)})}; invoke(t75996, NM(201), SITE(48212), t75997, uint32_t(7)); }); }), Value(0.0)}; invoke(t75994, NM(108), SITE(48213), t75995, uint32_t(6)); }); });
for (Walk t75998(listed({Value(1.5), Value(2.4)})); t75998.next();) { Value y_37775 = t75998.now();
(void)({ const Value t75999 = p2_37774; ({ const Value t76000[] = {Value((-0.075)), y_37775, Value(0.15), Value(0.04), TX(3794)}; invoke(t75999, NM(108), SITE(48214), t76000, uint32_t(5)); }); });
}
(void)({ const Value t76001 = p2_37774; ({ const Value t76002[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1618)}; invoke(t76001, NM(108), SITE(48215), t76002, uint32_t(5)); }); });
return undefined;
}
// function 150672
Value w5184(const Call& c) { (void)c;     Value p3_38209 = c[0]; 
(void)({ const Value t77379 = p3_38209; ({ const Value t77380[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4008), Value(0.0)}; invoke(t77379, NM(108), SITE(48930), t77380, uint32_t(6)); }); });
(void)({ const Value t77381 = p3_38209; ({ const Value t77382[] = {TX(4028), Value(0.095), Value(0.19), Value(0.03), TX(3990)}; invoke(t77381, NM(104), SITE(48931), t77382, uint32_t(5)); }); });
(void)({ const Value t77383 = p3_38209; ({ const Value t77384[] = {TX(4029), Value(0.095), Value(0.13), Value(0.03), TX(3990)}; invoke(t77383, NM(104), SITE(48932), t77384, uint32_t(5)); }); });
(void)({ const Value t77385 = p3_38209; ({ const Value t77386[] = {TX(4030), Value(0.095), Value(0.09), Value(0.03), TX(3990)}; invoke(t77385, NM(104), SITE(48933), t77386, uint32_t(5)); }); });
(void)({ const Value t77387 = p3_38209; ({ const Value t77388[] = {TX(4031), Value(0.095), Value(0.05), Value(0.03), TX(3990)}; invoke(t77387, NM(104), SITE(48934), t77388, uint32_t(5)); }); });
return undefined;
}
// at 152013
Value w5308(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38566 = c.fn->held_()[0]; const Value X_38570 = c.fn->held_()[1]; const Value P14_38565 = c.fn->held_()[2]; const Value d_38564 = c.fn->held_()[3]; const double dies_38568 = num(c.fn->held_()[4]); const Value pitch_38571 = c.fn->held_()[5]; const double len_38569 = num(c.fn->held_()[6]);  Value t_38574 = c[0]; 
double dx_38575 = f5306(t_38574); Value m3_38576 = ({ Value t78221 = listed({listed({Value(0.0), get(G15_38566, NM(110), SITE(49413)), TX(51), made(SHAPE(860), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G15_38566, NM(110), SITE(49414))) - 0.1)), TX(51), made(SHAPE(470), {Value(1.0)})}), listed({Value(6.4), X_38570, TX(978), made(SHAPE(177), {Value((-1.0))})}), listed({Value(9.4), X_38570, TX(782), made(SHAPE(177), {Value((-1.0))})})}); f4980(t_38574, TX(2726), t78221, Value(object())); }); Value h4_38577 = ({ Value t78222 = listed({listed({Value(0.0), add(get(P14_38565, NM(272), SITE(49415)), Value(0.5)), TX(51)}), listed({Value(5.0), add(get(P14_38565, NM(272), SITE(49416)), Value(0.5)), TX(51)}), listed({Value(8.0), add(X_38570, Value(0.8)), TX(909), made(SHAPE(98), {TX(4155)})})}); f4980(t_38574, TX(4084), t78222, made(SHAPE(177), {Value((-1.0))})); });
if (equal(get(h4_38577, NM(95), SITE(49417)), TX(909))) {
{
(void)eraseName(h4_38577, NM(10));
}
}
return made(SHAPE(861), {({ Obj* t78223 = object(8); t78223->put(NM(202), Value(dx_38575)); t78223->put(NM(1084), Value(less(t_38574, Value(4.5), 0))); t78223->put(NM(521), Value((dx_38575 / num(get(get(G15_38566, NM(336), SITE(49418)), NM(108), SITE(49419)))))); t78223->put(NM(450), Value((dx_38575 / num(get(get(G15_38566, NM(336), SITE(49420)), NM(108), SITE(49421)))))); t78223->put(NM(438), Value(0.0)); copyInto(t78223, ({ const Value t78224[] = {d_38564}; call(G.low7_4795, undefined, t78224, uint32_t(1)); })); t78223->put(NM(26), Value(true)); t78223->put(NM(2112), Value((less(t_38574, Value(dies_38568), 0) ? (0.014 * std::sin((num(t_38574) * 60.0))) : 0.0))); Value{t78223}; }), ({ const Value t78225 = listed({(truthy(get(m3_38576, NM(908), SITE(49422))) ? null : m3_38576), h4_38577}); ({ const Value t78226[] = {global(NM(481), SITE(49423))}; invoke(t78225, NM(4), SITE(49424), t78226, uint32_t(1)); }); }), listed({({ const Value t78227[] = {d_38564, G15_38566, pitch_38571, Value(dx_38575), Value(0.0), made(SHAPE(867), {Value((0.9 * (1.0 - num(({ const Value t78228[] = {t_38574, Value(4.0), Value(10.0)}; call(G.S19_4773, undefined, t78228, uint32_t(3)); })))))})}; call(G.ghost_4798, undefined, t78227, uint32_t(6)); })}), Value(function(w5309, "fx", 2, {G15_38566, t_38574, Value(len_38569), Value(dx_38575)}, 2)), listed({Value(function(w5310, "", 1, {h4_38577}, 2))})});
}
// fx 152115
Value w5351(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38680 = c.fn->held_()[0]; const double hit2_38674 = num(c.fn->held_()[1]); const Value X_38673 = c.fn->held_()[2];  Value x__38697 = c[0]; Value V3_38698 = c[1]; 
if (less(t_38680, Value((hit2_38674 + 1.4)), 0)) {
{ double n3_38699 = 0.0;
for (; (n3_38699 < 12.0); (n3_38699 = (n3_38699 + 1.0))) {
{
double q2_38700 = ((n3_38699 / 12.0) * hit2_38674); double u_38701 = ((num(t_38680) - q2_38700) / 1.5);
if (((u_38701 > 0.0) && (u_38701 < 1.0))) {
{
(void)({ Value t78429 = ({ const Value t78426 = V3_38698; ({ const Value t78427[] = {Value((num(add(X_38673, Value(f5339(Value(q2_38700), hit2_38674)))) - 0.6))}; invoke(t78426, NM(90), SITE(49573), t78427, uint32_t(1)); }); }); double t78430 = ({ Value t78428 = get(V3_38698, NM(33), SITE(49574)); (num(t78428) - ((0.1 + (u_38701 * 0.8)) * num(get(V3_38698, NM(117), SITE(49575))))); }); double t78431 = ((0.2 + (u_38701 * 0.6)) * num(get(V3_38698, NM(117), SITE(49576)))); Value t78432 = listed({Value(150.0), Value(120.0), Value(86.0)}); f55(x__38697, t78429, Value(t78430), t78431, t78432, Value((0.6 * (1.0 - u_38701))), Value(n3_38699)); });
if (truthy(Jmod(n3_38699, 2.0))) {
{
(void)({ const Value t78433 = G.SPUD__4810; set(x__38697, NM(49), t78433, SITE(49577)); t78433; });
(void)({ const Value t78434 = x__38697; invoke(t78434, NM(141), SITE(49578), nullptr, uint32_t(0)); });
(void)({ const Value t78435 = x__38697; ({ const Value t78436[] = {({ const Value t78437 = V3_38698; ({ const Value t78438[] = {({ Value t78439 = add(add(X_38673, Value(f5339(Value(q2_38700), hit2_38674))), Value((0.3 * u_38701))); add(t78439, Value((0.1 * Jmod(n3_38699, 3.0)))); })}; invoke(t78437, NM(90), SITE(49579), t78438, uint32_t(1)); }); }), Value(({ Value t78441 = get(V3_38698, NM(33), SITE(49580)); (num(t78441) - ({ double t78440 = ((((2.2 * u_38701) - ((2.3 * u_38701) * u_38701)) + 0.1) * (0.7 + (Jmod(n3_38699, 4.0) * 0.2))); (t78440 * num(get(V3_38698, NM(117), SITE(49581)))); })); })), Value((0.05 * num(get(V3_38698, NM(117), SITE(49582))))), Value(0.0), G.TAU73_4771}; invoke(t78435, NM(158), SITE(49583), t78436, uint32_t(5)); }); });
(void)({ const Value t78442 = x__38697; invoke(t78442, NM(143), SITE(49584), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 152340
Value w5402(const Call& c) { (void)c;     Value p2_38881 = c[0]; 
return ({ const Value t78784 = p2_38881; ({ const Value t78785[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(323), Value(0.6)}; invoke(t78784, NM(108), SITE(49832), t78785, uint32_t(6)); }); });
}
// function 152353
Value w5403(const Call& c) { (void)c;     Value v_38887 = c[0]; 
return Value(double(i32((num(v_38887) * 0.52)) | i32(0.0)));
}
// booth 152364
Value f5406(Value c2_38894, Value from3_38895, Value wild3_38896) { Globals& G = *now_; 
const Value t78797 = c2_38894; needObject(t78797); Value G15_38897 = get(t78797, NM(404), SITE(49837)); Value col_38898 = (truthy(wild3_38896) ? get(({ Value t78800 = G.WILD3_1119; element(t78800, ({ const Value t78798 = get(c2_38894, NM(1002), SITE(49838)); ({ const Value t78799[] = {Value(2.0)}; invoke(t78798, NM(197), SITE(49839), t78799, uint32_t(1)); }); })); }), NM(110), SITE(49840)) : get(({ const Value t78801[] = {get(G15_38897, NM(92), SITE(49841)), get(c2_38894, NM(1002), SITE(49842))}; call(G.paintOf2_1121, undefined, t78801, uint32_t(2)); }), NM(110), SITE(49843))); double A3_38899 = 1.52; double B12_38900 = 3.08; Value way2_38901 = f5394(G15_38897, 0.16, A3_38899, (A3_38899 + 0.06), (B12_38900 - 0.06)); Value look7_38902 = (truthy(wild3_38896) ? made(SHAPE(911), {TX(4217), Value(0.0), TX(4218), Value(0.95)}) : made(SHAPE(912), {TX(4219), Value(0.45), TX(3887)})); Value base9_38903 = ({ Obj* t78802 = object(4); copyInto(t78802, G.WHITE29_4824); copyInto(t78802, look7_38902); t78802->put(NM(646), Value(1.0)); t78802->put(NM(131), TX(4220)); Value{t78802}; }); double wx_38904 = (num(get(G15_38897, NM(514), SITE(49844))) - 0.8); double high4_38905 = Jmax(2.95, num(add(get(G15_38897, NM(407), SITE(49845)), Value(0.75)))); Value lx2_38906 = ({ Value t78803 = get(G15_38897, NM(512), SITE(49846)); add(t78803, Value((truthy(get(G15_38897, NM(1114), SITE(49847))) ? 0.75 : 0.62))); });
Value host4_38907 = made(SHAPE(913), {get(c2_38894, NM(889), SITE(49848)), Value((wx_38904 + 0.4)), Value((-1.0)), TX(931), Value(1.0), Value(1.0)});
Value scene3_38908 = Value(function(w5407, "scene3", 7, {G15_38897, Value(high4_38905), Value(wx_38904), host4_38907}, 2));
return made(SHAPE(899), {TX(3928), Value(4.9), listed({Value(0.16), Value((B12_38900 - 0.02))}), listed({Value(A3_38899), Value(B12_38900)}), Value(function(w5408, "view", 1, {G15_38897, Value(B12_38900)}, 2)), listed({listed({Value(0.5), get(c2_38894, NM(889), SITE(49849)), (truthy(wild3_38896) ? TX(2029) : TX(4221))})}), listed({listed({Value(0.0), TX(4221), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(756), Value(0.0), Value(0.5), Value((A3_38899 - 0.02))}), listed({Value((A3_38899 + 0.06)), TX(756), Value(0.0), Value(0.5), Value((B12_38900 - 0.06))}), listed({Value((B12_38900 + 0.15)), TX(3686)})}), Value(function(w5409, "at", 1, {Value(B12_38900), way2_38901, base9_38903, Value(A3_38899), from3_38895, scene3_38908, host4_38907, G15_38897, col_38898, lx2_38906}, 0))});
}
// at 152715
Value w5485(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39206 = c.fn->held_()[0]; const Value mx_39209 = c.fn->held_()[1]; const Value d_39208 = c.fn->held_()[2]; const Value y_39211 = c.fn->held_()[3]; const bool gas_39210 = truthy(c.fn->held_()[4]);  Value t_39212 = c[0]; 
Value put5_39213 = ({ const Value t79377[] = {t_39212, Value(0.9), Value(1.6)}; call(G.S21_4831, undefined, t79377, uint32_t(3)); }); Value m3_39214 = ({ Value t79378 = get(c2_39206, NM(889), SITE(50147)); Value t79379 = listed({listed({Value(0.0), mx_39209, TX(3827)}), listed({Value(1.65), mx_39209, TX(1100), made(SHAPE(98), {TX(3677)})}), listed({Value(3.2), mx_39209, (equal(get(c2_39206, NM(889), SITE(50148)), TX(2730)) ? TX(806) : TX(3827))})}); f4980(t_39212, t79378, t79379, made(SHAPE(177), {Value((-num(d_39208)))})); }); Value hx7_39215 = ({ const Value t79380[] = {Value((num(mx_39209) - (num(d_39208) * 0.4))), Value((num(mx_39209) - (num(d_39208) * 0.54))), put5_39213}; call(G.mix27_4827, undefined, t79380, uint32_t(3)); }); Value hy2_39216 = ({ const Value t79381[] = {Value(1.34), Value((num(y_39211) - 0.12)), put5_39213}; call(G.mix27_4827, undefined, t79381, uint32_t(3)); });
if (less(t_39212, Value(1.65), 0)) {
(void)f4981(m3_39214, hx7_39215, hy2_39216, made(SHAPE(813), {Value(1.0)}));
} else {
if (less(t_39212, Value(3.2), 0)) {
{
(void)({ const Value t79382 = made(SHAPE(936), {Value(0.6)}); set(m3_39214, NM(614), t79382, SITE(50149)); t79382; });
(void)({ double t79384 = (num(mx_39209) - (num(d_39208) * 0.5)); f4981(m3_39214, Value(t79384), add(y_39211, Value((0.03 * num(({ const Value t79383[] = {t_39212, Value(1.72)}; call(G.swing2_4608, undefined, t79383, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(926), {made(SHAPE(927), {Value(({ Value t79387 = ({ const Value t79385[] = {t_39212, Value(0.06), Value(0.42)}; call(G.S21_4831, undefined, t79385, uint32_t(3)); }); (num(t79387) * (1.0 - num(({ const Value t79386[] = {t_39212, Value(3.5), Value(3.85)}; call(G.S21_4831, undefined, t79386, uint32_t(3)); })))); }))}), listed({m3_39214}), listed({Value(function(w5486, "", 1, {t_39212, hx7_39215, hy2_39216, Value(gas_39210)}, 2))})});
}
// choose2 153151
Value f5520(Value mem_39345, Value who4_39346, Value when_39347, Value visit3_39348, Value rnd5_39349) { Globals& G = *now_; if (missing(rnd5_39349)) rnd5_39349 = get(global(NM(39), SITE(50291)), NM(1251), SITE(50292)); 
Value l_39350 = ({ const Value t79610[] = {who4_39346, when_39347}; call(G.about_4853, undefined, t79610, uint32_t(2)); });
if (!truthy(lengthOf(l_39350, SITE(50293)))) {
return null;
}
Value fresh4_39351 = ({ const Value t79611 = l_39350; ({ const Value t79612[] = {Value(function(w5521, "", 1, {visit3_39348, mem_39345}, 2))}; invoke(t79611, NM(4), SITE(50294), t79612, uint32_t(1)); }); }); Value old3_39352 = ({ const Value t79614 = ({ Arr* t79613 = array(1); spread(t79613, l_39350); Value{t79613}; }); ({ const Value t79615[] = {Value(function(w5522, "", 2, {mem_39345}, 2))}; invoke(t79614, NM(21), SITE(50295), t79615, uint32_t(1)); }); });
Value id_39353 = (truthy(lengthOf(fresh4_39351, SITE(50297))) ? element(fresh4_39351, double(i32(({ Value t79616 = call(rnd5_39349, undefined, nullptr, uint32_t(0)); (num(t79616) * num(lengthOf(fresh4_39351, SITE(50296)))); })) | i32(0.0))) : null);
if (equal(id_39353, null)) {
return null;
}
(void)({ const Value t79617 = visit3_39348; put(mem_39345, id_39353, t79617); t79617; });
return ({ const Value t79618 = id_39353; truthy(t79618) ? t79618 : element(old3_39352, 0.0); });
}
// talk2 153857
Value f5534(Value ctx_39439, Value st4_39440, Value id_39441) { Globals& G = *now_; 
Value q2_39442 = get(st4_39440, NM(1939), SITE(50357));
(void)({ const Value t79746[] = {G.soon_4881}; call(global(NM(1195), SITE(50358)), undefined, t79746, uint32_t(1)); });
if ((!truthy(q2_39442) || !truthy(ctx_39439))) {
return undefined;
}
(void)({ const Value t79747 = G.voice2_4879; ({ const Value t79748[] = {ctx_39439, get(st4_39440, NM(398), SITE(50359))}; invoke(t79747, NM(544), SITE(50360), t79748, uint32_t(2)); }); });
Value now3_39443 = call(G.clock3_4882, undefined, nullptr, uint32_t(0)); double rest5_39444 = (num(G.until_4880) - num(now3_39443)); double first3_39445 = Jmax(0.0, (-num(get(q2_39442, NM(104), SITE(50361)))));
if ((((rest5_39444 <= 0.0) || (rest5_39444 > 1.6)) || !truthy(get(get(G.voice2_4879, NM(81), SITE(50362)), NM(160), SITE(50363))))) {
(void)({ const Value t79749 = G.voice2_4879; invoke(t79749, NM(924), SITE(50364), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t79750 = ((rest5_39444 > first3_39445) && (rest5_39444 <= 1.6)); !t79750 ? Value(t79750) : get(get(G.voice2_4879, NM(81), SITE(50365)), NM(160), SITE(50366)); }))) {
{
(void)({ const double t79751 = Jmin(num(get(q2_39442, NM(104), SITE(50367))), ((-rest5_39444) - 0.12)); set(q2_39442, NM(104), Value(t79751), SITE(50368)); t79751; });
(void)(G.soon_4881 = ({ const Value t79752[] = {Value(function(w5536, "", 0, {st4_39440, q2_39442, id_39441}, 2)), Value(((rest5_39444 + 0.12) * 1000.0))}; call(global(NM(1011), SITE(50369)), undefined, t79752, uint32_t(2)); }));
}
} else {
(void)f5535(first3_39445, id_39441, st4_39440, q2_39442);
}
return undefined;
}
// function 246
Value w5770(const Call& c) { (void)c;   const Value G15_40225 = c.fn->held_()[0];  Value b_40240 = c[0]; Value i_40241 = c[1]; Value a2_40242 = c[2]; 
return lengthOf(({ const Value t82517 = G15_40225; ({ const Value t82518[] = {Value(function(w5771, "", 1, {b_40240, a2_40242, i_40241}, 2))}; invoke(t82517, NM(4), SITE(53222), t82518, uint32_t(1)); }); }), SITE(53223));
}
// function 396
Value w5794(const Call& c) { (void)c;     Value a2_40299 = c[0]; const Value t82694 = listOf(c[1]); Value g_40300 = element(t82694, 2.0); 
return add(a2_40299, g_40300);
}
// trackZ 599
Value w5817(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40367 = c[0]; Value k_40368 = c[1]; 
double e_40369 = ({ double t82783 = (truthy(double(i32(num(k_40368)) & i32(1.0))) ? 1.0 : (-1.0)); (t82783 * G.TRACK_60); }); double l_40370 = double(i32(num(k_40368)) >> (u32(1.0) & 31)); double n3_40371 = Jround(num(add(get(q2_40367, NM(97), SITE(53424)), Value(0.3))));
return ((l_40370 < n3_40371) ? Value((({ double t82785 = G.OURS_33; (t82785 + ({ double t82784 = G.LANE_32; (t82784 * Jmin(l_40370, (num(get(q2_40367, NM(97), SITE(53425))) - 1.0))); })); }) + e_40369)) : add(({ Value t82788 = ({ const Value t82786[] = {q2_40367}; call(G.base_39, undefined, t82786, uint32_t(1)); }); add(t82788, Value(({ double t82787 = G.LANE_32; (t82787 * Jmin((l_40370 - n3_40371), Jmax(0.0, (num(get(q2_40367, NM(200), SITE(53426))) - 1.0)))); }))); }), Value(e_40369)));
}
// step 1261
Value w5874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_40813 = c[0]; Value t83638 = c[1]; if (t83638.undef()) t83638 = Value(30.0); Value v_40814 = t83638; 
double dt_40815 = (num(now3_40813) - num(get(self, NM(1252), SITE(54135)))); Value was_40816 = get(self, NM(941), SITE(54136));
(void)({ const Value t83639 = now3_40813; set(self, NM(1252), t83639, SITE(54137)); t83639; });
if (!((dt_40815 > 0.0) && (dt_40815 < 250.0))) {
return Value(false);
}
double s2_40817 = (dt_40815 / 1000.0); double late_40818 = ((dt_40815 > G.LATE2_118) ? 1.0 : 0.0);
({ const Value t83640 = self; const Value t83642 = get(t83640, NM(97), SITE(54138)); const double t83643 = (num(t83642) + 1.0); set(t83640, NM(97), Value(t83643), SITE(54139)); t83643; });
(void)({ const Value t83644 = self; const Value t83646 = get(t83644, NM(1624), SITE(54140)); const Value t83647 = add(t83646, Value(late_40818)); set(t83644, NM(1624), t83647, SITE(54141)); t83647; });
if ((std::fabs(num(v_40814)) > 0.6)) {
{
(void)({ const double t83648 = 0.0; set(self, NM(438), Value(t83648), SITE(54142)); t83648; });
(void)({ const bool t83649 = true; set(self, NM(2374), Value(t83649), SITE(54143)); t83649; });
}
} else {
if (less(({ const Value t83650 = self; const Value t83652 = get(t83650, NM(438), SITE(54144)); const Value t83653 = add(t83652, Value(s2_40817)); set(t83650, NM(438), t83653, SITE(54145)); t83653; }), Value(1.5), 1)) {
(void)({ const bool t83654 = false; set(self, NM(2374), Value(t83654), SITE(54146)); t83654; });
}
}
if ((dt_40815 < 100.0)) {
{
double k_40819 = Jmin(0.05, (dt_40815 / 900.0));
(void)({ const Value t83655 = self; const Value t83657 = get(t83655, NM(2419), SITE(54147)); const Value t83658 = add(t83657, Value(((dt_40815 - num(get(self, NM(2419), SITE(54148)))) * k_40819))); set(t83655, NM(2419), t83658, SITE(54149)); t83658; });
(void)({ const Value t83659 = self; const Value t83661 = get(t83659, NM(503), SITE(54150)); const Value t83662 = add(t83661, Value(((late_40818 - num(get(self, NM(503), SITE(54151)))) * k_40819))); set(t83659, NM(503), t83662, SITE(54152)); t83662; });
}
}
(void)({ const Value t83663 = self; const Value t83665 = get(t83663, NM(875), SITE(54153)); const Value t83666 = add(t83665, Value(((late_40818 - num(get(self, NM(875), SITE(54154)))) * Jmin(0.05, (dt_40815 / 4000.0))))); set(t83663, NM(875), t83666, SITE(54155)); t83666; });
(void)({ const Value t83667 = self; const Value t83669 = get(t83667, NM(616), SITE(54156)); const Value t83670 = add(t83669, Value(s2_40817)); set(t83667, NM(616), t83670, SITE(54157)); t83670; });
(void)({ const Value t83671 = self; const Value t83673 = get(t83671, NM(1117), SITE(54158)); const Value t83674 = add(t83673, Value(s2_40817)); set(t83671, NM(1117), t83674, SITE(54159)); t83674; });
(void)({ const Value t83675 = self; const Value t83677 = get(t83675, NM(2421), SITE(54160)); const double t83678 = (num(t83677) - s2_40817); set(t83675, NM(2421), Value(t83678), SITE(54161)); t83678; });
if (truthy(get(self, NM(2420), SITE(54162)))) {
{
if (less(get(self, NM(503), SITE(54163)), Value(0.5), 0)) {
(void)({ const bool t83679 = false; set(self, NM(2420), Value(t83679), SITE(54164)); t83679; });
}
}
} else {
if (less(get(self, NM(503), SITE(54165)), Value(0.5), 1)) {
{
(void)({ const double t83680 = 0.0; set(self, NM(737), Value(t83680), SITE(54166)); t83680; });
if (less(get(self, NM(616), SITE(54167)), Value(6.0), 0)) {
{
(void)({ const double t83681 = Jmin(240.0, (num(get(self, NM(835), SITE(54168))) * 2.5)); set(self, NM(835), Value(t83681), SITE(54169)); t83681; });
(void)({ const double t83682 = 1000000000.0; set(self, NM(616), Value(t83682), SITE(54170)); t83682; });
}
}
if (({ Value t83684 = ({ const Value t83683 = self; invoke(t83683, NM(2422), SITE(54171), nullptr, uint32_t(0)); }); less(t83684, get(self, NM(1528), SITE(54172)), 1); })) {
{
(void)({ const Value t83685 = self; const Value t83687 = get(t83685, NM(117), SITE(54173)); const double t83688 = (num(t83687) * 0.84); set(t83685, NM(117), Value(t83688), SITE(54174)); t83688; });
(void)({ const double t83689 = 0.1; set(self, NM(503), Value(t83689), SITE(54175)); t83689; });
(void)({ const double t83690 = 0.0; set(self, NM(429), Value(t83690), SITE(54176)); t83690; });
(void)({ const double t83691 = 0.0; set(self, NM(1117), Value(t83691), SITE(54177)); t83691; });
(void)({ const Value t83692 = null; set(self, NM(1181), t83692, SITE(54178)); t83692; });
}
} else {
if (less(({ const Value t83693 = self; const Value t83695 = get(t83693, NM(429), SITE(54179)); const Value t83696 = add(t83695, Value(s2_40817)); set(t83693, NM(429), t83696, SITE(54180)); t83696; }), Value(5.0), 1)) {
{
(void)({ const double t83697 = 0.0; set(self, NM(429), Value(t83697), SITE(54181)); t83697; });
if ((less(get(self, NM(2419), SITE(54182)), Value(31.5), 1) && less(get(self, NM(2419), SITE(54183)), Value(35.2), 0))) {
{
(void)({ const bool t83698 = true; set(self, NM(2420), Value(t83698), SITE(54184)); t83698; });
(void)({ const double t83699 = 1.0; set(self, NM(117), Value(t83699), SITE(54185)); t83699; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t83702 = ({ const Value t83701 = get(self, NM(2374), SITE(54186)); !truthy(t83701) ? t83701 : Value(({ Value t83700 = get(self, NM(875), SITE(54187)); less(t83700, Value(G.FEW2_119), 1); })); }); !truthy(t83702) ? t83702 : Value(less(get(self, NM(2421), SITE(54188)), Value(0.0), 2)); }))) {
{
(void)({ const double t83703 = 0.0; set(self, NM(737), Value(t83703), SITE(54189)); t83703; });
if (less(get(self, NM(1117), SITE(54190)), Value(5.0), 1)) {
{
if (truthy(({ const Value t83706 = ({ const Value t83705 = get(self, NM(1181), SITE(54191)); !truthy(t83705) ? t83705 : Value(({ Value t83704 = get(self, NM(875), SITE(54192)); less(t83704, Value((num(get(get(self, NM(1181), SITE(54193)), NM(875), SITE(54194))) * 0.75)), 1); })); }); !truthy(t83706) ? t83706 : Value(less(get(get(self, NM(1181), SITE(54195)), NM(97), SITE(54196)), Value(1.0), 3)); }))) {
{
(void)({ const Value t83707 = get(get(self, NM(1181), SITE(54197)), NM(117), SITE(54198)); set(self, NM(117), t83707, SITE(54199)); t83707; });
(void)({ const Value t83708 = null; set(self, NM(1181), t83708, SITE(54200)); t83708; });
(void)({ const double t83709 = 60.0; set(self, NM(2421), Value(t83709), SITE(54201)); t83709; });
}
} else {
if (({ Value t83711 = ({ const Value t83710 = self; invoke(t83710, NM(2422), SITE(54202), nullptr, uint32_t(0)); }); less(t83711, get(self, NM(1528), SITE(54203)), 1); })) {
{
(void)({ const Value t83716 = made(SHAPE(1037), {(truthy(get(self, NM(1181), SITE(54207))) ? get(get(self, NM(1181), SITE(54204)), NM(875), SITE(54205)) : get(self, NM(875), SITE(54206))), (truthy(get(self, NM(1181), SITE(54211))) ? get(get(self, NM(1181), SITE(54208)), NM(117), SITE(54209)) : get(self, NM(117), SITE(54210))), add(({ const Value t83715 = ({ Value t83713; t83713 = ({ const Value t83714 = get(self, NM(1181), SITE(54212)); if (t83714.none()) goto L83712; get(t83714, NM(97), SITE(54213)); }); L83712: t83713; }); !t83715.none() ? t83715 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1181), t83716, SITE(54214)); t83716; });
(void)({ const Value t83717 = self; const Value t83719 = get(t83717, NM(117), SITE(54215)); const double t83720 = (num(t83719) * 0.88); set(t83717, NM(117), Value(t83720), SITE(54216)); t83720; });
}
}
}
(void)({ const double t83721 = 0.0; set(self, NM(1117), Value(t83721), SITE(54217)); t83721; });
if (less(get(self, NM(616), SITE(54218)), Value(12.0), 0)) {
{
(void)({ const double t83722 = Jmin(240.0, (num(get(self, NM(835), SITE(54219))) * 2.0)); set(self, NM(835), Value(t83722), SITE(54220)); t83722; });
(void)({ const double t83723 = 1000000000.0; set(self, NM(616), Value(t83723), SITE(54221)); t83723; });
}
}
}
}
}
} else {
if (({ Value t83724 = get(self, NM(875), SITE(54222)); less(t83724, Value((G.FEW2_119 * 0.4)), 0); })) {
{
(void)({ const Value t83725 = null; set(self, NM(1181), t83725, SITE(54223)); t83725; });
if ((less(get(self, NM(117), SITE(54224)), Value(1.0), 0) && ({ Value t83730 = ({ const Value t83726 = self; const Value t83728 = get(t83726, NM(737), SITE(54225)); const Value t83729 = add(t83728, Value(s2_40817)); set(t83726, NM(737), t83729, SITE(54226)); t83729; }); less(t83730, get(self, NM(835), SITE(54227)), 1); }))) {
{
(void)({ const double t83731 = 0.0; set(self, NM(737), Value(t83731), SITE(54228)); t83731; });
(void)({ const double t83732 = 0.0; set(self, NM(616), Value(t83732), SITE(54229)); t83732; });
(void)({ const double t83733 = Jmin(1.0, (num(get(self, NM(117), SITE(54230))) / 0.88)); set(self, NM(117), Value(t83733), SITE(54231)); t83733; });
}
}
}
} else {
(void)({ const double t83734 = Jmax(0.0, (num(get(self, NM(737), SITE(54232))) - s2_40817)); set(self, NM(737), Value(t83734), SITE(54233)); t83734; });
}
}
}
}
(void)({ const Value t83736 = ({ const Value t83735 = self; invoke(t83735, NM(2422), SITE(54234), nullptr, uint32_t(0)); }); set(self, NM(941), t83736, SITE(54235)); t83736; });
return Value(!equal(get(self, NM(941), SITE(54236)), was_40816));
}
// function 2089
Value w5987(const Call& c) { (void)c;   const double room7_41324 = num(c.fn->held_()[0]); const Value top2_41319 = c.fn->held_()[1]; const double h4_41323 = num(c.fn->held_()[2]);  Value e_41326 = c[0]; 
return Value(((room7_41324 / (num(top2_41319) / num(e_41326))) > (2.25 * h4_41323)));
}
// a2 2989
Value f6053(double v_41757, Value clk2_41242) { 
return ({ const Value t86064[] = {Value(((-125.0) + ((250.0 * (v_41757 + 1.0)) / 3.0)))}; call(clk2_41242, undefined, t86064, uint32_t(1)); });
}
// live 3950
Value w6140(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_41245 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value oilT2_41246 = c.fn->held_()[2]; const Value water5_41247 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value SANS3_41255 = c.fn->held_()[6]; const Value SOFT7_41259 = c.fn->held_()[7]; const Value U2_41253 = c.fn->held_()[8];  Value p_42381 = c[0]; Value S37_42382 = c[1]; Value D9_42383 = c[2]; Value v_42384 = c[3]; 
Value t_42385 = get(v_42384, NM(104), SITE(56758)); Value O2_42386 = TX(4862); Value hub2_42387 = TX(4895);
(void)({ const Value t87543 = listed({({ const Value t87539[] = {t_42385}; call(oilP2_41245, undefined, t87539, uint32_t(1)); }), ({ const Value t87540[] = {t_42385, D9_42383}; call(fuel2_41248, undefined, t87540, uint32_t(2)); }), ({ const Value t87541[] = {t_42385}; call(oilT2_41246, undefined, t87541, uint32_t(1)); }), ({ const Value t87542[] = {t_42385}; call(water5_41247, undefined, t87542, uint32_t(1)); })}); ({ const Value t87544[] = {Value(function(w6141, "", 2, {p_42381, clk2_41242, clamp51_41244, O2_42386, hub2_42387, self}, 2))}; invoke(t87543, NM(12), SITE(56759), t87544, uint32_t(1)); }); });
(void)({ const Value t87550 = listed({listed({TX(5132), ({ const Value t87545 = get(v_42384, NM(81), SITE(56760)); !truthy(t87545) ? t87545 : Value(!truthy(get(t_42385, NM(2211), SITE(56761)))); })}), listed({TX(5132), ({ const Value t87548 = ({ const Value t87546 = get(v_42384, NM(81), SITE(56762)); !truthy(t87546) ? t87546 : get(t_42385, NM(2211), SITE(56763)); }); !truthy(t87548) ? t87548 : Value(less(({ const Value t87547 = get(t_42385, NM(2453), SITE(56764)); truthy(t87547) ? t87547 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87549 = get(v_42384, NM(81), SITE(56765)); !truthy(t87549) ? t87549 : Value(!!truthy(get(t_42385, NM(2478), SITE(56766)))); })}), listed({TX(5132), Value(!!truthy(get(t_42385, NM(527), SITE(56767))))})}); ({ const Value t87551[] = {Value(function(w6142, "", 2, {p_42381}, 2))}; invoke(t87550, NM(12), SITE(56768), t87551, uint32_t(1)); }); });
(void)({ const Value t87552 = p_42381; ({ const Value t87553[] = {get(v_42384, NM(57), SITE(56769)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t87554 = v_42384; ({ const Value t87555[] = {TX(5382), TX(5388)}; invoke(t87554, NM(205), SITE(56770), t87555, uint32_t(2)); }); }), ({ Obj* t87556 = object(2); copyInto(t87556, SANS3_41255); t87556->put(NM(2435), Value(14.0)); Value{t87556}; })}; invoke(t87552, NM(2464), SITE(56771), t87553, uint32_t(6)); }); });
(void)f5979(p_42381, get(v_42384, NM(879), SITE(56772)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT7_41259);
for (Walk t87557(listed({listed({Value((-58.0)), ({ const Value t87559[] = {Value(((-128.0) + (256.0 * num(f5984(v_42384, (less(({ const Value t87560 = get(get(D9_42383, NM(910), SITE(56773)), NM(2198), SITE(56774)); truthy(t87560) ? t87560 : Value(0.0); }), Value(215.0), 1) ? f5980(D9_42383) : 220.0), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87559, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t87561 = p_42381; ({ const Value t87562[] = {S37_42382, get(v_42384, NM(28), SITE(56775))}; invoke(t87561, NM(1369), SITE(56776), t87562, uint32_t(2)); }); })})})); t87557.next();) { const Value t87558 = listOf(t87557.now()); Value x_42395 = element(t87558, 0.0); Value w_42396 = element(t87558, 1.0);
{
(void)({ const Value t87563 = p_42381; ({ const Value t87564[] = {x_42395, Value((-4.0)), w_42396, TX(4837), Value(46.0), Value(4.2), O2_42386, Value(0.0)}; invoke(t87563, NM(527), SITE(56777), t87564, uint32_t(8)); }); });
(void)({ const Value t87565 = p_42381; ({ const Value t87566[] = {x_42395, Value((-4.0)), Value(9.5), hub2_42387}; invoke(t87565, NM(215), SITE(56778), t87566, uint32_t(4)); }); });
(void)({ const Value t87567 = p_42381; ({ const Value t87568[] = {x_42395, Value((-4.0)), Value(9.5), Value(1.0), TX(5036)}; invoke(t87567, NM(313), SITE(56779), t87568, uint32_t(5)); }); });
}
}
return undefined;
}
// back 4094
Value w6155(const Call& c) { (void)c;   const Value figured_41270 = c.fn->held_()[0]; const Value SOFT7_41259 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2]; const double PI42_41266 = num(c.fn->held_()[3]);  Value p_42500 = c[0]; Value S37_42501 = c[1]; Value D9_42502 = c[2]; 
Value W8_42503 = TX(4781); Value x_42504 = get(p_42500, NM(0), SITE(56883));
(void)({ const Value t87751 = p_42500; ({ const Value t87752[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t87753 = p_42500; ({ const Value t87754[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5404), TX(5377), TX(1673)}; invoke(t87753, NM(1043), SITE(56884), t87754, uint32_t(7)); }); }), TX(5097), Value(1.4)}; invoke(t87751, NM(250), SITE(56885), t87752, uint32_t(5)); }); });
(void)({ const Value t87755 = p_42500; ({ const Value t87756[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t87757 = p_42500; ({ const Value t87758[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5405), TX(5406), TX(5407)}; invoke(t87757, NM(1043), SITE(56886), t87758, uint32_t(7)); }); }), TX(5408), Value(1.2)}; invoke(t87755, NM(250), SITE(56887), t87756, uint32_t(5)); }); });
(void)({ const Value t87759 = p_42500; ({ const Value t87760[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(3856)}; invoke(t87759, NM(235), SITE(56888), t87760, uint32_t(5)); }); });
(void)({ const Value t87761 = p_42500; ({ const Value t87762[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t87763 = p_42500; ({ const Value t87764[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5409), TX(5410), TX(5411)}; invoke(t87763, NM(1043), SITE(56889), t87764, uint32_t(7)); }); })}; invoke(t87761, NM(215), SITE(56890), t87762, uint32_t(4)); }); });
(void)({ const Value t87765 = p_42500; ({ const Value t87766[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5408)}; invoke(t87765, NM(313), SITE(56891), t87766, uint32_t(5)); }); });
(void)({ const Value t87767 = p_42500; ({ const Value t87768[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(4844)}; invoke(t87767, NM(215), SITE(56892), t87768, uint32_t(4)); }); });
(void)({ const Value t87769 = p_42500; ({ const Value t87770[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1520), TX(5089)}; invoke(t87769, NM(661), SITE(56893), t87770, uint32_t(5)); }); });
(void)({ const Value t87771 = p_42500; ({ const Value t87772[] = {Value(72.0), Value(8.0), Value(61.0), TX(4844)}; invoke(t87771, NM(215), SITE(56894), t87772, uint32_t(4)); }); });
(void)({ const Value t87773 = p_42500; ({ const Value t87774[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t87775 = p_42500; ({ const Value t87776[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t87775, NM(1028), SITE(56895), t87776, uint32_t(3)); }); })}; invoke(t87773, NM(313), SITE(56896), t87774, uint32_t(5)); }); });
(void)({ const Value t87777 = p_42500; ({ const Value t87778[] = {Value(72.0), Value(8.0), Value(58.0), TX(1520), TX(5089)}; invoke(t87777, NM(661), SITE(56897), t87778, uint32_t(5)); }); });
double km_42505 = f5981(D9_42502);
(void)({ const Value t87779[] = {p_42500, Value((-64.0)), Value(8.0), Value(61.0), Value(km_42505), made(SHAPE(1104), {Value((-132.0)), Value(132.0), Value(11.5), SOFT7_41259, Value(((km_42505 > 160.0) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_41270, undefined, t87779, uint32_t(6)); });
(void)({ const Value t87780 = p_42500; ({ const Value t87781[] = {get(U2_41253, NM(97), SITE(56898)), Value((-64.0)), Value((-19.0)), Value(7.6), W8_42503}; invoke(t87780, NM(570), SITE(56899), t87781, uint32_t(5)); }); });
(void)({ const Value t87782 = p_42500; ({ const Value t87783[] = {S37_42501, Value(54.0), made(SHAPE(1070), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W8_42503, W8_42503, W8_42503})})}; invoke(t87782, NM(2465), SITE(56900), t87783, uint32_t(3)); }); });
(void)({ const Value t87784 = p_42500; ({ const Value t87785[] = {S37_42501, get(S37_42501, NM(1079), SITE(56901)), get(S37_42501, NM(260), SITE(56902)), Value(47.0), Value(2.6), TX(5363)}; invoke(t87784, NM(881), SITE(56903), t87785, uint32_t(6)); }); });
(void)({ const Value t87786 = p_42500; ({ const Value t87787[] = {S37_42501, Value(36.0), Value(11.5), W8_42503, made(SHAPE(1081), {SOFT7_41259})}; invoke(t87786, NM(2466), SITE(56904), t87787, uint32_t(5)); }); });
(void)({ const Value t87788 = p_42500; ({ const Value t87789[] = {TX(5241), Value(72.0), Value((-10.0)), Value(7.2), W8_42503}; invoke(t87788, NM(570), SITE(56905), t87789, uint32_t(5)); }); });
(void)({ const Value t87790 = p_42500; ({ const Value t87791[] = {add(TX(4834), get(S37_42501, NM(2467), SITE(56906))), Value(72.0), Value(30.0), Value(7.0), TX(5412)}; invoke(t87790, NM(570), SITE(56907), t87791, uint32_t(5)); }); });
(void)({ const Value t87792 = x_42504; invoke(t87792, NM(54), SITE(56908), nullptr, uint32_t(0)); });
(void)({ const Value t87793 = x_42504; ({ const Value t87794[] = {Value((-64.0)), Value(63.0)}; invoke(t87793, NM(165), SITE(56909), t87794, uint32_t(2)); }); });
(void)({ const Value t87795 = x_42504; ({ const Value t87796[] = {Value(PI42_41266)}; invoke(t87795, NM(531), SITE(56910), t87796, uint32_t(1)); }); });
(void)({ const Value t87797 = p_42500; ({ const Value t87798[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W8_42503}; invoke(t87797, NM(212), SITE(56911), t87798, uint32_t(6)); }); });
(void)({ const Value t87799 = x_42504; invoke(t87799, NM(61), SITE(56912), nullptr, uint32_t(0)); });
(void)({ const Value t87800 = p_42500; ({ const Value t87801[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(4827), TX(4990)}; invoke(t87800, NM(212), SITE(56913), t87801, uint32_t(7)); }); });
(void)({ const Value t87802 = p_42500; ({ const Value t87803[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(4990)}; invoke(t87802, NM(212), SITE(56914), t87803, uint32_t(6)); }); });
{ double i_42506 = 1.0;
for (; (i_42506 < 5.0); (i_42506 = (i_42506 + 1.0))) {
(void)({ const Value t87805 = p_42500; ({ const Value t87806[] = {TX(5413), Value(1.0), Value(137.0), Value((70.0 - (i_42506 * 17.0))), Value(142.0), Value((70.0 - (i_42506 * 17.0)))}; invoke(t87805, NM(204), SITE(56915), t87806, uint32_t(6)); }); });
} }
for (Walk t87807(listed({Value((-146.0))})); t87807.next();) { Value X_42507 = t87807.now();
{
(void)({ const Value t87808 = p_42500; ({ const Value t87809[] = {X_42507, Value(52.0), Value(9.6), TX(4827)}; invoke(t87808, NM(215), SITE(56916), t87809, uint32_t(4)); }); });
(void)({ const Value t87810 = p_42500; ({ const Value t87811[] = {X_42507, Value(52.0), Value(8.6), ({ const Value t87812 = p_42500; ({ const Value t87813[] = {X_42507, Value(43.0), X_42507, Value(61.0), TX(5414), TX(5415)}; invoke(t87812, NM(1043), SITE(56917), t87813, uint32_t(6)); }); })}; invoke(t87810, NM(215), SITE(56918), t87811, uint32_t(4)); }); });
(void)({ const Value t87814 = p_42500; ({ const Value t87815[] = {X_42507, Value(52.0), Value(4.6), TX(5416)}; invoke(t87814, NM(215), SITE(56919), t87815, uint32_t(4)); }); });
}
}
return undefined;
}
// seg 4834
Value w6174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_42533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_42594 = c[0]; Value px3_42595 = c[1]; Value py2_42596 = c[2]; Value h4_42597 = c[3]; Value on13_42598 = c[4]; Value ghost2_42599 = c[5]; Value t87963 = c[6]; if (t87963.undef()) t87963 = Value(object()); Value o_42600 = t87963; 
Value x_42601 = get(self, NM(0), SITE(57012)); Value n3_42602 = ({ const Value t87964 = get(o_42600, NM(1590), SITE(57013)); truthy(t87964) ? t87964 : Value(0.0); }); Value sl_42603 = ({ const Value t87965 = get(o_42600, NM(2457), SITE(57014)); !t87965.none() ? t87965 : Value(0.1); });
(void)(s2_42594 = Value(toStr(s2_42594)));
if (truthy(n3_42602)) {
(void)(s2_42594 = ({ const Value t87966 = s2_42594; ({ const Value t87967[] = {n3_42602, TX(190)}; invoke(t87966, NM(967), SITE(57015), t87967, uint32_t(2)); }); }));
}
double w_42604 = (num(h4_42597) * num(({ const Value t87968 = get(o_42600, NM(30), SITE(57016)); truthy(t87968) ? t87968 : Value(0.54); }))); double g_42605 = (num(h4_42597) * 0.2); double th_42606 = (num(h4_42597) * num(({ const Value t87969 = get(o_42600, NM(104), SITE(57017)); truthy(t87969) ? t87969 : Value(0.13); }))); double W8_42607 = ((num(lengthOf(s2_42594, SITE(57018))) * (w_42604 + g_42605)) - g_42605); double sx_42608 = (truthy(get(o_42600, NM(2435), SITE(57020))) ? Jmin(1.0, ({ Value t87970 = get(o_42600, NM(2435), SITE(57019)); (num(t87970) / (W8_42607 + (num(h4_42597) * num(sl_42603)))); })) : 1.0); Value al_42609 = ({ const Value t87971 = get(o_42600, NM(242), SITE(57021)); truthy(t87971) ? t87971 : Value(0.0); });
(void)({ const Value t87972 = x_42601; invoke(t87972, NM(54), SITE(57022), nullptr, uint32_t(0)); });
(void)({ const Value t87973 = x_42601; ({ const Value t87974[] = {px3_42595, py2_42596}; invoke(t87973, NM(165), SITE(57023), t87974, uint32_t(2)); }); });
(void)({ const Value t87975 = x_42601; ({ const Value t87976[] = {Value(sx_42608), Value(1.0)}; invoke(t87975, NM(137), SITE(57024), t87976, uint32_t(2)); }); });
(void)({ const Value t87977 = x_42601; ({ const Value t87978[] = {Value(1.0), Value(0.0), Value((-num(sl_42603))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87977, NM(1477), SITE(57025), t87978, uint32_t(6)); }); });
double p0_42610 = (truthy(al_42609) ? (less(al_42609, Value(0.0), 1) ? (-W8_42607) : 0.0) : ((-W8_42607) / 2.0));
(void)({ const Value t87979 = TX(656); set(x_42601, NM(139), t87979, SITE(57026)); t87979; });
(void)({ const double t87980 = th_42606; set(x_42601, NM(144), Value(t87980), SITE(57027)); t87980; });
for (Walk t87981(listed({Value(0.0), Value(1.0)})); t87981.next();) { Value lit6_42611 = t87981.now();
{
Value col_42612 = (truthy(lit6_42611) ? on13_42598 : ghost2_42599);
if (!truthy(col_42612)) {
continue;
}
(void)({ const Value t87982 = col_42612; set(x_42601, NM(140), t87982, SITE(57028)); t87982; });
(void)({ const Value t87983 = x_42601; invoke(t87983, NM(141), SITE(57029), nullptr, uint32_t(0)); });
double p_42613 = p0_42610;
for (Walk t87984(s2_42594); t87984.next();) { Value ch2_42614 = t87984.now();
{
Value m3_42615 = ({ const Value t87985 = element(G.SEG_175, ch2_42614); !t87985.none() ? t87985 : Value(0.0); }); double t_42616 = (((-num(h4_42597)) / 2.0) + (th_42606 / 2.0)); double b_42617 = ((num(h4_42597) / 2.0) - (th_42606 / 2.0)); double l_42618 = (p_42613 + (th_42606 / 2.0)); double r_42619 = ((p_42613 + w_42604) - (th_42606 / 2.0)); double e_42620 = (th_42606 * 0.58); Value z_42621 = listed({listed({Value(l_42618), Value(t_42616), Value(r_42619), Value(t_42616)}), listed({Value(r_42619), Value(t_42616), Value(r_42619), Value(0.0)}), listed({Value(r_42619), Value(0.0), Value(r_42619), Value(b_42617)}), listed({Value(l_42618), Value(b_42617), Value(r_42619), Value(b_42617)}), listed({Value(l_42618), Value(0.0), Value(l_42618), Value(b_42617)}), listed({Value(l_42618), Value(t_42616), Value(l_42618), Value(0.0)}), listed({Value(l_42618), Value(0.0), Value(r_42619), Value(0.0)})});
{ double i_42622 = 0.0;
for (; (i_42622 < 7.0); (i_42622 = (i_42622 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_42615)) >> (u32(i_42622) & 31))) & i32(1.0))), lit6_42611)) {
{
const Value t87987 = listOf(element(z_42621, i_42622)); Value ax2_42623 = element(t87987, 0.0); Value ay2_42624 = element(t87987, 1.0); Value bx2_42625 = element(t87987, 2.0); Value by2_42626 = element(t87987, 3.0); double dx_42627 = (equal(ax2_42623, bx2_42625) ? 0.0 : e_42620); double dy_42628 = (equal(ay2_42624, by2_42626) ? 0.0 : e_42620);
(void)({ const Value t87988 = x_42601; ({ const Value t87989[] = {add(ax2_42623, Value(dx_42627)), add(ay2_42624, Value(dy_42628))}; invoke(t87988, NM(148), SITE(57030), t87989, uint32_t(2)); }); });
(void)({ const Value t87990 = x_42601; ({ const Value t87991[] = {Value((num(bx2_42625) - dx_42627)), Value((num(by2_42626) - dy_42628))}; invoke(t87990, NM(147), SITE(57031), t87991, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t87992 = lit6_42611; !truthy(t87992) ? t87992 : Value(equal(ch2_42614, TX(38))); }))) {
{
(void)({ const Value t87993 = x_42601; ({ const Value t87994[] = {Value(((l_42618 + r_42619) / 2.0)), Value((e_42620 * 0.6))}; invoke(t87993, NM(148), SITE(57032), t87994, uint32_t(2)); }); });
(void)({ const Value t87995 = x_42601; ({ const Value t87996[] = {Value((r_42619 - (th_42606 * 0.1))), Value((b_42617 + (th_42606 / 2.0)))}; invoke(t87995, NM(147), SITE(57033), t87996, uint32_t(2)); }); });
}
}
(void)(p_42613 = (p_42613 + (w_42604 + g_42605)));
}
}
(void)({ const Value t87997 = x_42601; invoke(t87997, NM(145), SITE(57034), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_42600, NM(2483), SITE(57035)))) {
(void)({ Value t87999; t87999 = ({ const Value t88000 = _Pen_42533->v; const Value t88001 = get(t88000, NM(456), SITE(57036)); if (t88001.none()) goto L87998; ({ const Value t88002[] = {x_42601, ({ const Value t88003 = s2_42594; invoke(t88003, NM(1037), SITE(57037), nullptr, uint32_t(0)); }), Value((p0_42610 + (({ Value t88005 = lengthOf(s2_42594, SITE(57038)); (num(t88005) - num(lengthOf(({ const Value t88004 = s2_42594; invoke(t88004, NM(2484), SITE(57039), nullptr, uint32_t(0)); }), SITE(57040)))); }) * (w_42604 + g_42605)))), Value(((-num(h4_42597)) / 2.0)), Value(((num(lengthOf(({ const Value t88006 = s2_42594; invoke(t88006, NM(1037), SITE(57041), nullptr, uint32_t(0)); }), SITE(57042))) * (w_42604 + g_42605)) - g_42605)), h4_42597}; call(t88001, t88000, t88002, uint32_t(6)); }); }); L87998: t87999; });
}
(void)({ const Value t88007 = x_42601; invoke(t88007, NM(61), SITE(57043), nullptr, uint32_t(0)); });
return undefined;
}
// path 4978
Value w6184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_42712 = c[0]; Value t88112 = c[1]; if (t88112.undef()) t88112 = Value(0.0); Value r_42713 = t88112; 
Value x_42714 = get(self, NM(0), SITE(57120)); double n3_42715 = (num(lengthOf(q2_42712, SITE(57121))) / 2.0);
(void)({ const Value t88113 = x_42714; invoke(t88113, NM(141), SITE(57122), nullptr, uint32_t(0)); });
if (!truthy(r_42713)) {
{
{ double i_42716 = 0.0;
for (; (i_42716 < n3_42715); (i_42716 = (i_42716 + 1.0))) {
(void)({ const Value t88115 = x_42714; ({ const Value t88116[] = {element(q2_42712, (i_42716 * 2.0)), element(q2_42712, ((i_42716 * 2.0) + 1.0))}; invoke(t88115, NM(147), SITE(57123), t88116, uint32_t(2)); }); });
} }
(void)({ const Value t88117 = x_42714; invoke(t88117, NM(146), SITE(57124), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t88118 = x_42714; ({ const Value t88119[] = {Value((num(({ Value t88120 = element(q2_42712, 0.0); add(t88120, element(q2_42712, ((n3_42715 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t88121 = element(q2_42712, 1.0); add(t88121, element(q2_42712, ((n3_42715 * 2.0) - 1.0))); })) / 2.0))}; invoke(t88118, NM(148), SITE(57125), t88119, uint32_t(2)); }); });
{ double i_42717 = 0.0;
for (; (i_42717 < n3_42715); (i_42717 = (i_42717 + 1.0))) {
{
double j_42718 = Jmod((i_42717 + 1.0), n3_42715);
(void)({ const Value t88123 = x_42714; ({ const Value t88124[] = {element(q2_42712, (i_42717 * 2.0)), element(q2_42712, ((i_42717 * 2.0) + 1.0)), Value((num(({ Value t88125 = element(q2_42712, (i_42717 * 2.0)); add(t88125, element(q2_42712, (j_42718 * 2.0))); })) / 2.0)), Value((num(({ Value t88126 = element(q2_42712, ((i_42717 * 2.0) + 1.0)); add(t88126, element(q2_42712, ((j_42718 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t88127 = global(NM(136), SITE(57126)); ({ const Value t88128[] = {r_42713}; invoke(t88127, NM(1445), SITE(57127), t88128, uint32_t(1)); }); })) ? element(r_42713, i_42717) : r_42713)}; invoke(t88123, NM(2482), SITE(57128), t88124, uint32_t(5)); }); });
}
} }
(void)({ const Value t88129 = x_42714; invoke(t88129, NM(146), SITE(57129), nullptr, uint32_t(0)); });
return undefined;
}
// crackle 5052
Value w6196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42775 = c[0]; Value t_42776 = c[1]; Value w_42777 = c[2]; Value h4_42778 = c[3]; Value c2_42779 = c[4]; 
Value x_42780 = get(self, NM(0), SITE(57170));
Box* s2_42781 = box(Value(11.0));

(void)({ const Value t88193 = x_42780; invoke(t88193, NM(54), SITE(57171), nullptr, uint32_t(0)); });
(void)({ const Value t88194 = x_42780; invoke(t88194, NM(262), SITE(57172), nullptr, uint32_t(0)); });
(void)({ const Value t88195 = c2_42779; set(x_42780, NM(49), t88195, SITE(57173)); t88195; });
{ double i_42783 = 0.0;
for (; ({ double t88197 = i_42783; (t88197 < ((num(w_42777) * num(h4_42778)) / 9.0)); }); (i_42783 = (i_42783 + 1.0))) {
(void)({ const Value t88198 = x_42780; ({ const Value t88199[] = {add(l_42775, Value((f6197(s2_42781) * num(w_42777)))), add(t_42776, Value((f6197(s2_42781) * num(h4_42778)))), Value(0.7), Value(0.7)}; invoke(t88198, NM(243), SITE(57174), t88199, uint32_t(4)); }); });
} }
(void)({ const Value t88200 = x_42780; invoke(t88200, NM(61), SITE(57175), nullptr, uint32_t(0)); });
return undefined;
}
// block 5386
Value w6231(const Call& c) { (void)c;     Value p_42959 = c[0]; Value S37_42960 = c[1]; Value col_42961 = c[2]; 
{ double i_42962 = 0.0;
for (; (i_42962 < 22.0); (i_42962 = (i_42962 + 1.0))) {
{
Value a2_42963 = add(({ const Value t88701 = p_42959; ({ const Value t88702[] = {S37_42960, Value((({ Value t88703 = get(S37_42960, NM(260), SITE(57506)); (num(t88703) * i_42962); }) / 22.0))}; invoke(t88701, NM(1369), SITE(57507), t88702, uint32_t(2)); }); }), Value(0.012)); double b_42964 = (num(({ const Value t88704 = p_42959; ({ const Value t88705[] = {S37_42960, Value((({ Value t88706 = get(S37_42960, NM(260), SITE(57508)); (num(t88706) * (i_42962 + 1.0)); }) / 22.0))}; invoke(t88704, NM(1369), SITE(57509), t88705, uint32_t(2)); }); })) - 0.012); Value c2_42965 = ({ const Value t88707[] = {Value(i_42962), Value((({ Value t88708 = get(S37_42960, NM(260), SITE(57510)); (num(t88708) * (i_42962 + 0.5)); }) / 22.0))}; call(col_42961, undefined, t88707, uint32_t(2)); });
if (!truthy(c2_42965)) {
continue;
}
Value q2_42966 = listed({Value(std::cos(num(a2_42963))), Value(std::sin(num(a2_42963))), Value(std::cos(b_42964)), Value(std::sin(b_42964))});
(void)({ const Value t88709 = p_42959; ({ const Value t88710[] = {listed({Value((num(element(q2_42966, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_42966, 1.0)) * 104.0))), Value((num(element(q2_42966, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_42966, 1.0)) * 128.0))), Value((num(element(q2_42966, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_42966, 3.0)) * 128.0))), Value((num(element(q2_42966, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_42966, 3.0)) * 104.0)))})}; invoke(t88709, NM(210), SITE(57511), t88710, uint32_t(1)); }); });
(void)({ const Value t88711 = c2_42965; set(get(p_42959, NM(0), SITE(57512)), NM(49), t88711, SITE(57513)); t88711; });
(void)({ const Value t88712 = get(p_42959, NM(0), SITE(57514)); invoke(t88712, NM(143), SITE(57515), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 6049
Value w6278(const Call& c) { Globals& G = *now_; (void)c;     Value p_43228 = c[0]; Value S37_43229 = c[1]; 
Value x_43230 = get(p_43228, NM(0), SITE(58138));
Box* s2_43231 = box(Value(9.0));
Value edge5_43233 = Value(array());

(void)f6280((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_43233, s2_43231);
(void)f6280(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_43233, s2_43231);
(void)f6280(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_43233, s2_43231);
(void)f6280((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_43233, s2_43231);
(void)({ const Value t89727 = p_43228; ({ const Value t89728[] = {({ const Value t89729 = edge5_43233; ({ const Value t89730[] = {Value(function(w6281, "", 2, {}, 2))}; invoke(t89729, NM(41), SITE(58139), t89730, uint32_t(1)); }); }), Value(0.0), TX(5702)}; invoke(t89727, NM(250), SITE(58140), t89728, uint32_t(3)); }); });
(void)({ const Value t89731 = p_43228; ({ const Value t89732[] = {edge5_43233, Value(0.0), TX(5703)}; invoke(t89731, NM(250), SITE(58141), t89732, uint32_t(3)); }); });
(void)({ const Value t89733 = x_43230; invoke(t89733, NM(54), SITE(58142), nullptr, uint32_t(0)); });
(void)({ const Value t89734 = x_43230; invoke(t89734, NM(262), SITE(58143), nullptr, uint32_t(0)); });
{ double i_43245 = (-100.0);
for (; (i_43245 < 100.0); (void)(i_43245 = (i_43245 + 7.0))) {
(void)({ const Value t89736 = p_43228; ({ const Value t89737[] = {TX(5704), Value(1.6), Value((-115.0)), Value(i_43245), Value(115.0), Value((i_43245 + 2.0))}; invoke(t89736, NM(204), SITE(58144), t89737, uint32_t(6)); }); });
} }
(void)({ const Value t89738 = p_43228; ({ const Value t89739[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(5705)}; invoke(t89738, NM(212), SITE(58145), t89739, uint32_t(6)); }); });
(void)({ const Value t89740 = x_43230; invoke(t89740, NM(61), SITE(58146), nullptr, uint32_t(0)); });
for (Walk t89741(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t89741.next();) { const Value t89742 = listOf(t89741.now()); Value a2_43246 = element(t89742, 0.0); Value b_43247 = element(t89742, 1.0); Value r_43248 = element(t89742, 2.0);
{
(void)({ const Value t89743 = x_43230; invoke(t89743, NM(54), SITE(58147), nullptr, uint32_t(0)); });
(void)({ const Value t89744 = x_43230; ({ const Value t89745[] = {a2_43246, b_43247}; invoke(t89744, NM(165), SITE(58148), t89745, uint32_t(2)); }); });
(void)({ const Value t89746 = x_43230; ({ const Value t89747[] = {r_43248}; invoke(t89746, NM(531), SITE(58149), t89747, uint32_t(1)); }); });
(void)({ const Value t89748 = p_43228; ({ const Value t89749[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(5706), TX(5707), Value(0.8)}; invoke(t89748, NM(212), SITE(58150), t89749, uint32_t(8)); }); });
(void)({ const Value t89750 = x_43230; invoke(t89750, NM(61), SITE(58151), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89751 = TX(72); set(x_43230, NM(139), t89751, SITE(58152)); t89751; });
(void)({ const Value t89752 = p_43228; ({ const Value t89753[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3604), ({ const Value t89754 = p_43228; ({ const Value t89755[] = {S37_43229, Value(0.0)}; invoke(t89754, NM(1369), SITE(58153), t89755, uint32_t(2)); }); }), ({ const Value t89756 = p_43228; ({ const Value t89757[] = {S37_43229, get(S37_43229, NM(260), SITE(58154))}; invoke(t89756, NM(1369), SITE(58155), t89757, uint32_t(2)); }); })}; invoke(t89752, NM(313), SITE(58156), t89753, uint32_t(7)); }); });
(void)({ const Value t89758 = TX(656); set(x_43230, NM(139), t89758, SITE(58157)); t89758; });
(void)({ const Value t89759 = p_43228; ({ const Value t89760[] = {S37_43229, Value(76.0), made(SHAPE(1107), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(5708), TX(5708), Value(0.0)}), TX(5709)})}; invoke(t89759, NM(2465), SITE(58158), t89760, uint32_t(3)); }); });
(void)({ const Value t89761 = p_43228; ({ const Value t89762[] = {S37_43229, Value(53.0), Value(17.0), TX(5708), made(SHAPE(1068), {made(SHAPE(1131), {Value(0.62), Value(0.13), Value(0.9), TX(72), Value(0.07)}), TX(5709)})}; invoke(t89761, NM(2466), SITE(58159), t89762, uint32_t(5)); }); });
(void)({ const Value t89763 = TX(5709); set(x_43230, NM(140), t89763, SITE(58160)); t89763; });
(void)({ const double t89764 = 2.4; set(x_43230, NM(144), Value(t89764), SITE(58161)); t89764; });
(void)({ const Value t89765 = x_43230; invoke(t89765, NM(141), SITE(58162), nullptr, uint32_t(0)); });
Value A3_43235 = ({ const Value t89766 = p_43228; ({ const Value t89767[] = {S37_43229, get(S37_43229, NM(1079), SITE(58163))}; invoke(t89766, NM(1369), SITE(58164), t89767, uint32_t(2)); }); }); Value Z6_43236 = ({ const Value t89768 = p_43228; ({ const Value t89769[] = {S37_43229, get(S37_43229, NM(260), SITE(58165))}; invoke(t89768, NM(1369), SITE(58166), t89769, uint32_t(2)); }); });
{ double i_43249 = 0.0;
for (; (i_43249 <= 22.0); (i_43249 = (i_43249 + 1.0))) {
{
Value q2_43250 = ({ const Value t89771[] = {A3_43235, Z6_43236, Value((i_43249 / 22.0))}; call(G.mix2_171, undefined, t89771, uint32_t(3)); }); double k_43251 = (truthy(double(i32(i_43249) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t89772 = x_43230; ({ const Value t89773[] = {Value(((-2.0) + (std::cos(num(q2_43250)) * k_43251))), Value(((-8.0) + (std::sin(num(q2_43250)) * k_43251)))}; invoke(t89772, NM(147), SITE(58167), t89773, uint32_t(2)); }); });
}
} }
(void)({ const Value t89774 = x_43230; invoke(t89774, NM(145), SITE(58168), nullptr, uint32_t(0)); });
(void)({ const Value t89775 = p_43228; ({ const Value t89776[] = {add(TX(5710), get(S37_43229, NM(2467), SITE(58169))), Value((-2.0)), Value(34.0), Value(10.5), TX(5711), made(SHAPE(1109), {TX(4369), Value(700.0), Value(62.0)})}; invoke(t89775, NM(60), SITE(58170), t89776, uint32_t(6)); }); });
for (Walk t89777(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(5712)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(5713)})})); t89777.next();) { const Value t89778 = listOf(t89777.now()); Value a2_43252 = element(t89778, 0.0); Value b_43253 = element(t89778, 1.0); Value w_43254 = element(t89778, 2.0); Value h4_43255 = element(t89778, 3.0); Value r_43256 = element(t89778, 4.0); Value c2_43257 = element(t89778, 5.0);
{
(void)({ const Value t89779 = x_43230; invoke(t89779, NM(54), SITE(58171), nullptr, uint32_t(0)); });
(void)({ const Value t89780 = x_43230; ({ const Value t89781[] = {a2_43252, b_43253}; invoke(t89780, NM(165), SITE(58172), t89781, uint32_t(2)); }); });
(void)({ const Value t89782 = x_43230; ({ const Value t89783[] = {r_43256}; invoke(t89782, NM(531), SITE(58173), t89783, uint32_t(1)); }); });
(void)({ const Value t89784 = p_43228; ({ const Value t89785[] = {Value((((-num(w_43254)) / 2.0) + 1.5)), Value((((-num(h4_43255)) / 2.0) + 2.5)), w_43254, h4_43255, Value(0.0), TX(5714)}; invoke(t89784, NM(212), SITE(58174), t89785, uint32_t(6)); }); });
(void)({ const Value t89786 = p_43228; ({ const Value t89787[] = {Value(((-num(w_43254)) / 2.0)), Value(((-num(h4_43255)) / 2.0)), w_43254, h4_43255, Value(0.0), c2_43257}; invoke(t89786, NM(212), SITE(58175), t89787, uint32_t(6)); }); });
(void)({ const Value t89788 = x_43230; invoke(t89788, NM(61), SITE(58176), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89789 = p_43228; ({ const Value t89790[] = {TX(5715), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t89789, NM(204), SITE(58177), t89790, uint32_t(10)); }); });
(void)({ const Value t89791 = p_43228; ({ const Value t89792[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(5715)}; invoke(t89791, NM(212), SITE(58178), t89792, uint32_t(6)); }); });
return undefined;
}
// pos 6212
Value w6288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43295 = c[0]; Value r_43296 = c[1]; 
Value f3_43297 = ({ const Value t89945[] = {Value((num(r_43296) / num(get(S37_43295, NM(260), SITE(58274)))))}; call(G.clamp3_169, undefined, t89945, uint32_t(1)); }); const Value t89948 = listOf(({ const Value t89946 = self; ({ const Value t89947[] = {f3_43297, Value(1.0)}; invoke(t89946, NM(6), SITE(58275), t89947, uint32_t(2)); }); })); Value a2_43298 = element(t89948, 0.0); Value b_43299 = element(t89948, 1.0);
return (less(f3_43297, Value(0.34), 0) ? listed({add(a2_43298, Value(6.0)), add(b_43299, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_43298, Value(3.0)), ({ Value t89949 = add(b_43299, Value(8.0)); add(t89949, Value((num(f3_43297) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// back 6582
Value w6323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43461 = c[0]; Value S37_43462 = c[1]; 
(void)({ const Value t90460 = p_43461; ({ const Value t90461[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(4897), TX(5183), Value(1.4)}; invoke(t90460, NM(250), SITE(58603), t90461, uint32_t(5)); }); });
(void)({ const Value t90462 = p_43461; ({ const Value t90463[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(5841), TX(5842)}; invoke(t90462, NM(212), SITE(58604), t90463, uint32_t(7)); }); });
(void)({ const Value t90464[] = {Value(46.0), Value(function(w6324, "", 2, {p_43461, S37_43462, self}, 2))}; call(G.rowOf_200, undefined, t90464, uint32_t(2)); });
Value x_43463 = get(p_43461, NM(0), SITE(58605));
(void)({ const Value t90465 = TX(4797); set(x_43463, NM(140), t90465, SITE(58606)); t90465; });
(void)({ const double t90466 = 1.8; set(x_43463, NM(144), Value(t90466), SITE(58607)); t90466; });
(void)({ const Value t90467 = x_43463; invoke(t90467, NM(141), SITE(58608), nullptr, uint32_t(0)); });
double R3_43464 = ({ Value t90468 = get(S37_43462, NM(1079), SITE(58609)); (num(t90468) / num(get(S37_43462, NM(260), SITE(58610)))); });
(void)({ const Value t90469 = x_43463; ({ const Value t90470[] = {({ const Value t90471 = self; ({ const Value t90472[] = {Value(R3_43464)}; invoke(t90471, NM(90), SITE(58611), t90472, uint32_t(1)); }); }), Value(20.0)}; invoke(t90469, NM(148), SITE(58612), t90470, uint32_t(2)); }); });
{ double i_43469 = 0.0;
for (; (i_43469 <= 12.0); (i_43469 = (i_43469 + 1.0))) {
{
Value f3_43470 = ({ const Value t90474[] = {Value(R3_43464), Value(1.0), Value((i_43469 / 12.0))}; call(G.mix2_171, undefined, t90474, uint32_t(3)); });
(void)({ const Value t90475 = x_43463; ({ const Value t90476[] = {({ const Value t90477 = self; ({ const Value t90478[] = {f3_43470}; invoke(t90477, NM(90), SITE(58613), t90478, uint32_t(1)); }); }), Value((num(({ const Value t90479 = self; ({ const Value t90480[] = {f3_43470}; invoke(t90479, NM(809), SITE(58614), t90480, uint32_t(1)); }); })) - 3.0))}; invoke(t90475, NM(147), SITE(58615), t90476, uint32_t(2)); }); });
}
} }
(void)({ const Value t90481 = x_43463; ({ const Value t90482[] = {({ const Value t90483 = self; ({ const Value t90484[] = {Value(1.0)}; invoke(t90483, NM(90), SITE(58616), t90484, uint32_t(1)); }); }), Value(20.0)}; invoke(t90481, NM(147), SITE(58617), t90482, uint32_t(2)); }); });
(void)({ const Value t90485 = x_43463; invoke(t90485, NM(145), SITE(58618), nullptr, uint32_t(0)); });
double n3_43465 = ({ Value t90486 = get(S37_43462, NM(260), SITE(58619)); (num(t90486) / num(get(S37_43462, NM(2485), SITE(58620)))); }); Value e_43466 = ({ const Value t90487 = p_43461; ({ const Value t90488[] = {S37_43462, Value((260.0 / n3_43465)), Value(10.5)}; invoke(t90487, NM(276), SITE(58621), t90488, uint32_t(3)); }); });
{ Value i_43471 = Value(0.0);
for (; less(i_43471, Value(n3_43465), 2); (void)(i_43471 = add(i_43471, e_43466))) {
(void)({ const Value t90490 = p_43461; ({ const Value t90491[] = {Value(({ double t90493 = ({ Value t90492 = i_43471; (num(t90492) * num(get(S37_43462, NM(2485), SITE(58622)))); }); (t90493 / num(get(S37_43462, NM(2467), SITE(58623)))); })), ({ const Value t90494[] = {({ const Value t90495 = self; ({ const Value t90496[] = {Value((num(i_43471) / n3_43465))}; invoke(t90495, NM(90), SITE(58624), t90496, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp3_169, undefined, t90494, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t90498 = ({ Value t90497 = i_43471; (num(t90497) * num(get(S37_43462, NM(2485), SITE(58625)))); }); less(Value(t90498), get(S37_43462, NM(1079), SITE(58626)), 3); }) ? TX(5843) : TX(5844)), ({ Obj* t90499 = object(2); copyInto(t90499, G.SQUARE_194); t90499->put(NM(104), Value(0.12)); Value{t90499}; })}; invoke(t90490, NM(2464), SITE(58627), t90491, uint32_t(6)); }); });
} }
(void)({ const Value t90500 = p_43461; ({ const Value t90501[] = {add(add(TX(4834), get(S37_43462, NM(2467), SITE(58628))), TX(4848)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(5845)}; invoke(t90500, NM(570), SITE(58629), t90501, uint32_t(5)); }); });
(void)({ const Value t90502 = p_43461; ({ const Value t90503[] = {TX(4791), Value(116.0), Value(48.0), Value(7.4), TX(5845), made(SHAPE(1079), {Value(6.0), Value(26.0)})}; invoke(t90502, NM(570), SITE(58630), t90503, uint32_t(6)); }); });
(void)({ const Value t90504 = p_43461; ({ const Value t90505[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(5846), Value(1.4)}; invoke(t90504, NM(212), SITE(58631), t90505, uint32_t(8)); }); });
(void)({ const Value t90506 = p_43461; ({ const Value t90507[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(5846), Value(1.4)}; invoke(t90506, NM(212), SITE(58632), t90507, uint32_t(8)); }); });
return undefined;
}
// function 6647
Value w6334(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43489 = c.fn->held_()[0];  Value i_43497 = c[0]; Value f3_43498 = c[1]; 
return ({ const Value t90580 = self; ({ const Value t90581[] = {p_43489, Value(1.0), f3_43498, TX(5864), Value(14.0)}; invoke(t90580, NM(1581), SITE(58683), t90581, uint32_t(5)); }); });
}
// isTrain 7719
Value w6427(const Call& c) { Globals& G = *now_; (void)c;     Value i_43917 = c[0]; 
return Value(!!truthy(({ Value t91685 = G.KINDS2_235; element(t91685, get(i_43917, NM(149), SITE(59597))); })));
}
// function 8053
Value w6441(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43965 = c.fn->held_()[0]; const Value G15_43966 = c.fn->held_()[1]; const Value world_43964 = c.fn->held_()[2]; const Value key7_43968 = c.fn->held_()[3]; const Value n3_43967 = c.fn->held_()[4];  Value __43970 = c[0]; Value e_43971 = c[1]; 
double a2_43972 = std::ceil((num(add(get(t_43965, NM(64), SITE(59625)), Value(170.0))) / num(G15_43966))); double b_43973 = std::floor(((num(get(t_43965, NM(65), SITE(59626))) - 190.0) / num(G15_43966)));
return Value(std::floor((a2_43972 + (((b_43973 - a2_43972) * num(({ Value t91747 = add(e_43971, Value(0.2)); add(t91747, Value((0.6 * num(({ const Value t91746[] = {get(world_43964, NM(86), SITE(59627)), add(Value(1990.0), e_43971), key7_43968, Value(double(i32(num(get(t_43965, NM(64), SITE(59628)))) | i32(0.0)))}; call(G.hash_29, undefined, t91746, uint32_t(4)); }))))); }))) / num(n3_43967)))));
}
// snowOn 8307
Value w6450(const Call& c) { (void)c;     Value K_44019 = c[0]; 
return (less(get(K_44019, NM(307), SITE(59654)), Value(0.4), 1) ? ({ const Value t91804 = K_44019; ({ const Value t91805[] = {({ const Value t91806 = K_44019; ({ const Value t91807[] = {get(get(K_44019, NM(154), SITE(59648)), NM(63), SITE(59649)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_44019, NM(154), SITE(59650)), NM(231), SITE(59651))))))}; invoke(t91806, NM(199), SITE(59652), t91807, uint32_t(3)); }); })}; invoke(t91804, NM(198), SITE(59653), t91805, uint32_t(1)); }); }) : null);
}
// matAt 10427
Value w6599(const Call& c) { (void)c;     Value K_44804 = c[0]; Value z_44805 = c[1]; 
const Value t93609 = K_44804; needObject(t93609); Value css11_44806 = get(t93609, NM(198), SITE(60865)); Value mixc14_44807 = get(t93609, NM(199), SITE(60866)); Value L2_44808 = get(t93609, NM(154), SITE(60867)); double dark4_44809 = (0.5 * (1.0 - num(get(L2_44808, NM(231), SITE(60868))))); Value mat5_44810 = Value(function(w6600, "mat5", 1, {css11_44806, mixc14_44807, K_44804, z_44805, L2_44808, Value(dark4_44809)}, 2));
(void)({ const Value t93610 = Value(function(w6601, "", 1, {K_44804, mat5_44810, css11_44806, mixc14_44807, z_44805, L2_44808, Value(dark4_44809)}, 2)); set(mat5_44810, NM(230), t93610, SITE(60869)); t93610; });
return mat5_44810;
}
// stone 10550
Value w6611(const Call& c) { Globals& G = *now_; (void)c;     Value k_44863 = c[0]; 
Value q2_44864 = ({ const Value t93767 = G.STONE_392; ({ const Value t93768[] = {Value(function(w6612, "", 1, {k_44863}, 2))}; invoke(t93767, NM(41), SITE(60964), t93768, uint32_t(1)); }); });
(void)({ const double t93769 = 1.0; set(q2_44864, NM(870), Value(t93769), SITE(60965)); t93769; });
return q2_44864;
}
// dom 10755
Value w6637(const Call& c) { (void)c;     Value K_44960 = c[0]; Value i_44961 = c[1]; Value T4_44962 = c[2]; 
(void)({ Value t93982 = ({ Obj* t93980 = object(2); copyInto(t93980, T4_44962); t93980->put(NM(90), Value(({ Value t93981 = get(T4_44962, NM(90), SITE(61126)); (num(t93981) - (60.0 * num(get(T4_44962, NM(200), SITE(61127))))); }))); Value{t93980}; }); f186(K_44960, t93982, get(i_44961, NM(86), SITE(61128))); });
Value P14_44963 = f92(K_44960, T4_44962, undefined);
(void)({ const Value t93983 = P14_44963; ({ const Value t93984[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t93983, NM(212), SITE(61129), t93984, uint32_t(5)); }); });
{ double e_44964 = 0.0;
for (; (e_44964 < 14.0); (e_44964 = (e_44964 + 1.0))) {
{
double u_44965 = ({ double t93986 = (num(get(K_44960, NM(105), SITE(61130))) * 0.06); (t93986 + (e_44964 * 1.9)); }); bool w_44966 = (Jmod(e_44964, 3.0) == 0.0);
(void)({ const Value t93987 = K_44960; ({ const Value t93988[] = {Value((({ double t93989 = (num(get(i_44961, NM(64), SITE(61131))) - 40.0); (t93989 + (e_44964 * 6.4)); }) + (w_44966 ? (3.0 * std::sin(u_44965)) : 0.0))), Value((num(get(i_44961, NM(88), SITE(61132))) - 3.0)), ({ Obj* t93990 = object(4); copyInto(t93990, ({ const Value t93991 = K_44960; ({ const Value t93992[] = {Value(double(i32(num(({ Value t93993 = get(i_44961, NM(86), SITE(61133)); add(t93993, Value(e_44964)); }))) & i32(4095.0)))}; invoke(t93991, NM(330), SITE(61134), t93992, uint32_t(1)); }); })); t93990->put(NM(96), Value(((std::cos(u_44965) > 0.0) ? 1.0 : (-1.0)))); t93990->put(NM(93), (w_44966 ? Value(((3.0 * std::sin(u_44965)) / 0.23)) : ({ 0.0; undefined; }))); t93990->put(NM(10), ((Jmod(e_44964, 4.0) == 1.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t93990}; })}; invoke(t93987, NM(107), SITE(61135), t93988, uint32_t(3)); }); });
}
} }
return undefined;
}
// sailboats 13879
Value w6822(const Call& c) { Globals& G = *now_; (void)c;     Value K_46434 = c[0]; Value i_46435 = c[1]; Value T4_46436 = c[2]; 
Value R3_46437 = ({ const Value t98378[] = {K_46434}; call(G.river2_452, undefined, t98378, uint32_t(1)); });
if ((!truthy(R3_46437) || less(get(get(K_46434, NM(154), SITE(64133)), NM(189), SITE(64134)), Value(0.97), 1))) {
return undefined;
}
double n3_46438 = (3.0 + double(i32((num(({ const Value t98379 = T4_46436; ({ const Value t98380[] = {Value(1.0)}; invoke(t98379, NM(108), SITE(64135), t98380, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_46439 = (1.0 - num(({ const Value t98381[] = {get(get(K_46434, NM(154), SITE(64136)), NM(189), SITE(64137)), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t98381, uint32_t(3)); })));
{ double e_46440 = 0.0;
for (; (e_46440 < n3_46438); (e_46440 = (e_46440 + 1.0))) {
{
Value z_46441 = ({ Value t98386 = get(i_46435, NM(88), SITE(64138)); add(t98386, Value(({ double t98385 = (22.0 * (num(({ const Value t98383 = T4_46436; ({ const Value t98384[] = {Value(2.0), Value(e_46440)}; invoke(t98383, NM(108), SITE(64139), t98384, uint32_t(2)); }); })) - 0.3)); (t98385 * Jmod(e_46440, 3.0)); }))); }); Value g_46442 = ({ const Value t98387[] = {K_46434, Value((60.0 + (40.0 * num(({ const Value t98388 = T4_46436; ({ const Value t98389[] = {Value(3.0), Value(e_46440)}; invoke(t98388, NM(108), SITE(64140), t98389, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t98390 = T4_46436; ({ const Value t98391[] = {Value(4.0), Value(e_46440)}; invoke(t98390, NM(108), SITE(64141), t98391, uint32_t(2)); }); })), Value((num(({ const Value t98392 = T4_46436; ({ const Value t98393[] = {Value(5.0), Value(e_46440)}; invoke(t98392, NM(108), SITE(64142), t98393, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_282, undefined, t98387, uint32_t(4)); }); Value X_46443 = ({ Value t98395 = ({ Value t98394 = get(i_46435, NM(64), SITE(64143)); add(t98394, Value(((e_46440 - (n3_46438 / 2.0)) * 26.0))); }); add(t98395, get(g_46442, NM(0), SITE(64144))); });
if (({ Value t98398 = ({ const Value t98396 = get(K_46434, NM(63), SITE(64145)); ({ const Value t98397[] = {X_46443, z_46441}; invoke(t98396, NM(6), SITE(64146), t98397, uint32_t(2)); }); }); less(t98398, Value((num(get(R3_46437, NM(401), SITE(64147))) - 0.4)), 1); })) {
continue;
}
double m3_46444 = ({ Value t98399 = get(K_46434, NM(166), SITE(64148)); (num(t98399) / num(add(z_46441, get(K_46434, NM(257), SITE(64149))))); }); Value P14_46445 = ({ Value t98405 = ({ Obj* t98400 = object(4); copyInto(t98400, T4_46436); t98400->put(NM(90), ({ const Value t98401 = K_46434; ({ const Value t98402[] = {X_46443, z_46441}; invoke(t98401, NM(268), SITE(64150), t98402, uint32_t(2)); }); })); t98400->put(NM(33), ({ const Value t98403 = K_46434; ({ const Value t98404[] = {get(R3_46437, NM(401), SITE(64151)), z_46441}; invoke(t98403, NM(269), SITE(64152), t98404, uint32_t(2)); }); })); t98400->put(NM(200), Value(m3_46444)); Value{t98400}; }); f92(K_46434, t98405, made(SHAPE(177), {get(g_46442, NM(96), SITE(64153))})); }); double h4_46446 = (8.0 + (3.0 * num(({ const Value t98406 = T4_46436; ({ const Value t98407[] = {Value(6.0), Value(e_46440)}; invoke(t98406, NM(108), SITE(64154), t98407, uint32_t(2)); }); })))); Value q2_46447 = (less(({ const Value t98409 = T4_46436; ({ const Value t98410[] = {Value(7.0), Value(e_46440)}; invoke(t98409, NM(108), SITE(64155), t98410, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t98408 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t98408, double(i32(e_46440) & i32(1.0))); })); double lean5_46448 = ((0.06 * Jmin(12.0, num(({ const Value t98411 = get(get(K_46434, NM(102), SITE(64156)), NM(293), SITE(64157)); truthy(t98411) ? t98411 : Value(3.0); })))) * 0.5);
(void)({ const Value t98412 = get(K_46434, NM(110), SITE(64158)); invoke(t98412, NM(54), SITE(64159), nullptr, uint32_t(0)); });
(void)({ const Value t98413 = get(K_46434, NM(110), SITE(64160)); const Value t98415 = get(t98413, NM(163), SITE(64161)); const double t98416 = (num(t98415) * (0.25 + (0.75 * calm2_46439))); set(t98413, NM(163), Value(t98416), SITE(64162)); t98416; });
(void)({ const Value t98417 = P14_46445; ({ const Value t98418[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98417, NM(211), SITE(64163), t98418, uint32_t(2)); }); });
(void)({ const Value t98419 = P14_46445; ({ const Value t98420[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_46448 * 3.0))), Value(h4_46446)})})}), get(P14_46445, NM(205), SITE(64164)), Value(Jmax(0.8, (0.12 * m3_46444)))}; invoke(t98419, NM(213), SITE(64165), t98420, uint32_t(3)); }); });
(void)({ const Value t98421 = P14_46445; ({ const Value t98422[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_46448 * 3.0))), Value((h4_46446 - 0.2))}), listed({Value((-1.6)), Value((h4_46446 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_46447}; invoke(t98421, NM(211), SITE(64166), t98422, uint32_t(2)); }); });
(void)({ const Value t98423 = P14_46445; ({ const Value t98424[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_46448 * 2.6))), Value((h4_46446 * 0.82))}), listed({Value(2.2), Value((h4_46446 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_46447}; invoke(t98423, NM(211), SITE(64167), t98424, uint32_t(2)); }); });
(void)({ const Value t98425 = get(K_46434, NM(110), SITE(64168)); invoke(t98425, NM(61), SITE(64169), nullptr, uint32_t(0)); });
(void)({ const Value t98426[] = {K_46434, P14_46445, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_286, undefined, t98426, uint32_t(5)); });
}
} }
return undefined;
}
// tollcastle 14020
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     Value K_46520 = c[0]; Value i_46521 = c[1]; Value T4_46522 = c[2]; 
Value R3_46523 = ({ const Value t98643[] = {K_46520}; call(G.river2_452, undefined, t98643, uint32_t(1)); });
if (!truthy(R3_46523)) {
return undefined;
}
Value P14_46524 = ({ Value t98649 = ({ Obj* t98644 = object(2); copyInto(t98644, T4_46522); t98644->put(NM(33), ({ const Value t98645 = K_46520; ({ const Value t98646[] = {get(R3_46523, NM(401), SITE(64291)), get(i_46521, NM(88), SITE(64292))}; invoke(t98645, NM(269), SITE(64293), t98646, uint32_t(2)); }); })); Value{t98644}; }); f92(K_46520, t98649, made(SHAPE(177), {Value((less(({ const Value t98647 = T4_46522; ({ const Value t98648[] = {Value(1.0)}; invoke(t98647, NM(108), SITE(64294), t98648, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_46525 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t98650 = P14_46524; ({ const Value t98651[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t98650, NM(211), SITE(64295), t98651, uint32_t(2)); }); });
(void)({ const Value t98652 = P14_46524; ({ const Value t98653[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_46525}; invoke(t98652, NM(211), SITE(64296), t98653, uint32_t(2)); }); });
(void)({ const Value t98654 = P14_46524; ({ const Value t98655[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t98656 = P14_46524; ({ const Value t98657[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t98656, NM(217), SITE(64297), t98657, uint32_t(1)); }); })}; invoke(t98654, NM(211), SITE(64298), t98655, uint32_t(2)); }); });
for (Walk t98658(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t98658.next();) { Value a2_46526 = t98658.now();
{
(void)({ const Value t98659 = P14_46524; ({ const Value t98660[] = {a2_46526, Value(11.0), Value(3.4), Value(5.0), w_46525}; invoke(t98659, NM(212), SITE(64299), t98660, uint32_t(5)); }); });
(void)({ const Value t98661 = P14_46524; ({ const Value t98662[] = {listed({listed({Value((num(a2_46526) - 0.4)), Value(16.0)}), listed({add(a2_46526, Value(1.7)), Value(20.4)}), listed({add(a2_46526, Value(3.8)), Value(16.0)})}), ({ const Value t98663 = P14_46524; ({ const Value t98664[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t98663, NM(217), SITE(64300), t98664, uint32_t(1)); }); })}; invoke(t98661, NM(211), SITE(64301), t98662, uint32_t(2)); }); });
}
}
(void)({ const Value t98665 = P14_46524; ({ const Value t98666[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_46525}; invoke(t98665, NM(212), SITE(64302), t98666, uint32_t(5)); }); });
(void)({ const Value t98667 = P14_46524; ({ const Value t98668[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t98669 = P14_46524; ({ const Value t98670[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t98669, NM(217), SITE(64303), t98670, uint32_t(1)); }); })}; invoke(t98667, NM(211), SITE(64304), t98668, uint32_t(2)); }); });
(void)({ const Value t98671 = P14_46524; ({ const Value t98672[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_46521, NM(86), SITE(64305)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t98671, NM(222), SITE(64306), t98672, uint32_t(10)); }); });
(void)({ const Value t98673 = P14_46524; ({ const Value t98674[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_46521, NM(86), SITE(64307)), Value(1.0))}; invoke(t98673, NM(222), SITE(64308), t98674, uint32_t(9)); }); });
(void)({ const Value t98675 = P14_46524; ({ const Value t98676[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t98675, NM(220), SITE(64309), t98676, uint32_t(3)); }); });
(void)({ const Value t98677 = P14_46524; ({ const Value t98678[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t98677, NM(220), SITE(64310), t98678, uint32_t(3)); }); });
(void)({ const Value t98679 = P14_46524; ({ const Value t98680[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_46524, NM(205), SITE(64311)), Value(0.8)}; invoke(t98679, NM(213), SITE(64312), t98680, uint32_t(3)); }); });
(void)({ const Value t98681[] = {K_46520, P14_46524, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_286, undefined, t98681, uint32_t(5)); });
return undefined;
}
// ruin 14041
Value w6831(const Call& c) { (void)c;     Value K_46527 = c[0]; Value i_46528 = c[1]; Value T4_46529 = c[2]; 
double g_46530 = (num(({ const Value t98682 = K_46527; ({ const Value t98683[] = {Value(0.5), get(T4_46529, NM(200), SITE(64313))}; invoke(t98682, NM(356), SITE(64314), t98683, uint32_t(2)); }); })) * 1.2); Value P14_46531 = f92(K_46527, T4_46529, made(SHAPE(1195), {Value(g_46530), Value((less(({ const Value t98684 = T4_46529; ({ const Value t98685[] = {Value(1.0)}; invoke(t98684, NM(108), SITE(64315), t98685, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_46532 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t98686 = P14_46531; ({ const Value t98687[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_46529, NM(1269), SITE(64316))}; invoke(t98686, NM(211), SITE(64317), t98687, uint32_t(2)); }); });
(void)({ const Value t98688 = P14_46531; ({ const Value t98689[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_46532}; invoke(t98688, NM(211), SITE(64318), t98689, uint32_t(2)); }); });
(void)({ const Value t98690 = P14_46531; ({ const Value t98691[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_46532}; invoke(t98690, NM(211), SITE(64319), t98691, uint32_t(2)); }); });
(void)({ const Value t98692 = P14_46531; ({ const Value t98693[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_46532}; invoke(t98692, NM(211), SITE(64320), t98693, uint32_t(2)); }); });
(void)({ const Value t98694 = P14_46531; ({ const Value t98695[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1199), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t98694, NM(222), SITE(64321), t98695, uint32_t(10)); }); });
(void)({ const Value t98696 = P14_46531; ({ const Value t98697[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1199), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t98696, NM(222), SITE(64322), t98697, uint32_t(10)); }); });
(void)({ const Value t98698 = P14_46531; ({ const Value t98699[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1199), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t98698, NM(222), SITE(64323), t98699, uint32_t(10)); }); });
(void)({ const Value t98700 = P14_46531; ({ const Value t98701[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t98700, NM(218), SITE(64324), t98701, uint32_t(2)); }); });
(void)({ const Value t98702 = P14_46531; ({ const Value t98703[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(72), Value(2.0)}; invoke(t98702, NM(229), SITE(64325), t98703, uint32_t(5)); }); });
(void)({ const Value t98704 = P14_46531; ({ const Value t98705[] = {Value(30.0), Value(0.0), Value(8.0), TX(72), Value(4.0)}; invoke(t98704, NM(229), SITE(64326), t98705, uint32_t(5)); }); });
(void)({ const Value t98706 = P14_46531; ({ const Value t98707[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_46531, NM(205), SITE(64327)), Value(0.8)}; invoke(t98706, NM(213), SITE(64328), t98707, uint32_t(3)); }); });
double t_46533 = (num(get(K_46527, NM(105), SITE(64329))) * 3.0);
(void)({ const Value t98708 = P14_46531; ({ const Value t98709[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_46533))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_46533))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t98708, NM(211), SITE(64330), t98709, uint32_t(2)); }); });
(void)({ const Value t98710 = P14_46531; ({ const Value t98711[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t98710, NM(220), SITE(64331), t98711, uint32_t(3)); }); });
return undefined;
}
// species 15388
Value w6949(const Call& c) { (void)c;     Value r_47161 = c[0]; 
return (less(r_47161, Value(0.55), 0) ? listed({TX(92), Value(12.0), Value(22.0)}) : (less(r_47161, Value(0.85), 0) ? listed({TX(72), Value(9.0), Value(17.0)}) : listed({TX(79), Value(1.5), Value(3.0)})));
}
// function 15937
Value w6988(const Call& c) { (void)c;     Value b_47359 = c[0]; 
return listed({listed({Value((-8.0)), b_47359}), listed({Value((-2.6)), b_47359})});
}
// brassband 15949
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value K_47362 = c[0]; Value q2_47363 = c[1]; Value T4_47364 = c[2]; 
if ((!truthy(({ const Value t100670[] = {K_47362}; call(G.out_521, undefined, t100670, uint32_t(1)); })) || !truthy(({ const Value t100671[] = {K_47362}; call(G.warm2_522, undefined, t100671, uint32_t(1)); })))) {
return undefined;
}
Value P14_47365 = f92(K_47362, T4_47364, undefined);
(void)({ const Value t100672 = P14_47365; ({ const Value t100673[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t100672, NM(212), SITE(65553), t100673, uint32_t(5)); }); });
{ double e_47366 = 0.0;
for (; (e_47366 < 7.0); (e_47366 = (e_47366 + 1.0))) {
{
double a2_47367 = ((-4.2) + (e_47366 * 1.4)); const Value t100677 = listOf(({ const Value t100675 = T4_47364; ({ const Value t100676[] = {add(get(q2_47363, NM(64), SITE(65554)), Value(a2_47367))}; invoke(t100675, NM(6), SITE(65555), t100676, uint32_t(1)); }); })); Value x_47368 = element(t100677, 0.0); Value y_47369 = element(t100677, 1.0);
(void)({ const Value t100678 = K_47362; ({ const Value t100679[] = {get(P14_47365, NM(110), SITE(65556)), x_47368, Value((num(y_47369) - (0.55 * num(get(T4_47364, NM(200), SITE(65557)))))), get(T4_47364, NM(200), SITE(65558)), ({ Obj* t100680 = object(9); copyInto(t100680, ({ const Value t100681 = K_47362; ({ const Value t100682[] = {({ Value t100683 = get(q2_47363, NM(92), SITE(65559)); add(t100683, Value(e_47366)); })}; invoke(t100681, NM(330), SITE(65560), t100682, uint32_t(1)); }); })); t100680->put(NM(112), ({ const Value t100684 = T4_47364; ({ const Value t100685[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t100684, NM(143), SITE(65561), t100685, uint32_t(1)); }); })); t100680->put(NM(113), ({ const Value t100686 = T4_47364; ({ const Value t100687[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t100686, NM(143), SITE(65562), t100687, uint32_t(1)); }); })); t100680->put(NM(115), ({ const Value t100688 = T4_47364; ({ const Value t100689[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t100688, NM(143), SITE(65563), t100689, uint32_t(1)); }); })); t100680->put(NM(125), Value(2.0)); t100680->put(NM(126), ({ const Value t100690 = T4_47364; ({ const Value t100691[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t100690, NM(143), SITE(65564), t100691, uint32_t(1)); }); })); t100680->put(NM(10), TX(613)); t100680->put(NM(204), get(T4_47364, NM(205), SITE(65565))); t100680->put(NM(105), ({ Value t100692 = get(K_47362, NM(105), SITE(65566)); add(t100692, Value(e_47366)); })); Value{t100680}; })}; invoke(t100678, NM(1464), SITE(65567), t100679, uint32_t(5)); }); });
(void)({ const Value t100693 = P14_47365; ({ const Value t100694[] = {Value((a2_47367 + 0.45)), Value(1.95), Value(((e_47366 == 3.0) ? 0.5 : 0.26)), ((e_47366 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t100693, NM(215), SITE(65568), t100694, uint32_t(4)); }); });
}
} }
{ double e_47370 = 0.0;
for (; (e_47370 < 6.0); (e_47370 = (e_47370 + 1.0))) {
(void)({ const Value t100696[] = {P14_47365, Value(((-5.0) + (e_47370 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_525, undefined, t100696, uint32_t(9)); });
} }
return undefined;
}
// row2 17813
Value w7068(const Call& c) { (void)c;     Value a2_47750 = c[0]; Value b_47751 = c[1]; Value n3_47752 = c[2]; Value y_47753 = c[3]; 
return ({ const Value t101657 = global(NM(136), SITE(66144)); ({ const Value t101658[] = {made(SHAPE(10), {n3_47752}), Value(function(w7069, "", 2, {a2_47750, b_47751, n3_47752, y_47753}, 2))}; invoke(t101657, NM(80), SITE(66145), t101658, uint32_t(2)); }); });
}
// bags 18133
Value w7095(const Call& c) { (void)c;     Value c2_47834 = c[0]; Value a2_47835 = c[1]; Value b_47836 = c[2]; Value y_47837 = c[3]; 
(void)({ const Value t101833 = c2_47834; ({ const Value t101834[] = {add(a2_47835, Value(0.1)), add(y_47837, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t101833, NM(235), SITE(66226), t101834, uint32_t(4)); }); });
(void)({ const Value t101835 = c2_47834; ({ const Value t101836[] = {add(a2_47835, Value(0.65)), add(y_47837, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t101835, NM(235), SITE(66227), t101836, uint32_t(4)); }); });
(void)({ const Value t101837 = c2_47834; ({ const Value t101838[] = {Value((num(b_47836) - 0.5)), add(y_47837, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t101837, NM(235), SITE(66228), t101838, uint32_t(4)); }); });
return Value(true);
}
// function 19305
Value w7161(const Call& c) { (void)c;     Value o_48090 = c[0]; 
return get(o_48090, NM(552), SITE(67075));
}
// do 20641
Value w7291(const Call& c) { (void)c;   const Value H6_48798 = c.fn->held_()[0]; const Value how_48795 = c.fn->held_()[1]; const Value why_48796 = c.fn->held_()[2];  Value q2_48799 = c[0]; 
(void)({ const Value t104278 = H6_48798; ({ const Value t104279[] = {q2_48799, ({ const Value t104280 = H6_48798; ({ const Value t104281[] = {how_48795}; invoke(t104280, NM(1305), SITE(68780), t104281, uint32_t(1)); }); }), why_48796}; invoke(t104278, NM(2527), SITE(68781), t104279, uint32_t(3)); }); });
(void)({ const double t104282 = Jmax(num(get(q2_48799, NM(190), SITE(68782))), 0.7); set(q2_48799, NM(190), Value(t104282), SITE(68783)); t104282; });
return undefined;
}
// way 20754
Value w7302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48853 = c[0]; Value t_48854 = c[1]; Value me_48855 = c[2]; Value W8_48856 = c[3]; Value t104461 = c[4]; if (t104461.undef()) t104461 = Value(false); Value ask2_48857 = t104461; 
Value S37_48858 = get(self, NM(575), SITE(68995)); Value l_48859 = ({ const Value t104462 = S37_48858; ({ const Value t104463[] = {o_48853, t_48854, me_48855, W8_48856}; invoke(t104462, NM(73), SITE(68996), t104463, uint32_t(4)); }); }); Value a2_48860 = ({ const Value t104464 = S37_48858; ({ const Value t104465[] = {o_48853, t_48854, me_48855, W8_48856, l_48859}; invoke(t104464, NM(332), SITE(68997), t104465, uint32_t(5)); }); });
if (truthy(({ const Value t104466 = a2_48860; !truthy(t104466) ? t104466 : Value(!truthy(get(a2_48860, NM(2606), SITE(68998)))); }))) {
return a2_48860;
}
if (truthy(ask2_48857)) {
return ({ const Value t104469 = a2_48860; truthy(t104469) ? t104469 : ({ const Value t104467 = S37_48858; ({ const Value t104468[] = {o_48853, t_48854, me_48855, W8_48856, l_48859}; invoke(t104467, NM(13), SITE(68999), t104468, uint32_t(5)); }); }); });
}
Value c2_48861 = ({ const bool t104472 = less(t_48854, Value(1.6), 0); !t104472 ? Value(t104472) : ({ const Value t104470 = S37_48858; ({ const Value t104471[] = {o_48853, t_48854, me_48855, W8_48856}; invoke(t104470, NM(2620), SITE(69000), t104471, uint32_t(4)); }); }); });
return ({ const Value t104485 = ({ const Value t104484 = ({ const Value t104480 = ({ const Value t104477 = ({ const Value t104473 = c2_48861; truthy(t104473) ? t104473 : a2_48860; }); truthy(t104477) ? t104477 : ({ const bool t104476 = less(t_48854, Value(1.6), 0); !t104476 ? Value(t104476) : ({ const Value t104474 = S37_48858; ({ const Value t104475[] = {o_48853, t_48854, me_48855, W8_48856}; invoke(t104474, NM(620), SITE(69001), t104475, uint32_t(4)); }); }); }); }); truthy(t104480) ? t104480 : ({ const Value t104478 = S37_48858; ({ const Value t104479[] = {o_48853, t_48854, me_48855, W8_48856, l_48859}; invoke(t104478, NM(13), SITE(69002), t104479, uint32_t(5)); }); }); }); truthy(t104484) ? t104484 : ({ const bool t104483 = less(t_48854, Value(1.6), 0); !t104483 ? Value(t104483) : ({ const Value t104481 = S37_48858; ({ const Value t104482[] = {o_48853, t_48854, me_48855, W8_48856, Value(true)}; invoke(t104481, NM(620), SITE(69003), t104482, uint32_t(5)); }); }); }); }); truthy(t104485) ? t104485 : null; });
}
// halt 21280
Value w7340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49087 = c[0]; 
Value r_49088 = null;
for (Walk t105294(get(self, NM(2576), SITE(69911))); t105294.next();) { Value h4_49089 = t105294.now();
if (truthy(get(h4_49089, NM(241), SITE(69912)))) {
{
double d_49090 = ({ double t105296 = (({ double t105295 = (num(get(h4_49089, NM(64), SITE(69913))) - num(s2_49087)); (t105295 - num(get(h4_49089, NM(321), SITE(69914)))); }) - 7.5); (t105296 - (num(get(self, NM(11), SITE(69915))) / 2.0)); });
if ((((d_49090 > (-1.0)) && (!truthy(r_49088) || less(Value(d_49090), get(r_49088, NM(766), SITE(69916)), 0))) && !({ Value t105297 = get(self, NM(2633), SITE(69917)); equal(t105297, get(h4_49089, NM(64), SITE(69918))); }))) {
(void)(r_49088 = made(SHAPE(1272), {Value(d_49090), Value(0.0), get(h4_49089, NM(64), SITE(69919))}));
}
}
}
}
if ((!truthy(r_49088) || less(get(r_49088, NM(766), SITE(69920)), Value(260.0), 1))) {
return null;
}
for (Walk t105298(get(self, NM(168), SITE(69921))); t105298.next();) { Value o_49091 = t105298.now();
if (((less(get(o_49091, NM(96), SITE(69922)), Value(0.0), 1) && !truthy(get(o_49091, NM(502), SITE(69923)))) && (std::fabs(({ Value t105299 = get(o_49091, NM(6), SITE(69924)); (num(t105299) - Jmax(0.0, num(get(self, NM(904), SITE(69925))))); })) < 0.5))) {
{
double d_49092 = (({ double t105301 = (num(get(o_49091, NM(64), SITE(69926))) - num(s2_49087)); (t105301 - (num(({ Value t105300 = get(o_49091, NM(11), SITE(69927)); add(t105300, get(self, NM(11), SITE(69928))); })) / 2.0)); }) - 2.5);
if ((((d_49092 > (-1.0)) && less(Value(d_49092), get(r_49088, NM(766), SITE(69929)), 0)) && ({ Value t105302 = get(o_49091, NM(64), SITE(69930)); less(t105302, get(r_49088, NM(64), SITE(69931)), 0); }))) {
(void)(r_49088 = made(SHAPE(1272), {Value(d_49092), Value((less(get(o_49091, NM(150), SITE(69933)), Value(1.0), 0) ? 0.0 : (num(get(o_49091, NM(150), SITE(69932))) * 0.6))), get(r_49088, NM(64), SITE(69934))}));
}
}
}
}
return r_49088;
}
// engine 22260
Value w7385(const Call& c) { Globals& G = *now_; (void)c;     Value t_49385 = c[0]; 
return made(SHAPE(1287), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t106261[] = {Value((num(t_49385) * 4.0))}; call(G.sin2_708, undefined, t106261, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t106262[] = {Value((num(t_49385) * 5.0))}; call(G.sin2_708, undefined, t106262, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t106263[] = {Value((num(t_49385) * 1.4))}; call(G.sin2_708, undefined, t106263, uint32_t(1)); })))))});
}
// foot_ 23396
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value ph_49584 = c[0]; Value S37_49585 = c[1]; Value duty_49586 = c[2]; Value up6_49587 = c[3]; 
double p_49588 = (num(ph_49584) - num(({ const Value t106611[] = {ph_49584}; call(G.floor_736, undefined, t106611, uint32_t(1)); })));
if (less(Value(p_49588), duty_49586, 0)) {
return listed({Value((num(S37_49585) * (1.0 - ((2.0 * p_49588) / num(duty_49586))))), Value(0.0)});
}
double q2_49589 = ({ double t106612 = (p_49588 - num(duty_49586)); (t106612 / (1.0 - num(duty_49586))); }); double e_49590 = ((q2_49589 * q2_49589) * (3.0 - (2.0 * q2_49589)));
return listed({Value((num(S37_49585) * ((-1.0) + (2.0 * e_49590)))), Value((num(up6_49587) * Jpow(num(({ const Value t106613[] = {Value((q2_49589 * num(G.PI4_737)))}; call(G.sin3_728, undefined, t106613, uint32_t(1)); })), 1.2)))});
}
// P6 25897
Value w7535(const Call& c) { Globals& G = *now_; (void)c;     Value t_49733 = c[0]; 
return (truthy(({ const Value t106828 = t_49733; !truthy(t106828) ? t106828 : Value(G.DOM5_810); })) ? ({ const Value t106827[] = {t_49733}; construct(global(NM(348), SITE(71279)), t106827, uint32_t(1)); }) : t_49733);
}
// want 26386
Value w7561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49832 = c[0]; Value side7_49833 = c[1]; 
Value w_49834 = get(self, NM(30), SITE(71422)); const Value t107005 = listOf(({ const Value t107003 = w_49834; ({ const Value t107004[] = {X_49832}; invoke(t107003, NM(379), SITE(71423), t107004, uint32_t(1)); }); })); Value a2_49835 = element(t107005, 0.0); Value b_49836 = element(t107005, 1.0); Value t_49837 = element(t107005, 2.0); Value R3_49838 = ({ Value t107006 = get(get(w_49834, NM(63), SITE(71424)), NM(371), SITE(71425)); element(t107006, (less(t_49837, Value(0.5), 0) ? a2_49835 : b_49836)); }); Value q2_49839 = ({ const Value t107007 = w_49834; ({ const Value t107008[] = {X_49832}; invoke(t107007, NM(98), SITE(71426), t107008, uint32_t(1)); }); }); Value H6_49840 = ({ const Value t107009 = w_49834; ({ const Value t107010[] = {X_49832}; invoke(t107009, NM(344), SITE(71427), t107010, uint32_t(1)); }); }); Value out8_49841 = (truthy(({ const bool t107013 = less(get(q2_49839, NM(485), SITE(71430)), Value(0.6), 1); t107013 ? Value(t107013) : get(R3_49838, NM(411), SITE(71431)); })) ? Value(3.8) : ({ const Value t107012 = ({ Value t107011 = made(SHAPE(1323), {Value(8.0), Value(9.0)}); element(t107011, get(get(w_49834, NM(63), SITE(71428)), NM(1), SITE(71429))); }); !t107012.none() ? t107012 : Value(5.0); }));
if (truthy(({ const Value t107014 = get(self, NM(299), SITE(71432)); !truthy(t107014) ? t107014 : Value(!truthy(get(R3_49838, NM(411), SITE(71433)))); }))) {
return Value(false);
}
if (truthy(({ const Value t107017 = ({ const Value t107016 = ({ const bool t107015 = equal(get(get(w_49834, NM(63), SITE(71434)), NM(1), SITE(71435)), TX(643)); !t107015 ? Value(t107015) : get(R3_49838, NM(70), SITE(71436)); }); !truthy(t107016) ? t107016 : Value(!truthy(get(R3_49838, NM(393), SITE(71437)))); }); !truthy(t107017) ? t107017 : Value(!equal(get(q2_49839, NM(1), SITE(71438)), TX(1583))); }))) {
return Value(false);
}
if (truthy(({ const Value t107021 = ({ const Value t107018 = self; ({ const Value t107019[] = {X_49832, side7_49833}; invoke(t107018, NM(468), SITE(71439), t107019, uint32_t(2)); }); }); !truthy(t107021) ? t107021 : Value((!equal(get(get(w_49834, NM(63), SITE(71440)), NM(1), SITE(71441)), TX(10)) || less(({ const Value t107020[] = {get(w_49834, NM(86), SITE(71442)), add(Value(90.0), side7_49833), Value((num(X_49832) / 900.0))}; call(G.noise_30, undefined, t107020, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_49842 = Value(function(w7562, "g", 1, {H6_49840, X_49832, side7_49833, self}, 2)); Value d_49843 = ({ const Value t107022[] = {Value(60.0)}; call(g_49842, undefined, t107022, uint32_t(1)); });
if (less(d_49843, out8_49841, 1)) {
{
Value a3_49846 = ({ const Value t107023[] = {Value(53.0)}; call(g_49842, undefined, t107023, uint32_t(1)); }); Value b2_49847 = ({ const Value t107024[] = {Value(56.0)}; call(g_49842, undefined, t107024, uint32_t(1)); });
if ((({ double t107026 = (num(a3_49846) / 15.0); double t107027 = ((num(b2_49847) - num(a3_49846)) / 3.0); double t107028 = ((num(d_49843) - num(b2_49847)) / 4.0); Jmax(Jmax(Jmax(t107026, t107027), t107028), ((num(({ const Value t107025[] = {Value(68.0)}; call(g_49842, undefined, t107025, uint32_t(1)); })) - num(d_49843)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t107030 = ({ const Value t107029[] = {Value(95.0)}; call(g_49842, undefined, t107029, uint32_t(1)); }); less(t107030, Value((5.0 * num(out8_49841))), 1); })) {
return Value(true);
}
for (Walk t107031(({ const Value t107032 = w_49834; ({ const Value t107033[] = {Value((num(X_49832) - 60.0)), add(X_49832, Value(60.0)), TX(44)}; invoke(t107032, NM(73), SITE(71443), t107033, uint32_t(3)); }); })); t107031.next();) { Value i_49848 = t107031.now();
if ((less(X_49832, Value((num(get(i_49848, NM(64), SITE(71444))) - 50.0)), 1) && less(X_49832, add(get(i_49848, NM(65), SITE(71445)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_49844 = ({ const Value t107035 = ({ Value t107034 = made(SHAPE(1324), {Value(0.72), Value(0.66), Value(0.7)}); element(t107034, get(get(w_49834, NM(63), SITE(71446)), NM(1), SITE(71447))); }); !t107035.none() ? t107035 : Value(0.5); });
return Value(((less(get(q2_49839, NM(485), SITE(71448)), Value(0.6), 1) && !equal(get(q2_49839, NM(1), SITE(71449)), TX(1583))) && less(({ const Value t107036[] = {get(w_49834, NM(86), SITE(71450)), add(Value(88.0), side7_49833), Value((num(X_49832) / 640.0))}; call(G.noise_30, undefined, t107036, uint32_t(3)); }), rare4_49844, 1)));
}
// past 27896
bool f7711(Value q2_50390, Value hit2_50361, Value g_50340) { 
return (!truthy(get(q2_50390, NM(836), SITE(73010))) || ({ Value t108875 = get(q2_50390, NM(450), SITE(73011)); less(t108875, Value(({ double t108874 = ({ double t108873 = (truthy(hit2_50361) ? ({ Value t108872 = ({ Value t108871 = get(get(hit2_50361, NM(212), SITE(73012)), NM(0), SITE(73013)); add(t108871, get(get(hit2_50361, NM(212), SITE(73014)), NM(75), SITE(73015))); }); (num(t108872) - num(get(g_50340, NM(64), SITE(73016)))); }) : 5.0); (t108873 + (num(get(g_50340, NM(11), SITE(73017))) / 2.0)); }); (t108874 + (truthy(get(get(q2_50390, NM(836), SITE(73018)), NM(317), SITE(73019))) ? 4.0 : 1.0)); })), 1); }));
}
// put 27991
Value w7718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50410 = c[0]; Value U2_50411 = c[1]; Value go4_50412 = c[2]; Value v_50413 = c[3]; Value i_50414 = c[4]; Value things20_50415 = c[5]; Value dt_50416 = c[6]; 
double m3_50417 = (less(get(g_50410, NM(834), SITE(73039)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_50418 = made(SHAPE(1345), {get(g_50410, NM(64), SITE(73040)), get(g_50410, NM(833), SITE(73041)), get(g_50410, NM(576), SITE(73042)), ({ 0.0; undefined; }), get(g_50410, NM(11), SITE(73043)), ({ const Value t108893[] = {g_50410}; call(G.width_873, undefined, t108893, uint32_t(1)); })});
(void)({ Value t108897 = get(g_50410, NM(11), SITE(73044)); Value t108898 = ({ 0.0; undefined; }); f713(o_50418, U2_50411, go4_50412, v_50413, t108897, t108898, ({ Value t108895; t108895 = ({ const Value t108896 = get(g_50410, NM(341), SITE(73045)); if (t108896.none()) goto L108894; get(t108896, NM(2474), SITE(73046)); }); L108894: t108895; })); });
Value b_50419 = ({ const Value t108899[] = {o_50418, get(i_50414, NM(64), SITE(73047))}; call(G.bodyOf2_887, undefined, t108899, uint32_t(2)); });
for (Walk t108900(things20_50415); t108900.next();) { Value t_50420 = t108900.now();
for (Walk t108901((truthy(get(t_50420, NM(59), SITE(73048))) ? listed({Value(m3_50417), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t108901.next();) { Value e_50421 = t108901.now();
if ((f712(b_50419, get(t_50420, NM(212), SITE(73049)), e_50421, undefined) && !({ Value t108902 = get(g_50410, NM(212), SITE(73050)); f712(t108902, get(t_50420, NM(212), SITE(73051)), e_50421, undefined); }))) {
{
if (truthy(get(t_50420, NM(75), SITE(73052)))) {
(void)({ Value t108904; t108904 = ({ const Value t108905 = self; const Value t108906 = get(t108905, NM(2130), SITE(73053)); if (t108906.none()) goto L108903; ({ const Value t108907[] = {get(t_50420, NM(75), SITE(73054)), Value((30.0 - num(({ const Value t108908[] = {Value(({ Value t108909 = get(g_50410, NM(64), SITE(73055)); (num(t108909) - num(get(i_50414, NM(64), SITE(73056)))); })), get(g_50410, NM(833), SITE(73057))}; call(G.lat_867, undefined, t108908, uint32_t(2)); })))), dt_50416, Value(true)}; call(t108906, t108905, t108907, uint32_t(4)); }); }); L108903: t108904; });
}
return Value(false);
}
}
}
}
(void)({ const Value t108910 = get(o_50418, NM(64), SITE(73058)); set(g_50410, NM(64), t108910, SITE(73059)); t108910; });
(void)({ const Value t108911 = get(o_50418, NM(832), SITE(73060)); set(g_50410, NM(833), t108911, SITE(73061)); t108911; });
(void)({ const Value t108912 = get(o_50418, NM(576), SITE(73062)); set(g_50410, NM(576), t108912, SITE(73063)); t108912; });
(void)({ const Value t108913 = g_50410; const Value t108915 = get(t108913, NM(521), SITE(73064)); const Value t108916 = add(t108915, go4_50412); set(t108913, NM(521), t108916, SITE(73065)); t108916; });
(void)({ const Value t108917 = b_50419; set(g_50410, NM(212), t108917, SITE(73066)); t108917; });
return Value(true);
}
// grill 35737
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value K_52038 = c[0]; Value a2_52039 = c[1]; Value x_52040 = c[2]; Value y_52041 = c[3]; Value m3_52042 = c[4]; Value t_52043 = c[5]; Value line8_52044 = c[6]; 
Value P14_52045 = ({ const Value t114228[] = {K_52038, a2_52039, x_52040, y_52041, m3_52042, line8_52044}; call(G.pen2_1045, undefined, t114228, uint32_t(6)); });
(void)({ const Value t114229 = P14_52045; ({ const Value t114230[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t114231[] = {TX(2118)}; call(t_52043, undefined, t114231, uint32_t(1)); })}; invoke(t114229, NM(204), SITE(77050), t114230, uint32_t(2)); }); });
(void)({ const Value t114232 = P14_52045; ({ const Value t114233[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t114234[] = {TX(2118)}; call(t_52043, undefined, t114234, uint32_t(1)); })}; invoke(t114232, NM(204), SITE(77051), t114233, uint32_t(2)); }); });
(void)({ const Value t114235 = P14_52045; ({ const Value t114236[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t114237[] = {TX(6275)}; call(t_52043, undefined, t114237, uint32_t(1)); })}; invoke(t114235, NM(250), SITE(77052), t114236, uint32_t(2)); }); });
{ double i_52046 = 0.0;
for (; (i_52046 < 4.0); (i_52046 = (i_52046 + 1.0))) {
(void)({ const Value t114239 = P14_52045; ({ const Value t114240[] = {Value(((-0.26) + (i_52046 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t114241[] = {TX(6352)}; call(t_52043, undefined, t114241, uint32_t(1)); }), Value(false)}; invoke(t114239, NM(212), SITE(77053), t114240, uint32_t(6)); }); });
} }
(void)({ const Value t114242 = G.THINGS_1048; ({ const Value t114243[] = {K_52038, made(SHAPE(1393), {Value(0.9), Value(0.25), Value(1.0)}), x_52040, y_52041, m3_52042, t_52043}; invoke(t114242, NM(228), SITE(77054), t114243, uint32_t(6)); }); });
return undefined;
}
// rnd 35781
Value w8140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t114255[] = {get(get(self, NM(30), SITE(77063)), NM(86), SITE(77064)), Value(830.0), Value(({ const Value t114256 = self; const Value t114258 = get(t114256, NM(97), SITE(77065)); const double t114259 = (num(t114258) + 1.0); set(t114256, NM(97), Value(t114259), SITE(77066)); t114259; }))}; call(G.hash_29, undefined, t114255, uint32_t(3)); });
}
// split 38743
Value w8245(const Call& c) { (void)c;     Value t_52584 = c[0]; 
return ({ const Value t115639 = ({ const Value t115637 = ({ const Value t115635 = ({ const Value t115632 = Value(array()); ({ const Value t115633[] = {({ const Value t115634 = t_52584; truthy(t115634) ? t115634 : Value(array()); })}; invoke(t115632, NM(366), SITE(78114), t115633, uint32_t(1)); }); }); ({ const Value t115636[] = {Value(function(w8246, "", 1, {}, 2))}; invoke(t115635, NM(452), SITE(78115), t115636, uint32_t(1)); }); }); ({ const Value t115638[] = {Value(function(w8247, "", 1, {}, 2))}; invoke(t115637, NM(41), SITE(78116), t115638, uint32_t(1)); }); }); ({ const Value t115640[] = {global(NM(481), SITE(78117))}; invoke(t115639, NM(4), SITE(78118), t115640, uint32_t(1)); }); });
}
// hub 43254
Value w8350(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1347;
}
// work 45132
Value w8569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_53871 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1278, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_53940 = get(_Heaven_53871->v, NM(928), SITE(79073));
double left_53941 = (truthy(rush2_53940) ? 300000.0 : (({ Value t117995 = get(self, NM(97), SITE(79075)); less(t117995, ({ const Value t117994 = get(self, NM(2355), SITE(79076)); truthy(t117994) ? t117994 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1275) : (({ Value t117993 = get(self, NM(97), SITE(79074)); less(t117993, Value(G.WARM6_1276), 0); }) ? G.START2_1275 : G.STEADY_1274))); double guard2_53942 = 0.0;
while ((less(get(self, NM(2699), SITE(79077)), Value(0.0), 1) && (left_53941 > 0.0))) {
{
(void)call(G.tileRow_1217, undefined, nullptr, uint32_t(0));
({ const Value t117996 = self; const Value t117998 = get(t117996, NM(2699), SITE(79078)); const double t117999 = (num(t117998) - 1.0); set(t117996, NM(2699), Value(t117999), SITE(79079)); t117999; });
(void)(left_53941 = (left_53941 - 420.0));
}
}
if (truthy(get(self, NM(2699), SITE(79080)))) {
{
(void)({ const bool t118000 = true; set(self, NM(903), Value(t118000), SITE(79081)); t118000; });
return undefined;
}
}
if ((!truthy(get(self, NM(1841), SITE(79082))) && !truthy(get(self, NM(2698), SITE(79083))))) {
{
for (Walk t118001(({ const Value t118002 = get(self, NM(419), SITE(79084)); invoke(t118002, NM(1277), SITE(79085), nullptr, uint32_t(0)); })); t118001.next();) { Value q2_53943 = t118001.now();
if (truthy(({ const Value t118010 = ({ const Value t118008 = ({ const Value t118006 = ({ const Value t118004 = ({ const Value t118003 = get(q2_53943, NM(75), SITE(79086)); !truthy(t118003) ? t118003 : Value(!truthy(get(q2_53943, NM(76), SITE(79087)))); }); !truthy(t118004) ? t118004 : get(q2_53943, NM(653), SITE(79088)); }); !truthy(t118006) ? t118006 : Value(({ Value t118005 = get(q2_53943, NM(2704), SITE(79089)); less(t118005, Value((num(get(self, NM(97), SITE(79090))) - 1.0)), 3); })); }); !truthy(t118008) ? t118008 : Value((({ Value t118007 = get(self, NM(105), SITE(79091)); (num(t118007) - num(get(q2_53943, NM(1185), SITE(79092)))); }) > 1.5)); }); !truthy(t118010) ? t118010 : Value(({ Value t118009 = get(self, NM(1426), SITE(79093)); less(t118009, Value((G.MOST5_1277 * 0.8)), 0); })); }))) {
{
(void)({ const Value t118012 = made(SHAPE(1453), {q2_53943, Value(true), ({ const Value t118011[] = {get(q2_53943, NM(9), SITE(79094)), get(q2_53943, NM(594), SITE(79095)), get(q2_53943, NM(1134), SITE(79096)), get(q2_53943, NM(86), SITE(79097)), add(get(q2_53943, NM(2396), SITE(79098)), Value(1.0)), get(q2_53943, NM(584), SITE(79099))}; call(G.shape4_5631, undefined, t118011, uint32_t(6)); })}); set(self, NM(1841), t118012, SITE(79100)); t118012; });
break;
}
}
}
}
}
if (truthy(({ const bool t118013 = !truthy(get(self, NM(1841), SITE(79101))); !t118013 ? Value(t118013) : get(self, NM(2698), SITE(79102)); }))) {
{
Value q2_53944 = get(self, NM(2698), SITE(79103));
(void)({ const Value t118015 = made(SHAPE(1454), {q2_53944, ({ const Value t118014[] = {get(q2_53944, NM(9), SITE(79104)), get(q2_53944, NM(594), SITE(79105)), get(q2_53944, NM(1134), SITE(79106)), get(q2_53944, NM(86), SITE(79107)), get(q2_53944, NM(2396), SITE(79108)), get(q2_53944, NM(584), SITE(79109))}; call(G.shape4_5631, undefined, t118014, uint32_t(6)); })}); set(self, NM(1841), t118015, SITE(79110)); t118015; });
}
}
if (truthy(({ const bool t118016 = !truthy(get(self, NM(2697), SITE(79111))); !t118016 ? Value(t118016) : get(self, NM(365), SITE(79112)); }))) {
(void)({ const Value t118017 = made(SHAPE(1451), {get(self, NM(365), SITE(79113)), Value(0.0)}); set(self, NM(2697), t118017, SITE(79114)); t118017; });
}
if (truthy(get(self, NM(2697), SITE(79115)))) {
{
Value d_53945 = get(self, NM(2697), SITE(79116)); Value q2_53946 = get(d_53945, NM(529), SITE(79117)); double all6_53947 = ({ Value t118018 = get(q2_53946, NM(594), SITE(79118)); (num(t118018) * num(get(q2_53946, NM(1134), SITE(79119)))); });
if (!truthy(get(d_53945, NM(1130), SITE(79120)))) {
{
(void)({ const Value t118019 = self; ({ const Value t118020[] = {q2_53946}; invoke(t118019, NM(205), SITE(79121), t118020, uint32_t(1)); }); });
(void)({ const Value t118021 = get(self, NM(2700), SITE(79122)); set(d_53945, NM(2700), t118021, SITE(79123)); t118021; });
(void)({ const Value t118024 = ({ const Value t118022 = self; ({ const Value t118023[] = {q2_53946}; invoke(t118022, NM(677), SITE(79124), t118023, uint32_t(1)); }); }); set(d_53945, NM(1130), t118024, SITE(79125)); t118024; });
(void)({ const Value t118028 = (truthy(get(q2_53946, NM(76), SITE(79130))) ? ({ const Value t118025[] = {Value(({ double t118027 = ({ Value t118026 = get(self, NM(105), SITE(79126)); (num(t118026) - num(get(q2_53946, NM(80), SITE(79127)))); }); (t118027 / num(get(get(q2_53946, NM(820), SITE(79128)), NM(276), SITE(79129)))); }))}; call(G.clamp_25, undefined, t118025, uint32_t(1)); }) : Value(0.0)); set(d_53945, NM(832), t118028, SITE(79131)); t118028; });
}
}
double to_53948 = Jmin(all6_53947, num(({ Value t118034 = get(d_53945, NM(92), SITE(79132)); add(t118034, Value(({ double t118033 = (truthy(({ const Value t118031 = rush2_53940; truthy(t118031) ? t118031 : Value(({ Value t118030 = get(self, NM(97), SITE(79133)); less(t118030, ({ const Value t118029 = get(self, NM(2355), SITE(79134)); truthy(t118029) ? t118029 : Value(0.0); }), 0); })); })) ? all6_53947 : 0.0); Jmax(t118033, (({ Value t118032 = get(self, NM(97), SITE(79135)); less(t118032, Value(G.WARM6_1276), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_53945, NM(1130), SITE(79136)))) {
(void)({ const Value t118035[] = {get(q2_53946, NM(75), SITE(79137)), get(q2_53946, NM(76), SITE(79138)), get(d_53945, NM(832), SITE(79139)), get(get(d_53945, NM(1130), SITE(79140)), NM(607), SITE(79141)), get(self, NM(2700), SITE(79142)), get(self, NM(1678), SITE(79143)), get(d_53945, NM(92), SITE(79144)), Value(to_53948)}; call(G.tint3_5632, undefined, t118035, uint32_t(8)); });
}
(void)(left_53941 = ({ double t118036 = left_53941; (t118036 - ((to_53948 - num(get(d_53945, NM(92), SITE(79145)))) * 0.012)); }));
(void)({ const double t118037 = to_53948; set(d_53945, NM(92), Value(t118037), SITE(79146)); t118037; });
if ((to_53948 >= all6_53947)) {
{
(void)({ const Value t118038 = self; ({ const Value t118039[] = {q2_53946, d_53945}; invoke(t118038, NM(1015), SITE(79147), t118039, uint32_t(2)); }); });
(void)({ const Value t118040 = null; set(self, NM(2697), t118040, SITE(79148)); t118040; });
}
}
}
}
while (truthy(({ const Value t118043 = ({ const Value t118041 = get(self, NM(1841), SITE(79149)); !truthy(t118041) ? t118041 : Value((left_53941 > 0.0)); }); !truthy(t118043) ? t118043 : Value((({ const double t118042 = guard2_53942; guard2_53942 = (t118042 + 1.0); t118042; }) < 4000.0)); }))) {
{
Value j_53949 = get(self, NM(1841), SITE(79150)); Value r_53950 = ({ const Value t118044 = get(j_53949, NM(201), SITE(79151)); invoke(t118044, NM(474), SITE(79152), nullptr, uint32_t(0)); });
if (!truthy(get(r_53950, NM(838), SITE(79153)))) {
{
(void)(left_53941 = ({ double t118046 = left_53941; (t118046 - ({ Value t118045 = get(r_53950, NM(475), SITE(79154)); (num(t118045) * num(get(get(get(j_53949, NM(529), SITE(79155)), NM(820), SITE(79156)), NM(505), SITE(79157)))); })); }));
continue;
}
}
Value q2_53951 = get(j_53949, NM(529), SITE(79158));
(void)({ const Value t118047 = self; const Value t118049 = get(t118047, NM(1426), SITE(79159)); const Value t118050 = add(t118049, Value(({ Value t118051 = get(q2_53951, NM(594), SITE(79160)); (num(t118051) * num(get(q2_53951, NM(1134), SITE(79161)))); }))); set(t118047, NM(1426), t118050, SITE(79162)); t118050; });
if (truthy(get(j_53949, NM(474), SITE(79163)))) {
{
(void)({ const Value t118052 = get(r_53950, NM(475), SITE(79164)); set(q2_53951, NM(76), t118052, SITE(79165)); t118052; });
(void)({ const Value t118053 = get(self, NM(105), SITE(79166)); set(q2_53951, NM(80), t118053, SITE(79167)); t118053; });
}
} else {
{
(void)({ const Value t118054 = get(r_53950, NM(475), SITE(79168)); set(q2_53951, NM(75), t118054, SITE(79169)); t118054; });
(void)({ const Value t118055 = get(self, NM(97), SITE(79170)); set(q2_53951, NM(6), t118055, SITE(79171)); t118055; });
}
}
(void)({ const Value t118056 = null; set(self, NM(1841), t118056, SITE(79172)); t118056; });
}
}
(void)({ const bool t118061 = !!truthy(({ const Value t118060 = ({ const Value t118058 = ({ const Value t118057 = get(self, NM(2698), SITE(79173)); truthy(t118057) ? t118057 : get(self, NM(2697), SITE(79174)); }); truthy(t118058) ? t118058 : get(self, NM(365), SITE(79175)); }); truthy(t118060) ? t118060 : ({ const Value t118059 = get(self, NM(1841), SITE(79176)); !truthy(t118059) ? t118059 : Value(!truthy(get(get(self, NM(1841), SITE(79177)), NM(474), SITE(79178)))); }); })); set(self, NM(903), Value(t118061), SITE(79179)); t118061; });
(void)({ const Value t118062 = null; set(self, NM(2698), t118062, SITE(79180)); t118062; });
(void)({ const double t118063 = 0.0; set(self, NM(2202), Value(t118063), SITE(79181)); t118063; });
(void)({ const Value t118064 = null; set(self, NM(365), t118064, SITE(79182)); t118064; });
(void)({ const double t118065 = 0.0; set(self, NM(1117), Value(t118065), SITE(79183)); t118065; });
if (((Jmod(num(get(self, NM(97), SITE(79184))), 40.0) == 0.0) || ({ Value t118066 = get(self, NM(1426), SITE(79185)); less(t118066, Value(G.MOST5_1277), 1); }))) {
{
for (Walk t118067(get(self, NM(419), SITE(79186))); t118067.next();) { const Value t118068 = listOf(t118067.now()); Value k_53952 = element(t118068, 0.0); Value q2_53953 = element(t118068, 1.0);
if (({ Value t118071 = get(q2_53953, NM(2704), SITE(79187)); less(t118071, Value(({ Value t118070 = get(self, NM(97), SITE(79188)); (num(t118070) - (({ Value t118069 = get(self, NM(1426), SITE(79189)); less(t118069, Value(G.MOST5_1277), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t118072 = self; ({ const Value t118073[] = {k_53952, q2_53953}; invoke(t118072, NM(893), SITE(79190), t118073, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// soak 45941
Value w8596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54122 = c[0]; Value o_54123 = c[1]; Value rate_54124 = c[2]; 
Value g_54125 = get(self, NM(342), SITE(79887)); Value T4_54126 = get(o_54123, NM(84), SITE(79888)); double m3_54127 = ({ double t118813 = (num(dt_54122) / 60.0); (t118813 * num(({ const Value t118812[] = {rate_54124, Value(12.0), Value(90.0)}; call(G.clamp_25, undefined, t118812, uint32_t(3)); }))); }); bool dry6_54128 = !!truthy(get(o_54123, NM(432), SITE(79889))); Value r_54129 = (dry6_54128 ? Value(0.0) : get(o_54123, NM(83), SITE(79890))); double liquid_54130 = ({ Value t118815 = ({ const Value t118814[] = {r_54129}; call(G.mmh_1298, undefined, t118814, uint32_t(1)); }); (num(t118815) * (1.0 - num(get(o_54123, NM(868), SITE(79891))))); }); double I2_54131 = (liquid_54130 + Jmin(2.6, (({ Value t118816 = get(g_54125, NM(2721), SITE(79892)); (num(t118816) * Jmax(0.0, (num(T4_54126) - 0.5))); }) * 0.3))); Value was_54132 = ({ const Value t118818 = ({ const bool t118817 = equal(get(self, NM(919), SITE(79893)), TX(3007)); !t118817 ? Value(t118817) : get(o_54123, NM(472), SITE(79894)); }); truthy(t118818) ? t118818 : Value(0.0); });
double aim2_54133 = ({ Value t118820 = ({ const Value t118819[] = {Value(I2_54131)}; call(G.film_1299, undefined, t118819, uint32_t(1)); }); double t118821 = (num(was_54132) * 0.2); double t118822 = ((less(get(o_54123, NM(1128), SITE(79896)), Value(0.5), 1) && less(T4_54126, Value(0.0), 1)) ? (0.02 * num(get(o_54123, NM(1128), SITE(79895)))) : 0.0); Jmax(Jmax(Jmax(num(t118820), t118821), t118822), ((less(get(g_54125, NM(209), SITE(79898)), Value(0.1), 1) && less(T4_54126, Value((-4.0)), 1)) ? (0.1 * num(get(g_54125, NM(209), SITE(79897)))) : 0.0)); });
if (less(Value(aim2_54133), get(g_54125, NM(489), SITE(79899)), 1)) {
(void)({ const Value t118823 = g_54125; const Value t118825 = get(t118823, NM(489), SITE(79900)); const Value t118826 = add(t118825, Value(({ double t118827 = (aim2_54133 - num(get(g_54125, NM(489), SITE(79901)))); (t118827 * (1.0 - std::exp(((-num(dt_54122)) / 11.0)))); }))); set(t118823, NM(489), t118826, SITE(79902)); t118826; });
} else {
{
if (less(get(g_54125, NM(489), SITE(79903)), Value(0.25), 1)) {
(void)({ const Value t118828 = g_54125; const Value t118830 = get(t118828, NM(489), SITE(79904)); const double t118831 = (num(t118830) - ({ double t118832 = ((num(get(g_54125, NM(489), SITE(79905))) - Jmax(0.25, aim2_54133)) + 0.01); (t118832 * (1.0 - std::exp(((-num(dt_54122)) / 22.0)))); })); set(t118828, NM(489), Value(t118831), SITE(79906)); t118831; });
}
(void)({ const double t118836 = Jmax(aim2_54133, ({ Value t118835 = get(g_54125, NM(489), SITE(79907)); (num(t118835) - ({ double t118834 = (({ double t118833 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_54126))))) * (1.0 + (0.1 * num(get(o_54123, NM(293), SITE(79908)))))); (t118833 * (1.0 - (0.5 * num(get(o_54123, NM(171), SITE(79909)))))); }) * m3_54127); (t118834 * (less(get(self, NM(928), SITE(79910)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_54125, NM(489), Value(t118836), SITE(79911)); t118836; });
}
}
(void)({ const Value t118840 = ({ const Value t118837[] = {Value(({ Value t118839 = ({ Value t118838 = get(g_54125, NM(1649), SITE(79912)); add(t118838, Value(((((I2_54131 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_54125, NM(1649), SITE(79913))) - 1.2)))) * m3_54127))); }); (num(t118839) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_54126)))) * (less(get(g_54125, NM(1649), SITE(79914)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_54127)); })), Value(0.0), Value(12.0)}; call(G.clamp_25, undefined, t118837, uint32_t(3)); }); set(g_54125, NM(1649), t118840, SITE(79915)); t118840; });
(void)({ const Value t118842 = ({ const Value t118841[] = {add(get(g_54125, NM(220), SITE(79916)), Value((((Jmax(0.0, (I2_54131 - 24.0)) / 60.0) - 0.12) * m3_54127))), Value(0.0), Value(26.0)}; call(G.clamp_25, undefined, t118841, uint32_t(3)); }); set(g_54125, NM(220), t118842, SITE(79917)); t118842; });
double fall2_54134 = ((5.0 * Jpow(num(r_54129), 1.4)) * num(get(o_54123, NM(868), SITE(79918))));
(void)({ const Value t118848 = ({ const Value t118843[] = {Value((({ double t118847 = ({ Value t118844 = add(get(g_54125, NM(2721), SITE(79919)), Value(((fall2_54134 / 60.0) * m3_54127))); (num(t118844) - ((Jmax(0.0, (num(T4_54126) - 0.5)) * 0.06) * m3_54127)); }); (t118847 - ((({ Value t118846 = get(g_54125, NM(2721), SITE(79920)); (num(t118846) * num(({ const Value t118845[] = {T4_54126, Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t118845, uint32_t(3)); }))); }) * num(dt_54122)) / 22.0)); }) - (truthy(liquid_54130) ? ((liquid_54130 * 0.004) * m3_54127) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t118843, uint32_t(3)); }); set(g_54125, NM(2721), t118848, SITE(79921)); t118848; });
(void)({ const Value t118852 = ({ const Value t118849[] = {({ Value t118851 = get(g_54125, NM(209), SITE(79922)); add(t118851, Value((((((fall2_54134 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t118850[] = {Value((num(T4_54126) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t118850, uint32_t(3)); })) / 25.0)) * num(dt_54122)))); })}; call(G.clamp_25, undefined, t118849, uint32_t(1)); }); set(g_54125, NM(209), t118852, SITE(79923)); t118852; });
(void)({ const Value t118856 = ({ const Value t118853[] = {({ Value t118855 = get(g_54125, NM(2710), SITE(79924)); add(t118855, Value(((equal(get(self, NM(919), SITE(79925)), TX(6465)) && less(T4_54126, Value(0.0), 0)) ? (num(dt_54122) / 40.0) : ({ double t118854 = ((-num(dt_54122)) / 90.0); (t118854 - ((Jmax(0.0, num(T4_54126)) * num(dt_54122)) / 60.0)); })))); })}; call(G.clamp_25, undefined, t118853, uint32_t(1)); }); set(g_54125, NM(2710), t118856, SITE(79926)); t118856; });
(void)({ const Value t118861 = ({ const Value t118857[] = {({ Value t118860 = get(g_54125, NM(2707), SITE(79927)); add(t118860, Value((less(T4_54126, Value((-0.5)), 0) ? (((less(get(g_54125, NM(489), SITE(79929)), Value(0.04), 1) || less(get(g_54125, NM(2710), SITE(79930)), Value(0.3), 1)) || less(get(g_54125, NM(209), SITE(79931)), Value(0.5), 1)) ? ({ double t118858 = (num(dt_54122) / 80.0); (t118858 * (less(get(g_54125, NM(2710), SITE(79928)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_54122)) / 300.0)) : (((-num(({ const Value t118859[] = {T4_54126, Value(0.3), Value(0.9)}; call(G.clamp_25, undefined, t118859, uint32_t(3)); }))) * num(dt_54122)) / 12.0)))); }), Value(0.0), Value((less(get(g_54125, NM(2710), SITE(79932)), Value(0.3), 1) ? 0.34 : 0.55))}; call(G.clamp_25, undefined, t118857, uint32_t(3)); }); set(g_54125, NM(2707), t118861, SITE(79933)); t118861; });
if ((less(T4_54126, Value((-1.0)), 0) && !truthy(liquid_54130))) {
(void)({ const double t118863 = Jmax(0.0, ({ Value t118862 = get(g_54125, NM(489), SITE(79934)); (num(t118862) - (num(dt_54122) / 200.0)); })); set(g_54125, NM(489), Value(t118863), SITE(79935)); t118863; });
}
{
double u_54135 = ({ double t118868 = (0.96 * num(({ const Value t118864[] = {Value(({ Value t118865 = get(g_54125, NM(209), SITE(79936)); Jmax(num(t118865), (num(get(g_54125, NM(2721), SITE(79937))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t118864, uint32_t(3)); }))); double t118869 = (0.92 * num(({ const Value t118866[] = {get(o_54123, NM(1162), SITE(79938)), Value(0.34), Value(0.8)}; call(G.ease_28, undefined, t118866, uint32_t(3)); }))); Jmax(Jmax(t118868, t118869), (0.42 * num(({ const Value t118867[] = {get(o_54123, NM(1328), SITE(79939)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t118867, uint32_t(3)); })))); });
(void)({ const double t118872 = (less(Value(u_54135), get(g_54125, NM(1150), SITE(79943)), 1) ? Jmin(u_54135, num(({ Value t118870 = get(g_54125, NM(1150), SITE(79940)); add(t118870, Value((num(dt_54122) / (less(get(self, NM(928), SITE(79941)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_54135, ({ Value t118871 = get(g_54125, NM(1150), SITE(79942)); (num(t118871) - (num(dt_54122) / 80.0)); }))); set(g_54125, NM(1150), Value(t118872), SITE(79944)); t118872; });
}
(void)({ const Value t118876 = ({ const Value t118873[] = {Value(({ Value t118875 = ({ Value t118874 = get(g_54125, NM(175), SITE(79945)); add(t118874, Value((dry6_54128 ? 0.0 : (less(get(o_54123, NM(175), SITE(79947)), Value(0.15), 1) ? ((num(get(o_54123, NM(175), SITE(79946))) * num(dt_54122)) / 45.0) : ((-num(dt_54122)) / 220.0))))); }); (num(t118875) - ((num(r_54129) * num(dt_54122)) / 30.0)); }))}; call(G.clamp_25, undefined, t118873, uint32_t(1)); }); set(g_54125, NM(175), t118876, SITE(79948)); t118876; });
return undefined;
}
// at14 46539
Value w8650(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54368 = c.fn->held_()[0]; const Value y_54369 = c.fn->held_()[1];  Value X_54393 = c[0]; 
return add(({ const Value t119634 = K_54368; ({ const Value t119635[] = {({ const Value t119636 = self; ({ const Value t119637[] = {K_54368, add(get(y_54369, NM(90), SITE(80568)), X_54393), get(y_54369, NM(88), SITE(80569))}; invoke(t119636, NM(342), SITE(80570), t119637, uint32_t(3)); }); }), get(y_54369, NM(88), SITE(80571))}; invoke(t119634, NM(269), SITE(80572), t119635, uint32_t(2)); }); }), Value(1.0));
}
// put5 46539
Value f8651(Value X_54394, Value f3_54395, Value a2_54396, Value c2_54372, Value x_54370, Value m3_54371, Value at14_54378) { if (missing(a2_54396)) a2_54396 = Value(1.0); 
if (less(a2_54396, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t119638 = c2_54372; invoke(t119638, NM(54), SITE(80573), nullptr, uint32_t(0)); });
(void)({ const Value t119639 = a2_54396; set(c2_54372, NM(163), t119639, SITE(80574)); t119639; });
(void)({ const Value t119640 = c2_54372; ({ const Value t119641[] = {add(x_54370, Value((num(X_54394) * num(m3_54371)))), ({ const Value t119642[] = {X_54394}; call(at14_54378, undefined, t119642, uint32_t(1)); })}; invoke(t119640, NM(165), SITE(80575), t119641, uint32_t(2)); }); });
(void)({ const Value t119643 = c2_54372; ({ const Value t119644[] = {m3_54371, Value((-num(m3_54371)))}; invoke(t119643, NM(137), SITE(80576), t119644, uint32_t(2)); }); });
(void)({ const double t119645 = (0.9 / num(m3_54371)); set(c2_54372, NM(144), Value(t119645), SITE(80577)); t119645; });
(void)call(f3_54395, undefined, nullptr, uint32_t(0));
(void)({ const Value t119646 = c2_54372; invoke(t119646, NM(61), SITE(80578), nullptr, uint32_t(0)); });
return undefined;
}
// function 47619
Value w8737(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_55010 = c.fn->held_()[0]; const Value q2_55045 = c.fn->held_()[1];   
return ({ const Value t121273 = get(self, NM(1022), SITE(81927)); ({ const Value t121274[] = {K_55010, q2_55045}; invoke(t121273, NM(2760), SITE(81928), t121274, uint32_t(2)); }); });
}
// box4 48701
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value p_55795 = c[0]; Value t_55796 = c[1]; Value t122764 = c[2]; if (t122764.undef()) t122764 = Value(object()); Value s2_55797 = t122764; 
(void)({ const Value t122765 = p_55795; ({ const Value t122766[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t122767 = p_55795; ({ const Value t122768[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(6596)}), listed({Value(1.0), G.CARD_1340})}; invoke(t122767, NM(201), SITE(82958), t122768, uint32_t(6)); }); })}; invoke(t122765, NM(108), SITE(82959), t122766, uint32_t(5)); }); });
(void)({ const Value t122769 = p_55795; ({ const Value t122770[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1340, Value(0.018)}; invoke(t122769, NM(168), SITE(82960), t122770, uint32_t(3)); }); });
(void)({ const Value t122771 = p_55795; ({ const Value t122772[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1340, Value(0.018)}; invoke(t122771, NM(168), SITE(82961), t122772, uint32_t(3)); }); });
(void)({ const Value t122773 = p_55795; ({ const Value t122774[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(6597), Value(0.0)}; invoke(t122773, NM(108), SITE(82962), t122774, uint32_t(6)); }); });
Value l_55798 = ({ const Value t122775 = t_55796; ({ const Value t122776[] = {TX(477)}; invoke(t122775, NM(45), SITE(82963), t122776, uint32_t(1)); }); });
(void)({ const Value t122777 = l_55798; ({ const Value t122778[] = {Value(function(w8835, "", 2, {p_55795, l_55798}, 2))}; invoke(t122777, NM(12), SITE(82964), t122778, uint32_t(1)); }); });
return undefined;
}
// row 51508
Value w9021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_56549 = c[0]; Value f3_56550 = c[1]; Value i_56551 = c[2]; 
Value r_56552 = element(get(self, NM(586), SITE(84001)), n3_56549); double q2_56553 = double(i32(num(i_56551)) & i32(1023.0));
if (!equal(element(get(r_56552, NM(92), SITE(84002)), q2_56553), i_56551)) {
{
const Value t124380 = listOf(({ const Value t124377 = self; ({ const Value t124378[] = {Value((({ double t124379 = (num(i_56551) * G.STEP7_1538); (t124379 * num(element(G.Z3_1537, n3_56549))); }) / num(f3_56550))), element(G.Z3_1537, n3_56549), add(Value(700.0), n3_56549)}; invoke(t124377, NM(344), SITE(84003), t124378, uint32_t(3)); }); })); Value h4_56554 = element(t124380, 0.0); Value s2_56555 = element(t124380, 1.0);
(void)({ const Value t124381 = i_56551; put(get(r_56552, NM(92), SITE(84004)), Value(q2_56553), t124381); t124381; });
(void)({ const Value t124382 = h4_56554; put(get(r_56552, NM(167), SITE(84005)), Value(q2_56553), t124382); t124382; });
(void)({ const Value t124383 = s2_56555; put(get(r_56552, NM(439), SITE(84006)), Value(q2_56553), t124383); t124383; });
}
}
return Value(q2_56553);
}
// function 51781
Value w9054(const Call& c) { (void)c;   const Value f3_56757 = c.fn->held_()[0];  Value __56758 = c[0]; Value i_56759 = c[1]; 
return ({ const Value t124698[] = {add(i_56759, Value(1.0))}; call(f3_56757, undefined, t124698, uint32_t(1)); });
}
// cliffabbey 56751
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value K_57344 = c[0]; Value i_57345 = c[1]; Value T4_57346 = c[2]; 
Value g_57347 = ({ const Value t126316 = K_57344; ({ const Value t126317[] = {Value(0.55), get(T4_57346, NM(200), SITE(85147))}; invoke(t126316, NM(356), SITE(85148), t126317, uint32_t(2)); }); }); Value P14_57348 = f92(K_57344, T4_57346, made(SHAPE(1195), {g_57347, Value((less(({ const Value t126318 = T4_57346; ({ const Value t126319[] = {Value(1.0)}; invoke(t126318, NM(108), SITE(85149), t126319, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_57349 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_57352 = 0.0;
for (; (e_57352 <= 30.0); (e_57352 = (e_57352 + 1.0))) {
{
double u_57353 = (e_57352 / 30.0);
(void)({ const Value t126321 = l_57349; ({ const Value t126322[] = {listed({Value((((-140.0) + (280.0 * u_57353)) + (5.0 * (num(({ const Value t126323[] = {get(i_57345, NM(86), SITE(85150)), Value(e_57352), Value(5.0)}; call(G.hash_29, undefined, t126323, uint32_t(3)); })) - 0.5)))), Value(({ double t126326 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_57353))))) + (30.0 * num(({ const Value t126324[] = {get(i_57345, NM(86), SITE(85151)), Value(4.0), Value((u_57353 * 6.0))}; call(G.noise_30, undefined, t126324, uint32_t(3)); })))); (t126326 + (13.0 * (num(({ const Value t126325[] = {get(i_57345, NM(86), SITE(85152)), Value(e_57352)}; call(G.hash_29, undefined, t126325, uint32_t(2)); })) - 0.5))); }))})}; invoke(t126321, NM(5), SITE(85153), t126322, uint32_t(1)); }); });
}
} }
(void)({ const Value t126327 = l_57349; ({ const Value t126328[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t126327, NM(5), SITE(85154), t126328, uint32_t(1)); }); });
(void)({ const Value t126329 = P14_57348; ({ const Value t126330[] = {l_57349, ({ const Value t126331 = K_57344; ({ const Value t126332[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t126331, NM(253), SITE(85155), t126332, uint32_t(2)); }); })}; invoke(t126329, NM(211), SITE(85156), t126330, uint32_t(2)); }); });
if (less(get(K_57344, NM(307), SITE(85157)), Value(0.3), 1)) {
(void)({ const Value t126333[] = {K_57344, P14_57348, ({ const Value t126334 = l_57349; ({ const Value t126335[] = {Value(2.0), Value((-2.0))}; invoke(t126334, NM(197), SITE(85158), t126335, uint32_t(2)); }); }), Value(function(w9132, "", 1, {i_57345, K_57344}, 2))}; call(G.cap_435, undefined, t126333, uint32_t(4)); });
}
Value v_57350 = Value(array());
{ double e_57355 = 0.0;
for (; (e_57355 < 16.0); (e_57355 = (e_57355 + 1.0))) {
{
double a2_57356 = ({ double t126338 = ((-110.0) + (e_57355 * 15.0)); (t126338 + (8.0 * num(({ const Value t126337[] = {get(i_57345, NM(86), SITE(85159)), Value(e_57355), Value(6.0)}; call(G.hash_29, undefined, t126337, uint32_t(3)); })))); }); double j_57357 = (Jround((((a2_57356 + 140.0) / 280.0) * 30.0)) + 1.0); double b_57358 = ({ double t126340 = (num(element(element(l_57349, j_57357), 1.0)) - 8.0); Jmin(t126340, (66.0 + (80.0 * num(({ const Value t126339[] = {get(i_57345, NM(86), SITE(85160)), Value(e_57355), Value(2.0)}; call(G.hash_29, undefined, t126339, uint32_t(3)); }))))); }); double d_57359 = (14.0 + (18.0 * num(({ const Value t126341[] = {get(i_57345, NM(86), SITE(85161)), Value(e_57355), Value(7.0)}; call(G.hash_29, undefined, t126341, uint32_t(3)); }))));
if ((((a2_57356 < (-58.0)) || (a2_57356 > 60.0)) || ((b_57358 - d_57359) > 78.0))) {
(void)({ const Value t126342 = v_57350; ({ const Value t126343[] = {listed({listed({Value(a2_57356), Value(b_57358)}), listed({Value((a2_57356 + 1.5)), Value((b_57358 - (d_57359 * 0.5)))}), listed({Value(((a2_57356 + (6.0 * num(({ const Value t126344[] = {get(i_57345, NM(86), SITE(85162)), Value(e_57355), Value(8.0)}; call(G.hash_29, undefined, t126344, uint32_t(3)); })))) - 1.0)), Value((b_57358 - d_57359))})})}; invoke(t126342, NM(5), SITE(85163), t126343, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t126345 = P14_57348; ({ const Value t126346[] = {v_57350, ({ const Value t126347 = K_57344; ({ const Value t126348[] = {G.BLACK2_276, Value(0.28)}; invoke(t126347, NM(198), SITE(85164), t126348, uint32_t(2)); }); }), Value(0.8)}; invoke(t126345, NM(213), SITE(85165), t126346, uint32_t(3)); }); });
Value w_57351 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t126349 = P14_57348; ({ const Value t126350[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_57351}; invoke(t126349, NM(212), SITE(85166), t126350, uint32_t(5)); }); });
(void)({ const Value t126351 = P14_57348; ({ const Value t126352[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_57345, NM(86), SITE(85167))}; invoke(t126351, NM(222), SITE(85168), t126352, uint32_t(9)); }); });
(void)({ const Value t126353 = P14_57348; ({ const Value t126354[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t126355 = P14_57348; ({ const Value t126356[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t126355, NM(217), SITE(85169), t126356, uint32_t(1)); }); })}; invoke(t126353, NM(211), SITE(85170), t126354, uint32_t(2)); }); });
(void)({ const Value t126357[] = {P14_57348, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_57345, NM(86), SITE(85171)), Value(1.0), w_57351}; call(G.bell3_1616, undefined, t126357, uint32_t(8)); });
(void)({ const Value t126358 = P14_57348; ({ const Value t126359[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t126358, NM(211), SITE(85172), t126359, uint32_t(2)); }); });
(void)({ const Value t126360 = P14_57348; ({ const Value t126361[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t126360, NM(213), SITE(85173), t126361, uint32_t(3)); }); });
(void)({ const Value t126362 = P14_57348; ({ const Value t126363[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t126362, NM(220), SITE(85174), t126363, uint32_t(3)); }); });
{ double e_57360 = 0.0;
for (; (e_57360 < 14.0); (e_57360 = (e_57360 + 1.0))) {
(void)({ const Value t126365 = P14_57348; ({ const Value t126366[] = {Value(((-136.0) + (e_57360 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t126367 = T4_57346; ({ const Value t126368[] = {Value(8.0), Value(e_57360)}; invoke(t126367, NM(108), SITE(85175), t126368, uint32_t(2)); }); }))))), TX(92), Value(e_57360)}; invoke(t126365, NM(229), SITE(85176), t126366, uint32_t(5)); }); });
} }
return undefined;
}
// sailboats 56814
Value w9136(const Call& c) { Globals& G = *now_; (void)c;     Value K_57384 = c[0]; Value i_57385 = c[1]; Value T4_57386 = c[2]; 
(void)({ const Value t126441 = get(K_57384, NM(110), SITE(85216)); invoke(t126441, NM(54), SITE(85217), nullptr, uint32_t(0)); });
(void)({ const Value t126442 = G.sights2_460; ({ const Value t126443[] = {K_57384, i_57385, T4_57386}; invoke(t126442, NM(2795), SITE(85218), t126443, uint32_t(3)); }); });
(void)({ const Value t126444 = get(K_57384, NM(110), SITE(85219)); invoke(t126444, NM(61), SITE(85220), nullptr, uint32_t(0)); });
return undefined;
}
// function 57049
Value w9172(const Call& c) { (void)c;     Value e_57524 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_57524) * 5.2))), Value((0.4 + (num(e_57524) * 0.42)))}), listed({Value(((-20.0) + (num(e_57524) * 5.2))), Value((1.4 + (num(e_57524) * 0.42)))})});
}
// function 57270
Value w9208(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_57691 = c.fn->held_()[0];  Value K_57692 = c[0]; Value l_57693 = c[1]; Value T4_57694 = c[2]; 
for (Walk t127151(l_57693); t127151.next();) { Value p_57695 = t127151.now();
{
Value P14_57696 = ({ const Value t127152 = global(NM(2), SITE(85646)); ({ const Value t127153[] = {f92(K_57692, made(SHAPE(31), {get(p_57695, NM(0), SITE(85647)), get(p_57695, NM(33), SITE(85648)), get(T4_57694, NM(200), SITE(85649)), ({ const Value t127154[] = {K_57692, get(T4_57694, NM(88), SITE(85650))}; call(G.near23_1663, undefined, t127154, uint32_t(2)); }), get(T4_57694, NM(205), SITE(85651)), get(T4_57694, NM(108), SITE(85652))}), undefined), made(SHAPE(414), {K_57692})}; invoke(t127152, NM(406), SITE(85653), t127153, uint32_t(2)); }); });
(void)({ const Value t127155[] = {P14_57696, p_57695, T4_57694}; call(f3_57691, undefined, t127155, uint32_t(3)); });
}
}
return undefined;
}
// cottonwood 58952
Value w9392(const Call& c) { (void)c;     Value q2_58455 = c[0]; Value h4_58456 = c[1]; Value S37_58457 = c[2]; 
return get(S37_58457, NM(40), SITE(86561));
}
// function 61083
Value w9566(const Call& c) { (void)c;   const Value busy3_59403 = c.fn->held_()[0];  Value q2_59414 = c[0]; Value i_59415 = c[1]; Value a2_59416 = c[2]; 
return Value((!truthy(({ const Value t131303 = busy3_59403; ({ const Value t131304[] = {Value(function(w9567, "", 1, {q2_59414}, 2))}; invoke(t131303, NM(8), SITE(88210), t131304, uint32_t(1)); }); })) && (!truthy(i_59415) || (({ Value t131305 = get(q2_59414, NM(64), SITE(88211)); (num(t131305) - num(get(element(a2_59416, (num(i_59415) - 1.0)), NM(64), SITE(88212)))); }) > 200.0))));
}
// saltworks 62457
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value K_59716 = c[0]; Value i_59717 = c[1]; Value T4_59718 = c[2]; 
Value P14_59719 = ({ const Value t131757[] = {K_59716, T4_59718, made(SHAPE(1195), {({ const Value t131758 = K_59716; ({ const Value t131759[] = {Value(0.8), get(T4_59718, NM(200), SITE(88506))}; invoke(t131758, NM(356), SITE(88507), t131759, uint32_t(2)); }); }), Value((less(({ const Value t131760 = T4_59718; ({ const Value t131761[] = {Value(1.0)}; invoke(t131760, NM(108), SITE(88508), t131761, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t131757, uint32_t(3)); });
{ double e_59720 = 0.0;
for (; (e_59720 < 5.0); (e_59720 = (e_59720 + 1.0))) {
(void)({ const Value t131763 = P14_59719; ({ const Value t131764[] = {listed({listed({Value(((-96.0) + (e_59720 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_59720 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_59720 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_59720 * 34.0))), Value((-5.0))})}), ({ const Value t131765 = K_59716; ({ const Value t131766[] = {({ Value t131767 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t131767, e_59720); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t131765, NM(199), SITE(88509), t131766, uint32_t(3)); }); }), Value(false)}; invoke(t131763, NM(211), SITE(88510), t131764, uint32_t(3)); }); });
} }
for (Walk t131768(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t131768.next();) { const Value t131769 = listOf(t131768.now()); Value a2_59721 = element(t131769, 0.0); Value h4_59722 = element(t131769, 1.0);
{
(void)({ const Value t131770 = P14_59719; ({ const Value t131771[] = {listed({listed({Value((num(a2_59721) - (num(h4_59722) * 1.45))), Value((-1.0))}), listed({Value((num(a2_59721) - (num(h4_59722) * 0.3))), Value((num(h4_59722) * 0.86))}), listed({a2_59721, h4_59722}), listed({add(a2_59721, Value((num(h4_59722) * 0.34))), Value((num(h4_59722) * 0.84))}), listed({add(a2_59721, Value((num(h4_59722) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t131770, NM(211), SITE(88511), t131771, uint32_t(2)); }); });
(void)({ const Value t131772 = P14_59719; ({ const Value t131773[] = {listed({listed({a2_59721, h4_59722}), listed({add(a2_59721, Value((num(h4_59722) * 0.34))), Value((num(h4_59722) * 0.84))}), listed({add(a2_59721, Value((num(h4_59722) * 1.45))), Value((-1.0))}), listed({add(a2_59721, Value((num(h4_59722) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t131772, NM(218), SITE(88512), t131773, uint32_t(2)); }); });
}
}
(void)({ const Value t131774 = P14_59719; ({ const Value t131775[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t131774, NM(224), SITE(88513), t131775, uint32_t(5)); }); });
for (Walk t131776(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t131776.next();) { Value a2_59723 = t131776.now();
(void)({ const Value t131777 = P14_59719; ({ const Value t131778[] = {listed({listed({listed({Value((num(a2_59723) - 2.0)), Value(0.0)}), listed({a2_59723, Value((less(a2_59723, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_59723, Value(2.0)), Value(0.0)})})}), get(P14_59719, NM(205), SITE(88514)), Value(1.0)}; invoke(t131777, NM(213), SITE(88515), t131778, uint32_t(3)); }); });
}
(void)({ const Value t131779[] = {P14_59719, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_1895, undefined, t131779, uint32_t(7)); });
(void)({ const Value t131780 = P14_59719; ({ const Value t131781[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_59717, NM(86), SITE(88516)), made(SHAPE(428), {Value(0.8)})}; invoke(t131780, NM(222), SITE(88517), t131781, uint32_t(10)); }); });
(void)({ const Value t131782 = P14_59719; ({ const Value t131783[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t131782, NM(223), SITE(88518), t131783, uint32_t(5)); }); });
(void)({ const Value t131784 = P14_59719; ({ const Value t131785[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t131784, NM(212), SITE(88519), t131785, uint32_t(5)); }); });
(void)({ const Value t131786 = P14_59719; ({ const Value t131787[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t131786, NM(212), SITE(88520), t131787, uint32_t(5)); }); });
for (Walk t131788(listed({Value((-12.6)), Value((-8.6))})); t131788.next();) { Value a2_59724 = t131788.now();
(void)({ const Value t131789 = P14_59719; ({ const Value t131790[] = {a2_59724, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t131789, NM(215), SITE(88521), t131790, uint32_t(4)); }); });
}
return undefined;
}
// balanced 62725
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value K_59893 = c[0]; Value i_59894 = c[1]; Value T4_59895 = c[2]; 
Value P14_59896 = ({ const Value t132251[] = {K_59893, T4_59895, made(SHAPE(177), {Value((less(({ const Value t132252 = T4_59895; ({ const Value t132253[] = {Value(1.0)}; invoke(t132252, NM(108), SITE(88768), t132253, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132251, uint32_t(3)); }); Value R__59897 = ({ const Value t132260 = ({ Value t132255; t132255 = ({ const Value t132259 = ({ Value t132258 = get(K_59893, NM(351), SITE(88769)); element(t132258, get(({ const Value t132256 = get(K_59893, NM(101), SITE(88770)); ({ const Value t132257[] = {get(i_59894, NM(64), SITE(88771)), Value(12.0)}; invoke(t132256, NM(6), SITE(88772), t132257, uint32_t(2)); }); }), NM(355), SITE(88773))); }); if (t132259.none()) goto L132254; get(t132259, NM(315), SITE(88774)); }); L132254: t132255; }); truthy(t132260) ? t132260 : G.RED7_1881; }); Value q0_59898 = ({ const Value t132261 = K_59893; ({ const Value t132262[] = {R__59897, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t132261, NM(199), SITE(88775), t132262, uint32_t(3)); }); }); Value q1_59899 = ({ const Value t132263 = q0_59898; ({ const Value t132264[] = {Value(function(w9685, "", 1, {}, 2))}; invoke(t132263, NM(41), SITE(88776), t132264, uint32_t(1)); }); });
(void)({ const Value t132265[] = {K_59893, P14_59896, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_59898, Value(6.0), Value(0.3)}; call(G.beds_1891, undefined, t132265, uint32_t(6)); });
(void)({ const Value t132266 = P14_59896; ({ const Value t132267[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t132266, NM(218), SITE(88777), t132267, uint32_t(2)); }); });
(void)({ const Value t132268[] = {K_59893, P14_59896, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_59894, NM(86), SITE(88778)), q1_59899}; call(G.block2_1890, undefined, t132268, uint32_t(8)); });
{ double e_59901 = 0.0;
for (; (e_59901 < 3.0); (e_59901 = (e_59901 + 1.0))) {
(void)({ const Value t132270[] = {K_59893, P14_59896, ({ Value t132271 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t132271, e_59901); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t132272 = get(i_59894, NM(86), SITE(88779)); add(t132272, Value(e_59901)); }), q1_59899}; call(G.block2_1890, undefined, t132270, uint32_t(8)); });
} }
(void)({ const Value t132273[] = {K_59893, i_59894, Value((num(get(i_59894, NM(88), SITE(88780))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(204), {TX(614), Value(1.0)})}), listed({Value(9.0), made(SHAPE(3), {TX(949), Value((-1.0))})})})}; call(G.people3_1885, undefined, t132273, uint32_t(4)); });
return undefined;
}
// function 63145
Value w9718(const Call& c) { (void)c;   const Value a2_60123 = c.fn->held_()[0]; const Value b_60124 = c.fn->held_()[1]; const Value w_60125 = c.fn->held_()[2];  Value __60126 = c[0]; Value e_60127 = c[1]; 
return listed({listed({a2_60123, ({ Value t132999 = add(b_60124, Value(0.5)); add(t132999, Value((num(e_60127) * 0.55))); })}), listed({add(a2_60123, w_60125), ({ Value t133000 = add(b_60124, Value(0.5)); add(t133000, Value((num(e_60127) * 0.55))); })})});
}
// snowy6 63849
Value w9788(const Call& c) { (void)c;     Value K_60551 = c[0]; 
return Value(less(get(K_60551, NM(307), SITE(89986)), Value(0.4), 1));
}
// lemonade 64368
Value w9854(const Call& c) { Globals& G = *now_; (void)c;     Value K_60917 = c[0]; Value q2_60918 = c[1]; Value T4_60919 = c[2]; 
Value P14_60920 = f92(K_60917, T4_60919, undefined);
if (truthy(({ const Value t135012[] = {K_60917}; call(G.out5_1902, undefined, t135012, uint32_t(1)); }))) {
(void)({ const Value t135013 = K_60917; ({ const Value t135014[] = {add(get(q2_60918, NM(64), SITE(90522)), Value(0.3)), add(get(q2_60918, NM(88), SITE(90523)), Value(0.5)), ({ const Value t135015[] = {K_60917, get(q2_60918, NM(92), SITE(90524)), made(SHAPE(1547), {Value(1.0), Value(0.78)})}; call(G.kids_284, undefined, t135015, uint32_t(3)); })}; invoke(t135013, NM(107), SITE(90525), t135014, uint32_t(3)); }); });
}
(void)({ const Value t135016 = P14_60920; ({ const Value t135017[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t135016, NM(212), SITE(90526), t135017, uint32_t(5)); }); });
(void)({ const Value t135018[] = {P14_60920, TX(7339), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_1911, undefined, t135018, uint32_t(7)); });
(void)({ const Value t135019 = P14_60920; ({ const Value t135020[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t135019, NM(223), SITE(90527), t135020, uint32_t(5)); }); });
if (!truthy(({ const Value t135021[] = {K_60917}; call(G.out5_1902, undefined, t135021, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t135022 = K_60917; ({ const Value t135023[] = {Value((num(get(q2_60918, NM(64), SITE(90528))) - 1.5)), get(q2_60918, NM(88), SITE(90529)), ({ const Value t135024[] = {K_60917, add(get(q2_60918, NM(92), SITE(90530)), Value(1.0)), made(SHAPE(1208), {Value(1.0), TX(949)})}; call(G.kids_284, undefined, t135024, uint32_t(3)); })}; invoke(t135022, NM(107), SITE(90531), t135023, uint32_t(3)); }); });
(void)({ const Value t135025[] = {K_60917, q2_60918, Value(1.9), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.one4_1905, undefined, t135025, uint32_t(4)); });
return undefined;
}
// yardsale 64378
Value w9855(const Call& c) { Globals& G = *now_; (void)c;     Value K_60921 = c[0]; Value q2_60922 = c[1]; Value T4_60923 = c[2]; 
Value P14_60924 = f92(K_60921, T4_60923, undefined);
(void)({ const Value t135026[] = {P14_60924, Value((-3.4)), Value(2.4)}; call(G.table5_1913, undefined, t135026, uint32_t(3)); });
(void)({ const Value t135027[] = {P14_60924, Value(0.2), Value(2.4)}; call(G.table5_1913, undefined, t135027, uint32_t(3)); });
{ double e_60925 = 0.0;
for (; (e_60925 < 9.0); (e_60925 = (e_60925 + 1.0))) {
(void)({ const Value t135029 = P14_60924; ({ const Value t135030[] = {Value(({ double t135031 = ((-3.3) + (Jmod(e_60925, 5.0) * 0.46)); (t135031 + ((e_60925 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t135032[] = {Value(e_60925), get(q2_60922, NM(92), SITE(90532))}; call(G.hash_29, undefined, t135032, uint32_t(2)); }))))), ({ Value t135033 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t135033, Jmod(e_60925, 5.0)); }), Value(false)}; invoke(t135029, NM(212), SITE(90533), t135030, uint32_t(6)); }); });
} }
(void)({ const Value t135034 = P14_60924; ({ const Value t135035[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_60924, NM(205), SITE(90534)), Value(1.0)}; invoke(t135034, NM(213), SITE(90535), t135035, uint32_t(3)); }); });
{ double e_60926 = 0.0;
for (; (e_60926 < 5.0); (e_60926 = (e_60926 + 1.0))) {
(void)({ const Value t135037 = P14_60924; ({ const Value t135038[] = {Value((3.6 + (e_60926 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t135039 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t135039, e_60926); }), Value(false)}; invoke(t135037, NM(212), SITE(90536), t135038, uint32_t(6)); }); });
} }
(void)({ const Value t135040[] = {P14_60924, TX(7340), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_1911, undefined, t135040, uint32_t(7)); });
if (truthy(({ const Value t135041[] = {K_60921}; call(G.out5_1902, undefined, t135041, uint32_t(1)); }))) {
{ double e_60927 = 0.0;
for (; (e_60927 < 4.0); (e_60927 = (e_60927 + 1.0))) {
(void)({ const Value t135043[] = {K_60921, q2_60922, ({ Value t135044 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t135044, e_60927); }), made(SHAPE(1510), {Value((truthy(double(i32(e_60927) & i32(1.0))) ? (-1.0) : 1.0)), ((e_60927 == 1.0) ? TX(615) : TX(51)), ((e_60927 == 3.0) ? TX(613) : ({ 0.0; undefined; }))}), Value(e_60927)}; call(G.one4_1905, undefined, t135043, uint32_t(5)); });
} }
}
return undefined;
}
// day8 65075
Value w9935(const Call& c) { (void)c;     Value K_61352 = c[0]; 
return Value((less(get(get(K_61352, NM(154), SITE(91216)), NM(328), SITE(91217)), Value((-3.0)), 1) && less(get(get(K_61352, NM(102), SITE(91218)), NM(83), SITE(91219)), Value(0.3), 0)));
}
// function 65847
Value w9995(const Call& c) { (void)c;   const Value first3_61781 = c.fn->held_()[0];  Value K_61782 = c[0]; Value n3_61783 = c[1]; Value z_61784 = c[2]; Value i0_61785 = c[3]; Value N8_61786 = c[4]; Value x02_61787 = c[5]; Value dx_61788 = c[6]; Value SP_61789 = c[7]; Value Y_61790 = c[8]; 
bool wet6_61791 = (equal(get(({ Value t137357 = get(K_61782, NM(351), SITE(91957)); element(t137357, get(K_61782, NM(352), SITE(91958))); }), NM(1514), SITE(91959)), TX(1887)) || equal(get(({ Value t137358 = get(K_61782, NM(351), SITE(91960)); element(t137358, get(K_61782, NM(354), SITE(91961))); }), NM(1514), SITE(91962)), TX(1887)));
if (wet6_61791) {
(void)f2459(K_61782, n3_61783, z_61784, i0_61785, N8_61786, x02_61787, dx_61788, SP_61789, Y_61790);
}
(void)({ const Value t137359[] = {K_61782, n3_61783, z_61784, i0_61785, N8_61786, x02_61787, dx_61788, SP_61789, Y_61790}; call(first3_61781, undefined, t137359, uint32_t(9)); });
if (!wet6_61791) {
(void)f2459(K_61782, n3_61783, z_61784, i0_61785, N8_61786, x02_61787, dx_61788, SP_61789, Y_61790);
}
(void)f2468(K_61782, z_61784, i0_61785, N8_61786, x02_61787, dx_61788);
if (equal(z_61784, Value(900.0))) {
(void)f2489(K_61782);
}
(void)f2491(K_61782, z_61784);
if (equal(z_61784, Value(95.0))) {
(void)f2500(K_61782);
}
return undefined;
}
// h4 66464
Value f10033(double n4_61952, Value s2_61947) { Globals& G = *now_; 
return ({ const Value t137537[] = {s2_61947, Value(n4_61952)}; call(G.hash_29, undefined, t137537, uint32_t(2)); });
}
// banana 66499
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61990 = c[0]; 
Value L2_61991 = Value(array()); double n3_61992 = 7.0;
{ double i_61993 = 0.0;
for (; (i_61993 < n3_61992); (i_61993 = (i_61993 + 1.0))) {
{
double a2_61994 = ({ double t137580 = ((-1.15) + ((2.3 * i_61993) / (n3_61992 - 1.0))); (t137580 + (0.2 * (num(({ const Value t137579[] = {s2_61990, Value(i_61993)}; call(G.hash_29, undefined, t137579, uint32_t(2)); })) - 0.5))); }); double r_61995 = (0.62 + (0.2 * num(({ const Value t137581[] = {s2_61990, Value(i_61993), Value(2.0)}; call(G.hash_29, undefined, t137581, uint32_t(3)); })))); double x_61996 = ((std::sin(a2_61994) * r_61995) * 0.8); double y_61997 = (0.28 + ((std::cos(a2_61994) * r_61995) * 0.86)); double w_61998 = 0.07;
(void)({ const Value t137582 = L2_61991; ({ const Value t137583[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_61996 * 0.5) - w_61998)), Value((0.26 + ((y_61997 - 0.22) * 0.62)))}), listed({Value(((x_61996 * 0.86) - (w_61998 * 0.4))), Value(y_61997)}), listed({Value(x_61996), Value((y_61997 - 0.1))}), listed({Value(((x_61996 * 0.8) + w_61998)), Value((y_61997 - 0.16))}), listed({Value(((x_61996 * 0.4) + w_61998)), Value((0.26 + ((y_61997 - 0.3) * 0.4)))})})}; invoke(t137582, NM(5), SITE(92025), t137583, uint32_t(1)); }); });
}
} }
return ({ const Value t137584[] = {L2_61991, listed({({ const Value t137585[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_1956, undefined, t137585, uint32_t(6)); }), ({ const Value t137586[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_1956, undefined, t137586, uint32_t(6)); })})}; call(G.many2_1955, undefined, t137584, uint32_t(2)); });
}
// gum 66594
Value w10067(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137692[] = {Value(6.0), G.gum_1967}; call(G.set5_1954, undefined, t137692, uint32_t(2)); });
}
// function 67276
Value w10176(const Call& c) { (void)c;   const Value K_62526 = c.fn->held_()[0]; const Value q2_62527 = c.fn->held_()[1];   
(void)({ const Value t138667 = K_62526; ({ const Value t138668[] = {add(get(q2_62527, NM(64), SITE(92619)), Value(2.8)), get(q2_62527, NM(88), SITE(92620)), ({ Obj* t138669 = object(4); copyInto(t138669, ({ const Value t138670 = K_62526; ({ const Value t138671[] = {get(q2_62527, NM(92), SITE(92621))}; invoke(t138670, NM(330), SITE(92622), t138671, uint32_t(1)); }); })); t138669->put(NM(95), TX(856)); t138669->put(NM(517), TX(918)); t138669->put(NM(96), Value((-1.0))); Value{t138669}; })}; invoke(t138667, NM(107), SITE(92623), t138668, uint32_t(3)); }); });
return undefined;
}
// handcart 67304
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value K_62552 = c[0]; Value q2_62553 = c[1]; Value T4_62554 = c[2]; 
const Value t138739 = listOf(({ const Value t138738[] = {K_62552, q2_62553, T4_62554, Value(26.0), Value(1.0)}; call(G.walkOf_2006, undefined, t138738, uint32_t(5)); })); Value X_62555 = element(t138739, 0.0); Value dir_62556 = element(t138739, 1.0); Value walk4_62557 = element(t138739, 2.0); Value P14_62558 = ({ const Value t138740[] = {K_62552, add(X_62555, Value((num(dir_62556) * 1.3))), get(q2_62553, NM(88), SITE(92673)), get(T4_62554, NM(205), SITE(92674)), dir_62556}; call(G.spot_1992, undefined, t138740, uint32_t(5)); }); Value wood4_62559 = ({ const Value t138741 = T4_62554; ({ const Value t138742[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t138741, NM(143), SITE(92675), t138742, uint32_t(1)); }); });
(void)({ const Value t138743 = K_62552; ({ const Value t138744[] = {X_62555, get(q2_62553, NM(88), SITE(92676)), ({ Obj* t138745 = object(4); copyInto(t138745, ({ const Value t138746 = K_62552; ({ const Value t138747[] = {get(q2_62553, NM(92), SITE(92677))}; invoke(t138746, NM(330), SITE(92678), t138747, uint32_t(1)); }); })); t138745->put(NM(95), TX(52)); t138745->put(NM(93), walk4_62557); t138745->put(NM(96), dir_62556); Value{t138745}; })}; invoke(t138743, NM(107), SITE(92679), t138744, uint32_t(3)); }); });
(void)({ const Value t138748 = P14_62558; ({ const Value t138749[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_62559, Value(Jmax(1.6, (0.08 * num(get(P14_62558, NM(200), SITE(92680))))))}; invoke(t138748, NM(213), SITE(92681), t138749, uint32_t(3)); }); });
(void)({ const Value t138750 = P14_62558; ({ const Value t138751[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_62559}; invoke(t138750, NM(211), SITE(92682), t138751, uint32_t(2)); }); });
(void)({ const Value t138752[] = {T4_62554, P14_62558, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2011, undefined, t138752, uint32_t(7)); });
(void)({ const Value t138753 = P14_62558; ({ const Value t138754[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t138755 = T4_62554; ({ const Value t138756[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t138755, NM(143), SITE(92683), t138756, uint32_t(1)); }); }), Value(true)}; invoke(t138753, NM(215), SITE(92684), t138754, uint32_t(5)); }); });
(void)({ const Value t138757 = P14_62558; ({ const Value t138758[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t138759 = T4_62554; ({ const Value t138760[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t138759, NM(143), SITE(92685), t138760, uint32_t(1)); }); })}; invoke(t138757, NM(215), SITE(92686), t138758, uint32_t(4)); }); });
return undefined;
}
// function 68747
Value w10302(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_63261 = c.fn->held_()[0]; const Value w_63259 = c.fn->held_()[1]; const Value g_63258 = c.fn->held_()[2]; const Value always_63260 = c.fn->held_()[3];  Value K_63262 = c[0]; Value i_63263 = c[1]; Value T4_63264 = c[2]; 
Value f3_63265 = (truthy(({ const Value t140983 = heap5_63261; !truthy(t140983) ? t140983 : call(heap5_63261, undefined, nullptr, uint32_t(0)); })) ? Value(function(w10303, "", 3, {w_63259, g_63258}, 2)) : g_63258);
if ((less(get(i_63263, NM(88), SITE(94189)), Value(92.0), 1) || (!truthy(always_63260) && !truthy(({ const Value t140984 = get(K_63262, NM(183), SITE(94190)); ({ const Value t140985[] = {Value(function(w10304, "", 1, {i_63263}, 2))}; invoke(t140984, NM(8), SITE(94191), t140985, uint32_t(1)); }); }))))) {
return ({ const Value t140986[] = {K_63262, i_63263, T4_63264}; call(f3_63265, undefined, t140986, uint32_t(3)); });
}
Value y_63267 = ({ const Value t140987 = K_63262; ({ const Value t140988[] = {({ const Value t140989 = get(K_63262, NM(101), SITE(94192)); ({ const Value t140990[] = {get(i_63263, NM(64), SITE(94193))}; invoke(t140989, NM(344), SITE(94194), t140990, uint32_t(1)); }); }), get(i_63263, NM(88), SITE(94195))}; invoke(t140987, NM(269), SITE(94196), t140988, uint32_t(2)); }); });
if (less(y_63267, Value(({ Value t140991 = get(T4_63264, NM(33), SITE(94197)); (num(t140991) - (0.1 * num(get(T4_63264, NM(200), SITE(94198))))); })), 1)) {
return ({ const Value t140992[] = {K_63262, i_63263, T4_63264}; call(f3_63265, undefined, t140992, uint32_t(3)); });
}
const Value t140993 = K_63262; needObject(t140993); Value c2_63268 = get(t140993, NM(110), SITE(94199)); Value Q_63270 = ({ const Value t140994 = global(NM(2), SITE(94200)); ({ const Value t140995[] = {K_63262}; invoke(t140994, NM(1466), SITE(94201), t140995, uint32_t(1)); }); }); Value mat5_63271 = ({ const Value t140996[] = {K_63262}; call(G.near5_1728, undefined, t140996, uint32_t(1)); });
(void)({ const Value t140997 = Value(function(w10307, "", 3, {K_63262, c2_63268, i_63263}, 2)); set(Q_63270, NM(107), t140997, SITE(94202)); t140997; });
(void)({ const Value t140998 = Value(function(w10309, "", 4, {K_63262, c2_63268, i_63263}, 2)); set(Q_63270, NM(926), t140998, SITE(94203)); t140998; });
(void)({ const Value t140999 = Value(function(w10311, "", 3, {K_63262, i_63263}, 2)); set(Q_63270, NM(1454), t140999, SITE(94204)); t140999; });
(void)({ const Value t141001 = ({ const Value t141000[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_63271, undefined, t141000, uint32_t(1)); }); set(c2_63268, NM(49), t141001, SITE(94205)); t141001; });
(void)({ const Value t141002 = c2_63268; ({ const Value t141003[] = {Value(({ Value t141004 = get(T4_63264, NM(90), SITE(94206)); (num(t141004) - (num(w_63259) * num(get(T4_63264, NM(200), SITE(94207))))); })), y_63267, Value(({ double t141005 = (2.0 * num(w_63259)); (t141005 * num(get(T4_63264, NM(200), SITE(94208)))); })), Value(((num(get(T4_63264, NM(33), SITE(94209))) - num(y_63267)) + 2.0))}; invoke(t141002, NM(243), SITE(94210), t141003, uint32_t(4)); }); });
(void)({ const Value t141007 = ({ const Value t141006[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_63271, undefined, t141006, uint32_t(1)); }); set(c2_63268, NM(49), t141007, SITE(94211)); t141007; });
(void)({ const Value t141008 = c2_63268; ({ const Value t141009[] = {Value(({ Value t141010 = get(T4_63264, NM(90), SITE(94212)); (num(t141010) - (num(w_63259) * num(get(T4_63264, NM(200), SITE(94213))))); })), y_63267, Value(({ double t141011 = (2.0 * num(w_63259)); (t141011 * num(get(T4_63264, NM(200), SITE(94214)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_63264, NM(200), SITE(94215))))))}; invoke(t141008, NM(243), SITE(94216), t141009, uint32_t(4)); }); });
(void)({ const Value t141012[] = {Q_63270, i_63263, ({ Obj* t141013 = object(2); copyInto(t141013, T4_63264); t141013->put(NM(33), y_63267); Value{t141013}; })}; call(g_63258, undefined, t141012, uint32_t(3)); });
return undefined;
}
// function 68780
Value w10318(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63291 = c.fn->held_()[0];  Value n3_63304 = c[0]; Value X_63305 = c[1]; Value z_63306 = c[2]; Value o_63307 = c[3]; 
return ({ const Value t141061[] = {K_63291, null, Value(function(w10319, "", 1, {X_63305, z_63306, n3_63304, o_63307}, 2))}; call(G.alive_1521, undefined, t141061, uint32_t(3)); });
}
// function 69137
Value w10368(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63452 = c.fn->held_()[0]; const Value P14_63453 = c.fn->held_()[1]; const Value mat5_63454 = c.fn->held_()[2];   
{ double e_63456 = 0.0;
for (; (e_63456 < 5.0); (e_63456 = (e_63456 + 1.0))) {
{
double x_63457 = ((-1.7) + (e_63456 * 0.82)); Value q2_63458 = ({ Value t141526 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t141526, Jmod(double(i32(num(({ double t141525 = e_63456; add(Value(t141525), get(S37_63452, NM(92), SITE(94520))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t141527 = P14_63453; ({ const Value t141528[] = {Value(x_63457), Value(1.68), Value(0.32), ({ const Value t141529[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_63454, undefined, t141529, uint32_t(1)); })}; invoke(t141527, NM(215), SITE(94521), t141528, uint32_t(4)); }); });
(void)({ const Value t141530 = P14_63453; ({ const Value t141531[] = {Value(x_63457), Value(1.68), Value(0.2), ({ const Value t141532[] = {q2_63458}; call(mat5_63454, undefined, t141532, uint32_t(1)); }), Value(false)}; invoke(t141530, NM(215), SITE(94522), t141531, uint32_t(5)); }); });
(void)({ const Value t141533 = P14_63453; ({ const Value t141534[] = {Value(x_63457), Value(1.68), Value(0.09), ({ const Value t141535[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_63454, undefined, t141535, uint32_t(1)); }), Value(false)}; invoke(t141533, NM(215), SITE(94523), t141534, uint32_t(5)); }); });
}
} }
(void)({ const Value t141536[] = {S37_63452, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2046, undefined, t141536, uint32_t(4)); });
{ double e_63459 = 0.0;
for (; (e_63459 < 6.0); (e_63459 = (e_63459 + 1.0))) {
{
double x_63460 = ((-1.6) + (e_63459 * 0.62)); double k_63461 = Jmod(num(({ double t141538 = e_63459; add(Value(t141538), get(S37_63452, NM(92), SITE(94524))); })), 3.0);
if ((k_63461 == 0.0)) { (void)({ const Value t141539 = P14_63453; ({ const Value t141540[] = {listed({listed({Value((x_63460 - 0.14)), Value(0.7)}), listed({Value((x_63460 - 0.1)), Value(1.16)}), listed({Value((x_63460 + 0.1)), Value(1.16)}), listed({Value((x_63460 + 0.14)), Value(0.7)})}), ({ const Value t141541[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_63454, undefined, t141541, uint32_t(1)); })}; invoke(t141539, NM(211), SITE(94525), t141540, uint32_t(2)); }); });
 } else { if ((k_63461 == 1.0)) { (void)({ const Value t141542 = P14_63453; ({ const Value t141543[] = {listed({listed({listed({Value((x_63460 - 0.14)), Value(0.7)}), listed({Value((x_63460 - 0.12)), Value(0.94)}), listed({Value((x_63460 + 0.1)), Value(0.96)}), listed({Value((x_63460 + 0.1)), Value(0.7)})}), listed({listed({Value((x_63460 + 0.08)), Value(0.95)}), listed({Value((x_63460 + 0.16)), Value(1.24)})})}), ({ const Value t141544[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_63454, undefined, t141544, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_63452, NM(200), SITE(94526))))))}; invoke(t141542, NM(213), SITE(94527), t141543, uint32_t(3)); }); });
 } else { (void)f2590(S37_63452, x_63460, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2590(S37_63452, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2590(S37_63452, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// box 69477
Value w10408(const Call& c) { (void)c; Value self = c.self;    Value a2_63586 = c[0]; Value b_63587 = c[1]; Value w_63588 = c[2]; Value h4_63589 = c[3]; Value f3_63590 = c[4]; Value s2_63591 = c[5]; 
(void)({ const Value t141919 = self; ({ const Value t141920[] = {listed({listed({a2_63586, b_63587}), listed({add(a2_63586, w_63588), b_63587}), listed({add(a2_63586, w_63588), add(b_63587, h4_63589)}), listed({a2_63586, add(b_63587, h4_63589)})}), f3_63590, s2_63591}; invoke(t141919, NM(211), SITE(94756), t141920, uint32_t(3)); }); });
return undefined;
}
// squid 70909
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value K_64220 = c[0]; Value i_64221 = c[1]; Value T4_64222 = c[2]; 
const Value t143568 = K_64220; needObject(t143568); Value c2_64223 = get(t143568, NM(110), SITE(95748)); Value css11_64224 = get(t143568, NM(198), SITE(95749)); Value L2_64225 = get(t143568, NM(154), SITE(95750)); const Value t143569 = T4_64222; needObject(t143569); Value r_64226 = get(t143569, NM(108), SITE(95751)); Value y_64227 = ({ const Value t143570 = K_64220; ({ const Value t143571[] = {Value(0.0), get(i_64221, NM(88), SITE(95752))}; invoke(t143570, NM(269), SITE(95753), t143571, uint32_t(2)); }); }); double n3_64228 = 6.0;
{ double j_64229 = 0.0;
for (; (j_64229 < n3_64228); (j_64229 = (j_64229 + 1.0))) {
{
Value x_64230 = ({ Value t143576 = get(T4_64222, NM(90), SITE(95754)); add(t143576, Value(({ double t143575 = ({ double t143574 = ((j_64229 - (n3_64228 / 2.0)) * 240.0); (t143574 + (160.0 * num(({ const Value t143573[] = {Value(j_64229)}; call(r_64226, undefined, t143573, uint32_t(1)); })))); }); (t143575 * num(get(T4_64222, NM(200), SITE(95755)))); }))); });
if (less(get(L2_64225, NM(189), SITE(95756)), Value(0.9), 0)) {
{
(void)({ const Value t143579 = ({ const Value t143577 = T4_64222; ({ const Value t143578[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t143577, NM(206), SITE(95757), t143578, uint32_t(1)); }); }); set(c2_64223, NM(49), t143579, SITE(95758)); t143579; });
(void)({ const Value t143580 = c2_64223; ({ const Value t143581[] = {Value((num(x_64230) - 2.4)), Value((num(y_64227) - 1.6)), Value(4.8), Value(1.8)}; invoke(t143580, NM(243), SITE(95759), t143581, uint32_t(4)); }); });
(void)({ const Value t143582 = c2_64223; ({ const Value t143583[] = {Value((num(x_64230) - 1.0)), Value((num(y_64227) - 3.4)), Value(1.0), Value(2.0)}; invoke(t143582, NM(243), SITE(95760), t143583, uint32_t(4)); }); });
}
}
if (less(get(L2_64225, NM(189), SITE(95761)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t143584[] = {K_64220, x_64230, Value((num(y_64227) - 2.0)), Value(30.0), (less(({ const Value t143585[] = {Value((10.0 + j_64229))}; call(r_64226, undefined, t143585, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L2_64225, NM(189), SITE(95762)))))}; call(G.glow2_2079, undefined, t143584, uint32_t(6)); });
(void)({ const Value t143587 = ({ const Value t143586[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L2_64225, NM(189), SITE(95763))}; call(css11_64224, undefined, t143586, uint32_t(2)); }); set(c2_64223, NM(49), t143587, SITE(95764)); t143587; });
(void)({ const Value t143588 = c2_64223; ({ const Value t143589[] = {Value((num(x_64230) - 1.8)), Value((num(y_64227) - 2.4)), Value(3.6), Value(1.8)}; invoke(t143588, NM(243), SITE(95765), t143589, uint32_t(4)); }); });
(void)({ const Value t143591 = ({ const Value t143590[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L2_64225, NM(189), SITE(95766)))))}; call(css11_64224, undefined, t143590, uint32_t(2)); }); set(c2_64223, NM(49), t143591, SITE(95767)); t143591; });
(void)({ const Value t143592 = c2_64223; ({ const Value t143593[] = {Value((num(x_64230) - 0.8)), add(y_64227, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t143592, NM(243), SITE(95768), t143593, uint32_t(4)); }); });
}
} }
return undefined;
}
// basketwomen 71532
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_64688 = c[0]; Value q2_64689 = c[1]; Value T4_64690 = c[2]; 
double n3_64691 = (2.0 + double(i32((num(({ const Value t144934 = T4_64690; ({ const Value t144935[] = {Value(1.0)}; invoke(t144934, NM(108), SITE(96704), t144935, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_64692 = (less(({ const Value t144936 = T4_64690; ({ const Value t144937[] = {Value(2.0)}; invoke(t144936, NM(108), SITE(96705), t144937, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64693 = (Jmod(num(({ Value t144940 = get(K_64688, NM(105), SITE(96706)); add(t144940, Value((num(({ const Value t144938 = T4_64690; ({ const Value t144939[] = {Value(3.0)}; invoke(t144938, NM(108), SITE(96707), t144939, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_64694 = 0.0;
for (; (j_64694 < n3_64691); (j_64694 = (j_64694 + 1.0))) {
{
Value X_64695 = ({ Value t144942 = get(q2_64689, NM(64), SITE(96708)); add(t144942, Value((dir_64692 * (u_64693 - (j_64694 * 1.7))))); }); double k_64696 = ((j_64694 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t144943 = K_64688; ({ const Value t144944[] = {X_64695, get(q2_64689, NM(88), SITE(96709)), ({ Obj* t144945 = object(6); copyInto(t144945, ({ const Value t144946 = K_64688; ({ const Value t144947[] = {({ Value t144948 = get(q2_64689, NM(92), SITE(96710)); add(t144948, Value(j_64694)); })}; invoke(t144946, NM(330), SITE(96711), t144947, uint32_t(1)); }); })); t144945->put(NM(112), ({ Value t144949 = listed({TX(7595), TX(7596), TX(7597)}); element(t144949, Jmod(j_64694, 3.0)); })); t144945->put(NM(113), TX(7598)); t144945->put(NM(93), Value(((u_64693 * 4.0) + j_64694))); t144945->put(NM(96), Value(dir_64692)); t144945->put(NM(117), Value(k_64696)); Value{t144945}; })}; invoke(t144943, NM(107), SITE(96712), t144944, uint32_t(3)); }); });
const Value t144951 = listOf(({ const Value t144950[] = {K_64688, X_64695, get(q2_64689, NM(88), SITE(96713))}; call(G.foot4_2120, undefined, t144950, uint32_t(3)); })); Value x_64697 = element(t144951, 0.0); Value y_64698 = element(t144951, 1.0); Value m3_64699 = element(t144951, 2.0); Value P14_64700 = ({ const Value t144952[] = {K_64688, x_64697, y_64698, Value((num(m3_64699) * k_64696)), get(T4_64690, NM(205), SITE(96714)), Value(dir_64692)}; call(G.pen5_2078, undefined, t144952, uint32_t(6)); }); Value f3_64701 = get(T4_64690, NM(143), SITE(96715));
if (less(m3_64699, Value(3.0), 0)) {
continue;
}
(void)({ const Value t144953 = P14_64700; ({ const Value t144954[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t144955[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_64701, undefined, t144955, uint32_t(1)); })}; invoke(t144953, NM(211), SITE(96716), t144954, uint32_t(2)); }); });
(void)({ const Value t144956 = P14_64700; ({ const Value t144957[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t144958[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_64701, undefined, t144958, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_64699))))}; invoke(t144956, NM(213), SITE(96717), t144957, uint32_t(3)); }); });
(void)({ const Value t144959 = P14_64700; ({ const Value t144960[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t144961[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_64701, undefined, t144961, uint32_t(1)); })}; invoke(t144959, NM(211), SITE(96718), t144960, uint32_t(2)); }); });
(void)({ const Value t144962 = P14_64700; ({ const Value t144963[] = {({ const Value t144964[] = {({ Value t144965 = get(q2_64689, NM(92), SITE(96719)); add(t144965, Value(j_64694)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t144964, uint32_t(7)); }), ({ const Value t144966[] = {(truthy(double(i32(j_64694) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_64701, undefined, t144966, uint32_t(1)); })}; invoke(t144962, NM(211), SITE(96720), t144963, uint32_t(2)); }); });
(void)({ const Value t144967 = P14_64700; ({ const Value t144968[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t144969[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_64701, undefined, t144969, uint32_t(1)); })}; invoke(t144967, NM(211), SITE(96721), t144968, uint32_t(2)); }); });
}
} }
return undefined;
}
// ash 72096
Value w10582(const Call& c) { Globals& G = *now_; (void)c;     Value X_64897 = c[0]; Value z_64898 = c[1]; Value base9_64899 = c[2]; Value k_64900 = c[3]; Value sd_64901 = c[4]; 
double n3_64902 = ({ double t145504 = (num(({ const Value t145502[] = {sd_64901, k_64900, Value((num(X_64897) / ((num(z_64898) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t145502, uint32_t(3)); })) * 0.6); (t145504 + (num(({ const Value t145503[] = {sd_64901, add(k_64900, Value(40.0)), Value((num(X_64897) / ((num(z_64898) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t145503, uint32_t(3)); })) * 0.3)); }); double off3_64903 = Jmax(0.0, (num(z_64898) - 60.0)); Value farm2_64904 = ({ const Value t145505[] = {({ const Value t145506[] = {sd_64901, Value(611.0), Value((num(X_64897) / 4200.0))}; call(G.noise_30, undefined, t145506, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t145505, uint32_t(3)); }); double r_64905 = (1.05 - Jhypot(num(({ const Value t145507[] = {sd_64901, add(k_64900, Value(100.0)), Value((num(X_64897) / ((num(z_64898) * 0.3) + 500.0)))}; call(G.noise_30, undefined, t145507, uint32_t(3)); })), 0.2));
double h4_64906 = ({ double t145509 = (num(base9_64899) - (less(z_64898, Value(60.0), 0) ? 0.5 : 1.0)); (t145509 + (less(z_64898, Value(60.0), 0) ? 0.0 : ({ double t145508 = (((num(farm2_64904) * Jmin(off3_64903, 1500.0)) * 0.15) * ((0.5 + (r_64905 * r_64905)) + (0.5 * n3_64902))); (t145508 + ((((1.0 - num(farm2_64904)) * Jmin(off3_64903, 600.0)) * 0.006) * (1.0 + (3.0 * n3_64902)))); }))); });
if (less(z_64898, Value(2500.0), 1)) {
{
(void)(h4_64906 = ({ double t145510 = h4_64906; (t145510 + ((((less(z_64898, Value(12000.0), 1) ? 420.0 : 120.0) * r_64905) * r_64905) * (0.5 + (0.5 * n3_64902)))); }));
for (Walk t145511(({ const Value t145513[] = {sd_64901, X_64897}; call(G.cones_2158, undefined, t145513, uint32_t(2)); })); t145511.next();) { const Value t145512 = listOf(t145511.now()); Value cx_64907 = element(t145512, 0.0); Value H6_64908 = element(t145512, 1.0);
(void)(h4_64906 = ({ double t145516 = h4_64906; Jmax(t145516, num(add(base9_64899, ({ const Value t145514[] = {Value(({ double t145515 = (num(X_64897) - num(cx_64907)); Jhypot(t145515, (num(z_64898) - G.PEAK2_2157)); })), H6_64908, Value(n3_64902)}; call(G.coneAt_2159, undefined, t145514, uint32_t(3)); })))); }));
}
}
}
return Value(h4_64906);
}
// function 73591
Value w10663(const Call& c) { (void)c;   const double u_65604 = num(c.fn->held_()[0]); const double R3_65614 = num(c.fn->held_()[1]);  Value __65617 = c[0]; Value e_65618 = c[1]; 
double g_65619 = (((num(e_65618) * M_PI) / 6.0) + (u_65604 / R3_65614));
return listed({listed({Value(((-0.5) - (std::cos(g_65619) * R3_65614))), Value((R3_65614 - (std::sin(g_65619) * R3_65614)))}), listed({Value(((-0.5) + (std::cos(g_65619) * R3_65614))), Value((R3_65614 + (std::sin(g_65619) * R3_65614)))})});
}
// rift 73859
Value w10697(const Call& c) { Globals& G = *now_; (void)c;     Value X_65814 = c[0]; Value z_65815 = c[1]; Value base9_65816 = c[2]; Value k_65817 = c[3]; Value sd_65818 = c[4]; 
Value n3_65819 = ({ const Value t148117[] = {sd_65818, k_65817, X_65814, z_65815}; call(G.roll_2193, undefined, t148117, uint32_t(4)); }); double h4_65820 = ({ double t148122 = (num(base9_65816) - ({ double t148119 = G.LAKE_2197; (t148119 * num(({ const Value t148118[] = {z_65815, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t148118, uint32_t(3)); }))); })); (t148122 + (less(z_65815, Value(700.0), 0) ? ({ double t148121 = (2.6 * num(n3_65819)); (t148121 * num(({ const Value t148120[] = {z_65815, Value(45.0), Value(160.0)}; call(G.ease_28, undefined, t148120, uint32_t(3)); }))); }) : (3.0 * num(n3_65819)))); });
if (less(z_65815, Value(3400.0), 0)) {
return Value(h4_65820);
}
Value w_65821 = ({ const Value t148123[] = {sd_65818, add(k_65817, Value(300.0)), Value((num(X_65814) / ((num(z_65815) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t148123, uint32_t(3)); }); Value cut3_65822 = ({ const Value t148124[] = {sd_65818, add(k_65817, Value(320.0)), Value((num(X_65814) / ((num(z_65815) * 0.06) + 260.0)))}; call(G.noise_30, undefined, t148124, uint32_t(3)); }); Value step4_65823 = ({ const Value t148125[] = {({ const Value t148126[] = {sd_65818, add(k_65817, Value(330.0)), Value((num(X_65814) / 5200.0))}; call(G.noise_30, undefined, t148126, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_28, undefined, t148125, uint32_t(3)); }); double wall4_65824 = (less(z_65815, Value(6500.0), 0) ? 0.0 : (less(z_65815, Value(12000.0), 0) ? (num(step4_65823) * ({ double t148129 = (470.0 + (60.0 * num(({ const Value t148127[] = {cut3_65822, Value((-0.1)), Value(0.2)}; call(G.ease_28, undefined, t148127, uint32_t(3)); })))); (t148129 - (210.0 * num(({ const Value t148128[] = {Value((-num(cut3_65822))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t148128, uint32_t(3)); })))); })) : ({ double t148132 = (1120.0 - (160.0 * num(({ const Value t148130[] = {Value((-num(cut3_65822))), Value(0.25), Value(0.5)}; call(G.ease_28, undefined, t148130, uint32_t(3)); })))); (t148132 + (70.0 * num(({ const Value t148131[] = {cut3_65822, Value(0.1), Value(0.2)}; call(G.ease_28, undefined, t148131, uint32_t(3)); })))); }))); double cone5_65825 = ((less(z_65815, Value(6000.0), 1) && less(z_65815, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_65814) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t148134 = (h4_65820 + Jmax((wall4_65824 * ({ double t148133 = (0.92 + (0.16 * num(w_65821))); (t148133 + (0.06 * num(n3_65819))); })), cone5_65825)); (t148134 + (less(z_65815, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_65819))) : 0.0)); }));
}
// function 74448
Value w10722(const Call& c) { (void)c;     Value __66002 = c[0]; Value e_66003 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_66003) * 2.0)))}), listed({Value((134.0 - (num(e_66003) * 13.0))), Value(15.0)})});
}
// rosehouses 74531
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value K_66064 = c[0]; Value i_66065 = c[1]; Value T4_66066 = c[2]; 
Value P14_66067 = ({ const Value t148809[] = {K_66064, T4_66066}; call(G.P02_2186, undefined, t148809, uint32_t(2)); }); const Value t148810 = K_66064; needObject(t148810); Value L2_66068 = get(t148810, NM(154), SITE(99032));
{ double y_66069 = 1.0;
for (; (y_66069 >= 0.0); (y_66069 = (y_66069 - 1.0))) {
{ double e_66070 = 0.0;
for (; (e_66070 < 11.0); (e_66070 = (e_66070 + 1.0))) {
{
double a2_66071 = ({ double t148813 = ((-46.0) + (e_66070 * 8.4)); (t148813 + (y_66069 * 3.0)); }); double b_66072 = (y_66069 * 2.6);
(void)({ const Value t148814 = P14_66067; ({ const Value t148815[] = {listed({listed({Value(a2_66071), Value(b_66072)}), listed({Value(a2_66071), Value((b_66072 + 2.6))}), listed({Value((a2_66071 + 1.0)), Value((b_66072 + 4.6)), Value((a2_66071 + 4.2)), Value((b_66072 + 4.7))}), listed({Value((a2_66071 + 7.4)), Value((b_66072 + 4.6)), Value((a2_66071 + 8.4)), Value((b_66072 + 2.6))}), listed({Value((a2_66071 + 8.4)), Value(b_66072)})}), ({ const Value t148816 = K_66064; ({ const Value t148817[] = {({ const Value t148818 = K_66064; ({ const Value t148819[] = {({ const Value t148820 = K_66064; ({ const Value t148821[] = {({ const Value t148822 = L2_66068; ({ const Value t148823[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t148822, NM(237), SITE(99033), t148823, uint32_t(1)); }); }), get(L2_66068, NM(246), SITE(99034)), Value(0.2)}; invoke(t148820, NM(199), SITE(99035), t148821, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t148827 = (0.5 * num(get(L2_66068, NM(189), SITE(99036)))); (t148827 * num(({ const Value t148824 = L2_66068; ({ const Value t148825[] = {({ const Value t148826[] = {Value(e_66070), Value(y_66069), get(i_66065, NM(86), SITE(99037))}; call(G.hash_29, undefined, t148826, uint32_t(3)); }), Value(0.4)}; invoke(t148824, NM(239), SITE(99038), t148825, uint32_t(2)); }); }))); }))}; invoke(t148818, NM(199), SITE(99039), t148819, uint32_t(3)); }); })}; invoke(t148816, NM(198), SITE(99040), t148817, uint32_t(1)); }); })}; invoke(t148814, NM(461), SITE(99041), t148815, uint32_t(2)); }); });
}
} }
} }
{ double e_66073 = 0.0;
for (; (e_66073 < 11.0); (e_66073 = (e_66073 + 1.0))) {
{
double a2_66074 = ((-46.0) + (e_66073 * 8.4));
(void)({ const Value t148829 = P14_66067; ({ const Value t148830[] = {Value((a2_66074 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t148831 = T4_66066; ({ const Value t148832[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t148831, NM(206), SITE(99042), t148832, uint32_t(1)); }); }), Value(false)}; invoke(t148829, NM(212), SITE(99043), t148830, uint32_t(6)); }); });
{ double k_66075 = 0.0;
for (; (k_66075 < 11.0); (k_66075 = (k_66075 + 1.0))) {
(void)({ const Value t148834 = P14_66067; ({ const Value t148835[] = {Value(((a2_66074 + 1.3) + (k_66075 * 0.58))), Value((1.5 + (0.25 * double(i32(k_66075) & i32(1.0))))), Value(0.2), ({ const Value t148836 = T4_66066; ({ const Value t148837[] = {({ Value t148838 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t148838, Jmod(e_66073, 3.0)); })}; invoke(t148836, NM(206), SITE(99044), t148837, uint32_t(1)); }); }), Value(false)}; invoke(t148834, NM(215), SITE(99045), t148835, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t148839 = K_66064; ({ const Value t148840[] = {made(SHAPE(430), {TX(7376), Value((num(get(i_66065, NM(64), SITE(99046))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7503), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66065, NM(88), SITE(99047))) - 1.0)), Value(function(w10733, "", 1, {K_66064, i_66065}, 2))}; invoke(t148839, NM(1454), SITE(99048), t148840, uint32_t(3)); }); });
return undefined;
}
// seaweed 74764
Value w10755(const Call& c) { Globals& G = *now_; (void)c;     Value K_66245 = c[0]; Value i_66246 = c[1]; Value T4_66247 = c[2]; 
const Value t149398 = K_66245; needObject(t149398); Value c2_66248 = get(t149398, NM(110), SITE(99367));
{ double j_66249 = 0.0;
for (; (j_66249 < 4.0); (j_66249 = (j_66249 + 1.0))) {
{
Value z_66250 = ({ Value t149400 = get(i_66246, NM(88), SITE(99368)); add(t149400, Value((j_66249 * 9.0))); }); double m3_66251 = ({ Value t149401 = get(K_66245, NM(166), SITE(99369)); (num(t149401) / num(add(z_66250, get(K_66245, NM(257), SITE(99370))))); }); Value y_66252 = ({ const Value t149402 = K_66245; ({ const Value t149403[] = {Value(0.0), z_66250}; invoke(t149402, NM(269), SITE(99371), t149403, uint32_t(2)); }); });
(void)({ const Value t149404 = c2_66248; invoke(t149404, NM(141), SITE(99372), nullptr, uint32_t(0)); });
{ double e_66253 = (-14.0);
for (; (e_66253 <= 14.0); (e_66253 = (e_66253 + 1.0))) {
{
Value x_66254 = ({ const Value t149406 = K_66245; ({ const Value t149407[] = {({ Value t149409 = ({ Value t149408 = get(i_66246, NM(64), SITE(99373)); add(t149408, Value((e_66253 * 3.0))); }); add(t149409, Value((double(i32(j_66249) & i32(1.0)) * 1.5))); }), z_66250}; invoke(t149406, NM(268), SITE(99374), t149407, uint32_t(2)); }); });
(void)({ const Value t149410 = c2_66248; ({ const Value t149411[] = {x_66254, y_66252}; invoke(t149410, NM(148), SITE(99375), t149411, uint32_t(2)); }); });
(void)({ const Value t149412 = c2_66248; ({ const Value t149413[] = {x_66254, Value((num(y_66252) - (0.7 * m3_66251)))}; invoke(t149412, NM(147), SITE(99376), t149413, uint32_t(2)); }); });
}
} }
(void)({ const Value t149416 = ({ const Value t149414 = T4_66247; ({ const Value t149415[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t149414, NM(206), SITE(99377), t149415, uint32_t(1)); }); }); set(c2_66248, NM(140), t149416, SITE(99378)); t149416; });
(void)({ const double t149417 = Jmax(0.8, (0.08 * m3_66251)); set(c2_66248, NM(144), Value(t149417), SITE(99379)); t149417; });
(void)({ const Value t149418 = c2_66248; invoke(t149418, NM(145), SITE(99380), nullptr, uint32_t(0)); });
(void)({ const Value t149419 = c2_66248; invoke(t149419, NM(141), SITE(99381), nullptr, uint32_t(0)); });
(void)({ const Value t149420 = c2_66248; ({ const Value t149421[] = {({ const Value t149422 = K_66245; ({ const Value t149423[] = {Value((num(get(i_66246, NM(64), SITE(99382))) - 42.0)), z_66250}; invoke(t149422, NM(268), SITE(99383), t149423, uint32_t(2)); }); }), Value((num(y_66252) - (0.3 * m3_66251)))}; invoke(t149420, NM(148), SITE(99384), t149421, uint32_t(2)); }); });
(void)({ const Value t149424 = c2_66248; ({ const Value t149425[] = {({ const Value t149426 = K_66245; ({ const Value t149427[] = {add(get(i_66246, NM(64), SITE(99385)), Value(42.0)), z_66250}; invoke(t149426, NM(268), SITE(99386), t149427, uint32_t(2)); }); }), Value((num(y_66252) - (0.3 * m3_66251)))}; invoke(t149424, NM(147), SITE(99387), t149425, uint32_t(2)); }); });
(void)({ const Value t149430 = ({ const Value t149428 = T4_66247; ({ const Value t149429[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t149428, NM(206), SITE(99388), t149429, uint32_t(1)); }); }); set(c2_66248, NM(140), t149430, SITE(99389)); t149430; });
(void)({ const double t149431 = Jmax(1.0, (0.24 * m3_66251)); set(c2_66248, NM(144), Value(t149431), SITE(99390)); t149431; });
(void)({ const Value t149432 = c2_66248; invoke(t149432, NM(145), SITE(99391), nullptr, uint32_t(0)); });
if ((less(({ const Value t149433[] = {K_66245, ({ Value t149434 = get(i_66246, NM(86), SITE(99392)); add(t149434, Value(j_66249)); })}; call(G.day10_1981, undefined, t149433, uint32_t(2)); }), Value(0.4), 1) && (m3_66251 > 2.0))) {
{
double X_66255 = ({ double t149435 = (num(get(i_66246, NM(64), SITE(99393))) - 24.0); (t149435 + (j_66249 * 15.0)); }); Value q2_66256 = ({ const Value t149436 = T4_66247; ({ const Value t149437[] = {({ Value t149439 = G.STRONG_1989; element(t149439, Jmod(num(({ double t149438 = (j_66249 * 2.0); add(Value(t149438), get(i_66246, NM(86), SITE(99394))); })), 7.0)); })}; invoke(t149436, NM(206), SITE(99395), t149437, uint32_t(1)); }); }); Value P14_66257 = ({ const Value t149440[] = {K_66245, ({ const Value t149441 = K_66245; ({ const Value t149442[] = {Value(X_66255), z_66250}; invoke(t149441, NM(268), SITE(99396), t149442, uint32_t(2)); }); }), y_66252, Value(m3_66251), get(T4_66247, NM(204), SITE(99397)), Value((truthy(double(i32(j_66249) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t149440, uint32_t(6)); });
(void)({ const Value t149443 = P14_66257; ({ const Value t149444[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_66256}; invoke(t149443, NM(211), SITE(99398), t149444, uint32_t(2)); }); });
(void)({ const Value t149445 = P14_66257; ({ const Value t149446[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t149447 = T4_66247; ({ const Value t149448[] = {({ Value t149450 = G.STRONG_1989; element(t149450, Jmod(num(({ double t149449 = ((j_66249 * 2.0) + 3.0); add(Value(t149449), get(i_66246, NM(86), SITE(99399))); })), 7.0)); })}; invoke(t149447, NM(206), SITE(99400), t149448, uint32_t(1)); }); })}; invoke(t149445, NM(211), SITE(99401), t149446, uint32_t(2)); }); });
(void)({ const Value t149451 = P14_66257; ({ const Value t149452[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t149453 = T4_66247; ({ const Value t149454[] = {({ Value t149455 = G.STRONG_1989; element(t149455, Jmod((j_66249 + 5.0), 7.0)); })}; invoke(t149453, NM(206), SITE(99402), t149454, uint32_t(1)); }); })}; invoke(t149451, NM(215), SITE(99403), t149452, uint32_t(4)); }); });
(void)({ const Value t149456 = P14_66257; ({ const Value t149457[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t149458 = T4_66247; ({ const Value t149459[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t149458, NM(206), SITE(99404), t149459, uint32_t(1)); }); }), Value(1.2)}; invoke(t149456, NM(213), SITE(99405), t149457, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// species 76332
Value w10864(const Call& c) { (void)c;     Value r_66737 = c[0]; 
return (less(r_66737, Value(0.66), 0) ? listed({TX(2032), Value(8.0), Value(16.0)}) : (less(r_66737, Value(0.8), 0) ? listed({TX(1963), Value(7.0), Value(12.0)}) : (less(r_66737, Value(0.92), 0) ? listed({TX(7647), Value(2.4), Value(4.2)}) : listed({TX(79), Value(1.0), Value(2.4)}))));
}
// room3 76769
Value w10911(const Call& c) { (void)c;     Value K_66863 = c[0]; Value X_66864 = c[1]; Value w_66865 = c[2]; 
return ({ const Value t150940 = ({ const Value t150936 = K_66863; ({ const Value t150937[] = {X_66864, add(Value(9.0), w_66865)}; invoke(t150936, NM(277), SITE(100286), t150937, uint32_t(2)); }); }); !truthy(t150940) ? t150940 : Value(!truthy(({ const Value t150938 = get(K_66863, NM(183), SITE(100287)); ({ const Value t150939[] = {Value(function(w10912, "", 1, {X_66864, w_66865}, 2))}; invoke(t150938, NM(8), SITE(100288), t150939, uint32_t(1)); }); }))); });
}
// steep 77043
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value X_67042 = c[0]; Value z_67043 = c[1]; Value base9_67044 = c[2]; Value k_67045 = c[3]; Value sd_67046 = c[4]; 
Value n3_67047 = ({ const Value t151347[] = {sd_67046, k_67045, X_67042, Value(((num(z_67043) * 0.42) + 230.0)), Value(((num(z_67043) * 0.15) + 70.0)), Value(((num(z_67043) * 0.05) + 22.0))}; call(G.N3_2285, undefined, t151347, uint32_t(6)); }); double off3_67048 = Jmax(0.0, (num(z_67043) - 38.0)); double s2_67049 = std::tanh(((num(({ const Value t151348[] = {sd_67046, Value(610.0), Value((num(X_67042) / 3000.0))}; call(G.noise_30, undefined, t151348, uint32_t(3)); })) * 1.9) + 0.35)); Value r_67050 = ({ const Value t151349[] = {sd_67046, add(k_67045, Value(100.0)), X_67042, Value(((num(z_67043) * 0.3) + 700.0))}; call(G.ridge5_2286, undefined, t151349, uint32_t(4)); });
if (less(z_67043, Value(60.0), 0)) {
return add(base9_67044, Value(((off3_67048 * 0.1) * s2_67049)));
}
Value near13_67051 = ({ Value t151351 = add(base9_67044, Value(((s2_67049 > 0.0) ? (((Jmin(off3_67048, 1300.0) * 0.28) * s2_67049) * (0.75 + (0.6 * num(n3_67047)))) : ((Jmax(((-off3_67048) * 0.34), (-170.0)) * (-s2_67049)) + ((Jmax(0.0, (off3_67048 - 700.0)) * 0.2) * num(({ const Value t151350[] = {Value((-s2_67049)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t151350, uint32_t(3)); }))))))); add(t151351, Value(((off3_67048 * 0.03) * num(n3_67047)))); });
return ({ const Value t151352[] = {near13_67051, ({ Value t151355 = ({ Value t151354 = ({ Value t151353 = add(base9_67044, Value(260.0)); add(t151353, Value((less(z_67043, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t151354, Value(((700.0 * num(r_67050)) * num(r_67050)))); }); add(t151355, Value((260.0 * num(n3_67047)))); }), ({ const Value t151356[] = {Value(std::log(num(z_67043))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_28, undefined, t151356, uint32_t(3)); })}; call(G.mix_26, undefined, t151352, uint32_t(3)); });
}
// function 77859
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value K0_67115 = c[0]; 
Value K_67116 = ({ const Value t151411[] = {K0_67115}; call(G.onPavement_2044, undefined, t151411, uint32_t(1)); }); Value t_67117 = ({ const Value t151412 = get(K_67116, NM(183), SITE(100507)); ({ const Value t151413[] = {Value(function(w10986, "", 1, {K_67116}, 2))}; invoke(t151412, NM(332), SITE(100508), t151413, uint32_t(1)); }); }); Value look7_67118 = ({ const Value t151418 = t_67117; !truthy(t151418) ? t151418 : get(({ Value t151417 = get(K_67116, NM(351), SITE(100509)); element(t151417, get(({ const Value t151414 = get(K_67116, NM(101), SITE(100510)); ({ const Value t151415[] = {Value((num(({ Value t151416 = get(t_67117, NM(64), SITE(100511)); add(t151416, get(t_67117, NM(65), SITE(100512))); })) / 2.0))}; invoke(t151414, NM(66), SITE(100513), t151415, uint32_t(1)); }); }), NM(68), SITE(100514))); }), NM(70), SITE(100515)); });
if ((equal(look7_67118, TX(1965)) || equal(look7_67118, TX(7654)))) {
(void)({ const Value t151419[] = {K_67116, look7_67118}; call(G.fronts10_2270, undefined, t151419, uint32_t(2)); });
} else {
(void)({ const Value t151420 = G.more4_2176; ({ const Value t151421[] = {K_67116}; invoke(t151420, NM(1350), SITE(100516), t151421, uint32_t(1)); }); });
}
return undefined;
}
// spiraltower 78972
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value K_67687 = c[0]; Value i_67688 = c[1]; Value T4_67689 = c[2]; 
Value P14_67690 = ({ const Value t153006[] = {K_67687, i_67688, T4_67689}; call(G.begin_2315, undefined, t153006, uint32_t(3)); }); Value q2_67691 = ({ const Value t153007 = T4_67689; ({ const Value t153008[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t153007, NM(206), SITE(101436), t153008, uint32_t(1)); }); });
(void)({ const Value t153009 = P14_67690; ({ const Value t153010[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_67691, Value(Jmax(1.6, (0.9 * num(get(P14_67690, NM(200), SITE(101437))))))}; invoke(t153009, NM(213), SITE(101438), t153010, uint32_t(3)); }); });
(void)({ const Value t153011 = P14_67690; ({ const Value t153012[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_67691, Value(Jmax(1.1, (0.7 * num(get(P14_67690, NM(200), SITE(101439))))))}; invoke(t153011, NM(213), SITE(101440), t153012, uint32_t(3)); }); });
(void)({ const Value t153013 = P14_67690; ({ const Value t153014[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_67691}; invoke(t153013, NM(212), SITE(101441), t153014, uint32_t(5)); }); });
(void)({ const Value t153015 = P14_67690; ({ const Value t153016[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_67691}; invoke(t153015, NM(212), SITE(101442), t153016, uint32_t(5)); }); });
(void)({ const Value t153017 = P14_67690; ({ const Value t153018[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_67691}; invoke(t153017, NM(212), SITE(101443), t153018, uint32_t(5)); }); });
(void)({ const Value t153019 = P14_67690; ({ const Value t153020[] = {({ const Value t153021 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t153022[] = {Value(function(w11078, "", 1, {}, 2))}; invoke(t153021, NM(41), SITE(101444), t153022, uint32_t(1)); }); })}; invoke(t153019, NM(213), SITE(101445), t153020, uint32_t(1)); }); });
return undefined;
}
// function 82590
Value w11378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69712 = c.fn->held_()[0];  Value i_69714 = c[0]; Value X_69715 = c[1]; Value m3_69716 = c[2]; 
double b_69717 = std::floor(({ Value t159131 = add(X_69715, Value(18.0)); (num(t159131) / G.BLOCK_2434); })); Value kind3_69718 = ({ const Value t159132[] = {get(get(K_69712, NM(101), SITE(104997)), NM(86), SITE(104998)), Value(b_69717)}; call(G.kindOf4_2436, undefined, t159132, uint32_t(2)); });
if (((((!truthy(({ const Value t159133[] = {K_69712, add(X_69715, Value(18.0))}; call(G.isCity_2438, undefined, t159133, uint32_t(2)); })) || !truthy(({ const Value t159134[] = {K_69712, add(X_69715, Value(18.0)), Value(130.0)}; call(G.inTown_2437, undefined, t159134, uint32_t(3)); }))) || equal(kind3_69718, TX(7896))) || ({ Value t159135 = f11379(1.0, K_69712, i_69714); less(t159135, Value((equal(kind3_69718, TX(85)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t159136[] = {K_69712, add(X_69715, Value(18.0)), Value(10.0)}; call(G.free_2440, undefined, t159136, uint32_t(3)); })))) {
return undefined;
}
double w_69720 = (17.0 + (10.0 * num(f11379(2.0, K_69712, i_69714))));
(void)({ const double t159137 = 0.9; set(get(K_69712, NM(110), SITE(104999)), NM(144), Value(t159137), SITE(105000)); t159137; });
(void)({ Value t159150 = ({ const Value t159138[] = {K_69712, ({ const Value t159139 = K_69712; ({ const Value t159140[] = {add(X_69715, Value((4.0 * num(f11379(3.0, K_69712, i_69714))))), Value(88.0)}; invoke(t159139, NM(268), SITE(105001), t159140, uint32_t(2)); }); }), add(({ const Value t159141 = K_69712; ({ const Value t159142[] = {({ const Value t159143 = get(K_69712, NM(63), SITE(105002)); ({ const Value t159144[] = {add(X_69715, Value(18.0)), Value(88.0)}; invoke(t159143, NM(6), SITE(105003), t159144, uint32_t(2)); }); }), Value(88.0)}; invoke(t159141, NM(269), SITE(105004), t159142, uint32_t(2)); }); }), Value(1.0)), m3_69716, ({ const Value t159145 = K_69712; ({ const Value t159146[] = {({ const Value t159147 = K_69712; ({ const Value t159148[] = {get(K_69712, NM(204), SITE(105005)), get(get(K_69712, NM(154), SITE(105006)), NM(246), SITE(105007)), Value(0.12)}; invoke(t159147, NM(199), SITE(105008), t159148, uint32_t(3)); }); }), Value(0.6)}; invoke(t159145, NM(198), SITE(105009), t159146, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t159138, uint32_t(5)); }); double t159151 = double(i32(num(i_69714)) & i32(4095.0)); f2899(K_69712, t159150, t159151, w_69720, (8.0 + double(i32(({ double t159149 = Jpow(num(f11379(4.0, K_69712, i_69714)), 1.3); (t159149 * (equal(kind3_69718, TX(85)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// fresh2 83786
Value w11476(const Call& c) { (void)c;     Value q2_69952 = c[0]; 
return made(SHAPE(1737), {q2_69952, ({ const Value t159529 = get(q2_69952, NM(1564), SITE(105280)); ({ const Value t159530[] = {Value(function(w11477, "", 0, {}, 2))}; invoke(t159529, NM(41), SITE(105281), t159530, uint32_t(1)); }); }), ({ const Value t159531 = get(q2_69952, NM(1564), SITE(105282)); ({ const Value t159532[] = {Value(function(w11478, "", 0, {}, 2))}; invoke(t159531, NM(41), SITE(105283), t159532, uint32_t(1)); }); }), ({ const Value t159533 = global(NM(136), SITE(105284)); ({ const Value t159534[] = {made(SHAPE(10), {get(q2_69952, NM(1565), SITE(105285))}), Value(function(w11479, "", 2, {q2_69952}, 2))}; invoke(t159533, NM(80), SITE(105286), t159534, uint32_t(2)); }); }), ({ const Value t159535[] = {get(q2_69952, NM(1565), SITE(105287))}; construct(global(NM(490), SITE(105288)), t159535, uint32_t(1)); }), ({ const Value t159536[] = {get(q2_69952, NM(1565), SITE(105289))}; construct(global(NM(1008), SITE(105290)), t159536, uint32_t(1)); }), ({ const Value t159537 = get(q2_69952, NM(1564), SITE(105291)); ({ const Value t159538[] = {Value(function(w11480, "", 0, {}, 2))}; invoke(t159537, NM(41), SITE(105292), t159538, uint32_t(1)); }); }), construct(global(NM(375), SITE(105293)), nullptr, uint32_t(0)), ({ const Value t159539[] = {lengthOf(get(q2_69952, NM(1564), SITE(105294)), SITE(105295))}; construct(global(NM(1118), SITE(105296)), t159539, uint32_t(1)); }), ({ const Value t159540[] = {lengthOf(get(q2_69952, NM(1564), SITE(105297)), SITE(105298))}; construct(global(NM(1118), SITE(105299)), t159540, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t159541[] = {get(q2_69952, NM(1565), SITE(105300))}; construct(global(NM(490), SITE(105301)), t159541, uint32_t(1)); }), Value(0.0)});
}
// function 84024
Value w11487(const Call& c) { Globals& G = *now_; (void)c;   const double free4_69973 = num(c.fn->held_()[0]); const Value sum5_69974 = c.fn->held_()[1]; const Value halls_69975 = c.fn->held_()[2]; const Value c2_69962 = c.fn->held_()[3]; Box* x_69976 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_69965 = c.fn->held_()[5];  Value kind3_69984 = c[0]; Value i_69985 = c[1]; 
double len_69986 = ((free4_69973 * num(get(element(G.HALL_2496, kind3_69984), NM(14), SITE(105327)))) / num(sum5_69974)); Value H6_69987 = element(G.HALL_2496, kind3_69984);
(void)({ const Value t159585 = halls_69975; ({ const Value t159586[] = {made(SHAPE(1739), {({ Value t159587 = get(c2_69962, NM(78), SITE(105328)); add(t159587, x_69976->v); }), add(({ Value t159588 = get(c2_69962, NM(78), SITE(105329)); add(t159588, x_69976->v); }), Value(len_69986)), kind3_69984, Value(({ Value t159591 = get(H6_69987, NM(407), SITE(105330)); (num(t159591) * num(({ const Value t159589[] = {Value(0.88), Value(1.14), ({ const Value t159590[] = {seed2_69965, Value(7001.0), get(c2_69962, NM(1), SITE(105331)), i_69985}; call(G.hash_29, undefined, t159590, uint32_t(4)); })}; call(G.mix_26, undefined, t159589, uint32_t(3)); }))); })), get(H6_69987, NM(109), SITE(105332)), Value(std::floor((1000000.0 * num(({ const Value t159592[] = {seed2_69965, Value(7002.0), get(c2_69962, NM(1), SITE(105333)), i_69985}; call(G.hash_29, undefined, t159592, uint32_t(4)); })))))})}; invoke(t159585, NM(5), SITE(105334), t159586, uint32_t(1)); }); });
(void)(x_69976->v = ({ Value t159593 = x_69976->v; add(t159593, Value((len_69986 + G.WALL3_2495))); }));
return undefined;
}
// clock 85103
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70696 = c[0]; 
(void)({ const Value t161038 = E2_70696; ({ const Value t161039[] = {TX(8003), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t161038, NM(427), SITE(106037), t161039, uint32_t(5)); }); });
Value h4_70697 = get(get(E2_70696, NM(968), SITE(106038)), NM(82), SITE(106039)); double y_70698 = 13.2; double a2_70699 = ((M_PI / 2.0) - ({ double t161040 = (num(h4_70697) / 12.0); (t161040 * G.TAU45_2537); })); double b_70700 = ((M_PI / 2.0) - ({ double t161041 = Jmod(num(h4_70697), 1.0); (t161041 * G.TAU45_2537); })); double m3_70701 = ({ Value t161043 = get(get(E2_70696, NM(968), SITE(106040)), NM(166), SITE(106041)); (num(t161043) / num(({ Value t161042 = add(get(E2_70696, NM(88), SITE(106042)), Value(1.6)); add(t161042, get(get(E2_70696, NM(968), SITE(106043)), NM(257), SITE(106044))); }))); }); Value P14_70702 = ({ const Value t161044[] = {get(E2_70696, NM(968), SITE(106045)), ({ const Value t161045 = get(E2_70696, NM(968), SITE(106046)); ({ const Value t161046[] = {get(E2_70696, NM(90), SITE(106047)), add(get(E2_70696, NM(88), SITE(106048)), Value(1.6))}; invoke(t161045, NM(268), SITE(106049), t161046, uint32_t(2)); }); }), ({ const Value t161047 = get(E2_70696, NM(968), SITE(106050)); ({ const Value t161048[] = {add(({ const Value t161049 = get(E2_70696, NM(1135), SITE(106051)); ({ const Value t161050[] = {get(E2_70696, NM(90), SITE(106052))}; invoke(t161049, NM(342), SITE(106053), t161050, uint32_t(1)); }); }), Value(0.3)), add(get(E2_70696, NM(88), SITE(106054)), Value(1.6))}; invoke(t161047, NM(269), SITE(106055), t161048, uint32_t(2)); }); }), Value(m3_70701), TX(265)}; call(G.pen5_2078, undefined, t161044, uint32_t(5)); });
(void)({ const Value t161051 = P14_70702; ({ const Value t161052[] = {listed({listed({listed({Value(0.0), Value(y_70698)}), listed({Value((std::cos(a2_70699) * 0.55)), Value((y_70698 + (std::sin(a2_70699) * 0.55)))})})}), TX(8004), Value(Jmax(1.3, (0.1 * m3_70701)))}; invoke(t161051, NM(213), SITE(106056), t161052, uint32_t(3)); }); });
(void)({ const Value t161053 = P14_70702; ({ const Value t161054[] = {listed({listed({listed({Value(0.0), Value(y_70698)}), listed({Value((std::cos(b_70700) * 0.84)), Value((y_70698 + (std::sin(b_70700) * 0.84)))})})}), TX(8004), Value(Jmax(1.0, (0.06 * m3_70701)))}; invoke(t161053, NM(213), SITE(106057), t161054, uint32_t(3)); }); });
if (less(get(E2_70696, NM(903), SITE(106058)), Value(0.5), 1)) {
{
(void)({ const Value t161055 = E2_70696; ({ const Value t161056[] = {Value(1.0), Value(2.6), made(SHAPE(3), {TX(610), Value((-1.0))})}; invoke(t161055, NM(889), SITE(106059), t161056, uint32_t(3)); }); });
(void)({ const Value t161057 = E2_70696; ({ const Value t161058[] = {Value(2.0), Value(3.3), made(SHAPE(3), {TX(459), Value((-1.0))})}; invoke(t161057, NM(889), SITE(106060), t161058, uint32_t(3)); }); });
}
}
return undefined;
}
// pickItem 85345
Value w11653(const Call& c) { (void)c;     Value sq_70803 = c[0]; Value r_70804 = c[1]; 
Value l_70805 = ({ const Value t161347 = get(sq_70803, NM(419), SITE(106273)); ({ const Value t161348[] = {Value(function(w11654, "", 1, {}, 2))}; invoke(t161347, NM(4), SITE(106274), t161348, uint32_t(1)); }); });
double q2_70806 = (num(r_70804) * num(({ const Value t161349 = l_70805; ({ const Value t161350[] = {Value(function(w11655, "", 2, {}, 2)), Value(0.0)}; invoke(t161349, NM(478), SITE(106275), t161350, uint32_t(2)); }); })));
for (Walk t161351(l_70805); t161351.next();) { Value e_70810 = t161351.now();
if (((q2_70806 = ({ double t161352 = q2_70806; (t161352 - num(element(e_70810, 1.0))); })) < 0.0)) {
return element(e_70810, 0.0);
}
}
return element(element(l_70805, 0.0), 0.0);
}
// function 89572
Value w11870(const Call& c) { (void)c;   const Value K_71715 = c.fn->held_()[0];  Value q2_71719 = c[0]; 
return ({ const Value t163597 = K_71715; ({ const Value t163598[] = {({ const Value t163599 = get(K_71715, NM(154), SITE(107612)); ({ const Value t163600[] = {q2_71719}; invoke(t163599, NM(237), SITE(107613), t163600, uint32_t(1)); }); }), get(get(K_71715, NM(154), SITE(107614)), NM(63), SITE(107615)), Value((0.3 * num(get(get(K_71715, NM(154), SITE(107616)), NM(189), SITE(107617)))))}; invoke(t163597, NM(199), SITE(107618), t163598, uint32_t(3)); }); });
}
// stroll 89940
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value K_71948 = c[0]; Value q2_71949 = c[1]; Value T4_71950 = c[2]; 
const Value t164234 = q2_71949; needObject(t164234); Value r_71951 = get(t164234, NM(108), SITE(107967)); double v_71952 = 0.95; double half5_71953 = (14.0 + (12.0 * num(({ const Value t164235[] = {Value(2.0)}; call(r_71951, undefined, t164235, uint32_t(1)); })))); const Value t164239 = listOf(({ const Value t164236[] = {({ Value t164238 = get(K_71948, NM(105), SITE(107968)); add(t164238, Value((300.0 * num(({ const Value t164237[] = {Value(1.0)}; call(r_71951, undefined, t164237, uint32_t(1)); }))))); }), Value(v_71952), Value(half5_71953)}; call(G.turn2_2739, undefined, t164236, uint32_t(3)); })); Value u_71954 = element(t164239, 0.0); Value dir_71955 = element(t164239, 1.0); double id_71956 = ((num(get(q2_71949, NM(92), SITE(107969))) * 7.0) + 5.0); Value kind3_71957 = ({ Value t164242 = G.STROLL_2744; element(t164242, std::floor(({ Value t164241 = ({ const Value t164240[] = {Value(3.0)}; call(r_71951, undefined, t164240, uint32_t(1)); }); (num(t164241) * num(lengthOf(G.STROLL_2744, SITE(107970)))); }))); }); double k_71958 = (less(({ const Value t164243[] = {Value(4.0)}; call(r_71951, undefined, t164243, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_71959 = add(get(q2_71949, NM(64), SITE(107971)), u_71954); Value D9_71960 = add(X_71959, Value((num(dir_71955) * (1.15 + (0.25 * std::sin(((num(get(K_71948, NM(105), SITE(107972))) * 0.5) + id_71956))))))); double eat_71961 = (num(({ const Value t164244[] = {Value(std::sin(((num(get(K_71948, NM(105), SITE(107973))) * 0.31) + id_71956))), Value(0.55), Value(0.8)}; call(G.ease_28, undefined, t164244, uint32_t(3)); })) * 0.8); Value P14_71962 = ({ const Value t164245 = element(G.PACE_1002, kind3_71957); truthy(t164245) ? t164245 : Value((num(get(element(G.BEASTS_812, kind3_71957), NM(407), SITE(107974))) * 0.85)); }); double m3_71963 = ({ Value t164247 = get(K_71948, NM(166), SITE(107975)); (num(t164247) / num(({ Value t164246 = get(q2_71949, NM(88), SITE(107976)); add(t164246, get(K_71948, NM(257), SITE(107977))); }))); });
(void)({ const Value t164248[] = {K_71948, X_71959, get(q2_71949, NM(88), SITE(107978)), made(SHAPE(1798), {dir_71955, Value(id_71956), ({ const double t164249 = k_71958; truthy(t164249) ? Value(t164249) : ({ 0.0; undefined; }); }), Value(({ double t164251 = (((num(get(K_71948, NM(105), SITE(107979))) * v_71952) / 0.72) * M_PI); (t164251 / ({ const double t164250 = k_71958; truthy(t164250) ? t164250 : 1.0; })); }))})}; call(G.who_2746, undefined, t164248, uint32_t(4)); });
if (less(({ const Value t164252[] = {Value(5.0)}; call(r_71951, undefined, t164252, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t164253[] = {K_71948, Value((num(X_71959) - (num(dir_71955) * 1.1))), add(get(q2_71949, NM(88), SITE(107980)), Value(0.3)), made(SHAPE(1799), {dir_71955, Value((id_71956 + 1.0)), Value(((((num(get(K_71948, NM(105), SITE(107981))) * v_71952) / 0.72) * M_PI) + 1.0))})}; call(G.who_2746, undefined, t164253, uint32_t(4)); });
}
(void)({ double t164255 = (num(get(q2_71949, NM(88), SITE(107982))) - 0.1); f3234(K_71948, D9_71960, t164255, kind3_71957, id_71956, made(SHAPE(1800), {dir_71955, Value(({ double t164254 = ((num(get(K_71948, NM(105), SITE(107983))) * v_71952) / num(P14_71962)); (t164254 * G.TAU51_2724); })), Value(eat_71961)})); });
const Value t164256 = K_71948; needObject(t164256); Value c2_71965 = get(t164256, NM(110), SITE(107984)); Value a2_71966 = listed({({ Value t164259 = ({ const Value t164257 = K_71948; ({ const Value t164258[] = {X_71959, get(q2_71949, NM(88), SITE(107985))}; invoke(t164257, NM(268), SITE(107986), t164258, uint32_t(2)); }); }); add(t164259, Value(((num(dir_71955) * 0.14) * m3_71963))); }), Value(({ Value t164261 = f11902(X_71959, K_71948, q2_71949); (num(t164261) - ((0.86 * m3_71963) * ({ const double t164260 = k_71958; truthy(t164260) ? t164260 : 1.0; }))); }))}); Value b_71967 = listed({({ Value t164264 = ({ const Value t164262 = K_71948; ({ const Value t164263[] = {D9_71960, get(q2_71949, NM(88), SITE(107987))}; invoke(t164262, NM(268), SITE(107988), t164263, uint32_t(2)); }); }); add(t164264, Value(((num(dir_71955) * 0.12) * m3_71963))); }), Value(({ Value t164265 = f11902(D9_71960, K_71948, q2_71949); (num(t164265) - ((num(get(element(G.BEASTS_812, kind3_71957), NM(407), SITE(107989))) * 0.8) * m3_71963)); }))});
(void)({ const Value t164266 = c2_71965; invoke(t164266, NM(141), SITE(107990), nullptr, uint32_t(0)); });
(void)({ const Value t164267 = c2_71965; ({ Arr* t164268 = array(1); spread(t164268, a2_71966); const Value t164268r = invoke(t164267, NM(148), SITE(107991), t164268->a, uint32_t(t164268->n)); keep(t164268); t164268r; }); });
(void)({ const Value t164269 = c2_71965; ({ Arr* t164270 = array(3); t164270->push(Value((num(({ Value t164271 = element(a2_71966, 0.0); add(t164271, element(b_71967, 0.0)); })) / 2.0))); t164270->push(Value((({ Value t164272 = element(a2_71966, 1.0); Jmax(num(t164272), num(element(b_71967, 1.0))); }) + (0.08 * m3_71963)))); spread(t164270, b_71967); const Value t164270r = invoke(t164269, NM(329), SITE(107992), t164270->a, uint32_t(t164270->n)); keep(t164270); t164270r; }); });
(void)({ const Value t164279 = ({ const Value t164273 = K_71948; ({ const Value t164274[] = {({ const Value t164275 = K_71948; ({ const Value t164276[] = {({ const Value t164277 = get(K_71948, NM(154), SITE(107993)); ({ const Value t164278[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t164277, NM(237), SITE(107994), t164278, uint32_t(1)); }); }), get(get(K_71948, NM(154), SITE(107995)), NM(63), SITE(107996)), Value(0.2)}; invoke(t164275, NM(199), SITE(107997), t164276, uint32_t(3)); }); })}; invoke(t164273, NM(198), SITE(107998), t164274, uint32_t(1)); }); }); set(c2_71965, NM(140), t164279, SITE(107999)); t164279; });
(void)({ const double t164280 = Jmax(0.9, (0.02 * m3_71963)); set(c2_71965, NM(144), Value(t164280), SITE(108000)); t164280; });
(void)({ const Value t164281 = c2_71965; invoke(t164281, NM(145), SITE(108001), nullptr, uint32_t(0)); });
(void)({ T4_71950; undefined; });
return undefined;
}
// S11 90228
Value w11927(const Call& c) { (void)c;     Value u_72097 = c[0]; 
return Value(({ double t164619 = (num(u_72097) * num(u_72097)); (t164619 * (3.0 - (2.0 * num(u_72097)))); }));
}
// species 90266
Value w11935(const Call& c) { (void)c;      
return listed({TX(8060), Value(0.7), Value(3.4)});
}
// turnOf 91338
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value l_72617 = c[0]; Value s2_72618 = c[1]; 
return element(l_72617, ({ const Value t165529[] = {Value((std::floor(num(s2_72618)) + std::floor((num(s2_72618) / 4.0)))), lengthOf(l_72617, SITE(108630))}; call(G.mod2_2855, undefined, t165529, uint32_t(2)); }));
}
// function 91360
Value w12036(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_72630 = c.fn->held_()[0];  Value K2_72638 = c[0]; 
return ({ const Value t165540[] = {K2_72638, ({ const Value t165541 = P14_72630; ({ const Value t165542[] = {Value(0.0)}; invoke(t165541, NM(90), SITE(108639), t165542, uint32_t(1)); }); }), ({ const Value t165543 = P14_72630; ({ const Value t165544[] = {Value(0.0)}; invoke(t165543, NM(207), SITE(108640), t165544, uint32_t(1)); }); }), get(P14_72630, NM(200), SITE(108641)), get(P14_72630, NM(205), SITE(108642))}; call(G.pen6_2792, undefined, t165540, uint32_t(5)); });
}
// pencil 91817
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value l_72759 = restArgs(c, 0); 
return ({ Arr* t165715 = array(3); t165715->push(TX(4375)); t165715->push(G.pencil__5989); spread(t165715, l_72759); const Value t165715r = call(G.whole_2859, undefined, t165715->a, uint32_t(t165715->n)); keep(t165715); t165715r; });
}
// drivingrange 93708
Value w12118(const Call& c) { Globals& G = *now_; (void)c;     Value K_73136 = c[0]; Value i_73137 = c[1]; Value T4_73138 = c[2]; 
Value P14_73139 = ({ const Value t166477[] = {K_73136, T4_73138}; call(G.at6_2906, undefined, t166477, uint32_t(2)); }); Value q2_73140 = get(T4_73138, NM(206), SITE(109108)); Value l_73141 = Value(array()); Value net4_73142 = Value(array());
{ double e_73143 = (-5.0);
for (; (e_73143 <= 5.0); (e_73143 = (e_73143 + 1.0))) {
(void)({ const Value t166479 = l_73141; ({ const Value t166480[] = {listed({listed({Value((e_73143 * 13.0)), Value(0.0)}), listed({Value((e_73143 * 13.0)), Value((28.0 - (({ double t166481 = (0.3 * e_73143); (t166481 * e_73143); }) * 0.4)))})})}; invoke(t166479, NM(5), SITE(109109), t166480, uint32_t(1)); }); });
} }
{ double y_73144 = 4.0;
for (; (y_73144 < 28.0); (void)(y_73144 = (y_73144 + 4.0))) {
(void)({ const Value t166483 = net4_73142; ({ const Value t166484[] = {listed({listed({Value((-65.0)), Value(y_73144)}), listed({Value(65.0), Value(y_73144)})})}; invoke(t166483, NM(5), SITE(109110), t166484, uint32_t(1)); }); });
} }
{ double e_73145 = (-20.0);
for (; (e_73145 <= 20.0); (e_73145 = (e_73145 + 1.0))) {
(void)({ const Value t166486 = net4_73142; ({ const Value t166487[] = {listed({listed({Value((e_73145 * 3.25)), Value(0.0)}), listed({Value((e_73145 * 3.25)), Value(27.4)})})}; invoke(t166486, NM(5), SITE(109111), t166487, uint32_t(1)); }); });
} }
(void)({ const Value t166488 = P14_73139; ({ const Value t166489[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t166490 = K_73136; ({ const Value t166491[] = {({ const Value t166492 = K_73136; ({ const Value t166493[] = {get(i_73137, NM(88), SITE(109112)), ({ const Value t166494 = get(K_73136, NM(154), SITE(109113)); ({ const Value t166495[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t166494, NM(237), SITE(109114), t166495, uint32_t(1)); }); })}; invoke(t166492, NM(256), SITE(109115), t166493, uint32_t(2)); }); }), Value(0.28)}; invoke(t166490, NM(198), SITE(109116), t166491, uint32_t(2)); }); }), Value(false)}; invoke(t166488, NM(212), SITE(109117), t166489, uint32_t(6)); }); });
(void)({ const Value t166496 = P14_73139; ({ const Value t166497[] = {net4_73142, ({ const Value t166498 = K_73136; ({ const Value t166499[] = {({ const Value t166500 = K_73136; ({ const Value t166501[] = {get(i_73137, NM(88), SITE(109118)), ({ const Value t166502 = get(K_73136, NM(154), SITE(109119)); ({ const Value t166503[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t166502, NM(237), SITE(109120), t166503, uint32_t(1)); }); })}; invoke(t166500, NM(256), SITE(109121), t166501, uint32_t(2)); }); }), Value(0.35)}; invoke(t166498, NM(198), SITE(109122), t166499, uint32_t(2)); }); }), Value(0.6)}; invoke(t166496, NM(213), SITE(109123), t166497, uint32_t(3)); }); });
(void)({ const Value t166504 = P14_73139; ({ const Value t166505[] = {l_73141, ({ const Value t166506[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_73140, undefined, t166506, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_73139, NM(200), SITE(109124))))))}; invoke(t166504, NM(213), SITE(109125), t166505, uint32_t(3)); }); });
(void)({ const Value t166507 = P14_73139; ({ const Value t166508[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t166509[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_73140, undefined, t166509, uint32_t(1)); })}; invoke(t166507, NM(212), SITE(109126), t166508, uint32_t(5)); }); });
(void)({ const Value t166510 = P14_73139; ({ const Value t166511[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t166512[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_73140, undefined, t166512, uint32_t(1)); }), Value(false)}; invoke(t166510, NM(212), SITE(109127), t166511, uint32_t(6)); }); });
(void)({ const Value t166513 = P14_73139; ({ const Value t166514[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t166515[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_73140, undefined, t166515, uint32_t(1)); }), Value(false)}; invoke(t166513, NM(212), SITE(109128), t166514, uint32_t(6)); }); });
(void)({ const Value t166516 = P14_73139; ({ const Value t166517[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t166518[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_73140, undefined, t166518, uint32_t(1)); }), Value(false)}; invoke(t166516, NM(212), SITE(109129), t166517, uint32_t(6)); }); });
(void)({ const Value t166519 = P14_73139; ({ const Value t166520[] = {TX(8100), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t166521[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_73140, undefined, t166521, uint32_t(1)); })}; invoke(t166519, NM(60), SITE(109130), t166520, uint32_t(5)); }); });
if (((less(({ const Value t166522[] = {K_73136}; call(G.eve3_2801, undefined, t166522, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t166523[] = {K_73136}; call(G.hourOf_2790, undefined, t166523, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t166524[] = {K_73136}; call(G.hourOf_2790, undefined, t166524, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t166525(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t166525.next();) { Value a2_73146 = t166525.now();
(void)({ const Value t166526 = T4_73138; ({ const Value t166527[] = {({ const Value t166528 = P14_73139; ({ const Value t166529[] = {a2_73146}; invoke(t166528, NM(90), SITE(109131), t166529, uint32_t(1)); }); }), ({ const Value t166530 = P14_73139; ({ const Value t166531[] = {Value(9.0)}; invoke(t166530, NM(207), SITE(109132), t166531, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t166526, NM(190), SITE(109133), t166527, uint32_t(4)); }); });
}
}
return undefined;
}
// sawmill 93850
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value K_73249 = c[0]; Value i_73250 = c[1]; Value T4_73251 = c[2]; 
Value P14_73252 = ({ const Value t166794[] = {K_73249, T4_73251}; call(G.at6_2906, undefined, t166794, uint32_t(2)); }); Value f3_73253 = ({ const Value t166795[] = {K_73249}; call(G.near6_2075, undefined, t166795, uint32_t(1)); }); Value s2_73254 = get(i_73250, NM(86), SITE(109272));
(void)({ const Value t166796 = P14_73252; ({ const Value t166797[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t166798[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_73253, undefined, t166798, uint32_t(1)); })}; invoke(t166796, NM(212), SITE(109273), t166797, uint32_t(5)); }); });
(void)({ const Value t166799 = P14_73252; ({ const Value t166800[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t166801[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_73253, undefined, t166801, uint32_t(1)); })}; invoke(t166799, NM(212), SITE(109274), t166800, uint32_t(5)); }); });
(void)({ const Value t166802 = P14_73252; ({ const Value t166803[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t166804[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_73253, undefined, t166804, uint32_t(1)); })}; invoke(t166802, NM(211), SITE(109275), t166803, uint32_t(2)); }); });
{ double j_73255 = 0.0;
for (; (j_73255 < 3.0); (j_73255 = (j_73255 + 1.0))) {
{
double a2_73256 = ((-26.0) + (j_73255 * 5.2));
{ double y_73257 = 0.0;
for (; (y_73257 < 4.0); (y_73257 = (y_73257 + 1.0))) {
{ double e_73258 = 0.0;
for (; ({ double t166808 = e_73258; (t166808 < (5.0 - y_73257)); }); (e_73258 = (e_73258 + 1.0))) {
(void)({ const Value t166809 = P14_73252; ({ const Value t166810[] = {Value(({ double t166811 = (a2_73256 + (e_73258 * 0.92)); (t166811 + (y_73257 * 0.46)); })), Value((0.46 + (y_73257 * 0.8))), Value(0.45), ({ const Value t166812[] = {({ const Value t166813 = K_73249; ({ const Value t166814[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t166815[] = {s2_73254, Value(j_73255), Value(({ double t166816 = (y_73257 * 5.0); (t166816 + e_73258); }))}; call(G.hash_29, undefined, t166815, uint32_t(3)); })}; invoke(t166813, NM(199), SITE(109276), t166814, uint32_t(3)); }); })}; call(f3_73253, undefined, t166812, uint32_t(1)); })}; invoke(t166809, NM(215), SITE(109277), t166810, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_73259 = 0.0;
for (; (e_73259 < 4.0); (e_73259 = (e_73259 + 1.0))) {
{
double a2_73260 = (14.5 + (e_73259 * 3.4));
(void)({ const Value t166818 = P14_73252; ({ const Value t166819[] = {Value(a2_73260), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t166820 = T4_73251; ({ const Value t166821[] = {Value(e_73259)}; invoke(t166820, NM(108), SITE(109278), t166821, uint32_t(1)); }); })), ({ const Value t166822[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_73253, undefined, t166822, uint32_t(1)); })}; invoke(t166818, NM(212), SITE(109279), t166819, uint32_t(5)); }); });
(void)({ const Value t166823 = P14_73252; ({ const Value t166824[] = {({ const Value t166825 = global(NM(136), SITE(109280)); ({ const Value t166826[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w12136, "", 2, {Value(a2_73260)}, 2))}; invoke(t166825, NM(80), SITE(109281), t166826, uint32_t(2)); }); }), ({ const Value t166827[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_73253, undefined, t166827, uint32_t(1)); }), Value(0.8)}; invoke(t166823, NM(213), SITE(109282), t166824, uint32_t(3)); }); });
}
} }
(void)({ const Value t166828[] = {K_73249, add(get(i_73250, NM(64), SITE(109283)), Value(4.0)), Value((num(get(i_73250, NM(88), SITE(109284))) - 3.0)), TX(2330), Value(1.0), s2_73254}; call(G.park3_2909, undefined, t166828, uint32_t(6)); });
(void)({ const Value t166829[] = {K_73249, P14_73252, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_73254}; call(G.steam_2850, undefined, t166829, uint32_t(8)); });
return undefined;
}
// gassho 94327
Value w12177(const Call& c) { Globals& G = *now_; (void)c;     Value K_73587 = c[0]; Value i_73588 = c[1]; Value T4_73589 = c[2]; 
Value P14_73590 = ({ const Value t167900[] = {K_73587, T4_73589}; call(G.at6_2906, undefined, t167900, uint32_t(2)); }); Value s2_73591 = get(i_73588, NM(86), SITE(109845));
for (Walk t167901(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t167901.next();) { const Value t167902 = listOf(t167901.now()); Value a2_73592 = element(t167902, 0.0); Value k_73593 = element(t167902, 1.0); Value e_73594 = element(t167902, 2.0);
(void)f3526(K_73587, P14_73590, a2_73592, k_73593, add(s2_73591, e_73594));
}
(void)({ const Value t167903[] = {K_73587, P14_73590, listed({listed({Value((-24.0)), Value(15.0), TX(2314)}), listed({Value(25.0), Value(17.0), TX(2314)}), listed({Value(9.0), Value(5.0), TX(2340)})}), s2_73591}; call(G.trees_2911, undefined, t167903, uint32_t(4)); });
return undefined;
}
// list 100027
Value w12605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_75906 = c[0]; Value K_75907 = c[1]; Value st4_75908 = c[2]; Value s2_75909 = c[3]; 
Value out8_75910 = Value(array()); const Value t173281 = A3_75906; needObject(t173281); Value T4_75911 = get(t173281, NM(1415), SITE(113007)); Value w_75912 = get(t173281, NM(30), SITE(113008)); Value l_75913 = Value(array());
for (Walk t173282(({ const Value t173283 = get(get(A3_75906, NM(1740), SITE(113009)), NM(183), SITE(113010)); invoke(t173283, NM(1277), SITE(113011), nullptr, uint32_t(0)); })); t173282.next();) { Value q2_75914 = t173282.now();
for (Walk t173284(get(q2_75914, NM(419), SITE(113012))); t173284.next();) { Value i_75915 = t173284.now();
if (truthy(({ const Value t173292 = ({ const Value t173290 = ({ const Value t173288 = ({ Value t173286; t173286 = ({ const Value t173287 = i_75915; if (t173287.none()) goto L173285; get(t173287, NM(768), SITE(113013)); }); L173285: t173286; }); !truthy(t173288) ? t173288 : Value(!truthy(get(get(i_75915, NM(768), SITE(113014)), NM(485), SITE(113015)))); }); !truthy(t173290) ? t173290 : Value(({ Value t173289 = get(i_75915, NM(90), SITE(113016)); less(t173289, Value((num(s2_75909) - 100.0)), 1); })); }); !truthy(t173292) ? t173292 : Value(({ Value t173291 = get(i_75915, NM(90), SITE(113017)); less(t173291, add(s2_75909, Value(G.FAR7_3154)), 0); })); }))) {
(void)({ const Value t173293 = l_75913; ({ const Value t173294[] = {i_75915}; invoke(t173293, NM(5), SITE(113018), t173294, uint32_t(1)); }); });
}
}
}
(void)({ const Value t173295 = l_75913; ({ const Value t173296[] = {Value(function(w12606, "", 2, {s2_75909}, 2))}; invoke(t173295, NM(21), SITE(113019), t173296, uint32_t(1)); }); });
for (Walk t173297(l_75913); t173297.next();) { const Value t173298 = t173297.now(); needObject(t173298); Value X_75918 = get(t173298, NM(90), SITE(113020)); Value v_75919 = get(t173298, NM(768), SITE(113021));
{
if (({ Value t173299 = lengthOf(out8_75910, SITE(113022)); less(t173299, Value(G.MOST10_3155), 1); })) {
break;
}
Value q2_75920 = made(SHAPE(1852), {get(v_75919, NM(64), SITE(113023)), get(v_75919, NM(88), SITE(113024)), get(v_75919, NM(92), SITE(113025)), get(v_75919, NM(18), SITE(113026)), get(v_75919, NM(1368), SITE(113027)), Value(function(w12607, "r", 1, {w_75912, v_75919}, 2))}); double turn4_75921 = (truthy(({ const bool t173300 = less(get(v_75919, NM(91), SITE(113028)), Value(0.0), 0); t173300 ? Value(t173300) : get(v_75919, NM(1368), SITE(113029)); })) ? 1.0 : (-1.0));
double n3_75922 = 0.0;
for (Walk t173301(({ const Value t173303 = K_75907; ({ const Value t173304[] = {q2_75920}; invoke(t173303, NM(1455), SITE(113030), t173304, uint32_t(1)); }); })); t173301.next();) { const Value t173302 = listOf(t173301.now()); Value kind3_75924 = element(t173302, 0.0); Value x_75925 = element(t173302, 1.0); Value z_75926 = element(t173302, 2.0); Value o_75927 = element(t173302, 3.0); Value a2_75928 = element(t173302, 4.0);
{
if (equal(kind3_75924, TX(1832))) {
continue;
}
Value id_75929 = glue({TX(4465), get(v_75919, NM(92), SITE(113031)), TX(477), Value(double(i32(num(get(v_75919, NM(64), SITE(113032)))) | i32(0.0))), TX(477), get(v_75919, NM(91), SITE(113033)), TX(477), Value(({ const double t173305 = n3_75922; n3_75922 = (t173305 + 1.0); t173305; }))}); double d_75930 = ((num(x_75925) - num(get(v_75919, NM(64), SITE(113034)))) * turn4_75921); Value X12_75931 = add(X_75918, Value(d_75930));
if (((less(a2_75928, Value(0.35), 0) || less(X12_75931, Value((num(s2_75909) - 4.0)), 0)) || less(X12_75931, add(s2_75909, Value(G.FAR7_3154)), 1))) {
continue;
}
double u_75932 = Jmax(0.0, ({ double t173307 = ((2.0 * G.FEET_3152) - 0.001); Jmin(t173307, ({ double t173306 = (d_75930 / G.STEP10_3153); (t173306 + G.FEET_3152); })); })); double j_75933 = std::floor(u_75932); Value foot7_75934 = ({ Value t173309 = element(get(v_75919, NM(2937), SITE(113035)), j_75933); add(t173309, Value((({ Value t173308 = element(get(v_75919, NM(2937), SITE(113036)), (j_75933 + 1.0)); (num(t173308) - num(element(get(v_75919, NM(2937), SITE(113037)), j_75933))); }) * (u_75932 - j_75933)))); });
Value B12_75935 = ({ const bool t173314 = !equal(kind3_75924, TX(1798)); !t173314 ? Value(t173314) : ({ const Value t173313 = ({ Value t173311; t173311 = ({ const Value t173312 = get(get(w_75912, NM(63), SITE(113038)), NM(997), SITE(113039)); if (t173312.none()) goto L173310; element(t173312, kind3_75924); }); L173310: t173311; }); truthy(t173313) ? t173313 : element(G.BEASTS_812, kind3_75924); }); }); Value k_75936 = ({ const Value t173315 = get(o_75927, NM(117), SITE(113040)); truthy(t173315) ? t173315 : Value(1.0); }); double up6_75937 = (truthy(B12_75935) ? ((({ Value t173317 = ({ const Value t173316 = get(B12_75935, NM(981), SITE(113041)); truthy(t173316) ? t173316 : Value(0.0); }); Jmax(num(t173317), (num(get(B12_75935, NM(407), SITE(113042))) * 1.35)); }) * num(k_75936)) + 0.3) : (2.55 * num(k_75936))); double wide4_75938 = (truthy(B12_75935) ? ((({ Value t173319 = ({ const Value t173318 = get(B12_75935, NM(271), SITE(113043)); truthy(t173318) ? t173318 : Value(0.0); }); Jmax(Jmax(num(t173319), num(get(B12_75935, NM(407), SITE(113044)))), 0.5); }) * 2.4) * num(k_75936)) : (equal(get(o_75927, NM(10), SITE(113045)), TX(63)) ? 3.0 : 2.3)); Value p_75939 = ({ const Value t173320 = T4_75911; ({ const Value t173321[] = {X12_75931, Value(object())}; invoke(t173320, NM(6), SITE(113046), t173321, uint32_t(2)); }); });
(void)({ const Value t173322 = out8_75910; ({ const Value t173323[] = {made(SHAPE(1853), {id_75929, X12_75931, ({ const Value t173324[] = {({ Obj* t173325 = object(2); copyInto(t173325, p_75939); copyInto(t173325, ({ const Value t173326 = T4_75911; ({ const Value t173327[] = {X12_75931, Value(object())}; invoke(t173326, NM(961), SITE(113047), t173327, uint32_t(2)); }); })); Value{t173325}; }), ({ Value t173328 = get(v_75919, NM(373), SITE(113048)); add(t173328, Value((less(get(v_75919, NM(91), SITE(113051)), Value(0.0), 0) ? (num(get(v_75919, NM(88), SITE(113049))) - num(z_75926)) : (num(z_75926) - num(get(v_75919, NM(88), SITE(113050))))))); })}; call(G.bow2_3027, undefined, t173324, uint32_t(2)); }), foot7_75934, get(K_75907, NM(64), SITE(113052)), get(v_75919, NM(88), SITE(113053)), Value(wide4_75938), Value(up6_75937), Value(0.25), Value(true), Value(function(w12608, "paint", 0, {K_75907, B12_75935, kind3_75924, v_75919, o_75927}, 2))})}; invoke(t173322, NM(5), SITE(113054), t173323, uint32_t(1)); }); });
}
}
}
}
return out8_75910;
}
// function 100856
Value w12742(const Call& c) { (void)c;     Value p_76521 = c[0]; 
return element(p_76521, 0.0);
}
// U2 101074
Value f12793(Value v_76839) { 
return listed({element(v_76839, 0.0), add(element(v_76839, 1.0), Value(1.4)), element(v_76839, 2.0)});
}
// function 101222
Value w12851(const Call& c) { (void)c;   const Value h4_77069 = c.fn->held_()[0];  Value s2_77076 = c[0]; 
return Value((less(s2_77076, add(get(h4_77069, NM(75), SITE(114134)), Value(14.0)), 1) && less(s2_77076, Value((num(get(h4_77069, NM(76), SITE(114135))) - 14.0)), 0)));
}
// function 101230
Value w12856(const Call& c) { (void)c;   const Value o_77078 = c.fn->held_()[0];  Value f3_77083 = c[0]; 
return add(({ const Value t175041[] = {f3_77083}; call(o_77078, undefined, t175041, uint32_t(1)); }), Value(1.15));
}
// function 101235
Value w12860(const Call& c) { (void)c;   const Value h4_77088 = c.fn->held_()[0];  Value s2_77096 = c[0]; 
return Value((less(s2_77096, add(get(h4_77088, NM(75), SITE(114152)), Value(8.0)), 1) && less(s2_77096, Value((num(get(h4_77088, NM(76), SITE(114153))) - 8.0)), 0)));
}
// function 103714
Value w13028(const Call& c) { (void)c;   const Value m3_77832 = c.fn->held_()[0]; const Value a2_77833 = c.fn->held_()[1]; const Value b_77834 = c.fn->held_()[2];  Value q2_77838 = c[0]; 
return Value((less(({ Value t176358 = get(m3_77832, NM(64), SITE(115155)); add(t176358, element(q2_77838, 0.0)); }), a2_77833, 3) && less(({ Value t176359 = get(m3_77832, NM(64), SITE(115156)); add(t176359, element(q2_77838, 0.0)); }), b_77834, 0)));
}
// function 104625
Value w13106(const Call& c) { (void)c;   const Value s2_78154 = c.fn->held_()[0];  Value i_78155 = c[0]; 
return Value((less(s2_78154, get(i_78155, NM(64), SITE(115962)), 1) && less(s2_78154, get(i_78155, NM(65), SITE(115963)), 0)));
}
// stopAt 104625
Value f13107(Value s2_78156, Value stops2_78130) { 
return ({ const Value t177245 = stops2_78130; ({ const Value t177246[] = {Value(function(w13108, "", 1, {s2_78156}, 2))}; invoke(t177245, NM(332), SITE(115964), t177246, uint32_t(1)); }); });
}
// U2 104713
Value f13120(Value q3_78237) { 
return listed({element(get(q3_78237, NM(584), SITE(116074)), 0.0), add(element(get(q3_78237, NM(584), SITE(116075)), 1.0), Value(0.7)), element(get(q3_78237, NM(584), SITE(116076)), 2.0)});
}
// function 104845
Value w13160(const Call& c) { Globals& G = *now_; (void)c;   const Value p_78332 = c.fn->held_()[0];  Value i_78333 = c[0]; 
double d_78334 = std::fabs(({ Value t177400 = get(p_78332, NM(64), SITE(116150)); (num(t177400) - num(get(i_78333, NM(64), SITE(116151)))); }));
return Value((((d_78334 > 103.0) && less(Value(d_78334), add(get(G.STOP_553, NM(80), SITE(116152)), Value(20.0)), 0)) && ({ double t177403 = (({ Value t177402 = ({ const Value t177401[] = {Value(d_78334)}; call(G.slip_554, undefined, t177401, uint32_t(1)); }); (num(t177402) * num(get(G.YARD_862, NM(748), SITE(116153)))); }) - 1.75); less(Value(t177403), add(get(p_78332, NM(1650), SITE(116154)), Value(1.0)), 0); })));
}
// function 104981
Value w13188(const Call& c) { (void)c;   Box* X_78496 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_78498 = c[0]; 
return Value((({ Value t177771 = X_78496->v; less(t177771, Value((num(get(i_78498, NM(64), SITE(116414))) - 5.0)), 1); }) && ({ Value t177772 = X_78496->v; less(t177772, add(get(i_78498, NM(65), SITE(116415)), Value(5.0)), 0); })));
}
// pipe 106307
Value w13374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79620 = c[0]; Value y_79621 = c[1]; Value r_79622 = c[2]; Value t180072 = c[3]; if (t180072.undef()) t180072 = r_79622; Value ry_79623 = t180072; Value t180073 = c[4]; if (t180073.undef()) t180073 = Value(true); Value both_79624 = t180073; 
Value F6_79626 = (truthy(both_79624) ? TX(562) : TX(1336));
(void)({ const Value t180074 = self; const Value t180075 = element(t180074, F6_79626); ({ const Value t180076[] = {f13375(r_79622, ry_79623, x_79620, y_79621), TX(2447)}; call(t180075, t180074, t180076, uint32_t(2)); }); });
(void)({ const Value t180077 = self; const Value t180078 = element(t180077, F6_79626); ({ const Value t180079[] = {({ double t180080 = (num(r_79622) * 0.82); f13375(Value(t180080), Value((num(ry_79623) * 0.82)), x_79620, y_79621); }), TX(1414)}; call(t180078, t180077, t180079, uint32_t(2)); }); });
(void)({ const Value t180081 = self; const Value t180082 = element(t180081, (truthy(both_79624) ? TX(8307) : TX(6178))); ({ const Value t180083[] = {f13375(r_79622, ry_79623, x_79620, y_79621), Value(0.4), TX(1414), Value(0.8)}; call(t180082, t180081, t180083, uint32_t(4)); }); });
return undefined;
}
// back 107591
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79801 = c[0]; 
(void)({ const Value t180334 = P14_79801; ({ const Value t180335[] = {({ const Value t180336[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3413, undefined, t180336, uint32_t(4)); }), TX(2434)}; invoke(t180334, NM(166), SITE(118927), t180335, uint32_t(2)); }); });
(void)({ const Value t180337[] = {P14_79801, TX(8311), TX(8312)}; call(G.line5_3436, undefined, t180337, uint32_t(3)); });
(void)({ const Value t180338 = P14_79801; ({ const Value t180339[] = {({ const Value t180340[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3413, undefined, t180340, uint32_t(4)); }), TX(2434)}; invoke(t180338, NM(76), SITE(118928), t180339, uint32_t(2)); }); });
(void)({ const Value t180341[] = {P14_79801, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8313), Value(true), Value(0.8)}; call(G.lam_6156, undefined, t180341, uint32_t(5)); });
(void)({ const Value t180342 = P14_79801; ({ const Value t180343[] = {({ const Value t180344[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3413, undefined, t180344, uint32_t(5)); }), TX(1413)}; invoke(t180342, NM(166), SITE(118929), t180343, uint32_t(2)); }); });
return undefined;
}
// back 108209
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79911 = c[0]; 
for (Walk t180874(listed({Value(30.0)})); t180874.next();) { Value x_79912 = t180874.now();
(void)({ const Value t180875 = P14_79911; ({ const Value t180876[] = {glue({TX(1625), x_79912, TX(8364), x_79912, TX(8365)}), Value(1.4), TX(1414), Value(0.95)}; invoke(t180875, NM(1753), SITE(119088), t180876, uint32_t(4)); }); });
}
(void)({ const Value t180877[] = {P14_79911, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8366), Value(true), Value(1.6), TX(2434)}; call(G.lam_6156, undefined, t180877, uint32_t(6)); });
(void)({ const Value t180878 = P14_79911; ({ const Value t180879[] = {({ const Value t180880[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3413, undefined, t180880, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.9)}; invoke(t180878, NM(168), SITE(119089), t180879, uint32_t(4)); }); });
(void)({ const Value t180881 = P14_79911; ({ const Value t180882[] = {({ const Value t180883[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3413, undefined, t180883, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t180881, NM(168), SITE(119090), t180882, uint32_t(4)); }); });
(void)({ const Value t180884 = P14_79911; ({ const Value t180885[] = {({ const Value t180886[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3413, undefined, t180886, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1557), Value(0.05)}), listed({Value(0.9), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t180884, NM(201), SITE(119091), t180885, uint32_t(4)); }); });
(void)({ const Value t180887 = P14_79911; ({ const Value t180888[] = {({ const Value t180889[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3413, undefined, t180889, uint32_t(5)); }), TX(1414), Value(0.9)}; invoke(t180887, NM(166), SITE(119092), t180888, uint32_t(3)); }); });
(void)({ const Value t180890 = P14_79911; ({ const Value t180891[] = {TX(1411), ({ const Value t180892[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3413, undefined, t180892, uint32_t(5)); })}; invoke(t180890, NM(225), SITE(119093), t180891, uint32_t(2)); }); });
(void)({ const Value t180893 = P14_79911; ({ const Value t180894[] = {({ const Value t180895[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3415, undefined, t180895, uint32_t(5)); }), TX(2434), Value(0.9)}; invoke(t180893, NM(166), SITE(119094), t180894, uint32_t(3)); }); });
return undefined;
}
// face 111973
Value w13745(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80600 = c[0]; 
(void)f4363(P14_80600);
(void)({ const Value t185140 = P14_80600; ({ const Value t185141[] = {({ const Value t185142[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3413, undefined, t185142, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185140, NM(166), SITE(120386), t185141, uint32_t(3)); }); });
return undefined;
}
// nose 112152
Value w13762(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80634 = c[0]; 
(void)({ const Value t185350[] = {P14_80634, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3535, undefined, t185350, uint32_t(5)); });
(void)({ const Value t185351[] = {P14_80634, ({ const Value t185352[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3413, undefined, t185352, uint32_t(4)); }), Value(function(w13763, "", 0, {P14_80634}, 2))}; call(G.inside9_3420, undefined, t185351, uint32_t(3)); });
(void)({ const Value t185353[] = {P14_80634, TX(173), ({ const Value t185354[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3413, undefined, t185354, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185353, uint32_t(3)); });
(void)({ const Value t185355[] = {P14_80634, TX(1838), ({ const Value t185356[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3413, undefined, t185356, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185355, uint32_t(3)); });
return undefined;
}
// function 112368
Value w13789(const Call& c) { (void)c;     Value v_80675 = c[0]; 
return Value((std::fabs(num(get(v_80675, NM(0), SITE(120499)))) > 0.01));
}
// front 115399
Value w13917(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81531 = c[0]; 
(void)({ const Value t191787 = P14_81531; ({ const Value t191788[] = {({ const Value t191789[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_3572, undefined, t191789, uint32_t(4)); }), TX(1414)}; invoke(t191787, NM(166), SITE(122644), t191788, uint32_t(2)); }); });
(void)({ const Value t191790 = P14_81531; ({ const Value t191791[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t191790, NM(518), SITE(122645), t191791, uint32_t(3)); }); });
(void)({ const Value t191792[] = {P14_81531, ({ const Value t191793[] = {G.E57f_3603}; call(G.half2_3567, undefined, t191793, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3574, undefined, t191792, uint32_t(6)); });
(void)({ const Value t191794[] = {P14_81531, ({ const Value t191795[] = {TX(9853)}; call(G.half2_3567, undefined, t191795, uint32_t(1)); }), ({ const Value t191796[] = {TX(9854)}; call(G.half2_3567, undefined, t191796, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3576, undefined, t191794, uint32_t(5)); });
(void)({ const Value t191797 = P14_81531; ({ const Value t191798[] = {({ const Value t191799[] = {TX(9855)}; call(G.shut_3569, undefined, t191799, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t191797, NM(76), SITE(122646), t191798, uint32_t(3)); }); });
(void)({ const Value t191800 = P14_81531; ({ const Value t191801[] = {({ const Value t191802[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_3572, undefined, t191802, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t191800, NM(166), SITE(122647), t191801, uint32_t(3)); }); });
(void)({ const Value t191803 = P14_81531; ({ const Value t191804[] = {({ const Value t191805[] = {TX(9856)}; call(G.run4_3570, undefined, t191805, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t191803, NM(168), SITE(122648), t191804, uint32_t(4)); }); });
(void)({ const Value t191806 = P14_81531; ({ const Value t191807[] = {({ const Value t191808[] = {TX(9857)}; call(G.run4_3570, undefined, t191808, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t191806, NM(168), SITE(122649), t191807, uint32_t(4)); }); });
Value b_81532 = ({ const Value t191809[] = {TX(9858)}; call(G.half2_3567, undefined, t191809, uint32_t(1)); });
(void)({ const Value t191810 = P14_81531; ({ const Value t191811[] = {b_81532, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.34)}), listed({Value(0.6), TX(1345), Value(0.18)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t191810, NM(201), SITE(122650), t191811, uint32_t(4)); }); });
(void)({ const Value t191812 = P14_81531; ({ const Value t191813[] = {({ const Value t191814[] = {TX(9859)}; call(G.run4_3570, undefined, t191814, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t191812, NM(1753), SITE(122651), t191813, uint32_t(4)); }); });
(void)({ const Value t191815 = P14_81531; ({ const Value t191816[] = {({ const Value t191817[] = {TX(9860)}; call(G.run4_3570, undefined, t191817, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191815, NM(1753), SITE(122652), t191816, uint32_t(4)); }); });
(void)({ const Value t191818 = P14_81531; ({ const Value t191819[] = {({ const Value t191820[] = {TX(9861)}; call(G.shut_3569, undefined, t191820, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t191818, NM(1754), SITE(122653), t191819, uint32_t(4)); }); });
(void)({ const Value t191821 = P14_81531; ({ const Value t191822[] = {({ const Value t191823[] = {TX(9862)}; call(G.half2_3567, undefined, t191823, uint32_t(1)); }), TX(1414)}; invoke(t191821, NM(166), SITE(122654), t191822, uint32_t(2)); }); });
for (Walk t191824(listed({Value(57.6), Value(61.6)})); t191824.next();) { Value y_81534 = t191824.now();
(void)({ const Value t191825 = P14_81531; ({ const Value t191826[] = {({ const Value t191827[] = {glue({TX(8913), y_81534, TX(9863), y_81534, TX(9863), add(y_81534, Value(2.6)), TX(8914), add(y_81534, Value(2.6)), TX(1386)})}; call(G.half2_3567, undefined, t191827, uint32_t(1)); }), y_81534, add(y_81534, Value(2.6)), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1345)})})}; invoke(t191825, NM(201), SITE(122655), t191826, uint32_t(4)); }); });
}
(void)({ const Value t191828 = P14_81531; ({ const Value t191829[] = {({ const Value t191830[] = {TX(9864)}; call(G.half2_3567, undefined, t191830, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t191828, NM(201), SITE(122656), t191829, uint32_t(4)); }); });
Value L2_81533 = TX(9865);
(void)({ const Value t191831 = P14_81531; ({ const Value t191832[] = {({ const Value t191833[] = {TX(9866)}; call(G.shut_3569, undefined, t191833, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t191831, NM(76), SITE(122657), t191832, uint32_t(3)); }); });
(void)({ const Value t191834 = P14_81531; ({ const Value t191835[] = {TX(173), ({ const Value t191836[] = {L2_81533}; call(G.shut_3569, undefined, t191836, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t191834, NM(225), SITE(122658), t191835, uint32_t(3)); }); });
(void)({ const Value t191837 = P14_81531; ({ const Value t191838[] = {({ const Value t191839[] = {L2_81533}; call(G.shut_3569, undefined, t191839, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t191837, NM(1754), SITE(122659), t191838, uint32_t(4)); }); });
(void)({ const Value t191840 = P14_81531; ({ const Value t191841[] = {({ const Value t191842[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3571, undefined, t191842, uint32_t(3)); }), Value(0.4), TX(2434), Value(0.45)}; invoke(t191840, NM(1753), SITE(122660), t191841, uint32_t(4)); }); });
(void)({ const Value t191843 = P14_81531; ({ const Value t191844[] = {({ const Value t191845[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3571, undefined, t191845, uint32_t(3)); }), TX(1557), Value(0.4)}; invoke(t191843, NM(76), SITE(122661), t191844, uint32_t(3)); }); });
(void)({ const Value t191846 = P14_81531; ({ const Value t191847[] = {({ const Value t191848[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3571, undefined, t191848, uint32_t(3)); }), Value(0.4), TX(2434), Value(0.35)}; invoke(t191846, NM(1753), SITE(122662), t191847, uint32_t(4)); }); });
for (Walk t191849(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t191849.next();) { Value x_81535 = t191849.now();
(void)({ const Value t191850 = P14_81531; ({ const Value t191851[] = {glue({TX(1625), x_81535, TX(9867)}), Value(0.25), TX(2434), Value(0.4)}; invoke(t191850, NM(1753), SITE(122663), t191851, uint32_t(4)); }); });
}
(void)({ const Value t191852 = P14_81531; ({ const Value t191853[] = {({ const Value t191854[] = {TX(9868)}; call(G.shut_3569, undefined, t191854, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t191852, NM(76), SITE(122664), t191853, uint32_t(2)); }); });
(void)({ const Value t191855 = P14_81531; ({ const Value t191856[] = {({ const Value t191857[] = {TX(9869)}; call(G.half2_3567, undefined, t191857, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t191855, NM(201), SITE(122665), t191856, uint32_t(4)); }); });
(void)({ const Value t191858 = P14_81531; ({ const Value t191859[] = {({ const Value t191860[] = {TX(9870)}; call(G.arch2_3568, undefined, t191860, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t191858, NM(168), SITE(122666), t191859, uint32_t(4)); }); });
(void)({ const Value t191861 = P14_81531; ({ const Value t191862[] = {({ const Value t191863[] = {TX(9871)}; call(G.arch2_3568, undefined, t191863, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.7)}; invoke(t191861, NM(168), SITE(122667), t191862, uint32_t(4)); }); });
(void)({ const Value t191864 = P14_81531; ({ const Value t191865[] = {({ const Value t191866[] = {TX(9872)}; call(G.shut_3569, undefined, t191866, uint32_t(1)); }), TX(1414)}; invoke(t191864, NM(76), SITE(122668), t191865, uint32_t(2)); }); });
(void)({ const Value t191867 = P14_81531; ({ const Value t191868[] = {TX(1838), ({ const Value t191869[] = {TX(9873)}; call(G.shut_3569, undefined, t191869, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t191867, NM(225), SITE(122669), t191868, uint32_t(3)); }); });
(void)({ const Value t191870 = P14_81531; ({ const Value t191871[] = {({ const Value t191872[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3571, undefined, t191872, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.5)}; invoke(t191870, NM(1753), SITE(122670), t191871, uint32_t(4)); }); });
(void)({ const Value t191873 = P14_81531; ({ const Value t191874[] = {({ const Value t191875[] = {TX(9874)}; call(G.half2_3567, undefined, t191875, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t191873, NM(201), SITE(122671), t191874, uint32_t(4)); }); });
(void)({ const Value t191876 = P14_81531; ({ const Value t191877[] = {({ const Value t191878[] = {TX(9875)}; call(G.shut_3569, undefined, t191878, uint32_t(1)); }), TX(1406)}; invoke(t191876, NM(76), SITE(122672), t191877, uint32_t(2)); }); });
for (Walk t191879(listed({Value(27.0), Value(30.0)})); t191879.next();) { Value y_81536 = t191879.now();
(void)({ const Value t191880 = P14_81531; ({ const Value t191881[] = {glue({TX(9876), y_81536, TX(9877)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t191880, NM(168), SITE(122673), t191881, uint32_t(4)); }); });
}
(void)({ const Value t191882 = P14_81531; ({ const Value t191883[] = {({ const Value t191884[] = {TX(9878)}; call(G.half2_3567, undefined, t191884, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t191882, NM(201), SITE(122674), t191883, uint32_t(4)); }); });
(void)({ const Value t191885 = P14_81531; ({ const Value t191886[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t191885, NM(547), SITE(122675), t191886, uint32_t(4)); }); });
(void)({ const Value t191887 = P14_81531; ({ const Value t191888[] = {({ const Value t191889[] = {TX(9879)}; call(G.run4_3570, undefined, t191889, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t191887, NM(1753), SITE(122676), t191888, uint32_t(4)); }); });
return undefined;
}
// function 115836
Value w13934(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81592 = c.fn->held_()[0];   
(void)({ const Value t192760[] = {P14_81592, ({ const Value t192761[] = {G.U60f_3612}; call(G.half2_3567, undefined, t192761, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3574, undefined, t192760, uint32_t(6)); });
(void)({ const Value t192762[] = {P14_81592, ({ const Value t192763[] = {TX(10068)}; call(G.half2_3567, undefined, t192763, uint32_t(1)); }), ({ const Value t192764[] = {TX(10069)}; call(G.half2_3567, undefined, t192764, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3576, undefined, t192762, uint32_t(5)); });
(void)({ const Value t192765 = P14_81592; ({ const Value t192766[] = {({ const Value t192767[] = {TX(10070)}; call(G.shut_3569, undefined, t192767, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192765, NM(76), SITE(122960), t192766, uint32_t(3)); }); });
(void)({ const Value t192768 = P14_81592; ({ const Value t192769[] = {({ const Value t192770[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_3572, undefined, t192770, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t192768, NM(166), SITE(122961), t192769, uint32_t(3)); }); });
(void)({ const Value t192771 = P14_81592; ({ const Value t192772[] = {({ const Value t192773[] = {TX(10071)}; call(G.run4_3570, undefined, t192773, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192771, NM(168), SITE(122962), t192772, uint32_t(4)); }); });
(void)({ const Value t192774 = P14_81592; ({ const Value t192775[] = {({ const Value t192776[] = {TX(10072)}; call(G.run4_3570, undefined, t192776, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192774, NM(168), SITE(122963), t192775, uint32_t(4)); }); });
(void)({ const Value t192777 = P14_81592; ({ const Value t192778[] = {({ const Value t192779[] = {TX(10073)}; call(G.half2_3567, undefined, t192779, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.46)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.08)})})}; invoke(t192777, NM(201), SITE(122964), t192778, uint32_t(4)); }); });
(void)({ const Value t192780 = P14_81592; ({ const Value t192781[] = {({ const Value t192782[] = {TX(10074)}; call(G.run4_3570, undefined, t192782, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t192780, NM(1753), SITE(122965), t192781, uint32_t(4)); }); });
(void)({ const Value t192783 = P14_81592; ({ const Value t192784[] = {({ const Value t192785[] = {TX(10075)}; call(G.run4_3570, undefined, t192785, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.42)}; invoke(t192783, NM(1753), SITE(122966), t192784, uint32_t(4)); }); });
(void)({ const Value t192786 = P14_81592; ({ const Value t192787[] = {({ const Value t192788[] = {TX(10076)}; call(G.shut_3569, undefined, t192788, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t192786, NM(1754), SITE(122967), t192787, uint32_t(4)); }); });
(void)({ const Value t192789 = P14_81592; ({ const Value t192790[] = {({ const Value t192791[] = {TX(10077)}; call(G.shut_3569, undefined, t192791, uint32_t(1)); }), TX(1414)}; invoke(t192789, NM(76), SITE(122968), t192790, uint32_t(2)); }); });
(void)({ const Value t192792 = P14_81592; ({ const Value t192793[] = {({ const Value t192794[] = {TX(10078)}; call(G.half2_3567, undefined, t192794, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t192792, NM(166), SITE(122969), t192793, uint32_t(2)); }); });
for (Walk t192795(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t192795.next();) { Value y_81593 = t192795.now();
(void)({ const Value t192796 = P14_81592; ({ const Value t192797[] = {glue({TX(10079), y_81593, TX(10080)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t192796, NM(168), SITE(122970), t192797, uint32_t(4)); }); });
}
(void)({ const Value t192798 = P14_81592; ({ const Value t192799[] = {TX(173), ({ const Value t192800[] = {TX(10081)}; call(G.shut_3569, undefined, t192800, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t192798, NM(225), SITE(122971), t192799, uint32_t(3)); }); });
(void)({ const Value t192801 = P14_81592; ({ const Value t192802[] = {TX(1838), ({ const Value t192803[] = {TX(10082)}; call(G.shut_3569, undefined, t192803, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t192801, NM(225), SITE(122972), t192802, uint32_t(3)); }); });
for (Walk t192804(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t192804.next();) { const Value t192805 = listOf(t192804.now()); Value x_81594 = element(t192805, 0.0); Value r_81595 = element(t192805, 1.0);
{
(void)({ const Value t192806 = P14_81592; ({ const Value t192807[] = {({ const Value t192808[] = {x_81594, Value(61.0), r_81595}; call(G.ov2_3571, undefined, t192808, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t192806, NM(76), SITE(122973), t192807, uint32_t(2)); }); });
(void)({ const Value t192809 = P14_81592; ({ const Value t192810[] = {({ const Value t192811[] = {x_81594, Value(61.0), Value((num(r_81595) * 0.6))}; call(G.ov2_3571, undefined, t192811, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t192809, NM(76), SITE(122974), t192810, uint32_t(3)); }); });
(void)({ const Value t192812 = P14_81592; ({ const Value t192813[] = {({ const Value t192814[] = {x_81594, Value(61.0), r_81595}; call(G.ov2_3571, undefined, t192814, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t192812, NM(1753), SITE(122975), t192813, uint32_t(4)); }); });
}
}
(void)({ const Value t192815 = P14_81592; ({ const Value t192816[] = {({ const Value t192817[] = {TX(10083)}; call(G.shut_3569, undefined, t192817, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t192815, NM(1754), SITE(122976), t192816, uint32_t(4)); }); });
(void)({ const Value t192818 = P14_81592; ({ const Value t192819[] = {({ const Value t192820[] = {TX(10084)}; call(G.half2_3567, undefined, t192820, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t192818, NM(201), SITE(122977), t192819, uint32_t(4)); }); });
(void)({ const Value t192821 = P14_81592; ({ const Value t192822[] = {({ const Value t192823[] = {TX(10085)}; call(G.arch2_3568, undefined, t192823, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t192821, NM(168), SITE(122978), t192822, uint32_t(4)); }); });
(void)({ const Value t192824 = P14_81592; ({ const Value t192825[] = {({ const Value t192826[] = {TX(10086)}; call(G.arch2_3568, undefined, t192826, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t192824, NM(168), SITE(122979), t192825, uint32_t(4)); }); });
return undefined;
}
// dash 119164
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82378 = c[0]; 
(void)({ const Value t198666[] = {P14_82378, TX(11227), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3664, undefined, t198666, uint32_t(6)); });
(void)({ const Value t198667 = P14_82378; ({ const Value t198668[] = {TX(11228), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1414), Value(0.9)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t198667, NM(201), SITE(125161), t198668, uint32_t(4)); }); });
(void)({ const Value t198669 = P14_82378; ({ const Value t198670[] = {({ const Value t198671[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3652, undefined, t198671, uint32_t(5)); }), TX(1414)}; invoke(t198669, NM(166), SITE(125162), t198670, uint32_t(2)); }); });
{ double i_82380 = 0.0;
for (; (i_82380 < 11.0); (i_82380 = (i_82380 + 1.0))) {
for (Walk t198673(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t198673.next();) { Value y_82381 = t198673.now();
(void)({ const Value t198674 = P14_82378; ({ const Value t198675[] = {({ const Value t198676[] = {Value((39.8 + (i_82380 * 1.36))), y_82381, Value(0.34)}; call(G.el_3653, undefined, t198676, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t198674, NM(166), SITE(125163), t198675, uint32_t(2)); }); });
}
} }
Value b_82379 = TX(11229);
(void)({ const Value t198677 = P14_82378; ({ const Value t198678[] = {b_82379, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198677, NM(166), SITE(125164), t198678, uint32_t(2)); }); });
(void)({ const Value t198679 = P14_82378; ({ const Value t198680[] = {b_82379, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t198679, NM(201), SITE(125165), t198680, uint32_t(4)); }); });
(void)({ const Value t198681 = P14_82378; ({ const Value t198682[] = {b_82379, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t198681, NM(168), SITE(125166), t198682, uint32_t(4)); }); });
for (Walk t198683(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t198683.next();) { Value x_82382 = t198683.now();
{
(void)({ const Value t198684 = P14_82378; ({ const Value t198685[] = {({ const Value t198686[] = {x_82382, Value((-40.6)), Value(1.5)}; call(G.el_3653, undefined, t198686, uint32_t(3)); }), TX(1414)}; invoke(t198684, NM(166), SITE(125167), t198685, uint32_t(2)); }); });
(void)({ const Value t198687 = P14_82378; ({ const Value t198688[] = {({ const Value t198689[] = {x_82382, Value((-40.4)), Value(0.9)}; call(G.el_3653, undefined, t198689, uint32_t(3)); }), TX(1413)}; invoke(t198687, NM(166), SITE(125168), t198688, uint32_t(2)); }); });
}
}
(void)({ const Value t198690 = P14_82378; ({ const Value t198691[] = {({ const Value t198692[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3653, undefined, t198692, uint32_t(3)); }), TX(2447)}; invoke(t198690, NM(166), SITE(125169), t198691, uint32_t(2)); }); });
(void)({ const Value t198693 = P14_82378; ({ const Value t198694[] = {({ const Value t198695[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3653, undefined, t198695, uint32_t(3)); }), TX(1414)}; invoke(t198693, NM(166), SITE(125170), t198694, uint32_t(2)); }); });
(void)({ const Value t198696 = P14_82378; ({ const Value t198697[] = {TX(11230), Value(0.5), TX(1414), Value(0.8)}; invoke(t198696, NM(168), SITE(125171), t198697, uint32_t(4)); }); });
(void)({ const Value t198698[] = {P14_82378, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3665, undefined, t198698, uint32_t(5)); });
return undefined;
}
// box10 119323
Value f14090(double x02_82416, double x12_82417, double y02_82418, double y12_82419, Value P14_82411) { Globals& G = *now_; 
return ({ const Value t198976 = P14_82411; ({ const Value t198977[] = {({ const Value t198978[] = {Value(x02_82416), Value(y02_82418), Value((x12_82417 - x02_82416)), Value((y12_82419 - y02_82418)), Value(0.6)}; call(G.rr_3652, undefined, t198978, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t198976, NM(168), SITE(125277), t198977, uint32_t(4)); }); });
}
// front 119970
Value w14112(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82578 = c[0]; 
(void)({ const Value t200028 = P14_82578; ({ const Value t200029[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t200028, NM(518), SITE(125694), t200029, uint32_t(3)); }); });
(void)({ const Value t200030 = P14_82578; ({ const Value t200031[] = {TX(11496), TX(1414)}; invoke(t200030, NM(166), SITE(125695), t200031, uint32_t(2)); }); });
Value w_82579 = TX(11497);
(void)({ const Value t200032 = P14_82578; ({ const Value t200033[] = {w_82579, TX(1436)}; invoke(t200032, NM(76), SITE(125696), t200033, uint32_t(2)); }); });
(void)({ const Value t200034[] = {P14_82578, w_82579, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.4), TX(1406), Value(0.1)}), listed({Value(0.8), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; call(G.side4_3658, undefined, t200034, uint32_t(5)); });
(void)({ const Value t200035 = P14_82578; ({ const Value t200036[] = {w_82579, Value(0.45), TX(2429), Value(0.6)}; invoke(t200035, NM(1753), SITE(125697), t200036, uint32_t(4)); }); });
Value O2_82580 = ({ const Value t200037[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3650, undefined, t200037, uint32_t(1)); });
(void)({ const Value t200038[] = {P14_82578, O2_82580, Value(92.5), Value(115.0), made(SHAPE(1956), {Value(0.45), Value(0.25)})}; call(G.shell3_3654, undefined, t200038, uint32_t(5)); });
(void)({ const Value t200039 = P14_82578; ({ const Value t200040[] = {O2_82580, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(0.25), TX(1406), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.5)}), listed({Value(0.8), TX(1345), Value(0.7)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t200039, NM(201), SITE(125698), t200040, uint32_t(4)); }); });
(void)({ const Value t200041[] = {P14_82578, ({ const Value t200042[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3650, undefined, t200042, uint32_t(1)); }), ({ const Value t200043[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3650, undefined, t200043, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t200041, uint32_t(6)); });
(void)({ const Value t200044 = P14_82578; ({ const Value t200045[] = {({ const Value t200046[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3650, undefined, t200046, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200044, NM(166), SITE(125699), t200045, uint32_t(2)); }); });
(void)({ const Value t200047 = P14_82578; ({ const Value t200048[] = {({ const Value t200049[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3650, undefined, t200049, uint32_t(1)); }), TX(1436)}; invoke(t200047, NM(166), SITE(125700), t200048, uint32_t(2)); }); });
(void)({ const Value t200050 = P14_82578; ({ const Value t200051[] = {({ const Value t200052[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3650, undefined, t200052, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.8)}; invoke(t200050, NM(168), SITE(125701), t200051, uint32_t(4)); }); });
(void)({ const Value t200053 = P14_82578; ({ const Value t200054[] = {TX(11498), TX(1414)}; invoke(t200053, NM(166), SITE(125702), t200054, uint32_t(2)); }); });
(void)({ const Value t200055 = P14_82578; ({ const Value t200056[] = {TX(11499), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200055, NM(168), SITE(125703), t200056, uint32_t(4)); }); });
(void)({ const Value t200057 = P14_82578; ({ const Value t200058[] = {TX(11500), Value(0.45), TX(2429), Value(0.7)}; invoke(t200057, NM(168), SITE(125704), t200058, uint32_t(4)); }); });
(void)({ const Value t200059 = P14_82578; ({ const Value t200060[] = {TX(11501), Value(0.5), TX(1406), Value(0.3)}; invoke(t200059, NM(1753), SITE(125705), t200060, uint32_t(4)); }); });
Value L2_82581 = TX(11502);
(void)({ const Value t200061 = P14_82578; ({ const Value t200062[] = {L2_82581, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t200061, NM(76), SITE(125706), t200062, uint32_t(2)); }); });
(void)({ const Value t200063 = P14_82578; ({ const Value t200064[] = {L2_82581, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t200063, NM(1754), SITE(125707), t200064, uint32_t(4)); }); });
(void)({ const Value t200065 = P14_82578; ({ const Value t200066[] = {TX(11503), Value(1.3), TX(1414), Value(0.9)}; invoke(t200065, NM(1753), SITE(125708), t200066, uint32_t(4)); }); });
(void)({ const Value t200067 = P14_82578; ({ const Value t200068[] = {({ const Value t200069[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3653, undefined, t200069, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t200067, NM(76), SITE(125709), t200068, uint32_t(2)); }); });
(void)({ const Value t200070 = P14_82578; ({ const Value t200071[] = {TX(173), ({ const Value t200072[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3653, undefined, t200072, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t200070, NM(225), SITE(125710), t200071, uint32_t(3)); }); });
(void)({ const Value t200073 = P14_82578; ({ const Value t200074[] = {({ const Value t200075[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3653, undefined, t200075, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t200073, NM(76), SITE(125711), t200074, uint32_t(2)); }); });
(void)({ const Value t200076 = P14_82578; ({ const Value t200077[] = {({ const Value t200078[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3652, undefined, t200078, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t200076, NM(76), SITE(125712), t200077, uint32_t(2)); }); });
for (Walk t200079(listed({Value(65.6), Value(68.0)})); t200079.next();) { Value x_82584 = t200079.now();
for (Walk t200080(listed({Value(58.0), Value(60.8)})); t200080.next();) { Value y_82585 = t200080.now();
(void)({ const Value t200081 = P14_82578; ({ const Value t200082[] = {({ const Value t200083[] = {x_82584, y_82585, Value(0.8)}; call(G.el_3653, undefined, t200083, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t200081, NM(76), SITE(125713), t200082, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t200084[] = {P14_82578, TX(173)}; call(G.on2_3656, undefined, t200084, uint32_t(2)); }))) {
{
(void)({ const Value t200085 = P14_82578; ({ const Value t200086[] = {({ const Value t200087[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3653, undefined, t200087, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t200085, NM(76), SITE(125714), t200086, uint32_t(3)); }); });
(void)({ const Value t200088 = P14_82578; ({ const Value t200089[] = {({ const Value t200090[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3653, undefined, t200090, uint32_t(3)); }), TX(1557), Value(0.7)}; invoke(t200088, NM(76), SITE(125715), t200089, uint32_t(3)); }); });
}
}
(void)({ const Value t200091 = P14_82578; ({ const Value t200092[] = {TX(8301), ({ const Value t200093[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3667, undefined, t200093, uint32_t(6)); })}; invoke(t200091, NM(225), SITE(125716), t200092, uint32_t(2)); }); });
(void)({ const Value t200094 = P14_82578; ({ const Value t200095[] = {TX(8301), ({ const Value t200096[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3667, undefined, t200096, uint32_t(6)); })}; invoke(t200094, NM(225), SITE(125717), t200095, uint32_t(2)); }); });
(void)({ const Value t200097 = P14_82578; ({ const Value t200098[] = {TX(1838), ({ const Value t200099[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3667, undefined, t200099, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t200097, NM(225), SITE(125718), t200098, uint32_t(3)); }); });
(void)({ const Value t200100 = P14_82578; ({ const Value t200101[] = {TX(1838), ({ const Value t200102[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3667, undefined, t200102, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t200100, NM(225), SITE(125719), t200101, uint32_t(3)); }); });
(void)({ const Value t200103 = P14_82578; ({ const Value t200104[] = {TX(11504), TX(1557), Value(0.2)}; invoke(t200103, NM(76), SITE(125720), t200104, uint32_t(3)); }); });
(void)({ const Value t200105 = P14_82578; ({ const Value t200106[] = {L2_82581, Value(0.45), TX(1414), Value(0.8)}; invoke(t200105, NM(1753), SITE(125721), t200106, uint32_t(4)); }); });
(void)({ const Value t200107 = P14_82578; ({ const Value t200108[] = {TX(11505), TX(1406), Value(0.7)}; invoke(t200107, NM(76), SITE(125722), t200108, uint32_t(3)); }); });
Value m3_82582 = TX(11506);
(void)({ const Value t200109 = P14_82578; ({ const Value t200110[] = {m3_82582, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200109, NM(166), SITE(125723), t200110, uint32_t(2)); }); });
(void)({ const Value t200111 = P14_82578; ({ const Value t200112[] = {m3_82582, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.7)})})}; invoke(t200111, NM(201), SITE(125724), t200112, uint32_t(4)); }); });
Value d_82583 = TX(11507);
(void)({ const Value t200113 = P14_82578; ({ const Value t200114[] = {d_82583, TX(1414)}; invoke(t200113, NM(76), SITE(125725), t200114, uint32_t(2)); }); });
{ double x_82586 = 46.0;
for (; (x_82586 < 74.0); (void)(x_82586 = (x_82586 + 1.3))) {
(void)({ const Value t200116 = P14_82578; ({ const Value t200117[] = {glue({TX(1625), Value(x_82586), TX(11508), Value(x_82586), TX(11509)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t200116, NM(1753), SITE(125726), t200117, uint32_t(4)); }); });
} }
(void)({ const Value t200118 = P14_82578; ({ const Value t200119[] = {TX(11510), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t200118, NM(1753), SITE(125727), t200119, uint32_t(4)); }); });
(void)({ const Value t200120 = P14_82578; ({ const Value t200121[] = {m3_82582, Value(0.5), TX(2429), Value(0.8)}; invoke(t200120, NM(168), SITE(125728), t200121, uint32_t(4)); }); });
(void)({ const Value t200122 = P14_82578; ({ const Value t200123[] = {TX(11511), TX(1406), Value(0.5)}; invoke(t200122, NM(76), SITE(125729), t200123, uint32_t(3)); }); });
(void)({ const Value t200124 = P14_82578; ({ const Value t200125[] = {TX(11512), Value(0.4), TX(2429), Value(0.7)}; invoke(t200124, NM(1753), SITE(125730), t200125, uint32_t(4)); }); });
return undefined;
}
// p 120738
Value f14144(double r_82807, double t_82808, double c2_82803, double s2_82804) { 
return glue({({ const Value t201387 = Value(((r_82807 * c2_82803) - (t_82808 * s2_82804))); ({ const Value t201388[] = {Value(2.0)}; invoke(t201387, NM(157), SITE(126222), t201388, uint32_t(1)); }); }), TX(25), ({ const Value t201389 = Value(((r_82807 * s2_82804) + (t_82808 * c2_82803))); ({ const Value t201390[] = {Value(2.0)}; invoke(t201389, NM(157), SITE(126223), t201390, uint32_t(1)); }); })});
}
// dash 121130
Value w14154(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82900 = c[0]; 
(void)({ const Value t202065 = P14_82900; ({ const Value t202066[] = {TX(11924), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t202065, NM(166), SITE(126498), t202066, uint32_t(2)); }); });
(void)({ const Value t202067 = P14_82900; ({ const Value t202068[] = {TX(11925), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1414), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t202067, NM(201), SITE(126499), t202068, uint32_t(4)); }); });
Value H6_82901 = TX(11926);
(void)({ const Value t202069 = P14_82900; ({ const Value t202070[] = {H6_82901, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t202069, NM(166), SITE(126500), t202070, uint32_t(2)); }); });
(void)({ const Value t202071 = P14_82900; ({ const Value t202072[] = {TX(11927), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t202071, NM(168), SITE(126501), t202072, uint32_t(4)); }); });
Value Z6_82902 = TX(11928);
(void)({ const Value t202073 = P14_82900; ({ const Value t202074[] = {Z6_82902, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t202073, NM(201), SITE(126502), t202074, uint32_t(4)); }); });
(void)({ const Value t202075 = P14_82900; ({ const Value t202076[] = {Z6_82902, Value(0.3), TX(1414), Value(0.7)}; invoke(t202075, NM(168), SITE(126503), t202076, uint32_t(4)); }); });
(void)({ const Value t202077 = P14_82900; ({ const Value t202078[] = {TX(11929), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t202077, NM(166), SITE(126504), t202078, uint32_t(2)); }); });
for (Walk t202079(listed({Value((-6.2)), Value(7.6)})); t202079.next();) { Value x_82905 = t202079.now();
(void)({ const Value t202080 = P14_82900; ({ const Value t202081[] = {glue({TX(1625), Value((num(x_82905) - 1.2)), TX(11930)}), TX(1414), Value(0.85)}; invoke(t202080, NM(166), SITE(126505), t202081, uint32_t(3)); }); });
}
Value M7_82903 = TX(11931);
(void)({ const Value t202082 = P14_82900; ({ const Value t202083[] = {M7_82903, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t202082, NM(201), SITE(126506), t202083, uint32_t(4)); }); });
(void)({ const Value t202084 = P14_82900; ({ const Value t202085[] = {M7_82903, Value(0.4), TX(1414), Value(0.7)}; invoke(t202084, NM(168), SITE(126507), t202085, uint32_t(4)); }); });
for (Walk t202086(listed({Value(35.6), Value(48.4)})); t202086.next();) { Value x_82906 = t202086.now();
{
(void)({ const Value t202087 = P14_82900; ({ const Value t202088[] = {({ const Value t202089[] = {x_82906, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_3621, undefined, t202089, uint32_t(5)); }), TX(1414)}; invoke(t202087, NM(166), SITE(126508), t202088, uint32_t(2)); }); });
{ double k_82907 = 0.0;
for (; (k_82907 < 5.0); (k_82907 = (k_82907 + 1.0))) {
(void)({ const Value t202091 = P14_82900; ({ const Value t202092[] = {glue({TX(1625), Value((num(x_82906) - 5.2)), TX(25), Value(((-27.0) + (k_82907 * 1.2))), TX(2426), add(x_82906, Value(5.2)), TX(25), Value(((-27.0) + (k_82907 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t202091, NM(168), SITE(126509), t202092, uint32_t(4)); }); });
} }
(void)({ const Value t202093 = P14_82900; ({ const Value t202094[] = {glue({TX(1625), x_82906, TX(11932), x_82906, TX(11933)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t202093, NM(168), SITE(126510), t202094, uint32_t(4)); }); });
}
}
(void)({ const Value t202095 = P14_82900; ({ const Value t202096[] = {({ const Value t202097[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_3621, undefined, t202097, uint32_t(5)); }), TX(1414)}; invoke(t202095, NM(166), SITE(126511), t202096, uint32_t(2)); }); });
(void)({ const Value t202098 = P14_82900; ({ const Value t202099[] = {({ const Value t202100[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_3621, undefined, t202100, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t202098, NM(166), SITE(126512), t202099, uint32_t(2)); }); });
(void)({ const Value t202101 = P14_82900; ({ const Value t202102[] = {({ const Value t202103[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3620, undefined, t202103, uint32_t(3)); }), TX(1414)}; invoke(t202101, NM(166), SITE(126513), t202102, uint32_t(2)); }); });
(void)({ const Value t202104 = P14_82900; ({ const Value t202105[] = {TX(11934), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t202104, NM(166), SITE(126514), t202105, uint32_t(3)); }); });
(void)({ const Value t202106 = P14_82900; ({ const Value t202107[] = {({ const Value t202108[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_3621, undefined, t202108, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t202106, NM(166), SITE(126515), t202107, uint32_t(2)); }); });
for (Walk t202109(listed({Value(35.4), Value(42.4), Value(49.4)})); t202109.next();) { Value x_82908 = t202109.now();
{
(void)({ const Value t202110 = P14_82900; ({ const Value t202111[] = {({ const Value t202112[] = {x_82908, Value((-36.4)), Value(2.7)}; call(G.ell_3620, undefined, t202112, uint32_t(3)); }), TX(1414)}; invoke(t202110, NM(166), SITE(126516), t202111, uint32_t(2)); }); });
(void)({ const Value t202113 = P14_82900; ({ const Value t202114[] = {({ const Value t202115[] = {x_82908, Value((-36.4)), Value(2.7)}; call(G.ell_3620, undefined, t202115, uint32_t(3)); }), Value(0.35), TX(2466), Value(0.7)}; invoke(t202113, NM(168), SITE(126517), t202114, uint32_t(4)); }); });
(void)({ const Value t202116 = P14_82900; ({ const Value t202117[] = {glue({TX(1625), x_82908, TX(11935)}), Value(0.5), TX(2466), Value(0.9)}; invoke(t202116, NM(168), SITE(126518), t202117, uint32_t(4)); }); });
}
}
(void)({ const Value t202118 = P14_82900; ({ const Value t202119[] = {({ const Value t202120[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3621, undefined, t202120, uint32_t(5)); }), TX(1414)}; invoke(t202118, NM(166), SITE(126519), t202119, uint32_t(2)); }); });
(void)({ const Value t202121 = P14_82900; ({ const Value t202122[] = {({ const Value t202123[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3621, undefined, t202123, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.7)}; invoke(t202121, NM(168), SITE(126520), t202122, uint32_t(4)); }); });
for (Walk t202124(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t202124.next();) { const Value t202125 = listOf(t202124.now()); Value x_82909 = element(t202125, 0.0); Value w_82910 = element(t202125, 1.0);
{
(void)({ const Value t202126 = P14_82900; ({ const Value t202127[] = {({ const Value t202128[] = {x_82909, Value((-31.0)), add(w_82910, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_3621, undefined, t202128, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t202126, NM(166), SITE(126521), t202127, uint32_t(2)); }); });
for (Walk t202129(listed({Value((-27.4)), Value((-34.4))})); t202129.next();) { Value y_82911 = t202129.now();
{
(void)({ const Value t202130 = P14_82900; ({ const Value t202131[] = {({ const Value t202132[] = {x_82909, y_82911, w_82910, Value(6.0), Value(0.8)}; call(G.box7_3621, undefined, t202132, uint32_t(5)); }), TX(1414)}; invoke(t202130, NM(166), SITE(126522), t202131, uint32_t(2)); }); });
{ double k_82912 = 0.0;
for (; (k_82912 < 4.0); (k_82912 = (k_82912 + 1.0))) {
(void)({ const Value t202134 = P14_82900; ({ const Value t202135[] = {glue({TX(1625), Value(((num(x_82909) - (num(w_82910) / 2.0)) + 0.6)), TX(25), Value(({ double t202136 = (num(y_82911) - 2.0); (t202136 + (k_82912 * 1.3)); })), TX(2426), Value((num(add(x_82909, Value((num(w_82910) / 2.0)))) - 0.6)), TX(25), Value(({ double t202137 = (num(y_82911) - 2.0); (t202137 + (k_82912 * 1.3)); }))}), Value(0.4), TX(2448), Value(0.8)}; invoke(t202134, NM(168), SITE(126523), t202135, uint32_t(4)); }); });
} }
}
}
}
}
Value G15_82904 = TX(11936);
(void)({ const Value t202138 = P14_82900; ({ const Value t202139[] = {G15_82904, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t202138, NM(201), SITE(126524), t202139, uint32_t(4)); }); });
(void)({ const Value t202140 = P14_82900; ({ const Value t202141[] = {G15_82904, Value(0.45), TX(1414), Value(0.85)}; invoke(t202140, NM(168), SITE(126525), t202141, uint32_t(4)); }); });
(void)({ const Value t202142 = P14_82900; ({ const Value t202143[] = {TX(11937), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t202142, NM(168), SITE(126526), t202143, uint32_t(4)); }); });
(void)({ const Value t202144[] = {P14_82900, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3626, undefined, t202144, uint32_t(5)); });
return undefined;
}
// function 122309
Value w14193(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83193 = c.fn->held_()[0];   
(void)({ const Value t204274[] = {P14_83193, G.T55f_3708, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3574, undefined, t204274, uint32_t(6)); });
(void)({ const Value t204275[] = {P14_83193, ({ const Value t204276[] = {TX(12337)}; call(G.half2_3567, undefined, t204276, uint32_t(1)); }), ({ const Value t204277[] = {TX(12338)}; call(G.half2_3567, undefined, t204277, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3576, undefined, t204275, uint32_t(5)); });
(void)({ const Value t204278 = P14_83193; ({ const Value t204279[] = {({ const Value t204280[] = {TX(12339)}; call(G.shut_3569, undefined, t204280, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204278, NM(76), SITE(127317), t204279, uint32_t(3)); }); });
(void)({ const Value t204281 = P14_83193; ({ const Value t204282[] = {({ const Value t204283[] = {TX(12340)}; call(G.shut_3569, undefined, t204283, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204281, NM(76), SITE(127318), t204282, uint32_t(3)); }); });
(void)({ const Value t204284 = P14_83193; ({ const Value t204285[] = {({ const Value t204286[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_3572, undefined, t204286, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t204284, NM(166), SITE(127319), t204285, uint32_t(3)); }); });
(void)({ const Value t204287 = P14_83193; ({ const Value t204288[] = {({ const Value t204289[] = {TX(12341)}; call(G.run4_3570, undefined, t204289, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204287, NM(168), SITE(127320), t204288, uint32_t(4)); }); });
(void)({ const Value t204290 = P14_83193; ({ const Value t204291[] = {({ const Value t204292[] = {TX(12342)}; call(G.run4_3570, undefined, t204292, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204290, NM(168), SITE(127321), t204291, uint32_t(4)); }); });
(void)({ const Value t204293 = P14_83193; ({ const Value t204294[] = {({ const Value t204295[] = {TX(12343)}; call(G.half2_3567, undefined, t204295, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t204293, NM(201), SITE(127322), t204294, uint32_t(4)); }); });
(void)({ const Value t204296 = P14_83193; ({ const Value t204297[] = {({ const Value t204298[] = {TX(12344)}; call(G.run4_3570, undefined, t204298, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t204296, NM(1753), SITE(127323), t204297, uint32_t(4)); }); });
(void)({ const Value t204299 = P14_83193; ({ const Value t204300[] = {({ const Value t204301[] = {TX(12345)}; call(G.shut_3569, undefined, t204301, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t204299, NM(1754), SITE(127324), t204300, uint32_t(4)); }); });
(void)({ const Value t204302 = P14_83193; ({ const Value t204303[] = {({ const Value t204304[] = {TX(12346)}; call(G.run4_3570, undefined, t204304, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t204302, NM(1753), SITE(127325), t204303, uint32_t(4)); }); });
(void)({ const Value t204305 = P14_83193; ({ const Value t204306[] = {({ const Value t204307[] = {TX(12347)}; call(G.half2_3567, undefined, t204307, uint32_t(1)); }), TX(2429), Value(0.55)}; invoke(t204305, NM(166), SITE(127326), t204306, uint32_t(3)); }); });
return undefined;
}
// rod 123180
Value w14228(const Call& c) { (void)c;     Value P14_83392 = c[0]; Value x_83393 = c[1]; Value y_83394 = c[2]; Value u_83395 = c[3]; Value v_83396 = c[4]; Value w_83397 = c[5]; 
(void)({ const Value t205966 = P14_83392; ({ const Value t205967[] = {glue({TX(1625), x_83393, TX(25), y_83394, TX(2426), u_83395, TX(25), v_83396}), add(w_83397, Value(0.5)), TX(1414), Value(0.5)}; invoke(t205966, NM(1753), SITE(127881), t205967, uint32_t(4)); }); });
(void)({ const Value t205968 = P14_83392; ({ const Value t205969[] = {glue({TX(1625), x_83393, TX(25), y_83394, TX(2426), u_83395, TX(25), v_83396}), w_83397, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t205968, NM(1753), SITE(127882), t205969, uint32_t(4)); }); });
(void)({ const Value t205970 = P14_83392; ({ const Value t205971[] = {glue({TX(1625), x_83393, TX(25), add(y_83394, Value((num(w_83397) * 0.22))), TX(2426), u_83395, TX(25), add(v_83396, Value((num(w_83397) * 0.22)))}), Value((num(w_83397) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t205970, NM(1753), SITE(127883), t205971, uint32_t(4)); }); });
return undefined;
}
// draw 124004
Value w14279(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83742 = c[0]; Value L2_83743 = c[1]; Value X_83744 = c[2]; 
const Value t207510 = listOf(({ const Value t207509[] = {P14_83742, L2_83743, X_83744, made(SHAPE(1970), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3743, undefined, t207509, uint32_t(4)); })); Value x_83745 = element(t207510, 0.0); Value y_83746 = element(t207510, 1.0);
(void)({ const Value t207511[] = {P14_83742, Value(0.0), Value((num(y_83746) * 0.52)), Value((num(y_83746) * 0.7)), Value((num(x_83745) * 0.4)), Value(5.0), Value(false)}; call(G.slits_3736, undefined, t207511, uint32_t(7)); });
return undefined;
}
// function 124418
Value w14334(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_84003 = c.fn->held_()[0];  Value q2_84006 = c[0]; 
return Value(less(({ const Value t208129[] = {q2_84006, n3_84003}; call(G.dot2_3752, undefined, t208129, uint32_t(2)); }), Value(0.98), 0));
}
// function 124433
Value w14342(const Call& c) { (void)c;     Value v_84035 = c[0]; 
return Value((num(v_84035) / 2.0));
}
// function 124483
Value w14361(const Call& c) { Globals& G = *now_; (void)c;   const Value top2_84100 = c.fn->held_()[0];  Value z_84108 = c[0]; 
return ({ const Value t208296[] = {Value(47.0), Value((num(({ const Value t208297[] = {z_84108}; call(top2_84100, undefined, t208297, uint32_t(1)); })) - 6.0)), add(({ const Value t208298[] = {z_84108}; call(top2_84100, undefined, t208298, uint32_t(1)); }), Value(4.2)), z_84108, Value(0.12)}; call(G.rounded_3758, undefined, t208296, uint32_t(5)); });
}
// function 124875
Value w14408(const Call& c) { (void)c;   const Value n3_84292 = c.fn->held_()[0]; Box* on13_84295 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_84294 = c.fn->held_()[2]; const Value q2_84293 = c.fn->held_()[3];  Value e_84296 = c[0]; 
for (Walk t208647(get(e_84296, NM(607), SITE(128939))); t208647.next();) { Value m3_84297 = t208647.now();
{
if (equal(element(m3_84297, 0.0), TX(198))) {
(void)(on13_84295->v = Value(equal(element(m3_84297, 1.0), n3_84292)));
} else {
if (truthy(on13_84295->v)) {
{
if (truthy(up6_84294)) {
(void)({ const bool t208648 = true; set(m3_84297, NM(616), Value(t208648), SITE(128940)); t208648; });
}
(void)({ const Value t208649 = q2_84293; ({ const Value t208650[] = {m3_84297}; invoke(t208649, NM(5), SITE(128941), t208650, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// constructor 125808
Value w14509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84824 = c[0]; 
(void)({ const Value t209924 = gl_84824; set(self, NM(286), t209924, SITE(129987)); t209924; });
(void)({ const Value t209925 = null; set(self, NM(104), t209925, SITE(129988)); t209925; });
(void)({ const Value t209926 = TX(26); set(self, NM(179), t209926, SITE(129989)); t209926; });
(void)({ const double t209927 = 0.0; set(self, NM(97), Value(t209927), SITE(129990)); t209927; });
(void)({ const double t209928 = 0.0; set(self, NM(1782), Value(t209928), SITE(129991)); t209928; });
(void)({ const Value t209930 = ({ const Value t209929[] = {Value((30.0 * G.MOST12_3805))}; construct(global(NM(490), SITE(129992)), t209929, uint32_t(1)); }); set(self, NM(766), t209930, SITE(129993)); t209930; });
(void)({ const Value t209931 = null; set(self, NM(110), t209931, SITE(129994)); t209931; });
return self;
}
// function 127202
Value w14621(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_85508 = c.fn->held_()[0];  Value v2_85591 = c[0]; Value k_85592 = c[1]; 
return Value((num(({ const Value t212344[] = {Value((num(element(lit6_85508, k_85592)) / Jmax(0.04, num(v2_85591)))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t212344, uint32_t(3)); })) * 0.74));
}
// function 127213
Value w14623(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85499 = c.fn->held_()[0]; const Value st4_85465 = c.fn->held_()[1]; const Value s2_85468 = c.fn->held_()[2];   
return ({ const Value t212347 = get(self, NM(2004), SITE(132203)); ({ const Value t212348[] = {self, K_85499, st4_85465, s2_85468}; invoke(t212347, NM(73), SITE(132204), t212348, uint32_t(4)); }); });
}
// one7 127288
Value f14632(Value i_85626, Value gl_85618, Value lit6_85614) { 
(void)({ const Value t212403 = gl_85618; ({ const Value t212404[] = {get(i_85626, NM(104), SITE(132249))}; invoke(t212403, NM(899), SITE(132250), t212404, uint32_t(1)); }); });
(void)({ const Value t212405 = gl_85618; ({ const Value t212406[] = {TX(12891), (truthy(({ const Value t212409 = get(i_85626, NM(190), SITE(132252)); !truthy(t212409) ? t212409 : Value(less(element(get(i_85626, NM(190), SITE(132253)), 0.0), Value(0.0), 3)); })) ? ({ const Value t212407 = lit6_85614; ({ const Value t212408[] = {Value(function(w14633, "", 2, {i_85626}, 2))}; invoke(t212407, NM(41), SITE(132251), t212408, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t212405, NM(162), SITE(132254), t212406, uint32_t(2)); }); });
(void)({ const Value t212410 = gl_85618; ({ const Value t212411[] = {get(i_85626, NM(423), SITE(132255))}; invoke(t212410, NM(279), SITE(132256), t212411, uint32_t(1)); }); });
return undefined;
}
// a2 127749
Value f14691(double f3_85946) { Globals& G = *now_; 
return ({ const Value t213072[] = {({ const Value t213073[] = {Value((-140.0)), Value(140.0), ({ const Value t213074[] = {Value(f3_85946)}; call(G.clamp13_3863, undefined, t213074, uint32_t(1)); })}; call(G.mix10_3864, undefined, t213073, uint32_t(3)); })}; call(G.rad_3865, undefined, t213072, uint32_t(1)); });
}
// on 128040
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value p_86043 = c[0]; Value v_86044 = c[1]; 
Value I2_86045 = TX(12981); Value f3_86046 = ({ const Value t213233[] = {Value(((({ Value t213234 = get(v_86044, NM(28), SITE(132991)); (num(t213234) / num(get(v_86044, NM(1079), SITE(132992)))); }) - 0.72) / 0.26))}; call(G.clamp13_3863, undefined, t213233, uint32_t(1)); });
{ double i_86047 = 0.0;
for (; (i_86047 < 9.0); (i_86047 = (i_86047 + 1.0))) {
{
double a2_86048 = (M_PI * (0.12 + (0.095 * i_86047)));
if (({ double t213236 = (num(f3_86046) * 9.0); (t213236 > i_86047); })) {
(void)({ const Value t213237 = p_86043; ({ const Value t213238[] = {Value(((-std::cos(a2_86048)) * 9.0)), Value((1.6 - (std::sin(a2_86048) * 7.6))), Value(0.46), ((i_86047 < 4.0) ? TX(12984) : ((i_86047 < 7.0) ? TX(12985) : TX(5132)))}; invoke(t213237, NM(215), SITE(132993), t213238, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t213239[] = {p_86043, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t213240 = get(v_86044, NM(28), SITE(132994)); (num(t213240) / num(get(v_86044, NM(260), SITE(132995)))); })), I2_86045, TX(12986)}; call(G.bar_3886, undefined, t213239, uint32_t(8)); });
(void)({ const Value t213241 = p_86043; ({ const Value t213242[] = {get(v_86044, NM(57), SITE(132996)), Value(0.0), Value(1.0), Value(2.9), I2_86045}; invoke(t213241, NM(2415), SITE(132997), t213242, uint32_t(5)); }); });
(void)({ const Value t213243 = p_86043; ({ const Value t213244[] = {({ const Value t213245 = G.U_107; ({ const Value t213246[] = {TX(4603), get(v_86044, NM(1450), SITE(132998))}; invoke(t213245, NM(2415), SITE(132999), t213246, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_86045}; invoke(t213243, NM(2415), SITE(133000), t213244, uint32_t(5)); }); });
(void)({ const Value t213247 = p_86043; ({ const Value t213248[] = {TX(4795), Value((-4.9)), Value(2.4), Value(0.8), I2_86045}; invoke(t213247, NM(3092), SITE(133001), t213248, uint32_t(5)); }); });
(void)({ const Value t213249 = p_86043; ({ const Value t213250[] = {({ const Value t213251 = G.U_107; ({ const Value t213252[] = {TX(4603), get(v_86044, NM(2212), SITE(133002))}; invoke(t213251, NM(2415), SITE(133003), t213252, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_86045}; invoke(t213249, NM(2415), SITE(133004), t213250, uint32_t(5)); }); });
(void)({ const Value t213253 = p_86043; ({ const Value t213254[] = {TX(3581), Value(4.9), Value(2.4), Value(0.8), I2_86045}; invoke(t213253, NM(3092), SITE(133005), t213254, uint32_t(5)); }); });
return undefined;
}
// also 129313
Value w14845(const Call& c) { (void)c;     Value P14_86729 = c[0]; Value near13_86730 = c[1]; Value far6_86731 = c[2]; 
Value b_86732 = ({ const Value t215081 = far6_86731; ({ const Value t215082[] = {TX(13106)}; invoke(t215081, NM(584), SITE(134329), t215082, uint32_t(1)); }); });
(void)({ const Value t215083 = P14_86729; ({ const Value t215084[] = {b_86732, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t215083, NM(166), SITE(134330), t215084, uint32_t(2)); }); });
(void)({ const Value t215085 = P14_86729; ({ const Value t215086[] = {b_86732, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), TX(1414), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t215085, NM(201), SITE(134331), t215086, uint32_t(4)); }); });
(void)({ const Value t215087 = P14_86729; ({ const Value t215088[] = {b_86732, Value(0.4), TX(1414), Value(0.8)}; invoke(t215087, NM(168), SITE(134332), t215088, uint32_t(4)); }); });
for (Walk t215089(listed({Value(67.0), Value(77.0)})); t215089.next();) { Value u_86733 = t215089.now();
(void)({ const Value t215090 = P14_86729; ({ const Value t215091[] = {({ const Value t215092 = far6_86731; ({ const Value t215093[] = {listed({listed({u_86733, Value((-37.6))}), listed({u_86733, Value((-49.4))})}), Value(false)}; invoke(t215092, NM(584), SITE(134333), t215093, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t215090, NM(168), SITE(134334), t215091, uint32_t(4)); }); });
}
return undefined;
}
// function 130515
Value w14938(const Call& c) { (void)c;   const double u_87067 = num(c.fn->held_()[0]);  Value v_87068 = c[0]; 
return Value((num(v_87068) - u_87067));
}
// function 131002
Value w14974(const Call& c) { (void)c;     Value q2_87190 = c[0]; 
return Value(({ Value t216990 = get(q2_87190, NM(1117), SITE(135541)); less(t216990, get(q2_87190, NM(852), SITE(135542)), 3); }));
}
// rgb6 131448
Value w15022(const Call& c) { (void)c;     Value h4_87404 = c[0]; 
return ({ const Value t217369 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t217370[] = {Value(function(w15023, "", 1, {h4_87404}, 2))}; invoke(t217369, NM(41), SITE(135669), t217370, uint32_t(1)); }); });
}
// lean 132247
Value w15069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87616 = c[0]; Value y_87617 = c[1]; 
(void)({ const Value t218082 = self; ({ const Value t218083[] = {x_87616, y_87617}; invoke(t218082, NM(909), SITE(136363), t218083, uint32_t(2)); }); });
return listed({get(self, NM(1767), SITE(136364)), get(self, NM(3218), SITE(136365))});
}
// function 132256
Value w15072(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87623 = num(c.fn->held_()[0]);  Value q2_87625 = c[0]; 
return ({ Value t218104 = G.SUITS2_4023; element(t218104, Jmod(num(add(Value(n3_87623), q2_87625)), 5.0)); });
}
// rand 133714
Value w15159(const Call& c) { (void)c;     Value n3_88359 = c[0]; 
double s2_88360 = (std::sin(((num(n3_88359) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_88360 - std::floor(s2_88360)));
}
// function 134568
Value w15226(const Call& c) { Globals& G = *now_; (void)c;   const Value l_88862 = c.fn->held_()[0]; const Value r_88864 = c.fn->held_()[1]; const Value t_88863 = c.fn->held_()[2]; const Value b_88865 = c.fn->held_()[3];  const Value t221682 = listOf(c[0]); Value x_88866 = element(t221682, 0.0); Value y_88867 = element(t221682, 1.0); Value q2_88868 = element(t221682, 2.0); 
return Value(({ double t221686 = ({ double t221685 = (num(({ const Value t221683[] = {x_88866, l_88862, r_88864}; call(G.clamp20_4074, undefined, t221683, uint32_t(3)); })) - num(x_88866)); Jhypot(t221685, (num(({ const Value t221684[] = {y_88867, t_88863, b_88865}; call(G.clamp20_4074, undefined, t221684, uint32_t(3)); })) - num(y_88867))); }); (t221686 < (num(q2_88868) * 0.94)); }));
}
// here 135907
Value w15390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223459 = ({ const Value t223458 = ({ const Value t223457 = self; invoke(t223457, NM(3400), SITE(141364), nullptr, uint32_t(0)); }); !truthy(t223458) ? t223458 : Value(equal(get(self, NM(1000), SITE(141365)), TX(15))); }); !truthy(t223459) ? t223459 : Value(less(get(self, NM(3387), SITE(141366)), Value(0.0), 1)); });
}
// function 136868
Value w15496(const Call& c) { (void)c;     Value e_89726 = c[0]; 
return Value(({ double t224950 = (({ double t224949 = ({ Value t224946 = ({ const Value t224942 = e_89726; ({ const Value t224943[] = {TX(1835), TX(1781)}; invoke(t224942, NM(6), SITE(142757), t224943, uint32_t(2)); }); }); (num(t224946) * num(({ const Value t224944 = e_89726; ({ const Value t224945[] = {Value((-2.0)), Value(4.0)}; invoke(t224944, NM(357), SITE(142758), t224945, uint32_t(2)); }); }))); }); (t224949 * num(({ const Value t224947 = e_89726; ({ const Value t224948[] = {Value(18.0), Value(128.0)}; invoke(t224947, NM(374), SITE(142759), t224948, uint32_t(2)); }); }))); }) * 0.9); (t224950 * double(less(get(e_89726, NM(167), SITE(142760)), Value(1700.0), 0))); }));
}
// function 136958
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value e_89811 = c[0]; 
return Value((({ Value t225573 = ({ const Value t225570[] = {e_89811, TX(13569), TX(1887), TX(7508), TX(168)}; call(G.at11_4146, undefined, t225570, uint32_t(5)); }); (num(t225573) * num(({ const Value t225571 = e_89811; ({ const Value t225572[] = {Value((-3.0)), Value(2.0)}; invoke(t225571, NM(357), SITE(143065), t225572, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136979
Value w15600(const Call& c) { Globals& G = *now_; (void)c;     Value e_89830 = c[0]; 
return Value(({ double t225687 = ({ Value t225684 = ({ const Value t225681[] = {e_89830, TX(2006), TX(2339), TX(168), TX(13584), TX(8069)}; call(G.at11_4146, undefined, t225681, uint32_t(6)); }); (num(t225684) * num(({ const Value t225682 = e_89830; ({ const Value t225683[] = {Value((-5.0)), Value(1.0)}; invoke(t225682, NM(357), SITE(143123), t225683, uint32_t(2)); }); }))); }); (t225687 * num(({ const Value t225685 = e_89830; ({ const Value t225686[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t225685, NM(374), SITE(143124), t225686, uint32_t(3)); }); }))); }));
}
// function 137245
Value w15799(const Call& c) { (void)c;     Value e_90037 = c[0]; 
return Value((({ Value t226958 = ({ const Value t226954 = e_90037; ({ const Value t226955[] = {TX(175), TX(40), TX(3111), TX(192)}; invoke(t226954, NM(6), SITE(143748), t226955, uint32_t(4)); }); }); (num(t226958) * ({ double t226957 = ({ double t226956 = (0.9 * num(get(e_90037, NM(231), SITE(143749)))); (t226956 + (0.7 * num(get(e_90037, NM(3473), SITE(143750))))); }); (t226957 + (0.25 * num(get(e_90037, NM(300), SITE(143751))))); })); }) * 0.8));
}
// function 137283
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value e_90075 = c[0]; 
return Value(({ double t227249 = ({ double t227247 = ({ double t227246 = ({ Value t227243 = ({ const Value t227240 = e_90075; ({ const Value t227241[] = {Value(140.0), Value(215.0)}; invoke(t227240, NM(374), SITE(143902), t227241, uint32_t(2)); }); }); (num(t227243) * num(({ Value t227242 = get(e_90075, NM(3473), SITE(143903)); add(t227242, get(e_90075, NM(300), SITE(143904))); }))); }); (t227246 * num(({ const Value t227244 = e_90075; ({ const Value t227245[] = {TX(1781)}; invoke(t227244, NM(6), SITE(143905), t227245, uint32_t(1)); }); }))); }); (t227247 * double(less(get(e_90075, NM(167), SITE(143906)), Value(1400.0), 0))); }); (t227249 * num(({ const Value t227248[] = {get(e_90075, NM(84), SITE(143907)), Value(10.0), Value(15.0)}; call(G.up4_4166, undefined, t227248, uint32_t(3)); }))); }));
}
// spread 137824
Value w15926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_90365 = get(self, NM(599), SITE(144898)); Value S37_90366 = ({ const Value t228382 = construct(global(NM(433), SITE(144899)), nullptr, uint32_t(0)); set(self, NM(1106), t228382, SITE(144900)); t228382; }); Value wind_90367 = ({ const Value t228383[] = {get(e_90365, NM(245), SITE(144901)), Value(1.8), Value(5.0)}; call(G.up4_4166, undefined, t228383, uint32_t(3)); });
for (Walk t228384(get(self, NM(3476), SITE(144902))); t228384.next();) { const Value t228385 = listOf(t228384.now()); Value id_90370 = element(t228385, 0.0);
if (truthy(({ const Value t228386 = regex(TX(13626), ""); ({ const Value t228387[] = {id_90370}; invoke(t228386, NM(196), SITE(144903), t228387, uint32_t(1)); }); }))) {
(void)({ const Value t228388 = S37_90366; ({ const Value t228389[] = {id_90370}; invoke(t228388, NM(437), SITE(144904), t228389, uint32_t(1)); }); });
}
}
for (Walk t228390(get(self, NM(434), SITE(144905))); t228390.next();) { Value i_90371 = t228390.now();
{
double d_90372 = ({ double t228392 = ({ Value t228391 = get(i_90371, NM(64), SITE(144906)); (num(t228391) - num(get(self, NM(1716), SITE(144907)))); }); Jhypot(t228392, num(get(i_90371, NM(88), SITE(144908)))); }); Value id_90373 = ({ Value t228393 = get(i_90371, NM(149), SITE(144909)); add(t228393, Value(double(i32(num(get(i_90371, NM(64), SITE(144910)))) | i32(0.0)))); });
if ((d_90372 > 3200.0)) {
continue;
}
{ const Value t228394 = get(i_90371, NM(149), SITE(144911)); int t228395 = -1; if (t228395 < 0 && equal(t228394, TX(1760))) t228395 = 0; if (t228395 < 0 && equal(t228394, TX(6747))) t228395 = 1; if (t228395 < 0 && equal(t228394, TX(13627))) t228395 = 2; if (t228395 < 0 && equal(t228394, TX(13628))) t228395 = 3; if (t228395 < 0 && equal(t228394, TX(13629))) t228395 = 4; if (t228395 < 0 && equal(t228394, TX(7900))) t228395 = 5; if (t228395 < 0 && equal(t228394, TX(13630))) t228395 = 6; if (t228395 < 0 && equal(t228394, TX(13631))) t228395 = 7; if (t228395 < 0 && equal(t228394, TX(13632))) t228395 = 8; if (t228395 < 0 && equal(t228394, TX(13633))) t228395 = 9; if (t228395 < 0 && equal(t228394, TX(7188))) t228395 = 10; if (t228395 < 0 && equal(t228394, TX(13634))) t228395 = 11; if (t228395 < 0 && equal(t228394, TX(7064))) t228395 = 12; if (t228395 < 0 && equal(t228394, TX(13635))) t228395 = 13; if (t228395 < 0 && equal(t228394, TX(179))) t228395 = 14; if (t228395 < 0 && equal(t228394, TX(180))) t228395 = 15; if (t228395 < 0 && equal(t228394, TX(13636))) t228395 = 16; if (t228395 < 0 && equal(t228394, TX(7126))) t228395 = 17; if (t228395 < 0 && equal(t228394, TX(13637))) t228395 = 18; switch (t228395) {
case 0: {
(void)({ const Value t228396 = self; ({ const Value t228397[] = {id_90373, TX(1771), get(i_90371, NM(64), SITE(144912)), get(i_90371, NM(88), SITE(144913)), Value(97.0), Value((num(wind_90367) * double(less(get(e_90365, NM(84), SITE(144914)), Value((-20.0)), 1)))), made(SHAPE(2173), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t228398[] = {get(i_90371, NM(86), SITE(144915)), Value(50.0)}; call(G.hash_29, undefined, t228398, uint32_t(2)); })))))})}; invoke(t228396, NM(3510), SITE(144916), t228397, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t228399 = self; ({ const Value t228400[] = {id_90373, TX(6747), get(i_90371, NM(64), SITE(144917)), get(i_90371, NM(88), SITE(144918)), Value(101.0), Value((less(get(e_90365, NM(84), SITE(144919)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t228399, NM(3510), SITE(144920), t228400, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t228401 = self; ({ const Value t228402[] = {id_90373, TX(3526), get(i_90371, NM(64), SITE(144921)), get(i_90371, NM(88), SITE(144922)), Value(82.0), Value(({ Value t228404 = ({ Value t228403 = get(e_90365, NM(3473), SITE(144923)); add(t228403, get(e_90365, NM(300), SITE(144924))); }); (num(t228404) * double((less(get(e_90365, NM(82), SITE(144925)), Value(4.0), 1) || less(get(e_90365, NM(82), SITE(144926)), Value(1.0), 0)))); })), made(SHAPE(209), {Value(2.0)})}; invoke(t228401, NM(3510), SITE(144927), t228402, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t228405 = self; ({ const Value t228406[] = {id_90373, TX(1895), get(i_90371, NM(64), SITE(144928)), get(i_90371, NM(88), SITE(144929)), Value(78.0), get(e_90365, NM(300), SITE(144930)), made(SHAPE(209), {Value(5.0)})}; invoke(t228405, NM(3510), SITE(144931), t228406, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t228407 = self; ({ const Value t228408[] = {id_90373, TX(1895), get(i_90371, NM(64), SITE(144932)), get(i_90371, NM(88), SITE(144933)), Value(78.0), get(e_90365, NM(300), SITE(144934)), made(SHAPE(209), {Value(5.0)})}; invoke(t228407, NM(3510), SITE(144935), t228408, uint32_t(7)); }); });
if (!equal(get(i_90371, NM(149), SITE(144936)), TX(13630))) {
(void)({ const Value t228409 = self; ({ const Value t228410[] = {add(id_90373, TX(1380)), TX(3526), add(get(i_90371, NM(64), SITE(144937)), Value(14.0)), get(i_90371, NM(88), SITE(144938)), Value(80.0), Value(({ Value t228412 = ({ Value t228411 = get(e_90365, NM(300), SITE(144939)); add(t228411, get(e_90365, NM(3473), SITE(144940))); }); (num(t228412) * double((less(get(e_90365, NM(82), SITE(144941)), Value(4.0), 1) || less(get(e_90365, NM(82), SITE(144942)), Value(1.0), 0)))); })), made(SHAPE(209), {Value(2.0)})}; invoke(t228409, NM(3510), SITE(144943), t228410, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t228413 = self; ({ const Value t228414[] = {id_90373, TX(3526), get(i_90371, NM(64), SITE(144944)), get(i_90371, NM(88), SITE(144945)), Value(80.0), ({ const Value t228415[] = {({ Value t228418 = ({ Value t228416 = get(e_90365, NM(3473), SITE(144946)); add(t228416, Value((num(get(e_90365, NM(231), SITE(144947))) * 0.8))); }); add(t228418, Value(({ Value t228417 = get(e_90365, NM(300), SITE(144948)); (num(t228417) * double(less(get(e_90365, NM(82), SITE(144949)), Value(18.0), 1))); }))); })}; call(G.lim4_4165, undefined, t228415, uint32_t(1)); }), made(SHAPE(209), {Value(2.0)})}; invoke(t228413, NM(3510), SITE(144950), t228414, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t228419 = self; ({ const Value t228420[] = {id_90373, TX(4149), get(i_90371, NM(64), SITE(144951)), get(i_90371, NM(88), SITE(144952)), Value(84.0), Value((num(wind_90367) * (0.4 + (0.6 * num(({ const Value t228421 = e_90365; ({ const Value t228422[] = {Value(9.0)}; invoke(t228421, NM(24), SITE(144953), t228422, uint32_t(1)); }); })))))), made(SHAPE(2174), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t228423[] = {get(i_90371, NM(86), SITE(144954)), Value(51.0)}; call(G.hash_29, undefined, t228423, uint32_t(2)); })))))})}; invoke(t228419, NM(3510), SITE(144955), t228420, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t228424 = self; ({ const Value t228425[] = {id_90373, TX(13638), get(i_90371, NM(64), SITE(144956)), get(i_90371, NM(88), SITE(144957)), Value(88.0), ({ const Value t228426[] = {get(e_90365, NM(245), SITE(144958)), Value(2.5), Value(6.0)}; call(G.up4_4166, undefined, t228426, uint32_t(3)); }), made(SHAPE(2175), {Value(8.0), Value(60.0)})}; invoke(t228424, NM(3510), SITE(144959), t228425, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t228427 = self; ({ const Value t228428[] = {id_90373, TX(13637), get(i_90371, NM(64), SITE(144960)), get(i_90371, NM(88), SITE(144961)), Value(98.0), Value(1.0), made(SHAPE(230), {Value(80.0)})}; invoke(t228427, NM(3510), SITE(144962), t228428, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t228429 = G.SEEN2_4164; element(t228429, get(i_90371, NM(149), SITE(144963))); }))) {
for (Walk t228430(({ Value t228432 = G.SEEN2_4164; element(t228432, get(i_90371, NM(149), SITE(144964))); })); t228430.next();) { const Value t228431 = listOf(t228430.now()); Value k_90374 = element(t228431, 0.0); Value L2_90375 = element(t228431, 1.0); Value on13_90376 = element(t228431, 2.0); Value more7_90377 = element(t228431, 3.0);
(void)({ const Value t228433 = self; ({ const Value t228434[] = {add(add(TX(13639), k_90374), id_90373), k_90374, get(i_90371, NM(64), SITE(144965)), get(i_90371, NM(88), SITE(144966)), L2_90375, ({ const Value t228435[] = {({ const Value t228436[] = {e_90365}; call(on13_90376, undefined, t228436, uint32_t(1)); })}; call(G.lim4_4165, undefined, t228435, uint32_t(1)); }), ({ Obj* t228437 = object(3); t228437->put(NM(167), Value(3.0)); t228437->put(NM(38), Value(33.0)); copyInto(t228437, more7_90377); Value{t228437}; })}; invoke(t228433, NM(3510), SITE(144967), t228434, uint32_t(7)); }); });
}
}
}
}
Value see3_90368 = ({ const Value t228442 = ({ const Value t228440 = ({ Arr* t228438 = array(1); spread(t228438, ({ const Value t228439 = get(self, NM(3476), SITE(144968)); invoke(t228439, NM(1277), SITE(144969), nullptr, uint32_t(0)); })); Value{t228438}; }); ({ const Value t228441[] = {Value(function(w15927, "", 1, {}, 2))}; invoke(t228440, NM(4), SITE(144970), t228441, uint32_t(1)); }); }); ({ const Value t228443[] = {Value(function(w15928, "", 2, {}, 2))}; invoke(t228442, NM(21), SITE(144971), t228443, uint32_t(1)); }); }); Value kinds4_90369 = construct(global(NM(433), SITE(144972)), nullptr, uint32_t(0));
for (Walk t228444(see3_90368); t228444.next();) { Value d_90381 = t228444.now();
{
if (truthy(({ const bool t228447 = less(get(kinds4_90369, NM(160), SITE(144973)), Value(1.0), 1); t228447 ? Value(t228447) : ({ const Value t228445 = kinds4_90369; ({ const Value t228446[] = {get(d_90381, NM(117), SITE(144974))}; invoke(t228445, NM(10), SITE(144975), t228446, uint32_t(1)); }); }); }))) {
(void)({ const Value t228448 = S37_90366; ({ const Value t228449[] = {get(d_90381, NM(1), SITE(144976))}; invoke(t228448, NM(476), SITE(144977), t228449, uint32_t(1)); }); });
} else {
(void)({ const Value t228450 = kinds4_90369; ({ const Value t228451[] = {get(d_90381, NM(117), SITE(144978))}; invoke(t228450, NM(437), SITE(144979), t228451, uint32_t(1)); }); });
}
}
}
for (Walk t228452(({ const Value t228453 = get(self, NM(431), SITE(144980)); truthy(t228453) ? t228453 : Value(array()); })); t228452.next();) { Value i_90382 = t228452.now();
if ((equal(get(e_90365, NM(63), SITE(144981)), TX(12)) || equal(get(e_90365, NM(63), SITE(144982)), TX(19)))) {
(void)({ const Value t228454 = self; ({ const Value t228455[] = {add(TX(1195), Value(double(i32(num(get(i_90382, NM(64), SITE(144983)))) | i32(0.0)))), TX(1195), ({ const Value t228456[] = {get(self, NM(1716), SITE(144984)), get(i_90382, NM(64), SITE(144985)), get(i_90382, NM(65), SITE(144986))}; call(G.lim4_4165, undefined, t228456, uint32_t(3)); }), add(Value(30.0), ({ const Value t228457 = get(i_90382, NM(430), SITE(144987)); truthy(t228457) ? t228457 : Value(12.0); })), Value(84.0), Value((truthy(get(e_90365, NM(3486), SITE(144988))) ? 0.5 : 1.0))}; invoke(t228454, NM(3510), SITE(144989), t228455, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t228460 = ({ const Value t228458 = get(e_90365, NM(3483), SITE(144990)); ({ const Value t228459[] = {TX(47)}; invoke(t228458, NM(10), SITE(144991), t228459, uint32_t(1)); }); }); !truthy(t228460) ? t228460 : Value(equal(get(e_90365, NM(63), SITE(144992)), TX(19))); }))) {
(void)({ const Value t228461 = self; ({ const Value t228462[] = {TX(1195), TX(1195), ({ const Value t228464 = self; Value t228463 = get(t228464, NM(3511), SITE(144993)); if (t228463.none()) { t228463 = get(self, NM(1716), SITE(144995)); set(t228464, NM(3511), t228463, SITE(144994)); } t228463; }), Value(60.0), Value(86.0), Value((truthy(get(e_90365, NM(3486), SITE(144996))) ? 0.5 : 1.0))}; invoke(t228461, NM(3510), SITE(144997), t228462, uint32_t(6)); }); });
}
if (truthy(({ const bool t228468 = (equal(get(e_90365, NM(355), SITE(144998)), TX(143)) && equal(get(e_90365, NM(63), SITE(144999)), TX(12))); t228468 ? Value(t228468) : ({ const bool t228467 = equal(get(e_90365, NM(63), SITE(145000)), TX(10)); !t228467 ? Value(t228467) : ({ const Value t228465 = e_90365; ({ const Value t228466[] = {TX(192)}; invoke(t228465, NM(6), SITE(145001), t228466, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t228469 = self; ({ const Value t228470[] = {TX(13640), TX(13638), Value(((Jround((num(get(self, NM(1716), SITE(145002))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t228473 = ({ const Value t228471[] = {get(e_90365, NM(245), SITE(145003)), Value(3.0), Value(7.0)}; call(G.up4_4166, undefined, t228471, uint32_t(3)); }); (num(t228473) * double(less(({ const Value t228472[] = {Value(Jround((num(get(self, NM(1716), SITE(145004))) / 900.0))), Value(7.0)}; call(G.hash_29, undefined, t228472, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2175), {Value(8.0), Value(50.0)})}; invoke(t228469, NM(3510), SITE(145005), t228470, uint32_t(7)); }); });
}
for (Walk t228474(({ Arr* t228475 = array(1); spread(t228475, ({ const Value t228476 = get(self, NM(3476), SITE(145006)); invoke(t228476, NM(421), SITE(145007), nullptr, uint32_t(0)); })); Value{t228475}; })); t228474.next();) { Value id_90383 = t228474.now();
if (!truthy(({ const Value t228477 = S37_90366; ({ const Value t228478[] = {id_90383}; invoke(t228477, NM(10), SITE(145008), t228478, uint32_t(1)); }); }))) {
(void)({ const Value t228479 = get(self, NM(3476), SITE(145009)); ({ const Value t228480[] = {id_90383}; invoke(t228479, NM(476), SITE(145010), t228480, uint32_t(1)); }); });
}
}
(void)({ const Value t228495 = ({ const Value t228493 = ({ const Value t228491 = ({ const Value t228489 = ({ const Value t228487 = ({ const Value t228485 = ({ const Value t228483 = ({ const Value t228482 = ({ Value t228481 = G.CARPET_4173; element(t228481, get(e_90365, NM(63), SITE(145011))); }); truthy(t228482) ? t228482 : Value(array()); }); ({ const Value t228484[] = {Value(function(w15929, "", 1, {self}, 2))}; invoke(t228483, NM(4), SITE(145012), t228484, uint32_t(1)); }); }); ({ const Value t228486[] = {Value(function(w15930, "", 1, {e_90365}, 2))}; invoke(t228485, NM(41), SITE(145013), t228486, uint32_t(1)); }); }); ({ const Value t228488[] = {Value(function(w15931, "", 1, {}, 2))}; invoke(t228487, NM(4), SITE(145014), t228488, uint32_t(1)); }); }); ({ const Value t228490[] = {Value(function(w15932, "", 2, {}, 2))}; invoke(t228489, NM(21), SITE(145015), t228490, uint32_t(1)); }); }); ({ const Value t228492[] = {Value(0.0), Value(2.0)}; invoke(t228491, NM(197), SITE(145016), t228492, uint32_t(2)); }); }); ({ const Value t228494[] = {Value(function(w15933, "", 1, {}, 2))}; invoke(t228493, NM(41), SITE(145017), t228494, uint32_t(1)); }); }); set(self, NM(3477), t228495, SITE(145018)); t228495; });
return undefined;
}
// cue 138021
Value w15948(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_90434 = c[0]; Value dB_90435 = c[1]; Value radio3_90436 = c[2]; 
return ({ const Value t228653 = self; ({ const Value t228654[] = {k_90434, Value(0.0), dB_90435, made(SHAPE(2183), {radio3_90436, Value(1.0)})}; invoke(t228653, NM(3430), SITE(145190), t228654, uint32_t(4)); }); });
}
// level2 139011
Value w16050(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_90883 = num(c.fn->held_()[0]);  Value spl_90891 = c[0]; 
return Value(({ Value t230335 = ({ const Value t230334[] = {Value(((((-18.0) + (0.7 * (num(spl_90891) - 45.0))) + 8.0) + ear_90883))}; call(G.db2_4179, undefined, t230334, uint32_t(1)); }); (num(t230335) * num(get(self, NM(826), SITE(146803)))); }));
}
// rolls 139637
Value w16147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_91171 = ({ Value t231049 = G.ART_1167; element(t231049, get(self, NM(92), SITE(147417))); }); Value ax2_91172 = get(A3_91171, NM(557), SITE(147418)); Value d_91173 = get(get(self, NM(2141), SITE(147419)), NM(1997), SITE(147420));
if (equal(get(get(self, NM(2141), SITE(147421)), NM(9), SITE(147422)), TX(8280))) {
return Value(array());
}
return ({ const Value t231050 = ax2_91172; ({ const Value t231051[] = {Value(function(w16148, "", 2, {d_91173, ax2_91172}, 2))}; invoke(t231050, NM(4), SITE(147423), t231051, uint32_t(1)); }); });
}
// function 139789
Value w16157(const Call& c) { (void)c;     Value a2_91223 = c[0]; 
return listed({a2_91223, get(a2_91223, NM(0), SITE(147719))});
}
// cup4 139957
Value f16172(double a2_91324, Value c2_91325, Value box10_91290, Box* q2_91294, Value k_91282, double y_91319, Value x_91279) { Globals& G = *now_; 
return ({ Value t231709 = ({ Value t231708 = q2_91294->v; add(t231708, Value((a2_91324 * num(k_91282)))); }); double t231710 = (y_91319 - (0.095 * num(k_91282))); double t231711 = (0.08 * num(k_91282)); double t231712 = (0.095 * num(k_91282)); f16170(t231709, Value(t231710), Value(t231711), Value(t231712), c2_91325, G.INK8_4221, Value(0.6), Value(0.6), x_91279); });
}
// function 140777
Value w16213(const Call& c) { (void)c;   const Value d_91643 = c.fn->held_()[0];  Value p_91645 = c[0]; 
return Value(less(p_91645, d_91643, 3));
}
// function 142667
Value w16424(const Call& c) { (void)c;     Value q2_92612 = c[0]; 
return ({ const Value t235258[] = {q2_92612, Value(900.0)}; call(global(NM(1011), SITE(151664)), undefined, t235258, uint32_t(2)); });
}
// ease12 142696
Value w16427(const Call& c) { (void)c;     Value a2_92619 = c[0]; Value b_92620 = c[1]; Value x_92621 = c[2]; 
double u_92622 = Jmax(0.0, Jmin(1.0, ({ double t235275 = (num(x_92621) - num(a2_92619)); (t235275 / (num(b_92620) - num(a2_92619))); })));
return Value(((u_92622 * u_92622) * (3.0 - (2.0 * u_92622))));
}
// coatFor 144101
Value w16547(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_92920 = c[0]; Value i_92921 = c[1]; Value id_92922 = c[2]; 
Value q2_92923 = ({ const Value t236062[] = {seed2_92920, id_92922, Value(1.0)}; call(G.die_4411, undefined, t236062, uint32_t(3)); }); Value r_92924 = ({ const Value t236063[] = {seed2_92920, id_92922, Value(2.0)}; call(G.die_4411, undefined, t236063, uint32_t(3)); }); Value l_92925 = ({ const Value t236067 = ({ Value t236065; t236065 = ({ const Value t236066 = element(G.PAINTS_1116, i_92921); if (t236066.none()) goto L236064; lengthOf(t236066, SITE(152292)); }); L236064: t236065; }); truthy(t236067) ? t236067 : Value(1.0); });
return (less(q2_92923, Value(0.86), 0) ? Value(std::floor(({ double t236068 = (((num(r_92924) * num(r_92924)) * 0.55) * num(l_92925)); (t236068 + ((num(r_92924) * 0.45) * num(l_92925))); }))) : (less(q2_92923, Value(0.97), 0) ? get(({ Value t236069 = G.PLAIN3_1120; element(t236069, std::floor((num(r_92924) * num(lengthOf(G.PLAIN3_1120, SITE(152293)))))); }), NM(110), SITE(152294)) : (less(r_92924, Value(0.7), 0) ? TX(2602) : TX(13890))));
}
// groundOf 144145
Value w16558(const Call& c) { (void)c;     Value e_92945 = c[0]; 
return (truthy(({ Value t236114; t236114 = ({ const Value t236115 = e_92945; if (t236115.none()) goto L236113; get(t236115, NM(468), SITE(152335)); }); L236113: t236114; })) ? TX(13892) : ({ const Value t236112 = ({ Value t236110; t236110 = ({ const Value t236111 = e_92945; if (t236111.none()) goto L236109; get(t236111, NM(342), SITE(152334)); }); L236109: t236110; }); truthy(t236112) ? t236112 : TX(26); }));
}
// title 144676
Value w16678(const Call& c) { (void)c;      
return TX(13950);
}
// function 144832
Value w16722(const Call& c) { Globals& G = *now_; (void)c;     Value x_93153 = c[0]; 
return Value(equal(get(({ Value t236526 = G.FAULTS_4360; element(t236526, get(x_93153, NM(166), SITE(152648))); }), NM(1678), SITE(152649)), TX(2185)));
}
// horn 145067
Value w16753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93254 = c[0]; Value id_93255 = c[1]; Value n3_93256 = c[2]; 
(void)({ const Value t236929[] = {s2_93254}; call(G.free2_4494, undefined, t236929, uint32_t(1)); });
Value c2_93257 = ({ const Value t236930[] = {s2_93254, id_93255}; call(G.own7_4430, undefined, t236930, uint32_t(2)); }); Value h4_93258 = ({ const Value t236931[] = {Value(num(n3_93256))}; call(G.hornAt_4442, undefined, t236931, uint32_t(1)); });
(void)({ const Value t236932[] = {({ const Value t236936 = ({ const Value t236933 = c2_93257; !truthy(t236933) ? t236933 : Value(!truthy(get(c2_93257, NM(1841), SITE(152946)))); }); !truthy(t236936) ? t236936 : Value(({ Value t236935 = get(c2_93257, NM(904), SITE(152947)); less(t236935, ({ const Value t236934[] = {s2_93254}; call(G.stamp2_4429, undefined, t236934, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t236932, uint32_t(2)); });
(void)({ const Value t236937[] = {({ const Value t236941 = h4_93258; !truthy(t236941) ? t236941 : ({ const Value t236939 = ({ const Value t236938[] = {get(c2_93257, NM(92), SITE(152948))}; call(G.hornsFor_4444, undefined, t236938, uint32_t(1)); }); ({ const Value t236940[] = {h4_93258}; invoke(t236939, NM(249), SITE(152949), t236940, uint32_t(1)); }); }); }), TX(14030)}; call(G.need2_4493, undefined, t236937, uint32_t(2)); });
(void)({ const Value t236942[] = {Value(({ Value t236943 = get(c2_93257, NM(764), SITE(152950)); !equal(t236943, get(h4_93258, NM(97), SITE(152951))); })), TX(14031)}; call(G.need2_4493, undefined, t236942, uint32_t(2)); });
(void)({ const Value t236945 = s2_93254; Value t236944 = get(t236945, NM(3665), SITE(152952)); if (!truthy(t236944)) { t236944 = Value(array()); set(t236945, NM(3665), t236944, SITE(152953)); } t236944; });
Value k_93259 = ({ const Value t236946 = get(s2_93254, NM(3665), SITE(152954)); ({ const Value t236947[] = {get(h4_93258, NM(97), SITE(152955))}; invoke(t236946, NM(334), SITE(152956), t236947, uint32_t(1)); }); });
if (less(k_93259, Value(0.0), 0)) {
{
(void)({ const Value t236948[] = {s2_93254, get(h4_93258, NM(457), SITE(152957))}; call(G.cash_4496, undefined, t236948, uint32_t(2)); });
(void)f4660(s2_93254, Value((-num(get(h4_93258, NM(457), SITE(152958))))), TX(2767));
}
} else {
(void)({ const Value t236949 = get(s2_93254, NM(3665), SITE(152959)); ({ const Value t236950[] = {k_93259, Value(1.0)}; invoke(t236949, NM(292), SITE(152960), t236950, uint32_t(2)); }); });
}
if (truthy(({ const Value t236951[] = {c2_93257}; call(G.hornOf_4443, undefined, t236951, uint32_t(1)); }))) {
(void)({ const Value t236952 = get(s2_93254, NM(3665), SITE(152961)); ({ const Value t236953[] = {get(c2_93257, NM(764), SITE(152962))}; invoke(t236952, NM(5), SITE(152963), t236953, uint32_t(1)); }); });
}
(void)({ const Value t236954 = get(h4_93258, NM(97), SITE(152964)); set(c2_93257, NM(764), t236954, SITE(152965)); t236954; });
if (less(k_93259, Value(0.0), 0)) {
(void)({ const Value t236955[] = {s2_93254, (truthy(get(h4_93258, NM(1970), SITE(152974))) ? ({ const Value t236956[] = {s2_93254, TX(14032), listed({glue({get(h4_93258, NM(18), SITE(152966)), TX(14033), ({ const Value t236957[] = {get(c2_93257, NM(92), SITE(152967))}; call(G.the_4354, undefined, t236957, uint32_t(1)); }), TX(2606), ({ const Value t236958[] = {get(h4_93258, NM(457), SITE(152968))}; call(G.money_4333, undefined, t236958, uint32_t(1)); }), TX(14034)}), glue({TX(14035), ({ const Value t236959[] = {get(h4_93258, NM(18), SITE(152969))}; call(G.low6_4398, undefined, t236959, uint32_t(1)); }), TX(14036)})})}; call(G.say2_4342, undefined, t236956, uint32_t(3)); }) : ({ const Value t236960[] = {s2_93254, TX(309), listed({glue({TX(14037), ({ const Value t236961[] = {get(c2_93257, NM(92), SITE(152970))}; call(G.the_4354, undefined, t236961, uint32_t(1)); }), TX(2609), ({ const Value t236962[] = {get(h4_93258, NM(18), SITE(152971))}; call(G.low6_4398, undefined, t236962, uint32_t(1)); }), TX(14038)}), glue({get(h4_93258, NM(18), SITE(152972)), TX(2701), ({ const Value t236963[] = {get(h4_93258, NM(457), SITE(152973))}; call(G.money_4333, undefined, t236963, uint32_t(1)); }), TX(14039)})})}; call(G.say2_4342, undefined, t236960, uint32_t(3)); }))}; call(G.note_4400, undefined, t236955, uint32_t(2)); });
}
return undefined;
}
// cond 146623
Value w16859(const Call& c) { (void)c;     Value v_93515 = c[0]; 
return (less(v_93515, Value(0.0), 2) ? TX(4569) : (less(v_93515, Value(15.0), 0) ? TX(14206) : (less(v_93515, Value(38.0), 0) ? TX(14207) : (less(v_93515, Value(60.0), 0) ? TX(14208) : (less(v_93515, Value(82.0), 0) ? TX(2630) : TX(4567))))));
}
// function 146725
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value k_93629 = c[0]; 
return ({ const Value t238381[] = {element(({ const Value t238382 = G.ROADDO_4456; ({ const Value t238383[] = {Value(function(w16907, "", 1, {k_93629}, 2))}; invoke(t238382, NM(332), SITE(154301), t238383, uint32_t(1)); }); }), 1.0)}; call(G.low6_4398, undefined, t238381, uint32_t(1)); });
}
// function 146725
Value w16907(const Call& c) { (void)c;   const Value k_93629 = c.fn->held_()[0];  Value d_93630 = c[0]; 
return Value(equal(element(d_93630, 0.0), k_93629));
}
// function 146770
Value w16955(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93663 = c.fn->held_()[0]; const Value c2_93666 = c.fn->held_()[1]; const Value m3_93707 = c.fn->held_()[2];  Value h4_93708 = c[0]; 
Value q2_93709 = ({ const Value t238792[] = {s2_93663, c2_93666, h4_93708}; call(G.mixJob_4501, undefined, t238792, uint32_t(3)); });
return ({ const Value t238793[] = {glue({({ const Value t238794[] = {m3_93707}; call(G.cap2_4397, undefined, t238794, uint32_t(1)); }), TX(3292), (equal(h4_93708, TX(2726)) ? TX(14495) : element(({ const Value t238795 = get(element(G.HANDS_4368, h4_93708), NM(18), SITE(154693)); ({ const Value t238796[] = {TX(190)}; invoke(t238795, NM(45), SITE(154694), t238796, uint32_t(1)); }); }), 0.0))}), listed({TX(4280), get(c2_93666, NM(1), SITE(154695)), m3_93707, h4_93708}), made(SHAPE(687), {get(q2_93709, NM(505), SITE(154696)), Value((equal(h4_93708, TX(2726)) ? 1.0 : 0.0)), ({ const Value t238798 = glue({(equal(m3_93707, TX(13891)) ? glue({TX(2672), ({ const Value t238797[] = {Value((f4665(c2_93666, undefined, undefined) * 0.006))}; call(G.sec4_4335, undefined, t238797, uint32_t(1)); }), TX(14496)}) : TX(14497)), TX(190), (equal(h4_93708, TX(2726)) ? (truthy(get(c2_93666, NM(1849), SITE(154698))) ? TX(14498) : glue({TX(14499), Value(Jround((num(get(q2_93709, NM(896), SITE(154697))) * 100.0))), TX(14500)})) : TX(26))}); invoke(t238798, NM(1037), SITE(154699), nullptr, uint32_t(0)); }), (truthy(({ const Value t238804[] = {s2_93663, c2_93666}; call(G.ready6_4427, undefined, t238804, uint32_t(2)); })) ? (truthy(({ const Value t238803 = ({ const bool t238802 = equal(({ Value t238800; t238800 = ({ const Value t238801 = get(c2_93666, NM(562), SITE(154700)); if (t238801.none()) goto L238799; get(t238801, NM(117), SITE(154701)); }); L238799: t238800; }), m3_93707); !t238802 ? Value(t238802) : get(get(c2_93666, NM(562), SITE(154702)), NM(1196), SITE(154703)); }); !truthy(t238803) ? t238803 : get(get(c2_93666, NM(562), SITE(154704)), NM(2234), SITE(154705)); })) ? TX(14048) : TX(26)) : TX(2886))})}; call(G.ch_4550, undefined, t238793, uint32_t(3)); });
}
// startWord 146834
Value w17002(const Call& c) { (void)c;     Value rt_93784 = c[0]; Value pro2_93785 = c[1]; 
Value s2_93786 = ({ const Value t239066 = Value(std::fabs(num(rt_93784))); ({ const Value t239067[] = {Value(2.0)}; invoke(t239066, NM(157), SITE(154988), t239067, uint32_t(1)); }); }); Value when_93787 = (truthy(pro2_93785) ? TX(14600) : TX(14601));
return (less(rt_93784, Value((-0.25)), 0) ? glue({s2_93786, TX(14602), when_93787, TX(2645)}) : (less(rt_93784, Value((-0.05)), 0) ? glue({s2_93786, TX(14603)}) : (less(rt_93784, Value(0.0), 0) ? TX(14604) : (less(rt_93784, Value(0.06), 0) ? TX(14605) : (less(rt_93784, Value(0.2), 0) ? TX(26) : (less(rt_93784, Value(0.4), 0) ? glue({TX(14606), when_93787, TX(14607)}) : (less(rt_93784, Value(1.2), 0) ? glue({TX(14608), s2_93786, TX(14609), when_93787, TX(2645)}) : glue({s2_93786, TX(14610), when_93787, TX(2645)}))))))));
}
// settled 146838
Value w17003(const Call& c) { (void)c;     Value S37_93788 = c[0]; Value r_93789 = c[1]; 
return Value((({ Value t239068 = get(S37_93788, NM(2210), SITE(154989)); equal(t239068, get(get(r_93789, NM(910), SITE(154990)), NM(92), SITE(154991))); }) && (({ Value t239070 = ({ const Value t239069 = global(NM(1009), SITE(154992)); invoke(t239069, NM(919), SITE(154993), nullptr, uint32_t(0)); }); (num(t239070) - num(get(S37_93788, NM(2215), SITE(154994)))); }) > 1200.0)));
}
// function 147075
Value w17037(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t239403 = self; ({ const Value t239404[] = {Value(0.0)}; invoke(t239403, NM(2527), SITE(155464), t239404, uint32_t(1)); }); });
}
// word 147108
Value w17044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93916 = c[0]; 
Value run9_93917 = get(self, NM(311), SITE(155548));
if ((!truthy(run9_93917) || !equal(get(t_93916, NM(1717), SITE(155549)), Value(1.0)))) {
return null;
}
Value d_93918 = (truthy(get(run9_93917, NM(2003), SITE(155551))) ? ({ const Value t239455 = self; ({ const Value t239456[] = {run9_93917}; invoke(t239455, NM(835), SITE(155550), t239456, uint32_t(1)); }); }) : Value(0.0)); bool on13_93919 = ({ Value t239457 = get(t_93916, NM(25), SITE(155552)); less(t239457, Value((-(equal(get(run9_93917, NM(229), SITE(155553)), TX(3113)) ? 0.4 : 0.5))), 3); });
return (on13_93919 ? TX(2663) : (((less(d_93918, Value((-0.6)), 0) && less(get(t_93916, NM(25), SITE(155557)), Value(0.0), 0)) && less(get(t_93916, NM(25), SITE(155558)), d_93918, 3)) ? glue({get(get(run9_93917, NM(2003), SITE(155554)), NM(18), SITE(155555)), TX(14626)}) : (equal(get(run9_93917, NM(229), SITE(155556)), TX(3113)) ? TX(14627) : TX(14628))));
}
// function 147745
Value w17088(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93996 = c.fn->held_()[0];  Value p_93997 = c[0]; 
(void)({ const Value t239668[] = {p_93997, ({ Obj* t239669 = object(4); t239669->put(NM(104), get(c2_93996, NM(104), SITE(155800))); t239669->put(NM(2768), ({ const Value t239670 = get(get(c2_93996, NM(64), SITE(155801)), NM(2768), SITE(155802)); !t239670.none() ? t239670 : Value(0.75); })); t239669->put(NM(833), get(get(c2_93996, NM(64), SITE(155803)), NM(3717), SITE(155804))); copyInto(t239669, ({ const Value t239671 = get(get(c2_93996, NM(64), SITE(155805)), NM(2191), SITE(155806)); truthy(t239671) ? t239671 : Value(object()); })); Value{t239669}; })}; call(G.television_1375, undefined, t239668, uint32_t(2)); });
if (!truthy(get(get(c2_93996, NM(64), SITE(155807)), NM(3717), SITE(155808)))) {
(void)({ const Value t239672 = p_93997; ({ const Value t239673[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t239674 = (0.05 * std::sin((num(get(c2_93996, NM(104), SITE(155809))) * 9.0))); (t239674 * std::sin((num(get(c2_93996, NM(104), SITE(155810))) * 5.3))); })))}; invoke(t239672, NM(288), SITE(155811), t239673, uint32_t(5)); }); });
}
return undefined;
}
// function 149535
Value w17360(const Call& c) { (void)c;   const double x_94664 = num(c.fn->held_()[0]);  Value p_94668 = c[0]; 
return ({ const Value t241329 = p_94668; ({ const Value t241330[] = {listed({listed({Value((x_94664 + 0.18)), Value(1.86)}), listed({Value((x_94664 + 0.34)), Value(3.35)})}), TX(3790), Value(0.026)}; invoke(t241329, NM(223), SITE(157161), t241330, uint32_t(3)); }); });
}
// state 149638
Value w17410(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_4758;
}
// function 150986
Value w17555(const Call& c) { (void)c;     const Value t242436 = listOf(c[0]); Value t_95043 = element(t242436, 0.0); Value q2_95044 = element(t242436, 2.0); 
return listed({t_95043, TX(4084), q2_95044});
}
// function 151371
Value w17631(const Call& c) { (void)c;     Value p4_95228 = c[0]; 
return ({ const Value t243053 = p4_95228; ({ const Value t243054[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3739)}; invoke(t243053, NM(108), SITE(158378), t243054, uint32_t(5)); }); });
}
// function 153429
Value w17856(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95850 = c[0]; 
const Value t244382 = c2_95850; needObject(t244382); Value P14_95851 = get(t244382, NM(614), SITE(159292)); Value k_95852 = ({ const Value t244383[] = {TX(934), Value((num(get(P14_95851, NM(37), SITE(159293))) - 0.5))}; construct(G.Way2_4614, t244383, uint32_t(2)); }); Value h4_95853 = ({ const Value t244384[] = {TX(2732), get(P14_95851, NM(426), SITE(159294))}; construct(G.Way2_4614, t244384, uint32_t(2)); }); Value x_95854 = add(get(P14_95851, NM(2075), SITE(159295)), Value(0.45));
(void)({ const Value t244393 = ({ const Value t244391 = ({ const Value t244389 = ({ const Value t244387 = ({ const Value t244385 = k_95852; ({ const Value t244386[] = {add(x_95854, Value(0.25)), Value(1.1)}; invoke(t244385, NM(898), SITE(159296), t244386, uint32_t(2)); }); }); ({ const Value t244388[] = {Value((-1.0))}; invoke(t244387, NM(625), SITE(159297), t244388, uint32_t(1)); }); }); ({ const Value t244390[] = {TX(3827), Value(1.4), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.34), Value(0.18)})})})}; invoke(t244389, NM(902), SITE(159298), t244390, uint32_t(3)); }); }); ({ const Value t244392[] = {get(P14_95851, NM(3760), SITE(159299)), Value(1.1), made(SHAPE(101), {TX(613), TX(3654)})}; invoke(t244391, NM(898), SITE(159300), t244392, uint32_t(3)); }); }); ({ const Value t244394[] = {Value(1.0)}; invoke(t244393, NM(625), SITE(159301), t244394, uint32_t(1)); }); });
Value t0_95855 = get(k_95852, NM(104), SITE(159302));
(void)({ const Value t244401 = ({ const Value t244399 = ({ const Value t244397 = ({ const Value t244395 = k_95852; ({ const Value t244396[] = {TX(3679), Value(3.2), made(SHAPE(2440), {TX(613), TX(3654), made(SHAPE(2478), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t244395, NM(902), SITE(159303), t244396, uint32_t(3)); }); }); ({ const Value t244398[] = {add(x_95854, Value(0.25)), Value(1.2), made(SHAPE(101), {TX(613), TX(3654)})}; invoke(t244397, NM(898), SITE(159304), t244398, uint32_t(3)); }); }); ({ const Value t244400[] = {Value((num(get(P14_95851, NM(37), SITE(159305))) - 0.5)), Value(1.2)}; invoke(t244399, NM(898), SITE(159306), t244400, uint32_t(2)); }); }); ({ const Value t244402[] = {Value(1.0)}; invoke(t244401, NM(65), SITE(159307), t244402, uint32_t(1)); }); });
(void)({ const Value t244409 = ({ const Value t244407 = ({ const Value t244405 = ({ const Value t244403 = h4_95853; ({ const Value t244404[] = {Value((num(t0_95855) - 0.4))}; invoke(t244403, NM(915), SITE(159308), t244404, uint32_t(1)); }); }); ({ const Value t244406[] = {Value((-1.0))}; invoke(t244405, NM(625), SITE(159309), t244406, uint32_t(1)); }); }); ({ const Value t244408[] = {TX(752), Value(3.8)}; invoke(t244407, NM(902), SITE(159310), t244408, uint32_t(2)); }); }); invoke(t244409, NM(65), SITE(159311), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(k_95852, NM(104), SITE(159312)), listed({listed({Value((num(t0_95855) - 0.2)), TX(934), TX(15154)}), listed({add(t0_95855, Value(2.0)), TX(2732), TX(15155)})}), Value(array()), Value(function(w17857, "at", 1, {h4_95853, k_95852}, 2))});
}
// function 153537
Value w17886(const Call& c) { Globals& G = *now_; (void)c;     Value k_95945 = c[0]; 
return Value(equal(element(element(G.STORIES3_4862, k_95945), 0.0), TX(2730)));
}
// about 154074
Value w17965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_96116 = c[0]; 
Value q2_96117 = ({ Value t245111; t245111 = ({ const Value t245112 = get(self, NM(3768), SITE(159915)); if (t245112.none()) goto L245110; element(t245112, n3_96116); }); L245110: t245111; }); Value s2_96118 = ({ Value t245114; t245114 = ({ const Value t245115 = get(get(self, NM(103), SITE(159916)), NM(3385), SITE(159917)); if (t245115.none()) goto L245113; element(t245115, n3_96116); }); L245113: t245114; });
Value o_96119 = ({ const Value t245125 = q2_96117; truthy(t245125) ? t245125 : ({ const Value t245124 = s2_96118; !truthy(t245124) ? t245124 : made(SHAPE(2488), {get(s2_96118, NM(64), SITE(159918)), ({ const Value t245119 = ({ Value t245117; t245117 = ({ const Value t245118 = element(G.KNOWN2_4892, n3_96116); if (t245118.none()) goto L245116; element(t245118, 0.0); }); L245116: t245117; }); !t245119.none() ? t245119 : Value((-20.0)); }), ({ const Value t245123 = ({ Value t245121; t245121 = ({ const Value t245122 = element(G.KNOWN2_4892, n3_96116); if (t245122.none()) goto L245120; element(t245122, 1.0); }); L245120: t245121; }); !t245123.none() ? t245123 : Value(0.0); })}); }); });
return (truthy(({ const Value t245132 = o_96119; !truthy(t245132) ? t245132 : get(self, NM(906), SITE(159923)); })) ? ({ Obj* t245126 = object(3); copyInto(t245126, o_96119); t245126->put(NM(167), ({ Value t245127 = get(o_96119, NM(167), SITE(159919)); add(t245127, get(self, NM(906), SITE(159920))); })); t245126->put(NM(917), ({ Value t245129; t245129 = ({ const Value t245130 = get(o_96119, NM(917), SITE(159921)); if (t245130.none()) goto L245128; ({ const Value t245131[] = {Value(function(w17966, "", 1, {self}, 2))}; invoke(t245130, NM(41), SITE(159922), t245131, uint32_t(1)); }); }); L245128: t245129; })); Value{t245126}; }) : o_96119);
}
// leave 155061
Value w18132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(337), SITE(161742)), NM(179), SITE(161743)), null)) {
(void)({ Value t246941; t246941 = ({ const Value t246942 = get(self, NM(3339), SITE(161744)); const Value t246943 = get(t246942, NM(2006), SITE(161745)); if (t246943.none()) goto L246940; call(t246943, t246942, nullptr, uint32_t(0)); }); L246940: t246941; });
}
if (truthy(get(get(self, NM(337), SITE(161746)), NM(311), SITE(161747)))) {
(void)({ const Value t246944 = get(self, NM(337), SITE(161748)); invoke(t246944, NM(1617), SITE(161749), nullptr, uint32_t(0)); });
}
(void)({ const Value t246945 = null; set(get(self, NM(337), SITE(161750)), NM(179), t246945, SITE(161751)); t246945; });
(void)({ const Value t246946 = get(self, NM(882), SITE(161752)); invoke(t246946, NM(3770), SITE(161753), nullptr, uint32_t(0)); });
return undefined;
}
// function 155192
Value w18144(const Call& c) { Globals& G = *now_; (void)c;   const Value w_96640 = c.fn->held_()[0]; const Value l_96641 = c.fn->held_()[1];  Value p2_96643 = c[0]; 
(void)({ const Value t247033 = p2_96643; ({ const Value t247034[] = {Value(((-num(w_96640)) / 2.0)), Value(0.0), w_96640, Value(0.3), TX(15240), G.INK15_4916, Value(0.01)}; invoke(t247033, NM(108), SITE(161852), t247034, uint32_t(7)); }); });
(void)({ const Value t247035 = l_96641; ({ const Value t247036[] = {Value(function(w18145, "", 2, {p2_96643}, 2))}; invoke(t247035, NM(12), SITE(161853), t247036, uint32_t(1)); }); });
return undefined;
}
// function 155518
Value w18200(const Call& c) { Globals& G = *now_; (void)c;   const Value d_96776 = c.fn->held_()[0]; const Value u_96777 = c.fn->held_()[1];  Value p2_96778 = c[0]; 
(void)({ const Value t247233 = p2_96778; ({ const Value t247234[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(15272), G.INK16_4942, Value(0.01)}; invoke(t247233, NM(108), SITE(161999), t247234, uint32_t(7)); }); });
(void)({ const Value t247235 = p2_96778; ({ const Value t247236[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(15273), Value(0.012)}; invoke(t247235, NM(168), SITE(162000), t247236, uint32_t(3)); }); });
{ double n4_96781 = 0.0;
for (; (n4_96781 < 10.0); (n4_96781 = (n4_96781 + 1.0))) {
(void)({ const Value t247238 = p2_96778; ({ const Value t247239[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_96781 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_96781 * 0.068)))})}), TX(15274), Value(0.003)}; invoke(t247238, NM(168), SITE(162001), t247239, uint32_t(3)); }); });
} }
(void)({ const Value t247240 = p2_96778; ({ const Value t247241[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(15275), Value(0.014)}; invoke(t247240, NM(94), SITE(162002), t247241, uint32_t(6)); }); });
(void)({ const Value t247242 = p2_96778; ({ const Value t247243[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(15276), Value(0.006)}; invoke(t247242, NM(94), SITE(162003), t247243, uint32_t(6)); }); });
(void)({ const Value t247244 = p2_96778; ({ const Value t247245[] = {(truthy(get(d_96776, NM(2183), SITE(162004))) ? TX(15277) : TX(15278)), Value(0.28), Value(0.31), Value(0.05), TX(3567), TX(34), Value(600.0)}; invoke(t247244, NM(104), SITE(162005), t247245, uint32_t(7)); }); });
(void)({ const Value t247246 = p2_96778; ({ const Value t247247[] = {TX(15279), Value((-0.28)), Value(0.31), Value(0.04), TX(3579)}; invoke(t247246, NM(104), SITE(162006), t247247, uint32_t(5)); }); });
(void)({ const Value t247248 = p2_96778; ({ const Value t247249[] = {TX(15280), Value((-0.28)), Value(0.26), Value(0.04), TX(3579)}; invoke(t247248, NM(104), SITE(162007), t247249, uint32_t(5)); }); });
(void)({ const Value t247250 = p2_96778; ({ const Value t247251[] = {({ const Value t247252[] = {get(d_96776, NM(1181), SITE(162008))}; call(G.sec5_4951, undefined, t247252, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(15281)}; invoke(t247250, NM(104), SITE(162009), t247251, uint32_t(5)); }); });
if (less(u_96777, Value(0.12), 1)) {
(void)({ const Value t247253 = p2_96778; ({ const Value t247254[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t247255[] = {Value(0.14), Value(0.42), ({ const Value t247256[] = {Value(((num(u_96777) - 0.12) / 0.2))}; call(G.clamp44_4939, undefined, t247256, uint32_t(1)); })}; call(G.mix31_4940, undefined, t247255, uint32_t(3)); }), Value(0.2)})}), TX(15241), Value(0.009)}; invoke(t247253, NM(168), SITE(162010), t247254, uint32_t(3)); }); });
}
Value s2_96779 = ({ const Value t247257[] = {get(d_96776, NM(1954), SITE(162011))}; call(G.sec5_4951, undefined, t247257, uint32_t(1)); }); double n3_96780 = std::floor((({ Value t247259 = ({ const Value t247258[] = {Value(((num(u_96777) - 0.36) / 0.5))}; call(G.clamp44_4939, undefined, t247258, uint32_t(1)); }); (num(t247259) * num(lengthOf(s2_96779, SITE(162012)))); }) + 0.001));
(void)({ const Value t247260 = p2_96778; ({ const Value t247261[] = {({ const Value t247262 = s2_96779; ({ const Value t247263[] = {Value(0.0), Value(n3_96780)}; invoke(t247262, NM(197), SITE(162013), t247263, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_96780))), Value(0.03), Value(0.085), TX(15282), TX(34), Value(600.0)}; invoke(t247260, NM(104), SITE(162014), t247261, uint32_t(7)); }); });
if (less(u_96777, Value(0.9), 1)) {
(void)({ const Value t247264 = p2_96778; ({ const Value t247265[] = {add(TX(15283), get(d_96776, NM(374), SITE(162015))), Value(0.28), Value((-0.05)), Value(0.045), TX(15282)}; invoke(t247264, NM(104), SITE(162016), t247265, uint32_t(5)); }); });
}
if ((less(u_96777, Value(0.3), 1) && less(u_96777, Value(0.98), 0))) {
(void)({ const Value t247266 = p2_96778; ({ const Value t247267[] = {Value((0.16 + (0.24 * num(({ const Value t247268[] = {Value(((num(u_96777) - 0.36) / 0.5))}; call(G.clamp44_4939, undefined, t247268, uint32_t(1)); }))))), Value(0.05), Value(function(w18201, "", 1, {}, 2))}; invoke(t247266, NM(410), SITE(162017), t247267, uint32_t(3)); }); });
}
return undefined;
}
// at14 156989
double f18397(double a2_97521, double y2_97522, double vx_97513, double hz_97514, double H6_97509) { 
return (vx_97513 + (((a2_97521 - vx_97513) * (y2_97522 - hz_97514)) / (H6_97509 - hz_97514)));
}
// function 157199
Value w18407(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_97629 = c.fn->held_()[0];  Value p2_97633 = c[0]; 
(void)({ const Value t249632 = p2_97633; ({ const Value t249633[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t249634 = p2_97633; ({ const Value t249635[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(15535)}), listed({Value(0.5), TX(15536)}), listed({Value(1.0), TX(15537)})}; invoke(t249634, NM(201), SITE(163826), t249635, uint32_t(7)); }); })}; invoke(t249632, NM(584), SITE(163827), t249633, uint32_t(2)); }); });
(void)({ const Value t249636 = p2_97633; ({ const Value t249637[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(15538)}; invoke(t249636, NM(108), SITE(163828), t249637, uint32_t(5)); }); });
{ double i_97634 = 0.0;
for (; (i_97634 < 11.0); (i_97634 = (i_97634 + 1.0))) {
{
double a2_97635 = ({ double t249640 = ((-1.0) + (i_97634 * 0.2)); (t249640 + (0.02 * std::sin(({ double t249639 = (num(T4_97629) * 0.6); (t249639 + i_97634); })))); }); double l_97636 = (0.07 + (0.05 * num(({ const Value t249641[] = {Value(4.0), Value(i_97634)}; call(G.hash_29, undefined, t249641, uint32_t(2)); })))); Value e_97637 = listed({Value((std::sin(a2_97635) * l_97636)), Value((0.1 + (std::cos(a2_97635) * l_97636)))});
(void)({ const Value t249642 = p2_97633; ({ const Value t249643[] = {listed({listed({Value((std::sin(a2_97635) * 0.015)), Value(0.095)}), e_97637}), TX(15539), Value(0.006)}; invoke(t249642, NM(168), SITE(163829), t249643, uint32_t(3)); }); });
for (Walk t249644(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t249644.next();) { const Value t249645 = listOf(t249644.now()); Value u_97638 = element(t249645, 0.0); Value v_97639 = element(t249645, 1.0);
(void)({ const Value t249646 = p2_97633; ({ const Value t249647[] = {add(element(e_97637, 0.0), u_97638), add(element(e_97637, 1.0), v_97639), Value(0.0125), ({ Value t249648 = listed({TX(15540), TX(15541), TX(15542)}); element(t249648, Jmod(i_97634, 3.0)); }), Value(0.0)}; invoke(t249646, NM(94), SITE(163830), t249647, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 157427
Value w18451(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_97817 = c.fn->held_()[0]; const double u_97812 = num(c.fn->held_()[1]); const Value vv_97818 = c.fn->held_()[2]; const Value r_97816 = c.fn->held_()[3]; Box* i_97811 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_97823 = c[0]; 
return ({ const Value t250025 = p_97823; ({ const Value t250026[] = {Value((num(uu_97817) * u_97812)), Value((num(vv_97818) * u_97812)), Value(function(w18452, "", 1, {self}, 2)), Value(({ double t250028 = (num(r_97816) * u_97812); (t250028 + (((num(({ const Value t250027[] = {Value(5.0), i_97811->v}; call(G.hash_29, undefined, t250027, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_97812 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_97812 * M_PI))) * num(({ const Value t250029[] = {Value(6.0), i_97811->v}; call(G.hash_29, undefined, t250029, uint32_t(2)); })))))}; invoke(t250025, NM(410), SITE(164058), t250026, uint32_t(6)); }); });
}
// function 157506
Value w18474(const Call& c) { (void)c;   const Value keep4_97887 = c.fn->held_()[0];  Value q2_97896 = c[0]; 
return ({ const Value t250129 = keep4_97887; ({ const Value t250130[] = {q2_97896}; invoke(t250129, NM(10), SITE(164107), t250130, uint32_t(1)); }); });
}
// function 157589
Value w18477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t250151 = null; set(self, NM(67), t250151, SITE(164126)); t250151; });
(void)({ const bool t250152 = true; set(self, NM(1254), Value(t250152), SITE(164127)); t250152; });
return undefined;
}
// skip 157611
Value w18482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(903), SITE(164145)))) {
return Value(false);
}
(void)({ Value t250171; t250171 = ({ const Value t250172 = get(get(self, NM(3339), SITE(164146)), NM(882), SITE(164147)); if (t250172.none()) goto L250170; invoke(t250172, NM(3770), SITE(164148), nullptr, uint32_t(0)); }); L250170: t250171; });
(void)({ const Value t250173 = get(get(self, NM(614), SITE(164149)), NM(65), SITE(164150)); set(self, NM(104), t250173, SITE(164151)); t250173; });
(void)({ const bool t250174 = true; set(self, NM(1254), Value(t250174), SITE(164152)); t250174; });
(void)({ const Value t250175 = self; invoke(t250175, NM(2180), SITE(164153), nullptr, uint32_t(0)); });
return Value(true);
}
// bake 157763
Value w18499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t250375 = listOf(({ const Value t250373 = self; ({ const Value t250374[] = {Value(G.HIGH9_5055), Value(G.LOW13_5056)}; invoke(t250373, NM(2326), SITE(164333), t250374, uint32_t(2)); }); })); Value b_97971 = element(t250375, 0.0); Value l_97972 = element(t250375, 1.0); Value d_97973 = element(t250375, 2.0); Value k_97974 = get(self, NM(117), SITE(164334)); Value x_97975 = ({ const Value t250376 = b_97971; ({ const Value t250377[] = {TX(311)}; invoke(t250376, NM(605), SITE(164335), t250377, uint32_t(1)); }); }); Value p_97976 = ({ const Value t250378[] = {x_97975, k_97974}; construct(G.Pen6_5046, t250378, uint32_t(2)); });
(void)({ const bool t250379 = true; set(p_97976, NM(811), Value(t250379), SITE(164336)); t250379; });
(void)({ const Value t250380 = self; ({ const Value t250381[] = {x_97975, b_97971, d_97973}; invoke(t250380, NM(317), SITE(164337), t250381, uint32_t(3)); }); });
(void)({ const Value t250382 = p_97976; ({ const Value t250383[] = {Value(0.0), get(self, NM(611), SITE(164338)), Value(function(w18500, "", 1, {x_97975, k_97974, self}, 2))}; invoke(t250382, NM(6), SITE(164339), t250383, uint32_t(3)); }); });
Value y_97977 = ({ const Value t250384 = l_97972; ({ const Value t250385[] = {TX(311)}; invoke(t250384, NM(605), SITE(164340), t250385, uint32_t(1)); }); });
(void)({ const Value t250386 = TX(15633); set(y_97977, NM(49), t250386, SITE(164341)); t250386; });
(void)({ const Value t250387 = y_97977; ({ const Value t250388[] = {Value(0.0), Value(0.0), get(l_97972, NM(51), SITE(164342)), get(l_97972, NM(344), SITE(164343))}; invoke(t250387, NM(243), SITE(164344), t250388, uint32_t(4)); }); });
(void)({ const Value t250389 = TX(290); set(y_97977, NM(281), t250389, SITE(164345)); t250389; });
(void)({ double t250390 = (num(get(l_97972, NM(51), SITE(164346))) * 0.62); double t250391 = (num(get(l_97972, NM(344), SITE(164347))) * 0.3); double t250392 = (num(get(l_97972, NM(51), SITE(164348))) * 0.8); double t250393 = (num(get(l_97972, NM(344), SITE(164349))) * 1.25); f1710(y_97977, Value(t250390), Value(t250391), Value(t250392), Value(t250393), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t250394 = (num(get(l_97972, NM(51), SITE(164350))) * 0.72); double t250395 = (num(get(l_97972, NM(344), SITE(164351))) * 0.3); double t250396 = (num(get(l_97972, NM(51), SITE(164352))) * 0.45); double t250397 = (num(get(l_97972, NM(344), SITE(164353))) * 0.9); f1710(y_97977, Value(t250394), Value(t250395), Value(t250396), Value(t250397), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t250398 = (num(get(l_97972, NM(51), SITE(164354))) * 0.12); double t250399 = (num(get(l_97972, NM(344), SITE(164355))) * 0.75); double t250400 = (num(get(l_97972, NM(51), SITE(164356))) * 0.3); double t250401 = (num(get(l_97972, NM(344), SITE(164357))) * 0.6); f1710(y_97977, Value(t250398), Value(t250399), Value(t250400), Value(t250401), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// auto 158356
Value w18578(const Call& c) { Globals& G = *now_; (void)c;     Value p_98313 = c[0]; Value q2_98314 = c[1]; Value a2_98315 = c[2]; Value t251232 = c[3]; if (t251232.undef()) t251232 = Value(1.0); Value dir_98316 = t251232; Value t251233 = c[4]; if (t251233.undef()) t251233 = Value(object()); Value o_98317 = t251233; Value t251234 = c[5]; if (t251234.undef()) t251234 = Value(0.0); Value y_98318 = t251234; 
if (!truthy(y_98318)) {
(void)({ const Value t251235 = p_98313; ({ const Value t251236[] = {a2_98315, Value((num(({ const Value t251237[] = {q2_98314}; call(G.long2_5107, undefined, t251237, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t251235, NM(289), SITE(164907), t251236, uint32_t(4)); }); });
}
(void)({ const Value t251238 = p_98313; ({ const Value t251239[] = {get(q2_98314, NM(92), SITE(164908)), Value((num(a2_98315) - (num(dir_98316) * num(({ const Value t251240[] = {q2_98314}; call(G.mid5_5108, undefined, t251240, uint32_t(1)); }))))), y_98318, Value(1.0), ({ Obj* t251241 = object(4); t251241->put(NM(96), dir_98316); t251241->put(NM(1068), Value(2.0)); copyInto(t251241, (truthy(get(q2_98314, NM(237), SITE(164911))) ? made(SHAPE(1475), {get(q2_98314, NM(237), SITE(164909))}) : made(SHAPE(650), {get(q2_98314, NM(1002), SITE(164910))}))); copyInto(t251241, o_98317); Value{t251241}; })}; invoke(t251238, NM(910), SITE(164912), t251239, uint32_t(5)); }); });
return undefined;
}
// function 158388
Value w18586(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98369 = c.fn->held_()[0];  Value p2_98370 = c[0]; 
return ({ const Value t251289[] = {p2_98370, made(SHAPE(568), {c2_98369})}; call(G.mug_1371, undefined, t251289, uint32_t(2)); });
}
// function 159268
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98775 = c[0]; 
(void)({ const Value t252435 = p3_98775; ({ const Value t252436[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4226), G.INK21_5095, Value(0.02)}; invoke(t252435, NM(108), SITE(165372), t252436, uint32_t(7)); }); });
(void)({ const Value t252437 = p3_98775; ({ const Value t252438[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(15892), G.INK21_5095}; invoke(t252437, NM(108), SITE(165373), t252438, uint32_t(6)); }); });
return undefined;
}
// function 159401
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98838 = c[0]; 
return ({ const Value t252631[] = {p2_98838, made(SHAPE(568), {TX(3575)})}; call(G.mug_1371, undefined, t252631, uint32_t(2)); });
}
// live 159520
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value p_98883 = c[0]; Value t_98884 = c[1]; 
Value u_98885 = ({ const Value t252769[] = {t_98884, Value(3.0), Value(3.7)}; call(G.st3_5052, undefined, t252769, uint32_t(3)); });
if (less(t_98884, Value(2.2), 0)) {
(void)({ const Value t252770[] = {p_98883, t_98884, TX(2620), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_5106, undefined, t252770, uint32_t(4)); });
} else {
(void)({ const Value t252771[] = {p_98883, Value(2.0), TX(2620), made(SHAPE(2593), {t_98884, made(SHAPE(1307), {listed({({ const Value t252772[] = {Value(0.08), Value(0.46), u_98885}; call(G.mix38_5097, undefined, t252772, uint32_t(3)); }), ({ const Value t252773[] = {Value((-0.46)), Value((-0.16)), u_98885}; call(G.mix38_5097, undefined, t252773, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_98885)))), Value(0.03)})})}; call(G.man2_5105, undefined, t252771, uint32_t(4)); });
}
(void)({ const Value t252774[] = {p_98883, Value(3.35), TX(2726), made(SHAPE(2577), {add(t_98884, Value(1.0)), Value((-1.0)), TX(931)})}; call(G.man2_5105, undefined, t252774, uint32_t(4)); });
if (less(u_98885, Value(0.2), 1)) {
(void)({ const Value t252775 = p_98883; ({ const Value t252776[] = {add(Value((2.0 + 0.03)), ({ const Value t252777[] = {Value(0.08), Value(0.46), u_98885}; call(G.mix38_5097, undefined, t252777, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t252778[] = {Value((-0.46)), Value((-0.16)), u_98885}; call(G.mix38_5097, undefined, t252778, uint32_t(3)); }))) - 0.03)), Value(function(w18767, "", 1, {t_98884}, 2))}; invoke(t252775, NM(410), SITE(165487), t252776, uint32_t(3)); }); });
}
return undefined;
}
// function 160135
Value w18875(const Call& c) { (void)c;     Value o_99105 = c[0]; const Value t253661 = listOf(c[1]); Value k_99106 = element(t253661, 0.0); Value v_99107 = element(t253661, 1.0); 
return ({ ({ const Value t253663 = add(({ const Value t253662 = element(o_99105, k_99106); truthy(t253662) ? t253662 : Value(0.0); }), v_99107); put(o_99105, k_99106, t253663); t253663; }); (o_99105); });
}
// rivalData 160670
Value w19014(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5175, NM(2237), SITE(167284));
}
// f2 160739
Value w19020(const Call& c) { (void)c;     Value v_99377 = c[0]; Value t254547 = c[1]; if (t254547.undef()) t254547 = Value(3.0); Value d_99378 = t254547; 
return (looseEqual(v_99377, null) ? TX(26) : ({ const Value t254548 = v_99377; ({ const Value t254549[] = {d_99378}; invoke(t254548, NM(157), SITE(167314), t254549, uint32_t(1)); }); }));
}
// horn2 161189
Value w19054(const Call& c) { Globals& G = *now_; (void)c;     Value v_99423 = c[0]; 
if (equal(v_99423, G.honking_5241)) {
return undefined;
}
Value none2_99424 = ({ const Value t254880 = v_99423; !truthy(t254880) ? t254880 : ({ Value t254876; t254876 = ({ const Value t254878 = ({ const Value t254877 = G.hornBook_5243; if (t254877.none()) goto L254875; get(t254877, NM(1375), SITE(167579)); }); if (t254878.none()) goto L254875; element(t254878, ({ const Value t254879[] = {get(G.S36_5175, NM(92), SITE(167580))}; call(G.bodyOf_160, undefined, t254879, uint32_t(1)); })); }); L254875: t254876; }); });
if (truthy(({ Value t254882; t254882 = ({ const Value t254883 = none2_99424; if (t254883.none()) goto L254881; get(t254883, NM(60), SITE(167581)); }); L254881: t254882; }))) {
(void)({ const Value t254884[] = {get(none2_99424, NM(60), SITE(167582)), TX(26), Value(2200.0)}; call(G.say3_6436, undefined, t254884, uint32_t(3)); });
}
(void)(G.honking_5241 = v_99423);
(void)({ const Value t254885 = G.host3_5156; ({ const Value t254886[] = {TX(2576), made(SHAPE(993), {Value(75.0), Value(num(v_99423))})}; invoke(t254885, NM(2207), SITE(167583), t254886, uint32_t(2)); }); });
(void)({ Value t254888; t254888 = ({ const Value t254889 = G.tour_5348; if (t254889.none()) goto L254887; const Value t254890 = get(t254889, NM(764), SITE(167584)); if (t254890.none()) goto L254887; ({ const Value t254891[] = {v_99423}; call(t254890, t254889, t254891, uint32_t(1)); }); }); L254887: t254888; });
return undefined;
}
// function 161318
Value w19077(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254971 = G.host3_5156; ({ const Value t254972[] = {TX(2576), made(SHAPE(993), {Value(6.0), Value(0.0)})}; invoke(t254971, NM(2207), SITE(167666), t254972, uint32_t(2)); }); });
}
// open8 162308
Value w19296(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256083 = get(G.S36_5175, NM(2230), SITE(168703)); !truthy(t256083) ? t256083 : Value(!truthy(get(({ const Value t256082[] = {TX(4400)}; call(G.__5148, undefined, t256082, uint32_t(1)); }), NM(931), SITE(168704)))); });
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f193, "germanydom.js:38 r"},
{(const void*)f268, "road.js:63 up6"},
{(const void*)f278, "road.js:75 grade"},
{(const void*)f398, "road.js:208 list4"}, {(const void*)w398, "road.js:208 list4"},
{(const void*)w508, "figure.js:166 function"},
{(const void*)f516, "figure.js:187 ln"},
{(const void*)w536, "figure.js:193 binoc"},
{(const void*)f634, "fauna.js:194 hump2"},
{(const void*)w640, "fauna.js:196 function"},
{(const void*)w651, "fauna.js:275 function"},
{(const void*)w677, "wildkin.js:56 function"},
{(const void*)w815, "restplace.js:40 function"},
{(const void*)g948, "stationlocal.js:110 function"}, {(const void*)w948, "stationlocal.js:110 function"},
{(const void*)g950, "stationlocal.js:112 function"}, {(const void*)w950, "stationlocal.js:112 function"},
{(const void*)g1156, "stationwild.js:56 function"}, {(const void*)w1156, "stationwild.js:56 function"},
{(const void*)g1269, "stationrest.js:73 function"}, {(const void*)w1269, "stationrest.js:73 function"},
{(const void*)w1390, "stationmoon.js:30 function"},
{(const void*)f1439, "stationlife.js:227 shadow"},
{(const void*)f1453, "africabeasts.js:94 shift"},
{(const void*)f1518, "carpipes.js:41 plate"},
{(const void*)f1540, "carart.js:1219 bend3"},
{(const void*)w1582, "carart.js:1300 function"},
{(const void*)f1759, "roadcut.js:35 list4"},
{(const void*)f1907, "light.js:161 w"},
{(const void*)f1948, "roadview.js:323 tarOf"},
{(const void*)f2071, "roadview.js:571 guards"},
{(const void*)f2079, "roadview.js:580 at14"},
{(const void*)f2143, "roadview.js:702 verge5"},
{(const void*)f2187, "roadview.js:181 keep4"}, {(const void*)w2187, "roadview.js:181 keep4"},
{(const void*)w2208, "roadview.js:267 function"},
{(const void*)f2347, "nevadaview.js:123 ledges"},
{(const void*)w2397, "nevadaland.js:62 function"},
{(const void*)w2441, "nevadaland.js:158 function"},
{(const void*)f2493, "nevadacity.js:154 r"}, {(const void*)w2493, "nevadacity.js:154 r"},
{(const void*)w2534, "africalittles.js:21 function"},
{(const void*)w2562, "africaview.js:109 function"},
{(const void*)f2580, "stalls.js:27 r"}, {(const void*)w2580, "stalls.js:27 r"},
{(const void*)w2605, "africamarket.js:66 function"},
{(const void*)w2747, "asiaplaces.js:139 function"},
{(const void*)w2808, "floridaview.js:85 function"},
{(const void*)f2809, "floridaview.js:86 out8"},
{(const void*)f2813, "floridaview.js:92 done2"},
{(const void*)f2817, "floridaview.js:106 pools"},
{(const void*)f2842, "floridaview.js:320 spread2"},
{(const void*)f2849, "floridaview.js:338 conch"}, {(const void*)w2849, "floridaview.js:338 conch"},
{(const void*)w2990, "mooncity.js:82 function"},
{(const void*)f3061, "mooncity.js:147 rockAt"},
{(const void*)w3077, "mooncity.js:178 function"},
{(const void*)w3109, "mooncity.js:211 function"},
{(const void*)w3127, "mooncity.js:231 function"},
{(const void*)f3196, "moonlockview.js:95 G15"},
{(const void*)w3209, "moonlockview.js:121 paint"},
{(const void*)w3285, "japankit.js:124 function"},
{(const void*)w3339, "japantokyo.js:57 function"},
{(const void*)w3430, "japantokyo.js:214 function"},
{(const void*)f3457, "japantowns.js:25 shrine2"},
{(const void*)w3527, "japanplaces.js:90 function"},
{(const void*)f3593, "coarse.js:45 rock2"},
{(const void*)f3620, "gallery.js:15 frost"},
{(const void*)f3632, "portal.js:21 arch"},
{(const void*)f3729, "mend.js:17 over21"},
{(const void*)f3753, "stop.js:30 frost"},
{(const void*)w3754, "stop.js:32 function"},
{(const void*)f3805, "form3.js:123 uv"}, {(const void*)w3805, "form3.js:123 uv"},
{(const void*)w3845, "form3.js:114 function"},
{(const void*)w3855, "form3.js:115 function"},
{(const void*)f3929, "houses.js:43 T4"},
{(const void*)w3957, "meet.js:10 made"},
{(const void*)f4028, "tokyo.js:32 deck2"},
{(const void*)f4069, "wetland.js:13 W8"},
{(const void*)w4113, "skin.js:24 function"},
{(const void*)w4131, "solid.js:8 tone"},
{(const void*)w4142, "solid.js:11 function"},
{(const void*)w4268, "solid.js:116 function"},
{(const void*)w4282, "solid.js:121 function"},
{(const void*)f4299, "traffic.js:22 who2"},
{(const void*)f4381, "rows.js:6 rowsOf"},
{(const void*)w4385, "rows.js:8 function"},
{(const void*)f4440, "scene.js:213 person4"}, {(const void*)w4440, "scene.js:213 person4"},
{(const void*)w4625, "builder.js:59 function"},
{(const void*)w4674, "career.js:266 function"},
{(const void*)w4695, "career.js:343 prace"},
{(const void*)w4714, "career.js:387 function"},
{(const void*)w4857, "career.js:860 function"},
{(const void*)f5018, "shopollie.js:16 put5"},
{(const void*)f5026, "shopollie.js:62 bury"},
{(const void*)w5044, "shopollie.js:69 function"},
{(const void*)w5048, "shopollie.js:72 function"},
{(const void*)w5184, "shophome.js:64 function"},
{(const void*)w5308, "shopshed.js:224 at"},
{(const void*)w5351, "shopshed.js:263 fx"},
{(const void*)w5402, "shoppaint.js:32 function"},
{(const void*)w5403, "shoppaint.js:35 function"},
{(const void*)f5406, "shoppaint.js:40 booth"},
{(const void*)w5485, "shopacts.js:103 at"},
{(const void*)f5520, "shoplines.js:39 choose2"},
{(const void*)f5534, "shopvoice.js:76 talk2"},
{(const void*)w5770, "report.js:42 function"},
{(const void*)w5794, "ready.js:19 function"},
{(const void*)w5817, "roadshape.js:83 trackZ"},
{(const void*)w5874, "draw.js:18 step"},
{(const void*)w5987, "dials2.js:13 function"},
{(const void*)f6053, "dials2.js:198 a2"},
{(const void*)w6140, "dials2.js:406 live"},
{(const void*)w6155, "dials2.js:436 back"},
{(const void*)w6174, "dials.js:41 seg"},
{(const void*)w6184, "dials.js:66 path"},
{(const void*)w6196, "dials.js:78 crackle"},
{(const void*)w6231, "dials.js:152 block"},
{(const void*)w6278, "dials.js:275 back"},
{(const void*)w6288, "dials.js:297 pos"},
{(const void*)w6323, "dials.js:357 back"},
{(const void*)w6334, "dials.js:364 function"},
{(const void*)w6427, "trains.js:9 isTrain"},
{(const void*)w6441, "many.js:26 function"},
{(const void*)w6450, "germanykit.js:5 snowOn"},
{(const void*)w6599, "germanydom.js:6 matAt"},
{(const void*)w6611, "germanydom.js:21 stone"},
{(const void*)w6637, "germanydom.js:63 dom"},
{(const void*)w6822, "germanysights.js:110 sailboats"},
{(const void*)w6830, "germanysights.js:126 tollcastle"},
{(const void*)w6831, "germanysights.js:128 ruin"},
{(const void*)w6949, "germanyregions.js:33 species"},
{(const void*)w6988, "germanylittles.js:54 function"},
{(const void*)w6989, "germanylittles.js:56 brassband"},
{(const void*)w7068, "roadfine.js:44 row2"},
{(const void*)w7095, "roadcars.js:86 bags"},
{(const void*)w7161, "roadfast.js:55 function"},
{(const void*)w7291, "roadhand.js:60 do"},
{(const void*)w7302, "roadhand.js:87 way"},
{(const void*)w7340, "traffic.js:75 halt"},
{(const void*)w7385, "figure.js:33 engine"},
{(const void*)w7503, "fauna.js:111 foot_"},
{(const void*)w7535, "roadbeasts.js:5 P6"},
{(const void*)w7561, "roadside.js:37 want"},
{(const void*)f7711, "roadstop.js:158 past"},
{(const void*)w7718, "roadstop.js:177 put"},
{(const void*)w8137, "stationlife.js:260 grill"},
{(const void*)w8140, "roadsky.js:32 rnd"},
{(const void*)w8245, "carvents.js:37 split"},
{(const void*)w8350, "shopthings.js:1 hub"},
{(const void*)w8569, "clouds.js:146 work"},
{(const void*)w8596, "weather.js:118 soak"},
{(const void*)w8650, "wild.js:83 at14"},
{(const void*)f8651, "wild.js:83 put5"},
{(const void*)w8737, "weatherview.js:110 function"},
{(const void*)w8834, "shopthings.js:118 box4"},
{(const void*)w9021, "roadview.js:81 row"},
{(const void*)w9054, "roadview.js:122 function"},
{(const void*)w9131, "alpssights.js:100 cliffabbey"},
{(const void*)w9136, "alpssights.js:105 sailboats"},
{(const void*)w9172, "alpsvillage.js:53 function"},
{(const void*)w9208, "alpsland.js:18 function"},
{(const void*)w9392, "nevadaview.js:41 cottonwood"},
{(const void*)w9566, "nevadaland.js:121 function"},
{(const void*)w9660, "nevadasights.js:27 saltworks"},
{(const void*)w9684, "nevadasights.js:55 balanced"},
{(const void*)w9718, "nevadasights.js:96 function"},
{(const void*)w9788, "nevadalittles.js:12 snowy6"},
{(const void*)w9854, "nevadalittles.js:97 lemonade"},
{(const void*)w9855, "nevadalittles.js:98 yardsale"},
{(const void*)w9935, "nevadacity.js:5 day8"},
{(const void*)w9995, "nevadacity.js:144 function"},
{(const void*)f10033, "africaplants.js:17 h4"},
{(const void*)w10040, "africaplants.js:21 banana"},
{(const void*)w10067, "africaplants.js:32 gum"},
{(const void*)w10176, "africalittles.js:77 function"},
{(const void*)w10180, "africalittles.js:81 handcart"},
{(const void*)w10302, "stalls.js:14 function"},
{(const void*)w10318, "stalls.js:22 function"},
{(const void*)w10368, "africamarket.js:35 function"},
{(const void*)w10408, "asiaview.js:15 box"},
{(const void*)w10492, "asiaview.js:279 squid"},
{(const void*)w10542, "asiaview.js:354 basketwomen"},
{(const void*)w10582, "asiaplaces.js:25 ash"},
{(const void*)w10663, "asiaplaces.js:235 function"},
{(const void*)w10697, "africaplaces.js:25 rift"},
{(const void*)w10722, "africaplaces.js:134 function"},
{(const void*)w10732, "africaplaces.js:144 rosehouses"},
{(const void*)w10755, "africaplaces.js:170 seaweed"},
{(const void*)w10864, "africa.js:161 species"},
{(const void*)w10911, "asiabazaar.js:40 room3"},
{(const void*)w10953, "asia.js:13 steep"},
{(const void*)w10985, "asia.js:143 function"},
{(const void*)w11077, "floridaview.js:186 spiraltower"},
{(const void*)w11378, "floridacity.js:23 function"},
{(const void*)w11476, "moonlock.js:28 fresh2"},
{(const void*)w11487, "moonplace.js:12 function"},
{(const void*)w11625, "moontown.js:88 clock"},
{(const void*)w11653, "moontown.js:134 pickItem"},
{(const void*)w11870, "dreamview.js:93 function"},
{(const void*)w11901, "dreamview.js:139 stroll"},
{(const void*)w11927, "dream.js:6 S11"},
{(const void*)w11935, "dream.js:21 species"},
{(const void*)w12029, "japantokyo.js:5 turnOf"},
{(const void*)w12036, "japantokyo.js:18 function"},
{(const void*)w12052, "japantokyo.js:116 pencil"},
{(const void*)w12118, "japanplaces.js:30 drivingrange"},
{(const void*)w12135, "japanplaces.js:41 sawmill"},
{(const void*)w12177, "japanplaces.js:82 gassho"},
{(const void*)w12605, "alive.js:8 list"},
{(const void*)w12742, "moon.js:84 function"},
{(const void*)f12793, "moon.js:123 U2"},
{(const void*)w12851, "moon.js:149 function"},
{(const void*)w12856, "moon.js:149 function"},
{(const void*)w12860, "moon.js:150 function"},
{(const void*)w13028, "meet.js:64 function"},
{(const void*)w13106, "scene.js:77 function"},
{(const void*)f13107, "scene.js:77 stopAt"},
{(const void*)f13120, "scene.js:88 U2"},
{(const void*)w13160, "scene.js:107 function"},
{(const void*)w13188, "scene.js:133 function"},
{(const void*)w13374, "pen.js:36 pipe"},
{(const void*)w13420, "traffic.js:74 back"},
{(const void*)w13468, "traffic.js:173 back"},
{(const void*)w13745, "traffic.js:648 face"},
{(const void*)w13762, "traffic.js:663 nose"},
{(const void*)w13789, "eight.js:13 function"},
{(const void*)w13917, "young.js:295 front"},
{(const void*)w13934, "young.js:459 function"},
{(const void*)w14082, "icons.js:299 dash"},
{(const void*)f14090, "icons.js:365 box10"},
{(const void*)w14112, "icons.js:615 front"},
{(const void*)f14144, "cars3.js:160 p"},
{(const void*)w14154, "cars3.js:260 dash"},
{(const void*)w14193, "cars2.js:170 function"},
{(const void*)w14228, "groupc.js:11 rod"},
{(const void*)w14279, "hoods.js:59 draw"},
{(const void*)w14334, "out.js:17 function"},
{(const void*)w14342, "out.js:22 function"},
{(const void*)w14361, "out.js:43 function"},
{(const void*)w14408, "mirror.js:5 function"},
{(const void*)w14509, "folk.js:6 constructor"},
{(const void*)w14621, "view.js:66 function"},
{(const void*)w14623, "view.js:68 function"},
{(const void*)f14632, "view.js:82 one7"},
{(const void*)f14691, "clocks.js:66 a2"},
{(const void*)w14711, "clocks.js:186 on"},
{(const void*)w14845, "street.js:60 also"},
{(const void*)w14938, "cab.js:47 function"},
{(const void*)w14974, "heat.js:12 function"},
{(const void*)w15022, "scene.js:156 rgb6"},
{(const void*)w15069, "scene.js:351 lean"},
{(const void*)w15072, "scene.js:355 function"},
{(const void*)w15159, "crash.js:9 rand"},
{(const void*)w15226, "ride.js:46 function"},
{(const void*)w15390, "crowd.js:58 here"},
{(const void*)w15496, "surroundlife.js:16 function"},
{(const void*)w15581, "surroundlife.js:104 function"},
{(const void*)w15600, "surroundlife.js:125 function"},
{(const void*)w15799, "surround.js:123 function"},
{(const void*)w15837, "surround.js:161 function"},
{(const void*)w15926, "surround.js:279 spread"},
{(const void*)w15948, "station.js:37 cue"},
{(const void*)w16050, "station.js:233 level2"},
{(const void*)w16147, "stage.js:27 rolls"},
{(const void*)w16157, "stage.js:60 function"},
{(const void*)f16172, "stage.js:91 cup4"},
{(const void*)w16213, "ground.js:26 function"},
{(const void*)w16424, "tilt.js:15 function"},
{(const void*)w16427, "hello.js:3 ease12"},
{(const void*)w16547, "career.js:201 coatFor"},
{(const void*)w16558, "career.js:225 groundOf"},
{(const void*)w16678, "career.js:462 title"},
{(const void*)w16722, "career.js:518 function"},
{(const void*)w16753, "career.js:539 horn"},
{(const void*)w16859, "career.js:881 cond"},
{(const void*)w16906, "career.js:928 function"},
{(const void*)w16907, "career.js:928 function"},
{(const void*)w16955, "career.js:948 function"},
{(const void*)w17002, "careerrun.js:11 startWord"},
{(const void*)w17003, "careerrun.js:16 settled"},
{(const void*)w17037, "careerrun.js:79 function"},
{(const void*)w17044, "careerrun.js:91 word"},
{(const void*)w17088, "shoprudy.js:66 function"},
{(const void*)w17360, "shopollie.js:182 function"},
{(const void*)w17410, "shophome.js:1 state"},
{(const void*)w17555, "shophome.js:122 function"},
{(const void*)w17631, "shopshed.js:52 function"},
{(const void*)w17856, "shoplife.js:40 function"},
{(const void*)w17886, "shoplife.js:52 function"},
{(const void*)w17965, "shopsound.js:37 about"},
{(const void*)w18132, "shopview.js:51 leave"},
{(const void*)w18144, "shopdeal.js:38 function"},
{(const void*)w18200, "shopbig.js:47 function"},
{(const void*)f18397, "firstevening.js:110 at14"},
{(const void*)w18407, "firstevening.js:141 function"},
{(const void*)w18451, "firstevening.js:180 function"},
{(const void*)w18474, "tin.js:16 function"},
{(const void*)w18477, "tin.js:39 function"},
{(const void*)w18482, "tin.js:44 skip"},
{(const void*)w18499, "tin.js:74 bake"},
{(const void*)w18578, "weekcard.js:27 auto"},
{(const void*)w18586, "weekcard.js:33 function"},
{(const void*)w18727, "weekcard.js:150 function"},
{(const void*)w18746, "weekcard.js:168 function"},
{(const void*)w18766, "weekcard.js:179 live"},
{(const void*)w18875, "careerview.js:144 function"},
{(const void*)w19014, "main.js:105 rivalData"},
{(const void*)w19020, "main.js:118 f2"},
{(const void*)w19054, "main.js:224 horn2"},
{(const void*)w19077, "main.js:241 function"},
{(const void*)w19296, "main.js:431 open8"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
