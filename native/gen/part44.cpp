#include "game.hpp"
// ellipse 10340
Value w117(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1];  Value x_7869 = c[0]; Value y_7870 = c[1]; Value r_7871 = c[2]; Value s2_7872 = c[3]; Value t_7873 = c[4]; Value a2_7874 = c[5]; Value b_7875 = c[6]; Value q2_7876 = c[7]; 
(void)({ const Value t1127 = get(get(NEW_7804->v, NM(160), SITE(754)), NM(101), SITE(755)); ({ const Value t1128[] = {self, x_7869, y_7870, r_7871, s2_7872, t_7873, a2_7874, b_7875, q2_7876}; invoke(t1127, NM(226), SITE(756), t1128, uint32_t(9)); }); });
(void)({ const Value t1129 = get(own8_7794, NM(160), SITE(757)); ({ const Value t1130[] = {self, x_7869, y_7870, r_7871, s2_7872, t_7873, a2_7874, b_7875, q2_7876}; invoke(t1129, NM(226), SITE(758), t1130, uint32_t(9)); }); });
return undefined;
}
// q2 13272
Value f235(Value l_8885, Value f3_8886, Value s2_8887, Value c2_8852, Value x_8848, Value m3_8850, Value y_8849) { if (missing(s2_8887)) s2_8887 = Value(true); 
(void)({ const Value t3078 = c2_8852; invoke(t3078, NM(159), SITE(1961), nullptr, uint32_t(0)); });
(void)({ const Value t3079 = l_8885; ({ const Value t3080[] = {Value(function(w236, "", 2, {c2_8852, x_8848, m3_8850, y_8849}, 2))}; invoke(t3079, NM(21), SITE(1962), t3080, uint32_t(1)); }); });
(void)({ const Value t3081 = c2_8852; invoke(t3081, NM(164), SITE(1963), nullptr, uint32_t(0)); });
(void)({ const Value t3082 = f3_8886; set(c2_8852, NM(25), t3082, SITE(1964)); t3082; });
(void)({ const Value t3083 = c2_8852; invoke(t3083, NM(161), SITE(1965), nullptr, uint32_t(0)); });
if (truthy(s2_8887)) {
(void)({ const Value t3084 = c2_8852; invoke(t3084, NM(163), SITE(1966), nullptr, uint32_t(0)); });
}
return undefined;
}
// on13 20214
Value f474(Value w2_10309, Value o_10310) { if (missing(o_10310)) o_10310 = Value(0.0); 
Value x_10311 = (less(lengthOf(w2_10309, SITE(3770)), Value(1.0), 1) ? ({ const Value t5850 = w2_10309; ({ const Value t5851[] = {Value(function(w475, "", 1, {o_10310}, 2))}; invoke(t5850, NM(16), SITE(3769), t5851, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5855 = ({ Value t5853; t5853 = ({ const Value t5854 = element(w2_10309, 0.0); if (t5854.none()) goto L5852; element(t5854, 0.0); }); L5852: t5853; }); !t5855.none() ? t5855 : Value(0.0); }), o_10310)) - 0.6)), add(add(({ const Value t5859 = ({ Value t5857; t5857 = ({ const Value t5858 = element(w2_10309, 0.0); if (t5858.none()) goto L5856; element(t5858, 0.0); }); L5856: t5857; }); !t5859.none() ? t5859 : Value(0.0); }), o_10310), Value(0.6))}));
return listed({({ const Value t5860 = global(NM(14), SITE(3771)); ({ Arr* t5861 = array(1); spread(t5861, x_10311); const Value t5861r = invoke(t5860, NM(287), SITE(3772), t5861->a, uint32_t(t5861->n)); keep(t5861); t5861r; }); }), ({ const Value t5862 = global(NM(14), SITE(3773)); ({ Arr* t5863 = array(1); spread(t5863, x_10311); const Value t5863r = invoke(t5862, NM(288), SITE(3774), t5863->a, uint32_t(t5863->n)); keep(t5863); t5863r; }); })});
}
// line8 20217
Value f476(Value Xa_10313, Value Ha_10314, Value Xb_10315, Value Hb_10316) { 
double g3_10317 = ({ double t5864 = (num(Hb_10316) - num(Ha_10314)); (t5864 / (num(Xb_10315) - num(Xa_10313))); });
return listed({Value(g3_10317), Value(function(w477, "", 1, {Ha_10314, Value(g3_10317), Xa_10313}, 2))});
}
// all6 24576
Value f515(Value c2_10625, Value Y_10623, double N8_10620, Value bot_10624, Value x02_10621, double SP_10622) { 
(void)({ const Value t6925 = c2_10625; invoke(t6925, NM(159), SITE(4731), nullptr, uint32_t(0)); });
(void)({ const Value t6926 = c2_10625; ({ const Value t6927[] = {f513(0.0, x02_10621, SP_10622), element(Y_10623, 0.0)}; invoke(t6926, NM(166), SITE(4732), t6927, uint32_t(2)); }); });
{ double i_10663 = 1.0;
for (; (i_10663 < N8_10620); (i_10663 = (i_10663 + 1.0))) {
(void)({ const Value t6929 = c2_10625; ({ const Value t6930[] = {f513(i_10663, x02_10621, SP_10622), element(Y_10623, i_10663)}; invoke(t6929, NM(165), SITE(4733), t6930, uint32_t(2)); }); });
} }
(void)({ const Value t6931 = c2_10625; ({ const Value t6932[] = {f513(N8_10620, x02_10621, SP_10622), bot_10624}; invoke(t6931, NM(165), SITE(4734), t6932, uint32_t(2)); }); });
(void)({ const Value t6933 = c2_10625; ({ const Value t6934[] = {f513(0.0, x02_10621, SP_10622), bot_10624}; invoke(t6933, NM(165), SITE(4735), t6934, uint32_t(2)); }); });
(void)({ const Value t6935 = c2_10625; invoke(t6935, NM(164), SITE(4736), nullptr, uint32_t(0)); });
return undefined;
}
// handfan 25812
Value w609(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3];   
(void)({ const Value t7983[] = {listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.14))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.24))}), listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.2))})}), it_10993}; call(area5_10986, undefined, t7983, uint32_t(2)); });
return undefined;
}
// shopBack 30126
Value f796(Value K_12334, Value i_12335) { Globals& G = *now_; 
const Value t12656 = K_12334; needObject(t12656); Value c2_12336 = get(t12656, NM(128), SITE(8096)); Value world_12337 = get(t12656, NM(119), SITE(8097)); Value css12_12338 = get(t12656, NM(233), SITE(8098)); Value mixc16_12339 = get(t12656, NM(234), SITE(8099)); Value L3_12340 = get(t12656, NM(171), SITE(8100)); Value PX_12341 = get(t12656, NM(296), SITE(8101)); Value PY_12342 = get(t12656, NM(297), SITE(8102)); Value X02_12343 = get(t12656, NM(117), SITE(8103)); Value X12_12344 = get(t12656, NM(118), SITE(8104)); Value line8_12345 = get(t12656, NM(48), SITE(8105)); Value white2_12346 = get(t12656, NM(332), SITE(8106)); double a2_12347 = Jmax((({ Value t12657 = get(i_12335, NM(77), SITE(8107)); (num(t12657) - num(get(G.STOP_674, NM(100), SITE(8108)))); }) - 30.0), num(X02_12343)); double b_12348 = Jmin(num(add(({ Value t12658 = get(i_12335, NM(77), SITE(8109)); add(t12658, get(G.STOP_674, NM(100), SITE(8110))); }), Value(30.0))), num(X12_12344));
if ((b_12348 <= a2_12347)) {
return undefined;
}
Value XS_12349 = ({ const Value t12659 = K_12334; ({ const Value t12660[] = {Value(a2_12347), Value(b_12348), Value(3.0)}; invoke(t12659, NM(366), SITE(8111), t12660, uint32_t(3)); }); }); double n3_12350 = (num(lengthOf(XS_12349, SITE(8112))) - 1.0);
Value near13_12351 = Value(function(w797, "near13", 1, {i_12335}, 2)); Value far7_12352 = Value(function(w798, "far7", 1, {i_12335}, 2));
(void)f752(K_12334, i_12335, XS_12349);
Value tar5_12354 = ({ const Value t12661[] = {({ const Value t12662 = L3_12340; ({ const Value t12663[] = {({ const Value t12667 = ({ Value t12665; t12665 = ({ const Value t12666 = get(get(get(K_12334, NM(119), SITE(8113)), NM(78), SITE(8114)), NM(522), SITE(8115)); if (t12666.none()) goto L12664; get(t12666, NM(364), SITE(8116)); }); L12664: t12665; }); truthy(t12667) ? t12667 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12662, NM(267), SITE(8117), t12663, uint32_t(1)); }); }), get(get(K_12334, NM(171), SITE(8118)), NM(48), SITE(8119)), Value(0.08)}; call(mixc16_12339, undefined, t12661, uint32_t(3)); });
(void)({ const Value t12668 = c2_12336; invoke(t12668, NM(159), SITE(8120), nullptr, uint32_t(0)); });
(void)f799(near13_12351, undefined, n3_12350, XS_12349, c2_12336, PX_12341, PY_12342, world_12337);
(void)f799(far7_12352, Value(true), n3_12350, XS_12349, c2_12336, PX_12341, PY_12342, world_12337);
(void)({ const Value t12669 = c2_12336; invoke(t12669, NM(164), SITE(8121), nullptr, uint32_t(0)); });
(void)({ const Value t12674 = ({ const Value t12670[] = {(less(white2_12346, Value(0.3), 1) ? ({ const Value t12671[] = {tar5_12354, ({ const Value t12672 = L3_12340; ({ const Value t12673[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12672, NM(267), SITE(8122), t12673, uint32_t(1)); }); }), Value((0.25 * num(white2_12346)))}; call(mixc16_12339, undefined, t12671, uint32_t(3)); }) : tar5_12354)}; call(css12_12338, undefined, t12670, uint32_t(1)); }); set(c2_12336, NM(25), t12674, SITE(8123)); t12674; });
(void)({ const Value t12675 = c2_12336; invoke(t12675, NM(161), SITE(8124), nullptr, uint32_t(0)); });
if (less(get(get(K_12334, NM(120), SITE(8125)), NM(488), SITE(8126)), Value(0.05), 1)) {
{
(void)({ const Value t12678 = ({ const Value t12676[] = {({ const Value t12677[] = {get(L3_12340, NM(274), SITE(8127)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12339, undefined, t12677, uint32_t(3)); }), Value((0.24 * num(get(get(K_12334, NM(120), SITE(8128)), NM(488), SITE(8129)))))}; call(css12_12338, undefined, t12676, uint32_t(2)); }); set(c2_12336, NM(25), t12678, SITE(8130)); t12678; });
(void)({ const Value t12679 = c2_12336; invoke(t12679, NM(161), SITE(8131), nullptr, uint32_t(0)); });
}
}
Value mark_12355 = ({ const Value t12680[] = {get(L3_12340, NM(48), SITE(8132)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12339, undefined, t12680, uint32_t(3)); });
(void)f800(Value(function(w801, "", 1, {near13_12351, i_12335}, 2)), 0.75, 1.4, c2_12336, n3_12350, XS_12349, PX_12341, PY_12342, world_12337, css12_12338, mark_12355);
(void)f800(Value(function(w802, "", 1, {far7_12352, i_12335}, 2)), 0.45, 1.0, c2_12336, n3_12350, XS_12349, PX_12341, PY_12342, world_12337, css12_12338, mark_12355);
Value slab2_12357 = Value(function(w803, "slab2", 5, {X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338}, 2));
(void)({ double t12684 = (num(get(i_12335, NM(77), SITE(8133))) - 17.0); Value t12685 = add(get(i_12335, NM(77), SITE(8134)), Value(17.0)); f803(Value(t12684), t12685, Value(11.45), Value(23.9), ({ const Value t12681[] = {({ const Value t12682 = L3_12340; ({ const Value t12683[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12682, NM(267), SITE(8135), t12683, uint32_t(1)); }); }), get(L3_12340, NM(78), SITE(8136)), Value(0.1)}; call(mixc16_12339, undefined, t12681, uint32_t(3)); }), undefined, X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
if (less(get(L3_12340, NM(203), SITE(8137)), Value(0.01), 1)) {
{
(void)({ double t12686 = (num(get(i_12335, NM(77), SITE(8138))) - 19.0); Value t12687 = add(get(i_12335, NM(77), SITE(8139)), Value(19.0)); Value t12688 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12686), t12687, Value(13.9), Value(23.4), t12688, Value((0.2 * num(get(L3_12340, NM(203), SITE(8140))))), X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
(void)({ double t12689 = (num(get(i_12335, NM(77), SITE(8141))) - 19.0); Value t12690 = add(get(i_12335, NM(77), SITE(8142)), Value(19.0)); Value t12691 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12689), t12690, Value(11.45), Value(13.9), t12691, Value((0.1 * num(get(L3_12340, NM(203), SITE(8143))))), X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
}
}
(void)({ Value t12692 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f804(K_12334, i_12335, slab2_12357, mark_12355, t12692, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_12380 = 0.0;
for (; ({ double t12694 = q2_12380; less(Value(t12694), get(G.STOP_674, NM(875), SITE(8144)), 0); }); (q2_12380 = (q2_12380 + 1.0))) {
{
Value X_12381 = ({ const Value t12695[] = {i_12335, Value(q2_12380)}; call(G.dockAt_680, undefined, t12695, uint32_t(2)); });
for (Walk t12696(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12696.next();) { const Value t12697 = listOf(t12696.now()); Value za_12382 = element(t12697, 0.0); Value zb_12383 = element(t12697, 1.0);
(void)({ double t12698 = (num(X_12381) - 2.7); f803(Value(t12698), add(X_12381, Value(2.7)), za_12382, zb_12383, mark_12355, Value(0.55), X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
}
}
} }
return undefined;
}
Value w796(const Call& c) { (void)c;  return Value(f796(c[0], c[1])); }
// trace3 30133
Value f799(Value z_12361, Value back5_12362, double n3_12350, Value XS_12349, Value c2_12336, Value PX_12341, Value PY_12342, Value world_12337) { 
{ double q2_12363 = 0.0;
for (; (q2_12363 <= n3_12350); (q2_12363 = (q2_12363 + 1.0))) {
{
Value X_12364 = element(XS_12349, (truthy(back5_12362) ? (n3_12350 - q2_12363) : q2_12363)); Value Z6_12365 = ({ const Value t12706[] = {X_12364}; call(z_12361, undefined, t12706, uint32_t(1)); });
(void)({ const Value t12707 = c2_12336; ({ const Value t12708[] = {({ const Value t12709[] = {X_12364, Z6_12365}; call(PX_12341, undefined, t12709, uint32_t(2)); }), ({ const Value t12710[] = {({ const Value t12711 = world_12337; ({ const Value t12712[] = {X_12364}; invoke(t12711, NM(40), SITE(8148), t12712, uint32_t(1)); }); }), Z6_12365}; call(PY_12342, undefined, t12710, uint32_t(2)); })}; invoke(t12707, NM(165), SITE(8149), t12708, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 30918
Value w846(const Call& c) { (void)c;   const Value c2_12572 = c.fn->held_()[0];   
return ({ const Value t13236 = c2_12572; invoke(t13236, NM(161), SITE(8518), nullptr, uint32_t(0)); });
}
// function 31022
Value w875(const Call& c) { (void)c;   const Value name_12700 = c.fn->held_()[0]; const Value X_12704 = c.fn->held_()[1]; const Value h4_12703 = c.fn->held_()[2]; const Value q2_12699 = c.fn->held_()[3]; const Value i_12627 = c.fn->held_()[4];  Value K2_12707 = c[0]; Value B12_12708 = c[1]; 
return f878(K2_12707, B12_12708, name_12700, X_12704, h4_12703, add(q2_12699, ({ const Value t13411 = get(i_12627, NM(106), SITE(8608)); truthy(t13411) ? t13411 : Value(0.0); })));
}
// function 32111
Value w1008(const Call& c) { (void)c;     Value a2_13091 = c[0]; 
return ({ const Value t15346 = a2_13091; ({ const Value t15347[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t15346, NM(924), SITE(9806), t15347, uint32_t(2)); }); });
}
// function 33385
static Sleeper g1182(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13479 = c[0]; 
Value w_13480 = ({ const Value t18128 = S37_13479; ({ const Value t18129[] = {TX(671), TX(12)}; invoke(t18128, NM(920), SITE(11676), t18129, uint32_t(2)); }); }); Value t_13481 = ({ const Value t18130 = S37_13479; ({ const Value t18131[] = {({ Obj* t18132 = object(2); copyInto(t18132, ({ const Value t18133 = S37_13479; ({ const Value t18134[] = {TX(1137)}; invoke(t18133, NM(909), SITE(11677), t18134, uint32_t(1)); }); })); t18132->put(NM(662), Value(0.0)); Value{t18132}; }), TX(9)}; invoke(t18130, NM(920), SITE(11678), t18131, uint32_t(2)); }); });
(void)({ const double t18135 = 1.0; set(w_13480, NM(145), Value(t18135), SITE(11679)); t18135; });
(void)(co_await Each{({ const Value t18136 = S37_13479; ({ const Value t18137[] = {({ const Value t18138 = w_13480; ({ const Value t18139[] = {get(S37_13479, NM(7), SITE(11680)), get(S37_13479, NM(108), SITE(11681))}; invoke(t18138, NM(918), SITE(11682), t18139, uint32_t(2)); }); }), ({ const Value t18140 = t_13481; ({ const Value t18141[] = {add(get(S37_13479, NM(7), SITE(11683)), Value(1.2)), get(S37_13479, NM(108), SITE(11684))}; invoke(t18140, NM(918), SITE(11685), t18141, uint32_t(2)); }); })}; invoke(t18136, NM(270), SITE(11686), t18137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18142 = t_13481; ({ const Value t18143[] = {add(get(S37_13479, NM(7), SITE(11687)), Value(0.5)), get(S37_13479, NM(108), SITE(11688)), made(SHAPE(191), {Value(true)})}; invoke(t18142, NM(918), SITE(11689), t18143, uint32_t(3)); }); })});
(void)({ const Value t18144 = S37_13479; ({ const Value t18145[] = {TX(986), Value((-10.0)), w_13480}; invoke(t18144, NM(902), SITE(11690), t18145, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18146 = S37_13479; ({ const Value t18147[] = {({ const Value t18148 = t_13481; ({ const Value t18149[] = {TX(927), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18148, NM(922), SITE(11691), t18149, uint32_t(3)); }); }), ({ const Value t18150 = w_13480; ({ const Value t18151[] = {TX(927), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18150, NM(922), SITE(11692), t18151, uint32_t(3)); }); })}; invoke(t18146, NM(270), SITE(11693), t18147, uint32_t(2)); }); })});
if (truthy(({ const Value t18152 = S37_13479; ({ const Value t18153[] = {Value(0.55)}; invoke(t18152, NM(221), SITE(11694), t18153, uint32_t(1)); }); }))) {
{
(void)({ const Value t18154 = S37_13479; ({ const Value t18155[] = {TX(984), Value((-12.0)), w_13480}; invoke(t18154, NM(902), SITE(11695), t18155, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18156 = S37_13479; ({ const Value t18157[] = {({ const Value t18158 = w_13480; ({ const Value t18159[] = {TX(1148), Value(1.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18158, NM(922), SITE(11696), t18159, uint32_t(3)); }); }), ({ const Value t18160 = t_13481; ({ const Value t18161[] = {TX(926), Value(1.0)}; invoke(t18160, NM(922), SITE(11697), t18161, uint32_t(2)); }); })}; invoke(t18156, NM(270), SITE(11698), t18157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18162 = S37_13479; ({ const Value t18163[] = {({ const Value t18164 = w_13480; ({ const Value t18165[] = {TX(1148), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18164, NM(922), SITE(11699), t18165, uint32_t(3)); }); }), ({ const Value t18166 = t_13481; ({ const Value t18167[] = {TX(1005), Value(1.6)}; invoke(t18166, NM(922), SITE(11700), t18167, uint32_t(2)); }); })}; invoke(t18162, NM(270), SITE(11701), t18163, uint32_t(2)); }); })});
(void)({ const Value t18168 = S37_13479; ({ const Value t18169[] = {({ const Value t18170 = t_13481; ({ const Value t18171[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18170, NM(924), SITE(11702), t18171, uint32_t(2)); }); })}; invoke(t18168, NM(317), SITE(11703), t18169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18172 = w_13480; ({ const Value t18173[] = {TX(686), Value(2.0)}; invoke(t18172, NM(922), SITE(11704), t18173, uint32_t(2)); }); })});
(void)({ const Value t18174 = S37_13479; ({ const Value t18175[] = {TX(965), Value((-14.0)), w_13480}; invoke(t18174, NM(902), SITE(11705), t18175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18176 = w_13480; ({ const Value t18177[] = {TX(762), Value(3.0)}; invoke(t18176, NM(922), SITE(11706), t18177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18178 = w_13480; ({ const Value t18179[] = {Value(1.0)}; invoke(t18178, NM(924), SITE(11707), t18179, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t18180 = 0.0; set(w_13480, NM(145), Value(t18180), SITE(11708)); t18180; });
(void)({ const double t18181 = 1.0; set(t_13481, NM(145), Value(t18181), SITE(11709)); t18181; });
Value h4_13482 = ({ const Value t18182 = S37_13479; ({ const Value t18183[] = {({ const Value t18184 = S37_13479; ({ const Value t18185[] = {TX(943), TX(672), TX(759), TX(718)}; invoke(t18184, NM(919), SITE(11710), t18185, uint32_t(4)); }); }), TX(9), get(S37_13479, NM(108), SITE(11711))}; invoke(t18182, NM(920), SITE(11712), t18183, uint32_t(3)); }); }); Value d_13483 = ({ const Value t18191 = ({ const Value t18186 = S37_13479; ({ const Value t18187[] = {Value(0.5)}; invoke(t18186, NM(221), SITE(11713), t18187, uint32_t(1)); }); }); !truthy(t18191) ? t18191 : ({ const Value t18188 = S37_13479; ({ const Value t18189[] = {({ const Value t18190[] = {S37_13479}; call(G.breed_1130, undefined, t18190, uint32_t(1)); }), h4_13482}; invoke(t18188, NM(921), SITE(11714), t18189, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t18192 = S37_13479; ({ const Value t18193[] = {({ const Value t18194 = t_13481; ({ const Value t18195[] = {Value((num(element(get(S37_13479, NM(322), SITE(11715)), 1.0)) - 1.0)), get(S37_13479, NM(108), SITE(11716)), made(SHAPE(191), {Value(true)})}; invoke(t18194, NM(918), SITE(11717), t18195, uint32_t(3)); }); }), ({ const Value t18196 = h4_13482; ({ const Value t18197[] = {Value((num(element(get(S37_13479, NM(322), SITE(11718)), 1.0)) - 2.4)), get(S37_13479, NM(108), SITE(11719))}; invoke(t18196, NM(918), SITE(11720), t18197, uint32_t(2)); }); })}; invoke(t18192, NM(270), SITE(11721), t18193, uint32_t(2)); }); })});
if (truthy(d_13483)) {
{
(void)({ const bool t18199 = ({ const bool t18198 = true; set(d_13483, NM(470), Value(t18198), SITE(11722)); t18198; }); set(d_13483, NM(923), Value(t18199), SITE(11723)); t18199; });
(void)({ const Value t18200[] = {S37_13479, d_13483, Value((-8.0))}; call(G.bark_1131, undefined, t18200, uint32_t(3)); });
}
}
(void)({ const Value t18201 = S37_13479; ({ const Value t18202[] = {TX(1053), Value((-8.0)), h4_13482}; invoke(t18201, NM(902), SITE(11724), t18202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18203 = S37_13479; ({ const Value t18204[] = {({ const Value t18205 = t_13481; ({ const Value t18206[] = {TX(1005), Value(2.0)}; invoke(t18205, NM(922), SITE(11725), t18206, uint32_t(2)); }); }), ({ const Value t18207 = h4_13482; ({ const Value t18208[] = {TX(762), Value(2.0)}; invoke(t18207, NM(922), SITE(11726), t18208, uint32_t(2)); }); })}; invoke(t18203, NM(270), SITE(11727), t18204, uint32_t(2)); }); })});
(void)({ const double t18209 = 0.0; set(t_13481, NM(145), Value(t18209), SITE(11728)); t18209; });
(void)({ const double t18210 = 1.0; set(h4_13482, NM(145), Value(t18210), SITE(11729)); t18210; });
(void)({ const Value t18211 = S37_13479; ({ const Value t18212[] = {({ const Value t18213 = t_13481; ({ const Value t18214[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18213, NM(924), SITE(11730), t18214, uint32_t(2)); }); })}; invoke(t18211, NM(317), SITE(11731), t18212, uint32_t(1)); }); });
if (truthy(d_13483)) {
(void)({ const bool t18216 = ({ const bool t18215 = false; set(d_13483, NM(470), Value(t18215), SITE(11732)); t18215; }); set(d_13483, NM(923), Value(t18216), SITE(11733)); t18216; });
}
(void)(co_await Each{({ const Value t18217 = h4_13482; ({ const Value t18218[] = {add(get(S37_13479, NM(7), SITE(11734)), Value(0.8)), get(S37_13479, NM(108), SITE(11735))}; invoke(t18217, NM(918), SITE(11736), t18218, uint32_t(2)); }); })});
(void)({ const double t18219 = 0.0; set(h4_13482, NM(145), Value(t18219), SITE(11737)); t18219; });
(void)({ const double t18220 = 1.0; set(w_13480, NM(145), Value(t18220), SITE(11738)); t18220; });
(void)(co_await Each{({ const Value t18221 = S37_13479; ({ const Value t18222[] = {({ const Value t18223 = w_13480; ({ const Value t18224[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18223, NM(922), SITE(11739), t18224, uint32_t(3)); }); }), ({ const Value t18225 = h4_13482; ({ const Value t18226[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18225, NM(922), SITE(11740), t18226, uint32_t(3)); }); })}; invoke(t18221, NM(270), SITE(11741), t18222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18227 = S37_13479; ({ const Value t18228[] = {({ const Value t18229 = w_13480; ({ const Value t18230[] = {Value((-1.0))}; invoke(t18229, NM(924), SITE(11742), t18230, uint32_t(1)); }); }), ({ const Value t18231 = h4_13482; ({ const Value t18232[] = {Value(1.0)}; invoke(t18231, NM(924), SITE(11743), t18232, uint32_t(1)); }); })}; invoke(t18227, NM(270), SITE(11744), t18228, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33804
Value w1232(const Call& c) { (void)c;   const Value S37_13572 = c.fn->held_()[0];  Value q2_13576 = c[0]; Value i_13577 = c[1]; 
return ({ const Value t19082 = q2_13576; ({ const Value t19083[] = {Value((num(add(get(S37_13572, NM(7), SITE(12363)), Value(4.0))) - num(i_13577))), get(S37_13572, NM(108), SITE(12364)), made(SHAPE(191), {Value(true)})}; invoke(t19082, NM(918), SITE(12365), t19083, uint32_t(3)); }); });
}
// function 34311
Value w1297(const Call& c) { (void)c;     Value a2_13747 = c[0]; 
return ({ const Value t20028 = a2_13747; ({ const Value t20029[] = {Value(1.0)}; invoke(t20028, NM(924), SITE(12937), t20029, uint32_t(1)); }); });
}
// function 34368
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13763 = c.fn->held_()[0]; const Value o_13767 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20176 = S37_13763; ({ const Value t20177[] = {Value(9.0)}; invoke(t20176, NM(856), SITE(13039), t20177, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20178 = o_13767; ({ const Value t20179[] = {Value((num(get(S37_13763, NM(7), SITE(13040))) - 1.2)), get(S37_13763, NM(108), SITE(13041))}; invoke(t20178, NM(918), SITE(13042), t20179, uint32_t(2)); }); })});
(void)({ const double t20180 = 1.0; set(o_13767, NM(114), Value(t20180), SITE(13043)); t20180; });
(void)(co_await Each{({ const Value t20181 = o_13767; ({ const Value t20182[] = {TX(762), Value(5.0)}; invoke(t20181, NM(922), SITE(13044), t20182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20183 = o_13767; ({ const Value t20184[] = {TX(816), Value(2.0)}; invoke(t20183, NM(922), SITE(13045), t20184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20185 = o_13767; ({ const Value t20186[] = {Value((-1.0))}; invoke(t20185, NM(924), SITE(13046), t20186, uint32_t(1)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34828
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13924 = c[0]; 
Value a2_13925 = ({ const Value t21134 = S37_13924; ({ const Value t21135[] = {({ const Value t21136 = S37_13924; ({ const Value t21137[] = {TX(721), TX(39), TX(672), TX(944)}; invoke(t21136, NM(919), SITE(13656), t21137, uint32_t(4)); }); }), TX(12)}; invoke(t21134, NM(920), SITE(13657), t21135, uint32_t(2)); }); }); Value b_13926 = ({ const Value t21138 = S37_13924; ({ const Value t21139[] = {({ const Value t21140 = S37_13924; ({ const Value t21141[] = {TX(886), TX(672)}; invoke(t21140, NM(919), SITE(13658), t21141, uint32_t(2)); }); }), TX(12)}; invoke(t21138, NM(920), SITE(13659), t21139, uint32_t(2)); }); });
(void)({ const Value t21143 = ({ const Value t21142 = ({ 0.0; undefined; }); set(b_13926, NM(57), t21142, SITE(13660)); t21142; }); set(a2_13925, NM(57), t21143, SITE(13661)); t21143; });
(void)({ const Value t21144 = b_13926; const Value t21146 = get(t21144, NM(7), SITE(13662)); const double t21147 = (num(t21146) - 1.0); set(t21144, NM(7), Value(t21147), SITE(13663)); t21147; });
(void)({ const Value t21148 = S37_13924; ({ const Value t21149[] = {({ const Value t21150 = b_13926; ({ const Value t21151[] = {Value((G.SCOPE_1089 + 1.7)), Value(26.8), G.slow2_1121}; invoke(t21150, NM(918), SITE(13664), t21151, uint32_t(3)); }); })}; invoke(t21148, NM(317), SITE(13665), t21149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21152 = a2_13925; ({ const Value t21153[] = {Value((G.SCOPE_1089 - 0.55)), Value(27.35), G.slow2_1121}; invoke(t21152, NM(918), SITE(13666), t21153, uint32_t(3)); }); })});
(void)({ const double t21154 = 1.0; set(a2_13925, NM(114), Value(t21154), SITE(13667)); t21154; });
(void)(co_await Each{({ const Value t21155 = a2_13925; ({ const Value t21156[] = {TX(960), ({ const Value t21157 = S37_13924; ({ const Value t21158[] = {Value(9.0), Value(16.0)}; invoke(t21157, NM(115), SITE(13668), t21158, uint32_t(2)); }); })}; invoke(t21155, NM(922), SITE(13669), t21156, uint32_t(2)); }); })});
(void)({ const double t21159 = (-1.0); set(b_13926, NM(114), Value(t21159), SITE(13670)); t21159; });
(void)(co_await Each{({ const Value t21160 = S37_13924; ({ const Value t21161[] = {({ const Value t21162 = a2_13925; ({ const Value t21163[] = {TX(470), Value(2.6)}; invoke(t21162, NM(922), SITE(13671), t21163, uint32_t(2)); }); }), ({ const Value t21164 = b_13926; ({ const Value t21165[] = {TX(682), Value(2.6)}; invoke(t21164, NM(922), SITE(13672), t21165, uint32_t(2)); }); })}; invoke(t21160, NM(270), SITE(13673), t21161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21166 = a2_13925; ({ const Value t21167[] = {Value((G.SCOPE_1089 + 0.9)), Value(26.4), G.slow2_1121}; invoke(t21166, NM(918), SITE(13674), t21167, uint32_t(3)); }); })});
(void)({ const Value t21168 = S37_13924; ({ const Value t21169[] = {({ const Value t21170 = a2_13925; ({ const Value t21171[] = {Value((G.SCOPE_1089 + 2.2)), Value(26.6), G.slow2_1121}; invoke(t21170, NM(918), SITE(13675), t21171, uint32_t(3)); }); })}; invoke(t21168, NM(317), SITE(13676), t21169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21172 = b_13926; ({ const Value t21173[] = {Value((G.SCOPE_1089 - 0.55)), Value(27.3), G.slow2_1121}; invoke(t21172, NM(918), SITE(13677), t21173, uint32_t(3)); }); })});
(void)({ const double t21174 = 1.0; set(b_13926, NM(114), Value(t21174), SITE(13678)); t21174; });
(void)({ const double t21175 = 1.0; set(a2_13925, NM(114), Value(t21175), SITE(13679)); t21175; });
(void)(co_await Each{({ const Value t21176 = S37_13924; ({ const Value t21177[] = {({ const Value t21178 = b_13926; ({ const Value t21179[] = {TX(960), ({ const Value t21180 = S37_13924; ({ const Value t21181[] = {Value(7.0), Value(12.0)}; invoke(t21180, NM(115), SITE(13680), t21181, uint32_t(2)); }); })}; invoke(t21178, NM(922), SITE(13681), t21179, uint32_t(2)); }); }), ({ const Value t21182 = a2_13925; ({ const Value t21183[] = {TX(60), Value(8.0)}; invoke(t21182, NM(922), SITE(13682), t21183, uint32_t(2)); }); })}; invoke(t21176, NM(270), SITE(13683), t21177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21184 = S37_13924; ({ const Value t21185[] = {({ const Value t21186 = a2_13925; ({ const Value t21187[] = {Value((G.SCOPE_1089 + 4.8)), Value(26.4), G.slow2_1121}; invoke(t21186, NM(918), SITE(13684), t21187, uint32_t(3)); }); }), ({ const Value t21188 = b_13926; ({ const Value t21189[] = {Value((G.SCOPE_1089 + 3.9)), Value(26.5), G.slow2_1121}; invoke(t21188, NM(918), SITE(13685), t21189, uint32_t(3)); }); })}; invoke(t21184, NM(270), SITE(13686), t21185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21190[] = {S37_13924, a2_13925, b_13926, ({ const Value t21191 = S37_13924; ({ const Value t21192[] = {Value(8.0), Value(14.0)}; invoke(t21191, NM(115), SITE(13687), t21192, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t21190, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21193 = S37_13924; ({ const Value t21194[] = {({ const Value t21195 = a2_13925; ({ const Value t21196[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21195, NM(922), SITE(13688), t21196, uint32_t(3)); }); }), ({ const Value t21197 = b_13926; ({ const Value t21198[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21197, NM(922), SITE(13689), t21198, uint32_t(3)); }); })}; invoke(t21193, NM(270), SITE(13690), t21194, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21199 = S37_13924; ({ const Value t21200[] = {({ const Value t21201 = a2_13925; ({ const Value t21202[] = {Value(1.0), G.slow2_1121}; invoke(t21201, NM(924), SITE(13691), t21202, uint32_t(2)); }); }), ({ const Value t21203 = b_13926; ({ const Value t21204[] = {Value(1.0), G.slow2_1121}; invoke(t21203, NM(924), SITE(13692), t21204, uint32_t(2)); }); })}; invoke(t21199, NM(270), SITE(13693), t21200, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40812
Value w1530(const Call& c) { (void)c;     Value p_14724 = c[0]; 
return element(p_14724, 0.0);
}
// pipesOf 41713
Value f1555(Value i_15052, Value d_15053) { Globals& G = *now_; 
Value out10_15054 = Value(object()); Value tips_15055 = Value(array()); Value tubes2_15056 = Value(array()); Value P14_15057 = element(G.PIPES_1280, i_15052);
for (Walk t24939(({ const Value t24945 = ({ Value t24941; t24941 = ({ const Value t24943 = ({ const Value t24942 = P14_15057; if (t24942.none()) goto L24940; get(t24942, NM(1042), SITE(16345)); }); if (t24943.none()) goto L24940; ({ const Value t24944[] = {TX(197)}; invoke(t24943, NM(20), SITE(16346), t24944, uint32_t(1)); }); }); L24940: t24941; }); truthy(t24945) ? t24945 : Value(array()); })); t24939.next();) { Value ref_15058 = t24939.now();
{
const Value t24948 = listOf(({ const Value t24946 = ref_15058; ({ const Value t24947[] = {TX(115)}; invoke(t24946, NM(20), SITE(16347), t24947, uint32_t(1)); }); })); Value k_15059 = element(t24948, 0.0); Value r_15060 = element(t24948, 1.0); const Value t24953 = listOf(({ const Value t24951 = ({ const Value t24949 = r_15060; ({ const Value t24950[] = {TX(1372)}; invoke(t24949, NM(20), SITE(16348), t24950, uint32_t(1)); }); }); ({ const Value t24952[] = {global(NM(1043), SITE(16349))}; invoke(t24951, NM(16), SITE(16350), t24952, uint32_t(1)); }); })); Value a2_15061 = element(t24953, 0.0); Value t24954 = element(t24953, 1.0); if (t24954.undef()) t24954 = a2_15061; Value b_15062 = t24954;
(void)({ const Value t24955 = construct(global(NM(454), SITE(16351)), nullptr, uint32_t(0)); put(out10_15054, k_15059, t24955); t24955; });
{ Value n3_15063 = a2_15061;
for (; less(n3_15063, b_15062, 2); (n3_15063 = Value((num(n3_15063) + 1.0)))) {
(void)({ const Value t24957 = element(out10_15054, k_15059); ({ const Value t24958[] = {n3_15063}; invoke(t24957, NM(232), SITE(16352), t24958, uint32_t(1)); }); });
} }
}
}
for (Walk t24959(({ const Value t24963 = ({ Value t24961; t24961 = ({ const Value t24962 = P14_15057; if (t24962.none()) goto L24960; get(t24962, NM(1044), SITE(16353)); }); L24960: t24961; }); truthy(t24963) ? t24963 : Value(array()); })); t24959.next();) { Value t_15064 = t24959.now();
{
Value m3_15065 = ({ const Value t24964 = t_15064; ({ const Value t24965[] = {regex(TX(1373), "")}; invoke(t24964, NM(1045), SITE(16354), t24965, uint32_t(1)); }); });
(void)({ const Value t24966 = tubes2_15056; ({ const Value t24967[] = {made(SHAPE(293), {Value(num(element(m3_15065, 1.0))), element(m3_15065, 2.0), ({ const Value t24968[] = {element(m3_15065, 3.0)}; call(G.nums_1282, undefined, t24968, uint32_t(1)); })})}; invoke(t24966, NM(2), SITE(16355), t24967, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_15053, NM(271), SITE(16356))) && !truthy(get(d_15053, NM(1046), SITE(16357)))) && !truthy(get(d_15053, NM(569), SITE(16358))))) {
(void)({ const Value t24970 = ({ const Value t24969[] = {get(d_15053, NM(1047), SITE(16359))}; call(G.split2_1281, undefined, t24969, uint32_t(1)); }); ({ const Value t24971[] = {Value(function(w1556, "", 2, {out10_15054, d_15053, tubes2_15056, tips_15055}, 2))}; invoke(t24970, NM(21), SITE(16360), t24971, uint32_t(1)); }); });
}
return made(SHAPE(294), {out10_15054, tips_15055, tubes2_15056});
}
// m3 44654
Value f1614(Value s2_15514, Value ax2_15506) { Globals& G = *now_; 
return ({ const Value t25824[] = {s2_15514, ax2_15506}; call(G.make3_1298, undefined, t25824, uint32_t(2)); });
}
// function 44658
Value w1616(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value l_15517 = c[0]; 
return ({ const Value t25827 = ({ const Value t25826[] = {l_15517}; call(G.split_1277, undefined, t25826, uint32_t(1)); }); ({ const Value t25828[] = {Value(function(w1617, "", 1, {ax2_15506}, 2))}; invoke(t25827, NM(16), SITE(16908), t25828, uint32_t(1)); }); });
}
// function 46726
Value w1699(const Call& c) { Globals& G = *now_; (void)c;     Value p_15999 = c[0]; 
return ({ const Value t27551[] = {p_15999, Value(71.0)}; call(G.perlin_1372, undefined, t27551, uint32_t(2)); });
}
// recipe 47744
Value f1720(Value o_16532, Value q2_16533, Value out10_16534) { Globals& G = *now_; if (missing(out10_16534)) out10_16534 = Value(object()); 
const Value t28395 = q2_16533; needObject(t28395); Value land_16535 = get(t28395, NM(78), SITE(18541)); Value seed2_16536 = get(t28395, NM(106), SITE(18542)); Value s2_16537 = get(t28395, NM(77), SITE(18543)); Value t_16538 = get(t28395, NM(122), SITE(18544)); Value t28396 = get(t28395, NM(263), SITE(18545)); if (t28396.undef()) t28396 = Value(200.0); Value day17_16539 = t28396; Value t28397 = get(t28395, NM(394), SITE(18546)); if (t28397.undef()) t28397 = Value(0.87); Value lat2_16540 = t28397; Value t28398 = get(t28395, NM(324), SITE(18547)); if (t28398.undef()) t28398 = Value(30.0); Value el2_16541 = t28398; Value c2_16542 = ({ const Value t28399[] = {({ const Value t28400 = get(o_16532, NM(186), SITE(18548)); !t28400.none() ? t28400 : Value(0.0); })}; call(G.clamp4_222, undefined, t28399, uint32_t(1)); }); Value R3_16543 = ({ const Value t28401 = get(q2_16533, NM(376), SITE(18549)); truthy(t28401) ? t28401 : Value(object()); }); Value sere_16545 = f1721(TX(1594), R3_16543); double h4_16546 = Jmod((Jmod(num(t_16538), 24.0) + 24.0), 24.0); double doy_16547 = ({ double t28404 = ({ double t28403 = ({ Value t28402 = add(day17_16539, Value((num(t_16538) / 24.0))); Jmod(num(t28402), G.YEAR_1416); }); (t28403 + G.YEAR_1416); }); Jmod(t28404, G.YEAR_1416); }); bool south_16548 = less(lat2_16540, Value(0.0), 0); Value T4_16549 = add(Value((num(day17_16539) * 24.0)), t_16538); Value temp_16550 = ({ const Value t28405 = get(o_16532, NM(104), SITE(18550)); !t28405.none() ? t28405 : Value(15.0); }); Value rain2_16551 = ({ const Value t28406[] = {({ const Value t28408 = ({ const Value t28407 = get(o_16532, NM(88), SITE(18551)); !t28407.none() ? t28407 : get(o_16532, NM(103), SITE(18552)); }); !t28408.none() ? t28408 : Value(0.0); })}; call(G.clamp4_222, undefined, t28406, uint32_t(1)); }); Value fit3_16552 = ({ const Value t28409 = element(G.FIT_1420, land_16535); truthy(t28409) ? t28409 : get(G.FIT_1420, NM(536), SITE(18553)); });
double summer3_16553 = (0.5 - (0.5 * std::cos(({ double t28410 = ((doy_16547 - (south_16548 ? 202.0 : 20.0)) / G.YEAR_1416); (t28410 * G.TAU25_1414); })))); Value warm15_16554 = ({ const Value t28411[] = {temp_16550, Value(5.0), Value(21.0)}; call(G.ease_225, undefined, t28411, uint32_t(3)); }); double grow3_16555 = ({ double t28413 = (num(({ const Value t28412[] = {Value(h4_16546)}; call(G.day__1422, undefined, t28412, uint32_t(1)); })) * num(warm15_16554)); (t28413 * (1.0 - (0.2 * num(sere_16545)))); }); double late3_16556 = ({ double t28418 = ({ Value t28416 = ({ const Value t28414[] = {Value(h4_16546), Value(11.8), Value(15.0)}; call(G.ease_225, undefined, t28414, uint32_t(3)); }); (num(t28416) * (1.0 - num(({ const Value t28415[] = {Value(h4_16546), Value(20.5), Value(23.6)}; call(G.ease_225, undefined, t28415, uint32_t(3)); })))); }); (t28418 * num(({ const Value t28417[] = {temp_16550, Value(12.0), Value(24.0)}; call(G.ease_225, undefined, t28417, uint32_t(3)); }))); }); Value sea_16557 = f1721(TX(199), R3_16543); double low__16558 = (equal(land_16535, TX(42)) ? 0.7 : (equal(land_16535, TX(34)) ? (0.7 - (0.45 * num(sere_16545))) : 0.0)); Value crag2_16559 = ({ const Value t28419[] = {Value(low__16558), Value(0.7), f1721(TX(1595), R3_16543)}; call(G.mix3_223, undefined, t28419, uint32_t(3)); }); Value hills5_16560 = ({ const Value t28420[] = {crag2_16559, Value(1.0), f1721(TX(175), R3_16543)}; call(G.mix3_223, undefined, t28420, uint32_t(3)); }); Value wind_16561 = ({ const Value t28421[] = {Value((num(({ const Value t28422 = get(o_16532, NM(319), SITE(18554)); !t28422.none() ? t28422 : Value(3.0); })) / 12.0))}; call(G.clamp4_222, undefined, t28421, uint32_t(1)); }); double frost_16562 = (1.0 - num(({ const Value t28423[] = {temp_16550, Value((-3.0)), Value(8.0)}; call(G.ease_225, undefined, t28423, uint32_t(3)); })));
Value own8_16563 = made(SHAPE(316), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16555))), Value(((0.22 + (1.5 * grow3_16555)) + (0.5 * num(sea_16557)))), Value((0.2 + (1.2 * grow3_16555))), Value((0.05 + ((1.3 * grow3_16555) * (0.4 + (0.6 * summer3_16553))))), Value((0.15 + ((0.8 * num(warm15_16554)) * (0.4 + (0.6 * summer3_16553))))), Value(((1.9 * late3_16556) * (((equal(land_16535, TX(33)) || equal(land_16535, TX(53))) || equal(land_16535, TX(70))) ? (0.25 + (0.75 * summer3_16553)) : (summer3_16553 * summer3_16553)))), Value((1.1 - (0.3 * grow3_16555))), Value(1.0), Value((((1.1 - (0.4 * grow3_16555)) + (0.5 * num(sea_16557))) + (0.3 * frost_16562))), Value((({ double t28424 = (1.05 + (0.4 * num(sea_16557))); (t28424 + (0.3 * num(wind_16561))); }) - (0.25 * grow3_16555))), Value(({ double t28430 = (0.55 + (0.7 * ({ double t28429 = ({ Value t28427 = ({ const Value t28425[] = {Value(h4_16546), Value(4.0), Value(5.5)}; call(G.ease_225, undefined, t28425, uint32_t(3)); }); (num(t28427) * (1.0 - num(({ const Value t28426[] = {Value(h4_16546), Value(8.0), Value(10.0)}; call(G.ease_225, undefined, t28426, uint32_t(3)); })))); }); Jmax(t28429, num(({ const Value t28428[] = {Value(h4_16546), Value(16.0), Value(18.5)}; call(G.ease_225, undefined, t28428, uint32_t(3)); }))); }))); (t28430 + (0.3 * num(sea_16557))); })), Value(((0.3 + (0.75 * grow3_16555)) + (0.25 * num(wind_16561)))), Value((0.1 + ((((0.9 * late3_16556) + (0.3 * num(wind_16561))) * (0.35 + (0.65 * summer3_16553))) * num(warm15_16554)))), Value((0.7 + (0.6 * frost_16562))), Value(({ double t28431 = (0.25 + (0.9 * num(hills5_16560))); (t28431 * (0.55 + (0.8 * num(wind_16561)))); })), Value((0.4 + (0.4 * num(wind_16561)))), Value((((({ double t28434 = (1.5 * num(({ const Value t28432[] = {Value(h4_16546), Value(4.5), Value(7.0)}; call(G.ease_225, undefined, t28432, uint32_t(3)); }))); (t28434 * (1.0 - num(({ const Value t28433[] = {Value(h4_16546), Value(11.0), Value(14.5)}; call(G.ease_225, undefined, t28433, uint32_t(3)); })))); }) * summer3_16553) * num(warm15_16554)) + 0.12)), Value((((0.1 + ({ double t28437 = (1.25 * num(({ const Value t28435[] = {Value(h4_16546), Value(15.5), Value(18.5)}; call(G.ease_225, undefined, t28435, uint32_t(3)); }))); (t28437 * (1.0 - num(({ const Value t28436[] = {Value(h4_16546), Value(21.5), Value(23.5)}; call(G.ease_225, undefined, t28436, uint32_t(3)); })))); })) * summer3_16553) * num(warm15_16554)))});
(void)({ const Value t28438 = own8_16563; const Value t28440 = get(t28438, NM(1171), SITE(18555)); const double t28441 = (num(t28440) * (1.0 - (0.6 * num(sere_16545)))); set(t28438, NM(1171), Value(t28441), SITE(18556)); t28441; });
(void)({ const Value t28442 = own8_16563; const Value t28444 = get(t28442, NM(1167), SITE(18557)); const double t28445 = (num(t28444) * (1.0 - (0.5 * num(sere_16545)))); set(t28442, NM(1167), Value(t28445), SITE(18558)); t28445; });
if (equal(land_16535, TX(53))) {
{
(void)({ const Value t28446 = own8_16563; const Value t28448 = get(t28446, NM(1171), SITE(18559)); const double t28449 = (num(t28448) * (1.0 + (3.0 * num(sea_16557)))); set(t28446, NM(1171), Value(t28449), SITE(18560)); t28449; });
(void)({ const Value t28450 = own8_16563; const Value t28452 = get(t28450, NM(1167), SITE(18561)); const double t28453 = (num(t28452) * (1.0 + (1.5 * num(sea_16557)))); set(t28450, NM(1167), Value(t28453), SITE(18562)); t28453; });
(void)({ const Value t28454 = own8_16563; const Value t28456 = get(t28454, NM(1164), SITE(18563)); const double t28457 = (num(t28456) * (1.0 - (0.9 * num(sea_16557)))); set(t28454, NM(1164), Value(t28457), SITE(18564)); t28457; });
(void)({ const Value t28458 = own8_16563; const Value t28460 = get(t28458, NM(1162), SITE(18565)); const double t28461 = (num(t28460) * (1.0 - (0.85 * num(sea_16557)))); set(t28458, NM(1162), Value(t28461), SITE(18566)); t28461; });
}
}
Value w_16564 = ({ const Value t28463 = out10_16534; Value t28462 = get(t28463, NM(4), SITE(18567)); if (!truthy(t28462)) { t28462 = Value(object()); set(t28463, NM(4), t28462, SITE(18568)); } t28462; });
double sum5_16565 = 0.0;
{ double i_16578 = 0.0;
for (; ({ double t28465 = i_16578; less(Value(t28465), lengthOf(G.NAMES3_1418, SITE(18569)), 0); }); (i_16578 = (i_16578 + 1.0))) {
{
Value k_16579 = ({ Value t28466 = G.NAMES3_1418; element(t28466, i_16578); }); double n3_16580 = ({ double t28471 = (0.68 * num(({ const Value t28467[] = {seed2_16536, Value((3000.0 + i_16578)), Value(({ double t28468 = (num(s2_16537) / G.WAY_1424); (t28468 + (num(T4_16549) * G.HOURS_1425)); }))}; call(G.noise_227, undefined, t28467, uint32_t(3)); }))); (t28471 + (0.42 * num(({ const Value t28469[] = {seed2_16536, Value((3040.0 + i_16578)), Value(({ double t28470 = (num(s2_16537) / (G.WAY_1424 * 0.43)); (t28470 - ((num(T4_16549) * G.HOURS_1425) * 1.3)); }))}; call(G.noise_227, undefined, t28469, uint32_t(3)); })))); }); double v_16581 = ({ double t28476 = (({ double t28475 = ({ Value t28473 = ({ const Value t28472 = element(fit3_16552, k_16579); !t28472.none() ? t28472 : Value(1.0); }); (num(t28473) * num(element(own8_16563, k_16579))); }); (t28475 * num(add(Value(0.004), ({ const Value t28474[] = {c2_16542, get(element(G.SKIES_1417, k_16579), NM(128), SITE(18570))}; call(G.bell2_1421, undefined, t28474, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16580))); Jpow(t28476, G.SHARP2_1423); });
(void)({ const double t28477 = v_16581; put(w_16564, k_16579, Value(t28477)); t28477; });
(void)(sum5_16565 = (sum5_16565 + v_16581));
}
} }
Value a2_16566 = ({ const Value t28479 = out10_16534; Value t28478 = get(t28479, NM(95), SITE(18571)); if (!truthy(t28478)) { t28478 = Value(object()); set(t28479, NM(95), t28478, SITE(18572)); } t28478; });
for (Walk t28480(G.OF_1419); t28480.next();) { Value k_16582 = t28480.now();
(void)({ const double t28481 = 0.0; put(a2_16566, k_16582, Value(t28481)); t28481; });
}
Value top2_16567 = TX(1596); double most_16568 = 0.0;
for (Walk t28482(G.NAMES3_1418); t28482.next();) { Value k_16583 = t28482.now();
{
double v_16584 = ({ const Value t28483 = w_16564; const Value t28484 = k_16583; const Value t28485 = element(t28483, t28484); const double t28486 = (num(t28485) / sum5_16565); put(t28483, t28484, Value(t28486)); t28486; });
if ((v_16584 > most_16568)) {
{
(void)(most_16568 = v_16584);
(void)(top2_16567 = k_16583);
}
}
Value e_16585 = element(G.SKIES_1417, k_16583);
for (Keys t28487(e_16585); t28487.next();) { Value m3_16586 = t28487.now();
if (!equal(m3_16586, TX(1597))) {
(void)({ const Value t28488 = a2_16566; const Value t28489 = m3_16586; const Value t28490 = element(t28488, t28489); const Value t28491 = add(t28490, Value((v_16584 * num(element(e_16585, m3_16586))))); put(t28488, t28489, t28491); t28491; });
}
}
}
}
Value wet7_16569 = ({ const Value t28492[] = {rain2_16551, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t28492, uint32_t(3)); }); double dry6_16570 = (1.0 - num(wet7_16569));
for (Walk t28493(G.OF_1419); t28493.next();) { Value k_16587 = t28493.now();
(void)({ const Value t28494 = a2_16566; const Value t28495 = k_16587; const Value t28496 = element(t28494, t28495); const double t28497 = (num(t28496) * num((((equal(k_16587, TX(1599)) || equal(k_16587, TX(1600))) || equal(k_16587, TX(1601))) ? Value(1.0) : ((equal(k_16587, TX(1598)) || equal(k_16587, TX(1592))) ? ({ const Value t28498[] = {Value(1.0), Value(0.35), wet7_16569}; call(G.mix3_223, undefined, t28498, uint32_t(3)); }) : Value((dry6_16570 * num(({ const Value t28499[] = {Value(1.0), Value(0.6), wet7_16569}; call(G.mix3_223, undefined, t28499, uint32_t(3)); })))))))); put(t28494, t28495, Value(t28497)); t28497; });
}
(void)({ const double t28501 = ({ Value t28500 = get(a2_16566, NM(121), SITE(18573)); Jmax(num(t28500), (0.9 * num(wet7_16569))); }); set(a2_16566, NM(121), Value(t28501), SITE(18574)); t28501; });
(void)({ const double t28504 = ({ double t28503 = ({ Value t28502 = get(a2_16566, NM(1145), SITE(18575)); (num(t28502) * (1.0 - (0.3 * num(wet7_16569)))); }); Jmax(t28503, (0.55 * num(wet7_16569))); }); set(a2_16566, NM(1145), Value(t28504), SITE(18576)); t28504; });
(void)({ const double t28508 = ({ Value t28507 = get(a2_16566, NM(1146), SITE(18577)); Jmax(num(t28507), ({ double t28506 = (0.7 * num(wet7_16569)); (t28506 * (1.0 - num(({ const Value t28505[] = {rain2_16551, Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t28505, uint32_t(3)); })))); })); }); set(a2_16566, NM(1146), Value(t28508), SITE(18578)); t28508; });
if (less(get(o_16532, NM(1164), SITE(18579)), Value(0.02), 1)) {
(void)({ const double t28513 = ({ Value t28512 = get(a2_16566, NM(1175), SITE(18580)); Jmax(num(t28512), ({ double t28511 = (0.8 * num(({ const Value t28509[] = {get(o_16532, NM(1164), SITE(18581))}; call(G.clamp4_222, undefined, t28509, uint32_t(1)); }))); (t28511 * (1.0 - num(({ const Value t28510[] = {c2_16542, Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t28510, uint32_t(3)); })))); })); }); set(a2_16566, NM(1175), Value(t28513), SITE(18582)); t28513; });
}
(void)({ const double t28527 = ({ double t28526 = ({ Value t28521 = get(a2_16566, NM(1176), SITE(18583)); double t28522 = (0.95 * num(({ const Value t28514[] = {rain2_16551, Value(0.08), Value(0.45)}; call(G.ease_225, undefined, t28514, uint32_t(3)); }))); double t28523 = (0.8 * num(({ const Value t28515[] = {({ const Value t28516 = get(o_16532, NM(1164), SITE(18584)); !t28516.none() ? t28516 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t28515, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t28521), t28522), t28523), ({ double t28520 = (0.7 * num(({ const Value t28517[] = {({ const Value t28518 = get(o_16532, NM(319), SITE(18585)); !t28518.none() ? t28518 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_225, undefined, t28517, uint32_t(3)); }))); (t28520 * num(({ const Value t28519[] = {c2_16542, Value(0.4), Value(0.8)}; call(G.ease_225, undefined, t28519, uint32_t(3)); }))); })); }); (t28526 * (1.0 - num(({ const Value t28524[] = {({ const Value t28525 = get(o_16532, NM(189), SITE(18586)); !t28525.none() ? t28525 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t28524, uint32_t(3)); })))); }); set(a2_16566, NM(1176), Value(t28527), SITE(18587)); t28527; });
Value heap5_16571 = ({ const Value t28528[] = {Value(0.35), Value(1.0), Value(({ double t28530 = (0.6 * num(sea_16557)); Jmax(Jmax(grow3_16555, t28530), (0.55 * num(({ const Value t28529[] = {c2_16542, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t28529, uint32_t(3)); })))); }))}; call(G.mix3_223, undefined, t28528, uint32_t(3)); });
(void)({ const Value t28531 = a2_16566; const Value t28533 = get(t28531, NM(1177), SITE(18588)); const double t28534 = (num(t28533) * num(heap5_16571)); set(t28531, NM(1177), Value(t28534), SITE(18589)); t28534; });
(void)({ const Value t28535 = a2_16566; const Value t28537 = get(t28535, NM(1178), SITE(18590)); const double t28538 = (num(t28537) * num(heap5_16571)); set(t28535, NM(1178), Value(t28538), SITE(18591)); t28538; });
(void)({ const Value t28539 = a2_16566; const Value t28541 = get(t28539, NM(1179), SITE(18592)); const double t28542 = (num(t28541) * ({ Value t28544 = ({ const Value t28543[] = {el2_16541, Value((-4.0)), Value(2.0)}; call(G.ease_225, undefined, t28543, uint32_t(3)); }); (num(t28544) * ((equal(land_16535, TX(53)) || equal(land_16535, TX(70))) ? 0.4 : 1.0)); })); set(t28539, NM(1179), Value(t28542), SITE(18593)); t28542; });
double calm2_16572 = (1.0 - num(({ const Value t28545[] = {({ const Value t28547 = ({ const Value t28546 = get(o_16532, NM(760), SITE(18594)); !t28546.none() ? t28546 : get(o_16532, NM(319), SITE(18595)); }); !t28547.none() ? t28547 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_225, undefined, t28545, uint32_t(3)); }))); double dawn_16573 = ({ Value t28550 = ({ const Value t28548[] = {Value(h4_16546), Value(2.5), Value(5.5)}; call(G.ease_225, undefined, t28548, uint32_t(3)); }); (num(t28550) * (1.0 - num(({ const Value t28549[] = {Value(h4_16546), Value((8.4 + (2.0 * frost_16562))), Value((10.4 + (2.2 * frost_16562)))}; call(G.ease_225, undefined, t28549, uint32_t(3)); })))); }); double eve6_16574 = ({ double t28553 = (num(({ const Value t28551[] = {Value(h4_16546), Value(20.0), Value(22.5)}; call(G.ease_225, undefined, t28551, uint32_t(3)); })) * 0.4); (t28553 + ((h4_16546 < 3.0) ? (0.4 * (1.0 - num(({ const Value t28552[] = {Value(h4_16546), Value(0.0), Value(3.0)}; call(G.ease_225, undefined, t28552, uint32_t(3)); })))) : 0.0)); }); Value chance_16575 = ({ const Value t28554[] = {({ Value t28558 = ({ const Value t28555[] = {seed2_16536, Value(3090.0), Value(({ double t28556 = (num(s2_16537) / 26000.0); (t28556 + (num(T4_16549) * 0.11)); }))}; call(G.noise_227, undefined, t28555, uint32_t(3)); }); add(t28558, Value((0.25 * (1.0 - num(({ const Value t28557[] = {temp_16550, Value(4.0), Value(16.0)}; call(G.ease_225, undefined, t28557, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_225, undefined, t28554, uint32_t(3)); }); Value damp_16576 = ({ const Value t28559[] = {Value((equal(land_16535, TX(34)) ? 0.45 : 1.0)), Value(0.06), sere_16545}; call(G.mix3_223, undefined, t28559, uint32_t(3)); });
(void)({ const Value t28581 = ({ const Value t28560[] = {Value(({ double t28580 = ({ double t28576 = ({ double t28563 = (((num(({ const Value t28561[] = {Value((dawn_16573 + eve6_16574))}; call(G.clamp4_222, undefined, t28561, uint32_t(1)); })) * calm2_16572) * num(chance_16575)) * num(damp_16576)); (t28563 * (1.0 - num(({ const Value t28562[] = {c2_16542, Value(0.4), Value(0.9)}; call(G.ease_225, undefined, t28562, uint32_t(3)); })))); }); double t28577 = (({ double t28570 = (({ double t28567 = (0.8 * num(({ const Value t28564[] = {({ const Value t28565 = get(o_16532, NM(488), SITE(18596)); !t28565.none() ? t28565 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t28564, uint32_t(3)); }))); (t28567 * (1.0 - num(({ const Value t28566[] = {rain2_16551, Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t28566, uint32_t(3)); })))); }) * calm2_16572); (t28570 * num(({ const Value t28568[] = {({ const Value t28569[] = {seed2_16536, Value(3091.0), Value((num(s2_16537) / 15000.0))}; call(G.noise_227, undefined, t28569, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_225, undefined, t28568, uint32_t(3)); }))); }) * num(damp_16576)); Jmax(Jmax(t28576, t28577), ({ double t28575 = (0.75 * num(({ const Value t28571[] = {({ const Value t28572 = get(o_16532, NM(1180), SITE(18597)); !t28572.none() ? t28572 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_225, undefined, t28571, uint32_t(3)); }))); (t28575 * (1.0 - num(({ const Value t28573[] = {({ const Value t28574 = get(o_16532, NM(1180), SITE(18598)); !t28574.none() ? t28574 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_225, undefined, t28573, uint32_t(3)); })))); })); }); (t28580 * (1.0 - num(({ const Value t28578[] = {({ const Value t28579 = get(o_16532, NM(1181), SITE(18599)); !t28579.none() ? t28579 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t28578, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t28560, uint32_t(1)); }); set(out10_16534, NM(1147), t28581, SITE(18600)); t28581; });
(void)({ const Value t28593 = ({ const Value t28582[] = {Value(({ double t28592 = ({ double t28588 = ({ double t28586 = ({ double t28584 = ((equal(land_16535, TX(42)) ? 1.0 : (0.5 * num(({ const Value t28583[] = {Value((num(hills5_16560) * 4.0))}; call(G.clamp4_222, undefined, t28583, uint32_t(1)); })))) * calm2_16572); (t28584 * (1.0 - num(wet7_16569))); }); (t28586 * (1.0 - num(({ const Value t28585[] = {c2_16542, Value(0.55), Value(0.95)}; call(G.ease_225, undefined, t28585, uint32_t(3)); })))); }); (t28588 * num(({ const Value t28587[] = {Value(dawn_16573), Value((1.0 - (0.45 * grow3_16555))), Value(frost_16562)}; call(G.mix3_223, undefined, t28587, uint32_t(3)); }))); }); (t28592 * num(({ const Value t28589[] = {add(({ const Value t28590[] = {seed2_16536, Value(3092.0), Value(({ double t28591 = (num(s2_16537) / 40000.0); (t28591 + (num(T4_16549) * 0.05)); }))}; call(G.noise_227, undefined, t28590, uint32_t(3)); }), Value((0.5 * frost_16562))), Value((-0.05)), Value(0.45)}; call(G.ease_225, undefined, t28589, uint32_t(3)); }))); }))}; call(G.clamp4_222, undefined, t28582, uint32_t(1)); }); set(out10_16534, NM(306), t28593, SITE(18601)); t28593; });
{
double ln_16588 = (std::fabs(num(lat2_16540)) / G.RAD4_1415); double week2_16589 = (south_16548 ? std::fabs((Jmod(((doy_16547 - 355.0) + 547.0), G.YEAR_1416) - 182.0)) : std::fabs((doy_16547 - 178.0)));
(void)({ Value t28607 = get(out10_16534, NM(95), SITE(18602)); ({ const double t28606 = ({ double t28605 = ({ double t28602 = ({ double t28600 = ({ double t28598 = ({ Value t28596 = ({ const Value t28594[] = {Value(ln_16588), Value(44.0), Value(49.0)}; call(G.ease_225, undefined, t28594, uint32_t(3)); }); (num(t28596) * (1.0 - num(({ const Value t28595[] = {Value(week2_16589), Value(28.0), Value(46.0)}; call(G.ease_225, undefined, t28595, uint32_t(3)); })))); }); (t28598 * num(({ const Value t28597[] = {Value((-num(el2_16541))), Value(5.5), Value(8.0)}; call(G.ease_225, undefined, t28597, uint32_t(3)); }))); }); (t28600 * (1.0 - num(({ const Value t28599[] = {Value((-num(el2_16541))), Value(14.0), Value(17.0)}; call(G.ease_225, undefined, t28599, uint32_t(3)); })))); }); (t28602 * (1.0 - num(({ const Value t28601[] = {c2_16542, Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t28601, uint32_t(3)); })))); }); (t28605 * num(({ const Value t28603[] = {({ const Value t28604[] = {seed2_16536, Value(3093.0), Value(((std::floor(((num(T4_16549) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_227, undefined, t28604, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_225, undefined, t28603, uint32_t(3)); }))); }); set(t28607, NM(1182), Value(t28606), SITE(18603)); t28606; }); });
}
(void)({ const double t28613 = ({ Value t28612 = ({ const Value t28608[] = {get(a2_16566, NM(1183), SITE(18604)), Value(0.35), Value(0.7)}; call(G.ease_225, undefined, t28608, uint32_t(3)); }); (num(t28612) * num(({ const Value t28609[] = {({ const Value t28610[] = {seed2_16536, Value(3094.0), Value(({ double t28611 = (num(s2_16537) / 30000.0); (t28611 + (num(T4_16549) * 0.3)); }))}; call(G.noise_227, undefined, t28610, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_225, undefined, t28609, uint32_t(3)); }))); }); set(out10_16534, NM(1184), Value(t28613), SITE(18605)); t28613; });
(void)({ const Value t28614 = top2_16567; set(out10_16534, NM(13), t28614, SITE(18606)); t28614; });
(void)({ const double t28615 = most_16568; set(out10_16534, NM(3), Value(t28615), SITE(18607)); t28615; });
(void)({ const Value t28616 = c2_16542; set(out10_16534, NM(847), t28616, SITE(18608)); t28616; });
return out10_16534;
}
// put6 52957
Value f1842(Value x_17550, Value o_17551, Value PY_17524, Value H6_17532) { Globals& G = *now_; 
return ({ const Value t30417[] = {({ const Value t30418[] = {x_17550}; call(H6_17532, undefined, t30418, uint32_t(1)); }), add(Value(G.OURS_230), o_17551)}; call(PY_17524, undefined, t30417, uint32_t(2)); });
}
// ends4 53090
double f1863(Value X_17687, double w_17688, Value t_17655) { 
return Jmin(1.0, Jmax(0.0, (({ double t30610 = (num(X_17687) - num(get(t_17655, NM(95), SITE(19908)))); Jmin(t30610, (num(get(t_17655, NM(96), SITE(19909))) - num(X_17687))); }) / w_17688)));
}
// in1 53253
double f1904(Value q2_17866) { Globals& G = *now_; 
return (({ double t30815 = G.OURS_230; (t30815 + ({ double t30814 = G.LANE_229; (t30814 * (num(get(q2_17866, NM(115), SITE(20045))) - 0.5)); })); }) - 0.15);
}
// finely 53965
Value f1957(Value T4_18326, Value into2_18327, double W8_18328, double H6_18329) { Globals& G = *now_; 
Value row7_18330 = ({ const Value t31734[] = {Value((G.TX_1659 * 3.0))}; construct(global(NM(510), SITE(20377)), t31734, uint32_t(1)); }); double S37_18332 = 8.0; double C5_18333 = (std::ceil((W8_18328 / S37_18332)) + 1.0); Value at14_18334 = Value(array()); Value a2_18335 = ({ const Value t31735[] = {Value((C5_18333 * 3.0))}; construct(global(NM(510), SITE(20378)), t31735, uint32_t(1)); });
{ double k_18341 = 0.0;
for (; (k_18341 < C5_18333); (k_18341 = (k_18341 + 1.0))) {
(void)({ const Value t31737 = at14_18334; ({ const Value t31738[] = {({ double t31741 = ({ double t31740 = (G.TX_1659 - 1.0); Jmin(t31740, ({ double t31739 = (((k_18341 * S37_18332) + 0.5) / W8_18328); (t31739 * (G.TX_1659 - 1.0)); })); }); f1958(t31741, G.TX_1659); })}; invoke(t31737, NM(2), SITE(20379), t31738, uint32_t(1)); }); });
} }
{ double y_18342 = 0.0;
for (; (y_18342 < H6_18329); (y_18342 = (y_18342 + 1.0))) {
{
const Value t31745 = listOf(({ double t31744 = ({ double t31743 = ((y_18342 + 0.5) / H6_18329); (t31743 * (G.TY_1660 - 1.0)); }); f1958(t31744, G.TY_1660); })); Value i_18343 = element(t31745, 0.0); Value p_18344 = element(t31745, 1.0); Value q2_18345 = element(t31745, 2.0); Value r_18346 = element(t31745, 3.0); Value s2_18347 = element(t31745, 4.0); double o0_18348 = (({ double t31746 = Jmax(0.0, (num(i_18343) - 1.0)); (t31746 * G.TX_1659); }) * 4.0); double o1_18349 = ((num(i_18343) * G.TX_1659) * 4.0); double o2_18350 = (({ Value t31747 = add(i_18343, Value(1.0)); (num(t31747) * G.TX_1659); }) * 4.0); double o3_18351 = (({ double t31749 = ({ double t31748 = (G.TY_1660 - 1.0); Jmin(t31748, num(add(i_18343, Value(2.0)))); }); (t31749 * G.TX_1659); }) * 4.0);
{ double x_18354 = 0.0; double n3_18355 = 0.0;
for (; ({ double t31751 = x_18354; (t31751 < G.TX_1659); }); (x_18354 = (x_18354 + 1.0))) {
{ double e_18356 = 0.0;
for (; (e_18356 < 3.0); (e_18356 = (e_18356 + 1.0)), (n3_18355 = (n3_18355 + 1.0))) {
{
double j_18357 = ({ double t31753 = (x_18354 * 4.0); (t31753 + e_18356); });
(void)({ double t31758 = n3_18355; ({ const double t31757 = ({ double t31756 = ({ double t31755 = ({ double t31754 = (num(p_18344) * num(element(T4_18326, (o0_18348 + j_18357)))); (t31754 + (num(q2_18345) * num(element(T4_18326, (o1_18349 + j_18357))))); }); (t31755 + (num(r_18346) * num(element(T4_18326, (o2_18350 + j_18357))))); }); (t31756 + (num(s2_18347) * num(element(T4_18326, (o3_18351 + j_18357))))); }); put(row7_18330, Value(t31758), Value(t31757)); t31757; }); });
}
} }
} }
{ double k_18358 = 0.0;
for (; (k_18358 < C5_18333); (k_18358 = (k_18358 + 1.0))) {
{
const Value t31760 = listOf(element(at14_18334, k_18358)); Value i2_18359 = element(t31760, 0.0); Value p2_18360 = element(t31760, 1.0); Value q3_18361 = element(t31760, 2.0); Value r4_18362 = element(t31760, 3.0); Value s3_18363 = element(t31760, 4.0); double b0_18364 = (Jmax(0.0, (num(i2_18359) - 1.0)) * 3.0); double b1_18365 = (num(i2_18359) * 3.0); double b2_18366 = (b1_18365 + 3.0); double b3_18367 = (({ double t31761 = (G.TX_1659 - 1.0); Jmin(t31761, num(add(i2_18359, Value(2.0)))); }) * 3.0);
{ double e_18368 = 0.0;
for (; (e_18368 < 3.0); (e_18368 = (e_18368 + 1.0))) {
(void)({ double t31768 = ({ double t31766 = (k_18358 * 3.0); (t31766 + e_18368); }); ({ const double t31767 = ({ double t31765 = ({ double t31764 = ({ double t31763 = (num(p2_18360) * num(element(row7_18330, (b0_18364 + e_18368)))); (t31763 + (num(q3_18361) * num(element(row7_18330, (b1_18365 + e_18368))))); }); (t31764 + (num(r4_18362) * num(element(row7_18330, (b2_18366 + e_18368))))); }); (t31765 + (num(s3_18363) * num(element(row7_18330, (b3_18367 + e_18368))))); }); put(a2_18335, Value(t31768), Value(t31767)); t31767; }); });
} }
}
} }
double o_18352 = ((y_18342 * W8_18328) * 4.0); double g_18353 = double(i32(double(u32(Jimul((y_18342 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_18369 = 0.0; double x_18370 = 0.0;
for (; (x_18370 < W8_18328); (k_18369 = (k_18369 + 1.0))) {
{
Value R3_18371 = element(a2_18335, (k_18369 * 3.0)); Value G16_18372 = element(a2_18335, ((k_18369 * 3.0) + 1.0)); Value B12_18373 = element(a2_18335, ((k_18369 * 3.0) + 2.0));
double dR_18374 = (({ Value t31770 = element(a2_18335, ((k_18369 * 3.0) + 3.0)); (num(t31770) - num(R3_18371)); }) / S37_18332); double dG_18375 = (({ Value t31771 = element(a2_18335, ((k_18369 * 3.0) + 4.0)); (num(t31771) - num(G16_18372)); }) / S37_18332); double dB_18376 = (({ Value t31772 = element(a2_18335, ((k_18369 * 3.0) + 5.0)); (num(t31772) - num(B12_18373)); }) / S37_18332);
{ double n3_18377 = Jmin(S37_18332, (W8_18328 - x_18370));
for (; (n3_18377 > 0.0); (n3_18377 = (n3_18377 - 1.0)), (x_18370 = (x_18370 + 1.0)), (void)(o_18352 = (o_18352 + 4.0))) {
{
(void)({ double t31777 = o_18352; ({ const double t31776 = (num(({ Value t31775 = R3_18371; add(t31775, ({ Value t31774 = G.GRAIN_228; element(t31774, g_18353); })); })) - 0.5); put(into2_18327, Value(t31777), Value(t31776)); t31776; }); });
(void)({ double t31781 = (o_18352 + 1.0); ({ const double t31780 = (num(({ Value t31779 = G16_18372; add(t31779, ({ Value t31778 = G.GRAIN_228; element(t31778, double(i32((g_18353 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18327, Value(t31781), Value(t31780)); t31780; }); });
(void)({ double t31785 = (o_18352 + 2.0); ({ const double t31784 = (num(({ Value t31783 = B12_18373; add(t31783, ({ Value t31782 = G.GRAIN_228; element(t31782, double(i32((g_18353 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18327, Value(t31785), Value(t31784)); t31784; }); });
(void)({ const double t31786 = 255.0; put(into2_18327, Value((o_18352 + 3.0)), Value(t31786)); t31786; });
(void)(g_18353 = double(i32((g_18353 + 1.0)) & i32(8191.0)));
(void)(R3_18371 = add(R3_18371, Value(dR_18374)));
(void)(G16_18372 = add(G16_18372, Value(dG_18375)));
(void)(B12_18373 = add(B12_18373, Value(dB_18376)));
}
} }
}
} }
}
} }
return undefined;
}
// rainbow 55393
Value f1985(Value turn6_18938, Box* sky2_18612, Box* here3_18601, Box* L3_18630, Box* sunEl_18613, Value world_18575, Box* s2_18596, Value st4_18576, Box* f3_18594, Box* c2_18573) { Globals& G = *now_; 
Value el2_18939 = get(get(sky2_18612->v, NM(262), SITE(21768)), NM(324), SITE(21769)); double a2_18940 = ({ double t33674 = ({ double t33670 = ({ double t33668 = ({ double t33666 = ({ double t33664 = (1.3 * num(get(here3_18601->v, NM(488), SITE(21770)))); (t33664 * (1.0 - (0.93 * num(({ const Value t33663[] = {get(L3_18630->v, NM(1147), SITE(21771)), Value(0.08), Value(0.5)}; call(G.ease_225, undefined, t33663, uint32_t(3)); }))))); }); (t33666 * (1.0 - num(({ const Value t33665[] = {get(here3_18601->v, NM(103), SITE(21772)), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t33665, uint32_t(3)); })))); }); (t33668 * num(({ const Value t33667[] = {sunEl_18613->v, Value(1.0), Value(5.0)}; call(G.ease_225, undefined, t33667, uint32_t(3)); }))); }); (t33670 * (1.0 - num(({ const Value t33669[] = {sunEl_18613->v, Value(36.0), Value(41.0)}; call(G.ease_225, undefined, t33669, uint32_t(3)); })))); }); (t33674 * num(({ const Value t33671[] = {({ const Value t33672[] = {get(world_18575, NM(106), SITE(21773)), Value(880.0), Value(({ double t33673 = (num(s2_18596->v) / 60000.0); (t33673 + (num(get(st4_18576, NM(122), SITE(21774))) * 0.1)); }))}; call(G.noise_227, undefined, t33672, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_225, undefined, t33671, uint32_t(3)); }))); });
if ((a2_18940 < 0.03)) {
return undefined;
}
Value az_18941 = add(get(get(sky2_18612->v, NM(262), SITE(21775)), NM(327), SITE(21776)), Value(M_PI)); Value band5_18942 = listed({listed({Value(42.4), TX(1767)}), listed({Value(41.9), TX(1768)}), listed({Value(41.4), TX(1769)}), listed({Value(40.9), TX(1770)}), listed({Value(40.4), TX(1771)}), listed({Value(39.9), TX(1772)})});
double N8_18943 = 24.0;
(void)({ Value t33676 = c2_18573->v; ({ const double t33675 = Jmax(1.0, ((((num(f3_18594->v) * G.RAD7_1692) * 2.5) / N8_18943) * 1.9)); set(t33676, NM(162), Value(t33675), SITE(21777)); t33675; }); });
{ double n3_18950 = 0.0;
for (; (n3_18950 <= N8_18943); (n3_18950 = (n3_18950 + 1.0))) {
{
const Value t33678 = listOf(f1986(n3_18950, N8_18943, band5_18942)); Value r_18951 = element(t33678, 0.0); Value q2_18952 = element(t33678, 1.0); Value dim12_18953 = element(t33678, 2.0);
(void)({ const Value t33679 = c2_18573->v; invoke(t33679, NM(159), SITE(21778), nullptr, uint32_t(0)); });
bool pen7_18954 = false;
{ double i_18955 = 0.0;
for (; (i_18955 <= 40.0); (i_18955 = (i_18955 + 1.0))) {
{
double t_18956 = ((-1.6) + ((3.2 * i_18955) / 40.0)); double R3_18957 = (num(r_18951) * G.RAD7_1692); double e_18958 = std::asin(num(({ const Value t33681[] = {Value((((-std::sin(num(el2_18939))) * std::cos(R3_18957)) + ((std::cos(num(el2_18939)) * std::sin(R3_18957)) * std::cos(t_18956)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t33681, uint32_t(3)); }))); double da_18959 = std::atan2((std::sin(R3_18957) * std::sin(t_18956)), ((std::cos(R3_18957) * std::cos(num(el2_18939))) + ((std::sin(R3_18957) * std::sin(num(el2_18939))) * std::cos(t_18956)))); Value p_18960 = ((e_18958 > (-0.01)) ? ({ const Value t33682[] = {add(az_18941, Value(da_18959)), Value(e_18958)}; call(turn6_18938, undefined, t33682, uint32_t(2)); }) : null);
if (!truthy(p_18960)) {
{
(void)(pen7_18954 = false);
continue;
}
}
if (pen7_18954) { (void)({ const Value t33683 = c2_18573->v; ({ const Value t33684[] = {element(p_18960, 0.0), element(p_18960, 1.0)}; invoke(t33683, NM(165), SITE(21779), t33684, uint32_t(2)); }); });
 } else { (void)({ const Value t33685 = c2_18573->v; ({ const Value t33686[] = {element(p_18960, 0.0), element(p_18960, 1.0)}; invoke(t33685, NM(166), SITE(21780), t33686, uint32_t(2)); }); });
 }
(void)(pen7_18954 = true);
}
} }
(void)({ Value t33689 = c2_18573->v; ({ const Value t33688 = ({ const Value t33687[] = {q2_18952, Value(((0.22 * a2_18940) * num(dim12_18953)))}; call(G.css2_1628, undefined, t33687, uint32_t(2)); }); set(t33689, NM(158), t33688, SITE(21781)); t33688; }); });
(void)({ const Value t33690 = c2_18573->v; invoke(t33690, NM(163), SITE(21782), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// clod 55895
Value f1995(Box* RG_18587, Box* rt_18627, Box* ra_18625, Box* rb_18626, Value world_18575, Box* frost_18662, Box* L3_18630, Box* dry6_18663, Box* now4_18654, Box* bare6_18621, Box* carX_18604, Value rill_18653, Box* ground5_18665, Box* rock3_18666, Box* here3_18601, Box* autumn2_18620, Box* doy_18619, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
Value R3_19036 = element(RG_18587->v, (less(rt_18627->v, Value(0.5), 0) ? ra_18625->v : rb_18626->v)); Value id_19037 = (less(rt_18627->v, Value(0.5), 0) ? ra_18625->v : rb_18626->v); Value so_19038 = ({ const Value t33892[] = {get(get(world_18575, NM(78), SITE(21902)), NM(49), SITE(21903)), id_19037}; call(G.soilOf2_1596, undefined, t33892, uint32_t(2)); }); Value leaf4_19039 = f2232(({ const Value t33893 = L3_18630->v; ({ const Value t33894[] = {f2233(({ const Value t33895 = f2228(get(R3_19036, NM(1407), SITE(21904)), doy_18619); truthy(t33895) ? t33895 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18575, bare6_18621)}; invoke(t33893, NM(267), SITE(21905), t33894, uint32_t(1)); }); }), undefined, snowy7_18661, white2_18624); double warm15_19040 = (1.0 - num(bare6_18621->v));
return made(SHAPE(384), {carX_18604->v, rill_18653, ground5_18665->v, f2232(rock3_18666->v, Value(0.3), snowy7_18661, white2_18624), f2232(({ const Value t33896 = L3_18630->v; ({ const Value t33897[] = {({ const Value t33900 = so_19038; truthy(t33900) ? t33900 : (truthy(({ const Value t33899 = ({ const Value t33898 = get(R3_19036, NM(478), SITE(21907)); truthy(t33898) ? t33898 : get(R3_19036, NM(1408), SITE(21908)); }); truthy(t33899) ? t33899 : get(R3_19036, NM(1409), SITE(21909)); })) ? get(R3_19036, NM(339), SITE(21906)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t33896, NM(267), SITE(21910), t33897, uint32_t(1)); }); }), Value(0.4), snowy7_18661, white2_18624), ({ const Value t33901[] = {leaf4_19039, ground5_18665->v, Value(0.3)}; call(G.mixc2_1629, undefined, t33901, uint32_t(3)); }), (truthy(({ const Value t33902 = get(R3_19036, NM(478), SITE(21911)); truthy(t33902) ? t33902 : get(R3_19036, NM(1408), SITE(21912)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_19036, NM(478), SITE(21914))) ? 0.55 : (truthy(get(R3_19036, NM(1409), SITE(21913))) ? 0.3 : 0.62))), ({ const Value t33903[] = {Value((num(({ const Value t33904 = get(here3_18601->v, NM(319), SITE(21915)); truthy(t33904) ? t33904 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_222, undefined, t33903, uint32_t(3)); }), ((((warm15_19040 > 0.3) && less(autumn2_18620->v, Value(0.7), 0)) && !truthy(get(R3_19036, NM(1409), SITE(21917)))) ? (truthy(get(R3_19036, NM(478), SITE(21916))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 56364
Value w2034(const Call& c) { (void)c;      
return made(SHAPE(334), {({ const Value t34855 = ({ const Value t34854[] = {Value(512.0)}; construct(global(NM(1286), SITE(22440)), t34854, uint32_t(1)); }); ({ const Value t34856[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t34855, NM(161), SITE(22441), t34856, uint32_t(1)); }); }), Value(array())});
}
// field4 57251
Value f2093(Value X2_19800, Value z_19773, Value world_18575, Box* land_18591) { 
return (less(z_19773, Value(52.0), 0) ? ({ const Value t36236 = world_18575; ({ const Value t36237[] = {X2_19800}; invoke(t36236, NM(40), SITE(23234), t36237, uint32_t(1)); }); }) : ({ const Value t36238 = land_18591->v; ({ const Value t36239[] = {X2_19800, z_19773}; invoke(t36238, NM(53), SITE(23235), t36239, uint32_t(2)); }); }));
}
Value w2093(const Call& c) { (void)c; const Value z_19773 = c.fn->held_()[0]; const Value world_18575 = c.fn->held_()[1]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2093(c[0], z_19773, world_18575, land_18591)); }
// herd 57444
Value f2104(Value q2_19897, Value name_19898, Value more7_19899, Box* L3_18630, Box* c2_18573, Box* WX_18631, Box* here3_18601, Box* time_18588, Box* s2_18596, Box* v_18583, Box* land_18591, Box* animal_18779, Box* lampK_18640, Box* glare_18647, Box* PX_18609, Box* PY_18610, Box* f3_18594, Box* dz_18586, Box* note2_18677, Value box10_18574, Box* right_18608, Value world_18575, Box* tone3_18672, Box* airy2_18670, Box* line8_18668, Box* carX_18604, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; if (missing(more7_19899)) more7_19899 = Value(object()); 
const Value t36385 = q2_19897; needObject(t36385); Value r_19900 = get(t36385, NM(126), SITE(23342)); Value z_19901 = get(t36385, NM(108), SITE(23343)); double up__19902 = ((equal(name_19898, TX(1820)) || equal(name_19898, TX(1821))) ? 1.0 : (1.0 - num(({ const Value t36386[] = {get(L3_18630->v, NM(352), SITE(23344)), ({ const Value t36387[] = {Value(12.0)}; call(r_19900, undefined, t36387, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1664, undefined, t36386, uint32_t(5)); }))));
if ((up__19902 <= 0.0)) {
return undefined;
}
(void)({ const double t36388 = up__19902; set(c2_18573->v, NM(45), Value(t36388), SITE(23345)); t36388; });
Value k2_19903 = ({ const Value t36389 = element(G.HERD_1743, name_19898); truthy(t36389) ? t36389 : name_19898; }); bool few_19904 = (((equal(name_19898, TX(1820)) || equal(name_19898, TX(1822))) || equal(name_19898, TX(479))) || equal(name_19898, TX(1821))); Value n3_19905 = ({ const Value t36394 = get(more7_19899, NM(115), SITE(23346)); truthy(t36394) ? t36394 : Value((few_19904 ? double(i32((2.0 + (num(({ const Value t36390[] = {Value(1.0)}; call(r_19900, undefined, t36390, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_19898, TX(977)) ? double(i32((1.0 + (num(({ const Value t36391[] = {Value(1.0)}; call(r_19900, undefined, t36391, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_19898, TX(1823)) ? double(i32((5.0 + (num(({ const Value t36392[] = {Value(1.0)}; call(r_19900, undefined, t36392, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t36393[] = {Value(1.0)}; call(r_19900, undefined, t36393, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_19906 = ({ const Value t36396 = ({ const Value t36395 = get(more7_19899, NM(1445), SITE(23347)); truthy(t36395) ? t36395 : element(G.HIDE_1744, name_19898); }); truthy(t36396) ? t36396 : get(G.HIDE_1744, NM(1446), SITE(23348)); }); Value wide4_19907 = ({ const Value t36397 = get(more7_19899, NM(299), SITE(23349)); truthy(t36397) ? t36397 : Value((few_19904 ? 14.0 : (equal(name_19898, TX(1823)) ? 5.0 : ((equal(name_19898, TX(1824)) || equal(name_19898, TX(1825))) ? 9.0 : 24.0)))); }); Value one8_19908 = element(hide_19906, double(i32(({ Value t36399 = ({ const Value t36398[] = {Value(2.0)}; call(r_19900, undefined, t36398, uint32_t(1)); }); (num(t36399) * num(lengthOf(hide_19906, SITE(23350)))); })) | i32(0.0))); Value base10_19909 = get(element(G.BEASTS_952, k2_19903), NM(428), SITE(23351)); Value HD_19910 = ({ const Value t36402 = WX_18631->v; !truthy(t36402) ? t36402 : ({ const Value t36400 = WX_18631->v; ({ const Value t36401[] = {here3_18601->v}; invoke(t36400, NM(1447), SITE(23352), t36401, uint32_t(1)); }); }); });
{ Box* j_19911 = box(Value(0.0));
for (bool t36403 = false;; t36403 = true) { if (t36403) { j_19911 = box(j_19911->v); (j_19911->v = Value((num(j_19911->v) + 1.0)));
 } if (!less(j_19911->v, n3_19905, 0)) break;
{
double T5_19913 = (26.0 + (30.0 * num(f2105(4.0, j_19911, q2_19897)))); double u_19914 = Jmod(({ double t36404 = (num(time_18588->v) / T5_19913); (t36404 + (num(f2105(5.0, j_19911, q2_19897)) * 2.0)); }), 2.0); double half5_19915 = Jmod(u_19914, 1.0); Value step4_19916 = ({ const Value t36405[] = {Value(half5_19915), Value(0.78), Value(0.97)}; call(G.ease_225, undefined, t36405, uint32_t(3)); }); double D__19917 = (1.1 * Jmax(0.5, num(base10_19909))); double to_19918 = ((u_19914 < 1.0) ? 1.0 : (-1.0)); double X13_19919 = (num(({ Value t36408 = ({ Value t36407 = get(q2_19897, NM(77), SITE(23353)); add(t36407, Value(({ double t36406 = (((num(f2105(0.0, j_19911, q2_19897)) - 0.5) * 2.0) * num(wide4_19907)); (t36406 * (truthy(HD_19910) ? (1.0 - (0.74 * num(get(HD_19910, NM(147), SITE(23354))))) : 1.0)); }))); }); add(t36408, Value(((num(((u_19914 < 1.0) ? step4_19916 : Value((1.0 - num(step4_19916))))) * D__19917) * 2.0))); })) - D__19917); bool walk5_19920 = ((half5_19915 > 0.78) && (half5_19915 < 0.97)); bool wary_19921 = (((few_19904 && (std::fabs((X13_19919 - num(s2_18596->v))) < 90.0)) && less(v_18583->v, Value(8.0), 1)) || ((({ double t36410 = (num(time_18588->v) - num(({ const Value t36409 = get(land_18591->v, NM(1334), SITE(23355)); !t36409.none() ? t36409 : Value((-99.0)); }))); (t36410 > (0.3 * num(f2105(0.0, j_19911, q2_19897)))); }) && ({ double t36412 = (num(time_18588->v) - num(({ const Value t36411 = get(land_18591->v, NM(1334), SITE(23356)); !t36411.none() ? t36411 : Value((-99.0)); }))); (t36412 < (4.0 + (4.0 * num(f2105(3.0, j_19911, q2_19897))))); })) && (std::fabs((X13_19919 - num(s2_18596->v))) < 130.0))); Value col_19922 = (less(f2105(6.0, j_19911, q2_19897), Value(0.65), 0) ? one8_19908 : element(hide_19906, double(i32(({ Value t36413 = f2105(7.0, j_19911, q2_19897); (num(t36413) * num(lengthOf(hide_19906, SITE(23357)))); })) | i32(0.0))));
(void)({ Value t36427 = (truthy(({ const Value t36416 = ({ const Value t36415 = j_19911->v; !truthy(t36415) ? t36415 : Value(equal(k2_19903, TX(451))); }); !truthy(t36416) ? t36416 : Value(less(f2105(8.0, j_19911, q2_19897), Value(0.16), 0)); })) ? TX(1826) : (truthy(({ const bool t36414 = equal(k2_19903, TX(1828)); !t36414 ? Value(t36414) : j_19911->v; })) ? TX(1827) : k2_19903)); f2100(t36427, Value(X13_19919), z_19901, made(SHAPE(400), {(truthy(({ const Value t36419 = ({ const Value t36418 = HD_19910; !truthy(t36418) ? t36418 : Value(({ Value t36417 = get(HD_19910, NM(147), SITE(23359)); less(t36417, Value((0.35 + (0.3 * num(f2105(12.0, j_19911, q2_19897))))), 1); })); }); !truthy(t36419) ? t36419 : Value(!walk5_19920); })) ? get(HD_19910, NM(1448), SITE(23358)) : Value((to_19918 * ((less(f2105(1.0, j_19911, q2_19897), Value(0.5), 0) && !walk5_19920) ? (-1.0) : 1.0)))), (walk5_19920 ? Value((({ double t36420 = ((num(step4_19916) * D__19917) * 2.0); (t36420 / (num(base10_19909) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk5_19920 || wary_19921) ? 0.0 : ({ double t36424 = (truthy(HD_19910) ? (0.42 * num(get(HD_19910, NM(147), SITE(23360)))) : 0.0); Jmax(t36424, ({ double t36423 = (truthy(HD_19910) ? (1.0 - num(get(HD_19910, NM(147), SITE(23361)))) : 1.0); (t36423 * num(({ const Value t36421[] = {Value(std::sin(({ double t36422 = (num(time_18588->v) * (0.1 + (0.08 * num(f2105(9.0, j_19911, q2_19897))))); (t36422 + (num(f2105(3.0, j_19911, q2_19897)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_225, undefined, t36421, uint32_t(3)); }))); })); }))), element(col_19922, 0.0), element(col_19922, 1.0), ({ double t36425 = (num(time_18588->v) * num(add(Value(1.0), f2105(2.0, j_19911, q2_19897)))); add(Value(t36425), j_19911->v); }), ({ const Value t36426 = get(more7_19899, NM(785), SITE(23362)); !truthy(t36426) ? t36426 : Value(less(f2105(10.0, j_19911, q2_19897), Value(0.6), 0)); })}), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, airy2_18670, time_18588, line8_18668, WX_18631, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
if ((equal(name_19898, TX(1820)) && ((num(lampK_18640->v) * num(glare_18647->v)) > 0.02))) {
{
const Value t36430 = listOf(listed({f2216(Value(X13_19919), z_19901, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t36428 = land_18591->v; ({ const Value t36429[] = {Value(X13_19919), z_19901}; invoke(t36428, NM(53), SITE(23363), t36429, uint32_t(2)); }); }), z_19901, yh_18606, H0_18603, f3_18594, dz_18586))})); Value x12_19924 = element(t36430, 0.0); Value y12_19925 = element(t36430, 1.0); double m3_19926 = (num(f3_18594->v) / num(add(z_19901, dz_18586->v)));
(void)({ Value t36433 = c2_18573->v; ({ const Value t36432 = ({ const Value t36431[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_18640->v)) * num(glare_18647->v)))}; call(G.css2_1628, undefined, t36431, uint32_t(2)); }); set(t36433, NM(25), t36432, SITE(23364)); t36432; }); });
(void)({ const Value t36434 = c2_18573->v; ({ const Value t36435[] = {add(x12_19924, Value((0.8 * m3_19926))), Value((num(y12_19925) - (1.5 * m3_19926))), Value(1.3), Value(1.3)}; invoke(t36434, NM(44), SITE(23365), t36435, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2104(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_18574 = c.fn->held_()[16]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_18575 = c.fn->held_()[18]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18576 = c.fn->held_()[25]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2104(c[0], c[1], c[2], L3_18630, c2_18573, WX_18631, here3_18601, time_18588, s2_18596, v_18583, land_18591, animal_18779, lampK_18640, glare_18647, PX_18609, PY_18610, f3_18594, dz_18586, note2_18677, box10_18574, right_18608, world_18575, tone3_18672, airy2_18670, line8_18668, carX_18604, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// function 58399
Value w2172(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_20370 = c[0]; 
return listed({({ Value t37673 = element(q2_20370, 0.0); f2216(t37673, element(q2_20370, 2.0), carX_18604, s2_18596, f3_18594, dz_18586); }), Value((({ Value t37674 = element(q2_20370, 1.0); f2217(t37674, element(q2_20370, 2.0), yh_18606, H0_18603, f3_18594, dz_18586); }) + 0.6))});
}
// zOf2 58730
double f2205(double e_20556, double z0_20517) { 
return ((e_20556 < 5.0) ? (z0_20517 - (e_20556 * 1.45)) : ((z0_20517 - 5.8) * Jpow(0.88, (e_20556 - 4.0))));
}
// function 58552
Value w2321(const Call& c) { (void)c;   const Value world_18575 = c.fn->held_()[0]; const Value g_21140 = c.fn->held_()[1]; const Value st4_18576 = c.fn->held_()[2]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18574 = c.fn->held_()[11]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t38954; t38954 = ({ const Value t38955 = get(world_18575, NM(78), SITE(24830)); const Value t38956 = get(t38955, NM(1383), SITE(24831)); if (t38956.none()) goto L38953; ({ const Value t38957[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), g_21140, Value(true)}; call(t38956, t38955, t38957, uint32_t(3)); }); }); L38953: t38954; });
}
// function 59139
Value w2354(const Call& c) { (void)c;   const Value stops2_21277 = c.fn->held_()[0]; const double per_21259 = num(c.fn->held_()[1]);  Value q2_21324 = c[0]; Value i_21325 = c[1]; 
Value o_21326 = element(stops2_21277, add(i_21325, Value(1.0))); double d_21327 = (truthy(o_21326) ? (11.5 - (({ Value t39353 = get(o_21326, NM(77), SITE(25205)); (num(t39353) - num(get(q2_21324, NM(77), SITE(25206)))); }) / per_21259)) : 0.0);
if ((d_21327 > 0.0)) {
{
(void)({ const Value t39354 = q2_21324; const Value t39356 = get(t39354, NM(1506), SITE(25207)); const double t39357 = (num(t39356) - (d_21327 / 2.0)); set(t39354, NM(1506), Value(t39357), SITE(25208)); t39357; });
(void)({ const Value t39358 = o_21326; const Value t39360 = get(t39358, NM(1506), SITE(25209)); const Value t39361 = add(t39360, Value((d_21327 / 2.0))); set(t39358, NM(1506), t39361, SITE(25210)); t39361; });
}
}
return undefined;
}
// function 64076
Value w2471(const Call& c) { (void)c;   const Value c2_22089 = c.fn->held_()[0]; const Value x02_22084 = c.fn->held_()[1]; const Value SP_22086 = c.fn->held_()[2]; const Value Y_22087 = c.fn->held_()[3]; const Value K_22081 = c.fn->held_()[4]; const Value css12_22090 = c.fn->held_()[5]; const Value L3_22091 = c.fn->held_()[6]; const Value z_22088 = c.fn->held_()[7]; const double wet__22092 = num(c.fn->held_()[8]);  Value a2_22095 = c[0]; Value b_22096 = c[1]; 
(void)({ const Value t40958 = c2_22089; invoke(t40958, NM(159), SITE(26201), nullptr, uint32_t(0)); });
{ Value i_22097 = a2_22095;
for (; less(i_22097, b_22096, 2); (i_22097 = Value((num(i_22097) + 1.0)))) {
(void)({ const Value t40960 = c2_22089; ({ const Value t40961[] = {add(x02_22084, Value((num(i_22097) * num(SP_22086)))), element(Y_22087, i_22097)}; invoke(t40960, NM(165), SITE(26202), t40961, uint32_t(2)); }); });
} }
(void)({ const Value t40962 = c2_22089; ({ const Value t40963[] = {add(x02_22084, Value((num(b_22096) * num(SP_22086)))), get(K_22081, NM(294), SITE(26203))}; invoke(t40962, NM(165), SITE(26204), t40963, uint32_t(2)); }); });
(void)({ const Value t40964 = c2_22089; ({ const Value t40965[] = {add(x02_22084, Value((num(a2_22095) * num(SP_22086)))), get(K_22081, NM(294), SITE(26205))}; invoke(t40964, NM(165), SITE(26206), t40965, uint32_t(2)); }); });
(void)({ const Value t40966 = c2_22089; invoke(t40966, NM(164), SITE(26207), nullptr, uint32_t(0)); });
(void)({ const Value t40970 = ({ const Value t40967[] = {({ const Value t40968 = K_22081; ({ const Value t40969[] = {get(L3_22091, NM(274), SITE(26208)), get(L3_22091, NM(13), SITE(26209)), Value((less(z_22088, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t40968, NM(234), SITE(26210), t40969, uint32_t(3)); }); }), Value((0.55 * wet__22092))}; call(css12_22090, undefined, t40967, uint32_t(2)); }); set(c2_22089, NM(25), t40970, SITE(26211)); t40970; });
(void)({ const Value t40971 = c2_22089; invoke(t40971, NM(161), SITE(26212), nullptr, uint32_t(0)); });
return undefined;
}
// g 69296
double f2589(Value X_22885, Value K_22861) { 
return ({ Value t42704 = ({ const Value t42700 = get(K_22861, NM(119), SITE(27279)); ({ const Value t42701[] = {X_22885}; invoke(t42700, NM(40), SITE(27280), t42701, uint32_t(1)); }); }); (num(t42704) - num(({ const Value t42702 = get(K_22861, NM(119), SITE(27281)); ({ const Value t42703[] = {get(K_22861, NM(77), SITE(27282))}; invoke(t42702, NM(40), SITE(27283), t42703, uint32_t(1)); }); }))); });
}
// fronts7 75157
Value f2775(Value K_24323) { Globals& G = *now_; 
const Value t45696 = K_24323; needObject(t45696); Value world_24324 = get(t45696, NM(119), SITE(29094)); Value right_24325 = get(t45696, NM(300), SITE(29095)); Value box10_24326 = get(t45696, NM(82), SITE(29096)); Value PX_24327 = get(t45696, NM(296), SITE(29097)); Value PY_24328 = get(t45696, NM(297), SITE(29098)); Value f3_24329 = get(t45696, NM(181), SITE(29099)); Value dz_24330 = get(t45696, NM(285), SITE(29100)); Value s2_24331 = get(t45696, NM(77), SITE(29101)); Value around_24332 = get(t45696, NM(197), SITE(29102)); Value clearOf_24333 = get(t45696, NM(305), SITE(29103)); Value c2_24334 = get(t45696, NM(128), SITE(29104)); double z_24335 = 60.0; double m3_24336 = (num(f3_24329) / num(add(Value(z_24335), dz_24330))); double G16_24337 = 5.2; double a2_24338 = std::floor(((num(s2_24331) - ((({ Value t45698 = ({ const Value t45697[] = {s2_24331, Value(z_24335)}; call(PX_24327, undefined, t45697, uint32_t(2)); }); (num(t45698) - num(get(box10_24326, NM(7), SITE(29105)))); }) + 40.0) / m3_24336)) / G16_24337)); double b_24339 = std::ceil((num(add(s2_24331, Value((((num(right_24325) - num(({ const Value t45699[] = {s2_24331, Value(z_24335)}; call(PX_24327, undefined, t45699, uint32_t(2)); }))) + 40.0) / m3_24336)))) / G16_24337)); Value mat5_24340 = ({ const Value t45700[] = {K_24323}; call(G.near6_2238, undefined, t45700, uint32_t(1)); }); Value ink_24341 = ({ const Value t45701 = K_24323; ({ const Value t45702[] = {get(K_24323, NM(48), SITE(29106)), Value(0.7)}; invoke(t45701, NM(233), SITE(29107), t45702, uint32_t(2)); }); }); Value wide4_24342 = made(SHAPE(444), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t45703 = 0.9; set(c2_24334, NM(162), Value(t45703), SITE(29108)); t45703; });
(void)({ const Value t45704 = ink_24341; set(c2_24334, NM(158), t45704, SITE(29109)); t45704; });
{ Box* i_24343 = box(Value(a2_24338));
for (bool t45705 = false;; t45705 = true) { if (t45705) { i_24343 = box(i_24343->v); (i_24343->v = Value((num(i_24343->v) + 1.0)));
 } if (!less(i_24343->v, Value(b_24339), 2)) break;
{
double X_24344 = (num(i_24343->v) * G16_24337); Value r_24345 = Value(function(w2776, "r", 1, {world_24324, Value(reinterpret_cast<uint64_t>(i_24343), 0)}, 2)); Value t_24346 = ({ const Value t45706[] = {K_24323, Value(X_24344)}; call(G.homeAt_310, undefined, t45706, uint32_t(2)); });
if (truthy(({ const bool t45710 = ((!truthy(t_24346) || less(f2776(Value(0.0), world_24324, i_24343), Value(0.9), 1)) || !truthy(({ const Value t45707[] = {Value((X_24344 + 2.6)), Value(24.0)}; call(clearOf_24333, undefined, t45707, uint32_t(2)); }))); t45710 ? Value(t45710) : ({ const Value t45708 = around_24332; ({ const Value t45709[] = {Value(function(w2777, "", 1, {Value(X_24344), wide4_24342}, 2))}; invoke(t45708, NM(55), SITE(29110), t45709, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t45716 = ({ const Value t45711[] = {K_24323, ({ const Value t45712[] = {Value(X_24344), Value(z_24335)}; call(PX_24327, undefined, t45712, uint32_t(2)); }), add(({ const Value t45713[] = {({ const Value t45714 = world_24324; ({ const Value t45715[] = {Value((X_24344 + 2.6))}; invoke(t45714, NM(40), SITE(29111), t45715, uint32_t(1)); }); }), Value(z_24335)}; call(PY_24328, undefined, t45713, uint32_t(2)); }), Value(2.0)), Value(m3_24336), ink_24341}; call(G.pen5_2241, undefined, t45711, uint32_t(5)); }); f2778(K_24323, t45716, r_24345, mat5_24340, i_24343->v, G16_24337, Value(X_24344)); });
}
} }
(void)f2780(K_24323);
return undefined;
}
Value w2775(const Call& c) { (void)c;  return Value(f2775(c[0])); }
// function 75673
Value w2802(const Call& c) { (void)c;     Value q2_24619 = c[0]; 
return ({ const Value t46298 = get(q2_24619, NM(1570), SITE(29453)); truthy(t46298) ? t46298 : Value(0.0); });
}
// oldhouse 75780
Value f2808(Value K_24661, Value P14_24662, Value r_24663, Value mat5_24664, double i_24665, double W8_24666, double X_24667) { Globals& G = *now_; 
const Value t46389 = K_24661; needObject(t46389); Value L3_24668 = get(t46389, NM(171), SITE(29502)); bool big3_24669 = less(get(P14_24662, NM(235), SITE(29503)), Value(5.0), 1); double w_24670 = (W8_24666 + 0.03); double t_24671 = Jmod((Jmod(num(get(get(K_24661, NM(121), SITE(29504)), NM(122), SITE(29505))), 24.0) + 24.0), 24.0); bool open11_24672 = ((t_24671 > 6.5) && less(Value(t_24671), add(Value(21.6), ({ const Value t46390[] = {Value(5.0)}; call(r_24663, undefined, t46390, uint32_t(1)); })), 0)); double kind3_24673 = (less(({ const Value t46393[] = {Value(1.0)}; call(r_24663, undefined, t46393, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t46392[] = {Value(1.0)}; call(r_24663, undefined, t46392, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t46391[] = {Value(1.0)}; call(r_24663, undefined, t46391, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_24674 = ({ const Value t46394[] = {({ Value t46396 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t46396, double(i32((num(({ const Value t46395[] = {Value(2.0)}; call(r_24663, undefined, t46395, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46394, uint32_t(1)); }); Value tile_24675 = ({ const Value t46397[] = {({ Value t46399 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t46399, double(i32((num(({ const Value t46398[] = {Value(3.0)}; call(r_24663, undefined, t46398, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46397, uint32_t(1)); });

if ((kind3_24673 == 0.0)) {
{
Value wall4_24685 = ({ const Value t46400[] = {({ Value t46402 = G.OCHRE_2329; element(t46402, double(i32((num(({ const Value t46401[] = {Value(4.0)}; call(r_24663, undefined, t46401, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46400, uint32_t(1)); });
(void)({ const Value t46403 = P14_24662; ({ const Value t46404[] = {Value(0.0), Value(0.0), Value(w_24670), Value(6.3), wall4_24685}; invoke(t46403, NM(82), SITE(29506), t46404, uint32_t(5)); }); });
(void)f2809(0.5, (w_24670 - 0.5), 2.6, P14_24662, open11_24672, K_24661, L3_24668, wood4_24674, i_24665, mat5_24664, big3_24669, r_24663, X_24667, w_24670);
(void)({ const Value t46405 = P14_24662; ({ const Value t46406[] = {Value((-0.05)), Value(2.95), Value((w_24670 + 0.1)), Value(0.3), wood4_24674}; invoke(t46405, NM(82), SITE(29507), t46406, uint32_t(5)); }); });
(void)f2807(K_24661, P14_24662, 0.0, w_24670, 3.15, 0.55, 0.5, tile_24675, false);
(void)({ const Value t46407[] = {K_24661, P14_24662, Value((w_24670 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_24674, ({ const Value t46408[] = {Value(20.0)}; call(r_24663, undefined, t46408, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46407, uint32_t(9)); });
(void)({ const Value t46409[] = {K_24661, P14_24662, Value((w_24670 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_24674, ({ const Value t46410[] = {Value(21.0)}; call(r_24663, undefined, t46410, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46409, uint32_t(9)); });
if (less(({ const Value t46411[] = {Value(6.0)}; call(r_24663, undefined, t46411, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46412 = P14_24662; ({ const Value t46413[] = {Value(0.2), Value(3.8), Value((w_24670 - 0.4)), Value(0.12), wood4_24674}; invoke(t46412, NM(82), SITE(29508), t46413, uint32_t(5)); }); });
(void)({ const Value t46414 = P14_24662; ({ const Value t46415[] = {({ Arr* t46416 = array(2); t46416->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_24670 - 0.2)), Value(4.55)})})); spread(t46416, ({ const Value t46417 = global(NM(154), SITE(29509)); ({ const Value t46418[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2811, "", 2, {Value(w_24670)}, 2))}; invoke(t46417, NM(100), SITE(29510), t46418, uint32_t(2)); }); })); Value{t46416}; }), wood4_24674, Value(0.9)}; invoke(t46414, NM(246), SITE(29511), t46415, uint32_t(3)); }); });
}
}
(void)f2807(K_24661, P14_24662, 0.0, w_24670, 6.2, 1.9, 0.55, tile_24675, big3_24669);
if (less(({ const Value t46419[] = {Value(7.0)}; call(r_24663, undefined, t46419, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46420[] = {K_24661, P14_24662, Value((less(({ const Value t46421[] = {Value(8.0)}; call(r_24663, undefined, t46421, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_24670 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_24665) & i32(63.0))), mat5_24664}; call(G.bougain_2331, undefined, t46420, uint32_t(8)); });
}
{ double e_24688 = 0.0;
for (; (e_24688 < 3.0); (e_24688 = (e_24688 + 1.0))) {
if (less(({ const Value t46423[] = {Value(i_24665), Value(e_24688), Value(9.0)}; call(G.hash_226, undefined, t46423, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46424[] = {K_24661, P14_24662, Value((w_24670 * (0.2 + (0.3 * e_24688)))), Value(2.55), ({ Value t46426 = G.NEON3_2236; element(t46426, ({ Value t46425 = G.SILK_2330; element(t46425, Jmod(double(i32((i_24665 + e_24688)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2332, undefined, t46424, uint32_t(5)); });
}
} }
if ((big3_24669 && less(({ const Value t46427[] = {Value(9.0)}; call(r_24663, undefined, t46427, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t46428 = P14_24662; ({ const Value t46429[] = {Value((w_24670 * 0.28)), Value(3.36), Value((w_24670 * 0.44)), Value(0.5), ({ const Value t46430[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_24664, undefined, t46430, uint32_t(1)); })}; invoke(t46428, NM(82), SITE(29512), t46429, uint32_t(5)); }); });
(void)({ const Value t46431 = P14_24662; ({ const Value t46432[] = {({ Value t46434 = listed({TX(2002), TX(2003), TX(2004), TX(2005), TX(649), TX(2006)}); element(t46434, double(i32((num(({ const Value t46433[] = {Value(10.0)}; call(r_24663, undefined, t46433, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_24670 / 2.0)), Value(3.46), Value(0.36), ({ const Value t46435 = K_24661; ({ const Value t46436[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t46435, NM(233), SITE(29513), t46436, uint32_t(2)); }); })}; invoke(t46431, NM(37), SITE(29514), t46432, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_24673 == 1.0)) {
{
Value wall4_24689 = ({ const Value t46437[] = {({ Value t46439 = G.WASH_2281; element(t46439, double(i32((num(({ const Value t46438[] = {Value(4.0)}; call(r_24663, undefined, t46438, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46437, uint32_t(1)); }); Value pale2_24690 = ({ const Value t46440[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_24664, undefined, t46440, uint32_t(1)); }); Value sh3_24691 = ({ const Value t46441[] = {({ Value t46443 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t46443, double(i32((num(({ const Value t46442[] = {Value(5.0)}; call(r_24663, undefined, t46442, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46441, uint32_t(1)); });
(void)({ const Value t46444 = P14_24662; ({ const Value t46445[] = {Value(0.0), Value(0.0), Value(w_24670), Value(8.1), wall4_24689}; invoke(t46444, NM(82), SITE(29515), t46445, uint32_t(5)); }); });
(void)f2809(0.7, (w_24670 - 0.7), 2.7, P14_24662, open11_24672, K_24661, L3_24668, wood4_24674, i_24665, mat5_24664, big3_24669, r_24663, X_24667, w_24670);
(void)({ const Value t46446 = P14_24662; ({ const Value t46447[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_24670 / 2.0)), Value(3.4)}), listed({Value((w_24670 - 0.5)), Value(3.3), Value((w_24670 - 0.45)), Value(2.6)}), listed({Value((w_24670 - 0.45)), Value(0.0)}), listed({Value(w_24670), Value(0.0)}), listed({Value(w_24670), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_24689}; invoke(t46446, NM(481), SITE(29516), t46447, uint32_t(2)); }); });
(void)({ const Value t46448 = P14_24662; ({ const Value t46449[] = {Value((-0.05)), Value(3.65), Value((w_24670 + 0.1)), Value(0.25), pale2_24690}; invoke(t46448, NM(82), SITE(29517), t46449, uint32_t(5)); }); });
{ double e_24692 = 0.0;
for (; (e_24692 < 3.0); (e_24692 = (e_24692 + 1.0))) {
{
double a2_24693 = (w_24670 * (0.13 + (0.27 * e_24692))); Value q2_24694 = ({ const Value t46451[] = {Value((20.0 + e_24692))}; call(r_24663, undefined, t46451, uint32_t(1)); });
(void)({ const Value t46452 = P14_24662; ({ const Value t46453[] = {Value(a2_24693), Value(4.0), Value((w_24670 * 0.2)), Value(0.7), ({ const Value t46454[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_24665, 3.0) + ((Jmod(i_24665, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_24664, undefined, t46454, uint32_t(1)); })}; invoke(t46452, NM(82), SITE(29518), t46453, uint32_t(5)); }); });
(void)({ const Value t46455 = P14_24662; ({ const Value t46456[] = {listed({listed({Value(a2_24693), Value(4.7)}), listed({Value(a2_24693), Value(6.3)}), listed({Value(a2_24693), Value(6.95), Value((a2_24693 + (w_24670 * 0.1))), Value(7.0)}), listed({Value((a2_24693 + (w_24670 * 0.2))), Value(6.95), Value((a2_24693 + (w_24670 * 0.2))), Value(6.3)}), listed({Value((a2_24693 + (w_24670 * 0.2))), Value(4.7)})}), (less(q2_24694, Value(0.5), 0) ? ({ const Value t46457[] = {K_24661, Value((num(q2_24694) * 2.0))}; call(G.pane3_2240, undefined, t46457, uint32_t(2)); }) : sh3_24691)}; invoke(t46455, NM(481), SITE(29519), t46456, uint32_t(2)); }); });
if (big3_24669) {
(void)({ const Value t46458 = P14_24662; ({ const Value t46459[] = {({ Arr* t46460 = array(2); t46460->push(listed({listed({Value((a2_24693 + (w_24670 * 0.1))), Value(4.7)}), listed({Value((a2_24693 + (w_24670 * 0.1))), Value(7.0)})})); spread(t46460, (less(q2_24694, Value(0.5), 0) ? Value(array()) : ({ const Value t46461 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t46462[] = {Value(function(w2812, "", 1, {Value(a2_24693), Value(w_24670)}, 2))}; invoke(t46461, NM(16), SITE(29520), t46462, uint32_t(1)); }); }))); Value{t46460}; }), ({ const Value t46463[] = {K_24661, Value(0.28)}; call(G.shade5_2313, undefined, t46463, uint32_t(2)); }), Value(0.6)}; invoke(t46458, NM(246), SITE(29521), t46459, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46464 = P14_24662; ({ const Value t46465[] = {Value((-0.12)), Value(7.95), Value((w_24670 + 0.24)), Value(0.4), pale2_24690}; invoke(t46464, NM(82), SITE(29522), t46465, uint32_t(5)); }); });
if (less(({ const Value t46466[] = {Value(6.0)}; call(r_24663, undefined, t46466, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46467 = P14_24662; ({ const Value t46468[] = {listed({listed({Value((w_24670 * 0.2)), Value(8.35)}), listed({Value((w_24670 * 0.3)), Value(9.3), Value((w_24670 / 2.0)), Value(9.4)}), listed({Value((w_24670 * 0.7)), Value(9.3), Value((w_24670 * 0.8)), Value(8.35)})}), wall4_24689}; invoke(t46467, NM(481), SITE(29523), t46468, uint32_t(2)); }); });
} else {
{
(void)({ const Value t46469 = P14_24662; ({ const Value t46470[] = {Value(0.0), Value(8.35), Value(w_24670), Value(0.7), wall4_24689}; invoke(t46469, NM(82), SITE(29524), t46470, uint32_t(5)); }); });
{ double e_24696 = 0.0;
for (; (e_24696 < 5.0); (e_24696 = (e_24696 + 1.0))) {
(void)({ const Value t46472 = P14_24662; ({ const Value t46473[] = {Value((0.3 + ((e_24696 * (w_24670 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_24690, Value(false)}; invoke(t46472, NM(82), SITE(29525), t46473, uint32_t(6)); }); });
} }
}
}
(void)f2807(K_24661, P14_24662, 0.1, (w_24670 - 0.2), 8.6, 1.1, 0.0, tile_24675, false);
if (less(({ const Value t46474[] = {Value(7.0)}; call(r_24663, undefined, t46474, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_24697 = ({ Value t46475 = G.NEON3_2236; element(t46475, element(G.SILK_2330, (Jmod(i_24665, 6.0) + ((Jmod(i_24665, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t46476(listed({Value(0.45), Value((w_24670 - 0.45))})); t46476.next();) { Value d_24698 = t46476.now();
(void)({ const Value t46477[] = {K_24661, P14_24662, d_24698, Value(2.4), q2_24697, Value(0.34)}; call(G.silk_2332, undefined, t46477, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_24673 == 2.0)) {
{
(void)({ const Value t46478 = P14_24662; ({ const Value t46479[] = {Value(0.0), Value(0.0), Value(w_24670), Value(2.9), ({ const Value t46480[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_24664, undefined, t46480, uint32_t(1)); })}; invoke(t46478, NM(82), SITE(29526), t46479, uint32_t(5)); }); });
(void)f2809(0.4, (w_24670 - 0.4), 2.3, P14_24662, open11_24672, K_24661, L3_24668, wood4_24674, i_24665, mat5_24664, big3_24669, r_24663, X_24667, w_24670);
(void)f2807(K_24661, P14_24662, (-0.1), (w_24670 + 0.2), 2.75, 2.2, 0.7, ({ const Value t46481[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_24664, undefined, t46481, uint32_t(1)); }), big3_24669);
if (big3_24669) {
{ double e_24699 = 0.0;
for (; (e_24699 < 4.0); (e_24699 = (e_24699 + 1.0))) {
(void)({ const Value t46483 = P14_24662; ({ const Value t46484[] = {({ const Value t46485[] = {Value(((i_24665 * 3.0) + e_24699)), Value((w_24670 * (0.2 + (0.22 * e_24699)))), Value((3.4 + (1.1 * num(({ const Value t46486[] = {Value(i_24665), Value(e_24699)}; call(G.hash_226, undefined, t46486, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t46485, uint32_t(7)); }), ({ const Value t46487[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_24664, undefined, t46487, uint32_t(1)); }), Value(false)}; invoke(t46483, NM(245), SITE(29527), t46484, uint32_t(3)); }); });
} }
}
{ double e_24700 = 0.0;
for (; (e_24700 < 2.0); (e_24700 = (e_24700 + 1.0))) {
(void)({ const Value t46489[] = {K_24661, P14_24662, Value((w_24670 * (0.3 + (0.4 * e_24700)))), Value(2.35), ({ Value t46491 = G.NEON3_2236; element(t46491, ({ Value t46490 = G.SILK_2330; element(t46490, Jmod(double(i32((i_24665 + e_24700)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2332, undefined, t46489, uint32_t(5)); });
} }
(void)({ const Value t46492 = P14_24662; ({ const Value t46493[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_24674}; invoke(t46492, NM(82), SITE(29528), t46493, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46494 = P14_24662; ({ const Value t46495[] = {Value(0.0), Value(0.0), Value(w_24670), Value(7.4), ({ const Value t46496[] = {({ Value t46498 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t46498, double(i32((num(({ const Value t46497[] = {Value(30.0)}; call(r_24663, undefined, t46497, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46496, uint32_t(1)); })}; invoke(t46494, NM(82), SITE(29529), t46495, uint32_t(5)); }); });
(void)({ const Value t46499 = P14_24662; ({ const Value t46500[] = {Value(0.0), Value(7.3), Value(w_24670), Value(0.5), ({ const Value t46501[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24664, undefined, t46501, uint32_t(1)); })}; invoke(t46499, NM(82), SITE(29530), t46500, uint32_t(5)); }); });
(void)({ const Value t46502 = P14_24662; ({ const Value t46503[] = {Value(0.1), Value(3.6), Value((w_24670 - 0.2)), Value(0.3), ({ const Value t46504[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24664, undefined, t46504, uint32_t(1)); })}; invoke(t46502, NM(82), SITE(29531), t46503, uint32_t(5)); }); });
Value sh3_24701 = ({ const Value t46505[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_24664, undefined, t46505, uint32_t(1)); });
{ double e_24702 = 0.0;
for (; (e_24702 < 2.0); (e_24702 = (e_24702 + 1.0))) {
{
(void)({ const Value t46507[] = {K_24661, P14_24662, Value((w_24670 * (0.22 + (0.42 * e_24702)))), Value(4.4), Value(0.75), Value(2.0), sh3_24701, ({ const Value t46508[] = {Value((20.0 + e_24702))}; call(r_24663, undefined, t46508, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46507, uint32_t(9)); });
(void)({ const Value t46509[] = {K_24661, P14_24662, Value((w_24670 * (0.22 + (0.42 * e_24702)))), Value(0.9), Value(0.75), Value(1.9), sh3_24701, ({ const Value t46510[] = {Value((23.0 + e_24702))}; call(r_24663, undefined, t46510, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46509, uint32_t(9)); });
}
} }
(void)f2807(K_24661, P14_24662, 0.3, (w_24670 - 0.6), 7.8, 1.3, 0.1, tile_24675, big3_24669);
if (less(({ const Value t46511[] = {Value(27.0)}; call(r_24663, undefined, t46511, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46512[] = {K_24661, P14_24662, Value((less(({ const Value t46513[] = {Value(28.0)}; call(r_24663, undefined, t46513, uint32_t(1)); }), Value(0.6), 0) ? (w_24670 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t46514[] = {Value(29.0)}; call(r_24663, undefined, t46514, uint32_t(1)); }))))), Value(4.0), ({ const Value t46515[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_24664, undefined, t46515, uint32_t(1)); })}; call(G.plant4_2286, undefined, t46512, uint32_t(6)); });
} else {
if (less(({ const Value t46516[] = {Value(28.0)}; call(r_24663, undefined, t46516, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t46517[] = {K_24661, P14_24662, Value((w_24670 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_24665) & i32(63.0))), mat5_24664}; call(G.bougain_2331, undefined, t46517, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 75993
Value w2824(const Call& c) { (void)c;   const double fl_24823 = num(c.fn->held_()[0]);  Value __24826 = c[0]; Value e_24827 = c[1]; 
return listed({listed({Value((2.0 + (num(e_24827) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_24827) * 3.6))), Value(((fl_24823 * 3.3) + 1.5))})});
}
// either3 77437
Value f2853(Value k_25102, Value A3_25099, Value B12_25100) { 
return ({ const Value t47305 = element(A3_25099, k_25102); truthy(t47305) ? t47305 : element(B12_25100, k_25102); });
}
// groves3 81809
Value f2909(Value K_25659, Value n3_25660, Value z_25661, Value i0_25662, Value N8_25663, Value x02_25664, Value dx_25665, Value SP_25666, Value Y_25667) { Globals& G = *now_; 
const Value t48487 = K_25659; needObject(t48487); Value c2_25668 = get(t48487, NM(128), SITE(30643)); Value css12_25669 = get(t48487, NM(233), SITE(30644)); Value L3_25670 = get(t48487, NM(171), SITE(30645)); Value world_25671 = get(t48487, NM(119), SITE(30646)); Value PX_25672 = get(t48487, NM(296), SITE(30647)); Value PY_25673 = get(t48487, NM(297), SITE(30648)); Value land_25674 = get(t48487, NM(78), SITE(30649)); Value f3_25675 = get(t48487, NM(181), SITE(30650)); Value dz_25676 = get(t48487, NM(285), SITE(30651)); Value G16_25677 = element(G.ROWS_2_2509, z_25661); double m3_25678 = (num(f3_25675) / num(add(z_25661, dz_25676))); double a2_25679 = (std::floor(((num(i0_25662) * num(dx_25665)) / num(G16_25677))) - 1.0); double b_25680 = (std::ceil(((num(add(i0_25662, N8_25663)) * num(dx_25665)) / num(G16_25677))) + 1.0); Value leaf4_25681 = ({ const Value t48488 = K_25659; ({ const Value t48489[] = {z_25661, ({ const Value t48490 = L3_25670; ({ const Value t48491[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t48490, NM(267), SITE(30652), t48491, uint32_t(1)); }); })}; invoke(t48488, NM(284), SITE(30653), t48489, uint32_t(2)); }); }); double d_25682 = Jmod(num(({ Value t48492 = get(world_25671, NM(351), SITE(30654)); add(t48492, Value((num(get(get(K_25659, NM(121), SITE(30655)), NM(122), SITE(30656))) / 24.0))); })), 365.0); double ripe_25683 = (((d_25682 > 300.0) || (d_25682 < 40.0)) ? 1.0 : ((d_25682 < 150.0) ? 0.7 : 0.12)); Value dots2_25684 = Value(array());
(void)({ const Value t48493 = c2_25668; invoke(t48493, NM(159), SITE(30657), nullptr, uint32_t(0)); });
double any2_25685 = 0.0;
{ double i_25686 = a2_25679;
for (; (i_25686 <= b_25680); (i_25686 = (i_25686 + 1.0))) {
{
double X_25687 = (i_25686 * num(G16_25677));
if ((((less(({ const Value t48495[] = {get(world_25671, NM(106), SITE(30658)), Value(1743.0), Value(i_25686), n3_25660}; call(G.hash_226, undefined, t48495, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t48496[] = {K_25659, Value(X_25687), TX(2047)}; call(G.share3_2504, undefined, t48496, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t48497[] = {K_25659, Value(X_25687), z_25661}; call(G.planted2_2510, undefined, t48497, uint32_t(3)); }))) || less(({ const Value t48498 = land_25674; ({ const Value t48499[] = {Value(X_25687), z_25661}; invoke(t48498, NM(306), SITE(30659), t48499, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_25661, Value(100.0), 0) && !truthy(({ const Value t48500 = K_25659; ({ const Value t48501[] = {Value(X_25687), Value(26.0)}; invoke(t48500, NM(305), SITE(30660), t48501, uint32_t(2)); }); })))) {
continue;
}
double j_25688 = Jround((X_25687 / num(dx_25665))); Value h0_25689 = ({ Value t48504 = get(element(get(land_25674, NM(611), SITE(30661)), n3_25660), NM(182), SITE(30662)); element(t48504, ({ const Value t48502 = land_25674; ({ const Value t48503[] = {n3_25660, f3_25675, Value(j_25688)}; invoke(t48502, NM(1380), SITE(30663), t48503, uint32_t(3)); }); })); }); Value x_25690 = ({ const Value t48505[] = {Value(X_25687), z_25661}; call(PX_25672, undefined, t48505, uint32_t(2)); }); Value y_25691 = add(({ const Value t48506[] = {h0_25689, z_25661}; call(PY_25673, undefined, t48506, uint32_t(2)); }), Value(1.5)); double R3_25692 = ((1.9 + (0.5 * num(({ const Value t48507[] = {Value(i_25686), Value(4.0), n3_25660}; call(G.hash_226, undefined, t48507, uint32_t(3)); })))) * m3_25678);
if ((less(x_25690, Value((num(get(get(K_25659, NM(82), SITE(30664)), NM(7), SITE(30665))) - (R3_25692 * 2.0))), 0) || less(x_25690, add(get(K_25659, NM(300), SITE(30666)), Value((R3_25692 * 2.0))), 1))) {
continue;
}
(any2_25685 = (any2_25685 + 1.0));
Value g_25693 = ({ Value t48509 = G.BUSH_2511; element(t48509, ({ double t48508 = Jmod(num(add(Value((i_25686 * 7.0)), n3_25660)), 6.0); (t48508 + ((Jmod(num(add(Value((i_25686 * 7.0)), n3_25660)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_25661, Value(400.0), 1)) {
{
(void)({ const Value t48510 = c2_25668; ({ const Value t48511[] = {add(x_25690, Value((R3_25692 * 1.1))), y_25691}; invoke(t48510, NM(166), SITE(30667), t48511, uint32_t(2)); }); });
(void)({ const Value t48512 = c2_25668; ({ const Value t48513[] = {x_25690, Value((num(y_25691) - (R3_25692 * 0.9))), Value((R3_25692 * 1.1)), Value(R3_25692), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t48512, NM(160), SITE(30668), t48513, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t48514 = c2_25668; ({ Arr* t48515 = array(1); spread(t48515, f2910(0.0, x_25690, g_25693, R3_25692, y_25691)); const Value t48515r = invoke(t48514, NM(166), SITE(30669), t48515->a, uint32_t(t48515->n)); keep(t48515); t48515r; }); });
{ double e_25696 = 1.0;
for (; (e_25696 < 14.0); (e_25696 = (e_25696 + 1.0))) {
{
Value p_25697 = f2910(e_25696, x_25690, g_25693, R3_25692, y_25691); Value q2_25698 = f2910((e_25696 + 1.0), x_25690, g_25693, R3_25692, y_25691);
(void)({ const Value t48517 = c2_25668; ({ const Value t48518[] = {element(p_25697, 0.0), element(p_25697, 1.0), Value((num(({ Value t48519 = element(p_25697, 0.0); add(t48519, element(q2_25698, 0.0)); })) / 2.0)), Value((num(({ Value t48520 = element(p_25697, 1.0); add(t48520, element(q2_25698, 1.0)); })) / 2.0))}; invoke(t48517, NM(212), SITE(30670), t48518, uint32_t(4)); }); });
}
} }
(void)({ const Value t48521 = c2_25668; ({ Arr* t48522 = array(1); spread(t48522, f2910(14.0, x_25690, g_25693, R3_25692, y_25691)); const Value t48522r = invoke(t48521, NM(165), SITE(30671), t48522->a, uint32_t(t48522->n)); keep(t48522); t48522r; }); });
(void)({ const Value t48523 = c2_25668; ({ Arr* t48524 = array(3); t48524->push(x_25690); t48524->push(add(y_25691, Value((0.06 * R3_25692)))); spread(t48524, f2910(0.0, x_25690, g_25693, R3_25692, y_25691)); const Value t48524r = invoke(t48523, NM(212), SITE(30672), t48524->a, uint32_t(t48524->n)); keep(t48524); t48524r; }); });
}
}
if (less(z_25661, Value(300.0), 0)) {
{ double e_25699 = 0.0;
for (; ({ double t48526 = e_25699; (t48526 < ((less(z_25661, Value(100.0), 0) ? 9.0 : 4.0) * ripe_25683)); }); (e_25699 = (e_25699 + 1.0))) {
{
double q2_25700 = ({ Value t48528 = ({ const Value t48527[] = {Value(i_25686), Value(e_25699), Value(11.0)}; call(G.hash_226, undefined, t48527, uint32_t(3)); }); (num(t48528) * G.TAU42_2467); }); double p_25701 = (0.25 + (0.65 * num(({ const Value t48529[] = {Value(i_25686), Value(e_25699), Value(12.0)}; call(G.hash_226, undefined, t48529, uint32_t(3)); }))));
(void)({ const Value t48530 = dots2_25684; ({ const Value t48531[] = {listed({add(x_25690, Value(((std::cos(q2_25700) * R3_25692) * p_25701))), Value(((num(y_25691) - R3_25692) + ((std::sin(q2_25700) * R3_25692) * p_25701)))})}; invoke(t48530, NM(2), SITE(30673), t48531, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_25685)) {
return undefined;
}
(void)({ const Value t48533 = ({ const Value t48532[] = {leaf4_25681}; call(css12_25669, undefined, t48532, uint32_t(1)); }); set(c2_25668, NM(25), t48533, SITE(30674)); t48533; });
(void)({ const Value t48534 = c2_25668; invoke(t48534, NM(161), SITE(30675), nullptr, uint32_t(0)); });
(void)({ const Value t48540 = ({ const Value t48535[] = {({ const Value t48536 = K_25659; ({ const Value t48537[] = {get(K_25659, NM(48), SITE(30676)), get(L3_25670, NM(274), SITE(30677)), Value((num(({ const Value t48538 = K_25659; ({ const Value t48539[] = {z_25661}; invoke(t48538, NM(292), SITE(30678), t48539, uint32_t(1)); }); })) * 0.8))}; invoke(t48536, NM(234), SITE(30679), t48537, uint32_t(3)); }); }), Value(0.34)}; call(css12_25669, undefined, t48535, uint32_t(2)); }); set(c2_25668, NM(158), t48540, SITE(30680)); t48540; });
(void)({ const double t48541 = 0.8; set(c2_25668, NM(162), Value(t48541), SITE(30681)); t48541; });
(void)({ const Value t48542 = c2_25668; invoke(t48542, NM(163), SITE(30682), nullptr, uint32_t(0)); });
if (truthy(({ const Value t48543 = lengthOf(dots2_25684, SITE(30683)); !truthy(t48543) ? t48543 : Value(less(get(L3_25670, NM(263), SITE(30684)), Value(0.03), 1)); }))) {
{
Value w_25702 = ({ const Value t48544[] = {Value((0.2 * m3_25678)), Value(1.0), Value(2.6)}; call(G.clamp4_222, undefined, t48544, uint32_t(3)); });
(void)({ const Value t48550 = ({ const Value t48545[] = {({ const Value t48546 = K_25659; ({ const Value t48547[] = {z_25661, ({ const Value t48548 = L3_25670; ({ const Value t48549[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t48548, NM(267), SITE(30685), t48549, uint32_t(1)); }); })}; invoke(t48546, NM(284), SITE(30686), t48547, uint32_t(2)); }); }), Value(0.95)}; call(css12_25669, undefined, t48545, uint32_t(2)); }); set(c2_25668, NM(25), t48550, SITE(30687)); t48550; });
for (Walk t48551(dots2_25684); t48551.next();) { const Value t48552 = listOf(t48551.now()); Value x_25703 = element(t48552, 0.0); Value y_25704 = element(t48552, 1.0);
(void)({ const Value t48553 = c2_25668; ({ const Value t48554[] = {Value((num(x_25703) - (num(w_25702) / 2.0))), Value((num(y_25704) - (num(w_25702) / 2.0))), w_25702, w_25702}; invoke(t48553, NM(44), SITE(30688), t48554, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 84136
Value w2968(const Call& c) { (void)c;   const double a2_26191 = num(c.fn->held_()[0]); const double b_26192 = num(c.fn->held_()[1]); Box* v_26200 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __26201 = c[0]; Value e_26202 = c[1]; 
return listed({Value(((a2_26191 + 0.5) + ((num(e_26202) * (b_26192 - 1.0)) / 24.0))), Value(({ double t49644 = (7.0 + (num(v_26200->v) * 3.0)); (t49644 + (1.1 * std::sin(num(({ double t49643 = (num(e_26202) * 0.8); add(Value(t49643), v_26200->v); }))))); }))});
}
// lockWord 87423
Value f3022(Value w_26637, Value s2_26638) { Globals& G = *now_; 
Value q2_26639 = ({ const Value t50843[] = {w_26637, s2_26638}; call(G.lockAt_2648, undefined, t50843, uint32_t(2)); });
if (!truthy(q2_26639)) {
return TX(2);
}
Value S37_26640 = ({ const Value t50844[] = {w_26637, q2_26639}; call(G.lockState_2656, undefined, t50844, uint32_t(2)); }); Value i_26641 = ({ const Value t50845[] = {q2_26639, s2_26638}; call(G.roomAt_2652, undefined, t50845, uint32_t(2)); });
if (!truthy(get(q2_26639, NM(84), SITE(31968)))) {
return TX(2102);
}
double h4_26642 = Jround((1013.0 * num(f2999(w_26637, s2_26638, undefined))));
return ((less(i_26641, Value(0.0), 0) || less(i_26641, get(q2_26639, NM(1586), SITE(31971)), 3)) ? TX(2) : ({ Value t50846 = glue({TX(2103), Value(h4_26642), TX(2104)}); add(t50846, (less(element(get(S37_26640, NM(217), SITE(31970)), i_26641), Value(0.02), 1) ? TX(2105) : (less(element(get(S37_26640, NM(217), SITE(31969)), i_26641), Value((-0.02)), 0) ? TX(2106) : TX(2)))); }));
}
Value w3022(const Call& c) { (void)c;  return Value(f3022(c[0], c[1])); }
// x 89021
Value f3058(double i_26903, Value PX_26886, double i0_26891, double dx_26890, Value z_26880) { 
return ({ const Value t51355[] = {Value(((i0_26891 + i_26903) * dx_26890)), z_26880}; call(PX_26886, undefined, t51355, uint32_t(2)); });
}
// sunLamps 89056
Value f3060(Value K_26908, Value Q2_26909, double z_26910, double cell3_26911, Value day17_26912, double len2_26913) { Globals& G = *now_; if (missing(len2_26913)) len2_26913 = 0.56; 
if (truthy(get(K_26908, NM(1595), SITE(32331)))) {
return undefined;
}
const Value t51364 = listOf(({ const Value t51363[] = {K_26908, Value(z_26910), Value(cell3_26911)}; call(G.span3_2740, undefined, t51363, uint32_t(3)); })); Value x02_26914 = element(t51364, 0.0); Value x12_26915 = element(t51364, 1.0); const Value t51365 = K_26908; needObject(t51365); Value c2_26916 = get(t51365, NM(128), SITE(32332)); Value col_26917 = ({ const Value t51366 = K_26908; ({ const Value t51367[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26912}; invoke(t51366, NM(234), SITE(32333), t51367, uint32_t(3)); }); }); double a2_26918 = (0.25 + (0.75 * num(day17_26912)));
{ double i_26919 = std::floor((num(x02_26914) / cell3_26911));
for (; ({ double t51369 = i_26919; (t51369 <= std::ceil((num(x12_26915) / cell3_26911))); }); (i_26919 = (i_26919 + 1.0))) {
{
double X_26920 = (i_26919 * cell3_26911); double R3_26921 = (({ Value t51376 = ({ const Value t51370 = Q2_26909; ({ const Value t51371[] = {Value(X_26920), Value(z_26910)}; invoke(t51370, NM(249), SITE(32334), t51371, uint32_t(2)); }); }); Value t51377 = ({ const Value t51372 = Q2_26909; ({ const Value t51373[] = {Value((X_26920 + (cell3_26911 * len2_26913))), Value(z_26910)}; invoke(t51372, NM(249), SITE(32335), t51373, uint32_t(2)); }); }); Jmin(Jmin(num(t51376), num(t51377)), num(({ const Value t51374 = Q2_26909; ({ const Value t51375[] = {Value((X_26920 + ((cell3_26911 * len2_26913) / 2.0))), Value(z_26910)}; invoke(t51374, NM(249), SITE(32336), t51375, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_26921 < 30.0)) {
continue;
}
Value xa_26922 = ({ const Value t51378 = K_26908; ({ const Value t51379[] = {Value(X_26920), Value(z_26910)}; invoke(t51378, NM(296), SITE(32337), t51379, uint32_t(2)); }); }); Value xb_26923 = ({ const Value t51380 = K_26908; ({ const Value t51381[] = {Value((X_26920 + (cell3_26911 * len2_26913))), Value(z_26910)}; invoke(t51380, NM(296), SITE(32338), t51381, uint32_t(2)); }); }); Value y_26924 = ({ const Value t51382 = K_26908; ({ const Value t51383[] = {add(({ const Value t51384 = Q2_26909; ({ const Value t51385[] = {Value(X_26920)}; invoke(t51384, NM(364), SITE(32339), t51385, uint32_t(1)); }); }), Value(R3_26921)), Value(z_26910)}; invoke(t51382, NM(297), SITE(32340), t51383, uint32_t(2)); }); }); double h4_26925 = Jmax(1.4, ({ double t51386 = (3.0 * num(get(K_26908, NM(181), SITE(32341)))); (t51386 / num(add(Value(z_26910), get(K_26908, NM(285), SITE(32342))))); }));
if (less(y_26924, Value((num(get(get(K_26908, NM(82), SITE(32343)), NM(8), SITE(32344))) - 60.0)), 0)) {
continue;
}
double r_26926 = (26.0 + (9000.0 / (z_26910 + 90.0))); Value g_26927 = ({ const Value t51387 = c2_26916; ({ const Value t51388[] = {Value(0.0), Value((num(y_26924) - (r_26926 * 0.3))), Value(0.0), add(y_26924, Value(r_26926))}; invoke(t51387, NM(265), SITE(32345), t51388, uint32_t(4)); }); });
(void)({ const Value t51389 = g_26927; ({ const Value t51390[] = {Value(0.0), ({ const Value t51391 = K_26908; ({ const Value t51392[] = {col_26917, Value(0.0)}; invoke(t51391, NM(233), SITE(32346), t51392, uint32_t(2)); }); })}; invoke(t51389, NM(43), SITE(32347), t51390, uint32_t(2)); }); });
(void)({ const Value t51393 = g_26927; ({ const Value t51394[] = {Value(0.24), ({ const Value t51395 = K_26908; ({ const Value t51396[] = {col_26917, Value((0.34 * a2_26918))}; invoke(t51395, NM(233), SITE(32348), t51396, uint32_t(2)); }); })}; invoke(t51393, NM(43), SITE(32349), t51394, uint32_t(2)); }); });
(void)({ const Value t51397 = g_26927; ({ const Value t51398[] = {Value(1.0), ({ const Value t51399 = K_26908; ({ const Value t51400[] = {col_26917, Value(0.0)}; invoke(t51399, NM(233), SITE(32350), t51400, uint32_t(2)); }); })}; invoke(t51397, NM(43), SITE(32351), t51398, uint32_t(2)); }); });
(void)({ const Value t51401 = g_26927; set(c2_26916, NM(25), t51401, SITE(32352)); t51401; });
(void)({ const Value t51402 = c2_26916; invoke(t51402, NM(159), SITE(32353), nullptr, uint32_t(0)); });
(void)({ const Value t51403 = c2_26916; ({ const Value t51404[] = {xa_26922, Value((num(y_26924) - (r_26926 * 0.3)))}; invoke(t51403, NM(166), SITE(32354), t51404, uint32_t(2)); }); });
(void)({ const Value t51405 = c2_26916; ({ const Value t51406[] = {xb_26923, Value((num(y_26924) - (r_26926 * 0.3)))}; invoke(t51405, NM(165), SITE(32355), t51406, uint32_t(2)); }); });
(void)({ const Value t51407 = c2_26916; ({ const Value t51408[] = {add(xb_26923, Value((r_26926 * 0.5))), add(y_26924, Value(r_26926))}; invoke(t51407, NM(165), SITE(32356), t51408, uint32_t(2)); }); });
(void)({ const Value t51409 = c2_26916; ({ const Value t51410[] = {Value((num(xa_26922) - (r_26926 * 0.5))), add(y_26924, Value(r_26926))}; invoke(t51409, NM(165), SITE(32357), t51410, uint32_t(2)); }); });
(void)({ const Value t51411 = c2_26916; invoke(t51411, NM(161), SITE(32358), nullptr, uint32_t(0)); });
(void)({ const Value t51416 = ({ const Value t51412 = K_26908; ({ const Value t51413[] = {({ const Value t51414 = K_26908; ({ const Value t51415[] = {col_26917, G.WHITE18_2737, Value(0.5)}; invoke(t51414, NM(234), SITE(32359), t51415, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_26912))))}; invoke(t51412, NM(233), SITE(32360), t51413, uint32_t(2)); }); }); set(c2_26916, NM(25), t51416, SITE(32361)); t51416; });
(void)({ const Value t51417 = c2_26916; ({ const Value t51418[] = {xa_26922, Value((num(y_26924) - (h4_26925 / 2.0))), Value((num(xb_26923) - num(xa_26922))), Value(h4_26925)}; invoke(t51417, NM(44), SITE(32362), t51418, uint32_t(4)); }); });
}
} }
return undefined;
}
// pussy 89224
Value f3075(Value K_27048, Value x_27049, double y_27050, double m3_27051, Value id_27052) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_952, NM(1603), SITE(32567)))) {
(void)({ Value t51695 = get(K_27048, NM(128), SITE(32568)); f737(t51695, TX(910), x_27049, Value(y_27050), Value(m3_27051), made(SHAPE(472), {Value((truthy(Jmod(num(id_27052), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t51691 = K_27048; ({ const Value t51692[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t51691, NM(233), SITE(32569), t51692, uint32_t(2)); }); }), add(Value((num(get(K_27048, NM(123), SITE(32570))) * 2.0)), id_27052), get(K_27048, NM(123), SITE(32571)), ({ Value t51693 = listed({TX(2117), TX(2118), TX(1033), TX(2119)}); element(t51693, Jmod(num(id_27052), 4.0)); }), ({ Value t51694 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t51694, Jmod(num(id_27052), 4.0)); })})); });
}
return undefined;
}
// function 89478
Value w3099(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value U2_27128 = c.fn->held_()[2]; const Value it_27208 = c.fn->held_()[3]; const double C5_27206 = num(c.fn->held_()[4]); const double z_27203 = num(c.fn->held_()[5]); const Value r_27200 = c.fn->held_()[6]; const Value i_27199 = c.fn->held_()[7];   
return f3027(K_27113, Q2_27114, U2_27128, it_27208, C5_27206, z_27203, r_27200, i_27199, G.KIOSK_2764);
}
// rockAt 89826
Value f3152(double u_27454, Value mixc16_27437, Value day17_27444) { 
return ({ const Value t52807[] = {({ const Value t52808[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_27454)}; call(mixc16_27437, undefined, t52808, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_27444))))}; call(mixc16_27437, undefined, t52807, uint32_t(3)); });
}
// P14 90470
Value f3210(Value q2_27887, Value K_27880, Value L3_27885) { 
return ({ const Value t53825 = K_27880; ({ const Value t53826[] = {({ const Value t53827 = L3_27885; ({ const Value t53828[] = {q2_27887}; invoke(t53827, NM(267), SITE(33809), t53828, uint32_t(1)); }); }), get(L3_27885, NM(78), SITE(33810)), Value(0.12)}; invoke(t53825, NM(234), SITE(33811), t53826, uint32_t(3)); }); });
}
Value w3210(const Call& c) { (void)c; const Value K_27880 = c.fn->held_()[0]; const Value L3_27885 = c.fn->held_()[1]; return Value(f3210(c[0], K_27880, L3_27885)); }
// redtower 95086
Value f3438(Value K_29628, double X_29629, double D9_29630) { Globals& G = *now_; if (missing(D9_29630)) D9_29630 = 820.0; 
const Value t57401 = K_29628; needObject(t57401); Value L3_29631 = get(t57401, NM(171), SITE(36062)); Value mixc16_29632 = get(t57401, NM(234), SITE(36063)); Value css12_29633 = get(t57401, NM(233), SITE(36064)); Value tone3_29634 = get(t57401, NM(284), SITE(36065)); Value c2_29635 = get(t57401, NM(128), SITE(36066)); double m3_29636 = ({ Value t57402 = get(K_29628, NM(181), SITE(36067)); (num(t57402) / num(add(Value(D9_29630), get(K_29628, NM(285), SITE(36068))))); }); Value x_29637 = ({ const Value t57403 = K_29628; ({ const Value t57404[] = {Value(X_29629), Value(D9_29630)}; invoke(t57403, NM(296), SITE(36069), t57404, uint32_t(2)); }); });
if ((less(x_29637, Value((num(get(get(K_29628, NM(82), SITE(36070)), NM(7), SITE(36071))) - (70.0 * m3_29636))), 0) || less(x_29637, add(get(K_29628, NM(300), SITE(36072)), Value((70.0 * m3_29636))), 1))) {
return undefined;
}
Value P14_29638 = ({ const Value t57405[] = {K_29628, x_29637, ({ const Value t57406 = K_29628; ({ const Value t57407[] = {Value((num(({ const Value t57408 = get(K_29628, NM(119), SITE(36073)); ({ const Value t57409[] = {Value(X_29629)}; invoke(t57408, NM(40), SITE(36074), t57409, uint32_t(1)); }); })) - 4.0)), Value(D9_29630)}; invoke(t57406, NM(297), SITE(36075), t57407, uint32_t(2)); }); }), Value(m3_29636), TX(1443)}; call(G.pen6_2956, undefined, t57405, uint32_t(5)); }); Value n3_29639 = ({ const Value t57410[] = {K_29628}; call(G.eve3_2965, undefined, t57410, uint32_t(1)); }); Value o_29640 = ({ const Value t57411[] = {({ const Value t57412[] = {({ const Value t57413[] = {({ const Value t57414[] = {Value(D9_29630), ({ const Value t57415 = L3_29631; ({ const Value t57416[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t57415, NM(267), SITE(36076), t57416, uint32_t(1)); }); })}; call(tone3_29634, undefined, t57414, uint32_t(2)); }), get(L3_29631, NM(78), SITE(36077)), Value((0.3 * (1.0 - num(get(L3_29631, NM(263), SITE(36078))))))}; call(mixc16_29632, undefined, t57413, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_29639)))}; call(mixc16_29632, undefined, t57412, uint32_t(3)); })}; call(css12_29633, undefined, t57411, uint32_t(1)); }); Value w_29641 = ({ const Value t57417[] = {({ const Value t57418[] = {({ const Value t57419[] = {({ const Value t57420[] = {Value(D9_29630), ({ const Value t57421 = L3_29631; ({ const Value t57422[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t57421, NM(267), SITE(36079), t57422, uint32_t(1)); }); })}; call(tone3_29634, undefined, t57420, uint32_t(2)); }), get(L3_29631, NM(78), SITE(36080)), Value((0.3 * (1.0 - num(get(L3_29631, NM(263), SITE(36081))))))}; call(mixc16_29632, undefined, t57419, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_29639)))}; call(mixc16_29632, undefined, t57418, uint32_t(3)); })}; call(css12_29633, undefined, t57417, uint32_t(1)); });
if (less(n3_29639, Value(0.05), 1)) {
(void)({ const Value t57423[] = {K_29628, x_29637, ({ const Value t57424 = P14_29638; ({ const Value t57425[] = {Value(150.0)}; invoke(t57424, NM(241), SITE(36082), t57425, uint32_t(1)); }); }), Value((190.0 * m3_29636)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_29639)))}; call(G.glow2_2242, undefined, t57423, uint32_t(6)); });
}
double lw_29643 = Jmax(1.0, (2.6 * m3_29636));
(void)f3440(0.0, 145.0, o_29640, (lw_29643 * 1.7), lw_29643, P14_29638);
Value X12_29645 = Value(array());
{ double h4_29653 = 0.0; double i_29654 = 0.0;
for (; (h4_29653 < 250.0); (i_29654 = (i_29654 + 1.0))) {
{
double s2_29655 = ((h4_29653 < 145.0) ? Jmax(9.0, (num(f3439(h4_29653)) * 0.75)) : 9.0); double q2_29656 = Jmin(250.0, (h4_29653 + s2_29655));
(void)({ const Value t57427 = X12_29645; ({ const Value t57428[] = {listed({listed({Value((-num(f3439(h4_29653)))), Value(h4_29653)}), listed({f3439(q2_29656), Value(q2_29656)})}), listed({listed({f3439(h4_29653), Value(h4_29653)}), listed({Value((-num(f3439(q2_29656)))), Value(q2_29656)})}), listed({listed({Value((-num(f3439(q2_29656)))), Value(q2_29656)}), listed({f3439(q2_29656), Value(q2_29656)})})}; invoke(t57427, NM(2), SITE(36083), t57428, uint32_t(3)); }); });
(void)(h4_29653 = q2_29656);
}
} }
(void)({ const Value t57429 = P14_29638; ({ const Value t57430[] = {X12_29645, o_29640, Value(Jmax(0.55, (lw_29643 * 0.42)))}; invoke(t57429, NM(246), SITE(36084), t57430, uint32_t(3)); }); });
(void)({ const Value t57431 = P14_29638; ({ const Value t57432[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_29640}; invoke(t57431, NM(481), SITE(36085), t57432, uint32_t(3)); }); });
(void)f3440(145.0, 170.0, o_29640, (lw_29643 * 1.4), lw_29643, P14_29638);
(void)f3440(170.0, 198.0, w_29641, (lw_29643 * 1.4), lw_29643, P14_29638);
(void)f3440(198.0, 226.0, o_29640, (lw_29643 * 1.3), lw_29643, P14_29638);
(void)f3440(226.0, 250.0, w_29641, (lw_29643 * 1.2), lw_29643, P14_29638);
(void)({ const Value t57433 = P14_29638; ({ const Value t57434[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_29640, Value(false)}; invoke(t57433, NM(245), SITE(36086), t57434, uint32_t(3)); }); });
(void)({ const Value t57435 = P14_29638; ({ const Value t57436[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_29641, Value(false)}; invoke(t57435, NM(82), SITE(36087), t57436, uint32_t(6)); }); });
(void)({ const Value t57437 = P14_29638; ({ const Value t57438[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_29641, Value(false)}; invoke(t57437, NM(82), SITE(36088), t57438, uint32_t(6)); }); });
(void)({ const Value t57439 = P14_29638; ({ const Value t57440[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_29641, Value(false)}; invoke(t57439, NM(82), SITE(36089), t57440, uint32_t(6)); }); });
(void)({ const Value t57441 = P14_29638; ({ const Value t57442[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t57443[] = {({ const Value t57444[] = {({ const Value t57445[] = {({ const Value t57446 = L3_29631; ({ const Value t57447[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t57446, NM(267), SITE(36090), t57447, uint32_t(1)); }); }), get(L3_29631, NM(274), SITE(36091)), Value(0.3)}; call(mixc16_29632, undefined, t57445, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_29639}; call(mixc16_29632, undefined, t57444, uint32_t(3)); })}; call(css12_29633, undefined, t57443, uint32_t(1)); }), Value(false)}; invoke(t57441, NM(82), SITE(36092), t57442, uint32_t(6)); }); });
(void)({ const Value t57448 = P14_29638; ({ const Value t57449[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_29641, Value(false)}; invoke(t57448, NM(82), SITE(36093), t57449, uint32_t(6)); }); });
if (less(n3_29639, Value(0.05), 1)) {
{
(void)({ const Value t57451 = ({ const Value t57450[] = {G.RED15_2949, n3_29639}; call(css12_29633, undefined, t57450, uint32_t(2)); }); set(c2_29635, NM(25), t57451, SITE(36094)); t57451; });
(void)({ const Value t57452 = c2_29635; ({ const Value t57453[] = {Value((num(x_29637) - 1.0)), Value((num(({ const Value t57454 = P14_29638; ({ const Value t57455[] = {Value(334.0)}; invoke(t57454, NM(241), SITE(36095), t57455, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57452, NM(44), SITE(36096), t57453, uint32_t(4)); }); });
}
}
return undefined;
}
// function 95298
Value w3457(const Call& c) { (void)c;     Value v_29810 = c[0]; 
return Value((num(v_29810) * 0.72));
}
// strip5 95615
Value f3500(Value za_30044, Value ha_30045, Value zb_30046, Value hb_30047, Value col_30048, Value c2_29998, Value l_30026, Value PX_30003, Value PY_30004, Value world_30002) { 
(void)({ const Value t58597 = c2_29998; invoke(t58597, NM(159), SITE(36545), nullptr, uint32_t(0)); });
(void)({ const Value t58598 = l_30026; ({ const Value t58599[] = {Value(function(w3501, "", 2, {c2_29998, PX_30003, za_30044, ha_30045, PY_30004, world_30002}, 2))}; invoke(t58598, NM(21), SITE(36546), t58599, uint32_t(1)); }); });
{ double i_30051 = (num(lengthOf(l_30026, SITE(36547))) - 1.0);
for (; (i_30051 >= 0.0); (i_30051 = (i_30051 - 1.0))) {
(void)({ const Value t58601 = c2_29998; ({ const Value t58602[] = {({ const Value t58603[] = {element(l_30026, i_30051), ({ const Value t58604[] = {element(l_30026, i_30051)}; call(zb_30046, undefined, t58604, uint32_t(1)); })}; call(PX_30003, undefined, t58603, uint32_t(2)); }), ({ Value t58607 = element(l_30026, i_30051); Value t58608 = ({ const Value t58605[] = {element(l_30026, i_30051)}; call(zb_30046, undefined, t58605, uint32_t(1)); }); f3497(t58607, t58608, ({ const Value t58606[] = {element(l_30026, i_30051)}; call(hb_30047, undefined, t58606, uint32_t(1)); }), PY_30004, world_30002); })}; invoke(t58601, NM(165), SITE(36548), t58602, uint32_t(2)); }); });
} }
(void)({ const Value t58609 = c2_29998; invoke(t58609, NM(164), SITE(36549), nullptr, uint32_t(0)); });
(void)({ const Value t58610 = col_30048; set(c2_29998, NM(25), t58610, SITE(36550)); t58610; });
(void)({ const Value t58611 = c2_29998; invoke(t58611, NM(161), SITE(36551), nullptr, uint32_t(0)); });
return undefined;
}
// function 95980
Value w3538(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30310 = c.fn->held_()[0];  Value X_30319 = c[0]; 
return ({ const Value t59217[] = {K_30310, X_30319}; call(G.deckAt_3055, undefined, t59217, uint32_t(2)); });
}
// leaf4 100866
Value f3651(Value q2_31265) { 
return ({ const Value t61874 = ({ const Value t61871 = ({ const Value t61869 = q2_31265; !truthy(t61869) ? t61869 : Value(({ Value t61868 = element(q2_31265, 1.0); less(t61868, Value((num(element(q2_31265, 0.0)) * 1.12)), 1); })); }); !truthy(t61871) ? t61871 : Value(({ Value t61870 = element(q2_31265, 1.0); less(t61870, Value((num(element(q2_31265, 2.0)) * 1.3)), 1); })); }); !truthy(t61874) ? t61874 : Value(less(({ Value t61873 = ({ Value t61872 = element(q2_31265, 0.0); add(t61872, element(q2_31265, 1.0)); }); add(t61873, element(q2_31265, 2.0)); }), Value(330.0), 0)); });
}
// function 105003
Value w3883(const Call& c) { (void)c;   const Value f3_32978 = c.fn->held_()[0];  Value v_32996 = c[0]; Value i_32997 = c[1]; 
return Value(std::sqrt((num(v_32996) * num(element(f3_32978, i_32997)))));
}
// clear2 107293
bool f3940(Value i_33510, Value j_33511, Value box10_33504) { Globals& G = *now_; 
return less(({ const Value t65538[] = {element(element(box10_33504, i_33510), 0.0), element(element(box10_33504, i_33510), 1.0), element(element(box10_33504, j_33511), 0.0), element(element(box10_33504, j_33511), 1.0)}; call(G.cross3_3413, undefined, t65538, uint32_t(4)); }), Value(0.15), 1);
}
// function 107575
Value w3974(const Call& c) { (void)c;   const Value s2_33588 = c.fn->held_()[0]; const double N8_33661 = num(c.fn->held_()[1]);  Value __33668 = c[0]; Value i_33669 = c[1]; 
return ({ Value t66021 = get(s2_33588, NM(222), SITE(40695)); add(t66021, Value(({ Value t66020 = get(s2_33588, NM(4), SITE(40696)); (num(t66020) * (0.5 - (0.5 * std::cos(((M_PI * num(i_33669)) / N8_33661))))); }))); });
}
// function 107692
Value w4009(const Call& c) { (void)c;     Value a2_33843 = c[0]; Value b_33844 = c[1]; 
return Value((num(a2_33843) - num(b_33844)));
}
// function 107970
Value w4059(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_34095 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_34096 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_34051 = c.fn->held_()[2]; const double q2_34063 = num(c.fn->held_()[3]); const double k_34057 = num(c.fn->held_()[4]);  Value s2_34129 = c[0]; 
return Value(less(({ const Value t66542[] = {get(s2_34129, NM(222), SITE(41094)), get(s2_34129, NM(223), SITE(41095)), f4057(x02_34095->v, card3_34051, q2_34063, k_34057), f4057(x12_34096->v, card3_34051, q2_34063, k_34057)}; call(G.cross3_3413, undefined, t66542, uint32_t(4)); }), Value(0.0), 1));
}
// arena 109393
Value f4169(Value sc_34762, Value L3_34763, Value out10_34764) { Globals& G = *now_; 
Value m3_34765 = get(get(sc_34762, NM(4), SITE(41972)), NM(92), SITE(41973)); Value S03_34766 = get(m3_34765, NM(77), SITE(41974)); double a2_34767 = (num(get(out10_34764, NM(77), SITE(41975))) - num(S03_34766)); Value b_34768 = add(Value(a2_34767), get(out10_34764, NM(58), SITE(41976))); Value cache2_34769 = construct(global(NM(396), SITE(41977)), nullptr, uint32_t(0));


Value E2_34778 = get(m3_34765, NM(75), SITE(41978)); Value F6_34779 = get(m3_34765, NM(1704), SITE(41979)); Value S37_34780 = ({ const Value t67661[] = {get(sc_34762, NM(4), SITE(41980))}; call(G.siteOf_3331, undefined, t67661, uint32_t(1)); }); bool home2_34781 = equal(S37_34780, get(G.SITES_3322, NM(447), SITE(41981)));
(void)({ const Value t67663 = out10_34764; Value t67662 = get(t67663, NM(258), SITE(41982)); if (!truthy(t67662)) { t67662 = Value(array()); set(t67663, NM(258), t67662, SITE(41983)); } t67662; });
{ double X_34917 = a2_34767;
for (; less(Value(X_34917), b_34768, 0); (void)(X_34917 = (X_34917 + 10.0))) {
{
if ((less(Value((X_34917 + 5.0)), E2_34778, 1) || ({ double t67665 = (X_34917 + 5.0); (t67665 < (-G.BACK2_3509)); }))) {
{
if (truthy(get(S37_34780, NM(249), SITE(41984)))) {
{
if ((({ double t67666 = X_34917; less(Value(t67666), add(E2_34778, Value(20.0)), 0); }) && ({ double t67667 = X_34917; (t67667 > ((-G.BACK2_3509) - 30.0)); }))) {
(void)({ double t67668 = X_34917; double t67669 = (X_34917 + 10.0); double t67670 = (G.EL2_3504 - 0.01); double t67671 = (G.ER2_3505 + 0.01); f4193(Value(t67668), Value(t67669), t67670, Value(t67671), Value((-0.01)), get(S37_34780, NM(291), SITE(41985)), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
continue;
}
}
(void)({ double t67679 = X_34917; double t67680 = (X_34917 + 10.0); double t67681 = (G.EL2_3504 - 0.01); double t67682 = (G.ER2_3505 + 0.01); double t67683 = ((less(Value((X_34917 + 5.0)), E2_34778, 1) && ({ double t67672 = X_34917; less(Value(t67672), add(E2_34778, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4193(Value(t67679), Value(t67680), t67681, Value(t67682), Value(t67683), f4191(((less(Value((X_34917 + 5.0)), E2_34778, 1) && ({ double t67678 = X_34917; less(Value(t67678), add(E2_34778, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t67673 = sc_34762; ({ const Value t67674[] = {get(({ Value t67677 = get(get(sc_34762, NM(78), SITE(41986)), NM(372), SITE(41987)); element(t67677, element(({ const Value t67675 = get(sc_34762, NM(4), SITE(41988)); ({ const Value t67676[] = {add(S03_34766, Value(X_34917))}; invoke(t67675, NM(400), SITE(41989), t67676, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(41990))}; invoke(t67673, NM(939), SITE(41991), t67674, uint32_t(1)); }); })), sc_34762), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
if ((({ double t67684 = (X_34917 + 5.0); less(Value(t67684), add(E2_34778, Value(30.0)), 1); }) || ({ double t67685 = (X_34917 + 5.0); (t67685 < (-G.BACK2_3509)); }))) {
continue;
}
}
}
if (home2_34781) {
for (Walk t67686(listed({Value((-1.0)), Value(1.0)})); t67686.next();) { Value s2_34918 = t67686.now();
{
double o_34919 = (less(s2_34918, Value(0.0), 0) ? (G.EL2_3504 - 0.15) : (G.ER2_3505 + 0.15)); double i_34920 = std::floor((X_34917 / 10.0)); Value p_34921 = ({ const Value t67687[] = {Value(77.0), Value(i_34920), add(s2_34918, Value(2.0))}; call(G.hash_226, undefined, t67687, uint32_t(3)); }); Value paint4_34922 = (((X_34917 < 140.0) || (std::fabs((X_34917 - num(F6_34779))) < 90.0)) ? Value(double(i32(i_34920) & i32(1.0))) : Value((Jmod(i_34920, 5.0) == 0.0))); Value c2_34923 = (truthy(paint4_34922) ? ({ Value t67688 = G.PANEL4_3527; element(t67688, double(i32((num(p_34921) * 5.0)) | i32(0.0))); }) : G.CONC3_3520);
(void)({ double t67689 = X_34917; double t67690 = (X_34917 + 10.0); f4192(Value(t67689), Value(t67690), o_34919, Value(o_34919), 0.0, Value(0.16), f4189(G.CONC3_3520, 0.55), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67691 = X_34917; double t67692 = (X_34917 + 10.0); f4192(Value(t67691), Value(t67692), o_34919, Value(o_34919), 0.16, Value(0.92), f4189(c2_34923, 0.92), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67693 = X_34917; double t67694 = (X_34917 + 10.0); double t67695 = (o_34919 + (num(s2_34918) * 0.32)); f4193(Value(t67693), Value(t67694), o_34919, Value(t67695), Value(0.92), f4191(f4189(G.CONC3_3520, 1.12), sc_34762), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67696 = X_34917; double t67697 = (X_34917 + 10.0); double t67698 = (o_34919 + (num(s2_34918) * 0.32)); double t67699 = (o_34919 + (num(s2_34918) * 0.32)); f4192(Value(t67696), Value(t67697), t67698, Value(t67699), 0.0, Value(0.92), f4189(G.CONC3_3520, 0.6), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67700 = X_34917; double t67701 = (X_34917 + 10.0); double t67702 = (o_34919 + (num(s2_34918) * 0.32)); double t67703 = (o_34919 + (num(s2_34918) * (G.OFF_3518 + 9.0))); f4193(Value(t67700), Value(t67701), t67702, Value(t67703), Value(0.0), f4191(G.TAR_3523, sc_34762), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
}
} }
Value seats2_34782 = Value(array());
(void)f4170(S37_34780, E2_34778, a2_34767, b_34768, L3_34763, F6_34779, home2_34781, m3_34765, sc_34762, S03_34766, seats2_34782, out10_34764, cache2_34769);

if (home2_34781) {
{ Box* n3_34926 = box(Value(std::ceil(((a2_34767 - 4.0) / G.G12_3512))));
for (bool t67704 = false;; t67704 = true) { if (t67704) { n3_34926 = box(n3_34926->v); (n3_34926->v = Value((num(n3_34926->v) + 1.0)));
 } if (!less(Value((({ Value t67705 = n3_34926->v; (num(t67705) * G.G12_3512); }) + 4.0)), b_34768, 0)) break;
for (Walk t67706(listed({Value((-1.0)), Value(1.0)})); t67706.next();) { Value s2_34927 = t67706.now();
{
double X_34928 = (({ Value t67707 = n3_34926->v; (num(t67707) * G.G12_3512); }) + 4.0);
if (((X_34928 < (-40.0)) || less(Value(X_34928), add(F6_34779, Value(70.0)), 1))) {
continue;
}
double o0_34929 = ({ double t67708 = (less(s2_34927, Value(0.0), 0) ? G.EL2_3504 : G.ER2_3505); (t67708 + (num(s2_34927) * G.OFF_3518)); }); double kind3_34930 = f4195(num(n3_34926->v), s2_34927); double X12_34931 = (X_34928 + G.W3_3513);
if (!truthy(kind3_34930)) {
continue;
}
{ double r_34935 = 0.0;
for (; ({ double t67710 = r_34935; (t67710 < G.ROWS7_3514); }); (r_34935 = (r_34935 + 1.0))) {
{
double o_34936 = (o0_34929 + ({ double t67711 = (num(s2_34927) * r_34935); (t67711 * G.DEEP3_3516); })); double y_34937 = ({ double t67713 = G.LOW8_3517; (t67713 + ({ double t67712 = r_34935; (t67712 * G.RISE4_3515); })); });
(void)({ double t67715 = (truthy(r_34935) ? (y_34937 - G.RISE4_3515) : 0.0); f4192(Value(X_34928), Value(X12_34931), o_34936, Value(o_34936), t67715, Value(y_34937), ({ Value t67714 = G.SEAT4_3522; f4189(t67714, (truthy(r_34935) ? 0.78 : 0.62)); }), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67716 = (o_34936 + (num(s2_34927) * G.DEEP3_3516)); f4193(Value(X_34928), Value(X12_34931), o_34936, Value(t67716), Value(y_34937), f4191(f4189(G.SEAT4_3522, 1.06), sc_34762), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67717 = (o_34936 + (num(s2_34927) * G.DEEP3_3516)); f4192(Value(X_34928), Value(X_34928), o_34936, Value(t67717), 0.0, Value(y_34937), f4189(G.CONC3_3520, 0.7), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
double oB_34932 = (o0_34929 + ({ double t67718 = (num(s2_34927) * G.ROWS7_3514); (t67718 * G.DEEP3_3516); })); double top2_34933 = ({ double t67720 = G.LOW8_3517; (t67720 + ({ double t67719 = (G.ROWS7_3514 - 1.0); (t67719 * G.RISE4_3515); })); });
(void)({ double t67721 = (oB_34932 + (num(s2_34927) * 0.12)); f4192(Value(X_34928), Value(X_34928), oB_34932, Value(t67721), 0.0, Value((top2_34933 + 1.1)), f4189(G.CONC3_3520, 0.6), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)f4192(Value(X_34928), Value(X12_34931), oB_34932, Value(oB_34932), top2_34933, Value((top2_34933 + 1.1)), f4189(({ Value t67723 = G.PANEL4_3527; element(t67723, double(i32((num(({ const Value t67722[] = {Value(8.0), n3_34926->v, add(s2_34927, Value(2.0))}; call(G.hash_226, undefined, t67722, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)({ double t67724 = (o0_34929 - (num(s2_34927) * 0.1)); double t67725 = (o0_34929 - (num(s2_34927) * 0.1)); double t67726 = (G.LOW8_3517 + 0.5); double t67727 = (G.LOW8_3517 + 0.56); f4192(Value(X_34928), Value(X12_34931), t67724, Value(t67725), t67726, Value(t67727), G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double q2_34938 = 0.0;
for (; (q2_34938 <= 5.0); (q2_34938 = (q2_34938 + 1.0))) {
(void)({ double t67731 = (X_34928 + (({ double t67729 = q2_34938; (t67729 * G.W3_3513); }) / 5.0)); double t67732 = ((X_34928 + (({ double t67730 = q2_34938; (t67730 * G.W3_3513); }) / 5.0)) + 0.07); double t67733 = (o0_34929 - (num(s2_34927) * 0.1)); double t67734 = (o0_34929 - (num(s2_34927) * 0.1)); double t67735 = (G.LOW8_3517 + 0.5); f4192(Value(t67731), Value(t67732), t67733, Value(t67734), 0.0, Value(t67735), G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
} }
if ((kind3_34930 == 2.0)) {
{
double y_34939 = (top2_34933 + 3.3);
for (Walk t67736(listed({Value(0.0), Value(0.5), Value(1.0)})); t67736.next();) { Value q2_34941 = t67736.now();
(void)({ double t67737 = (X_34928 + (num(q2_34941) * (G.W3_3513 - 0.3))); double t67738 = ((X_34928 + (num(q2_34941) * (G.W3_3513 - 0.3))) + 0.3); double t67739 = (oB_34932 - (num(s2_34927) * 0.3)); f4194(t67737, Value(t67738), t67739, Value(oB_34932), top2_34933, y_34939, f4189(G.STEEL6_3521, 0.8), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
double e_34940 = (o0_34929 + (num(s2_34927) * 0.4));
(void)({ double t67740 = (oB_34932 + (num(s2_34927) * 0.4)); f4193(Value((X_34928 - 0.4)), Value((X12_34931 + 0.4)), e_34940, Value(t67740), Value(y_34939), f4189(G.STEEL6_3521, 0.55), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t67741 = L3_34763; ({ const Value t67742[] = {f4188(Value((X_34928 - 0.4)), Value(e_34940), Value(y_34939), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(Value((X_34928 - 0.4)), Value((oB_34932 + (num(s2_34927) * 0.4))), Value(y_34939), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(Value((X_34928 - 0.4)), Value((oB_34932 + (num(s2_34927) * 0.4))), Value((y_34939 + 0.3)), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(Value((X_34928 - 0.4)), Value(e_34940), Value((y_34939 + 0.55)), out10_34764, cache2_34769, sc_34762, S03_34766), G.WHITE27_3526}; invoke(t67741, NM(1626), SITE(41992), t67742, uint32_t(5)); }); });
(void)f4192(Value((X_34928 - 0.4)), Value((X12_34931 + 0.4)), e_34940, Value(e_34940), y_34939, Value((y_34939 + 0.55)), f4189(({ Value t67744 = G.PANEL4_3527; element(t67744, double(i32((num(({ const Value t67743[] = {Value(8.0), n3_34926->v, add(s2_34927, Value(2.0))}; call(G.hash_226, undefined, t67743, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
}
}
double full_34934 = (0.93 - (0.5 * Jpow(num(({ const Value t67745[] = {Value((std::fabs((X_34928 - (num(F6_34779) * 0.15))) / Jmax(250.0, num(F6_34779))))}; call(G.clamp4_222, undefined, t67745, uint32_t(1)); })), 1.5)));
{ Box* r_34942 = box(Value(0.0));
for (bool t67746 = false;; t67746 = true) { if (t67746) { r_34942 = box(r_34942->v); (r_34942->v = Value((num(r_34942->v) + 1.0)));
 } if (!({ Value t67747 = r_34942->v; less(t67747, Value(G.ROWS7_3514), 0); })) break;
{ Box* i_34943 = box(Value(0.0));
for (bool t67748 = false;; t67748 = true) { if (t67748) { i_34943 = box(i_34943->v); (i_34943->v = Value((num(i_34943->v) + 1.0)));
 } if (!less(i_34943->v, Value(40.0), 0)) break;
{

if (less(f4196(1.0, n3_34926, s2_34927, r_34942, i_34943), Value((full_34934 * 0.86)), 1)) {
continue;
}
Value q2_34945 = ({ double t67754 = ((X_34928 + 0.5) + (({ Value t67750 = ({ Value t67749 = add(i_34943->v, Value(0.25)); add(t67749, Value((0.5 * num(f4196(2.0, n3_34926, s2_34927, r_34942, i_34943))))); }); (num(t67750) * (G.W3_3513 - 1.0)); }) / 40.0)); double t67755 = (o0_34929 + (num(s2_34927) * (({ Value t67751 = r_34942->v; (num(t67751) * G.DEEP3_3516); }) + 0.42))); f4188(Value(t67754), Value(t67755), Value(({ double t67753 = G.LOW8_3517; (t67753 + ({ Value t67752 = r_34942->v; (num(t67752) * G.RISE4_3515); })); })), out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t67756 = seats2_34782; ({ const Value t67757[] = {listed({q2_34945, Value(double(i32(({ Value t67758 = f4196(3.0, n3_34926, s2_34927, r_34942, i_34943); (num(t67758) * G.FANS_3286); })) | i32(0.0))), f4196(4.0, n3_34926, s2_34927, r_34942, i_34943), f4196(5.0, n3_34926, s2_34927, r_34942, i_34943)})}; invoke(t67756, NM(2), SITE(41993), t67757, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_34781) {
{ double n3_34947 = std::ceil(((a2_34767 - 1.5) / G.G12_3512));
for (; less(Value((({ double t67760 = n3_34947; (t67760 * G.G12_3512); }) + 1.5)), b_34768, 0); (n3_34947 = (n3_34947 + 1.0))) {
{
double X_34948 = (({ double t67761 = n3_34947; (t67761 * G.G12_3512); }) + 1.5);
if (((X_34948 < (-40.0)) || less(Value(X_34948), E2_34778, 1))) {
continue;
}
for (Walk t67762(listed({Value((-1.0)), Value(1.0)})); t67762.next();) { Value s2_34949 = t67762.now();
{
double o_34950 = ({ double t67763 = (less(s2_34949, Value(0.0), 0) ? G.EL2_3504 : G.ER2_3505); (t67763 + (num(s2_34949) * 1.5)); });
(void)f4194((X_34948 - 0.11), Value((X_34948 + 0.11)), (o_34950 - 0.11), Value((o_34950 + 0.11)), 0.0, 10.4, G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)({ double t67764 = (o_34950 - (num(s2_34949) * 0.55)); double t67765 = (o_34950 - (num(s2_34949) * 0.2)); f4194((X_34948 - 0.9), Value((X_34948 + 0.9)), t67764, Value(t67765), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t67766 = get(out10_34764, NM(258), SITE(41994)); ({ const Value t67767[] = {made(SHAPE(591), {f4188(Value(X_34948), Value((o_34950 - (num(s2_34949) * 0.6))), Value(10.4), out10_34764, cache2_34769, sc_34762, S03_34766), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_34947 * 2.0)), s2_34949), f4188(Value(X_34948), Value((o_34950 - (num(s2_34949) * 4.4))), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766)})}; invoke(t67766, NM(2), SITE(41995), t67767, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t67768 = f4190(Value(G.TREE2_3511), a2_34767, b_34768); !t67768 ? Value(t67768) : get(S37_34780, NM(552), SITE(41996)); }))) {
{
{
Value K_34953 = ({ const Value t67769[] = {Value(0.0), Value((-1.0)), S37_34780}; construct(G.Kit_3316, t67769, uint32_t(3)); });
(void)({ const double t67770 = 1.0; set(K_34953, NM(1701), Value(t67770), SITE(41997)); t67770; });
(void)({ const Value t67771 = K_34953; ({ const Value t67772[] = {Value((G.TREE2_3511 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t67771, NM(1748), SITE(41998), t67772, uint32_t(4)); }); });
for (Walk t67773(get(K_34953, NM(181), SITE(41999))); t67773.next();) { Value f3_34954 = t67773.now();
(void)({ const Value t67774 = L3_34763; ({ Arr* t67775 = array(3); spread(t67775, ({ const Value t67776 = get(f3_34954, NM(221), SITE(42000)); ({ const Value t67777[] = {Value(function(w4197, "", 1, {out10_34764, cache2_34769, sc_34762, S03_34766}, 2))}; invoke(t67776, NM(16), SITE(42001), t67777, uint32_t(1)); }); })); t67775->push(get(f3_34954, NM(128), SITE(42002))); t67775->push(get(f3_34954, NM(135), SITE(42003))); const Value t67775r = invoke(t67774, NM(1626), SITE(42004), t67775->a, uint32_t(t67775->n)); keep(t67775); t67775r; }); });
}
}
double o_34951 = G.MID2_3510; Value bam_34952 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t67778(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t67778.next();) { const Value t67779 = listOf(t67778.now()); Value e_34956 = element(t67779, 0.0); Value l_34957 = element(t67779, 1.0);
(void)({ const Value t67780 = L3_34763; ({ const Value t67781[] = {({ double t67782 = (G.TREE2_3511 - 0.05); f4188(Value(t67782), Value((num(add(Value(o_34951), e_34956)) - 0.03)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t67783 = (G.TREE2_3511 - 0.05); f4188(Value(t67783), add(add(Value(o_34951), e_34956), Value(0.03)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t67784 = (G.TREE2_3511 - 0.05); f4188(Value(t67784), add(add(add(Value(o_34951), e_34956), Value(0.03)), l_34957), Value(3.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t67785 = (G.TREE2_3511 - 0.05); f4188(Value(t67785), add(Value((num(add(Value(o_34951), e_34956)) - 0.03)), l_34957), Value(3.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), bam_34952, Value(3.0)}; invoke(t67780, NM(1626), SITE(42005), t67781, uint32_t(6)); }); });
}
(void)({ double t67786 = (G.TREE2_3511 - 0.08); double t67787 = (G.TREE2_3511 + 0.02); f4194(t67786, Value(t67787), (o_34951 - 0.3), Value((o_34951 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67788 = (G.TREE2_3511 - 0.085); double t67789 = (G.TREE2_3511 - 0.085); f4192(Value(t67788), Value(t67789), (o_34951 - 0.24), Value((o_34951 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34958 = 0.0;
for (; (i_34958 < 7.0); (i_34958 = (i_34958 + 1.0))) {
for (Walk t67791(listed({Value((-0.145)), Value(0.145)})); t67791.next();) { Value e_34959 = t67791.now();
{
(void)({ double t67793 = (G.TREE2_3511 - 0.1); Value t67794 = add(Value(o_34951), e_34959); Value t67795 = ({ const Value t67792[] = {Value(i_34958)}; call(G.ROW5_3506, undefined, t67792, uint32_t(1)); }); double t67796 = ((i_34958 < 2.0) ? 0.1 : 0.125); f4181(t67793, t67794, t67795, t67796, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67798 = (G.TREE2_3511 - 0.115); Value t67799 = add(Value(o_34951), e_34959); Value t67800 = ({ const Value t67797[] = {Value(i_34958)}; call(G.ROW5_3506, undefined, t67797, uint32_t(1)); }); double t67801 = ((i_34958 < 2.0) ? 0.08 : 0.1); f4181(t67798, t67799, t67800, t67801, ((i_34958 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34958 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34958 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
} }
for (Walk t67802(listed({Value((-1.0)), Value(1.0)})); t67802.next();) { Value e_34960 = t67802.now();
{ double i_34961 = 0.0;
for (; (i_34961 < 3.0); (i_34961 = (i_34961 + 1.0))) {
(void)({ double t67806 = ({ double t67804 = (G.TREE2_3511 - 0.3); (t67804 + (i_34961 * 0.3)); }); double t67807 = ({ double t67805 = (G.TREE2_3511 - 0.02); (t67805 + (i_34961 * 0.3)); }); double t67808 = ((o_34951 + (num(e_34960) * 0.36)) - 0.12); double t67809 = ((o_34951 + (num(e_34960) * 0.36)) + 0.12); f4194(t67806, Value(t67807), t67808, Value(t67809), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
} }
}
}
} else {
if (f4190(Value(G.TREE2_3511), a2_34767, b_34768)) {
{
double o_34962 = G.MID2_3510;
(void)({ double t67810 = (G.TREE2_3511 - 0.06); double t67811 = (G.TREE2_3511 + 0.06); f4194(t67810, Value(t67811), (o_34962 - 0.06), Value((o_34962 + 0.06)), 0.0, 0.8, G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67812 = (G.TREE2_3511 - 0.35); double t67813 = (G.TREE2_3511 + 0.35); f4194(t67812, Value(t67813), (o_34962 - 0.3), Value((o_34962 + 0.3)), 0.0, 0.12, f4189(G.CONC3_3520, 0.8), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67814 = (G.TREE2_3511 - 0.1); double t67815 = (G.TREE2_3511 + 0.1); f4194(t67814, Value(t67815), (o_34962 - 0.29), Value((o_34962 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34963 = 0.0;
for (; (i_34963 < 7.0); (i_34963 = (i_34963 + 1.0))) {
for (Walk t67817(listed({Value((-0.145)), Value(0.145)})); t67817.next();) { Value e_34964 = t67817.now();
(void)({ double t67819 = (G.TREE2_3511 - 0.115); Value t67820 = add(Value(o_34962), e_34964); Value t67821 = ({ const Value t67818[] = {Value(i_34963)}; call(G.ROW5_3506, undefined, t67818, uint32_t(1)); }); double t67822 = ((i_34963 < 2.0) ? 0.085 : 0.105); f4181(t67819, t67820, t67821, t67822, ((i_34963 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34963 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34963 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
}
}
if (f4190(Value(0.0), a2_34767, b_34768)) {
for (Walk t67823(G.BOXES3_3503); t67823.next();) { Value o_34965 = t67823.now();
{
double m4_34966 = (G.FIRST3_3448 / 2.0);
(void)({ double t67824 = (num(o_34965) - 0.13); Value t67825 = add(o_34965, Value(0.13)); f4194((m4_34966 - 0.21), Value((m4_34966 + 0.21)), t67824, t67825, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67826 = (num(o_34965) - 0.07); Value t67827 = add(o_34965, Value(0.07)); f4194((m4_34966 - 0.16), Value((m4_34966 + 0.16)), t67826, t67827, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
if (f4190(Value(0.0), a2_34767, b_34768)) {
for (Walk t67828(listed({Value(0.0), Value(G.FIRST3_3448)})); t67828.next();) { Value X_34967 = t67828.now();
for (Walk t67829(G.BOXES3_3503); t67829.next();) { Value o_34968 = t67829.now();
{
(void)({ double t67830 = (num(X_34967) - 0.035); Value t67831 = add(X_34967, Value(0.035)); double t67832 = (num(o_34968) - 0.05); Value t67833 = add(o_34968, Value(0.05)); f4194(t67830, t67831, t67832, t67833, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67834 = (num(X_34967) - 0.036); double t67835 = (num(X_34967) - 0.036); double t67836 = (num(o_34968) - 0.05); Value t67837 = add(o_34968, Value(0.05)); f4192(Value(t67834), Value(t67835), t67836, t67837, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
}
if (truthy(({ const bool t67838 = f4190(F6_34779, a2_34767, b_34768); !t67838 ? Value(t67838) : get(S37_34780, NM(249), SITE(42006)); }))) {
{
double n3_34969 = 22.0; double w_34970 = (({ double t67839 = G.ER2_3505; (t67839 - G.EL2_3504); }) / n3_34969);
{ double i_34971 = 0.0;
for (; (i_34971 < n3_34969); (i_34971 = (i_34971 + 1.0))) {
for (Walk t67841(listed({Value(0.0), Value(1.0)})); t67841.next();) { Value j_34972 = t67841.now();
(void)({ double t67846 = (num(F6_34779) - 0.06); double t67847 = (num(F6_34779) - 0.06); double t67848 = ({ double t67842 = G.EL2_3504; (t67842 + (i_34971 * w_34970)); }); double t67849 = ({ double t67843 = G.EL2_3504; (t67843 + ((i_34971 + 1.0) * w_34970)); }); double t67850 = ({ double t67844 = (num(get(S37_34780, NM(249), SITE(42007))) - 0.32); (t67844 + (num(j_34972) * 0.14)); }); double t67851 = ({ double t67845 = (num(get(S37_34780, NM(249), SITE(42008))) - 0.18); (t67845 + (num(j_34972) * 0.14)); }); f4192(Value(t67846), Value(t67847), t67848, Value(t67849), t67850, Value(t67851), (truthy(double(i32(num(add(Value(i_34971), j_34972))) & i32(1.0))) ? G.WHITE27_3526 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
} else {
if (truthy(({ const bool t67852 = f4190(F6_34779, a2_34767, b_34768); !t67852 ? Value(t67852) : get(S37_34780, NM(552), SITE(42009)); }))) {
(void)f4183(L3_34763, F6_34779, out10_34764, cache2_34769, sc_34762, S03_34766);
} else {
if (f4190(F6_34779, a2_34767, b_34768)) {
{
for (Walk t67853(listed({Value((G.EL2_3504 - 0.9)), Value((G.ER2_3505 + 0.9))})); t67853.next();) { Value o_34975 = t67853.now();
(void)({ double t67854 = (num(F6_34779) - 0.3); Value t67855 = add(F6_34779, Value(0.3)); double t67856 = (num(o_34975) - 0.3); Value t67857 = add(o_34975, Value(0.3)); f4194(t67854, t67855, t67856, t67857, 0.0, 7.5, f4189(G.STEEL6_3521, 0.9), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
double n3_34973 = 24.0; double w_34974 = ((({ double t67858 = G.ER2_3505; (t67858 - G.EL2_3504); }) + 2.4) / n3_34973);
{ double i_34976 = 0.0;
for (; (i_34976 < n3_34973); (i_34976 = (i_34976 + 1.0))) {
{ double j_34977 = 0.0;
for (; (j_34977 < 3.0); (j_34977 = (j_34977 + 1.0))) {
(void)({ double t67864 = (num(F6_34779) - 0.31); double t67865 = (num(F6_34779) - 0.31); double t67866 = ({ double t67861 = (G.EL2_3504 - 1.2); (t67861 + (i_34976 * w_34974)); }); double t67867 = ({ double t67862 = (G.EL2_3504 - 1.2); (t67862 + ((i_34976 + 1.0) * w_34974)); }); double t67868 = (5.9 + (j_34977 * w_34974)); double t67869 = (5.9 + ((j_34977 + 1.0) * w_34974)); f4192(Value(t67864), Value(t67865), t67866, Value(t67867), t67868, Value(t67869), (truthy(double(i32(({ double t67863 = i_34976; (t67863 + j_34977); })) & i32(1.0))) ? G.WHITE27_3526 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
} }
} }
(void)({ double t67870 = (num(F6_34779) - 0.31); Value t67871 = add(F6_34779, Value(0.31)); double t67872 = (G.EL2_3504 - 1.2); double t67873 = (G.ER2_3505 + 1.2); f4193(Value(t67870), t67871, t67872, Value(t67873), Value(5.9), G.DARK8_3524, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34978 = 0.0;
for (; (i_34978 < 4.0); (i_34978 = (i_34978 + 1.0))) {
(void)({ const Value t67875 = get(out10_34764, NM(258), SITE(42010)); ({ const Value t67876[] = {made(SHAPE(591), {({ double t67878 = (num(F6_34779) - 0.5); f4188(Value(t67878), Value(({ double t67877 = (G.EL2_3504 + 1.3); (t67877 + (i_34978 * 2.6)); })), Value(5.8), out10_34764, cache2_34769, sc_34762, S03_34766); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t67880 = (num(F6_34779) - 1.0); f4188(Value(t67880), Value(({ double t67879 = (G.EL2_3504 + 1.3); (t67879 + (i_34978 * 2.6)); })), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766); })})}; invoke(t67875, NM(2), SITE(42011), t67876, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_34782, SITE(42012)))) {
{
Value B12_34979 = ({ const Value t67881[] = {Value(((num(lengthOf(seats2_34782, SITE(42013))) * 6.0) * 24.0))}; construct(global(NM(1749), SITE(42014)), t67881, uint32_t(1)); }); Value f3_34980 = ({ const Value t67882[] = {B12_34979}; construct(global(NM(510), SITE(42015)), t67882, uint32_t(1)); }); Value u_34981 = ({ const Value t67883[] = {B12_34979}; construct(global(NM(1137), SITE(42016)), t67883, uint32_t(1)); });
double n3_34982 = 0.0;
for (Walk t67884(seats2_34782); t67884.next();) { const Value t67885 = listOf(t67884.now()); Value q2_34983 = element(t67885, 0.0); Value kind3_34984 = element(t67885, 1.0); Value die2_34985 = element(t67885, 2.0); Value h4_34986 = element(t67885, 3.0);
for (Walk t67886(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t67886.next();) { const Value t67887 = listOf(t67886.now()); Value x_34987 = element(t67887, 0.0); Value y_34988 = element(t67887, 1.0);
{
double i_34989 = (n3_34982 * 6.0); double j_34990 = ((n3_34982 * 24.0) + 20.0);
(void)({ const Value t67888 = element(q2_34983, 0.0); put(f3_34980, Value(i_34989), t67888); t67888; });
(void)({ const Value t67889 = element(q2_34983, 1.0); put(f3_34980, Value((i_34989 + 1.0)), t67889); t67889; });
(void)({ const Value t67890 = element(q2_34983, 2.0); put(f3_34980, Value((i_34989 + 2.0)), t67890); t67890; });
(void)({ const Value t67891 = x_34987; put(f3_34980, Value((i_34989 + 3.0)), t67891); t67891; });
(void)({ const Value t67892 = y_34988; put(f3_34980, Value((i_34989 + 4.0)), t67892); t67892; });
(void)({ const Value t67893 = kind3_34984; put(u_34981, Value(j_34990), t67893); t67893; });
(void)({ const double t67894 = (num(die2_34985) * 255.0); put(u_34981, Value((j_34990 + 1.0)), Value(t67894)); t67894; });
(void)({ const double t67895 = (num(h4_34986) * 255.0); put(u_34981, Value((j_34990 + 2.0)), Value(t67895)); t67895; });
(void)({ const double t67896 = 255.0; put(u_34981, Value((j_34990 + 3.0)), Value(t67896)); t67896; });
(n3_34982 = (n3_34982 + 1.0));
}
}
}
(void)({ const Value t67900 = ({ const Value t67897 = get(sc_34762, NM(312), SITE(42017)); ({ const Value t67898[] = {TX(2483), ({ const Value t67899[] = {B12_34979}; construct(global(NM(1137), SITE(42018)), t67899, uint32_t(1)); })}; invoke(t67897, NM(1733), SITE(42019), t67898, uint32_t(2)); }); }); set(out10_34764, NM(1454), t67900, SITE(42020)); t67900; });
}
}
return undefined;
}
Value w4169(const Call& c) { (void)c;  return Value(f4169(c[0], c[1], c[2])); }
// indoors 109505
Value f4171(Value S37_34780, Value E2_34778, double a2_34767, Value b_34768, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; 
Value R3_34790 = get(S37_34780, NM(249), SITE(42063)); Value y12_34791 = add(E2_34778, Value(12.0)); double y02_34792 = ((-G.BACK2_3509) - 8.0);
{ double X_34793 = a2_34767;
for (; less(Value(X_34793), b_34768, 0); (void)(X_34793 = (X_34793 + 10.0))) {
if ((less(Value(X_34793), y12_34791, 0) && (X_34793 > (y02_34792 - 10.0)))) {
(void)({ double t67958 = X_34793; double t67959 = (X_34793 + 10.0); double t67960 = (G.EL2_3504 - 0.15); double t67961 = (G.ER2_3505 + 0.15); f4193(Value(t67958), Value(t67959), t67960, Value(t67961), R3_34790, f4189(get(S37_34780, NM(654), SITE(42064)), 0.62), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
{ double X_34794 = (std::ceil(((a2_34767 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t67963 = X_34794; (t67963 < (num(b_34768) - 0.000001)); }); (void)(X_34794 = (X_34794 + 8.0))) {
{
if ((less(Value(X_34794), y12_34791, 1) || (X_34794 < y02_34792))) {
continue;
}
(void)({ double t67964 = (X_34794 - 0.2); double t67965 = (X_34794 + 0.2); double t67966 = (G.EL2_3504 - 0.15); double t67967 = (G.ER2_3505 + 0.15); double t67968 = (num(R3_34790) - 0.3); f4193(Value(t67964), Value(t67965), t67966, Value(t67967), Value(t67968), f4189(get(S37_34780, NM(654), SITE(42065)), 0.55), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67969 = (X_34794 - 0.2); double t67970 = (X_34794 - 0.2); double t67971 = (G.EL2_3504 - 0.15); double t67972 = (G.ER2_3505 + 0.15); double t67973 = (num(R3_34790) - 0.3); f4192(Value(t67969), Value(t67970), t67971, Value(t67972), t67973, R3_34790, f4189(get(S37_34780, NM(654), SITE(42066)), 0.82), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
for (Walk t67974(listed({Value((-3.7)), Value(0.0)})); t67974.next();) { Value o_34795 = t67974.now();
for (Walk t67975(listed({Value(2.0), Value(6.0)})); t67975.next();) { Value e_34796 = t67975.now();
{
if ((equal(e_34796, Value(6.0)) && less(({ const Value t67976[] = {Value(91.0), Value(X_34794), o_34795}; call(G.hash_226, undefined, t67976, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t67977 = (num(add(Value(X_34794), e_34796)) - 0.12); Value t67978 = add(add(Value(X_34794), e_34796), Value(0.12)); double t67979 = (num(o_34795) - 1.15); Value t67980 = add(o_34795, Value(1.15)); double t67981 = (num(R3_34790) - 0.2); double t67982 = (num(R3_34790) - 0.1); f4194(t67977, t67978, t67979, t67980, t67981, t67982, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67983 = (num(add(Value(X_34794), e_34796)) - 0.11); Value t67984 = add(add(Value(X_34794), e_34796), Value(0.11)); double t67985 = (num(o_34795) - 1.13); Value t67986 = add(o_34795, Value(1.13)); double t67987 = (num(R3_34790) - 0.21); f4193(Value(t67983), t67984, t67985, t67986, Value(t67987), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67988 = (num(add(Value(X_34794), e_34796)) - 0.125); double t67989 = (num(add(Value(X_34794), e_34796)) - 0.125); double t67990 = (num(o_34795) - 1.13); Value t67991 = add(o_34795, Value(1.13)); double t67992 = (num(R3_34790) - 0.19); double t67993 = (num(R3_34790) - 0.11); f4192(Value(t67988), Value(t67989), t67990, t67991, t67992, Value(t67993), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
}
} }
for (Walk t67994(listed({listed({Value(y02_34792), Value(1.0)}), listed({y12_34791, Value(1.0)})})); t67994.next();) { const Value t67995 = listOf(t67994.now()); Value X_34797 = element(t67995, 0.0); Value k_34798 = element(t67995, 1.0);
if (f4190(X_34797, a2_34767, b_34768)) {
{
double L__34799 = (G.EL2_3504 - 17.2); double R__34800 = (G.ER2_3505 + 17.2);
(void)f4192(X_34797, X_34797, L__34799, Value(R__34800), 0.0, R3_34790, f4189(get(S37_34780, NM(654), SITE(42067)), 1.02), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)({ double t67996 = (num(X_34797) - (0.02 * num(k_34798))); double t67997 = (num(X_34797) - (0.02 * num(k_34798))); f4192(Value(t67996), Value(t67997), L__34799, Value(R__34800), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34801 = 0.0;
for (; (i_34801 < 14.0); (i_34801 = (i_34801 + 1.0))) {
(void)({ const Value t67999 = L3_34763; ({ const Value t68000[] = {({ double t68001 = (num(X_34797) - 0.03); f4188(Value(t68001), Value((L__34799 + (i_34801 * 2.2))), Value(1.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68002 = (num(X_34797) - 0.03); f4188(Value(t68002), Value(((L__34799 + (i_34801 * 2.2)) + 0.8)), Value(1.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68003 = (num(X_34797) - 0.03); f4188(Value(t68003), Value(((L__34799 + (i_34801 * 2.2)) + 1.3)), Value(1.5), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68004 = (num(X_34797) - 0.03); f4188(Value(t68004), Value(((L__34799 + (i_34801 * 2.2)) + 0.5)), Value(1.5), out10_34764, cache2_34769, sc_34762, S03_34766); }), G.DARK8_3524, Value(3.0)}; invoke(t67999, NM(1626), SITE(42068), t68000, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// f3 113452
Value w4461(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113475
Value w4466(const Call& c) { (void)c;   const Value skin3_36368 = c.fn->held_()[0];  Value p_36528 = c[0]; 
return Value(({ Value t70903 = get(skin3_36368, NM(13), SITE(43826)); (num(t70903) - num(element(p_36528, 1.0))); }));
}
// function 113673
Value w4511(const Call& c) { (void)c;     Value q2_36835 = c[0]; 
return Value((({ Value t71057 = element(q2_36835, 0.0); (num(t71057) - (num(element(q2_36835, 2.0)) / 2.0)); }) - 1.0));
}
// four3 113738
Value f4518(Value q2_36892, Value k_36893, Value n4_36894, Value uv_36895, double m4_36896, Value out__36376, Value put6_36151, Value shine3_36374, Value V3_36150, Value len2_36112) { if (missing(m4_36896)) m4_36896 = 0.0; 
for (Walk t71079((truthy(({ const Value t71080[] = {element(q2_36892, 0.0), element(q2_36892, 1.0), element(q2_36892, 2.0), n4_36894}; call(out__36376, undefined, t71080, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71079.next();) { Value i_36897 = t71079.now();
(void)({ Value t71082 = element(q2_36892, i_36897); Value t71083 = (truthy(uv_36895) ? ({ const Value t71081[] = {element(q2_36892, i_36897)}; call(uv_36895, undefined, t71081, uint32_t(1)); }) : (equal(k_36893, Value(5.0)) ? shine3_36374 : listed({Value(0.0), Value(0.0)}))); f4422(t71082, t71083, (equal(k_36893, Value(5.0)) ? Value(0.0) : k_36893), Value(m4_36896), n4_36894, V3_36150, len2_36112); });
}
return undefined;
}
// function 116404
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37263 = c.fn->held_()[0];   
(void)({ const Value t71831 = P14_37263; ({ const Value t71832[] = {({ const Value t71833[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3628, undefined, t71833, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t71831, NM(181), SITE(44227), t71832, uint32_t(2)); }); });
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
// function 131815
Value w4643(const Call& c) { (void)c;      
return Value(1.0);
}
// on13 137179
Value f4700(Value r_37864, double deg_37865, Value B12_37840) { 
double a2_37866 = ((deg_37865 * M_PI) / 180.0);
return listed({({ Value t73261 = get(B12_37840, NM(126), SITE(45098)); add(t73261, Value((num(r_37864) * std::sin(a2_37866)))); }), ({ Value t73262 = get(B12_37840, NM(53), SITE(45099)); add(t73262, Value((num(r_37864) * std::cos(a2_37866)))); })});
}
// h4 138207
double f4714(double n3_38076, double seed2_38064) { 
double q2_38077 = (std::sin(((seed2_38064 * 12.9) + (n3_38076 * 78.2))) * 43758.5);
return (q2_38077 - std::floor(q2_38077));
}
// order3 145955
Value f4785(Value songs_38461, Value rnd5_38463) { Globals& G = *now_; 
Value left_38469 = ({ const Value t74394[] = {songs_38461, rnd5_38463}; call(G.mix15_4446, undefined, t74394, uint32_t(2)); }); Value out10_38470 = Value(array());
while (truthy(lengthOf(left_38469, SITE(45774)))) {
{
Value n3_38471 = Value(object()); Value was_38472 = ({ const Value t74395 = out10_38470; ({ const Value t74396[] = {Value((-1.0))}; invoke(t74395, NM(53), SITE(45775), t74396, uint32_t(1)); }); });
for (Walk t74397(left_38469); t74397.next();) { Value q3_38476 = t74397.now();
(void)({ Value t74400 = get(q3_38476, NM(22), SITE(45777)); ({ const Value t74399 = add(({ const Value t74398 = element(n3_38471, get(q3_38476, NM(22), SITE(45776))); truthy(t74398) ? t74398 : Value(0.0); }), Value(1.0)); put(n3_38471, t74400, t74399); t74399; }); });
}
Value must_38473 = ({ const Value t74401 = left_38469; ({ const Value t74402[] = {Value(function(w4786, "", 1, {n3_38471, left_38469}, 2))}; invoke(t74401, NM(52), SITE(45778), t74402, uint32_t(1)); }); }); Value free4_38474 = ({ const Value t74403 = (truthy(lengthOf(must_38473, SITE(45779))) ? must_38473 : left_38469); ({ const Value t74404[] = {Value(function(w4787, "", 1, {was_38472}, 2))}; invoke(t74403, NM(52), SITE(45780), t74404, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_38474, SITE(45781)))) {
return null;
}
Value q2_38475 = ({ const Value t74407 = ({ const Value t74405 = free4_38474; ({ const Value t74406[] = {Value(function(w4788, "", 1, {was_38472}, 2))}; invoke(t74405, NM(355), SITE(45782), t74406, uint32_t(1)); }); }); !t74407.none() ? t74407 : element(free4_38474, 0.0); });
(void)({ const Value t74408 = out10_38470; ({ const Value t74409[] = {element(({ const Value t74410 = left_38469; ({ const Value t74411[] = {({ const Value t74412 = left_38469; ({ const Value t74413[] = {q2_38475}; invoke(t74412, NM(357), SITE(45783), t74413, uint32_t(1)); }); }), Value(1.0)}; invoke(t74410, NM(318), SITE(45784), t74411, uint32_t(2)); }); }), 0.0)}; invoke(t74408, NM(2), SITE(45785), t74409, uint32_t(1)); }); });
}
}
return ((({ Value t74416 = get(element(out10_38470, 0.0), NM(22), SITE(45786)); equal(t74416, get(({ const Value t74414 = out10_38470; ({ const Value t74415[] = {Value((-1.0))}; invoke(t74414, NM(53), SITE(45787), t74415, uint32_t(1)); }); }), NM(22), SITE(45788))); }) && less(lengthOf(out10_38470, SITE(45789)), Value(1.0), 1)) ? null : out10_38470);
}
// amends 151324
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
// function 151500
Value w4923(const Call& c) { (void)c;     Value t2_38967 = c[0]; 
return get(t2_38967, NM(64), SITE(46916));
}
// on13 153068
Value f4989(Value k_39212, Value mine5_39203, Value car3_39200, Value out10_39207) { 
if (truthy(({ const Value t76109 = mine5_39203; !truthy(t76109) ? t76109 : Value(!truthy(element(get(car3_39200, NM(2048), SITE(47468)), k_39212))); }))) {
(void)({ const Value t76110 = out10_39207; ({ const Value t76111[] = {k_39212}; invoke(t76110, NM(2), SITE(47469), t76111, uint32_t(1)); }); });
}
return undefined;
}
// function 153243
Value w5013(const Call& c) { (void)c;   const Value id2_39294 = c.fn->held_()[0];  Value g_39295 = c[0]; 
return Value(equal(get(g_39295, NM(1757), SITE(47644)), id2_39294));
}
// pjob 153271
Value w5018(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39290 = c.fn->held_()[0];   
return (equal(get(get(q2_39290, NM(356), SITE(47666)), NM(135), SITE(47667)), TX(2525)) ? glue({get(get(q2_39290, NM(356), SITE(47653)), NM(909), SITE(47654)), TX(3083), ({ const Value t76368[] = {get(get(q2_39290, NM(356), SITE(47655)), NM(110), SITE(47656))}; call(G.a_4633, undefined, t76368, uint32_t(1)); }), TX(3084), ({ const Value t76369[] = {get(get(q2_39290, NM(356), SITE(47657)), NM(863), SITE(47658))}; call(G.money_4604, undefined, t76369, uint32_t(1)); }), TX(3085)}) : glue({get(({ Value t76370 = G.RIVALS_4668; element(t76370, get(get(q2_39290, NM(356), SITE(47659)), NM(1757), SITE(47660))); }), NM(115), SITE(47661)), TX(3086), get(get(q2_39290, NM(356), SITE(47662)), NM(85), SITE(47663)), TX(3087), ({ const Value t76371[] = {get(get(q2_39290, NM(356), SITE(47664)), NM(863), SITE(47665))}; call(G.money_4604, undefined, t76371, uint32_t(1)); }), TX(2801)}));
}
// grudgeOffers 153504
Value f5052(Value s2_39417) { Globals& G = *now_; 
Value car3_39418 = element(({ const Value t76810 = ({ const Value t76808 = get(s2_39417, NM(1391), SITE(48052)); ({ const Value t76809[] = {Value(function(w5053, "", 1, {s2_39417}, 2))}; invoke(t76808, NM(52), SITE(48053), t76809, uint32_t(1)); }); }); ({ const Value t76811[] = {Value(function(w5054, "", 2, {}, 2))}; invoke(t76810, NM(67), SITE(48054), t76811, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_39418)) {
return Value(array());
}
Value now4_39419 = ({ const Value t76812[] = {s2_39417}; call(G.stamp2_4718, undefined, t76812, uint32_t(1)); }); Value out10_39420 = Value(array());
for (Walk t76813(({ const Value t76814[] = {s2_39417, ({ const Value t76815 = global(NM(50), SITE(48055)); ({ const Value t76816[] = {G.RIVALS_4668}; invoke(t76815, NM(442), SITE(48056), t76816, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t76814, uint32_t(2)); })); t76813.next();) { Value id_39424 = t76813.now();
{
Value r_39425 = element(G.RIVALS_4668, id_39424); Value m3_39426 = element(get(s2_39417, NM(1951), SITE(48057)), id_39424);
if ((((less(lengthOf(out10_39420, SITE(48058)), Value(2.0), 3) || less(get(m3_39426, NM(924), SITE(48059)), now4_39419, 1)) || less(get(m3_39426, NM(2019), SITE(48060)), Value(50.0), 0)) || less(get(m3_39426, NM(2044), SITE(48061)), now4_39419, 1))) {
continue;
}
double theirs_39427 = ({ Value t76818 = element(get(({ Value t76817 = G.T3_4620; element(t76817, get(r_39425, NM(110), SITE(48062))); }), NM(1861), SITE(48063)), 0.0); (num(t76818) * num(get(r_39425, NM(854), SITE(48064)))); }); double mine5_39428 = f4986(car3_39418, Value(0.0), undefined); double gap3_39429 = (theirs_39427 - mine5_39428);
if (((std::fabs(gap3_39429) > 1.6) && ({ Value t76819 = get(r_39425, NM(110), SITE(48065)); !equal(t76819, get(car3_39418, NM(110), SITE(48066))); }))) {
continue;
}
if (!truthy(({ const Value t76820[] = {s2_39417, Value(({ double t76823 = ({ double t76821 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_39426, NM(2042), SITE(48067)))))); (t76821 + (num(get(s2_39417, NM(64), SITE(48068))) / 500.0)); }); (t76823 + (((num(now4_39419) - num(({ const Value t76822 = get(get(s2_39417, NM(1926), SITE(48069)), NM(1125), SITE(48070)); truthy(t76822) ? t76822 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4611, undefined, t76820, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t76824 = out10_39420; ({ const Value t76825[] = {f5051(s2_39417, id_39424, car3_39418)}; invoke(t76824, NM(2), SITE(48071), t76825, uint32_t(1)); }); });
}
}
return out10_39420;
}
// function 155330
Value w5146(const Call& c) { (void)c;   const Value e_39757 = c.fn->held_()[0];  Value l_39787 = c[0]; 
return (truthy(get(e_39757, NM(857), SITE(49700))) ? ({ Obj* t78387 = object(2); copyInto(t78387, l_39787); t78387->put(NM(2054), null); Value{t78387}; }) : l_39787);
}
// function 155362
Value w5149(const Call& c) { (void)c;     Value id_39816 = c[0]; 
return id_39816;
}
// function 156606
Value w5245(const Call& c) { (void)c;   const Value w_40136 = c.fn->held_()[0]; const Value k_40133 = c.fn->held_()[1]; const double top2_40141 = num(c.fn->held_()[2]); const Value X_40134 = c.fn->held_()[3]; const Value P14_40131 = c.fn->held_()[4];  Value p2_40158 = c[0]; 
double L3_40159 = (num(w_40136) / num(k_40133)); double up6_40160 = (top2_40141 / num(k_40133));
{ double a2_40161 = (Jmod((num(({ const Value t79558[] = {get(P14_40131, NM(128), SITE(50657))}; call(X_40134, undefined, t79558, uint32_t(1)); })) / num(k_40133)), 1.4) - 1.4);
for (; (a2_40161 < L3_40159); (void)(a2_40161 = (a2_40161 + 1.4))) {
{
(void)({ const Value t79559 = p2_40158; ({ const Value t79560[] = {Value(a2_40161), Value(0.0), Value(0.1), Value(up6_40160), TX(3818), Value(0.0)}; invoke(t79559, NM(126), SITE(50658), t79560, uint32_t(6)); }); });
if ((up6_40160 > 0.5)) {
(void)({ const Value t79561 = p2_40158; ({ const Value t79562[] = {listed({listed({Value((a2_40161 + 0.05)), Value(0.0)}), listed({Value((a2_40161 + 0.75)), Value(Jmin(up6_40160, 0.75))}), listed({Value((a2_40161 + 1.45)), Value(0.0)})}), TX(3819), Value(0.05)}; invoke(t79561, NM(183), SITE(50659), t79562, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t79563 = p2_40158; ({ const Value t79564[] = {Value(0.0), Value(0.0), Value(L3_40159), Value(0.1), TX(3820)}; invoke(t79563, NM(126), SITE(50660), t79564, uint32_t(5)); }); });
return undefined;
}
// plan5 157694
Value f5359(Value i_40510, Value wide4_40511, Value G16_40512) { Globals& G = *now_; if (missing(wide4_40511)) wide4_40511 = Value(0.0); 
Value A3_40513 = element(G.ART_1315, i_40510); double c2_40514 = (num(({ Value t80249 = get(A3_40513, NM(534), SITE(51108)); add(t80249, get(A3_40513, NM(532), SITE(51109))); })) / 2.0); double h4_40515 = ({ double t80250 = G.HALF5_4957; Jmax(t80250, (num(lengthOf(A3_40513, SITE(51110))) / 2.0)); }); double l_40516 = ((c2_40514 - h4_40515) - 0.22); double r_40517 = ((c2_40514 + h4_40515) + 0.2); Value W8_40518 = Value(array());
(void)f5360(TX(3940), (l_40516 - 1.66), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3941), (l_40516 - 1.6), 1.62, TX(1078), undefined, W8_40518);
(void)f5360(TX(3942), (c2_40514 - 2.16), 1.34, TX(1078), undefined, W8_40518);
(void)f5360(TX(3943), (c2_40514 - 0.88), 1.96, TX(1078), undefined, W8_40518);
(void)f5360(TX(3944), (c2_40514 - 0.22), 1.44, TX(1078), undefined, W8_40518);
(void)f5360(TX(3945), (c2_40514 - 0.16), 2.1, TX(3944), made(SHAPE(196), {listed({Value(1.06), Value(0.2)})}), W8_40518);
(void)f5360(TX(3946), (c2_40514 + 1.2), 1.5, TX(1078), undefined, W8_40518);
(void)f5360(TX(620), (c2_40514 + 1.36), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.3)})}), W8_40518);
(void)f5360(TX(3947), (r_40517 + 0.06), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3948), (r_40517 + 0.15), 0.74, TX(3947), undefined, W8_40518);
(void)f5360(TX(3949), (r_40517 + 0.64), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3950), (r_40517 + 1.86), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3951), (r_40517 + 0.7), 1.72, TX(1078), undefined, W8_40518);
if (less(wide4_40511, Value(0.8), 1)) {
(void)f5360(TX(3952), (l_40516 - 2.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.74), Value(0.8)})}), W8_40518);
}
if (less(wide4_40511, Value(1.7), 1)) {
(void)f5360(TX(3953), (r_40517 + 2.7), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.8), Value(0.9)})}), W8_40518);
}
Value R3_40520 = ({ const Value t80251[] = {({ const Value t80252 = G16_40512; truthy(t80252) ? t80252 : made(SHAPE(859), {Value(c2_40514), made(SHAPE(643), {Value(c2_40514), Value(0.0)}), made(SHAPE(643), {Value(c2_40514), Value(0.0)})}); })}; call(G.run8_4969, undefined, t80251, uint32_t(1)); });
return made(SHAPE(860), {W8_40518, ({ const Value t80253 = global(NM(50), SITE(51111)); ({ const Value t80254[] = {({ const Value t80255 = W8_40518; ({ const Value t80256[] = {Value(function(w5361, "", 1, {}, 2))}; invoke(t80255, NM(16), SITE(51112), t80256, uint32_t(1)); }); })}; invoke(t80253, NM(1082), SITE(51113), t80254, uint32_t(1)); }); }), Value(l_40516), Value(r_40517), Value(c2_40514), R3_40520, listed({Value(((c2_40514 - num(R3_40520)) - 0.13)), add(add(Value(c2_40514), R3_40520), Value(0.13))}), listed({Value((c2_40514 - 1.25)), Value((c2_40514 + 1.05))}), Value((r_40517 + 1.22)), Value((l_40516 - 0.58)), Value((l_40516 - 0.06)), ({ const bool t80258 = !!truthy(G16_40512); !t80258 ? Value(t80258) : ({ const Value t80257[] = {G16_40512}; call(G.fits_4967, undefined, t80257, uint32_t(1)); }); }), Value((r_40517 + 0.27)), Value(Jmin((c2_40514 - 0.5), 9.0))});
}
Value w5359(const Call& c) { (void)c;  return Value(f5359(c[0], c[1], c[2])); }
// function 158915
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40831 = num(c.fn->held_()[0]); const Value R3_40816 = c.fn->held_()[1]; const Value dim12_40819 = c.fn->held_()[2]; const Value D9_40817 = c.fn->held_()[3];  Value p2_40878 = c[0]; 
{ double a2_40879 = (-0.6);
for (; (a2_40879 < (W8_40831 + 0.4)); (void)(a2_40879 = (a2_40879 + 0.21))) {
{
double u_40880 = (num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t81222 = p2_40878; ({ const Value t81223[] = {Value(a2_40879), Value(0.0), Value(0.21), Value(4.9), ({ const Value t81224[] = {({ const Value t81225[] = {({ const Value t81226[] = {get(D9_40817, NM(341), SITE(51633))}; call(G.hex12_5025, undefined, t81226, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_40880)}; call(G.mixc15_5023, undefined, t81225, uint32_t(3)); })}; call(dim12_40819, undefined, t81224, uint32_t(1)); })}; invoke(t81222, NM(126), SITE(51634), t81223, uint32_t(5)); }); });
}
} }
(void)({ const Value t81227 = p2_40878; ({ const Value t81228[] = {Value((-0.6)), Value(0.0), Value((W8_40831 + 1.0)), Value(0.3), ({ const Value t81229[] = {TX(4120)}; call(dim12_40819, undefined, t81229, uint32_t(1)); })}; invoke(t81227, NM(126), SITE(51635), t81228, uint32_t(5)); }); });
return undefined;
}
// at 160825
Value w5577(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41215 = c.fn->held_()[0]; const Value y_41216 = c.fn->held_()[1]; const Value X_41214 = c.fn->held_()[2];  Value t_41218 = c[0]; 
Value u_41219 = ({ const Value t82415[] = {t_41218, Value(3.0), Value(4.2)}; call(G.S19_5088, undefined, t82415, uint32_t(3)); }); Value M7_41220 = listed({({ const Value t82416 = r_41215; ({ const Value t82417[] = {t_41218}; invoke(t82416, NM(53), SITE(52226), t82417, uint32_t(1)); }); }), ({ const Value t82418 = y_41216; ({ const Value t82419[] = {t_41218}; invoke(t82418, NM(53), SITE(52227), t82419, uint32_t(1)); }); })});
if (truthy(({ const Value t82420[] = {t_41218, Value(3.0), Value(4.2)}; call(G.on6_5089, undefined, t82420, uint32_t(3)); }))) {
(void)({ Value t82423 = element(M7_41220, 0.0); Value t82424 = ({ const Value t82421[] = {add(X_41214, Value(0.75)), add(X_41214, Value(1.0)), u_41219}; call(G.mix25_5083, undefined, t82421, uint32_t(3)); }); Value t82425 = ({ const Value t82422[] = {Value(1.0), Value(0.95), u_41219}; call(G.mix25_5083, undefined, t82422, uint32_t(3)); }); f5323(t82423, t82424, t82425, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82426[] = {t_41218, Value(4.2), Value(10.6)}; call(G.on6_5089, undefined, t82426, uint32_t(3)); }))) {
(void)({ Value t82427 = element(M7_41220, 0.0); Value t82428 = add(X_41214, Value(1.02)); f5323(t82427, t82428, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82429[] = {t_41218, Value(10.7), Value(12.4)}; call(G.on6_5089, undefined, t82429, uint32_t(3)); }))) {
{
(void)({ const Value t82430 = TX(1016); set(element(M7_41220, 1.0), NM(113), t82430, SITE(52228)); t82430; });
(void)({ Value t82432 = element(M7_41220, 1.0); ({ const double t82431 = (num(t_41218) - 10.7); set(t82432, NM(122), Value(t82431), SITE(52229)); t82431; }); });
}
} else {
if (less(t_41218, Value(12.4), 1)) {
(void)({ const Value t82433 = TX(988); set(element(M7_41220, 1.0), NM(113), t82433, SITE(52230)); t82433; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41220, listed({Value(function(w5578, "", 1, {X_41214}, 2))}), listed({Value(function(w5580, "", 1, {t_41218, X_41214, u_41219}, 2))})});
}
// lamp7 161487
Value f5754(Value p_41789, Value X_41790, double y_41791, Value hot3_41792, Value G16_41793) { 
(void)({ const Value t83445 = p_41789; ({ const Value t83446[] = {X_41790, Value(0.0), Value(function(w5755, "", 1, {}, 2))}; invoke(t83445, NM(431), SITE(52945), t83446, uint32_t(3)); }); });
(void)({ const Value t83447 = p_41789; ({ const Value t83448[] = {listed({listed({Value((num(X_41790) - 0.42)), Value(0.075)}), listed({add(X_41790, Value(0.34)), Value(0.075)})}), TX(3896), Value(0.05)}; invoke(t83447, NM(255), SITE(52946), t83448, uint32_t(3)); }); });
for (Walk t83449(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t83449.next();) { Value q2_41795 = t83449.now();
(void)({ const Value t83450 = p_41789; ({ const Value t83451[] = {add(X_41790, q2_41795), Value(0.035), Value(0.035), TX(367)}; invoke(t83450, NM(112), SITE(52947), t83451, uint32_t(4)); }); });
}
(void)({ const Value t83452 = p_41789; ({ const Value t83453[] = {listed({listed({X_41790, Value(0.08)}), listed({X_41790, Value((y_41791 + 0.34))})}), TX(4418), Value(0.055)}; invoke(t83452, NM(255), SITE(52948), t83453, uint32_t(3)); }); });
(void)({ const Value t83454 = p_41789; ({ const Value t83455[] = {Value((num(X_41790) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1629), Value(1.0), Value(0.015)}; invoke(t83454, NM(126), SITE(52949), t83455, uint32_t(7)); }); });
(void)({ const Value t83456 = p_41789; ({ const Value t83457[] = {add(X_41790, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_41792, Value(0.5), 1) ? TX(4476) : TX(1563)), Value(0.5)}; invoke(t83456, NM(112), SITE(52950), t83457, uint32_t(5)); }); });
(void)({ const Value t83458 = p_41789; ({ const Value t83459[] = {listed({listed({add(X_41790, Value(0.16)), Value((y_41791 + 0.26))}), listed({X_41790, Value((y_41791 + 0.3))}), listed({Value((num(X_41790) - 0.95)), Value((y_41791 + 0.18))})}), TX(3896), Value(0.04)}; invoke(t83458, NM(255), SITE(52951), t83459, uint32_t(3)); }); });
(void)({ const Value t83460 = p_41789; ({ const Value t83461[] = {listed({listed({X_41790, Value((y_41791 - 0.12))}), listed({Value((num(X_41790) - 0.42)), Value((y_41791 + 0.2))})}), TX(1562), Value(0.022)}; invoke(t83460, NM(255), SITE(52952), t83461, uint32_t(3)); }); });
(void)({ const Value t83462 = p_41789; ({ const Value t83463[] = {listed({listed({Value((num(X_41790) - 1.05)), Value((y_41791 + 0.19))}), listed({Value((num(X_41790) - 1.05)), Value((y_41791 + 0.06))})}), TX(1636), Value(0.035)}; invoke(t83462, NM(255), SITE(52953), t83463, uint32_t(3)); }); });
(void)({ const Value t83464 = p_41789; ({ const Value t83465[] = {listed({listed({Value((num(X_41790) - 1.6)), Value((y_41791 + 0.09))}), listed({Value((num(X_41790) - 0.5)), Value((y_41791 + 0.09))}), listed({Value((num(X_41790) - 0.44)), Value((y_41791 - 0.03))}), listed({Value((num(X_41790) - 1.66)), Value((y_41791 - 0.03))})}), TX(4477)}; invoke(t83464, NM(221), SITE(52954), t83465, uint32_t(2)); }); });
(void)({ const Value t83466 = p_41789; ({ const Value t83467[] = {Value((num(X_41790) - 1.62)), Value((y_41791 - 0.055)), Value(1.14), Value(0.035), (less(hot3_41792, Value(0.05), 1) ? glue({TX(4478), Value(double(i32((120.0 + (90.0 * num(hot3_41792)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_41792)))) | i32(0.0))), TX(21)}) : TX(4479)), Value(0.6)}; invoke(t83466, NM(126), SITE(52955), t83467, uint32_t(6)); }); });
{ double n3_41796 = 0.0;
for (; (n3_41796 < 6.0); (n3_41796 = (n3_41796 + 1.0))) {
(void)({ const Value t83469 = p_41789; ({ const Value t83470[] = {listed({listed({Value(({ double t83471 = (num(X_41790) - 1.52); (t83471 + (n3_41796 * 0.19)); })), Value((y_41791 - 0.06))}), listed({Value(({ double t83472 = (num(X_41790) - 1.52); (t83472 + (n3_41796 * 0.19)); })), Value((y_41791 - 0.02))})}), TX(4480), Value(0.01)}; invoke(t83469, NM(183), SITE(52956), t83470, uint32_t(3)); }); });
} }
return undefined;
}
// function 161702
Value w5794(const Call& c) { (void)c;   const Value G16_41942 = c.fn->held_()[0];  Value p3_41956 = c[0]; 
return ({ Value t83806 = get(G16_41942, NM(110), SITE(53123)); f1767(p3_41956, t83806, made(SHAPE(835), {Value(0.0)})); });
}
// function 164243
Value w5884(const Call& c) { (void)c;     Value q2_42344 = c[0]; 
return ({ const Value t84481 = ({ Arr* t84478 = array(1); spread(t84478, ({ const Value t84479 = Value(toStr(q2_42344)); ({ const Value t84480[] = {regex(TX(4556), "g")}; invoke(t84479, NM(2269), SITE(53562), t84480, uint32_t(1)); }); })); Value{t84478}; }); ({ const Value t84482[] = {Value(function(w5885, "", 1, {}, 2))}; invoke(t84481, NM(16), SITE(53563), t84482, uint32_t(1)); }); });
}
// view 164601
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42608 = num(c.fn->held_()[0]); const double B12_42609 = num(c.fn->held_()[1]); const Value P14_42604 = c.fn->held_()[2]; const Value view10_42610 = c.fn->held_()[3];  Value t_42611 = c[0]; 
return (truthy(({ const Value t84904[] = {t_42611, Value(A3_42608), Value(B12_42609)}; call(G.on11_5259, undefined, t84904, uint32_t(3)); })) ? listed({get(P14_42604, NM(128), SITE(53888)), Value(1.3), Value((({ Value t84903 = get(P14_42604, NM(300), SITE(53889)); (num(t84903) - num(get(P14_42604, NM(12), SITE(53890)))); }) / 1.7))}) : view10_42610);
}
// block 651
Value w6187(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t87987 = get(get(global(NM(5), SITE(57099)), NM(6), SITE(57100)), NM(18), SITE(57101)); ({ const Value t87988[] = {TX(4824)}; invoke(t87987, NM(2345), SITE(57102), t87988, uint32_t(1)); }); })) ? ({ const Value t87981[] = {Value((num(global(NM(9), SITE(57091))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t87981, uint32_t(3)); }) : Value(({ Value t87986 = (truthy(get(G.EYE_75, NM(1784), SITE(57094))) ? ({ const Value t87982[] = {Value((num(global(NM(9), SITE(57092))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t87982, uint32_t(3)); }) : ({ const Value t87983[] = {Value((num(global(NM(9), SITE(57093))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t87983, uint32_t(3)); })); (num(t87986) - (truthy(({ const Value t87984 = get(get(global(NM(5), SITE(57095)), NM(6), SITE(57096)), NM(18), SITE(57097)); ({ const Value t87985[] = {TX(4819)}; invoke(t87984, NM(2345), SITE(57098), t87985, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// back 1306
Value w6282(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43715 = c.fn->held_()[0];  Value p_43875 = c[0]; Value S37_43876 = c[1]; 
(void)({ const Value t88936 = p_43875; ({ const Value t88937[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5234), TX(5235), Value(1.3)}; invoke(t88936, NM(278), SITE(57859), t88937, uint32_t(5)); }); });
(void)({ const Value t88938 = p_43875; ({ const Value t88939[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5236)}; invoke(t88938, NM(2520), SITE(57860), t88939, uint32_t(5)); }); });
(void)({ const Value t88940 = p_43875; ({ const Value t88941[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5192)}; invoke(t88940, NM(231), SITE(57861), t88941, uint32_t(4)); }); });
(void)({ const Value t88942 = p_43875; ({ const Value t88943[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t88944 = p_43875; ({ const Value t88945[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t88944, NM(1047), SITE(57862), t88945, uint32_t(3)); }); })}; invoke(t88942, NM(47), SITE(57863), t88943, uint32_t(5)); }); });
(void)({ const Value t88946 = p_43875; ({ const Value t88947[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5237), TX(5238)}; invoke(t88946, NM(683), SITE(57864), t88947, uint32_t(5)); }); });
(void)({ const Value t88948 = p_43875; ({ const Value t88949[] = {S37_43876, Value(88.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5239), TX(5239), TX(5240)}), TX(5241)})}; invoke(t88948, NM(2509), SITE(57865), t88949, uint32_t(3)); }); });
(void)({ const Value t88950 = p_43875; ({ const Value t88951[] = {S37_43876, Value(63.0), Value(14.5), TX(5239), made(SHAPE(1112), {ITAL_43715, TX(5172)})}; invoke(t88950, NM(2510), SITE(57866), t88951, uint32_t(5)); }); });
(void)({ const Value t88952 = p_43875; ({ const Value t88953[] = {add(TX(5242), get(S37_43876, NM(2511), SITE(57867))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5243)}; invoke(t88952, NM(596), SITE(57868), t88953, uint32_t(5)); }); });
(void)({ const Value t88954 = p_43875; ({ const Value t88955[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5244), TX(5245)}; invoke(t88954, NM(269), SITE(57869), t88955, uint32_t(7)); }); });
Value names6_43877 = listed({TX(5246), TX(5247), TX(5248), TX(5249), TX(5250)});
(void)({ const Value t88956 = get(self, NM(200), SITE(57870)); ({ const Value t88957[] = {Value(function(w6283, "", 2, {p_43875, names6_43877}, 2))}; invoke(t88956, NM(21), SITE(57871), t88957, uint32_t(1)); }); });
{ double i_43881 = 0.0;
for (; (i_43881 < 3.0); (i_43881 = (i_43881 + 1.0))) {
{
(void)({ const Value t88959 = p_43875; ({ const Value t88960[] = {Value((84.0 + (i_43881 * 17.0))), Value(84.0), Value(4.6), ({ const Value t88961 = p_43875; ({ const Value t88962[] = {Value((84.0 + (i_43881 * 17.0))), Value(84.0), Value(5.0)}; invoke(t88961, NM(1699), SITE(57872), t88962, uint32_t(3)); }); })}; invoke(t88959, NM(231), SITE(57873), t88960, uint32_t(4)); }); });
(void)({ const Value t88963 = p_43875; ({ const Value t88964[] = {TX(1544), Value(2.4), Value((84.0 + (i_43881 * 17.0))), Value(84.0), Value((84.0 + (i_43881 * 17.0))), Value(77.0)}; invoke(t88963, NM(48), SITE(57874), t88964, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 1385
Value w6290(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43715 = c.fn->held_()[0];  Value p_43907 = c[0]; Value S37_43908 = c[1]; Value D9_43909 = c[2]; 
Value x_43910 = get(p_43907, NM(7), SITE(57923));
(void)({ const Value t89055 = p_43907; ({ const Value t89056[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5237), TX(5277), Value(1.4)}; invoke(t89055, NM(278), SITE(57924), t89056, uint32_t(5)); }); });
(void)({ const Value t89057 = p_43907; ({ const Value t89058[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t89059 = p_43907; ({ const Value t89060[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5278), TX(5279), TX(5280), TX(5281), TX(5282)}; invoke(t89059, NM(1062), SITE(57925), t89060, uint32_t(9)); }); })}; invoke(t89057, NM(82), SITE(57926), t89058, uint32_t(6)); }); });
(void)({ const Value t89061 = x_43910; invoke(t89061, NM(31), SITE(57927), nullptr, uint32_t(0)); });
(void)({ const Value t89062 = x_43910; invoke(t89062, NM(290), SITE(57928), nullptr, uint32_t(0)); });
{ double i_43911 = 0.0;
for (; (i_43911 < 78.0); (i_43911 = (i_43911 + 1.0))) {
(void)({ const Value t89064 = p_43907; ({ const Value t89065[] = {(truthy(Jmod(i_43911, 3.0)) ? TX(5283) : TX(5284)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_43911 * 2.0))), Value(160.0), Value(((-72.0) + (i_43911 * 2.0)))}; invoke(t89064, NM(48), SITE(57929), t89065, uint32_t(6)); }); });
} }
(void)({ const Value t89066 = x_43910; invoke(t89066, NM(38), SITE(57930), nullptr, uint32_t(0)); });
(void)({ const Value t89067 = p_43907; ({ const Value t89068[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5185)}; invoke(t89067, NM(231), SITE(57931), t89068, uint32_t(4)); }); });
(void)({ const Value t89069 = p_43907; ({ const Value t89070[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5285)}; invoke(t89069, NM(47), SITE(57932), t89070, uint32_t(5)); }); });
(void)({ const Value t89071 = p_43907; ({ const Value t89072[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5237), TX(4548)}; invoke(t89071, NM(683), SITE(57933), t89072, uint32_t(5)); }); });
(void)({ const Value t89073 = p_43907; ({ const Value t89074[] = {S37_43908, get(S37_43908, NM(1097), SITE(57934)), get(S37_43908, NM(288), SITE(57935)), Value(73.5), Value(3.4), TX(5286)}; invoke(t89073, NM(901), SITE(57936), t89074, uint32_t(6)); }); });
(void)({ const Value t89075 = p_43907; ({ const Value t89076[] = {S37_43908, Value(75.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5287), TX(5287), TX(5288)})})}; invoke(t89075, NM(2509), SITE(57937), t89076, uint32_t(3)); }); });
(void)({ const Value t89077 = p_43907; ({ const Value t89078[] = {S37_43908, Value(53.0), Value(13.5), TX(5287), made(SHAPE(1112), {ITAL_43715, TX(5289)})}; invoke(t89077, NM(2510), SITE(57938), t89078, uint32_t(5)); }); });
(void)({ const Value t89079 = p_43907; ({ const Value t89080[] = {add(TX(5290), get(S37_43908, NM(2511), SITE(57939))), Value(0.0), Value(18.0), Value(7.6), TX(5291)}; invoke(t89079, NM(596), SITE(57940), t89080, uint32_t(5)); }); });
(void)({ const Value t89081 = listed({TX(5247), TX(5249), TX(5292), TX(5246), TX(5129), TX(5250)}); ({ const Value t89082[] = {Value(function(w6291, "", 2, {p_43907, self}, 2))}; invoke(t89081, NM(21), SITE(57941), t89082, uint32_t(1)); }); });
(void)({ const Value t89083 = p_43907; ({ const Value t89084[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5185), TX(5293), Value(1.4)}; invoke(t89083, NM(269), SITE(57942), t89084, uint32_t(8)); }); });
{ double i_43914 = 0.0;
for (; (i_43914 < 9.0); (i_43914 = (i_43914 + 1.0))) {
if (((i_43914 < 3.0) || (i_43914 > 5.0))) {
{
double q2_43915 = ((-140.0) + (i_43914 * 35.0));
(void)({ const Value t89086 = p_43907; ({ const Value t89087[] = {Value(q2_43915), Value(64.0), Value(5.4), ({ const Value t89088 = p_43907; ({ const Value t89089[] = {Value(q2_43915), Value(64.0), Value(6.0)}; invoke(t89088, NM(1699), SITE(57943), t89089, uint32_t(3)); }); })}; invoke(t89086, NM(231), SITE(57944), t89087, uint32_t(4)); }); });
(void)({ const Value t89090 = p_43907; ({ const Value t89091[] = {TX(2721), Value(2.8), Value(q2_43915), Value(64.0), Value(q2_43915), Value((55.0 + (double(i32(i_43914) & i32(1.0)) * 18.0)))}; invoke(t89090, NM(48), SITE(57945), t89091, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 1408
Value w6292(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value oilT2_43702 = c.fn->held_()[3]; const Value volt2_43706 = c.fn->held_()[4]; const Value num22_43707 = c.fn->held_()[5]; const Value ITAL_43715 = c.fn->held_()[6];  Value p_43916 = c[0]; Value S37_43917 = c[1]; Value D9_43918 = c[2]; Value v_43919 = c[3]; 
Value t_43920 = get(v_43919, NM(122), SITE(57948));
(void)({ const Value t89100 = listed({({ const Value t89094[] = {t_43920}; call(water5_43703, undefined, t89094, uint32_t(1)); }), ({ const Value t89095[] = {t_43920}; call(oilP2_43701, undefined, t89095, uint32_t(1)); }), ({ const Value t89096[] = {t_43920, D9_43918}; call(fuel2_43704, undefined, t89096, uint32_t(2)); }), ({ const Value t89097[] = {t_43920}; call(oilT2_43702, undefined, t89097, uint32_t(1)); }), ({ const Value t89098[] = {t_43920}; call(volt2_43706, undefined, t89098, uint32_t(1)); }), Value((num(({ const Value t89099[] = {t_43920}; call(volt2_43706, undefined, t89099, uint32_t(1)); })) * 0.8))}); ({ const Value t89101[] = {Value(function(w6293, "", 2, {p_43916, self}, 2))}; invoke(t89100, NM(21), SITE(57949), t89101, uint32_t(1)); }); });
(void)({ const Value t89102[] = {p_43916, get(v_43919, NM(899), SITE(57950)), Value(122.0), Value(9.0), Value(24.0), TX(5287), Value(60.0)}; call(num22_43707, undefined, t89102, uint32_t(7)); });
(void)({ const Value t89103 = p_43916; ({ const Value t89104[] = {get(v_43919, NM(2517), SITE(57951)), Value(122.0), Value(26.0), Value(7.8), TX(5291), made(SHAPE(1115), {Value(60.0)})}; invoke(t89103, NM(37), SITE(57952), t89104, uint32_t(6)); }); });
(void)({ const Value t89105 = p_43916; ({ const Value t89106[] = {get(v_43919, NM(35), SITE(57953)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t89107 = v_43919; ({ const Value t89108[] = {TX(5287), TX(5294)}; invoke(t89107, NM(239), SITE(57954), t89108, uint32_t(2)); }); }), ({ Obj* t89109 = object(2); copyInto(t89109, ITAL_43715); t89109->put(NM(2461), Value(24.0)); Value{t89109}; })}; invoke(t89105, NM(2508), SITE(57955), t89106, uint32_t(6)); }); });
(void)({ const Value t89110 = p_43916; ({ const Value t89111[] = {Value(0.0), Value((-8.0)), ({ const Value t89112 = p_43916; ({ const Value t89113[] = {S37_43917, get(v_43919, NM(0), SITE(57956))}; invoke(t89112, NM(1385), SITE(57957), t89113, uint32_t(2)); }); }), TX(5178), Value(69.0), Value(5.0), TX(5295), Value(14.0)}; invoke(t89110, NM(552), SITE(57958), t89111, uint32_t(8)); }); });
(void)({ const Value t89114 = p_43916; ({ const Value t89115[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1710)}; invoke(t89114, NM(231), SITE(57959), t89115, uint32_t(4)); }); });
(void)({ const Value t89116 = p_43916; ({ const Value t89117[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5296)}; invoke(t89116, NM(47), SITE(57960), t89117, uint32_t(5)); }); });
return undefined;
}
// max 1820
Value w6315(const Call& c) { (void)c;     Value r_44106 = c[0]; 
return Value((std::ceil(((num(r_44106) * 1.05) / 1000.0)) * 1000.0));
}
// max 2246
Value w6352(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3151
Value w6437(const Call& c) { (void)c;   const Value p_44969 = c.fn->held_()[0];  const Value t91732 = listOf(c[0]); Value c2_44981 = element(t91732, 0.0); Value on13_44982 = element(t91732, 1.0); Value i_44983 = c[1]; 
return ({ const Value t91733 = p_44969; ({ const Value t91734[] = {Value(((-29.0) + (num(i_44983) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_44982) ? c2_44981 : TX(5475))}; invoke(t91733, NM(82), SITE(59474), t91734, uint32_t(6)); }); });
}
// doomOf 3807
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value place9_45010 = c[0]; 
return ({ const Value t91840 = ({ const Value t91838 = ({ const Value t91836 = global(NM(50), SITE(59534)); ({ const Value t91837[] = {G.DOOMED_93}; invoke(t91836, NM(442), SITE(59535), t91837, uint32_t(1)); }); }); ({ const Value t91839[] = {Value(function(w6446, "", 1, {place9_45010}, 2))}; invoke(t91838, NM(355), SITE(59536), t91839, uint32_t(1)); }); }); truthy(t91840) ? t91840 : TX(2); });
}
// disc 4106
Value w6475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45235 = c[0]; Value py2_45236 = c[1]; Value r_45237 = c[2]; Value c2_45238 = c[3]; 
if (truthy(({ const Value t92177 = self; ({ const Value t92178[] = {px3_45235, py2_45236}; invoke(t92177, NM(928), SITE(59756), t92178, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45239 = get(self, NM(7), SITE(59757));
(void)({ const Value t92179 = c2_45238; set(x_45239, NM(25), t92179, SITE(59758)); t92179; });
(void)({ const Value t92180 = x_45239; invoke(t92180, NM(159), SITE(59759), nullptr, uint32_t(0)); });
(void)({ const Value t92181 = x_45239; ({ const Value t92182[] = {px3_45235, py2_45236, r_45237, Value(0.0), Value(G.TAU2_97)}; invoke(t92181, NM(175), SITE(59760), t92182, uint32_t(5)); }); });
(void)({ const Value t92183 = x_45239; invoke(t92183, NM(161), SITE(59761), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 4201
Value w6489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45299 = c[0]; Value py2_45300 = c[1]; Value r_45301 = c[2]; Value c0_45302 = c[3]; Value c1_45303 = c[4]; 
Value g_45304 = ({ const Value t92273 = get(self, NM(7), SITE(59832)); ({ const Value t92274[] = {px3_45299, Value((num(py2_45300) - (num(r_45301) * 0.3))), Value((num(r_45301) * 0.1)), px3_45299, py2_45300, r_45301}; invoke(t92273, NM(42), SITE(59833), t92274, uint32_t(6)); }); });
(void)({ const Value t92275 = g_45304; ({ const Value t92276[] = {Value(0.0), c0_45302}; invoke(t92275, NM(43), SITE(59834), t92276, uint32_t(2)); }); });
(void)({ const Value t92277 = g_45304; ({ const Value t92278[] = {Value(1.0), c1_45303}; invoke(t92277, NM(43), SITE(59835), t92278, uint32_t(2)); }); });
(void)({ const Value t92279 = self; ({ const Value t92280[] = {px3_45299, py2_45300, r_45301, g_45304}; invoke(t92279, NM(231), SITE(59836), t92280, uint32_t(4)); }); });
return undefined;
}
// function 4352
Value w6502(const Call& c) { (void)c;   const Value pitch_45392 = c.fn->held_()[0]; const double need3_45396 = num(c.fn->held_()[1]);  Value e_45397 = c[0]; 
return Value(((num(pitch_45392) * num(e_45397)) >= need3_45396));
}
// back 4922
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value p_45721 = c[0]; Value S37_45722 = c[1]; 
(void)({ const Value t93359 = p_45721; ({ const Value t93360[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5446), TX(5926), Value(1.4)}; invoke(t93359, NM(278), SITE(60529), t93360, uint32_t(5)); }); });
(void)({ const Value t93361 = p_45721; ({ const Value t93362[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5185)}; invoke(t93361, NM(278), SITE(60530), t93362, uint32_t(3)); }); });
(void)({ const Value t93363 = p_45721; ({ const Value t93364[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t93365 = p_45721; ({ const Value t93366[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t93365, NM(1699), SITE(60531), t93366, uint32_t(3)); }); })}; invoke(t93363, NM(231), SITE(60532), t93364, uint32_t(4)); }); });
(void)({ const Value t93367 = p_45721; ({ const Value t93368[] = {Value(73.0), Value(16.0), Value(58.0), TX(5927), TX(5928)}; invoke(t93367, NM(683), SITE(60533), t93368, uint32_t(5)); }); });
(void)({ const Value t93369 = p_45721; ({ const Value t93370[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t93371 = p_45721; ({ const Value t93372[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t93371, NM(1699), SITE(60534), t93372, uint32_t(3)); }); })}; invoke(t93369, NM(231), SITE(60535), t93370, uint32_t(4)); }); });
(void)({ const Value t93373 = p_45721; ({ const Value t93374[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5929), TX(5930)}; invoke(t93373, NM(683), SITE(60536), t93374, uint32_t(5)); }); });
(void)({ const Value t93375 = p_45721; ({ const Value t93376[] = {S37_45722, get(S37_45722, NM(1097), SITE(60537)), get(S37_45722, NM(288), SITE(60538)), Value(84.0), Value(7.0), TX(5931)}; invoke(t93375, NM(901), SITE(60539), t93376, uint32_t(6)); }); });
(void)({ const Value t93377 = p_45721; ({ const Value t93378[] = {S37_45722, Value(88.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5932), TX(5932), TX(5933)})})}; invoke(t93377, NM(2509), SITE(60540), t93378, uint32_t(3)); }); });
(void)({ const Value t93379 = p_45721; ({ const Value t93380[] = {S37_45722, Value(62.0), Value(14.0), TX(5932), made(SHAPE(1112), {({ Obj* t93381 = object(2); copyInto(t93381, G.SANS_128); t93381->put(NM(2485), Value(0.14)); Value{t93381}; }), TX(5931)})}; invoke(t93379, NM(2510), SITE(60541), t93380, uint32_t(5)); }); });
(void)({ const Value t93382 = p_45721; ({ const Value t93383[] = {add(add(TX(5899), get(S37_45722, NM(2511), SITE(60542))), TX(5084)), Value((-36.0)), Value(30.0), Value(8.0), TX(5477), made(SHAPE(1062), {Value(1.0)})}; invoke(t93382, NM(596), SITE(60543), t93383, uint32_t(6)); }); });
(void)({ const Value t93384 = p_45721; ({ const Value t93385[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5934), TX(5935)}; invoke(t93384, NM(269), SITE(60544), t93385, uint32_t(7)); }); });
for (Walk t93386(listed({listed({Value((-12.0)), TX(1891), TX(932)}), listed({Value(45.0), TX(1623), TX(1893)})})); t93386.next();) { const Value t93387 = listOf(t93386.now()); Value y_45723 = element(t93387, 0.0); Value hi_45724 = element(t93387, 1.0); Value lo_45725 = element(t93387, 2.0);
{
{ double i_45726 = 0.0;
for (; (i_45726 <= 4.0); (i_45726 = (i_45726 + 1.0))) {
{
Value an2_45727 = ({ const Value t93389[] = {Value((62.0 + (i_45726 * 14.0)))}; call(G.clk_99, undefined, t93389, uint32_t(1)); }); double c2_45728 = std::cos(num(an2_45727)); double q2_45729 = std::sin(num(an2_45727));
(void)({ const Value t93390 = p_45721; ({ const Value t93391[] = {(({ double t93392 = i_45726; (t93392 == (less(y_45723, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5931) : TX(5932)), Value((truthy(Jmod(i_45726, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_45728 * 34.0))), add(y_45723, Value((q2_45729 * 34.0))), Value((75.0 + (c2_45728 * 43.0))), add(y_45723, Value((q2_45729 * 43.0)))}; invoke(t93390, NM(48), SITE(60545), t93391, uint32_t(6)); }); });
}
} }
(void)({ const Value t93393 = p_45721; ({ const Value t93394[] = {hi_45724, Value(91.0), Value((num(y_45723) - 18.0)), Value(7.6), TX(5932), made(SHAPE(1127), {Value(700.0)})}; invoke(t93393, NM(37), SITE(60546), t93394, uint32_t(6)); }); });
(void)({ const Value t93395 = p_45721; ({ const Value t93396[] = {lo_45725, Value(91.0), add(y_45723, Value(18.0)), Value(7.6), TX(5932), made(SHAPE(1127), {Value(700.0)})}; invoke(t93395, NM(37), SITE(60547), t93396, uint32_t(6)); }); });
}
}
return undefined;
}
// function 5889
Value w6650(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46130 = c.fn->held_()[0]; const Value S37_46131 = c.fn->held_()[1];  Value i_46136 = c[0]; Value f3_46137 = c[1]; 
return ({ const Value t94834 = self; ({ const Value t94835[] = {p_46130, f3_46137, (({ double t94836 = (num(f3_46137) * num(get(S37_46131, NM(288), SITE(61457)))); less(Value(t94836), get(S37_46131, NM(1097), SITE(61458)), 3); }) ? TX(6191) : TX(6192))}; invoke(t94834, NM(1602), SITE(61459), t94835, uint32_t(3)); }); });
}
// ink 6669
Value w6736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46518 = c[0]; Value D9_46519 = c[1]; Value S37_46520 = c[2]; Value L3_46521 = c[3]; Value n3_46522 = c[4]; Value f3_46523 = c[5]; Value face4_46524 = c[6]; 
Value s2_46525 = get(self, NM(77), SITE(62354)); Value b_46526 = ({ const Value t95920 = self; Value t95919 = get(t95920, NM(204), SITE(62355)); if (!truthy(t95919)) { t95919 = ({ const Value t95921 = global(NM(5), SITE(62357)); ({ const Value t95922[] = {TX(18)}; invoke(t95921, NM(39), SITE(62358), t95922, uint32_t(1)); }); }); set(t95920, NM(204), t95919, SITE(62356)); } t95919; });
if (!truthy(get(self, NM(2547), SITE(62359)))) {
{
(void)({ const bool t95923 = true; set(self, NM(2547), Value(t95923), SITE(62360)); t95923; });
(void)({ const Value t95924 = get(get(s2_46525, NM(324), SITE(62361)), NM(27), SITE(62362)); set(b_46526, NM(27), t95924, SITE(62363)); t95924; });
(void)({ const Value t95925 = get(get(s2_46525, NM(324), SITE(62364)), NM(40), SITE(62365)); set(b_46526, NM(40), t95925, SITE(62366)); t95925; });
Value c2_46527 = ({ const Value t95926 = b_46526; ({ const Value t95927[] = {TX(19)}; invoke(t95926, NM(41), SITE(62367), t95927, uint32_t(1)); }); });
(void)({ const Value t95928 = c2_46527; invoke(t95928, NM(31), SITE(62368), nullptr, uint32_t(0)); });
(void)({ const Value t95929 = c2_46527; ({ const Value t95930[] = {get(s2_46525, NM(217), SITE(62369)), Value(0.0), Value(0.0), get(s2_46525, NM(217), SITE(62370)), Value(0.0), Value(0.0)}; invoke(t95929, NM(1039), SITE(62371), t95930, uint32_t(6)); }); });
(void)({ const Value t95931 = c2_46527; ({ const Value t95932[] = {Value(0.0), Value(0.0), get(s2_46525, NM(4), SITE(62372)), get(s2_46525, NM(182), SITE(62373))}; invoke(t95931, NM(1771), SITE(62374), t95932, uint32_t(4)); }); });
(void)({ const Value t95933 = self; ({ const Value t95934[] = {c2_46527, L3_46521, Value(function(w6737, "", 1, {n3_46522, c2_46527, s2_46525, face4_46524, D9_46519, S37_46520, self}, 2))}; invoke(t95933, NM(964), SITE(62375), t95934, uint32_t(3)); }); });
(void)({ const Value t95935 = c2_46527; invoke(t95935, NM(38), SITE(62376), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95936 = f3_46523; set(x_46518, NM(45), t95936, SITE(62377)); t95936; });
(void)({ const Value t95937 = x_46518; ({ const Value t95938[] = {b_46526, Value(0.0), Value(0.0), get(s2_46525, NM(4), SITE(62378)), get(s2_46525, NM(182), SITE(62379))}; invoke(t95937, NM(46), SITE(62380), t95938, uint32_t(5)); }); });
(void)({ const double t95939 = 1.0; set(x_46518, NM(45), Value(t95939), SITE(62381)); t95939; });
return undefined;
}
// spoken 6728
Value w6740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46553 = c[0]; Value L3_46554 = c[1]; Value v_46555 = c[2]; 
double y_46556 = (num(get(L3_46554, NM(1870), SITE(62437))) - 21.0); const Value t95995 = listOf(get(self, NM(2532), SITE(62438))); Value g_46557 = element(t95995, 0.0); Value s2_46558 = element(t95995, 1.0); const Value t95996 = listOf(get(L3_46554, NM(2545), SITE(62439))); Value a2_46559 = element(t95996, 0.0); Value b_46560 = element(t95996, 1.0);
(void)({ const Value t95997 = TX(2431); set(x_46553, NM(1739), t95997, SITE(62440)); t95997; });
if (truthy(({ const Value t95998 = g_46557; !truthy(t95998) ? t95998 : b_46560; }))) {
{
(void)({ const Value t96001 = ({ const Value t95999[] = {({ const Value t96000[] = {Value((num(get(a2_46559, NM(126), SITE(62441))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_98, undefined, t96000, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t95999, uint32_t(2)); }); set(x_46553, NM(24), t96001, SITE(62442)); t96001; });
(void)({ const Value t96002 = get(G.C_30, NM(857), SITE(62443)); set(x_46553, NM(25), t96002, SITE(62444)); t96002; });
(void)({ const Value t96003 = TX(11); set(x_46553, NM(28), t96003, SITE(62445)); t96003; });
(void)({ const Value t96004 = x_46553; ({ const Value t96005[] = {Value(toStr(get(v_46555, NM(35), SITE(62446)))), Value((num(({ Value t96006 = get(a2_46559, NM(235), SITE(62447)); add(t96006, get(b_46560, NM(235), SITE(62448))); })) / 2.0)), Value((y_46556 + 4.0))}; invoke(t96004, NM(29), SITE(62449), t96005, uint32_t(3)); }); });
}
} else {
if (truthy(g_46557)) {
{
(void)({ const Value t96008 = ({ const Value t96007[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t96007, uint32_t(2)); }); set(x_46553, NM(24), t96008, SITE(62450)); t96008; });
(void)({ const Value t96009 = get(G.C_30, NM(857), SITE(62451)); set(x_46553, NM(25), t96009, SITE(62452)); t96009; });
(void)({ const Value t96010 = TX(12); set(x_46553, NM(28), t96010, SITE(62453)); t96010; });
(void)({ const Value t96011 = x_46553; ({ const Value t96012[] = {Value(toStr(get(v_46555, NM(35), SITE(62454)))), Value((({ Value t96013 = get(L3_46554, NM(1058), SITE(62455)); (num(t96013) - num(get(L3_46554, NM(345), SITE(62456)))); }) + 2.0)), Value(y_46556)}; invoke(t96011, NM(29), SITE(62457), t96012, uint32_t(3)); }); });
}
}
}
if (truthy(s2_46558)) {
{
(void)({ const Value t96015 = ({ const Value t96014[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t96014, uint32_t(2)); }); set(x_46553, NM(24), t96015, SITE(62458)); t96015; });
(void)({ const Value t96016 = get(G.C_30, NM(250), SITE(62459)); set(x_46553, NM(25), t96016, SITE(62460)); t96016; });
(void)({ const Value t96017 = TX(9); set(x_46553, NM(28), t96017, SITE(62461)); t96017; });
double X_46561 = ({ Value t96019 = ({ Value t96018 = get(L3_46554, NM(1058), SITE(62462)); add(t96018, get(L3_46554, NM(345), SITE(62463))); }); (num(t96019) - (truthy(get(self, NM(30), SITE(62464))) ? 0.0 : 7.0)); });
(void)({ const Value t96020 = x_46553; ({ const Value t96021[] = {get(v_46555, NM(2517), SITE(62465)), Value(X_46561), Value(y_46556)}; invoke(t96020, NM(29), SITE(62466), t96021, uint32_t(3)); }); });
(void)({ Value t96023 = get(v_46555, NM(899), SITE(62467)); Value t96024 = ({ const Value t96022[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t96022, uint32_t(2)); }); f4(x_46553, t96023, Value(X_46561), Value((y_46556 - 11.0)), t96024, get(G.C_30, NM(37), SITE(62468)), undefined); });
}
}
(void)({ const Value t96025 = TX(12); set(x_46553, NM(28), t96025, SITE(62469)); t96025; });
return undefined;
}
// css 6904
Value w6758(const Call& c) { (void)c;     Value v_46653 = c[0]; Value t96193 = c[1]; if (t96193.undef()) t96193 = Value(1.0); Value a2_46654 = t96193; 
return glue({TX(85), ({ const Value t96194 = v_46653; ({ const Value t96195[] = {Value(function(w6759, "", 1, {}, 2))}; invoke(t96194, NM(16), SITE(62652), t96195, uint32_t(1)); }); }), TX(1), a2_46654, TX(21)});
}
// on 7274
Value w6801(const Call& c) { Globals& G = *now_; (void)c;     Value p_46824 = c[0]; Value v_46825 = c[1]; Value t_46826 = c[2]; Value c2_46827 = c[3]; Value D9_46828 = c[4]; 

(void)f6802(v_46825, p_46824);
if (truthy(get(D9_46828, NM(94), SITE(62858)))) {
return undefined;
}
double q2_46831 = ({ Value t96454 = get(v_46825, NM(0), SITE(62859)); (num(t96454) / num(get(v_46825, NM(288), SITE(62860)))); }); double R3_46832 = 9.2;
(void)({ const Value t96455 = p_46824; ({ const Value t96456[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6381)}; invoke(t96455, NM(47), SITE(62861), t96456, uint32_t(5)); }); });
(void)({ const Value t96457[] = {p_46824, Value(0.0), Value(0.0), Value((R3_46832 - 0.9)), Value(R3_46832), f6804(({ Value t96458 = get(v_46825, NM(1097), SITE(62862)); (num(t96458) / num(get(v_46825, NM(288), SITE(62863)))); })), f6804(1.0), TX(5520)}; call(G.wedge_179, undefined, t96457, uint32_t(8)); });
{ double i_46842 = 0.0;
for (; ({ double t96460 = i_46842; (t96460 <= (num(get(v_46825, NM(288), SITE(62864))) / 500.0)); }); (i_46842 = (i_46842 + 1.0))) {
{
Value g2_46843 = f6804(({ double t96461 = (i_46842 * 500.0); (t96461 / num(get(v_46825, NM(288), SITE(62865)))); })); double C6_46844 = std::cos(num(g2_46843)); double s3_46845 = std::sin(num(g2_46843)); bool b_46846 = (Jmod(i_46842, 2.0) == 0.0);
(void)({ const Value t96462 = p_46824; ({ const Value t96463[] = {(({ double t96464 = (i_46842 * 500.0); less(Value(t96464), get(v_46825, NM(1097), SITE(62866)), 3); }) ? TX(6362) : TX(5849)), Value((b_46846 ? 0.32 : 0.18)), Value((C6_46844 * R3_46832)), Value((s3_46845 * R3_46832)), Value((C6_46844 * (R3_46832 - (b_46846 ? 1.3 : 0.9)))), Value((s3_46845 * (R3_46832 - (b_46846 ? 1.3 : 0.9))))}; invoke(t96462, NM(48), SITE(62867), t96463, uint32_t(6)); }); });
if (b_46846) {
(void)({ const Value t96465 = p_46824; ({ const Value t96466[] = {Value((i_46842 / 2.0)), Value((C6_46844 * 6.8)), Value((s3_46845 * 6.8)), Value(1.35), (({ double t96467 = (i_46842 * 500.0); less(Value(t96467), get(v_46825, NM(1097), SITE(62868)), 3); }) ? TX(6362) : TX(5849)), G.LEAN_165}; invoke(t96465, NM(2438), SITE(62869), t96466, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96468 = p_46824; ({ const Value t96469[] = {get(v_46825, NM(35), SITE(62870)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t96470 = get(v_46825, NM(0), SITE(62871)); less(t96470, get(v_46825, NM(1097), SITE(62872)), 1); }) ? TX(5846) : TX(265)), G.LEAN_165}; invoke(t96468, NM(2438), SITE(62873), t96469, uint32_t(6)); }); });
(void)({ const Value t96471 = p_46824; ({ const Value t96472[] = {get(v_46825, NM(899), SITE(62874)), Value(0.0), Value(3.2), Value(2.2), TX(265), G.LEAN_165}; invoke(t96471, NM(2438), SITE(62875), t96472, uint32_t(6)); }); });
(void)({ const Value t96473 = p_46824; ({ const Value t96474[] = {get(G.U_21, NM(115), SITE(62876)), Value(0.0), Value(5.7), Value(1.0), TX(1665)}; invoke(t96473, NM(2553), SITE(62877), t96474, uint32_t(5)); }); });
Value g_46833 = f6804(q2_46831); double C5_46834 = std::cos(num(g_46833)); double s2_46835 = std::sin(num(g_46833));
(void)({ const Value t96475 = p_46824; ({ const Value t96476[] = {TX(5295), Value(0.5), Value((C5_46834 * 4.6)), Value((s2_46835 * 4.6)), Value((C5_46834 * 8.9)), Value((s2_46835 * 8.9))}; invoke(t96475, NM(48), SITE(62878), t96476, uint32_t(6)); }); });
return undefined;
}
// stop 8141
Value w6915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64080)))) {
return undefined;
}
Value t_47310 = call(G.now_200, undefined, nullptr, uint32_t(0)); double own8_47311 = (num(t_47310) - num(get(self, NM(1138), SITE(64081))));
(void)({ const Value t97706 = get(self, NM(94), SITE(64082)); ({ const Value t97707[] = {Value(own8_47311)}; invoke(t97706, NM(2), SITE(64083), t97707, uint32_t(1)); }); });
for (Keys t97708(get(self, NM(221), SITE(64084))); t97708.next();) { Value k_47314 = t97708.now();
{
Value e_47315 = ({ const Value t97710 = get(self, NM(531), SITE(64085)); const Value t97711 = k_47314; Value t97709 = element(t97710, t97711); if (!truthy(t97709)) { t97709 = listed({Value(0.0), Value(0.0)}); put(t97710, t97711, t97709); } t97709; });
(void)({ const Value t97712 = e_47315; const Value t97713 = Value(0.0); const Value t97714 = element(t97712, t97713); const Value t97715 = add(t97714, element(get(self, NM(221), SITE(64086)), k_47314)); put(t97712, t97713, t97715); t97715; });
(void)({ const double t97717 = ({ Value t97716 = element(e_47315, 1.0); Jmax(num(t97716), num(element(get(self, NM(221), SITE(64087)), k_47314))); }); put(e_47315, Value(1.0), Value(t97717)); t97717; });
}
}
double up6_47312 = 0.0; Value sh3_47313 = Value(0.0);
{ try {
const Value t97720 = ({ const Value t97719 = self; invoke(t97719, NM(2584), SITE(64088), nullptr, uint32_t(0)); }); needObject(t97720); Value F6_47316 = get(t97720, NM(283), SITE(64089)); Value A3_47317 = get(t97720, NM(1385), SITE(64090)); Value ride5_47318 = get(t97720, NM(1475), SITE(64091)); Value chip3_47319 = (truthy(({ const Value t97727 = ({ Value t97725; t97725 = ({ const Value t97726 = ride5_47318; if (t97726.none()) goto L97724; get(t97726, NM(2404), SITE(64094)); }); L97724: t97725; }); !truthy(t97727) ? t97727 : A3_47317; })) ? get(A3_47317, NM(312), SITE(64092)) : (truthy(({ Value t97722; t97722 = ({ const Value t97723 = F6_47316; if (t97723.none()) goto L97721; get(t97723, NM(2192), SITE(64093)); }); L97721: t97722; })) ? F6_47316 : null));
if (truthy(F6_47316)) {
{
(void)(up6_47312 = ({ Value t97729 = get(get(F6_47316, NM(2613), SITE(64095)), NM(635), SITE(64096)); (num(t97729) - num(({ const Value t97728 = get(self, NM(2614), SITE(64097)); truthy(t97728) ? t97728 : Value(0.0); }))); }));
(void)({ const Value t97730 = get(get(F6_47316, NM(2613), SITE(64098)), NM(635), SITE(64099)); set(self, NM(2614), t97730, SITE(64100)); t97730; });
(void)(sh3_47313 = ({ const Value t97734 = ({ Value t97732; t97732 = ({ const Value t97733 = get(F6_47316, NM(2192), SITE(64101)); if (t97733.none()) goto L97731; get(t97733, NM(2615), SITE(64102)); }); L97731: t97732; }); truthy(t97734) ? t97734 : Value(0.0); }));
}
}
if (truthy(({ const Value t97736 = ({ const Value t97735 = ride5_47318; !truthy(t97735) ? t97735 : Value(less(get(ride5_47318, NM(135), SITE(64103)), Value(1.0), 3)); }); !truthy(t97736) ? t97736 : Value(!truthy(get(ride5_47318, NM(2016), SITE(64104)))); }))) {
{
if ((({ const Value t97737 = self; const Value t97739 = get(t97737, NM(1444), SITE(64105)); const double t97740 = (num(t97739) + 1.0); set(t97737, NM(1444), Value(t97740), SITE(64106)); t97740; }) == 4.0)) {
(void)({ const Value t97741 = self; ({ const Value t97742[] = {TX(2958), made(SHAPE(1208), {(truthy(({ Value t97744; t97744 = ({ const Value t97745 = A3_47317; if (t97745.none()) goto L97743; get(t97745, NM(1668), SITE(64118)); }); L97743: t97744; })) ? listed({get(get(get(A3_47317, NM(1668), SITE(64107)), NM(197), SITE(64108)), NM(177), SITE(64109)), get(get(get(A3_47317, NM(1668), SITE(64110)), NM(621), SITE(64111)), NM(177), SITE(64112)), lengthOf(get(get(A3_47317, NM(1668), SITE(64113)), NM(554), SITE(64114)), SITE(64115)), get(get(A3_47317, NM(1668), SITE(64116)), NM(2616), SITE(64117))}) : Value(0.0)), get(ride5_47318, NM(2132), SITE(64119))})}; invoke(t97741, NM(2035), SITE(64120), t97742, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1444), SITE(64121)))) {
{
if (less(get(self, NM(1444), SITE(64122)), Value(3.0), 1)) {
(void)({ const Value t97746 = self; ({ const Value t97747[] = {TX(662), made(SHAPE(1209), {get(self, NM(1444), SITE(64123))})}; invoke(t97746, NM(2035), SITE(64124), t97747, uint32_t(2)); }); });
}
(void)({ const double t97748 = 0.0; set(self, NM(1444), Value(t97748), SITE(64125)); t97748; });
}
}
}
Value g_47320 = ({ Value t97750; t97750 = ({ const Value t97751 = chip3_47319; if (t97751.none()) goto L97749; get(t97751, NM(236), SITE(64126)); }); L97749: t97750; });
if (truthy(({ const Value t97756 = ({ Value t97753; t97753 = ({ const Value t97754 = g_47320; if (t97754.none()) goto L97752; get(t97754, NM(2618), SITE(64127)); }); L97752: t97753; }); !truthy(t97756) ? t97756 : Value(!truthy(({ const Value t97755 = g_47320; invoke(t97755, NM(2619), SITE(64128), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_47321 = ({ const Value t97757 = g_47320; ({ const Value t97758[] = {get(g_47320, NM(2620), SITE(64129)), Value(0.0)}; invoke(t97757, NM(2618), SITE(64130), t97758, uint32_t(2)); }); });
(void)({ const Value t97759 = g_47320; invoke(t97759, NM(2621), SITE(64131), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(738), SITE(64132))) && ((num(t_47310) - num(({ const Value t97760 = get(self, NM(2622), SITE(64133)); truthy(t97760) ? t97760 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_47322 = box();
(void)({ const bool t97761 = true; set(self, NM(738), Value(t97761), SITE(64134)); t97761; });
(void)({ const Value t97762 = t_47310; set(self, NM(2622), t97762, SITE(64135)); t97762; });
look7_47322->v = Value(function(w6916, "look7", 0, {g_47320, s2_47321, t_47310, Value(reinterpret_cast<uint64_t>(look7_47322), 0), self}, 2));
(void)({ const Value t97763[] = {look7_47322->v, Value(1.0)}; call(global(NM(1030), SITE(64136)), undefined, t97763, uint32_t(2)); });
}
} else {
(void)({ const Value t97764 = made(SHAPE(1210), {g_47320, s2_47321}); set(self, NM(2607), t97764, SITE(64137)); t97764; });
}
}
}
}
 catch (Thrown& t97718) { (void)t97718; 
} }
(void)({ const Value t97765 = self; const Value t97767 = get(t97765, NM(635), SITE(64138)); const Value t97768 = add(t97767, Value(up6_47312)); set(t97765, NM(635), t97768, SITE(64139)); t97768; });
(void)({ const Value t97769 = self; const Value t97771 = get(t97769, NM(2576), SITE(64140)); const Value t97772 = add(t97771, sh3_47313); set(t97769, NM(2576), t97772, SITE(64141)); t97772; });
(void)({ const Value t97785 = ({ const Value t97783 = ({ Arr* t97773 = array(4); t97773->push(Value(Jround(own8_47311))); spread(t97773, ({ const Value t97780 = ({ const Value t97778 = ({ const Value t97776 = ({ const Value t97774 = global(NM(50), SITE(64142)); ({ const Value t97775[] = {get(self, NM(221), SITE(64143))}; invoke(t97774, NM(51), SITE(64144), t97775, uint32_t(1)); }); }); ({ const Value t97777[] = {Value(function(w6917, "", 2, {}, 2))}; invoke(t97776, NM(67), SITE(64145), t97777, uint32_t(1)); }); }); ({ const Value t97779[] = {Value(0.0), Value(2.0)}; invoke(t97778, NM(211), SITE(64146), t97779, uint32_t(2)); }); }); ({ const Value t97781[] = {Value(function(w6918, "", 1, {}, 2))}; invoke(t97780, NM(16), SITE(64147), t97781, uint32_t(1)); }); })); t97773->push(((up6_47312 > 0.0) ? add(TX(790), ({ const Value t97782[] = {Value((up6_47312 / 1000000.0))}; call(G.r1_202, undefined, t97782, uint32_t(1)); })) : TX(2))); t97773->push((truthy(sh3_47313) ? add(TX(6448), sh3_47313) : TX(2))); Value{t97773}; }); ({ const Value t97784[] = {Value(function(w6919, "", 1, {}, 2))}; invoke(t97783, NM(52), SITE(64148), t97784, uint32_t(1)); }); }); set(self, NM(1200), t97785, SITE(64149)); t97785; });
if (({ double t97786 = (num(t_47310) - num(get(self, NM(100), SITE(64150)))); (t97786 > G.EVERY_198); })) {
{
(void)({ const Value t97787 = self; invoke(t97787, NM(48), SITE(64151), nullptr, uint32_t(0)); });
(void)({ const Value t97788 = self; invoke(t97788, NM(2318), SITE(64152), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2605), SITE(64153)))) {
(void)({ const Value t97789 = self; invoke(t97789, NM(2318), SITE(64154), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8194
Value w6919(const Call& c) { (void)c;     Value q2_47329 = c[0]; 
return Value(!equal(q2_47329, TX(2)));
}
// parts2 8329
Value w6939(const Call& c) { Globals& G = *now_; (void)c;     Value A3_47381 = c[0]; Value s2_47382 = c[1]; Value key7_47383 = c[2]; 
if (!truthy(A3_47381)) {
return G.START_210;
}
Value M7_47384 = get(A3_47381, NM(1668), SITE(64327)); Value sky2_47385 = get(M7_47384, NM(321), SITE(64328)); double land_47386 = ({ double t97955 = (0.67 * num(({ const Value t97953[] = {get(M7_47384, NM(197), SITE(64329)), Value((num(s2_47382) - 30.0)), add(s2_47382, Value(700.0)), Value(100.0)}; call(G.span_214, undefined, t97953, uint32_t(4)); }))); (t97955 + (0.33 * num(({ const Value t97954[] = {get(M7_47384, NM(621), SITE(64330)), Value((num(s2_47382) - 30.0)), add(s2_47382, Value(700.0)), Value(200.0)}; call(G.span_214, undefined, t97954, uint32_t(4)); })))); }); bool up6_47387 = less(get(M7_47384, NM(2616), SITE(64331)), Value(0.0), 1);
Value v_47388 = listed({Value((equal(get(M7_47384, NM(2636), SITE(64332)), null) ? 0.0 : 1.0)), Value((up6_47387 ? land_47386 : 0.0)), (up6_47387 ? ({ const Value t97956[] = {get(M7_47384, NM(197), SITE(64333)), Value((num(s2_47382) - 30.0)), add(s2_47382, Value(260.0)), Value(100.0), G.built_215}; call(G.span_214, undefined, t97956, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_47385) ? 0.0 : (truthy(element(get(sky2_47385, NM(135), SITE(64335)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t97957 = get(sky2_47385, NM(2637), SITE(64334)); truthy(t97957) ? t97957 : Value(0.0); })))))), Value((truthy(({ Value t97959; t97959 = ({ const Value t97962 = ({ const Value t97960 = get(M7_47384, NM(1391), SITE(64336)); ({ const Value t97961[] = {key7_47383}; invoke(t97960, NM(176), SITE(64337), t97961, uint32_t(1)); }); }); if (t97962.none()) goto L97958; get(t97962, NM(531), SITE(64338)); }); L97958: t97959; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_47381, NM(4), SITE(64339)), NM(92), SITE(64340)))) {
return ({ const Value t97963 = G.WORDS_209; ({ const Value t97964[] = {Value(function(w6940, "", 2, {v_47388}, 2))}; invoke(t97963, NM(16), SITE(64341), t97964, uint32_t(1)); }); });
}
return ({ const Value t97965 = G.WORDS_209; ({ const Value t97966[] = {Value(function(w6941, "", 2, {v_47388}, 2))}; invoke(t97965, NM(16), SITE(64342), t97966, uint32_t(1)); }); });
}
// function 9243
Value w7028(const Call& c) { (void)c;   const Value K_47944 = c.fn->held_()[0]; const Value X_47945 = c.fn->held_()[1]; const Value X2_47946 = c.fn->held_()[2];  Value t_47947 = c[0]; 
if (truthy(({ const bool t99041 = !equal(get(t_47947, NM(56), SITE(65188)), TX(52)); t99041 ? Value(t99041) : get(t_47947, NM(94), SITE(65189)); }))) {
return Value(false);
}
const Value t99042 = listOf(f29(get(K_47944, NM(119), SITE(65190)), t_47947)); Value a2_47948 = element(t99042, 0.0); Value b_47949 = element(t99042, 1.0);
return Value((less(X_47945, a2_47948, 1) && less(X2_47946, b_47949, 0)));
}
// function 9963
Value w7068(const Call& c) { (void)c;   const Value X_48080 = c.fn->held_()[0];  Value q2_48081 = c[0]; 
return Value(((equal(get(q2_48081, NM(56), SITE(65321)), TX(52)) && less(X_48080, get(q2_48081, NM(77), SITE(65322)), 1)) && less(X_48080, get(q2_48081, NM(75), SITE(65323)), 0)));
}
// near 11381
Value w7140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48381 = c[0]; Value b_48382 = c[1]; 
return ({ const Value t99708 = ({ const Value t99706 = self; ({ const Value t99707[] = {a2_48381, b_48382}; invoke(t99706, NM(74), SITE(65713), t99707, uint32_t(2)); }); }); ({ const Value t99709[] = {Value(function(w7141, "", 1, {}, 2))}; invoke(t99708, NM(55), SITE(65714), t99709, uint32_t(1)); }); });
}
// function 11983
Value w7183(const Call& c) { (void)c;     Value q2_48685 = c[0]; 
return Value((truthy(get(q2_48685, NM(1667), SITE(66304))) ? 1.0 : 0.0));
}
// peakcable 13689
Value w7316(const Call& c) { Globals& G = *now_; (void)c;     Value K_49459 = c[0]; Value i_49460 = c[1]; Value T4_49461 = c[2]; 
Value P14_49462 = f126(K_49459, T4_49461, made(SHAPE(183), {Value((less(({ const Value t102448 = T4_49461; ({ const Value t102449[] = {Value(1.0)}; invoke(t102448, NM(126), SITE(67496), t102449, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_49463 = (215.0 + (60.0 * num(({ const Value t102450 = T4_49461; ({ const Value t102451[] = {Value(2.0)}; invoke(t102450, NM(126), SITE(67497), t102451, uint32_t(1)); }); })))); double W8_49464 = 230.0; double peak3_49465 = 330.0; Value l_49468 = Value(array());
{ double a3_49482 = (peak3_49465 - W8_49464);
for (; (a3_49482 <= ((peak3_49465 + W8_49464) + 0.1)); (void)(a3_49482 = (a3_49482 + (W8_49464 / 20.0)))) {
(void)({ const Value t102453 = l_49468; ({ const Value t102454[] = {listed({Value(a3_49482), Value(f7318(a3_49482, peak3_49465, W8_49464, h4_49463, i_49460, K_49459, P14_49462))})}; invoke(t102453, NM(2), SITE(67498), t102454, uint32_t(1)); }); });
} }
Value foot8_49469 = Value(array());
{ double a3_49483 = (peak3_49465 + W8_49464);
for (; (a3_49483 >= ((peak3_49465 - W8_49464) - 0.1)); (void)(a3_49483 = (a3_49483 - (W8_49464 / 6.0)))) {
(void)({ const Value t102456 = foot8_49469; ({ const Value t102457[] = {listed({Value(a3_49483), Value((f7317(Value(a3_49483), K_49459, i_49460, P14_49462) - 2.0))})}; invoke(t102456, NM(2), SITE(67499), t102457, uint32_t(1)); }); });
} }
(void)({ const Value t102458 = P14_49462; ({ const Value t102459[] = {({ Arr* t102460 = array(2); spread(t102460, l_49468); spread(t102460, foot8_49469); Value{t102460}; }), ({ const Value t102461 = K_49459; ({ const Value t102462[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t102461, NM(281), SITE(67500), t102462, uint32_t(2)); }); })}; invoke(t102458, NM(245), SITE(67501), t102459, uint32_t(2)); }); });
(void)({ const Value t102463 = P14_49462; ({ const Value t102464[] = {({ Arr* t102465 = array(5); t102465->push(listed({Value(peak3_49465), Value(f7318(peak3_49465, peak3_49465, W8_49464, h4_49463, i_49460, K_49459, P14_49462))})); spread(t102465, ({ const Value t102466 = l_49468; ({ const Value t102467[] = {Value(function(w7319, "", 1, {Value(peak3_49465)}, 2))}; invoke(t102466, NM(52), SITE(67502), t102467, uint32_t(1)); }); })); t102465->push(listed({Value((peak3_49465 + W8_49464)), Value((f7317(Value((peak3_49465 + W8_49464)), K_49459, i_49460, P14_49462) - 1.0))})); t102465->push(listed({Value((peak3_49465 + 60.0)), Value((f7317(Value((peak3_49465 + 60.0)), K_49459, i_49460, P14_49462) - 1.0))})); t102465->push(listed({Value((peak3_49465 + 26.0)), Value((h4_49463 * 0.5))})); Value{t102465}; }), Value(0.16)}; invoke(t102463, NM(250), SITE(67503), t102464, uint32_t(2)); }); });
Value v_49470 = Value(array());
{ double e_49485 = 0.0;
for (; (e_49485 < 16.0); (e_49485 = (e_49485 + 1.0))) {
{
double a3_49486 = (peak3_49465 + (((num(({ const Value t102469 = T4_49461; ({ const Value t102470[] = {Value(3.0), Value(e_49485)}; invoke(t102469, NM(126), SITE(67504), t102470, uint32_t(2)); }); })) - 0.5) * W8_49464) * 1.5)); double b_49487 = ({ double t102473 = f7318(a3_49486, peak3_49465, W8_49464, h4_49463, i_49460, K_49459, P14_49462); (t102473 * (0.35 + (0.6 * num(({ const Value t102471 = T4_49461; ({ const Value t102472[] = {Value(4.0), Value(e_49485)}; invoke(t102471, NM(126), SITE(67505), t102472, uint32_t(2)); }); }))))); });
if ((b_49487 > (f7317(Value(a3_49486), K_49459, i_49460, P14_49462) + 20.0))) {
(void)({ const Value t102474 = v_49470; ({ const Value t102475[] = {listed({listed({Value(a3_49486), Value(b_49487)}), listed({Value((a3_49486 + 2.0)), Value((b_49487 - 9.0))}), listed({Value((a3_49486 + (6.0 * (num(({ const Value t102476 = T4_49461; ({ const Value t102477[] = {Value(5.0), Value(e_49485)}; invoke(t102476, NM(126), SITE(67506), t102477, uint32_t(2)); }); })) - 0.3)))), Value((b_49487 - 20.0))})})}; invoke(t102474, NM(2), SITE(67507), t102475, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102478 = P14_49462; ({ const Value t102479[] = {v_49470, ({ const Value t102480 = K_49459; ({ const Value t102481[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t102480, NM(233), SITE(67508), t102481, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_49462, NM(235), SITE(67509))))))}; invoke(t102478, NM(246), SITE(67510), t102479, uint32_t(3)); }); });
if (less(get(K_49459, NM(332), SITE(67511)), Value(0.3), 1)) {
(void)({ const Value t102482[] = {K_49459, P14_49462, ({ const Value t102483 = l_49468; ({ const Value t102484[] = {Value(function(w7320, "", 1, {K_49459, i_49460, P14_49462}, 2))}; invoke(t102483, NM(52), SITE(67512), t102484, uint32_t(1)); }); }), Value(function(w7321, "", 1, {T4_49461, K_49459, i_49460, P14_49462}, 2))}; call(G.cap_554, undefined, t102482, uint32_t(4)); });
}
{ double e_49490 = 0.0;
for (; (e_49490 < 22.0); (e_49490 = (e_49490 + 1.0))) {
{
double a3_49491 = ((peak3_49465 - W8_49464) + (((2.0 * W8_49464) * ({ double t102488 = e_49490; (t102488 + (0.8 * num(({ const Value t102486 = T4_49461; ({ const Value t102487[] = {Value(6.0), Value(e_49490)}; invoke(t102486, NM(126), SITE(67513), t102487, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t102489 = P14_49462; ({ const Value t102490[] = {Value(a3_49491), Value(({ double t102495 = (f7317(Value(a3_49491), K_49459, i_49460, P14_49462) - 0.5); (t102495 + ({ double t102494 = (({ double t102491 = f7318(a3_49491, peak3_49465, W8_49464, h4_49463, i_49460, K_49459, P14_49462); (t102491 - f7317(Value(a3_49491), K_49459, i_49460, P14_49462)); }) * 0.12); (t102494 * num(({ const Value t102492 = T4_49461; ({ const Value t102493[] = {Value(7.0), Value(e_49490)}; invoke(t102492, NM(126), SITE(67514), t102493, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t102496 = T4_49461; ({ const Value t102497[] = {Value(8.0), Value(e_49490)}; invoke(t102496, NM(126), SITE(67515), t102497, uint32_t(2)); }); }))))), TX(105), Value(e_49490)}; invoke(t102489, NM(261), SITE(67516), t102490, uint32_t(5)); }); });
}
} }
double mast4_49471 = 178.0; double top2_49472 = (h4_49463 - 1.0); Value a0_49473 = listed({Value(6.0), Value(8.0)}); Value a1_49474 = listed({Value(mast4_49471), Value((f7318(mast4_49471, peak3_49465, W8_49464, h4_49463, i_49460, K_49459, P14_49462) + 26.0))}); Value a2_49475 = listed({Value((peak3_49465 - 10.0)), Value((top2_49472 + 6.0))});
(void)({ const Value t102498 = P14_49462; ({ const Value t102499[] = {Value((peak3_49465 - 14.0)), Value((h4_49463 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t102498, NM(82), SITE(67517), t102499, uint32_t(5)); }); });
(void)({ const Value t102500 = P14_49462; ({ const Value t102501[] = {listed({listed({Value((peak3_49465 - 16.0)), Value((h4_49463 + 2.0))}), listed({Value((peak3_49465 - 14.0)), Value((h4_49463 + 7.0))}), listed({Value((peak3_49465 + 14.0)), Value((h4_49463 + 4.5))}), listed({Value((peak3_49465 + 17.0)), Value((h4_49463 + 1.5))})}), ({ const Value t102502 = P14_49462; ({ const Value t102503[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t102502, NM(249), SITE(67518), t102503, uint32_t(1)); }); })}; invoke(t102500, NM(245), SITE(67519), t102501, uint32_t(2)); }); });
(void)({ const Value t102504 = P14_49462; ({ const Value t102505[] = {Value((peak3_49465 - 10.0)), Value((h4_49463 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_49460, NM(106), SITE(67520)), made(SHAPE(427), {Value(1.0)})}; invoke(t102504, NM(254), SITE(67521), t102505, uint32_t(10)); }); });
(void)({ const Value t102506 = P14_49462; ({ const Value t102507[] = {listed({listed({Value((mast4_49471 - 4.0)), Value((f7318(mast4_49471, peak3_49465, W8_49464, h4_49463, i_49460, K_49459, P14_49462) - 4.0))}), listed({Value((mast4_49471 - 1.2)), element(a1_49474, 1.0)}), listed({Value((mast4_49471 + 1.2)), element(a1_49474, 1.0)}), listed({Value((mast4_49471 + 4.0)), Value((f7318(mast4_49471, peak3_49465, W8_49464, h4_49463, i_49460, K_49459, P14_49462) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t102506, NM(245), SITE(67522), t102507, uint32_t(2)); }); });
(void)({ const Value t102508 = P14_49462; ({ const Value t102509[] = {listed({listed({listed({Value((mast4_49471 - 5.0)), element(a1_49474, 1.0)}), listed({Value((mast4_49471 + 5.0)), element(a1_49474, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_49462, NM(235), SITE(67523))))))}; invoke(t102508, NM(246), SITE(67524), t102509, uint32_t(3)); }); });
for (Walk t102510(listed({Value(0.0), Value(2.4)})); t102510.next();) { Value o_49497 = t102510.now();
{
Value q2_49498 = Value(array());
{ double e_49499 = 0.0;
for (; (e_49499 <= 26.0); (e_49499 = (e_49499 + 1.0))) {
{
const Value t102512 = listOf(f7323((e_49499 / 26.0), a0_49473, a1_49474, a2_49475)); Value a3_49500 = element(t102512, 0.0); Value b_49501 = element(t102512, 1.0);
(void)({ const Value t102513 = q2_49498; ({ const Value t102514[] = {listed({a3_49500, Value((num(b_49501) - num(o_49497)))})}; invoke(t102513, NM(2), SITE(67525), t102514, uint32_t(1)); }); });
}
} }
(void)({ const Value t102515 = P14_49462; ({ const Value t102516[] = {listed({q2_49498}), get(P14_49462, NM(239), SITE(67526)), Value(0.7)}; invoke(t102515, NM(246), SITE(67527), t102516, uint32_t(3)); }); });
}
}
double u_49478 = ((1.0 - std::cos(num(({ double t102517 = (num(get(K_49459, NM(123), SITE(67528))) / 42.0); add(Value(t102517), get(i_49460, NM(106), SITE(67529))); })))) / 2.0);
if (less(get(get(K_49459, NM(171), SITE(67530)), NM(352), SITE(67531)), Value((-5.0)), 1)) {
for (Walk t102518(listed({listed({Value(u_49478), Value(0.0)}), listed({Value((1.0 - u_49478)), Value(2.4)})})); t102518.next();) { const Value t102519 = listOf(t102518.now()); Value q2_49502 = element(t102519, 0.0); Value o_49503 = element(t102519, 1.0);
{
const Value t102520 = listOf(f7323((0.03 + (0.94 * num(q2_49502))), a0_49473, a1_49474, a2_49475)); Value a3_49504 = element(t102520, 0.0); Value b_49505 = element(t102520, 1.0); double s2_49506 = Jmax(1.0, (1.5 / num(get(P14_49462, NM(235), SITE(67532)))));
(void)({ const Value t102521 = P14_49462; ({ const Value t102522[] = {listed({listed({listed({a3_49504, Value((num(b_49505) - num(o_49503)))}), listed({a3_49504, Value(((num(b_49505) - num(o_49503)) - (3.4 * s2_49506)))})})}), get(P14_49462, NM(239), SITE(67533)), Value(0.8)}; invoke(t102521, NM(246), SITE(67534), t102522, uint32_t(3)); }); });
(void)({ const Value t102523 = P14_49462; ({ const Value t102524[] = {Value((num(a3_49504) - (3.0 * s2_49506))), Value(((num(b_49505) - num(o_49503)) - (6.4 * s2_49506))), Value((6.0 * s2_49506)), Value((3.2 * s2_49506)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t102523, NM(82), SITE(67535), t102524, uint32_t(5)); }); });
(void)({ Value t102527 = get(P14_49462, NM(128), SITE(67536)); ({ const Value t102526 = ({ const Value t102525[] = {K_49459, Value(0.8)}; call(G.css__555, undefined, t102525, uint32_t(2)); }); set(t102527, NM(25), t102526, SITE(67537)); t102526; }); });
(void)({ const Value t102528 = get(P14_49462, NM(128), SITE(67538)); ({ const Value t102529[] = {Value(({ Value t102534 = ({ const Value t102530 = P14_49462; ({ const Value t102531[] = {Value((num(a3_49504) - (2.5 * s2_49506)))}; invoke(t102530, NM(83), SITE(67539), t102531, uint32_t(1)); }); }); Jmin(num(t102534), num(({ const Value t102532 = P14_49462; ({ const Value t102533[] = {add(a3_49504, Value((2.5 * s2_49506)))}; invoke(t102532, NM(83), SITE(67540), t102533, uint32_t(1)); }); }))); })), ({ const Value t102535 = P14_49462; ({ const Value t102536[] = {Value(((num(b_49505) - num(o_49503)) - (3.7 * s2_49506)))}; invoke(t102535, NM(241), SITE(67541), t102536, uint32_t(1)); }); }), Value(((5.0 * s2_49506) * num(get(P14_49462, NM(235), SITE(67542))))), Value(((1.3 * s2_49506) * num(get(P14_49462, NM(235), SITE(67543)))))}; invoke(t102528, NM(44), SITE(67544), t102529, uint32_t(4)); }); });
}
}
}
(void)({ const Value t102537 = P14_49462; ({ const Value t102538[] = {Value((-20.0)), Value((f7317(Value((-20.0)), K_49459, i_49460, P14_49462) - 2.0)), Value(28.0), Value((11.0 - f7317(Value((-20.0)), K_49459, i_49460, P14_49462))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t102537, NM(82), SITE(67545), t102538, uint32_t(5)); }); });
(void)({ const Value t102539 = P14_49462; ({ const Value t102540[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t102541 = P14_49462; ({ const Value t102542[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t102541, NM(249), SITE(67546), t102542, uint32_t(1)); }); })}; invoke(t102539, NM(245), SITE(67547), t102540, uint32_t(2)); }); });
(void)({ const Value t102543 = P14_49462; ({ const Value t102544[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_49460, NM(106), SITE(67548)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t102543, NM(254), SITE(67549), t102544, uint32_t(10)); }); });
(void)({ const Value t102545 = P14_49462; ({ const Value t102546[] = {Value(3.4), Value((f7317(Value(4.0), K_49459, i_49460, P14_49462) - 1.0)), Value(2.0), Value((3.0 - (f7317(Value(4.0), K_49459, i_49460, P14_49462) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t102545, NM(82), SITE(67550), t102546, uint32_t(5)); }); });
return undefined;
}
// function 13808
Value w7339(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49558 = c.fn->held_()[0]; const Value K_49557 = c.fn->held_()[1]; const double w_49568 = num(c.fn->held_()[2]); const double h4_49567 = num(c.fn->held_()[3]);  Value a2_49589 = c[0]; 
return Value(({ double t102839 = f7336(a2_49589, K_49557, i_49558, w_49568); Jmax(t102839, ({ double t102838 = f7335(a2_49589, h4_49567, i_49558); (t102838 + ({ double t102837 = (11.0 + (7.0 * std::fabs(num(({ const Value t102836[] = {get(i_49558, NM(106), SITE(67757)), Value(9.0), Value((num(a2_49589) * 9.0))}; call(G.noise_227, undefined, t102836, uint32_t(3)); }))))); (t102837 * (1.0 - (num(a2_49589) * num(a2_49589)))); })); })); }));
}
// haydry 14280
Value w7363(const Call& c) { (void)c;     Value K_49745 = c[0]; Value q2_49746 = c[1]; Value T4_49747 = c[2]; 
const Value t103216 = K_49745; needObject(t103216); Value c2_49748 = get(t103216, NM(128), SITE(68048)); const Value t103217 = T4_49747; needObject(t103217); Value m3_49749 = get(t103217, NM(235), SITE(68049)); Value fill_49750 = get(t103217, NM(161), SITE(68050)); Value ink_49751 = get(t103217, NM(239), SITE(68051));
{ double j_49752 = 0.0;
for (; (j_49752 < 8.0); (j_49752 = (j_49752 + 1.0))) {
{
const Value t103225 = listOf(({ const Value t103219 = T4_49747; ({ const Value t103220[] = {({ Value t103224 = ({ Value t103221 = get(q2_49746, NM(77), SITE(68052)); add(t103221, Value(((j_49752 - 4.0) * 3.1))); }); add(t103224, Value((num(({ const Value t103222 = T4_49747; ({ const Value t103223[] = {Value(j_49752)}; invoke(t103222, NM(126), SITE(68053), t103223, uint32_t(1)); }); })) * 1.2))); })}; invoke(t103219, NM(53), SITE(68054), t103220, uint32_t(1)); }); })); Value x_49753 = element(t103225, 0.0); Value y_49754 = element(t103225, 1.0); double h4_49755 = ((1.5 + (0.3 * num(({ const Value t103226 = T4_49747; ({ const Value t103227[] = {Value((j_49752 + 9.0))}; invoke(t103226, NM(126), SITE(68055), t103227, uint32_t(1)); }); })))) * num(m3_49749));
(void)({ const Value t103228 = T4_49747; ({ const Value t103229[] = {x_49753, y_49754, Value(0.6)}; invoke(t103228, NM(315), SITE(68056), t103229, uint32_t(3)); }); });
(void)({ const Value t103231 = ({ const Value t103230[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_49750, undefined, t103230, uint32_t(1)); }); set(c2_49748, NM(25), t103231, SITE(68057)); t103231; });
(void)({ const Value t103232 = ink_49751; set(c2_49748, NM(158), t103232, SITE(68058)); t103232; });
(void)({ const double t103233 = 0.7; set(c2_49748, NM(162), Value(t103233), SITE(68059)); t103233; });
(void)({ const Value t103234 = c2_49748; invoke(t103234, NM(159), SITE(68060), nullptr, uint32_t(0)); });
(void)({ const Value t103235 = c2_49748; ({ const Value t103236[] = {Value((num(x_49753) - (0.6 * num(m3_49749)))), y_49754}; invoke(t103235, NM(166), SITE(68061), t103236, uint32_t(2)); }); });
(void)({ const Value t103237 = c2_49748; ({ const Value t103238[] = {Value((num(x_49753) - (0.75 * num(m3_49749)))), Value((num(y_49754) - (h4_49755 * 0.6))), Value((num(x_49753) - (0.1 * num(m3_49749)))), Value((num(y_49754) - h4_49755))}; invoke(t103237, NM(212), SITE(68062), t103238, uint32_t(4)); }); });
(void)({ const Value t103239 = c2_49748; ({ const Value t103240[] = {add(x_49753, Value((0.1 * num(m3_49749)))), Value((num(y_49754) - h4_49755))}; invoke(t103239, NM(165), SITE(68063), t103240, uint32_t(2)); }); });
(void)({ const Value t103241 = c2_49748; ({ const Value t103242[] = {add(x_49753, Value((0.75 * num(m3_49749)))), Value((num(y_49754) - (h4_49755 * 0.6))), add(x_49753, Value((0.6 * num(m3_49749)))), y_49754}; invoke(t103241, NM(212), SITE(68064), t103242, uint32_t(4)); }); });
(void)({ const Value t103243 = c2_49748; invoke(t103243, NM(164), SITE(68065), nullptr, uint32_t(0)); });
(void)({ const Value t103244 = c2_49748; invoke(t103244, NM(161), SITE(68066), nullptr, uint32_t(0)); });
(void)({ const Value t103245 = c2_49748; invoke(t103245, NM(31), SITE(68067), nullptr, uint32_t(0)); });
(void)({ const Value t103246 = c2_49748; const Value t103248 = get(t103246, NM(45), SITE(68068)); const double t103249 = (num(t103248) * 0.6); set(t103246, NM(45), Value(t103249), SITE(68069)); t103249; });
(void)({ const Value t103250 = c2_49748; invoke(t103250, NM(163), SITE(68070), nullptr, uint32_t(0)); });
(void)({ const Value t103251 = c2_49748; invoke(t103251, NM(38), SITE(68071), nullptr, uint32_t(0)); });
(void)({ const Value t103252 = c2_49748; invoke(t103252, NM(159), SITE(68072), nullptr, uint32_t(0)); });
(void)({ const Value t103253 = c2_49748; ({ const Value t103254[] = {x_49753, Value((num(y_49754) - h4_49755))}; invoke(t103253, NM(166), SITE(68073), t103254, uint32_t(2)); }); });
(void)({ const Value t103255 = c2_49748; ({ const Value t103256[] = {x_49753, Value(({ double t103257 = (num(y_49754) - h4_49755); (t103257 - (0.35 * num(m3_49749))); }))}; invoke(t103255, NM(165), SITE(68074), t103256, uint32_t(2)); }); });
(void)({ const Value t103258 = c2_49748; invoke(t103258, NM(163), SITE(68075), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_49745, NM(171), SITE(68076)), NM(352), SITE(68077)), Value((-2.5)), 1)) {
(void)({ const Value t103259 = K_49745; ({ const Value t103260[] = {add(get(q2_49746, NM(77), SITE(68078)), Value(14.0)), get(q2_49746, NM(108), SITE(68079)), ({ Obj* t103261 = object(6); copyInto(t103261, ({ const Value t103262 = K_49745; ({ const Value t103263[] = {get(q2_49746, NM(110), SITE(68080))}; invoke(t103262, NM(353), SITE(68081), t103263, uint32_t(1)); }); })); t103261->put(NM(113), TX(625)); t103261->put(NM(57), TX(626)); t103261->put(NM(143), Value(2.0)); t103261->put(NM(144), TX(6537)); t103261->put(NM(114), Value((-1.0))); Value{t103261}; })}; invoke(t103259, NM(125), SITE(68082), t103260, uint32_t(3)); }); });
}
return undefined;
}
// function 15884
Value w7446(const Call& c) { (void)c;   const double W8_50498 = num(c.fn->held_()[0]);  Value __50500 = c[0]; Value q2_50501 = c[1]; 
return listed({listed({Value(((-W8_50498) + ((num(q2_50501) * W8_50498) / 11.0))), Value(0.0)}), listed({Value(((-W8_50498) + ((num(q2_50501) * W8_50498) / 11.0))), Value(1.5)})});
}
// fruit 16530
Value w7503(const Call& c) { (void)c;     Value kind3_50911 = c[0]; 
return Value(function(w7504, "", 3, {kind3_50911}, 2));
}
// slab 16710
Value w7513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51022 = c[0]; Value r_51023 = c[1]; Value s2_51024 = c[2]; 
{ double e_51025 = 0.0;
for (; ({ double t107214 = e_51025; (t107214 < (1.0 + double(i32((num(({ const Value t107213[] = {Value(2.0)}; call(r_51023, undefined, t107213, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_51025 = (e_51025 + 1.0))) {
{
double a2_51026 = ((-22.0) + (e_51025 * 24.0)); double f3_51027 = (6.0 + double(i32((num(({ const Value t107215[] = {s2_51024, Value(e_51025)}; call(G.hash_226, undefined, t107215, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_51028 = (16.0 + (5.0 * num(({ const Value t107216[] = {s2_51024, Value(e_51025), Value(1.0)}; call(G.hash_226, undefined, t107216, uint32_t(3)); }))));
(void)({ const Value t107217 = P14_51022; ({ const Value t107218[] = {Value(a2_51026), Value((-1.0)), Value(w_51028), Value(((f3_51027 * 2.9) + 2.0)), ({ Value t107220 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t107220, double(i32((num(({ const Value t107219[] = {s2_51024, Value(e_51025), Value(2.0)}; call(G.hash_226, undefined, t107219, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107217, NM(82), SITE(70643), t107218, uint32_t(5)); }); });
(void)({ const Value t107221 = P14_51022; ({ const Value t107222[] = {Value((a2_51026 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_51028 / 3.4)) | i32(0.0)))), Value(f3_51027), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_51024, Value((e_51025 * 3.0)))}; invoke(t107221, NM(254), SITE(70644), t107222, uint32_t(9)); }); });
(void)({ const Value t107223 = P14_51022; ({ const Value t107224[] = {Value((a2_51026 + (w_51028 * 0.4))), Value(((f3_51027 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t107223, NM(82), SITE(70645), t107224, uint32_t(5)); }); });
}
} }
return undefined;
}
// pickers 17983
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value K_51440 = c[0]; Value q2_51441 = c[1]; Value T4_51442 = c[2]; 
Value P14_51443 = f126(K_51440, T4_51442, undefined); Value doy_51444 = ({ const Value t108049[] = {K_51440}; call(G.doyOf_402, undefined, t108049, uint32_t(1)); }); bool on13_51445 = (less(doy_51444, Value(236.0), 1) && less(doy_51444, Value(300.0), 0));
{ double e_51446 = 0.0;
for (; (e_51446 < 3.0); (e_51446 = (e_51446 + 1.0))) {
{
(void)({ const Value t108051 = P14_51443; ({ const Value t108052[] = {Value((3.0 + (e_51446 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t108051, NM(82), SITE(71196), t108052, uint32_t(5)); }); });
if (on13_51445) {
(void)({ const Value t108053[] = {({ Obj* t108054 = object(2); copyInto(t108054, P14_51443); t108054->put(NM(231), Value(function(w7616, "disc", 5, {P14_51443}, 2))); Value{t108054}; }), Value((3.1 + (e_51446 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_651, undefined, t108053, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t108055[] = {K_51440}; call(G.out_642, undefined, t108055, uint32_t(1)); }))) {
return undefined;
}
if (on13_51445) {
{
for (Walk t108056(listed({Value((-3.0)), Value(0.0)})); t108056.next();) { Value a2_51452 = t108056.now();
(void)({ const Value t108057 = P14_51443; ({ const Value t108058[] = {listed({listed({listed({a2_51452, Value(0.0)}), listed({add(a2_51452, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51452, Value(1.4)), Value(0.0)}), listed({add(a2_51452, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51452, Value(0.2)), Value(1.0)}), listed({add(a2_51452, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_51452, Value(0.45)), Value(2.0)}), listed({add(a2_51452, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t108057, NM(246), SITE(71197), t108058, uint32_t(3)); }); });
}
(void)({ const Value t108059[] = {K_51440, q2_51441, Value(1.4), made(SHAPE(1294), {TX(625), TX(72), Value(1.0)})}; call(G.one2_644, undefined, t108059, uint32_t(4)); });
(void)({ const Value t108060[] = {K_51440, q2_51441, Value((-1.4)), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6599)}), Value(1.0)}; call(G.one2_644, undefined, t108060, uint32_t(5)); });
(void)({ const Value t108061[] = {K_51440, q2_51441, Value(2.6), made(SHAPE(4), {TX(625), Value(1.0)}), Value(2.0)}; call(G.one2_644, undefined, t108061, uint32_t(5)); });
}
} else {
{
(void)({ const Value t108062[] = {K_51440, q2_51441, Value(0.0), made(SHAPE(1294), {TX(625), TX(934), Value(1.0)})}; call(G.one2_644, undefined, t108062, uint32_t(4)); });
}
}
(void)({ const Value t108063 = K_51440; ({ const Value t108064[] = {made(SHAPE(434), {TX(1798), add(get(q2_51441, NM(77), SITE(71198)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6600), Value(0.0), Value(1.0), Value(true)}), get(q2_51441, NM(108), SITE(71199)), get(T4_51442, NM(1435), SITE(71200))}; invoke(t108063, NM(1476), SITE(71201), t108064, uint32_t(3)); }); });
return undefined;
}
// reedstacks 18164
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value K_51550 = c[0]; Value q2_51551 = c[1]; Value T4_51552 = c[2]; 
Value P14_51553 = f126(K_51550, T4_51552, undefined);
{ double e_51554 = 0.0;
for (; (e_51554 < 6.0); (e_51554 = (e_51554 + 1.0))) {
{
double a2_51555 = ((e_51554 - 2.5) * 2.2);
(void)({ const Value t108322 = P14_51553; ({ const Value t108323[] = {listed({listed({Value((a2_51555 - 0.9)), Value(0.0)}), listed({Value((a2_51555 - 0.16)), Value(2.2)}), listed({Value((a2_51555 - 0.3)), Value(2.8)}), listed({Value((a2_51555 + 0.3)), Value(2.8)}), listed({Value((a2_51555 + 0.16)), Value(2.2)}), listed({Value((a2_51555 + 0.9)), Value(0.0)})}), ({ Value t108324 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t108324, double(i32(e_51554) & i32(1.0))); })}; invoke(t108322, NM(245), SITE(71348), t108323, uint32_t(2)); }); });
(void)({ const Value t108325 = P14_51553; ({ const Value t108326[] = {listed({listed({listed({Value((a2_51555 - 0.2)), Value(2.1)}), listed({Value((a2_51555 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_51555 - 0.5)), Value(0.1)}), listed({Value((a2_51555 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_51555 + 0.5)), Value(0.1)}), listed({Value((a2_51555 + 0.1)), Value(2.0)})})}), get(P14_51553, NM(239), SITE(71349)), Value(0.7)}; invoke(t108325, NM(246), SITE(71350), t108326, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t108328 = less(get(K_51550, NM(276), SITE(71351)), Value(0.5), 1); !t108328 ? Value(t108328) : ({ const Value t108327[] = {K_51550}; call(G.out_642, undefined, t108327, uint32_t(1)); }); }))) {
(void)({ const Value t108329[] = {K_51550, q2_51551, Value(8.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(6613), Value((-1.0))})}; call(G.one2_644, undefined, t108329, uint32_t(4)); });
}
return undefined;
}
// function 18638
Value w7675(const Call& c) { (void)c;   const Value h4_51827 = c.fn->held_()[0];  Value s2_51828 = c[0]; 
Value m3_51829 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_51830 = (4.0 + double(i32((num(({ const Value t109138[] = {s2_51828, Value(1.0)}; call(h4_51827, undefined, t109138, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_51831 = 0.0;
for (; (i_51831 < n3_51830); (i_51831 = (i_51831 + 1.0))) {
{
double y_51832 = (0.56 + ((0.38 * i_51831) / (n3_51830 - 1.0))); double w_51833 = ({ double t109141 = (0.25 - ((0.15 * i_51831) / n3_51830)); (t109141 * (0.75 + (0.5 * num(({ const Value t109140[] = {s2_51828, Value(i_51831), Value(2.0)}; call(h4_51827, undefined, t109140, uint32_t(3)); }))))); }); double x_51834 = ({ double t109143 = ((num(({ const Value t109142[] = {s2_51828, Value(i_51831), Value(3.0)}; call(h4_51827, undefined, t109142, uint32_t(3)); })) - 0.5) * 0.2); (t109143 * (1.0 - (i_51831 / n3_51830))); }); Value l_51835 = Value(array());
{ double e_51836 = 0.0;
for (; (e_51836 < 14.0); (e_51836 = (e_51836 + 1.0))) {
{
double a2_51837 = (((e_51836 / 14.0) * M_PI) * 2.0); double r_51838 = (0.82 + (0.3 * num(({ const Value t109145[] = {s2_51828, Value(({ double t109146 = (i_51831 * 20.0); (t109146 + e_51836); }))}; call(h4_51827, undefined, t109145, uint32_t(2)); }))));
(void)({ const Value t109147 = l_51835; ({ const Value t109148[] = {listed({Value((x_51834 + ((std::cos(a2_51837) * w_51833) * r_51838))), Value((y_51832 + (((std::sin(a2_51837) * 0.09) * r_51838) * ((std::sin(a2_51837) < 0.0) ? 0.55 : 1.0))))})}; invoke(t109147, NM(2), SITE(71850), t109148, uint32_t(1)); }); });
}
} }
(void)({ const Value t109149 = m3_51829; ({ const Value t109150[] = {l_51835}; invoke(t109149, NM(2), SITE(71851), t109150, uint32_t(1)); }); });
}
} }
return ({ const Value t109151 = global(NM(50), SITE(71852)); ({ const Value t109152[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_51829})}; invoke(t109151, NM(427), SITE(71853), t109152, uint32_t(2)); }); });
}
// r 18993
Value f7687(Value a2_51853, Value b_51854, Value c2_51855, Box* n3_51856) { Globals& G = *now_; 
return ({ const Value t109162[] = {a2_51853, b_51854, c2_51855, (n3_51856->v = Value((num(n3_51856->v) + 1.0)))}; call(G.hash_226, undefined, t109162, uint32_t(4)); });
}
Value w7687(const Call& c) { (void)c; const Value a2_51853 = c.fn->held_()[0]; const Value b_51854 = c.fn->held_()[1]; const Value c2_51855 = c.fn->held_()[2]; Box* n3_51856 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f7687(a2_51853, b_51854, c2_51855, n3_51856)); }
// car 21309
Value w7783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52132 = c[0]; 
Value art2_52133 = ({ Value t109825; t109825 = ({ const Value t109826 = get(get(self, NM(830), SITE(72453)), NM(1393), SITE(72454)); if (t109826.none()) goto L109824; get(t109826, NM(1397), SITE(72455)); }); L109824: t109825; });
Value l_52134 = ({ const Value t109827 = get(q2_52132, NM(1391), SITE(72456)); ({ const Value t109828[] = {Value(function(w7784, "", 1, {art2_52133}, 2))}; invoke(t109827, NM(52), SITE(72457), t109828, uint32_t(1)); }); });
return ({ const Value t109829[] = {(truthy(lengthOf(l_52134, SITE(72459))) ? l_52134 : get(q2_52132, NM(1391), SITE(72458))), ({ const Value t109830 = self; invoke(t109830, NM(1269), SITE(72460), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t109829, uint32_t(2)); });
}
// tailOf 22172
Value w7868(const Call& c) { Globals& G = *now_; (void)c;     Value o_52565 = c[0]; 
Value p_52566 = ({ const Value t111006[] = {o_52565}; call(G.partsOf_789, undefined, t111006, uint32_t(1)); }); double way3_52567 = (truthy(({ Value t111009; t111009 = ({ const Value t111010 = p_52566; if (t111010.none()) goto L111008; element(t111010, 1.0); }); L111008: t111009; })) ? (num(get(element(p_52566, 1.0), NM(58), SITE(73718))) * 0.75) : (less(({ const Value t111007 = get(o_52565, NM(58), SITE(73720)); truthy(t111007) ? t111007 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_52565, NM(58), SITE(73719))) * 0.4) : 0.0));
return Value((truthy(way3_52567) ? Jmin(1.6, ((1.45 * way3_52567) / Jmax(5.0, num(({ const Value t111011 = get(o_52565, NM(167), SITE(73721)); truthy(t111011) ? t111011 : Value(0.0); }))))) : 0.0));
}
// function 22255
Value w7877(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_52606 = c.fn->held_()[0]; const double u_52616 = num(c.fn->held_()[1]); const double far7_52618 = num(c.fn->held_()[2]); const Value o_52615 = c.fn->held_()[3]; const Value want_52604 = c.fn->held_()[4]; const Value T4_52605 = c.fn->held_()[5]; Box* when_52609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_52608 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_52610 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_52619 = c[0]; Value n3_52620 = c[1]; 
double t0_52621 = Jmax(0.0, (({ double t111117 = ({ double t111116 = ({ Value t111115 = get(b_52619, NM(77), SITE(73839)); (num(t111115) - num(get(b_52619, NM(182), SITE(73840)))); }); (t111116 - num(get(me_52606, NM(77), SITE(73841)))); }); (t111117 - num(get(me_52606, NM(182), SITE(73842)))); }) / u_52616)); double t1_52622 = (num(({ double t111120 = ({ Value t111119 = ({ Value t111118 = get(b_52619, NM(77), SITE(73843)); add(t111118, get(b_52619, NM(182), SITE(73844))); }); (num(t111119) - num(get(me_52606, NM(77), SITE(73845)))); }); add(Value(t111120), get(me_52606, NM(182), SITE(73846))); })) / u_52616);
if (((t0_52621 > far7_52618) || (t1_52622 < 0.0))) {
return undefined;
}
double near13_52623 = ((({ double t111122 = ({ Value t111121 = get(b_52619, NM(77), SITE(73847)); (num(t111121) - num(get(b_52619, NM(182), SITE(73848)))); }); (t111122 - num(get(me_52606, NM(77), SITE(73849)))); }) < 0.0) ? 0.02 : t0_52621); Value y2_52624 = ({ const Value t111123 = self; ({ const Value t111124[] = {o_52615, b_52619, n3_52620, Value(near13_52623), Value(less(get(o_52615, NM(114), SITE(73850)), Value(0.0), 1))}; invoke(t111123, NM(2011), SITE(73851), t111124, uint32_t(5)); }); }); double dy_52625 = (num(({ const Value t111125 = self; ({ const Value t111126[] = {Value(near13_52623)}; invoke(t111125, NM(105), SITE(73852), t111126, uint32_t(1)); }); })) - num(y2_52624)); double p_52626 = (num(({ Value t111128 = ({ Value t111127 = get(b_52619, NM(4), SITE(73853)); add(t111127, get(me_52606, NM(4), SITE(73854))); }); add(t111128, Value(G.AIR3_793)); })) - std::fabs(dy_52625));
if (((p_52626 <= 0.0) || (p_52626 > 2.3))) {
return undefined;
}
double side7_52627 = (((std::fabs(dy_52625) < 0.9) && (std::fabs((num(want_52604) - num(get(T4_52605, NM(924), SITE(73858))))) > 0.3)) ? Jsign((num(get(T4_52605, NM(924), SITE(73855))) - num(want_52604))) : ((std::fabs(dy_52625) > 0.25) ? Jsign(dy_52625) : ({ const double t111130 = Jsign(({ Value t111129 = get(me_52606, NM(8), SITE(73856)); (num(t111129) - num(get(b_52619, NM(8), SITE(73857)))); })); truthy(t111130) ? t111130 : 1.0; })));
if (((t0_52621 < (num(when_52609->v) - 0.05)) || ((std::fabs((t0_52621 - num(when_52609->v))) <= 0.05) && (p_52626 > std::fabs(num(need3_52608->v)))))) {
{
(void)(when_52609->v = Value(t0_52621));
(void)(need3_52608->v = Value((p_52626 * side7_52627)));
(void)(who4_52610->v = o_52615);
}
}
return undefined;
}
// edge 22490
Value w7902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52769 = c[0]; Value side7_52770 = c[1]; 
Value T4_52771 = get(self, NM(830), SITE(74102)); Value h4_52772 = ({ const Value t111399[] = {o_52769}; call(G.halfOf_800, undefined, t111399, uint32_t(1)); });
double free4_52773 = 9.0;
{ double k_52775 = 0.0;
for (; (k_52775 < 5.0); (k_52775 = (k_52775 + 1.0))) {
(void)(free4_52773 = ({ double t111406 = free4_52773; Jmin(t111406, num((truthy(get(T4_52771, NM(289), SITE(74108))) ? ({ const Value t111401 = get(T4_52771, NM(289), SITE(74103)); ({ const Value t111402[] = {({ Value t111405 = get(o_52769, NM(77), SITE(74104)); add(t111405, Value((({ double t111404 = ({ double t111403 = k_52775; (t111403 * num(get(o_52769, NM(167), SITE(74105)))); }); (t111404 * num(get(o_52769, NM(114), SITE(74106)))); }) * 0.7))); }), side7_52770}; invoke(t111401, NM(1291), SITE(74107), t111402, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_52774 = ({ const Value t111407 = get(T4_52771, NM(4), SITE(74109)); ({ const Value t111408[] = {get(o_52769, NM(77), SITE(74110))}; invoke(t111407, NM(116), SITE(74111), t111408, uint32_t(1)); }); });
return (less(side7_52770, Value(0.0), 1) ? add(Value(({ Value t111410 = ({ const Value t111409[] = {q2_52774}; call(G.nearOf_239, undefined, t111409, uint32_t(1)); }); (num(t111410) - free4_52773); })), h4_52772) : Value((num(({ Value t111412 = ({ const Value t111411[] = {q2_52774}; call(G.farOf_240, undefined, t111411, uint32_t(1)); }); add(t111412, Value(free4_52773)); })) - num(h4_52772))));
}
// function 22559
Value w7915(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_52832 = c.fn->held_()[0]; const Value e_52829 = c.fn->held_()[1]; const Value m3_52836 = c.fn->held_()[2]; const Value W8_52824 = c.fn->held_()[3]; const Value h4_52833 = c.fn->held_()[4]; const Value L3_52834 = c.fn->held_()[5]; const Value o_52821 = c.fn->held_()[6];   
return ({ const Value t111548 = ({ const Value t111544 = ({ const Value t111538 = self; ({ const Value t111539[] = {q2_52832, get(e_52829, NM(1138), SITE(74211)), ({ const Value t111540[] = {Value(1.85)}; call(m3_52836, undefined, t111540, uint32_t(1)); }), W8_52824, f7914(Value(1.85), L3_52834, o_52821, m3_52836, e_52829, W8_52824)}; invoke(t111538, NM(355), SITE(74212), t111539, uint32_t(5)); }); }); truthy(t111544) ? t111544 : ({ const Value t111541 = self; ({ const Value t111542[] = {q2_52832, get(e_52829, NM(1138), SITE(74213)), ({ const Value t111543[] = {Value(1.6)}; call(m3_52836, undefined, t111543, uint32_t(1)); }), W8_52824, f7914(h4_52833, L3_52834, o_52821, m3_52836, e_52829, W8_52824)}; invoke(t111541, NM(59), SITE(74214), t111542, uint32_t(5)); }); }); }); truthy(t111548) ? t111548 : ({ const Value t111545 = self; ({ const Value t111546[] = {q2_52832, get(e_52829, NM(1138), SITE(74215)), ({ const Value t111547[] = {h4_52833}; call(m3_52836, undefined, t111547, uint32_t(1)); }), W8_52824, f7914(h4_52833, L3_52834, o_52821, m3_52836, e_52829, W8_52824)}; invoke(t111545, NM(59), SITE(74216), t111546, uint32_t(5)); }); }); });
}
// do 22879
Value w7941(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside5_52991 = c.fn->held_()[0]; const Value H6_52992 = c.fn->held_()[1]; const Value how_52988 = c.fn->held_()[2]; const Value why_52989 = c.fn->held_()[3];  Value q2_52993 = c[0]; 
if (truthy(({ const Value t111934 = beside5_52991; !truthy(t111934) ? t111934 : Value(({ Value t111933 = get(q2_52993, NM(77), SITE(74616)); less(t111933, Value(({ Value t111932 = get(get(self, NM(830), SITE(74617)), NM(77), SITE(74618)); (num(t111932) - (num(({ Value t111931 = get(q2_52993, NM(58), SITE(74619)); add(t111931, get(get(self, NM(830), SITE(74620)), NM(58), SITE(74621))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t111935 = H6_52992; ({ const Value t111936[] = {q2_52993, ({ const Value t111937 = H6_52992; ({ const Value t111938[] = {how_52988}; invoke(t111937, NM(1324), SITE(74622), t111938, uint32_t(1)); }); }), why_52989}; invoke(t111935, NM(2683), SITE(74623), t111936, uint32_t(3)); }); });
(void)({ const double t111939 = Jmax(num(get(q2_52993, NM(204), SITE(74624))), 0.7); set(q2_52993, NM(204), Value(t111939), SITE(74625)); t111939; });
return undefined;
}
// meets 23195
Value w7961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53137 = c[0]; Value dt_53138 = c[1]; Value s2_53139 = c[2]; Value v_53140 = c[3]; Value d_53141 = c[4]; Value half5_53142 = c[5]; 
Value T4_53143 = get(self, NM(830), SITE(75199));
if (less(d_53141, Value((-num(half5_53142))), 0)) {
{
if (({ Value t112453 = get(o_53137, NM(2730), SITE(75200)); !equal(t112453, ({ 0.0; undefined; })); })) {
(void)({ const Value t112454 = self; ({ const Value t112455[] = {o_53137}; invoke(t112454, NM(447), SITE(75201), t112455, uint32_t(1)); }); });
}
return undefined;
}
}
double t_53144 = ({ double t112456 = Jmax(0.0, (num(d_53141) - num(half5_53142))); (t112456 / Jmax(2.0, num(add(v_53140, get(o_53137, NM(167), SITE(75202)))))); });
if ((t_53144 > 4.6)) {
{
if ((({ Value t112457 = get(o_53137, NM(2730), SITE(75203)); !equal(t112457, ({ 0.0; undefined; })); }) && !less(get(o_53137, NM(2728), SITE(75204)), Value(0.0), 1))) {
(void)({ const Value t112458 = ({ 0.0; undefined; }); set(o_53137, NM(2730), t112458, SITE(75205)); t112458; });
}
return undefined;
}
}
double far7_53145 = ({ double t112459 = (2.0 * num(half5_53142)); (t112459 / Jmax(2.0, num(add(v_53140, get(o_53137, NM(167), SITE(75206)))))); }); Value B12_53146 = ({ const Value t112460 = self; ({ const Value t112461[] = {Value(t_53144), Value((t_53144 + far7_53145)), o_53137}; invoke(t112460, NM(1169), SITE(75207), t112461, uint32_t(3)); }); }); Value z_53147 = ({ const Value t112462 = get(T4_53143, NM(4), SITE(75208)); ({ const Value t112463[] = {get(o_53137, NM(77), SITE(75209)), get(o_53137, NM(53), SITE(75210)), Value((-1.0))}; invoke(t112462, NM(108), SITE(75211), t112463, uint32_t(3)); }); }); double y_53148 = ({ double t112464 = (num(z_53147) - G.OURS_230); (t112464 / G.LANE_229); }); bool mine5_53149 = ({ double t112469 = std::fabs((y_53148 - num(({ const Value t112465 = self; ({ const Value t112466[] = {get(T4_53143, NM(924), SITE(75212))}; invoke(t112465, NM(8), SITE(75213), t112466, uint32_t(1)); }); })))); less(Value(t112469), ({ const Value t112467 = self; ({ const Value t112468[] = {o_53137}; invoke(t112467, NM(197), SITE(75214), t112468, uint32_t(1)); }); }), 0); }); Value hit2_53150 = ({ const Value t112470 = self; ({ const Value t112471[] = {o_53137, B12_53146, z_53147}; invoke(t112470, NM(2779), SITE(75215), t112471, uint32_t(3)); }); });
if (truthy(({ const Value t112475 = ({ const bool t112472 = mine5_53149; t112472 ? Value(t112472) : hit2_53150; }); !truthy(t112475) ? t112475 : ({ const Value t112473 = T4_53143; ({ const Value t112474[] = {o_53137, Value(t_53144)}; invoke(t112473, NM(2741), SITE(75216), t112474, uint32_t(2)); }); }); }))) {
{
(void)({ const double t112477 = Jmax(num(({ const Value t112476 = get(o_53137, NM(204), SITE(75217)); truthy(t112476) ? t112476 : Value(0.0); })), 0.3); set(o_53137, NM(204), Value(t112477), SITE(75218)); t112477; });
if (!truthy(get(o_53137, NM(2787), SITE(75219)))) {
{
(void)({ const double t112478 = 1.0; set(o_53137, NM(2787), Value(t112478), SITE(75220)); t112478; });
(void)({ const Value t112479 = self; ({ const Value t112480[] = {o_53137, Value(G.LONG_751), TX(6675), Value(0.2)}; invoke(t112479, NM(2112), SITE(75221), t112480, uint32_t(4)); }); });
}
}
}
}
if (({ Value t112481 = get(o_53137, NM(2730), SITE(75222)); !equal(t112481, ({ 0.0; undefined; })); })) {
{
Value to_53156 = ({ const Value t112482 = get(T4_53143, NM(4), SITE(75223)); ({ const Value t112483[] = {get(o_53137, NM(77), SITE(75224)), Value(({ Value t112484 = get(o_53137, NM(2730), SITE(75225)); (num(t112484) - num(get(get(o_53137, NM(554), SITE(75226)), NM(235), SITE(75227)))); })), Value((-1.0))}; invoke(t112482, NM(108), SITE(75228), t112483, uint32_t(3)); }); });
if (truthy(({ const Value t112488 = ({ const Value t112485 = self; ({ const Value t112486[] = {o_53137, B12_53146, to_53156, Value(0.05)}; invoke(t112485, NM(2779), SITE(75229), t112486, uint32_t(4)); }); }); !truthy(t112488) ? t112488 : Value(!({ Value t112487 = get(o_53137, NM(1637), SITE(75230)); less(t112487, get(T4_53143, NM(123), SITE(75231)), 1); })); }))) {
{
Value r4_53157 = ({ const Value t112489 = self; ({ const Value t112490[] = {o_53137, Value(t_53144), B12_53146, Value(((t_53144 + far7_53145) + 1.6))}; invoke(t112489, NM(80), SITE(75232), t112490, uint32_t(4)); }); });
if (truthy(r4_53157)) {
{
(void)({ const Value t112491 = add(get(T4_53143, NM(123), SITE(75233)), Value(0.2)); set(o_53137, NM(1637), t112491, SITE(75234)); t112491; });
(void)({ const Value t112492 = self; ({ const Value t112493[] = {o_53137, r4_53157, Value(t_53144), (truthy(get(r4_53157, NM(854), SITE(75235))) ? TX(6678) : TX(6679))}; invoke(t112492, NM(2774), SITE(75236), t112493, uint32_t(4)); }); });
}
}
}
}
if ((t_53144 < 1.9)) {
{
double step4_53158 = (({ Value t112496 = ({ const Value t112494 = get(self, NM(601), SITE(75237)); ({ const Value t112495[] = {o_53137}; invoke(t112494, NM(1590), SITE(75238), t112495, uint32_t(1)); }); }); (num(t112496) * G.LANE_229); }) * t_53144); Value z1_53159 = add(z_53147, ({ const Value t112497[] = {Value((num(to_53156) - num(z_53147))), Value((-step4_53158)), Value(step4_53158)}; call(G.clamp4_222, undefined, t112497, uint32_t(3)); }));
(void)({ const Value t112501 = (truthy(({ const Value t112499 = self; ({ const Value t112500[] = {o_53137, B12_53146, z1_53159, Value(0.0)}; invoke(t112499, NM(2779), SITE(75240), t112500, uint32_t(4)); }); })) ? z1_53159 : ({ const Value t112498 = get(o_53137, NM(2768), SITE(75239)); !truthy(t112498) ? t112498 : Value(Jmax(num(z1_53159), num(z_53147))); })); set(o_53137, NM(2768), t112501, SITE(75241)); t112501; });
}
}
(void)({ const Value t112502 = get(T4_53143, NM(833), SITE(75242)); ({ const Value t112503[] = {o_53137, get(o_53137, NM(2730), SITE(75243)), Value(0.5), Value(true)}; invoke(t112502, NM(1994), SITE(75244), t112503, uint32_t(4)); }); });
if (truthy(get(o_53137, NM(2772), SITE(75245)))) {
(void)({ const double t112505 = Jmax(num(({ const Value t112504 = get(o_53137, NM(1920), SITE(75246)); truthy(t112504) ? t112504 : Value(0.0); })), 0.2); set(o_53137, NM(1920), Value(t112505), SITE(75247)); t112505; });
}
if (((({ double t112510 = std::fabs((y_53148 - num(({ const Value t112506 = self; ({ const Value t112507[] = {get(T4_53143, NM(924), SITE(75248))}; invoke(t112506, NM(8), SITE(75249), t112507, uint32_t(1)); }); })))); (t112510 < (num(({ const Value t112508 = self; ({ const Value t112509[] = {o_53137}; invoke(t112508, NM(197), SITE(75250), t112509, uint32_t(1)); }); })) - 0.1)); }) && (t_53144 < 0.3)) && less(get(o_53137, NM(167), SITE(75251)), Value(3.0), 1))) {
(void)({ const Value t112511 = o_53137; const Value t112513 = get(t112511, NM(53), SITE(75252)); const Value t112514 = add(t112513, Value((((less(Value(y_53148), ({ const Value t112515 = self; ({ const Value t112516[] = {get(T4_53143, NM(924), SITE(75253))}; invoke(t112515, NM(8), SITE(75254), t112516, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_53138)))); set(t112511, NM(53), t112514, SITE(75255)); t112514; });
}
return undefined;
}
}
if (!truthy(hit2_53150)) {
return undefined;
}
double nerve_53151 = (0.2 + (1.5 * num(({ const Value t112517 = self; ({ const Value t112518[] = {o_53137}; invoke(t112517, NM(2771), SITE(75256), t112518, uint32_t(1)); }); })))); Value r_53152 = ({ const Value t112519 = self; ({ const Value t112520[] = {o_53137, Value(t_53144), B12_53146, Value(((t_53144 + far7_53145) + 1.6))}; invoke(t112519, NM(80), SITE(75257), t112520, uint32_t(4)); }); });
if (truthy(r_53152)) {
{
if ((less(get(r_53152, NM(2759), SITE(75258)), Value(nerve_53151), 1) || less(get(r_53152, NM(856), SITE(75259)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t112525 = ({ const bool t112521 = ((std::fabs(num(v_53140)) < 4.0) && less(get(o_53137, NM(167), SITE(75260)), Value(7.0), 0)); !t112521 ? Value(t112521) : get(r_53152, NM(2760), SITE(75261)); }); !truthy(t112525) ? t112525 : Value((({ double t112524 = ({ Value t112523 = ({ const Value t112522 = get(o_53137, NM(2751), SITE(75262)); truthy(t112522) ? t112522 : Value(0.0); }); (num(t112523) * num(get(o_53137, NM(114), SITE(75263)))); }); (t112524 * (num(get(r_53152, NM(108), SITE(75264))) - num(z_53147))); }) < (-0.05))); }))) {
{
(void)({ const Value t112526 = add(get(T4_53143, NM(123), SITE(75265)), Value(0.2)); set(o_53137, NM(341), t112526, SITE(75266)); t112526; });
return undefined;
}
}
(void)({ const Value t112527 = self; ({ const Value t112528[] = {o_53137, r_53152, Value(t_53144), (truthy(get(r_53152, NM(854), SITE(75267))) ? TX(6678) : TX(6679))}; invoke(t112527, NM(2774), SITE(75268), t112528, uint32_t(4)); }); });
if (truthy(get(r_53152, NM(854), SITE(75269)))) {
({ const Value t112529 = get(self, NM(2278), SITE(75270)); const Value t112531 = get(t112529, NM(92), SITE(75271)); const double t112532 = (num(t112531) + 1.0); set(t112529, NM(92), Value(t112532), SITE(75272)); t112532; });
}
return undefined;
}
}
if ((std::fabs(num(v_53140)) < 4.0)) {
{
(void)({ const Value t112533 = add(get(T4_53143, NM(123), SITE(75273)), Value(0.2)); set(o_53137, NM(341), t112533, SITE(75274)); t112533; });
return undefined;
}
}
if ((t_53144 > 1.9)) {
return undefined;
}
Value E2_53153 = ({ const Value t112534 = get(self, NM(601), SITE(75275)); ({ const Value t112535[] = {o_53137, Value(1.0)}; invoke(t112534, NM(1305), SITE(75276), t112535, uint32_t(2)); }); }); Value h4_53154 = ({ const Value t112536[] = {o_53137}; call(G.halfOf_800, undefined, t112536, uint32_t(1)); }); Value up6_53155 = ({ const Value t112537 = get(self, NM(601), SITE(75277)); ({ const Value t112538[] = {o_53137, ((less(z_53147, Value((num(({ Value t112539 = get(B12_53146, NM(95), SITE(75280)); add(t112539, get(B12_53146, NM(96), SITE(75281))); })) / 2.0)), 1) || less(get(get(T4_53143, NM(467), SITE(75282)), NM(115), SITE(75283)), Value(1.5), 0)) ? Value(((num(get(E2_53153, NM(624), SITE(75278))) - num(h4_53154)) - 0.05)) : add(add(get(E2_53153, NM(1054), SITE(75279)), h4_53154), Value(0.05)))}; invoke(t112537, NM(3), SITE(75284), t112538, uint32_t(2)); }); });
({ const Value t112540 = get(self, NM(2278), SITE(75285)); const Value t112542 = get(t112540, NM(92), SITE(75286)); const double t112543 = (num(t112542) + 1.0); set(t112540, NM(92), Value(t112543), SITE(75287)); t112543; });
(void)({ const double t112544 = 1.0; set(self, NM(2217), Value(t112544), SITE(75288)); t112544; });
(void)({ const Value t112545 = TX(6679); set(self, NM(1271), t112545, SITE(75289)); t112545; });
(void)({ const double t112547 = Jmax(num(({ const Value t112546 = get(o_53137, NM(1920), SITE(75290)); truthy(t112546) ? t112546 : Value(0.0); })), 0.5); set(o_53137, NM(1920), Value(t112547), SITE(75291)); t112547; });
(void)({ const Value t112548 = self; ({ const Value t112549[] = {o_53137, made(SHAPE(1350), {up6_53155, Value(false), Value(true)}), Value(t_53144), TX(6679)}; invoke(t112548, NM(2774), SITE(75292), t112549, uint32_t(4)); }); });
if ((!truthy(get(self, NM(303), SITE(75293))) && less(get(get(T4_53143, NM(467), SITE(75294)), NM(115), SITE(75295)), Value(1.5), 0))) {
{
(void)({ const double t112550 = 0.5; set(self, NM(2766), Value(t112550), SITE(75296)); t112550; });
for (Walk t112551(get(T4_53143, NM(183), SITE(75297))); t112551.next();) { Value q2_53160 = t112551.now();
if ((((less(get(q2_53160, NM(114), SITE(75298)), Value(0.0), 1) && !truthy(get(q2_53160, NM(523), SITE(75299)))) && ({ double t112553 = std::fabs((num(get(q2_53160, NM(77), SITE(75300))) - num(s2_53139))); (t112553 < ((num(({ Value t112552 = get(q2_53160, NM(58), SITE(75301)); add(t112552, get(T4_53143, NM(58), SITE(75302))); })) / 2.0) + 12.0)); })) && less(get(q2_53160, NM(53), SITE(75303)), Value(0.5), 0))) {
(void)({ const Value t112554 = get(T4_53143, NM(833), SITE(75304)); ({ const Value t112555[] = {q2_53160, Value((-0.22)), Value(0.5), Value(true)}; invoke(t112554, NM(1994), SITE(75305), t112555, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// swing 23619
Value w8000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53334 = c[0]; 
return Value(Jmin(0.2, (({ double t113124 = std::fabs(num(({ const Value t113123 = ({ Value t113121; t113121 = ({ const Value t113122 = get(o_53334, NM(608), SITE(75892)); if (t113122.none()) goto L113120; get(t113122, NM(602), SITE(75893)); }); L113120: t113121; }); truthy(t113123) ? t113123 : Value(0.0); }))); (t113124 * num(get(o_53334, NM(58), SITE(75894)))); }) * 0.1)));
}
// pocket 24851
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value t_53738 = c[0]; 
Value u_53739 = ({ const Value t114551[] = {t_53738, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_857, undefined, t114551, uint32_t(4)); });
return made(SHAPE(1365), {({ const Value t114552[] = {Value(0.05), Value((-0.03)), u_53739}; call(G.mix4_855, undefined, t114552, uint32_t(3)); }), Value(0.885), ({ Value t114555 = ({ const Value t114553[] = {Value((-0.07)), Value(0.0), u_53739}; call(G.mix4_855, undefined, t114553, uint32_t(3)); }); add(t114555, Value((0.008 * num(({ const Value t114554[] = {Value((num(t_53738) * 0.8))}; call(G.sin2_846, undefined, t114554, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t114556[] = {Value(0.17), Value(0.1), u_53739}; call(G.mix4_855, undefined, t114556, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t114557[] = {Value((-0.03)), Value((-0.09)), u_53739}; call(G.mix4_855, undefined, t114557, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t114558[] = {Value((num(t_53738) * 0.3))}; call(G.sin2_846, undefined, t114558, uint32_t(1)); }))))});
}
// squeeze 24956
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value t_53805 = c[0]; 
double u_53806 = (0.5 + (0.5 * num(({ const Value t114679[] = {Value((num(t_53805) * 2.6))}; call(G.sin2_846, undefined, t114679, uint32_t(1)); }))));
return made(SHAPE(1384), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_53806))), Value((-0.26))}), Value((0.08 * num(({ const Value t114680[] = {Value((num(t_53805) * 5.0))}; call(G.sin2_846, undefined, t114680, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114681[] = {Value((num(t_53805) * 2.6))}; call(G.sin2_846, undefined, t114681, uint32_t(1)); }))))});
}
// catch 25012
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value t_53845 = c[0]; 
return made(SHAPE(1394), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t114739[] = {Value((num(t_53845) * 3.0))}; call(G.sin2_846, undefined, t114739, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// gunup 25054
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value t_53875 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t114796[] = {Value((num(t_53875) * 70.0))}; call(G.sin2_846, undefined, t114796, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// overone 25056
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value t_53877 = c[0]; 
return made(SHAPE(1364), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t114798[] = {Value((num(t_53877) * 5.0))}; call(G.sin2_846, undefined, t114798, uint32_t(1)); }))))), Value(0.47)}), G.E_860, Value((-0.4))});
}
// DRESS 29561
Value w8303(const Call& c) { (void)c;     Value q__54462 = c[0]; 
return Value(!!truthy(({ const Value t115861 = ({ const Value t115860 = ({ const Value t115859 = q__54462; !truthy(t115859) ? t115859 : get(q__54462, NM(182), SITE(78351)); }); !truthy(t115860) ? t115860 : get(q__54462, NM(221), SITE(78352)); }); !truthy(t115861) ? t115861 : Value(less(get(q__54462, NM(428), SITE(78353)), Value(1.1), 0)); })));
}
// laneZ 30125
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value d_54571 = c[0]; Value off3_54572 = c[1]; 
return Value((30.0 - num(({ const Value t116337[] = {d_54571, off3_54572}; call(G.lat_1007, undefined, t116337, uint32_t(2)); }))));
}
// bring 30572
Value w8387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t116827 = c[0]; if (t116827.undef()) t116827 = Value(object()); Value o_54713 = t116827; 
Value i_54714 = get(self, NM(110), SITE(79121)); bool rest5_54715 = equal(({ Value t116829; t116829 = ({ const Value t116830 = i_54714; if (t116830.none()) goto L116828; get(t116830, NM(56), SITE(79122)); }); L116828: t116829; }), TX(41)); Value lane3_54716 = (rest5_54715 ? TX(1108) : ({ const Value t116831 = get(o_54713, NM(519), SITE(79123)); truthy(t116831) ? t116831 : TX(1108); })); Value land_54717 = get(get(get(self, NM(4), SITE(79124)), NM(78), SITE(79125)), NM(586), SITE(79126));
if ((!truthy(i_54714) || less(lengthOf(get(self, NM(183), SITE(79127)), SITE(79128)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t116837 = equal(lane3_54716, TX(932)); !t116837 ? Value(t116837) : ({ const Value t116836 = ({ const Value t116832 = get(self, NM(183), SITE(79129)); ({ const Value t116833[] = {Value(function(w8388, "", 1, {}, 2))}; invoke(t116832, NM(55), SITE(79130), t116833, uint32_t(1)); }); }); truthy(t116836) ? t116836 : Value(less(lengthOf(({ const Value t116834 = get(self, NM(183), SITE(79131)); ({ const Value t116835[] = {Value(function(w8389, "", 1, {i_54714}, 2))}; invoke(t116834, NM(52), SITE(79132), t116835, uint32_t(1)); }); }), SITE(79133)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_54718 = ({ const Value t116850 = get(o_54713, NM(135), SITE(79134)); truthy(t116850) ? t116850 : element(({ const Value t116838[] = {({ const Value t116847 = ({ const Value t116846 = ({ const Value t116845 = ({ const Value t116844 = ({ Value t116840; t116840 = ({ const Value t116841 = get(get(self, NM(4), SITE(79135)), NM(78), SITE(79136)); const Value t116842 = get(t116841, NM(886), SITE(79137)); if (t116842.none()) goto L116839; ({ const Value t116843[] = {get(self, NM(4), SITE(79138)), get(i_54714, NM(77), SITE(79139))}; call(t116842, t116841, t116843, uint32_t(2)); }); }); L116839: t116840; }); !truthy(t116844) ? t116844 : get(land_54717, NM(1707), SITE(79140)); }); truthy(t116845) ? t116845 : get(land_54717, NM(1399), SITE(79141)); }); truthy(t116846) ? t116846 : G.KINDS4_1074; }); ({ const Value t116848[] = {Value(function(w8390, "", 1, {}, 2))}; invoke(t116847, NM(52), SITE(79142), t116848, uint32_t(1)); }); }), ({ const Value t116849 = self; invoke(t116849, NM(126), SITE(79143), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116838, uint32_t(2)); }), 0.0); }); Value len2_54719 = get(f470(k_54718, undefined), NM(58), SITE(79144)); Value p_54720 = (equal(lane3_54716, TX(932)) ? made(SHAPE(1426), {Value((-1.0)), ({ Value t116852 = get(i_54714, NM(77), SITE(79145)); add(t116852, ({ const Value t116851 = get(o_54713, NM(7), SITE(79146)); !t116851.none() ? t116851 : Value((-3.0)); })); })}) : (truthy(get(o_54713, NM(499), SITE(79150))) ? ({ const Value t116857 = ({ const Value t116853 = self; ({ const Value t116854[] = {lane3_54716, len2_54719, Value(false)}; invoke(t116853, NM(2825), SITE(79147), t116854, uint32_t(3)); }); }); truthy(t116857) ? t116857 : ({ const Value t116855 = self; ({ const Value t116856[] = {lane3_54716, len2_54719, Value(true)}; invoke(t116855, NM(2825), SITE(79148), t116856, uint32_t(3)); }); }); }) : ({ const Value t116858 = self; ({ const Value t116859[] = {lane3_54716, len2_54719}; invoke(t116858, NM(2825), SITE(79149), t116859, uint32_t(2)); }); })));
if (!truthy(p_54720)) {
return null;
}
Value c2_54721 = get(land_54717, NM(267), SITE(79151)); Value g_54722 = made(SHAPE(1427), {lane3_54716, (rest5_54715 ? TX(16) : element(G.HOME_1077, lane3_54716)), element(G.YARD_1002, (rest5_54715 ? TX(16) : lane3_54716)), Value(0.0), get(p_54720, NM(883), SITE(79152)), k_54718, TX(2), Value(1.0), len2_54719, get(p_54720, NM(914), SITE(79153)), Value(({ double t116861 = ({ Value t116860 = get(i_54714, NM(77), SITE(79154)); (num(t116860) - num(get(G.STOP_674, NM(100), SITE(79155)))); }); (t116861 - (truthy(get(o_54713, NM(949), SITE(79156))) ? 20.0 : 60.0)); })), Value((truthy(get(o_54713, NM(949), SITE(79157))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t116864 = get(o_54713, NM(267), SITE(79158)); truthy(t116864) ? t116864 : element(c2_54721, double(i32(({ Value t116863 = ({ const Value t116862 = self; invoke(t116862, NM(126), SITE(79159), nullptr, uint32_t(0)); }); (num(t116863) * num(lengthOf(c2_54721, SITE(79160)))); })) | i32(0.0))); }), ({ const Value t116865 = get(o_54713, NM(934), SITE(79161)); truthy(t116865) ? t116865 : TX(2413); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116866 = self; invoke(t116866, NM(126), SITE(79162), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_54713, NM(499), SITE(79163)))), Value(1000000000.0), Value(!!truthy(get(o_54713, NM(949), SITE(79164))))});
(void)({ const Value t116867 = get(g_54722, NM(447), SITE(79165)); set(g_54722, NM(504), t116867, SITE(79166)); t116867; });
Value L3_54723 = (equal(Value(kindOf(get(land_54717, NM(1437), SITE(79170)))), TX(111)) ? ({ const Value t116868 = land_54717; ({ const Value t116869[] = {k_54718, ({ const Value t116870 = get(self, NM(939), SITE(79167)); truthy(t116870) ? t116870 : made(SHAPE(396), {Value(0.0)}); })}; invoke(t116868, NM(1437), SITE(79168), t116869, uint32_t(2)); }); }) : ({ Value t116872; t116872 = ({ const Value t116873 = get(land_54717, NM(1437), SITE(79169)); if (t116873.none()) goto L116871; element(t116873, k_54718); }); L116871: t116872; }));
if (truthy(({ const Value t116876 = L3_54723; !truthy(t116876) ? t116876 : Value(({ Value t116875 = ({ const Value t116874 = self; invoke(t116874, NM(126), SITE(79171), nullptr, uint32_t(0)); }); less(t116875, element(L3_54723, 1.0), 0); })); }))) {
(void)({ const Value t116879 = element(({ const Value t116877[] = {element(L3_54723, 0.0), ({ const Value t116878 = self; invoke(t116878, NM(126), SITE(79172), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116877, uint32_t(2)); }), 0.0); set(g_54722, NM(570), t116879, SITE(79173)); t116879; });
}
for (Walk t116880(get(self, NM(183), SITE(79174))); t116880.next();) { Value q2_54727 = t116880.now();
if (({ double t116883 = std::fabs(({ Value t116881 = get(q2_54727, NM(77), SITE(79175)); (num(t116881) - num(get(g_54722, NM(77), SITE(79176)))); })); (t116883 < ((num(({ Value t116882 = get(q2_54727, NM(58), SITE(79177)); add(t116882, get(g_54722, NM(58), SITE(79178))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t116884 = get(self, NM(183), SITE(79179)); ({ const Value t116885[] = {g_54722}; invoke(t116884, NM(2), SITE(79180), t116885, uint32_t(1)); }); });
return g_54722;
}
// function 31246
static Sleeper g8430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54894 = c.fn->held_()[0]; const Value i_54912 = c.fn->held_()[1]; const Value c2_54911 = c.fn->held_()[2]; const Value s2_54896 = c.fn->held_()[3]; const Value scared_54902 = c.fn->held_()[4]; const Value v_54900 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t117537 = S37_54894; ({ const Value t117538[] = {Value((num(i_54912) * 0.25))}; invoke(t117537, NM(856), SITE(79858), t117538, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t117539 = c2_54911; ({ const Value t117540[] = {(less(s2_54896, Value(0.0), 1) ? add(element(get(S37_54894, NM(322), SITE(79859)), 1.0), Value(2.0)) : Value((num(element(get(S37_54894, NM(322), SITE(79860)), 0.0)) - 2.0))), get(c2_54911, NM(108), SITE(79861)), made(SHAPE(181), {(truthy(scared_54902) ? Value((num(v_54900) * 3.2)) : v_54900)})}; invoke(t117539, NM(918), SITE(79862), t117540, uint32_t(3)); }); })});
(void)({ const bool t117541 = true; set(c2_54911, NM(928), Value(t117541), SITE(79863)); t117541; });
co_return undefined;
}
Value w8430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35919
static Sleeper g8529(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55189 = c[0]; 
if (!truthy(get(S37_55189, NM(846), SITE(81124)))) {
co_return undefined;
}
Value a2_55190 = ({ const Value t119308 = S37_55189; ({ const Value t119309[] = {({ const Value t119310 = S37_55189; ({ const Value t119311[] = {TX(672), TX(718), TX(39), TX(944), TX(886)}; invoke(t119310, NM(919), SITE(81125), t119311, uint32_t(5)); }); }), ({ const Value t119312 = S37_55189; ({ const Value t119313[] = {TX(12), TX(9)}; invoke(t119312, NM(919), SITE(81126), t119313, uint32_t(2)); }); })}; invoke(t119308, NM(920), SITE(81127), t119309, uint32_t(2)); }); }); Value m3_55191 = get(S37_55189, NM(846), SITE(81128)); Value F6_55192 = add(({ Value t119314 = get(m3_55191, NM(7), SITE(81129)); add(t119314, Value((num(get(m3_55191, NM(58), SITE(81130))) / 2.0))); }), Value(0.9)); double B12_55193 = (({ Value t119315 = get(m3_55191, NM(7), SITE(81131)); (num(t119315) - (num(get(m3_55191, NM(58), SITE(81132))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t119316 = a2_55190; ({ const Value t119317[] = {Value(B12_55193), get(G.Z_1127, NM(197), SITE(81133))}; invoke(t119316, NM(918), SITE(81134), t119317, uint32_t(2)); }); })});
(void)({ const double t119318 = 1.0; set(a2_55190, NM(114), Value(t119318), SITE(81135)); t119318; });
(void)(co_await Each{({ const Value t119319 = a2_55190; ({ const Value t119320[] = {TX(762), Value(2.5)}; invoke(t119319, NM(922), SITE(81136), t119320, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119321 = a2_55190; ({ const Value t119322[] = {({ Value t119325 = get(m3_55191, NM(7), SITE(81137)); add(t119325, ({ const Value t119323 = S37_55189; ({ const Value t119324[] = {Value((-0.6)), Value(0.6)}; invoke(t119323, NM(115), SITE(81138), t119324, uint32_t(2)); }); })); }), get(G.Z_1127, NM(197), SITE(81139)), made(SHAPE(181), {Value(0.7)})}; invoke(t119321, NM(918), SITE(81140), t119322, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119326 = a2_55190; ({ const Value t119327[] = {({ const Value t119328 = S37_55189; ({ const Value t119329[] = {TX(180), TX(620), TX(789)}; invoke(t119328, NM(919), SITE(81141), t119329, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {(truthy(({ const Value t119330 = S37_55189; ({ const Value t119331[] = {Value(0.5)}; invoke(t119330, NM(221), SITE(81142), t119331, uint32_t(1)); }); })) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t119326, NM(922), SITE(81143), t119327, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119332 = a2_55190; ({ const Value t119333[] = {F6_55192, get(G.Z_1127, NM(197), SITE(81144)), made(SHAPE(181), {Value(0.8)})}; invoke(t119332, NM(918), SITE(81145), t119333, uint32_t(3)); }); })});
(void)({ const double t119334 = (-1.0); set(a2_55190, NM(114), Value(t119334), SITE(81146)); t119334; });
(void)(co_await Each{({ const Value t119335 = a2_55190; ({ const Value t119336[] = {({ const Value t119337 = S37_55189; ({ const Value t119338[] = {TX(816), TX(620), TX(762)}; invoke(t119337, NM(919), SITE(81147), t119338, uint32_t(3)); }); }), Value(2.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119335, NM(922), SITE(81148), t119336, uint32_t(3)); }); })});
Value t_55194 = Value(0.0);

while ((less(t_55194, Value(6.0), 0) && !f8530(S37_55189))) {
(void)(t_55194 = ({ Value t119339 = t_55194; add(t119339, (co_await Rest{undefined})); }));
}
if (f8530(S37_55189)) {
{
(void)({ const Value t119340 = S37_55189; ({ const Value t119341[] = {TX(791), Value((-20.0)), a2_55190}; invoke(t119340, NM(902), SITE(81149), t119341, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119342 = a2_55190; ({ const Value t119343[] = {TX(791), Value(3.0)}; invoke(t119342, NM(922), SITE(81150), t119343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119344 = a2_55190; ({ const Value t119345[] = {TX(816), Value(2.0)}; invoke(t119344, NM(922), SITE(81151), t119345, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t119346 = S37_55189; ({ const Value t119347[] = {Value(0.3)}; invoke(t119346, NM(221), SITE(81152), t119347, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119348 = a2_55190; ({ const Value t119349[] = {TX(792), Value(2.4)}; invoke(t119348, NM(922), SITE(81153), t119349, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t119350 = a2_55190; invoke(t119350, NM(924), SITE(81154), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36057
Value w8546(const Call& c) { (void)c;   const Value q2_55232 = c.fn->held_()[0]; const Value S37_55223 = c.fn->held_()[1];   
return ({ const Value t119606 = ({ const Value t119605 = ({ const Value t119603 = q2_55232; ({ const Value t119604[] = {Value(function(w8547, "", 1, {}, 2))}; invoke(t119603, NM(304), SITE(81331), t119604, uint32_t(1)); }); }); truthy(t119605) ? t119605 : get(get(S37_55223, NM(939), SITE(81332)), NM(787), SITE(81333)); }); truthy(t119606) ? t119606 : Value(less(get(get(S37_55223, NM(939), SITE(81334)), NM(947), SITE(81335)), Value(0.6), 1)); });
}
// room_ 37916
Value w8709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55752 = c[0]; Value z_55753 = c[1]; Value w_55754 = c[2]; Value crowd4_55755 = c[3]; 
Value h4_55756 = ({ const Value t121584[] = {Value(0.4), Value(((num(w_55754) / 2.0) - 0.2))}; call(G.max8_1163, undefined, t121584, uint32_t(2)); });
return ({ const bool t121591 = !truthy(({ const Value t121586 = ({ const Value t121585 = self; invoke(t121585, NM(980), SITE(83040), nullptr, uint32_t(0)); }); ({ const Value t121587[] = {Value(function(w8710, "", 1, {x_55752, h4_55756, z_55753}, 2))}; invoke(t121586, NM(55), SITE(83041), t121587, uint32_t(1)); }); })); !t121591 ? Value(t121591) : ({ const Value t121590 = crowd4_55755; truthy(t121590) ? t121590 : Value(!truthy(({ const Value t121588 = f1474(self); ({ const Value t121589[] = {Value(function(w8711, "", 1, {x_55752, h4_55756, z_55753}, 2))}; invoke(t121588, NM(55), SITE(83042), t121589, uint32_t(1)); }); }))); }); });
}
// stream 38251
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value K_56023 = c[0]; Value a2_56024 = c[1]; Value x_56025 = c[2]; Value y_56026 = c[3]; Value m3_56027 = c[4]; Value t_56028 = c[5]; 
Value P14_56029 = ({ const Value t122101[] = {K_56023, a2_56024, x_56025, y_56026, m3_56027}; call(G.pen2_1186, undefined, t122101, uint32_t(5)); });
(void)({ const Value t122102 = P14_56029; ({ const Value t122103[] = {listed({listed({Value(0.0), ({ const Value t122104 = get(a2_56024, NM(182), SITE(83411)); truthy(t122104) ? t122104 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t122105 = get(a2_56024, NM(182), SITE(83412)); truthy(t122105) ? t122105 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t122106 = K_56023; ({ const Value t122107[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t122106, NM(233), SITE(83413), t122107, uint32_t(2)); }); }), Value(0.012)}; invoke(t122102, NM(48), SITE(83414), t122103, uint32_t(3)); }); });
return undefined;
}
// closePath 40103
Value w8890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t123710; t123710 = ({ const Value t123711 = get(self, NM(554), SITE(84594)); if (t123711.none()) goto L123709; lengthOf(t123711, SITE(84595)); }); L123709: t123710; }))) {
(void)({ const Value t123712 = get(self, NM(554), SITE(84596)); ({ const Value t123713[] = {({ Arr* t123714 = array(1); spread(t123714, element(get(self, NM(554), SITE(84597)), 0.0)); Value{t123714}; })}; invoke(t123712, NM(2), SITE(84598), t123713, uint32_t(1)); }); });
}
return undefined;
}
// function 41610
Value w8938(const Call& c) { (void)c;   const Value S37_57028 = c.fn->held_()[0];  Value q2_57029 = c[0]; Value n3_57030 = c[1]; 
return Value(!truthy(({ const Value t124153 = S37_57028; ({ const Value t124154[] = {n3_57030}; invoke(t124153, NM(57), SITE(84792), t124154, uint32_t(1)); }); })));
}
// function 44747
Value w8975(const Call& c) { (void)c;     Value a2_57154 = c[0]; 
return ({ const Value t124414 = ({ const Value t124412 = a2_57154; ({ const Value t124413[] = {TX(1)}; invoke(t124412, NM(20), SITE(84955), t124413, uint32_t(1)); }); }); ({ const Value t124415[] = {global(NM(1043), SITE(84956))}; invoke(t124414, NM(16), SITE(84957), t124415, uint32_t(1)); }); });
}
// tins 46202
Value w9086(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1543;
}
// pour 47056
Value w9218(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57892 = c[0]; Value seed2_57893 = c[1]; Value ph_57894 = c[2]; 
Value r_57895 = ({ const Value t125757[] = {seed2_57893, Value(18.0)}; call(G.dice3_1384, undefined, t125757, uint32_t(2)); }); Value s2_57896 = ({ const Value t125758[] = {seed2_57893, Value(5.0)}; call(G.hash_226, undefined, t125758, uint32_t(2)); }); Value lean5_57897 = ({ const Value t125759[] = {Value(0.1), Value(0.42)}; call(r_57895, undefined, t125759, uint32_t(2)); }); double n3_57898 = (less(call(r_57895, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C5_57899 = Value(array());
{ double i_57901 = 0.0;
for (; (i_57901 < n3_57898); (i_57901 = (i_57901 + 1.0))) {
(void)({ const Value t125761 = C5_57899; ({ const Value t125762[] = {listed({Value(({ double t125764 = (num(W8_57892) * ((n3_57898 > 1.0) ? (0.33 + (0.34 * i_57901)) : 0.48)); (t125764 + (num(({ const Value t125763[] = {Value((-0.05)), Value(0.05)}; call(r_57895, undefined, t125763, uint32_t(2)); })) * num(W8_57892))); })), Value((num(W8_57892) * num(({ const Value t125765[] = {Value(0.09), Value(0.15)}; call(r_57895, undefined, t125765, uint32_t(2)); })))), ({ const Value t125766[] = {Value(0.7), Value(1.0)}; call(r_57895, undefined, t125766, uint32_t(2)); })})}; invoke(t125761, NM(2), SITE(85463), t125762, uint32_t(1)); }); });
} }
double reach7_57900 = ({ Value t125768 = ({ const Value t125767[] = {Value(0.0), Value(0.35)}; call(r_57895, undefined, t125767, uint32_t(2)); }); (num(t125768) * (less(call(r_57895, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9219, "", 2, {lean5_57897, s2_57896, ph_57894, C5_57899, Value(reach7_57900)}, 2));
}
// rad 47314
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58283 = c[0]; Value ph_58284 = c[1]; Value r_58285 = c[2]; 
Value a2_58286 = ({ const Value t126232[] = {Value((-0.3)), Value(0.3)}; call(r_58285, undefined, t126232, uint32_t(2)); }); double ca_58287 = std::cos(num(a2_58286)); double sa_58288 = std::sin(num(a2_58286)); Value k_58289 = ({ const Value t126233[] = {Value(1.6), Value(2.4)}; call(r_58285, undefined, t126233, uint32_t(2)); }); Value s0_58290 = ({ const Value t126234[] = {s2_58283, Value(7.0)}; call(G.hash_226, undefined, t126234, uint32_t(2)); }); Value s1_58291 = ({ const Value t126235[] = {s2_58283, Value(8.0)}; call(G.hash_226, undefined, t126235, uint32_t(2)); }); double feather2_58292 = ({ Value t126237 = ({ const Value t126236[] = {Value(0.6), Value(1.3)}; call(r_58285, undefined, t126236, uint32_t(2)); }); (num(t126237) * (less(call(r_58285, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9254, "", 3, {s0_58290, s1_58291, Value(sa_58288), Value(ca_58287), k_58289, s2_58283, ph_58284, Value(feather2_58292)}, 2));
}
// function 48683
Value w9310(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126955 = listOf(c[0]); Value k2_58549 = element(t126955, 0.0); Value w_58550 = element(t126955, 1.0); 
return listed({k2_58549, Value((num(w_58550) * num(({ const Value t126956 = self; ({ const Value t126957[] = {k2_58549}; invoke(t126956, NM(2749), SITE(86196), t126957, uint32_t(1)); }); }))))});
}
// constructor 49183
Value w9347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_58725 = c[0]; 
(void)({ const Value t127722 = view10_58725; set(self, NM(167), t127722, SITE(86895)); t127722; });
(void)({ const Value t127723 = get(view10_58725, NM(4), SITE(86896)); set(self, NM(4), t127723, SITE(86897)); t127723; });
(void)({ const Value t127724 = get(global(NM(14), SITE(86898)), NM(1270), SITE(86899)); set(self, NM(1269), t127724, SITE(86900)); t127724; });
(void)({ const Value t127725 = Value(array()); set(self, NM(183), t127725, SITE(86901)); t127725; });
(void)({ const Value t127726 = Value(object()); set(self, NM(2710), t127726, SITE(86902)); t127726; });
(void)({ const Value t127727 = construct(global(NM(396), SITE(86903)), nullptr, uint32_t(0)); set(self, NM(1998), t127727, SITE(86904)); t127727; });
(void)({ const Value t127728 = construct(global(NM(396), SITE(86905)), nullptr, uint32_t(0)); set(self, NM(2915), t127728, SITE(86906)); t127728; });
(void)({ const Value t127729 = Value(array()); set(self, NM(1450), t127729, SITE(86907)); t127729; });
(void)({ const Value t127730 = Value(array()); set(self, NM(1336), t127730, SITE(86908)); t127730; });
(void)({ const double t127731 = 0.0; set(self, NM(115), Value(t127731), SITE(86909)); t127731; });
return self;
}
// umbrella 49278
Value w9355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58780 = c[0]; Value e_58781 = c[1]; Value c2_58782 = c[2]; Value P14_58783 = c[3]; Value t_58784 = c[4]; 
Value g_58785 = ({ const Value t127888[] = {({ Value t127889 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t127889, double(i32((num(get(e_58781, NM(990), SITE(87077))) * 4.0)) | i32(0.0))); })}; call(P14_58783, undefined, t127888, uint32_t(1)); });
(void)({ const Value t127890 = c2_58782; ({ const Value t127891[] = {Value(({ double t127892 = ((num(t_58784) * num(get(e_58781, NM(530), SITE(87078)))) * 0.7); (t127892 + (0.6 * std::sin((num(t_58784) * 3.0)))); }))}; invoke(t127890, NM(556), SITE(87079), t127891, uint32_t(1)); }); });
(void)({ const Value t127893 = self; ({ const Value t127894[] = {c2_58782, g_58785, Value(0.0)}; invoke(t127893, NM(465), SITE(87080), t127894, uint32_t(3)); }); });
return undefined;
}
// function 50510
Value w9458(const Call& c) { (void)c;   const Value b_59442 = c.fn->held_()[0]; const Value a2_59441 = c.fn->held_()[1];  Value q3_59451 = c[0]; 
return Value((((equal(get(q3_59451, NM(56), SITE(88553)), TX(47)) || equal(get(q3_59451, NM(56), SITE(88554)), TX(56))) && less(b_59442, get(q3_59451, NM(77), SITE(88555)), 1)) && less(a2_59441, get(q3_59451, NM(75), SITE(88556)), 0)));
}
// seen 50740
Value w9471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_59656 = c[0]; 
return add(own8_59656, ({ const Value t130129 = get(self, NM(926), SITE(88875)); truthy(t130129) ? t130129 : Value(0.0); }));
}
// mixc_ 52936
Value w9682(const Call& c) { (void)c;     Value K_60771 = c[0]; Value q2_60772 = c[1]; Value t_60773 = c[2]; 
return ({ const Value t132426 = K_60771; ({ const Value t132427[] = {({ const Value t132428 = K_60771; ({ const Value t132429[] = {({ const Value t132430 = get(K_60771, NM(171), SITE(90414)); ({ const Value t132431[] = {q2_60772}; invoke(t132430, NM(267), SITE(90415), t132431, uint32_t(1)); }); }), Value(0.3)}; invoke(t132428, NM(281), SITE(90416), t132429, uint32_t(2)); }); }), get(get(K_60771, NM(171), SITE(90417)), NM(48), SITE(90418)), t_60773}; invoke(t132426, NM(234), SITE(90419), t132427, uint32_t(3)); }); });
}
// curve 53555
Value w9698(const Call& c) { Globals& G = *now_; (void)c;     Value X_60859 = c[0]; Value Y_60860 = c[1]; Value x_60861 = c[2]; 
Value i_60862 = ({ const Value t132551[] = {X_60859, x_60861, G.W4_1643}; call(G.near4_1642, undefined, t132551, uint32_t(3)); }); Value n3_60863 = lengthOf(element(Y_60860, 0.0), SITE(90455)); Value out10_60864 = ({ const Value t132553 = ({ const Value t132552[] = {n3_60863}; construct(global(NM(154), SITE(90456)), t132552, uint32_t(1)); }); ({ const Value t132554[] = {Value(0.0)}; invoke(t132553, NM(161), SITE(90457), t132554, uint32_t(1)); }); });
{ double k_60865 = 0.0;
for (; (k_60865 < 4.0); (k_60865 = (k_60865 + 1.0))) {
{
Value w_60866 = ({ Value t132556 = G.W4_1643; element(t132556, k_60865); }); double j_60867 = ({ double t132557 = (num(i_60862) - 1.0); (t132557 + k_60865); });
if (truthy(w_60866)) {
{ double e_60868 = 0.0;
for (; less(Value(e_60868), n3_60863, 0); (e_60868 = (e_60868 + 1.0))) {
(void)({ const Value t132559 = out10_60864; const Value t132560 = Value(e_60868); const Value t132561 = element(t132559, t132560); const Value t132562 = add(t132561, Value((num(w_60866) * num(({ Value t132563 = element(Y_60860, j_60867); element(t132563, e_60868); }))))); put(t132559, t132560, t132562); t132562; });
} }
}
}
} }
return out10_60864;
}
// real 54095
Value w9726(const Call& c) { (void)c;     Value sky2_60948 = c[0]; 
return ({ Obj* t132755 = object(2); copyInto(t132755, sky2_60948); t132755->put(NM(262), ({ Obj* t132756 = object(2); copyInto(t132756, get(sky2_60948, NM(262), SITE(90531))); t132756->put(NM(1623), ({ const Value t132757 = get(get(sky2_60948, NM(262), SITE(90532)), NM(1623), SITE(90533)); !t132757.none() ? t132757 : get(get(sky2_60948, NM(262), SITE(90534)), NM(327), SITE(90535)); })); Value{t132756}; })); Value{t132755}; });
}
// arm3 54785
Value f9776(double x_61259, double y_61260, double a2_61261, double len2_61262, double w_61263, double deep4_61264, Value m3_61257, Value s2_61256) { Globals& G = *now_; 
double x12_61265 = (x_61259 + (std::sin(a2_61261) * len2_61262)); double y12_61266 = (y_61260 + (std::cos(a2_61261) * len2_61262)); double u_61267 = (std::cos(a2_61261) * w_61263); double v_61268 = ((-std::sin(a2_61261)) * w_61263);
(void)({ const Value t133381 = m3_61257; ({ const Value t133382[] = {listed({listed({Value((x_61259 - u_61267)), Value((y_61260 - v_61268))}), listed({Value((x12_61265 - (u_61267 * 0.8))), Value((y12_61266 - (v_61268 * 0.8)))}), listed({Value((x12_61265 + (u_61267 * 0.8))), Value((y12_61266 + (v_61268 * 0.8)))}), listed({Value((x_61259 + u_61267)), Value((y_61260 + v_61268))})})}; invoke(t133381, NM(2), SITE(91010), t133382, uint32_t(1)); }); });
if (!truthy(deep4_61264)) {
{
(void)({ const Value t133383 = m3_61257; ({ const Value t133384[] = {({ const Value t133385[] = {Value(x12_61265), Value((y12_61266 + 0.03)), Value(0.1), add(s2_61256, lengthOf(m3_61257, SITE(91011)))}; call(G.spiky_1723, undefined, t133385, uint32_t(4)); })}; invoke(t133383, NM(2), SITE(91012), t133384, uint32_t(1)); }); });
return undefined;
}
}
double n3_61269 = (2.0 + (less(({ const Value t133386[] = {s2_61256, add(Value(40.0), lengthOf(m3_61257, SITE(91013)))}; call(G.hash_226, undefined, t133386, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_61270 = 0.0;
for (; (i_61270 < n3_61269); (i_61270 = (i_61270 + 1.0))) {
(void)({ double t133391 = ((a2_61261 * 0.4) + ({ double t133389 = (i_61270 - ((n3_61269 - 1.0) / 2.0)); (t133389 * (0.75 + (0.4 * num(({ const Value t133388[] = {s2_61256, add(Value(50.0), lengthOf(m3_61257, SITE(91014)))}; call(G.hash_226, undefined, t133388, uint32_t(2)); }))))); })); f9776(x12_61265, (y12_61266 - 0.02), t133391, (len2_61262 * (0.55 + (0.25 * num(({ const Value t133390[] = {s2_61256, add(Value(60.0), lengthOf(m3_61257, SITE(91015)))}; call(G.hash_226, undefined, t133390, uint32_t(2)); }))))), (w_61263 * 0.75), (deep4_61264 - 1.0), m3_61257, s2_61256); });
} }
return undefined;
}
// hex4 60253
Value w9901(const Call& c) { (void)c;     Value s2_62078 = c[0]; 
return ({ const Value t135502 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t135503[] = {Value(function(w9902, "", 1, {s2_62078}, 2))}; invoke(t135502, NM(16), SITE(92280), t135503, uint32_t(1)); }); });
}
// function 61110
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value e_62467 = c[0]; 
return ({ const Value t136307 = ({ const Value t136306[] = {e_62467}; call(G.day2_1841, undefined, t136306, uint32_t(1)); }); !truthy(t136307) ? t136307 : Value(less(get(get(e_62467, NM(120), SITE(92796)), NM(40), SITE(92797)), Value(1700.0), 1)); });
}
// out4 61146
Value w10004(const Call& c) { (void)c;     Value K_62473 = c[0]; 
return Value((less(get(get(K_62473, NM(171), SITE(92805)), NM(352), SITE(92806)), Value((-4.0)), 1) && less(get(get(K_62473, NM(120), SITE(92807)), NM(103), SITE(92808)), Value(0.3), 0)));
}
// disc 61566
Value f10052(double a2_62738, Value P14_62735) { 
(void)({ const Value t136876 = P14_62735; ({ const Value t136877[] = {Value((a2_62738 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t136876, NM(82), SITE(93143), t136877, uint32_t(5)); }); });
(void)({ const Value t136878 = P14_62735; ({ const Value t136879[] = {listed({listed({listed({Value(a2_62738), Value(0.2)}), listed({Value((a2_62738 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t136878, NM(246), SITE(93144), t136879, uint32_t(3)); }); });
return undefined;
}
// X 62065
Value f10097(Value a2_62882, Value x_62874, Value m3_62876, Value dir_62878) { 
return add(x_62874, Value(((num(a2_62882) * num(m3_62876)) * num(dir_62878))));
}
Value w10097(const Call& c) { (void)c; const Value x_62874 = c.fn->held_()[0]; const Value m3_62876 = c.fn->held_()[1]; const Value dir_62878 = c.fn->held_()[2]; return Value(f10097(c[0], x_62874, m3_62876, dir_62878)); }
// sagebush 62234
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63022 = c[0]; 
Value m3_63023 = Value(array()); double n3_63024 = (4.0 + double(i32((num(({ const Value t137420[] = {s2_63022, Value(70.0)}; call(G.hash_226, undefined, t137420, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_63025 = 0.0;
for (; (i_63025 < n3_63024); (i_63025 = (i_63025 + 1.0))) {
{
double u_63026 = ((((i_63025 + 0.5) / n3_63024) * 2.0) - 1.0); double r_63027 = ((0.22 + (0.11 * num(({ const Value t137422[] = {s2_63022, Value(71.0), Value(i_63025)}; call(G.hash_226, undefined, t137422, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_63026)))); double x_63028 = (u_63026 * 0.6);
(void)({ const Value t137423 = m3_63023; ({ const Value t137424[] = {({ const Value t137425[] = {Value(0.0), Value(0.0), Value((x_63028 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1900, undefined, t137425, uint32_t(6)); })}; invoke(t137423, NM(2), SITE(93446), t137424, uint32_t(1)); }); });
(void)({ const Value t137426 = m3_63023; ({ const Value t137427[] = {({ const Value t137428[] = {add(s2_63022, Value(i_63025)), Value(x_63028), Value(((0.32 + ((0.24 * (1.0 - (u_63026 * u_63026))) * num(({ const Value t137429[] = {s2_63022, Value(72.0), Value(i_63025)}; call(G.hash_226, undefined, t137429, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_63026))))), Value(r_63027), Value(17.0)}; call(G.head3_1907, undefined, t137428, uint32_t(5)); }), ({ const Value t137430[] = {add(add(s2_63022, Value(i_63025)), Value(9.0)), Value(((x_63028 * 0.8) + 0.1)), Value(0.2), Value((r_63027 * 0.8)), Value(13.0)}; call(G.head3_1907, undefined, t137430, uint32_t(5)); })}; invoke(t137426, NM(2), SITE(93447), t137427, uint32_t(2)); }); });
}
} }
return ({ const Value t137431[] = {({ const Value t137432[] = {m3_63023}; call(G.many_1898, undefined, t137432, uint32_t(1)); }), Value(0.85)}; call(G.low3_1899, undefined, t137431, uint32_t(2)); });
}
// q2 62943
Value f10158(double a2_63246, double b_63247, double big3_63244) { 
return listed({Value((a2_63246 * big3_63244)), Value((b_63247 * big3_63244))});
}
// function 63781
Value w10242(const Call& c) { (void)c;   const Value g_63732 = c.fn->held_()[0];  Value q2_63733 = c[0]; Value h4_63734 = c[1]; Value S37_63735 = c[2]; 
return ({ const Value t139689[] = {q2_63733, h4_63734, S37_63735}; call(g_63732, undefined, t139689, uint32_t(3)); });
}
// share2 65297
Value w10358(const Call& c) { (void)c;     Value K_64149 = c[0]; Value k_64150 = c[1]; 
return Value(function(w10359, "", 1, {K_64149, k_64150}, 2));
}
// function 65898
Value w10407(const Call& c) { (void)c;     Value q2_64380 = c[0]; 
return ({ Value t140779 = element(q2_64380, 1.0); add(t140779, element(q2_64380, 3.0)); });
}
// huntlodge 66542
Value w10463(const Call& c) { Globals& G = *now_; (void)c;     Value K_64756 = c[0]; Value i_64757 = c[1]; Value T4_64758 = c[2]; 
(void)({ const Value t141919[] = {K_64756, i_64757, Value(function(w10464, "", 0, {K_64756, T4_64758, i_64757}, 2))}; call(G.rooted_2051, undefined, t141919, uint32_t(3)); });
(void)({ const Value t141920[] = {K_64756, i_64757, Value(Jmax(53.0, (num(get(i_64757, NM(108), SITE(96209))) - 5.0))), listed({listed({Value((-18.0)), TX(1284), element(G.PAINT_2052, 0.0)}), listed({Value((-11.0)), TX(2056), element(G.PAINT_2052, 3.0)}), listed({Value(15.0), TX(1284), element(G.PAINT_2052, 5.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t141920, uint32_t(4)); });
return undefined;
}
// hillletter 66915
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64980 = c[0]; Value i_64981 = c[1]; Value T4_64982 = c[2]; 
Value P14_64983 = ({ const Value t142566[] = {K_64980, T4_64982, made(SHAPE(807), {({ const Value t142567 = K_64980; ({ const Value t142568[] = {Value(0.5), get(T4_64982, NM(235), SITE(96574))}; invoke(t142567, NM(30), SITE(96575), t142568, uint32_t(2)); }); })})}; call(G.kit3_2042, undefined, t142566, uint32_t(3)); }); Value l_64984 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_64988 = 0.0;
for (; (e_64988 <= 24.0); (e_64988 = (e_64988 + 1.0))) {
{
double a2_64989 = ((-264.0) + (e_64988 * 22.0));
(void)({ const Value t142570 = l_64984; ({ const Value t142571[] = {listed({Value(a2_64989), Value(((((100.0 * std::exp((-Jpow(((a2_64989 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_64989 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t142572[] = {get(i_64981, NM(106), SITE(96576)), Value(e_64988)}; call(G.hash_226, undefined, t142572, uint32_t(2)); })))))})}; invoke(t142570, NM(2), SITE(96577), t142571, uint32_t(1)); }); });
}
} }
(void)({ const Value t142573 = l_64984; ({ const Value t142574[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t142573, NM(2), SITE(96578), t142574, uint32_t(1)); }); });
(void)({ const Value t142575 = P14_64983; ({ const Value t142576[] = {l_64984, ({ const Value t142577 = K_64980; ({ const Value t142578[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t142577, NM(281), SITE(96579), t142578, uint32_t(2)); }); })}; invoke(t142575, NM(245), SITE(96580), t142576, uint32_t(2)); }); });
(void)({ const Value t142579[] = {K_64980, P14_64983, l_64984, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2055, undefined, t142579, uint32_t(5)); });
Value q2_64985 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_64986 = Jmod(num(get(i_64981, NM(106), SITE(96581))), 4.0); Value S37_64987 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_64986);
for (Walk t142580(S37_64987); t142580.next();) { Value p_64990 = t142580.now();
(void)({ const Value t142581 = P14_64983; ({ const Value t142582[] = {p_64990, q2_64985, Value(false)}; invoke(t142581, NM(245), SITE(96582), t142582, uint32_t(3)); }); });
}
return undefined;
}
// hardhats 68104
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value K_65751 = c[0]; Value q2_65752 = c[1]; Value T4_65753 = c[2]; 
(void)({ const Value t144449[] = {K_65751, q2_65752, Value((-4.4)), TX(1284), Value(5.6), TX(2097)}; call(G.lying2_2073, undefined, t144449, uint32_t(6)); });
{ double e_65754 = 0.0;
for (; (e_65754 < 4.0); (e_65754 = (e_65754 + 1.0))) {
(void)({ const Value t144451[] = {K_65751, q2_65752, Value((0.4 + (e_65754 * 1.1))), made(SHAPE(1696), {Value((truthy(double(i32(e_65754) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t144452 = listed({TX(7863), TX(7771), TX(7860), TX(7863)}); element(t144452, e_65754); }), ({ Value t144453 = listed({TX(7860), TX(7861)}); element(t144453, double(i32(e_65754) & i32(1.0))); }), ((e_65754 == 1.0) ? TX(623) : ({ 0.0; undefined; })), ((e_65754 == 3.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65754)}; call(G.one4_2068, undefined, t144451, uint32_t(5)); });
} }
return undefined;
}
// function 68687
Value w10703(const Call& c) { (void)c;     const Value t145498 = listOf(c[0]); Value a2_66143 = element(t145498, 0.0); Value b_66144 = element(t145498, 1.0); 
return listed({Value((-num(a2_66143))), b_66144});
}
// function 69946
Value w10807(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66688 = c[0]; 
return ({ const Value t146547[] = {add(s2_66688, Value(80.0)), made(SHAPE(1712), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2126, undefined, t146547, uint32_t(2)); });
}
// tuft 69946
Value w10814(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146554[] = {({ const Value t146555[] = {Value(8.0), G.tuft_2135}; call(G.set5_2117, undefined, t146555, uint32_t(2)); })}; call(G.bare2_2141, undefined, t146554, uint32_t(1)); });
}
// giraffes 70304
Value w10854(const Call& c) { Globals& G = *now_; (void)c;     Value K_66854 = c[0]; Value q2_66855 = c[1]; Value T4_66856 = c[2]; 
Value n3_66857 = ({ const Value t146783[] = {T4_66856, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2162, undefined, t146783, uint32_t(4)); });
if (less(({ const Value t146784 = T4_66856; ({ const Value t146785[] = {Value(3.0)}; invoke(t146784, NM(126), SITE(99069), t146785, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2611(K_66854, q2_66855, T4_66856, TX(1344), n3_66857, 6.5, 1.3, 120.0, made(SHAPE(1713), {Value(function(w10855, "each", 1, {}, 2))}));
} else {
(void)({ double t146786 = (7.0 * num(n3_66857)); f2609(K_66854, q2_66855, T4_66856, TX(1344), n3_66857, t146786, made(SHAPE(1718), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// tomatoes 72295
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67954 = c[0]; 
const Value t150016 = S37_67954; needObject(t150016); Value P14_67955 = get(t150016, NM(633), SITE(101210)); Value mat5_67956 = get(t150016, NM(240), SITE(101211));
if (less(({ const Value t150017 = S37_67954; ({ const Value t150018[] = {Value(1.0)}; invoke(t150017, NM(126), SITE(101212), t150018, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t150019[] = {S37_67954, Value(0.0), Value(3.8), Value(2.05), ({ const Value t150020 = S37_67954; ({ const Value t150021[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150020, NM(919), SITE(101213), t150021, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t150019, uint32_t(5)); });
} else {
(void)({ const Value t150022[] = {S37_67954, Value(0.1), ({ const Value t150023 = S37_67954; ({ const Value t150024[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150023, NM(919), SITE(101214), t150024, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2201})}; call(G.sunshade_6264, undefined, t150022, uint32_t(4)); });
}
(void)({ const Value t150025[] = {S37_67954, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2209, undefined, t150025, uint32_t(4)); });
(void)({ const Value t150026 = S37_67954; ({ const Value t150027[] = {Value(function(w11075, "", 0, {S37_67954}, 2))}; invoke(t150026, NM(1034), SITE(101215), t150027, uint32_t(1)); }); });
(void)({ const Value t150028[] = {S37_67954, Value(0.3)}; call(G.seller_2218, undefined, t150028, uint32_t(2)); });
(void)({ const Value t150029[] = {S37_67954, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2219, undefined, t150029, uint32_t(2)); });
(void)({ const Value t150030 = S37_67954; ({ const Value t150031[] = {Value(0.0), Value(1.9)}; invoke(t150030, NM(1548), SITE(101216), t150031, uint32_t(2)); }); });
return undefined;
}
// function 72440
Value w11097(const Call& c) { (void)c;     Value v_68028 = c[0]; 
return Value((num(v_68028) * 0.8));
}
// function 72470
Value w11102(const Call& c) { (void)c;   const Value P14_68038 = c.fn->held_()[0]; const Value K_68040 = c.fn->held_()[1]; const Value S37_68037 = c.fn->held_()[2]; const Value mat5_68039 = c.fn->held_()[3];   
(void)({ const Value t150316 = P14_68038; ({ const Value t150317[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t150318 = K_68040; ({ const Value t150319[] = {({ const Value t150320 = K_68040; ({ const Value t150321[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t150322 = (num(get(K_68040, NM(123), SITE(101393))) * 5.0); add(Value(t150322), get(S37_68037, NM(110), SITE(101394))); }))))))}; invoke(t150320, NM(234), SITE(101395), t150321, uint32_t(3)); }); }), Value(0.9)}; invoke(t150318, NM(233), SITE(101396), t150319, uint32_t(2)); }); }), Value(false)}; invoke(t150316, NM(82), SITE(101397), t150317, uint32_t(6)); }); });
{ double e_68041 = 0.0;
for (; (e_68041 < 6.0); (e_68041 = (e_68041 + 1.0))) {
(void)({ const Value t150324 = P14_68038; ({ const Value t150325[] = {listed({listed({Value(((-0.75) + (e_68041 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_68041 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68041 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68041 * 0.26))), Value(0.84)})}), ({ const Value t150326[] = {(truthy(double(i32(num(get(S37_68037, NM(110), SITE(101398)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_68039, undefined, t150326, uint32_t(1)); }), get(S37_68037, NM(30), SITE(101399))}; invoke(t150324, NM(245), SITE(101400), t150325, uint32_t(3)); }); });
} }
return undefined;
}
// loading 72751
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_68146 = c[0]; Value i_68147 = c[1]; Value T4_68148 = c[2]; 
Value z_68149 = get(i_68147, NM(108), SITE(101582)); Value mat5_68150 = get(T4_68148, NM(240), SITE(101583)); Value P14_68151 = ({ const Value t150660[] = {K_68146, ({ const Value t150661 = K_68146; ({ const Value t150662[] = {get(i_68147, NM(77), SITE(101584)), z_68149}; invoke(t150661, NM(296), SITE(101585), t150662, uint32_t(2)); }); }), add(({ const Value t150663 = K_68146; ({ const Value t150664[] = {({ const Value t150665 = get(K_68146, NM(78), SITE(101586)); ({ const Value t150666[] = {get(i_68147, NM(77), SITE(101587)), z_68149}; invoke(t150665, NM(53), SITE(101588), t150666, uint32_t(2)); }); }), z_68149}; invoke(t150663, NM(297), SITE(101589), t150664, uint32_t(2)); }); }), Value(1.0)), get(T4_68148, NM(235), SITE(101590)), get(T4_68148, NM(48), SITE(101591))}; call(G.pen4_1892, undefined, t150660, uint32_t(5)); });
if ((({ Value t150669 = ({ const Value t150667 = P14_68151; ({ const Value t150668[] = {Value((-26.0))}; invoke(t150667, NM(83), SITE(101592), t150668, uint32_t(1)); }); }); less(t150669, get(K_68146, NM(300), SITE(101593)), 1); }) || ({ Value t150672 = ({ const Value t150670 = P14_68151; ({ const Value t150671[] = {Value(26.0)}; invoke(t150670, NM(83), SITE(101594), t150671, uint32_t(1)); }); }); less(t150672, get(get(K_68146, NM(82), SITE(101595)), NM(7), SITE(101596)), 0); }))) {
return undefined;
}
(void)({ const Value t150673 = P14_68151; ({ const Value t150674[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t150675[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_68150, undefined, t150675, uint32_t(1)); })}; invoke(t150673, NM(82), SITE(101597), t150674, uint32_t(5)); }); });
(void)({ const Value t150676 = P14_68151; ({ const Value t150677[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t150678[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_68150, undefined, t150678, uint32_t(1)); })}; invoke(t150676, NM(245), SITE(101598), t150677, uint32_t(2)); }); });
{ double e_68152 = 0.0;
for (; (e_68152 < 3.0); (e_68152 = (e_68152 + 1.0))) {
(void)({ const Value t150680 = P14_68151; ({ const Value t150681[] = {Value(((-20.4) + (e_68152 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t150682[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_68150, undefined, t150682, uint32_t(1)); })}; invoke(t150680, NM(82), SITE(101599), t150681, uint32_t(5)); }); });
} }
(void)({ const Value t150683 = P14_68151; ({ const Value t150684[] = {TX(8035), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t150685 = K_68146; ({ const Value t150686[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t150685, NM(233), SITE(101600), t150686, uint32_t(2)); }); })}; invoke(t150683, NM(37), SITE(101601), t150684, uint32_t(5)); }); });
(void)({ Value t150687 = add(get(i_68147, NM(77), SITE(101602)), Value(19.0)); Value t150688 = add(z_68149, Value(2.0)); f2608(K_68146, TX(1979), t150687, t150688, Value(9.0), Value(double(i32(num(get(i_68147, NM(106), SITE(101603)))) & i32(15.0))), mat5_68150, undefined, undefined); });
(void)({ const Value t150689 = K_68146; ({ const Value t150690[] = {made(SHAPE(434), {TX(2572), add(get(i_68147, NM(77), SITE(101604)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(961), Value(0.0), Value(1.0), Value(true)}), Value((num(z_68149) - 0.8)), Value(function(w11136, "", 1, {K_68146, z_68149}, 2))}; invoke(t150689, NM(1476), SITE(101605), t150690, uint32_t(3)); }); });
(void)({ const Value t150691[] = {K_68146, ({ const Value t150692[] = {K_68146, get(i_68147, NM(106), SITE(101606)), Value((-1.0))}; call(G.day10_2144, undefined, t150692, uint32_t(3)); }), Value(function(w11137, "", 0, {P14_68151, mat5_68150, K_68146, i_68147, z_68149}, 2))}; call(G.show_2146, undefined, t150691, uint32_t(3)); });
return undefined;
}
// pen5 72801
Value w11143(const Call& c) { (void)c;     Value K_68167 = c[0]; Value x_68168 = c[1]; Value y_68169 = c[2]; Value m3_68170 = c[3]; Value ink_68171 = c[4]; Value t150733 = c[5]; if (t150733.undef()) t150733 = Value(1.0); Value dir_68172 = t150733; 
const Value t150734 = K_68167; needObject(t150734); Value c2_68173 = get(t150734, NM(128), SITE(101638)); Value X_68174 = Value(function(w11144, "X", 1, {x_68168, m3_68170, dir_68172}, 2)); Value Y_68175 = Value(function(w11145, "Y", 1, {y_68169, m3_68170}, 2));
return made(SHAPE(1770), {X_68174, Y_68175, m3_68170, ink_68171, dir_68172, Value(function(w11146, "area", 2, {c2_68173, X_68174, Y_68175, ink_68171, x_68168, m3_68170, dir_68172, y_68169}, 0)), Value(function(w11147, "lines", 3, {c2_68173, X_68174, Y_68175, ink_68171, x_68168, m3_68170, dir_68172, y_68169}, 0)), Value(function(w11148, "curve", 2, {c2_68173, X_68174, Y_68175, ink_68171, x_68168, m3_68170, dir_68172, y_68169}, 0)), Value(function(w11149, "box", 6, {}, 0)), Value(function(w11150, "disc", 5, {c2_68173, X_68174, Y_68175, m3_68170, ink_68171, x_68168, dir_68172, y_68169}, 0)), Value(function(w11151, "text", 5, {m3_68170, K_68167, c2_68173, X_68174, Y_68175, x_68168, dir_68172, y_68169}, 0))});
}
// towering 73274
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68411 = c[0]; Value X_68412 = c[1]; Value share6_68413 = c[2]; 
return Value(({ Value t151159 = ({ const Value t151158[] = {sd_68411, Value(1910.0), Value((num(X_68412) / 5200.0))}; call(G.noise_227, undefined, t151158, uint32_t(3)); }); less(t151159, Value(((1.0 - (2.0 * num(share6_68413))) * 0.42)), 1); }));
}
// buffalo 74698
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_69136 = c[0]; Value q2_69137 = c[1]; Value T4_69138 = c[2]; 
const Value t153350 = T4_69138; needObject(t153350); Value r_69139 = get(t153350, NM(126), SITE(103277)); double n3_69140 = (1.0 + double(i32((num(({ const Value t153351[] = {Value(1.0)}; call(r_69139, undefined, t153351, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_69141 = 0.0;
for (; (j_69141 < 3.0); (j_69141 = (j_69141 + 1.0))) {
if (less(({ const Value t153353[] = {Value((12.0 + j_69141))}; call(r_69139, undefined, t153353, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t153354 = K_69136; ({ const Value t153355[] = {TX(8058), ({ double t153358 = ({ double t153356 = (num(get(q2_69137, NM(77), SITE(103278))) - 6.0); (t153356 + (j_69141 * 4.0)); }); add(Value(t153358), ({ const Value t153357[] = {Value((15.0 + j_69141))}; call(r_69139, undefined, t153357, uint32_t(1)); })); }), add(get(q2_69137, NM(108), SITE(103279)), Value(1.0)), made(SHAPE(1625), {Value((truthy(double(i32(j_69141) & i32(1.0))) ? 1.0 : (-1.0))), TX(8059)})}; invoke(t153354, NM(946), SITE(103280), t153355, uint32_t(4)); }); });
}
} }
{ double j_69142 = 0.0;
for (; (j_69142 < n3_69140); (j_69142 = (j_69142 + 1.0))) {
{
Value X_69143 = ({ Value t153362 = ({ Value t153360 = get(q2_69137, NM(77), SITE(103281)); add(t153360, Value(((j_69142 - (n3_69140 / 2.0)) * 4.4))); }); add(t153362, Value((2.0 * num(({ const Value t153361[] = {Value((3.0 + j_69142))}; call(r_69139, undefined, t153361, uint32_t(1)); }))))); }); double dir_69144 = (less(({ const Value t153363[] = {Value((6.0 + j_69142))}; call(r_69139, undefined, t153363, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153364 = K_69136; ({ const Value t153365[] = {TX(1106), X_69143, get(q2_69137, NM(108), SITE(103282)), made(SHAPE(1775), {Value(dir_69144), ({ const Value t153366[] = {Value(std::sin(({ double t153369 = ({ double t153367 = (num(get(K_69136, NM(123), SITE(103283))) * 0.13); (t153367 + (j_69142 * 2.0)); }); (t153369 + (num(({ const Value t153368[] = {Value(2.0)}; call(r_69139, undefined, t153368, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_225, undefined, t153366, uint32_t(3)); }), ((Jmod(j_69142, 3.0) == 2.0) ? TX(8060) : TX(7455)), Value(({ double t153370 = (num(get(K_69136, NM(123), SITE(103284))) * 1.4); (t153370 + j_69142); })), TX(8061)})}; invoke(t153364, NM(946), SITE(103285), t153365, uint32_t(4)); }); });
if ((!truthy(j_69142) && less(({ const Value t153371[] = {Value(9.0)}; call(r_69139, undefined, t153371, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t153373 = listOf(({ const Value t153372[] = {K_69136, X_69143, get(q2_69137, NM(108), SITE(103286))}; call(G.foot4_2283, undefined, t153372, uint32_t(3)); })); Value x_69145 = element(t153373, 0.0); Value y_69146 = element(t153373, 1.0); Value m3_69147 = element(t153373, 2.0); Value P14_69148 = ({ const Value t153374[] = {K_69136, x_69145, y_69146, m3_69147, get(T4_69138, NM(239), SITE(103287)), Value(dir_69144)}; call(G.pen5_2241, undefined, t153374, uint32_t(6)); });
if (less(m3_69147, Value(3.0), 1)) {
{
(void)({ const Value t153375 = P14_69148; ({ const Value t153376[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t153377 = T4_69138; ({ const Value t153378[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t153377, NM(161), SITE(103288), t153378, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_69147))))}; invoke(t153375, NM(246), SITE(103289), t153376, uint32_t(3)); }); });
(void)({ const Value t153379 = P14_69148; ({ const Value t153380[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t153381 = T4_69138; ({ const Value t153382[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t153381, NM(161), SITE(103290), t153382, uint32_t(1)); }); })}; invoke(t153379, NM(245), SITE(103291), t153380, uint32_t(2)); }); });
(void)({ const Value t153383 = P14_69148; ({ const Value t153384[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t153385 = T4_69138; ({ const Value t153386[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t153385, NM(161), SITE(103292), t153386, uint32_t(1)); }); })}; invoke(t153383, NM(231), SITE(103293), t153384, uint32_t(4)); }); });
(void)({ const Value t153387[] = {K_69136, ({ const Value t153388 = P14_69148; ({ const Value t153389[] = {Value((-0.1))}; invoke(t153388, NM(83), SITE(103294), t153389, uint32_t(1)); }); }), y_69146, m3_69147, Value(2.2), Value(0.24), get(q2_69137, NM(108), SITE(103295))}; call(G.cone4_2282, undefined, t153387, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// harvest 78710
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value e_71313 = c[0]; 
return ({ const Value t159379 = ({ const Value t159377[] = {e_71313}; call(G.dryDay2_2389, undefined, t159377, uint32_t(1)); }); !truthy(t159379) ? t159379 : Value((({ Value t159378 = get(e_71313, NM(333), SITE(106949)); equal(t159378, ({ 0.0; undefined; })); }) || (less(get(e_71313, NM(333), SITE(106950)), Value(22.0), 1) && less(get(e_71313, NM(333), SITE(106951)), Value(105.0), 0)))); });
}
// species 78838
Value w11576(const Call& c) { (void)c;     Value r_71316 = c[0]; Value d_71317 = c[1]; 
return (less(r_71316, Value(0.3), 0) ? listed({TX(73), Value(5.0), Value(10.0)}) : (less(r_71316, Value(0.5), 0) ? listed({TX(2037), Value(3.0), Value(6.5)}) : (less(r_71316, Value(0.56), 0) ? listed({TX(7991), Value(6.0), Value(11.0)}) : (less(r_71316, Value((0.6 + (num(d_71317) * 0.02))), 0) ? listed({TX(8122), Value(6.0), Value(10.0)}) : (less(r_71316, Value(0.84), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(8123), Value(1.6), Value(3.6)}))))));
}
// dry 78907
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value d_71321 = c[0]; 
return Value(((0.16 * num(({ const Value t159382[] = {d_71321}; call(G.green2_2384, undefined, t159382, uint32_t(1)); }))) - 0.42));
}
// species 78977
Value w11582(const Call& c) { (void)c;     Value r_71323 = c[0]; 
return (less(r_71323, Value(0.2), 0) ? listed({TX(8007), Value(7.0), Value(14.0)}) : (less(r_71323, Value(0.36), 0) ? listed({TX(8126), Value(7.0), Value(13.0)}) : (less(r_71323, Value(0.58), 0) ? listed({TX(8122), Value(7.0), Value(13.0)}) : (less(r_71323, Value(0.72), 0) ? listed({TX(7987), Value(8.0), Value(15.0)}) : (less(r_71323, Value(0.9), 0) ? listed({TX(8127), Value(1.8), Value(3.6)}) : listed({TX(8123), Value(2.0), Value(4.0)}))))));
}
// soup 79998
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71389 = c[0]; 
const Value t159479 = S37_71389; needObject(t159479); Value P14_71390 = get(t159479, NM(633), SITE(107007)); Value mat5_71391 = get(t159479, NM(240), SITE(107008)); Value K_71392 = get(t159479, NM(988), SITE(107009));
(void)({ const Value t159480[] = {S37_71389, Value((-1.2)), ({ const Value t159481 = S37_71389; ({ const Value t159482[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159481, NM(919), SITE(107010), t159482, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6264, undefined, t159480, uint32_t(4)); });
(void)({ const Value t159483[] = {S37_71389, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2421, undefined, t159483, uint32_t(4)); });
(void)({ const Value t159484 = P14_71390; ({ const Value t159485[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t159486 = K_71392; ({ const Value t159487[] = {({ const Value t159488 = K_71392; ({ const Value t159489[] = {({ const Value t159490 = get(K_71392, NM(171), SITE(107011)); ({ const Value t159491[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t159490, NM(267), SITE(107012), t159491, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t159492 = (0.7 * num(get(S37_71389, NM(204), SITE(107013)))); (t159492 * num(get(S37_71389, NM(924), SITE(107014)))); }))}; invoke(t159488, NM(234), SITE(107015), t159489, uint32_t(3)); }); }), Value(0.7)}; invoke(t159486, NM(233), SITE(107016), t159487, uint32_t(2)); }); })}; invoke(t159484, NM(82), SITE(107017), t159485, uint32_t(5)); }); });
(void)({ const Value t159493 = P14_71390; ({ const Value t159494[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t159495[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_71391, undefined, t159495, uint32_t(1)); })}; invoke(t159493, NM(245), SITE(107018), t159494, uint32_t(2)); }); });
(void)({ const Value t159496 = S37_71389; ({ const Value t159497[] = {Value(function(w11624, "", 0, {S37_71389}, 2))}; invoke(t159496, NM(1034), SITE(107019), t159497, uint32_t(1)); }); });
(void)f2679(S37_71389, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t159498 = S37_71389; ({ const Value t159499[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t159498, NM(1548), SITE(107020), t159499, uint32_t(3)); }); });
return undefined;
}
// N3 80454
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71628 = c[0]; Value k_71629 = c[1]; Value X_71630 = c[2]; Value a2_71631 = c[3]; Value b_71632 = c[4]; Value c2_71633 = c[5]; 
return Value(({ double t160205 = ({ double t160203 = (num(({ const Value t160201[] = {sd_71628, k_71629, Value((num(X_71630) / num(a2_71631)))}; call(G.noise_227, undefined, t160201, uint32_t(3)); })) * 0.6); (t160203 + (num(({ const Value t160202[] = {sd_71628, add(k_71629, Value(40.0)), Value((num(X_71630) / num(b_71632)))}; call(G.noise_227, undefined, t160202, uint32_t(3)); })) * 0.27)); }); (t160205 + (num(({ const Value t160204[] = {sd_71628, add(k_71629, Value(80.0)), Value((num(X_71630) / num(c2_71633)))}; call(G.noise_227, undefined, t160204, uint32_t(3)); })) * 0.13)); }));
}
// baldcypress 81493
Value w11761(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160548[] = {Value(5.0), ({ const Value t160549[] = {G.baldcypress_2491}; call(G.mid3_2266, undefined, t160549, uint32_t(1)); })}; call(G.set6_2249, undefined, t160548, uint32_t(2)); });
}
// function 81805
Value w11774(const Call& c) { (void)c;     Value __71904 = c[0]; Value s2_71905 = c[1]; 
return ({ const Value t160578 = global(NM(154), SITE(107597)); ({ const Value t160579[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w11775, "", 2, {s2_71905}, 2))}; invoke(t160578, NM(100), SITE(107598), t160579, uint32_t(2)); }); });
}
// boards 82823
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value K_72575 = c[0]; Value q2_72576 = c[1]; Value T4_72577 = c[2]; 
Value P14_72578 = ({ const Value t162830[] = {K_72575, T4_72577}; call(G.small6_2480, undefined, t162830, uint32_t(2)); }); const Value t162831 = T4_72577; needObject(t162831); Value r_72579 = get(t162831, NM(126), SITE(108908));
{ double j_72580 = 0.0;
for (; (j_72580 < 7.0); (j_72580 = (j_72580 + 1.0))) {
{
double a2_72581 = ((-3.0) + (j_72580 * 0.85)); double h4_72582 = (2.0 + (0.7 * num(({ const Value t162833[] = {Value(j_72580)}; call(r_72579, undefined, t162833, uint32_t(1)); })))); double t_72583 = (0.18 * (num(({ const Value t162834[] = {Value((20.0 + j_72580))}; call(r_72579, undefined, t162834, uint32_t(1)); })) - 0.3));
(void)({ const Value t162835 = P14_72578; ({ const Value t162836[] = {listed({listed({Value((a2_72581 - 0.16)), Value(0.0)}), listed({Value(((a2_72581 - 0.34) + (t_72583 * 0.5))), Value((h4_72582 * 0.5)), Value((a2_72581 + t_72583)), Value(h4_72582)}), listed({Value(((a2_72581 + 0.34) + (t_72583 * 0.5))), Value((h4_72582 * 0.5)), Value((a2_72581 + 0.16)), Value(0.0)})}), ({ const Value t162837 = T4_72577; ({ const Value t162838[] = {({ Value t162841 = G.SHADE_2475; element(t162841, Jmod(({ double t162840 = j_72580; (t162840 + double(i32((num(({ const Value t162839[] = {Value(9.0)}; call(r_72579, undefined, t162839, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t162837, NM(161), SITE(108909), t162838, uint32_t(1)); }); })}; invoke(t162835, NM(481), SITE(108910), t162836, uint32_t(2)); }); });
(void)({ const Value t162842 = P14_72578; ({ const Value t162843[] = {listed({listed({listed({Value(a2_72581), Value(0.1)}), listed({Value((a2_72581 + t_72583)), Value((h4_72582 - 0.1))})})}), ({ const Value t162844 = K_72575; ({ const Value t162845[] = {G.WHITE15_2468, Value(0.55)}; invoke(t162844, NM(233), SITE(108911), t162845, uint32_t(2)); }); }), Value(0.8)}; invoke(t162842, NM(246), SITE(108912), t162843, uint32_t(3)); }); });
}
} }
(void)({ const Value t162846 = P14_72578; ({ const Value t162847[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t162848 = T4_72577; ({ const Value t162849[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t162848, NM(161), SITE(108913), t162849, uint32_t(1)); }); })}; invoke(t162846, NM(82), SITE(108914), t162847, uint32_t(5)); }); });
if (less(get(get(K_72575, NM(171), SITE(108915)), NM(203), SITE(108916)), Value(0.5), 0)) {
(void)({ const Value t162850[] = {K_72575, add(get(q2_72576, NM(77), SITE(108917)), Value(4.2)), get(q2_72576, NM(108), SITE(108918)), get(q2_72576, NM(110), SITE(108919)), made(SHAPE(551), {TX(61)})}; call(G.swim_2486, undefined, t162850, uint32_t(5)); });
}
return undefined;
}
// cabrio 82987
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value K_72723 = c[0]; Value q2_72724 = c[1]; Value T4_72725 = c[2]; 
Value old3_72726 = ({ const Value t163186 = T4_72725; ({ const Value t163187[] = {Value(1.0)}; invoke(t163186, NM(126), SITE(109164), t163187, uint32_t(1)); }); });
(void)({ const Value t163188[] = {K_72723, made(SHAPE(434), {(less(old3_72726, Value(0.4), 0) ? TX(205) : Value((less(old3_72726, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_72724, NM(77), SITE(109165)), Value(1.0), Value(0.0), Value(5.0), ({ Value t163189 = G.COATS4_2484; element(t163189, double(i32(num(get(q2_72724, NM(110), SITE(109166)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72724, NM(108), SITE(109167))) - 0.6)), (less(get(q2_72724, NM(108), SITE(109170)), Value(52.0), 0) ? get(get(K_72723, NM(119), SITE(109168)), NM(40), SITE(109169)) : Value(function(w11870, "", 1, {K_72723, q2_72724}, 2)))}; call(G.park_2483, undefined, t163188, uint32_t(4)); });
if (less(({ const Value t163190 = T4_72725; ({ const Value t163191[] = {Value(2.0)}; invoke(t163190, NM(126), SITE(109171), t163191, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163192 = K_72723; ({ const Value t163193[] = {Value((num(get(q2_72724, NM(77), SITE(109172))) - 3.0)), get(q2_72724, NM(108), SITE(109173)), ({ Obj* t163194 = object(3); copyInto(t163194, ({ const Value t163195 = K_72723; ({ const Value t163196[] = {get(q2_72724, NM(110), SITE(109174))}; invoke(t163195, NM(353), SITE(109175), t163196, uint32_t(1)); }); })); t163194->put(NM(57), TX(624)); t163194->put(NM(114), Value(1.0)); Value{t163194}; })}; invoke(t163192, NM(125), SITE(109176), t163193, uint32_t(3)); }); });
}
return undefined;
}
// pelicanposts 83070
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_72784 = c[0]; Value q2_72785 = c[1]; Value T4_72786 = c[2]; 
Value P14_72787 = ({ const Value t163373[] = {K_72784, get(T4_72786, NM(7), SITE(109300)), ({ const Value t163374 = K_72784; ({ const Value t163375[] = {Value(0.0), get(q2_72785, NM(108), SITE(109301))}; invoke(t163374, NM(297), SITE(109302), t163375, uint32_t(2)); }); }), get(T4_72786, NM(235), SITE(109303)), get(T4_72786, NM(239), SITE(109304))}; call(G.pen5_2241, undefined, t163373, uint32_t(5)); });
{ double j_72788 = 0.0;
for (; (j_72788 < 4.0); (j_72788 = (j_72788 + 1.0))) {
{
double a2_72789 = ((-3.6) + (j_72788 * 2.4)); double h4_72790 = (1.6 + (0.5 * num(({ const Value t163377 = T4_72786; ({ const Value t163378[] = {Value(j_72788)}; invoke(t163377, NM(126), SITE(109305), t163378, uint32_t(1)); }); }))));
(void)({ const Value t163379 = P14_72787; ({ const Value t163380[] = {Value((a2_72789 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_72790 + 0.6)), ({ const Value t163381 = T4_72786; ({ const Value t163382[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t163381, NM(161), SITE(109306), t163382, uint32_t(1)); }); })}; invoke(t163379, NM(82), SITE(109307), t163380, uint32_t(5)); }); });
if (less(({ const Value t163383 = T4_72786; ({ const Value t163384[] = {Value((10.0 + j_72788))}; invoke(t163383, NM(126), SITE(109308), t163384, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t163385 = K_72784; ({ const Value t163386[] = {TX(802), add(get(q2_72785, NM(77), SITE(109309)), Value(a2_72789)), get(q2_72785, NM(108), SITE(109310)), made(SHAPE(1809), {({ const Value t163387 = P14_72787; ({ const Value t163388[] = {Value(h4_72790)}; invoke(t163387, NM(241), SITE(109311), t163388, uint32_t(1)); }); }), Value((less(({ const Value t163389 = T4_72786; ({ const Value t163390[] = {Value((20.0 + j_72788))}; invoke(t163389, NM(126), SITE(109312), t163390, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8302)})}; invoke(t163385, NM(946), SITE(109313), t163386, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163391 = P14_72787; ({ const Value t163392[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t163393 = T4_72786; ({ const Value t163394[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t163393, NM(161), SITE(109314), t163394, uint32_t(1)); }); }), Value(1.2)}; invoke(t163391, NM(246), SITE(109315), t163392, uint32_t(3)); }); });
return undefined;
}
// function 84756
Value w11994(const Call& c) { (void)c;   const Value K_73472 = c.fn->held_()[0]; const Value i_73473 = c.fn->held_()[1];  Value X_73488 = c[0]; 
return ({ const Value t165399 = get(K_73472, NM(78), SITE(110498)); ({ const Value t165400[] = {X_73488, get(i_73473, NM(108), SITE(110499))}; invoke(t165399, NM(53), SITE(110500), t165400, uint32_t(2)); }); });
}
// bigdish 85372
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value K_73919 = c[0]; Value i_73920 = c[1]; Value T4_73921 = c[2]; 
Value P14_73922 = ({ const Value t166842[] = {K_73919, T4_73921}; call(G.P04_2543, undefined, t166842, uint32_t(2)); }); const Value t166843 = T4_73921; needObject(t166843); Value mat5_73923 = get(t166843, NM(240), SITE(111239)); Value m3_73924 = get(t166843, NM(235), SITE(111240)); Value w_73925 = ({ const Value t166844[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_73923, undefined, t166844, uint32_t(1)); }); Value g_73926 = ({ const Value t166845[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_73923, undefined, t166845, uint32_t(1)); }); double a2_73927 = (0.5 + (0.24 * std::sin(num(({ double t166846 = (num(get(K_73919, NM(123), SITE(111241))) * 0.01); add(Value(t166846), get(i_73920, NM(106), SITE(111242))); }))))); const Value t166847 = K_73919; needObject(t166847); Value c2_73928 = get(t166847, NM(128), SITE(111243));
(void)({ const Value t166848 = P14_73922; ({ const Value t166849[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t166850[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_73923, undefined, t166850, uint32_t(1)); })}; invoke(t166848, NM(82), SITE(111244), t166849, uint32_t(5)); }); });
(void)({ const Value t166851 = P14_73922; ({ const Value t166852[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t166853[] = {K_73919, Value(0.4)}; call(G.pane3_2240, undefined, t166853, uint32_t(2)); })}; invoke(t166851, NM(82), SITE(111245), t166852, uint32_t(5)); }); });
(void)({ const Value t166854 = P14_73922; ({ const Value t166855[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_73926}; invoke(t166854, NM(245), SITE(111246), t166855, uint32_t(2)); }); });
(void)({ const Value t166856 = c2_73928; invoke(t166856, NM(31), SITE(111247), nullptr, uint32_t(0)); });
(void)({ const Value t166857 = c2_73928; ({ const Value t166858[] = {({ const Value t166859 = P14_73922; ({ const Value t166860[] = {Value(0.0)}; invoke(t166859, NM(83), SITE(111248), t166860, uint32_t(1)); }); }), ({ const Value t166861 = P14_73922; ({ const Value t166862[] = {Value(12.2)}; invoke(t166861, NM(241), SITE(111249), t166862, uint32_t(1)); }); })}; invoke(t166857, NM(180), SITE(111250), t166858, uint32_t(2)); }); });
(void)({ const Value t166863 = c2_73928; ({ const Value t166864[] = {Value((-a2_73927))}; invoke(t166863, NM(556), SITE(111251), t166864, uint32_t(1)); }); });
Value D9_73929 = ({ const Value t166865[] = {K_73919, Value(0.0), Value(0.0), Value((num(m3_73924) * 0.62)), get(T4_73921, NM(48), SITE(111252))}; call(G.pen5_2241, undefined, t166865, uint32_t(5)); });
(void)({ const Value t166866 = D9_73929; ({ const Value t166867[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_73925}; invoke(t166866, NM(481), SITE(111253), t166867, uint32_t(2)); }); });
(void)({ const Value t166868 = D9_73929; ({ const Value t166869[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_73926}; invoke(t166868, NM(481), SITE(111254), t166869, uint32_t(2)); }); });
(void)({ const Value t166870 = D9_73929; ({ const Value t166871[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_73926, Value(1.2)}; invoke(t166870, NM(246), SITE(111255), t166871, uint32_t(3)); }); });
(void)({ const Value t166872 = D9_73929; ({ const Value t166873[] = {Value(0.0), Value(13.0), Value(0.8), w_73925}; invoke(t166872, NM(231), SITE(111256), t166873, uint32_t(4)); }); });
(void)({ const Value t166874 = D9_73929; ({ const Value t166875[] = {({ const Value t166876 = global(NM(154), SITE(111257)); ({ const Value t166877[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12053, "", 2, {}, 2))}; invoke(t166876, NM(100), SITE(111258), t166877, uint32_t(2)); }); }), g_73926, Value(1.0)}; invoke(t166874, NM(246), SITE(111259), t166875, uint32_t(3)); }); });
(void)({ const Value t166878 = c2_73928; invoke(t166878, NM(38), SITE(111260), nullptr, uint32_t(0)); });
(void)({ const Value t166879 = P14_73922; ({ const Value t166880[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_73926, Value(1.0)}; invoke(t166879, NM(246), SITE(111261), t166880, uint32_t(3)); }); });
(void)({ const Value t166881[] = {K_73919, P14_73922, listed({listed({Value(0.0), Value(5.0)})}), G.WARM16_2536, Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t166881, uint32_t(6)); });
return undefined;
}
// function 85820
Value w12105(const Call& c) { (void)c;   const Value a2_74261 = c.fn->held_()[0]; const double d_74263 = num(c.fn->held_()[1]); const double b_74262 = num(c.fn->held_()[2]);  Value u_74267 = c[0]; 
return listed({listed({Value((num(a2_74261) - (num(u_74267) * d_74263))), Value(((b_74262 + 0.11) + ((num(u_74267) - 0.3) * 0.15)))}), listed({Value((num(a2_74261) - (num(add(u_74267, Value(0.05))) * d_74263))), Value(((b_74262 + 0.12) + ((num(u_74267) - 0.3) * 0.15)))})});
}
// dockers 85846
Value w12107(const Call& c) { Globals& G = *now_; (void)c;     Value K_74276 = c[0]; Value q2_74277 = c[1]; Value T4_74278 = c[2]; 
Value P14_74279 = ({ const Value t167917[] = {K_74276, T4_74278}; call(G.S0_2585, undefined, t167917, uint32_t(2)); }); Value f3_74280 = get(T4_74278, NM(161), SITE(111859)); double u_74281 = (2.4 * std::sin((num(get(K_74276, NM(123), SITE(111860))) * 0.3)));
(void)({ const Value t167918 = P14_74279; ({ const Value t167919[] = {Value((u_74281 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t167920[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_74280, undefined, t167920, uint32_t(1)); })}; invoke(t167918, NM(82), SITE(111861), t167919, uint32_t(5)); }); });
(void)({ const Value t167921 = P14_74279; ({ const Value t167922[] = {listed({listed({listed({Value((u_74281 - 1.0)), Value(1.2)}), listed({Value((u_74281 - 0.9)), Value(2.2)}), listed({Value((u_74281 + 0.3)), Value(2.2)}), listed({Value((u_74281 + 0.5)), Value(1.2)})})}), ({ const Value t167923[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_74280, undefined, t167923, uint32_t(1)); }), Value(1.4)}; invoke(t167921, NM(246), SITE(111862), t167922, uint32_t(3)); }); });
(void)({ const Value t167924[] = {K_74276, P14_74279, Value((u_74281 - 0.3)), Value(0.95), ({ const Value t167925[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_74280, undefined, t167925, uint32_t(1)); }), ({ const Value t167926[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74280, undefined, t167926, uint32_t(1)); })}; call(G.body_2553, undefined, t167924, uint32_t(6)); });
(void)({ const Value t167927 = P14_74279; ({ const Value t167928[] = {listed({listed({listed({Value((u_74281 + 1.0)), Value(0.1)}), listed({Value((u_74281 + 1.0)), Value(2.4)})})}), ({ const Value t167929[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_74280, undefined, t167929, uint32_t(1)); }), Value(1.7)}; invoke(t167927, NM(246), SITE(111863), t167928, uint32_t(3)); }); });
(void)({ const Value t167930 = P14_74279; ({ const Value t167931[] = {Value((u_74281 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t167932[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_74280, undefined, t167932, uint32_t(1)); })}; invoke(t167930, NM(82), SITE(111864), t167931, uint32_t(5)); }); });
(void)({ const Value t167933 = P14_74279; ({ const Value t167934[] = {({ const Value t167935[] = {Value(double(i32(num(get(q2_74277, NM(110), SITE(111865)))) & i32(255.0))), Value((u_74281 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t167935, uint32_t(7)); }), ({ const Value t167936[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_74280, undefined, t167936, uint32_t(1)); })}; invoke(t167933, NM(245), SITE(111866), t167934, uint32_t(2)); }); });
for (Walk t167937(listed({Value((-0.7)), Value(0.5)})); t167937.next();) { Value a2_74282 = t167937.now();
(void)({ const Value t167938 = P14_74279; ({ const Value t167939[] = {add(Value(u_74281), a2_74282), Value(0.3), Value(0.3), ({ const Value t167940[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74280, undefined, t167940, uint32_t(1)); })}; invoke(t167938, NM(231), SITE(111867), t167939, uint32_t(4)); }); });
}
{ double e_74283 = 0.0;
for (; (e_74283 < 3.0); (e_74283 = (e_74283 + 1.0))) {
(void)({ const Value t167942 = K_74276; ({ const Value t167943[] = {({ Value t167944 = add(get(q2_74277, NM(77), SITE(111868)), Value(5.0)); add(t167944, Value((e_74283 * 1.4))); }), get(q2_74277, NM(108), SITE(111869)), ({ Obj* t167945 = object(5); copyInto(t167945, ({ const Value t167946 = K_74276; ({ const Value t167947[] = {({ Value t167948 = get(q2_74277, NM(110), SITE(111870)); add(t167948, Value(e_74283)); })}; invoke(t167946, NM(353), SITE(111871), t167947, uint32_t(1)); }); })); t167945->put(NM(114), Value((truthy(double(i32(e_74283) & i32(1.0))) ? (-1.0) : 1.0))); t167945->put(NM(143), Value(1.0)); t167945->put(NM(144), ({ Value t167949 = listed({TX(8115), TX(7842), TX(8114)}); element(t167949, e_74283); })); t167945->put(NM(113), ((e_74283 == 1.0) ? TX(625) : TX(61))); Value{t167945}; })}; invoke(t167942, NM(125), SITE(111872), t167943, uint32_t(3)); }); });
} }
return undefined;
}
// glass 87460
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74599 = c[0]; const Value t168449 = c[1]; needObject(t168449); Value put6_74600 = get(t168449, NM(448), SITE(112238)); Value r_74601 = get(t168449, NM(126), SITE(112239)); Value name_74602 = get(t168449, NM(64), SITE(112240)); Value fuel2_74603 = get(t168449, NM(441), SITE(112241)); Value seed2_74604 = get(t168449, NM(106), SITE(112242)); 
double R3_74605 = ({ Value t168453 = ({ const Value t168450[] = {Value((((num(get(c2_74599, NM(171), SITE(112243))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_222, undefined, t168450, uint32_t(3)); }); (num(t168453) * num(({ const Value t168451[] = {Value(0.7), Value(1.0), ({ const Value t168452[] = {seed2_74604, Value(7010.0), get(c2_74599, NM(49), SITE(112244))}; call(G.hash_226, undefined, t168452, uint32_t(3)); })}; call(G.mix3_223, undefined, t168451, uint32_t(3)); }))); }); double zc_74606 = (0.3 * R3_74605); double half5_74607 = std::sqrt(((R3_74605 * R3_74605) - Jpow((zc_74606 - 31.0), 2.0))); double cx_74608 = (num(get(c2_74599, NM(171), SITE(112245))) / 2.0);
(void)({ const Value t168454[] = {TX(52), Value(((cx_74608 - half5_74607) + 98.0)), made(SHAPE(1834), {TX(2), Value((num(add(add(get(c2_74599, NM(98), SITE(112246)), Value(cx_74608)), Value(half5_74607))) - 98.0)), Value(true)})}; call(put6_74600, undefined, t168454, uint32_t(3)); });
Value d_74609 = ({ const Value t168455[] = {TX(316), Value((cx_74608 - half5_74607)), made(SHAPE(1835), {Value((2.0 * half5_74607)), add(add(get(c2_74599, NM(98), SITE(112247)), Value(cx_74608)), Value(half5_74607)), add(get(c2_74599, NM(98), SITE(112248)), Value(cx_74608)), Value(zc_74606), Value(R3_74605), Value((0.36 * R3_74605)), Value(half5_74607), call(name_74602, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t168456[] = {seed2_74604, Value(7003.0), get(c2_74599, NM(49), SITE(112249))}; call(G.hash_226, undefined, t168456, uint32_t(3)); })))))})}; call(put6_74600, undefined, t168455, uint32_t(3)); });
(void)({ Value t168460 = ({ const Value t168457 = get(c2_74599, NM(440), SITE(112251)); ({ const Value t168458[] = {Value(function(w12232, "", 1, {}, 2))}; invoke(t168457, NM(355), SITE(112252), t168458, uint32_t(1)); }); }); ({ const Value t168459 = get(d_74609, NM(64), SITE(112250)); set(t168460, NM(64), t168459, SITE(112253)); t168459; }); });
(void)({ const Value t168461 = d_74609; set(c2_74599, NM(844), t168461, SITE(112254)); t168461; });
(void)({ const Value t168462 = f2998(d_74609, TX(1410)); set(d_74609, NM(3039), t168462, SITE(112255)); t168462; });
for (Walk t168463(listed({listed({Value(0.0), Value(((cx_74608 - half5_74607) - 1250.0))}), listed({Value(1.0), Value(((cx_74608 + half5_74607) + 1250.0))})})); t168463.next();) { const Value t168464 = listOf(t168463.now()); Value i_74611 = element(t168464, 0.0); Value x_74612 = element(t168464, 1.0);
if ((less(x_74612, Value(120.0), 1) && less(x_74612, Value((num(get(c2_74599, NM(171), SITE(112256))) - 60.0)), 0))) {
{
Value what_74613 = (truthy(i_74611) ? ({ Value t168466 = listed({TX(8448), TX(8449), TX(7524)}); element(t168466, double(i32((num(({ const Value t168465[] = {seed2_74604, Value(7015.0), get(c2_74599, NM(49), SITE(112257))}; call(G.hash_226, undefined, t168465, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8450));
(void)({ const Value t168467[] = {TX(172), x_74612, made(SHAPE(50), {what_74613, Value((truthy(i_74611) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t168468[] = {seed2_74604, Value(7014.0), get(c2_74599, NM(49), SITE(112258))}; call(G.hash_226, undefined, t168468, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t168469[] = {seed2_74604, add(Value(7016.0), i_74611), get(c2_74599, NM(49), SITE(112259))}; call(G.hash_226, undefined, t168469, uint32_t(3)); }))))), TX(2)})}; call(put6_74600, undefined, t168467, uint32_t(3)); });
}
}
}
(void)({ const Value t168470[] = {Value((cx_74608 + ({ double t168472 = ((less(call(r_74601, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_74607); (t168472 * num(({ const Value t168471[] = {Value(0.34), Value(0.55), call(r_74601, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t168471, uint32_t(3)); }))); }))), TX(1410)}; call(fuel2_74603, undefined, t168470, uint32_t(2)); });
return d_74609;
}
// r 87808
Value f12278(double i_74824, Value sd_74821) { Globals& G = *now_; 
return ({ const Value t168838[] = {sd_74821, Value(3.0), Value(i_74824)}; call(G.hash_226, undefined, t168838, uint32_t(3)); });
}
// r 88122
Value f12318(double i_75082, Value sd_75070, Value s2_75072) { Globals& G = *now_; 
return ({ const Value t169339[] = {add(sd_75070, Value((num(s2_75072) * 7.0))), Value(61.0), Value(i_75082)}; call(G.hash_226, undefined, t169339, uint32_t(3)); });
}
// flight2 88442
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value t_75247 = c[0]; Value T4_75248 = c[1]; 
double u_75249 = Jmod((Jmod((num(t_75247) / num(T4_75248)), 1.0) + 1.0), 1.0);
return made(SHAPE(1838), {Value(u_75249), Value(std::floor((num(t_75247) / num(T4_75248)))), Value((((((G.G8_2702 / 2.0) * num(T4_75248)) * num(T4_75248)) * u_75249) * (1.0 - u_75249)))});
}
// more 89592
Value w12439(const Call& c) { (void)c;     Value K_75540 = c[0]; Value Q2_75541 = c[1]; Value U2_75542 = c[2]; 
return f3127(K_75540, Q2_75541, 52.0, U2_75542);
}
// room4 92667
Value w12592(const Call& c) { (void)c;     Value c2_76277 = c[0]; Value x_76278 = c[1]; 
Value s2_76279 = add(get(c2_76277, NM(98), SITE(114448)), x_76278); Value t_76280 = get(c2_76277, NM(1290), SITE(114449)); Value d_76281 = get(c2_76277, NM(844), SITE(114450));
if (truthy(({ Value t172385; t172385 = ({ const Value t172388 = ({ const Value t172387 = ({ const Value t172386 = t_76280; truthy(t172386) ? t172386 : d_76281; }); if (t172387.none()) goto L172384; get(t172387, NM(3039), SITE(114451)); }); ({ const Value t172389[] = {Value(function(w12593, "", 1, {s2_76279}, 2))}; invoke(t172388, NM(55), SITE(114452), t172389, uint32_t(1)); }); }); L172384: t172385; }))) {
return Value(false);
}
if (truthy(({ const Value t172391 = ({ const Value t172390 = t_76280; !truthy(t172390) ? t172390 : Value(less(s2_76279, Value((num(get(t_76280, NM(77), SITE(114453))) - 300.0)), 1)); }); !truthy(t172391) ? t172391 : Value(less(s2_76279, add(get(t_76280, NM(75), SITE(114454)), Value(300.0)), 0)); }))) {
return ({ const Value t172392 = get(t_76280, NM(76), SITE(114455)); ({ const Value t172393[] = {Value(function(w12594, "", 1, {s2_76279}, 2))}; invoke(t172392, NM(55), SITE(114456), t172393, uint32_t(1)); }); });
}
if (truthy(({ const Value t172395 = ({ const Value t172394 = d_76281; !truthy(t172394) ? t172394 : Value(less(s2_76279, Value((num(get(d_76281, NM(77), SITE(114457))) - 300.0)), 1)); }); !truthy(t172395) ? t172395 : Value(less(s2_76279, add(get(d_76281, NM(75), SITE(114458)), Value(300.0)), 0)); }))) {
return Value((({ double t172396 = (num(s2_76279) - 190.0); less(Value(t172396), get(d_76281, NM(77), SITE(114459)), 1); }) && ({ Value t172397 = add(s2_76279, Value(190.0)); less(t172397, get(d_76281, NM(75), SITE(114460)), 0); })));
}
return Value(true);
}
// function 93337
Value w12641(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76546 = c.fn->held_()[0]; const Value sd_76545 = c.fn->held_()[1]; const Value k_76547 = c.fn->held_()[2];  Value __76548 = c[0]; Value e_76549 = c[1]; 
double a2_76550 = ({ double t173071 = (num(e_76549) / num(n3_76546)); (t173071 * G.TAU52_2888); }); double r_76551 = (0.78 + (0.34 * num(({ const Value t173072[] = {sd_76545, e_76549, k_76547}; call(G.hash_226, undefined, t173072, uint32_t(3)); }))));
return listed({Value((std::cos(a2_76550) * r_76551)), Value(((std::sin(a2_76550) * r_76551) * 0.86))});
}
// samples 93487
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K_76646 = c[0]; Value q2_76647 = c[1]; Value T4_76648 = c[2]; 
Value P14_76649 = ({ const Value t173324[] = {K_76646, T4_76648}; call(G.small8_2901, undefined, t173324, uint32_t(2)); }); Value f3_76650 = get(T4_76648, NM(161), SITE(115054));
(void)({ const Value t173325 = T4_76648; ({ const Value t173326[] = {get(T4_76648, NM(7), SITE(115055)), get(T4_76648, NM(8), SITE(115056)), Value(1.0)}; invoke(t173325, NM(315), SITE(115057), t173326, uint32_t(3)); }); });
(void)({ const Value t173327 = P14_76649; ({ const Value t173328[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t173329[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_76650, undefined, t173329, uint32_t(1)); })}; invoke(t173327, NM(82), SITE(115058), t173328, uint32_t(5)); }); });
(void)({ const Value t173330 = P14_76649; ({ const Value t173331[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t173330, NM(246), SITE(115059), t173331, uint32_t(1)); }); });
(void)({ const Value t173332 = P14_76649; ({ const Value t173333[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t173334[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_76650, undefined, t173334, uint32_t(1)); })}; invoke(t173332, NM(481), SITE(115060), t173333, uint32_t(2)); }); });
(void)({ const Value t173335[] = {K_76646, get(q2_76647, NM(77), SITE(115061)), get(q2_76647, NM(108), SITE(115062)), made(SHAPE(1895), {Value(1.0), TX(625), Value((-0.24)), ({ Value t173336 = G.HUE2_2909; element(t173336, double(i32(num(get(q2_76647, NM(110), SITE(115063)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t173335, uint32_t(4)); });
if (less(({ const Value t173337 = q2_76647; ({ const Value t173338[] = {Value(2.0)}; invoke(t173337, NM(126), SITE(115064), t173338, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t173339[] = {K_76646, add(get(q2_76647, NM(77), SITE(115065)), Value(5.0)), get(q2_76647, NM(108), SITE(115066)), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.who_2910, undefined, t173339, uint32_t(4)); });
}
return undefined;
}
// function 93637
Value w12666(const Call& c) { (void)c;   const Value g_76696 = c.fn->held_()[0];  Value q2_76697 = c[0]; 
return ({ const Value t173473[] = {q2_76697}; call(g_76696, undefined, t173473, uint32_t(1)); });
}
// function 94307
Value w12753(const Call& c) { (void)c;     const Value t174154 = listOf(c[0]); Value k_77124 = element(t174154, 0.0); const Value t174155 = listOf(element(t174154, 1.0)); Value a2_77125 = element(t174155, 0.0); Value b_77126 = element(t174155, 1.0); 
return listed({k_77124, Value(function(w12754, "", 3, {a2_77125, b_77126, k_77124}, 2))});
}
// logs 99056
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value K_79052 = c[0]; Value q2_79053 = c[1]; Value T4_79054 = c[2]; 
Value P14_79055 = ({ const Value t179175[] = {K_79052, T4_79054}; call(G.at7_3111, undefined, t179175, uint32_t(2)); }); Value f3_79056 = ({ const Value t179176[] = {K_79052}; call(G.near6_2238, undefined, t179176, uint32_t(1)); });
(void)({ const Value t179177 = T4_79054; ({ const Value t179178[] = {get(T4_79054, NM(7), SITE(118126)), get(T4_79054, NM(8), SITE(118127)), Value(2.4)}; invoke(t179177, NM(315), SITE(118128), t179178, uint32_t(3)); }); });
{ double y_79057 = 0.0;
for (; (y_79057 < 3.0); (y_79057 = (y_79057 + 1.0))) {
{ double e_79058 = 0.0;
for (; ({ double t179181 = e_79058; (t179181 < (5.0 - y_79057)); }); (e_79058 = (e_79058 + 1.0))) {
(void)({ const Value t179182 = P14_79055; ({ const Value t179183[] = {Value(({ double t179184 = ((-1.8) + (e_79058 * 0.82)); (t179184 + (y_79057 * 0.41)); })), Value((0.4 + (y_79057 * 0.7))), Value(0.4), ({ const Value t179185[] = {({ const Value t179186[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t179187[] = {get(q2_79053, NM(110), SITE(118129)), Value(e_79058), Value(y_79057)}; call(G.hash_226, undefined, t179187, uint32_t(3)); })}; call(G.rgb7_2960, undefined, t179186, uint32_t(3)); })}; call(f3_79056, undefined, t179185, uint32_t(1)); })}; invoke(t179182, NM(231), SITE(118130), t179183, uint32_t(4)); }); });
} }
} }
(void)({ const Value t179188 = P14_79055; ({ const Value t179189[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t179190[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_79056, undefined, t179190, uint32_t(1)); }), Value(1.8)}; invoke(t179188, NM(246), SITE(118131), t179189, uint32_t(3)); }); });
return undefined;
}
// species 99763
Value w13127(const Call& c) { (void)c;     Value r_79401 = c[0]; 
return (less(r_79401, Value(0.3), 0) ? listed({TX(2330), Value(9.0), Value(17.0)}) : (less(r_79401, Value(0.5), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : (less(r_79401, Value(0.66), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : (less(r_79401, Value(0.84), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(8546), Value(7.0), Value(11.0)})))));
}
// paint_ 100549
Value w13169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79521 = c[0]; Value draw4_79522 = c[1]; 
Box* run__79535 = box();
Value c2_79523 = get(self, NM(91), SITE(118649)); double W8_79524 = 512.0; double H6_79525 = 384.0;
Box* m3_79526 = box(get(at14_79521, NM(235), SITE(118650))); Value box10_79527 = null; double up6_79528 = 0.82;
Box* notes_79529 = box(null); Box* tone3_79530 = box(null); Box* hue3_79531 = box(null); Box* leaf4_79532 = box(null); Box* plumes_79533 = box(null);
Value run9_79534 = Value(function(w13170, "run9", 0, {at14_79521, Value(reinterpret_cast<uint64_t>(run__79535), 0), Value(reinterpret_cast<uint64_t>(plumes_79533), 0)}, 2)); run__79535->v = Value(function(w13173, "run_", 7, {at14_79521, Value(reinterpret_cast<uint64_t>(leaf4_79532), 0), Value(reinterpret_cast<uint64_t>(hue3_79531), 0), Value(reinterpret_cast<uint64_t>(tone3_79530), 0), draw4_79522, Value(reinterpret_cast<uint64_t>(notes_79529), 0), self}, 2));
if (truthy(get(at14_79521, NM(82), SITE(118651)))) {
{
(void)(box10_79527 = get(get(at14_79521, NM(82), SITE(118652)), NM(96), SITE(118653)));
(void)(m3_79526->v = get(get(at14_79521, NM(82), SITE(118654)), NM(235), SITE(118655)));
}
} else {
if (truthy(get(at14_79521, NM(177), SITE(118656)))) {
{
const Value t180113 = listOf(get(at14_79521, NM(177), SITE(118657))); Value a2_79598 = element(t180113, 0.0); Value b_79599 = element(t180113, 1.0); Value q2_79600 = element(t180113, 2.0);
(void)(m3_79526->v = q2_79600);
(void)(box10_79527 = ({ const Value t180116 = listed({Value(((W8_79524 / 2.0) - ({ double t180114 = (num(a2_79598) / 2.0); (t180114 * num(m3_79526->v)); }))), Value(((H6_79525 * up6_79528) - (num(b_79599) * num(m3_79526->v)))), Value(((W8_79524 / 2.0) + ({ double t180115 = (num(a2_79598) / 2.0); (t180115 * num(m3_79526->v)); }))), Value(((H6_79525 * up6_79528) + (5.0 * num(m3_79526->v))))}); ({ const Value t180117[] = {get(global(NM(14), SITE(118658)), NM(15), SITE(118659))}; invoke(t180116, NM(16), SITE(118660), t180117, uint32_t(1)); }); }));
}
} else {
{ double i_79601 = 0.0;
for (; (i_79601 < 4.0); (i_79601 = (i_79601 + 1.0))) {
{
(void)({ const Value t180119 = self; ({ const Value t180120[] = {Value(true)}; invoke(t180119, NM(290), SITE(118661), t180120, uint32_t(1)); }); });
{ Finally fin_180121([&] {
(void)({ const Value t180122 = self; ({ const Value t180123[] = {Value(false)}; invoke(t180122, NM(290), SITE(118662), t180123, uint32_t(1)); }); });
});
{
(void)({ const Value t180124[] = {c2_79523, Value(W8_79524), Value(H6_79525), m3_79526->v, Value((W8_79524 / 2.0)), Value((H6_79525 * up6_79528)), Value(1.0)}; call(run9_79534, undefined, t180124, uint32_t(7)); });
}
}
(void)(box10_79527 = f3647(c2_79523, W8_79524, H6_79525, (truthy(get(self, NM(326), SITE(118663))) ? 4.0 : 24.0)));
if (!truthy(box10_79527)) {
return null;
}
if (truthy(get(at14_79521, NM(345), SITE(118664)))) {
{
(void)({ Value t180127 = box10_79527; ({ const double t180126 = Jround(((W8_79524 / 2.0) - ({ Value t180125 = get(at14_79521, NM(345), SITE(118665)); (num(t180125) * num(m3_79526->v)); }))); put(t180127, Value(0.0), Value(t180126)); t180126; }); });
(void)({ Value t180130 = box10_79527; ({ const double t180129 = Jround(((W8_79524 / 2.0) + ({ Value t180128 = get(at14_79521, NM(345), SITE(118666)); (num(t180128) * num(m3_79526->v)); }))); put(t180130, Value(2.0), Value(t180129)); t180129; }); });
break;
}
}
bool edge5_79602 = ((less(element(box10_79527, 0.0), Value(1.0), 2) || less(element(box10_79527, 2.0), Value((W8_79524 - 2.0)), 3)) || less(element(box10_79527, 1.0), Value(1.0), 2));
if ((!edge5_79602 || ({ Value t180131 = m3_79526->v; less(t180131, Value((num(get(at14_79521, NM(235), SITE(118667))) * 0.13)), 0); }))) {
break;
}
(void)(m3_79526->v = Value((num(m3_79526->v) * 0.55)));
}
} }
}
}
if (truthy(get(at14_79521, NM(127), SITE(118668)))) {
(void)({ Value t180135 = box10_79527; ({ const double t180134 = ({ Value t180133 = element(box10_79527, 3.0); Jmin(num(t180133), Jround(((H6_79525 * up6_79528) + ({ Value t180132 = get(at14_79521, NM(127), SITE(118669)); (num(t180132) * num(m3_79526->v)); })))); }); put(t180135, Value(3.0), Value(t180134)); t180134; }); });
}
double w_79536 = (({ Value t180136 = element(box10_79527, 2.0); (num(t180136) - num(element(box10_79527, 0.0))); }) + 3.0); double h4_79537 = (({ Value t180137 = element(box10_79527, 3.0); (num(t180137) - num(element(box10_79527, 1.0))); }) + 3.0); double broad2_79538 = (truthy(({ const Value t180139 = get(at14_79521, NM(1546), SITE(118671)); !truthy(t180139) ? t180139 : Value(((w_79536 / num(m3_79526->v)) > 90.0)); })) ? ({ Value t180138 = get(at14_79521, NM(1546), SITE(118670)); (num(t180138) / num(m3_79526->v)); }) : 0.0); Value long5_79539 = ({ const Value t180141 = ({ const double t180140 = broad2_79538; !truthy(t180140) ? Value(t180140) : Value(((w_79536 / num(m3_79526->v)) > 500.0)); }); !truthy(t180141) ? t180141 : Value(((h4_79537 / num(m3_79526->v)) < 40.0)); }); Value most_79540 = (truthy(broad2_79538) ? Value((truthy(long5_79539) ? 4096.0 : (((w_79536 / num(m3_79526->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t180142 = get(at14_79521, NM(3), SITE(118672)); truthy(t180142) ? t180142 : Value(512.0); })); Value tall2_79541 = ({ const Value t180143 = get(at14_79521, NM(1001), SITE(118673)); truthy(t180143) ? t180143 : (truthy(broad2_79538) ? Value(Jmin(1024.0, (num(most_79540) / 2.0))) : most_79540); }); Value k_79542 = ({ const Value t180144 = get(at14_79521, NM(135), SITE(118674)); truthy(t180144) ? t180144 : Value(3.0); }); double TW_79544 = Jround(Jmin(num(most_79540), num(f13179(std::ceil((w_79536 * Jmax((num(k_79542) * 0.8), broad2_79538))), most_79540)))); double TH2_79545 = Jround(Jmin(num(tall2_79541), num(f13179(std::ceil((h4_79537 * Jmax((num(k_79542) * 0.8), broad2_79538))), most_79540)))); double kx2_79546 = Jmin((TW_79544 / w_79536), Jmax((num(k_79542) * 1.5), broad2_79538)); double ky2_79547 = Jmin((TH2_79545 / h4_79537), Jmax((num(k_79542) * 1.5), broad2_79538)); Value keep4_79548 = made(SHAPE(1929), {box10_79527, m3_79526->v}); Value out10_79549 = ({ const Value t180145 = self; ({ const Value t180146[] = {Value(TW_79544), Value(TH2_79545)}; invoke(t180145, NM(3085), SITE(118675), t180146, uint32_t(2)); }); }); double ox_79550 = (((W8_79524 / 2.0) - num(element(box10_79527, 0.0))) + 1.5); double oy_79551 = (((H6_79525 * up6_79528) - num(element(box10_79527, 1.0))) + 1.5);
Value j_79552 = (!truthy(broad2_79538) ? Value(1.0) : ({ const Value t180147[] = {Value(({ Value t180148 = get(at14_79521, NM(235), SITE(118676)); (num(t180148) / num(m3_79526->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_79546, ky2_79547)))}; call(G.clamp4_222, undefined, t180147, uint32_t(3)); }));
Box* text2_79553 = box(Value(false));
Value go4_79554 = Value(function(w13181, "go4", 1, {out10_79549, at14_79521, Value(reinterpret_cast<uint64_t>(text2_79553), 0), run9_79534, Value(w_79536), j_79552, Value(h4_79537), Value(reinterpret_cast<uint64_t>(m3_79526), 0), Value(ox_79550), Value(oy_79551), Value(kx2_79546), Value(ky2_79547), self}, 2));
Box* form2_79555 = box(null);
Value noon2_79556 = Value(function(w13184, "noon2", 0, {go4_79554, at14_79521, Value(reinterpret_cast<uint64_t>(notes_79529), 0), out10_79549, Value(reinterpret_cast<uint64_t>(m3_79526), 0), Value(ox_79550), Value(TW_79544), Value(kx2_79546), Value(oy_79551), Value(TH2_79545), Value(ky2_79547), Value(reinterpret_cast<uint64_t>(form2_79555), 0), self}, 2)); Value fresh4_79557 = ({ const Value t180149 = get(at14_79521, NM(3086), SITE(118677)); !truthy(t180149) ? t180149 : get(at14_79521, NM(1273), SITE(118678)); }); Value first3_79558 = ({ const Value t180150 = fresh4_79557; !truthy(t180150) ? t180150 : get(self, NM(250), SITE(118679)); });
if (truthy(first3_79558)) {
(void)call(noon2_79556, undefined, nullptr, uint32_t(0));
}
(void)call(go4_79554, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t180151 = fresh4_79557; !truthy(t180151) ? t180151 : leaf4_79532->v; }))) {
{
(void)({ const Value t180154 = ({ const Value t180152 = self; ({ const Value t180153[] = {leaf4_79532->v}; invoke(t180152, NM(3087), SITE(118680), t180153, uint32_t(1)); }); }); set(self, NM(250), t180154, SITE(118681)); t180154; });
if (truthy(({ const Value t180155 = get(self, NM(250), SITE(118682)); !truthy(t180155) ? t180155 : Value(!truthy(first3_79558)); }))) {
{
(void)call(noon2_79556, undefined, nullptr, uint32_t(0));
(void)call(go4_79554, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t180156 = get(at14_79521, NM(177), SITE(118683)); !truthy(t180156) ? t180156 : Value(!truthy(f3647(out10_79549, TW_79544, TH2_79545, MISSING))); }))) {
return null;
}
Value t_79559 = ({ const Value t180157 = get(self, NM(312), SITE(118684)); ({ const Value t180158[] = {Value(TW_79544), Value(TH2_79545)}; invoke(t180157, NM(1321), SITE(118685), t180158, uint32_t(2)); }); });
(void)({ const Value t180159 = get(self, NM(312), SITE(118686)); ({ const Value t180160[] = {t_79559, get(out10_79549, NM(1498), SITE(118687))}; invoke(t180159, NM(161), SITE(118688), t180160, uint32_t(2)); }); });
double X02_79560 = ((-ox_79550) / num(m3_79526->v)); double Y12_79561 = (oy_79551 / num(m3_79526->v)); double sx_79562 = (kx2_79546 * num(m3_79526->v)); double sy_79563 = (ky2_79547 * num(m3_79526->v));
return made(SHAPE(1930), {t_79559, text2_79553->v, notes_79529->v, plumes_79533->v, tone3_79530->v, hue3_79531->v, form2_79555->v, Value(!!truthy(broad2_79538)), m3_79526->v, out10_79549, Value(function(w13185, "pick", 2, {out10_79549, Value(TW_79544), Value(TH2_79545), Value(X02_79560), Value(sx_79562), Value(Y12_79561), Value(sy_79563), Value(reinterpret_cast<uint64_t>(tone3_79530), 0), self}, 2)), keep4_79548, Value(((-ox_79550) / num(m3_79526->v))), Value((((TW_79544 / kx2_79546) - ox_79550) / num(m3_79526->v))), Value((oy_79551 / num(m3_79526->v))), Value(((oy_79551 - (TH2_79545 / ky2_79547)) / num(m3_79526->v))), (truthy(get(at14_79521, NM(341), SITE(118689))) ? f3648(out10_79549, TW_79544, TH2_79545, kx2_79546, ky2_79547, m3_79526->v, ox_79550, oy_79551) : null), Value(function(w13186, "again", 1, {go4_79554, t_79559, out10_79549, self}, 2)), Value(function(w13187, "free", 0, {t_79559, self}, 2))});
}
// hue3 100575
Value w13175(const Call& c) { (void)c;   const Value K_79592 = c.fn->held_()[0]; const Value at14_79521 = c.fn->held_()[1];  Value q2_79595 = c[0]; 
return ({ const Value t180208 = K_79592; ({ const Value t180209[] = {({ const Value t180210 = K_79592; ({ const Value t180211[] = {get(at14_79521, NM(108), SITE(118730)), ({ const Value t180212 = get(K_79592, NM(171), SITE(118731)); ({ const Value t180213[] = {q2_79595}; invoke(t180212, NM(267), SITE(118732), t180213, uint32_t(1)); }); })}; invoke(t180210, NM(284), SITE(118733), t180211, uint32_t(2)); }); }), get(get(K_79592, NM(171), SITE(118734)), NM(78), SITE(118735)), Value((0.5 * (1.0 - num(get(get(K_79592, NM(171), SITE(118736)), NM(263), SITE(118737))))))}; invoke(t180208, NM(234), SITE(118738), t180209, uint32_t(3)); }); });
}
// rise 101517
double f13243(double e_79879) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_79879 / 74.0), 2.0))));
}
// van 102877
Value w13309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80255 = c[0]; Value d_80256 = c[1]; Value c2_80257 = c[2]; Value t181103 = c[3]; if (t181103.undef()) t181103 = Value(5.4); Value long5_80258 = t181103; Value t181104 = c[4]; if (t181104.undef()) t181104 = Value(2.45); Value high4_80259 = t181104; 
(void)({ const Value t181105 = self; ({ const Value t181106[] = {X_80255, d_80256}; invoke(t181105, NM(53), SITE(119377), t181106, uint32_t(2)); }); });
double h0_80260 = 0.42; double y_80261 = (num(high4_80259) * 0.5); Value D9_80262 = add(d_80256, Value(1.95));
(void)({ const Value t181107 = self; ({ const Value t181108[] = {X_80255, Value((num(add(X_80255, long5_80258)) - 1.0)), d_80256, D9_80262, Value(h0_80260), high4_80259, c2_80257}; invoke(t181107, NM(82), SITE(119378), t181108, uint32_t(7)); }); });
(void)({ const Value t181109 = self; ({ const Value t181110[] = {listed({listed({Value((num(add(X_80255, long5_80258)) - 1.0)), Value(h0_80260), d_80256}), listed({add(X_80255, long5_80258), Value(h0_80260), d_80256}), listed({add(X_80255, long5_80258), Value(y_80261), d_80256}), listed({Value((num(add(X_80255, long5_80258)) - 1.0)), high4_80259, d_80256})}), ({ const Value t181111[] = {c2_80257, Value(0.92)}; call(G.dim6_3307, undefined, t181111, uint32_t(2)); })}; invoke(t181109, NM(644), SITE(119379), t181110, uint32_t(2)); }); });
(void)({ const Value t181112 = self; ({ const Value t181113[] = {listed({listed({add(X_80255, long5_80258), Value(y_80261), d_80256}), listed({add(X_80255, long5_80258), Value(y_80261), D9_80262}), listed({Value((num(add(X_80255, long5_80258)) - 1.0)), high4_80259, D9_80262}), listed({Value((num(add(X_80255, long5_80258)) - 1.0)), high4_80259, d_80256})}), get(G.C2_3308, NM(266), SITE(119380))}; invoke(t181112, NM(644), SITE(119381), t181113, uint32_t(2)); }); });
(void)({ const Value t181114 = self; ({ const Value t181115[] = {add(X_80255, long5_80258), d_80256, D9_80262, Value(h0_80260), Value(y_80261), ({ const Value t181116[] = {c2_80257, Value(0.8)}; call(G.dim6_3307, undefined, t181116, uint32_t(2)); })}; invoke(t181114, NM(84), SITE(119382), t181115, uint32_t(6)); }); });
(void)({ const Value t181117 = self; ({ const Value t181118[] = {Value((num(add(X_80255, long5_80258)) - 1.9)), Value((num(add(X_80255, long5_80258)) - 0.85)), Value((y_80261 + 0.05)), Value((num(high4_80259) - 0.3)), Value((num(d_80256) - 0.02)), get(G.C2_3308, NM(266), SITE(119383))}; invoke(t181117, NM(341), SITE(119384), t181118, uint32_t(6)); }); });
(void)({ const Value t181119 = self; ({ const Value t181120[] = {listed({add(X_80255, Value(0.95)), Value((num(add(X_80255, long5_80258)) - 0.95))}), Value((num(d_80256) - 0.03)), Value(0.36)}; invoke(t181119, NM(1432), SITE(119385), t181120, uint32_t(3)); }); });
return undefined;
}
// pickup 102897
Value w13311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80273 = c[0]; Value d_80274 = c[1]; Value c2_80275 = c[2]; Value t181136 = c[3]; if (t181136.undef()) t181136 = Value(0.0); Value people9_80276 = t181136; 
(void)({ const Value t181137 = self; ({ const Value t181138[] = {X_80273, d_80274}; invoke(t181137, NM(53), SITE(119396), t181138, uint32_t(2)); }); });
Value D9_80277 = add(d_80274, Value(1.9));
(void)({ const Value t181139 = self; ({ const Value t181140[] = {X_80273, add(X_80273, Value(5.3)), d_80274, D9_80277, Value(0.45), Value(1.02), c2_80275}; invoke(t181139, NM(82), SITE(119397), t181140, uint32_t(7)); }); });
(void)({ const Value t181141 = self; ({ const Value t181142[] = {add(X_80273, Value(2.2)), add(X_80273, Value(3.9)), add(d_80274, Value(0.05)), Value((num(D9_80277) - 0.05)), Value(1.02), Value(1.1), c2_80275}; invoke(t181141, NM(82), SITE(119398), t181142, uint32_t(7)); }); });
(void)({ const Value t181143 = self; ({ const Value t181144[] = {listed({listed({add(X_80273, Value(2.2)), Value(1.1), add(d_80274, Value(0.06))}), listed({add(X_80273, Value(4.3)), Value(1.1), add(d_80274, Value(0.06))}), listed({add(X_80273, Value(3.7)), Value(1.8), add(d_80274, Value(0.16))}), listed({add(X_80273, Value(2.35)), Value(1.8), add(d_80274, Value(0.16))})}), get(G.C2_3308, NM(266), SITE(119399))}; invoke(t181143, NM(644), SITE(119400), t181144, uint32_t(2)); }); });
(void)({ const Value t181145 = self; ({ const Value t181146[] = {add(X_80273, Value(2.35)), add(X_80273, Value(3.7)), add(d_80274, Value(0.16)), Value((num(D9_80277) - 0.16)), Value(1.8), Value(1.8), c2_80275}; invoke(t181145, NM(418), SITE(119401), t181146, uint32_t(7)); }); });
(void)({ const Value t181147 = self; ({ const Value t181148[] = {add(X_80273, Value(2.2)), add(d_80274, Value(0.06)), Value((num(D9_80277) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3308, NM(266), SITE(119402))}; invoke(t181147, NM(84), SITE(119403), t181148, uint32_t(6)); }); });
(void)({ const Value t181149 = self; ({ const Value t181150[] = {listed({add(X_80273, Value(1.0)), add(X_80273, Value(4.35))}), Value((num(d_80274) - 0.03)), Value(0.4)}; invoke(t181149, NM(1432), SITE(119404), t181150, uint32_t(3)); }); });
{ double i_80278 = 0.0;
for (; less(Value(i_80278), people9_80276, 0); (i_80278 = (i_80278 + 1.0))) {
(void)({ const Value t181152 = self; ({ const Value t181153[] = {({ Value t181154 = add(X_80273, Value(0.35)); add(t181154, Value((i_80278 * 0.62))); }), add(d_80274, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t181152, NM(1659), SITE(119405), t181153, uint32_t(4)); }); });
} }
return undefined;
}
// q2 105958
Value w13559(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_81722 = c.fn->held_()[0];  Value p_81728 = c[0]; Value k_81729 = c[1]; 
return ({ const Value t184571 = get(self, NM(857), SITE(121321)); ({ const Value t184572[] = {element(p_81728, 0.0), element(p_81728, 1.0), element(p_81728, 2.0), Value(0.0), Value(0.0), Value((num(element(col_81722, 0.0)) / 255.0)), Value((num(element(col_81722, 1.0)) / 255.0)), Value((num(element(col_81722, 2.0)) / 255.0)), k_81729}; invoke(t184571, NM(2), SITE(121322), t184572, uint32_t(9)); }); });
}
// o 106495
Value w13712(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82487 = c.fn->held_()[0]; const Value z_82489 = c.fn->held_()[1]; const Value e_82494 = c.fn->held_()[2];  Value f3_82496 = c[0]; 
return add(({ const Value t185652 = self; ({ const Value t185653[] = {get(Q2_82487, NM(84), SITE(121879)), f3_82496, z_82489}; invoke(t185652, NM(394), SITE(121880), t185653, uint32_t(3)); }); }), e_82494);
}
// function 107007
Value w13798(const Call& c) { (void)c;     Value q2_82963 = c[0]; 
return listed({element(q2_82963, 1.0), element(q2_82963, 0.0)});
}
// nevada 110178
Value w13924(const Call& c) { (void)c;     Value R3_83364 = c[0]; 
return (truthy(get(R3_83364, NM(1540), SITE(123160))) ? ({ Arr* t187253 = array(3); t187253->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t187253, (truthy(({ const bool t187254 = less(get(R3_83364, NM(1540), SITE(123156)), Value(1800.0), 2); t187254 ? Value(t187254) : get(R3_83364, NM(414), SITE(123157)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t187253, (truthy(({ const bool t187255 = less(get(R3_83364, NM(1540), SITE(123158)), Value(900.0), 2); t187255 ? Value(t187255) : get(R3_83364, NM(414), SITE(123159)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t187253}; }) : null);
}
// function 110944
Value w14040(const Call& c) { (void)c;   const Value X2_83875 = c.fn->held_()[0]; const Value r_83876 = c.fn->held_()[1];  Value q2_83879 = c[0]; 
return Value((less(X2_83875, Value((num(get(q2_83879, NM(77), SITE(124245))) - num(r_83876))), 1) && less(X2_83875, add(get(q2_83879, NM(75), SITE(124246)), r_83876), 0)));
}
// function 113896
Value w14314(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85442 = c.fn->held_()[0]; const Value n3_85444 = c.fn->held_()[1]; Box* t_85443 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_85445 = c[0]; Value i_85446 = c[1]; 
Value a2_85447 = element(p_85442, Jmod((num(add(i_85446, n3_85444)) - 1.0), num(n3_85444))); Value b_85448 = element(p_85442, Jmod(num(add(i_85446, Value(1.0))), num(n3_85444)));
(void)(t_85443->v = ({ Value t191657 = t_85443->v; add(t191657, ({ Value t191656 = (truthy(i_85446) ? TX(1894) : TX(1643)); add(t191656, (truthy(element(q2_85445, 2.0)) ? glue({f14315(a2_85447, q2_85445), TX(8818), ({ const Value t191652[] = {element(q2_85445, 0.0)}; call(G.N4_3625, undefined, t191652, uint32_t(1)); }), TX(1), ({ const Value t191653[] = {element(q2_85445, 1.0)}; call(G.N4_3625, undefined, t191653, uint32_t(1)); }), TX(197), f14315(b_85448, q2_85445), TX(197)}) : glue({({ const Value t191654[] = {element(q2_85445, 0.0)}; call(G.N4_3625, undefined, t191654, uint32_t(1)); }), TX(1), ({ const Value t191655[] = {element(q2_85445, 1.0)}; call(G.N4_3625, undefined, t191655, uint32_t(1)); }), TX(197)}))); })); }));
return undefined;
}
// put3 114137
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value o_85553 = c[0]; 
return ({ const Value t191830 = global(NM(50), SITE(127544)); ({ const Value t191831[] = {G.KINDS7_3654, o_85553}; invoke(t191830, NM(427), SITE(127545), t191831, uint32_t(2)); }); });
}
// back 115277
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85747 = c[0]; 
Value g_85748 = ({ const Value t193021[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t193021, uint32_t(7)); });
(void)({ const Value t193022[] = {P14_85747, g_85748, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_3671, undefined, t193022, uint32_t(5)); });
(void)({ const Value t193023[] = {P14_85747, g_85748, Value(function(w14418, "", 0, {P14_85747}, 2))}; call(G.inside9_3635, undefined, t193023, uint32_t(3)); });
(void)({ const Value t193024 = P14_85747; ({ const Value t193025[] = {({ const Value t193026[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3630, undefined, t193026, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t193024, NM(183), SITE(127882), t193025, uint32_t(4)); }); });
(void)({ const Value t193027[] = {P14_85747, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_3691, undefined, t193027, uint32_t(6)); });
(void)({ const Value t193028[] = {P14_85747, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_3691, undefined, t193028, uint32_t(6)); });
(void)({ const Value t193029 = P14_85747; ({ const Value t193030[] = {TX(8919), Value(0.5), TX(2505), Value(0.4)}; invoke(t193029, NM(183), SITE(127883), t193030, uint32_t(4)); }); });
(void)({ const Value t193031 = P14_85747; ({ const Value t193032[] = {({ const Value t193033[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3630, undefined, t193033, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193031, NM(181), SITE(127884), t193032, uint32_t(3)); }); });
(void)({ const Value t193034[] = {P14_85747, Value(143.0), TX(1830)}; call(G.plate4_6677, undefined, t193034, uint32_t(3)); });
(void)({ const Value t193035[] = {P14_85747, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8920), Value(true), Value(4.0), TX(2510)}; call(G.lam_6673, undefined, t193035, uint32_t(6)); });
(void)({ const Value t193036[] = {P14_85747, Value(44.0), Value(72.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6676, undefined, t193036, uint32_t(7)); });
(void)({ const Value t193037 = P14_85747; ({ const Value t193038[] = {({ const Value t193039[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3628, undefined, t193039, uint32_t(5)); }), TX(8814)}; invoke(t193037, NM(96), SITE(127885), t193038, uint32_t(2)); }); });
(void)({ const Value t193040 = P14_85747; ({ const Value t193041[] = {TX(1421), ({ const Value t193042[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3628, undefined, t193042, uint32_t(5)); })}; invoke(t193040, NM(257), SITE(127886), t193041, uint32_t(2)); }); });
(void)({ const Value t193043 = P14_85747; ({ const Value t193044[] = {({ const Value t193045[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3628, undefined, t193045, uint32_t(5)); }), TX(45)}; invoke(t193043, NM(96), SITE(127887), t193044, uint32_t(2)); }); });
(void)({ const Value t193046[] = {P14_85747, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3643, undefined, t193046, uint32_t(4)); });
(void)({ const Value t193047 = P14_85747; ({ const Value t193048[] = {({ const Value t193049[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3629, undefined, t193049, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t193047, NM(96), SITE(127888), t193048, uint32_t(3)); }); });
return undefined;
}
// function 115965
Value w14477(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85854 = c.fn->held_()[0];   
(void)({ const Value t193853 = P14_85854; ({ const Value t193854[] = {({ const Value t193855[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3628, undefined, t193855, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.65)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t193853, NM(236), SITE(128110), t193854, uint32_t(4)); }); });
return undefined;
}
// back 118149
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86277 = c[0]; 
(void)({ const Value t196243[] = {P14_86277, ({ const Value t196244[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3630, undefined, t196244, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_3671, undefined, t196243, uint32_t(5)); });
(void)({ const Value t196245[] = {P14_86277, ({ const Value t196246[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3630, undefined, t196246, uint32_t(7)); }), Value(function(w14628, "", 0, {P14_86277}, 2))}; call(G.inside9_3635, undefined, t196245, uint32_t(3)); });
(void)({ const Value t196247 = P14_86277; ({ const Value t196248[] = {({ const Value t196249[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3630, undefined, t196249, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t196247, NM(181), SITE(128892), t196248, uint32_t(2)); }); });
(void)({ const Value t196250[] = {P14_86277, TX(46), ({ const Value t196251[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3628, undefined, t196251, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196250, uint32_t(3)); });
(void)({ const Value t196252[] = {P14_86277, TX(1857), ({ const Value t196253[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3628, undefined, t196253, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196252, uint32_t(3)); });
(void)({ const Value t196254 = P14_86277; ({ const Value t196255[] = {TX(1421), ({ const Value t196256[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3628, undefined, t196256, uint32_t(5)); })}; invoke(t196254, NM(257), SITE(128893), t196255, uint32_t(2)); }); });
(void)({ const Value t196257[] = {P14_86277, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6676, undefined, t196257, uint32_t(7)); });
(void)({ const Value t196258 = P14_86277; ({ const Value t196259[] = {({ const Value t196260[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3630, undefined, t196260, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196258, NM(183), SITE(128894), t196259, uint32_t(4)); }); });
(void)({ const Value t196261 = P14_86277; ({ const Value t196262[] = {({ const Value t196263[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t196263, uint32_t(5)); }), TX(2562)}; invoke(t196261, NM(181), SITE(128895), t196262, uint32_t(2)); }); });
(void)({ const Value t196264 = P14_86277; ({ const Value t196265[] = {({ const Value t196266[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3628, undefined, t196266, uint32_t(5)); }), TX(1596), Value(0.6)}; invoke(t196264, NM(96), SITE(128896), t196265, uint32_t(3)); }); });
(void)({ const Value t196267 = P14_86277; ({ const Value t196268[] = {TX(2524), ({ const Value t196269[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3628, undefined, t196269, uint32_t(5)); })}; invoke(t196267, NM(257), SITE(128897), t196268, uint32_t(2)); }); });
return undefined;
}
// round10 118944
Value w14713(const Call& c) { (void)c;     Value P14_86443 = c[0]; Value d_86444 = c[1]; Value w_86445 = c[2]; Value top2_86446 = c[3]; Value t197041 = c[4]; if (t197041.undef()) t197041 = Value(14.0); Value low9_86447 = t197041; Value t197042 = c[5]; if (t197042.undef()) t197042 = Value(62.0); Value belt2_86448 = t197042; 
(void)({ const Value t197043 = P14_86443; ({ const Value t197044[] = {d_86444, low9_86447, belt2_86448, listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t197043, NM(236), SITE(129121), t197044, uint32_t(4)); }); });
(void)({ const Value t197045 = P14_86443; ({ const Value t197046[] = {d_86444, Value(((-num(w_86445)) / 2.0)), Value((num(w_86445) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.05), TX(1766), Value(0.42)}), listed({Value(0.16), TX(1766), Value(0.0)}), listed({Value(0.84), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.42)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t197045, NM(1804), SITE(129122), t197046, uint32_t(4)); }); });
(void)({ const Value t197047 = P14_86443; ({ const Value t197048[] = {d_86444, belt2_86448, top2_86446, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t197047, NM(236), SITE(129123), t197048, uint32_t(4)); }); });
return undefined;
}
// D9 121105
double f14783(Value p_86986, Value q2_86987) { 
return ({ const double t201510 = ({ double t201509 = ({ Value t201507 = element(p_86986, 0.0); (num(t201507) - num(element(q2_86987, 0.0))); }); Jhypot(t201509, ({ Value t201508 = element(p_86986, 1.0); (num(t201508) - num(element(q2_86987, 1.0))); })); }); truthy(t201510) ? t201510 : 0.000001; });
}
// draw 122620
Value w14861(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87370 = c[0]; 
Value c2_87371 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t204701[] = {P14_87370, Value(7.0), Value(26.0)}; call(G.stalks_3796, undefined, t204701, uint32_t(3)); });
(void)({ const Value t204702 = P14_87370; ({ const Value t204703[] = {({ const Value t204704[] = {TX(10668)}; call(G.half2_3782, undefined, t204704, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t204702, NM(236), SITE(131723), t204703, uint32_t(4)); }); });
(void)({ const Value t204705 = P14_87370; ({ const Value t204706[] = {({ const Value t204707[] = {TX(10669)}; call(G.arch2_3783, undefined, t204707, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204705, NM(183), SITE(131724), t204706, uint32_t(4)); }); });
(void)({ const Value t204708 = P14_87370; ({ const Value t204709[] = {({ const Value t204710[] = {TX(10670)}; call(G.arch2_3783, undefined, t204710, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204708, NM(183), SITE(131725), t204709, uint32_t(4)); }); });
for (Walk t204711(listed({Value((-1.0)), Value(1.0)})); t204711.next();) { Value k_87372 = t204711.now();
{
Value d_87373 = ({ const Value t204712[] = {glue({Value((3.0 * num(k_87372))), TX(10671), Value((9.0 * num(k_87372))), TX(10671), Value((15.4 * num(k_87372))), TX(10672), Value((12.6 * num(k_87372))), TX(10673), Value((7.0 * num(k_87372))), TX(10674)})}; call(G.shut_3784, undefined, t204712, uint32_t(1)); });
(void)({ const Value t204713 = P14_87370; ({ const Value t204714[] = {d_87373, c2_87371}; invoke(t204713, NM(181), SITE(131726), t204714, uint32_t(2)); }); });
(void)({ const Value t204715 = P14_87370; ({ const Value t204716[] = {d_87373, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t204715, NM(236), SITE(131727), t204716, uint32_t(4)); }); });
(void)({ const Value t204717 = P14_87370; ({ const Value t204718[] = {d_87373, Value(0.3), TX(1424), Value(0.5)}; invoke(t204717, NM(183), SITE(131728), t204718, uint32_t(4)); }); });
}
}
(void)({ const Value t204719[] = {P14_87370, Value(19.4), Value(2.3), c2_87371}; call(G.rim2_3793, undefined, t204719, uint32_t(4)); });
(void)({ const Value t204720 = P14_87370; ({ const Value t204721[] = {({ const Value t204722[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3786, undefined, t204722, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204720, NM(183), SITE(131729), t204721, uint32_t(4)); }); });
return undefined;
}
// draw 123179
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87478 = c[0]; 
(void)({ const Value t205768[] = {P14_87478, TX(10846), Value(2.6), TX(2531)}; call(G.tube6_3808, undefined, t205768, uint32_t(4)); });
(void)({ const Value t205769[] = {P14_87478, ({ const Value t205770[] = {TX(10847)}; call(G.run4_3785, undefined, t205770, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3808, undefined, t205769, uint32_t(5)); });
(void)({ const Value t205771 = P14_87478; ({ const Value t205772[] = {({ const Value t205773[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_3787, undefined, t205773, uint32_t(5)); }), TX(1424)}; invoke(t205771, NM(96), SITE(132082), t205772, uint32_t(2)); }); });
(void)({ const Value t205774 = P14_87478; ({ const Value t205775[] = {({ const Value t205776[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3786, undefined, t205776, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t205774, NM(96), SITE(132083), t205775, uint32_t(3)); }); });
(void)({ const Value t205777[] = {P14_87478, TX(10848), Value(5.6), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205777, uint32_t(5)); });
(void)({ const Value t205778 = P14_87478; ({ const Value t205779[] = {({ const Value t205780[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_3787, undefined, t205780, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205778, NM(96), SITE(132084), t205779, uint32_t(2)); }); });
return undefined;
}
// function 125069
Value w14963(const Call& c) { (void)c;     const Value t208950 = listOf(c[0]); Value x_87951 = element(t208950, 0.0); Value y_87952 = element(t208950, 1.0); Value c2_87953 = element(t208950, 2.0); 
return listed({Value((-num(x_87951))), y_87952, c2_87953});
}
// mirror8 125141
Value w14980(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88034 = c[0]; Value x_88035 = c[1]; Value y_88036 = c[2]; Value t209080 = c[3]; if (t209080.undef()) t209080 = Value(25.0); Value w_88037 = t209080; Value t209081 = c[4]; if (t209081.undef()) t209081 = Value(6.4); Value h4_88038 = t209081; 
(void)(y_88036 = add(y_88036, Value(7.0)));
(void)({ const Value t209082 = P14_88034; ({ const Value t209083[] = {({ const Value t209084[] = {x_88035, y_88036, w_88037, h4_88038, Value(2.4)}; call(G.rr_3867, undefined, t209084, uint32_t(5)); }), TX(1424)}; invoke(t209082, NM(181), SITE(133372), t209083, uint32_t(2)); }); });
(void)({ const Value t209085 = P14_88034; ({ const Value t209086[] = {({ const Value t209087[] = {add(x_88035, Value(1.0)), add(y_88036, Value(1.0)), Value((num(w_88037) - 2.0)), Value((num(h4_88038) - 2.0)), Value(1.8)}; call(G.rr_3867, undefined, t209087, uint32_t(5)); }), y_88036, add(y_88036, h4_88038), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t209085, NM(236), SITE(133373), t209086, uint32_t(4)); }); });
(void)({ const Value t209088 = P14_88034; ({ const Value t209089[] = {glue({TX(1643), Value((num(add(x_88035, Value((num(w_88037) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_88036, h4_88038)) - 0.5)), TX(11518)}), TX(1424)}; invoke(t209088, NM(181), SITE(133374), t209089, uint32_t(2)); }); });
return undefined;
}
// wood2 126876
Value w15046(const Call& c) { (void)c;     Value P14_88405 = c[0]; Value d_88406 = c[1]; Value x02_88407 = c[2]; Value x12_88408 = c[3]; Value y02_88409 = c[4]; Value y12_88410 = c[5]; 
(void)({ const Value t212030 = P14_88405; ({ const Value t212031[] = {d_88406, y02_88409, y12_88410, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t212030, NM(236), SITE(134518), t212031, uint32_t(4)); }); });
Value c2_88411 = get(P14_88405, NM(128), SITE(134519));
(void)({ const Value t212032 = c2_88411; invoke(t212032, NM(31), SITE(134520), nullptr, uint32_t(0)); });
(void)({ const Value t212033 = c2_88411; ({ const Value t212034[] = {({ const Value t212035[] = {d_88406}; construct(global(NM(369), SITE(134521)), t212035, uint32_t(1)); })}; invoke(t212033, NM(290), SITE(134522), t212034, uint32_t(1)); }); });
{ Value y_88412 = add(y02_88409, Value(0.5)); double i_88413 = 0.0;
for (; less(y_88412, y12_88410, 0); (void)(y_88412 = add(y_88412, Value(0.72))), (i_88413 = (i_88413 + 1.0))) {
(void)({ const Value t212037 = P14_88405; ({ const Value t212038[] = {glue({TX(1643), x02_88407, TX(1), y_88412, TX(2526), add(x02_88407, Value(((num(x12_88408) - num(x02_88407)) * 0.3))), TX(1), ({ Value t212039 = y_88412; add(t212039, Value((std::sin((i_88413 * 1.7)) * 0.7))); }), TX(197), add(x02_88407, Value(((num(x12_88408) - num(x02_88407)) * 0.7))), TX(1), Value(({ Value t212040 = y_88412; (num(t212040) - (std::cos((i_88413 * 2.3)) * 0.7)); })), TX(197), x12_88408, TX(1), ({ Value t212041 = y_88412; add(t212041, Value((std::sin(i_88413) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_88413, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t212037, NM(183), SITE(134523), t212038, uint32_t(4)); }); });
} }
(void)({ const Value t212042 = c2_88411; invoke(t212042, NM(38), SITE(134524), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 127858
Value f15083(double y02_88707, double y12_88708) { 
Value d_88709 = glue({TX(1643), ({ const Value t213786 = f15082(y02_88707, 0.0); ({ const Value t213787[] = {Value(1.0)}; invoke(t213786, NM(174), SITE(135210), t213787, uint32_t(1)); }); }), TX(1), Value(y02_88707)});
{ double y_88710 = y02_88707;
for (; (y_88710 <= (y12_88708 + 0.01)); (void)(y_88710 = (y_88710 + ((y12_88708 - y02_88707) / 4.0)))) {
(void)(d_88709 = ({ Value t213793 = d_88709; add(t213793, glue({TX(2502), ({ const Value t213789 = f15082(y_88710, 1.0); ({ const Value t213790[] = {Value(1.0)}; invoke(t213789, NM(174), SITE(135211), t213790, uint32_t(1)); }); }), TX(1), ({ const Value t213791 = Value(y_88710); ({ const Value t213792[] = {Value(1.0)}; invoke(t213791, NM(174), SITE(135212), t213792, uint32_t(1)); }); })})); }));
} }
{ double y_88711 = y12_88708;
for (; (y_88711 >= (y02_88707 - 0.01)); (void)(y_88711 = (y_88711 - ((y12_88708 - y02_88707) / 4.0)))) {
(void)(d_88709 = ({ Value t213799 = d_88709; add(t213799, glue({TX(2502), ({ const Value t213795 = f15082(y_88711, 0.0); ({ const Value t213796[] = {Value(1.0)}; invoke(t213795, NM(174), SITE(135213), t213796, uint32_t(1)); }); }), TX(1), ({ const Value t213797 = Value(y_88711); ({ const Value t213798[] = {Value(1.0)}; invoke(t213797, NM(174), SITE(135214), t213798, uint32_t(1)); }); })})); }));
} }
return add(d_88709, TX(2503));
}
// rear 128041
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88748 = c[0]; 
Value D9_88749 = ({ const Value t214074[] = {G.B42_3915}; call(G.sym_3833, undefined, t214074, uint32_t(1)); });
(void)({ const Value t214075 = P14_88748; ({ const Value t214076[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t214075, NM(539), SITE(135319), t214076, uint32_t(3)); }); });
(void)({ const Value t214077[] = {P14_88748, Value(122.0), Value(13.0), Value(34.0)}; call(G.under7_3839, undefined, t214077, uint32_t(4)); });
(void)({ const Value t214078 = P14_88748; ({ const Value t214079[] = {D9_88749}; invoke(t214078, NM(181), SITE(135320), t214079, uint32_t(1)); }); });
(void)({ const Value t214080[] = {P14_88748, D9_88749, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3837, undefined, t214080, uint32_t(5)); });
(void)({ const Value t214081[] = {P14_88748, D9_88749, Value(76.0), Value(84.0), Value(90.0), TX(1355), Value(0.4)}; call(G.band4_3838, undefined, t214081, uint32_t(7)); });
(void)({ const Value t214082 = P14_88748; ({ const Value t214083[] = {TX(12523), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214082, NM(96), SITE(135321), t214083, uint32_t(2)); }); });
(void)({ const Value t214084 = P14_88748; ({ const Value t214085[] = {TX(12524), Value(0.5), TX(2505), Value(0.5)}; invoke(t214084, NM(1805), SITE(135322), t214085, uint32_t(4)); }); });
Value V3_88750 = TX(12525);
(void)({ const Value t214086 = P14_88748; ({ const Value t214087[] = {V3_88750, TX(1424)}; invoke(t214086, NM(96), SITE(135323), t214087, uint32_t(2)); }); });
(void)({ const Value t214088 = P14_88748; ({ const Value t214089[] = {V3_88750, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t214088, NM(1806), SITE(135324), t214089, uint32_t(4)); }); });
(void)({ const Value t214090 = P14_88748; ({ const Value t214091[] = {V3_88750, Value(0.7), TX(1424), Value(0.95)}; invoke(t214090, NM(1805), SITE(135325), t214091, uint32_t(4)); }); });
{ double y_88755 = 91.0;
for (; (y_88755 < 107.0); (void)(y_88755 = (y_88755 + 2.6))) {
(void)({ const Value t214093 = P14_88748; ({ const Value t214094[] = {glue({TX(1643), Value((12.0 - ((y_88755 - 89.0) * 0.16))), TX(1), Value(y_88755), TX(2502), Value((53.0 - ((y_88755 - 90.0) * 0.62))), TX(1), Value((y_88755 + 0.3))}), Value(0.2), TX(1424), Value(0.5)}; invoke(t214093, NM(1805), SITE(135326), t214094, uint32_t(4)); }); });
} }
Value K_88751 = TX(12526);
(void)({ const Value t214095 = P14_88748; ({ const Value t214096[] = {K_88751}; invoke(t214095, NM(181), SITE(135327), t214096, uint32_t(1)); }); });
(void)({ const Value t214097 = P14_88748; ({ const Value t214098[] = {K_88751, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214097, NM(236), SITE(135328), t214098, uint32_t(4)); }); });
(void)({ const Value t214099 = P14_88748; ({ const Value t214100[] = {TX(12527), Value(0.4), TX(2505), Value(0.6)}; invoke(t214099, NM(183), SITE(135329), t214100, uint32_t(4)); }); });
for (Walk t214101(listed({Value(95.0), Value(102.4)})); t214101.next();) { Value y_88756 = t214101.now();
(void)({ const Value t214102 = P14_88748; ({ const Value t214103[] = {glue({TX(12528), y_88756, TX(12529), y_88756, TX(12530), add(y_88756, Value(4.6)), TX(12531), add(y_88756, Value(4.6)), TX(2503)}), TX(1424), Value(0.92)}; invoke(t214102, NM(181), SITE(135330), t214103, uint32_t(3)); }); });
}
Value J4_88752 = TX(12532);
(void)({ const Value t214104 = P14_88748; ({ const Value t214105[] = {J4_88752, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214104, NM(181), SITE(135331), t214105, uint32_t(2)); }); });
{ double x_88757 = (-23.0);
for (; (x_88757 < 24.0); (void)(x_88757 = (x_88757 + 1.8))) {
(void)({ const Value t214107 = P14_88748; ({ const Value t214108[] = {glue({TX(1643), Value(x_88757), TX(12533), Value((x_88757 * 1.03)), TX(12534)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t214107, NM(183), SITE(135332), t214108, uint32_t(4)); }); });
} }
(void)({ const Value t214109 = P14_88748; ({ const Value t214110[] = {J4_88752, Value(0.4), TX(2505), Value(0.7)}; invoke(t214109, NM(183), SITE(135333), t214110, uint32_t(4)); }); });
for (Walk t214111(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t214111.next();) { const Value t214112 = listOf(t214111.now()); Value a2_88758 = element(t214112, 0.0); Value b_88759 = element(t214112, 1.0);
(void)({ const Value t214113 = P14_88748; ({ const Value t214114[] = {glue({TX(1643), a2_88758, TX(12535), b_88759, TX(12536), Value((num(b_88759) - 1.0)), TX(12537), add(a2_88758, Value(1.0)), TX(12538)}), TX(1424), Value(0.85)}; invoke(t214113, NM(96), SITE(135334), t214114, uint32_t(3)); }); });
}
(void)({ const Value t214115 = P14_88748; ({ const Value t214116[] = {TX(12539), Value(0.55), TX(2505), Value(0.7)}; invoke(t214115, NM(183), SITE(135335), t214116, uint32_t(4)); }); });
Value G16_88753 = ({ const Value t214117[] = {TX(12540)}; call(G.sym_3833, undefined, t214117, uint32_t(1)); });
(void)({ const Value t214118 = P14_88748; ({ const Value t214119[] = {G16_88753, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214118, NM(181), SITE(135336), t214119, uint32_t(2)); }); });
(void)({ const Value t214120 = P14_88748; ({ const Value t214121[] = {G16_88753, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t214120, NM(236), SITE(135337), t214121, uint32_t(4)); }); });
{ double y_88760 = 64.0;
for (; (y_88760 < 80.0); (void)(y_88760 = (y_88760 + 1.5))) {
(void)({ const Value t214123 = P14_88748; ({ const Value t214124[] = {glue({TX(12541), Value(y_88760), TX(11875), Value(y_88760)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t214123, NM(183), SITE(135338), t214124, uint32_t(4)); }); });
} }
{ double x_88761 = 6.0;
for (; (x_88761 < 47.0); (void)(x_88761 = (x_88761 + 8.0))) {
(void)({ const Value t214126 = P14_88748; ({ const Value t214127[] = {glue({TX(1643), Value(x_88761), TX(12542), Value(x_88761), TX(12543)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t214126, NM(1805), SITE(135339), t214127, uint32_t(4)); }); });
} }
(void)({ const Value t214128 = P14_88748; ({ const Value t214129[] = {G16_88753, Value(0.5), TX(2505), Value(0.8)}; invoke(t214128, NM(183), SITE(135340), t214129, uint32_t(4)); }); });
for (Walk t214130(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(46)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1857)})})); t214130.next();) { const Value t214131 = listOf(t214130.now()); Value x_88762 = element(t214131, 0.0); Value col_88763 = element(t214131, 1.0); Value on13_88764 = element(t214131, 2.0);
{
(void)({ const Value t214132 = P14_88748; ({ const Value t214133[] = {({ const Value t214134[] = {x_88762, Value(71.6), Value(7.9)}; call(G.ell_3835, undefined, t214134, uint32_t(3)); }), TX(1424)}; invoke(t214132, NM(96), SITE(135341), t214133, uint32_t(2)); }); });
(void)({ const Value t214135 = P14_88748; ({ const Value t214136[] = {on13_88764, ({ const Value t214137[] = {x_88762, Value(71.6), Value(7.3)}; call(G.ell_3835, undefined, t214137, uint32_t(3)); }), col_88763}; invoke(t214135, NM(257), SITE(135342), t214136, uint32_t(3)); }); });
if (equal(on13_88764, TX(1857))) {
(void)({ const Value t214138 = P14_88748; ({ const Value t214139[] = {TX(46), ({ const Value t214140[] = {x_88762, Value(71.6), Value(3.4)}; call(G.ell_3835, undefined, t214140, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t214138, NM(257), SITE(135343), t214139, uint32_t(3)); }); });
}
(void)({ const Value t214141 = P14_88748; ({ const Value t214142[] = {({ const Value t214143[] = {x_88762, Value(71.6), Value(7.3)}; call(G.ell_3835, undefined, t214143, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t214141, NM(1806), SITE(135344), t214142, uint32_t(4)); }); });
(void)({ const Value t214144 = P14_88748; ({ const Value t214145[] = {({ const Value t214146[] = {x_88762, Value(71.6), Value(7.3)}; call(G.ell_3835, undefined, t214146, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t214144, NM(1805), SITE(135345), t214145, uint32_t(4)); }); });
(void)({ const Value t214147 = P14_88748; ({ const Value t214148[] = {({ const Value t214149[] = {x_88762, Value(71.6), Value(4.6)}; call(G.ell_3835, undefined, t214149, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.4)}; invoke(t214147, NM(1805), SITE(135346), t214148, uint32_t(4)); }); });
(void)({ const Value t214150 = P14_88748; ({ const Value t214151[] = {({ const Value t214152[] = {Value((num(x_88762) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3835, undefined, t214152, uint32_t(4)); }), TX(1575), Value(0.3)}; invoke(t214150, NM(96), SITE(135347), t214151, uint32_t(3)); }); });
}
}
(void)({ const Value t214153 = P14_88748; ({ const Value t214154[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214153, NM(573), SITE(135348), t214154, uint32_t(4)); }); });
for (Walk t214155(listed({Value(57.6), Value(52.0)})); t214155.next();) { Value y_88765 = t214155.now();
{
for (Walk t214156(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t214156.next();) { const Value t214157 = listOf(t214156.now()); Value a2_88766 = element(t214157, 0.0); Value b_88767 = element(t214157, 1.0);
{
(void)({ const Value t214158 = P14_88748; ({ const Value t214159[] = {glue({TX(1643), add(a2_88766, Value(1.0)), TX(1), Value((num(y_88765) - 1.5)), TX(2502), Value((num(b_88767) - (less(y_88765, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_88765) - 1.5)), TX(2526), add(b_88767, Value(0.6)), TX(1), Value((num(y_88765) - 0.6)), TX(197), add(b_88767, Value(0.6)), TX(1), add(y_88765, Value(0.8)), TX(197), Value((num(b_88767) - 0.4)), TX(1), add(y_88765, Value(1.5)), TX(2502), add(a2_88766, Value(1.0)), TX(1), add(y_88765, Value(1.5)), TX(2526), Value((num(a2_88766) - 0.4)), TX(1), add(y_88765, Value(0.8)), TX(197), Value((num(a2_88766) - 0.4)), TX(1), Value((num(y_88765) - 0.8)), TX(197), add(a2_88766, Value(1.0)), TX(1), Value((num(y_88765) - 1.5)), TX(2503)}), TX(1424), Value(0.94)}; invoke(t214158, NM(96), SITE(135349), t214159, uint32_t(3)); }); });
(void)({ const Value t214160 = P14_88748; ({ const Value t214161[] = {glue({TX(1643), add(a2_88766, Value(1.0)), TX(1), Value((num(y_88765) - 1.7)), TX(2502), Value((num(b_88767) - 1.0)), TX(1), Value((num(y_88765) - 1.7))}), Value(0.35), TX(1355), Value(0.7)}; invoke(t214160, NM(1805), SITE(135350), t214161, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t214162 = P14_88748; ({ const Value t214163[] = {TX(2524), ({ const Value t214164[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3836, undefined, t214164, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t214162, NM(257), SITE(135351), t214163, uint32_t(3)); }); });
(void)({ const Value t214165 = P14_88748; ({ const Value t214166[] = {({ const Value t214167[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3836, undefined, t214167, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214165, NM(181), SITE(135352), t214166, uint32_t(2)); }); });
(void)({ const Value t214168 = P14_88748; ({ const Value t214169[] = {({ const Value t214170[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_3836, undefined, t214170, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214168, NM(96), SITE(135353), t214169, uint32_t(2)); }); });
(void)({ const Value t214171 = P14_88748; ({ const Value t214172[] = {({ const Value t214173[] = {TX(12544)}; call(G.sym_3833, undefined, t214173, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t214171, NM(236), SITE(135354), t214172, uint32_t(4)); }); });
Value U2_88754 = ({ const Value t214174[] = {TX(12545)}; call(G.sym_3833, undefined, t214174, uint32_t(1)); });
(void)({ const Value t214175 = P14_88748; ({ const Value t214176[] = {U2_88754, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t214175, NM(181), SITE(135355), t214176, uint32_t(2)); }); });
(void)({ const Value t214177 = P14_88748; ({ const Value t214178[] = {U2_88754, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.9)})})}; invoke(t214177, NM(236), SITE(135356), t214178, uint32_t(4)); }); });
(void)({ const Value t214179 = P14_88748; ({ const Value t214180[] = {U2_88754, Value(0.5), TX(2505), Value(0.8)}; invoke(t214179, NM(183), SITE(135357), t214180, uint32_t(4)); }); });
for (Walk t214181(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t214181.next();) { Value x_88768 = t214181.now();
(void)({ const Value t214182 = P14_88748; ({ const Value t214183[] = {x_88768, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t214182, NM(743), SITE(135358), t214183, uint32_t(5)); }); });
}
for (Walk t214184(listed({Value(6.0), Value(38.0)})); t214184.next();) { Value x_88769 = t214184.now();
(void)({ const Value t214185 = P14_88748; ({ const Value t214186[] = {glue({TX(1643), x_88769, TX(11965), x_88769, TX(12546)}), Value(0.8), TX(1424), Value(0.9)}; invoke(t214185, NM(1805), SITE(135359), t214186, uint32_t(4)); }); });
}
(void)({ const Value t214187 = P14_88748; ({ const Value t214188[] = {TX(12547), Value(0.4), TX(2505), Value(0.28)}; invoke(t214187, NM(1805), SITE(135360), t214188, uint32_t(4)); }); });
return undefined;
}
// function 128185
Value w15093(const Call& c) { (void)c;   const Value s2_88792 = c.fn->held_()[0];  const Value t214423 = listOf(c[0]); Value x_88796 = element(t214423, 0.0); Value y_88797 = element(t214423, 1.0); 
return glue({Value((num(s2_88792) * num(x_88796))), TX(1), y_88797});
}
// draw 130613
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89512 = c[0]; Value L3_89513 = c[1]; Value X_89514 = c[2]; 
const Value t218949 = listOf(({ const Value t218948[] = {P14_89512, L3_89513, X_89514, made(SHAPE(2093), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3968, undefined, t218948, uint32_t(4)); })); Value x_89515 = element(t218949, 0.0); Value y_89516 = element(t218949, 1.0);
(void)({ const Value t218950[] = {P14_89512, ({ const Value t218951[] = {Value((num(x_89515) * 0.6)), Value(0.0), Value((num(x_89515) * 0.36)), Value((num(y_89516) - 3.0))}; call(G.two5_3965, undefined, t218951, uint32_t(4)); }), Value(0.24)}; call(G.fold_3958, undefined, t218950, uint32_t(3)); });
return undefined;
}
// draw 130769
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89619 = c[0]; Value L3_89620 = c[1]; Value X_89621 = c[2]; 
const Value t219187 = listOf(({ const Value t219186[] = {P14_89619, L3_89620, X_89621, made(SHAPE(2086), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219186, uint32_t(4)); })); Value x_89622 = element(t219187, 0.0); Value y_89623 = element(t219187, 1.0);
(void)({ const Value t219188[] = {P14_89619, ({ const Value t219189[] = {Value((num(x_89622) * 0.72)), Value(0.0), Value((num(x_89622) * 0.4)), Value((num(y_89623) - 2.0))}; call(G.between4_3967, undefined, t219189, uint32_t(4)); }), Value(0.0), y_89623, Value(0.1)}; call(G.raise_3959, undefined, t219188, uint32_t(5)); });
(void)({ const Value t219190[] = {P14_89619, ({ const Value t219191[] = {Value((num(x_89622) * 0.72)), Value(0.0), Value((num(x_89622) * 0.4)), Value((num(y_89623) - 2.0))}; call(G.two5_3965, undefined, t219191, uint32_t(4)); }), Value(0.42)}; call(G.fold_3958, undefined, t219190, uint32_t(3)); });
(void)({ const Value t219192 = P14_89619; ({ const Value t219193[] = {({ const Value t219194[] = {Value(((-num(x_89622)) * 0.74)), Value(1.0), Value((num(x_89622) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3962, undefined, t219194, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219192, NM(181), SITE(137039), t219193, uint32_t(3)); }); });
return undefined;
}
// at14 130795
Value f15230(Value l_89642, Value X_89638, Value L3_89637) { 
return add(add(TX(1643), ({ const Value t219279 = ({ const Value t219277 = l_89642; ({ const Value t219278[] = {Value(function(w15231, "", 1, {X_89638, L3_89637}, 2))}; invoke(t219277, NM(16), SITE(137045), t219278, uint32_t(1)); }); }); ({ const Value t219280[] = {TX(2502)}; invoke(t219279, NM(17), SITE(137046), t219280, uint32_t(1)); }); })), TX(2503));
}
// function 131111
Value w15289(const Call& c) { Globals& G = *now_; (void)c;   const Value e_89876 = c.fn->held_()[0];  Value i_89881 = c[0]; 
return ({ const Value t219710[] = {get(e_89876, NM(221), SITE(137199)), element(get(e_89876, NM(183), SITE(137200)), i_89881), get(e_89876, NM(554), SITE(137201))}; call(G.add9_3975, undefined, t219710, uint32_t(3)); });
}
// function 131410
Value w15332(const Call& c) { (void)c;     Value c2_90062 = c[0]; 
return get(c2_90062, NM(30), SITE(137462));
}
// function 131948
Value w15392(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_90205 = c.fn->held_()[0]; const Value p_90235 = c.fn->held_()[1]; const Value b_90234 = c.fn->held_()[2]; const Value id_90240 = c.fn->held_()[3]; const Value g_90232 = c.fn->held_()[4];   
return ({ const Value t220655 = K_90205; ({ const Value t220656[] = {get(p_90235, NM(135), SITE(138095)), get(b_90234, NM(83), SITE(138096)), get(b_90234, NM(108), SITE(138097)), ({ Obj* t220657 = object(2); copyInto(t220657, get(p_90235, NM(112), SITE(138098))); t220657->put(NM(114), ({ const Value t220664 = ({ Value t220659; t220659 = ({ const Value t220662 = ({ const Value t220660 = get(self, NM(554), SITE(138099)); ({ const Value t220661[] = {id_90240}; invoke(t220660, NM(176), SITE(138100), t220661, uint32_t(1)); }); }); if (t220662.none()) goto L220658; get(t220662, NM(504), SITE(138101)); }); L220658: t220659; }); truthy(t220664) ? t220664 : Value(({ double t220663 = (less(get(g_90232, NM(100), SITE(138102)), Value(0.0), 1) ? 1.0 : (-1.0)); (t220663 * ((Jmod(num(get(b_90234, NM(356), SITE(138103))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t220657}; })}; invoke(t220655, NM(946), SITE(138104), t220656, uint32_t(4)); }); });
}
// function 132436
Value w15451(const Call& c) { (void)c;     Value a2_90643 = c[0]; Value b_90644 = c[1]; 
return Value(({ Value t221423 = get(b_90644, NM(77), SITE(138665)); (num(t221423) - num(get(a2_90643, NM(77), SITE(138666)))); }));
}
// outline 132548
Value w15457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90684 = c[0]; Value l_90685 = c[1]; 
Value S37_90686 = ({ const Value t221543 = self; Value t221542 = get(t221543, NM(77), SITE(138758)); if (!truthy(t221542)) { t221542 = ({ const Value t221544[] = {Value((54.0 * G.MOST13_4034))}; construct(global(NM(510), SITE(138760)), t221544, uint32_t(1)); }); set(t221543, NM(77), t221542, SITE(138759)); } t221542; });
double j_90687 = 0.0;
for (Walk t221545(l_90685); t221545.next();) { Value p_90688 = t221545.now();
{
if (((less(get(p_90688, NM(337), SITE(138761)), Value(160.0), 1) || less(get(p_90688, NM(337), SITE(138762)), Value(1.4), 0)) || ({ Value t221546 = get(p_90688, NM(181), SITE(138763)); equal(t221546, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_90689 = ({ Value t221547 = add(get(p_90688, NM(181), SITE(138764)), Value(0.02)); (num(t221547) / G.COLS4_4033); }); double u1_90690 = ({ Value t221548 = add(get(p_90688, NM(181), SITE(138765)), Value(0.98)); (num(t221548) / G.COLS4_4033); });
for (Walk t221549(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221549.next();) { const Value t221550 = listOf(t221549.now()); Value u_90691 = element(t221550, 0.0); Value v_90692 = element(t221550, 1.0);
{
(void)({ double t221553 = ({ const double t221551 = j_90687; j_90687 = (t221551 + 1.0); t221551; }); ({ const Value t221552 = get(p_90688, NM(7), SITE(138766)); put(S37_90686, Value(t221553), t221552); t221552; }); });
(void)({ double t221556 = ({ const double t221554 = j_90687; j_90687 = (t221554 + 1.0); t221554; }); ({ const Value t221555 = get(p_90688, NM(8), SITE(138767)); put(S37_90686, Value(t221556), t221555); t221555; }); });
(void)({ double t221559 = ({ const double t221557 = j_90687; j_90687 = (t221557 + 1.0); t221557; }); ({ const Value t221558 = get(p_90688, NM(4), SITE(138768)); put(S37_90686, Value(t221559), t221558); t221558; }); });
(void)({ double t221563 = ({ const double t221561 = j_90687; j_90687 = (t221561 + 1.0); t221561; }); ({ const double t221562 = (({ double t221560 = (truthy(u_90691) ? 1.0 : 0.0); (t221560 == (less(get(p_90688, NM(985), SITE(138769)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_90690 : u0_90689); put(S37_90686, Value(t221563), Value(t221562)); t221562; }); });
(void)({ double t221568 = ({ const double t221566 = j_90687; j_90687 = (t221566 + 1.0); t221566; }); ({ const double t221567 = ({ Value t221565 = ({ Value t221564 = get(p_90688, NM(115), SITE(138770)); add(t221564, Value((truthy(v_90692) ? 0.96 : 0.0))); }); (num(t221565) / G.KINDS_314); }); put(S37_90686, Value(t221568), Value(t221567)); t221567; }); });
(void)({ double t221572 = ({ const double t221570 = j_90687; j_90687 = (t221570 + 1.0); t221570; }); ({ const double t221571 = ({ double t221569 = (num(u_90691) - 0.5); (t221569 * G.WIDE12_4032); }); put(S37_90686, Value(t221572), Value(t221571)); t221571; }); });
(void)({ double t221576 = ({ const double t221574 = j_90687; j_90687 = (t221574 + 1.0); t221574; }); ({ const double t221575 = (truthy(v_90692) ? 0.0 : ({ double t221573 = G.HIGH2_4031; (t221573 * (1.0 - (5.0 / G.H5_4030))); })); put(S37_90686, Value(t221576), Value(t221575)); t221575; }); });
(void)({ const double t221578 = 0.0; put(S37_90686, Value(({ const double t221577 = j_90687; j_90687 = (t221577 + 1.0); t221577; })), Value(t221578)); t221578; });
(void)({ const double t221580 = 0.0; put(S37_90686, Value(({ const double t221579 = j_90687; j_90687 = (t221579 + 1.0); t221579; })), Value(t221580)); t221580; });
}
}
}
}
(void)({ const double t221581 = j_90687; set(self, NM(3280), Value(t221581), SITE(138771)); t221581; });
(void)({ const Value t221583 = ({ Arr* t221582 = array(1); spread(t221582, get(A3_90684, NM(805), SITE(138772))); Value{t221582}; }); set(self, NM(3281), t221583, SITE(138773)); t221583; });
return undefined;
}
// function 133048
Value w15482(const Call& c) { (void)c;   const Value from3_90895 = c.fn->held_()[0]; const Value to_90896 = c.fn->held_()[1];  Value q2_90911 = c[0]; 
return Value((less(add(get(q2_90911, NM(77), SITE(139399)), Value(100.0)), from3_90895, 1) && less(get(q2_90911, NM(77), SITE(139400)), to_90896, 0)));
}
// constructor 133966
Value w15560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_91360 = c[0]; Value opt_91361 = c[1]; 
(void)({ const Value t223305 = ({ const Value t223304[] = {world_91360}; call(G.leftHand_3199, undefined, t223304, uint32_t(1)); }); set(self, NM(12), t223305, SITE(140356)); t223305; });
(void)({ const Value t223312 = ({ const Value t223306 = G.GL2_4055; ({ const Value t223307[] = {Value(!truthy(({ const bool t223311 = equal(get(get(world_91360, NM(78), SITE(140357)), NM(49), SITE(140358)), TX(55)); t223311 ? Value(t223311) : ({ Value t223309; t223309 = ({ const Value t223310 = opt_91361; if (t223310.none()) goto L223308; get(t223310, NM(1307), SITE(140359)); }); L223308: t223309; }); })))}; invoke(t223306, NM(1042), SITE(140360), t223307, uint32_t(1)); }); }); set(self, NM(312), t223312, SITE(140361)); t223312; });
(void)({ const Value t223313 = get(get(self, NM(312), SITE(140362)), NM(631), SITE(140363)); set(self, NM(631), t223313, SITE(140364)); t223313; });
(void)({ const Value t223314 = world_91360; set(self, NM(4), t223314, SITE(140365)); t223314; });
(void)({ const Value t223316 = ({ const Value t223315[] = {world_91360}; construct(G.Track_3191, t223315, uint32_t(1)); }); set(self, NM(1433), t223316, SITE(140366)); t223316; });
(void)({ const Value t223318 = ({ const Value t223317[] = {get(self, NM(312), SITE(140367)), world_91360, opt_91361}; construct(G.Mirror_4000, t223317, uint32_t(3)); }); set(self, NM(1668), t223318, SITE(140368)); t223318; });
(void)({ const Value t223322 = ({ Value t223321 = get(self, NM(1668), SITE(140369)); ({ const Value t223320 = ({ const Value t223319[] = {Value(function(w15561, "", 1, {self}, 2))}; construct(G.Sky_3601, t223319, uint32_t(1)); }); set(t223321, NM(321), t223320, SITE(140370)); t223320; }); }); set(self, NM(321), t223322, SITE(140371)); t223322; });
(void)({ Value t223324 = get(self, NM(321), SITE(140374)); ({ const bool t223323 = !!truthy(get(get(self, NM(1668), SITE(140372)), NM(135), SITE(140373))); set(t223324, NM(1324), Value(t223323), SITE(140375)); t223323; }); });
(void)({ const double t223325 = 0.0; set(self, NM(115), Value(t223325), SITE(140376)); t223325; });
(void)({ const double t223326 = 0.0; set(self, NM(1271), Value(t223326), SITE(140377)); t223326; });
(void)({ const Value t223327 = construct(G.Others_4075, nullptr, uint32_t(0)); set(self, NM(979), t223327, SITE(140378)); t223327; });
(void)({ const Value t223329 = ({ const Value t223328[] = {get(self, NM(312), SITE(140379))}; construct(G.Fall_4081, t223328, uint32_t(1)); }); set(self, NM(1930), t223329, SITE(140380)); t223329; });
(void)({ const Value t223330 = construct(G.Clouds_4082, nullptr, uint32_t(0)); set(self, NM(2874), t223330, SITE(140381)); t223330; });
(void)({ const Value t223332 = ({ const Value t223331[] = {get(self, NM(312), SITE(140382))}; construct(G.Herd_4021, t223331, uint32_t(1)); }); set(self, NM(1447), t223332, SITE(140383)); t223332; });
(void)({ const Value t223334 = ({ const Value t223333[] = {get(self, NM(312), SITE(140384))}; construct(G.Folk_4037, t223333, uint32_t(1)); }); set(self, NM(125), t223334, SITE(140385)); t223334; });
(void)({ const Value t223336 = ((equal(get(get(world_91360, NM(78), SITE(140386)), NM(49), SITE(140387)), TX(55)) && !truthy(get(world_91360, NM(92), SITE(140388)))) ? ({ const Value t223335[] = {self}; construct(G.MoonView_4028, t223335, uint32_t(1)); }) : null); set(self, NM(325), t223336, SITE(140389)); t223336; });
(void)({ const Value t223337 = construct(G.Yard_4044, nullptr, uint32_t(0)); set(self, NM(1415), t223337, SITE(140390)); t223337; });
(void)({ const Value t223338 = construct(G.Alive_3350, nullptr, uint32_t(0)); set(self, NM(2101), t223338, SITE(140391)); t223338; });
(void)({ const Value t223340 = ({ const Value t223339[] = {G.Heap_3588}; construct(G.Trains_3248, t223339, uint32_t(1)); }); set(self, NM(3303), t223340, SITE(140392)); t223340; });
(void)({ const Value t223342 = ({ const Value t223341[] = {get(self, NM(312), SITE(140393))}; construct(G.SunMap_4060, t223341, uint32_t(1)); }); set(self, NM(262), t223342, SITE(140394)); t223342; });
(void)({ const Value t223344 = ({ const Value t223343[] = {Value(48000.0)}; construct(global(NM(510), SITE(140395)), t223343, uint32_t(1)); }); set(self, NM(3315), t223344, SITE(140396)); t223344; });
(void)({ const Value t223346 = ({ const Value t223345[] = {Value(16384.0)}; construct(global(NM(510), SITE(140397)), t223345, uint32_t(1)); }); set(self, NM(3316), t223346, SITE(140398)); t223346; });
(void)({ const Value t223347 = null; set(self, NM(602), t223347, SITE(140399)); t223347; });
(void)({ const Value t223352 = ({ const Value t223350 = ({ const Value t223348 = global(NM(5), SITE(140400)); ({ const Value t223349[] = {TX(18)}; invoke(t223348, NM(39), SITE(140401), t223349, uint32_t(1)); }); }); ({ const Value t223351[] = {TX(19)}; invoke(t223350, NM(41), SITE(140402), t223351, uint32_t(1)); }); }); set(self, NM(3268), t223352, SITE(140403)); t223352; });
(void)({ const double t223353 = 64.0; set(get(get(self, NM(3268), SITE(140404)), NM(1498), SITE(140405)), NM(27), Value(t223353), SITE(140406)); t223353; });
(void)({ const double t223354 = 64.0; set(get(get(self, NM(3268), SITE(140407)), NM(1498), SITE(140408)), NM(40), Value(t223354), SITE(140409)); t223354; });
return self;
}
// one8 134484
Value f15619(Value i_91653, Value gl_91645, Value lit6_91641) { 
(void)({ const Value t224400 = gl_91645; ({ const Value t224401[] = {get(i_91653, NM(122), SITE(141339))}; invoke(t224400, NM(919), SITE(141340), t224401, uint32_t(1)); }); });
(void)({ const Value t224402 = gl_91645; ({ const Value t224403[] = {TX(3002), (truthy(({ const Value t224406 = get(i_91653, NM(204), SITE(141342)); !truthy(t224406) ? t224406 : Value(less(element(get(i_91653, NM(204), SITE(141343)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224404 = lit6_91641; ({ const Value t224405[] = {Value(function(w15620, "", 2, {i_91653}, 2))}; invoke(t224404, NM(16), SITE(141341), t224405, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224402, NM(179), SITE(141344), t224403, uint32_t(2)); }); });
(void)({ const Value t224407 = gl_91645; ({ const Value t224408[] = {get(i_91653, NM(444), SITE(141345))}; invoke(t224407, NM(307), SITE(141346), t224408, uint32_t(1)); }); });
return undefined;
}
// round 134965
Value w15674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_92037 = c[0]; Value h4_92038 = c[1]; Value r_92039 = c[2]; Value t225225 = c[3]; if (t225225.undef()) t225225 = Value(1.0); Value k_92040 = t225225; 
Value q2_92041 = Value(array());
{ double i_92042 = 0.0;
for (; (i_92042 < 10.0); (i_92042 = (i_92042 + 1.0))) {
(void)({ const Value t225227 = q2_92041; ({ const Value t225228[] = {listed({add(b_92037, Value((num(r_92039) * std::cos(((i_92042 * M_PI) / 5.0))))), add(h4_92038, Value(({ double t225229 = (num(r_92039) * num(k_92040)); (t225229 * std::sin(((i_92042 * M_PI) / 5.0))); })))})}; invoke(t225227, NM(2), SITE(142008), t225228, uint32_t(1)); }); });
} }
return q2_92041;
}
// function 135069
Value w15701(const Call& c) { (void)c;     Value p_92197 = c[0]; 
return element(p_92197, 1.0);
}
// door 136244
Value w15773(const Call& c) { (void)c;     Value D9_92417 = c[0]; 
(void)({ const Value t226939 = D9_92417; ({ const Value t226940[] = {TX(13653), Value(0.4), TX(1424), Value(0.5)}; invoke(t226939, NM(183), SITE(142863), t226940, uint32_t(4)); }); });
Value I2_92418 = TX(13657);
(void)({ const Value t226941 = D9_92417; ({ const Value t226942[] = {I2_92418, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t226941, NM(181), SITE(142864), t226942, uint32_t(2)); }); });
(void)({ const Value t226943 = D9_92417; ({ const Value t226944[] = {I2_92418, listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226943, NM(236), SITE(142865), t226944, uint32_t(2)); }); });
(void)({ const Value t226945 = D9_92417; ({ const Value t226946[] = {I2_92418, Value(0.4), TX(1424), Value(0.6)}; invoke(t226945, NM(47), SITE(142866), t226946, uint32_t(4)); }); });
(void)({ const Value t226947 = D9_92417; ({ const Value t226948[] = {({ const Value t226949 = D9_92417; ({ const Value t226950[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t226949, NM(82), SITE(142867), t226950, uint32_t(5)); }); }), TX(1424)}; invoke(t226947, NM(181), SITE(142868), t226948, uint32_t(2)); }); });
(void)({ const Value t226951 = D9_92417; ({ const Value t226952[] = {({ const Value t226953 = D9_92417; ({ const Value t226954[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t226953, NM(82), SITE(142869), t226954, uint32_t(5)); }); }), TX(2532), Value(1.0), Value(1.4)}; invoke(t226951, NM(181), SITE(142870), t226952, uint32_t(4)); }); });
(void)({ const Value t226955 = D9_92417; ({ const Value t226956[] = {TX(13658), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t226955, NM(181), SITE(142871), t226956, uint32_t(4)); }); });
(void)({ const Value t226957 = D9_92417; ({ const Value t226958[] = {TX(13659), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t226957, NM(183), SITE(142872), t226958, uint32_t(5)); }); });
for (Walk t226959(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t226959.next();) { const Value t226960 = listOf(t226959.now()); Value x_92419 = element(t226960, 0.0); Value y_92420 = element(t226960, 1.0);
(void)({ const Value t226961 = D9_92417; ({ const Value t226962[] = {({ const Value t226963 = D9_92417; ({ const Value t226964[] = {x_92419, y_92420, add(x_92419, Value(3.6)), add(y_92420, Value(2.0)), Value(0.4)}; invoke(t226963, NM(82), SITE(142873), t226964, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(6.3)}; invoke(t226961, NM(181), SITE(142874), t226962, uint32_t(4)); }); });
}
(void)({ const Value t226965 = D9_92417; ({ const Value t226966[] = {TX(13660), TX(1424), Value(0.8), Value(6.3)}; invoke(t226965, NM(181), SITE(142875), t226966, uint32_t(4)); }); });
(void)({ const Value t226967 = D9_92417; ({ const Value t226968[] = {TX(13661), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t226967, NM(181), SITE(142876), t226968, uint32_t(4)); }); });
(void)({ const Value t226969 = D9_92417; ({ const Value t226970[] = {TX(13661), Value(0.4), TX(1424), Value(0.6), Value(3.0)}; invoke(t226969, NM(47), SITE(142877), t226970, uint32_t(5)); }); });
(void)({ const Value t226971 = D9_92417; ({ const Value t226972[] = {({ const Value t226973 = D9_92417; ({ const Value t226974[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t226973, NM(15), SITE(142878), t226974, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t226971, NM(181), SITE(142879), t226972, uint32_t(4)); }); });
return undefined;
}
// hold 137989
Value w15933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93070 = c[0]; Value what_93071 = c[1]; 
if (((((equal(what_93071, TX(694)) || equal(what_93071, TX(59))) || equal(what_93071, TX(1284))) || equal(what_93071, TX(766))) || equal(what_93071, TX(627)))) {
return undefined;
}
if (equal(get(self, NM(57), SITE(144196)), TX(694))) {
{
(void)({ const double t228819 = ((num(element(n3_93070, 11.0)) * 0.2) + 0.02); put(n3_93070, Value(11.0), Value(t228819)); t228819; });
(void)({ const double t228820 = (-0.655); put(n3_93070, Value(12.0), Value(t228820)); t228820; });
if (equal(what_93071, TX(62))) {
(void)({ const double t228821 = ((-3.0) * G.D5_4202); put(n3_93070, Value(1.0), Value(t228821)); t228821; });
}
}
} else {
if ((equal(get(self, NM(57), SITE(144197)), TX(2620)) || equal(get(self, NM(57), SITE(144198)), TX(1405)))) {
{
if ((!equal(what_93071, TX(959)) && !equal(what_93071, TX(792)))) {
{
(void)({ const double t228822 = ((num(element(n3_93070, 9.0)) * 0.25) + 0.02); put(n3_93070, Value(9.0), Value(t228822)); t228822; });
(void)({ const double t228823 = (-0.6); put(n3_93070, Value(10.0), Value(t228823)); t228823; });
}
}
}
} else {
if (equal(get(self, NM(57), SITE(144199)), TX(2631))) {
{
(void)({ const Value t228824[] = {n3_93070, Value(0.0), TX(919)}; call(G.hand_4245, undefined, t228824, uint32_t(3)); });
(void)({ const Value t228825[] = {n3_93070, Value(1.0), TX(919)}; call(G.hand_4245, undefined, t228825, uint32_t(3)); });
}
}
}
}
return undefined;
}
// act 138342
Value w15943(const Call& c) { (void)c;     Value n3_93123 = c[0]; Value d_93124 = c[1]; 
return made(SHAPE(2191), {TX(13723), n3_93123, d_93124});
}
// wreck 139520
Value w16020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93663 = c[0]; Value ox_93664 = c[1]; Value y_93665 = c[2]; Value k_93666 = c[3]; Value c2_93667 = c[4]; Value o_93668 = c[5]; 
if (less(get(c2_93667, NM(122), SITE(146019)), Value(2.6), 0)) {
{
(void)({ const Value t230945 = self; ({ const Value t230946[] = {x_93663, ox_93664, y_93665, k_93666, c2_93667, o_93668}; invoke(t230945, NM(1829), SITE(146020), t230946, uint32_t(6)); }); });
return undefined;
}
}
Value g_93669 = get(self, NM(3158), SITE(146021)); Value q2_93670 = ({ const Value t230948 = get(({ const Value t230947 = x_93663; invoke(t230947, NM(215), SITE(146022), nullptr, uint32_t(0)); }), NM(95), SITE(146023)); truthy(t230948) ? t230948 : Value(1.0); }); double W8_93671 = std::ceil(((({ Value t230949 = get(g_93669, NM(532), SITE(146024)); (num(t230949) - num(get(g_93669, NM(534), SITE(146025)))); }) + 1.0) * num(k_93666))); double H6_93672 = std::ceil((num(add(get(g_93669, NM(428), SITE(146026)), Value(1.0))) * num(k_93666)));
Value p_93673 = get(self, NM(2571), SITE(146027));
if (!truthy(p_93673)) {
{
(void)(p_93673 = ({ const Value t230952 = ({ const Value t230950 = global(NM(5), SITE(146028)); ({ const Value t230951[] = {TX(18)}; invoke(t230950, NM(39), SITE(146029), t230951, uint32_t(1)); }); }); set(self, NM(2571), t230952, SITE(146030)); t230952; }));
(void)({ const double t230953 = 0.0; set(p_93673, NM(135), Value(t230953), SITE(146031)); t230953; });
}
}
if ((((std::fabs(((num(get(p_93673, NM(135), SITE(146032))) / num(k_93666)) - 1.0)) > 0.004) || !equal(get(p_93673, NM(554), SITE(146033)), q2_93670)) || !equal(get(p_93673, NM(302), SITE(146034)), c2_93667))) {
{
(void)({ Value t230955 = p_93673; ({ const double t230954 = (W8_93671 * num(q2_93670)); set(t230955, NM(27), Value(t230954), SITE(146035)); t230954; }); });
(void)({ Value t230957 = p_93673; ({ const double t230956 = (H6_93672 * num(q2_93670)); set(t230957, NM(40), Value(t230956), SITE(146036)); t230956; }); });
(void)({ const Value t230958 = k_93666; set(p_93673, NM(135), t230958, SITE(146037)); t230958; });
(void)({ const Value t230959 = q2_93670; set(p_93673, NM(554), t230959, SITE(146038)); t230959; });
(void)({ const Value t230960 = c2_93667; set(p_93673, NM(302), t230960, SITE(146039)); t230960; });
Value z_93674 = ({ const Value t230961 = p_93673; ({ const Value t230962[] = {TX(19)}; invoke(t230961, NM(41), SITE(146040), t230962, uint32_t(1)); }); });
(void)({ const Value t230963 = z_93674; ({ const Value t230964[] = {q2_93670, q2_93670}; invoke(t230963, NM(155), SITE(146041), t230964, uint32_t(2)); }); });
(void)({ const Value t230965 = self; ({ const Value t230966[] = {z_93674, Value(((0.5 - num(get(g_93669, NM(534), SITE(146042)))) * num(k_93666))), Value((H6_93672 - 4.0)), k_93666, c2_93667, o_93668}; invoke(t230965, NM(1829), SITE(146043), t230966, uint32_t(6)); }); });
}
}
(void)({ const Value t230967 = x_93663; ({ const Value t230968[] = {p_93673, Value((Jround(((num(ox_93664) - ((0.5 - num(get(g_93669, NM(534), SITE(146044)))) * num(k_93666))) * num(q2_93670))) / num(q2_93670))), Value((Jround((((num(y_93665) - H6_93672) + 4.0) * num(q2_93670))) / num(q2_93670))), Value((num(get(p_93673, NM(27), SITE(146045))) / num(q2_93670))), Value((num(get(p_93673, NM(40), SITE(146046))) / num(q2_93670)))}; invoke(t230967, NM(46), SITE(146047), t230968, uint32_t(5)); }); });
return undefined;
}
// lid 139789
Value w16034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93826 = c[0]; Value ox_93827 = c[1]; Value y_93828 = c[2]; Value k_93829 = c[3]; 
Value q2_93830 = get(self, NM(851), SITE(146365)); bool back5_93831 = ({ Value t231310 = get(get(self, NM(128), SITE(146366)), NM(1916), SITE(146367)); less(t231310, Value((num(get(self, NM(1118), SITE(146368))) * 0.45)), 0); }); Value L3_93832 = (back5_93831 ? get(q2_93830, NM(776), SITE(146369)) : get(q2_93830, NM(1279), SITE(146370)));
if ((!truthy(L3_93832) || less(lengthOf(L3_93832, SITE(146371)), Value(3.0), 0))) {
return undefined;
}
Value nose_93833 = (back5_93831 ? get(q2_93830, NM(534), SITE(146372)) : get(q2_93830, NM(532), SITE(146373))); Value P14_93834 = (truthy(nose_93833) ? ({ const Value t231312 = ({ Arr* t231311 = array(1); spread(t231311, L3_93832); Value{t231311}; }); invoke(t231312, NM(201), SITE(146374), nullptr, uint32_t(0)); }) : L3_93832); double dir_93835 = Jsign(({ Value t231315 = element(({ const Value t231313 = P14_93834; ({ const Value t231314[] = {Value((-1.0))}; invoke(t231313, NM(53), SITE(146375), t231314, uint32_t(1)); }); }), 0.0); (num(t231315) - num(element(element(P14_93834, 0.0), 0.0))); })); double a2_93836 = (({ double t231317 = ({ double t231316 = (-num(get(self, NM(1279), SITE(146376)))); (t231316 * (truthy(nose_93833) ? 42.0 : 47.0)); }); (t231317 * G.D5_4202); }) * dir_93835); double C1_93837 = std::cos(a2_93836); double S110_93838 = std::sin(a2_93836); Value hx7_93839 = add(ox_93827, Value((num(element(element(P14_93834, 0.0), 0.0)) * num(k_93829)))); double hy2_93840 = (num(y_93828) - (num(element(element(P14_93834, 0.0), 1.0)) * num(k_93829))); Value n3_93842 = lengthOf(P14_93834, SITE(146377));
(void)({ const Value t231318 = x_93826; invoke(t231318, NM(31), SITE(146378), nullptr, uint32_t(0)); });
(void)({ const Value t231320 = ({ const Value t231319 = TX(82); set(x_93826, NM(157), t231319, SITE(146379)); t231319; }); set(x_93826, NM(156), t231320, SITE(146380)); t231320; });
{
Value f3_93849 = element(P14_93834, Jround(((num(n3_93842) - 1.0) * 0.72))); Value b_93850 = listed({add(ox_93827, Value((num(({ const Value t231321[] = {element(element(P14_93834, 0.0), 0.0), element(({ const Value t231322 = P14_93834; ({ const Value t231323[] = {Value((-1.0))}; invoke(t231322, NM(53), SITE(146381), t231323, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4207, undefined, t231321, uint32_t(3)); })) * num(k_93829)))), Value((num(y_93828) - ((num(element(f3_93849, 1.0)) - 0.06) * num(k_93829))))}); Value t_93851 = f16035(f3_93849, 0.05, P14_93834, k_93829, hx7_93839, C1_93837, S110_93838, hy2_93840);
(void)({ const Value t231324 = TX(4011); set(x_93826, NM(158), t231324, SITE(146382)); t231324; });
(void)({ const double t231325 = Jmax(1.0, (0.022 * num(k_93829))); set(x_93826, NM(162), Value(t231325), SITE(146383)); t231325; });
(void)({ const Value t231326 = x_93826; invoke(t231326, NM(159), SITE(146384), nullptr, uint32_t(0)); });
(void)({ const Value t231327 = x_93826; ({ Arr* t231328 = array(1); spread(t231328, b_93850); const Value t231328r = invoke(t231327, NM(166), SITE(146385), t231328->a, uint32_t(t231328->n)); keep(t231328); t231328r; }); });
(void)({ const Value t231329 = x_93826; ({ Arr* t231330 = array(1); spread(t231330, t_93851); const Value t231330r = invoke(t231329, NM(165), SITE(146386), t231330->a, uint32_t(t231330->n)); keep(t231330); t231330r; }); });
(void)({ const Value t231331 = x_93826; invoke(t231331, NM(163), SITE(146387), nullptr, uint32_t(0)); });
}
(void)({ const Value t231332 = x_93826; invoke(t231332, NM(159), SITE(146388), nullptr, uint32_t(0)); });
(void)({ const Value t231333 = P14_93834; ({ const Value t231334[] = {Value(function(w16037, "", 2, {x_93826, P14_93834, k_93829, hx7_93839, Value(C1_93837), Value(S110_93838), Value(hy2_93840)}, 2))}; invoke(t231333, NM(21), SITE(146389), t231334, uint32_t(1)); }); });
{ Value i_93854 = n3_93842;
for (; truthy(({ const double t231336 = num(i_93854); i_93854 = Value((t231336 - 1.0)); t231336; })); ) {
(void)({ const Value t231337 = x_93826; ({ Arr* t231338 = array(1); spread(t231338, ({ Value t231339 = element(P14_93834, i_93854); f16035(t231339, f16036(i_93854, n3_93842), P14_93834, k_93829, hx7_93839, C1_93837, S110_93838, hy2_93840); })); const Value t231338r = invoke(t231337, NM(165), SITE(146390), t231338->a, uint32_t(t231338->n)); keep(t231338); t231338r; }); });
} }
(void)({ const Value t231340 = x_93826; invoke(t231340, NM(164), SITE(146391), nullptr, uint32_t(0)); });
(void)({ const Value t231342 = ({ const Value t231341 = get(self, NM(1021), SITE(146392)); truthy(t231341) ? t231341 : G.FILL2_4204; }); set(x_93826, NM(25), t231342, SITE(146393)); t231342; });
(void)({ const Value t231343 = x_93826; invoke(t231343, NM(161), SITE(146394), nullptr, uint32_t(0)); });
(void)({ const Value t231344 = TX(13754); set(x_93826, NM(25), t231344, SITE(146395)); t231344; });
(void)({ const Value t231345 = x_93826; invoke(t231345, NM(161), SITE(146396), nullptr, uint32_t(0)); });
(void)({ const Value t231347 = ({ const Value t231346 = self; invoke(t231346, NM(484), SITE(146397), nullptr, uint32_t(0)); }); set(x_93826, NM(158), t231347, SITE(146398)); t231347; });
(void)({ const double t231348 = 1.1; set(x_93826, NM(162), Value(t231348), SITE(146399)); t231348; });
(void)({ const Value t231349 = x_93826; invoke(t231349, NM(163), SITE(146400), nullptr, uint32_t(0)); });
(void)({ const Value t231350 = TX(1649); set(x_93826, NM(158), t231350, SITE(146401)); t231350; });
(void)({ const double t231351 = 0.8; set(x_93826, NM(162), Value(t231351), SITE(146402)); t231351; });
(void)({ const Value t231352 = x_93826; invoke(t231352, NM(159), SITE(146403), nullptr, uint32_t(0)); });
(void)({ const Value t231355 = ({ const Value t231353 = P14_93834; ({ const Value t231354[] = {Value(1.0), Value((-1.0))}; invoke(t231353, NM(211), SITE(146404), t231354, uint32_t(2)); }); }); ({ const Value t231356[] = {Value(function(w16038, "", 1, {x_93826, P14_93834, k_93829, hx7_93839, Value(C1_93837), Value(S110_93838), Value(hy2_93840)}, 2))}; invoke(t231355, NM(21), SITE(146405), t231356, uint32_t(1)); }); });
(void)({ const Value t231357 = x_93826; invoke(t231357, NM(163), SITE(146406), nullptr, uint32_t(0)); });
(void)({ const Value t231358 = TX(252); set(x_93826, NM(158), t231358, SITE(146407)); t231358; });
(void)({ const double t231359 = Jmax(1.5, (0.035 * num(k_93829))); set(x_93826, NM(162), Value(t231359), SITE(146408)); t231359; });
(void)({ const Value t231360 = x_93826; invoke(t231360, NM(159), SITE(146409), nullptr, uint32_t(0)); });
(void)({ const Value t231361 = P14_93834; ({ const Value t231362[] = {Value(function(w16039, "", 2, {n3_93842, x_93826, ox_93827, k_93829, y_93828}, 2))}; invoke(t231361, NM(21), SITE(146410), t231362, uint32_t(1)); }); });
(void)({ const Value t231363 = x_93826; invoke(t231363, NM(163), SITE(146411), nullptr, uint32_t(0)); });
(void)({ const Value t231364 = x_93826; invoke(t231364, NM(38), SITE(146412), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 140608
Value w16096(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_94269 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_94265 = c.fn->held_()[1]; const Value A3_94260 = c.fn->held_()[2]; const Value q2_94261 = c.fn->held_()[3]; const Value e_94266 = c.fn->held_()[4];  Value x02_94274 = c[0]; Value z0_94275 = c[1]; Value x12_94276 = c[2]; Value z1_94277 = c[3]; Value w_94278 = c[4]; Value c2_94279 = c[5]; Value a2_94280 = c[6]; 
if (({ Value t232549 = add(j_94269->v, Value(54.0)); less(t232549, lengthOf(l_94265, SITE(147457)), 1); })) {
return undefined;
}
double n3_94281 = ({ const double t232551 = ({ double t232550 = (num(x12_94276) - num(x02_94274)); Jhypot(t232550, (num(z1_94277) - num(z0_94275))); }); truthy(t232551) ? t232551 : 1.0; }); double ox_94282 = (((-(num(z1_94277) - num(z0_94275))) / n3_94281) * num(w_94278)); double oz_94283 = (((num(x12_94276) - num(x02_94274)) / n3_94281) * num(w_94278)); Value p_94284 = listed({({ const Value t232552 = self; ({ const Value t232553[] = {A3_94260, q2_94261, Value((num(x02_94274) - ox_94282)), Value((num(z0_94275) - oz_94283)), Value(0.022)}; invoke(t232552, NM(53), SITE(147458), t232553, uint32_t(5)); }); }), ({ const Value t232554 = self; ({ const Value t232555[] = {A3_94260, q2_94261, Value((num(x12_94276) - ox_94282)), Value((num(z1_94277) - oz_94283)), Value(0.022)}; invoke(t232554, NM(53), SITE(147459), t232555, uint32_t(5)); }); }), ({ const Value t232556 = self; ({ const Value t232557[] = {A3_94260, q2_94261, add(x12_94276, Value(ox_94282)), add(z1_94277, Value(oz_94283)), Value(0.022)}; invoke(t232556, NM(53), SITE(147460), t232557, uint32_t(5)); }); }), ({ const Value t232558 = self; ({ const Value t232559[] = {A3_94260, q2_94261, add(x02_94274, Value(ox_94282)), add(z0_94275, Value(oz_94283)), Value(0.022)}; invoke(t232558, NM(53), SITE(147461), t232559, uint32_t(5)); }); })});
for (Walk t232560(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t232560.next();) { const Value t232561 = listOf(t232560.now()); Value i_94285 = element(t232561, 0.0); Value v_94286 = element(t232561, 1.0);
{
(void)({ double t232565 = ({ const double t232563 = num(j_94269->v); j_94269->v = Value((t232563 + 1.0)); t232563; }); ({ const double t232564 = ({ Value t232562 = element(element(p_94284, i_94285), 0.0); (num(t232562) - num(element(e_94266, 0.0))); }); put(l_94265, Value(t232565), Value(t232564)); t232564; }); });
(void)({ double t232569 = ({ const double t232567 = num(j_94269->v); j_94269->v = Value((t232567 + 1.0)); t232567; }); ({ const double t232568 = ({ Value t232566 = element(element(p_94284, i_94285), 1.0); (num(t232566) - num(element(e_94266, 1.0))); }); put(l_94265, Value(t232569), Value(t232568)); t232568; }); });
(void)({ double t232573 = ({ const double t232571 = num(j_94269->v); j_94269->v = Value((t232571 + 1.0)); t232571; }); ({ const double t232572 = ({ Value t232570 = element(element(p_94284, i_94285), 2.0); (num(t232570) - num(element(e_94266, 2.0))); }); put(l_94265, Value(t232573), Value(t232572)); t232572; }); });
(void)({ const double t232575 = 0.0; put(l_94265, Value(({ const double t232574 = num(j_94269->v); j_94269->v = Value((t232574 + 1.0)); t232574; })), Value(t232575)); t232575; });
(void)({ const Value t232577 = v_94286; put(l_94265, Value(({ const double t232576 = num(j_94269->v); j_94269->v = Value((t232576 + 1.0)); t232576; })), t232577); t232577; });
(void)({ double t232580 = ({ const double t232578 = num(j_94269->v); j_94269->v = Value((t232578 + 1.0)); t232578; }); ({ const Value t232579 = element(c2_94279, 0.0); put(l_94265, Value(t232580), t232579); t232579; }); });
(void)({ double t232583 = ({ const double t232581 = num(j_94269->v); j_94269->v = Value((t232581 + 1.0)); t232581; }); ({ const Value t232582 = element(c2_94279, 1.0); put(l_94265, Value(t232583), t232582); t232582; }); });
(void)({ double t232586 = ({ const double t232584 = num(j_94269->v); j_94269->v = Value((t232584 + 1.0)); t232584; }); ({ const Value t232585 = element(c2_94279, 2.0); put(l_94265, Value(t232586), t232585); t232585; }); });
(void)({ const Value t232588 = a2_94280; put(l_94265, Value(({ const double t232587 = num(j_94269->v); j_94269->v = Value((t232587 + 1.0)); t232587; })), t232588); t232588; });
}
}
return undefined;
}
// function 140704
Value w16102(const Call& c) { (void)c;   const double r_94387 = num(c.fn->held_()[0]);  Value k_94389 = c[0]; 
return Value((num(k_94389) * r_94387));
}
// th 141897
Value w16197(const Call& c) { (void)c;     Value n3_94912 = c[0]; 
return (!equal(Value(kindOf(n3_94912)), TX(1754)) ? n3_94912 : (less(n3_94912, Value(1000.0), 3) ? ({ const Value t234380 = Value(toStr(n3_94912)); ({ const Value t234381[] = {regex(TX(13817), "g"), TX(13818)}; invoke(t234380, NM(1537), SITE(149264), t234381, uint32_t(2)); }); }) : Value(toStr(n3_94912))));
}
// at14 142161
Value w16253(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234624 = get(self, NM(82), SITE(149501)); ({ const Value t234625[] = {TX(13842)}; invoke(t234624, NM(2369), SITE(149502), t234625, uint32_t(1)); }); });
}
// function 142304
Value w16280(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_95029 = c.fn->held_()[0]; const Value t_95035 = c.fn->held_()[1];  Value e_95067 = c[0]; 
Value u_95068 = ({ const Value t234877 = get(e_95067, NM(3548), SITE(149748)); ({ const Value t234878[] = {TX(13933)}; invoke(t234877, NM(3549), SITE(149749), t234878, uint32_t(1)); }); });
if (truthy(u_95068)) {
{
(void)({ const Value t234879 = get(self, NM(3526), SITE(149750)); ({ const Value t234880[] = {i_95029, Value(num(get(get(u_95068, NM(2362), SITE(149751)), NM(990), SITE(149752))))}; invoke(t234879, NM(267), SITE(149753), t234880, uint32_t(2)); }); });
(void)({ const Value t234883 = ({ const Value t234881 = get(self, NM(82), SITE(149754)); ({ const Value t234882[] = {TX(13933)}; invoke(t234881, NM(2372), SITE(149755), t234882, uint32_t(1)); }); }); ({ const Value t234884[] = {Value(function(w16281, "", 1, {u_95068}, 2))}; invoke(t234883, NM(21), SITE(149756), t234884, uint32_t(1)); }); });
(void)({ Value t234889 = ({ const Value t234886 = get(self, NM(82), SITE(149758)); ({ const Value t234887[] = {TX(13934)}; invoke(t234886, NM(2369), SITE(149759), t234887, uint32_t(1)); }); }); ({ const Value t234888 = get(({ const Value t234885[] = {i_95029}; call(G.worn_1268, undefined, t234885, uint32_t(1)); }), NM(115), SITE(149757)); set(t234889, NM(2317), t234888, SITE(149760)); t234888; }); });
(void)({ const Value t234890 = self; invoke(t234890, NM(84), SITE(149761), nullptr, uint32_t(0)); });
Value c3_95071 = ({ const Value t234891 = get(self, NM(74), SITE(149762)); ({ const Value t234892[] = {glue({TX(13935), i_95029, TX(13936)})}; invoke(t234891, NM(2369), SITE(149763), t234892, uint32_t(1)); }); });
if (truthy(c3_95071)) {
(void)f4759(c3_95071, i_95029, made(SHAPE(686), {Value(17.0), get(G.C_30, NM(37), SITE(149764))}));
}
return undefined;
}
}
Value k_95069 = ({ Value t234894; t234894 = ({ const Value t234895 = get(get(e_95067, NM(3548), SITE(149765)), NM(2362), SITE(149766)); if (t234895.none()) goto L234893; get(t234895, NM(122), SITE(149767)); }); L234893: t234894; });
if (!looseEqual(k_95069, null)) {
{
(void)({ const double t234896 = num(k_95069); set(t_95035, NM(750), Value(t234896), SITE(149768)); t234896; });
(void)({ const Value t234897 = self; invoke(t234897, NM(31), SITE(149769), nullptr, uint32_t(0)); });
(void)({ const Value t234900 = ({ const Value t234898 = get(self, NM(82), SITE(149770)); ({ const Value t234899[] = {TX(13937)}; invoke(t234898, NM(2372), SITE(149771), t234899, uint32_t(1)); }); }); ({ const Value t234901[] = {Value(function(w16282, "", 1, {k_95069}, 2))}; invoke(t234900, NM(21), SITE(149772), t234901, uint32_t(1)); }); });
(void)({ Value t234905 = ({ const Value t234902 = get(self, NM(82), SITE(149773)); ({ const Value t234903[] = {TX(13938)}; invoke(t234902, NM(2369), SITE(149774), t234903, uint32_t(1)); }); }); ({ const Value t234904 = element(element(G.TYRES_4348, k_95069), 1.0); set(t234905, NM(2317), t234904, SITE(149775)); t234904; }); });
return undefined;
}
}
Value x_95070 = ({ Value t234907; t234907 = get(({ const Value t234911 = ({ const Value t234908 = get(e_95067, NM(3548), SITE(149776)); const Value t234909 = get(t234908, NM(3549), SITE(149777)); if (t234909.none()) goto L234906; ({ const Value t234910[] = {TX(13939)}; call(t234909, t234908, t234910, uint32_t(1)); }); }); if (t234911.none()) goto L234906; get(t234911, NM(2362), SITE(149778)); }), NM(7), SITE(149779)); L234906: t234907; });
if (!truthy(x_95070)) {
return undefined;
}
if (equal(x_95070, TX(8781))) {
return ({ const Value t234912 = self; invoke(t234912, NM(3565), SITE(149780), nullptr, uint32_t(0)); });
}
if (equal(x_95070, TX(13940))) {
return ({ Value t234914; t234914 = ({ const Value t234917 = ({ const Value t234915 = get(self, NM(82), SITE(149781)); ({ const Value t234916[] = {TX(13941)}; invoke(t234915, NM(2369), SITE(149782), t234916, uint32_t(1)); }); }); if (t234917.none()) goto L234913; ({ const Value t234918[] = {made(SHAPE(2261), {TX(2750), TX(13942)})}; invoke(t234917, NM(3557), SITE(149783), t234918, uint32_t(1)); }); }); L234913: t234914; });
}
if (((equal(x_95070, TX(2201)) || equal(x_95070, TX(2787))) || equal(x_95070, TX(38)))) {
(void)({ const Value t234919 = get(self, NM(3526), SITE(149784)); ({ const Value t234920[] = {x_95070}; invoke(t234919, NM(918), SITE(149785), t234920, uint32_t(1)); }); });
}
if (equal(x_95070, TX(13943))) {
{
(void)({ const Value t234921 = get(self, NM(3526), SITE(149786)); invoke(t234921, NM(2250), SITE(149787), nullptr, uint32_t(0)); });
(void)({ const Value t234922 = TX(13944); set(get(e_95067, NM(3548), SITE(149788)), NM(2317), t234922, SITE(149789)); t234922; });
}
}
if (equal(x_95070, TX(4803))) {
{
(void)({ const Value t234923 = get(get(self, NM(3526), SITE(149790)), NM(1519), SITE(149791)); ({ const Value t234924[] = {add(TX(13945), i_95029), null}; invoke(t234923, NM(179), SITE(149792), t234924, uint32_t(2)); }); });
(void)({ const Value t234925 = get(get(self, NM(3526), SITE(149793)), NM(1519), SITE(149794)); ({ const Value t234926[] = {add(TX(13840), i_95029), null}; invoke(t234925, NM(179), SITE(149795), t234926, uint32_t(2)); }); });
(void)({ const Value t234927 = get(self, NM(3526), SITE(149796)); invoke(t234927, NM(3552), SITE(149797), nullptr, uint32_t(0)); });
(void)({ const Value t234928 = self; ({ const Value t234929[] = {i_95029}; invoke(t234928, NM(371), SITE(149798), t234929, uint32_t(1)); }); });
}
}
if (equal(x_95070, TX(2974))) {
(void)({ const Value t234930 = get(self, NM(3526), SITE(149799)); ({ const Value t234931[] = {TX(2974)}; invoke(t234930, NM(3567), SITE(149800), t234931, uint32_t(1)); }); });
}
return undefined;
}
// watch 143177
Value w16348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95254 = c[0]; Value dt_95255 = c[1]; Value gap3_95256 = c[2]; Value ph_95257 = c[3]; Value n3_95258 = c[4]; 
if (!truthy(get(n3_95258, NM(120), SITE(150579)))) {
{
if ((!equal(ph_95257, Value(G.READY_4367)) && (({ Value t235722 = get(self, NM(122), SITE(150580)); (num(t235722) - num(get(n3_95258, NM(2303), SITE(150581)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t235723 = true; set(n3_95258, NM(120), Value(t235723), SITE(150582)); t235723; });
}
}
if ((equal(ph_95257, Value(G.READY_4367)) && ({ Value t235724 = get(self, NM(2645), SITE(150583)); less(t235724, Value(G.TREE3_4368), 1); }))) {
{
(void)({ const Value t235725 = self; invoke(t235725, NM(1637), SITE(150584), nullptr, uint32_t(0)); });
(void)({ const double t235729 = ({ Value t235728 = get(self, NM(3589), SITE(150585)); Jmax(num(t235728), num(({ Value t235727 = add(get(self, NM(122), SITE(150586)), Value(5.0)); add(t235727, Value((6.0 * num(({ const Value t235726 = self; invoke(t235726, NM(1269), SITE(150587), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3589), Value(t235729), SITE(150588)); t235729; });
}
}
if (truthy(({ const Value t235732 = ({ const bool t235730 = equal(ph_95257, Value(G.READY_4367)); !t235730 ? Value(t235730) : get(self, NM(3593), SITE(150589)); }); !truthy(t235732) ? t235732 : Value((({ Value t235731 = get(self, NM(122), SITE(150590)); (num(t235731) - num(get(n3_95258, NM(2303), SITE(150591)))); }) > 1.2)); }))) {
(void)({ const Value t235733 = self; invoke(t235733, NM(551), SITE(150592), nullptr, uint32_t(0)); });
}
if (equal(ph_95257, Value(G.READY_4367))) {
{
Value on13_95259 = ({ const Value t235734 = self; ({ const Value t235735[] = {t_95254, dt_95255, Value(function(w16349, "", 0, {n3_95258, self}, 2))}; invoke(t235734, NM(260), SITE(150593), t235735, uint32_t(3)); }); });
if (truthy(on13_95259)) {
{
(void)({ const Value t235736 = self; ({ const Value t235737[] = {Value((num(dt_95255) * 0.12))}; invoke(t235736, NM(3347), SITE(150594), t235737, uint32_t(1)); }); });
if ((less(get(n3_95258, NM(1318), SITE(150595)), Value(4.5), 1) && !truthy(get(n3_95258, NM(151), SITE(150596))))) {
{
(void)({ const bool t235738 = true; set(n3_95258, NM(151), Value(t235738), SITE(150597)); t235738; });
(void)({ const Value t235739 = self; ({ const Value t235740[] = {Value((0.3 + (num(get(self, NM(1041), SITE(150598))) * 0.6))), Value(1.0), listed({TX(791), TX(315), TX(13974), TX(791)}), made(SHAPE(2265), {Value(0.6)})}; invoke(t235739, NM(3596), SITE(150599), t235740, uint32_t(4)); }); });
(void)({ const Value t235741 = self; ({ const Value t235742[] = {Value(0.3), Value(1.0), listed({TX(13986), TX(13990)}), made(SHAPE(2267), {Value(1.2)})}; invoke(t235741, NM(3596), SITE(150600), t235742, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235745 = ({ const Value t235744 = ({ const Value t235743 = get(n3_95258, NM(2070), SITE(150601)); !truthy(t235743) ? t235743 : Value(!truthy(on13_95259)); }); !truthy(t235744) ? t235744 : Value(equal(get(n3_95258, NM(1318), SITE(150602)), Value(0.0))); }); !truthy(t235745) ? t235745 : Value(!truthy(get(n3_95258, NM(179), SITE(150603)))); }))) {
{
(void)({ const bool t235746 = true; set(n3_95258, NM(179), Value(t235746), SITE(150604)); t235746; });
(void)({ const Value t235747 = self; ({ const Value t235748[] = {Value(0.3), Value(1.0), TX(13991), made(SHAPE(2267), {add(Value(0.6), ({ const Value t235749 = self; invoke(t235749, NM(1269), SITE(150605), nullptr, uint32_t(0)); }))})}; invoke(t235747, NM(3596), SITE(150606), t235748, uint32_t(4)); }); });
}
}
if (({ Value t235750 = get(self, NM(122), SITE(150607)); less(t235750, get(self, NM(3589), SITE(150608)), 1); })) {
(void)({ const Value t235751 = self; ({ const Value t235752[] = {t_95254}; invoke(t235751, NM(3619), SITE(150609), t235752, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t235754 = ({ Value t235753 = get(self, NM(3589), SITE(150610)); Jmax(num(t235753), num(add(get(self, NM(122), SITE(150611)), Value(7.0)))); }); set(self, NM(3589), Value(t235754), SITE(150612)); t235754; });
}
if (equal(ph_95257, Value(G.RUN4_4369))) {
{
Value k_95260 = ({ const Value t235755[] = {Value(({ Value t235757 = ({ const Value t235756 = get(t_95254, NM(1755), SITE(150613)); truthy(t235756) ? t235756 : Value(0.0); }); (num(t235757) / num(get(self, NM(1704), SITE(150614)))); }))}; call(G.lim2_4383, undefined, t235755, uint32_t(1)); }); bool close3_95261 = (!looseEqual(gap3_95256, null) && (std::fabs(num(gap3_95256)) < 7.0));
(void)({ const double t235761 = ({ Value t235760 = get(self, NM(3582), SITE(150615)); Jmax(num(t235760), ({ double t235759 = (0.25 + ({ double t235758 = (0.3 * num(k_95260)); (t235758 * num(get(self, NM(3594), SITE(150616)))); })); (t235759 + (close3_95261 ? (0.4 * num(k_95260)) : 0.0)); })); }); set(self, NM(3582), Value(t235761), SITE(150617)); t235761; });
if (truthy(({ const Value t235764 = ({ const Value t235763 = get(n3_95258, NM(3598), SITE(150618)); !truthy(t235763) ? t235763 : Value((({ Value t235762 = get(self, NM(122), SITE(150619)); (num(t235762) - num(get(n3_95258, NM(3598), SITE(150620)))); }) > 0.9)); }); !truthy(t235764) ? t235764 : Value(!truthy(get(n3_95258, NM(12), SITE(150621)))); }))) {
{
(void)({ const bool t235765 = true; set(n3_95258, NM(12), Value(t235765), SITE(150622)); t235765; });
Value g_95262 = ({ const Value t235766 = get(t_95254, NM(236), SITE(150623)); truthy(t235766) ? t235766 : Value(0.0); });
if (less(({ const Value t235767 = get(t_95254, NM(1830), SITE(150624)); truthy(t235767) ? t235767 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t235768 = self; ({ const Value t235769[] = {Value(0.6), Value(1.0), listed({TX(13979), TX(731), TX(13975)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235768, NM(3596), SITE(150625), t235769, uint32_t(4)); }); });
} else {
if ((({ Value t235771 = ({ const Value t235770 = get(t_95254, NM(2550), SITE(150626)); truthy(t235770) ? t235770 : Value(0.0); }); (num(t235771) - num(get(t_95254, NM(1830), SITE(150627)))); }) > 35.0)) {
(void)({ const Value t235772 = self; ({ const Value t235773[] = {Value(0.4), Value(1.0), listed({TX(13975), TX(791)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235772, NM(3596), SITE(150628), t235773, uint32_t(4)); }); });
} else {
if (less(g_95262, Value(0.55), 1)) {
(void)({ const Value t235774 = self; ({ const Value t235775[] = {Value((0.35 + (0.3 * num(get(self, NM(3594), SITE(150629)))))), Value(1.0), listed({TX(791), TX(1220), TX(13974)}), made(SHAPE(2265), {Value(0.3)})}; invoke(t235774, NM(3596), SITE(150630), t235775, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_95256, null) && less(get(t_95254, NM(1755), SITE(150631)), Value(40.0), 1))) {
{
double s2_95263 = (less(gap3_95256, Value(1.5), 1) ? 1.0 : (less(gap3_95256, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t235776 = s2_95263; !truthy(t235776) ? Value(t235776) : Value(!equal(Value(s2_95263), get(n3_95258, NM(926), SITE(150632)))); }))) {
{
if (truthy(({ const Value t235780 = ({ const Value t235777 = get(n3_95258, NM(926), SITE(150633)); !truthy(t235777) ? t235777 : Value(less(get(n3_95258, NM(1389), SITE(150634)), Value(3.0), 0)); }); !truthy(t235780) ? t235780 : Value((({ Value t235779 = get(self, NM(122), SITE(150635)); (num(t235779) - num(({ const Value t235778 = get(n3_95258, NM(3620), SITE(150636)); truthy(t235778) ? t235778 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t235781 = n3_95258; const Value t235783 = get(t235781, NM(1389), SITE(150637)); const double t235784 = (num(t235783) + 1.0); set(t235781, NM(1389), Value(t235784), SITE(150638)); t235784; });
(void)({ const Value t235785 = get(self, NM(122), SITE(150639)); set(n3_95258, NM(3620), t235785, SITE(150640)); t235785; });
(void)({ const Value t235786 = self; ({ const Value t235787[] = {Value(0.25)}; invoke(t235786, NM(3347), SITE(150641), t235787, uint32_t(1)); }); });
(void)({ const Value t235788 = self; ({ const Value t235789[] = {Value(0.7), Value(1.0), ((s2_95263 > 0.0) ? listed({TX(791), TX(13975)}) : listed({TX(13975), TX(791)})), made(SHAPE(2265), {Value(0.55)})}; invoke(t235788, NM(3596), SITE(150642), t235789, uint32_t(4)); }); });
(void)({ const Value t235790 = self; ({ const Value t235791[] = {Value(0.2), Value(1.0), ((s2_95263 > 0.0) ? listed({TX(13986), TX(13978)}) : TX(13978)), made(SHAPE(2267), {Value(0.8)})}; invoke(t235790, NM(3596), SITE(150643), t235791, uint32_t(4)); }); });
}
}
(void)({ const double t235792 = s2_95263; set(n3_95258, NM(926), Value(t235792), SITE(150644)); t235792; });
}
}
}
}
if (((close3_95261 && less(k_95260, Value(0.72), 1)) && !truthy(get(n3_95258, NM(1413), SITE(150645))))) {
{
(void)({ const bool t235793 = true; set(n3_95258, NM(1413), Value(t235793), SITE(150646)); t235793; });
(void)({ const Value t235794 = self; ({ const Value t235795[] = {Value(0.7), Value(1.0), TX(791), made(SHAPE(2265), {Value(0.7)})}; invoke(t235794, NM(3596), SITE(150647), t235795, uint32_t(4)); }); });
(void)({ const Value t235796 = self; ({ const Value t235797[] = {Value(0.4), Value(1.0), TX(13978), made(SHAPE(2267), {Value(0.4)})}; invoke(t235796, NM(3596), SITE(150648), t235797, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235800 = ({ const Value t235798 = get(n3_95258, NM(479), SITE(150649)); !truthy(t235798) ? t235798 : Value(!truthy(get(n3_95258, NM(3610), SITE(150650)))); }); !truthy(t235800) ? t235800 : Value((({ Value t235799 = get(self, NM(122), SITE(150651)); (num(t235799) - num(get(n3_95258, NM(479), SITE(150652)))); }) > 0.6)); }))) {
(void)({ const Value t235801 = self; ({ const Value t235802[] = {Value(object())}; invoke(t235801, NM(3604), SITE(150653), t235802, uint32_t(1)); }); });
}
if (truthy(({ const Value t235804 = ({ const bool t235803 = equal(ph_95257, Value(G.SHUT_4370)); !t235803 ? Value(t235803) : get(self, NM(2341), SITE(150654)); }); !truthy(t235804) ? t235804 : Value(!truthy(get(n3_95258, NM(197), SITE(150655)))); }))) {
{
double left_95264 = ({ Value t235806 = get(self, NM(2341), SITE(150656)); (num(t235806) - num(({ const Value t235805 = get(t_95254, NM(1755), SITE(150657)); truthy(t235805) ? t235805 : Value(0.0); }))); }); double v_95265 = (num(({ const Value t235807 = get(t_95254, NM(1830), SITE(150658)); truthy(t235807) ? t235807 : Value(0.0); })) / 3.6);
if ((((left_95264 > 0.0) && (v_95265 > 14.0)) && (((v_95265 * v_95265) / (2.0 * left_95264)) > 11.0))) {
{
(void)({ const bool t235808 = true; set(n3_95258, NM(197), Value(t235808), SITE(150659)); t235808; });
(void)({ const Value t235809 = self; ({ const Value t235810[] = {Value(2.0), TX(986), made(SHAPE(2266), {Value(0.7), Value(true)})}; invoke(t235809, NM(2767), SITE(150660), t235810, uint32_t(3)); }); });
(void)({ const Value t235811 = self; ({ const Value t235812[] = {Value(0.5), Value(2.0), TX(13982), made(SHAPE(2267), {Value(0.9)})}; invoke(t235811, NM(3596), SITE(150661), t235812, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235814 = get(n3_95258, NM(1206), SITE(150662)); !truthy(t235814) ? t235814 : Value(less(({ const Value t235813 = get(t_95254, NM(1206), SITE(150663)); truthy(t235813) ? t235813 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t235815 = true; set(n3_95258, NM(3600), Value(t235815), SITE(150664)); t235815; });
}
if (truthy(({ const Value t235819 = ({ const Value t235817 = ({ const bool t235816 = less(ph_95257, Value(G.DONE_4371), 3); !t235816 ? Value(t235816) : get(n3_95258, NM(1206), SITE(150665)); }); !truthy(t235817) ? t235817 : get(n3_95258, NM(3600), SITE(150666)); }); !truthy(t235819) ? t235819 : Value(less(({ const Value t235818 = get(t_95254, NM(1206), SITE(150667)); truthy(t235818) ? t235818 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t235820 = self; invoke(t235820, NM(2402), SITE(150668), nullptr, uint32_t(0)); });
}
(void)({ const Value t235821 = self; invoke(t235821, NM(3621), SITE(150669), nullptr, uint32_t(0)); });
if (truthy(({ const Value t235823 = get(n3_95258, NM(3611), SITE(150670)); !truthy(t235823) ? t235823 : Value(({ Value t235822 = get(self, NM(122), SITE(150671)); less(t235822, get(n3_95258, NM(3611), SITE(150672)), 3); })); }))) {
(void)({ const Value t235824 = self; ({ const Value t235825[] = {made(SHAPE(2274), {Value(true)})}; invoke(t235824, NM(3606), SITE(150673), t235825, uint32_t(1)); }); });
}
return undefined;
}
// function 143370
Value w16376(const Call& c) { (void)c;     Value a2_95360 = c[0]; Value b_95361 = c[1]; 
return Value(({ const double t236177 = ({ Value t236175 = get(a2_95360, NM(3609), SITE(151008)); (num(t236175) - num(get(b_95361, NM(3609), SITE(151009)))); }); truthy(t236177) ? t236177 : ({ Value t236176 = get(a2_95360, NM(504), SITE(151010)); (num(t236176) - num(get(b_95361, NM(504), SITE(151011)))); }); }));
}
// function 143580
Value w16406(const Call& c) { (void)c;   Box* end_95447 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_95442 = c.fn->held_()[1]; const Value f3_95441 = c.fn->held_()[2]; const Value s2_95440 = c.fn->held_()[3];   
{ try {
(void)({ const Value t236470 = end_95447->v; invoke(t236470, NM(3562), SITE(151306), nullptr, uint32_t(0)); });
(void)({ const Value t236471 = g_95442; invoke(t236471, NM(3562), SITE(151307), nullptr, uint32_t(0)); });
(void)({ const Value t236472 = f3_95441; invoke(t236472, NM(3562), SITE(151308), nullptr, uint32_t(0)); });
(void)({ const Value t236473 = s2_95440; invoke(t236473, NM(3562), SITE(151309), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236469) { (void)t236469; 
} }
return undefined;
}
// function 143771
Value w16468(const Call& c) { (void)c;     Value e_95549 = c[0]; 
return Value(({ double t237050 = (({ double t237049 = ({ Value t237046 = ({ const Value t237042 = e_95549; ({ const Value t237043[] = {TX(1829), TX(52), TX(191), TX(14008)}; invoke(t237042, NM(53), SITE(151684), t237043, uint32_t(4)); }); }); (num(t237046) * num(({ const Value t237044 = e_95549; ({ const Value t237045[] = {Value((-1.0)), Value(4.0)}; invoke(t237044, NM(377), SITE(151685), t237045, uint32_t(2)); }); }))); }); (t237049 * num(({ const Value t237047 = e_95549; ({ const Value t237048[] = {Value(275.0), Value(112.0)}; invoke(t237047, NM(395), SITE(151686), t237048, uint32_t(2)); }); }))); }) * 0.8); (t237050 * double(less(get(e_95549, NM(182), SITE(151687)), Value(1900.0), 0))); }));
}
// function 143788
Value w16483(const Call& c) { (void)c;     Value e_95564 = c[0]; 
return Value((({ double t237155 = ({ Value t237152 = ({ const Value t237149 = e_95564; ({ const Value t237150[] = {TX(2047), TX(14018), TX(52)}; invoke(t237149, NM(53), SITE(151735), t237150, uint32_t(3)); }); }); (num(t237152) * num(({ Value t237151 = get(e_95564, NM(326), SITE(151736)); add(t237151, Value((0.3 * num(get(e_95564, NM(3664), SITE(151737)))))); }))); }); (t237155 * num(add(Value(0.4), ({ const Value t237153 = e_95564; ({ const Value t237154[] = {Value(30.0), Value(260.0)}; invoke(t237153, NM(395), SITE(151738), t237154, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143880
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value e_95649 = c[0]; 
return Value((({ double t237774 = ({ Value t237772 = ({ const Value t237769 = e_95649; ({ const Value t237770[] = {Value(800.0)}; invoke(t237769, NM(197), SITE(152013), t237770, uint32_t(1)); }); }); (num(t237772) * num(({ Value t237771 = get(e_95649, NM(263), SITE(152014)); add(t237771, get(e_95649, NM(3664), SITE(152015))); }))); }); (t237774 * (truthy(({ const Value t237773[] = {e_95649, TX(38), TX(2055), TX(14020)}; call(G.at12_4391, undefined, t237773, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 143919
Value w16606(const Call& c) { Globals& G = *now_; (void)c;     Value e_95687 = c[0]; 
return Value(({ double t238030 = ({ double t238027 = ({ double t238026 = ({ double t238023 = ({ Value t238021 = ({ const Value t238017 = e_95687; ({ const Value t238018[] = {Value(195.0), Value(272.0)}; invoke(t238017, NM(395), SITE(152137), t238018, uint32_t(2)); }); }); (num(t238021) * num(({ const Value t238019 = e_95687; ({ const Value t238020[] = {Value(16.0), Value(30.0)}; invoke(t238019, NM(377), SITE(152138), t238020, uint32_t(2)); }); }))); }); (t238023 * num(({ const Value t238022[] = {get(e_95687, NM(104), SITE(152139)), Value(14.0), Value(19.0)}; call(G.up3_4389, undefined, t238022, uint32_t(3)); }))); }); (t238026 * num(({ const Value t238024 = e_95687; ({ const Value t238025[] = {TX(1799), TX(14007)}; invoke(t238024, NM(53), SITE(152140), t238025, uint32_t(2)); }); }))); }); (t238027 * double(less(get(e_95687, NM(182), SITE(152141)), Value(2200.0), 0))); }); (t238030 * (0.4 + (0.6 * num(({ const Value t238028 = e_95687; ({ const Value t238029[] = {Value(37.0)}; invoke(t238028, NM(70), SITE(152142), t238029, uint32_t(1)); }); }))))); }));
}
// function 143966
Value w16640(const Call& c) { Globals& G = *now_; (void)c;     Value e_95724 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t238107[] = {e_95724}; call(G.warm14_4406, undefined, t238107, uint32_t(1)); })))));
}
// function 144077
Value w16702(const Call& c) { (void)c;     Value e_95791 = c[0]; 
return Value(({ Value t238559 = ({ Value t238556 = ({ const Value t238552 = e_95791; ({ const Value t238553[] = {TX(182), TX(52), TX(7993), TX(1799)}; invoke(t238552, NM(53), SITE(152407), t238553, uint32_t(4)); }); }); add(t238556, Value((0.5 * num(({ const Value t238554 = e_95791; ({ const Value t238555[] = {TX(88), TX(1746), TX(199)}; invoke(t238554, NM(53), SITE(152408), t238555, uint32_t(3)); }); }))))); }); (num(t238559) * num(({ const Value t238557 = e_95791; ({ const Value t238558[] = {Value((-1.0)), Value(4.0)}; invoke(t238557, NM(377), SITE(152409), t238558, uint32_t(2)); }); }))); }));
}
// function 144081
Value w16706(const Call& c) { (void)c;     Value e_95795 = c[0]; 
return Value((({ Value t238579 = ({ const Value t238575 = e_95795; ({ const Value t238576[] = {TX(88), TX(1903)}; invoke(t238575, NM(53), SITE(152418), t238576, uint32_t(2)); }); }); (num(t238579) * num(({ const Value t238577 = e_95795; ({ const Value t238578[] = {Value(2.0), Value(8.0)}; invoke(t238577, NM(377), SITE(152419), t238578, uint32_t(2)); }); }))); }) * 0.8));
}
// sounding 144883
Value w16874(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240401 = ({ const Value t240399 = get(self, NM(1358), SITE(153933)); ({ const Value t240400[] = {Value(function(w16875, "", 1, {}, 2))}; invoke(t240399, NM(52), SITE(153934), t240400, uint32_t(1)); }); }); ({ const Value t240402[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t240401, NM(16), SITE(153935), t240402, uint32_t(1)); }); });
}
// function 145142
Value w16906(const Call& c) { (void)c;     Value p_96337 = c[0]; 
return Value((!equal(get(p_96337, NM(2093), SITE(154381)), TX(204)) || equal(get(p_96337, NM(135), SITE(154382)), TX(14113))));
}
// function 146357
Value w17050(const Call& c) { (void)c;     Value e_96886 = c[0]; 
return ({ const Value t242717 = global(NM(2281), SITE(156086)); ({ const Value t242718[] = {TX(14128), e_96886}; invoke(t242717, NM(36), SITE(156087), t242718, uint32_t(2)); }); });
}
// busy 146418
Value w17074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t242832 = ({ const Value t242831 = global(NM(1028), SITE(156158)); invoke(t242831, NM(939), SITE(156159), nullptr, uint32_t(0)); }); less(t242832, get(self, NM(935), SITE(156160)), 0); }));
}
// function 148158
Value w17248(const Call& c) { (void)c;   const Value q__97794 = c.fn->held_()[0];  Value p_97803 = c[0]; 
return ({ const Value t245512 = p_97803; ({ const Value t245513[] = {q__97794}; invoke(t245512, NM(16), SITE(158429), t245513, uint32_t(1)); }); });
}
// function 148256
Value w17258(const Call& c) { (void)c;     Value a2_97859 = c[0]; Value b_97860 = c[1]; 
return Value(({ const double t245565 = ({ Value t245563 = get(b_97860, NM(217), SITE(158472)); (num(t245563) - num(get(a2_97859, NM(217), SITE(158473)))); }); truthy(t245565) ? t245565 : ({ Value t245564 = get(a2_97859, NM(110), SITE(158474)); (num(t245564) - num(get(b_97860, NM(110), SITE(158475)))); }); }));
}
// eye4 148843
double f17334(double x_98297, double dir_98293, double way3_98292, Value goes2_98291) { Globals& G = *now_; 
double e_98298 = ((x_98297 * dir_98293) + (way3_98292 * G.EYE5_4493));
return f17333(Value(((((x_98297 * dir_98293) < 22.0) ? Jmin(e_98298, num(get(G.STOP_674, NM(504), SITE(159346)))) : e_98298) * dir_98293)), goes2_98291);
}
// open 149437
Value w17378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(160056)))) {
{
(void)({ const Value t247208 = ({ const Value t247207 = get(get(self, NM(638), SITE(160057)), NM(106), SITE(160058)); !t247207.none() ? t247207 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(106), t247208, SITE(160059)); t247208; });
(void)({ const Value t247221 = ({ const Value t247220 = ({ Value t247210; t247210 = ({ const Value t247211 = get(self, NM(910), SITE(160060)); if (t247211.none()) goto L247209; get(t247211, NM(263), SITE(160061)); }); L247209: t247210; }); !t247220.none() ? t247220 : (equal(get(get(self, NM(179), SITE(160068)), NM(1346), SITE(160069)), Value(5.0)) ? ({ const Value t247213 = self; Value t247212 = get(t247213, NM(904), SITE(160062)); if (t247212.none()) { t247212 = ({ const Value t247217 = ({ Value t247215; t247215 = ({ const Value t247216 = get(self, NM(533), SITE(160064)); if (t247216.none()) goto L247214; get(t247216, NM(263), SITE(160065)); }); L247214: t247215; }); truthy(t247217) ? t247217 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t247213, NM(904), t247212, SITE(160063)); } t247212; }) : ({ const Value t247219 = ({ Value t247218 = G.DAY2_4534; element(t247218, get(get(self, NM(179), SITE(160066)), NM(1346), SITE(160067))); }); truthy(t247219) ? t247219 : call(G.today_4536, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(263), t247221, SITE(160070)); t247221; });
(void)({ const Value t247224 = ({ Value t247223 = get(self, NM(106), SITE(160071)); f303(t247223, made(SHAPE(2412), {get(self, NM(263), SITE(160072)), ({ Value t247222 = G.LANDS_3187; element(t247222, get(get(self, NM(179), SITE(160073)), NM(78), SITE(160074))); })})); }); set(self, NM(119), t247224, SITE(160075)); t247224; });
Value map_98499 = ({ const Value t247226 = get(({ Value t247225 = G.LANDS_3187; element(t247225, get(get(self, NM(179), SITE(160076)), NM(78), SITE(160077))); }), NM(16), SITE(160078)); truthy(t247226) ? t247226 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(638), SITE(160079)), NM(77), SITE(160080)), null) && !equal(({ const Value t247227 = get(get(self, NM(638), SITE(160081)), NM(16), SITE(160082)); truthy(t247227) ? t247227 : Value(1.0); }), map_98499))) {
(void)({ const double t247229 = ({ Value t247228 = get(self, NM(119), SITE(160083)); f299(t247228, get(self, NM(1755), SITE(160084))); }); set(self, NM(1755), Value(t247229), SITE(160085)); t247229; });
}
(void)({ const Value t247231 = ({ const Value t247230[] = {get(self, NM(119), SITE(160086))}; construct(G.Dock_4498, t247230, uint32_t(1)); }); set(self, NM(883), t247231, SITE(160087)); t247231; });
(void)({ const Value t247232 = self; ({ const Value t247233[] = {Value(true)}; invoke(t247232, NM(31), SITE(160088), t247233, uint32_t(1)); }); });
}
}
if (({ Value t247237 = ({ Value t247235; t247235 = ({ const Value t247236 = get(self, NM(2242), SITE(160089)); if (t247236.none()) goto L247234; get(t247236, NM(119), SITE(160090)); }); L247234: t247235; }); !equal(t247237, get(self, NM(119), SITE(160091))); })) {
{
(void)({ const Value t247240 = ({ const Value t247238[] = {({ Obj* t247239 = object(4); t247239->put(NM(119), get(self, NM(119), SITE(160092))); t247239->put(NM(2883), get(get(self, NM(179), SITE(160093)), NM(410), SITE(160094))); t247239->put(NM(94), get(self, NM(179), SITE(160095))); copyInto(t247239, (truthy(get(self, NM(910), SITE(160098))) ? made(SHAPE(2413), {get(get(self, NM(910), SITE(160096)), NM(1269), SITE(160097))}) : Value(object()))); Value{t247239}; })}; construct(G.Weather_1463, t247238, uint32_t(1)); }); set(self, NM(2242), t247240, SITE(160099)); t247240; });
if (truthy(({ const Value t247245 = ({ Value t247242; t247242 = ({ const Value t247243 = get(self, NM(533), SITE(160100)); if (t247243.none()) goto L247241; get(t247243, NM(939), SITE(160101)); }); L247241: t247242; }); !truthy(t247245) ? t247245 : Value(({ Value t247244 = get(get(self, NM(533), SITE(160102)), NM(410), SITE(160103)); equal(t247244, get(get(self, NM(179), SITE(160104)), NM(410), SITE(160105))); })); }))) {
(void)({ const Value t247246 = get(self, NM(2242), SITE(160106)); ({ const Value t247247[] = {get(get(self, NM(533), SITE(160107)), NM(939), SITE(160108)), Value(0.0)}; invoke(t247246, NM(363), SITE(160109), t247247, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(179), SITE(160110)), NM(410), SITE(160111)), Value(2.0))) {
{
(void)({ Value t247251 = get(self, NM(2242), SITE(160116)); ({ const Value t247250 = get(({ const Value t247248 = get(self, NM(119), SITE(160112)); ({ const Value t247249[] = {get(self, NM(1755), SITE(160113)), Value(12.0)}; invoke(t247248, NM(53), SITE(160114), t247249, uint32_t(2)); }); }), NM(104), SITE(160115)); set(t247251, NM(2442), t247250, SITE(160117)); t247250; }); });
(void)({ const Value t247252 = get(self, NM(2242), SITE(160118)); ({ const Value t247253[] = {Value(2.0), Value(true)}; invoke(t247252, NM(448), SITE(160119), t247253, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247254 = self; invoke(t247254, NM(1218), SITE(160120), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247255 = get(self, NM(2242), SITE(160121)); ({ const Value t247256[] = {get(self, NM(179), SITE(160122))}; invoke(t247255, NM(1735), SITE(160123), t247256, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(102), SITE(160124)), null) && !looseEqual(({ Value t247258; t247258 = ({ const Value t247259 = get(self, NM(533), SITE(160125)); if (t247259.none()) goto L247257; get(t247259, NM(102), SITE(160126)); }); L247257: t247258; }), null))) {
(void)({ const Value t247260 = get(get(self, NM(533), SITE(160127)), NM(102), SITE(160128)); set(self, NM(102), t247260, SITE(160129)); t247260; });
}
(void)({ const Value t247261 = null; set(self, NM(533), t247261, SITE(160130)); t247261; });
if (looseEqual(get(self, NM(102), SITE(160131)), null)) {
(void)({ const Value t247264 = ({ const Value t247262[] = {get(self, NM(119), SITE(160132)), get(get(self, NM(179), SITE(160133)), NM(102), SITE(160134)), made(SHAPE(2414), {(({ Value t247263 = get(get(self, NM(179), SITE(160138)), NM(410), SITE(160139)); equal(t247263, Value(G.LIVE2_1443)); }) ? f1751(get(get(get(self, NM(2242), SITE(160135)), NM(929), SITE(160136)), NM(2886), SITE(160137)), undefined) : null)})}; call(G.startAt_6151, undefined, t247262, uint32_t(3)); }); set(self, NM(102), t247264, SITE(160140)); t247264; });
}
return undefined;
}
// mid5 150480
Value f17492(Value v2_98968) { Globals& G = *now_; 
return ({ const Value t248911[] = {Value(4.0), Value((-8.0)), v2_98968}; call(G.mix16_4545, undefined, t248911, uint32_t(3)); });
}
// X 150480
double f17493(Value u_98969, double v2_98970, Value m3_98941) { Globals& G = *now_; 
return ({ double t248915 = (num(f17492(get(m3_98941, NM(519), SITE(162037)))) * 0.35); (t248915 + ({ double t248914 = ({ double t248912 = (num(u_98969) - 0.28); (t248912 - (0.44 * num(get(m3_98941, NM(519), SITE(162038))))); }); (t248914 * num(({ const Value t248913[] = {Value(5.0), Value(92.0), Value(v2_98970)}; call(G.mix16_4545, undefined, t248913, uint32_t(3)); }))); })); });
}
// hit 150816
Value w17534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_99062 = c[0]; Value s2_99063 = c[1]; Value w_99064 = c[2]; Value t249217 = c[3]; if (t249217.undef()) t249217 = Value(0.0); Value after_99065 = t249217; 
(void)({ const Value t249218 = get(self, NM(2779), SITE(162306)); ({ const Value t249219[] = {made(SHAPE(2442), {({ Value t249220 = get(self, NM(830), SITE(162307)); add(t249220, Value((num(after_99065) / 1000.0))); }), ({ Value t249221 = get(self, NM(830), SITE(162308)); add(t249221, Value((num(add(after_99065, ms_99062)) / 1000.0))); }), s2_99063, w_99064})}; invoke(t249218, NM(2), SITE(162309), t249219, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2779), SITE(162310)), SITE(162311)), Value(12.0), 1)) {
(void)({ const Value t249222 = get(self, NM(2779), SITE(162312)); invoke(t249222, NM(242), SITE(162313), nullptr, uint32_t(0)); });
}
return undefined;
}
// act 152060
Value w17719(const Call& c) { (void)c;     Value x_99266 = c[0]; Value k_99267 = c[1]; 
(void)({ const double t249454 = 1.0; set(get(x_99266, NM(181), SITE(162568)), NM(2001), Value(t249454), SITE(162569)); t249454; });
(void)({ const Value t249455 = k_99267; set(get(x_99266, NM(181), SITE(162570)), NM(445), t249455, SITE(162571)); t249455; });
return undefined;
}
// has7 152963
Value w17893(const Call& c) { (void)c;     Value car3_99496 = c[0]; Value f3_99497 = c[1]; 
return ({ const Value t249719 = get(car3_99496, NM(1912), SITE(162882)); ({ const Value t249720[] = {Value(function(w17894, "", 1, {f3_99497}, 2))}; invoke(t249719, NM(55), SITE(162883), t249720, uint32_t(1)); }); });
}
// function 153150
Value w17948(const Call& c) { (void)c;     Value h4_99620 = c[0]; 
return ({ const bool t249927 = less(get(h4_99620, NM(115), SITE(163032)), Value(0.0), 1); !t249927 ? Value(t249927) : get(h4_99620, NM(64), SITE(163033)); });
}
// function 153603
Value w18040(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99738 = c.fn->held_()[0];  Value c3_99740 = c[0]; 
return ({ const Value t250168 = ({ const Value t250167[] = {s2_99738, c3_99740}; call(G.fit_4783, undefined, t250167, uint32_t(2)); }); !truthy(t250168) ? t250168 : Value((f4985(c3_99740) > 1200.0)); });
}
// markOf 155598
Value w18263(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100197 = c[0]; Value i_100198 = c[1]; Value dist_100199 = c[2]; 
return ({ const Value t251700 = ({ Value t251696; t251696 = ({ const Value t251698 = ({ Value t251697 = get(s2_100197, NM(1012), SITE(164424)); element(t251697, glue({i_100198, TX(2801), dist_100199})); }); if (t251698.none()) goto L251695; get(t251698, NM(2052), SITE(164425)); }); L251695: t251696; }); !t251700.none() ? t251700 : ({ const Value t251699[] = {Value((num(element(get(element(G.T3_4620, i_100198), NM(1861), SITE(164426)), dist_100199)) * 0.99))}; call(G.r3_4602, undefined, t251699, uint32_t(1)); }); });
}
// feel 156081
Value w18459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100593 = c[0]; Value t_100594 = c[1]; 
Value n3_100595 = get(r_100593, NM(3904), SITE(166200)); double q2_100596 = 0.25; bool on13_100597 = less(get(t_100594, NM(2322), SITE(166201)), Value(0.0), 1); Value hit2_100600 = Value(function(w18462, "hit2", 1, {r_100593, self}, 2));
if (!on13_100597) {
(void)({ const bool t253376 = less(get(t_100594, NM(2323), SITE(166202)), Value(50.0), 0); set(n3_100595, NM(450), Value(t253376), SITE(166203)); t253376; });
} else {
if (truthy(get(n3_100595, NM(450), SITE(166204)))) {
{
(void)({ const double t253377 = 0.0; set(n3_100595, NM(450), Value(t253377), SITE(166205)); t253377; });
(void)({ const double t253378 = 1.0; set(n3_100595, NM(906), Value(t253378), SITE(166206)); t253378; });
}
}
}
if (truthy(({ const Value t253380 = ({ const Value t253379 = get(n3_100595, NM(906), SITE(166207)); !truthy(t253379) ? t253379 : Value(on13_100597); }); !truthy(t253380) ? t253380 : Value(f18461(TX(16166), true, 4.0, n3_100595, q2_100596)); }))) {
(void)({ const Value t253381[] = {TX(4983)}; call(hit2_100600, undefined, t253381, uint32_t(1)); });
}
if (f18461(TX(16167), (on13_100597 && less(get(t_100594, NM(1830), SITE(166208)), Value(1.0), 0)), 12.0, n3_100595, q2_100596)) {
(void)({ const Value t253382[] = {TX(2904)}; call(hit2_100600, undefined, t253382, uint32_t(1)); });
}
if (((less(get(t_100594, NM(35), SITE(166209)), Value(0.0), 1) && ({ Value t253383 = get(t_100594, NM(35), SITE(166210)); !equal(t253383, get(n3_100595, NM(35), SITE(166211))); })) && less(get(t_100594, NM(1830), SITE(166212)), Value(8.0), 1))) {
{
(void)({ const Value t253384 = get(t_100594, NM(35), SITE(166213)); set(n3_100595, NM(35), t253384, SITE(166214)); t253384; });
(void)({ const Value t253386 = add(({ const Value t253385 = get(n3_100595, NM(2024), SITE(166215)); truthy(t253385) ? t253385 : Value(0.0); }), Value(1.0)); set(n3_100595, NM(2024), t253386, SITE(166216)); t253386; });
if (less(get(n3_100595, NM(2024), SITE(166217)), Value(10.0), 3)) {
(void)({ const Value t253387[] = {TX(13398)}; call(hit2_100600, undefined, t253387, uint32_t(1)); });
}
}
}
if (f18460(TX(16168), (((on13_100597 && less(get(t_100594, NM(547), SITE(166218)), Value(0.8), 1)) && ({ Value t253388 = get(t_100594, NM(0), SITE(166219)); less(t253388, Value((num(get(t_100594, NM(1845), SITE(166220))) * 0.6)), 1); })) && less(get(t_100594, NM(1830), SITE(166221)), Value(20.0), 1)), 2.0, n3_100595, q2_100596)) {
{
(void)({ const double t253389 = (-4.0); set(n3_100595, NM(3907), Value(t253389), SITE(166222)); t253389; });
(void)({ const Value t253391 = add(({ const Value t253390 = get(n3_100595, NM(3908), SITE(166223)); truthy(t253390) ? t253390 : Value(0.0); }), Value(1.0)); set(n3_100595, NM(3908), t253391, SITE(166224)); t253391; });
if (less(get(n3_100595, NM(3908), SITE(166225)), Value(2.0), 3)) {
(void)({ const Value t253392[] = {TX(3099)}; call(hit2_100600, undefined, t253392, uint32_t(1)); });
}
}
}
Value up6_100601 = ({ const Value t253397 = ({ Value t253394; t253394 = ({ const Value t253396 = get(({ const Value t253395 = get(self, NM(3526), SITE(166226)); invoke(t253395, NM(3519), SITE(166227), nullptr, uint32_t(0)); }), NM(120), SITE(166228)); if (t253396.none()) goto L253393; element(t253396, 0.0); }); L253393: t253394; }); !t253397.none() ? t253397 : Value(0.0); });
if (f18461(TX(790), (((on13_100597 && less(up6_100601, Value(0.03), 1)) && less(get(t_100594, NM(547), SITE(166229)), Value(0.15), 1)) && less(get(t_100594, NM(1830), SITE(166230)), Value(20.0), 1)), 20.0, n3_100595, q2_100596)) {
(void)({ const Value t253398[] = {TX(631)}; call(hit2_100600, undefined, t253398, uint32_t(1)); });
}
if (f18460(TX(198), ((on13_100597 && less(get(t_100594, NM(1830), SITE(166231)), Value(50.0), 1)) && (std::fabs(({ Value t253400 = get(t_100594, NM(1830), SITE(166232)); (num(t253400) - num(({ const Value t253399 = get(n3_100595, NM(167), SITE(166233)); !t253399.none() ? t253399 : get(t_100594, NM(1830), SITE(166234)); }))); })) < 8.0)), 30.0, n3_100595, q2_100596)) {
(void)({ const Value t253401[] = {TX(4894)}; call(hit2_100600, undefined, t253401, uint32_t(1)); });
}
if (!truthy(get(n3_100595, NM(61), SITE(166235)))) {
(void)({ const Value t253402 = get(t_100594, NM(1830), SITE(166236)); set(n3_100595, NM(167), t253402, SITE(166237)); t253402; });
}
if (({ Value t253404 = get(r_100593, NM(2069), SITE(166238)); less(t253404, add(({ const Value t253403 = get(n3_100595, NM(1934), SITE(166239)); truthy(t253403) ? t253403 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t253405 = get(r_100593, NM(2069), SITE(166240)); set(n3_100595, NM(1934), t253405, SITE(166241)); t253405; });
(void)({ const Value t253406 = get(self, NM(3526), SITE(166242)); ({ const Value t253407[] = {glue({({ const Value t253408 = G.U_21; ({ const Value t253409[] = {TX(4988), get(r_100593, NM(2069), SITE(166243)), Value(1.0)}; invoke(t253408, NM(77), SITE(166244), t253409, uint32_t(3)); }); }), TX(16169), ({ const Value t253412 = Value(({ Value t253411 = get(r_100593, NM(2069), SITE(166245)); (num(t253411) * num(({ const Value t253410[] = {get(get(r_100593, NM(1615), SITE(166246)), NM(77), SITE(166247)), get(self, NM(78), SITE(166248))}; call(G.fuelPrice_4752, undefined, t253410, uint32_t(2)); }))); })); ({ const Value t253413[] = {Value(2.0)}; invoke(t253412, NM(174), SITE(166249), t253413, uint32_t(1)); }); })}), TX(2786), Value(900.0)}; invoke(t253406, NM(967), SITE(166250), t253407, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253418 = ({ const Value t253414 = get(get(r_100593, NM(1615), SITE(166251)), NM(1501), SITE(166252)); !truthy(t253414) ? t253414 : Value(!truthy(get(r_100593, NM(2075), SITE(166253)))); }); !truthy(t253418) ? t253418 : Value(({ Value t253417 = ({ const Value t253415 = self; ({ const Value t253416[] = {r_100593}; invoke(t253415, NM(337), SITE(166254), t253416, uint32_t(1)); }); }); less(t253417, get(get(r_100593, NM(1615), SITE(166255)), NM(1501), SITE(166256)), 3); })); }))) {
{
(void)({ const bool t253419 = true; set(r_100593, NM(2075), Value(t253419), SITE(166257)); t253419; });
(void)({ const Value t253420 = get(self, NM(3526), SITE(166258)); ({ const Value t253421[] = {(truthy(get(get(r_100593, NM(1615), SITE(166259)), NM(930), SITE(166260))) ? TX(16170) : TX(16171)), TX(2786), Value(6000.0)}; invoke(t253420, NM(967), SITE(166261), t253421, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253428 = ({ const Value t253424 = ({ const Value t253423 = ({ const Value t253422 = get(get(r_100593, NM(1615), SITE(166262)), NM(1501), SITE(166263)); !truthy(t253422) ? t253422 : Value(!truthy(get(r_100593, NM(2075), SITE(166264)))); }); !truthy(t253423) ? t253423 : Value(!truthy(get(r_100593, NM(197), SITE(166265)))); }); !truthy(t253424) ? t253424 : Value(less(get(get(r_100593, NM(1615), SITE(166266)), NM(1501), SITE(166267)), Value(2.0), 1)); }); !truthy(t253428) ? t253428 : Value(({ Value t253427 = ({ const Value t253425 = self; ({ const Value t253426[] = {r_100593}; invoke(t253425, NM(337), SITE(166268), t253426, uint32_t(1)); }); }); less(t253427, Value((num(get(get(r_100593, NM(1615), SITE(166269)), NM(1501), SITE(166270))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t253429 = true; set(r_100593, NM(197), Value(t253429), SITE(166271)); t253429; });
(void)({ const Value t253430 = get(self, NM(3526), SITE(166272)); ({ const Value t253431[] = {glue({({ const Value t253432 = G.U_21; ({ const Value t253433[] = {TX(2787), Value(1.0), Value(1.0)}; invoke(t253432, NM(77), SITE(166273), t253433, uint32_t(3)); }); }), TX(2442)}), TX(2786), Value(4000.0)}; invoke(t253430, NM(967), SITE(166274), t253431, uint32_t(3)); }); });
}
}
(void)({ const Value t253435 = (less(get(t_100594, NM(1830), SITE(166276)), Value(2.0), 0) ? add(({ const Value t253434 = get(r_100593, NM(2849), SITE(166275)); truthy(t253434) ? t253434 : Value(0.0); }), Value(q2_100596)) : Value(0.0)); set(r_100593, NM(2849), t253435, SITE(166277)); t253435; });
if (truthy(({ const Value t253436 = get(r_100593, NM(2075), SITE(166278)); !truthy(t253436) ? t253436 : Value(less(get(r_100593, NM(2849), SITE(166279)), Value(0.5), 3)); }))) {
(void)({ const Value t253437 = get(self, NM(3526), SITE(166280)); ({ const Value t253438[] = {(truthy(get(get(r_100593, NM(1615), SITE(166281)), NM(930), SITE(166282))) ? TX(16172) : TX(16173)), TX(2786), Value(900.0)}; invoke(t253437, NM(967), SITE(166283), t253438, uint32_t(3)); }); });
}
return undefined;
}
// function 156190
Value w18476(const Call& c) { (void)c;     Value p_100655 = c[0]; 
return Value(less(p_100655, Value(0.305), 1));
}
// function 157357
Value w18597(const Call& c) { (void)c;     Value c2_100958 = c[0]; 
if (truthy(({ Value t254344; t254344 = ({ const Value t254345 = get(get(c2_100958, NM(77), SITE(167304)), NM(1445), SITE(167305)); if (t254345.none()) goto L254343; ({ const Value t254346[] = {TX(3906)}; invoke(t254345, NM(277), SITE(167306), t254346, uint32_t(1)); }); }); L254343: t254344; }))) {
return undefined;
}
(void)({ const Value t254347 = get(c2_100958, NM(1493), SITE(167307)); ({ const Value t254348[] = {get(c2_100958, NM(7), SITE(167308)), made(SHAPE(2572), {Value((1200.0 + (900.0 * std::sin((num(get(c2_100958, NM(122), SITE(167309))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t254347, NM(3770), SITE(167310), t254348, uint32_t(2)); }); });
return undefined;
}
// at 157481
Value w18620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101012 = c[0]; 
Value m3_101013 = ({ Value t254448 = get(self, NM(909), SITE(167402)); Value t254449 = get(self, NM(135), SITE(167403)); f5322(t_101012, t254448, t254449, get(get(self, NM(112), SITE(167404)), NM(88), SITE(167405))); });
if (truthy(get(m3_101013, NM(928), SITE(167406)))) {
return null;
}
if (truthy(({ const Value t254451 = get(m3_101013, NM(57), SITE(167407)); !truthy(t254451) ? t254451 : Value(({ Value t254450 = get(m3_101013, NM(111), SITE(167408)); !equal(t254450, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t254452 = 1.0; set(m3_101013, NM(638), Value(t254452), SITE(167409)); t254452; });
}
return m3_101013;
}
// stove 157522
Value w18652(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4971;
}
// handchain 158511
Value w18768(const Call& c) { (void)c;     Value x_101358 = c[0]; Value a2_101359 = c[1]; Value t_101360 = c[2]; 
return Value(function(w18769, "", 1, {t_101360, x_101358, a2_101359}, 2));
}
// rng5 159282
Value w18906(const Call& c) { (void)c;     Box* s2_101586 = box(c[0]); 
return Value(function(w18907, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101586), 0)}, 2));
}
// inside10 159872
Value w18948(const Call& c) { (void)c;     Value f3_101698 = c[0]; 
return Value(function(w18949, "", 1, {f3_101698}, 2));
}
// key 160574
Value w19085(const Call& c) { (void)c;      
return TX(16607);
}
// dead 160898
Value w19153(const Call& c) { Globals& G = *now_; (void)c;     Value d_102211 = c[0]; Value G16_102212 = c[1]; Value t257721 = c[2]; if (t257721.undef()) t257721 = Value(0.0); Value t_102213 = t257721; Value run9_102214 = c[3]; 
return made(SHAPE(2615), {({ const Value t257722[] = {d_102211, G16_102212}; call(G.wrecked_5123, undefined, t257722, uint32_t(2)); }), (equal(get(d_102211, NM(135), SITE(169646)), TX(4394)) ? listed({({ const Value t257723[] = {d_102211, G16_102212, Value(G.UP_5112), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5113, undefined, t257723, uint32_t(6)); }), Value(function(w19154, "", 1, {G16_102212, t_102213, run9_102214}, 2))}) : listed({({ const Value t257724[] = {d_102211, G16_102212, (equal(get(d_102211, NM(135), SITE(169645)), TX(2585)) ? get(({ const Value t257725[] = {d_102211}; call(G.low7_5110, undefined, t257725, uint32_t(1)); }), NM(169), SITE(169644)) : Value(G.CHIN_5109)), Value(0.0), Value(0.0), made(SHAPE(910), {Value(0.25)})}; call(G.ghost_5113, undefined, t257724, uint32_t(6)); })}))});
}
// choose 162820
Value w19358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102738 = c[0]; Value as_102739 = c[1]; 
if (truthy(({ const Value t258855 = ({ const Value t258852 = ({ const Value t258849 = as_102739; !truthy(t258849) ? t258849 : element(G.AS_5189, as_102739); }); !truthy(t258852) ? t258852 : ({ const Value t258850 = regex(TX(16715), ""); ({ const Value t258851[] = {id_102738}; invoke(t258850, NM(210), SITE(170531), t258851, uint32_t(1)); }); }); }); !truthy(t258855) ? t258855 : ({ const Value t258853 = self; ({ const Value t258854[] = {add(id_102738, element(G.AS_5189, as_102739))}; invoke(t258853, NM(57), SITE(170532), t258854, uint32_t(1)); }); }); }))) {
return add(id_102738, element(G.AS_5189, as_102739));
}
if (truthy(({ const Value t258860 = ({ const Value t258856 = regex(TX(16715), ""); ({ const Value t258857[] = {id_102738}; invoke(t258856, NM(210), SITE(170533), t258857, uint32_t(1)); }); }); truthy(t258860) ? t258860 : Value(!truthy(({ const Value t258858 = self; ({ const Value t258859[] = {add(id_102738, TX(16716))}; invoke(t258858, NM(57), SITE(170534), t258859, uint32_t(1)); }); }))); }))) {
return id_102738;
}
Value l_102740 = ({ const Value t258861 = listed({id_102738, add(id_102738, TX(16716))}); ({ const Value t258862[] = {Value(function(w19359, "", 1, {id_102738, self}, 2))}; invoke(t258861, NM(52), SITE(170535), t258862, uint32_t(1)); }); });
return ({ Value t258866 = get(self, NM(1271), SITE(170538)); ({ const Value t258865 = element(l_102740, double(i32(({ Value t258864 = ({ const Value t258863 = self; invoke(t258863, NM(1269), SITE(170536), nullptr, uint32_t(0)); }); (num(t258864) * num(lengthOf(l_102740, SITE(170537)))); })) | i32(0.0))); put(t258866, id_102738, t258865); t258865; }); });
}
// say 162826
Value w19360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102742 = c[0]; Value t258870 = c[1]; if (t258870.undef()) t258870 = Value(object()); const Value t258871 = t258870; needObject(t258871); Value t258872 = get(t258871, NM(419), SITE(170541)); if (t258872.undef()) t258872 = TX(2884); Value room8_102743 = t258872; Value t258873 = get(t258871, NM(627), SITE(170542)); if (t258873.undef()) t258873 = Value(1.0); Value gain2_102744 = t258873; Value t258874 = get(t258871, NM(741), SITE(170543)); if (t258874.undef()) t258874 = Value(0.0); Value pan3_102745 = t258874; Value t258875 = get(t258871, NM(542), SITE(170544)); if (t258875.undef()) t258875 = Value(0.0); Value behind6_102746 = t258875; Value as_102747 = get(t258871, NM(2168), SITE(170545)); Value t258876 = get(t258871, NM(856), SITE(170546)); if (t258876.undef()) t258876 = Value(0.0); Value wait_102748 = t258876; 
Value x_102749 = get(self, NM(1992), SITE(170547)); Value k_102750 = ({ const Value t258877 = self; ({ const Value t258878[] = {id_102742, as_102747}; invoke(t258877, NM(3962), SITE(170548), t258878, uint32_t(2)); }); }); Value g_102751 = ({ const Value t258879 = self; invoke(t258879, NM(627), SITE(170549), nullptr, uint32_t(0)); });
(void)({ const Value t258880 = null; set(self, NM(1645), t258880, SITE(170550)); t258880; });
if (truthy(({ const Value t258898 = ({ const Value t258886 = ({ const Value t258885 = ({ const Value t258884 = ({ const Value t258881 = x_102749; !truthy(t258881) ? t258881 : g_102751; }); !truthy(t258884) ? t258884 : Value(!truthy(({ const Value t258882 = self; ({ const Value t258883[] = {k_102750}; invoke(t258882, NM(57), SITE(170551), t258883, uint32_t(1)); }); }))); }); !truthy(t258885) ? t258885 : get(self, NM(2696), SITE(170552)); }); !truthy(t258886) ? t258886 : Value(!truthy(get(self, NM(16), SITE(170553)))); }); truthy(t258898) ? t258898 : ({ const Value t258897 = ({ const Value t258894 = ({ const Value t258891 = ({ const Value t258890 = ({ Value t258888; t258888 = element(({ const Value t258889 = get(self, NM(16), SITE(170554)); if (t258889.none()) goto L258887; get(t258889, NM(3577), SITE(170555)); }), k_102750); L258887: t258888; }); !truthy(t258890) ? t258890 : x_102749; }); !truthy(t258891) ? t258891 : g_102751; }); !truthy(t258894) ? t258894 : Value(!truthy(({ const Value t258892 = self; ({ const Value t258893[] = {k_102750}; invoke(t258892, NM(57), SITE(170556), t258893, uint32_t(1)); }); }))); }); !truthy(t258897) ? t258897 : Value(({ Value t258896 = get(self, NM(1559), SITE(170557)); less(t258896, ({ const Value t258895 = global(NM(511), SITE(170558)); invoke(t258895, NM(939), SITE(170559), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at14_102752 = ({ Value t258900 = ({ const Value t258899 = global(NM(511), SITE(170560)); invoke(t258899, NM(939), SITE(170561), nullptr, uint32_t(0)); }); add(t258900, Value((num(wait_102748) * 1000.0))); });
(void)({ const Value t258901 = made(SHAPE(2649), {id_102742, made(SHAPE(2650), {room8_102743, gain2_102744, pan3_102745, behind6_102746, as_102747}), at14_102752, add(at14_102752, Value(2000.0))}); set(self, NM(1645), t258901, SITE(170562)); t258901; });
Value p_102753 = ({ Value t258903; t258903 = element(element(({ const Value t258904 = get(self, NM(16), SITE(170563)); if (t258904.none()) goto L258902; get(t258904, NM(3577), SITE(170564)); }), k_102750), 5.0); L258902: t258903; });
if ((!looseEqual(p_102753, null) && !truthy(element(get(self, NM(923), SITE(170565)), p_102753)))) {
(void)({ const Value t258905 = self; ({ const Value t258906[] = {x_102749, listed({element(get(get(self, NM(16), SITE(170566)), NM(909), SITE(170567)), p_102753)})}; invoke(t258905, NM(570), SITE(170568), t258906, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_102749) || !equal(get(x_102749, NM(520), SITE(170569)), TX(13999))) || !truthy(g_102751)) || !less(gain2_102744, Value(0.0), 1)) || !truthy(({ const Value t258907 = self; ({ const Value t258908[] = {k_102750}; invoke(t258907, NM(57), SITE(170570), t258908, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t258910 = listOf(element(get(get(self, NM(16), SITE(170571)), NM(3577), SITE(170572)), k_102750)); Value at14_102754 = element(t258910, 0.0); Value len2_102755 = element(t258910, 1.0); Value t258911 = element(t258910, 5.0); if (t258911.undef()) t258911 = Value(0.0); Value part_102756 = t258911; Value P14_102757 = element(get(self, NM(3961), SITE(170573)), part_102756); Value b_102758 = ({ const Value t258912 = x_102749; ({ const Value t258913[] = {get(P14_102757, NM(3961), SITE(170574)), at14_102754, len2_102755}; invoke(t258912, NM(3205), SITE(170575), t258913, uint32_t(3)); }); });
if (!truthy(b_102758)) {
return Value(0.0);
}
Value who4_102759 = ({ const Value t258914 = element(element(get(get(self, NM(16), SITE(170576)), NM(3577), SITE(170577)), k_102750), 6.0); truthy(t258914) ? t258914 : element(id_102742, 0.0); });
(void)({ const Value t258915 = self; ({ const Value t258916[] = {who4_102759}; invoke(t258915, NM(2377), SITE(170578), t258916, uint32_t(1)); }); });
Value s2_102760 = ({ const Value t258917 = x_102749; invoke(t258917, NM(3648), SITE(170579), nullptr, uint32_t(0)); }); Value v_102761 = ({ const Value t258918 = x_102749; invoke(t258918, NM(3643), SITE(170580), nullptr, uint32_t(0)); });
(void)({ const Value t258919 = b_102758; set(s2_102760, NM(1662), t258919, SITE(170581)); t258919; });
(void)({ Value t258924 = get(v_102761, NM(627), SITE(170582)); ({ const double t258923 = ({ Value t258922 = ({ const Value t258920[] = {gain2_102744, Value(0.0), Value(2.0)}; call(G.lim7_5186, undefined, t258920, uint32_t(3)); }); (num(t258922) * (1.0 - (0.35 * num(({ const Value t258921[] = {behind6_102746, Value(0.0), Value(1.0)}; call(G.lim7_5186, undefined, t258921, uint32_t(3)); }))))); }); set(t258924, NM(495), Value(t258923), SITE(170583)); t258923; }); });
Value e_102762 = s2_102760;
if (less(behind6_102746, Value(0.0), 1)) {
{
Value l_102765 = ({ const Value t258925 = x_102749; invoke(t258925, NM(3644), SITE(170584), nullptr, uint32_t(0)); });
(void)({ const Value t258926 = TX(13997); set(l_102765, NM(89), t258926, SITE(170585)); t258926; });
(void)({ Value t258929 = get(l_102765, NM(3645), SITE(170586)); ({ const double t258928 = ((7000.0 * (1.0 - num(({ const Value t258927[] = {behind6_102746, Value(0.0), Value(1.0)}; call(G.lim7_5186, undefined, t258927, uint32_t(3)); })))) + 1300.0); set(t258929, NM(495), Value(t258928), SITE(170587)); t258928; }); });
(void)({ const Value t258930 = s2_102760; ({ const Value t258931[] = {l_102765}; invoke(t258930, NM(3635), SITE(170588), t258931, uint32_t(1)); }); });
(void)(e_102762 = l_102765);
}
}
for (Walk t258932(listed({listed({TX(16717), Value(220.0), element(({ const Value t258934[] = {room8_102743}; call(G.tone2_5192, undefined, t258934, uint32_t(1)); }), 0.0)}), listed({TX(16718), Value(2600.0), element(({ const Value t258935[] = {room8_102743}; call(G.tone2_5192, undefined, t258935, uint32_t(1)); }), 1.0)})})); t258932.next();) { const Value t258933 = listOf(t258932.now()); Value type_102766 = element(t258933, 0.0); Value f3_102767 = element(t258933, 1.0); Value db5_102768 = element(t258933, 2.0);
if (truthy(get(x_102749, NM(3644), SITE(170589)))) {
{
Value l_102769 = ({ const Value t258936 = x_102749; invoke(t258936, NM(3644), SITE(170590), nullptr, uint32_t(0)); });
(void)({ const Value t258937 = type_102766; set(l_102769, NM(89), t258937, SITE(170591)); t258937; });
(void)({ const Value t258938 = f3_102767; set(get(l_102769, NM(3645), SITE(170592)), NM(495), t258938, SITE(170593)); t258938; });
if (truthy(get(l_102769, NM(627), SITE(170594)))) {
{
(void)({ const Value t258939 = db5_102768; set(get(l_102769, NM(627), SITE(170595)), NM(495), t258939, SITE(170596)); t258939; });
if (equal(type_102766, TX(16718))) {
(void)({ const Value t258940 = self; ({ const Value t258941[] = {get(l_102769, NM(627), SITE(170597)), db5_102768, add(get(x_102749, NM(3625), SITE(170598)), Value(Jmax(0.0, num(wait_102748)))), len2_102755}; invoke(t258940, NM(363), SITE(170599), t258941, uint32_t(4)); }); });
}
}
}
(void)({ const Value t258942 = e_102762; ({ const Value t258943[] = {l_102769}; invoke(t258942, NM(3635), SITE(170600), t258943, uint32_t(1)); }); });
(void)(e_102762 = l_102769);
}
}
}
(void)({ const Value t258944 = e_102762; ({ const Value t258945[] = {v_102761}; invoke(t258944, NM(3635), SITE(170601), t258945, uint32_t(1)); }); });
Value to_102763 = ({ const Value t258946 = self; ({ const Value t258947[] = {room8_102743}; invoke(t258946, NM(419), SITE(170602), t258947, uint32_t(1)); }); });
if (truthy(get(x_102749, NM(3653), SITE(170603)))) {
{
Value p_102770 = ({ const Value t258948 = x_102749; invoke(t258948, NM(3653), SITE(170604), nullptr, uint32_t(0)); });
(void)({ Value t258951 = get(p_102770, NM(741), SITE(170605)); ({ const double t258950 = (num(({ const Value t258949[] = {pan3_102745, Value((-1.0)), Value(1.0)}; call(G.lim7_5186, undefined, t258949, uint32_t(3)); })) * 0.7); set(t258951, NM(495), Value(t258950), SITE(170606)); t258950; }); });
(void)({ const Value t258952 = v_102761; ({ const Value t258953[] = {p_102770}; invoke(t258952, NM(3635), SITE(170607), t258953, uint32_t(1)); }); });
(void)({ const Value t258954 = p_102770; ({ const Value t258955[] = {get(self, NM(588), SITE(170608))}; invoke(t258954, NM(3635), SITE(170609), t258955, uint32_t(1)); }); });
}
} else {
(void)({ const Value t258956 = v_102761; ({ const Value t258957[] = {get(self, NM(588), SITE(170610))}; invoke(t258956, NM(3635), SITE(170611), t258957, uint32_t(1)); }); });
}
(void)({ const Value t258958 = v_102761; ({ const Value t258959[] = {to_102763}; invoke(t258958, NM(3635), SITE(170612), t258959, uint32_t(1)); }); });
Value q2_102764 = made(SHAPE(2651), {s2_102760, v_102761});
(void)({ const Value t258960 = get(self, NM(101), SITE(170613)); ({ const Value t258961[] = {who4_102759, q2_102764}; invoke(t258960, NM(179), SITE(170614), t258961, uint32_t(2)); }); });
(void)({ const Value t258962 = Value(function(w19361, "", 0, {who4_102759, q2_102764, v_102761, self}, 2)); set(s2_102760, NM(3655), t258962, SITE(170615)); t258962; });
(void)({ const Value t258963 = s2_102760; ({ const Value t258964[] = {(less(wait_102748, Value(0.0), 1) ? add(get(x_102749, NM(3625), SITE(170616)), wait_102748) : Value(0.0))}; invoke(t258963, NM(932), SITE(170617), t258964, uint32_t(1)); }); });
return len2_102755;
}
 catch (Thrown& t258909) { (void)t258909; Value e_102771 = t258909.v;
(void)({ const Value t258965 = global(NM(2281), SITE(170618)); ({ const Value t258966[] = {TX(14128), id_102742, e_102771}; invoke(t258965, NM(36), SITE(170619), t258966, uint32_t(3)); }); });
return Value(0.0);
} }
}
// ctx 163600
Value w19447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2664), {get(self, NM(445), SITE(171541)), get(self, NM(425), SITE(171542)), get(get(self, NM(167), SITE(171543)), NM(115), SITE(171544)), ({ const Value t259912 = get(get(self, NM(554), SITE(171545)), NM(1021), SITE(171546)); truthy(t259912) ? t259912 : Value(0.0); }), get(get(self, NM(167), SITE(171547)), NM(910), SITE(171548))});
}
// make6 163898
Value w19502(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_103176 = c.fn->held_()[0]; const Value d_103178 = c.fn->held_()[1]; const Value h4_103177 = c.fn->held_()[2]; const Value s2_103182 = c.fn->held_()[3];  Value z2_103187 = c[0]; Value ox2_103188 = c[1]; Value oy2_103189 = c[2]; 
Value c2_103190 = ((!equal(Value(kindOf(globalOr(NM(2426)))), TX(0)) && !truthy(get(self, NM(2662), SITE(172219)))) ? ({ const Value t260574[] = {Value(Jround((num(w_103176) * num(d_103178)))), Value(Jround((num(h4_103177) * num(d_103178))))}; construct(global(NM(2426), SITE(172214)), t260574, uint32_t(2)); }) : ({ const Value t260575 = global(NM(50), SITE(172215)); ({ const Value t260576[] = {({ const Value t260577 = global(NM(5), SITE(172216)); ({ const Value t260578[] = {TX(18)}; invoke(t260577, NM(39), SITE(172217), t260578, uint32_t(1)); }); }), made(SHAPE(620), {Value(Jround((num(w_103176) * num(d_103178)))), Value(Jround((num(h4_103177) * num(d_103178))))})}; invoke(t260575, NM(427), SITE(172218), t260576, uint32_t(2)); }); })); Value b_103191 = ({ const Value t260579 = c2_103190; ({ const Value t260580[] = {TX(19)}; invoke(t260579, NM(41), SITE(172220), t260580, uint32_t(1)); }); });
(void)({ const Value t260581 = b_103191; ({ const Value t260582[] = {Value((num(d_103178) * num(z2_103187))), Value(0.0), Value(0.0), Value((num(d_103178) * num(z2_103187))), Value((num(d_103178) * num(ox2_103188))), Value((num(d_103178) * num(oy2_103189)))}; invoke(t260581, NM(1039), SITE(172221), t260582, uint32_t(6)); }); });
if (truthy(get(s2_103182, NM(2173), SITE(172222)))) {
(void)({ const Value t260583[] = {b_103191}; call(G.readable_5222, undefined, t260583, uint32_t(1)); });
}
Value was_103192 = get(G.Pen2_1496, NM(108), SITE(172223));
(void)({ const Value t260584 = z2_103187; set(G.Pen2_1496, NM(108), t260584, SITE(172224)); t260584; });
if (truthy(({ Value t260585 = G.PLACE5_5129; element(t260585, get(self, NM(419), SITE(172225))); }))) {
(void)({ const Value t260587 = ({ Value t260586 = G.PLACE5_5129; element(t260586, get(self, NM(419), SITE(172226))); }); ({ const Value t260588[] = {b_103191, get(self, NM(2206), SITE(172227)), get(self, NM(445), SITE(172228)), s2_103182, self}; invoke(t260587, NM(523), SITE(172229), t260588, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(419), SITE(172230)), TX(2884))) {
(void)({ Value t260589 = get(self, NM(2206), SITE(172231)); f5244(b_103191, t260589, get(self, NM(445), SITE(172232)), s2_103182); });
} else {
(void)({ Value t260590 = get(self, NM(2206), SITE(172233)); Value t260591 = get(self, NM(445), SITE(172234)); f5308(b_103191, t260590, t260591, s2_103182, get(self, NM(1584), SITE(172235))); });
}
}
(void)({ const Value t260592 = was_103192; set(G.Pen2_1496, NM(108), t260592, SITE(172236)); t260592; });
return c2_103190;
}
// function 164027
Value w19525(const Call& c) { (void)c;     Value f3_103265 = c[0]; 
return Value(equal(get(f3_103265, NM(181), SITE(172394)), TX(3218)));
}
// function 164704
Value w19644(const Call& c) { (void)c;   const Value own8_103554 = c.fn->held_()[0];  Value m3_103558 = c[0]; 
return (equal(get(m3_103558, NM(909), SITE(172984)), TX(2880)) ? ({ Obj* t261436 = object(2); copyInto(t261436, m3_103558); copyInto(t261436, own8_103554); Value{t261436}; }) : m3_103558);
}
// arm3 164993
Value w19701(const Call& c) { (void)c;   const Value p_103692 = c.fn->held_()[0]; Box* arm3_103697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_103696 = c.fn->held_()[2];  Value a2_103698 = c[0]; Value b_103699 = c[1]; Value l_103700 = c[2]; Value d_103701 = c[3]; Value w_103702 = c[4]; 
if (less(l_103700, Value(0.16), 0)) {
return undefined;
}
Value e_103703 = listed({add(a2_103698, Value((std::cos(num(d_103701)) * num(l_103700)))), add(b_103699, Value((std::sin(num(d_103701)) * num(l_103700))))});
(void)({ const Value t261817 = p_103692; ({ const Value t261818[] = {listed({listed({a2_103698, b_103699}), e_103703}), TX(16856), w_103702}; invoke(t261817, NM(183), SITE(173296), t261818, uint32_t(3)); }); });
double n3_103704 = (less(l_103700, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_103705 = 0.0;
for (; (i_103705 < n3_103704); (i_103705 = (i_103705 + 1.0))) {
(void)({ Arr* t261820 = array(4); spread(t261820, e_103703); t261820->push(Value((num(l_103700) * (0.62 + (0.16 * num(call(R3_103696, undefined, nullptr, uint32_t(0)))))))); t261820->push(({ Value t261822 = ({ Value t261821 = add(d_103701, Value(((i_103705 - ((n3_103704 - 1.0) / 2.0)) * 0.62))); add(t261821, Value(((num(call(R3_103696, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t261822, Value((((M_PI / 2.0) - num(d_103701)) * 0.08))); })); t261820->push(Value((num(w_103702) * 0.62))); const Value t261820r = call(arm3_103697->v, undefined, t261820->a, uint32_t(t261820->n)); keep(t261820); t261820r; });
} }
return undefined;
}
// lamps 165056
Value w19708(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103732 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM24_5293, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM24_5293, Value(0.55)})});
}
// function 166574
Value w19896(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_104585 = c.fn->held_()[0];  Value p2_104624 = c[0]; 
(void)({ const Value t264248 = ({ const Value t264247[] = {p2_104624, G.NAME_5359, u_104585, TX(17158), Value(0.0026)}; call(G.inked_5357, undefined, t264247, uint32_t(5)); }); set(self, NM(239), t264248, SITE(175068)); t264248; });
return undefined;
}
// draw 166961
Value w19945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175397)))) {
(void)({ const Value t264649 = self; invoke(t264649, NM(4007), SITE(175398), nullptr, uint32_t(0)); });
}
const Value t264650 = self; needObject(t264650); Value x_104755 = get(t264650, NM(7), SITE(175399)); Value k_104756 = get(t264650, NM(135), SITE(175400)); Value P14_104757 = get(t264650, NM(633), SITE(175401)); Value t_104758 = get(t264650, NM(122), SITE(175402)); Value p_104759 = ({ const Value t264651[] = {x_104755, k_104756}; construct(G.Pen6_5364, t264651, uint32_t(2)); });
(void)({ const bool t264652 = true; set(p_104759, NM(832), Value(t264652), SITE(175403)); t264652; });
(void)({ const Value t264653 = x_104755; ({ const Value t264654[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264653, NM(1039), SITE(175404), t264654, uint32_t(6)); }); });
(void)({ const Value t264655 = TX(97); set(x_104755, NM(220), t264655, SITE(175405)); t264655; });
(void)({ const Value t264656 = x_104755; ({ const Value t264657[] = {get(self, NM(88), SITE(175406)), Value(0.0), Value(0.0)}; invoke(t264656, NM(46), SITE(175407), t264657, uint32_t(3)); }); });
(void)({ const Value t264658 = p_104759; ({ const Value t264659[] = {Value(0.0), get(self, NM(224), SITE(175408)), Value(function(w19946, "", 1, {P14_104757, t_104758, self}, 2))}; invoke(t264658, NM(53), SITE(175409), t264659, uint32_t(3)); }); });
(void)({ const Value t264660 = TX(1868); set(x_104755, NM(220), t264660, SITE(175410)); t264660; });
(void)({ const Value t264661 = x_104755; ({ const Value t264662[] = {get(self, NM(271), SITE(175411)), Value(0.0), Value(0.0)}; invoke(t264661, NM(46), SITE(175412), t264662, uint32_t(3)); }); });
(void)({ const Value t264663 = TX(97); set(x_104755, NM(220), t264663, SITE(175413)); t264663; });
return undefined;
}
// function 166981
Value w19948(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_104764 = c.fn->held_()[0]; const double gap3_104765 = num(c.fn->held_()[1]); const Value p_104762 = c.fn->held_()[2]; const Value size2_104766 = c.fn->held_()[3];  const Value t264682 = listOf(c[0]); Value at14_104767 = element(t264682, 0.0); Value what_104768 = element(t264682, 1.0); Value v_104769 = element(t264682, 2.0); Value i_104770 = c[1]; 
double u_104771 = (num(get(self, NM(122), SITE(175435))) - num(at14_104767));
if ((u_104771 <= 0.0)) {
return undefined;
}
double a2_104772 = ({ double t264684 = ({ double t264683 = (G.WIDE13_5372 / 2.0); (t264683 + ((num(i_104770) - ((num(n3_104764) - 1.0) / 2.0)) * gap3_104765)); }); (t264684 - (less(n3_104764, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_104773 = ({ Value t264688 = ({ const Value t264685 = self; ({ const Value t264686[] = {Value(a2_104772)}; invoke(t264685, NM(48), SITE(175436), t264686, uint32_t(1)); }); }); add(t264688, Value((0.14 * (1.0 - num(({ const Value t264687[] = {Value(u_104771), Value(0.0), Value(0.24)}; call(G.st3_5370, undefined, t264687, uint32_t(3)); })))))); }); double sway2_104774 = (truthy(get(self, NM(523), SITE(175437))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_104771))) * std::cos((u_104771 * 8.5))) * (truthy(Jmod(num(i_104770), 2.0)) ? 1.0 : (-1.0)))); const Value t264689 = listOf(G.SLIP_5379); Value w_104775 = element(t264689, 0.0); Value h4_104776 = element(t264689, 1.0); double lean5_104777 = ((num(({ const Value t264690[] = {Value(8.0), i_104770}; call(G.hash_226, undefined, t264690, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t264691 = p_104762; ({ const Value t264692[] = {Value((a2_104772 + 0.004)), Value((num(y_104773) - 0.004)), Value(function(w19949, "", 1, {w_104775, h4_104776}, 2)), Value((sway2_104774 + lean5_104777))}; invoke(t264691, NM(431), SITE(175438), t264692, uint32_t(4)); }); });
(void)({ const Value t264693 = p_104762; ({ const Value t264694[] = {Value(a2_104772), y_104773, Value(function(w19950, "", 1, {w_104775, h4_104776, i_104770, what_104768, size2_104766, v_104769, self}, 2)), Value((sway2_104774 + lean5_104777))}; invoke(t264693, NM(431), SITE(175439), t264694, uint32_t(4)); }); });
return undefined;
}
// live 167791
Value w20055(const Call& c) { Globals& G = *now_; (void)c;     Value p_105276 = c[0]; Value t_105277 = c[1]; 
bool dead2_105278 = less(t_105277, Value(1.9), 1); Value on13_105279 = ({ const Value t265873[] = {Value((1.0 - ((num(t_105277) - 1.9) * 6.0)))}; call(G.clamp50_5414, undefined, t265873, uint32_t(1)); }); double hit2_105280 = ({ double t265874 = (1.0 - (std::fabs((num(t_105277) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t265874), (1.0 - (std::fabs((num(t_105277) - 4.37)) * 9.0))); });
(void)({ const Value t265875[] = {p_105276, Value(3.95), TX(2621), made(SHAPE(2729), {t_105277, Value((-1.0)), (less(t_105277, Value(5.0), 0) ? TX(941) : TX(925)), (less(t_105277, Value(5.0), 0) ? Value(0.0) : TX(693))})}; call(G.man2_5423, undefined, t265875, uint32_t(4)); });
(void)({ const Value t265876[] = {p_105276, Value(1.55), TX(17343), made(SHAPE(2730), {TX(4075), TX(17344), TX(16407), Value(1.0), TX(17345), TX(16406), G.L_5421, t_105277, TX(625), (less(t_105277, Value(3.2), 0) ? made(SHAPE(1364), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t265877[] = {Value((num(t_105277) * 13.0))}; call(G.sin9_5418, undefined, t265877, uint32_t(1)); }))) * (dead2_105278 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_105277, Value(4.9), 0) ? made(SHAPE(1364), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_105280)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1364), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t265878[] = {Value((num(t_105277) * 9.0))}; call(G.sin9_5418, undefined, t265878, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5423, undefined, t265876, uint32_t(4)); });
(void)({ const Value t265879 = p_105276; ({ const Value t265880[] = {Value(1.85), Value(0.0), Value(function(w20056, "", 1, {Value(dead2_105278), Value(hit2_105280), on13_105279}, 2))}; invoke(t265879, NM(431), SITE(176069), t265880, uint32_t(3)); }); });
if (dead2_105278) {
(void)({ const Value t265881[] = {p_105276, t_105277, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t265882[] = {Value(((num(t_105277) - 1.9) * 2.0))}; call(G.clamp50_5414, undefined, t265882, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5430, undefined, t265881, uint32_t(11)); });
}
return undefined;
}
// tip 167844
Value w20063(const Call& c) { (void)c;     Value q2_105291 = c[0]; 
return made(SHAPE(2734), {TX(661), Value(9.6), Value(8.0), listed({TX(3316), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4408), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4408), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4593), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w20064, "live", 2, {q2_105291}, 2))});
}
// function 167931
Value w20081(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105318 = c.fn->held_()[0];  Value p2_105328 = c[0]; 
(void)({ const Value t266024[] = {p2_105328}; call(G.bench_1528, undefined, t266024, uint32_t(1)); });
(void)({ const Value t266025 = p2_105328; ({ const Value t266026[] = {Value(0.5), Value(0.88), Value(function(w20082, "", 1, {q2_105318}, 2)), Value(0.0), Value(0.72)}; invoke(t266025, NM(431), SITE(176132), t266026, uint32_t(5)); }); });
(void)({ const Value t266027 = p2_105328; ({ const Value t266028[] = {Value(1.2), Value(0.88), Value(function(w20083, "", 1, {}, 2))}; invoke(t266027, NM(431), SITE(176133), t266028, uint32_t(3)); }); });
return undefined;
}
// live 168311
Value w20143(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168341
Value w20148(const Call& c) { (void)c;     Value p2_105511 = c[0]; 
(void)({ const Value t266485 = p2_105511; ({ const Value t266486[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(829), {Value(1.0), Value(1.0)})}; invoke(t266485, NM(930), SITE(176325), t266486, uint32_t(5)); }); });
(void)({ const Value t266487 = p2_105511; ({ const Value t266488[] = {TX(17418), Value(0.0), Value(0.36), Value(0.1), TX(1636)}; invoke(t266487, NM(122), SITE(176326), t266488, uint32_t(5)); }); });
return undefined;
}
// function 168426
Value w20168(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105546 = c[0]; 
(void)({ const Value t266633 = p3_105546; ({ const Value t266634[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4480), G.INK20_5413, Value(0.02)}; invoke(t266633, NM(126), SITE(176371), t266634, uint32_t(7)); }); });
(void)({ const Value t266635 = p3_105546; ({ const Value t266636[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17439), G.INK20_5413}; invoke(t266635, NM(126), SITE(176372), t266636, uint32_t(6)); }); });
return undefined;
}
// cloud 169177
Value w20255(const Call& c) { Globals& G = *now_; (void)c;     Value p_105820 = c[0]; Value a2_105821 = c[1]; Value b_105822 = c[2]; Value s2_105823 = c[3]; Value t267307 = c[4]; if (t267307.undef()) t267307 = Value(0.5); Value al_105824 = t267307; 
Value x_105825 = get(p_105820, NM(7), SITE(176723));
(void)({ const Value t267308 = glue({TX(17553), Value((num(al_105824) * 0.7)), TX(21)}); set(x_105825, NM(25), t267308, SITE(176724)); t267308; });
(void)({ const Value t267309 = x_105825; invoke(t267309, NM(159), SITE(176725), nullptr, uint32_t(0)); });
{ double i_105826 = 0.0;
for (; (i_105826 < 6.0); (i_105826 = (i_105826 + 1.0))) {
{
Value u_105827 = add(a2_105821, Value((((i_105826 - 2.5) * 0.26) * num(s2_105823)))); Value v_105828 = add(b_105822, Value(({ double t267312 = (0.05 * num(s2_105823)); (t267312 * num(({ const Value t267311[] = {Value((i_105826 * 2.1))}; call(G.sin11_5471, undefined, t267311, uint32_t(1)); }))); }))); double r_105829 = ((0.2 + (0.1 * num(({ const Value t267313[] = {Value(((i_105826 + 0.5) * 0.52))}; call(G.sin11_5471, undefined, t267313, uint32_t(1)); })))) * num(s2_105823));
(void)({ const Value t267314 = x_105825; ({ const Value t267315[] = {add(u_105827, Value(r_105829)), v_105828}; invoke(t267314, NM(166), SITE(176726), t267315, uint32_t(2)); }); });
(void)({ const Value t267316 = x_105825; ({ const Value t267317[] = {u_105827, v_105828, Value(r_105829), Value((r_105829 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5467}; invoke(t267316, NM(160), SITE(176727), t267317, uint32_t(7)); }); });
}
} }
(void)({ const Value t267318 = x_105825; invoke(t267318, NM(161), SITE(176728), nullptr, uint32_t(0)); });
return undefined;
}
// over 169403
Value w20298(const Call& c) { (void)c;     Value p_106000 = c[0]; 
(void)({ const Value t267705 = p_106000; ({ const Value t267706[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4480), Value(0.02)}; invoke(t267705, NM(183), SITE(176902), t267706, uint32_t(3)); }); });
(void)({ const Value t267707 = p_106000; ({ const Value t267708[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1636)}; invoke(t267707, NM(221), SITE(176903), t267708, uint32_t(2)); }); });
(void)({ const Value t267709 = p_106000; ({ const Value t267710[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267709, NM(314), SITE(176904), t267710, uint32_t(5)); }); });
return undefined;
}
// function 169428
Value w20302(const Call& c) { (void)c;   const Value p_106006 = c.fn->held_()[0]; const Value a2_106012 = c.fn->held_()[1]; const Value y_106013 = c.fn->held_()[2]; const Value q2_106009 = c.fn->held_()[3]; const Value i_106011 = c.fn->held_()[4]; const Value s2_106014 = c.fn->held_()[5];   
return ({ const Value t267739 = p_106006; ({ const Value t267740[] = {a2_106012, y_106013, Value(function(w20303, "", 1, {q2_106009, i_106011}, 2)), Value(0.0), s2_106014}; invoke(t267739, NM(431), SITE(176926), t267740, uint32_t(5)); }); });
}
// chalk 169451
Value w20306(const Call& c) { Globals& G = *now_; (void)c;     Value p_106024 = c[0]; Value a2_106025 = c[1]; Value t_106026 = c[2]; Value t267762 = c[3]; if (t267762.undef()) t267762 = TX(17619); Value s2_106027 = t267762; 
double x02_106028 = (num(a2_106025) - (num(({ Value t267763 = get(element(G.ART_1315, 59.0), NM(534), SITE(176947)); add(t267763, get(element(G.ART_1315, 59.0), NM(532), SITE(176948))); })) / 2.0));
(void)({ const Value t267764 = p_106024; ({ const Value t267765[] = {Value((x02_106028 + 0.45)), Value(0.97), Value(function(w20307, "", 1, {s2_106027}, 2)), Value((-0.02))}; invoke(t267764, NM(431), SITE(176949), t267765, uint32_t(4)); }); });
return undefined;
}
// back 169839
Value w20378(const Call& c) { Globals& G = *now_; (void)c;     Value p_106180 = c[0]; Value w_106181 = c[1]; Value h4_106182 = c[2]; 
(void)({ const Value t268291 = p_106180; ({ const Value t268292[] = {Value((-0.1)), Value(0.0), add(w_106181, Value(0.2)), add(h4_106182, Value(0.2)), ({ const Value t268293 = p_106180; ({ const Value t268294[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17722)}), listed({Value(1.0), TX(17723)})}; invoke(t268293, NM(236), SITE(177180), t268294, uint32_t(6)); }); }), Value(0.0)}; invoke(t268291, NM(126), SITE(177181), t268292, uint32_t(6)); }); });
(void)({ const Value t268295 = p_106180; ({ const Value t268296[] = {Value((-0.1)), Value(0.0), add(w_106181, Value(0.2)), Value(0.82), TX(17724), Value(0.0)}; invoke(t268295, NM(126), SITE(177182), t268296, uint32_t(6)); }); });
(void)({ const Value t268297 = p_106180; ({ const Value t268298[] = {Value((-0.1)), Value(0.8), add(w_106181, Value(0.2)), Value(0.05), TX(17725)}; invoke(t268297, NM(126), SITE(177183), t268298, uint32_t(5)); }); });
(void)({ const Value t268299 = p_106180; ({ const Value t268300[] = {glue({TX(17726), Value((num(w_106181) / 2.0)), TX(17727), add(w_106181, Value(0.1)), TX(17728)}), TX(16700)}; invoke(t268299, NM(217), SITE(177184), t268300, uint32_t(2)); }); });
for (Walk t268301(listed({Value(0.18), Value(1.42), Value(2.66)})); t268301.next();) { Value a2_106183 = t268301.now();
{
(void)({ const Value t268302 = p_106180; ({ const Value t268303[] = {a2_106183, Value(1.12), Value(1.08), Value(0.78), ({ const Value t268304 = p_106180; ({ const Value t268305[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17729)}), listed({Value(0.35), TX(17730)}), listed({Value(1.0), TX(17731)})}; invoke(t268304, NM(236), SITE(177185), t268305, uint32_t(7)); }); }), TX(17725), Value(0.08), Value(0.05)}; invoke(t268302, NM(126), SITE(177186), t268303, uint32_t(8)); }); });
(void)({ const Value t268306 = p_106180; ({ const Value t268307[] = {listed({listed({a2_106183, Value(1.9)}), listed({add(a2_106183, Value(0.22)), Value(1.9)}), listed({add(a2_106183, Value(0.1)), Value(1.12)}), listed({a2_106183, Value(1.12)})}), TX(17732)}; invoke(t268306, NM(221), SITE(177187), t268307, uint32_t(2)); }); });
}
}
(void)({ const Value t268308 = p_106180; ({ const Value t268309[] = {Value((-0.1)), Value((-2.0)), add(w_106181, Value(0.2)), Value(2.02), ({ const Value t268310 = p_106180; ({ const Value t268311[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17733)}), listed({Value(1.0), TX(17734)})}; invoke(t268310, NM(236), SITE(177188), t268311, uint32_t(6)); }); }), Value(0.0)}; invoke(t268308, NM(126), SITE(177189), t268309, uint32_t(6)); }); });
(void)({ const Value t268312 = p_106180; ({ const Value t268313[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(16882), G.INK21_5468, Value(0.03)}; invoke(t268312, NM(126), SITE(177190), t268313, uint32_t(7)); }); });
(void)({ const Value t268314 = p_106180; ({ const Value t268315[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17735), G.INK21_5468, Value(0.02)}; invoke(t268314, NM(126), SITE(177191), t268315, uint32_t(7)); }); });
(void)({ const Value t268316 = p_106180; ({ const Value t268317[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6205), Value(0.0)}; invoke(t268316, NM(126), SITE(177192), t268317, uint32_t(6)); }); });
(void)({ const Value t268318 = p_106180; ({ const Value t268319[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5572), Value(0.09)}; invoke(t268318, NM(255), SITE(177193), t268319, uint32_t(3)); }); });
(void)({ const Value t268320 = p_106180; ({ const Value t268321[] = {Value(3.82), Value(0.86), Value(function(w20379, "", 1, {}, 2))}; invoke(t268320, NM(431), SITE(177194), t268321, uint32_t(3)); }); });
(void)({ const Value t268322 = p_106180; ({ const Value t268323[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17591)}; invoke(t268322, NM(126), SITE(177195), t268323, uint32_t(5)); }); });
(void)({ const Value t268324 = p_106180; ({ const Value t268325[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17736), Value(0.0)}; invoke(t268324, NM(126), SITE(177196), t268325, uint32_t(6)); }); });
{ double r_106185 = 0.0;
for (; (r_106185 < 2.0); (r_106185 = (r_106185 + 1.0))) {
{ double i_106186 = 0.0;
for (; (i_106186 < 6.0); (i_106186 = (i_106186 + 1.0))) {
{
(void)({ const Value t268328 = p_106180; ({ const Value t268329[] = {Value((0.4 + (i_106186 * 0.068))), Value((2.13 + (r_106185 * 0.06))), Value((0.018 + (truthy(({ const double t268330 = r_106185; !truthy(t268330) ? Value(t268330) : Value((i_106186 == 3.0)); })) ? 0.006 : 0.0))), TX(16406), Value(0.0)}; invoke(t268328, NM(112), SITE(177197), t268329, uint32_t(5)); }); });
(void)({ const Value t268331 = p_106180; ({ const Value t268332[] = {Value((0.38 + (i_106186 * 0.068))), Value((2.05 + (r_106185 * 0.06))), Value(0.04), Value(0.065), ({ Value t268334 = listed({TX(17278), TX(17737), TX(17738), TX(17598)}); element(t268334, Jmod(({ double t268333 = i_106186; (t268333 + r_106185); }), 4.0)); }), Value(0.0)}; invoke(t268331, NM(126), SITE(177198), t268332, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t268335 = p_106180; ({ const Value t268336[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3722), Value(0.006)}; invoke(t268335, NM(183), SITE(177199), t268336, uint32_t(3)); }); });
(void)({ const Value t268337 = p_106180; ({ const Value t268338[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3722), Value(0.005)}; invoke(t268337, NM(112), SITE(177200), t268338, uint32_t(6)); }); });
(void)({ const Value t268339 = p_106180; ({ const Value t268340[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17303)}; invoke(t268339, NM(126), SITE(177201), t268340, uint32_t(5)); }); });
{ double i_106187 = 0.0;
for (; (i_106187 < 26.0); (i_106187 = (i_106187 + 1.0))) {
(void)({ const Value t268342 = p_106180; ({ const Value t268343[] = {Value((1.0 + (i_106187 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t268344[] = {Value(i_106187), Value(2.0)}; call(G.hash_226, undefined, t268344, uint32_t(2)); }))))), ({ Value t268346 = listed({TX(4162), TX(17278), TX(16817), TX(17714)}); element(t268346, double(i32((num(({ const Value t268345[] = {Value(i_106187), Value(5.0)}; call(G.hash_226, undefined, t268345, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK21_5468, Value(0.004)}; invoke(t268342, NM(126), SITE(177202), t268343, uint32_t(7)); }); });
} }
for (Walk t268347(listed({Value(0.75), Value(2.6)})); t268347.next();) { Value a2_106188 = t268347.now();
{
(void)({ const Value t268348 = p_106180; ({ const Value t268349[] = {Value((num(a2_106188) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17278), G.INK21_5468, Value(0.03)}; invoke(t268348, NM(126), SITE(177203), t268349, uint32_t(7)); }); });
(void)({ const Value t268350 = p_106180; ({ const Value t268351[] = {add(a2_106188, Value((less(a2_106188, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17278), G.INK21_5468, Value(0.04)}; invoke(t268350, NM(126), SITE(177204), t268351, uint32_t(7)); }); });
}
}
(void)({ const Value t268352[] = {p_106180, Value(1.22), Value(0.92), Value(0.72), TX(1636)}; call(G.table9_5494, undefined, t268352, uint32_t(5)); });
for (Walk t268353(listed({Value(1.42), Value(1.98)})); t268353.next();) { Value a2_106189 = t268353.now();
(void)({ const Value t268354 = p_106180; ({ const Value t268355[] = {a2_106189, Value(0.72), Value(function(w20380, "", 1, {a2_106189}, 2))}; invoke(t268354, NM(431), SITE(177205), t268355, uint32_t(3)); }); });
}
(void)({ const Value t268356 = p_106180; ({ const Value t268357[] = {Value(1.7), Value(0.72), Value(function(w20381, "", 1, {}, 2))}; invoke(t268356, NM(431), SITE(177206), t268357, uint32_t(3)); }); });
return undefined;
}
// back 170097
Value w20422(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106285 = c.fn->held_()[0];  Value p_106286 = c[0]; Value w_106287 = c[1]; Value h4_106288 = c[2]; 
(void)({ const Value t268653[] = {p_106286, w_106287, h4_106288, ({ Obj* t268654 = object(3); copyInto(t268654, G.NIGHTFIELD_5510); t268654->put(NM(2300), Value(0.9)); t268654->put(NM(2301), Value(0.26)); Value{t268654}; })}; call(G.strip3_5505, undefined, t268653, uint32_t(4)); });
(void)({ const Value t268655[] = {p_106286, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268657; t268657 = ({ const Value t268659 = ({ const Value t268658 = get(q2_106285, NM(302), SITE(177326)); if (t268658.none()) goto L268656; get(t268658, NM(181), SITE(177327)); }); if (t268659.none()) goto L268656; get(t268659, NM(74), SITE(177328)); }); L268656: t268657; })))})}; call(G.rail2_5481, undefined, t268655, uint32_t(5)); });
(void)({ const Value t268660[] = {p_106286, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t268660, uint32_t(4)); });
for (Walk t268661(listed({Value(3.0), Value(3.22)})); t268661.next();) { Value a2_106289 = t268661.now();
(void)({ const Value t268662[] = {p_106286, a2_106289, Value(0.0), Value(0.0)}; call(G.hole4_5491, undefined, t268662, uint32_t(4)); });
}
return undefined;
}
// function 170529
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106491 = c[0]; 
(void)({ const Value t269185 = p2_106491; ({ const Value t269186[] = {Value((-0.1)), Value(0.02), Value(G.w9_5518), Value(0.16), ({ const Value t269187 = p2_106491; ({ const Value t269188[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4725)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t269187, NM(236), SITE(177572), t269188, uint32_t(7)); }); })}; invoke(t269185, NM(126), SITE(177573), t269186, uint32_t(5)); }); });
{ double i_106492 = 0.0;
for (; (i_106492 < 30.0); (i_106492 = (i_106492 + 1.0))) {
(void)({ const Value t269190 = p2_106491; ({ const Value t269191[] = {Value((num(({ const Value t269192[] = {Value(i_106492), Value(3.0)}; call(G.hash_226, undefined, t269192, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t269193[] = {Value(i_106492), Value(4.0)}; call(G.hash_226, undefined, t269193, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t269194[] = {Value(i_106492), Value(5.0)}; call(G.hash_226, undefined, t269194, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t269195[] = {Value(i_106492), Value(6.0)}; call(G.hash_226, undefined, t269195, uint32_t(2)); }))))), (truthy(Jmod(i_106492, 3.0)) ? TX(17557) : TX(17558)), Value(0.0)}; invoke(t269190, NM(216), SITE(177574), t269191, uint32_t(6)); }); });
} }
return undefined;
}
// hughnear 170677
Value w20520(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106591 = c[0]; 
return ({ const Value t269456[] = {Value(1.8), Value(0.0), Value(function(w20521, "", 4, {}, 2)), made(SHAPE(2835), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4404), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w20522, "live", 3, {}, 2)), Value(function(w20526, "over", 1, {}, 2))})}; call(G.FLAT2_5511, undefined, t269456, uint32_t(4)); });
}
// bikedown 170784
Value w20544(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106667 = c[0]; 
return ({ const Value t269650[] = {Value(1.9), Value(0.1), Value(function(w20545, "", 4, {}, 2)), made(SHAPE(2835), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4408), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-21.0)), Value(0.5)})}), Value(function(w20547, "live", 3, {}, 2)), Value(function(w20549, "over", 2, {}, 2))})}; call(G.FLAT2_5511, undefined, t269650, uint32_t(4)); });
}
// live 170893
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value p_106742 = c[0]; Value t_106743 = c[1]; Value q3_106744 = c[2]; 
double y_106745 = (num(get(q3_106744, NM(200), SITE(177869))) * 0.22); bool fence_106746 = (equal(get(q3_106744, NM(919), SITE(177870)), TX(13722)) && less(({ const Value t269816[] = {q3_106744, t_106743}; call(G.now3_5517, undefined, t269816, uint32_t(2)); }), Value(0.4), 1)); Value what_106747 = (equal(get(q3_106744, NM(919), SITE(177871)), TX(8782)) ? ({ const Value t269817[] = {({ const Value t269818[] = {q3_106744, t_106743}; call(G.now3_5517, undefined, t269818, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5370, undefined, t269817, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269819[] = {p_106742, Value(1.24), Value((y_106745 - 0.1)), Value((-0.12)), Value(function(w20570, "", 1, {}, 2))}; call(G.slipOf_5527, undefined, t269819, uint32_t(5)); });
(void)({ double t269825 = (num(({ const Value t269820[] = {q3_106744, Value(1.25)}; call(G.pit2_5515, undefined, t269820, uint32_t(2)); })) - 0.04); f5985(p_106742, TX(2451), 0.56, Value(t269825), 1.25, made(SHAPE(2846), {t_106743, TX(919), (fence_106746 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4680), (fence_106746 ? Value(0.0) : Value(function(w20571, "", 2, {}, 2))), ({ const Value t269821 = q3_106744; ({ const Value t269822[] = {TX(2451), t_106743}; invoke(t269821, NM(2286), SITE(177872), t269822, uint32_t(2)); }); }), (fence_106746 ? TX(2) : (truthy(({ const Value t269823 = q3_106744; ({ const Value t269824[] = {TX(2451), t_106743}; invoke(t269823, NM(2286), SITE(177873), t269824, uint32_t(2)); }); })) ? TX(2) : TX(2724))), Value((truthy(what_106747) ? 1.0 : (-0.2))), (truthy(what_106747) ? TX(4653) : TX(4652)), Value((fence_106746 ? (-0.06) : 0.05))})); });
if (truthy(what_106747)) {
(void)({ const Value t269826 = p_106742; ({ const Value t269827[] = {Value(1.52), Value(((y_106745 - 0.02) + (0.3 * (1.0 - num(what_106747))))), Value(function(w20573, "", 1, {}, 2))}; invoke(t269826, NM(431), SITE(177874), t269827, uint32_t(3)); }); });
}
(void)({ const Value t269828[] = {p_106742, t_106743, Value(0.98), Value((num(get(q3_106744, NM(200), SITE(177875))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5465, undefined, t269828, uint32_t(6)); });
return undefined;
}
// teonear 170969
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106796 = c[0]; 
return ({ const Value t269936[] = {Value(1.7), Value(0.0), Value(function(w20587, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4404), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17786), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w20588, "live", 3, {}, 2)), Value(function(w20590, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269936, uint32_t(4)); });
}
// answer 171629
Value w20698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107126 = c[0]; 
Value c2_107127 = ({ Value t270911; t270911 = ({ const Value t270913 = ({ const Value t270912 = get(self, NM(517), SITE(178678)); if (t270912.none()) goto L270910; get(t270912, NM(1953), SITE(178679)); }); ({ const Value t270914[] = {Value(function(w20699, "", 1, {k_107126}, 2))}; invoke(t270913, NM(355), SITE(178680), t270914, uint32_t(1)); }); }); L270910: t270911; });
if (truthy(({ const Value t270916 = ({ const bool t270915 = !truthy(c2_107127); t270915 ? Value(t270915) : get(c2_107127, NM(854), SITE(178681)); }); truthy(t270916) ? t270916 : get(self, NM(2340), SITE(178682)); }))) {
return undefined;
}
(void)({ const Value t270917 = self; ({ const Value t270918[] = {k_107126, c2_107127}; invoke(t270917, NM(2278), SITE(178683), t270918, uint32_t(2)); }); });
(void)({ const Value t270919 = get(self, NM(1393), SITE(178684)); ({ const Value t270920[] = {k_107126}; invoke(t270919, NM(3962), SITE(178685), t270920, uint32_t(1)); }); });
(void)({ const Value t270921 = self; ({ const Value t270922[] = {listed({TX(2), (truthy(({ const Value t270923 = regex(TX(18093), ""); ({ const Value t270924[] = {get(c2_107127, NM(1954), SITE(178688))}; invoke(t270923, NM(210), SITE(178689), t270924, uint32_t(1)); }); })) ? get(c2_107127, NM(1954), SITE(178686)) : add(get(c2_107127, NM(1954), SITE(178687)), TX(2801))), TX(2), TX(15480)})}; invoke(t270921, NM(48), SITE(178690), t270922, uint32_t(1)); }); });
(void)({ const Value t270925 = self; invoke(t270925, NM(442), SITE(178691), nullptr, uint32_t(0)); });
return undefined;
}
// inUnits 171679
Value w20709(const Call& c) { Globals& G = *now_; (void)c;     Value t_107138 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(554), SITE(178750)), NM(899), SITE(178751)), 0.0), Value(1.0))) {
(void)(t_107138 = ({ const Value t270977 = t_107138; ({ const Value t270978[] = {regex(TX(18100), "g"), Value(function(w20710, "", 2, {}, 2))}; invoke(t270977, NM(1537), SITE(178752), t270978, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(554), SITE(178753)), NM(412), SITE(178754)), 0.0), Value(1.0))) {
(void)(t_107138 = ({ const Value t270981 = ({ const Value t270979 = t_107138; ({ const Value t270980[] = {regex(TX(18101), "g"), Value(function(w20711, "", 2, {}, 2))}; invoke(t270979, NM(1537), SITE(178755), t270980, uint32_t(2)); }); }); ({ const Value t270982[] = {regex(TX(18102), "g"), Value(function(w20712, "", 2, {}, 2))}; invoke(t270981, NM(1537), SITE(178756), t270982, uint32_t(2)); }); }));
}
return t_107138;
}
// scene 171773
Value w20729(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107164 = c[0]; 
return ({ const Value t271086 = G.tale_4872; ({ const Value t271087[] = {get(self, NM(77), SITE(178844)), id_107164}; invoke(t271086, NM(1989), SITE(178845), t271087, uint32_t(2)); }); });
}
// done 171773
Value w20731(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107167 = c[0]; Value k_107168 = c[1]; 
{ try {
(void)({ const Value t271092 = ({ const Value t271091[] = {get(self, NM(77), SITE(178848)), TX(6775), id_107167, k_107168}; call(G.act2_6795, undefined, t271091, uint32_t(4)); }); set(self, NM(77), t271092, SITE(178849)); t271092; });
(void)({ const Value t271093 = self; invoke(t271093, NM(31), SITE(178850), nullptr, uint32_t(0)); });
}
 catch (Thrown& t271090) { (void)t271090; Value e_107169 = t271090.v;
(void)({ const Value t271094 = get(e_107169, NM(2597), SITE(178851)); set(self, NM(1516), t271094, SITE(178852)); t271094; });
} }
return undefined;
}
// function 172035
Value w20762(const Call& c) { (void)c;   const Value c2_107214 = c.fn->held_()[0];  Value x_107219 = c[0]; 
return Value(({ Value t271448 = get(x_107219, NM(49), SITE(179236)); equal(t271448, get(c2_107214, NM(1915), SITE(179237))); }));
}
// function 172241
Value w20828(const Call& c) { (void)c;   Box* main_107357 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_107367 = c[0]; 
return Value(!equal(c2_107367, main_107357->v));
}
// function 173410
Value w21005(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107701 = G.maybe_5649;
(void)call(G.stays_5656, undefined, nullptr, uint32_t(0));
(void)(G.late2_5650 = m3_107701);
return undefined;
}
// unpark 173613
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value t_107723 = c[0]; 
if (truthy(({ const Value t273443 = ({ const Value t273442 = ({ const bool t273441 = !truthy(G.handOn_5673); t273441 ? Value(t273441) : G.aided_5629; }); truthy(t273442) ? t273442 : Value(G.pulled_5678); }); truthy(t273443) ? t273443 : Value((!G.handSelf_5676 && less(G.drawn_5695, Value(0.0), 1))); }))) {
return undefined;
}
Value g_107724 = get(t_107723, NM(35), SITE(181274));
if (!truthy(g_107724)) {
(void)(G.heldIn_5693 = Value(0.0));
}
if (!G.handSelf_5676) {
{
if ((((((!equal(get(G.S36_5584, NM(1019), SITE(181275)), TX(38)) && less(get(G.S36_5584, NM(1866), SITE(181276)), Value(0.05), 1)) && !equal(g_107724, Value(0.0))) && less(get(G.S36_5584, NM(1919), SITE(181277)), Value(0.6), 0)) && less(get(t_107723, NM(2322), SITE(181278)), Value(0.0), 1)) && (std::fabs(num(get(t_107723, NM(1830), SITE(181279)))) < 4.0))) {
(void)({ const Value t273444[] = {Value(false)}; call(G.hand6_5677, undefined, t273444, uint32_t(1)); });
}
return undefined;
}
}
double up6_107725 = (num(({ const Value t273448 = ({ Value t273446; t273446 = ({ const Value t273447 = get(G.tour_5829, NM(120), SITE(181280)); if (t273447.none()) goto L273445; element(t273447, 0.0); }); L273445: t273446; }); truthy(t273448) ? t273448 : Value(0.0); })) * Jsign(num(g_107724)));
if (truthy((less(get(G.S36_5584, NM(1866), SITE(181287)), Value(0.05), 1) ? Value(((!equal(g_107724, Value(0.0)) && less(get(G.S36_5584, NM(1919), SITE(181281)), Value(0.6), 0)) && less(get(t_107723, NM(2322), SITE(181282)), Value(0.0), 1))) : ({ const Value t273451 = ({ const bool t273450 = ((((!equal(g_107724, Value(0.0)) && !equal(g_107724, G.heldIn_5693)) && !truthy(get(t_107723, NM(2387), SITE(181283)))) && less(get(G.S36_5584, NM(1919), SITE(181284)), Value(0.6), 0)) && less(get(t_107723, NM(2322), SITE(181285)), Value(0.0), 1)); !t273450 ? Value(t273450) : ({ const Value t273449 = call(G.easy_5737, undefined, nullptr, uint32_t(0)); truthy(t273449) ? t273449 : get(G.S36_5584, NM(1748), SITE(181286)); }); }); !truthy(t273451) ? t273451 : Value((up6_107725 < 0.02)); })))) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t273452[] = {Value(false)}; call(G.hand6_5677, undefined, t273452, uint32_t(1)); });
}
}
return undefined;
}
// auto2 173848
Value w21073(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t273630; t273630 = ({ const Value t273631 = get(G.S36_5584, NM(930), SITE(181436)); if (t273631.none()) goto L273629; get(t273631, NM(927), SITE(181437)); }); L273629: t273630; }))));
}
// cycMic 174054
Value w21115(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273803 = G.S36_5584; ({ const double t273802 = Jmod(num(add(get(G.S36_5584, NM(726), SITE(181624)), Value(1.0))), 3.0); set(t273803, NM(726), Value(t273802), SITE(181625)); t273802; }); });
(void)({ const Value t273804 = G.store4_4339; ({ const Value t273805[] = {TX(994), get(G.S36_5584, NM(726), SITE(181626))}; invoke(t273804, NM(179), SITE(181627), t273805, uint32_t(2)); }); });
(void)f6025();
(void)f6064();
(void)call(G.showEar_5754, undefined, nullptr, uint32_t(0));
return undefined;
}
// spec 174734
Value w21255(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(930), SITE(182417));
}
// function 174980
Value w21327(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_5739, undefined, nullptr, uint32_t(0));
}
// function 175002
Value w21344(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274896[] = {G.againT_5849}; call(global(NM(1214), SITE(182602)), undefined, t274896, uint32_t(1)); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w117, "mould.js:25 ellipse"},
{(const void*)f235, "alpsview.js:14 q2"},
{(const void*)f474, "roadcars.js:75 on13"},
{(const void*)f476, "roadcars.js:75 line8"},
{(const void*)f515, "massif.js:22 all6"},
{(const void*)w609, "figure.js:212 handfan"},
{(const void*)f796, "roadstop.js:14 shopBack"}, {(const void*)w796, "roadstop.js:14 shopBack"},
{(const void*)f799, "roadstop.js:16 trace3"},
{(const void*)w846, "restplace.js:22 function"},
{(const void*)w875, "restplace.js:50 function"},
{(const void*)w1008, "stationlocal.js:120 function"},
{(const void*)g1182, "stationwild.js:52 function"}, {(const void*)w1182, "stationwild.js:52 function"},
{(const void*)w1232, "stationwild.js:64 function"},
{(const void*)w1297, "stationrest.js:63 function"},
{(const void*)g1302, "stationrest.js:66 function"}, {(const void*)w1302, "stationrest.js:66 function"},
{(const void*)g1348, "stationmoonrest.js:34 function"}, {(const void*)w1348, "stationmoonrest.js:34 function"},
{(const void*)w1530, "carforms.js:384 function"},
{(const void*)f1555, "carpipes.js:20 pipesOf"},
{(const void*)f1614, "carart.js:1297 m3"},
{(const void*)w1616, "carart.js:1297 function"},
{(const void*)w1699, "cloudpaint.js:13 function"},
{(const void*)f1720, "clouds.js:53 recipe"},
{(const void*)f1842, "roadpaint.js:17 put6"},
{(const void*)f1863, "roadpaint.js:46 ends4"},
{(const void*)f1904, "roadpaint.js:81 in1"},
{(const void*)f1957, "light.js:166 finely"},
{(const void*)f1985, "roadview.js:236 rainbow"},
{(const void*)f1995, "roadview.js:327 clod"},
{(const void*)w2034, "roadview.js:394 function"},
{(const void*)f2093, "roadview.js:491 field4"}, {(const void*)w2093, "roadview.js:491 field4"},
{(const void*)f2104, "roadview.js:515 herd"}, {(const void*)w2104, "roadview.js:515 herd"},
{(const void*)w2172, "roadview.js:662 function"},
{(const void*)f2205, "roadview.js:731 zOf2"},
{(const void*)w2321, "roadview.js:692 function"},
{(const void*)w2354, "roadview.js:802 function"},
{(const void*)w2471, "nevadaland.js:55 function"},
{(const void*)f2589, "nevadacity.js:160 g"},
{(const void*)f2775, "asiaview.js:394 fronts7"}, {(const void*)w2775, "asiaview.js:394 fronts7"},
{(const void*)w2802, "asiaplaces.js:71 function"},
{(const void*)f2808, "asiaplaces.js:87 oldhouse"},
{(const void*)w2824, "asiaplaces.js:125 function"},
{(const void*)f2853, "africaplaces.js:62 either3"},
{(const void*)f2909, "floridaview.js:115 groves3"},
{(const void*)w2968, "floridaplaces.js:96 function"},
{(const void*)f3022, "moonlock.js:82 lockWord"}, {(const void*)w3022, "moonlock.js:82 lockWord"},
{(const void*)f3058, "mooncity.js:45 x"},
{(const void*)f3060, "mooncity.js:48 sunLamps"},
{(const void*)f3075, "mooncity.js:68 pussy"},
{(const void*)w3099, "mooncity.js:107 function"},
{(const void*)f3152, "mooncity.js:147 rockAt"},
{(const void*)f3210, "mooncity.js:224 P14"}, {(const void*)w3210, "mooncity.js:224 P14"},
{(const void*)f3438, "japantokyo.js:71 redtower"},
{(const void*)w3457, "japantokyo.js:119 function"},
{(const void*)f3500, "japantokyo.js:176 strip5"},
{(const void*)w3538, "japantokyo.js:231 function"},
{(const void*)f3651, "stamps.js:71 leaf4"},
{(const void*)w3883, "mend.js:19 function"},
{(const void*)f3940, "form3.js:68 clear2"},
{(const void*)w3974, "form3.js:145 function"},
{(const void*)w4009, "form3.js:122 function"},
{(const void*)w4059, "form3.js:195 function"},
{(const void*)f4169, "meet.js:16 arena"}, {(const void*)w4169, "meet.js:16 arena"},
{(const void*)f4171, "meet.js:47 indoors"},
{(const void*)w4461, "solid.js:75 f3"},
{(const void*)w4466, "solid.js:76 function"},
{(const void*)w4511, "solid.js:117 function"},
{(const void*)f4518, "solid.js:130 four3"},
{(const void*)w4600, "traffic.js:380 function"},
{(const void*)w4616, "traffic.js:622 function"},
{(const void*)w4643, "rows.js:9 function"},
{(const void*)f4700, "fork.js:14 on13"},
{(const void*)f4714, "scene.js:231 h4"},
{(const void*)f4785, "radio.js:22 order3"},
{(const void*)f4821, "builder.js:64 amends"},
{(const void*)w4923, "builder.js:135 function"},
{(const void*)f4989, "career.js:256 on13"},
{(const void*)w5013, "career.js:359 function"},
{(const void*)w5018, "career.js:363 pjob"},
{(const void*)f5052, "career.js:438 grudgeOffers"},
{(const void*)w5146, "career.js:845 function"},
{(const void*)w5149, "career.js:854 function"},
{(const void*)w5245, "shoprudy.js:25 function"},
{(const void*)f5359, "shopollie.js:15 plan5"}, {(const void*)w5359, "shopollie.js:15 plan5"},
{(const void*)w5457, "shopdrive.js:40 function"},
{(const void*)w5577, "shopshed.js:128 at"},
{(const void*)f5754, "shoppaint.js:51 lamp7"},
{(const void*)w5794, "shopacts.js:56 function"},
{(const void*)w5884, "shopdeal.js:26 function"},
{(const void*)w5951, "shopbig.js:41 view"},
{(const void*)w6187, "draw.js:168 block"},
{(const void*)w6282, "dials2.js:53 back"},
{(const void*)w6290, "dials2.js:68 back"},
{(const void*)w6292, "dials2.js:72 live"},
{(const void*)w6315, "dials2.js:150 max"},
{(const void*)w6352, "dials2.js:244 max"},
{(const void*)w6437, "dials2.js:439 function"},
{(const void*)w6445, "swaps.js:420 doomOf"},
{(const void*)w6475, "dials.js:77 disc"},
{(const void*)w6489, "dials.js:88 bowl"},
{(const void*)w6502, "dials.js:117 function"},
{(const void*)w6572, "dials.js:241 back"},
{(const void*)w6650, "dials.js:405 function"},
{(const void*)w6736, "dials.js:547 ink"},
{(const void*)w6740, "dials.js:558 spoken"},
{(const void*)w6758, "clocks.js:7 css"},
{(const void*)w6801, "clocks.js:150 on"},
{(const void*)w6915, "report.js:32 stop"},
{(const void*)w6919, "report.js:37 function"},
{(const void*)w6939, "ready.js:10 parts2"},
{(const void*)w7028, "built.js:21 function"},
{(const void*)w7068, "many.js:27 function"},
{(const void*)w7140, "water.js:86 near"},
{(const void*)w7183, "germanyview.js:89 function"},
{(const void*)w7316, "alpsview.js:59 peakcable"},
{(const void*)w7339, "alpsview.js:79 function"},
{(const void*)w7363, "alpsview.js:131 haydry"},
{(const void*)w7446, "germanysights.js:99 function"},
{(const void*)w7503, "germanyland.js:26 fruit"},
{(const void*)w7513, "germanyland.js:43 slab"},
{(const void*)w7615, "germanylittles.js:41 pickers"},
{(const void*)w7631, "germanylittles.js:69 reedstacks"},
{(const void*)w7675, "europe.js:24 function"},
{(const void*)f7687, "road.js:7 r"}, {(const void*)w7687, "road.js:7 r"},
{(const void*)w7783, "roadfast.js:24 car"},
{(const void*)w7868, "roadsolid.js:28 tailOf"},
{(const void*)w7877, "roadsolid.js:52 function"},
{(const void*)w7902, "roadroom.js:52 edge"},
{(const void*)w7915, "roadroom.js:66 function"},
{(const void*)w7941, "roadhand.js:64 do"},
{(const void*)w7961, "roadhand.js:139 meets"},
{(const void*)w8000, "traffic.js:53 swing"},
{(const void*)w8045, "figure.js:14 pocket"},
{(const void*)w8092, "figure.js:62 squeeze"},
{(const void*)w8133, "figure.js:103 catch"},
{(const void*)w8156, "figure.js:127 gunup"},
{(const void*)w8158, "figure.js:129 overone"},
{(const void*)w8303, "moonsuit.js:16 DRESS"},
{(const void*)w8346, "roadstop.js:11 laneZ"},
{(const void*)w8387, "roadstop.js:134 bring"},
{(const void*)g8430, "stationlocal.js:10 function"}, {(const void*)w8430, "stationlocal.js:10 function"},
{(const void*)g8529, "stationplays.js:99 function"}, {(const void*)w8529, "stationplays.js:99 function"},
{(const void*)w8546, "stationplays.js:106 function"},
{(const void*)w8709, "stationlife.js:189 room_"},
{(const void*)w8771, "stationlife.js:258 stream"},
{(const void*)w8890, "carlines.js:71 closePath"},
{(const void*)w8938, "carvents.js:42 function"},
{(const void*)w8975, "carart.js:1320 function"},
{(const void*)w9086, "shopthings.js:1 tins"},
{(const void*)w9218, "cloudpaint.js:115 pour"},
{(const void*)w9253, "cloudpaint.js:180 rad"},
{(const void*)w9310, "weather.js:82 function"},
{(const void*)w9347, "wild.js:27 constructor"},
{(const void*)w9355, "wild.js:52 umbrella"},
{(const void*)w9458, "weatherview.js:91 function"},
{(const void*)w9471, "weatherview.js:128 seen"},
{(const void*)w9682, "roadpaint.js:13 mixc_"},
{(const void*)w9698, "light.js:27 curve"},
{(const void*)w9726, "light.js:195 real"},
{(const void*)f9776, "roadview.js:115 arm3"},
{(const void*)w9901, "alpsvillage.js:32 hex4"},
{(const void*)w9998, "alpsregions.js:41 function"},
{(const void*)w10004, "alpslittles.js:4 out4"},
{(const void*)f10052, "alpslittles.js:77 disc"},
{(const void*)f10097, "nevadaview.js:11 X"}, {(const void*)w10097, "nevadaview.js:11 X"},
{(const void*)w10121, "nevadaview.js:37 sagebush"},
{(const void*)f10158, "nevadaview.js:200 q2"},
{(const void*)w10242, "nevadaview.js:338 function"},
{(const void*)w10358, "nevadacanyon.js:29 share2"},
{(const void*)w10407, "nevadasights.js:36 function"},
{(const void*)w10463, "nevadasights.js:102 huntlodge"},
{(const void*)w10498, "nevadasights.js:141 hillletter"},
{(const void*)w10640, "nevadalittles.js:145 hardhats"},
{(const void*)w10703, "nevadacity.js:51 function"},
{(const void*)w10807, "africaplants.js:32 function"},
{(const void*)w10814, "africaplants.js:32 tuft"},
{(const void*)w10854, "africalittles.js:34 giraffes"},
{(const void*)w11074, "africamarket.js:10 tomatoes"},
{(const void*)w11097, "africamarket.js:27 function"},
{(const void*)w11102, "africamarket.js:30 function"},
{(const void*)w11135, "africamarket.js:82 loading"},
{(const void*)w11143, "asiaview.js:11 pen5"},
{(const void*)w11192, "asiaview.js:106 towering"},
{(const void*)w11267, "asiaview.js:327 buffalo"},
{(const void*)w11573, "africa.js:32 harvest"},
{(const void*)w11576, "africa.js:55 species"},
{(const void*)w11580, "africa.js:62 dry"},
{(const void*)w11582, "africa.js:70 species"},
{(const void*)w11623, "asiabazaar.js:14 soup"},
{(const void*)w11692, "asia.js:7 N3"},
{(const void*)w11761, "floridaview.js:31 baldcypress"},
{(const void*)w11774, "floridaview.js:114 function"},
{(const void*)w11852, "floridaview.js:230 boards"},
{(const void*)w11869, "floridaview.js:248 cabrio"},
{(const void*)w11879, "floridaview.js:258 pelicanposts"},
{(const void*)w11994, "floridaplaces.js:179 function"},
{(const void*)w12052, "floridaplaces.js:235 bigdish"},
{(const void*)w12105, "floridaplaces.js:292 function"},
{(const void*)w12107, "floridaplaces.js:296 dockers"},
{(const void*)w12231, "moonplace.js:16 glass"},
{(const void*)f12278, "moonstamp.js:58 r"},
{(const void*)f12318, "moontown.js:30 r"},
{(const void*)w12354, "moontown.js:71 flight2"},
{(const void*)w12439, "mooncity.js:123 more"},
{(const void*)w12592, "moonrest.js:48 room4"},
{(const void*)w12641, "dreamview.js:130 function"},
{(const void*)w12654, "dreamview.js:157 samples"},
{(const void*)w12666, "dreamview.js:192 function"},
{(const void*)w12753, "japankit.js:105 function"},
{(const void*)w13053, "japanlittles.js:134 logs"},
{(const void*)w13127, "japan.js:47 species"},
{(const void*)w13169, "stamps.js:20 paint_"},
{(const void*)w13175, "stamps.js:24 hue3"},
{(const void*)f13243, "rails.js:42 rise"},
{(const void*)w13309, "sites.js:41 van"},
{(const void*)w13311, "sites.js:43 pickup"},
{(const void*)w13559, "moon.js:62 q2"},
{(const void*)w13712, "moon.js:161 o"},
{(const void*)w13798, "form3.js:9 function"},
{(const void*)w13924, "skyline.js:6 nevada"},
{(const void*)w14040, "scene.js:124 function"},
{(const void*)w14314, "traffic.js:8 function"},
{(const void*)w14337, "traffic.js:65 put3"},
{(const void*)w14417, "traffic.js:236 back"},
{(const void*)w14477, "traffic.js:316 function"},
{(const void*)w14627, "traffic.js:600 back"},
{(const void*)w14713, "eight.js:19 round10"},
{(const void*)f14783, "young.js:7 D9"},
{(const void*)w14861, "young.js:533 draw"},
{(const void*)w14879, "young.js:685 draw"},
{(const void*)w14963, "icons.js:4 function"},
{(const void*)w14980, "icons.js:30 mirror8"},
{(const void*)w15046, "cars3.js:7 wood2"},
{(const void*)f15083, "cars3.js:292 strip5"},
{(const void*)w15088, "cars3.js:338 rear"},
{(const void*)w15093, "cars3.js:382 function"},
{(const void*)w15207, "hoods.js:55 draw"},
{(const void*)w15226, "hoods.js:82 draw"},
{(const void*)f15230, "hoods.js:87 at14"},
{(const void*)w15289, "out.js:31 function"},
{(const void*)w15332, "maker.js:25 function"},
{(const void*)w15392, "herd.js:16 function"},
{(const void*)w15451, "moonview.js:99 function"},
{(const void*)w15457, "folk.js:21 outline"},
{(const void*)w15482, "sunmap.js:22 function"},
{(const void*)w15560, "view.js:7 constructor"},
{(const void*)f15619, "view.js:87 one8"},
{(const void*)w15674, "room.js:33 round"},
{(const void*)w15701, "room.js:68 function"},
{(const void*)w15773, "cars3.js:32 door"},
{(const void*)w15933, "scene.js:180 hold"},
{(const void*)w15943, "scene.js:252 act"},
{(const void*)w16020, "scene.js:564 wreck"},
{(const void*)w16034, "scene.js:605 lid"},
{(const void*)w16096, "crash.js:87 strip5"},
{(const void*)w16102, "crash.js:104 function"},
{(const void*)w16197, "carbook.js:13 th"},
{(const void*)w16253, "garage.js:31 at14"},
{(const void*)w16280, "garage.js:66 function"},
{(const void*)w16348, "crowd.js:174 watch"},
{(const void*)w16376, "crowd.js:241 function"},
{(const void*)w16406, "crowd.js:285 function"},
{(const void*)w16468, "surroundlife.js:57 function"},
{(const void*)w16483, "surroundlife.js:73 function"},
{(const void*)w16568, "surroundlife.js:163 function"},
{(const void*)w16606, "surroundlife.js:200 function"},
{(const void*)w16640, "surroundlife.js:211 function"},
{(const void*)w16702, "surround.js:93 function"},
{(const void*)w16706, "surround.js:97 function"},
{(const void*)w16874, "station.js:37 sounding"},
{(const void*)w16906, "station.js:100 function"},
{(const void*)w17050, "announcer.js:67 function"},
{(const void*)w17074, "announcer.js:86 busy"},
{(const void*)w17248, "venue.js:107 function"},
{(const void*)w17258, "venue.js:119 function"},
{(const void*)f17334, "roaddock.js:47 eye4"},
{(const void*)w17378, "tour.js:42 open"},
{(const void*)f17492, "hello.js:30 mid5"},
{(const void*)f17493, "hello.js:30 X"},
{(const void*)w17534, "rumble.js:11 hit"},
{(const void*)w17719, "story.js:320 act"},
{(const void*)w17893, "career.js:202 has7"},
{(const void*)w17948, "career.js:298 function"},
{(const void*)w18040, "career.js:490 function"},
{(const void*)w18263, "career.js:915 markOf"},
{(const void*)w18459, "careerrun.js:61 feel"},
{(const void*)w18476, "careerrun.js:90 function"},
{(const void*)w18597, "shopmarta.js:43 function"},
{(const void*)w18620, "shopway.js:26 at"},
{(const void*)w18652, "shopollie.js:1 stove"},
{(const void*)w18768, "shopollie.js:151 handchain"},
{(const void*)w18906, "shophome.js:5 rng5"},
{(const void*)w18948, "shophome.js:85 inside10"},
{(const void*)w19085, "shopshed.js:66 key"},
{(const void*)w19153, "shopshed.js:161 dead"},
{(const void*)w19358, "shopvoice.js:53 choose"},
{(const void*)w19360, "shopvoice.js:54 say"},
{(const void*)w19447, "shop.js:51 ctx"},
{(const void*)w19502, "shop.js:102 make6"},
{(const void*)w19525, "shopview.js:13 function"},
{(const void*)w19644, "shopbig.js:60 function"},
{(const void*)w19701, "firstplaces.js:18 arm3"},
{(const void*)w19708, "firstplaces.js:36 lamps"},
{(const void*)w19896, "firstevening.js:187 function"},
{(const void*)w19945, "tin.js:90 draw"},
{(const void*)w19948, "tin.js:97 function"},
{(const void*)w20055, "weekcard.js:82 live"},
{(const void*)w20063, "weekcard.js:90 tip"},
{(const void*)w20081, "weekcard.js:102 function"},
{(const void*)w20143, "weekcard.js:144 live"},
{(const void*)w20148, "weekcard.js:146 function"},
{(const void*)w20168, "weekcard.js:157 function"},
{(const void*)w20255, "storyart.js:23 cloud"},
{(const void*)w20298, "storyart.js:63 over"},
{(const void*)w20302, "storyart.js:68 function"},
{(const void*)w20306, "storyart.js:70 chalk"},
{(const void*)w20378, "storyart.js:113 back"},
{(const void*)w20422, "storyart.js:132 back"},
{(const void*)w20489, "storyart.js:173 function"},
{(const void*)w20520, "storyart.js:188 hughnear"},
{(const void*)w20544, "storyart.js:195 bikedown"},
{(const void*)w20569, "storyart.js:204 live"},
{(const void*)w20586, "storyart.js:209 teonear"},
{(const void*)w20698, "storyview.js:62 answer"},
{(const void*)w20709, "careerview.js:12 inUnits"},
{(const void*)w20729, "careerview.js:71 scene"},
{(const void*)w20731, "careerview.js:71 done"},
{(const void*)w20762, "careerview.js:119 function"},
{(const void*)w20828, "careerview.js:193 function"},
{(const void*)w21005, "main.js:230 function"},
{(const void*)w21029, "main.js:267 unpark"},
{(const void*)w21073, "main.js:295 auto2"},
{(const void*)w21115, "main.js:323 cycMic"},
{(const void*)w21255, "main.js:465 spec"},
{(const void*)w21327, "main.js:501 function"},
{(const void*)w21344, "main.js:502 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
