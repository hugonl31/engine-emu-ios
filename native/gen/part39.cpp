#include "game.hpp"
// has9 12130
bool f203(double i_8635, Value N8_8620, Value land_8626, Value i0_8619, Value dx_8622, Value world_8627) { 
return ((less(Value(i_8635), N8_8620, 0) && less(({ const Value t2507 = land_8626; ({ const Value t2508[] = {Value((num(add(i0_8619, Value(i_8635))) * num(dx_8622)))}; invoke(t2507, NM(63), SITE(1642), t2508, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2509 = world_8627; ({ const Value t2510[] = {Value((num(add(i0_8619, Value(i_8635))) * num(dx_8622))), Value(function(w204, "", 1, {}, 2))}; invoke(t2509, NM(302), SITE(1643), t2510, uint32_t(2)); }); }), Value(0.85), 1));
}
// joint3 19070
Value f389(Value c2_9878, Box* levels_9437, Box* wished_9450, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return ({ Value t5107 = f384(get(c2_9878, NM(356), SITE(3228)), levels_9437, wished_9450, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); element(t5107, get(c2_9878, NM(110), SITE(3229))); });
}
// paintwork 20507
Value f485(Value c2_10403, Value o_10404, Value q2_10405, Value al_10406, double w_10407) { 
Value T4_10408 = ({ const Value t6126 = get(o_10404, NM(284), SITE(4047)); truthy(t6126) ? t6126 : Value(function(w486, "", 1, {}, 2)); }); Value a2_10409 = get(q2_10405, NM(533), SITE(4048)); Value b_10410 = get(q2_10405, NM(532), SITE(4049));
Value word3_10412 = TX(272); Value ink_10413 = TX(273); double y_10414 = 0.66; double x_10415 = (-0.4);
(void)({ const Value t6127 = c2_10403; invoke(t6127, NM(31), SITE(4050), nullptr, uint32_t(0)); });
(void)({ const Value t6128 = c2_10403; ({ const Value t6129[] = {get(q2_10405, NM(96), SITE(4051))}; invoke(t6128, NM(290), SITE(4052), t6129, uint32_t(1)); }); });
if (equal(get(o_10404, NM(564), SITE(4053)), TX(274))) {
{
(void)f487(a2_10409, b_10410, 0.56, 0.94, TX(275), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.47, 0.56, TX(276), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, add(a2_10409, Value(0.5)), 0.56, 0.94, TX(276), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(Value(1.15), b_10410, 0.9, 1.1, TX(275), MISSING, al_10406, c2_10403, T4_10408);
(void)(word3_10412 = TX(277));
}
} else {
if (equal(get(o_10404, NM(564), SITE(4054)), TX(278))) {
{
(void)f487(a2_10409, b_10410, 0.62, 0.8, TX(279), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.53, 0.61, TX(280), MISSING, al_10406, c2_10403, T4_10408);
(void)(word3_10412 = TX(277));
(void)(ink_10413 = TX(281));
(void)(y_10414 = 0.83);
}
} else {
if (equal(get(o_10404, NM(564), SITE(4055)), TX(282))) {
{
(void)f487(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(283), MISSING, al_10406, c2_10403, T4_10408);
(void)(ink_10413 = TX(284));
(void)(y_10414 = 0.64);
(void)(x_10415 = (-0.2));
}
} else {
if (equal(get(o_10404, NM(564), SITE(4056)), TX(285))) {
{
(void)f487(a2_10409, b_10410, 0.0, 0.74, TX(286), MISSING, al_10406, c2_10403, T4_10408);
(void)(ink_10413 = TX(283));
(void)(y_10414 = 0.52);
(void)(x_10415 = (-0.3));
}
} else {
if (equal(get(o_10404, NM(564), SITE(4057)), TX(287))) {
{
(void)f487(a2_10409, b_10410, 0.66, 0.92, TX(279), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.58, 0.66, TX(288), MISSING, al_10406, c2_10403, T4_10408);
(void)(y_10414 = 0.72);
}
} else {
if (equal(get(o_10404, NM(564), SITE(4058)), TX(289))) {
{
(void)f487(a2_10409, b_10410, 0.0, 0.7, TX(290), MISSING, al_10406, c2_10403, T4_10408);
(void)(y_10414 = 0.5);
}
} else {
if (equal(get(o_10404, NM(564), SITE(4059)), TX(291))) {
{
(void)f487(a2_10409, b_10410, 0.6, 0.74, TX(279), MISSING, al_10406, c2_10403, T4_10408);
(void)f487(a2_10409, b_10410, 0.52, 0.6, TX(280), MISSING, al_10406, c2_10403, T4_10408);
(void)(ink_10413 = TX(281));
(void)(y_10414 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t6130 = c2_10403; invoke(t6130, NM(38), SITE(4060), nullptr, uint32_t(0)); });
(void)({ const Value t6131 = al_10406; set(c2_10403, NM(45), t6131, SITE(4061)); t6131; });
(void)({ const double t6132 = w_10407; set(c2_10403, NM(162), Value(t6132), SITE(4062)); t6132; });
(void)({ const Value t6133 = c2_10403; ({ const Value t6134[] = {get(q2_10405, NM(96), SITE(4063))}; invoke(t6133, NM(163), SITE(4064), t6134, uint32_t(1)); }); });
if (truthy(get(q2_10405, NM(576), SITE(4065)))) {
{
const Value t6135 = listOf(get(q2_10405, NM(576), SITE(4066))); Value x02_10423 = element(t6135, 0.0); Value x12_10424 = element(t6135, 1.0); Value h4_10425 = element(t6135, 2.0);
(void)({ const Value t6136 = c2_10403; invoke(t6136, NM(159), SITE(4067), nullptr, uint32_t(0)); });
(void)({ const Value t6137 = c2_10403; ({ const Value t6138[] = {x02_10423, Value((num(h4_10425) - 0.03)), Value((num(x12_10424) - num(x02_10423))), Value(0.12)}; invoke(t6137, NM(214), SITE(4068), t6138, uint32_t(4)); }); });
(void)({ const Value t6139 = TX(292); set(c2_10403, NM(25), t6139, SITE(4069)); t6139; });
(void)({ const Value t6140 = c2_10403; invoke(t6140, NM(161), SITE(4070), nullptr, uint32_t(0)); });
(void)({ const double t6141 = (w_10407 * 0.7); set(c2_10403, NM(162), Value(t6141), SITE(4071)); t6141; });
(void)({ const Value t6142 = c2_10403; invoke(t6142, NM(163), SITE(4072), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6143 = c2_10403; invoke(t6143, NM(31), SITE(4073), nullptr, uint32_t(0)); });
(void)({ const Value t6144 = c2_10403; ({ const Value t6145[] = {Value(x_10415), Value(y_10414)}; invoke(t6144, NM(180), SITE(4074), t6145, uint32_t(2)); }); });
(void)({ const Value t6146 = c2_10403; ({ const Value t6147[] = {get(o_10404, NM(114), SITE(4075)), Value((-1.0))}; invoke(t6146, NM(155), SITE(4076), t6147, uint32_t(2)); }); });
(void)({ const Value t6148 = TX(293); set(c2_10403, NM(24), t6148, SITE(4077)); t6148; });
(void)({ const Value t6149 = TX(11); set(c2_10403, NM(28), t6149, SITE(4078)); t6149; });
(void)({ const Value t6151 = ({ const Value t6150[] = {ink_10413}; call(T4_10408, undefined, t6150, uint32_t(1)); }); set(c2_10403, NM(25), t6151, SITE(4079)); t6151; });
(void)({ const double t6152 = (num(al_10406) * 0.95); set(c2_10403, NM(45), Value(t6152), SITE(4080)); t6152; });
(void)({ const Value t6153 = c2_10403; ({ const Value t6154[] = {word3_10412, Value(0.0), Value(0.0)}; invoke(t6153, NM(29), SITE(4081), t6154, uint32_t(3)); }); });
if (less(get(o_10404, NM(326), SITE(4082)), Value(0.3), 1)) {
{
(void)({ const double t6156 = ({ double t6155 = (num(al_10406) * 0.55); (t6155 * num(get(o_10404, NM(326), SITE(4083)))); }); set(c2_10403, NM(45), Value(t6156), SITE(4084)); t6156; });
(void)({ const Value t6157 = TX(294); set(c2_10403, NM(25), t6157, SITE(4085)); t6157; });
(void)({ const Value t6158 = c2_10403; ({ const Value t6159[] = {word3_10412, Value(0.0), Value(0.0)}; invoke(t6158, NM(29), SITE(4086), t6159, uint32_t(3)); }); });
}
}
(void)({ const Value t6160 = c2_10403; invoke(t6160, NM(38), SITE(4087), nullptr, uint32_t(0)); });
return undefined;
}
// bottle 25642
Value w566(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value t_10982 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6]; const Value time_10990 = c.fn->held_()[7]; const Value S37_10988 = c.fn->held_()[8]; const Value area5_10986 = c.fn->held_()[9];   
(void)({ double t7791 = (num(x_10991) - 0.03); double t7792 = (num(y_10992) - 0.04); f555(Value(t7791), Value(t7792), 0.07, 0.17, ({ const Value t7789[] = {({ const Value t7790 = get(o_10989, NM(149), SITE(5310)); truthy(t7790) ? t7790 : TX(344); })}; call(tint4_10983, undefined, t7789, uint32_t(1)); }), undefined, area5_10986); });
(void)({ double t7794 = (num(x_10991) - 0.01); Value t7795 = add(y_10992, Value(0.13)); f555(Value(t7794), t7795, 0.03, 0.05, ({ const Value t7793[] = {TX(345)}; call(tint4_10983, undefined, t7793, uint32_t(1)); }), Value(false), area5_10986); });
if ((equal(get(o_10989, NM(113), SITE(5311)), TX(346)) && less(t_10982, Value(0.6), 1))) {
{
(void)({ const Value t7797 = ({ const Value t7796[] = {TX(347)}; call(tint4_10983, undefined, t7796, uint32_t(1)); }); set(c2_10980, NM(158), t7797, SITE(5312)); t7797; });
(void)({ const Value t7799 = ({ const Value t7798[] = {Value(0.025), Value((0.9 * num(w_10981)))}; call(G.max2_849, undefined, t7798, uint32_t(2)); }); set(c2_10980, NM(162), t7799, SITE(5313)); t7799; });
(void)({ const Value t7800 = c2_10980; invoke(t7800, NM(159), SITE(5314), nullptr, uint32_t(0)); });
{ double i_11020 = 0.0;
for (; (i_11020 < 7.0); (i_11020 = (i_11020 + 1.0))) {
{
Value u_11021 = f58(time_10990, 1.9, i_11020, Value(7.0), undefined); Value X_11022 = ({ Value t7803 = add(element(S37_10988, 0.0), Value(0.02)); add(t7803, Value((0.16 * num(({ const Value t7802[] = {Value((i_11020 * 2.4))}; call(G.sin2_846, undefined, t7802, uint32_t(1)); }))))); }); double Y_11023 = ({ Value t7804 = add(element(S37_10988, 1.0), Value(0.34)); (num(t7804) - ((num(u_11021) * num(u_11021)) * 1.5)); });
(void)({ const Value t7805 = c2_10980; ({ const Value t7806[] = {X_11022, Value(Y_11023)}; invoke(t7805, NM(166), SITE(5315), t7806, uint32_t(2)); }); });
(void)({ const Value t7807 = c2_10980; ({ const Value t7808[] = {X_11022, Value((Y_11023 - 0.09))}; invoke(t7807, NM(165), SITE(5316), t7808, uint32_t(2)); }); });
}
} }
(void)({ const Value t7809 = c2_10980; invoke(t7809, NM(163), SITE(5317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// probe 25904
Value w633(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ Value t8107 = listed({listed({Value((num(x_10991) - 0.05)), y_10992}), listed({add(x_10991, Value(0.2)), Value((num(y_10992) - 0.06))})}); f556(t8107, 0.02, ({ const Value t8106[] = {TX(395)}; call(tint4_10983, undefined, t8106, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8108[] = {Value((num(x_10991) - 0.05)), y_10992, Value(0.03), it_10993, Value(false)}; call(disc_10987, undefined, t8108, uint32_t(5)); });
return undefined;
}
// F6 29862
Value f772(Value v_12189, Value a2_12190, Value css12_12164, Value I2_12179, Value T4_12157, Value n3_12169) { 
return ({ const Value t12560[] = {f770(v_12189, T4_12157, n3_12169), a2_12190}; call(css12_12164, undefined, t12560, uint32_t(2)); });
}
// Y 30207
Value w811(const Call& c) { (void)c;   const Value PY_12419 = c.fn->held_()[0]; const Value i_12411 = c.fn->held_()[1]; const Value z_12425 = c.fn->held_()[2]; const double m3_12426 = num(c.fn->held_()[3]); const Value level2_12413 = c.fn->held_()[4]; const Value world_12415 = c.fn->held_()[5];  Value y_12428 = c[0]; Value t12784 = c[1]; if (t12784.undef()) t12784 = Value(0.0); Value x_12429 = t12784; 
return Value(({ Value t12786 = ({ const Value t12785[] = {f808(add(get(i_12411, NM(77), SITE(8194)), x_12429), level2_12413, world_12415), z_12425}; call(PY_12419, undefined, t12785, uint32_t(2)); }); (num(t12786) - (num(y_12428) * m3_12426)); }));
}
// function 31599
Value w916(const Call& c) { (void)c;   const Value S37_12905 = c.fn->held_()[0];  Value a2_12907 = c[0]; Value i_12908 = c[1]; 
return ({ const Value t14286 = a2_12907; ({ const Value t14287[] = {add(Value((num(get(S37_12905, NM(7), SITE(9073))) - 1.5)), i_12908), get(S37_12905, NM(108), SITE(9074))}; invoke(t14286, NM(918), SITE(9075), t14287, uint32_t(2)); }); });
}
// function 31824
static Sleeper g962(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12998 = c[0]; 
Value l_12999 = ({ const Value t14717[] = {S37_12998, listed({TX(759), TX(987), TX(39)}), Value(3.0)}; call(G.group_1109, undefined, t14717, uint32_t(3)); });
(void)(co_await Each{({ const Value t14718 = S37_12998; ({ Arr* t14719 = array(1); spread(t14719, ({ const Value t14720 = l_12999; ({ const Value t14721[] = {Value(function(w963, "", 2, {S37_12998}, 2))}; invoke(t14720, NM(16), SITE(9370), t14721, uint32_t(1)); }); })); const Value t14719r = invoke(t14718, NM(270), SITE(9371), t14719->a, uint32_t(t14719->n)); keep(t14719); t14719r; }); })});
(void)({ const double t14722 = 1.0; set(element(l_12999, 0.0), NM(114), Value(t14722), SITE(9372)); t14722; });
(void)({ Value t14725 = element(l_12999, 1.0); ({ const double t14724 = ({ const double t14723 = (-1.0); set(element(l_12999, 2.0), NM(114), Value(t14723), SITE(9373)); t14723; }); set(t14725, NM(114), Value(t14724), SITE(9374)); t14724; }); });
{ double i_13002 = 0.0;
for (; (i_13002 < 4.0); (i_13002 = (i_13002 + 1.0))) {
{
(void)(co_await Each{({ const Value t14727 = S37_12998; ({ const Value t14728[] = {({ const Value t14729 = element(l_12999, 0.0); ({ const Value t14730[] = {TX(762), ({ const Value t14731 = S37_12998; ({ const Value t14732[] = {Value(3.0), Value(6.0)}; invoke(t14731, NM(115), SITE(9375), t14732, uint32_t(2)); }); })}; invoke(t14729, NM(922), SITE(9376), t14730, uint32_t(2)); }); }), ({ const Value t14733 = element(l_12999, 1.0); ({ const Value t14734[] = {({ const Value t14735 = S37_12998; ({ const Value t14736[] = {TX(470), TX(58), TX(941)}; invoke(t14735, NM(919), SITE(9377), t14736, uint32_t(3)); }); }), ({ const Value t14737 = S37_12998; ({ const Value t14738[] = {Value(3.0), Value(6.0)}; invoke(t14737, NM(115), SITE(9378), t14738, uint32_t(2)); }); })}; invoke(t14733, NM(922), SITE(9379), t14734, uint32_t(2)); }); }), ({ const Value t14739 = element(l_12999, 2.0); ({ const Value t14740[] = {({ const Value t14741 = S37_12998; ({ const Value t14742[] = {TX(988), TX(941), TX(674)}; invoke(t14741, NM(919), SITE(9380), t14742, uint32_t(3)); }); }), ({ const Value t14743 = S37_12998; ({ const Value t14744[] = {Value(3.0), Value(6.0)}; invoke(t14743, NM(115), SITE(9381), t14744, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t14745 = S37_12998; ({ const Value t14746[] = {Value(0.4)}; invoke(t14745, NM(221), SITE(9382), t14746, uint32_t(1)); }); })) ? TX(623) : ({ 0.0; undefined; }))})}; invoke(t14739, NM(922), SITE(9383), t14740, uint32_t(3)); }); })}; invoke(t14727, NM(270), SITE(9384), t14728, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14747 = S37_12998; ({ Arr* t14748 = array(1); spread(t14748, ({ const Value t14749 = l_12999; ({ const Value t14750[] = {Value(function(w964, "", 1, {}, 2))}; invoke(t14749, NM(16), SITE(9385), t14750, uint32_t(1)); }); })); const Value t14748r = invoke(t14747, NM(270), SITE(9386), t14748->a, uint32_t(t14748->n)); keep(t14748); t14748r; }); })});
(void)({ const Value t14751 = S37_12998; ({ const Value t14752[] = {TX(732), Value((-18.0)), element(l_12999, 0.0)}; invoke(t14751, NM(902), SITE(9387), t14752, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14753 = S37_12998; ({ Arr* t14754 = array(1); spread(t14754, ({ const Value t14755 = l_12999; ({ const Value t14756[] = {Value(function(w965, "", 1, {}, 2))}; invoke(t14755, NM(16), SITE(9388), t14756, uint32_t(1)); }); })); const Value t14754r = invoke(t14753, NM(270), SITE(9389), t14754->a, uint32_t(t14754->n)); keep(t14754); t14754r; }); })});
co_return undefined;
}
Value w962(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g962(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32206
static Sleeper g1031(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13134 = c.fn->held_()[0]; const Value s2_13125 = c.fn->held_()[1]; const Value S37_13124 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15569 = c2_13134; ({ const Value t15570[] = {(less(s2_13125, Value(0.0), 1) ? add(element(get(S37_13124, NM(322), SITE(9960)), 1.0), Value(2.0)) : Value((num(element(get(S37_13124, NM(322), SITE(9961)), 0.0)) - 2.0))), get(c2_13134, NM(108), SITE(9962)), made(SHAPE(181), {Value((less(get(get(S37_13124, NM(939), SITE(9963)), NM(947), SITE(9964)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t15569, NM(918), SITE(9965), t15570, uint32_t(3)); }); })});
(void)({ const bool t15571 = true; set(c2_13134, NM(928), Value(t15571), SITE(9966)); t15571; });
co_return undefined;
}
Value w1031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32325
Value w1049(const Call& c) { (void)c;     Value a2_13173 = c[0]; 
return ({ const Value t15832 = a2_13173; ({ const Value t15833[] = {Value(1.0)}; invoke(t15832, NM(924), SITE(10145), t15833, uint32_t(1)); }); });
}
// function 32705
Value w1111(const Call& c) { (void)c;     Value S38_13305 = c[0]; Value i_13306 = c[1]; 
return (truthy(i_13306) ? TX(672) : TX(886));
}
// function 32744
Value w1118(const Call& c) { (void)c;     Value q2_13316 = c[0]; 
return Value(({ const bool t16823 = true; set(q2_13316, NM(928), Value(t16823), SITE(10760)); t16823; }));
}
// function 33112
Value w1164(const Call& c) { (void)c;   const Value S37_13409 = c.fn->held_()[0]; const Value D9_13411 = c.fn->held_()[1];  Value a2_13433 = c[0]; Value i_13434 = c[1]; 
return ({ const Value t17727 = Value(function(w1165, "", 0, {S37_13409, i_13434, a2_13433, D9_13411}, 0)); call(t17727, undefined, nullptr, uint32_t(0)); });
}
// function 34485
Value w1309(const Call& c) { (void)c;   const Value S37_13791 = c.fn->held_()[0];  Value a2_13798 = c[0]; 
return ({ const Value t20432 = a2_13798; ({ const Value t20433[] = {get(a2_13798, NM(504), SITE(13217)), get(S37_13791, NM(108), SITE(13218))}; invoke(t20432, NM(918), SITE(13219), t20433, uint32_t(2)); }); });
}
// function 34920
Value w1364(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13958 = c.fn->held_()[0];  Value a2_13960 = c[0]; Value i_13961 = c[1]; 
return ({ const Value t21423 = a2_13960; ({ const Value t21424[] = {Value(({ double t21425 = (num(get(S37_13958, NM(7), SITE(13828))) - 1.5); (t21425 + (num(i_13961) * 1.5)); })), get(S37_13958, NM(108), SITE(13829)), G.slow2_1121}; invoke(t21423, NM(918), SITE(13830), t21424, uint32_t(3)); }); });
}
// function 36456
static Sleeper g1407(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14138 = c[0]; 
const Value t22438 = listOf(({ const Value t22437[] = {S37_14138, TX(672), Value(2.0)}; call(G.group4_1138, undefined, t22437, uint32_t(3)); })); Value a2_14139 = element(t22438, 0.0); Value b_14140 = element(t22438, 1.0); Value g_14141 = ({ const Value t22439 = S37_14138; ({ const Value t22440[] = {TX(763), add(get(S37_14138, NM(7), SITE(14486)), Value(0.4)), get(S37_14138, NM(108), SITE(14487)), made(SHAPE(247), {Value(0.9)})}; invoke(t22439, NM(927), SITE(14488), t22440, uint32_t(4)); }); });
(void)({ const bool t22441 = true; set(g_14141, NM(952), Value(t22441), SITE(14489)); t22441; });
(void)(co_await Each{({ const Value t22442 = S37_14138; ({ const Value t22443[] = {({ const Value t22444 = a2_14139; ({ const Value t22445[] = {add(get(S37_14138, NM(7), SITE(14490)), Value(0.2)), get(S37_14138, NM(108), SITE(14491)), G.slow3_1137}; invoke(t22444, NM(918), SITE(14492), t22445, uint32_t(3)); }); }), ({ const Value t22446 = b_14140; ({ const Value t22447[] = {Value((num(get(S37_14138, NM(7), SITE(14493))) - 1.0)), get(S37_14138, NM(108), SITE(14494)), G.slow3_1137}; invoke(t22446, NM(918), SITE(14495), t22447, uint32_t(3)); }); })}; invoke(t22442, NM(270), SITE(14496), t22443, uint32_t(2)); }); })});
(void)({ const bool t22448 = false; set(g_14141, NM(952), Value(t22448), SITE(14497)); t22448; });
(void)(co_await Each{({ const Value t22449 = a2_14139; ({ const Value t22450[] = {TX(926), Value(1.2)}; invoke(t22449, NM(922), SITE(14498), t22450, uint32_t(2)); }); })});
(void)({ const double t22451 = 1.0; set(b_14140, NM(114), Value(t22451), SITE(14499)); t22451; });
(void)(co_await Each{({ const Value t22452 = S37_14138; ({ const Value t22453[] = {({ const Value t22454 = a2_14139; ({ const Value t22455[] = {TX(790), Value(2.0)}; invoke(t22454, NM(922), SITE(14500), t22455, uint32_t(2)); }); }), ({ const Value t22456 = b_14140; ({ const Value t22457[] = {Value((num(get(S37_14138, NM(7), SITE(14501))) - 0.45)), get(S37_14138, NM(108), SITE(14502)), made(SHAPE(191), {Value(true)})}; invoke(t22456, NM(918), SITE(14503), t22457, uint32_t(3)); }); })}; invoke(t22452, NM(270), SITE(14504), t22453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22458 = S37_14138; ({ const Value t22459[] = {({ const Value t22460 = a2_14139; ({ const Value t22461[] = {TX(60), Value(6.0)}; invoke(t22460, NM(922), SITE(14505), t22461, uint32_t(2)); }); }), ({ const Value t22462 = b_14140; ({ const Value t22463[] = {TX(789), Value(6.0)}; invoke(t22462, NM(922), SITE(14506), t22463, uint32_t(2)); }); })}; invoke(t22458, NM(270), SITE(14507), t22459, uint32_t(2)); }); })});
(void)({ const bool t22464 = true; set(g_14141, NM(928), Value(t22464), SITE(14508)); t22464; });
(void)(co_await Each{({ const Value t22465 = S37_14138; ({ const Value t22466[] = {({ const Value t22467 = a2_14139; ({ const Value t22468[] = {TX(682), Value(2.0)}; invoke(t22467, NM(922), SITE(14509), t22468, uint32_t(2)); }); }), ({ const Value t22469 = b_14140; ({ const Value t22470[] = {TX(762), Value(2.0)}; invoke(t22469, NM(922), SITE(14510), t22470, uint32_t(2)); }); })}; invoke(t22465, NM(270), SITE(14511), t22466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22471 = S37_14138; ({ const Value t22472[] = {({ const Value t22473 = a2_14139; ({ const Value t22474[] = {TX(1111), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22473, NM(922), SITE(14512), t22474, uint32_t(3)); }); }), ({ const Value t22475 = b_14140; ({ const Value t22476[] = {TX(1111), Value(2.0)}; invoke(t22475, NM(922), SITE(14513), t22476, uint32_t(2)); }); })}; invoke(t22471, NM(270), SITE(14514), t22472, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22477 = S37_14138; ({ const Value t22478[] = {({ const Value t22479 = a2_14139; ({ const Value t22480[] = {G.slow3_1137}; invoke(t22479, NM(447), SITE(14515), t22480, uint32_t(1)); }); }), ({ const Value t22481 = b_14140; ({ const Value t22482[] = {G.slow3_1137}; invoke(t22481, NM(447), SITE(14516), t22482, uint32_t(1)); }); })}; invoke(t22477, NM(270), SITE(14517), t22478, uint32_t(2)); }); })});
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36558
static Sleeper g1420(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14162 = c[0]; 
Value l_14163 = ({ const Value t22671[] = {S37_14162, listed({TX(39), TX(671), TX(886), TX(672)}), Value(4.0)}; call(G.group4_1138, undefined, t22671, uint32_t(3)); });
(void)({ const Value t22672 = l_14163; ({ const Value t22673[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t22672, NM(21), SITE(14649), t22673, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22674 = S37_14162; ({ Arr* t22675 = array(1); spread(t22675, ({ const Value t22676 = l_14163; ({ const Value t22677[] = {Value(function(w1422, "", 2, {S37_14162}, 2))}; invoke(t22676, NM(16), SITE(14650), t22677, uint32_t(1)); }); })); const Value t22675r = invoke(t22674, NM(270), SITE(14651), t22675->a, uint32_t(t22675->n)); keep(t22675); t22675r; }); })});
(void)({ const Value t22678 = l_14163; ({ const Value t22679[] = {Value(function(w1423, "", 1, {}, 2))}; invoke(t22678, NM(21), SITE(14652), t22679, uint32_t(1)); }); });
for (Walk t22680(listed({TX(256), TX(1035), TX(790), TX(815), TX(730), TX(1035), TX(908)})); t22680.next();) { Value p_14168 = t22680.now();
(void)(co_await Each{({ const Value t22681 = S37_14162; ({ Arr* t22682 = array(1); spread(t22682, ({ const Value t22683 = l_14163; ({ const Value t22684[] = {Value(function(w1424, "", 2, {S37_14162, p_14168}, 2))}; invoke(t22683, NM(16), SITE(14653), t22684, uint32_t(1)); }); })); const Value t22682r = invoke(t22681, NM(270), SITE(14654), t22682->a, uint32_t(t22682->n)); keep(t22682); t22682r; }); })});
}
(void)(co_await Each{({ const Value t22685 = S37_14162; ({ Arr* t22686 = array(1); spread(t22686, ({ const Value t22687 = l_14163; ({ const Value t22688[] = {Value(function(w1426, "", 2, {}, 2))}; invoke(t22687, NM(16), SITE(14655), t22688, uint32_t(1)); }); })); const Value t22686r = invoke(t22685, NM(270), SITE(14656), t22686->a, uint32_t(t22686->n)); keep(t22686); t22686r; }); })});
co_return undefined;
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moveTo 44394
Value w1595(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double c2_15369 = num(c.fn->held_()[1]); const double d_15370 = num(c.fn->held_()[2]);  Value x_15376 = c[0]; Value y_15377 = c[1]; 
return ({ const Value t25565 = o_15374; ({ Arr* t25566 = array(1); spread(t25566, f1594(x_15376, y_15377, c2_15369, d_15370)); const Value t25566r = invoke(t25565, NM(166), SITE(16764), t25566->a, uint32_t(t25566->n)); keep(t25566); t25566r; }); });
}
// arc 44394
Value w1599(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double t_15368 = num(c.fn->held_()[1]); const double c2_15369 = num(c.fn->held_()[2]); const double d_15370 = num(c.fn->held_()[3]);  Value x_15386 = c[0]; Value y_15387 = c[1]; Value r_15388 = c[2]; Value a2_15389 = c[3]; Value b_15390 = c[4]; Value cc_15391 = c[5]; 
return ({ const Value t25572 = o_15374; ({ Arr* t25573 = array(5); spread(t25573, f1594(x_15386, y_15387, c2_15369, d_15370)); t25573->push(Value((num(r_15388) / 100.0))); t25573->push(add(a2_15389, Value(t_15368))); t25573->push(add(b_15390, Value(t_15368))); t25573->push(cc_15391); const Value t25573r = invoke(t25572, NM(175), SITE(16768), t25573->a, uint32_t(t25573->n)); keep(t25573); t25573r; }); });
}
// function 52341
Value w1792(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0]; const Value Yb_17172 = c.fn->held_()[1];  Value p_17175 = c[0]; Value i_17176 = c[1]; 
return ({ const Value t29911 = c2_17132; const Value t29912 = element(t29911, (truthy(i_17176) ? TX(102) : TX(103))); ({ const Value t29913[] = {element(p_17175, 0.0), ({ const Value t29914[] = {p_17175}; call(Yb_17172, undefined, t29914, uint32_t(1)); })}; call(t29912, t29911, t29913, uint32_t(2)); }); });
}
// shimmer 56106
Value f2016(double n3_19189, Value z_19190, double N8_19191, Value x02_19192, Box* here3_18601, Box* sunEl_18613, Box* L3_18630, Box* c2_18573, Box* s2_18596, Value world_18575, Box* PX_18609, Box* SP_18674, Box* Y_18731, Box* time_18588, Box* yh_18606, Box* carX_18604, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
double hot4_19193 = ({ double t34244 = ({ Value t34243 = ({ const Value t34241[] = {get(here3_18601->v, NM(104), SITE(22068)), Value(17.0), Value(27.0)}; call(G.ease_225, undefined, t34241, uint32_t(3)); }); (num(t34243) * num(({ const Value t34242[] = {sunEl_18613->v, Value(12.0), Value(30.0)}; call(G.ease_225, undefined, t34242, uint32_t(3)); }))); }); (t34244 * (1.0 - num(get(here3_18601->v, NM(186), SITE(22069))))); });
if ((hot4_19193 < 0.05)) {
return undefined;
}
(void)({ Value t34248 = c2_18573->v; ({ const Value t34247 = ({ const Value t34245[] = {({ const Value t34246[] = {get(L3_18630->v, NM(274), SITE(22070)), G.WHITE8_1702, Value(0.15)}; call(G.mixc2_1629, undefined, t34246, uint32_t(3)); }), Value((0.75 * hot4_19193))}; call(G.css2_1628, undefined, t34245, uint32_t(2)); }); set(t34248, NM(25), t34247, SITE(22071)); t34247; }); });
(void)({ const Value t34249 = c2_18573->v; invoke(t34249, NM(159), SITE(22072), nullptr, uint32_t(0)); });
{ double i_19194 = 0.0;
for (; (i_19194 < 9.0); (i_19194 = (i_19194 + 1.0))) {
{
double gap3_19195 = ((330.0 * num(z_19190)) / 1800.0); double j_19196 = (({ double t34251 = std::floor((num(s2_18596->v) / gap3_19195)); (t34251 + i_19194); }) - 4.0);
if (less(({ const Value t34252[] = {get(world_18575, NM(106), SITE(22073)), Value(875.0), Value(j_19196), Value(n3_19189)}; call(G.hash_226, undefined, t34252, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_19197 = f2216(Value((num(add(Value(j_19196), ({ const Value t34253[] = {get(world_18575, NM(106), SITE(22074)), Value(876.0), Value(j_19196), Value(n3_19189)}; call(G.hash_226, undefined, t34253, uint32_t(4)); }))) * gap3_19195)), z_19190, carX_18604, s2_18596, f3_18594, dz_18586); double q2_19198 = Jround(({ double t34254 = (num(x_19197) - num(x02_19192)); (t34254 / num(SP_18674->v)); }));
if (((q2_19198 < 1.0) || (q2_19198 > (N8_19191 - 2.0)))) {
continue;
}
double W8_19199 = (26.0 + (50.0 * num(({ const Value t34255[] = {get(world_18575, NM(106), SITE(22075)), Value(877.0), Value(j_19196)}; call(G.hash_226, undefined, t34255, uint32_t(3)); })))); Value y_19200 = add(element(Y_18731->v, q2_19198), Value(2.2)); double u_19201 = ((num(time_18588->v) * 5.0) + j_19196);
if (less(y_19200, Value((num(yh_18606->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t34256 = c2_18573->v; ({ const Value t34257[] = {Value((num(x_19197) - W8_19199)), y_19200}; invoke(t34256, NM(166), SITE(22076), t34257, uint32_t(2)); }); });
{ double e_19202 = 1.0;
for (; (e_19202 <= 12.0); (e_19202 = (e_19202 + 1.0))) {
(void)({ const Value t34259 = c2_18573->v; ({ const Value t34260[] = {Value(({ double t34261 = (num(x_19197) - W8_19199); (t34261 + ((W8_19199 * e_19202) / 6.0)); })), Value((num(y_19200) - ({ double t34262 = std::sin(((e_19202 / 12.0) * M_PI)); (t34262 * (1.3 + (0.5 * std::sin((u_19201 + (e_19202 * 1.9)))))); })))}; invoke(t34259, NM(165), SITE(22077), t34260, uint32_t(2)); }); });
} }
{ double e_19203 = 11.0;
for (; (e_19203 >= 0.0); (e_19203 = (e_19203 - 1.0))) {
(void)({ const Value t34264 = c2_18573->v; ({ const Value t34265[] = {Value(({ double t34266 = (num(x_19197) - W8_19199); (t34266 + ((W8_19199 * e_19203) / 6.0)); })), add(y_19200, Value(({ double t34267 = std::sin(((e_19203 / 12.0) * M_PI)); (t34267 * (0.9 + (0.4 * std::sin(((u_19201 * 1.3) + (e_19203 * 2.3)))))); })))}; invoke(t34264, NM(165), SITE(22078), t34265, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t34268 = c2_18573->v; invoke(t34268, NM(161), SITE(22079), nullptr, uint32_t(0)); });
return undefined;
}
// function 57121
Value w2078(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W8_19719 = num(c.fn->held_()[2]); const double m3_19568 = num(c.fn->held_()[3]); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_19720 = num(c.fn->held_()[5]);  const Value t35847 = listOf(c[0]); Value a2_19722 = element(t35847, 0.0); Value b_19723 = element(t35847, 1.0); Value j_19724 = c[1]; 
return ({ const Value t35848 = c2_18573->v; const Value t35849 = element(t35848, (truthy(j_19724) ? TX(102) : TX(103))); ({ const Value t35850[] = {({ Value t35851 = X_19569->v; add(t35851, Value((((num(a2_19722) * W8_19719) * 0.5) * m3_19568))); }), Value(({ Value t35852 = y_19570->v; (num(t35852) - ((num(b_19723) * T5_19720) * m3_19568)); }))}; call(t35849, t35848, t35850, uint32_t(2)); }); });
}
// along3 57472
Value f2108(Value a2_19944, Value b_19945, Value d_19946) { 
Value l_19947 = listed({a2_19944});
{ double i_19948 = (std::floor((num(a2_19944) / num(d_19946))) + 1.0);
for (; ({ double t36463 = (i_19948 * num(d_19946)); (t36463 < (num(b_19945) - 0.01)); }); (i_19948 = (i_19948 + 1.0))) {
if (({ double t36464 = (i_19948 * num(d_19946)); less(Value(t36464), add(a2_19944, Value(0.01)), 1); })) {
(void)({ const Value t36465 = l_19947; ({ const Value t36466[] = {Value((i_19948 * num(d_19946)))}; invoke(t36465, NM(2), SITE(23369), t36466, uint32_t(1)); }); });
}
} }
(void)({ const Value t36467 = l_19947; ({ const Value t36468[] = {b_19945}; invoke(t36467, NM(2), SITE(23370), t36468, uint32_t(1)); }); });
return l_19947;
}
Value w2108(const Call& c) { (void)c;  return Value(f2108(c[0], c[1], c[2])); }
// z 57894
double f2135(Value X_20091, Value world_18575) { 
return (num(f2259(X_20091, world_18575)) - 0.02);
}
// big3 55032
Value f2237(Value v2_20747, Value m3_20748, Value real3_20749, Value st4_18576, Box* f3_18594) { 
return ({ const Value t38550 = ({ const Value t38549 = get(st4_18576, NM(1342), SITE(24592)); !truthy(t38549) ? t38549 : real3_20749; }); truthy(t38550) ? t38550 : Value(Jmax(1.0, (num(v2_20747) / num((truthy(get(st4_18576, NM(1342), SITE(24593))) ? Value(((900.0 * num(m3_20748)) / num(f3_18594->v))) : m3_20748))))); });
}
Value w2237(const Call& c) { (void)c; const Value st4_18576 = c.fn->held_()[0]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2237(c[0], c[1], c[2], st4_18576, f3_18594)); }
// x 58619
Value f2326(Value X_21162, Value z_21163, Box* PX_18609, Value box10_18574, Box* right_18608, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
return ({ const Value t38975[] = {f2216(X_21162, z_21163, carX_18604, s2_18596, f3_18594, dz_18586), Value((num(get(box10_18574, NM(7), SITE(24836))) - 9.0)), add(right_18608->v, Value(9.0))}; call(G.clamp4_222, undefined, t38975, uint32_t(3)); });
}
// e 60255
Value f2362(double d_21380, Value zs_21371, Value K_21363, Value R3_21369) { 
return ({ const Value t39548 = zs_21371; ({ const Value t39549[] = {Value(function(w2363, "", 1, {K_21363, R3_21369, Value(d_21380)}, 2))}; invoke(t39548, NM(16), SITE(25324), t39549, uint32_t(1)); }); });
}
// r 63640
Value f2442(Value n3_21896, Value world_21872, Box* i_21890) { Globals& G = *now_; 
return ({ const Value t40480[] = {get(world_21872, NM(106), SITE(25939)), add(Value(1900.0), n3_21896), i_21890->v}; call(G.hash_226, undefined, t40480, uint32_t(3)); });
}
// house2 63647
Value f2445(Value K_21899, Value P14_21900, Value r_21901, Value mat5_21902, double i_21903) { Globals& G = *now_; 
const Value t40488 = K_21899; needObject(t40488); Value L3_21904 = get(t40488, NM(171), SITE(25950)); Value c2_21905 = get(t40488, NM(128), SITE(25951)); double W8_21906 = (9.5 + (4.6 * num(({ const Value t40489[] = {Value(1.0)}; call(r_21901, undefined, t40489, uint32_t(1)); })))); Value k_21907 = ({ const Value t40490[] = {Value(2.0)}; call(r_21901, undefined, t40490, uint32_t(1)); }); Value wood4_21908 = ({ const Value t40491[] = {({ Value t40493 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t40493, double(i32((num(({ const Value t40492[] = {Value(3.0)}; call(r_21901, undefined, t40492, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40491, uint32_t(1)); }); Value trim_21909 = ({ const Value t40494[] = {({ Value t40496 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t40496, double(i32((num(({ const Value t40495[] = {Value(4.0)}; call(r_21901, undefined, t40495, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40494, uint32_t(1)); }); Value dark5_21910 = ({ const Value t40497[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_21902, undefined, t40497, uint32_t(1)); }); bool all6_21911 = less(get(P14_21900, NM(235), SITE(25952)), Value(3.4), 1);


if (less(k_21907, Value(0.3), 0)) {
{
double H6_21934 = 3.3; double top2_21935 = (5.6 + (1.2 * num(({ const Value t40498[] = {Value(5.0)}; call(r_21901, undefined, t40498, uint32_t(1)); })))); Value n3_21936 = ({ Value t40501 = get(G.NAMES5_1921, NM(1519), SITE(25953)); element(t40501, double(i32(({ Value t40500 = ({ const Value t40499[] = {Value(6.0)}; call(r_21901, undefined, t40499, uint32_t(1)); }); (num(t40500) * num(lengthOf(get(G.NAMES5_1921, NM(1519), SITE(25954)), SITE(25955)))); })) | i32(0.0))); }); Value cut3_21937 = ({ const Value t40502[] = {Value(7.0)}; call(r_21901, undefined, t40502, uint32_t(1)); });
(void)({ const Value t40503 = P14_21900; ({ const Value t40504[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21934), wood4_21908}; invoke(t40503, NM(82), SITE(25956), t40504, uint32_t(5)); }); });
(void)({ const Value t40505 = P14_21900; ({ const Value t40506[] = {(less(cut3_21937, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_21934)}), listed({Value(0.0), Value(top2_21935)}), listed({Value(W8_21906), Value(top2_21935)}), listed({Value(W8_21906), Value(H6_21934)})}) : (less(cut3_21937, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_21934)}), listed({Value(0.0), Value((top2_21935 - 0.8))}), listed({Value((W8_21906 * 0.22)), Value((top2_21935 - 0.8))}), listed({Value((W8_21906 * 0.22)), Value(top2_21935)}), listed({Value((W8_21906 * 0.78)), Value(top2_21935)}), listed({Value((W8_21906 * 0.78)), Value((top2_21935 - 0.8))}), listed({Value(W8_21906), Value((top2_21935 - 0.8))}), listed({Value(W8_21906), Value(H6_21934)})}) : listed({listed({Value(0.0), Value(H6_21934)}), listed({Value(0.0), Value((top2_21935 - 0.5))}), listed({Value((W8_21906 * 0.3)), Value((top2_21935 - 0.5))}), listed({Value((W8_21906 * 0.5)), Value((top2_21935 + 0.4))}), listed({Value((W8_21906 * 0.7)), Value((top2_21935 - 0.5))}), listed({Value(W8_21906), Value((top2_21935 - 0.5))}), listed({Value(W8_21906), Value(H6_21934)})}))), wood4_21908}; invoke(t40505, NM(245), SITE(25957), t40506, uint32_t(2)); }); });
(void)f2446(0.0, W8_21906, 0.0, (top2_21935 - 0.8), all6_21911, P14_21900, K_21899);
(void)f2449(0.8, (W8_21906 * 0.34), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)f2449(((W8_21906 - 0.8) - (W8_21906 * 0.34)), (W8_21906 * 0.34), 9.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40507 = P14_21900; ({ const Value t40508[] = {Value(((W8_21906 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_21910}; invoke(t40507, NM(82), SITE(25958), t40508, uint32_t(5)); }); });
(void)({ const Value t40509 = P14_21900; ({ const Value t40510[] = {Value((W8_21906 * 0.12)), Value((H6_21934 + 0.75)), Value((W8_21906 * 0.76)), Value(1.15), trim_21909}; invoke(t40509, NM(82), SITE(25959), t40510, uint32_t(5)); }); });
(void)({ const Value t40511 = P14_21900; ({ const Value t40512[] = {n3_21936, Value((W8_21906 / 2.0)), Value((H6_21934 + 1.03)), Value(Jmin(0.86, (((W8_21906 * 0.76) / num(lengthOf(n3_21936, SITE(25960)))) * 1.6))), ({ const Value t40513 = K_21899; ({ const Value t40514[] = {(truthy(({ const Value t40515[] = {trim_21909}; call(G.cutColor_1943, undefined, t40515, uint32_t(1)); })) ? G.BLACK8_1887 : G.WHITE9_1885), Value(0.9)}; invoke(t40513, NM(233), SITE(25961), t40514, uint32_t(2)); }); })}; invoke(t40511, NM(37), SITE(25962), t40512, uint32_t(5)); }); });
(void)f2448(2.75, ({ const Value t40516[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_21902, undefined, t40516, uint32_t(1)); }), P14_21900, W8_21906, trim_21909, mat5_21902, L3_21904, K_21899, c2_21905);
if (less(({ const Value t40517[] = {Value(10.0)}; call(r_21901, undefined, t40517, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t40518[] = {K_21899, ({ Obj* t40519 = object(3); copyInto(t40519, P14_21900); t40519->put(NM(83), Value(function(w2450, "X", 1, {P14_21900}, 2))); t40519->put(NM(241), Value(function(w2451, "Y", 1, {P14_21900}, 2))); Value{t40519}; }), Value((W8_21906 * 0.28)), Value(double(i32(i_21903) & i32(63.0)))}; call(G.sleeper_1933, undefined, t40518, uint32_t(4)); });
}
}
} else {
if (less(k_21907, Value(0.46), 0)) {
{
double H6_21940 = 6.6; Value n3_21941 = ({ Value t40521 = get(G.NAMES5_1921, NM(592), SITE(25963)); element(t40521, double(i32((num(({ const Value t40520[] = {Value(6.0)}; call(r_21901, undefined, t40520, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_21942 = ({ const Value t40522[] = {K_21899, Value(i_21903)}; call(G.flick_1896, undefined, t40522, uint32_t(2)); });
(void)({ const Value t40523 = P14_21900; ({ const Value t40524[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21940), wood4_21908}; invoke(t40523, NM(82), SITE(25964), t40524, uint32_t(5)); }); });
(void)f2446(0.0, W8_21906, 3.6, H6_21940, all6_21911, P14_21900, K_21899);
(void)({ const Value t40525 = P14_21900; ({ const Value t40526[] = {listed({listed({Value((-0.3)), Value(H6_21940)}), listed({Value((-0.3)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 * 0.3)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 * 0.5)), Value((H6_21940 + 1.6))}), listed({Value((W8_21906 * 0.7)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 + 0.3)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 + 0.3)), Value(H6_21940)})}), trim_21909}; invoke(t40525, NM(245), SITE(25965), t40526, uint32_t(2)); }); });
{ double e_21944 = 0.0;
for (; (e_21944 < 3.0); (e_21944 = (e_21944 + 1.0))) {
(void)({ double t40528 = (W8_21906 * (0.14 + (0.29 * e_21944))); f2447(t40528, 3.95, 1.25, 1.9, (11.0 + e_21944), P14_21900, K_21899, r_21901, all6_21911); });
} }
(void)f2449(0.7, (W8_21906 * 0.28), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)f2449(((W8_21906 - 0.7) - (W8_21906 * 0.28)), (W8_21906 * 0.28), 9.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40529 = P14_21900; ({ const Value t40530[] = {Value(((W8_21906 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t40531 = K_21899; ({ const Value t40532[] = {({ const Value t40533 = K_21899; ({ const Value t40534[] = {({ const Value t40535 = L3_21904; ({ const Value t40536[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t40535, NM(267), SITE(25966), t40536, uint32_t(1)); }); }), G.WARM9_1886, Value((0.75 * num(get(L3_21904, NM(203), SITE(25967)))))}; invoke(t40533, NM(234), SITE(25968), t40534, uint32_t(3)); }); })}; invoke(t40531, NM(233), SITE(25969), t40532, uint32_t(1)); }); })}; invoke(t40529, NM(82), SITE(25970), t40530, uint32_t(5)); }); });
(void)({ const Value t40537 = P14_21900; ({ const Value t40538[] = {listed({listed({Value(((W8_21906 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W8_21906 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W8_21906 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W8_21906 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t40539[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21902, undefined, t40539, uint32_t(1)); })}; invoke(t40537, NM(245), SITE(25971), t40538, uint32_t(2)); }); });
(void)({ const Value t40540 = P14_21900; ({ const Value t40541[] = {listed({listed({Value(((W8_21906 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W8_21906 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W8_21906 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W8_21906 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t40542[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21902, undefined, t40542, uint32_t(1)); })}; invoke(t40540, NM(245), SITE(25972), t40541, uint32_t(2)); }); });
(void)f2448(3.0, ({ const Value t40543[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_21902, undefined, t40543, uint32_t(1)); }), P14_21900, W8_21906, trim_21909, mat5_21902, L3_21904, K_21899, c2_21905);
Value l_21943 = Value(array());
{ double e_21945 = 0.0;
for (; (e_21945 <= 14.0); (e_21945 = (e_21945 + 1.0))) {
(void)({ const Value t40545 = l_21943; ({ const Value t40546[] = {listed({listed({Value(((W8_21906 * e_21945) / 14.0)), Value(3.75)}), listed({Value(((W8_21906 * e_21945) / 14.0)), Value(4.6)})})}; invoke(t40545, NM(2), SITE(25973), t40546, uint32_t(1)); }); });
} }
(void)({ const Value t40547 = P14_21900; ({ const Value t40548[] = {({ Arr* t40549 = array(2); spread(t40549, l_21943); t40549->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W8_21906), Value(4.62)})})); Value{t40549}; }), trim_21909, Value(0.9)}; invoke(t40547, NM(246), SITE(25974), t40548, uint32_t(3)); }); });
(void)({ const Value t40550 = P14_21900; ({ const Value t40551[] = {Value((W8_21906 * 0.2)), Value(5.98), Value((W8_21906 * 0.6)), Value(0.82), ({ const Value t40552[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_21902, undefined, t40552, uint32_t(1)); })}; invoke(t40550, NM(82), SITE(25975), t40551, uint32_t(5)); }); });
(void)({ const Value t40553[] = {K_21899, P14_21900, n3_21941, Value((W8_21906 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W8_21906 * 0.6) / num(lengthOf(n3_21941, SITE(25976)))) * 1.6))), get(G.NEON2_1889, NM(1097), SITE(25977)), on13_21942}; call(G.neonText_1895, undefined, t40553, uint32_t(8)); });
if (less(get(L3_21904, NM(203), SITE(25978)), Value(0.01), 1)) {
(void)({ const Value t40554[] = {K_21899, ({ const Value t40555 = P14_21900; ({ const Value t40556[] = {Value((W8_21906 / 2.0))}; invoke(t40555, NM(83), SITE(25979), t40556, uint32_t(1)); }); }), ({ const Value t40557 = P14_21900; ({ const Value t40558[] = {Value(6.0)}; invoke(t40557, NM(241), SITE(25980), t40558, uint32_t(1)); }); }), Value((5.0 * num(get(P14_21900, NM(235), SITE(25981))))), get(G.NEON2_1889, NM(1097), SITE(25982)), Value(((0.22 * num(get(L3_21904, NM(203), SITE(25983)))) * num(on13_21942)))}; call(G.glow_1893, undefined, t40554, uint32_t(6)); });
}
}
} else {
if (less(k_21907, Value(0.62), 0)) {
{
double fl_21946 = (2.0 + (less(({ const Value t40559[] = {Value(5.0)}; call(r_21901, undefined, t40559, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_21947 = (3.3 + ((fl_21946 - 1.0) * 2.9)); Value brick2_21948 = ({ const Value t40560[] = {({ Value t40562 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t40562, double(i32((num(({ const Value t40561[] = {Value(6.0)}; call(r_21901, undefined, t40561, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40560, uint32_t(1)); });
(void)({ const Value t40563 = P14_21900; ({ const Value t40564[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21947), brick2_21948}; invoke(t40563, NM(82), SITE(25984), t40564, uint32_t(5)); }); });
(void)({ const Value t40565 = P14_21900; ({ const Value t40566[] = {Value((-0.2)), Value((H6_21947 - 0.1)), Value((W8_21906 + 0.4)), Value(0.7), trim_21909}; invoke(t40565, NM(82), SITE(25985), t40566, uint32_t(5)); }); });
{ double u_21949 = 1.0;
for (; (u_21949 < fl_21946); (u_21949 = (u_21949 + 1.0))) {
{ double e_21950 = 0.0;
for (; (e_21950 < 4.0); (e_21950 = (e_21950 + 1.0))) {
(void)({ double t40570 = (W8_21906 * (0.08 + (0.235 * e_21950))); double t40571 = (3.7 + ((u_21949 - 1.0) * 2.9)); f2447(t40570, t40571, 1.15, 1.7, ({ double t40569 = (12.0 + (u_21949 * 5.0)); (t40569 + e_21950); }), P14_21900, K_21899, r_21901, all6_21911); });
} }
} }
(void)f2449(0.6, (W8_21906 * 0.36), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)f2449((W8_21906 * 0.56), (W8_21906 * 0.36), 9.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40572 = P14_21900; ({ const Value t40573[] = {Value((W8_21906 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_21910}; invoke(t40572, NM(82), SITE(25986), t40573, uint32_t(5)); }); });
(void)({ const Value t40574 = P14_21900; ({ const Value t40575[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W8_21906 - 0.3)), Value(3.0)}), listed({Value((W8_21906 - 0.3)), Value(2.6)})}), ({ const Value t40576[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_21902, undefined, t40576, uint32_t(1)); })}; invoke(t40574, NM(245), SITE(25987), t40575, uint32_t(2)); }); });
if (less(({ const Value t40577[] = {Value(7.0)}; call(r_21901, undefined, t40577, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_21951 = (W8_21906 + 0.25); Value on13_21952 = ({ const Value t40578[] = {K_21899, Value(i_21903)}; call(G.flick_1896, undefined, t40578, uint32_t(2)); }); Value w_21953 = listed({TX(1891), TX(1892), TX(1526), TX(1893), TX(1894)});
(void)({ const Value t40579 = P14_21900; ({ const Value t40580[] = {Value(a2_21951), Value((H6_21947 - 4.6)), Value(1.15), Value(4.9), ({ const Value t40581[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_21902, undefined, t40581, uint32_t(1)); })}; invoke(t40579, NM(82), SITE(25988), t40580, uint32_t(5)); }); });
(void)({ const Value t40582 = w_21953; ({ const Value t40583[] = {Value(function(w2452, "", 2, {K_21899, P14_21900, Value(a2_21951), Value(H6_21947), Value(i_21903), on13_21952}, 2))}; invoke(t40582, NM(21), SITE(25989), t40583, uint32_t(1)); }); });
if (less(get(L3_21904, NM(203), SITE(25990)), Value(0.01), 1)) {
(void)({ const Value t40584[] = {K_21899, ({ const Value t40585 = P14_21900; ({ const Value t40586[] = {Value((a2_21951 + 0.5))}; invoke(t40585, NM(83), SITE(25991), t40586, uint32_t(1)); }); }), ({ const Value t40587 = P14_21900; ({ const Value t40588[] = {Value((H6_21947 - 2.0))}; invoke(t40587, NM(241), SITE(25992), t40588, uint32_t(1)); }); }), Value((4.0 * num(get(P14_21900, NM(235), SITE(25993))))), ({ Value t40589 = G.NEON2_1889; element(t40589, element(G.COLS2_1922, 0.0)); }), Value(((0.2 * num(get(L3_21904, NM(203), SITE(25994)))) * num(on13_21952)))}; call(G.glow_1893, undefined, t40584, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_21907, Value(0.74), 0)) {
{
double H6_21956 = (3.6 + (0.6 * num(({ const Value t40590[] = {Value(5.0)}; call(r_21901, undefined, t40590, uint32_t(1)); })))); Value wall4_21957 = ({ const Value t40591[] = {({ Value t40593 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t40593, double(i32((num(({ const Value t40592[] = {Value(6.0)}; call(r_21901, undefined, t40592, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40591, uint32_t(1)); });
(void)({ const Value t40594 = P14_21900; ({ const Value t40595[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_21956)}), listed({Value((W8_21906 * 0.3)), Value((H6_21956 + 0.5))}), listed({Value((W8_21906 * 0.7)), Value((H6_21956 + 0.5))}), listed({Value(W8_21906), Value(H6_21956)}), listed({Value((W8_21906 + 0.2)), Value(0.0)})}), wall4_21957}; invoke(t40594, NM(245), SITE(25995), t40595, uint32_t(2)); }); });
{ double e_21958 = 0.0;
for (; (e_21958 < 7.0); (e_21958 = (e_21958 + 1.0))) {
(void)({ const Value t40597 = P14_21900; ({ const Value t40598[] = {Value((W8_21906 * (0.08 + (0.14 * e_21958)))), Value((H6_21956 - 0.55)), Value(0.13), ({ const Value t40599[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_21902, undefined, t40599, uint32_t(1)); }), Value(true)}; invoke(t40597, NM(231), SITE(25996), t40598, uint32_t(5)); }); });
} }
(void)f2447(1.1, 0.95, 1.3, 1.3, 11.0, P14_21900, K_21899, r_21901, all6_21911);
(void)f2447((W8_21906 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_21900, K_21899, r_21901, all6_21911);
(void)({ const Value t40600 = P14_21900; ({ const Value t40601[] = {Value(((W8_21906 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t40602[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_21902, undefined, t40602, uint32_t(1)); })}; invoke(t40600, NM(82), SITE(25997), t40601, uint32_t(5)); }); });
{ double e_21959 = 0.0;
for (; (e_21959 < 5.0); (e_21959 = (e_21959 + 1.0))) {
(void)({ const Value t40604 = P14_21900; ({ const Value t40605[] = {Value(((W8_21906 / 2.0) + 0.9)), Value((1.1 + (e_21959 * 0.16))), Value(0.22), Value(0.18), ({ const Value t40606[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_21902, undefined, t40606, uint32_t(1)); }), Value(false)}; invoke(t40604, NM(82), SITE(25998), t40605, uint32_t(6)); }); });
} }
(void)({ const Value t40607 = P14_21900; ({ const Value t40608[] = {({ Value t40610 = listed({TX(1895), TX(1896), TX(1897), TX(1898)}); element(t40610, double(i32((num(({ const Value t40609[] = {Value(7.0)}; call(r_21901, undefined, t40609, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W8_21906 / 2.0)), Value((H6_21956 - 0.15)), Value(0.62), ({ const Value t40611 = K_21899; ({ const Value t40612[] = {G.BLACK8_1887, Value(0.6)}; invoke(t40611, NM(233), SITE(25999), t40612, uint32_t(2)); }); })}; invoke(t40607, NM(37), SITE(26000), t40608, uint32_t(5)); }); });
(void)({ const Value t40613 = P14_21900; ({ const Value t40614[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t40615[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_21902, undefined, t40615, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_21900, NM(235), SITE(26001))))))}; invoke(t40613, NM(246), SITE(26002), t40614, uint32_t(3)); }); });
}
} else {
if (less(k_21907, Value(0.88), 0)) {
{
bool cafe_21960 = less(({ const Value t40616[] = {Value(5.0)}; call(r_21901, undefined, t40616, uint32_t(1)); }), Value(0.6), 0); double H6_21961 = 3.5; Value wall4_21962 = ({ const Value t40617[] = {(cafe_21960 ? ({ Value t40619 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t40619, double(i32((num(({ const Value t40618[] = {Value(6.0)}; call(r_21901, undefined, t40618, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_21902, undefined, t40617, uint32_t(1)); }); Value n3_21963 = (cafe_21960 ? ({ Value t40621 = get(G.NAMES5_1921, NM(1520), SITE(26003)); element(t40621, double(i32((num(({ const Value t40620[] = {Value(7.0)}; call(r_21901, undefined, t40620, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1899)); Value on13_21964 = ({ const Value t40622[] = {K_21899, Value(i_21903)}; call(G.flick_1896, undefined, t40622, uint32_t(2)); }); Value col_21965 = ({ Value t40625 = G.NEON2_1889; element(t40625, ({ Value t40624 = G.COLS2_1922; element(t40624, double(i32((num(({ const Value t40623[] = {Value(8.0)}; call(r_21901, undefined, t40623, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t40626 = P14_21900; ({ const Value t40627[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21961), wall4_21962}; invoke(t40626, NM(82), SITE(26004), t40627, uint32_t(5)); }); });
(void)({ const Value t40628 = P14_21900; ({ const Value t40629[] = {Value((-0.2)), Value(H6_21961), Value((W8_21906 + 0.4)), Value(0.35), ({ const Value t40630[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21902, undefined, t40630, uint32_t(1)); })}; invoke(t40628, NM(82), SITE(26005), t40629, uint32_t(5)); }); });
if (cafe_21960) {
{
(void)f2449(0.6, (W8_21906 * 0.55), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40631 = P14_21900; ({ const Value t40632[] = {Value((W8_21906 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t40633[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21902, undefined, t40633, uint32_t(1)); })}; invoke(t40631, NM(82), SITE(26006), t40632, uint32_t(5)); }); });
(void)({ const Value t40634 = P14_21900; ({ const Value t40635[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W8_21906 * 0.62)), Value(2.1)}), listed({Value((W8_21906 * 0.6)), Value(2.5)})}), ({ const Value t40636[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_21902, undefined, t40636, uint32_t(1)); })}; invoke(t40634, NM(245), SITE(26007), t40635, uint32_t(2)); }); });
}
} else {
{
{ double e_21966 = 0.0;
for (; (e_21966 < 2.0); (e_21966 = (e_21966 + 1.0))) {
{
(void)({ const Value t40638 = P14_21900; ({ const Value t40639[] = {Value((0.6 + (e_21966 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t40640 = K_21899; ({ const Value t40641[] = {({ const Value t40642 = K_21899; ({ const Value t40643[] = {({ const Value t40644 = L3_21904; ({ const Value t40645[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t40644, NM(267), SITE(26008), t40645, uint32_t(1)); }); }), G.WARM9_1886, Value((0.3 * num(get(L3_21904, NM(203), SITE(26009)))))}; invoke(t40642, NM(234), SITE(26010), t40643, uint32_t(3)); }); })}; invoke(t40640, NM(233), SITE(26011), t40641, uint32_t(1)); }); })}; invoke(t40638, NM(82), SITE(26012), t40639, uint32_t(5)); }); });
}
} }
(void)({ const Value t40646 = P14_21900; ({ const Value t40647[] = {Value((W8_21906 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t40648[] = {K_21899, ({ const Value t40649[] = {Value(9.0)}; call(r_21901, undefined, t40649, uint32_t(1)); })}; call(G.pane2_1891, undefined, t40648, uint32_t(2)); })}; invoke(t40646, NM(82), SITE(26013), t40647, uint32_t(5)); }); });
{ double e_21967 = 0.0;
for (; (e_21967 < 4.0); (e_21967 = (e_21967 + 1.0))) {
(void)({ const Value t40651 = P14_21900; ({ const Value t40652[] = {Value((W8_21906 + 0.2)), Value((e_21967 * 0.22)), Value(0.74), Value(0.22), ({ const Value t40653[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_21902, undefined, t40653, uint32_t(1)); })}; invoke(t40651, NM(82), SITE(26014), t40652, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t40654 = P14_21900; ({ const Value t40655[] = {listed({listed({listed({Value((W8_21906 * 0.22)), Value((H6_21961 + 0.3))}), listed({Value((W8_21906 * 0.22)), Value((H6_21961 + 1.0))})}), listed({listed({Value((W8_21906 * 0.78)), Value((H6_21961 + 0.3))}), listed({Value((W8_21906 * 0.78)), Value((H6_21961 + 1.0))})})})}; invoke(t40654, NM(246), SITE(26015), t40655, uint32_t(1)); }); });
(void)({ const Value t40656 = P14_21900; ({ const Value t40657[] = {Value((W8_21906 * 0.1)), Value((H6_21961 + 0.9)), Value((W8_21906 * 0.8)), Value(1.3), ({ const Value t40658[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_21902, undefined, t40658, uint32_t(1)); })}; invoke(t40656, NM(82), SITE(26016), t40657, uint32_t(5)); }); });
(void)({ const Value t40659[] = {K_21899, P14_21900, n3_21963, Value((W8_21906 / 2.0)), Value((H6_21961 + 1.2)), Value(Jmin(1.0, (((W8_21906 * 0.8) / num(lengthOf(n3_21963, SITE(26017)))) * 1.5))), col_21965, on13_21964}; call(G.neonText_1895, undefined, t40659, uint32_t(8)); });
if (less(get(L3_21904, NM(203), SITE(26018)), Value(0.01), 1)) {
(void)({ const Value t40660[] = {K_21899, ({ const Value t40661 = P14_21900; ({ const Value t40662[] = {Value((W8_21906 / 2.0))}; invoke(t40661, NM(83), SITE(26019), t40662, uint32_t(1)); }); }), ({ const Value t40663 = P14_21900; ({ const Value t40664[] = {Value((H6_21961 + 1.4))}; invoke(t40663, NM(241), SITE(26020), t40664, uint32_t(1)); }); }), Value((6.0 * num(get(P14_21900, NM(235), SITE(26021))))), col_21965, Value(((0.26 * num(get(L3_21904, NM(203), SITE(26022)))) * num(on13_21964)))}; call(G.glow_1893, undefined, t40660, uint32_t(6)); });
}
}
} else {
if (less(k_21907, Value(0.94), 0)) {
{
Value white2_21968 = ({ const Value t40665[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_21902, undefined, t40665, uint32_t(1)); });
(void)({ const Value t40666 = P14_21900; ({ const Value t40667[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_21968}; invoke(t40666, NM(82), SITE(26023), t40667, uint32_t(5)); }); });
(void)({ const Value t40668 = P14_21900; ({ const Value t40669[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t40670[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21902, undefined, t40670, uint32_t(1)); })}; invoke(t40668, NM(245), SITE(26024), t40669, uint32_t(2)); }); });
(void)({ const Value t40671 = P14_21900; ({ const Value t40672[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_21968}; invoke(t40671, NM(245), SITE(26025), t40672, uint32_t(2)); }); });
(void)f2446(1.0, 9.0, 0.0, 4.0, all6_21911, P14_21900, K_21899);
(void)({ const Value t40673 = P14_21900; ({ const Value t40674[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_21968}; invoke(t40673, NM(82), SITE(26026), t40674, uint32_t(5)); }); });
(void)({ const Value t40675 = P14_21900; ({ const Value t40676[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t40677[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21902, undefined, t40677, uint32_t(1)); })}; invoke(t40675, NM(245), SITE(26027), t40676, uint32_t(2)); }); });
(void)({ const Value t40678 = P14_21900; ({ const Value t40679[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t40678, NM(246), SITE(26028), t40679, uint32_t(1)); }); });
(void)({ const Value t40680 = P14_21900; ({ const Value t40681[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t40682[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_21902, undefined, t40682, uint32_t(1)); })}; invoke(t40680, NM(82), SITE(26029), t40681, uint32_t(5)); }); });
(void)f2447(1.8, 1.1, 0.9, 1.9, 11.0, P14_21900, K_21899, r_21901, all6_21911);
(void)f2447(7.3, 1.1, 0.9, 1.9, 12.0, P14_21900, K_21899, r_21901, all6_21911);
(void)({ const Value t40683 = P14_21900; ({ const Value t40684[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t40685[] = {K_21899, Value(0.2)}; call(G.pane2_1891, undefined, t40685, uint32_t(2)); }), Value(true)}; invoke(t40683, NM(231), SITE(26030), t40684, uint32_t(5)); }); });
}
} else {
{
Value Q2_21969 = ({ const Value t40686[] = {K_21899, ({ const Value t40687 = P14_21900; ({ const Value t40688[] = {Value(6.0)}; invoke(t40687, NM(83), SITE(26031), t40688, uint32_t(1)); }); }), ({ const Value t40689 = P14_21900; ({ const Value t40690[] = {Value(0.0)}; invoke(t40689, NM(241), SITE(26032), t40690, uint32_t(1)); }); }), get(P14_21900, NM(235), SITE(26033)), get(P14_21900, NM(239), SITE(26034))}; call(G.pen4_1892, undefined, t40686, uint32_t(5)); }); Value rust2_21970 = ({ const Value t40691[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_21902, undefined, t40691, uint32_t(1)); });
(void)({ const Value t40692 = Q2_21969; ({ const Value t40693[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_21970}; invoke(t40692, NM(245), SITE(26035), t40693, uint32_t(2)); }); });
(void)({ const Value t40694 = Q2_21969; ({ const Value t40695[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_21910}; invoke(t40694, NM(245), SITE(26036), t40695, uint32_t(2)); }); });
for (Walk t40696(listed({Value((-1.9)), Value(1.6)})); t40696.next();) { Value a2_21971 = t40696.now();
{
(void)({ const Value t40697 = Q2_21969; ({ const Value t40698[] = {a2_21971, Value(0.42), Value(0.42), ({ const Value t40699[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_21902, undefined, t40699, uint32_t(1)); }), Value(true)}; invoke(t40697, NM(231), SITE(26037), t40698, uint32_t(5)); }); });
(void)({ const Value t40700 = Q2_21969; ({ const Value t40701[] = {a2_21971, Value(0.42), Value(0.18), rust2_21970}; invoke(t40700, NM(231), SITE(26038), t40701, uint32_t(4)); }); });
}
}
(void)({ const Value t40702 = Q2_21969; ({ const Value t40703[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t40702, NM(231), SITE(26039), t40703, uint32_t(5)); }); });
(void)({ const Value t40704 = Q2_21969; ({ const Value t40705[] = {({ const Value t40706 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t40707[] = {Value(function(w2453, "", 1, {}, 2))}; invoke(t40706, NM(16), SITE(26040), t40707, uint32_t(1)); }); })}; invoke(t40704, NM(246), SITE(26041), t40705, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// terraces 73296
Value f2723(Value K_23867, Value n3_23868, Value z_23869, Value i0_23870, Value N8_23871, Value x02_23872, Value dx_23873, Value SP_23874, Value Y_23875) { Globals& G = *now_; 
const Value t44673 = K_23867; needObject(t44673); Value c2_23876 = get(t44673, NM(128), SITE(28496)); Value L3_23877 = get(t44673, NM(171), SITE(28497)); Value css12_23878 = get(t44673, NM(233), SITE(28498)); Value mixc16_23879 = get(t44673, NM(234), SITE(28499)); Value world_23880 = get(t44673, NM(119), SITE(28500)); Value land_23881 = get(t44673, NM(78), SITE(28501)); Value PY_23882 = get(t44673, NM(297), SITE(28502)); Value tone3_23883 = get(t44673, NM(284), SITE(28503)); Value z2_23884 = ({ Value t44674 = G.ROWS4_2235; element(t44674, add(n3_23868, Value(1.0))); }); double dx2_23885 = ({ double t44675 = (num(get(K_23867, NM(1469), SITE(28504))) * num(z2_23884)); (t44675 / num(get(K_23867, NM(181), SITE(28505)))); }); bool tea2_23886 = less(({ Value t44680 = ({ const Value t44677 = get(({ Value t44676 = get(K_23867, NM(372), SITE(28506)); element(t44676, get(K_23867, NM(373), SITE(28507))); }), NM(1555), SITE(28508)); truthy(t44677) ? t44677 : Value(0.0); }); add(t44680, ({ const Value t44679 = get(({ Value t44678 = get(K_23867, NM(372), SITE(28509)); element(t44678, get(K_23867, NM(375), SITE(28510))); }), NM(1555), SITE(28511)); truthy(t44679) ? t44679 : Value(0.0); })); }), Value(0.0), 1); double h0_23887 = (num(element(G.RISE_2275, z_23869)) * (tea2_23886 ? 0.62 : 1.0)); Value sd_23888 = get(world_23880, NM(106), SITE(28512)); Value d0_23889 = ({ const Value t44681[] = {K_23867}; call(G.dayOf_2239, undefined, t44681, uint32_t(1)); }); Value G16_23890 = construct(global(NM(396), SITE(28513)), nullptr, uint32_t(0));
Value H1_23892 = Value(array()); Value H22_23893 = Value(array()); Value ok2_23894 = Value(array());
bool here3_23895 = false;
{ double i_23904 = 0.0;
for (; less(Value(i_23904), N8_23871, 0); (i_23904 = (i_23904 + 1.0))) {
{
double X_23905 = (num(add(i0_23870, Value(i_23904))) * num(dx_23873)); Value x_23906 = add(x02_23872, Value((i_23904 * num(SP_23874)))); Value X2_23907 = ({ Value t44687 = get(K_23867, NM(77), SITE(28514)); add(t44687, Value(({ double t44686 = ({ double t44685 = (num(x_23906) - num(({ const Value t44683 = K_23867; ({ const Value t44684[] = {get(K_23867, NM(77), SITE(28515)), z2_23884}; invoke(t44683, NM(296), SITE(28516), t44684, uint32_t(2)); }); }))); (t44685 * num(add(z2_23884, get(K_23867, NM(285), SITE(28517))))); }); (t44686 / num(get(K_23867, NM(181), SITE(28518)))); }))); });
(void)({ double t44692 = i_23904; ({ const Value t44691 = ({ Value t44690 = get(element(get(land_23881, NM(611), SITE(28519)), n3_23868), NM(182), SITE(28520)); element(t44690, ({ const Value t44688 = land_23881; ({ const Value t44689[] = {n3_23868, get(K_23867, NM(181), SITE(28521)), add(i0_23870, Value(i_23904))}; invoke(t44688, NM(1380), SITE(28522), t44689, uint32_t(3)); }); })); }); put(H1_23892, Value(t44692), t44691); t44691; }); });
(void)({ double t44696 = i_23904; ({ const Value t44695 = ({ const Value t44693 = land_23881; ({ const Value t44694[] = {add(n3_23868, Value(1.0)), get(K_23867, NM(181), SITE(28523)), Value((num(X2_23907) / dx2_23885))}; invoke(t44693, NM(1377), SITE(28524), t44694, uint32_t(3)); }); }); put(H22_23893, Value(t44696), t44695); t44695; }); });
if ((!truthy(i_23904) || (Jmod(num(add(i0_23870, Value(i_23904))), 6.0) == 0.0))) {
(void)(here3_23895 = less(({ const Value t44697 = world_23880; ({ const Value t44698[] = {Value(((std::floor((num(add(i0_23870, Value(i_23904))) / 6.0)) * 6.0) * num(dx_23873))), Value(function(w2726, "", 1, {}, 2))}; invoke(t44697, NM(302), SITE(28525), t44698, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t44703 = i_23904; ({ const Value t44702 = ((here3_23895 && ({ Value t44701 = element(H1_23892, i_23904); less(t44701, add(element(H22_23893, i_23904), Value(1.0)), 1); })) ? add(({ const Value t44699[] = {sd_23888, Value(1950.0), Value(({ double t44700 = (X_23905 / num(add(Value(700.0), z_23869))); (t44700 + (num(n3_23868) * 1.7)); }))}; call(G.noise_227, undefined, t44699, uint32_t(3)); }), Value((tea2_23886 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_23894, Value(t44703), t44702); t44702; }); });
}
} }
double top2_23896 = (-1000000000.0); double low9_23897 = 1000000000.0;
{ double i_23909 = 0.0;
for (; less(Value(i_23909), N8_23871, 0); (i_23909 = (i_23909 + 1.0))) {
if (less(element(ok2_23894, i_23909), Value(0.0), 1)) {
{
(void)(top2_23896 = ({ double t44705 = top2_23896; Jmax(t44705, num(element(H1_23892, i_23909))); }));
(void)(low9_23897 = ({ double t44706 = low9_23897; Jmin(t44706, num(element(H22_23893, i_23909))); }));
}
}
} }
if (({ double t44707 = top2_23896; (t44707 < low9_23897); })) {
return undefined;
}
double j0_23898 = std::ceil((low9_23897 / h0_23887)); double j1_23899 = Jmin(std::floor((top2_23896 / h0_23887)), (j0_23898 + 90.0));
{ Box* j_23913 = box(Value(j0_23898));
for (bool t44708 = false;; t44708 = true) { if (t44708) { j_23913 = box(j_23913->v); (j_23913->v = Value((num(j_23913->v) + 1.0)));
 } if (!less(j_23913->v, Value(j1_23899), 2)) break;
{
Box* run9_23914 = box(Value(array())); double gap3_23915 = 0.0; Value full_23916 = Value(1.0); double was_23917 = 0.0;
double thin2_23918 = (truthy(Jmod(num(j_23913->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t44709[] = {sd_23888, Value(1957.0), j_23913->v}; call(G.hash_226, undefined, t44709, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t44710[] = {sd_23888, Value(1957.0), j_23913->v}; call(G.hash_226, undefined, t44710, uint32_t(3)); })))));
{ double i_23923 = 0.0;
for (; less(Value(i_23923), N8_23871, 0); (i_23923 = (i_23923 + 1.0))) {
{
if (((less(element(ok2_23894, i_23923), Value(0.0), 0) || ({ double t44712 = (num(add(j_23913->v, Value(1.0))) * h0_23887); less(Value(t44712), element(H22_23893, i_23923), 0); })) || ({ double t44713 = ((num(j_23913->v) - 1.0) * h0_23887); less(Value(t44713), element(H1_23892, i_23923), 1); }))) {
{
if (truthy(lengthOf(run9_23914->v, SITE(28526)))) {
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
continue;
}
}
double wob_23924 = (0.8 * num(({ const Value t44714[] = {sd_23888, Value(1951.0), Value(({ double t44715 = ((num(add(i0_23870, Value(i_23923))) * num(SP_23874)) / 70.0); (t44715 + (num(j_23913->v) * 0.35)); }))}; call(G.noise_227, undefined, t44714, uint32_t(3)); }))); double v_23925 = (({ Value t44720 = element(ok2_23894, i_23923); less(t44720, Value(({ double t44719 = (0.3 * num(({ const Value t44716[] = {sd_23888, Value(1955.0), j_23913->v}; call(G.hash_226, undefined, t44716, uint32_t(3)); }))); (t44719 + (0.1 * num(({ const Value t44717[] = {sd_23888, Value(1956.0), ({ double t44718 = (num(add(i0_23870, Value(i_23923))) / 9.0); add(Value(t44718), j_23913->v); })}; call(G.noise_227, undefined, t44717, uint32_t(3)); })))); })), 1); }) ? (num(add(j_23913->v, Value((wob_23924 * 0.55)))) * h0_23887) : NAN);
if (!(less(Value(v_23925), element(H22_23893, i_23923), 1) && less(Value(v_23925), element(H1_23892, i_23923), 0))) {
{
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
continue;
}
}
double u_23926 = ({ double t44722 = (v_23925 - num(element(H22_23893, i_23923))); (t44722 / ({ Value t44721 = element(H1_23892, i_23923); (num(t44721) - num(element(H22_23893, i_23923))); })); }); Value y2_23927 = ({ const Value t44723[] = {element(H22_23893, i_23923), z2_23884}; call(PY_23882, undefined, t44723, uint32_t(2)); });
if (less(y2_23927, add(element(Y_23875, i_23923), Value(2.0)), 0)) {
{
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
continue;
}
}
(void)(gap3_23915 = ({ double t44725 = ((num(y2_23927) - num(element(Y_23875, i_23923))) * h0_23887); (t44725 / ({ Value t44724 = element(H1_23892, i_23923); (num(t44724) - num(element(H22_23893, i_23923))); })); }));
if ((gap3_23915 < thin2_23918)) {
{
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
continue;
}
}
(void)(gap3_23915 = Jmin(gap3_23915, 11.0));
(void)(full_23916 = ({ const Value t44726[] = {Value(({ double t44728 = ((gap3_23915 - thin2_23918) / 1.4); double t44729 = ((v_23925 - num(element(H22_23893, i_23923))) / (0.3 * h0_23887)); double t44730 = (((num(y2_23927) - num(element(Y_23875, i_23923))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t44728, t44729), t44730), (({ Value t44727 = element(H1_23892, i_23923); (num(t44727) - num(element(H22_23893, i_23923))); }) - 1.0)); }))}; call(G.clamp4_222, undefined, t44726, uint32_t(1)); }));
{
double cell3_23928 = std::floor(({ double t44731 = (num(add(i0_23870, Value(i_23923))) * num(dx_23873)); (t44731 / ((num(z_23869) * 0.8) + 90.0)); }));
if (truthy(({ const Value t44732 = lengthOf(run9_23914->v, SITE(28527)); !truthy(t44732) ? t44732 : Value(!(cell3_23928 == was_23917)); }))) {
{
(void)({ const Value t44733 = run9_23914->v; ({ const Value t44734[] = {listed({add(x02_23872, Value((i_23923 * num(SP_23874)))), ({ const Value t44735[] = {y2_23927, element(Y_23875, i_23923), Value(u_23926)}; call(G.mix3_223, undefined, t44735, uint32_t(3)); }), Value(i_23923), Value(gap3_23915), full_23916})}; invoke(t44733, NM(2), SITE(28528), t44734, uint32_t(1)); }); });
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
}
(void)(was_23917 = cell3_23928);
}
(void)({ const Value t44736 = run9_23914->v; ({ const Value t44737[] = {listed({add(x02_23872, Value((i_23923 * num(SP_23874)))), ({ const Value t44738[] = {y2_23927, element(Y_23875, i_23923), Value(u_23926)}; call(G.mix3_223, undefined, t44738, uint32_t(3)); }), Value(i_23923), Value(gap3_23915), full_23916})}; invoke(t44736, NM(2), SITE(28529), t44737, uint32_t(1)); }); });
if (({ Value t44740 = ({ const Value t44739[] = {sd_23888, Value(1954.0), add(i0_23870, Value(i_23923)), j_23913->v}; call(G.hash_226, undefined, t44739, uint32_t(4)); }); less(t44740, Value((num(SP_23874) * 0.0022)), 0); })) {
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
}
} }
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
} }

for (Walk t44741(G16_23890); t44741.next();) { const Value t44742 = listOf(t44741.now()); Value k_23936 = element(t44742, 0.0); Value l_23937 = element(t44742, 1.0);
{
(void)f2729(l_23937, 0.0, 0.5, c2_23876);
bool bushy_23938 = (equal(k_23936, TX(1985)) || equal(k_23936, TX(1164)));
(void)({ const Value t44748 = ({ const Value t44743[] = {({ const Value t44744[] = {z_23869, ({ const Value t44745[] = {({ const Value t44746 = L3_23877; ({ const Value t44747[] = {(bushy_23938 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t44746, NM(267), SITE(28530), t44747, uint32_t(1)); }); }), get(L3_23877, NM(78), SITE(28531)), Value(0.25)}; call(mixc16_23879, undefined, t44745, uint32_t(3)); })}; call(tone3_23883, undefined, t44744, uint32_t(2)); }), Value(0.85)}; call(css12_23878, undefined, t44743, uint32_t(2)); }); set(c2_23876, NM(25), t44748, SITE(28532)); t44748; });
(void)({ const Value t44749 = c2_23876; invoke(t44749, NM(161), SITE(28533), nullptr, uint32_t(0)); });
(void)f2729(l_23937, (bushy_23938 ? 0.62 : 0.42), (bushy_23938 ? (-0.12) : 0.06), c2_23876);
(void)({ const Value t44755 = ((equal(k_23936, TX(57)) || equal(k_23936, TX(36))) ? ({ const Value t44750[] = {K_23867}; call(G.sheen_2270, undefined, t44750, uint32_t(1)); }) : ({ const Value t44751[] = {({ const Value t44752[] = {z_23869, ({ const Value t44753 = L3_23877; ({ const Value t44754[] = {(equal(k_23936, TX(1985)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_23936, TX(1164)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_23936, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_23936, TX(1983)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t44753, NM(267), SITE(28534), t44754, uint32_t(1)); }); })}; call(tone3_23883, undefined, t44752, uint32_t(2)); })}; call(css12_23878, undefined, t44751, uint32_t(1)); })); set(c2_23876, NM(25), t44755, SITE(28535)); t44755; });
(void)({ const Value t44756 = c2_23876; invoke(t44756, NM(161), SITE(28536), nullptr, uint32_t(0)); });
if (equal(k_23936, TX(36))) {
{
(void)({ const Value t44761 = ({ const Value t44757[] = {({ const Value t44758[] = {z_23869, ({ const Value t44759 = L3_23877; ({ const Value t44760[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t44759, NM(267), SITE(28537), t44760, uint32_t(1)); }); })}; call(tone3_23883, undefined, t44758, uint32_t(2)); }), Value(0.4)}; call(css12_23878, undefined, t44757, uint32_t(2)); }); set(c2_23876, NM(25), t44761, SITE(28538)); t44761; });
(void)({ const Value t44762 = c2_23876; invoke(t44762, NM(161), SITE(28539), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t44763 = c2_23876; invoke(t44763, NM(159), SITE(28540), nullptr, uint32_t(0)); });
for (Walk t44764(({ const Value t44765 = G16_23890; invoke(t44765, NM(1296), SITE(28541), nullptr, uint32_t(0)); })); t44764.next();) { Value l_23939 = t44764.now();
for (Walk t44766(l_23939); t44766.next();) { Value q2_23940 = t44766.now();
(void)({ const Value t44767 = q2_23940; ({ const Value t44768[] = {Value(function(w2731, "", 2, {c2_23876}, 2))}; invoke(t44767, NM(21), SITE(28542), t44768, uint32_t(1)); }); });
}
}
(void)({ const Value t44773 = ({ const Value t44769[] = {({ const Value t44770[] = {get(K_23867, NM(48), SITE(28543)), get(L3_23877, NM(274), SITE(28544)), Value((num(({ const Value t44771 = K_23867; ({ const Value t44772[] = {z_23869}; invoke(t44771, NM(292), SITE(28545), t44772, uint32_t(1)); }); })) * 0.8))}; call(mixc16_23879, undefined, t44770, uint32_t(3)); }), Value(0.3)}; call(css12_23878, undefined, t44769, uint32_t(2)); }); set(c2_23876, NM(158), t44773, SITE(28546)); t44773; });
(void)({ const double t44774 = 0.7; set(c2_23876, NM(162), Value(t44774), SITE(28547)); t44774; });
(void)({ const Value t44775 = c2_23876; invoke(t44775, NM(163), SITE(28548), nullptr, uint32_t(0)); });
return undefined;
}
// function 73531
Value w2749(const Call& c) { (void)c;     Value q2_24093 = c[0]; 
return ({ const Value t45142 = get(q2_24093, NM(1558), SITE(28782)); truthy(t45142) ? t45142 : Value(0.0); });
}
// bad 73636
Value f2763(Value X_24191, Value world_24171) { 
return ({ const Value t45424 = world_24171; ({ const Value t45425[] = {X_24191, Value(function(w2764, "", 1, {}, 2))}; invoke(t45424, NM(302), SITE(28954), t45425, uint32_t(2)); }); });
}
// ranks 75577
Value f2793(Value K_24513, Value z_24514, Value i0_24515, Value N8_24516, Value x02_24517, Value dx_24518, Value SP_24519, Value Y_24520) { Globals& G = *now_; 
const Value t46096 = K_24513; needObject(t46096); Value c2_24521 = get(t46096, NM(128), SITE(29323)); Value L3_24522 = get(t46096, NM(171), SITE(29324)); Value css12_24523 = get(t46096, NM(233), SITE(29325)); Value mixc16_24524 = get(t46096, NM(234), SITE(29326)); Value tone3_24525 = get(t46096, NM(284), SITE(29327)); Value world_24526 = get(t46096, NM(119), SITE(29328)); Value PX_24527 = get(t46096, NM(296), SITE(29329)); Value PY_24528 = get(t46096, NM(297), SITE(29330)); Value sd_24529 = get(world_24526, NM(106), SITE(29331)); Value sets2_24530 = element(made(SHAPE(445), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_24514);

for (Walk t46097(sets2_24530); t46097.next();) { Value zz_24541 = t46097.now();
{
double m3_24542 = ({ Value t46098 = get(K_24513, NM(181), SITE(29332)); (num(t46098) / num(add(zz_24541, get(K_24513, NM(285), SITE(29333))))); }); double G16_24543 = 6.6; double a2_24544 = (std::floor((num(({ Value t46101 = get(K_24513, NM(77), SITE(29334)); add(t46101, Value((({ Value t46100 = get(get(K_24513, NM(82), SITE(29335)), NM(7), SITE(29336)); (num(t46100) - num(({ const Value t46099[] = {get(K_24513, NM(77), SITE(29337)), zz_24541}; call(PX_24527, undefined, t46099, uint32_t(2)); }))); }) / m3_24542))); })) / G16_24543)) - 1.0); double b_24545 = (std::ceil((num(({ Value t46104 = get(K_24513, NM(77), SITE(29338)); add(t46104, Value((({ Value t46103 = get(K_24513, NM(300), SITE(29339)); (num(t46103) - num(({ const Value t46102[] = {get(K_24513, NM(77), SITE(29340)), zz_24541}; call(PX_24527, undefined, t46102, uint32_t(2)); }))); }) / m3_24542))); })) / G16_24543)) + 1.0); Value crowns2_24546 = Value(array()); Value palms2_24547 = Value(array()); Value bark2_24548 = Value(array()); Value cups2_24549 = Value(array());
{ double i_24554 = a2_24544;
for (; (i_24554 <= b_24545); (i_24554 = (i_24554 + 1.0))) {
{
double X_24555 = ({ double t46106 = (i_24554 * G16_24543); (t46106 + Jmod((num(zz_24541) * 1.7), G16_24543)); });
if (!truthy(f2796(X_24555, world_24526, sd_24529, K_24513, z_24514))) {
continue;
}
Value x_24556 = ({ const Value t46107[] = {Value(X_24555), zz_24541}; call(PX_24527, undefined, t46107, uint32_t(2)); }); Value y_24557 = (equal(zz_24541, z_24514) ? f2794(X_24555, dx_24518, i0_24515, N8_24516, Y_24520) : ({ Value t46115 = f2794(X_24555, dx_24518, i0_24515, N8_24516, Y_24520); add(t46115, Value(({ Value t46114 = ({ const Value t46108[] = {({ const Value t46109 = get(K_24513, NM(119), SITE(29341)); ({ const Value t46110[] = {Value(X_24555)}; invoke(t46109, NM(40), SITE(29342), t46110, uint32_t(1)); }); }), zz_24541}; call(PY_24528, undefined, t46108, uint32_t(2)); }); (num(t46114) - num(({ const Value t46111[] = {({ const Value t46112 = get(K_24513, NM(119), SITE(29343)); ({ const Value t46113[] = {Value(X_24555)}; invoke(t46112, NM(40), SITE(29344), t46113, uint32_t(1)); }); }), z_24514}; call(PY_24528, undefined, t46111, uint32_t(2)); }))); }))); })); double k_24558 = f2795(X_24555, sd_24529); double t_24559 = (0.92 + (0.16 * num(({ const Value t46116[] = {sd_24529, Value(2322.0), Value(i_24554), Value(double(i32(num(zz_24541)) | i32(0.0)))}; call(G.hash_226, undefined, t46116, uint32_t(4)); }))));
(void)({ const Value t46117 = ((k_24558 == 1.0) ? crowns2_24546 : palms2_24547); ({ const Value t46118[] = {listed({x_24556, y_24557, Value(t_24559), Value(i_24554)})}; invoke(t46117, NM(2), SITE(29345), t46118, uint32_t(1)); }); });
if ((k_24558 == 1.0)) {
{
(void)({ const Value t46119 = bark2_24548; ({ const Value t46120[] = {listed({x_24556, y_24557, Value(t_24559)})}; invoke(t46119, NM(2), SITE(29346), t46120, uint32_t(1)); }); });
if (less(({ const Value t46121[] = {sd_24529, Value(2323.0), Value(i_24554)}; call(G.hash_226, undefined, t46121, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46122 = cups2_24549; ({ const Value t46123[] = {listed({x_24556, y_24557})}; invoke(t46122, NM(2), SITE(29347), t46123, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_24550 = ({ double t46124 = (equal(z_24514, Value(150.0)) ? 0.5 : (equal(z_24514, Value(95.0)) ? 0.3 : 0.12)); (t46124 + (0.3 * (1.0 - num(get(L3_24522, NM(263), SITE(29348)))))); }); Value leaf4_24551 = ({ const Value t46125[] = {({ const Value t46126[] = {({ const Value t46127[] = {z_24514, ({ const Value t46128 = L3_24522; ({ const Value t46129[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t46128, NM(267), SITE(29349), t46129, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46127, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29350)), Value(deep4_24550)}; call(mixc16_24524, undefined, t46126, uint32_t(3)); })}; call(css12_24523, undefined, t46125, uint32_t(1)); }); Value stem2_24552 = ({ const Value t46130[] = {({ const Value t46131[] = {({ const Value t46132[] = {z_24514, ({ const Value t46133 = L3_24522; ({ const Value t46134[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t46133, NM(267), SITE(29351), t46134, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46132, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29352)), Value(deep4_24550)}; call(mixc16_24524, undefined, t46131, uint32_t(3)); })}; call(css12_24523, undefined, t46130, uint32_t(1)); }); Value frondy_24553 = ({ const Value t46135[] = {({ const Value t46136[] = {({ const Value t46137[] = {z_24514, ({ const Value t46138 = L3_24522; ({ const Value t46139[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46138, NM(267), SITE(29353), t46139, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46137, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29354)), Value(deep4_24550)}; call(mixc16_24524, undefined, t46136, uint32_t(3)); })}; call(css12_24523, undefined, t46135, uint32_t(1)); });
if (truthy(lengthOf(crowns2_24546, SITE(29355)))) {
{
(void)({ const Value t46140 = c2_24521; invoke(t46140, NM(159), SITE(29356), nullptr, uint32_t(0)); });
for (Walk t46141(bark2_24548); t46141.next();) { const Value t46142 = listOf(t46141.now()); Value x_24560 = element(t46142, 0.0); Value y_24561 = element(t46142, 1.0); Value t_24562 = element(t46142, 2.0);
{
(void)({ const Value t46143 = c2_24521; ({ const Value t46144[] = {Value((num(x_24560) - (0.17 * m3_24542))), add(y_24561, Value(1.0))}; invoke(t46143, NM(166), SITE(29357), t46144, uint32_t(2)); }); });
(void)({ const Value t46145 = c2_24521; ({ const Value t46146[] = {Value((num(x_24560) - (0.1 * m3_24542))), Value((num(y_24561) - ((9.0 * m3_24542) * num(t_24562))))}; invoke(t46145, NM(165), SITE(29358), t46146, uint32_t(2)); }); });
(void)({ const Value t46147 = c2_24521; ({ const Value t46148[] = {add(x_24560, Value((0.1 * m3_24542))), Value((num(y_24561) - ((9.0 * m3_24542) * num(t_24562))))}; invoke(t46147, NM(165), SITE(29359), t46148, uint32_t(2)); }); });
(void)({ const Value t46149 = c2_24521; ({ const Value t46150[] = {add(x_24560, Value((0.19 * m3_24542))), add(y_24561, Value(1.0))}; invoke(t46149, NM(165), SITE(29360), t46150, uint32_t(2)); }); });
(void)({ const Value t46151 = c2_24521; ({ const Value t46152[] = {x_24560, Value((num(y_24561) - (6.4 * m3_24542)))}; invoke(t46151, NM(166), SITE(29361), t46152, uint32_t(2)); }); });
(void)({ const Value t46153 = c2_24521; ({ const Value t46154[] = {Value((num(x_24560) - (1.7 * m3_24542))), Value((num(y_24561) - (9.6 * m3_24542)))}; invoke(t46153, NM(165), SITE(29362), t46154, uint32_t(2)); }); });
(void)({ const Value t46155 = c2_24521; ({ const Value t46156[] = {Value((num(x_24560) - (1.5 * m3_24542))), Value((num(y_24561) - (9.7 * m3_24542)))}; invoke(t46155, NM(165), SITE(29363), t46156, uint32_t(2)); }); });
(void)({ const Value t46157 = c2_24521; ({ const Value t46158[] = {add(x_24560, Value((0.1 * m3_24542))), Value((num(y_24561) - (6.8 * m3_24542)))}; invoke(t46157, NM(165), SITE(29364), t46158, uint32_t(2)); }); });
(void)({ const Value t46159 = c2_24521; ({ const Value t46160[] = {x_24560, Value((num(y_24561) - (6.9 * m3_24542)))}; invoke(t46159, NM(166), SITE(29365), t46160, uint32_t(2)); }); });
(void)({ const Value t46161 = c2_24521; ({ const Value t46162[] = {add(x_24560, Value((1.6 * m3_24542))), Value((num(y_24561) - (10.0 * m3_24542)))}; invoke(t46161, NM(165), SITE(29366), t46162, uint32_t(2)); }); });
(void)({ const Value t46163 = c2_24521; ({ const Value t46164[] = {add(x_24560, Value((1.8 * m3_24542))), Value((num(y_24561) - (9.9 * m3_24542)))}; invoke(t46163, NM(165), SITE(29367), t46164, uint32_t(2)); }); });
(void)({ const Value t46165 = c2_24521; ({ const Value t46166[] = {add(x_24560, Value((0.1 * m3_24542))), Value((num(y_24561) - (6.3 * m3_24542)))}; invoke(t46165, NM(165), SITE(29368), t46166, uint32_t(2)); }); });
}
}
(void)({ const Value t46167 = stem2_24552; set(c2_24521, NM(25), t46167, SITE(29369)); t46167; });
(void)({ const Value t46168 = c2_24521; invoke(t46168, NM(161), SITE(29370), nullptr, uint32_t(0)); });
(void)({ const Value t46169 = c2_24521; invoke(t46169, NM(159), SITE(29371), nullptr, uint32_t(0)); });
for (Walk t46170(crowns2_24546); t46170.next();) { const Value t46171 = listOf(t46170.now()); Value x_24563 = element(t46171, 0.0); Value y_24564 = element(t46171, 1.0); Value t_24565 = element(t46171, 2.0); Value i_24566 = element(t46171, 3.0);
{ double e_24567 = 0.0;
for (; (e_24567 < 5.0); (e_24567 = (e_24567 + 1.0))) {
{
Value px3_24568 = ({ Value t46174 = add(x_24563, Value((((e_24567 - 2.0) * 1.7) * m3_24542))); add(t46174, Value(((0.8 * m3_24542) * (num(({ const Value t46173[] = {sd_24529, i_24566, Value(e_24567)}; call(G.hash_226, undefined, t46173, uint32_t(3)); })) - 0.5)))); }); double py2_24569 = (num(y_24564) - ((({ double t46176 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24567 - 2.0)) / 2.0)))); (t46176 + (0.8 * num(({ const Value t46175[] = {sd_24529, i_24566, Value(e_24567), Value(3.0)}; call(G.hash_226, undefined, t46175, uint32_t(4)); })))); }) * m3_24542) * num(t_24565))); double w_24570 = ((1.7 + (0.5 * num(({ const Value t46177[] = {sd_24529, i_24566, Value(e_24567), Value(5.0)}; call(G.hash_226, undefined, t46177, uint32_t(4)); })))) * m3_24542);
(void)({ const Value t46178 = c2_24521; ({ const Value t46179[] = {add(px3_24568, Value(w_24570)), Value(py2_24569)}; invoke(t46178, NM(166), SITE(29372), t46179, uint32_t(2)); }); });
(void)({ const Value t46180 = c2_24521; ({ const Value t46181[] = {px3_24568, Value(py2_24569), Value(w_24570), Value((1.45 * m3_24542)), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t46180, NM(160), SITE(29373), t46181, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46182 = leaf4_24551; set(c2_24521, NM(25), t46182, SITE(29374)); t46182; });
(void)({ const Value t46183 = c2_24521; invoke(t46183, NM(161), SITE(29375), nullptr, uint32_t(0)); });
if (less(z_24514, Value(150.0), 0)) {
{
(void)({ const Value t46184 = c2_24521; invoke(t46184, NM(159), SITE(29376), nullptr, uint32_t(0)); });
for (Walk t46185(crowns2_24546); t46185.next();) { const Value t46186 = listOf(t46185.now()); Value x_24571 = element(t46186, 0.0); Value y_24572 = element(t46186, 1.0); Value t_24573 = element(t46186, 2.0); Value i_24574 = element(t46186, 3.0);
{ double e_24575 = 0.0;
for (; (e_24575 < 5.0); (e_24575 = (e_24575 + 1.0))) {
{
Value px3_24576 = ({ Value t46189 = add(x_24571, Value((((e_24575 - 2.0) * 1.7) * m3_24542))); add(t46189, Value(((0.8 * m3_24542) * (num(({ const Value t46188[] = {sd_24529, i_24574, Value(e_24575)}; call(G.hash_226, undefined, t46188, uint32_t(3)); })) - 0.5)))); }); double py2_24577 = (num(y_24572) - ((({ double t46191 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24575 - 2.0)) / 2.0)))); (t46191 + (0.8 * num(({ const Value t46190[] = {sd_24529, i_24574, Value(e_24575), Value(3.0)}; call(G.hash_226, undefined, t46190, uint32_t(4)); })))); }) * m3_24542) * num(t_24573))); double w_24578 = ((1.7 + (0.5 * num(({ const Value t46192[] = {sd_24529, i_24574, Value(e_24575), Value(5.0)}; call(G.hash_226, undefined, t46192, uint32_t(4)); })))) * m3_24542);
(void)({ const Value t46193 = c2_24521; ({ const Value t46194[] = {Value((num(px3_24576) - (w_24578 * 0.7))), Value((py2_24577 - (1.03 * m3_24542)))}; invoke(t46193, NM(166), SITE(29377), t46194, uint32_t(2)); }); });
(void)({ const Value t46195 = c2_24521; ({ const Value t46196[] = {px3_24576, Value(py2_24577), Value(w_24578), Value((1.45 * m3_24542)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t46195, NM(160), SITE(29378), t46196, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46198 = ({ const Value t46197[] = {get(K_24513, NM(48), SITE(29379)), Value(0.3)}; call(css12_24523, undefined, t46197, uint32_t(2)); }); set(c2_24521, NM(158), t46198, SITE(29380)); t46198; });
(void)({ const double t46199 = 0.7; set(c2_24521, NM(162), Value(t46199), SITE(29381)); t46199; });
(void)({ const Value t46200 = c2_24521; invoke(t46200, NM(163), SITE(29382), nullptr, uint32_t(0)); });
}
}
if (equal(z_24514, Value(68.0))) {
{
(void)({ const Value t46201 = c2_24521; invoke(t46201, NM(159), SITE(29383), nullptr, uint32_t(0)); });
for (Walk t46202(cups2_24549); t46202.next();) { const Value t46203 = listOf(t46202.now()); Value x_24579 = element(t46203, 0.0); Value y_24580 = element(t46203, 1.0);
(void)({ const Value t46204 = c2_24521; ({ const Value t46205[] = {add(x_24579, Value((0.1 * m3_24542))), Value((num(y_24580) - (1.35 * m3_24542))), Value((0.26 * m3_24542)), Value((0.2 * m3_24542))}; invoke(t46204, NM(214), SITE(29384), t46205, uint32_t(4)); }); });
}
(void)({ const Value t46209 = ({ const Value t46206[] = {({ const Value t46207 = L3_24522; ({ const Value t46208[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t46207, NM(267), SITE(29385), t46208, uint32_t(1)); }); }), Value(0.9)}; call(css12_24523, undefined, t46206, uint32_t(2)); }); set(c2_24521, NM(25), t46209, SITE(29386)); t46209; });
(void)({ const Value t46210 = c2_24521; invoke(t46210, NM(161), SITE(29387), nullptr, uint32_t(0)); });
(void)({ const Value t46211 = c2_24521; invoke(t46211, NM(159), SITE(29388), nullptr, uint32_t(0)); });
for (Walk t46212(cups2_24549); t46212.next();) { const Value t46213 = listOf(t46212.now()); Value x_24581 = element(t46213, 0.0); Value y_24582 = element(t46213, 1.0);
{
(void)({ const Value t46214 = c2_24521; ({ const Value t46215[] = {Value((num(x_24581) - (0.14 * m3_24542))), Value((num(y_24582) - (1.9 * m3_24542)))}; invoke(t46214, NM(166), SITE(29389), t46215, uint32_t(2)); }); });
(void)({ const Value t46216 = c2_24521; ({ const Value t46217[] = {add(x_24581, Value((0.14 * m3_24542))), Value((num(y_24582) - (1.4 * m3_24542)))}; invoke(t46216, NM(165), SITE(29390), t46217, uint32_t(2)); }); });
}
}
(void)({ const Value t46221 = ({ const Value t46218[] = {({ const Value t46219 = L3_24522; ({ const Value t46220[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t46219, NM(267), SITE(29391), t46220, uint32_t(1)); }); }), Value(0.8)}; call(css12_24523, undefined, t46218, uint32_t(2)); }); set(c2_24521, NM(158), t46221, SITE(29392)); t46221; });
(void)({ const double t46222 = 0.9; set(c2_24521, NM(162), Value(t46222), SITE(29393)); t46222; });
(void)({ const Value t46223 = c2_24521; invoke(t46223, NM(163), SITE(29394), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_24547, SITE(29395)))) {
{
Value SH3_24583 = get(get(K_24513, NM(275), SITE(29396)), NM(1568), SITE(29397));
for (Walk t46224(palms2_24547); t46224.next();) { const Value t46225 = listOf(t46224.now()); Value x_24584 = element(t46225, 0.0); Value y_24585 = element(t46225, 1.0); Value t_24586 = element(t46225, 2.0); Value i_24587 = element(t46225, 3.0);
if (truthy(({ const double t46226 = Jmod(num(i_24587), 9.0); !truthy(t46226) ? Value(t46226) : Value((Jmod(num(add(i_24587, Value(double(i32(num(zz_24541)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_24588 = element(SH3_24583, Jmod((Jmod(num(i_24587), 6.0) + 6.0), 6.0)); Value q2_24589 = (truthy(({ const bool t46227 = less(z_24514, Value(68.0), 1); !t46227 ? Value(t46227) : get(g_24588, NM(553), SITE(29399)); })) ? get(g_24588, NM(553), SITE(29398)) : g_24588); double H6_24590 = ((10.4 * m3_24542) * num(t_24586));
(void)({ const Value t46228 = c2_24521; invoke(t46228, NM(159), SITE(29400), nullptr, uint32_t(0)); });
(void)({ const Value t46229 = K_24513; ({ const Value t46230[] = {c2_24521, q2_24589, x_24584, add(y_24585, Value(1.0)), Value(H6_24590)}; invoke(t46229, NM(278), SITE(29401), t46230, uint32_t(5)); }); });
(void)({ const Value t46231 = frondy_24553; set(c2_24521, NM(25), t46231, SITE(29402)); t46231; });
(void)({ const Value t46232 = c2_24521; invoke(t46232, NM(161), SITE(29403), nullptr, uint32_t(0)); });
(void)({ const Value t46234 = ({ const Value t46233[] = {get(K_24513, NM(48), SITE(29404)), Value((equal(z_24514, Value(68.0)) ? 0.34 : 0.16))}; call(css12_24523, undefined, t46233, uint32_t(2)); }); set(c2_24521, NM(158), t46234, SITE(29405)); t46234; });
(void)({ const double t46235 = 0.6; set(c2_24521, NM(162), Value(t46235), SITE(29406)); t46235; });
(void)({ const Value t46236 = c2_24521; invoke(t46236, NM(163), SITE(29407), nullptr, uint32_t(0)); });
if (truthy(get(g_24588, NM(209), SITE(29408)))) {
{
(void)({ const Value t46237 = c2_24521; invoke(t46237, NM(159), SITE(29409), nullptr, uint32_t(0)); });
(void)({ const Value t46238 = K_24513; ({ const Value t46239[] = {c2_24521, get(g_24588, NM(209), SITE(29410)), x_24584, add(y_24585, Value(1.0)), Value(H6_24590)}; invoke(t46238, NM(278), SITE(29411), t46239, uint32_t(5)); }); });
(void)({ const Value t46245 = ({ const Value t46240[] = {({ const Value t46241[] = {({ const Value t46242[] = {z_24514, ({ const Value t46243 = L3_24522; ({ const Value t46244[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t46243, NM(267), SITE(29412), t46244, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46242, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29413)), Value((deep4_24550 * 0.6))}; call(mixc16_24524, undefined, t46241, uint32_t(3)); })}; call(css12_24523, undefined, t46240, uint32_t(1)); }); set(c2_24521, NM(25), t46245, SITE(29414)); t46245; });
if (equal(z_24514, Value(68.0))) {
(void)({ const Value t46246 = c2_24521; invoke(t46246, NM(161), SITE(29415), nullptr, uint32_t(0)); });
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
return undefined;
}
// function 76051
Value w2829(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24884 = num(c.fn->held_()[0]); const double D9_24886 = num(c.fn->held_()[1]);  Value __24887 = c[0]; Value e_24888 = c[1]; 
return listed({listed({Value((((-h4_24884) + 2.0) + ((num(e_24888) * (G.STOPS_2335 - 4.0)) / 8.0))), Value((D9_24886 + 1.2))}), listed({Value((((-h4_24884) + 2.0) + ((num(e_24888) * (G.STOPS_2335 - 4.0)) / 8.0))), Value(((D9_24886 + 5.9) + (std::sin(((num(e_24888) / 8.0) * M_PI)) * 1.0)))})});
}
// r 76068
Value f2832(Value n3_24920, Value world_24894, Box* i_24914) { Globals& G = *now_; 
return ({ const Value t47016[] = {get(world_24894, NM(106), SITE(29790)), add(Value(2450.0), n3_24920), i_24914->v}; call(G.hash_226, undefined, t47016, uint32_t(3)); });
}
Value w2832(const Call& c) { (void)c; const Value world_24894 = c.fn->held_()[0]; Box* i_24914 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2832(c[0], world_24894, i_24914)); }
// at14 77260
Value f2839(Value X_24938, Value z_24939, Value PX_24931, Value PY_24932, Value H6_24935) { 
return listed({({ const Value t47085[] = {X_24938, z_24939}; call(PX_24931, undefined, t47085, uint32_t(2)); }), ({ const Value t47086[] = {H6_24935, z_24939}; call(PY_24932, undefined, t47086, uint32_t(2)); })});
}
// function 77669
Value w2879(const Call& c) { (void)c;     Value v_25305 = c[0]; 
return Value((num(v_25305) * 0.94));
}
// shoals 81540
Value f2889(Value K_25371) { Globals& G = *now_; 
const Value t48012 = K_25371; needObject(t48012); Value c2_25372 = get(t48012, NM(128), SITE(30293)); Value css12_25373 = get(t48012, NM(233), SITE(30294)); Value mixc16_25374 = get(t48012, NM(234), SITE(30295)); Value L3_25375 = get(t48012, NM(171), SITE(30296)); Value PX_25376 = get(t48012, NM(296), SITE(30297)); Value PY_25377 = get(t48012, NM(297), SITE(30298)); Value f3_25378 = get(t48012, NM(181), SITE(30299)); Value dz_25379 = get(t48012, NM(285), SITE(30300)); Value box10_25380 = get(t48012, NM(82), SITE(30301)); Value right_25381 = get(t48012, NM(300), SITE(30302)); Value sd_25382 = get(get(K_25371, NM(119), SITE(30303)), NM(106), SITE(30304));
if (less(get(L3_25375, NM(263), SITE(30305)), Value(0.02), 0)) {
return undefined;
}
Value pale2_25383 = ({ const Value t48013[] = {({ const Value t48014 = L3_25375; ({ const Value t48015[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t48014, NM(267), SITE(30306), t48015, uint32_t(1)); }); }), get(L3_25375, NM(274), SITE(30307)), Value(0.25)}; call(mixc16_25374, undefined, t48013, uint32_t(3)); }); Value dark5_25384 = ({ const Value t48016[] = {({ const Value t48017 = L3_25375; ({ const Value t48018[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t48017, NM(267), SITE(30308), t48018, uint32_t(1)); }); }), get(L3_25375, NM(78), SITE(30309)), Value(0.2)}; call(mixc16_25374, undefined, t48016, uint32_t(3)); });
{ Box* e_25385 = box(Value(0.0));
for (bool t48019 = false;; t48019 = true) { if (t48019) { e_25385 = box(e_25385->v); (e_25385->v = Value((num(e_25385->v) + 1.0)));
 } if (!less(e_25385->v, Value(7.0), 0)) break;
{
double z_25386 = (150.0 * Jpow(1.42, num(e_25385->v))); double G16_25387 = (z_25386 * 0.95); double m3_25388 = (num(f3_25378) / num(add(Value(z_25386), dz_25379))); Value y_25389 = ({ const Value t48020[] = {Value(0.0), Value(z_25386)}; call(PY_25377, undefined, t48020, uint32_t(2)); });
if ((less(y_25389, get(K_25371, NM(294), SITE(30310)), 1) || less(y_25389, add(get(K_25371, NM(612), SITE(30311)), Value(2.0)), 0))) {
continue;
}
{ Box* i_25390 = box(Value(std::floor((((({ Value t48023 = get(box10_25380, NM(7), SITE(30312)); (num(t48023) - num(({ const Value t48022[] = {Value(0.0), Value(z_25386)}; call(PX_25376, undefined, t48022, uint32_t(2)); }))); }) / m3_25388) - G16_25387) / G16_25387))));
for (bool t48021 = false;; t48021 = true) { if (t48021) { i_25390 = box(i_25390->v); (i_25390->v = Value((num(i_25390->v) + 1.0)));
 } if (!({ Value t48025 = i_25390->v; less(t48025, Value(((((num(right_25381) - num(({ const Value t48024[] = {Value(0.0), Value(z_25386)}; call(PX_25376, undefined, t48024, uint32_t(2)); }))) / m3_25388) + G16_25387) / G16_25387)), 2); })) break;
{

if (less(f2890(0.0, sd_25382, e_25385, i_25390), Value(0.62), 1)) {
continue;
}
double X_25392 = (num(({ Value t48026 = i_25390->v; add(t48026, f2890(1.0, sd_25382, e_25385, i_25390)); })) * G16_25387); double a2_25393 = ({ double t48030 = ({ double t48029 = ({ Value t48027 = get(L3_25375, NM(263), SITE(30313)); (num(t48027) * (less(f2890(2.0, sd_25382, e_25385, i_25390), Value(0.55), 0) ? 0.3 : 0.26)); }); (t48029 * num(({ const Value t48028[] = {K_25371, Value(X_25392), TX(199)}; call(G.share3_2504, undefined, t48028, uint32_t(3)); }))); }); (t48030 * (1.0 - (0.5 * num(get(get(K_25371, NM(120), SITE(30314)), NM(186), SITE(30315)))))); });
if ((a2_25393 < 0.02)) {
continue;
}
Value x_25394 = ({ const Value t48031[] = {Value(X_25392), Value(z_25386)}; call(PX_25376, undefined, t48031, uint32_t(2)); }); double w_25395 = ((G16_25387 * m3_25388) * (0.3 + (0.4 * num(f2890(3.0, sd_25382, e_25385, i_25390))))); double h4_25396 = Jmax(1.0, ({ double t48033 = (num(({ const Value t48032[] = {Value(0.0), Value((z_25386 * 0.86))}; call(PY_25377, undefined, t48032, uint32_t(2)); })) - num(y_25389)); (t48033 * (0.5 + (0.7 * num(f2890(4.0, sd_25382, e_25385, i_25390))))); }));
(void)({ const Value t48035 = ({ const Value t48034[] = {(less(f2890(2.0, sd_25382, e_25385, i_25390), Value(0.55), 0) ? pale2_25383 : dark5_25384), Value(a2_25393)}; call(css12_25373, undefined, t48034, uint32_t(2)); }); set(c2_25372, NM(25), t48035, SITE(30316)); t48035; });
(void)({ const Value t48036 = c2_25372; invoke(t48036, NM(159), SITE(30317), nullptr, uint32_t(0)); });
(void)({ const Value t48037 = c2_25372; ({ const Value t48038[] = {x_25394, y_25389, Value(w_25395), Value(h4_25396), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48037, NM(160), SITE(30318), t48038, uint32_t(7)); }); });
(void)({ const Value t48039 = c2_25372; ({ const Value t48040[] = {add(x_25394, Value((w_25395 * (0.5 - num(f2890(5.0, sd_25382, e_25385, i_25390)))))), add(y_25389, Value((h4_25396 * 0.5))), Value((w_25395 * 0.7)), Value((h4_25396 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48039, NM(160), SITE(30319), t48040, uint32_t(7)); }); });
(void)({ const Value t48041 = c2_25372; invoke(t48041, NM(161), SITE(30320), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 89488
Value w3101(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const double sd_27204 = num(c.fn->held_()[3]); const Value seen2_27123 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value Q2_27114 = c.fn->held_()[6];   
return f3088(TX(2127), Value(X_27201), Value(z_27203), Value(4.0), Value(1.0), Value(double(i32(sd_27204) & i32(7.0))), G.PLANTER_2765, seen2_27123, K_27113, Q2_27114);
}
// function 89835
Value w3156(const Call& c) { (void)c;   const double T4_27461 = num(c.fn->held_()[0]); const Value h4_27434 = c.fn->held_()[1]; const double v_27466 = num(c.fn->held_()[2]);  Value B12_27468 = c[0]; 
return ({ Value t52815 = get(h4_27434, NM(56), SITE(33173)); f3182(B12_27468, T4_27461, t52815, add(get(h4_27434, NM(106), SITE(33174)), Value(v_27466))); });
}
// dress4 92928
Value f3347(Value K_28921, Value o_28922, Value z_28923, Value H6_28924) { 
(void)f3308(K_28921, o_28922, z_28923, H6_28924);
if ((equal(get(o_28922, NM(135), SITE(35165)), TX(2200)) && !truthy(get(o_28922, NM(540), SITE(35166))))) {
{
double id2_28928 = ((std::fabs(num(({ const Value t55972 = get(o_28922, NM(49), SITE(35167)); truthy(t55972) ? t55972 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t55977 = ({ Value t55974 = get(o_28922, NM(77), SITE(35168)); (num(t55974) - (0.52 * num(({ const Value t55973 = get(o_28922, NM(114), SITE(35169)); truthy(t55973) ? t55973 : Value(1.0); })))); }); f3070(K_28921, Value(t55977), z_28923, ({ Obj* t55975 = object(8); copyInto(t55975, f3067(Value(id2_28928))); t55975->put(NM(135), Value(0.97)); t55975->put(NM(113), TX(2201)); t55975->put(NM(114), ({ const Value t55976 = get(o_28922, NM(114), SITE(35170)); truthy(t55976) ? t55976 : Value(1.0); })); t55975->put(NM(145), Value(0.0)); t55975->put(NM(147), Value(0.0)); t55975->put(NM(138), Value(0.0)); t55975->put(NM(49), Value(Jmod(id2_28928, 97.0))); Value{t55975}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_28922, NM(135), SITE(35171)), TX(2202))) {
return undefined;
}
double id_28925 = Jmod(std::fabs(num(({ const Value t55978 = get(o_28922, NM(49), SITE(35172)); truthy(t55978) ? t55978 : Value(0.0); }))), 97.0);
Value d_28926 = ({ const Value t55979 = get(o_28922, NM(114), SITE(35173)); truthy(t55979) ? t55979 : Value(1.0); }); double m3_28927 = ({ Value t55980 = get(K_28921, NM(181), SITE(35174)); (num(t55980) / num(add(z_28923, get(K_28921, NM(285), SITE(35175))))); });
if (!truthy(get(o_28922, NM(540), SITE(35176)))) {
for (Walk t55981(listed({Value((-0.42)), Value(0.4)})); t55981.next();) { Value x_28929 = t55981.now();
{
if ((less(x_28929, Value(0.0), 1) && (Jmod(id_28925, 3.0) == 0.0))) {
continue;
}
Value X_28930 = ({ Value t55982 = get(o_28922, NM(77), SITE(35177)); add(t55982, Value((num(d_28926) * (num(x_28929) - 0.1)))); });
(void)({ Value t55990 = ({ const Value t55983 = K_28921; ({ const Value t55984[] = {X_28930, z_28923}; invoke(t55983, NM(296), SITE(35178), t55984, uint32_t(2)); }); }); Value t55991 = ({ const Value t55985 = K_28921; ({ const Value t55986[] = {({ const Value t55987[] = {X_28930}; call(H6_28924, undefined, t55987, uint32_t(1)); }), z_28923}; invoke(t55985, NM(297), SITE(35179), t55986, uint32_t(2)); }); }); f3323(K_28921, t55990, t55991, m3_28927, made(SHAPE(517), {Value(({ double t55989 = (num(({ const Value t55988 = get(o_28922, NM(49), SITE(35180)); truthy(t55988) ? t55988 : Value(0.0); })) * 3.0); (t55989 + (less(x_28929, Value(0.0), 1) ? 1.0 : 0.0)); })), d_28926, TX(2201), Value(0.5)})); });
}
}
}
(void)f2395(K_28921, o_28922, z_28923, H6_28924, 0.0, Value(function(w3348, "", 2, {K_28921, o_28922}, 2)));
return undefined;
}
Value w3347(const Call& c) { (void)c;  return Value(f3347(c[0], c[1], c[2], c[3])); }
// y 94413
double f3379(double h4_29139, Value base10_29121, double u_29118) { 
return (num(base10_29121) - ((h4_29139 / 1000.0) * u_29118));
}
// function 94442
Value w3383(const Call& c) { (void)c;   const Value c2_29106 = c.fn->held_()[0]; const Value x_29117 = c.fn->held_()[1]; const double u_29118 = num(c.fn->held_()[2]); const Value far7_29113 = c.fn->held_()[3]; const Value base10_29121 = c.fn->held_()[4];  Value r_29155 = c[0]; Value i_29156 = c[1]; 
return ({ const Value t56536 = c2_29106; const Value t56537 = element(t56536, (truthy(i_29156) ? TX(102) : TX(103))); ({ const Value t56538[] = {add(x_29117, Value((num(r_29155) * u_29118))), Value((f3379((f3380(r_29155, far7_29113) - 380.0), base10_29121, u_29118) - 0.3))}; call(t56537, t56536, t56538, uint32_t(2)); }); });
}
// path4 94511
Value f3390(Value c2_29177, Value l1_29207, Value r12_29208, Value l2_29209, Value r22_29210, Value ya_29211, Value yb_29212, Value yc_29213, Value yd_29214) { 
(void)({ const Value t56653 = c2_29177; invoke(t56653, NM(159), SITE(35586), nullptr, uint32_t(0)); });
(void)({ const Value t56654 = c2_29177; ({ Arr* t56655 = array(1); spread(t56655, f3389(0.0, 0.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56655r = invoke(t56654, NM(166), SITE(35587), t56655->a, uint32_t(t56655->n)); keep(t56655); t56655r; }); });
(void)({ const Value t56656 = c2_29177; ({ Arr* t56657 = array(1); spread(t56657, f3389(1.0, 0.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56657r = invoke(t56656, NM(165), SITE(35588), t56657->a, uint32_t(t56657->n)); keep(t56657); t56657r; }); });
(void)({ const Value t56658 = c2_29177; ({ Arr* t56659 = array(1); spread(t56659, f3389(1.0, 1.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56659r = invoke(t56658, NM(165), SITE(35589), t56659->a, uint32_t(t56659->n)); keep(t56659); t56659r; }); });
(void)({ const Value t56660 = c2_29177; ({ Arr* t56661 = array(1); spread(t56661, f3389(0.0, 1.0, l1_29207, r12_29208, l2_29209, r22_29210, ya_29211, yb_29212, yc_29213, yd_29214)); const Value t56661r = invoke(t56660, NM(165), SITE(35590), t56661->a, uint32_t(t56661->n)); keep(t56661); t56661r; }); });
(void)({ const Value t56662 = c2_29177; invoke(t56662, NM(164), SITE(35591), nullptr, uint32_t(0)); });
return undefined;
}
// function 94666
Value w3402(const Call& c) { (void)c;     Value q2_29366 = c[0]; 
return ({ const Value t56991 = get(q2_29366, NM(898), SITE(35762)); truthy(t56991) ? t56991 : Value(0.0); });
}
// shrines 96674
Value f3591(Value K_30703, Value i_30704, Value T4_30705) { Globals& G = *now_; 
Value P14_30706 = ({ const Value t60326[] = {K_30703, T4_30705}; call(G.at6_3072, undefined, t60326, uint32_t(2)); }); Value s2_30707 = get(i_30704, NM(106), SITE(37376)); Value f3_30708 = ({ const Value t60327[] = {K_30703}; call(G.near6_2238, undefined, t60327, uint32_t(1)); }); bool red_30709 = less(({ const Value t60328 = T4_30705; ({ const Value t60329[] = {Value(1.0)}; invoke(t60328, NM(126), SITE(37377), t60329, uint32_t(1)); }); }), Value(0.4), 0); double w_30710 = (8.0 + (3.0 * num(({ const Value t60330 = T4_30705; ({ const Value t60331[] = {Value(2.0)}; invoke(t60330, NM(126), SITE(37378), t60331, uint32_t(1)); }); }))));
(void)({ const Value t60332[] = {K_30703, P14_30706, listed({listed({Value((-12.0)), Value(16.0), TX(2330)}), listed({Value((-8.0)), Value(13.0), TX(2261)}), listed({Value(9.0), Value(15.0), TX(2330)}), listed({Value(13.0), Value(18.0), TX(2330)}), listed({Value(17.0), Value(11.0), TX(2261)})}), s2_30707}; call(G.trees_3077, undefined, t60332, uint32_t(4)); });
(void)f3554(K_30703, P14_30706, 2.0, w_30710, made(SHAPE(559), {s2_30707, Value(red_30709)}));
(void)({ const Value t60333[] = {K_30703, P14_30706, Value((-7.6)), Value(5.4), (red_30709 ? G.VERM_2950 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(560), {(less(({ const Value t60336 = T4_30705; ({ const Value t60337[] = {Value(3.0)}; invoke(t60336, NM(126), SITE(37379), t60337, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t60335 = listed({TX(2334), TX(2335), TX(2336), TX(2337)}); element(t60335, ({ const Value t60334[] = {s2_30707, Value(4.0)}; call(G.mod2_3019, undefined, t60334, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_30709)})}; call(G.torii_2976, undefined, t60333, uint32_t(6)); });
for (Walk t60338(listed({Value((-11.6)), Value((-4.0))})); t60338.next();) { Value a2_30711 = t60338.now();
(void)({ const Value t60339[] = {K_30703, P14_30706, a2_30711, Value(1.9)}; call(G.lantern_3066, undefined, t60339, uint32_t(4)); });
}
(void)({ const Value t60340 = P14_30706; ({ const Value t60341[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t60342[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_30708, undefined, t60342, uint32_t(1)); })}; invoke(t60340, NM(82), SITE(37380), t60341, uint32_t(5)); }); });
(void)({ const Value t60343 = P14_30706; ({ const Value t60344[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t60345[] = {element(G.WOOD4_3061, 0.0)}; call(f3_30708, undefined, t60345, uint32_t(1)); }), Value(1.6)}; invoke(t60343, NM(246), SITE(37381), t60344, uint32_t(3)); }); });
(void)({ const Value t60346 = P14_30706; ({ const Value t60347[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t60348[] = {element(G.TILE5_3060, 0.0)}; call(f3_30708, undefined, t60348, uint32_t(1)); })}; invoke(t60346, NM(245), SITE(37382), t60347, uint32_t(2)); }); });
if (((less(({ const Value t60349 = T4_30705; ({ const Value t60350[] = {Value(5.0)}; invoke(t60349, NM(126), SITE(37383), t60350, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t60351[] = {K_30703}; call(G.hourOf_2954, undefined, t60351, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t60352[] = {K_30703}; call(G.hourOf_2954, undefined, t60352, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t60353 = K_30703; ({ const Value t60354[] = {add(get(i_30704, NM(77), SITE(37384)), Value(1.0)), Value((num(get(i_30704, NM(108), SITE(37385))) - 0.3)), ({ Obj* t60355 = object(2); copyInto(t60355, ({ const Value t60356 = K_30703; ({ const Value t60357[] = {s2_30707}; invoke(t60356, NM(353), SITE(37386), t60357, uint32_t(1)); }); })); t60355->put(NM(114), Value(1.0)); Value{t60355}; })}; invoke(t60353, NM(125), SITE(37387), t60354, uint32_t(3)); }); });
}
return undefined;
}
Value w3591(const Call& c) { (void)c;  return Value(f3591(c[0], c[1], c[2])); }
// cardealer 96720
Value f3594(Value K_30735, Value i_30736, Value T4_30737) { Globals& G = *now_; 
Value P14_30738 = ({ const Value t60454[] = {K_30735, T4_30737}; call(G.at6_3072, undefined, t60454, uint32_t(2)); }); const Value t60455 = K_30735; needObject(t60455); Value L3_30739 = get(t60455, NM(171), SITE(37423)); Value f3_30740 = ({ const Value t60456[] = {K_30735}; call(G.near6_2238, undefined, t60456, uint32_t(1)); }); Value s2_30741 = get(i_30736, NM(106), SITE(37424)); Value q2_30742 = ({ Value t60458 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t60458, ({ const Value t60457[] = {s2_30741, Value(3.0)}; call(G.mod2_3019, undefined, t60457, uint32_t(2)); })); });
(void)({ const Value t60459 = P14_30738; ({ const Value t60460[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t60461[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30740, undefined, t60461, uint32_t(1)); })}; invoke(t60459, NM(82), SITE(37425), t60460, uint32_t(5)); }); });
(void)({ const Value t60462 = P14_30738; ({ const Value t60463[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t60464 = K_30735; ({ const Value t60465[] = {({ const Value t60466 = K_30735; ({ const Value t60467[] = {({ const Value t60468 = K_30735; ({ const Value t60469[] = {({ const Value t60470 = L3_30739; ({ const Value t60471[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t60470, NM(267), SITE(37426), t60471, uint32_t(1)); }); }), get(L3_30739, NM(274), SITE(37427)), Value(0.3)}; invoke(t60468, NM(234), SITE(37428), t60469, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t60472[] = {K_30735}; call(G.eve3_2965, undefined, t60472, uint32_t(1)); })))))}; invoke(t60466, NM(234), SITE(37429), t60467, uint32_t(3)); }); })}; invoke(t60464, NM(233), SITE(37430), t60465, uint32_t(1)); }); })}; invoke(t60462, NM(82), SITE(37431), t60463, uint32_t(5)); }); });
(void)({ const Value t60473 = P14_30738; ({ const Value t60474[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t60475[] = {K_30735, q2_30742, Value(0.8)}; call(G.lit5_2967, undefined, t60475, uint32_t(3)); })}; invoke(t60473, NM(82), SITE(37432), t60474, uint32_t(5)); }); });
(void)({ const Value t60476 = P14_30738; ({ const Value t60477[] = {TX(2345), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t60478 = K_30735; ({ const Value t60479[] = {G.WHITE23_2945, Value(0.97)}; invoke(t60478, NM(233), SITE(37433), t60479, uint32_t(2)); }); })}; invoke(t60476, NM(37), SITE(37434), t60477, uint32_t(5)); }); });
Value l_30743 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t60480(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t60480.next();) { Value a2_30744 = t60480.now();
(void)({ const Value t60481 = P14_30738; ({ const Value t60482[] = {listed({listed({listed({a2_30744, Value(0.0)}), listed({a2_30744, Value(7.0)})})}), ({ const Value t60483[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_30740, undefined, t60483, uint32_t(1)); }), Value(1.4)}; invoke(t60481, NM(246), SITE(37435), t60482, uint32_t(3)); }); });
}
{ double e_30745 = 0.0;
for (; (e_30745 < 22.0); (e_30745 = (e_30745 + 1.0))) {
{
double u_30746 = (e_30745 / 21.0); Value x_30747 = ({ const Value t60485[] = {element(element(l_30743, 0.0), 0.0), element(element(l_30743, 1.0), 0.0), Value(u_30746)}; call(G.mix3_223, undefined, t60485, uint32_t(3)); }); double y_30748 = (6.9 - (0.8 * std::fabs(std::sin(((u_30746 * M_PI) * 2.0))))); double d_30749 = (0.14 * std::sin(({ double t60486 = (num(get(K_30735, NM(123), SITE(37436))) * 3.0); (t60486 + e_30745); })));
(void)({ const Value t60487 = P14_30738; ({ const Value t60488[] = {listed({listed({Value((num(x_30747) - 0.3)), Value(y_30748)}), listed({add(x_30747, Value(0.3)), Value(y_30748)}), listed({add(x_30747, Value(d_30749)), Value((y_30748 - 0.7))})}), ({ const Value t60489[] = {({ Value t60490 = G.BAND_2952; element(t60490, Jmod(e_30745, 6.0)); })}; call(f3_30740, undefined, t60489, uint32_t(1)); }), Value(false)}; invoke(t60487, NM(245), SITE(37437), t60488, uint32_t(3)); }); });
}
} }
(void)({ const Value t60491[] = {K_30735, i_30736, Value((-13.0)), Value(14.0), Value((num(get(i_30736, NM(108), SITE(37438))) - 0.6)), Value((num(get(i_30736, NM(108), SITE(37439))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3073, undefined, t60491, uint32_t(7)); });
{ double e_30750 = 0.0;
for (; (e_30750 < 4.0); (e_30750 = (e_30750 + 1.0))) {
{
(void)({ const Value t60493[] = {K_30735, Value(({ double t60494 = (num(get(i_30736, NM(77), SITE(37440))) - 9.0); (t60494 + (e_30750 * 6.4)); })), Value((num(get(i_30736, NM(108), SITE(37441))) - 3.6)), ({ Value t60496 = listed({TX(2252), TX(2253), TX(2255), TX(2256), TX(2346)}); element(t60496, ({ const Value t60495[] = {add(s2_30741, Value(e_30750)), Value(5.0)}; call(G.mod2_3019, undefined, t60495, uint32_t(2)); })); }), Value(1.0), add(s2_30741, Value((e_30750 * 3.0)))}; call(G.park3_3075, undefined, t60493, uint32_t(6)); });
}
} }
{ double e_30751 = 0.0;
for (; (e_30751 < 3.0); (e_30751 = (e_30751 + 1.0))) {
(void)({ double t60499 = (8.0 + (e_30751 * 1.4)); f3595(K_30735, P14_30738, t60499, 3.0, q2_30742, ({ Value t60498 = listed({TX(2347), TX(2348), TX(2349)}); element(t60498, e_30751); }), undefined); });
} }
return undefined;
}
Value w3594(const Call& c) { (void)c;  return Value(f3594(c[0], c[1], c[2])); }
// yakatabune 96854
Value f3600(Value K_30832, Value i_30833, Value T4_30834) { Globals& G = *now_; 
{ double e_30835 = 0.0;
for (; ({ double t60750 = e_30835; (t60750 < (truthy(get(K_30832, NM(523), SITE(37578))) ? 1.0 : 3.0)); }); (e_30835 = (e_30835 + 1.0))) {
{
const Value t60758 = listOf((truthy(get(K_30832, NM(523), SITE(37582))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t60751 = T4_30834; ({ const Value t60752[] = {Value(1.0)}; invoke(t60751, NM(126), SITE(37579), t60752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t60753[] = {({ Value t60757 = ({ Value t60754 = get(K_30832, NM(123), SITE(37580)); add(t60754, Value((150.0 * e_30835))); }); add(t60757, Value((90.0 * num(({ const Value t60755 = T4_30834; ({ const Value t60756[] = {Value(e_30835)}; invoke(t60755, NM(126), SITE(37581), t60756, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_30835))), Value(190.0), Value(12.0)}; call(G.lap_2036, undefined, t60753, uint32_t(4)); }))); Value u_30836 = element(t60758, 0.0); Value off3_30837 = element(t60758, 1.0); Value h4_30838 = element(t60758, 2.0); Value z_30839 = add(({ Value t60759 = get(i_30833, NM(108), SITE(37583)); add(t60759, Value((e_30835 * 44.0))); }), off3_30837); Value P14_30840 = ({ const Value t60760[] = {K_30832, ({ const Value t60761 = K_30832; ({ const Value t60762[] = {add(get(i_30833, NM(77), SITE(37584)), u_30836), z_30839}; invoke(t60761, NM(296), SITE(37585), t60762, uint32_t(2)); }); }), ({ const Value t60763 = K_30832; ({ const Value t60764[] = {Value(0.0), z_30839}; invoke(t60763, NM(297), SITE(37586), t60764, uint32_t(2)); }); }), Value(({ Value t60765 = get(K_30832, NM(181), SITE(37587)); (num(t60765) / num(add(z_30839, get(K_30832, NM(285), SITE(37588))))); })), get(T4_30834, NM(48), SITE(37589)), ({ const Value t60766[] = {h4_30838, Value(0.26)}; call(G.broad_2038, undefined, t60766, uint32_t(2)); })}; call(G.pen6_2956, undefined, t60760, uint32_t(6)); }); Value g_30841 = get(get(K_30832, NM(128), SITE(37590)), NM(45), SITE(37591));
if ((({ Value t60769 = ({ const Value t60767 = P14_30840; ({ const Value t60768[] = {Value(0.0)}; invoke(t60767, NM(83), SITE(37592), t60768, uint32_t(1)); }); }); less(t60769, Value((num(get(get(K_30832, NM(82), SITE(37593)), NM(7), SITE(37594))) - 60.0)), 0); }) || ({ Value t60772 = ({ const Value t60770 = P14_30840; ({ const Value t60771[] = {Value(0.0)}; invoke(t60770, NM(83), SITE(37595), t60771, uint32_t(1)); }); }); less(t60772, add(get(K_30832, NM(300), SITE(37596)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t60773 = 0.8; set(get(K_30832, NM(128), SITE(37597)), NM(162), Value(t60773), SITE(37598)); t60773; });
Value q2_30842 = get(T4_30834, NM(240), SITE(37599));
(void)({ const Value t60774 = P14_30840; ({ const Value t60775[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t60776[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_30842, undefined, t60776, uint32_t(1)); })}; invoke(t60774, NM(481), SITE(37600), t60775, uint32_t(2)); }); });
(void)({ const Value t60777 = P14_30840; ({ const Value t60778[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t60779 = K_30832; ({ const Value t60780[] = {({ const Value t60781 = K_30832; ({ const Value t60782[] = {({ const Value t60783 = get(K_30832, NM(171), SITE(37601)); ({ const Value t60784[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t60783, NM(267), SITE(37602), t60784, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t60785[] = {K_30832}; call(G.eve3_2965, undefined, t60785, uint32_t(1)); }))))}; invoke(t60781, NM(234), SITE(37603), t60782, uint32_t(3)); }); })}; invoke(t60779, NM(233), SITE(37604), t60780, uint32_t(1)); }); })}; invoke(t60777, NM(82), SITE(37605), t60778, uint32_t(5)); }); });
(void)({ const Value t60786 = P14_30840; ({ const Value t60787[] = {({ const Value t60788 = global(NM(154), SITE(37606)); ({ const Value t60789[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w3601, "", 2, {}, 2))}; invoke(t60788, NM(100), SITE(37607), t60789, uint32_t(2)); }); }), ({ const Value t60790[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_30842, undefined, t60790, uint32_t(1)); }), Value(1.0)}; invoke(t60786, NM(246), SITE(37608), t60787, uint32_t(3)); }); });
(void)({ const Value t60791 = P14_30840; ({ const Value t60792[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t60793[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_30842, undefined, t60793, uint32_t(1)); })}; invoke(t60791, NM(245), SITE(37609), t60792, uint32_t(2)); }); });
Value l_30843 = Value(array());
{ double k_30846 = 0.0;
for (; (k_30846 < 14.0); (k_30846 = (k_30846 + 1.0))) {
(void)({ const Value t60795 = l_30843; ({ const Value t60796[] = {listed({Value(((-9.6) + (k_30846 * 1.42))), Value(2.55)})}; invoke(t60795, NM(2), SITE(37610), t60796, uint32_t(1)); }); });
} }
if (less(get(P14_30840, NM(235), SITE(37611)), Value(2.4), 1)) {
for (Walk t60797(l_30843); t60797.next();) { const Value t60798 = listOf(t60797.now()); Value x_30847 = element(t60798, 0.0); Value y_30848 = element(t60798, 1.0);
(void)({ const Value t60799 = P14_30840; ({ const Value t60800[] = {x_30847, y_30848, Value(0.3), ({ const Value t60801 = K_30832; ({ const Value t60802[] = {({ const Value t60803 = K_30832; ({ const Value t60804[] = {({ const Value t60805 = get(K_30832, NM(171), SITE(37612)); ({ const Value t60806[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t60805, NM(267), SITE(37613), t60806, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t60807[] = {K_30832}; call(G.eve3_2965, undefined, t60807, uint32_t(1)); })}; invoke(t60803, NM(234), SITE(37614), t60804, uint32_t(3)); }); })}; invoke(t60801, NM(233), SITE(37615), t60802, uint32_t(1)); }); }), Value(false)}; invoke(t60799, NM(231), SITE(37616), t60800, uint32_t(5)); }); });
}
}
(void)({ const Value t60808[] = {K_30832, P14_30840, l_30843, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t60809[] = {K_30832}; call(G.eve3_2965, undefined, t60809, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2292, undefined, t60808, uint32_t(6)); });
if (less(({ const Value t60810[] = {K_30832}; call(G.eve3_2965, undefined, t60810, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t60811 = get(K_30832, NM(128), SITE(37617)); invoke(t60811, NM(31), SITE(37618), nullptr, uint32_t(0)); });
(void)({ const Value t60812 = get(K_30832, NM(128), SITE(37619)); ({ const Value t60813[] = {({ const Value t60814 = P14_30840; ({ const Value t60815[] = {Value(0.0)}; invoke(t60814, NM(83), SITE(37620), t60815, uint32_t(1)); }); }), ({ const Value t60816 = P14_30840; ({ const Value t60817[] = {Value((-0.6))}; invoke(t60816, NM(241), SITE(37621), t60817, uint32_t(1)); }); })}; invoke(t60812, NM(180), SITE(37622), t60813, uint32_t(2)); }); });
(void)({ const Value t60818 = get(K_30832, NM(128), SITE(37623)); ({ const Value t60819[] = {Value(1.0), Value(0.16)}; invoke(t60818, NM(155), SITE(37624), t60819, uint32_t(2)); }); });
(void)({ const Value t60820[] = {K_30832, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_30840, NM(235), SITE(37625))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t60821[] = {K_30832}; call(G.eve3_2965, undefined, t60821, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t60820, uint32_t(6)); });
(void)({ const Value t60822 = get(K_30832, NM(128), SITE(37626)); invoke(t60822, NM(38), SITE(37627), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60823 = g_30841; set(get(K_30832, NM(128), SITE(37628)), NM(45), t60823, SITE(37629)); t60823; });
}
} }
return undefined;
}
Value w3600(const Call& c) { (void)c;  return Value(f3600(c[0], c[1], c[2])); }
// robed2 98154
Value f3636(Value K_31090, Value X_31091, Value z_31092, Value seed2_31093, Value o_31094) { Globals& G = *now_; if (missing(o_31094)) o_31094 = Value(object()); 
Value l_31095 = (truthy(get(o_31094, NM(840), SITE(37981))) ? G.COTTON2_3114 : G.SILK2_3113); Value q2_31096 = ({ const Value t61504 = get(o_31094, NM(173), SITE(37982)); truthy(t61504) ? t61504 : element(l_31095, ({ const Value t61502[] = {Value(({ double t61503 = (num(seed2_31093) * 5.0); (t61503 + double(i32(num(seed2_31093)) >> (u32(2.0) & 31))); })), lengthOf(l_31095, SITE(37983))}; call(G.mod2_3019, undefined, t61502, uint32_t(2)); })); }); Value b_31097 = ({ const Value t61509 = get(o_31094, NM(655), SITE(37984)); truthy(t61509) ? t61509 : (truthy(get(o_31094, NM(840), SITE(37985))) ? ({ Value t61506 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t61506, ({ const Value t61505[] = {seed2_31093, Value(3.0)}; call(G.mod2_3019, undefined, t61505, uint32_t(2)); })); }) : ({ Value t61508 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t61508, ({ const Value t61507[] = {seed2_31093, Value(4.0)}; call(G.mod2_3019, undefined, t61507, uint32_t(2)); })); })); }); const Value t61510 = o_31094; needObject(t61510); Value t61511 = get(t61510, NM(114), SITE(37986)); if (t61511.undef()) t61511 = Value(1.0); Value dir_31098 = t61511; Value walk5_31099 = get(t61510, NM(111), SITE(37987)); Value pose3_31100 = get(t61510, NM(113), SITE(37988)); Value t61512 = get(t61510, NM(135), SITE(37989)); if (t61512.undef()) t61512 = Value(1.0); Value k_31101 = t61512; Value has9_31102 = get(t61510, NM(57), SITE(37990)); Value x_31103 = ({ const Value t61513 = K_31090; ({ const Value t61514[] = {X_31091, z_31092}; invoke(t61513, NM(296), SITE(37991), t61514, uint32_t(2)); }); });
if ((less(x_31103, Value((num(get(get(K_31090, NM(82), SITE(37992)), NM(7), SITE(37993))) - 30.0)), 0) || less(x_31103, add(get(K_31090, NM(300), SITE(37994)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t61515 = K_31090; ({ const Value t61516[] = {X_31091, z_31092, ({ Obj* t61517 = object(9); copyInto(t61517, ({ const Value t61518 = K_31090; ({ const Value t61519[] = {seed2_31093}; invoke(t61518, NM(353), SITE(37995), t61519, uint32_t(1)); }); })); t61517->put(NM(130), ({ const Value t61520[] = {q2_31096}; call(G.hex5_3112, undefined, t61520, uint32_t(1)); })); t61517->put(NM(131), ({ const Value t61521[] = {({ const Value t61522 = q2_31096; ({ const Value t61523[] = {Value(function(w3637, "", 1, {}, 2))}; invoke(t61522, NM(16), SITE(37996), t61523, uint32_t(1)); }); })}; call(G.hex5_3112, undefined, t61521, uint32_t(1)); })); t61517->put(NM(114), dir_31098); t61517->put(NM(111), walk5_31099); t61517->put(NM(113), pose3_31100); t61517->put(NM(135), k_31101); t61517->put(NM(57), has9_31102); copyInto(t61517, ({ const Value t61524 = get(o_31094, NM(1615), SITE(37997)); truthy(t61524) ? t61524 : Value(object()); })); Value{t61517}; })}; invoke(t61515, NM(125), SITE(37998), t61516, uint32_t(3)); }); });
double m3_31104 = (({ Value t61525 = get(K_31090, NM(181), SITE(37999)); (num(t61525) / num(add(z_31092, get(K_31090, NM(285), SITE(38000))))); }) * num(k_31101)); double y_31105 = ({ Value t61534 = ({ Value t61532 = ({ const Value t61526 = K_31090; ({ const Value t61527[] = {(less(z_31092, Value(52.0), 0) ? ({ const Value t61528 = get(K_31090, NM(119), SITE(38001)); ({ const Value t61529[] = {X_31091}; invoke(t61528, NM(40), SITE(38002), t61529, uint32_t(1)); }); }) : ({ const Value t61530 = get(K_31090, NM(78), SITE(38003)); ({ const Value t61531[] = {X_31091, z_31092}; invoke(t61530, NM(53), SITE(38004), t61531, uint32_t(2)); }); })), z_31092}; invoke(t61526, NM(297), SITE(38005), t61527, uint32_t(2)); }); }); add(t61532, Value((less(z_31092, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t61534) - (num(({ const Value t61533 = get(o_31094, NM(635), SITE(38006)); truthy(t61533) ? t61533 : Value(0.0); })) * m3_31104)); });
if (((m3_31104 < 6.0) || equal(pose3_31100, TX(866)))) {
return undefined;
}
Value P14_31106 = ({ const Value t61535[] = {K_31090, x_31103, Value(y_31105), Value(m3_31104), ({ const Value t61536 = K_31090; ({ const Value t61537[] = {get(K_31090, NM(48), SITE(38007)), Value(0.5)}; invoke(t61536, NM(233), SITE(38008), t61537, uint32_t(2)); }); }), dir_31098}; call(G.pen6_2956, undefined, t61535, uint32_t(6)); }); Value f3_31107 = ({ const Value t61538[] = {K_31090}; call(G.near6_2238, undefined, t61538, uint32_t(1)); }); double st4_31108 = (equal(walk5_31099, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk5_31099)))));
(void)({ const Value t61539 = P14_31106; ({ const Value t61540[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_31108)), Value(0.1)}), listed({Value((0.2 + st4_31108)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t61541[] = {q2_31096}; call(f3_31107, undefined, t61541, uint32_t(1)); }), Value((m3_31104 > 14.0))}; invoke(t61539, NM(245), SITE(38009), t61540, uint32_t(3)); }); });
(void)({ const Value t61542 = P14_31106; ({ const Value t61543[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_31108)), Value(0.12)})})}), ({ const Value t61544[] = {({ const Value t61545[] = {q2_31096, G.BLACK20_2948, Value(0.3)}; call(G.rgb7_2960, undefined, t61545, uint32_t(3)); })}; call(f3_31107, undefined, t61544, uint32_t(1)); }), Value(0.7)}; invoke(t61542, NM(246), SITE(38010), t61543, uint32_t(3)); }); });
(void)({ const Value t61546 = P14_31106; ({ const Value t61547[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t61548[] = {b_31097}; call(f3_31107, undefined, t61548, uint32_t(1)); }), Value(false)}; invoke(t61546, NM(82), SITE(38011), t61547, uint32_t(6)); }); });
if ((!equal(get(o_31094, NM(1659), SITE(38012)), Value(1.0)) && (m3_31104 > 7.0))) {
(void)({ const Value t61549 = P14_31106; ({ const Value t61550[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t61551[] = {b_31097}; call(f3_31107, undefined, t61551, uint32_t(1)); }), Value(false)}; invoke(t61549, NM(82), SITE(38013), t61550, uint32_t(6)); }); });
}
if (!equal(get(o_31094, NM(1660), SITE(38014)), Value(0.0))) {
(void)({ const Value t61552 = P14_31106; ({ const Value t61553[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t61554[] = {({ const Value t61555[] = {q2_31096, G.BLACK20_2948, Value(0.1)}; call(G.rgb7_2960, undefined, t61555, uint32_t(3)); })}; call(f3_31107, undefined, t61554, uint32_t(1)); }), Value(false)}; invoke(t61552, NM(245), SITE(38015), t61553, uint32_t(3)); }); });
}
return undefined;
}
// function 100991
Value w3670(const Call& c) { (void)c;   const double M7_31377 = num(c.fn->held_()[0]); const double wide4_31369 = num(c.fn->held_()[1]); const double h4_31368 = num(c.fn->held_()[2]); const Value put6_31372 = c.fn->held_()[3]; const Value q2_31373 = c.fn->held_()[4]; const Value side7_31367 = c.fn->held_()[5]; const double d0_31374 = num(c.fn->held_()[6]); const Value y02_31375 = c.fn->held_()[7]; const double lean5_31378 = num(c.fn->held_()[8]); const Value seed2_31370 = c.fn->held_()[9];  const Value t62021 = listOf(c[0]); Value u_31386 = element(t62021, 0.0); Value k_31387 = element(t62021, 1.0); Value e_31388 = c[1]; 
return ({ const Value t62022 = global(NM(154), SITE(38224)); ({ const Value t62023[] = {made(SHAPE(11), {Value(M7_31377)}), Value(function(w3671, "", 2, {Value(M7_31377), Value(wide4_31369), k_31387, e_31388, Value(h4_31368), u_31386, put6_31372, q2_31373, side7_31367, Value(d0_31374), y02_31375, Value(lean5_31378), seed2_31370}, 2))}; invoke(t62022, NM(100), SITE(38225), t62023, uint32_t(2)); }); });
}
// Y 102221
double f3767(Value v_32204, double h4_32174, double high4_32175, double k_32180) { 
return ((h4_32174 + (high4_32175 * 0.2)) + (num(v_32204) * k_32180));
}
// function 104775
Value w3847(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32784 = c[0]; Value X_32785 = c[1]; Value h4_32786 = c[2]; 
if (less(({ const Value t64150[] = {Value(0.0)}; call(h4_32786, undefined, t64150, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_32787 = (less(({ const Value t64154[] = {Value(1.0)}; call(h4_32786, undefined, t64154, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t64152 = add(L3_32661, Value(0.9)); add(t64152, Value((1.2 * num(({ const Value t64151[] = {Value(2.0)}; call(h4_32786, undefined, t64151, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t64153[] = {Value(2.0)}; call(h4_32786, undefined, t64153, uint32_t(1)); })))))); double r_32788 = (0.3 + (0.3 * num(({ const Value t64155[] = {Value(3.0)}; call(h4_32786, undefined, t64155, uint32_t(1)); })))); Value x_32789 = add(X_32785, Value((9.0 * num(({ const Value t64156[] = {Value(4.0)}; call(h4_32786, undefined, t64156, uint32_t(1)); }))))); bool brick2_32790 = less(({ const Value t64157[] = {Value(5.0)}; call(h4_32786, undefined, t64157, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t64158 = listed({listed({x_32789, Value((num(o_32787) - r_32788))}), listed({add(x_32789, Value((1.5 * r_32788))), Value((num(o_32787) - (r_32788 * 0.7)))}), listed({add(x_32789, Value((1.6 * r_32788))), add(o_32787, Value(r_32788))}), listed({Value((num(x_32789) - (0.2 * r_32788))), add(o_32787, Value((r_32788 * 0.8)))})}); f3836(t64158, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_32660); });
{ double k_32791 = 0.0;
for (; (k_32791 < 4.0); (k_32791 = (k_32791 + 1.0))) {
{
Value u_32792 = ({ Value t64160 = add(x_32789, Value(0.12)); add(t64160, Value(((double(i32(k_32791) & i32(1.0)) * r_32788) * 0.72))); }); double g_32793 = ({ double t64161 = (num(o_32787) - (r_32788 * 0.55)); (t64161 + ((double(i32(k_32791) >> (u32(1.0) & 31)) * r_32788) * 0.68)); });
(void)({ Value t64164 = listed({listed({u_32792, Value(g_32793)}), listed({add(u_32792, Value((r_32788 * 0.6))), Value((g_32793 + 0.03))}), listed({add(u_32792, Value((r_32788 * 0.6))), Value((g_32793 + (r_32788 * 0.5)))}), listed({u_32792, Value((g_32793 + (r_32788 * 0.52)))})}); f3836(t64164, ({ const Value t64162[] = {(brick2_32790 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t64163[] = {Value(6.0), Value(k_32791)}; call(h4_32786, undefined, t64163, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim6_3307, undefined, t64162, uint32_t(2)); }), 4.0, undefined, out10_32660); });
}
} }
}
}
return undefined;
}
// join2 105070
Value f3890(double k_33065, Value N8_33040, Box* i_33057, Value n3_33060, Value X_33041) { 
Value m3_33066 = (((k_33065 > 0.0) && (k_33065 < (num(N8_33040) - 1.0))) ? (equal(Value(k_33065), i_33057->v) ? f3889(k_33065, (k_33065 + 1.0), X_33041) : f3889((k_33065 - 1.0), k_33065, X_33041)) : null);
if ((!truthy(m3_33066) || (({ double t64514 = ({ Value t64512 = element(m3_33066, 0.0); (num(t64512) * num(element(n3_33060, 0.0))); }); (t64514 + ({ Value t64513 = element(m3_33066, 1.0); (num(t64513) * num(element(n3_33060, 1.0))); })); }) < 0.3))) {
return n3_33060;
}
Value x_33067 = ({ Value t64515 = element(n3_33060, 0.0); add(t64515, element(m3_33066, 0.0)); }); Value z_33068 = ({ Value t64516 = element(n3_33060, 1.0); add(t64516, element(m3_33066, 1.0)); }); double q3_33069 = (2.0 / ({ double t64517 = (num(x_33067) * num(x_33067)); (t64517 + (num(z_33068) * num(z_33068))); }));
return listed({Value((num(x_33067) * q3_33069)), Value((num(z_33068) * q3_33069))});
}
// t 105081
Value f3891(Value x_33083, Value q2_33073) { 
double u_33084 = ({ double t64519 = (num(x_33083) - num(get(q2_33073, NM(221), SITE(39393)))); (t64519 / ({ Value t64518 = get(q2_33073, NM(126), SITE(39394)); (num(t64518) - num(get(q2_33073, NM(221), SITE(39395)))); })); });
return ({ Value t64521 = get(q2_33073, NM(1294), SITE(39396)); add(t64521, Value((({ Value t64520 = get(q2_33073, NM(1298), SITE(39397)); (num(t64520) - num(get(q2_33073, NM(1294), SITE(39398)))); }) * u_33084))); });
}
// h4 105414
double f3915(double o_33358, double top2_33311, double o0_33308) { 
return (top2_33311 + ((o_33358 - o0_33308) * 0.055));
}
// function 107142
Value w3931(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s3_33448 = c[0]; 
return Value(((((((!truthy(get(s3_33448, NM(573), SITE(40057))) && !truthy(get(s3_33448, NM(249), SITE(40058)))) && less(get(s3_33448, NM(182), SITE(40059)), Value(14.0), 1)) && ({ Value t65381 = get(q2_33430, NM(4), SITE(40060)); less(t65381, Value((0.85 * num(get(s3_33448, NM(4), SITE(40061))))), 0); })) && ({ Value t65383 = ({ const Value t65382[] = {get(q2_33430, NM(222), SITE(40062)), get(q2_33430, NM(223), SITE(40063)), get(s3_33448, NM(222), SITE(40064)), get(s3_33448, NM(223), SITE(40065))}; call(G.cross3_3413, undefined, t65382, uint32_t(4)); }); less(t65383, Value((0.95 * num(get(q2_33430, NM(4), SITE(40066))))), 1); })) && ({ Value t65384 = get(q2_33430, NM(224), SITE(40067)); less(t65384, get(s3_33448, NM(225), SITE(40068)), 1); })) && ({ Value t65385 = get(q2_33430, NM(224), SITE(40069)); less(t65385, add(get(s3_33448, NM(225), SITE(40070)), Value(6.5)), 0); })));
}
// function 107170
Value w3935(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33459 = c.fn->held_()[0];  Value q3_33461 = c[0]; 
return Value((((!equal(q3_33461, s2_33459) && equal(get(q3_33461, NM(1714), SITE(40077)), TX(61))) && less(get(q3_33461, NM(224), SITE(40078)), Value(0.3), 0)) && ({ Value t65393 = ({ const Value t65391[] = {get(q3_33461, NM(222), SITE(40079)), get(q3_33461, NM(223), SITE(40080)), get(s2_33459, NM(222), SITE(40081)), get(s2_33459, NM(223), SITE(40082))}; call(G.cross3_3413, undefined, t65391, uint32_t(4)); }); less(t65393, Value((0.9 * ({ Value t65392 = get(q3_33461, NM(4), SITE(40083)); Jmax(num(t65392), num(get(s2_33459, NM(4), SITE(40084)))); }))), 1); })));
}
// back5 107745
Value f4021(Value x_33900, Value sx_33901, Value n3_33902, Value col2_33903, Value s2_33588, Box* B12_33600, Box* D9_33601, Value tone3_33569, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
Value o_33904 = add(x_33900, Value((num(sx_33901) * 0.03))); Value d_33907 = add(B12_33600->v, Value((num(D9_33601->v) * (0.5 + (0.25 * num(f4022(1.0, s2_33588, sx_33901))))))); Value y_33908 = get(s2_33588, NM(224), SITE(40800)); double top2_33909 = ({ Value t66166 = get(s2_33588, NM(225), SITE(40801)); Jmin(num(t66166), num(add(y_33908, get(s2_33588, NM(182), SITE(40802))))); });
(void)({ Value t66168 = add(B12_33600->v, D9_33601->v); Value t66169 = add(y_33908, Value(0.45)); f4023(B12_33600->v, t66168, y_33908, t66169, ({ const Value t66167[] = {col2_33903, Value(0.7)}; call(G.dark3_3434, undefined, t66167, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
(void)({ Value t66171 = add(B12_33600->v, D9_33601->v); f4023(B12_33600->v, t66171, Value((top2_33909 - 0.28)), Value(top2_33909), ({ const Value t66170[] = {col2_33903, Value(0.82)}; call(G.dark3_3434, undefined, t66170, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
(void)({ double t66173 = (num(d_33907) - 0.62); Value t66174 = add(d_33907, Value(0.62)); Value t66175 = add(y_33908, Value(2.2)); f4023(Value(t66173), t66174, y_33908, t66175, ({ const Value t66172[] = {col2_33903, Value(0.55)}; call(G.dark3_3434, undefined, t66172, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
(void)({ double t66181 = (num(d_33907) - 0.5); Value t66182 = add(d_33907, Value(0.5)); Value t66183 = add(y_33908, Value(2.1)); f4023(Value(t66181), t66182, y_33908, t66183, ({ const Value t66180 = ({ Value t66177; t66177 = ({ const Value t66178 = get(tone3_33569, NM(861), SITE(40803)); if (t66178.none()) goto L66176; element(t66178, (less(f4022(2.0, s2_33588, sx_33901), Value(0.5), 0) ? 0.0 : 1.0)); }); L66176: t66177; }); truthy(t66180) ? t66180 : ({ const Value t66179[] = {col2_33903, Value(0.7)}; call(G.dark3_3434, undefined, t66179, uint32_t(2)); }); }), o_33904, n3_33902, V3_33570, at14_33594); });
Value e2_33910 = add(B12_33600->v, Value((num(D9_33601->v) * (0.16 + (0.14 * num(f4022(3.0, s2_33588, sx_33901)))))));
(void)({ Value t66186 = add(e2_33910, Value(1.2)); Value t66187 = add(y_33908, Value(1.75)); Value t66188 = add(y_33908, Value(2.35)); f4023(e2_33910, t66186, t66187, t66188, ({ const Value t66184[] = {({ const Value t66185 = get(tone3_33569, NM(891), SITE(40804)); truthy(t66185) ? t66185 : col2_33903; }), Value(0.38)}; call(G.dark3_3434, undefined, t66184, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
return undefined;
}
// people6 108940
Value f4130(Value w_34588, Value week2_34589) { Globals& G = *now_; 
Value has9_34590 = ({ const Value t67247[] = {({ const Value t67249 = ({ const Value t67248 = week2_34589; truthy(t67248) ? t67248 : TX(2); }); ({ const Value t67250[] = {TX(197)}; invoke(t67249, NM(20), SITE(41658), t67250, uint32_t(1)); }); })}; construct(global(NM(454), SITE(41659)), t67247, uint32_t(1)); }); Value F6_34591 = get(w_34588, NM(1704), SITE(41660)); Value l_34592 = Value(array());
if (truthy(({ const Value t67251 = has9_34590; ({ const Value t67252[] = {TX(2451)}; invoke(t67251, NM(57), SITE(41661), t67252, uint32_t(1)); }); }))) {
(void)({ const Value t67253 = l_34592; ({ const Value t67254[] = {made(SHAPE(609), {Value((-4.5)), Value(2.3), G.kiosk_6635})}; invoke(t67253, NM(2), SITE(41662), t67254, uint32_t(1)); }); });
}
if (truthy(({ const Value t67255 = has9_34590; ({ const Value t67256[] = {TX(2452)}; invoke(t67255, NM(57), SITE(41663), t67256, uint32_t(1)); }); }))) {
(void)({ const Value t67257 = l_34592; ({ const Value t67258[] = {made(SHAPE(609), {Value((-0.4)), Value(11.2), G.small9_6636})}; invoke(t67257, NM(2), SITE(41664), t67258, uint32_t(1)); }); });
}
if (truthy(({ const Value t67259 = has9_34590; ({ const Value t67260[] = {TX(2453)}; invoke(t67259, NM(57), SITE(41665), t67260, uint32_t(1)); }); }))) {
{
double n3_34593 = std::ceil(({ double t67261 = ((num(F6_34591) - 1.5) - 1.0); (t67261 / G.G10_3306); }));
(void)({ const Value t67262 = l_34592; ({ const Value t67263[] = {made(SHAPE(610), {Value(({ double t67264 = (((n3_34593 * G.G10_3306) + 1.5) - 1.4); Jmin(t67264, num(add(F6_34591, Value(6.0)))); })), Value(0.75), G.carla_6634, Value(1.0)})}; invoke(t67262, NM(2), SITE(41666), t67263, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t67265 = has9_34590; ({ const Value t67266[] = {TX(2454)}; invoke(t67265, NM(57), SITE(41667), t67266, uint32_t(1)); }); }))) {
(void)({ const Value t67267 = l_34592; ({ const Value t67268[] = {made(SHAPE(610), {Value(3.1), Value(0.75), G.carla_6634, Value(1.0)})}; invoke(t67267, NM(2), SITE(41668), t67268, uint32_t(1)); }); });
}
return l_34592;
}
// under12 109467
Value f4172(double X_34802, Value S37_34780, Value sc_34762) { 
return f4191(get(S37_34780, NM(654), SITE(42069)), sc_34762);
}
// P14 109727
Value f4207(Value e_35075, double i_35076, Value A3_35060, double X_35065) { Globals& G = *now_; 
return ({ const Value t68240 = get(A3_35060, NM(1433), SITE(42221)); ({ const Value t68241[] = {Value(X_35065), add(Value(G.MID2_3510), e_35075), ({ const Value t68242[] = {Value(i_35076)}; call(G.ROW5_3506, undefined, t68242, uint32_t(1)); })}; invoke(t68240, NM(826), SITE(42222), t68241, uint32_t(3)); }); });
}
// tone3 109747
Value f4210(Value q2_35093, Value K_35087, Value L3_35088) { Globals& G = *now_; 
return ({ const Value t68260 = K_35087; ({ const Value t68261[] = {({ const Value t68262 = K_35087; ({ const Value t68263[] = {({ const Value t68264 = L3_35088; ({ const Value t68265[] = {({ const Value t68266[] = {q2_35093}; call(G.hex3_1627, undefined, t68266, uint32_t(1)); })}; invoke(t68264, NM(267), SITE(42237), t68265, uint32_t(1)); }); }), get(L3_35088, NM(78), SITE(42238)), Value((0.3 * num(get(L3_35088, NM(203), SITE(42239)))))}; invoke(t68262, NM(234), SITE(42240), t68263, uint32_t(3)); }); })}; invoke(t68260, NM(233), SITE(42241), t68261, uint32_t(1)); }); });
}
Value w4210(const Call& c) { (void)c; const Value K_35087 = c.fn->held_()[0]; const Value L3_35088 = c.fn->held_()[1]; return Value(f4210(c[0], K_35087, L3_35088)); }
// lines 109983
Value f4245(Value sc_35273, Value L3_35274, Value at14_35275, Value out10_35276) { Globals& G = *now_; 
Value w_35277 = get(sc_35273, NM(4), SITE(42523)); Value land_35278 = get(sc_35273, NM(78), SITE(42524)); Value V3_35279 = Value(array()); Value S03_35280 = get(out10_35276, NM(77), SITE(42525)); Value S110_35281 = add(S03_35280, get(out10_35276, NM(58), SITE(42526)));
if (truthy(({ const Value t68638 = get(land_35278, NM(848), SITE(42527)); truthy(t68638) ? t68638 : get(get(w_35277, NM(78), SITE(42528)), NM(848), SITE(42529)); }))) {
return undefined;
}
for (Walk t68639(listed({Value(true), Value(false)})); t68639.next();) { Value pole2_35282 = t68639.now();
{
double gap3_35283 = (truthy(pole2_35282) ? 46.0 : 300.0); double z_35284 = (truthy(pole2_35282) ? 59.0 : 150.0);
{ double i_35293 = (std::floor((num(S03_35280) / gap3_35283)) - 1.0);
for (; less(Value((i_35293 * gap3_35283)), S110_35281, 0); (i_35293 = (i_35293 + 1.0))) {
{
Value a2_35294 = f4246(i_35293, w_35277, gap3_35283, pole2_35282, sc_35273, land_35278, z_35284, out10_35276);
if (((!truthy(a2_35294) || less(get(a2_35294, NM(83), SITE(42530)), S03_35280, 0)) || less(get(a2_35294, NM(83), SITE(42531)), S110_35281, 3))) {
continue;
}
Value b_35295 = f4246((i_35293 + 1.0), w_35277, gap3_35283, pole2_35282, sc_35273, land_35278, z_35284, out10_35276);
if ((!truthy(b_35295) && !truthy(f4246((i_35293 - 1.0), w_35277, gap3_35283, pole2_35282, sc_35273, land_35278, z_35284, out10_35276)))) {
continue;
}
Value P14_35296 = ({ Obj* t68641 = object(2); copyInto(t68641, get(a2_35294, NM(221), SITE(42532))); t68641->put(NM(200), get(a2_35294, NM(182), SITE(42533))); Value{t68641}; });
if (truthy(pole2_35282)) {
{
Value col_35297 = ({ const Value t68642 = sc_35273; ({ const Value t68643[] = {G.WOOD5_3533, Value(0.3)}; invoke(t68642, NM(281), SITE(42534), t68643, uint32_t(2)); }); }); double T4_35298 = 8.5;
(void)({ const Value t68644 = sc_35273; ({ const Value t68645[] = {L3_35274, P14_35296, at14_35275, get(a2_35294, NM(112), SITE(42535)), Value(0.26), Value(T4_35298), Value(0.26), col_35297}; invoke(t68644, NM(882), SITE(42536), t68645, uint32_t(8)); }); });
(void)({ const Value t68646 = sc_35273; ({ const Value t68647[] = {L3_35274, P14_35296, at14_35275, get(a2_35294, NM(112), SITE(42537)), Value(1.9), Value(0.12), Value(0.12), col_35297, Value((T4_35298 * 0.93))}; invoke(t68646, NM(882), SITE(42538), t68647, uint32_t(9)); }); });
if (truthy(b_35295)) {
for (Walk t68648(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t68648.next();) { const Value t68649 = listOf(t68648.now()); Value v_35299 = element(t68649, 0.0); Value y_35300 = element(t68649, 1.0);
(void)({ Value t68654 = ({ const Value t68650[] = {sc_35273, out10_35276, get(a2_35294, NM(83), SITE(42539)), add(get(a2_35294, NM(112), SITE(42540)), v_35299), ({ Value t68651 = get(a2_35294, NM(182), SITE(42541)); add(t68651, Value((T4_35298 * num(y_35300)))); })}; call(G.place5_3540, undefined, t68650, uint32_t(5)); }); f4242(V3_35279, t68654, ({ const Value t68652[] = {sc_35273, out10_35276, get(b_35295, NM(83), SITE(42542)), add(get(b_35295, NM(112), SITE(42543)), v_35299), ({ Value t68653 = get(b_35295, NM(182), SITE(42544)); add(t68653, Value((T4_35298 * num(y_35300)))); })}; call(G.place5_3540, undefined, t68652, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_35301 = (num(get(a2_35294, NM(182), SITE(42545))) - 1.0); Value e_35302 = listed({({ Value t68657 = get(P14_35296, NM(7), SITE(42546)); add(t68657, Value(({ Value t68656 = get(P14_35296, NM(128), SITE(42547)); (num(t68656) * num(({ const Value t68655[] = {get(a2_35294, NM(221), SITE(42548)), get(a2_35294, NM(112), SITE(42549))}; call(G.bow2_3193, undefined, t68655, uint32_t(2)); }))); }))); }), Value((f3_35301 - num(get(out10_35276, NM(8), SITE(42550))))), ({ Value t68660 = get(P14_35296, NM(108), SITE(42551)); add(t68660, Value(({ Value t68659 = get(P14_35296, NM(115), SITE(42552)); (num(t68659) * num(({ const Value t68658[] = {get(a2_35294, NM(221), SITE(42553)), get(a2_35294, NM(112), SITE(42554))}; call(G.bow2_3193, undefined, t68658, uint32_t(2)); }))); }))); })}); double T4_35303 = 46.0;
for (Walk t68661(listed({listed({get(P14_35296, NM(128), SITE(42555)), get(P14_35296, NM(115), SITE(42556))}), listed({get(P14_35296, NM(115), SITE(42557)), Value((-num(get(P14_35296, NM(128), SITE(42558)))))})})); t68661.next();) { const Value t68662 = listOf(t68661.now()); Value dx_35304 = element(t68662, 0.0); Value dz_35305 = element(t68662, 1.0);
{
double r_35306 = 8.6;
(void)({ const Value t68663[] = {V3_35279, f4247((-1.0), 0.0, e_35302, dx_35304, r_35306, dz_35305), f4247(1.0, 0.0, e_35302, dx_35304, r_35306, dz_35305), f4247(1.0, T4_35303, e_35302, dx_35304, r_35306, dz_35305), f4247((-1.0), T4_35303, e_35302, dx_35304, r_35306, dz_35305), element(G.PYLON_3537, 0.0), Value(0.0), element(G.PYLON_3537, 1.0), Value(1.0)}; call(G.quad_3539, undefined, t68663, uint32_t(9)); });
}
}
if (truthy(b_35295)) {
for (Walk t68664(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t68664.next();) { const Value t68665 = listOf(t68664.now()); Value v_35310 = element(t68665, 0.0); Value y_35311 = element(t68665, 1.0);
(void)({ Value t68668 = ({ const Value t68666[] = {sc_35273, out10_35276, get(a2_35294, NM(83), SITE(42559)), add(get(a2_35294, NM(112), SITE(42560)), v_35310), add(get(a2_35294, NM(182), SITE(42561)), y_35311)}; call(G.place5_3540, undefined, t68666, uint32_t(5)); }); f4242(V3_35279, t68668, ({ const Value t68667[] = {sc_35273, out10_35276, get(b_35295, NM(83), SITE(42562)), add(get(b_35295, NM(112), SITE(42563)), v_35310), add(get(b_35295, NM(182), SITE(42564)), y_35311)}; call(G.place5_3540, undefined, t68667, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t68669[] = {sc_35273, out10_35276, V3_35279}; call(G.hang_3538, undefined, t68669, uint32_t(3)); });
return undefined;
}
// at14 112722
Value f4313(Value l_35733, Value y_35734, Value base10_35720, double N8_35724) { Globals& G = *now_; 
Value i_35735 = ({ const Value t69184[] = {Value((num(y_35734) - num(base10_35720))), Value(0.0), Value((N8_35724 - 1.0))}; call(G.clamp4_222, undefined, t69184, uint32_t(3)); }); double a2_35736 = std::floor(num(i_35735));
return ({ const Value t69185[] = {element(l_35733, a2_35736), element(l_35733, Jmin((N8_35724 - 1.0), (a2_35736 + 1.0))), Value((num(i_35735) - a2_35736))}; call(G.mix3_223, undefined, t69185, uint32_t(3)); });
}
// px3 112763
double f4329(Value x_35807, double y_35808, Value high4_35776, Value S37_35775) { Globals& G = *now_; 
return (num(({ double t69442 = (num(({ const Value t69440[] = {Value(Jround(y_35808)), Value(0.0), Value((num(high4_35776) - 1.0))}; call(G.clamp4_222, undefined, t69440, uint32_t(3)); })) * num(S37_35775)); add(Value(t69442), ({ const Value t69441[] = {Value(Jround(num(x_35807))), Value(0.0), Value((num(S37_35775) - 1.0))}; call(G.clamp4_222, undefined, t69441, uint32_t(3)); })); })) * 4.0);
}
// f3 113389
Value w4445(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113863
Value w4548(const Call& c) { (void)c;     Value v_37065 = c[0]; 
return Value((num(v_37065) / 255.0));
}
// fend 117525
Value f4610(Value P14_37347) { Globals& G = *now_; 
Value d_37348 = ({ const Value t72098[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3627, undefined, t72098, uint32_t(4)); });
(void)({ const Value t72099 = P14_37347; ({ const Value t72100[] = {d_37348, TX(1446)}; invoke(t72099, NM(96), SITE(44337), t72100, uint32_t(2)); }); });
(void)({ const Value t72101 = P14_37347; ({ const Value t72102[] = {d_37348, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.5), G.SH_3636, Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t72101, NM(1806), SITE(44338), t72102, uint32_t(4)); }); });
(void)({ const Value t72103 = P14_37347; ({ const Value t72104[] = {d_37348, Value(0.6), TX(2505), Value(0.7)}; invoke(t72103, NM(1805), SITE(44339), t72104, uint32_t(4)); }); });
return undefined;
}
// function 132975
Value w4663(const Call& c) { (void)c;   const double cr_37622 = num(c.fn->held_()[0]); Box* X_37624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37623 = num(c.fn->held_()[2]);  Value q2_37634 = c[0]; Value i_37635 = c[1]; 
return Value(({ double t72639 = (num(q2_37634) * cr_37622); (t72639 - (num(element(X_37624->v, i_37635)) * sr_37623)); }));
}
// function 136576
Value w4688(const Call& c) { (void)c;   const double s2_37807 = num(c.fn->held_()[0]);  const Value t73061 = listOf(c[0]); Value u_37816 = element(t73061, 0.0); Value v_37817 = element(t73061, 1.0); 
return listed({Value(((-num(u_37816)) * s2_37807)), v_37817});
}
// function 142484
Value w4764(const Call& c) { (void)c;     Value p2_38355 = c[0]; 
return Value(less(p2_38355, Value(0.3), 1));
}
// real2 151030
Value w4804(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38561 = restArgs(c, 0); 
if (G.REAL_4565) {
{
for (Walk t74581(({ const Value t74582 = lists_38561; invoke(t74582, NM(637), SITE(45908), nullptr, uint32_t(0)); })); t74581.next();) { Value c2_38562 = t74581.now();
if (truthy(({ Value t74583 = G.NAMES11_4566; element(t74583, get(c2_38562, NM(110), SITE(45909))); }))) {
{
for (Walk t74584(listed({get(c2_38562, NM(470), SITE(45910)), get(c2_38562, NM(1169), SITE(45911))})); t74584.next();) { Value v_38563 = t74584.now();
if (truthy(v_38563)) {
(void)({ const Value t74586 = ({ Value t74585 = G.NAMES11_4566; element(t74585, get(c2_38562, NM(110), SITE(45912))); }); set(v_38563, NM(64), t74586, SITE(45913)); t74586; });
}
}
}
}
}
}
}
return undefined;
}
// putBack 151075
Value f4806(Value c2_38652, Value kept16_38653, Box* FAULTS2_38567, Box* OWNED2_38624, Box* bodily_38625) { 
Value o_38654 = get(c2_38652, NM(385), SITE(45957)); Value box10_38655 = get(c2_38652, NM(1847), SITE(45958)); Value whine_38656 = ({ const Value t74588 = get(c2_38652, NM(1912), SITE(45959)); ({ const Value t74589[] = {Value(function(w4807, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), o_38654, c2_38652}, 2))}; invoke(t74588, NM(52), SITE(45960), t74589, uint32_t(1)); }); });
for (Walk t74590(OWNED2_38624->v); t74590.next();) { Value f3_38659 = t74590.now();
if (({ Value t74591 = element(o_38654, f3_38659); !equal(t74591, ({ 0.0; undefined; })); })) {
(void)({ const Value t74592 = element(o_38654, f3_38659); put(c2_38652, f3_38659, t74592); t74592; });
} else {
(void)eraseAt(c2_38652, f3_38659);
}
}
(void)({ const Value t74599 = ({ Arr* t74593 = array(2); spread(t74593, ({ const Value t74594 = get(c2_38652, NM(1912), SITE(45961)); ({ const Value t74595[] = {bodily_38625->v}; invoke(t74594, NM(52), SITE(45962), t74595, uint32_t(1)); }); })); spread(t74593, (truthy(kept16_38653) ? ({ Arr* t74596 = array(2); spread(t74596, ({ const Value t74597 = get(o_38654, NM(1912), SITE(45963)); ({ const Value t74598[] = {Value(function(w4809, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t74597, NM(52), SITE(45964), t74598, uint32_t(1)); }); })); spread(t74596, whine_38656); Value{t74596}; }) : get(o_38654, NM(1912), SITE(45965)))); Value{t74593}; }); set(c2_38652, NM(1912), t74599, SITE(45966)); t74599; });
if (truthy(kept16_38653)) {
(void)({ const Value t74600 = box10_38655; set(c2_38652, NM(1847), t74600, SITE(45967)); t74600; });
}
(void)({ const Value t74601 = get(o_38654, NM(1913), SITE(45968)); set(c2_38652, NM(1913), t74601, SITE(45969)); t74601; });
(void)eraseName(get(c2_38652, NM(531), SITE(45970)), NM(1914));
if (truthy(get(get(o_38654, NM(531), SITE(45971)), NM(1914), SITE(45972)))) {
(void)({ Value t74603 = get(c2_38652, NM(531), SITE(45975)); ({ const Value t74602 = get(get(o_38654, NM(531), SITE(45973)), NM(1914), SITE(45974)); set(t74603, NM(1914), t74602, SITE(45976)); t74602; }); });
}
(void)eraseName(c2_38652, NM(385));
(void)eraseName(c2_38652, NM(449));
(void)eraseName(c2_38652, NM(53));
(void)({ const Value t74604 = null; set(c2_38652, NM(1915), t74604, SITE(45977)); t74604; });
return undefined;
}
// function 151079
Value w4809(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_38660 = c[0]; 
return Value(!equal(get(element(FAULTS2_38567->v, get(x_38660, NM(181), SITE(45988))), NM(1786), SITE(45989)), TX(51)));
}
// cheese2 152561
Value f4937(Value s2_39036, Value x_39037, Value D9_38983) { 
Value r_39038 = get(get(x_39037, NM(181), SITE(47033)), NM(63), SITE(47034));
(void)({ const double t75630 = 0.0; set(get(x_39037, NM(181), SITE(47035)), NM(1997), Value(t75630), SITE(47036)); t75630; });
if (equal(r_39038, ({ 0.0; undefined; }))) {
(void)({ const Value t75631 = D9_38983; ({ const Value t75632[] = {s2_39036, TX(2979)}; invoke(t75631, NM(476), SITE(47037), t75632, uint32_t(2)); }); });
} else {
if (less(r_39038, Value(0.0), 1)) {
{
(void)({ const Value t75633 = D9_38983; ({ const Value t75634[] = {s2_39036, TX(2980), TX(2981)}; invoke(t75633, NM(936), SITE(47038), t75634, uint32_t(3)); }); });
(void)({ const Value t75635 = D9_38983; ({ const Value t75636[] = {s2_39036, TX(2982), TX(2786)}; invoke(t75635, NM(476), SITE(47039), t75636, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t75637 = D9_38983; ({ const Value t75638[] = {s2_39036, Value((-18.0)), TX(2775)}; invoke(t75637, NM(863), SITE(47040), t75638, uint32_t(3)); }); });
(void)({ const Value t75639 = D9_38983; ({ const Value t75640[] = {s2_39036, TX(2983), TX(2754)}; invoke(t75639, NM(476), SITE(47041), t75640, uint32_t(3)); }); });
}
}
}
return undefined;
}
// run9 152460
Value w4955(const Call& c) { (void)c;     Value v_39087 = c[0]; Value a2_39088 = restArgs(c, 1); 
return (equal(Value(kindOf(v_39087)), TX(111)) ? ({ Arr* t75753 = array(1); spread(t75753, a2_39088); const Value t75753r = call(v_39087, undefined, t75753->a, uint32_t(t75753->n)); keep(t75753); t75753r; }) : v_39087);
}
// skyFor 154567
Value f5076(Value s2_39513, Value q2_39514) { Globals& G = *now_; 
Value a2_39516 = ({ const Value t77063 = ({ Value t77061 = G.AWAY2_4809; element(t77061, get(q2_39514, NM(1746), SITE(48283))); }); truthy(t77063) ? t77063 : ({ Value t77062 = G.AWAY2_4809; element(t77062, get(q2_39514, NM(1448), SITE(48284))); }); }); const Value t77067 = listOf(({ const Value t77066 = ({ const Value t77065 = a2_39516; truthy(t77065) ? t77065 : ({ Value t77064 = G.HOURS4_4808; element(t77064, get(q2_39514, NM(56), SITE(48285))); }); }); truthy(t77066) ? t77066 : listed({Value(13.0), Value(1.0)}); })); Value h4_39517 = element(t77067, 0.0); Value step4_39518 = element(t77067, 1.0); Value x_39519 = f5077(1.0, s2_39513, q2_39514); Value lots_39520 = listed({listed({TX(3221), Value(0.36)}), listed({TX(3222), Value(0.28)}), listed({TX(3223), Value(0.14)}), listed({TX(3224), Value(0.12)}), listed({TX(3225), Value(0.1)})});
double k_39521 = 0.0; Value y_39522 = f5077(2.0, s2_39513, q2_39514);
while (((k_39521 < 4.0) && less((y_39522 = Value(({ Value t77068 = y_39522; (num(t77068) - num(element(element(lots_39520, k_39521), 1.0))); }))), Value(0.0), 1))) {
(k_39521 = (k_39521 + 1.0));
}
Value sky2_39523 = made(SHAPE(785), {({ const Value t77072 = ({ Value t77070; t77070 = ({ const Value t77071 = a2_39516; if (t77071.none()) goto L77069; element(t77071, 2.0); }); L77069: t77070; }); truthy(t77072) ? t77072 : element(element(lots_39520, k_39521), 0.0); }), ({ const Value t77073[] = {add(h4_39517, Value((0.8 * num(f5077(3.0, s2_39513, q2_39514)))))}; call(G.r2_4601, undefined, t77073, uint32_t(1)); }), step4_39518, TX(2)});
if ((equal(get(q2_39514, NM(56), SITE(48286)), TX(3226)) && equal(get(sky2_39523, NM(4), SITE(48287)), TX(3224)))) {
(void)({ const Value t77074 = TX(3221); set(sky2_39523, NM(4), t77074, SITE(48288)); t77074; });
}
if (truthy(({ const Value t77081 = ({ const Value t77078 = ({ const bool t77075 = equal(get(q2_39514, NM(193), SITE(48289)), TX(3227)); t77075 ? Value(t77075) : get(q2_39514, NM(1746), SITE(48290)); }); truthy(t77078) ? t77078 : ({ const Value t77076 = listed({TX(3226), TX(3228)}); ({ const Value t77077[] = {get(q2_39514, NM(56), SITE(48291))}; invoke(t77076, NM(277), SITE(48292), t77077, uint32_t(1)); }); }); }); truthy(t77081) ? t77081 : ({ const Value t77079 = listed({TX(34), TX(53)}); ({ const Value t77080[] = {get(q2_39514, NM(1448), SITE(48293))}; invoke(t77079, NM(277), SITE(48294), t77080, uint32_t(1)); }); }); }))) {
return sky2_39523;
}
if (equal(get(q2_39514, NM(56), SITE(48295)), TX(3229))) {
{
if (less(x_39519, Value(0.2), 0)) {
(void)({ const Value t77082 = TX(3230); set(sky2_39523, NM(103), t77082, SITE(48296)); t77082; });
}
return sky2_39523;
}
}
if (less(x_39519, Value(0.12), 0)) {
return ({ Obj* t77083 = object(5); copyInto(t77083, sky2_39523); t77083->put(NM(4), TX(3222)); t77083->put(NM(182), ({ const Value t77084[] = {Value((Jmax(num(h4_39517), 17.6) + (0.4 * num(f5077(4.0, s2_39513, q2_39514)))))}; call(G.r2_4601, undefined, t77084, uint32_t(1)); })); t77083->put(NM(397), Value(Jmin(num(step4_39518), 0.8))); t77083->put(NM(103), TX(3231)); Value{t77083}; });
}
if ((less(x_39519, Value(0.16), 0) && equal(get(q2_39514, NM(263), SITE(48297)), TX(2961)))) {
return ({ Obj* t77085 = object(3); copyInto(t77085, sky2_39523); t77085->put(NM(4), TX(3223)); t77085->put(NM(103), TX(3232)); Value{t77085}; });
}
return sky2_39523;
}
// function 156740
Value w5288(const Call& c) { (void)c;   const Value f3_40234 = c.fn->held_()[0]; const double rot_40235 = num(c.fn->held_()[1]); const double sc_40236 = num(c.fn->held_()[2]);  Value p2_40237 = c[0]; 
return ({ const Value t79735 = p2_40237; ({ const Value t79736[] = {Value(0.0), Value(0.0), f3_40234, Value(rot_40235), Value(sc_40236)}; invoke(t79735, NM(431), SITE(50755), t79736, uint32_t(5)); }); });
}
// function 157246
Value w5311(const Call& c) { (void)c;   const Value P14_40334 = c.fn->held_()[0];  Value p2_40347 = c[0]; 
const Value t79955 = listOf(listed({get(get(get(P14_40334, NM(53), SITE(50931)), NM(2183), SITE(50932)), NM(4), SITE(50933)), get(get(get(P14_40334, NM(53), SITE(50934)), NM(2183), SITE(50935)), NM(182), SITE(50936))})); Value w_40348 = element(t79955, 0.0); Value h4_40349 = element(t79955, 1.0);
(void)({ const Value t79956 = p2_40347; ({ const Value t79957[] = {Value((-0.04)), Value((-0.04)), add(w_40348, Value(0.08)), add(h4_40349, Value(0.08)), TX(1629)}; invoke(t79956, NM(126), SITE(50937), t79957, uint32_t(5)); }); });
return undefined;
}
// function 158057
Value w5386(const Call& c) { (void)c;   const Value r_40619 = c.fn->held_()[0];  Value p3_40623 = c[0]; 
return ({ const Value t80581 = p3_40623; ({ const Value t80582[] = {Value((-0.005)), Value((num(r_40619) - 0.003)), Value(0.01), Value(0.011), TX(4044), Value(0.0)}; invoke(t80581, NM(126), SITE(51274), t80582, uint32_t(6)); }); });
}
// diesel 160303
Value f5560(Value p_41157, Value s2_41158) { Globals& G = *now_; if (missing(s2_41158)) s2_41158 = Value(object()); 
(void)({ const Value t82238 = p_41157; ({ const Value t82239[] = {Value(0.0), Value(0.0), Value(function(w5561, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t82238, NM(431), SITE(52149), t82239, uint32_t(6)); }); });
double a2_41159 = (-0.66);
{ double n3_41162 = 0.0;
for (; (n3_41162 < 9.0); (n3_41162 = (n3_41162 + 1.0))) {
(void)({ const Value t82241 = p_41157; ({ const Value t82242[] = {Value(((a2_41159 + 0.06) + (n3_41162 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4353), Value(0.0)}; invoke(t82241, NM(126), SITE(52150), t82242, uint32_t(6)); }); });
} }
Value R3_41160 = ({ const Value t82243[] = {Value(9.0)}; call(G.rng6_5090, undefined, t82243, uint32_t(1)); });
if (!equal(get(s2_41158, NM(973), SITE(52151)), Value(0.0))) {
{ double n3_41163 = 0.0;
for (; (n3_41163 < 4.0); (n3_41163 = (n3_41163 + 1.0))) {
{
double x_41164 = (((a2_41159 + 0.19) + (n3_41163 * 0.135)) + 0.02);
(void)({ const Value t82245 = p_41157; ({ const Value t82246[] = {Value((x_41164 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_41160, undefined, nullptr, uint32_t(0)))))), TX(4342), Value(0.0)}; invoke(t82245, NM(126), SITE(52152), t82246, uint32_t(6)); }); });
{ double e_41165 = 0.0;
for (; (e_41165 < 7.0); (e_41165 = (e_41165 + 1.0))) {
{
double q2_41166 = ((x_41164 - 0.012) + (e_41165 * 0.008)); double h4_41167 = (0.06 + (0.11 * num(call(R3_41160, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t82248 = p_41157; ({ const Value t82249[] = {glue({TX(1643), Value(q2_41166), TX(4354), Value((q2_41166 + 0.01)), TX(197), Value((0.3 + (h4_41167 * 0.6))), TX(197), Value((q2_41166 + ((num(call(R3_41160, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(197), Value((0.3 + h4_41167))}), Value(0.0), (truthy(double(i32(e_41165) & i32(1.0))) ? TX(4355) : TX(4356)), Value(0.007)}; invoke(t82248, NM(217), SITE(52153), t82249, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t82250 = p_41157; ({ const Value t82251[] = {Value((a2_41159 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1665), Value(0.0), Value(0.01)}; invoke(t82250, NM(126), SITE(52154), t82251, uint32_t(7)); }); });
(void)({ const Value t82252 = p_41157; ({ const Value t82253[] = {glue({TX(1643), Value((a2_41159 + 1.05)), TX(4357), Value((a2_41159 + 1.17)), TX(4358)}), Value(0.0), TX(1665), Value(0.009)}; invoke(t82252, NM(217), SITE(52155), t82253, uint32_t(4)); }); });
(void)({ const Value t82254 = p_41157; ({ const Value t82255[] = {Value((a2_41159 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1676), Value(0.0)}; invoke(t82254, NM(126), SITE(52156), t82255, uint32_t(6)); }); });
{ double n3_41168 = 0.0;
for (; (n3_41168 < 12.0); (n3_41168 = (n3_41168 + 1.0))) {
{
double x_41169 = ((a2_41159 + 0.1) + (num(call(R3_41160, undefined, nullptr, uint32_t(0))) * 1.1)); double y_41170 = (0.675 + (num(call(R3_41160, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t82257 = p_41157; ({ const Value t82258[] = {listed({listed({Value(x_41169), Value(y_41170)}), listed({Value(((x_41169 + 0.03) + (num(call(R3_41160, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_41170 + ((num(call(R3_41160, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1664), Value(0.004)}; invoke(t82257, NM(183), SITE(52157), t82258, uint32_t(3)); }); });
}
} }
for (Walk t82259(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t82259.next();) { const Value t82260 = listOf(t82259.now()); Value n3_41171 = element(t82260, 0.0); Value x_41172 = element(t82260, 1.0);
(void)({ const Value t82261 = p_41157; ({ const Value t82262[] = {add(Value(a2_41159), x_41172), Value(0.71), Value(function(w5562, "", 1, {n3_41171}, 2))}; invoke(t82261, NM(431), SITE(52158), t82262, uint32_t(3)); }); });
}
return undefined;
}
// at 161619
Value w5771(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_41875 = c.fn->held_()[0]; const Value cy_41876 = c.fn->held_()[1]; const Value c2_41873 = c.fn->held_()[2]; const Value mx_41877 = c.fn->held_()[3];  Value t_41878 = c[0]; 
double u_41879 = ({ Value t83655 = ({ const Value t83653[] = {t_41878, Value(0.7), Value(1.2)}; call(G.S21_5146, undefined, t83653, uint32_t(3)); }); (num(t83655) * (1.0 - num(({ const Value t83654[] = {t_41878, Value(2.6), Value(3.1)}; call(G.S21_5146, undefined, t83654, uint32_t(3)); })))); }); Value x_41880 = add(cx_41875, Value((0.13 * u_41879))); Value y_41881 = add(cy_41876, Value((0.05 * u_41879))); Value f3_41882 = ({ const Value t83656[] = {Value(((num(t_41878) - 1.4) / 0.32))}; call(G.clamp40_5143, undefined, t83656, uint32_t(1)); }); Value m3_41883 = ({ Value t83657 = get(c2_41873, NM(909), SITE(53056)); Value t83658 = listed({listed({Value(0.0), mx_41877, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41877, TX(3934)}), listed({Value(3.1), mx_41877, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(3.9), mx_41877, TX(3934)})}); f5322(t_41878, t83657, t83658, made(SHAPE(183), {Value((-1.0))})); });
(void)({ Value t83662 = add(x_41880, Value(0.05)); Value t83663 = add(y_41881, Value((less(t_41878, Value(0.7), 0) ? (0.03 * num(({ const Value t83659[] = {t_41878, Value(0.02)}; call(G.swing2_4923, undefined, t83659, uint32_t(2)); }))) : (truthy(({ const Value t83661[] = {t_41878, Value(3.1), Value(3.9)}; call(G.on8_5147, undefined, t83661, uint32_t(3)); })) ? (0.03 * num(({ const Value t83660[] = {t_41878, Value(3.12)}; call(G.swing2_4923, undefined, t83660, uint32_t(2)); }))) : 0.0)))); f5323(m3_41883, t83662, t83663, made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_41883}), listed({Value(function(w5772, "", 1, {x_41880, y_41881, Value(u_41879), t_41878, f3_41882}, 2))})});
}
// function 161645
Value w5779(const Call& c) { (void)c;   const Value w_41889 = c.fn->held_()[0]; const Value G16_41887 = c.fn->held_()[1]; const Value n3_41888 = c.fn->held_()[2]; const Value c2_41886 = c.fn->held_()[3];  Value p2_41908 = c[0]; 
(void)({ const Value t83724 = p2_41908; ({ const Value t83725[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t83724, NM(315), SITE(53084), t83725, uint32_t(3)); }); });
(void)({ const Value t83726 = p2_41908; ({ const Value t83727[] = {Value(0.0), get(w_41889, NM(126), SITE(53085)), Value(function(w5780, "", 1, {G16_41887, n3_41888, c2_41886}, 2))}; invoke(t83726, NM(431), SITE(53086), t83727, uint32_t(3)); }); });
return undefined;
}
// view 161907
Value w5844(const Call& c) { (void)c;   const Value near13_42137 = c.fn->held_()[0]; const Value all6_42138 = c.fn->held_()[1];  Value t_42139 = c[0]; 
double u_42140 = (less(t_42139, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t84092 = near13_42137; ({ const Value t84093[] = {Value(function(w5845, "", 2, {all6_42138, Value(u_42140)}, 2))}; invoke(t84092, NM(16), SITE(53302), t84093, uint32_t(1)); }); });
}
// function 164491
Value w5915(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42480 = c.fn->held_()[0];  Value p_42488 = c[0]; 
return ({ const Value t84740[] = {p_42488, Value((num(get(y_42480, NM(7), SITE(53771))) - 0.36)), Value(1.72), TX(4574)}; call(G.over20_5250, undefined, t84740, uint32_t(4)); });
}
// filmOf2 164501
Value f5916(Value a2_42489, Value s2_42490, Value n3_42491, Value coat3_42492) { Globals& G = *now_; 
Value l_42493 = ({ const Value t84741 = get(s2_42490, NM(1730), SITE(53772)); ({ const Value t84742[] = {Value(function(w5917, "", 1, {n3_42491}, 2))}; invoke(t84741, NM(355), SITE(53773), t84742, uint32_t(1)); }); }); Value said_42494 = ({ const Value t84748 = ({ Value t84744; t84744 = ({ const Value t84747 = ({ const Value t84745 = get(n3_42491, NM(2036), SITE(53774)); ({ const Value t84746[] = {Value((-1.0))}; invoke(t84745, NM(53), SITE(53775), t84746, uint32_t(1)); }); }); if (t84747.none()) goto L84743; get(t84747, NM(122), SITE(53776)); }); L84743: t84744; }); truthy(t84748) ? t84748 : TX(2); });
if (equal(a2_42489, TX(4584))) {
{
Value q2_42498 = ({ const Value t84749 = get(n3_42491, NM(1730), SITE(53777)); ({ const Value t84750[] = {Value(function(w5919, "", 1, {s2_42490}, 2))}; invoke(t84749, NM(355), SITE(53778), t84750, uint32_t(1)); }); }); Value o_42499 = ({ const Value t84753 = q2_42498; !truthy(t84753) ? t84753 : ({ const Value t84751 = get(s2_42490, NM(1730), SITE(53779)); ({ const Value t84752[] = {Value(function(w5921, "", 1, {q2_42498}, 2))}; invoke(t84751, NM(355), SITE(53780), t84752, uint32_t(1)); }); }); });
if (truthy(q2_42498)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84754 = object(2); copyInto(t84754, ({ const Value t84755[] = {n3_42491, q2_42498, coat3_42492}; call(G.dataOf_5252, undefined, t84755, uint32_t(3)); })); t84754->put(NM(75), (({ Value t84756 = get(q2_42498, NM(517), SITE(53781)); less(t84756, get(o_42499, NM(517), SITE(53782)), 0); }) ? TX(4563) : TX(3162))); Value{t84754}; })});
}
if (truthy(l_42493)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84757 = object(2); copyInto(t84757, ({ const Value t84758[] = {n3_42491, l_42493, coat3_42492}; call(G.dataOf_5252, undefined, t84758, uint32_t(3)); })); t84757->put(NM(75), (truthy(({ const Value t84759 = regex(TX(4585), ""); ({ const Value t84760[] = {said_42494}; invoke(t84759, NM(210), SITE(53783), t84760, uint32_t(1)); }); })) ? TX(4557) : TX(4558))); Value{t84757}; })});
}
}
}
if (truthy(({ const Value t84766 = ({ const Value t84763 = ({ const Value t84761 = listed({TX(4586), TX(4587)}); ({ const Value t84762[] = {a2_42489}; invoke(t84761, NM(277), SITE(53784), t84762, uint32_t(1)); }); }); !truthy(t84763) ? t84763 : l_42493; }); !truthy(t84766) ? t84766 : ({ const Value t84764 = get(n3_42491, NM(1391), SITE(53785)); ({ const Value t84765[] = {Value(function(w5922, "", 1, {l_42493}, 2))}; invoke(t84764, NM(55), SITE(53786), t84765, uint32_t(1)); }); }); }))) {
return made(SHAPE(938), {TX(4586), ({ Obj* t84767 = object(2); copyInto(t84767, ({ const Value t84768[] = {n3_42491, l_42493, coat3_42492}; call(G.dataOf_5252, undefined, t84768, uint32_t(3)); })); t84767->put(NM(340), Value((equal(a2_42489, TX(4587)) ? 1.0 : 0.0))); Value{t84767}; })});
}
Value gone2_42495 = ({ const Value t84769 = get(s2_42490, NM(1391), SITE(53787)); ({ const Value t84770[] = {Value(function(w5923, "", 1, {n3_42491}, 2))}; invoke(t84769, NM(355), SITE(53788), t84770, uint32_t(1)); }); });
if (truthy(({ const Value t84774 = ({ const Value t84771 = gone2_42495; !truthy(t84771) ? t84771 : Value(!truthy(get(gone2_42495, NM(1929), SITE(53789)))); }); !truthy(t84774) ? t84774 : ({ const bool t84773 = equal(a2_42489, TX(4588)); t84773 ? Value(t84773) : ({ const bool t84772 = equal(a2_42489, TX(2892)); !t84772 ? Value(t84772) : get(gone2_42495, NM(1959), SITE(53790)); }); }); }))) {
{
Value t_42506 = ({ const Value t84779 = ({ const Value t84777 = ({ const Value t84775 = get(n3_42491, NM(2036), SITE(53791)); ({ const Value t84776[] = {Value(function(w5925, "", 1, {}, 2))}; invoke(t84775, NM(16), SITE(53792), t84776, uint32_t(1)); }); }); ({ const Value t84778[] = {TX(1864)}; invoke(t84777, NM(17), SITE(53793), t84778, uint32_t(1)); }); }); ({ const Value t84780[] = {Value((-1600.0))}; invoke(t84779, NM(211), SITE(53794), t84780, uint32_t(1)); }); });
return made(SHAPE(938), {TX(3576), made(SHAPE(1013), {get(gone2_42495, NM(110), SITE(53795)), ({ const Value t84781[] = {gone2_42495}; call(coat3_42492, undefined, t84781, uint32_t(1)); }), ({ const Value t84782[] = {gone2_42495}; call(G.marks4_5234, undefined, t84782, uint32_t(1)); }), get(n3_42491, NM(1901), SITE(53796)), ({ double t84783 = ((num(get(n3_42491, NM(395), SITE(53797))) - 1.0) * 20.0); add(Value(t84783), get(n3_42491, NM(1901), SITE(53798))); }), (equal(a2_42489, TX(4588)) ? TX(4575) : (truthy(({ const Value t84786 = regex(TX(4591), ""); ({ const Value t84787[] = {t_42506}; invoke(t84786, NM(210), SITE(53800), t84787, uint32_t(1)); }); })) ? TX(721) : (truthy(({ const Value t84784 = regex(TX(4590), ""); ({ const Value t84785[] = {t_42506}; invoke(t84784, NM(210), SITE(53799), t84785, uint32_t(1)); }); })) ? TX(3903) : TX(4589))))})});
}
}
return null;
}
// view 164575
Value w5940(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42555 = c.fn->held_()[0]; const Value a2_42557 = c.fn->held_()[1];  Value t_42566 = c[0]; 
return listed({({ const Value t84854[] = {Value((num(add(add(get(G16_42555, NM(534), SITE(53868)), a2_42557), Value(1.4))) / 2.0)), add(a2_42557, Value(0.25)), ({ const Value t84855[] = {t_42566, Value(1.5), Value(3.0)}; call(G.S35_5258, undefined, t84855, uint32_t(3)); })}; call(G.mix31_5255, undefined, t84854, uint32_t(3)); }), Value(1.25), ({ const Value t84856[] = {Value(1.2), Value(1.6), ({ const Value t84857[] = {t_42566, Value(1.5), Value(3.0)}; call(G.S35_5258, undefined, t84857, uint32_t(3)); })}; call(G.mix31_5255, undefined, t84856, uint32_t(3)); })});
}
// function 164581
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42567 = c.fn->held_()[0];  Value a3_42584 = c[0]; 
return ({ const Value t84876[] = {t_42567, a3_42584, add(a3_42584, Value(0.16))}; call(G.on11_5259, undefined, t84876, uint32_t(3)); });
}
// near13 169011
Value f5988(Value q2_42799, double h4_42800, Value p2_42794, Value c2_42791, Value f3_42784, Value d_42787) { Globals& G = *now_; if (missing(h4_42800)) h4_42800 = 1.0; 
(void)({ const Value t85378[] = {p2_42794, q2_42799, c2_42791, Value(0.115)}; call(G.sleeve_5457, undefined, t85378, uint32_t(4)); });
const Value t85379 = listOf(listed({element(q2_42799, 1.0), element(q2_42799, 2.0)})); Value m3_42801 = element(t85379, 0.0); Value n3_42802 = element(t85379, 1.0);
(void)({ const Value t85380[] = {p2_42794, Value((num(element(m3_42801, 0.0)) - 0.02)), add(element(m3_42801, 1.0), Value(0.05)), add(element(m3_42801, 0.0), Value(0.02)), add(element(m3_42801, 1.0), Value(0.02)), add(element(m3_42801, 0.0), Value(0.05)), add(element(m3_42801, 1.0), Value(0.045)), TX(4696), Value(0.005)}; call(G.curve5_5458, undefined, t85380, uint32_t(9)); });
if (truthy(get(f3_42784, NM(661), SITE(54291)))) {
(void)({ const Value t85381 = p2_42794; ({ const Value t85382[] = {Value((num(element(element(q2_42799, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_42799, 0.0), 1.0)) - 0.105)), Value(function(w5989, "", 1, {f3_42784}, 2)), Value(0.0), d_42787, Value(1.0)}; invoke(t85381, NM(431), SITE(54292), t85382, uint32_t(6)); }); });
}
return (truthy(h4_42800) ? n3_42802 : Value(0.0));
}
// getOut 174753
Value f6071(Value kind3_43059) { Globals& G = *now_; 
(void)(G.holdOut_5832 = Value(0.0));
if (truthy(({ const Value t86427 = ({ const Value t86426 = ({ const Value t86425 = get(G.tour_5829, NM(2380), SITE(55371)); !truthy(t86425) ? t86425 : Value(!truthy(get(G.tour_5829, NM(924), SITE(55372)))); }); !truthy(t86426) ? t86426 : get(get(G.host3_5565, NM(939), SITE(55373)), NM(35), SITE(55374)); }); !truthy(t86427) ? t86427 : Value(!truthy(get(get(G.S36_5584, NM(930), SITE(55375)), NM(927), SITE(55376)))); }))) {
{
(void)(G.inD_5833 = ({ const Value t86428 = call(G.auto2_5741, undefined, nullptr, uint32_t(0)); !truthy(t86428) ? t86428 : Value(less(get(get(G.host3_5565, NM(939), SITE(55377)), NM(35), SITE(55378)), Value(0.0), 1)); }));
(void)({ const Value t86429 = G.host3_5565; ({ const Value t86430[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t86429, NM(2318), SITE(55379), t86430, uint32_t(2)); }); });
}
}
(void)({ const Value t86431[] = {Value(0.0)}; call(G.setGas_5642, undefined, t86431, uint32_t(1)); });
(void)({ const Value t86432[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t86432, uint32_t(1)); });
(void)(G.byUp_5663 = (G.byDown_5664 = num((G.byPad_5665 = Value((G.byKey_5666 = 0.0))))));
(void)(G.downFoot_5738 = Value(false));
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5673)) {
{
(void)(G.handSelf_5676 = true);
(void)({ const Value t86433[] = {Value(true)}; call(G.hand6_5677, undefined, t86433, uint32_t(1)); });
}
}
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5744, undefined, nullptr, uint32_t(0));
(void)f6052(Value(false));
(void)({ const Value t86434[] = {Value(false)}; call(G.horn2_5700, undefined, t86434, uint32_t(1)); });
if (truthy(({ const Value t86435 = G.tour_5829; ({ const Value t86436[] = {kind3_43059}; invoke(t86435, NM(111), SITE(55380), t86436, uint32_t(1)); }); }))) {
(void)({ const Value t86437[] = {Value(15.0)}; call(G.buzz_5622, undefined, t86437, uint32_t(1)); });
}
return undefined;
}
// own 52
Value w6119(const Call& c) { Globals& G = *now_; (void)c;     Value land_43186 = c[0]; Value year_43187 = c[1]; 
return (equal(land_43186, TX(5030)) ? (equal(year_43187, Value(1943.0)) ? ({ Obj* t87388 = object(3); copyInto(t87388, G.US_19); t87388->put(NM(16), get(G.MAN_15, NM(2428), SITE(56479))); t87388->put(NM(1914), get(G.MAN_15, NM(2429), SITE(56480))); Value{t87388}; }) : G.US_19) : (equal(land_43186, TX(5029)) ? (less(year_43187, Value(1975.0), 0) ? ({ Obj* t87389 = object(4); copyInto(t87389, G.US_19); t87389->put(NM(104), get(G.TEMP_8, NM(128), SITE(56481))); t87389->put(NM(1394), get(G.POWER_9, NM(2430), SITE(56482))); t87389->put(NM(2330), get(G.VOL_11, NM(2431), SITE(56483))); Value{t87389}; }) : ({ Obj* t87390 = object(8); copyInto(t87390, G.METRIC_18); t87390->put(NM(899), get(G.SPEED_6, NM(2432), SITE(56484))); t87390->put(NM(2110), get(G.PRESS_7, NM(434), SITE(56485))); t87390->put(NM(16), get(G.PRESS_7, NM(434), SITE(56486))); t87390->put(NM(1914), get(G.PRESS_7, NM(434), SITE(56487))); t87390->put(NM(1394), get(G.POWER_9, NM(2430), SITE(56488))); t87390->put(NM(2433), get(G.TORQUE_10, NM(1805), SITE(56489))); t87390->put(NM(412), get(G.ROAD_14, NM(2434), SITE(56490))); Value{t87390}; })) : (equal(land_43186, TX(5028)) ? (less(year_43187, Value(2000.0), 0) ? ({ Obj* t87391 = object(6); copyInto(t87391, G.METRIC_18); t87391->put(NM(2110), get(G.PRESS_7, NM(1850), SITE(56491))); t87391->put(NM(16), get(G.PRESS_7, NM(1850), SITE(56492))); t87391->put(NM(1914), get(G.PRESS_7, NM(1850), SITE(56493))); t87391->put(NM(1394), get(G.POWER_9, NM(2408), SITE(56494))); t87391->put(NM(2433), get(G.TORQUE_10, NM(2435), SITE(56495))); Value{t87391}; }) : ({ Obj* t87392 = object(5); copyInto(t87392, G.METRIC_18); t87392->put(NM(2110), get(G.PRESS_7, NM(2436), SITE(56496))); t87392->put(NM(16), get(G.PRESS_7, NM(2436), SITE(56497))); t87392->put(NM(1914), get(G.PRESS_7, NM(2436), SITE(56498))); t87392->put(NM(1394), get(G.POWER_9, NM(2408), SITE(56499))); Value{t87392}; })) : (equal(land_43186, TX(5027)) ? ({ Obj* t87393 = object(3); copyInto(t87393, G.METRIC_18); t87393->put(NM(1394), get(G.POWER_9, NM(2408), SITE(56500))); copyInto(t87393, (less(year_43187, Value(1978.0), 0) ? made(SHAPE(1078), {get(G.TORQUE_10, NM(2435), SITE(56501))}) : Value(object()))); Value{t87393}; }) : (equal(land_43186, TX(5026)) ? ({ Obj* t87394 = object(2); copyInto(t87394, G.METRIC_18); t87394->put(NM(1394), get(G.POWER_9, NM(631), SITE(56502))); Value{t87394}; }) : G.METRIC_18)))));
}
// function 421
Value w6153(const Call& c) { (void)c;   const Value d_43275 = c.fn->held_()[0];  Value k_43276 = c[0]; 
return ({ const Value t87754 = get(d_43275, NM(0), SITE(56885)); ({ const Value t87755[] = {Value(function(w6154, "", 3, {k_43276, d_43275}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t87754, NM(498), SITE(56886), t87755, uint32_t(2)); }); });
}
// clear 848
Value w6220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t88295(({ Arr* t88296 = array(4); spread(t88296, get(self, NM(442), SITE(57375))); t88296->push(TX(1211)); t88296->push(TX(1356)); t88296->push(TX(5042)); Value{t88296}; })); t88295.next();) { Value k_43544 = t88295.now();
(void)({ Value t88299 = get(self, NM(2477), SITE(57378)); ({ const Value t88298 = ({ const Value t88297[] = {get(self, NM(115), SITE(57376))}; construct(global(NM(510), SITE(57377)), t88297, uint32_t(1)); }); put(t88299, k_43544, t88298); t88298; }); });
}
(void)({ const double t88300 = 0.0; set(self, NM(110), Value(t88300), SITE(57379)); t88300; });
return undefined;
}
// function 1020
Value w6248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_43658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_43627 = c.fn->held_()[1]; const double y02_43659 = num(c.fn->held_()[2]); const double H6_43626 = num(c.fn->held_()[3]); Box* on13_43660 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_43622 = c.fn->held_()[5];  Value q2_43661 = c[0]; Value n3_43662 = c[1]; 
if (!less(n3_43662, Value(3.0), 1)) {
return undefined;
}
Value v_43663 = (truthy(k_43658->v) ? Value(({ double t88567 = ((num(q2_43661) * 30000.0) / M_PI); (t88567 / (num(n3_43662) * 100.0)); })) : q2_43661); Value p_43664 = listed({({ const Value t88568[] = {Value((num(n3_43662) * 100.0))}; call(X_43627, undefined, t88568, uint32_t(1)); }), Value((y02_43659 - (num(({ const Value t88569[] = {Value((num(v_43663) / num(({ Value t88570 = get(self, NM(13), SITE(57619)); element(t88570, k_43658->v); }))))}; call(G.clamp_34, undefined, t88569, uint32_t(1)); })) * (H6_43626 - 20.0))))});
if (truthy(on13_43660->v)) { (void)({ const Value t88571 = x_43622; ({ Arr* t88572 = array(1); spread(t88572, p_43664); const Value t88572r = invoke(t88571, NM(165), SITE(57620), t88572->a, uint32_t(t88572->n)); keep(t88572); t88572r; }); });
 } else { (void)({ const Value t88573 = x_43622; ({ Arr* t88574 = array(1); spread(t88574, p_43664); const Value t88574r = invoke(t88573, NM(166), SITE(57621), t88574->a, uint32_t(t88574->n)); keep(t88574); t88574r; }); });
 }
(void)(on13_43660->v = Value(true));
return undefined;
}
// function 1194
Value w6273(const Call& c) { (void)c;   const Value p_43826 = c.fn->held_()[0];  Value f3_43831 = c[0]; Value i_43832 = c[1]; 
return ({ const Value t88777 = p_43826; ({ const Value t88778[] = {Value(((num(i_43832) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_43831, TX(5179)}; invoke(t88777, NM(2514), SITE(57763), t88778, uint32_t(7)); }); });
}
// function 1232
Value w6278(const Call& c) { (void)c;   const Value p_43840 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1];  const Value t88853 = listOf(c[0]); Value n3_43847 = element(t88853, 0.0); Value s2_43848 = element(t88853, 1.0); Value f3_43849 = element(t88853, 2.0); Value c2_43850 = element(t88853, 3.0); Value i_43851 = c[1]; 
double y_43852 = ((-53.0) + (num(i_43851) * 21.5));
(void)({ const Value t88854 = p_43840; ({ const Value t88855[] = {n3_43847, Value(60.0), Value(y_43852), Value(8.0), TX(5211), made(SHAPE(1118), {TX(12), Value(40.0), Value(1.0)})}; invoke(t88854, NM(37), SITE(57813), t88855, uint32_t(6)); }); });
(void)({ const Value t88856 = p_43840; ({ const Value t88857[] = {s2_43848, Value(138.0), Value(y_43852), Value(9.6), TX(5212), made(SHAPE(1119), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t88856, NM(37), SITE(57814), t88857, uint32_t(6)); }); });
(void)({ const Value t88858 = p_43840; ({ const Value t88859[] = {Value(60.0), Value((y_43852 + 6.0)), Value(78.0), Value(6.0), TX(5213)}; invoke(t88858, NM(214), SITE(57815), t88859, uint32_t(5)); }); });
(void)({ const Value t88860 = p_43840; ({ const Value t88861[] = {Value(60.0), Value((y_43852 + 6.0)), Value((78.0 * num(({ const Value t88862[] = {f3_43849}; call(clamp52_43700, undefined, t88862, uint32_t(1)); })))), Value(6.0), c2_43850}; invoke(t88860, NM(214), SITE(57816), t88861, uint32_t(5)); }); });
return undefined;
}
// live 1282
Value w6280(const Call& c) { (void)c;   const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value DIN3_43711 = c.fn->held_()[2]; const Value num22_43707 = c.fn->held_()[3]; const Value U2_43709 = c.fn->held_()[4]; const Value clk2_43698 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value clamp52_43700 = c.fn->held_()[8];  Value p_43866 = c[0]; Value S37_43867 = c[1]; Value D9_43868 = c[2]; Value v_43869 = c[3]; 
Value t_43870 = get(v_43869, NM(122), SITE(57840)); Value R3_43871 = TX(5226);
(void)({ const Value t88905 = p_43866; ({ const Value t88906[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88907[] = {t_43870, D9_43868}; call(fuel2_43704, undefined, t88907, uint32_t(2)); }), R3_43871}; invoke(t88905, NM(2514), SITE(57841), t88906, uint32_t(7)); }); });
(void)({ const Value t88908 = p_43866; ({ const Value t88909[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88910[] = {t_43870}; call(water5_43703, undefined, t88910, uint32_t(1)); }), R3_43871}; invoke(t88908, NM(2514), SITE(57842), t88909, uint32_t(7)); }); });
(void)({ const Value t88911 = p_43866; ({ const Value t88912[] = {get(v_43869, NM(35), SITE(57843)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t88913 = v_43869; ({ const Value t88914[] = {TX(5227), TX(5228)}; invoke(t88913, NM(239), SITE(57844), t88914, uint32_t(2)); }); }), ({ Obj* t88915 = object(2); copyInto(t88915, DIN3_43711); t88915->put(NM(2461), Value(20.0)); Value{t88915}; })}; invoke(t88911, NM(2508), SITE(57845), t88912, uint32_t(6)); }); });
(void)({ const Value t88916[] = {p_43866, get(v_43869, NM(899), SITE(57846)), Value((-90.0)), Value(28.0), Value(19.0), TX(5227), Value(44.0)}; call(num22_43707, undefined, t88916, uint32_t(7)); });
(void)({ const Value t88917 = p_43866; ({ const Value t88918[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5229), ({ const Value t88919 = get(v_43869, NM(101), SITE(57847)); !truthy(t88919) ? t88919 : Value(!truthy(get(t_43870, NM(2322), SITE(57848)))); }), TX(5230)}; invoke(t88917, NM(257), SITE(57849), t88918, uint32_t(6)); }); });
if (truthy(get(v_43869, NM(101), SITE(57850)))) {
(void)({ const Value t88920 = p_43866; ({ const Value t88921[] = {glue({Value(Jround(num(({ const Value t88922 = U2_43709; ({ const Value t88923[] = {TX(4965), ({ const Value t88924 = get(t_43870, NM(2323), SITE(57851)); !t88924.none() ? t88924 : Value(20.0); })}; invoke(t88922, NM(302), SITE(57852), t88923, uint32_t(2)); }); })))), TX(5231)}), Value(77.0), Value(79.0), Value(9.0), TX(5227), made(SHAPE(1117), {Value(1.0), Value(100.0)})}; invoke(t88920, NM(37), SITE(57853), t88921, uint32_t(6)); }); });
}
for (Walk t88925(listed({listed({Value((-90.0)), ({ const Value t88927[] = {Value(((-126.0) + (252.0 * num(f6262(v_43869, f6258(D9_43868, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t88927, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t88928 = p_43866; ({ const Value t88929[] = {S37_43867, get(v_43869, NM(0), SITE(57854))}; invoke(t88928, NM(1385), SITE(57855), t88929, uint32_t(2)); }); })})})); t88925.next();) { const Value t88926 = listOf(t88925.now()); Value x_43872 = element(t88926, 0.0); Value w_43873 = element(t88926, 1.0);
{
(void)({ const Value t88930 = p_43866; ({ const Value t88931[] = {x_43872, Value((-14.0)), w_43873, TX(934), Value(57.0), Value(3.0), R3_43871, Value(0.0)}; invoke(t88930, NM(552), SITE(57856), t88931, uint32_t(8)); }); });
(void)({ const Value t88932 = p_43866; ({ const Value t88933[] = {x_43872, Value((-14.0)), Value(10.5), TX(5232)}; invoke(t88932, NM(231), SITE(57857), t88933, uint32_t(4)); }); });
(void)({ const Value t88934 = p_43866; ({ const Value t88935[] = {x_43872, Value((-14.0)), Value(10.5), Value(1.0), TX(5233)}; invoke(t88934, NM(47), SITE(57858), t88935, uint32_t(5)); }); });
}
}
return undefined;
}
// function 1400
Value w6291(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43907 = c.fn->held_()[0];  Value n3_43912 = c[0]; Value i_43913 = c[1]; 
return ({ const Value t89092 = p_43907; ({ Arr* t89093 = array(5); spread(t89093, element(get(self, NM(200), SITE(57946)), i_43913)); t89093->push(Value(18.6)); t89093->push(Value((-125.0))); t89093->push(Value(125.0)); t89093->push(made(SHAPE(1113), {Value(4.0), n3_43912, TX(1710), Value(1.6), TX(5287), Value(7.2), Value(0.56), ((equal(i_43913, Value(0.0)) || equal(i_43913, Value(3.0))) ? TX(5286) : null)})); const Value t89093r = invoke(t89092, NM(1133), SITE(57947), t89093->a, uint32_t(t89093->n)); keep(t89093); t89093r; }); });
}
// back 1641
Value w6306(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43712 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44022 = c[0]; Value S37_44023 = c[1]; Value D9_44024 = c[2]; 
Value I2_44025 = get(self, NM(2507), SITE(58138)); Value dim12_44026 = TX(5378);
(void)({ const Value t89426 = p_44022; ({ const Value t89427[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5184), TX(5379), Value(1.4)}; invoke(t89426, NM(278), SITE(58139), t89427, uint32_t(5)); }); });
for (Walk t89428(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t89428.next();) { const Value t89429 = listOf(t89428.now()); Value x_44027 = element(t89429, 0.0); Value y_44028 = element(t89429, 1.0); Value r_44029 = element(t89429, 2.0);
{
(void)({ const Value t89430 = p_44022; ({ const Value t89431[] = {x_44027, y_44028, r_44029, ({ const Value t89432 = p_44022; ({ const Value t89433[] = {x_44027, Value((num(y_44028) - num(r_44029))), x_44027, add(y_44028, r_44029), TX(5380), TX(5381), TX(5382)}; invoke(t89432, NM(1062), SITE(58140), t89433, uint32_t(7)); }); })}; invoke(t89430, NM(231), SITE(58141), t89431, uint32_t(4)); }); });
(void)({ const Value t89434 = p_44022; ({ const Value t89435[] = {x_44027, y_44028, Value((num(r_44029) - 3.0)), TX(5339)}; invoke(t89434, NM(231), SITE(58142), t89435, uint32_t(4)); }); });
(void)({ const Value t89436 = p_44022; ({ const Value t89437[] = {x_44027, y_44028, Value((num(r_44029) - 4.0)), TX(5383), TX(5384)}; invoke(t89436, NM(683), SITE(58143), t89437, uint32_t(5)); }); });
}
}
(void)({ const Value t89438 = p_44022; ({ const Value t89439[] = {S37_44023, Value(57.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44025, I2_44025, I2_44025}), TX(5385)})}; invoke(t89438, NM(2509), SITE(58144), t89439, uint32_t(3)); }); });
(void)({ const Value t89440 = p_44022; ({ const Value t89441[] = {S37_44023, get(S37_44023, NM(1097), SITE(58145)), get(S37_44023, NM(288), SITE(58146)), Value(54.5), Value(5.6), TX(5223)}; invoke(t89440, NM(901), SITE(58147), t89441, uint32_t(6)); }); });
(void)({ const Value t89442 = p_44022; ({ const Value t89443[] = {S37_44023, Value(39.0), Value(13.0), I2_44025, made(SHAPE(1112), {SANS3_43712, TX(5386)})}; invoke(t89442, NM(2510), SITE(58148), t89443, uint32_t(5)); }); });
(void)({ const Value t89444 = p_44022; ({ const Value t89445[] = {add(add(TX(5175), get(S37_44023, NM(2511), SITE(58149))), TX(2674)), Value(0.0), Value((-52.0)), Value(6.8), dim12_44026, made(SHAPE(1115), {Value(34.0)})}; invoke(t89444, NM(596), SITE(58150), t89445, uint32_t(6)); }); });
(void)({ Value t89446 = f6258(D9_44024, TOP13_43720, bodyOf3_43710); f6269(p_44022, 105.0, (-36.0), 42.0, t89446, made(SHAPE(1132), {I2_44025, Value((-128.0)), Value(128.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89447 = p_44022; ({ const Value t89448[] = {get(U2_43709, NM(115), SITE(58151)), Value(105.0), Value((-21.0)), Value(7.0), dim12_44026, made(SHAPE(108), {Value(5.6)})}; invoke(t89447, NM(596), SITE(58152), t89448, uint32_t(6)); }); });
for (Walk t89449(listed({Value((-1.0)), Value(1.0)})); t89449.next();) { Value m3_44030 = t89449.now();
{ double i_44031 = 0.0;
for (; (i_44031 <= 4.0); (i_44031 = (i_44031 + 1.0))) {
{
Value a2_44032 = ({ const Value t89451[] = {Value((less(m3_44030, Value(0.0), 1) ? (40.0 + (i_44031 * 25.0)) : (320.0 - (i_44031 * 25.0))))}; call(clk2_43698, undefined, t89451, uint32_t(1)); }); double c2_44033 = std::cos(num(a2_44032)); double s2_44034 = std::sin(num(a2_44032));
(void)({ const Value t89452 = p_44022; ({ const Value t89453[] = {((less(m3_44030, Value(0.0), 1) ? (i_44031 == 0.0) : (i_44031 == 4.0)) ? TX(5385) : I2_44025), Value((truthy(Jmod(i_44031, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_44033 * 39.0))), Value(((-36.0) + (s2_44034 * 39.0))), Value(((-105.0) + (c2_44033 * 32.0))), Value(((-36.0) + (s2_44034 * 32.0)))}; invoke(t89452, NM(48), SITE(58153), t89453, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t89454 = p_44022; ({ const Value t89455[] = {TX(5131), Value((-117.0)), Value((-12.0)), Value(6.4), dim12_44026, made(SHAPE(1123), {Value(5.4), Value(22.0)})}; invoke(t89454, NM(596), SITE(58154), t89455, uint32_t(6)); }); });
(void)({ const Value t89456 = p_44022; ({ const Value t89457[] = {TX(5134), Value((-92.0)), Value((-12.0)), Value(6.4), dim12_44026, made(SHAPE(108), {Value(5.4)})}; invoke(t89456, NM(596), SITE(58155), t89457, uint32_t(6)); }); });
(void)({ const Value t89458 = p_44022; ({ const Value t89459[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5285), TX(5387), Value(1.2)}; invoke(t89458, NM(278), SITE(58156), t89459, uint32_t(5)); }); });
for (Walk t89460(listed({listed({Value((-70.0)), TX(3837)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5129)})})); t89460.next();) { const Value t89461 = listOf(t89460.now()); Value x_44035 = element(t89461, 0.0); Value n3_44036 = element(t89461, 1.0);
{
(void)({ const Value t89462 = p_44022; ({ const Value t89463[] = {x_44035, Value(67.0), Value(28.5), TX(5185)}; invoke(t89462, NM(231), SITE(58157), t89463, uint32_t(4)); }); });
(void)({ const Value t89464 = p_44022; ({ const Value t89465[] = {x_44035, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1133), {Value((truthy(n3_44036) ? 4.0 : 0.0)), TX(2), TX(5278), Value(1.7), listed({TX(5383), TX(5384)}), (truthy(n3_44036) ? I2_44025 : TX(1443))})}; invoke(t89464, NM(1133), SITE(58158), t89465, uint32_t(6)); }); });
if (truthy(n3_44036)) {
(void)({ const Value t89466 = p_44022; ({ const Value t89467[] = {n3_44036, x_44035, Value(80.0), Value(6.8), dim12_44026, made(SHAPE(108), {Value(5.4)})}; invoke(t89466, NM(596), SITE(58159), t89467, uint32_t(6)); }); });
}
}
}
(void)({ const Value t89468 = p_44022; ({ const Value t89469[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5388), TX(5389), Value(0.8)}; invoke(t89468, NM(82), SITE(58160), t89469, uint32_t(8)); }); });
return undefined;
}
// arc2 3064
Value f6428(Value f3_44901, Value t_44902, Value c2_44903, Value p_44891, Value S37_44892) { 
{ Value r_44904 = f3_44901;
for (; ({ Value t91617 = r_44904; less(t91617, Value((num(t_44902) - 1.0)), 0); }); (void)(r_44904 = add(r_44904, Value(500.0)))) {
(void)({ const Value t91618 = p_44891; ({ const Value t91619[] = {S37_44892, add(r_44904, Value(25.0)), Value(Jmin(num(add(r_44904, Value(475.0))), num(t_44902))), Value(60.5), Value(3.6), c2_44903}; invoke(t91618, NM(901), SITE(59404), t91619, uint32_t(6)); }); });
} }
return undefined;
}
// toward 4408
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45460 = c[0]; Value n3_45461 = c[1]; Value f3_45462 = c[2]; 
Value a2_45463 = ({ const Value t92593[] = {c2_45460}; call(G.hue_111, undefined, t92593, uint32_t(1)); }); Value b_45464 = ({ const Value t92594[] = {n3_45461}; call(G.hue_111, undefined, t92594, uint32_t(1)); });
return ({ Value t92602 = ({ Value t92599 = add(TX(1341), ({ const Value t92595[] = {({ const Value t92596[] = {get(a2_45463, NM(126), SITE(60048)), get(b_45464, NM(126), SITE(60049)), f3_45462}; call(G.mix_100, undefined, t92596, uint32_t(3)); })}; call(G.two6_113, undefined, t92595, uint32_t(1)); })); add(t92599, ({ const Value t92597[] = {({ const Value t92598[] = {get(a2_45463, NM(236), SITE(60050)), get(b_45464, NM(236), SITE(60051)), f3_45462}; call(G.mix_100, undefined, t92598, uint32_t(3)); })}; call(G.two6_113, undefined, t92597, uint32_t(1)); })); }); add(t92602, ({ const Value t92600[] = {({ const Value t92601[] = {get(a2_45463, NM(96), SITE(60052)), get(b_45464, NM(96), SITE(60053)), f3_45462}; call(G.mix_100, undefined, t92601, uint32_t(3)); })}; call(G.two6_113, undefined, t92600, uint32_t(1)); })); });
}
// live 4613
Value w6549(const Call& c) { Globals& G = *now_; (void)c;     Value p_45593 = c[0]; Value S37_45594 = c[1]; Value D9_45595 = c[2]; Value v_45596 = c[3]; 
(void)({ const Value t92887 = p_45593; ({ const Value t92888[] = {Value(0.0), Value((-20.0)), ({ const Value t92889 = p_45593; ({ const Value t92890[] = {S37_45594, get(v_45596, NM(0), SITE(60237))}; invoke(t92889, NM(1385), SITE(60238), t92890, uint32_t(2)); }); }), TX(5178), Value(63.0), Value(6.0), TX(5816), Value(14.0)}; invoke(t92887, NM(552), SITE(60239), t92888, uint32_t(8)); }); });
(void)({ const Value t92891 = p_45593; ({ const Value t92892[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(245)}; invoke(t92891, NM(231), SITE(60240), t92892, uint32_t(4)); }); });
(void)({ const Value t92893 = p_45593; ({ const Value t92894[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3708)}; invoke(t92893, NM(47), SITE(60241), t92894, uint32_t(5)); }); });
(void)({ const Value t92895 = p_45593; ({ const Value t92896[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5817), get(v_45596, NM(242), SITE(60242)), TX(5499)}; invoke(t92895, NM(257), SITE(60243), t92896, uint32_t(6)); }); });
(void)({ const Value t92897 = p_45593; ({ const Value t92898[] = {get(v_45596, NM(35), SITE(60244)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t92899 = v_45596; ({ const Value t92900[] = {TX(5818), TX(5819)}; invoke(t92899, NM(239), SITE(60245), t92900, uint32_t(2)); }); }), ({ Obj* t92901 = object(2); copyInto(t92901, G.BOLD_132); t92901->put(NM(2461), Value(22.0)); Value{t92901}; })}; invoke(t92897, NM(2508), SITE(60246), t92898, uint32_t(6)); }); });
(void)({ const Value t92902 = p_45593; ({ const Value t92903[] = {get(v_45596, NM(899), SITE(60247)), Value(15.5), Value(69.5), Value(12.5), TX(5818), ({ Obj* t92904 = object(2); copyInto(t92904, G.SANS_128); t92904->put(NM(2461), Value(34.0)); Value{t92904}; })}; invoke(t92902, NM(2508), SITE(60248), t92903, uint32_t(6)); }); });
(void)({ const Value t92905 = p_45593; ({ const Value t92906[] = {get(v_45596, NM(2517), SITE(60249)), Value(15.5), Value(83.0), Value(6.6), TX(5820), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t92905, NM(37), SITE(60250), t92906, uint32_t(6)); }); });
return undefined;
}
// back 5057
Value w6578(const Call& c) { Globals& G = *now_; (void)c;     Value p_45762 = c[0]; Value S37_45763 = c[1]; 
Value T4_45764 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t93571 = p_45762; ({ const Value t93572[] = {T4_45764, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5970), TX(5971), Value(1.2)}; invoke(t93571, NM(278), SITE(60657), t93572, uint32_t(5)); }); });
(void)({ const Value t93573 = p_45762; ({ const Value t93574[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t93575 = p_45762; ({ const Value t93576[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5972), TX(4071), TX(5973), TX(5974), TX(5564)}; invoke(t93575, NM(1062), SITE(60658), t93576, uint32_t(9)); }); })}; invoke(t93573, NM(278), SITE(60659), t93574, uint32_t(3)); }); });
(void)({ const Value t93577 = p_45762; ({ const Value t93578[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t93579 = p_45762; ({ const Value t93580[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t93579, NM(1047), SITE(60660), t93580, uint32_t(3)); }); })}; invoke(t93577, NM(231), SITE(60661), t93578, uint32_t(4)); }); });
(void)({ const Value t93581 = p_45762; ({ const Value t93582[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1710)}; invoke(t93581, NM(231), SITE(60662), t93582, uint32_t(4)); }); });
(void)({ const Value t93583 = p_45762; ({ const Value t93584[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5234), TX(5157)}; invoke(t93583, NM(683), SITE(60663), t93584, uint32_t(5)); }); });
(void)({ const Value t93585 = p_45762; ({ const Value t93586[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5975), ({ const Value t93587 = p_45762; ({ const Value t93588[] = {S37_45763, Value(0.0)}; invoke(t93587, NM(1385), SITE(60664), t93588, uint32_t(2)); }); }), ({ const Value t93589 = p_45762; ({ const Value t93590[] = {S37_45763, get(S37_45763, NM(1097), SITE(60665))}; invoke(t93589, NM(1385), SITE(60666), t93590, uint32_t(2)); }); })}; invoke(t93585, NM(47), SITE(60667), t93586, uint32_t(7)); }); });
(void)({ const Value t93591 = p_45762; ({ const Value t93592[] = {S37_45763, get(S37_45763, NM(1097), SITE(60668)), get(S37_45763, NM(288), SITE(60669)), Value(66.0), Value(6.5), TX(5976)}; invoke(t93591, NM(901), SITE(60670), t93592, uint32_t(6)); }); });
(void)({ const Value t93593 = p_45762; ({ const Value t93594[] = {S37_45763, Value(69.4), made(SHAPE(1167), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5977), TX(5977), TX(5978)})})}; invoke(t93593, NM(2509), SITE(60671), t93594, uint32_t(3)); }); });
(void)({ const Value t93595 = p_45762; ({ const Value t93596[] = {S37_45763, Value(51.0), Value(12.5), TX(5975), made(SHAPE(1112), {G.DECO_124, TX(5979)})}; invoke(t93595, NM(2510), SITE(60672), t93596, uint32_t(5)); }); });
Value x_45765 = get(p_45762, NM(7), SITE(60673));
(void)({ const Value t93597 = TX(5975); set(x_45765, NM(25), t93597, SITE(60674)); t93597; });
(void)({ const Value t93598 = x_45765; invoke(t93598, NM(159), SITE(60675), nullptr, uint32_t(0)); });
(void)({ const Value t93599 = x_45765; ({ const Value t93600[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_96), Value(0.0)}; invoke(t93599, NM(175), SITE(60676), t93600, uint32_t(5)); }); });
(void)({ const Value t93601 = x_45765; ({ const Value t93602[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_96), Value(true)}; invoke(t93601, NM(175), SITE(60677), t93602, uint32_t(6)); }); });
(void)({ const Value t93603 = x_45765; invoke(t93603, NM(161), SITE(60678), nullptr, uint32_t(0)); });
(void)({ const Value t93604 = p_45762; ({ const Value t93605[] = {add(TX(5421), get(S37_45763, NM(2511), SITE(60679))), Value(0.0), Value((-5.0)), Value(7.5), TX(5975), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93604, NM(596), SITE(60680), t93605, uint32_t(6)); }); });
(void)({ const Value t93606 = p_45762; ({ const Value t93607[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4552), TX(5980), Value(1.2)}; invoke(t93606, NM(269), SITE(60681), t93607, uint32_t(8)); }); });
(void)({ const Value t93608 = p_45762; ({ const Value t93609[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4552), TX(5980), Value(1.2)}; invoke(t93608, NM(269), SITE(60682), t93609, uint32_t(8)); }); });
(void)({ const Value t93610 = p_45762; ({ const Value t93611[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t93612 = p_45762; ({ const Value t93613[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t93612, NM(1047), SITE(60683), t93613, uint32_t(3)); }); })}; invoke(t93610, NM(231), SITE(60684), t93611, uint32_t(4)); }); });
(void)({ const Value t93614 = p_45762; ({ const Value t93615[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t93616 = p_45762; ({ const Value t93617[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t93616, NM(1699), SITE(60685), t93617, uint32_t(3)); }); })}; invoke(t93614, NM(231), SITE(60686), t93615, uint32_t(4)); }); });
(void)({ const Value t93618 = p_45762; ({ const Value t93619[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1538)}; invoke(t93618, NM(82), SITE(60687), t93619, uint32_t(6)); }); });
return undefined;
}
// function 9738
Value w7058(const Call& c) { (void)c;   const Value c2_48052 = c.fn->held_()[0];  const Value t99199 = listOf(c[0]); Value x_48054 = element(t99199, 0.0); Value y_48055 = element(t99199, 1.0); Value i_48056 = c[1]; 
return (truthy(i_48056) ? ({ const Value t99200 = c2_48052; ({ const Value t99201[] = {x_48054, y_48055}; invoke(t99200, NM(165), SITE(65304), t99201, uint32_t(2)); }); }) : ({ const Value t99202 = c2_48052; ({ const Value t99203[] = {x_48054, y_48055}; invoke(t99202, NM(166), SITE(65305), t99203, uint32_t(2)); }); }));
}
// BOX 9740
Value w7059(const Call& c) { (void)c;     Value a2_48057 = c[0]; Value b_48058 = c[1]; Value d_48059 = c[2]; Value e_48060 = c[3]; 
return listed({listed({a2_48057, b_48058}), listed({a2_48057, e_48060}), listed({d_48059, e_48060}), listed({d_48059, b_48058}), listed({a2_48057, b_48058})});
}
// words 9936
Value w7064(const Call& c) { (void)c;     Value t_48068 = c[0]; 
return ({ const Value t99207[] = {({ const Value t99209 = ({ const Value t99208 = t_48068; invoke(t99208, NM(1056), SITE(65308), nullptr, uint32_t(0)); }); ({ const Value t99210[] = {regex(TX(1388), "")}; invoke(t99209, NM(20), SITE(65309), t99210, uint32_t(1)); }); })}; construct(global(NM(454), SITE(65310)), t99207, uint32_t(1)); });
}
// plain 11134
Value w7117(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48258 = c[0]; 
(G.off_414 = (G.off_414 + 1.0));
(void)({ const Value t99467 = global(NM(316), SITE(65479)); ({ const Value t99468[] = {Value(1.0)}; invoke(t99467, NM(854), SITE(65480), t99468, uint32_t(1)); }); });
{ Finally fin_99469([&] {
(G.off_414 = (G.off_414 - 1.0));
(void)({ const Value t99470 = global(NM(316), SITE(65481)); ({ const Value t99471[] = {Value((-1.0))}; invoke(t99470, NM(854), SITE(65482), t99471, uint32_t(1)); }); });
});
{
return call(f3_48258, undefined, nullptr, uint32_t(0));
}
}
}
// ground2 11965
Value w7179(const Call& c) { (void)c;     Value K_48639 = c[0]; Value X_48640 = c[1]; 
Value h4_48641 = Value(array());
{ double e_48642 = 0.0;
for (; (e_48642 < 7.0); (e_48642 = (e_48642 + 1.0))) {
(void)({ const Value t100413 = h4_48641; ({ const Value t100414[] = {({ const Value t100415 = get(K_48639, NM(78), SITE(66172)); ({ const Value t100416[] = {Value(({ double t100417 = (num(X_48640) - 27.0); (t100417 + (e_48642 * 9.0)); })), Value(53.0)}; invoke(t100415, NM(53), SITE(66173), t100416, uint32_t(2)); }); })}; invoke(t100413, NM(2), SITE(66174), t100414, uint32_t(1)); }); });
} }
return Value(function(w7180, "", 1, {X_48640, K_48639, h4_48641}, 2));
}
// function 12059
Value w7194(const Call& c) { (void)c;   const Value c2_48657 = c.fn->held_()[0];  const Value t100619 = listOf(c[0]); Value x_48740 = element(t100619, 0.0); Value y_48741 = element(t100619, 1.0); Value e_48742 = c[1]; 
return ({ const Value t100620 = c2_48657; const Value t100621 = element(t100620, (truthy(e_48742) ? TX(102) : TX(103))); ({ const Value t100622[] = {x_48740, y_48741}; call(t100621, t100620, t100622, uint32_t(2)); }); });
}
// way3 13710
Value f7323(double u2_49496, Value a0_49473, Value a1_49474, Value a2_49475) { 
return ((u2_49496 < 0.52) ? f7322(a0_49473, a1_49474, (u2_49496 / 0.52), 9.0) : f7322(a1_49474, a2_49475, ((u2_49496 - 0.52) / 0.48), 6.0));
}
// ruin 16158
Value w7463(const Call& c) { (void)c;     Value K_50654 = c[0]; Value i_50655 = c[1]; Value T4_50656 = c[2]; 
double g_50657 = (num(({ const Value t106191 = K_50654; ({ const Value t106192[] = {Value(0.5), get(T4_50656, NM(235), SITE(70032))}; invoke(t106191, NM(30), SITE(70033), t106192, uint32_t(2)); }); })) * 1.2); Value P14_50658 = f126(K_50654, T4_50656, made(SHAPE(1274), {Value(g_50657), Value((less(({ const Value t106193 = T4_50656; ({ const Value t106194[] = {Value(1.0)}; invoke(t106193, NM(126), SITE(70034), t106194, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_50659 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t106195 = P14_50658; ({ const Value t106196[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_50656, NM(1288), SITE(70035))}; invoke(t106195, NM(245), SITE(70036), t106196, uint32_t(2)); }); });
(void)({ const Value t106197 = P14_50658; ({ const Value t106198[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_50659}; invoke(t106197, NM(245), SITE(70037), t106198, uint32_t(2)); }); });
(void)({ const Value t106199 = P14_50658; ({ const Value t106200[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_50659}; invoke(t106199, NM(245), SITE(70038), t106200, uint32_t(2)); }); });
(void)({ const Value t106201 = P14_50658; ({ const Value t106202[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_50659}; invoke(t106201, NM(245), SITE(70039), t106202, uint32_t(2)); }); });
(void)({ const Value t106203 = P14_50658; ({ const Value t106204[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1278), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t106203, NM(254), SITE(70040), t106204, uint32_t(10)); }); });
(void)({ const Value t106205 = P14_50658; ({ const Value t106206[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1278), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t106205, NM(254), SITE(70041), t106206, uint32_t(10)); }); });
(void)({ const Value t106207 = P14_50658; ({ const Value t106208[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1278), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t106207, NM(254), SITE(70042), t106208, uint32_t(10)); }); });
(void)({ const Value t106209 = P14_50658; ({ const Value t106210[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t106209, NM(250), SITE(70043), t106210, uint32_t(2)); }); });
(void)({ const Value t106211 = P14_50658; ({ const Value t106212[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(82), Value(2.0)}; invoke(t106211, NM(261), SITE(70044), t106212, uint32_t(5)); }); });
(void)({ const Value t106213 = P14_50658; ({ const Value t106214[] = {Value(30.0), Value(0.0), Value(8.0), TX(82), Value(4.0)}; invoke(t106213, NM(261), SITE(70045), t106214, uint32_t(5)); }); });
(void)({ const Value t106215 = P14_50658; ({ const Value t106216[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_50658, NM(239), SITE(70046)), Value(0.8)}; invoke(t106215, NM(246), SITE(70047), t106216, uint32_t(3)); }); });
double t_50660 = (num(get(K_50654, NM(123), SITE(70048))) * 3.0);
(void)({ const Value t106217 = P14_50658; ({ const Value t106218[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_50660))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_50660))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t106217, NM(245), SITE(70049), t106218, uint32_t(2)); }); });
(void)({ const Value t106219 = P14_50658; ({ const Value t106220[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t106219, NM(252), SITE(70050), t106220, uint32_t(3)); }); });
return undefined;
}
// function 17799
Value w7596(const Call& c) { (void)c;   const Value K_51316 = c.fn->held_()[0]; const Value q2_51317 = c.fn->held_()[1];  Value X2_51323 = c[0]; 
return ({ const Value t107748 = get(K_51316, NM(78), SITE(71011)); ({ const Value t107749[] = {X2_51323, get(q2_51317, NM(108), SITE(71012))}; invoke(t107748, NM(53), SITE(71013), t107749, uint32_t(2)); }); });
}
// pigeons 17879
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value K_51389 = c[0]; Value q2_51390 = c[1]; Value T4_51391 = c[2]; 
Value P14_51392 = f126(K_51389, T4_51391, undefined);
(void)({ const Value t107887 = P14_51392; ({ const Value t107888[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t107887, NM(253), SITE(71077), t107888, uint32_t(8)); }); });
(void)({ const Value t107889 = P14_51392; ({ const Value t107890[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_51390, NM(110), SITE(71078))}; invoke(t107889, NM(254), SITE(71079), t107890, uint32_t(9)); }); });
if (!truthy(({ const Value t107891[] = {K_51389}; call(G.out_642, undefined, t107891, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t107892[] = {K_51389, q2_51390, Value(3.4), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(1.0), TX(6594)})}; call(G.one2_644, undefined, t107892, uint32_t(4)); });
const Value t107893 = K_51389; needObject(t107893); Value c2_51393 = get(t107893, NM(128), SITE(71080));
(void)({ const Value t107894 = c2_51393; invoke(t107894, NM(159), SITE(71081), nullptr, uint32_t(0)); });
{ double e_51394 = 0.0;
for (; (e_51394 < 14.0); (e_51394 = (e_51394 + 1.0))) {
{
double a2_51395 = ({ double t107897 = ({ double t107896 = (num(get(K_51389, NM(123), SITE(71082))) * 0.7); (t107896 + (e_51394 * 0.19)); }); (t107897 + (0.3 * std::sin((e_51394 * 3.0)))); }); double R3_51396 = (7.0 + (1.6 * std::sin((e_51394 * 2.1))));
(void)({ const Value t107898 = K_51389; ({ const Value t107899[] = {c2_51393, ({ const Value t107900 = P14_51392; ({ const Value t107901[] = {Value((std::cos(a2_51395) * R3_51396))}; invoke(t107900, NM(83), SITE(71083), t107901, uint32_t(1)); }); }), ({ const Value t107902 = P14_51392; ({ const Value t107903[] = {Value((9.0 + (2.4 * std::sin(((a2_51395 * 1.02) + (e_51394 * 0.1))))))}; invoke(t107902, NM(241), SITE(71084), t107903, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_51392, NM(235), SITE(71085)))))), Value(({ double t107904 = (num(get(K_51389, NM(123), SITE(71086))) * 35.0); (t107904 + (e_51394 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t107898, NM(1484), SITE(71087), t107899, uint32_t(8)); }); });
}
} }
(void)({ const Value t107905 = get(T4_51391, NM(239), SITE(71088)); set(c2_51393, NM(158), t107905, SITE(71089)); t107905; });
(void)({ const double t107906 = 1.0; set(c2_51393, NM(162), Value(t107906), SITE(71090)); t107906; });
(void)({ const Value t107907 = c2_51393; invoke(t107907, NM(163), SITE(71091), nullptr, uint32_t(0)); });
return undefined;
}
// species 18930
Value w7683(const Call& c) { (void)c;     Value r_51847 = c[0]; 
return (less(r_51847, Value(0.85), 0) ? listed({TX(105), Value(9.0), Value(22.0)}) : listed({TX(88), Value(1.0), Value(2.5)}));
}
// rvtow 20199
Value w7724(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_725, NM(2342), SITE(71917)), get(G.TOW_726, NM(2682), SITE(71918))});
}
// function 21513
Value w7803(const Call& c) { (void)c;   const Value s2_52224 = c.fn->held_()[0];  Value o_52251 = c[0]; 
return Value(({ Value t110170 = get(o_52251, NM(77), SITE(72817)); less(t110170, Value((num(s2_52224) - 500.0)), 0); }));
}
// function 21782
Value w7833(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52377 = c.fn->held_()[0]; const Value v_52378 = c.fn->held_()[1];  Value o_52403 = c[0]; 
return Value((((!truthy(get(o_52403, NM(523), SITE(73256))) && ({ Value t110566 = get(o_52403, NM(77), SITE(73257)); less(t110566, Value((num(s2_52377) - 30.0)), 1); })) && ({ double t110568 = (num(get(o_52403, NM(77), SITE(73258))) - num(s2_52377)); (t110568 < ({ double t110567 = G.FAR_777; (t110567 + (num(v_52378) * 9.0)); })); })) && (less(get(o_52403, NM(114), SITE(73261)), Value(0.0), 1) ? ({ double t110569 = (num(get(o_52403, NM(77), SITE(73259))) - num(s2_52377)); (t110569 < (num(v_52378) * 9.0)); }) : ((num(get(o_52403, NM(77), SITE(73260))) - num(s2_52377)) > 0.0))));
}
// secs 21916
Value w7848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52487 = c[0]; Value l_52488 = c[1]; 
return ({ const Value t110777 = get(get(get(self, NM(830), SITE(73457)), NM(552), SITE(73458)), NM(601), SITE(73459)); ({ const Value t110778[] = {o_52487, Value(((num(l_52488) - num(({ const Value t110779 = self; ({ const Value t110780[] = {o_52487}; invoke(t110779, NM(519), SITE(73460), t110780, uint32_t(1)); }); }))) * 3.7))}; invoke(t110777, NM(532), SITE(73461), t110778, uint32_t(2)); }); });
}
// thin 21920
Value w7849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_52489 = c[0]; Value tm_52490 = c[1]; 
if (equal(E2_52489, get(self, NM(830), SITE(73462)))) {
{
if (less(tm_52490, Value(1.0), 0)) {
(void)({ const Value t110781 = made(SHAPE(1327), {Value((-0.25)), Value(true)}); set(self, NM(2727), t110781, SITE(73463)); t110781; });
}
return undefined;
}
}
(void)({ const Value t110782 = self; ({ const Value t110783[] = {E2_52489, Value(({ double t110786 = G.OUT_779; Jmax(t110786, Jmin((-0.2), num(({ const Value t110784 = self; ({ const Value t110785[] = {E2_52489}; invoke(t110784, NM(519), SITE(73464), t110785, uint32_t(1)); }); })))); })), Value(0.4), get(E2_52489, NM(1022), SITE(73465))}; invoke(t110782, NM(1994), SITE(73466), t110783, uint32_t(4)); }); });
(void)({ const double t110788 = Jmax(num(({ const Value t110787 = get(E2_52489, NM(1920), SITE(73467)); truthy(t110787) ? t110787 : Value(0.0); })), 0.3); set(E2_52489, NM(1920), Value(t110788), SITE(73468)); t110788; });
return undefined;
}
// constructor 22037
Value w7859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52532 = c[0]; 
(void)({ const Value t110893 = T4_52532; set(self, NM(830), t110893, SITE(73605)); t110893; });
(void)({ const Value t110894 = Value(array()); set(self, NM(183), t110894, SITE(73606)); t110894; });
(void)({ const Value t110895 = listed({Value(0.0), Value(0.0)}); set(self, NM(2746), t110895, SITE(73607)); t110895; });
(void)({ const double t110896 = 0.0; set(self, NM(533), Value(t110896), SITE(73608)); t110896; });
return self;
}
// wish 23479
Value w7984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53254 = c[0]; Value p_53255 = c[1]; 
Value v_53256 = (truthy(get(p_53255, NM(1071), SITE(75621))) ? get(o_53254, NM(470), SITE(75617)) : Value(({ double t112851 = ({ Value t112849 = ({ const Value t112847 = self; ({ const Value t112848[] = {p_53255}; invoke(t112847, NM(480), SITE(75618), t112848, uint32_t(1)); }); }); (num(t112849) * num(get(o_53254, NM(181), SITE(75619)))); }); (t112851 * num(({ const Value t112850 = get(o_53254, NM(1041), SITE(75620)); truthy(t112850) ? t112850 : Value(1.0); }))); })));
if (({ Value t112852 = v_53256; less(t112852, get(o_53254, NM(596), SITE(75622)), 1); })) {
(void)(v_53256 = get(o_53254, NM(596), SITE(75623)));
}
if (truthy(get(p_53255, NM(468), SITE(75624)))) {
(void)(v_53256 = Value(({ Value t112854 = v_53256; Jmin(num(t112854), ({ double t112853 = (num(get(p_53255, NM(468), SITE(75625))) / 3.6); (t112853 * num(get(o_53254, NM(479), SITE(75626)))); })); })));
}
if (less(get(p_53255, NM(481), SITE(75627)), Value(0.0001), 1)) {
(void)(v_53256 = Value(({ Value t112856 = v_53256; Jmin(num(t112856), std::sqrt(({ Value t112855 = get(o_53254, NM(84), SITE(75628)); (num(t112855) / num(get(p_53255, NM(481), SITE(75629)))); }))); })));
}
return Value(({ Value t112861 = v_53256; (num(t112861) * (1.0 - num(({ const Value t112860 = ({ Value t112858; t112858 = ({ const Value t112859 = get(get(self, NM(4), SITE(75630)), NM(410), SITE(75631)); if (t112859.none()) goto L112857; get(t112859, NM(480), SITE(75632)); }); L112857: t112858; }); truthy(t112860) ? t112860 : Value(0.0); })))); }));
}
// lead 23812
Value w8015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53425 = null;
double me_53426 = Jmax(0.0, num(({ const Value t113394 = self; ({ const Value t113395[] = {get(self, NM(924), SITE(76218))}; invoke(t113394, NM(479), SITE(76219), t113395, uint32_t(1)); }); }))); double to_53427 = Jmax(0.0, num(({ const Value t113396 = self; ({ const Value t113397[] = {({ const Value t113398 = get(self, NM(1463), SITE(76220)); !t113398.none() ? t113398 : get(self, NM(924), SITE(76221)); })}; invoke(t113396, NM(479), SITE(76222), t113397, uint32_t(1)); }); })));
for (Walk t113399(get(self, NM(183), SITE(76223))); t113399.next();) { Value o_53428 = t113399.now();
if (((((less(get(o_53428, NM(114), SITE(76224)), Value(0.0), 1) && !truthy(get(o_53428, NM(523), SITE(76225)))) && ({ Value t113400 = get(o_53428, NM(77), SITE(76226)); less(t113400, get(self, NM(77), SITE(76227)), 1); })) && (({ Value t113401 = get(o_53428, NM(77), SITE(76228)); (num(t113401) - num(get(self, NM(77), SITE(76229)))); }) < 90.0)) && !truthy(({ const Value t113402 = get(get(self, NM(15), SITE(76230)), NM(909), SITE(76231)); !truthy(t113402) ? t113402 : Value(equal(get(o_53428, NM(135), SITE(76232)), TX(1969))); })))) {
{
Value y_53429 = get(o_53428, NM(53), SITE(76233)); double w_53430 = ({ double t113406 = (num(({ const Value t113403 = self; ({ const Value t113404[] = {o_53428}; invoke(t113403, NM(1326), SITE(76234), t113404, uint32_t(1)); }); })) - 0.04); (t113406 + (truthy(({ const Value t113405 = get(get(self, NM(15), SITE(76235)), NM(1645), SITE(76236)); !truthy(t113405) ? t113405 : Value(equal(get(o_53428, NM(135), SITE(76237)), TX(1969))); })) ? 0.25 : 0.0)); }); bool away3_53431 = ((std::fabs((to_53427 - me_53426)) > 0.5) && (std::fabs((num(y_53429) - to_53427)) > w_53430));
if ((away3_53431 || (((std::fabs((num(y_53429) - me_53426)) > w_53430) && (std::fabs((num(y_53429) - to_53427)) > w_53430)) && !(((({ Value t113407 = get(o_53428, NM(504), SITE(76238)); !equal(t113407, ({ 0.0; undefined; })); }) && ({ Value t113408 = get(o_53428, NM(2730), SITE(76239)); equal(t113408, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_53428, NM(504), SITE(76240))) - me_53426)) < w_53430)) && (std::fabs((num(y_53429) - me_53426)) < (w_53430 + 0.35)))))) {
continue;
}
double d_53432 = ({ double t113411 = ({ Value t113409 = get(o_53428, NM(77), SITE(76241)); (num(t113409) - num(get(self, NM(77), SITE(76242)))); }); (t113411 - (num(({ Value t113410 = get(o_53428, NM(58), SITE(76243)); add(t113410, get(self, NM(58), SITE(76244))); })) / 2.0)); });
if (((d_53432 > (-1.0)) && (!truthy(r_53425) || less(Value(d_53432), get(r_53425, NM(217), SITE(76245)), 0)))) {
(void)(r_53425 = made(SHAPE(1355), {Value(d_53432), get(o_53428, NM(167), SITE(76246)), o_53428}));
}
}
}
}
return r_53425;
}
// beasts 23824
Value w8016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53433 = null;
for (Walk t113412(get(self, NM(2729), SITE(76247))); t113412.next();) { Value h4_53434 = t113412.now();
if (truthy(({ const Value t113414 = ({ const Value t113413 = get(h4_53434, NM(105), SITE(76248)); !truthy(t113413) ? t113413 : Value(!truthy(get(h4_53434, NM(271), SITE(76249)))); }); !truthy(t113414) ? t113414 : get(h4_53434, NM(1016), SITE(76250)); }))) {
{
double d_53435 = (({ double t113417 = ({ double t113416 = ({ Value t113415 = get(h4_53434, NM(77), SITE(76251)); (num(t113415) - num(get(h4_53434, NM(345), SITE(76252)))); }); (t113416 - num(get(self, NM(77), SITE(76253)))); }); (t113417 - (num(get(self, NM(58), SITE(76254))) / 2.0)); }) - 4.0);
if ((((d_53435 > (-3.0)) && (d_53435 < 520.0)) && (!truthy(r_53433) || less(Value(d_53435), get(r_53433, NM(217), SITE(76255)), 0)))) {
(void)(r_53433 = made(SHAPE(1356), {Value(Jmax(d_53435, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_53433;
}
// shove 24985
Value w8109(const Call& c) { (void)c;     Value t_53826 = c[0]; 
return made(SHAPE(1389), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// shoulder 24989
Value w8113(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.2)}), G.E_860, Value(0.06)});
}
// verge 29354
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value d_54396 = c[0]; 
return ({ const Value t115740[] = {d_54396, Value(G.SIDE2_1003)}; call(G.edge_1008, undefined, t115740, uint32_t(2)); });
}
// laneZ2 30878
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value d_54844 = c[0]; 
return Value((30.0 - ({ Value t117348 = ({ const Value t117347[] = {d_54844}; call(G.slip_679, undefined, t117347, uint32_t(1)); }); (num(t117348) * num(get(G.STOP_674, NM(854), SITE(79716)))); })));
}
// function 36056
Value w8545(const Call& c) { (void)c;   const Value S37_55223 = c.fn->held_()[0];  Value g_55240 = c[0]; 
return ({ const Value t119601 = S37_55223; ({ const Value t119602[] = {g_55240}; invoke(t119601, NM(317), SITE(81330), t119602, uint32_t(1)); }); });
}
// put 37386
Value w8618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55486 = c[0]; Value t120720 = c[1]; if (t120720.undef()) t120720 = get(self, NM(7), SITE(82197)); Value x_55487 = t120720; Value t120721 = c[2]; if (t120721.undef()) t120721 = get(self, NM(108), SITE(82198)); Value z_55488 = t120721; 
Value a2_55489 = ({ const Value t120722[] = {self, (equal(Value(kindOf(o_55486)), TX(100)) ? ({ const Value t120723 = self; ({ const Value t120724[] = {o_55486}; invoke(t120723, NM(909), SITE(82199), t120724, uint32_t(1)); }); }) : o_55486), x_55487, z_55488}; construct(G.Actor_1177, t120722, uint32_t(4)); });
(void)({ const Value t120725 = get(self, NM(183), SITE(82200)); ({ const Value t120726[] = {a2_55489}; invoke(t120725, NM(2), SITE(82201), t120726, uint32_t(1)); }); });
return a2_55489;
}
// function 37533
Value w8650(const Call& c) { (void)c;     Value q2_55557 = c[0]; 
return Value(!truthy(get(q2_55557, NM(860), SITE(82401))));
}
// function 37740
Value w8668(const Call& c) { (void)c;     Value t2_55642 = c[0]; 
return Value(!truthy(get(t2_55642, NM(1506), SITE(82727))));
}
// function 37866
Value w8697(const Call& c) { (void)c;   const Value H6_55700 = c.fn->held_()[0]; const Value base10_55703 = c.fn->held_()[1];  Value p_55714 = c[0]; 
return made(SHAPE(1471), {p_55714, ({ const Value t121513 = element(H6_55700, get(p_55714, NM(49), SITE(82957))); truthy(t121513) ? t121513 : listed({base10_55703, Value(0.0)}); })});
}
// function 37950
Value w8719(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_55797 = c.fn->held_()[0]; const Value P14_55789 = c.fn->held_()[1]; const Value b_55798 = c.fn->held_()[2];  const Value t121665 = c[0]; needObject(t121665); Value e_55799 = get(t121665, NM(82), SITE(83123)); 
double X_55800 = ({ Value t121666 = add(a2_55797, P14_55789); (num(t121666) - num(get(e_55799, NM(7), SITE(83124)))); }); double Y_55801 = ({ double t121667 = (30.0 - num(b_55798)); (t121667 - num(get(e_55799, NM(8), SITE(83125)))); });
return Value((({ Value t121670 = ({ const Value t121668[] = {Value(({ double t121669 = (X_55800 * num(get(e_55799, NM(128), SITE(83126)))); (t121669 + (Y_55801 * num(get(e_55799, NM(77), SITE(83127))))); }))}; call(G.abs7_1164, undefined, t121668, uint32_t(1)); }); less(t121670, add(get(e_55799, NM(95), SITE(83128)), Value(0.25)), 0); }) && ({ Value t121673 = ({ const Value t121671[] = {Value(({ double t121672 = (Y_55801 * num(get(e_55799, NM(128), SITE(83129)))); (t121672 - (X_55800 * num(get(e_55799, NM(77), SITE(83130))))); }))}; call(G.abs7_1164, undefined, t121671, uint32_t(1)); }); less(t121673, add(get(e_55799, NM(96), SITE(83131)), Value(0.25)), 0); })));
}
// one 38039
Value w8736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55866 = c[0]; 
Value P14_55867 = get(self, NM(929), SITE(83230));
return Value(function(w8737, "", 1, {P14_55867, a2_55866}, 2));
}
// bubble 38514
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value K_56378 = c[0]; Value a2_56379 = c[1]; Value x_56380 = c[2]; Value y_56381 = c[3]; Value m3_56382 = c[4]; 
Value P14_56383 = ({ const Value t122573[] = {K_56378, a2_56379, x_56380, y_56381, m3_56382}; call(G.pen2_1186, undefined, t122573, uint32_t(5)); });
{ double i_56384 = 0.0;
for (; (i_56384 < 9.0); (i_56384 = (i_56384 + 1.0))) {
{
Value u_56385 = ({ Value t122575 = get(K_56378, NM(123), SITE(83645)); f58(t122575, 0.22, i_56384, Value(9.0), undefined); });
(void)({ const Value t122576 = get(K_56378, NM(128), SITE(83646)); invoke(t122576, NM(159), SITE(83647), nullptr, uint32_t(0)); });
(void)({ const Value t122577 = get(K_56378, NM(128), SITE(83648)); ({ const Value t122578[] = {({ const Value t122579 = P14_56383; ({ const Value t122580[] = {Value(({ double t122582 = (0.4 + (num(u_56385) * 1.8)); (t122582 + (0.2 * std::sin(({ double t122581 = (num(u_56385) * 7.0); (t122581 + i_56384); })))); }))}; invoke(t122579, NM(83), SITE(83649), t122580, uint32_t(1)); }); }), ({ const Value t122583 = P14_56383; ({ const Value t122584[] = {Value((1.1 + (num(u_56385) * 1.3)))}; invoke(t122583, NM(241), SITE(83650), t122584, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_56384, 3.0))) * num(m3_56382))), Value(0.0), Value(G.TAU19_1167)}; invoke(t122577, NM(175), SITE(83651), t122578, uint32_t(5)); }); });
(void)({ Value t122588 = get(K_56378, NM(128), SITE(83653)); ({ const Value t122587 = ({ const Value t122585 = K_56378; ({ const Value t122586[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_56385))))}; invoke(t122585, NM(233), SITE(83652), t122586, uint32_t(2)); }); }); set(t122588, NM(158), t122587, SITE(83654)); t122587; }); });
(void)({ const double t122589 = 1.0; set(get(K_56378, NM(128), SITE(83655)), NM(162), Value(t122589), SITE(83656)); t122589; });
(void)({ const Value t122590 = get(K_56378, NM(128), SITE(83657)); invoke(t122590, NM(163), SITE(83658), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// blink 39001
Value w8842(const Call& c) { (void)c;     Value c2_56552 = c[0]; Value x_56553 = c[1]; Value y_56554 = c[2]; Value o_56555 = c[3]; 
if ((Jmod(num(get(o_56555, NM(123), SITE(84173))), 1.1) < 0.12)) {
{
(void)({ const Value t123269 = ({ const Value t123267 = o_56555; ({ const Value t123268[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_56555, NM(203), SITE(84174))}; invoke(t123267, NM(233), SITE(84175), t123268, uint32_t(2)); }); }); set(c2_56552, NM(25), t123269, SITE(84176)); t123269; });
(void)({ const Value t123270 = c2_56552; ({ const Value t123271[] = {Value((num(x_56553) - 1.0)), add(y_56554, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t123270, NM(44), SITE(84177), t123271, uint32_t(4)); }); });
}
}
return undefined;
}
// function 39781
Value w8864(const Call& c) { (void)c;     Value a2_56652 = c[0]; Value q2_56653 = c[1]; 
return add(a2_56652, element(q2_56653, 1.0));
}
// function 44779
Value w8998(const Call& c) { (void)c;     Value q2_57195 = c[0]; 
return element(q2_57195, 1.0);
}
// function 44782
Value w9000(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_57196 = c.fn->held_()[0];   
Value v_57197 = ({ const Value t124538 = ({ const Value t124536 = h4_57196; ({ const Value t124537[] = {regex(TX(1444), "gi")}; invoke(t124536, NM(1045), SITE(85021), t124537, uint32_t(1)); }); }); ({ const Value t124539[] = {Value(function(w9001, "", 1, {}, 2))}; invoke(t124538, NM(16), SITE(85022), t124539, uint32_t(1)); }); }); double t_57198 = num(({ const Value t124542 = ({ const Value t124540 = global(NM(14), SITE(85023)); ({ Arr* t124541 = array(1); spread(t124541, v_57197); const Value t124541r = invoke(t124540, NM(288), SITE(85024), t124541->a, uint32_t(t124541->n)); keep(t124541); t124541r; }); }); truthy(t124542) ? t124542 : Value(1.0); })); double sat_57199 = (1.0 - (num(({ const Value t124543 = global(NM(14), SITE(85025)); ({ Arr* t124544 = array(1); spread(t124544, v_57197); const Value t124544r = invoke(t124543, NM(287), SITE(85026), t124544->a, uint32_t(t124544->n)); keep(t124544); t124544r; }); })) / t_57198));
return ({ const Value t124545[] = {add(TX(1341), ({ const Value t124548 = ({ const Value t124546 = v_57197; ({ const Value t124547[] = {Value(function(w9002, "", 1, {Value(t_57198)}, 2))}; invoke(t124546, NM(16), SITE(85027), t124547, uint32_t(1)); }); }); ({ const Value t124549[] = {TX(2)}; invoke(t124548, NM(17), SITE(85028), t124549, uint32_t(1)); }); })), TX(265), Value((1.0 - (0.52 * sat_57199)))}; call(G.mix5_1318, undefined, t124545, uint32_t(3)); });
}
// bottles 46157
Value w9041(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1527;
}
// drum 46171
Value w9055(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1535;
}
// area5 46393
Value f9138(Value p_57422, Value f3_57423, Value o_57424, Value out10_57395) { Globals& G = *now_; if (missing(o_57424)) o_57424 = Value(object()); 
Value a2_57425 = Value(1000000000000.0); Value b_57426 = Value((-1000000000000.0));
for (Walk t125006(p_57422); t125006.next();) { Value q2_57427 = t125006.now();
{
(void)(a2_57425 = ({ const Value t125007[] = {a2_57425, element(q2_57427, 0.0)}; call(G.min9_1346, undefined, t125007, uint32_t(2)); }));
(void)(b_57426 = ({ const Value t125008[] = {b_57426, element(q2_57427, 0.0)}; call(G.max9_1347, undefined, t125008, uint32_t(2)); }));
}
}
(void)({ const Value t125009 = out10_57395; ({ const Value t125010[] = {({ Obj* t125011 = object(8); t125011->put(NM(122), TX(1750)); t125011->put(NM(221), p_57422); t125011->put(NM(181), (equal(Value(kindOf(f3_57423)), TX(1754)) ? listed({f3_57423, f3_57423, f3_57423}) : f3_57423)); t125011->put(NM(95), a2_57425); t125011->put(NM(96), b_57426); t125011->put(NM(206), Value(0.0)); t125011->put(NM(450), Value(0.0)); copyInto(t125011, o_57424); Value{t125011}; })}; invoke(t125009, NM(2), SITE(85309), t125010, uint32_t(1)); }); });
return undefined;
}
Value w9138(const Call& c) { (void)c; const Value out10_57395 = c.fn->held_()[0]; return Value(f9138(c[0], c[1], c[2], out10_57395)); }
// moon 46631
Value w9181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57670 = c[0]; Value S03_57671 = c[1]; Value k_57672 = c[2]; Value throwN_57673 = c[3]; Value area5_57674 = c[4]; Value line8_57675 = c[5]; Value near13_57676 = c[6]; Value far7_57677 = c[7]; Value on13_57678 = c[8]; 
Value w_57679 = get(self, NM(4), SITE(85403)); Value K_57680 = get(self, NM(988), SITE(85404)); Value rate_57681 = get(k_57672, NM(1590), SITE(85405));
{ double X_57682 = (std::ceil((num(S03_57671) / 8.0)) * 8.0);
for (; ({ double t125438 = X_57682; less(Value(t125438), add(S03_57671, Value(G.CELL7_1340)), 0); }); (void)(X_57682 = (X_57682 + 8.0))) {
if (({ Value t125441 = get(({ const Value t125439 = self; ({ const Value t125440[] = {Value(X_57682)}; invoke(t125439, NM(91), SITE(85406), t125440, uint32_t(1)); }); }), NM(193), SITE(85407)); equal(t125441, get(k_57672, NM(193), SITE(85408))); })) {
{
Value Q2_57683 = ({ const Value t125442 = w_57679; ({ const Value t125443[] = {Value(X_57682)}; invoke(t125442, NM(116), SITE(85409), t125443, uint32_t(1)); }); }); Value e_57684 = (less(get(Q2_57683, NM(505), SITE(85411)), Value(0.5), 1) ? Value(({ double t125444 = G.LANE_229; (t125444 * (num(get(Q2_57683, NM(115), SITE(85410))) - 0.5)); })) : ({ const Value t125445[] = {Value(X_57682)}; call(far7_57677, undefined, t125445, uint32_t(1)); }));
(void)({ const Value t125446[] = {listed({listed({Value(X_57682), ({ const Value t125447[] = {Value(X_57682)}; call(near13_57676, undefined, t125447, uint32_t(1)); })}), listed({Value(X_57682), e_57684})}), Value(0.035), Value(0.72), made(SHAPE(1512), {Value(1.0)})}; call(line8_57675, undefined, t125446, uint32_t(4)); });
}
}
} }
(void)({ const Value t125448[] = {Value(({ Value t125450 = get(K_57680, NM(573), SITE(85412)); (num(t125450) * num(({ const Value t125449[] = {Value(0.2), rate_57681}; call(G.max9_1347, undefined, t125449, uint32_t(2)); }))); })), Value(0.0), Value(function(w9182, "", 1, {S03_57671, on13_57678, area5_57674, self}, 2))}; call(throwN_57673, undefined, t125448, uint32_t(3)); });
(void)({ const Value t125451[] = {Value((equal(get(({ const Value t125452 = self; ({ const Value t125453[] = {add(S03_57671, Value(25.0))}; invoke(t125452, NM(91), SITE(85414), t125453, uint32_t(1)); }); }), NM(56), SITE(85415)), TX(2114)) ? 0.0 : (num(get(K_57680, NM(189), SITE(85413))) * 0.7))), Value(8.0), Value(function(w9183, "", 1, {S03_57671, on13_57678, near13_57676, far7_57677, j_57670, area5_57674, k_57672, self}, 2))}; call(throwN_57673, undefined, t125451, uint32_t(3)); });
(void)({ const Value t125454 = self; ({ const Value t125455[] = {j_57670, S03_57671, K_57680, throwN_57673, on13_57678, line8_57675, Value(function(w9186, "", 2, {self}, 2))}; invoke(t125454, NM(2862), SITE(85416), t125455, uint32_t(7)); }); });
(void)({ const Value t125456 = self; ({ const Value t125457[] = {({ const Value t125458 = self; ({ const Value t125459[] = {add(S03_57671, Value(1.0))}; invoke(t125458, NM(1361), SITE(85417), t125459, uint32_t(1)); }); }), S03_57671, line8_57675, area5_57674}; invoke(t125456, NM(809), SITE(85418), t125457, uint32_t(4)); }); });
return undefined;
}
// arc 51168
Value w9504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60086 = c[0]; Value b_60087 = c[1]; Value r_60088 = c[2]; Value u_60089 = c[3]; Value v_60090 = c[4]; Value s2_60091 = c[5]; Value w_60092 = c[6]; 
Value x_60093 = get(self, NM(7), SITE(89390));
(void)({ const Value t130772 = x_60093; invoke(t130772, NM(159), SITE(89391), nullptr, uint32_t(0)); });
(void)({ const Value t130773 = x_60093; ({ const Value t130774[] = {a2_60086, b_60087, r_60088, u_60089, v_60090}; invoke(t130773, NM(175), SITE(89392), t130774, uint32_t(5)); }); });
(void)({ const Value t130775 = self; ({ const Value t130776[] = {s2_60091, w_60092}; invoke(t130775, NM(239), SITE(89393), t130776, uint32_t(2)); }); });
return undefined;
}
// stand2 51306
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value p_60176 = c[0]; Value t130939 = c[1]; if (t130939.undef()) t130939 = Value(0.36); Value h4_60177 = t130939; 
(void)({ const Value t130940 = p_60176; ({ const Value t130941[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(6976)}; invoke(t130940, NM(221), SITE(89503), t130941, uint32_t(2)); }); });
(void)({ const Value t130942 = p_60176; ({ const Value t130943[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(6977), Value(0.0)}; invoke(t130942, NM(221), SITE(89504), t130943, uint32_t(3)); }); });
(void)({ const Value t130944 = p_60176; ({ const Value t130945[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_60177) - 0.2))), G.STEEL3_1497}; invoke(t130944, NM(126), SITE(89505), t130945, uint32_t(5)); }); });
(void)({ const Value t130946 = p_60176; ({ const Value t130947[] = {glue({TX(6989), h4_60177, TX(6990), Value((num(h4_60177) - 0.035)), TX(6991), h4_60177, TX(6992), Value((num(h4_60177) - 0.012)), TX(6993)}), TX(1636)}; invoke(t130946, NM(217), SITE(89506), t130947, uint32_t(2)); }); });
return undefined;
}
// function 51809
Value w9576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60367 = c[0]; 
return ({ const Value t131611[] = {p2_60367, Value(0.14), TX(3758)}; call(G.spanner_1530, undefined, t131611, uint32_t(3)); });
}
// function 52861
Value w9670(const Call& c) { (void)c;     Value v_60685 = c[0]; 
return Value((num(v_60685) * 0.95));
}
// way3 59958
Value f9862(double e_61874, double v_61875, Value o_61876, Value M7_61862) { Globals& G = *now_; 
Value a2_61877 = element(M7_61862, e_61874); Value b_61878 = element(M7_61862, (e_61874 + 1.0)); double k_61879 = (1.0 - v_61875);
return listed({Value(({ double t135053 = ({ double t135049 = (num(get(a2_61877, NM(7), SITE(91982))) * k_61879); (t135049 + (num(get(b_61878, NM(7), SITE(91983))) * v_61875)); }); (t135053 + (num(o_61876) * num(({ const Value t135050[] = {Value(({ Value t135051 = get(a2_61877, NM(4), SITE(91984)); (num(t135051) * num(get(a2_61877, NM(235), SITE(91985)))); })), Value(({ Value t135052 = get(b_61878, NM(4), SITE(91986)); (num(t135052) * num(get(b_61878, NM(235), SITE(91987)))); })), Value(v_61875)}; call(G.mix3_223, undefined, t135050, uint32_t(3)); })))); })), ({ Value t135060 = ({ const Value t135054[] = {Value(({ Value t135056 = get(a2_61877, NM(8), SITE(91988)); (num(t135056) - ({ Value t135055 = get(a2_61877, NM(182), SITE(91989)); (num(t135055) * num(get(a2_61877, NM(235), SITE(91990)))); })); })), Value(({ Value t135058 = get(b_61878, NM(8), SITE(91991)); (num(t135058) - ({ Value t135057 = get(b_61878, NM(182), SITE(91992)); (num(t135057) * num(get(b_61878, NM(235), SITE(91993)))); })); })), Value(v_61875)}; call(G.mix3_223, undefined, t135054, uint32_t(3)); }); add(t135060, Value(((((4.0 * v_61875) * k_61879) * 2.2) * num(({ const Value t135059[] = {get(a2_61877, NM(235), SITE(91994)), get(b_61878, NM(235), SITE(91995)), Value(v_61875)}; call(G.mix3_223, undefined, t135059, uint32_t(3)); }))))); })});
}
// marble 60061
Value w9866(const Call& c) { Globals& G = *now_; (void)c;     Value K_61924 = c[0]; Value i_61925 = c[1]; Value T4_61926 = c[2]; 
Value g_61927 = ({ const Value t135150 = K_61924; ({ const Value t135151[] = {Value(0.5), get(T4_61926, NM(235), SITE(92046))}; invoke(t135150, NM(30), SITE(92047), t135151, uint32_t(2)); }); }); Value P14_61928 = f126(K_61924, T4_61926, made(SHAPE(1274), {g_61927, Value((less(({ const Value t135152 = T4_61926; ({ const Value t135153[] = {Value(1.0)}; invoke(t135152, NM(126), SITE(92048), t135153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_61929 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__61930 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_61931 = 0.0;
for (; (e_61931 <= 26.0); (e_61931 = (e_61931 + 1.0))) {
{
double u_61932 = (e_61931 / 26.0);
(void)({ const Value t135155 = hill__61930; ({ const Value t135156[] = {listed({Value(((-116.0) + (236.0 * u_61932))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_61932)))), 0.8)) + (14.0 * num(({ const Value t135157[] = {get(i_61925, NM(106), SITE(92049)), Value(6.0), Value((u_61932 * 7.0))}; call(G.noise_227, undefined, t135157, uint32_t(3)); })))) - 4.0))})}; invoke(t135155, NM(2), SITE(92050), t135156, uint32_t(1)); }); });
}
} }
(void)({ const Value t135158 = hill__61930; ({ const Value t135159[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t135158, NM(2), SITE(92051), t135159, uint32_t(1)); }); });
(void)({ const Value t135160 = P14_61928; ({ const Value t135161[] = {hill__61930, ({ const Value t135162[] = {K_61924, get(i_61925, NM(108), SITE(92052)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__553, undefined, t135162, uint32_t(4)); })}; invoke(t135160, NM(245), SITE(92053), t135161, uint32_t(2)); }); });
{ double e_61933 = 0.0;
for (; (e_61933 < 16.0); (e_61933 = (e_61933 + 1.0))) {
{
double a2_61934 = (less(({ const Value t135168 = T4_61926; ({ const Value t135169[] = {Value(20.0), Value(e_61933)}; invoke(t135168, NM(126), SITE(92056), t135169, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t135164 = T4_61926; ({ const Value t135165[] = {Value(21.0), Value(e_61933)}; invoke(t135164, NM(126), SITE(92054), t135165, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t135166 = T4_61926; ({ const Value t135167[] = {Value(21.0), Value(e_61933)}; invoke(t135166, NM(126), SITE(92055), t135167, uint32_t(2)); }); })))));
(void)({ const Value t135170 = P14_61928; ({ const Value t135171[] = {Value(a2_61934), Value(((-4.0) + ((26.0 * num(({ const Value t135172 = T4_61926; ({ const Value t135173[] = {Value(22.0), Value(e_61933)}; invoke(t135172, NM(126), SITE(92057), t135173, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_61934) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t135174 = T4_61926; ({ const Value t135175[] = {Value(23.0), Value(e_61933)}; invoke(t135174, NM(126), SITE(92058), t135175, uint32_t(2)); }); }))))), TX(105), Value(e_61933)}; invoke(t135170, NM(261), SITE(92059), t135171, uint32_t(5)); }); });
}
} }
{ Box* e_61935 = box(Value(0.0));
for (bool t135176 = false;; t135176 = true) { if (t135176) { e_61935 = box(e_61935->v); (e_61935->v = Value((num(e_61935->v) + 1.0)));
 } if (!less(e_61935->v, Value(6.0), 0)) break;
{
double a2_61936 = ({ double t135179 = ((-62.0) + (num(e_61935->v) * 9.0)); (t135179 + (6.0 * num(({ const Value t135177 = T4_61926; ({ const Value t135178[] = {Value(1.0), e_61935->v}; invoke(t135177, NM(126), SITE(92060), t135178, uint32_t(2)); }); })))); }); double W8_61937 = (128.0 - (num(e_61935->v) * 15.0));
(void)({ const Value t135180 = P14_61928; ({ const Value t135181[] = {Value(a2_61936), Value(((num(e_61935->v) * 13.0) - 4.0)), Value(W8_61937), Value(13.4), (truthy(double(i32(num(e_61935->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_61929)}; invoke(t135180, NM(82), SITE(92061), t135181, uint32_t(5)); }); });
(void)({ const Value t135182 = P14_61928; ({ const Value t135183[] = {({ const Value t135184 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t135185[] = {Value(function(w9867, "", 1, {Value(a2_61936), Value(W8_61937), Value(reinterpret_cast<uint64_t>(e_61935), 0)}, 2))}; invoke(t135184, NM(16), SITE(92062), t135185, uint32_t(1)); }); }), ({ const Value t135186 = K_61924; ({ const Value t135187[] = {G.BLACK2_395, Value(0.18)}; invoke(t135186, NM(233), SITE(92063), t135187, uint32_t(2)); }); }), Value(0.7)}; invoke(t135182, NM(246), SITE(92064), t135183, uint32_t(3)); }); });
}
} }
(void)({ const Value t135188 = P14_61928; ({ const Value t135189[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_61928, NM(235), SITE(92065))))))}; invoke(t135188, NM(246), SITE(92066), t135189, uint32_t(3)); }); });
(void)({ const Value t135190 = P14_61928; ({ const Value t135191[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_61929}; invoke(t135190, NM(82), SITE(92067), t135191, uint32_t(5)); }); });
{ double e_61939 = 0.0;
for (; (e_61939 < 5.0); (e_61939 = (e_61939 + 1.0))) {
(void)({ const Value t135193 = P14_61928; ({ const Value t135194[] = {Value(((-104.0) + (e_61939 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t135195 = T4_61926; ({ const Value t135196[] = {Value(3.0), Value(e_61939)}; invoke(t135195, NM(126), SITE(92068), t135196, uint32_t(2)); }); }))))), w_61929}; invoke(t135193, NM(82), SITE(92069), t135194, uint32_t(5)); }); });
} }
return undefined;
}
// function 60210
Value w9896(const Call& c) { (void)c;     Value a2_62063 = c[0]; 
return listed({listed({a2_62063, Value((-2.9))}), listed({add(a2_62063, Value(0.04)), Value((-1.75))})});
}
// r 60603
Value f9951(double q2_62312, Value sd_62290, Box* g_62305, Value n3_62282) { Globals& G = *now_; 
return ({ const Value t136128[] = {sd_62290, Value((1710.0 + q2_62312)), g_62305->v, n3_62282}; call(G.hash_226, undefined, t136128, uint32_t(4)); });
}
// function 61347
Value w10027(const Call& c) { Globals& G = *now_; (void)c;   const double t_62601 = num(c.fn->held_()[0]);  Value e_62604 = c[0]; 
double u_62605 = (t_62601 + ((num(e_62604) * G.TAU7_392) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_62605) * 0.75))), Value((1.5 - (std::sin(u_62605) * 0.75)))}), listed({Value((3.0 + (std::cos(u_62605) * 0.75))), Value((1.5 + (std::sin(u_62605) * 0.75)))})});
}
// day3 61627
Value w10059(const Call& c) { (void)c;     Value e_62770 = c[0]; 
return Value(less(get(e_62770, NM(203), SITE(93205)), Value(0.6), 0));
}
// glow 62117
Value w10104(const Call& c) { (void)c;     Value K_62912 = c[0]; Value x_62913 = c[1]; Value y_62914 = c[2]; Value r_62915 = c[3]; Value col_62916 = c[4]; Value a2_62917 = c[5]; 
if (less(a2_62917, Value(0.02), 0)) {
return undefined;
}
const Value t137262 = K_62912; needObject(t137262); Value c2_62918 = get(t137262, NM(128), SITE(93374)); Value g_62919 = ({ const Value t137263 = c2_62918; ({ const Value t137264[] = {x_62913, y_62914, Value(0.0), x_62913, y_62914, r_62915}; invoke(t137263, NM(42), SITE(93375), t137264, uint32_t(6)); }); });
(void)({ const Value t137265 = g_62919; ({ const Value t137266[] = {Value(0.0), ({ const Value t137267 = K_62912; ({ const Value t137268[] = {col_62916, a2_62917}; invoke(t137267, NM(233), SITE(93376), t137268, uint32_t(2)); }); })}; invoke(t137265, NM(43), SITE(93377), t137266, uint32_t(2)); }); });
(void)({ const Value t137269 = g_62919; ({ const Value t137270[] = {Value(0.4), ({ const Value t137271 = K_62912; ({ const Value t137272[] = {col_62916, Value((num(a2_62917) * 0.34))}; invoke(t137271, NM(233), SITE(93378), t137272, uint32_t(2)); }); })}; invoke(t137269, NM(43), SITE(93379), t137270, uint32_t(2)); }); });
(void)({ const Value t137273 = g_62919; ({ const Value t137274[] = {Value(1.0), ({ const Value t137275 = K_62912; ({ const Value t137276[] = {col_62916, Value(0.0)}; invoke(t137275, NM(233), SITE(93380), t137276, uint32_t(2)); }); })}; invoke(t137273, NM(43), SITE(93381), t137274, uint32_t(2)); }); });
(void)({ const Value t137277 = g_62919; set(c2_62918, NM(25), t137277, SITE(93382)); t137277; });
(void)({ const Value t137278 = c2_62918; ({ const Value t137279[] = {Value((num(x_62913) - num(r_62915))), Value((num(y_62914) - num(r_62915))), Value((num(r_62915) * 2.0)), Value((num(r_62915) * 2.0))}; invoke(t137278, NM(44), SITE(93383), t137279, uint32_t(4)); }); });
return undefined;
}
// mailboxes 63431
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value K_63581 = c[0]; Value q2_63582 = c[1]; Value T4_63583 = c[2]; 
Value P14_63584 = ({ const Value t139280[] = {K_63581, q2_63582, T4_63583}; call(G.straight_1929, undefined, t139280, uint32_t(3)); }); double n3_63585 = (3.0 + double(i32((num(({ const Value t139281 = T4_63583; ({ const Value t139282[] = {Value(1.0)}; invoke(t139281, NM(126), SITE(94638), t139282, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t139283[] = {K_63581, P14_63584, Value(0.2), Value(0.95)}; call(G.post_1935, undefined, t139283, uint32_t(4)); });
(void)({ const Value t139284[] = {K_63581, P14_63584, Value(((n3_63585 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1935, undefined, t139284, uint32_t(4)); });
(void)({ const Value t139285 = P14_63584; ({ const Value t139286[] = {Value((-0.1)), Value(0.92), Value(((n3_63585 * 0.62) + 0.1)), Value(0.09), ({ const Value t139287 = T4_63583; ({ const Value t139288[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t139287, NM(161), SITE(94639), t139288, uint32_t(1)); }); })}; invoke(t139285, NM(82), SITE(94640), t139286, uint32_t(5)); }); });
{ double j_63586 = 0.0;
for (; (j_63586 < n3_63585); (j_63586 = (j_63586 + 1.0))) {
{
double a2_63587 = (j_63586 * 0.62);
(void)({ const Value t139290 = P14_63584; ({ const Value t139291[] = {listed({listed({Value(a2_63587), Value(1.02)}), listed({Value(a2_63587), Value(1.26)}), listed({Value((a2_63587 + 0.08)), Value(1.36)}), listed({Value((a2_63587 + 0.36)), Value(1.36)}), listed({Value((a2_63587 + 0.46)), Value(1.26)}), listed({Value((a2_63587 + 0.46)), Value(1.02)})}), ({ const Value t139292 = T4_63583; ({ const Value t139293[] = {({ Value t139296 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t139296, double(i32((num(({ const Value t139294 = T4_63583; ({ const Value t139295[] = {Value((5.0 + j_63586))}; invoke(t139294, NM(126), SITE(94641), t139295, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139292, NM(161), SITE(94642), t139293, uint32_t(1)); }); })}; invoke(t139290, NM(245), SITE(94643), t139291, uint32_t(2)); }); });
if (less(({ const Value t139297 = T4_63583; ({ const Value t139298[] = {Value((20.0 + j_63586))}; invoke(t139297, NM(126), SITE(94644), t139298, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139299 = P14_63584; ({ const Value t139300[] = {listed({listed({listed({Value((a2_63587 + 0.4)), Value(1.2)}), listed({Value((a2_63587 + 0.4)), Value(1.5)}), listed({Value((a2_63587 + 0.28)), Value(1.5)})})}), ({ const Value t139301 = T4_63583; ({ const Value t139302[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t139301, NM(161), SITE(94645), t139302, uint32_t(1)); }); }), Value(1.6)}; invoke(t139299, NM(246), SITE(94646), t139300, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 64720
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     const Value t140221 = listOf(c[0]); Value k_64062 = element(t140221, 0.0); Value f3_64063 = element(t140221, 1.0); 
return listed({k_64062, (truthy(({ const Value t140224 = G.FLOAT2_1999; ({ const Value t140225[] = {k_64062}; invoke(t140224, NM(277), SITE(95189), t140225, uint32_t(1)); }); })) ? f3_64063 : ({ const Value t140222 = global(NM(50), SITE(95187)); ({ const Value t140223[] = {Value(function(w10323, "", 3, {f3_64063}, 2)), made(SHAPE(845), {f3_64063})}; invoke(t140222, NM(427), SITE(95188), t140223, uint32_t(2)); }); }))});
}
// function 65791
Value w10394(const Call& c) { (void)c;   const Value R3_64303 = c.fn->held_()[0];  Value p_64307 = c[0]; 
return ({ Arr* t140589 = array(1); spread(t140589, p_64307); const Value t140589r = call(R3_64303, undefined, t140589->a, uint32_t(t140589->n)); keep(t140589); t140589r; });
}
// h0 66153
double f10432(double k_64549, double on13_64544, Value t_64543) { 
return (on13_64544 * (7.0 + ({ double t141276 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_64543) * 0.8) + (k_64549 * 0.42)))))); (t141276 * (0.5 + (0.5 * std::sin(((num(t_64543) * 0.27) + (k_64549 * 0.13)))))); })));
}
// farmhouse 67088
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value K_65098 = c[0]; Value i_65099 = c[1]; Value T4_65100 = c[2]; 
Value P14_65101 = ({ const Value t142896[] = {K_65098, T4_65100, made(SHAPE(183), {Value((less(({ const Value t142897 = T4_65100; ({ const Value t142898[] = {Value(1.0)}; invoke(t142897, NM(126), SITE(96764), t142898, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142896, uint32_t(3)); }); Value W8_65102 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t142899 = P14_65101; ({ const Value t142900[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W8_65102, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t142899, NM(253), SITE(96765), t142900, uint32_t(8)); }); });
(void)({ const Value t142901 = P14_65101; ({ const Value t142902[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W8_65102, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t142901, NM(151), SITE(96766), t142902, uint32_t(8)); }); });
(void)({ const Value t142903 = P14_65101; ({ const Value t142904[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_65099, NM(106), SITE(96767))}; invoke(t142903, NM(254), SITE(96768), t142904, uint32_t(9)); }); });
(void)({ const Value t142905 = P14_65101; ({ const Value t142906[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65099, NM(106), SITE(96769)), Value(1.0))}; invoke(t142905, NM(254), SITE(96770), t142906, uint32_t(9)); }); });
(void)({ const Value t142907 = P14_65101; ({ const Value t142908[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65099, NM(106), SITE(96771)), Value(2.0))}; invoke(t142907, NM(254), SITE(96772), t142908, uint32_t(9)); }); });
(void)({ const Value t142909 = P14_65101; ({ const Value t142910[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t142909, NM(245), SITE(96773), t142910, uint32_t(2)); }); });
(void)({ const Value t142911 = P14_65101; ({ const Value t142912[] = {({ const Value t142913 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t142914[] = {Value(function(w10518, "", 1, {}, 2))}; invoke(t142913, NM(16), SITE(96774), t142914, uint32_t(1)); }); }), W8_65102, Value(1.4)}; invoke(t142911, NM(246), SITE(96775), t142912, uint32_t(3)); }); });
(void)({ const Value t142915 = P14_65101; ({ const Value t142916[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t142915, NM(253), SITE(96776), t142916, uint32_t(8)); }); });
(void)({ const Value t142917 = P14_65101; ({ const Value t142918[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t142917, NM(82), SITE(96777), t142918, uint32_t(5)); }); });
(void)({ const Value t142919 = P14_65101; ({ const Value t142920[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W8_65102, Value(1.2)}; invoke(t142919, NM(246), SITE(96778), t142920, uint32_t(3)); }); });
(void)({ const Value t142921 = P14_65101; ({ const Value t142922[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t142921, NM(82), SITE(96779), t142922, uint32_t(5)); }); });
Value l_65103 = Value(array());
(void)({ const Value t142923 = P14_65101; ({ const Value t142924[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t142923, NM(246), SITE(96780), t142924, uint32_t(3)); }); });
Value w_65104 = ({ const Value t142925 = K_65098; ({ const Value t142926[] = {TX(7785), Value((0.6 + (num(({ const Value t142927 = get(get(K_65098, NM(120), SITE(96781)), NM(319), SITE(96782)); truthy(t142927) ? t142927 : Value(3.0); })) * 0.3)))}; invoke(t142925, NM(363), SITE(96783), t142926, uint32_t(2)); }); });
{ double e_65106 = 0.0;
for (; (e_65106 < 10.0); (e_65106 = (e_65106 + 1.0))) {
(void)({ const Value t142929 = l_65103; ({ const Value t142930[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_65104, Value((({ double t142931 = e_65106; (t142931 * G.TAU7_392); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_65104, Value((({ double t142932 = e_65106; (t142932 * G.TAU7_392); }) / 10.0))))))))})})}; invoke(t142929, NM(2), SITE(96784), t142930, uint32_t(1)); }); });
} }
(void)({ const Value t142933 = P14_65101; ({ const Value t142934[] = {l_65103, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t142933, NM(246), SITE(96785), t142934, uint32_t(3)); }); });
(void)({ const Value t142935 = P14_65101; ({ const Value t142936[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t142935, NM(245), SITE(96786), t142936, uint32_t(2)); }); });
for (Walk t142937(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t142937.next();) { const Value t142938 = listOf(t142937.now()); Value a2_65107 = element(t142938, 0.0); Value h4_65108 = element(t142938, 1.0);
(void)({ const Value t142939 = P14_65101; ({ const Value t142940[] = {a2_65107, Value((-0.4)), h4_65108, TX(82), Value(double(i32(num(a2_65107)) & i32(7.0)))}; invoke(t142939, NM(261), SITE(96787), t142940, uint32_t(5)); }); });
}
(void)({ const Value t142941[] = {K_65098, i_65099, Value((num(get(i_65099, NM(108), SITE(96788))) - 1.0)), listed({listed({Value(4.0), TX(1284), ({ Value t142942 = G.PAINT_2052; element(t142942, Jmod(num(get(i_65099, NM(106), SITE(96789))), 7.0)); })})})}; call(G.cars2_2049, undefined, t142941, uint32_t(4)); });
if (truthy(({ const Value t142943[] = {K_65098}; call(G.day6_2043, undefined, t142943, uint32_t(1)); }))) {
{
(void)({ const Value t142944 = K_65098; ({ const Value t142945[] = {TX(513), Value((num(get(i_65099, NM(77), SITE(96790))) - 3.0)), Value((num(get(i_65099, NM(108), SITE(96791))) - 1.0)), made(SHAPE(1649), {Value((-1.0)), TX(7786), Value((num(get(K_65098, NM(123), SITE(96792))) * 7.0))})}; invoke(t142944, NM(946), SITE(96793), t142945, uint32_t(4)); }); });
{ double e_65109 = 0.0;
for (; (e_65109 < 5.0); (e_65109 = (e_65109 + 1.0))) {
(void)({ const Value t142947 = P14_65101; ({ const Value t142948[] = {Value((12.6 + (e_65109 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t142949 = (num(get(K_65098, NM(123), SITE(96794))) * 2.0); (t142949 + e_65109); }))))), Value(0.8), Value(0.9), ({ Value t142950 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t142950, Jmod(e_65109, 3.0)); }), Value(false)}; invoke(t142947, NM(82), SITE(96795), t142948, uint32_t(6)); }); });
} }
(void)({ const Value t142951 = P14_65101; ({ const Value t142952[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_65101, NM(239), SITE(96796)), Value(0.8)}; invoke(t142951, NM(246), SITE(96797), t142952, uint32_t(3)); }); });
}
}
return undefined;
}
// lowjets 67370
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value K_65307 = c[0]; Value q2_65308 = c[1]; Value T4_65309 = c[2]; 
double w_65310 = 900.0; double t_65311 = Jmod(({ double t143376 = (num(get(K_65307, NM(123), SITE(97120))) * 150.0); (t143376 + (num(({ const Value t143374 = T4_65309; ({ const Value t143375[] = {Value(1.0)}; invoke(t143374, NM(126), SITE(97121), t143375, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_65312 = (less(({ const Value t143377 = T4_65309; ({ const Value t143378[] = {Value(2.0)}; invoke(t143377, NM(126), SITE(97122), t143378, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65313 = 0.0;
for (; (e_65313 < 2.0); (e_65313 = (e_65313 + 1.0))) {
{
Value X_65314 = ({ Value t143380 = get(q2_65308, NM(77), SITE(97123)); add(t143380, Value((d_65312 * ((t_65311 - w_65310) - (e_65313 * 46.0))))); }); double a2_65315 = std::fabs((num(X_65314) - num(get(q2_65308, NM(77), SITE(97124)))));
if ((a2_65315 > w_65310)) {
continue;
}
const Value t143389 = listOf(listed({({ const Value t143381 = K_65307; ({ const Value t143382[] = {X_65314, get(q2_65308, NM(108), SITE(97125))}; invoke(t143381, NM(296), SITE(97126), t143382, uint32_t(2)); }); }), ({ const Value t143383 = K_65307; ({ const Value t143384[] = {({ Value t143388 = ({ Value t143387 = add(({ const Value t143385 = get(K_65307, NM(78), SITE(97127)); ({ const Value t143386[] = {X_65314, get(q2_65308, NM(108), SITE(97128))}; invoke(t143385, NM(53), SITE(97129), t143386, uint32_t(2)); }); }), Value(46.0)); add(t143387, Value((6.0 * std::sin((num(X_65314) / 160.0))))); }); add(t143388, Value((e_65313 * 7.0))); }), get(q2_65308, NM(108), SITE(97130))}; invoke(t143383, NM(297), SITE(97131), t143384, uint32_t(2)); }); })})); Value x_65316 = element(t143389, 0.0); Value y_65317 = element(t143389, 1.0); Value P14_65318 = ({ Value t143391 = ({ Obj* t143390 = object(3); copyInto(t143390, T4_65309); t143390->put(NM(7), x_65316); t143390->put(NM(8), y_65317); Value{t143390}; }); f126(K_65307, t143391, made(SHAPE(183), {Value(d_65312)})); });
(void)({ const Value t143392 = get(K_65307, NM(128), SITE(97132)); const Value t143394 = get(t143392, NM(45), SITE(97133)); const double t143395 = (num(t143394) * (1.0 - num(({ const Value t143396[] = {Value(a2_65315), Value((w_65310 * 0.8)), Value(w_65310)}; call(G.ease_225, undefined, t143396, uint32_t(3)); })))); set(t143392, NM(45), Value(t143395), SITE(97134)); t143395; });
(void)({ const Value t143397 = P14_65318; ({ const Value t143398[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t143397, NM(245), SITE(97135), t143398, uint32_t(2)); }); });
(void)({ const Value t143399 = P14_65318; ({ const Value t143400[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t143399, NM(245), SITE(97136), t143400, uint32_t(2)); }); });
(void)({ const Value t143401 = P14_65318; ({ const Value t143402[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t143401, NM(245), SITE(97137), t143402, uint32_t(3)); }); });
if (less(get(get(K_65307, NM(171), SITE(97138)), NM(203), SITE(97139)), Value(0.2), 1)) {
{
(void)({ const Value t143403 = P14_65318; ({ const Value t143404[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t143403, NM(257), SITE(97140), t143404, uint32_t(5)); }); });
(void)({ const Value t143405 = P14_65318; ({ const Value t143406[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t143405, NM(257), SITE(97141), t143406, uint32_t(5)); }); });
}
}
(void)({ const Value t143407 = get(K_65307, NM(128), SITE(97142)); const Value t143409 = get(t143407, NM(45), SITE(97143)); const double t143410 = (num(t143409) / Jmax(0.001, (1.0 - num(({ const Value t143411[] = {Value(a2_65315), Value((w_65310 * 0.8)), Value(w_65310)}; call(G.ease_225, undefined, t143411, uint32_t(3)); }))))); set(t143407, NM(45), Value(t143410), SITE(97144)); t143410; });
}
} }
return undefined;
}
// chipmunk 67981
Value w10624(const Call& c) { Globals& G = *now_; (void)c;     Value K_65676 = c[0]; Value q2_65677 = c[1]; Value T4_65678 = c[2]; 
double u_65679 = Jmod((num(get(K_65676, NM(123), SITE(97662))) * 0.3), 1.0); double a2_65680 = ((-2.0) + (4.0 * num(({ const Value t144280[] = {Value(u_65679), Value(0.3), Value(0.55)}; call(G.ease_225, undefined, t144280, uint32_t(3)); }))));
Value P14_65681 = f126(K_65676, T4_65678, undefined); double h4_65682 = (((u_65679 > 0.3) && (u_65679 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_65676, NM(123), SITE(97663))) * 20.0)))) : 0.0); double up6_65683 = ((u_65679 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t144281 = T4_65678; ({ const Value t144282[] = {({ Value t144283 = get(T4_65678, NM(7), SITE(97664)); add(t144283, Value((a2_65680 * num(get(T4_65678, NM(235), SITE(97665)))))); }), get(T4_65678, NM(8), SITE(97666)), Value(0.16)}; invoke(t144281, NM(315), SITE(97667), t144282, uint32_t(3)); }); });
(void)({ const Value t144284 = P14_65681; ({ const Value t144285[] = {Value(a2_65680), Value(function(w10625, "", 0, {P14_65681, Value(h4_65682), T4_65678, Value(up6_65683)}, 2))}; invoke(t144284, NM(242), SITE(97668), t144285, uint32_t(2)); }); });
return undefined;
}
// petrilogs 68161
Value w10645(const Call& c) { (void)c;     Value K_65785 = c[0]; Value q2_65786 = c[1]; Value T4_65787 = c[2]; 
Value P14_65788 = f126(K_65785, T4_65787, undefined); double n3_65789 = (3.0 + double(i32((num(({ const Value t144547 = T4_65787; ({ const Value t144548[] = {Value(1.0)}; invoke(t144547, NM(126), SITE(97832), t144548, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t144549 = T4_65787; ({ const Value t144550[] = {get(T4_65787, NM(7), SITE(97833)), get(T4_65787, NM(8), SITE(97834)), Value(3.4)}; invoke(t144549, NM(315), SITE(97835), t144550, uint32_t(3)); }); });
{ double e_65790 = 0.0;
for (; (e_65790 < n3_65789); (e_65790 = (e_65790 + 1.0))) {
{
Value a2_65791 = ({ double t144554 = ((-4.0) + (e_65790 * 2.2)); add(Value(t144554), ({ const Value t144552 = T4_65787; ({ const Value t144553[] = {Value((e_65790 + 4.0))}; invoke(t144552, NM(126), SITE(97836), t144553, uint32_t(1)); }); })); }); double t_65792 = (0.5 + (0.5 * num(({ const Value t144555 = T4_65787; ({ const Value t144556[] = {Value((e_65790 + 8.0))}; invoke(t144555, NM(126), SITE(97837), t144556, uint32_t(1)); }); })))); double w_65793 = (1.2 + (1.6 * num(({ const Value t144557 = T4_65787; ({ const Value t144558[] = {Value((e_65790 + 12.0))}; invoke(t144557, NM(126), SITE(97838), t144558, uint32_t(1)); }); }))));
(void)({ const Value t144559 = P14_65788; ({ const Value t144560[] = {a2_65791, Value(0.0), Value(w_65793), Value(t_65792), ({ Value t144561 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t144561, Jmod(e_65790, 3.0)); })}; invoke(t144559, NM(82), SITE(97839), t144560, uint32_t(5)); }); });
(void)({ const Value t144562 = P14_65788; ({ const Value t144563[] = {listed({listed({listed({add(a2_65791, Value((w_65793 * 0.5))), Value(0.02)}), listed({add(a2_65791, Value((w_65793 * 0.5))), Value(t_65792)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t144562, NM(246), SITE(97840), t144563, uint32_t(3)); }); });
(void)({ const Value t144564 = P14_65788; ({ const Value t144565[] = {a2_65791, Value((t_65792 / 2.0)), Value((t_65792 * 0.36)), Value((t_65792 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t144564, NM(248), SITE(97841), t144565, uint32_t(5)); }); });
(void)({ const Value t144566 = P14_65788; ({ const Value t144567[] = {a2_65791, Value((t_65792 / 2.0)), Value((t_65792 * 0.22)), Value((t_65792 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t144566, NM(248), SITE(97842), t144567, uint32_t(6)); }); });
(void)({ const Value t144568 = P14_65788; ({ const Value t144569[] = {a2_65791, Value((t_65792 / 2.0)), Value((t_65792 * 0.08)), Value((t_65792 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t144568, NM(248), SITE(97843), t144569, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 68898
Value w10718(const Call& c) { (void)c;   const Value K_66260 = c.fn->held_()[0]; const Value i_66261 = c.fn->held_()[1];  Value X_66272 = c[0]; 
return Value((num(({ const Value t145877 = get(K_66260, NM(78), SITE(98638)); ({ const Value t145878[] = {X_66272, get(i_66261, NM(108), SITE(98639))}; invoke(t145877, NM(53), SITE(98640), t145878, uint32_t(2)); }); })) - 2.4));
}
// hot 69324
Value w10742(const Call& c) { (void)c;     Value e_66403 = c[0]; 
return Value((((less(get(e_66403, NM(203), SITE(98873)), Value(0.3), 0) && less(get(e_66403, NM(323), SITE(98874)), Value(22.0), 1)) && less(get(get(e_66403, NM(120), SITE(98875)), NM(104), SITE(98876)), Value(17.0), 1)) && less(get(get(e_66403, NM(120), SITE(98877)), NM(488), SITE(98878)), Value(0.2), 0)));
}
// farm 71137
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value K_67470 = c[0]; Value i_67471 = c[1]; Value T4_67472 = c[2]; 
if (!truthy(({ const Value t148539[] = {K_67470, i_67471, Value((-50.0)), Value(50.0)}; call(G.wide2_2182, undefined, t148539, uint32_t(4)); }))) {
return undefined;
}
Value white2_67473 = ({ const Value t148540 = T4_67472; ({ const Value t148541[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t148540, NM(240), SITE(100216), t148541, uint32_t(1)); }); }); Value th2_67474 = ({ const Value t148542 = T4_67472; ({ const Value t148543[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t148542, NM(240), SITE(100217), t148543, uint32_t(1)); }); }); Value lit6_67475 = ({ const Value t148544[] = {K_67470, get(i_67471, NM(106), SITE(100218))}; call(G.inside6_2180, undefined, t148544, uint32_t(2)); }); Value P14_67476 = ({ const Value t148545[] = {K_67470, i_67471, T4_67472}; call(G.at5_2181, undefined, t148545, uint32_t(3)); });
for (Walk t148546(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t148546.next();) { const Value t148547 = listOf(t148546.now()); Value a2_67478 = element(t148547, 0.0); Value h4_67479 = element(t148547, 1.0);
(void)({ Value t148548 = add(get(i_67471, NM(77), SITE(100219)), a2_67478); Value t148549 = add(get(i_67471, NM(108), SITE(100220)), Value(3.0)); Value t148550 = add(get(i_67471, NM(106), SITE(100221)), a2_67478); f2608(K_67470, TX(7998), t148548, t148549, h4_67479, t148550, get(T4_67472, NM(240), SITE(100222)), undefined, undefined); });
}
(void)({ const Value t148551 = P14_67476; ({ const Value t148552[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_67474}; invoke(t148551, NM(245), SITE(100223), t148552, uint32_t(2)); }); });
(void)({ const Value t148553 = P14_67476; ({ const Value t148554[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_67473}; invoke(t148553, NM(82), SITE(100224), t148554, uint32_t(5)); }); });
for (Walk t148555(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t148555.next();) { Value x_67480 = t148555.now();
{
double c2_67481 = (truthy(x_67480) ? 0.8 : 1.15);
(void)({ const Value t148556 = P14_67476; ({ const Value t148557[] = {listed({listed({Value((num(x_67480) - (2.6 * c2_67481))), Value(3.0)}), listed({Value((num(x_67480) - (2.5 * c2_67481))), Value(4.0)}), listed({Value((num(x_67480) - (1.9 * c2_67481))), Value(4.3)}), listed({Value((num(x_67480) - (1.8 * c2_67481))), Value(5.4)}), listed({Value((num(x_67480) - (1.1 * c2_67481))), Value(5.7)}), listed({Value((num(x_67480) - (0.8 * c2_67481))), Value(6.8)}), listed({x_67480, Value(7.3)}), listed({add(x_67480, Value((0.8 * c2_67481))), Value(6.8)}), listed({add(x_67480, Value((1.1 * c2_67481))), Value(5.7)}), listed({add(x_67480, Value((1.8 * c2_67481))), Value(5.4)}), listed({add(x_67480, Value((1.9 * c2_67481))), Value(4.3)}), listed({add(x_67480, Value((2.5 * c2_67481))), Value(4.0)}), listed({add(x_67480, Value((2.6 * c2_67481))), Value(3.0)})}), white2_67473}; invoke(t148556, NM(245), SITE(100225), t148557, uint32_t(2)); }); });
(void)({ const Value t148558 = P14_67476; ({ const Value t148559[] = {Value((num(x_67480) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t148560 = K_67470; ({ const Value t148561[] = {({ const Value t148562 = K_67470; ({ const Value t148563[] = {({ const Value t148564 = get(K_67470, NM(171), SITE(100226)); ({ const Value t148565[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t148564, NM(267), SITE(100227), t148565, uint32_t(1)); }); }), G.WARM10_2150, lit6_67475}; invoke(t148562, NM(234), SITE(100228), t148563, uint32_t(3)); }); })}; invoke(t148560, NM(233), SITE(100229), t148561, uint32_t(1)); }); })}; invoke(t148558, NM(82), SITE(100230), t148559, uint32_t(5)); }); });
}
}
for (Walk t148566(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t148566.next();) { Value x_67482 = t148566.now();
(void)({ const Value t148567 = P14_67476; ({ const Value t148568[] = {x_67482, Value(0.9), Value(1.1), Value(1.6), ({ const Value t148569 = K_67470; ({ const Value t148570[] = {({ const Value t148571 = K_67470; ({ const Value t148572[] = {({ const Value t148573 = get(K_67470, NM(171), SITE(100231)); ({ const Value t148574[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t148573, NM(267), SITE(100232), t148574, uint32_t(1)); }); }), G.WARM10_2150, Value((less(({ const Value t148575 = T4_67472; ({ const Value t148576[] = {add(x_67482, Value(40.0))}; invoke(t148575, NM(126), SITE(100233), t148576, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_67475)) : 0.0))}; invoke(t148571, NM(234), SITE(100234), t148572, uint32_t(3)); }); })}; invoke(t148569, NM(233), SITE(100235), t148570, uint32_t(1)); }); })}; invoke(t148567, NM(82), SITE(100236), t148568, uint32_t(5)); }); });
}
(void)({ const Value t148577 = P14_67476; ({ const Value t148578[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t148579 = T4_67472; ({ const Value t148580[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t148579, NM(240), SITE(100237), t148580, uint32_t(1)); }); })}; invoke(t148577, NM(82), SITE(100238), t148578, uint32_t(5)); }); });
(void)({ const Value t148581 = P14_67476; ({ const Value t148582[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t148583 = T4_67472; ({ const Value t148584[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t148583, NM(240), SITE(100239), t148584, uint32_t(1)); }); })}; invoke(t148581, NM(82), SITE(100240), t148582, uint32_t(5)); }); });
Value Q2_67477 = ({ const Value t148585[] = {K_67470, i_67471, T4_67472, Value(42.0)}; call(G.at5_2181, undefined, t148585, uint32_t(4)); });
(void)({ const Value t148586[] = {K_67470, Q2_67477, get(T4_67472, NM(240), SITE(100241)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2184, undefined, t148586, uint32_t(5)); });
(void)({ const Value t148587[] = {K_67470, Q2_67477, get(T4_67472, NM(240), SITE(100242)), Value(2.6), Value(7.0)}; call(G.dam_2185, undefined, t148587, uint32_t(5)); });
{ double j_67483 = 0.0;
for (; (j_67483 < 6.0); (j_67483 = (j_67483 + 1.0))) {
(void)({ const Value t148589 = K_67470; ({ const Value t148590[] = {TX(1235), Value(({ double t148591 = (num(get(i_67471, NM(77), SITE(100243))) - 44.0); (t148591 + (j_67483 * 2.4)); })), Value((num(get(i_67471, NM(108), SITE(100244))) - 2.0)), made(SHAPE(1753), {Value((truthy(double(i32(j_67483) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7994), TX(7994)})}; invoke(t148589, NM(946), SITE(100245), t148590, uint32_t(4)); }); });
} }
(void)({ const Value t148592 = K_67470; ({ const Value t148593[] = {made(SHAPE(434), {TX(1284), add(get(i_67471, NM(77), SITE(100246)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7778), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67471, NM(108), SITE(100247))) - 2.0)), get(get(K_67470, NM(119), SITE(100248)), NM(40), SITE(100249))}; invoke(t148592, NM(1476), SITE(100250), t148593, uint32_t(3)); }); });
return undefined;
}
// function 71586
Value w11021(const Call& c) { (void)c;     Value a2_67761 = c[0]; 
return listed({listed({a2_67761, Value(0.4)}), listed({add(a2_67761, Value(0.4)), Value(4.6)})});
}
// mat5 71999
Value f11029(Value q2_67805, Value K_67795, Value T4_67798) { 
return ({ const Value t149698 = K_67795; ({ const Value t149699[] = {({ const Value t149700 = T4_67798; ({ const Value t149701[] = {q2_67805}; invoke(t149700, NM(633), SITE(101005), t149701, uint32_t(1)); }); })}; invoke(t149698, NM(233), SITE(101006), t149699, uint32_t(1)); }); });
}
Value w11029(const Call& c) { (void)c; const Value K_67795 = c.fn->held_()[0]; const Value T4_67798 = c.fn->held_()[1]; return Value(f11029(c[0], K_67795, T4_67798)); }
// function 72127
Value w11051(const Call& c) { (void)c;   const Value K_67869 = c.fn->held_()[0]; const Value n3_67891 = c.fn->held_()[1]; const Value X_67892 = c.fn->held_()[2]; const Value z_67893 = c.fn->held_()[3]; const Value o_67894 = c.fn->held_()[4];   
return ({ const Value t149889 = K_67869; ({ const Value t149890[] = {n3_67891, X_67892, z_67893, o_67894}; invoke(t149889, NM(946), SITE(101141), t149890, uint32_t(4)); }); });
}
// function 72485
Value w11104(const Call& c) { (void)c;   const Value P14_68043 = c.fn->held_()[0]; const Value S37_68042 = c.fn->held_()[1]; const Value K_68045 = c.fn->held_()[2];   
(void)({ const Value t150339 = P14_68043; ({ const Value t150340[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_68042, NM(621), SITE(101408))}; invoke(t150339, NM(82), SITE(101409), t150340, uint32_t(5)); }); });
{ double e_68046 = 0.0;
for (; (e_68046 < 3.0); (e_68046 = (e_68046 + 1.0))) {
(void)({ const Value t150342 = K_68045; ({ const Value t150343[] = {({ Value t150344 = add(get(S37_68042, NM(83), SITE(101410)), Value(0.5)); add(t150344, Value((e_68046 * 0.62))); }), Value((num(get(S37_68042, NM(108), SITE(101411))) - 0.1)), ({ Obj* t150345 = object(5); copyInto(t150345, ({ const Value t150346 = K_68045; ({ const Value t150347[] = {Value(double(i32(num(({ Value t150348 = get(S37_68042, NM(110), SITE(101412)); add(t150348, Value(e_68046)); }))) & i32(1023.0)))}; invoke(t150346, NM(353), SITE(101413), t150347, uint32_t(1)); }); })); t150345->put(NM(113), TX(866)); t150345->put(NM(538), TX(928)); t150345->put(NM(114), Value((truthy(double(i32(e_68046) & i32(1.0))) ? 1.0 : (-1.0)))); t150345->put(NM(57), (truthy(e_68046) ? TX(623) : ({ 0.0; undefined; }))); Value{t150345}; })}; invoke(t150342, NM(125), SITE(101414), t150343, uint32_t(3)); }); });
} }
(void)({ const Value t150349 = S37_68042; ({ const Value t150350[] = {Value((-1.3)), made(SHAPE(1765), {Value((-0.2)), TX(625), Value(1.0)}), Value(5.0)}; invoke(t150349, NM(125), SITE(101415), t150350, uint32_t(3)); }); });
return undefined;
}
// lines 72823
Value w11147(const Call& c) { (void)c;   const Value c2_68173 = c.fn->held_()[0]; const Value X_68174 = c.fn->held_()[1]; const Value Y_68175 = c.fn->held_()[2]; const Value ink_68171 = c.fn->held_()[3]; const Value x_68168 = c.fn->held_()[4]; const Value m3_68170 = c.fn->held_()[5]; const Value dir_68172 = c.fn->held_()[6]; const Value y_68169 = c.fn->held_()[7];  Value l_68182 = c[0]; Value col_68183 = c[1]; Value w_68184 = c[2]; 
(void)({ const Value t150747 = c2_68173; invoke(t150747, NM(159), SITE(101646), nullptr, uint32_t(0)); });
for (Walk t150748(l_68182); t150748.next();) { Value q2_68186 = t150748.now();
{ double i_68187 = 0.0;
for (; ({ double t150750 = i_68187; less(Value(t150750), lengthOf(q2_68186, SITE(101647)), 0); }); (i_68187 = (i_68187 + 1.0))) {
(void)({ const Value t150751 = c2_68173; const Value t150752 = element(t150751, (truthy(i_68187) ? TX(102) : TX(103))); ({ const Value t150753[] = {f11144(element(element(q2_68186, i_68187), 0.0), x_68168, m3_68170, dir_68172), Value(f11145(element(element(q2_68186, i_68187), 1.0), y_68169, m3_68170))}; call(t150752, t150751, t150753, uint32_t(2)); }); });
} }
}
(void)({ const Value t150755 = ({ const Value t150754 = col_68183; truthy(t150754) ? t150754 : ink_68171; }); set(c2_68173, NM(158), t150755, SITE(101648)); t150755; });
Value o_68185 = get(c2_68173, NM(162), SITE(101649));
(void)({ const Value t150757 = ({ const Value t150756 = w_68184; truthy(t150756) ? t150756 : o_68185; }); set(c2_68173, NM(162), t150757, SITE(101650)); t150757; });
(void)({ const Value t150758 = c2_68173; invoke(t150758, NM(163), SITE(101651), nullptr, uint32_t(0)); });
(void)({ const Value t150759 = o_68185; set(c2_68173, NM(162), t150759, SITE(101652)); t150759; });
return undefined;
}
// skyscrapers 74387
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K_68899 = c[0]; Value i_68900 = c[1]; Value T4_68901 = c[2]; 
const Value t152674 = T4_68901; needObject(t152674); Value r_68902 = get(t152674, NM(126), SITE(102826)); const Value t152675 = K_68899; needObject(t152675); Value c2_68903 = get(t152675, NM(128), SITE(102827)); Value css12_68904 = get(t152675, NM(233), SITE(102828)); Value L3_68905 = get(t152675, NM(171), SITE(102829)); double m3_68906 = Jmax(num(get(T4_68901, NM(235), SITE(102830))), 0.3); Value P14_68907 = ({ const Value t152676[] = {K_68899, get(T4_68901, NM(83), SITE(102831)), add(get(T4_68901, NM(8), SITE(102832)), Value(2.0)), Value(m3_68906), get(T4_68901, NM(48), SITE(102833))}; call(G.pen5_2241, undefined, t152676, uint32_t(5)); }); Value l_68908 = Value(array());
(void)({ const double t152677 = 0.8; set(c2_68903, NM(162), Value(t152677), SITE(102834)); t152677; });
{ double j_68909 = 0.0;
for (; (j_68909 < 13.0); (j_68909 = (j_68909 + 1.0))) {
{
double a2_68910 = ({ double t152680 = ((j_68909 - 6.5) * 24.0); (t152680 + (12.0 * num(({ const Value t152679[] = {Value(1.0), Value(j_68909)}; call(r_68902, undefined, t152679, uint32_t(2)); })))); }); double mid5_68911 = (1.0 - (std::fabs((j_68909 - 6.0)) / 7.0)); double h4_68912 = ({ double t152683 = (18.0 + (30.0 * num(({ const Value t152681[] = {Value(2.0), Value(j_68909)}; call(r_68902, undefined, t152681, uint32_t(2)); })))); (t152683 + ((120.0 * mid5_68911) * num(({ const Value t152682[] = {Value(3.0), Value(j_68909)}; call(r_68902, undefined, t152682, uint32_t(2)); })))); }); double w_68913 = (13.0 + (9.0 * num(({ const Value t152684[] = {Value(4.0), Value(j_68909)}; call(r_68902, undefined, t152684, uint32_t(2)); })))); Value q2_68914 = ({ const Value t152685 = T4_68901; ({ const Value t152686[] = {({ Value t152688 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t152688, double(i32((num(({ const Value t152687[] = {Value(5.0), Value(j_68909)}; call(r_68902, undefined, t152687, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t152685, NM(240), SITE(102835), t152686, uint32_t(1)); }); });
(void)({ const Value t152689 = P14_68907; ({ const Value t152690[] = {Value(a2_68910), Value(0.0), Value(w_68913), Value(h4_68912), q2_68914}; invoke(t152689, NM(82), SITE(102836), t152690, uint32_t(5)); }); });
if (less(({ const Value t152691[] = {Value(6.0), Value(j_68909)}; call(r_68902, undefined, t152691, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t152692 = P14_68907; ({ const Value t152693[] = {Value((a2_68910 + (w_68913 * 0.14))), Value(h4_68912), Value((w_68913 * 0.72)), Value(5.0), q2_68914}; invoke(t152692, NM(82), SITE(102837), t152693, uint32_t(5)); }); });
(void)({ const Value t152694 = P14_68907; ({ const Value t152695[] = {Value((a2_68910 + (w_68913 * 0.3))), Value((h4_68912 + 5.0)), Value((w_68913 * 0.4)), Value(4.0), q2_68914}; invoke(t152694, NM(82), SITE(102838), t152695, uint32_t(5)); }); });
}
}
if ((h4_68912 > 80.0)) {
{
(void)({ const Value t152696 = P14_68907; ({ const Value t152697[] = {listed({listed({listed({Value((a2_68910 + (w_68913 / 2.0))), Value((less(({ const Value t152698[] = {Value(6.0), Value(j_68909)}; call(r_68902, undefined, t152698, uint32_t(2)); }), Value(0.35), 0) ? (h4_68912 + 9.0) : h4_68912))}), listed({Value((a2_68910 + (w_68913 / 2.0))), Value((h4_68912 + 16.0))})})})}; invoke(t152696, NM(246), SITE(102839), t152697, uint32_t(1)); }); });
if (truthy(get(T4_68901, NM(1097), SITE(102840)))) { (void)({ const Value t152699 = l_68908; ({ const Value t152700[] = {listed({Value((a2_68910 + (w_68913 / 2.0))), Value((h4_68912 + 16.0))})}; invoke(t152699, NM(2), SITE(102841), t152700, uint32_t(1)); }); });
 }
}
}
double rows3_68915 = Jmin(9.0, double(i32(((h4_68912 * m3_68906) / 5.0)) | i32(0.0))); double cols_68916 = Jmin(4.0, double(i32(((w_68913 * m3_68906) / 3.0)) | i32(0.0)));
if (less(get(L3_68905, NM(203), SITE(102842)), Value(0.01), 1)) {
{
(void)({ const Value t152702 = ({ const Value t152701[] = {G.WARM12_2232, Value((0.8 * num(get(L3_68905, NM(203), SITE(102843)))))}; call(css12_68904, undefined, t152701, uint32_t(2)); }); set(c2_68903, NM(25), t152702, SITE(102844)); t152702; });
{ double e_68917 = 0.0;
for (; (e_68917 < rows3_68915); (e_68917 = (e_68917 + 1.0))) {
{ double k_68918 = 0.0;
for (; (k_68918 < cols_68916); (k_68918 = (k_68918 + 1.0))) {
if (less(({ const Value t152705[] = {({ Value t152706 = get(i_68900, NM(106), SITE(102845)); add(t152706, Value(j_68909)); }), Value(e_68917), Value(k_68918)}; call(G.hash_226, undefined, t152705, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t152707 = c2_68903; ({ const Value t152708[] = {({ const Value t152709 = P14_68907; ({ const Value t152710[] = {Value((a2_68910 + ((w_68913 * (k_68918 + 0.4)) / cols_68916)))}; invoke(t152709, NM(83), SITE(102846), t152710, uint32_t(1)); }); }), ({ const Value t152711 = P14_68907; ({ const Value t152712[] = {Value(((h4_68912 * (e_68917 + 0.7)) / rows3_68915))}; invoke(t152711, NM(241), SITE(102847), t152712, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t152707, NM(44), SITE(102848), t152708, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t152713[] = {Value(7.0), Value(j_68909)}; call(r_68902, undefined, t152713, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t152718 = ({ const Value t152714[] = {({ Value t152717 = G.NEON3_2236; element(t152717, ({ Value t152716 = G.COLS3_2237; element(t152716, Jmod(({ double t152715 = j_68909; (t152715 + std::floor((num(get(K_68899, NM(123), SITE(102849))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_68905, NM(203), SITE(102850)))))}; call(css12_68904, undefined, t152714, uint32_t(2)); }); set(c2_68903, NM(25), t152718, SITE(102851)); t152718; });
(void)({ const Value t152719 = c2_68903; ({ const Value t152720[] = {({ const Value t152721 = P14_68907; ({ const Value t152722[] = {Value(a2_68910)}; invoke(t152721, NM(83), SITE(102852), t152722, uint32_t(1)); }); }), ({ const Value t152723 = P14_68907; ({ const Value t152724[] = {Value(h4_68912)}; invoke(t152723, NM(241), SITE(102853), t152724, uint32_t(1)); }); }), Value((w_68913 * m3_68906)), Value(1.5)}; invoke(t152719, NM(44), SITE(102854), t152720, uint32_t(4)); }); });
(void)({ const Value t152725 = c2_68903; ({ const Value t152726[] = {({ const Value t152727 = P14_68907; ({ const Value t152728[] = {Value(a2_68910)}; invoke(t152727, NM(83), SITE(102855), t152728, uint32_t(1)); }); }), ({ const Value t152729 = P14_68907; ({ const Value t152730[] = {Value(h4_68912)}; invoke(t152729, NM(241), SITE(102856), t152730, uint32_t(1)); }); }), Value(1.2), Value(((h4_68912 * m3_68906) * 0.7))}; invoke(t152725, NM(44), SITE(102857), t152726, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_68906 > 0.5)) {
{
Value n3_68919 = ({ const Value t152731[] = {Value(double(i32((h4_68912 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_222, undefined, t152731, uint32_t(3)); });
(void)({ const Value t152732 = P14_68907; ({ const Value t152733[] = {({ const Value t152734 = global(NM(154), SITE(102858)); ({ const Value t152735[] = {made(SHAPE(11), {Value((num(n3_68919) - 1.0))}), Value(function(w11242, "", 2, {Value(a2_68910), Value(w_68913), Value(h4_68912), n3_68919}, 2))}; invoke(t152734, NM(100), SITE(102859), t152735, uint32_t(2)); }); }), ({ const Value t152736[] = {G.BLACK11_2233, Value(0.14)}; call(css12_68904, undefined, t152736, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_68906)))}; invoke(t152732, NM(246), SITE(102860), t152733, uint32_t(3)); }); });
(void)({ const Value t152737 = P14_68907; ({ const Value t152738[] = {Value((a2_68910 + (w_68913 * 0.62))), Value(0.0), Value((w_68913 * 0.38)), Value(h4_68912), ({ const Value t152739[] = {G.BLACK11_2233, Value(0.09)}; call(css12_68904, undefined, t152739, uint32_t(2)); }), Value(false)}; invoke(t152737, NM(82), SITE(102861), t152738, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t152740(l_68908); t152740.next();) { const Value t152741 = listOf(t152740.now()); Value a2_68922 = element(t152741, 0.0); Value b_68923 = element(t152741, 1.0);
{
(void)({ const Value t152743 = ({ const Value t152742[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_68905, NM(203), SITE(102862))}; call(css12_68904, undefined, t152742, uint32_t(2)); }); set(c2_68903, NM(25), t152743, SITE(102863)); t152743; });
(void)({ const Value t152744 = c2_68903; ({ const Value t152745[] = {Value((num(({ const Value t152746 = P14_68907; ({ const Value t152747[] = {a2_68922}; invoke(t152746, NM(83), SITE(102864), t152747, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t152748 = P14_68907; ({ const Value t152749[] = {b_68923}; invoke(t152748, NM(241), SITE(102865), t152749, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t152744, NM(44), SITE(102866), t152745, uint32_t(4)); }); });
}
}
return undefined;
}
// function 77233
Value w11438(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70417 = c.fn->held_()[0]; const double G16_70419 = num(c.fn->held_()[1]);  Value j_70422 = c[0]; 
return listed({Value((num(({ Value t156971 = add(j_70422, Value(0.5)); add(t156971, Value((0.3 * (num(({ const Value t156970[] = {sd_70417, Value(2511.0), j_70422}; call(G.hash_226, undefined, t156970, uint32_t(3)); })) - 0.5)))); })) * G16_70419)), Value((2500.0 + (1300.0 * num(({ const Value t156972[] = {sd_70417, Value(2512.0), j_70422}; call(G.hash_226, undefined, t156972, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t156973[] = {sd_70417, Value(2513.0), j_70422}; call(G.hash_226, undefined, t156973, uint32_t(3)); })))))});
}
// function 78425
Value w11521(const Call& c) { (void)c;   const Value q2_71018 = c.fn->held_()[0]; const Value K_71017 = c.fn->held_()[1];  Value X_71024 = c[0]; 
return (less(get(q2_71018, NM(108), SITE(106609)), Value(52.0), 0) ? ({ const Value t158796 = get(K_71017, NM(119), SITE(106604)); ({ const Value t158797[] = {X_71024}; invoke(t158796, NM(40), SITE(106605), t158797, uint32_t(1)); }); }) : ({ const Value t158798 = get(K_71017, NM(78), SITE(106606)); ({ const Value t158799[] = {X_71024, get(q2_71018, NM(108), SITE(106607))}; invoke(t158798, NM(53), SITE(106608), t158799, uint32_t(2)); }); }));
}
// caravan 78461
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_71049 = c[0]; Value q2_71050 = c[1]; Value T4_71051 = c[2]; 
double dir_71052 = (less(({ const Value t158876 = T4_71051; ({ const Value t158877[] = {Value(1.0)}; invoke(t158876, NM(126), SITE(106655), t158877, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158879 = listOf(({ const Value t158878[] = {K_71049, T4_71051, Value(0.9), Value(36.0)}; call(G.pace2_2378, undefined, t158878, uint32_t(4)); })); Value u_71053 = element(t158879, 0.0); Value a2_71054 = element(t158879, 1.0); double n3_71055 = (3.0 + double(i32((num(({ const Value t158880 = T4_71051; ({ const Value t158881[] = {Value(2.0)}; invoke(t158880, NM(126), SITE(106656), t158881, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_71056 = get(T4_71051, NM(161), SITE(106657));
(void)({ const Value t158882[] = {K_71049, a2_71054, Value(function(w11528, "", 0, {K_71049, q2_71050, Value(dir_71052), u_71053, Value(n3_71055), T4_71051, f3_71056}, 2))}; call(G.faded_2379, undefined, t158882, uint32_t(3)); });
return undefined;
}
// hot2 78652
Value w11554(const Call& c) { (void)c;     Value e_71207 = c[0]; 
return Value(((less(get(e_71207, NM(203), SITE(106933)), Value(0.3), 0) && less(get(e_71207, NM(323), SITE(106934)), Value(22.0), 1)) && less(get(get(e_71207, NM(120), SITE(106935)), NM(488), SITE(106936)), Value(0.2), 0)));
}
// P03 80309
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K_71537 = c[0]; Value T4_71538 = c[1]; Value i_71539 = c[2]; 
(void)({ const double t159928 = 0.9; set(get(K_71537, NM(128), SITE(107272)), NM(162), Value(t159928), SITE(107273)); t159928; });
return ({ const Value t159929[] = {K_71537, get(T4_71538, NM(83), SITE(107274)), add(({ const Value t159930 = K_71537; ({ const Value t159931[] = {({ const Value t159932 = get(K_71537, NM(119), SITE(107275)); ({ const Value t159933[] = {get(i_71539, NM(77), SITE(107276))}; invoke(t159932, NM(40), SITE(107277), t159933, uint32_t(1)); }); }), get(i_71539, NM(108), SITE(107278))}; invoke(t159930, NM(297), SITE(107279), t159931, uint32_t(2)); }); }), Value(1.0)), get(T4_71538, NM(235), SITE(107280)), get(T4_71538, NM(48), SITE(107281))}; call(G.pen5_2241, undefined, t159929, uint32_t(5)); });
}
// clouds 80478
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value X_71670 = c[0]; Value z_71671 = c[1]; Value base10_71672 = c[2]; Value k_71673 = c[3]; Value sd_71674 = c[4]; 
Value n3_71675 = ({ const Value t160242[] = {sd_71674, k_71673, X_71670, Value(((num(z_71671) * 0.42) + 230.0)), Value(((num(z_71671) * 0.15) + 70.0)), Value(((num(z_71671) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160242, uint32_t(6)); }); double off3_71676 = Jmax(0.0, (num(z_71671) - 38.0)); Value open11_71677 = ({ const Value t160243[] = {z_71671, Value(function(w11700, "", 1, {sd_71674, X_71670}, 2))}; call(G.softly_2455, undefined, t160243, uint32_t(2)); }); Value r_71678 = ({ const Value t160244[] = {sd_71674, add(k_71673, Value(100.0)), X_71670, Value(((num(z_71671) * 0.28) + 700.0))}; call(G.ridge5_2450, undefined, t160244, uint32_t(4)); });
if (less(z_71671, Value(60.0), 0)) {
return Value((num(base10_71672) - ((off3_71676 * 0.5) * num(open11_71677))));
}
Value hill2_71679 = ({ Value t160245 = add(base10_71672, Value(((Jmin(off3_71676, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_71675)))))); add(t160245, Value((Jmax(0.0, (num(z_71671) - 2200.0)) * 0.02))); }); double cape2_71680 = (num(({ const Value t160246[] = {sd_71674, add(k_71673, Value(200.0)), Value((num(X_71670) / ((num(z_71671) * 0.5) + 800.0)))}; call(G.noise_227, undefined, t160246, uint32_t(3)); })) - 0.06); Value out10_71681 = (less(z_71671, Value(2000.0), 0) ? Value(({ Value t160248 = ({ const Value t160247[] = {Value(20.0), z_71671}; call(G.deep2_2454, undefined, t160247, uint32_t(2)); }); Jmax(num(t160248), (num(base10_71672) - (off3_71676 * (0.62 + (0.35 * num(n3_71675)))))); })) : ((cape2_71680 > 0.0) ? Value(({ double t160249 = ((1.0 - std::exp(((-cape2_71680) * 4.2))) * (less(z_71671, Value(20000.0), 1) ? 900.0 : 620.0)); (t160249 * (0.55 + (0.6 * num(r_71678)))); })) : ({ const Value t160250[] = {Value(25.0), z_71671}; call(G.deep2_2454, undefined, t160250, uint32_t(2)); })));
return ({ const Value t160251[] = {hill2_71679, out10_71681, open11_71677}; call(G.mix3_223, undefined, t160251, uint32_t(3)); });
}
// function 80501
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value e_71701 = c[0]; 
return ({ const Value t160274 = ({ const Value t160273[] = {e_71701}; call(G.day12_2443, undefined, t160273, uint32_t(1)); }); !truthy(t160274) ? t160274 : Value(less(get(get(e_71701, NM(120), SITE(107417)), NM(488), SITE(107418)), Value(0.1), 0)); });
}
// function 83554
Value w11918(const Call& c) { (void)c;   const Value g_73022 = c.fn->held_()[0];   
return call(g_73022, undefined, nullptr, uint32_t(0));
}
// P04 83715
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value K_73059 = c[0]; Value T4_73060 = c[1]; Value t164240 = c[2]; if (t164240.undef()) t164240 = Value(1.0); Value dir_73061 = t164240; 
(void)({ const double t164241 = 0.9; set(get(K_73059, NM(128), SITE(109897)), NM(162), Value(t164241), SITE(109898)); t164241; });
return ({ const Value t164242[] = {K_73059, get(T4_73060, NM(83), SITE(109899)), add(get(T4_73060, NM(8), SITE(109900)), Value(1.0)), get(T4_73060, NM(235), SITE(109901)), get(T4_73060, NM(48), SITE(109902)), dir_73061}; call(G.pen5_2241, undefined, t164242, uint32_t(6)); });
}
// function 84727
Value w11990(const Call& c) { (void)c;     Value __73458 = c[0]; Value e_73459 = c[1]; 
return listed({Value(((-36.0) + (num(e_73459) * 9.0))), Value(3.6)});
}
// function 86096
Value w12132(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74358 = c.fn->held_()[0]; const Value sd_74359 = c.fn->held_()[1];  Value b_74361 = c[0]; Value X02_74362 = c[1]; 
if (truthy(({ const Value t168076 = ({ const Value t168074 = ({ const Value t168072 = ({ const Value t168070[] = {K_74358, add(X02_74362, Value(72.0))}; call(G.isCity_2602, undefined, t168070, uint32_t(2)); }); !truthy(t168072) ? t168072 : ({ const Value t168071[] = {K_74358, add(X02_74362, Value(72.0)), Value(150.0)}; call(G.inTown_2601, undefined, t168071, uint32_t(3)); }); }); !truthy(t168074) ? t168074 : Value(equal(({ const Value t168073[] = {sd_74359, b_74361}; call(G.kindOf4_2600, undefined, t168073, uint32_t(2)); }), TX(8377))); }); !truthy(t168076) ? t168076 : ({ const Value t168075[] = {K_74358, add(X02_74362, Value(72.0)), Value(40.0)}; call(G.free_2604, undefined, t168075, uint32_t(3)); }); }))) {
(void)f2990(K_74358, b_74361);
}
return undefined;
}
// r 87770
Value f12270(double i_74788, Value sd_74786) { Globals& G = *now_; 
return ({ const Value t168774[] = {sd_74786, Value(61.0), Value(i_74788)}; call(G.hash_226, undefined, t168774, uint32_t(3)); });
}
// function 87782
Value w12273(const Call& c) { (void)c;   const double s2_74796 = num(c.fn->held_()[0]);  Value p_74799 = c[0]; 
return ((s2_74796 < 0.0) ? ({ const Value t168806 = p_74799; ({ const Value t168807[] = {Value(function(w12274, "", 2, {}, 2))}; invoke(t168806, NM(16), SITE(112469), t168807, uint32_t(1)); }); }) : p_74799);
}
// ball3 88456
Value w12357(const Call& c) { (void)c;     Value E2_75266 = c[0]; Value x_75267 = c[1]; Value y_75268 = c[2]; Value t169781 = c[3]; if (t169781.undef()) t169781 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_75269 = t169781; Value t169782 = c[4]; if (t169782.undef()) t169782 = Value(0.11); Value R3_75270 = t169782; 
return ({ const Value t169783 = get(E2_75266, NM(633), SITE(112864)); ({ const Value t169784[] = {x_75267, y_75268, R3_75270, ({ const Value t169785 = E2_75266; ({ const Value t169786[] = {q2_75269}; invoke(t169785, NM(173), SITE(112865), t169786, uint32_t(1)); }); }), Value(true)}; invoke(t169783, NM(231), SITE(112866), t169784, uint32_t(5)); }); });
}
// basket 88631
Value w12380(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75355 = c[0]; 
(void)({ const Value t170043 = E2_75355; ({ const Value t170044[] = {TX(8495), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t170043, NM(448), SITE(113058), t170044, uint32_t(5)); }); });
if (less(get(E2_75355, NM(923), SITE(113059)), Value(0.25), 0)) {
return undefined;
}
double T4_75356 = 7.0; double u_75357 = Jmod(num(({ Value t170047 = get(E2_75355, NM(122), SITE(113060)); add(t170047, Value((3.0 * num(({ const Value t170045 = E2_75355; ({ const Value t170046[] = {Value(4.0)}; invoke(t170045, NM(126), SITE(113061), t170046, uint32_t(1)); }); }))))); })), T4_75356);
Value fly3_75358 = ({ const Value t170048[] = {Value(((u_75357 - 2.0) / 3.2))}; call(G.clamp4_222, undefined, t170048, uint32_t(1)); }); double up6_75359 = (((u_75357 > 2.0) && (u_75357 < 5.2)) ? ({ double t170049 = ((((G.G8_2702 / 2.0) * 3.2) * 3.2) * num(fly3_75358)); (t170049 * (1.0 - num(fly3_75358))); }) : 0.0); Value x_75360 = ((u_75357 < 2.0) ? ({ const Value t170050[] = {Value((-3.0)), Value(1.6), Value((u_75357 / 2.0))}; call(G.mix3_223, undefined, t170050, uint32_t(3)); }) : ((u_75357 < 5.2) ? ({ const Value t170051[] = {Value(1.6), Value(3.4), fly3_75358}; call(G.mix3_223, undefined, t170051, uint32_t(3)); }) : ({ const Value t170052[] = {Value(3.4), Value(1.4), Value(((u_75357 - 5.2) / 1.8))}; call(G.mix3_223, undefined, t170052, uint32_t(3)); })));
(void)({ const Value t170053 = E2_75355; ({ const Value t170054[] = {Value(1.0), x_75360, made(SHAPE(1855), {(truthy(up6_75359) ? TX(790) : ({ 0.0; undefined; })), Value(!truthy(up6_75359)), (truthy(up6_75359) ? ({ 0.0; undefined; }) : Value((num(get(E2_75355, NM(122), SITE(113062))) * 7.0))), Value(((u_75357 > 5.2) ? (-1.0) : 1.0)), TX(8496), TX(7410), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_75359)})}; invoke(t170053, NM(909), SITE(113063), t170054, uint32_t(3)); }); });
bool held5_75361 = (u_75357 < 3.6); Value bu_75362 = ({ const Value t170055[] = {Value(((u_75357 - 3.6) / 1.4))}; call(G.clamp4_222, undefined, t170055, uint32_t(1)); });
if (held5_75361) {
(void)({ const Value t170056[] = {E2_75355, add(x_75360, Value(0.2)), Value((truthy(up6_75359) ? (up6_75359 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_75355, NM(122), SITE(113064))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2728, undefined, t170056, uint32_t(5)); });
} else {
(void)({ const Value t170057[] = {E2_75355, Value((3.9 + (0.2 * num(bu_75362)))), Value((6.2 - ((6.0 * num(bu_75362)) * num(bu_75362)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2728, undefined, t170057, uint32_t(5)); });
}
(void)({ const Value t170058 = E2_75355; ({ const Value t170059[] = {Value(2.0), Value((-1.2)), made(SHAPE(1856), {TX(762), Value(1.0), TX(8497), TX(7842), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170058, NM(909), SITE(113065), t170059, uint32_t(3)); }); });
return undefined;
}
// function 89674
Value w12453(const Call& c) { (void)c;   const Value K_75563 = c.fn->held_()[0]; const Value U2_75565 = c.fn->held_()[1];  Value q2_75569 = c[0]; 
return ({ const Value t170444 = K_75563; ({ const Value t170445[] = {({ const Value t170446 = U2_75565; ({ const Value t170447[] = {q2_75569}; invoke(t170446, NM(633), SITE(113359), t170447, uint32_t(1)); }); })}; invoke(t170444, NM(233), SITE(113360), t170445, uint32_t(1)); }); });
}
// sum2 91257
Value w12505(const Call& c) { (void)c;     Value q2_75759 = c[0]; 
return Value(Jmod(Jround(num(get(q2_75759, NM(95), SITE(113584)))), 1000.0));
}
// farcity 91737
Value w12533(const Call& c) { Globals& G = *now_; (void)c;     Value K_75838 = c[0]; Value i_75839 = c[1]; Value T4_75840 = c[2]; 
const Value t170989 = K_75838; needObject(t170989); Value c2_75841 = get(t170989, NM(128), SITE(113640)); Value L3_75842 = get(t170989, NM(171), SITE(113641)); Value m3_75843 = get(T4_75840, NM(235), SITE(113642)); Value X_75844 = get(T4_75840, NM(83), SITE(113643)); double R3_75846 = ((330.0 + (190.0 * num(f12534(1.0, i_75839)))) * num(m3_75843)); double H6_75847 = (R3_75846 * 0.42); Value y_75848 = add(get(T4_75840, NM(8), SITE(113644)), Value(2.0)); Value n3_75849 = get(L3_75842, NM(203), SITE(113645));
if ((({ Value t170990 = add(X_75844, Value((R3_75846 * 1.8))); less(t170990, get(get(K_75838, NM(82), SITE(113646)), NM(7), SITE(113647)), 0); }) || ({ double t170991 = (num(X_75844) - (R3_75846 * 1.8)); less(Value(t170991), get(K_75838, NM(300), SITE(113648)), 1); }))) {
return undefined;
}
if (less(n3_75849, Value(0.02), 1)) {
{
(void)({ const Value t170992 = c2_75841; invoke(t170992, NM(31), SITE(113649), nullptr, uint32_t(0)); });
(void)({ const Value t170993 = c2_75841; ({ const Value t170994[] = {X_75844, y_75848}; invoke(t170993, NM(180), SITE(113650), t170994, uint32_t(2)); }); });
(void)({ const Value t170995 = c2_75841; ({ const Value t170996[] = {Value(1.0), Value(0.16)}; invoke(t170995, NM(155), SITE(113651), t170996, uint32_t(2)); }); });
(void)({ const Value t170997[] = {K_75838, Value(0.0), Value(0.0), Value((R3_75846 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_75849)))}; call(G.glow2_2242, undefined, t170997, uint32_t(6)); });
(void)({ const Value t170998 = c2_75841; invoke(t170998, NM(38), SITE(113652), nullptr, uint32_t(0)); });
}
}

(void)f12535(1.0, MISSING, c2_75841, X_75844, R3_75846, y_75848, H6_75847);
(void)({ const Value t171007 = ({ const Value t170999 = K_75838; ({ const Value t171000[] = {({ const Value t171001 = K_75838; ({ const Value t171002[] = {({ const Value t171003 = K_75838; ({ const Value t171004[] = {({ const Value t171005 = L3_75842; ({ const Value t171006[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t171005, NM(267), SITE(113653), t171006, uint32_t(1)); }); }), get(L3_75842, NM(78), SITE(113654)), Value(0.3)}; invoke(t171003, NM(234), SITE(113655), t171004, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_75849)))}; invoke(t171001, NM(234), SITE(113656), t171002, uint32_t(3)); }); }), Value(0.8)}; invoke(t170999, NM(233), SITE(113657), t171000, uint32_t(2)); }); }); set(c2_75841, NM(25), t171007, SITE(113658)); t171007; });
(void)({ const Value t171008 = c2_75841; invoke(t171008, NM(161), SITE(113659), nullptr, uint32_t(0)); });
(void)({ const Value t171009 = c2_75841; invoke(t171009, NM(31), SITE(113660), nullptr, uint32_t(0)); });
(void)f12535(0.985, MISSING, c2_75841, X_75844, R3_75846, y_75848, H6_75847);
(void)({ const Value t171010 = c2_75841; invoke(t171010, NM(290), SITE(113661), nullptr, uint32_t(0)); });
if (less(n3_75849, Value(0.02), 1)) {
{
Value g_75856 = ({ const Value t171011 = c2_75841; ({ const Value t171012[] = {Value(0.0), Value((num(y_75848) - H6_75847)), Value(0.0), y_75848}; invoke(t171011, NM(265), SITE(113662), t171012, uint32_t(4)); }); });
(void)({ const Value t171013 = g_75856; ({ const Value t171014[] = {Value(0.0), ({ const Value t171015 = K_75838; ({ const Value t171016[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_75849)))}; invoke(t171015, NM(233), SITE(113663), t171016, uint32_t(2)); }); })}; invoke(t171013, NM(43), SITE(113664), t171014, uint32_t(2)); }); });
(void)({ const Value t171017 = g_75856; ({ const Value t171018[] = {Value(1.0), ({ const Value t171019 = K_75838; ({ const Value t171020[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_75849)))}; invoke(t171019, NM(233), SITE(113665), t171020, uint32_t(2)); }); })}; invoke(t171017, NM(43), SITE(113666), t171018, uint32_t(2)); }); });
(void)({ const Value t171021 = g_75856; set(c2_75841, NM(25), t171021, SITE(113667)); t171021; });
(void)({ const Value t171022 = c2_75841; ({ const Value t171023[] = {Value((num(X_75844) - R3_75846)), Value((num(y_75848) - H6_75847)), Value((2.0 * R3_75846)), Value(H6_75847)}; invoke(t171022, NM(44), SITE(113668), t171023, uint32_t(4)); }); });
}
}
{ Box* e_75857 = box(Value(0.0));
for (bool t171024 = false;; t171024 = true) { if (t171024) { e_75857 = box(e_75857->v); (e_75857->v = Value((num(e_75857->v) + 1.0)));
 } if (!less(e_75857->v, Value(15.0), 0)) break;
{
double u_75858 = (((num(add(e_75857->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_75859 = (Jpow(std::sin(std::acos(u_75858)), 0.86) * H6_75847); double h4_75860 = Jmin((top2_75859 * 0.82), ((30.0 + ((110.0 * num(({ const Value t171025[] = {get(i_75839, NM(106), SITE(113669)), e_75857->v, Value(2.0)}; call(G.hash_226, undefined, t171025, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_75858))))) * num(m3_75843))); double w_75861 = ((14.0 + (14.0 * num(({ const Value t171026[] = {get(i_75839, NM(106), SITE(113670)), e_75857->v, Value(3.0)}; call(G.hash_226, undefined, t171026, uint32_t(3)); })))) * num(m3_75843)); Value k_75862 = ({ Value t171028 = listed({TX(8528), TX(809), TX(2149), TX(2150), TX(2151)}); element(t171028, double(i32((num(({ const Value t171027[] = {get(i_75839, NM(106), SITE(113671)), e_75857->v, Value(4.0)}; call(G.hash_226, undefined, t171027, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_75863 = Jmax(16.0, (Jround(((h4_75860 / num(m3_75843)) / 12.0)) * 12.0)); double wm_75864 = Jmax(12.0, (Jround(((w_75861 / num(m3_75843)) / 4.0)) * 4.0));
(void)({ const Value t171029[] = {K_75838, glue({TX(8529), k_75862, TX(488), Value(wm_75864), TX(488), Value(hm_75863), TX(488), Value(Jmod(num(e_75857->v), 5.0))}), Value((wm_75864 * 1.4)), Value((-2.0)), Value((hm_75863 + 8.0)), add(X_75844, Value((u_75858 * R3_75846))), y_75848, m3_75843, Value(function(w12536, "", 1, {k_75862, Value(wm_75864), Value(hm_75863), Value(reinterpret_cast<uint64_t>(e_75857), 0)}, 2))}; call(G.lay_6361, undefined, t171029, uint32_t(9)); });
}
} }
(void)({ const Value t171036 = ({ const Value t171030 = K_75838; ({ const Value t171031[] = {({ const Value t171032 = K_75838; ({ const Value t171033[] = {({ const Value t171034 = L3_75842; ({ const Value t171035[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t171034, NM(267), SITE(113672), t171035, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_75849)))}; invoke(t171032, NM(234), SITE(113673), t171033, uint32_t(3)); }); })}; invoke(t171030, NM(233), SITE(113674), t171031, uint32_t(1)); }); }); set(c2_75841, NM(25), t171036, SITE(113675)); t171036; });
(void)({ const Value t171037 = c2_75841; ({ const Value t171038[] = {Value((num(X_75844) - R3_75846)), Value((num(y_75848) - (7.0 * num(m3_75843)))), Value((2.0 * R3_75846)), Value(9.0)}; invoke(t171037, NM(44), SITE(113676), t171038, uint32_t(4)); }); });
(void)({ const Value t171039 = c2_75841; invoke(t171039, NM(38), SITE(113677), nullptr, uint32_t(0)); });
(void)({ const Value t171046 = ({ const Value t171040 = K_75838; ({ const Value t171041[] = {({ const Value t171042 = K_75838; ({ const Value t171043[] = {({ const Value t171044 = L3_75842; ({ const Value t171045[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t171044, NM(267), SITE(113678), t171045, uint32_t(1)); }); }), G.WHITE20_2844, Value((0.3 * num(n3_75849)))}; invoke(t171042, NM(234), SITE(113679), t171043, uint32_t(3)); }); }), Value(0.6)}; invoke(t171040, NM(233), SITE(113680), t171041, uint32_t(2)); }); }); set(c2_75841, NM(158), t171046, SITE(113681)); t171046; });
(void)({ const double t171047 = 0.9; set(c2_75841, NM(162), Value(t171047), SITE(113682)); t171047; });
(void)f12535(1.0, MISSING, c2_75841, X_75844, R3_75846, y_75848, H6_75847);
(void)({ const Value t171048 = c2_75841; invoke(t171048, NM(163), SITE(113683), nullptr, uint32_t(0)); });
(void)({ const Value t171049 = c2_75841; invoke(t171049, NM(159), SITE(113684), nullptr, uint32_t(0)); });
for (Walk t171050(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t171050.next();) { Value u_75866 = t171050.now();
{ double e_75867 = 0.0;
for (; (e_75867 <= 10.0); (e_75867 = (e_75867 + 1.0))) {
{
double a2_75868 = (((e_75867 / 10.0) * M_PI) / 2.0); Value x_75869 = add(X_75844, Value(((num(u_75866) * R3_75846) * std::cos(a2_75868)))); double yy_75870 = (num(y_75848) - (Jpow(std::sin(a2_75868), 0.86) * H6_75847));
(void)({ const Value t171052 = c2_75841; const Value t171053 = element(t171052, (truthy(e_75867) ? TX(102) : TX(103))); ({ const Value t171054[] = {x_75869, Value(yy_75870)}; call(t171053, t171052, t171054, uint32_t(2)); }); });
}
} }
}
for (Walk t171055(listed({Value(0.4), Value(0.75)})); t171055.next();) { Value v_75871 = t171055.now();
{
double h4_75872 = (Jpow(std::sin(num(v_75871)), 0.86) * H6_75847);
(void)({ const Value t171056 = c2_75841; ({ const Value t171057[] = {Value((num(X_75844) - (R3_75846 * std::cos(num(v_75871))))), Value((num(y_75848) - h4_75872))}; invoke(t171056, NM(166), SITE(113685), t171057, uint32_t(2)); }); });
(void)({ const Value t171058 = c2_75841; ({ const Value t171059[] = {add(X_75844, Value((R3_75846 * std::cos(num(v_75871))))), Value((num(y_75848) - h4_75872))}; invoke(t171058, NM(165), SITE(113686), t171059, uint32_t(2)); }); });
}
}
(void)({ const Value t171066 = ({ const Value t171060 = K_75838; ({ const Value t171061[] = {({ const Value t171062 = K_75838; ({ const Value t171063[] = {({ const Value t171064 = L3_75842; ({ const Value t171065[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t171064, NM(267), SITE(113687), t171065, uint32_t(1)); }); }), G.WHITE20_2844, Value(0.3)}; invoke(t171062, NM(234), SITE(113688), t171063, uint32_t(3)); }); }), Value(0.3)}; invoke(t171060, NM(233), SITE(113689), t171061, uint32_t(2)); }); }); set(c2_75841, NM(158), t171066, SITE(113690)); t171066; });
(void)({ const double t171067 = 0.7; set(c2_75841, NM(162), Value(t171067), SITE(113691)); t171067; });
(void)({ const Value t171068 = c2_75841; invoke(t171068, NM(163), SITE(113692), nullptr, uint32_t(0)); });
if (less(get(L3_75842, NM(282), SITE(113693)), Value(0.1), 1)) {
{
(void)({ const Value t171071 = ({ const Value t171069 = K_75838; ({ const Value t171070[] = {G.WHITE20_2844, Value((0.7 * num(get(L3_75842, NM(282), SITE(113694)))))}; invoke(t171069, NM(233), SITE(113695), t171070, uint32_t(2)); }); }); set(c2_75841, NM(158), t171071, SITE(113696)); t171071; });
(void)({ const double t171072 = 2.0; set(c2_75841, NM(162), Value(t171072), SITE(113697)); t171072; });
(void)({ const Value t171073 = c2_75841; invoke(t171073, NM(159), SITE(113698), nullptr, uint32_t(0)); });
double a0_75873 = (less(get(L3_75842, NM(84), SITE(113699)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_75874 = 0.0;
for (; (e_75874 <= 8.0); (e_75874 = (e_75874 + 1.0))) {
{
double u_75875 = (a0_75873 + ((e_75874 / 8.0) * 0.45));
(void)({ const Value t171075 = c2_75841; ({ const Value t171076[] = {add(X_75844, Value(((std::cos(u_75875) * R3_75846) * 0.93))), Value((num(y_75848) - ((Jpow(std::sin(u_75875), 0.86) * H6_75847) * 0.93)))}; invoke(t171075, NM(165), SITE(113700), t171076, uint32_t(2)); }); });
}
} }
(void)({ const Value t171077 = c2_75841; invoke(t171077, NM(163), SITE(113701), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pieces 92888
Value w12606(const Call& c) { (void)c;     Value K_76318 = c[0]; 
return ({ Arr* t172439 = array(2); spread(t172439, f3278(K_76318)); spread(t172439, f3222(K_76318)); Value{t172439}; });
}
// matOf 93014
Value w12610(const Call& c) { (void)c;     Value K_76325 = c[0]; Value T4_76326 = c[1]; 
Value f3_76327 = Value(function(w12611, "f3", 1, {T4_76326}, 2));
(void)({ const Value t172449 = Value(function(w12612, "", 1, {K_76325}, 2)); set(f3_76327, NM(1631), t172449, SITE(114512)); t172449; });
return f3_76327;
}
// function 93626
Value w12662(const Call& c) { (void)c;     Value s2_76692 = c[0]; 
return f3376(s2_76692, 0.8);
}
// susuki 93964
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value d_76794 = c[0]; 
return ({ const Value t173596[] = {d_76794, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2957, undefined, t173596, uint32_t(5)); });
}
// higan 94288
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77111 = c[0]; 
Value m3_77112 = Value(array());
{ double i_77113 = 0.0;
for (; (i_77113 < 5.0); (i_77113 = (i_77113 + 1.0))) {
{
double x_77114 = ((((i_77113 / 4.0) * 2.0) - 1.0) * 0.4); double y_77115 = (0.8 + (0.16 * num(({ const Value t174143[] = {s2_77111, Value(i_77113)}; call(G.hash_226, undefined, t174143, uint32_t(2)); }))));
(void)({ const Value t174144 = m3_77112; ({ const Value t174145[] = {({ const Value t174146[] = {Value((x_77114 * 0.8)), Value(0.0), Value(x_77114), Value(y_77115), Value(0.012), Value(0.01)}; call(G.stick3_2252, undefined, t174146, uint32_t(6)); })}; invoke(t174144, NM(2), SITE(115436), t174145, uint32_t(1)); }); });
{ double e_77116 = 0.0;
for (; (e_77116 < 5.0); (e_77116 = (e_77116 + 1.0))) {
{
double a2_77117 = ((-1.2) + ((2.4 * e_77116) / 4.0));
(void)({ const Value t174148 = m3_77112; ({ const Value t174149[] = {({ const Value t174150[] = {Value(x_77114), Value(y_77115), Value((x_77114 + (std::sin(a2_77117) * 0.16))), Value((y_77115 + (std::cos(a2_77117) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2252, undefined, t174150, uint32_t(6)); })}; invoke(t174148, NM(2), SITE(115437), t174149, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t174151[] = {m3_77112}; call(G.many3_2251, undefined, t174151, uint32_t(1)); });
}
// neon 95474
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value K_77381 = c[0]; Value P14_77382 = c[1]; Value r_77383 = c[2]; Value i_77384 = c[3]; Value G16_77385 = c[4]; Value X_77386 = c[5]; 
Value u_77387 = ({ const Value t174598[] = {Value(1.0)}; call(r_77383, undefined, t174598, uint32_t(1)); }); double n3_77388 = (std::fabs(num(i_77384)) * 4.0);
if (less(u_77387, Value(0.1), 0)) {
{
(void)({ const Value t174599[] = {K_77381, P14_77382, r_77383, i_77384, G16_77385, X_77386}; call(G.cornershrineOr_3049, undefined, t174599, uint32_t(6)); });
return undefined;
}
}
if (less(u_77387, Value(0.24), 0)) {
{
(void)({ const Value t174600[] = {K_77381, P14_77382, Value(0.2), Value((num(G16_77385) - 0.4)), i_77384, X_77386, Value((5.0 + double(i32((num(({ const Value t174601[] = {Value(2.0)}; call(r_77383, undefined, t174601, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3045, undefined, t174600, uint32_t(7)); });
(void)f3480(K_77381, P14_77382, 2.0, 9.0, (num(G16_77385) - 4.0), 8.5, i_77384);
return undefined;
}
}

if (less(u_77387, Value(0.8), 0)) {
{
double w_77391 = (less(u_77387, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t174602[] = {K_77381, X_77386, G16_77385, Value(function(w12802, "", 0, {K_77381, P14_77382, G16_77385, Value(w_77391), Value(n3_77388), X_77386}, 2)), Value(function(w12803, "", 0, {K_77381, P14_77382, G16_77385, Value(w_77391), Value(n3_77388), X_77386}, 2))}; call(G.pair_3047, undefined, t174602, uint32_t(5)); });
}
} else {
(void)({ const Value t174603[] = {K_77381, P14_77382, Value(0.0), G16_77385, Value((n3_77388 + 1.0)), X_77386, made(SHAPE(1900), {Value((7.0 + double(i32((num(({ const Value t174604[] = {Value(3.0)}; call(r_77383, undefined, t174604, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3043, undefined, t174603, uint32_t(7)); });
}
return undefined;
}
// lantern 96045
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value K_77471 = c[0]; Value P14_77472 = c[1]; Value x_77473 = c[2]; Value t174697 = c[3]; if (t174697.undef()) t174697 = Value(1.9); Value h4_77474 = t174697; Value t174698 = c[4]; if (t174698.undef()) t174698 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_77475 = t174698; 
Value f3_77476 = ({ const Value t174700 = ({ const Value t174699[] = {K_77471}; call(G.near6_2238, undefined, t174699, uint32_t(1)); }); ({ const Value t174701[] = {q2_77475}; call(t174700, undefined, t174701, uint32_t(1)); }); }); double k_77477 = (num(h4_77474) / 1.9); Value n3_77478 = ({ const Value t174702[] = {K_77471}; call(G.eve3_2965, undefined, t174702, uint32_t(1)); });
(void)({ const Value t174703 = P14_77472; ({ const Value t174704[] = {Value((num(x_77473) - (0.34 * k_77477))), Value(0.0), Value((0.68 * k_77477)), Value((0.2 * k_77477)), f3_77476}; invoke(t174703, NM(82), SITE(115697), t174704, uint32_t(5)); }); });
(void)({ const Value t174705 = P14_77472; ({ const Value t174706[] = {Value((num(x_77473) - (0.11 * k_77477))), Value((0.2 * k_77477)), Value((0.22 * k_77477)), Value((0.8 * k_77477)), f3_77476}; invoke(t174705, NM(82), SITE(115698), t174706, uint32_t(5)); }); });
(void)({ const Value t174707 = P14_77472; ({ const Value t174708[] = {Value((num(x_77473) - (0.28 * k_77477))), Value((1.0 * k_77477)), Value((0.56 * k_77477)), Value((0.14 * k_77477)), f3_77476}; invoke(t174707, NM(82), SITE(115699), t174708, uint32_t(5)); }); });
(void)({ const Value t174709 = P14_77472; ({ const Value t174710[] = {Value((num(x_77473) - (0.2 * k_77477))), Value((1.14 * k_77477)), Value((0.4 * k_77477)), Value((0.34 * k_77477)), ({ const Value t174711 = K_77471; ({ const Value t174712[] = {({ const Value t174713 = K_77471; ({ const Value t174714[] = {({ const Value t174715 = get(K_77471, NM(171), SITE(115700)); ({ const Value t174716[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t174715, NM(267), SITE(115701), t174716, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_77478}; invoke(t174713, NM(234), SITE(115702), t174714, uint32_t(3)); }); })}; invoke(t174711, NM(233), SITE(115703), t174712, uint32_t(1)); }); })}; invoke(t174709, NM(82), SITE(115704), t174710, uint32_t(5)); }); });
(void)({ const Value t174717 = P14_77472; ({ const Value t174718[] = {listed({listed({Value((num(x_77473) - (0.46 * k_77477))), Value((1.5 * k_77477))}), listed({Value((num(x_77473) - (0.34 * k_77477))), Value((1.5 * k_77477))}), listed({Value((num(x_77473) - (0.08 * k_77477))), Value((1.74 * k_77477))}), listed({x_77473, Value((1.94 * k_77477))}), listed({add(x_77473, Value((0.08 * k_77477))), Value((1.74 * k_77477))}), listed({add(x_77473, Value((0.34 * k_77477))), Value((1.5 * k_77477))}), listed({add(x_77473, Value((0.46 * k_77477))), Value((1.5 * k_77477))}), listed({add(x_77473, Value((0.42 * k_77477))), Value((1.44 * k_77477))}), listed({Value((num(x_77473) - (0.42 * k_77477))), Value((1.44 * k_77477))})}), f3_77476}; invoke(t174717, NM(245), SITE(115705), t174718, uint32_t(2)); }); });
if (less(n3_77478, Value(0.04), 1)) {
(void)({ const Value t174719[] = {K_77471, ({ const Value t174720 = P14_77472; ({ const Value t174721[] = {x_77473}; invoke(t174720, NM(83), SITE(115706), t174721, uint32_t(1)); }); }), ({ const Value t174722 = P14_77472; ({ const Value t174723[] = {Value((1.3 * k_77477))}; invoke(t174722, NM(241), SITE(115707), t174723, uint32_t(1)); }); }), Value((1.6 * num(get(P14_77472, NM(235), SITE(115708))))), G.WARM22_2946, Value((0.4 * num(n3_77478)))}; call(G.glow2_2242, undefined, t174719, uint32_t(6)); });
}
return undefined;
}
// step3 98174
Value w12952(const Call& c) { (void)c;     Value u_78398 = c[0]; 
return Value(((num(u_78398) / 0.72) * M_PI));
}
// stand4 98179
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value K_78403 = c[0]; Value P14_78404 = c[1]; Value w_78405 = c[2]; Value t_78406 = c[3]; Value q2_78407 = c[4]; Value goods2_78408 = c[5]; Value s2_78409 = c[6]; Value t177209 = c[7]; if (t177209.undef()) t177209 = Value(1.0); Value open11_78410 = t177209; 
Value f3_78411 = ({ const Value t177210[] = {K_78403}; call(G.near6_2238, undefined, t177210, uint32_t(1)); });
(void)({ const Value t177211 = P14_78404; ({ const Value t177212[] = {listed({listed({listed({Value(((-num(w_78405)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_78405)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_78405) / 2.0)), Value(0.0)}), listed({Value((num(w_78405) / 2.0)), Value(2.4)})})}), ({ const Value t177213[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_78411, undefined, t177213, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_78404, NM(235), SITE(117005))))))}; invoke(t177211, NM(246), SITE(117006), t177212, uint32_t(3)); }); });
(void)({ const Value t177214 = P14_78404; ({ const Value t177215[] = {Value(((-num(w_78405)) / 2.0)), Value(0.0), w_78405, Value(0.85), ({ const Value t177216[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_78411, undefined, t177216, uint32_t(1)); })}; invoke(t177214, NM(82), SITE(117007), t177215, uint32_t(5)); }); });
{ double e_78413 = 0.0;
for (; ({ double t177218 = e_78413; (t177218 < Jround((num(w_78405) * 3.0))); }); (e_78413 = (e_78413 + 1.0))) {
(void)({ const Value t177219 = P14_78404; ({ const Value t177220[] = {Value(({ double t177221 = (((-num(w_78405)) / 2.0) + 0.06); (t177221 + (e_78413 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t177222[] = {s2_78409, Value(e_78413)}; call(G.hash_226, undefined, t177222, uint32_t(2)); }))))), ({ const Value t177223[] = {element(goods2_78408, ({ double t177224 = e_78413; Jmod(t177224, num(lengthOf(goods2_78408, SITE(117008)))); }))}; call(f3_78411, undefined, t177223, uint32_t(1)); }), Value(false)}; invoke(t177219, NM(82), SITE(117009), t177220, uint32_t(6)); }); });
} }
double n3_78412 = Jround((num(w_78405) / 0.5));
{ double e_78414 = 0.0;
for (; (e_78414 < n3_78412); (e_78414 = (e_78414 + 1.0))) {
(void)({ const Value t177226 = P14_78404; ({ const Value t177227[] = {listed({listed({Value(({ double t177229 = (((-num(w_78405)) / 2.0) - 0.2); (t177229 + (({ double t177228 = e_78414; (t177228 * num(add(w_78405, Value(0.4)))); }) / n3_78412)); })), Value(2.05)}), listed({Value(({ double t177230 = ((-num(w_78405)) / 2.0); (t177230 + ((e_78414 * num(w_78405)) / n3_78412)); })), Value(2.62)}), listed({Value(({ double t177231 = ((-num(w_78405)) / 2.0); (t177231 + (((e_78414 + 1.0) * num(w_78405)) / n3_78412)); })), Value(2.62)}), listed({Value(({ double t177233 = (((-num(w_78405)) / 2.0) - 0.2); (t177233 + (({ double t177232 = (e_78414 + 1.0); (t177232 * num(add(w_78405, Value(0.4)))); }) / n3_78412)); })), Value(2.05)})}), ({ const Value t177234[] = {(truthy(double(i32(e_78414) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_78407)}; call(f3_78411, undefined, t177234, uint32_t(1)); }), Value(false)}; invoke(t177226, NM(245), SITE(117010), t177227, uint32_t(3)); }); });
} }
if (truthy(t_78406)) {
(void)({ const Value t177235[] = {K_78403, P14_78404, Value(((-num(w_78405)) * 0.36)), Value(2.62), Value((num(w_78405) * 0.72)), Value(0.56), t_78406, q2_78407, made(SHAPE(528), {open11_78410})}; call(G.plate3_2971, undefined, t177235, uint32_t(9)); });
}
if (less(({ const Value t177236[] = {K_78403}; call(G.eve3_2965, undefined, t177236, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177237[] = {K_78403, ({ const Value t177238 = P14_78404; ({ const Value t177239[] = {Value(0.0)}; invoke(t177238, NM(83), SITE(117011), t177239, uint32_t(1)); }); }), ({ const Value t177240 = P14_78404; ({ const Value t177241[] = {Value(1.6)}; invoke(t177240, NM(241), SITE(117012), t177241, uint32_t(1)); }); }), Value((2.8 * num(get(P14_78404, NM(235), SITE(117013))))), G.WARM22_2946, Value(((0.6 * num(({ const Value t177242[] = {K_78403}; call(G.eve3_2965, undefined, t177242, uint32_t(1)); }))) * num(open11_78410)))}; call(G.glow2_2242, undefined, t177237, uint32_t(6)); });
}
}
return undefined;
}
// function 98369
Value w12979(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78533 = c.fn->held_()[0]; const Value q2_78534 = c.fn->held_()[1]; const bool small11_78536 = truthy(c.fn->held_()[2]);  Value X_78538 = c[0]; Value j_78539 = c[1]; Value dir_78540 = c[2]; Value u_78541 = c[3]; 
return ({ const Value t177605 = K_78533; ({ const Value t177606[] = {X_78538, ({ Value t177607 = get(q2_78534, NM(108), SITE(117209)); add(t177607, Value((0.3 * double(i32(num(j_78539)) & i32(1.0))))); }), (small11_78536 ? ({ Obj* t177608 = object(8); copyInto(t177608, ({ const Value t177609 = K_78533; ({ const Value t177610[] = {add(get(q2_78534, NM(110), SITE(117210)), j_78539)}; invoke(t177609, NM(353), SITE(117211), t177610, uint32_t(1)); }); })); t177608->put(NM(135), Value(0.68)); t177608->put(NM(114), dir_78540); t177608->put(NM(111), Value((num(({ const Value t177611[] = {u_78541}; call(G.step3_3116, undefined, t177611, uint32_t(1)); })) / 0.68))); t177608->put(NM(143), Value(1.0)); t177608->put(NM(144), TX(8626)); t177608->put(NM(57), TX(72)); t177608->put(NM(147), ({ Value t177612 = listed({TX(8627), TX(8628), TX(8629), TX(8630)}); element(t177612, Jmod(num(j_78539), 4.0)); })); Value{t177608}; }) : ({ Obj* t177613 = object(4); copyInto(t177613, ({ const Value t177614[] = {K_78533, get(q2_78534, NM(110), SITE(117212)), j_78539}; call(G.uni_3117, undefined, t177614, uint32_t(3)); })); t177613->put(NM(135), Value(0.94)); t177613->put(NM(114), dir_78540); t177613->put(NM(111), add(({ const Value t177615[] = {u_78541}; call(G.step3_3116, undefined, t177615, uint32_t(1)); }), j_78539)); Value{t177613}; }))}; invoke(t177605, NM(125), SITE(117213), t177606, uint32_t(3)); }); });
}
// function 98926
Value w13037(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78950 = c.fn->held_()[0]; const Value q2_78951 = c.fn->held_()[1]; const Value T4_78952 = c.fn->held_()[2];  Value X_78953 = c[0]; Value d_78954 = c[1]; Value u_78955 = c[2]; 
(void)({ const Value t178891 = K_78950; ({ const Value t178892[] = {X_78953, get(q2_78951, NM(108), SITE(117992)), ({ Obj* t178893 = object(5); copyInto(t178893, ({ const Value t178894 = K_78950; ({ const Value t178895[] = {get(q2_78951, NM(110), SITE(117993))}; invoke(t178894, NM(353), SITE(117994), t178895, uint32_t(1)); }); })); t178893->put(NM(130), TX(8680)); t178893->put(NM(131), TX(8680)); t178893->put(NM(114), d_78954); t178893->put(NM(111), ({ const Value t178896[] = {u_78955}; call(G.step3_3116, undefined, t178896, uint32_t(1)); })); Value{t178893}; })}; invoke(t178891, NM(125), SITE(117995), t178892, uint32_t(3)); }); });
Value P14_78956 = ({ const Value t178897[] = {K_78950, ({ const Value t178898 = K_78950; ({ const Value t178899[] = {X_78953, get(q2_78951, NM(108), SITE(117996))}; invoke(t178898, NM(296), SITE(117997), t178899, uint32_t(2)); }); }), ({ const Value t178900 = K_78950; ({ const Value t178901[] = {({ const Value t178902 = get(K_78950, NM(119), SITE(117998)); ({ const Value t178903[] = {X_78953}; invoke(t178902, NM(40), SITE(117999), t178903, uint32_t(1)); }); }), get(q2_78951, NM(108), SITE(118000))}; invoke(t178900, NM(297), SITE(118001), t178901, uint32_t(2)); }); }), get(T4_78952, NM(235), SITE(118002)), get(T4_78952, NM(239), SITE(118003)), d_78954}; call(G.pen6_2956, undefined, t178897, uint32_t(6)); });
(void)({ const Value t178904 = P14_78956; ({ const Value t178905[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t178907 = ({ const Value t178906[] = {K_78950}; call(G.near6_2238, undefined, t178906, uint32_t(1)); }); ({ const Value t178908[] = {({ Value t178910 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t178910, ({ const Value t178909[] = {get(q2_78951, NM(110), SITE(118004)), Value(3.0)}; call(G.mod2_3019, undefined, t178909, uint32_t(2)); })); })}; call(t178907, undefined, t178908, uint32_t(1)); }); })}; invoke(t178904, NM(481), SITE(118005), t178905, uint32_t(2)); }); });
(void)({ const Value t178911 = P14_78956; ({ const Value t178912[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_78952, NM(239), SITE(118006))}; invoke(t178911, NM(481), SITE(118007), t178912, uint32_t(3)); }); });
(void)({ const Value t178913 = P14_78956; ({ const Value t178914[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t178916 = ({ const Value t178915[] = {K_78950}; call(G.near6_2238, undefined, t178915, uint32_t(1)); }); ({ const Value t178917[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t178916, undefined, t178917, uint32_t(1)); }); })}; invoke(t178913, NM(245), SITE(118008), t178914, uint32_t(2)); }); });
return undefined;
}
// lanternrow 99123
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value K_79108 = c[0]; Value q2_79109 = c[1]; Value T4_79110 = c[2]; 
Value P14_79111 = ({ const Value t179306[] = {K_79108, T4_79110}; call(G.at7_3111, undefined, t179306, uint32_t(2)); }); double n3_79112 = 7.0; Value w_79113 = ({ const Value t179307[] = {listed({TX(2283), TX(2248), TX(2275), TX(2)}), ({ const Value t179308 = T4_79110; ({ const Value t179309[] = {Value(1.0)}; invoke(t179308, NM(126), SITE(118185), t179309, uint32_t(1)); }); })}; call(G.pickOf2_3020, undefined, t179307, uint32_t(2)); });
(void)({ const Value t179310 = P14_79111; ({ const Value t179311[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t179312 = global(NM(154), SITE(118186)); ({ const Value t179313[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w13063, "", 2, {}, 2))}; invoke(t179312, NM(100), SITE(118187), t179313, uint32_t(2)); }); })}), ({ const Value t179315 = ({ const Value t179314[] = {K_79108}; call(G.near6_2238, undefined, t179314, uint32_t(1)); }); ({ const Value t179316[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t179315, undefined, t179316, uint32_t(1)); }); }), Value(1.1)}; invoke(t179310, NM(246), SITE(118188), t179311, uint32_t(3)); }); });
{ double e_79116 = 0.0;
for (; (e_79116 < n3_79112); (e_79116 = (e_79116 + 1.0))) {
{
double a2_79117 = ((-5.2) + ((e_79116 * 10.4) / (n3_79112 - 1.0))); double y_79118 = (3.3 - (0.5 * std::sin((((a2_79117 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t179318[] = {K_79108, P14_79111, Value(a2_79117), Value((y_79118 - 0.5)), Value(0.55), Value(0.8), w_79113, (less(({ const Value t179319 = T4_79110; ({ const Value t179320[] = {Value(2.0)}; invoke(t179319, NM(126), SITE(118189), t179320, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t179321 = T4_79110; ({ const Value t179322[] = {Value(2.0)}; invoke(t179321, NM(126), SITE(118190), t179322, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2978, undefined, t179318, uint32_t(9)); });
}
} }
return undefined;
}
// hills3 99652
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value X_79335 = c[0]; Value z_79336 = c[1]; Value base10_79337 = c[2]; Value k_79338 = c[3]; Value sd_79339 = c[4]; Value w_79340 = c[5]; 
Value n3_79341 = ({ const Value t179790[] = {sd_79339, k_79338, X_79335, Value(((num(z_79336) * 0.4) + 180.0)), Value(((num(z_79336) * 0.15) + 60.0)), Value(((num(z_79336) * 0.05) + 20.0))}; call(G.N34_3159, undefined, t179790, uint32_t(6)); }); double off3_79342 = Jmax(0.0, (num(z_79336) - 42.0)); Value r_79343 = ({ const Value t179791[] = {sd_79339, add(k_79338, Value(100.0)), X_79335, Value(((num(z_79336) * 0.24) + 190.0))}; call(G.ribs2_3161, undefined, t179791, uint32_t(4)); }); Value view10_79344 = ({ const Value t179792[] = {w_79340, X_79335}; call(G.open6_3167, undefined, t179792, uint32_t(2)); }); double side7_79345 = ({ Value t179795 = ({ const Value t179793[] = {({ const Value t179794[] = {sd_79339, Value(610.0), Value((num(X_79335) / 900.0))}; call(G.noise_227, undefined, t179794, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_225, undefined, t179793, uint32_t(3)); }); (num(t179795) * (1.0 - (0.95 * num(view10_79344)))); });
if (less(z_79336, Value(60.0), 0)) {
return add(base10_79337, Value(((off3_79342 * 0.06) * side7_79345)));
}
return ({ Value t179799 = ({ Value t179798 = add(base10_79337, Value((((side7_79345 * Jmin(off3_79342, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_79343)))))); add(t179798, Value(({ double t179797 = (less(z_79336, Value(420.0), 1) ? ({ double t179796 = (60.0 + ((Jmin(num(z_79336), 6000.0) * 0.052) * num(r_79343))); (t179796 + (less(z_79336, Value(8000.0), 1) ? (500.0 * num(r_79343)) : 0.0)); }) : 0.0); (t179797 * (1.0 - (0.9 * num(view10_79344)))); }))); }); add(t179799, Value(((Jmin(off3_79342, 300.0) * 0.04) * num(n3_79341)))); });
}
// mixc5 100907
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79708 = c[0]; Value b_79709 = c[1]; Value t_79710 = c[2]; 
return listed({({ const Value t180416[] = {element(a2_79708, 0.0), element(b_79709, 0.0), t_79710}; call(G.mix3_223, undefined, t180416, uint32_t(3)); }), ({ const Value t180417[] = {element(a2_79708, 1.0), element(b_79709, 1.0), t_79710}; call(G.mix3_223, undefined, t180417, uint32_t(3)); }), ({ const Value t180418[] = {element(a2_79708, 2.0), element(b_79709, 2.0), t_79710}; call(G.mix3_223, undefined, t180418, uint32_t(3)); })});
}
// side7 101617
Value f13262(Value u0_80012, Value u1_80013, double y02_80014, double y12_80015, double w2_80016, Value c3_80017, double k_80018, double e_80019, Value L3_79979, double near13_79987, Value m3_79984, Value U2_79982, Value V3_79983) { if (missing(k_80018)) k_80018 = 3.0; if (missing(e_80019)) e_80019 = 0.0; 
return ({ const Value t180891 = L3_79979; ({ const Value t180892[] = {f13259(u0_80012, Value(y02_80014), Value((near13_79987 * (w2_80016 + e_80019))), m3_79984, U2_79982, V3_79983), f13259(u1_80013, Value(y02_80014), Value((near13_79987 * (w2_80016 + e_80019))), m3_79984, U2_79982, V3_79983), f13259(u1_80013, Value(y12_80015), Value((near13_79987 * (w2_80016 + e_80019))), m3_79984, U2_79982, V3_79983), f13259(u0_80012, Value(y12_80015), Value((near13_79987 * (w2_80016 + e_80019))), m3_79984, U2_79982, V3_79983), c3_80017, Value(k_80018)}; invoke(t180891, NM(1626), SITE(119241), t180892, uint32_t(6)); }); });
}
// front4 101788
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value w_80105 = c[0]; Value X_80106 = c[1]; 
for (Walk t180931(({ const Value t180932[] = {w_80105, X_80106}; call(G.near9_3258, undefined, t180932, uint32_t(2)); })); t180931.next();) { Value t_80107 = t180931.now();
{
double e_80108 = ({ double t180933 = (num(X_80106) - num(get(t_80107, NM(77), SITE(119260)))); Jmin(t180933, (num(get(t_80107, NM(75), SITE(119261))) - num(X_80106))); });
if (((e_80108 < 0.0) && (e_80108 >= ((-G.RUN2_3250) - 0.01)))) {
return Value(e_80108);
}
}
}
return null;
}
// horn 103046
Value w13325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80370 = c[0]; Value d_80371 = c[1]; Value t181411 = c[2]; if (t181411.undef()) t181411 = Value(4.0); Value h4_80372 = t181411; 
(void)({ const Value t181412 = self; ({ const Value t181413[] = {X_80370, d_80371}; invoke(t181412, NM(53), SITE(119542), t181413, uint32_t(2)); }); });
(void)({ const Value t181414 = self; ({ const Value t181415[] = {X_80370, d_80371, Value(0.0), h4_80372, Value(0.08), get(G.C2_3308, NM(1699), SITE(119543))}; invoke(t181414, NM(460), SITE(119544), t181415, uint32_t(6)); }); });
for (Walk t181416(listed({Value((-1.0)), Value(1.0)})); t181416.next();) { Value e_80373 = t181416.now();
(void)({ const Value t181417 = self; ({ const Value t181418[] = {listed({listed({X_80370, Value((num(h4_80372) - 0.22)), d_80371}), listed({add(X_80370, Value((num(e_80373) * 0.55))), Value((num(h4_80372) - 0.38)), Value((num(d_80371) - 0.1))}), listed({add(X_80370, Value((num(e_80373) * 0.55))), add(h4_80372, Value(0.16)), Value((num(d_80371) - 0.1))}), listed({X_80370, Value((num(h4_80372) - 0.06)), d_80371})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t181417, NM(644), SITE(119545), t181418, uint32_t(2)); }); });
}
return undefined;
}
// bars 103546
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K_80759 = c[0]; Value a2_80760 = c[1]; Value b_80761 = c[2]; Value t182194 = c[3]; if (t182194.undef()) t182194 = Value(0.1); Value d_80762 = t182194; 
{ double X_80763 = (std::ceil((num(a2_80760) / 2.5)) * 2.5);
for (; less(Value(X_80763), b_80761, 0); (void)(X_80763 = (X_80763 + 2.5))) {
{
(void)({ const Value t182196 = K_80759; ({ const Value t182197[] = {Value((X_80763 + 0.04)), Value((X_80763 + 2.46)), Value(1.06), Value(1.11), d_80762, get(G.C2_3308, NM(1699), SITE(119879))}; invoke(t182196, NM(341), SITE(119880), t182197, uint32_t(6)); }); });
(void)({ const Value t182198 = K_80759; ({ const Value t182199[] = {Value((X_80763 + 0.04)), Value((X_80763 + 2.46)), Value(0.2), Value(0.24), d_80762, get(G.C2_3308, NM(1699), SITE(119881))}; invoke(t182198, NM(341), SITE(119882), t182199, uint32_t(6)); }); });
{ double i_80764 = 0.0;
for (; (i_80764 <= 8.0); (i_80764 = (i_80764 + 1.0))) {
(void)({ const Value t182201 = K_80759; ({ const Value t182202[] = {Value(({ double t182203 = (X_80763 + 0.04); (t182203 + (i_80764 * 0.3)); })), Value(({ double t182204 = (X_80763 + 0.07); (t182204 + (i_80764 * 0.3)); })), Value(0.2), Value(1.1), d_80762, ({ const Value t182205[] = {get(G.C2_3308, NM(1699), SITE(119883)), Value(0.92)}; call(G.dim6_3307, undefined, t182205, uint32_t(2)); })}; invoke(t182201, NM(341), SITE(119884), t182202, uint32_t(6)); }); });
} }
(void)({ const Value t182206 = K_80759; ({ const Value t182207[] = {Value((X_80763 + 0.3)), Value((X_80763 + 0.34)), Value(0.0), Value(0.2), d_80762, get(G.C2_3308, NM(1699), SITE(119885))}; invoke(t182206, NM(341), SITE(119886), t182207, uint32_t(6)); }); });
(void)({ const Value t182208 = K_80759; ({ const Value t182209[] = {Value((X_80763 + 2.16)), Value((X_80763 + 2.2)), Value(0.0), Value(0.2), d_80762, get(G.C2_3308, NM(1699), SITE(119887))}; invoke(t182208, NM(341), SITE(119888), t182209, uint32_t(6)); }); });
(void)({ const Value t182210 = K_80759; ({ const Value t182211[] = {Value((X_80763 + 0.08)), Value((X_80763 + 2.42)), Value(0.3), Value(1.0), Value((num(d_80762) - 0.02)), ({ const Value t182212[] = {({ Value t182214 = G.TENTS_3309; element(t182214, double(i32((num(({ const Value t182213[] = {Value(83.0), Value(std::floor((X_80763 / 7.5))), add(get(K_80759, NM(77), SITE(119889)), Value(2.0))}; call(G.hash_226, undefined, t182213, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim6_3307, undefined, t182212, uint32_t(2)); })}; invoke(t182210, NM(341), SITE(119890), t182211, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 103608
Value w13386(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80781 = c.fn->held_()[0]; const Value K_80777 = c.fn->held_()[1]; const Value B12_80839 = c.fn->held_()[2]; const Value g_80780 = c.fn->held_()[3];  Value X_80840 = c[0]; Value i_80841 = c[1]; Value h4_80842 = c[2]; 
Value c2_80843 = ({ Value t182295 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3308, NM(2258), SITE(119922)), lime_80781, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t182295, double(i32((num(call(h4_80842, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_80844 = less(({ const Value t182296[] = {Value(4.0)}; call(h4_80842, undefined, t182296, uint32_t(1)); }), Value(0.14), 0); double k_80845 = (0.2 * num(({ const Value t182297[] = {Value(5.0)}; call(h4_80842, undefined, t182297, uint32_t(1)); })));
if (lies3_80844) {
{
(void)({ const Value t182298 = K_80777; ({ const Value t182299[] = {add(X_80840, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_80845)), c2_80843}; invoke(t182298, NM(231), SITE(119923), t182299, uint32_t(5)); }); });
(void)({ const Value t182300 = K_80777; ({ const Value t182301[] = {X_80840, add(X_80840, Value(0.6)), Value((0.05 + k_80845)), Value((0.95 + k_80845)), Value(0.58), Value(0.58), ({ const Value t182302[] = {c2_80843, Value(0.9)}; call(G.dim6_3307, undefined, t182302, uint32_t(2)); })}; invoke(t182300, NM(418), SITE(119924), t182301, uint32_t(7)); }); });
(void)({ const Value t182303 = K_80777; ({ const Value t182304[] = {X_80840, Value((0.05 + k_80845)), Value((0.95 + k_80845)), Value(0.0), Value(0.5), ({ const Value t182305[] = {c2_80843, Value(0.7)}; call(G.dim6_3307, undefined, t182305, uint32_t(2)); })}; invoke(t182303, NM(84), SITE(119925), t182304, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t182306(listed({listed({Value(0.0), Value(0.3), ({ const Value t182308[] = {c2_80843, Value(0.9)}; call(G.dim6_3307, undefined, t182308, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t182309[] = {Value(6.0)}; call(h4_80842, undefined, t182309, uint32_t(1)); }), Value(0.5), 0) ? lime_80781 : c2_80843)}), listed({Value(0.6), Value(0.88), ({ const Value t182310[] = {c2_80843, Value(0.96)}; call(G.dim6_3307, undefined, t182310, uint32_t(2)); })})})); t182306.next();) { const Value t182307 = listOf(t182306.now()); Value y02_80846 = element(t182307, 0.0); Value y12_80847 = element(t182307, 1.0); Value q2_80848 = element(t182307, 2.0);
(void)({ const Value t182311 = K_80777; ({ const Value t182312[] = {add(X_80840, Value(0.29)), Value((0.34 + k_80845)), y02_80846, y12_80847, Value(0.29), q2_80848, Value(less(y12_80847, Value(0.8), 1))}; invoke(t182311, NM(744), SITE(119926), t182312, uint32_t(7)); }); });
}
if ((((Jmod(num(i_80841), 3.0) == 0.0) && less(add(X_80840, Value(4.0)), B12_80839, 0)) && !truthy(({ const Value t182315 = ({ const Value t182314 = g_80780; !truthy(t182314) ? t182314 : Value(({ Value t182313 = add(X_80840, Value(4.0)); less(t182313, element(g_80780, 0.0), 1); })); }); !truthy(t182315) ? t182315 : Value(less(X_80840, element(g_80780, 1.0), 0)); })))) {
(void)({ const Value t182316 = K_80777; ({ const Value t182317[] = {add(X_80840, Value(0.2)), Value(0.89), Value(0.3), add(X_80840, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t182318[] = {get(G.C2_3308, NM(621), SITE(119927)), Value((0.9 + (0.3 * num(({ const Value t182319[] = {Value(7.0)}; call(h4_80842, undefined, t182319, uint32_t(1)); })))))}; call(G.dim6_3307, undefined, t182318, uint32_t(2)); })}; invoke(t182316, NM(576), SITE(119928), t182317, uint32_t(8)); }); });
}
return undefined;
}
// rope 103643
Value w13391(const Call& c) { (void)c;   const Value K_80777 = c.fn->held_()[0]; const Value lime_80781 = c.fn->held_()[1]; const Value a2_80778 = c.fn->held_()[2]; const Value b_80779 = c.fn->held_()[3]; const Value g_80780 = c.fn->held_()[4]; const Value S37_80783 = c.fn->held_()[5]; const Value bam_80782 = c.fn->held_()[6];  Value A3_80868 = c[0]; Value B12_80869 = c[1]; 
return f13376(A3_80868, B12_80869, 4.2, Value(function(w13392, "", 3, {K_80777, lime_80781, bam_80782}, 2)), a2_80778, b_80779, g_80780, S37_80783);
}
// four 104960
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81236 = c[0]; Value b_81237 = c[1]; Value c2_81238 = c[2]; Value d_81239 = c[3]; 
(void)({ const Value t183749 = G.dv_3339; ({ const Value t183750[] = {Value(0.0), ({ const Value t183751[] = {a2_81236}; call(G.B9_3338, undefined, t183751, uint32_t(1)); })}; invoke(t183749, NM(3124), SITE(120664), t183750, uint32_t(2)); }); });
(void)({ const Value t183752 = G.dv_3339; ({ const Value t183753[] = {Value(1.0), ({ const Value t183754[] = {b_81237}; call(G.B9_3338, undefined, t183754, uint32_t(1)); })}; invoke(t183752, NM(3124), SITE(120665), t183753, uint32_t(2)); }); });
(void)({ const Value t183755 = G.dv_3339; ({ const Value t183756[] = {Value(2.0), ({ const Value t183757[] = {c2_81238}; call(G.B9_3338, undefined, t183757, uint32_t(1)); })}; invoke(t183755, NM(3124), SITE(120666), t183756, uint32_t(2)); }); });
(void)({ const Value t183758 = G.dv_3339; ({ const Value t183759[] = {Value(3.0), Value(({ const double t183761 = double(i32(num(({ const Value t183760[] = {d_81239}; call(G.B9_3338, undefined, t183760, uint32_t(1)); }))) & i32(254.0)); truthy(t183761) ? t183761 : 1.0; }))}; invoke(t183758, NM(3124), SITE(120667), t183759, uint32_t(2)); }); });
return ({ const Value t183762 = G.dv_3339; ({ const Value t183763[] = {Value(0.0), Value(true)}; invoke(t183762, NM(3125), SITE(120668), t183763, uint32_t(2)); }); });
}
// function 106011
Value w13583(const Call& c) { (void)c;   const Value fine_81754 = c.fn->held_()[0];  Value f3_81797 = c[0]; 
return f13567(f3_81797, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81754);
}
// V3 106123
Value f13603(Value o_81948, Value y03_81949, double T4_81950, double u_81951, Value h4_81853, double into2_81945, Value F6_81858, Value s2_81923, Value pt_81859) { Globals& G = *now_; 
Value y_81952 = ({ const Value t185010[] = {y03_81949, Value(T4_81950), Value(u_81951)}; call(G.mix3_223, undefined, t185010, uint32_t(3)); }); double e_81953 = (({ double t185014 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t185011[] = {get(h4_81853, NM(106), SITE(121487)), Value(76.0), Value(((num(o_81948) / 11.0) + 50.0)), Value(((num(y_81952) / 9.0) + ((into2_81945 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_227, undefined, t185011, uint32_t(4)); }))))) * 5.0); (t185014 * num(({ const Value t185012[] = {Value(({ Value t185013 = add(o_81948, Value(2.3)); Jhypot(num(t185013), (num(y_81952) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_225, undefined, t185012, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_81951) * 5.0))); Value g2_81954 = ({ const Value t185015[] = {add(s2_81923, Value((into2_81945 * e_81953)))}; call(F6_81858, undefined, t185015, uint32_t(1)); });
return listed({({ const Value t185016[] = {g2_81954, o_81948, y_81952}; call(pt_81859, undefined, t185016, uint32_t(3)); }), listed({add(o_81948, Value(e_81953)), y_81952}), Value(e_81953)});
}
// function 106204
Value w13622(const Call& c) { (void)c;   const Value L3_82012 = c.fn->held_()[0]; const Value pt_82014 = c.fn->held_()[1]; const Value f3_82050 = c.fn->held_()[2]; const Value c2_82051 = c.fn->held_()[3];  Value A3_82052 = c[0]; Value B12_82053 = c[1]; Value C5_82054 = c[2]; Value D9_82055 = c[3]; 
return ({ const Value t185108 = L3_82012; ({ const Value t185109[] = {({ Arr* t185110 = array(2); t185110->push(f3_82050); spread(t185110, A3_82052); const Value t185110r = call(pt_82014, undefined, t185110->a, uint32_t(t185110->n)); keep(t185110); t185110r; }), ({ Arr* t185111 = array(2); t185111->push(f3_82050); spread(t185111, B12_82053); const Value t185111r = call(pt_82014, undefined, t185111->a, uint32_t(t185111->n)); keep(t185111); t185111r; }), ({ Arr* t185112 = array(2); t185112->push(f3_82050); spread(t185112, C5_82054); const Value t185112r = call(pt_82014, undefined, t185112->a, uint32_t(t185112->n)); keep(t185112); t185112r; }), ({ Arr* t185113 = array(2); t185113->push(f3_82050); spread(t185113, D9_82055); const Value t185113r = call(pt_82014, undefined, t185113->a, uint32_t(t185113->n)); keep(t185113); t185113r; }), c2_82051, Value(18.0)}; invoke(t185108, NM(1626), SITE(121544), t185109, uint32_t(6)); }); });
}
// function 106351
Value w13656(const Call& c) { (void)c;   const Value f3_82274 = c.fn->held_()[0];  Value q2_82277 = c[0]; 
return Value((({ Value t185366 = get(f3_82274, NM(77), SITE(121664)); less(t185366, Value((num(get(q2_82277, NM(95), SITE(121665))) - 0.05)), 1); }) && ({ Value t185367 = get(f3_82274, NM(77), SITE(121666)); less(t185367, add(get(q2_82277, NM(96), SITE(121667)), Value(0.05)), 0); })));
}
// function 106379
Value w13661(const Call& c) { (void)c;   Box* s2_82309 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_82311 = c[0]; 
return Value((({ Value t185426 = s2_82309->v; less(t185426, Value((num(get(e_82311, NM(95), SITE(121703))) - 2.0)), 1); }) && ({ Value t185427 = s2_82309->v; less(t185427, add(get(e_82311, NM(96), SITE(121704)), Value(2.0)), 0); })));
}
// function 106470
Value w13704(const Call& c) { (void)c;   const Value o_82444 = c.fn->held_()[0]; const Value e_82452 = c.fn->held_()[1];  Value f3_82455 = c[0]; 
return add(({ const Value t185626[] = {f3_82455}; call(o_82444, undefined, t185626, uint32_t(1)); }), e_82452);
}
// function 106556
Value w13735(const Call& c) { (void)c;   const Value o_82600 = c.fn->held_()[0];  Value f3_82613 = c[0]; 
return add(({ const Value t185792[] = {f3_82613}; call(o_82600, undefined, t185792, uint32_t(1)); }), Value(3.4));
}
// function 106810
Value w13762(const Call& c) { (void)c;     Value e_82755 = c[0]; 
return Value((({ Value t186056 = element(e_82755, 1.0); (num(t186056) - num(element(e_82755, 0.0))); }) > 1.8));
}
// span22 107007
Value w13797(const Call& c) { Globals& G = *now_; (void)c;     Value p_82961 = c[0]; Value x_82962 = c[1]; 
return ({ const Value t186314[] = {({ const Value t186315 = p_82961; ({ const Value t186316[] = {Value(function(w13798, "", 1, {}, 2))}; invoke(t186315, NM(16), SITE(122517), t186316, uint32_t(1)); }); }), x_82962}; call(G.span5_3406, undefined, t186314, uint32_t(2)); });
}
// go 109125
Value w13898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_83273 = c[0]; 
Value A3_83274 = get(self, NM(1758), SITE(122937)); Value h4_83275 = ({ const Value t187008 = get(self, NM(102), SITE(122938)); !t187008.none() ? t187008 : Value(0.0); }); Value l_83276 = ({ const Value t187013 = ({ const Value t187009 = A3_83274; ({ const Value t187010[] = {Value(function(w13899, "", 1, {which_83273}, 2))}; invoke(t187009, NM(355), SITE(122939), t187010, uint32_t(1)); }); }); truthy(t187013) ? t187013 : ((equal(get(self, NM(929), SITE(122944)), TX(182)) && (less(h4_83275, Value(16.3), 1) && less(h4_83275, Value(17.2), 0))) ? element(A3_83274, 0.0) : element(A3_83274, (equal(get(self, NM(115), SITE(122943)), Value(0.0)) ? 0.0 : double(i32(({ Value t187012 = ({ const Value t187011[] = {get(self, NM(106), SITE(122940)), Value(71.0), get(self, NM(115), SITE(122941))}; call(G.hash_226, undefined, t187011, uint32_t(3)); }); (num(t187012) * num(lengthOf(A3_83274, SITE(122942)))); })) | i32(0.0))))); });
({ const Value t187014 = self; const Value t187016 = get(t187014, NM(115), SITE(122945)); const double t187017 = (num(t187016) + 1.0); set(t187014, NM(115), Value(t187017), SITE(122946)); t187017; });
(void)({ const Value t187021 = ({ Obj* t187018 = object(5); copyInto(t187018, l_83276); t187018->put(NM(122), Value(0.0)); t187018->put(NM(100), ({ const Value t187020 = ({ Value t187019 = get(self, NM(2554), SITE(122947)); element(t187019, get(l_83276, NM(64), SITE(122948))); }); truthy(t187020) ? t187020 : Value(1.0); })); t187018->put(NM(854), Value(false)); t187018->put(NM(1022), Value(0.0)); Value{t187018}; }); set(self, NM(1977), t187021, SITE(122949)); t187021; });
(void)({ const Value t187022 = get(self, NM(1218), SITE(122950)); ({ const Value t187023[] = {TX(5015)}; invoke(t187022, NM(2), SITE(122951), t187023, uint32_t(1)); }); });
return l_83276;
}
// function 111042
Value w14065(const Call& c) { (void)c;   const Value b_83948 = c.fn->held_()[0];  Value q2_83957 = c[0]; 
return Value(({ Value t188507 = get(q2_83957, NM(236), SITE(124388)); less(t188507, add(get(b_83948, NM(171), SITE(124389)), Value(3.5)), 1); }));
}
// constructor 112275
Value w14238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_85128 = c[0]; 
(void)({ const Value t190899 = ask2_85128; set(self, NM(517), t190899, SITE(126861)); t190899; });
(void)({ const Value t190900 = listed({null, null}); set(self, NM(135), t190900, SITE(126862)); t190900; });
(void)({ const double t190901 = 1.0; set(self, NM(122), Value(t190901), SITE(126863)); t190901; });
(void)({ const double t190902 = 0.0; set(self, NM(1136), Value(t190902), SITE(126864)); t190902; });
(void)({ const double t190903 = 0.0; set(self, NM(115), Value(t190903), SITE(126865)); t190903; });
(void)({ const double t190904 = 14.0; set(self, NM(479), Value(t190904), SITE(126866)); t190904; });
(void)({ const bool t190905 = true; set(self, NM(1273), Value(t190905), SITE(126867)); t190905; });
return self;
}
// function 112637
Value w14284(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_85318 = c.fn->held_()[0];  Value n3_85328 = c[0]; Value i_85329 = c[1]; 
return ({ const Value t191481[] = {n3_85328, element(get(B12_85318, NM(274), SITE(127405)), i_85329), Value(0.55)}; call(G.mix10_3608, undefined, t191481, uint32_t(3)); });
}
// bx 113905
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value x02_85453 = c[0]; Value y02_85454 = c[1]; Value x12_85455 = c[2]; Value y12_85456 = c[3]; Value t191669 = c[4]; if (t191669.undef()) t191669 = Value(0.0); Value r_85457 = t191669; 
return ({ const Value t191670[] = {listed({x02_85453, y02_85454, r_85457}), listed({x12_85455, y02_85454, r_85457}), listed({x12_85455, y12_85456, r_85457}), listed({x02_85453, y12_85456, r_85457})}; call(G.pp_3627, undefined, t191670, uint32_t(4)); });
}
// inside9 113937
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85502 = c[0]; Value d_85503 = c[1]; Value draw4_85504 = c[2]; 
Value p_85505 = ({ const Value t191763 = G.clips_3634; ({ const Value t191764[] = {d_85503}; invoke(t191763, NM(176), SITE(127516), t191764, uint32_t(1)); }); });
if (!truthy(p_85505)) {
(void)({ const Value t191765 = G.clips_3634; ({ const Value t191766[] = {d_85503, (p_85505 = ({ const Value t191767[] = {d_85503}; construct(global(NM(369), SITE(127517)), t191767, uint32_t(1)); }))}; invoke(t191765, NM(179), SITE(127518), t191766, uint32_t(2)); }); });
}
(void)({ const Value t191768 = get(P14_85502, NM(128), SITE(127519)); invoke(t191768, NM(31), SITE(127520), nullptr, uint32_t(0)); });
(void)({ const Value t191769 = get(P14_85502, NM(128), SITE(127521)); ({ const Value t191770[] = {p_85505}; invoke(t191769, NM(290), SITE(127522), t191770, uint32_t(1)); }); });
(void)call(draw4_85504, undefined, nullptr, uint32_t(0));
(void)({ const Value t191771 = get(P14_85502, NM(128), SITE(127523)); invoke(t191771, NM(38), SITE(127524), nullptr, uint32_t(0)); });
return undefined;
}
// livery 114460
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85585 = c[0]; Value s2_85586 = c[1]; Value t192091 = c[2]; if (t192091.undef()) t192091 = get(get(P14_85585, NM(112), SITE(127620)), NM(564), SITE(127621)); Value k_85587 = t192091; 
return ({ const Value t192092[] = {P14_85585, ({ const Value t192093[] = {s2_85586}; call(G.shell2_3633, undefined, t192093, uint32_t(1)); }), Value(function(w14359, "", 0, {k_85587, P14_85585}, 2))}; call(G.inside9_3635, undefined, t192092, uint32_t(3)); });
}
// back 114544
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85611 = c[0]; 
(void)({ const Value t192176[] = {P14_85611, TX(8845)}; call(G.line5_3651, undefined, t192176, uint32_t(2)); });
(void)({ const Value t192177 = P14_85611; ({ const Value t192178[] = {({ const Value t192179[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3630, undefined, t192179, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t192177, NM(183), SITE(127648), t192178, uint32_t(4)); }); });
(void)({ const Value t192180 = P14_85611; ({ const Value t192181[] = {({ const Value t192182[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3628, undefined, t192182, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192180, NM(181), SITE(127649), t192181, uint32_t(3)); }); });
(void)({ const Value t192183[] = {P14_85611, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8846), Value(true), Value(2.2)}; call(G.lam_6673, undefined, t192183, uint32_t(5)); });
(void)({ const Value t192184 = P14_85611; ({ const Value t192185[] = {TX(1421), ({ const Value t192186[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3628, undefined, t192186, uint32_t(5)); })}; invoke(t192184, NM(257), SITE(127650), t192185, uint32_t(2)); }); });
(void)({ const Value t192187 = P14_85611; ({ const Value t192188[] = {({ const Value t192189[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3628, undefined, t192189, uint32_t(5)); }), TX(8814)}; invoke(t192187, NM(96), SITE(127651), t192188, uint32_t(2)); }); });
return undefined;
}
// back 114641
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85622 = c[0]; 
(void)({ const Value t192265 = P14_85622; ({ const Value t192266[] = {TX(8875), Value(0.5), TX(2505), Value(0.7)}; invoke(t192265, NM(183), SITE(127676), t192266, uint32_t(4)); }); });
(void)({ const Value t192267[] = {P14_85622, TX(8876)}; call(G.line5_3651, undefined, t192267, uint32_t(2)); });
(void)({ const Value t192268 = P14_85622; ({ const Value t192269[] = {({ const Value t192270[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3630, undefined, t192270, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.8)}; invoke(t192268, NM(183), SITE(127677), t192269, uint32_t(4)); }); });
(void)({ const Value t192271[] = {P14_85622, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8877), Value(false), Value(2.2)}; call(G.lam_6673, undefined, t192271, uint32_t(5)); });
(void)({ const Value t192272 = P14_85622; ({ const Value t192273[] = {TX(1421), ({ const Value t192274[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3628, undefined, t192274, uint32_t(5)); })}; invoke(t192272, NM(257), SITE(127678), t192273, uint32_t(2)); }); });
return undefined;
}
// back 115356
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85756 = c[0]; 
(void)({ const Value t193096[] = {P14_85756, ({ const Value t193097[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t193097, uint32_t(7)); }), Value(function(w14424, "", 0, {P14_85756}, 2))}; call(G.inside9_3635, undefined, t193096, uint32_t(3)); });
(void)({ const Value t193098[] = {P14_85756, TX(8921)}; call(G.line5_3651, undefined, t193098, uint32_t(2)); });
(void)({ const Value t193099[] = {P14_85756, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8922), Value(true), Value(1.6)}; call(G.lam_6673, undefined, t193099, uint32_t(5)); });
(void)({ const Value t193100 = P14_85756; ({ const Value t193101[] = {({ const Value t193102[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3628, undefined, t193102, uint32_t(5)); }), TX(2510)}; invoke(t193100, NM(181), SITE(127900), t193101, uint32_t(2)); }); });
(void)({ const Value t193103 = P14_85756; ({ const Value t193104[] = {TX(1421), ({ const Value t193105[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3628, undefined, t193105, uint32_t(5)); })}; invoke(t193103, NM(257), SITE(127901), t193104, uint32_t(2)); }); });
return undefined;
}
// back 115442
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85768 = c[0]; 
(void)({ const Value t193171 = P14_85768; ({ const Value t193172[] = {({ const Value t193173[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3628, undefined, t193173, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t193171, NM(183), SITE(127918), t193172, uint32_t(4)); }); });
(void)({ const Value t193174[] = {P14_85768, ({ const Value t193175[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3628, undefined, t193175, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_3671, undefined, t193174, uint32_t(5)); });
(void)({ const Value t193176 = P14_85768; ({ const Value t193177[] = {({ const Value t193178[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3628, undefined, t193178, uint32_t(5)); }), TX(1575), Value(0.14)}; invoke(t193176, NM(181), SITE(127919), t193177, uint32_t(3)); }); });
for (Walk t193179(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t193179.next();) { const Value t193180 = listOf(t193179.now()); Value x_85769 = element(t193180, 0.0); Value c2_85770 = element(t193180, 1.0);
{
(void)({ const Value t193181 = P14_85768; ({ const Value t193182[] = {({ const Value t193183[] = {listed({x_85769, Value(112.0), Value(0.0)}), listed({add(x_85769, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_85769) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3627, undefined, t193183, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193181, NM(181), SITE(127920), t193182, uint32_t(2)); }); });
(void)({ const Value t193184 = P14_85768; ({ const Value t193185[] = {({ const Value t193186[] = {x_85769, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3629, undefined, t193186, uint32_t(4)); }), c2_85770}; invoke(t193184, NM(181), SITE(127921), t193185, uint32_t(2)); }); });
}
}
(void)({ const Value t193187[] = {P14_85768, Value(40.0), Value(58.0), TX(1423), Value(98.0), Value(88.0)}; call(G.bump2_6676, undefined, t193187, uint32_t(6)); });
(void)({ const Value t193188[] = {P14_85768, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8928), Value(true), Value(1.4), TX(2510)}; call(G.lam_6673, undefined, t193188, uint32_t(6)); });
(void)({ const Value t193189 = P14_85768; ({ const Value t193190[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t193189, NM(573), SITE(127922), t193190, uint32_t(4)); }); });
(void)({ const Value t193191 = P14_85768; ({ const Value t193192[] = {({ const Value t193193[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3628, undefined, t193193, uint32_t(5)); }), TX(45)}; invoke(t193191, NM(96), SITE(127923), t193192, uint32_t(2)); }); });
(void)({ const Value t193194 = P14_85768; ({ const Value t193195[] = {({ const Value t193196[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3628, undefined, t193196, uint32_t(5)); }), TX(2510)}; invoke(t193194, NM(181), SITE(127924), t193195, uint32_t(2)); }); });
(void)({ const Value t193197[] = {P14_85768, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3643, undefined, t193197, uint32_t(4)); });
return undefined;
}
// back 115597
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85799 = c[0]; 
Value top2_85800 = ({ const Value t193355[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193355, uint32_t(7)); });
(void)({ const Value t193356 = P14_85799; ({ const Value t193357[] = {top2_85800, Value(0.5), TX(2505), Value(0.4)}; invoke(t193356, NM(183), SITE(127973), t193357, uint32_t(4)); }); });
(void)({ const Value t193358 = P14_85799; ({ const Value t193359[] = {({ const Value t193360[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3628, undefined, t193360, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193358, NM(181), SITE(127974), t193359, uint32_t(2)); }); });
(void)({ const Value t193361 = P14_85799; ({ const Value t193362[] = {({ const Value t193363[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3628, undefined, t193363, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193361, NM(236), SITE(127975), t193362, uint32_t(4)); }); });
for (Walk t193364(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193364.next();) { const Value t193365 = listOf(t193364.now()); Value k_85801 = element(t193365, 0.0); Value x_85802 = element(t193365, 1.0);
{
(void)({ const Value t193366 = P14_85799; ({ const Value t193367[] = {({ const Value t193368[] = {x_85802, Value(279.0), Value(11.6)}; call(G.ov_3629, undefined, t193368, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193366, NM(96), SITE(127976), t193367, uint32_t(2)); }); });
(void)({ const Value t193369 = P14_85799; ({ const Value t193370[] = {({ const Value t193371[] = {x_85802, Value(279.0), Value(9.0)}; call(G.ov_3629, undefined, t193371, uint32_t(3)); }), (equal(k_85801, TX(160)) ? TX(45) : TX(1426))}; invoke(t193369, NM(96), SITE(127977), t193370, uint32_t(2)); }); });
(void)({ const Value t193372 = P14_85799; ({ const Value t193373[] = {({ const Value t193374[] = {x_85802, Value(279.0), Value(9.0)}; call(G.ov_3629, undefined, t193374, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193372, NM(1806), SITE(127978), t193373, uint32_t(4)); }); });
}
}
(void)({ const Value t193375 = P14_85799; ({ const Value t193376[] = {({ const Value t193377[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3628, undefined, t193377, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.9)}; invoke(t193375, NM(183), SITE(127979), t193376, uint32_t(4)); }); });
(void)({ const Value t193378[] = {P14_85799, ({ const Value t193379[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3628, undefined, t193379, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_3671, undefined, t193378, uint32_t(5)); });
(void)({ const Value t193380[] = {P14_85799, ({ const Value t193381[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3628, undefined, t193381, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_3671, undefined, t193380, uint32_t(5)); });
(void)({ const Value t193382 = P14_85799; ({ const Value t193383[] = {({ const Value t193384[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3628, undefined, t193384, uint32_t(4)); }), TX(1446)}; invoke(t193382, NM(181), SITE(127980), t193383, uint32_t(2)); }); });
(void)({ const Value t193385 = P14_85799; ({ const Value t193386[] = {({ const Value t193387[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3628, undefined, t193387, uint32_t(5)); }), TX(2510)}; invoke(t193385, NM(181), SITE(127981), t193386, uint32_t(2)); }); });
(void)({ const Value t193388[] = {P14_85799, ({ const Value t193389[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3628, undefined, t193389, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3670, undefined, t193388, uint32_t(5)); });
for (Walk t193390(listed({listed({TX(46), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1857), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2524), Value(82.0), Value(146.0), Value(6.4)})})); t193390.next();) { const Value t193391 = listOf(t193390.now()); Value k_85803 = element(t193391, 0.0); Value x_85804 = element(t193391, 1.0); Value y_85805 = element(t193391, 2.0); Value r_85806 = element(t193391, 3.0);
{
(void)({ const Value t193392 = P14_85799; ({ const Value t193393[] = {({ const Value t193394[] = {x_85804, y_85805, add(r_85806, Value(1.4))}; call(G.ov_3629, undefined, t193394, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193392, NM(96), SITE(127982), t193393, uint32_t(2)); }); });
(void)({ const Value t193395 = P14_85799; ({ const Value t193396[] = {k_85803, ({ const Value t193397[] = {x_85804, y_85805, r_85806}; call(G.ov_3629, undefined, t193397, uint32_t(3)); })}; invoke(t193395, NM(257), SITE(127983), t193396, uint32_t(2)); }); });
if (truthy(({ const Value t193398[] = {P14_85799}; call(G.dim9_3637, undefined, t193398, uint32_t(1)); }))) {
(void)({ const Value t193399 = P14_85799; ({ const Value t193400[] = {({ const Value t193401[] = {x_85804, y_85805, r_85806}; call(G.ov_3629, undefined, t193401, uint32_t(3)); }), Value((num(y_85805) - num(r_85806))), add(y_85805, r_85806), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193399, NM(1806), SITE(127984), t193400, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193402 = P14_85799; ({ const Value t193403[] = {({ const Value t193404[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3629, undefined, t193404, uint32_t(3)); }), TX(45)}; invoke(t193402, NM(96), SITE(127985), t193403, uint32_t(2)); }); });
(void)({ const Value t193405 = P14_85799; ({ const Value t193406[] = {({ const Value t193407[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3628, undefined, t193407, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193405, NM(181), SITE(127986), t193406, uint32_t(2)); }); });
(void)({ const Value t193408 = P14_85799; ({ const Value t193409[] = {({ const Value t193410[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3628, undefined, t193410, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193408, NM(236), SITE(127987), t193409, uint32_t(4)); }); });
(void)({ const Value t193411 = P14_85799; ({ const Value t193412[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t193411, NM(573), SITE(127988), t193412, uint32_t(4)); }); });
(void)({ const Value t193413 = P14_85799; ({ const Value t193414[] = {({ const Value t193415[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3628, undefined, t193415, uint32_t(5)); }), TX(45)}; invoke(t193413, NM(181), SITE(127989), t193414, uint32_t(2)); }); });
(void)({ const Value t193416[] = {P14_85799, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3643, undefined, t193416, uint32_t(4)); });
return undefined;
}
// nose 116655
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85965 = c[0]; 
(void)f4601(P14_85965, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194383[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3713, undefined, t194383, uint32_t(5)); }), Value(1.0)}));
for (Walk t194384(listed({Value(84.0)})); t194384.next();) { Value x_85967 = t194384.now();
{
(void)({ const Value t194385 = P14_85965; ({ const Value t194386[] = {glue({TX(1643), x_85967, TX(8991), Value((num(x_85967) - 6.0)), TX(8992)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t194385, NM(1805), SITE(128265), t194386, uint32_t(4)); }); });
(void)({ const Value t194387 = P14_85965; ({ const Value t194388[] = {({ const Value t194389[] = {Value((num(x_85967) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3629, undefined, t194389, uint32_t(3)); }), TX(2510)}; invoke(t194387, NM(96), SITE(128266), t194388, uint32_t(2)); }); });
(void)({ const Value t194390 = P14_85965; ({ const Value t194391[] = {TX(180), ({ const Value t194392[] = {Value((num(x_85967) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3629, undefined, t194392, uint32_t(3)); })}; invoke(t194390, NM(257), SITE(128267), t194391, uint32_t(2)); }); });
(void)({ const Value t194393 = P14_85965; ({ const Value t194394[] = {TX(1857), ({ const Value t194395[] = {add(x_85967, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3629, undefined, t194395, uint32_t(3)); })}; invoke(t194393, NM(257), SITE(128268), t194394, uint32_t(2)); }); });
}
}
Value b_85966 = ({ const Value t194396[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3627, undefined, t194396, uint32_t(6)); });
(void)({ const Value t194397 = P14_85965; ({ const Value t194398[] = {b_85966, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t194397, NM(181), SITE(128269), t194398, uint32_t(2)); }); });
(void)({ const Value t194399 = P14_85965; ({ const Value t194400[] = {b_85966, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.35), TX(1424), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.22)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194399, NM(236), SITE(128270), t194400, uint32_t(4)); }); });
(void)({ const Value t194401 = P14_85965; ({ const Value t194402[] = {b_85966, Value(0.9), TX(1424), Value(0.6)}; invoke(t194401, NM(183), SITE(128271), t194402, uint32_t(4)); }); });
(void)({ const Value t194403 = P14_85965; ({ const Value t194404[] = {({ const Value t194405[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3628, undefined, t194405, uint32_t(5)); }), TX(2531)}; invoke(t194403, NM(181), SITE(128272), t194404, uint32_t(2)); }); });
{ double x_85968 = (-120.0);
for (; (x_85968 < 140.0); (void)(x_85968 = (x_85968 + 44.0))) {
(void)({ const Value t194407 = P14_85965; ({ const Value t194408[] = {glue({TX(1643), Value(x_85968), TX(8993), Value((x_85968 - 2.0)), TX(1), ({ const Value t194409[] = {Value((100.0 + (x_85968 * 0.05)))}; call(G.N4_3625, undefined, t194409, uint32_t(1)); })}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194407, NM(183), SITE(128273), t194408, uint32_t(4)); }); });
} }
for (Walk t194410(listed({Value((-144.0)), Value(144.0)})); t194410.next();) { Value x_85969 = t194410.now();
{
(void)({ const Value t194411 = P14_85965; ({ const Value t194412[] = {({ const Value t194413[] = {Value((num(x_85969) - 3.0)), Value(92.0), add(x_85969, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3628, undefined, t194413, uint32_t(5)); }), TX(1575)}; invoke(t194411, NM(181), SITE(128274), t194412, uint32_t(2)); }); });
{ double y_85970 = 96.0;
for (; (y_85970 < 150.0); (void)(y_85970 = (y_85970 + 18.0))) {
(void)({ const Value t194415 = P14_85965; ({ const Value t194416[] = {({ const Value t194417[] = {Value((num(x_85969) - 3.0)), Value(y_85970), add(x_85969, Value(3.0)), Value((y_85970 + 9.0))}; call(G.bx_3628, undefined, t194417, uint32_t(4)); }), TX(45)}; invoke(t194415, NM(181), SITE(128275), t194416, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// nose 117002
Value w14546(const Call& c) { (void)c; Value self = c.self;    Value P14_86044 = c[0]; 
(void)({ Value t194729 = get(self, NM(77), SITE(128378)); f4590(P14_86044, t194729, get(self, NM(2517), SITE(128379))); });
return undefined;
}
// nose 117076
Value w14558(const Call& c) { (void)c;     Value P14_86060 = c[0]; 
(void)f4606(P14_86060, TX(1446), made(SHAPE(2071), {Value(304.0)}));
return undefined;
}
// back 117473
Value w14592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86136 = c[0]; 
(void)({ const Value t195312 = P14_86136; ({ const Value t195313[] = {({ const Value t195314[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3628, undefined, t195314, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195312, NM(181), SITE(128559), t195313, uint32_t(2)); }); });
(void)({ const Value t195315 = P14_86136; ({ const Value t195316[] = {TX(9049), Value(0.7), TX(2505), Value(0.6)}; invoke(t195315, NM(183), SITE(128560), t195316, uint32_t(4)); }); });
Value e_86137 = ({ const Value t195317[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3627, undefined, t195317, uint32_t(6)); });
(void)({ const Value t195318 = P14_86136; ({ const Value t195319[] = {({ const Value t195320[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3628, undefined, t195320, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195318, NM(181), SITE(128561), t195319, uint32_t(2)); }); });
(void)({ const Value t195321 = P14_86136; ({ const Value t195322[] = {e_86137, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195321, NM(181), SITE(128562), t195322, uint32_t(2)); }); });
(void)({ const Value t195323 = P14_86136; ({ const Value t195324[] = {e_86137, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195323, NM(236), SITE(128563), t195324, uint32_t(4)); }); });
(void)({ const Value t195325 = P14_86136; ({ const Value t195326[] = {e_86137, Value(0.6), TX(1424), Value(0.8)}; invoke(t195325, NM(183), SITE(128564), t195326, uint32_t(4)); }); });
(void)({ const Value t195327 = P14_86136; ({ const Value t195328[] = {({ const Value t195329[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3628, undefined, t195329, uint32_t(4)); }), TX(2549), Value(0.6)}; invoke(t195327, NM(181), SITE(128565), t195328, uint32_t(3)); }); });
(void)({ const Value t195330 = P14_86136; ({ const Value t195331[] = {({ const Value t195332[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3627, undefined, t195332, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195330, NM(181), SITE(128566), t195331, uint32_t(2)); }); });
{ double i_86138 = 0.0;
for (; (i_86138 < 3.0); (i_86138 = (i_86138 + 1.0))) {
{
double a2_86139 = ((i_86138 * 2.094) + 0.5);
(void)({ const Value t195334 = P14_86136; ({ const Value t195335[] = {({ const Value t195336[] = {Value((9.0 * std::cos(a2_86139))), Value((72.0 + (9.0 * std::sin(a2_86139)))), Value(8.0), Value(5.6)}; call(G.ov_3629, undefined, t195336, uint32_t(4)); }), TX(2531)}; invoke(t195334, NM(181), SITE(128567), t195335, uint32_t(2)); }); });
}
} }
(void)({ const Value t195337 = P14_86136; ({ const Value t195338[] = {({ const Value t195339[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3629, undefined, t195339, uint32_t(3)); }), TX(2510)}; invoke(t195337, NM(181), SITE(128568), t195338, uint32_t(2)); }); });
(void)({ const Value t195340 = P14_86136; ({ const Value t195341[] = {({ const Value t195342[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3628, undefined, t195342, uint32_t(5)); }), TX(2510)}; invoke(t195340, NM(181), SITE(128569), t195341, uint32_t(2)); }); });
(void)({ const Value t195343[] = {P14_86136, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9029), Value(false), Value(1.4)}; call(G.lam_6673, undefined, t195343, uint32_t(5)); });
(void)({ const Value t195344 = P14_86136; ({ const Value t195345[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t195344, NM(573), SITE(128570), t195345, uint32_t(4)); }); });
for (Walk t195346(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t195346.next();) { Value x_86140 = t195346.now();
(void)({ const Value t195347 = P14_86136; ({ const Value t195348[] = {({ const Value t195349[] = {Value((num(x_86140) - 4.0)), Value(38.0), add(x_86140, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3628, undefined, t195349, uint32_t(5)); }), TX(45)}; invoke(t195347, NM(181), SITE(128571), t195348, uint32_t(2)); }); });
}
return undefined;
}
// front 117782
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86213 = c[0]; 
Value sk_86214 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195753 = P14_86213; ({ const Value t195754[] = {TX(9080), Value(10.4), sk_86214, Value(1.0)}; invoke(t195753, NM(183), SITE(128715), t195754, uint32_t(4)); }); });
(void)({ const Value t195755 = P14_86213; ({ const Value t195756[] = {TX(9081), Value(10.4), sk_86214, Value(1.0)}; invoke(t195755, NM(183), SITE(128716), t195756, uint32_t(4)); }); });
(void)({ const Value t195757 = P14_86213; ({ const Value t195758[] = {({ const Value t195759[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3628, undefined, t195759, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195757, NM(181), SITE(128717), t195758, uint32_t(2)); }); });
(void)({ const Value t195760 = P14_86213; ({ const Value t195761[] = {({ const Value t195762[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3628, undefined, t195762, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195760, NM(181), SITE(128718), t195761, uint32_t(2)); }); });
(void)({ const Value t195763 = P14_86213; ({ const Value t195764[] = {TX(9082), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195763, NM(183), SITE(128719), t195764, uint32_t(4)); }); });
(void)({ const Value t195765 = P14_86213; ({ const Value t195766[] = {TX(9083), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195765, NM(183), SITE(128720), t195766, uint32_t(4)); }); });
(void)({ const Value t195767[] = {P14_86213, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1446)}; call(G.trunk2_3734, undefined, t195767, uint32_t(6)); });
(void)({ const Value t195768 = P14_86213; ({ const Value t195769[] = {TX(9084), Value(0.6), TX(1424), Value(0.6)}; invoke(t195768, NM(183), SITE(128721), t195769, uint32_t(4)); }); });
(void)({ const Value t195770[] = {P14_86213, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3728, undefined, t195770, uint32_t(4)); });
(void)({ const Value t195771 = P14_86213; ({ const Value t195772[] = {TX(9085), Value(2.2), TX(2562), Value(1.0)}; invoke(t195771, NM(1805), SITE(128722), t195772, uint32_t(4)); }); });
(void)({ const Value t195773 = P14_86213; ({ const Value t195774[] = {TX(9086), Value(3.6), TX(2562), Value(1.0)}; invoke(t195773, NM(183), SITE(128723), t195774, uint32_t(4)); }); });
(void)({ const Value t195775 = P14_86213; ({ const Value t195776[] = {TX(9072), Value(2.8), TX(2510), Value(1.0)}; invoke(t195775, NM(183), SITE(128724), t195776, uint32_t(4)); }); });
(void)({ const Value t195777[] = {P14_86213, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1446), Value(7.6), sk_86214}; call(G.arm_3733, undefined, t195777, uint32_t(7)); });
(void)({ const Value t195778 = P14_86213; ({ const Value t195779[] = {TX(9087), Value(2.4), TX(2510), Value(1.0)}; invoke(t195778, NM(1805), SITE(128725), t195779, uint32_t(4)); }); });
(void)({ const Value t195780 = P14_86213; ({ const Value t195781[] = {({ const Value t195782[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3629, undefined, t195782, uint32_t(3)); }), TX(1424)}; invoke(t195780, NM(181), SITE(128726), t195781, uint32_t(2)); }); });
(void)({ const Value t195783 = P14_86213; ({ const Value t195784[] = {({ const Value t195785[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3629, undefined, t195785, uint32_t(3)); }), TX(1596)}; invoke(t195783, NM(181), SITE(128727), t195784, uint32_t(2)); }); });
if (truthy(get(get(P14_86213, NM(112), SITE(128728)), NM(204), SITE(128729)))) {
(void)({ const Value t195786 = P14_86213; ({ const Value t195787[] = {({ const Value t195788[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3629, undefined, t195788, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t195786, NM(181), SITE(128730), t195787, uint32_t(2)); }); });
}
(void)({ const Value t195789 = P14_86213; ({ const Value t195790[] = {({ const Value t195791[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3628, undefined, t195791, uint32_t(5)); }), sk_86214}; invoke(t195789, NM(181), SITE(128731), t195790, uint32_t(2)); }); });
(void)({ const Value t195792 = P14_86213; ({ const Value t195793[] = {({ const Value t195794[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3629, undefined, t195794, uint32_t(4)); }), sk_86214}; invoke(t195792, NM(181), SITE(128732), t195793, uint32_t(2)); }); });
(void)({ const Value t195795 = P14_86213; ({ const Value t195796[] = {({ const Value t195797[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3628, undefined, t195797, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t195795, NM(181), SITE(128733), t195796, uint32_t(2)); }); });
(void)f4612(P14_86213, 157.0, 1.0);
return undefined;
}
// front 119546
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86563 = c[0]; 
Value B12_86564 = ({ const Value t198300[] = {G.S32_3767, TX(9455)}; call(G.hull4_3759, undefined, t198300, uint32_t(2)); });
(void)({ const Value t198301 = P14_86563; ({ const Value t198302[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t198301, NM(539), SITE(129553), t198302, uint32_t(3)); }); });
(void)({ const Value t198303 = P14_86563; ({ const Value t198304[] = {({ const Value t198305[] = {TX(9456)}; call(G.m_3758, undefined, t198305, uint32_t(1)); }), TX(1424)}; invoke(t198303, NM(181), SITE(129554), t198304, uint32_t(2)); }); });
(void)({ const Value t198306 = P14_86563; ({ const Value t198307[] = {B12_86564}; invoke(t198306, NM(181), SITE(129555), t198307, uint32_t(1)); }); });
(void)({ const Value t198308[] = {P14_86563, B12_86564, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3762, undefined, t198308, uint32_t(6)); });
(void)({ const Value t198309 = P14_86563; ({ const Value t198310[] = {({ const Value t198311[] = {TX(9457)}; call(G.m_3758, undefined, t198311, uint32_t(1)); }), TX(1424)}; invoke(t198309, NM(181), SITE(129556), t198310, uint32_t(2)); }); });
(void)({ const Value t198312 = P14_86563; ({ const Value t198313[] = {({ const Value t198314[] = {TX(9458)}; call(G.m_3758, undefined, t198314, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198312, NM(236), SITE(129557), t198313, uint32_t(4)); }); });
(void)({ const Value t198315 = P14_86563; ({ const Value t198316[] = {({ const Value t198317[] = {TX(9459)}; call(G.s_3757, undefined, t198317, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t198315, NM(183), SITE(129558), t198316, uint32_t(4)); }); });
(void)({ const Value t198318 = P14_86563; ({ const Value t198319[] = {({ const Value t198320[] = {TX(9460)}; call(G.m_3758, undefined, t198320, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t198318, NM(181), SITE(129559), t198319, uint32_t(3)); }); });
(void)({ const Value t198321 = P14_86563; ({ const Value t198322[] = {({ const Value t198323[] = {TX(9461)}; call(G.s_3757, undefined, t198323, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t198321, NM(1805), SITE(129560), t198322, uint32_t(4)); }); });
Value K_86565 = ({ const Value t198324[] = {TX(9462)}; call(G.m_3758, undefined, t198324, uint32_t(1)); });
(void)({ const Value t198325 = P14_86563; ({ const Value t198326[] = {K_86565, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198325, NM(236), SITE(129561), t198326, uint32_t(4)); }); });
(void)({ const Value t198327 = P14_86563; ({ const Value t198328[] = {({ const Value t198329[] = {TX(9463)}; call(G.s_3757, undefined, t198329, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.85)}; invoke(t198327, NM(183), SITE(129562), t198328, uint32_t(4)); }); });
(void)({ const Value t198330 = P14_86563; ({ const Value t198331[] = {({ const Value t198332[] = {TX(9464)}; call(G.s_3757, undefined, t198332, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t198330, NM(1806), SITE(129563), t198331, uint32_t(4)); }); });
(void)({ const Value t198333 = P14_86563; ({ const Value t198334[] = {({ const Value t198335[] = {TX(9465)}; call(G.s_3757, undefined, t198335, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.5)}; invoke(t198333, NM(1805), SITE(129564), t198334, uint32_t(4)); }); });
(void)({ const Value t198336 = P14_86563; ({ const Value t198337[] = {({ const Value t198338[] = {TX(9466)}; call(G.s_3757, undefined, t198338, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198336, NM(1806), SITE(129565), t198337, uint32_t(4)); }); });
(void)({ const Value t198339 = P14_86563; ({ const Value t198340[] = {({ const Value t198341[] = {TX(9467)}; call(G.s_3757, undefined, t198341, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198339, NM(1805), SITE(129566), t198340, uint32_t(4)); }); });
Value L3_86566 = ({ const Value t198342[] = {TX(9468)}; call(G.s_3757, undefined, t198342, uint32_t(1)); });
(void)({ const Value t198343 = P14_86563; ({ const Value t198344[] = {L3_86566, TX(1424)}; invoke(t198343, NM(96), SITE(129567), t198344, uint32_t(2)); }); });
(void)({ const Value t198345 = P14_86563; ({ const Value t198346[] = {({ const Value t198347[] = {TX(9469)}; call(G.s_3757, undefined, t198347, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t198345, NM(96), SITE(129568), t198346, uint32_t(2)); }); });
(void)({ const Value t198348 = P14_86563; ({ const Value t198349[] = {({ const Value t198350[] = {TX(9469)}; call(G.s_3757, undefined, t198350, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t198348, NM(1806), SITE(129569), t198349, uint32_t(4)); }); });
(void)({ const Value t198351 = P14_86563; ({ const Value t198352[] = {TX(180), ({ const Value t198353[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3760, undefined, t198353, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198351, NM(257), SITE(129570), t198352, uint32_t(3)); }); });
(void)({ const Value t198354 = P14_86563; ({ const Value t198355[] = {TX(180), ({ const Value t198356[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3760, undefined, t198356, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198354, NM(257), SITE(129571), t198355, uint32_t(3)); }); });
(void)({ const Value t198357 = P14_86563; ({ const Value t198358[] = {TX(8816), ({ const Value t198359[] = {TX(9470)}; call(G.s_3757, undefined, t198359, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198357, NM(257), SITE(129572), t198358, uint32_t(3)); }); });
(void)({ const Value t198360 = P14_86563; ({ const Value t198361[] = {TX(8816), ({ const Value t198362[] = {TX(9471)}; call(G.s_3757, undefined, t198362, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198360, NM(257), SITE(129573), t198361, uint32_t(3)); }); });
(void)({ const Value t198363 = P14_86563; ({ const Value t198364[] = {TX(1857), ({ const Value t198365[] = {TX(9472)}; call(G.s_3757, undefined, t198365, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t198363, NM(257), SITE(129574), t198364, uint32_t(3)); }); });
(void)({ const Value t198366[] = {P14_86563, B12_86564, Value(32.0), Value(44.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t198366, uint32_t(6)); });
(void)({ const Value t198367 = P14_86563; ({ const Value t198368[] = {({ const Value t198369[] = {TX(9473)}; call(G.m_3758, undefined, t198369, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t198367, NM(236), SITE(129575), t198368, uint32_t(4)); }); });
(void)({ const Value t198370 = P14_86563; ({ const Value t198371[] = {({ const Value t198372[] = {TX(9474)}; call(G.s_3757, undefined, t198372, uint32_t(1)); }), Value(0.3), TX(1355), Value(0.45)}; invoke(t198370, NM(183), SITE(129576), t198371, uint32_t(4)); }); });
Value M7_86567 = ({ const Value t198373[] = {TX(9475)}; call(G.m_3758, undefined, t198373, uint32_t(1)); });
(void)({ const Value t198374 = P14_86563; ({ const Value t198375[] = {M7_86567, TX(1424)}; invoke(t198374, NM(181), SITE(129577), t198375, uint32_t(2)); }); });
(void)({ const Value t198376 = P14_86563; ({ const Value t198377[] = {M7_86567, Value(0.4), TX(2505), Value(0.8)}; invoke(t198376, NM(183), SITE(129578), t198377, uint32_t(4)); }); });
(void)({ const Value t198378 = P14_86563; ({ const Value t198379[] = {({ const Value t198380[] = {TX(9476)}; call(G.s_3757, undefined, t198380, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198378, NM(1806), SITE(129579), t198379, uint32_t(4)); }); });
{ double r_86569 = 0.0;
for (; (r_86569 < 8.0); (r_86569 = (r_86569 + 1.0))) {
{ double q2_86570 = 0.0;
for (; (q2_86570 < 12.0); (q2_86570 = (q2_86570 + 1.0))) {
{
double x_86571 = (40.0 + (q2_86570 * 3.8)); double y_86572 = ({ double t198383 = (20.6 + (r_86569 * 2.2)); (t198383 + (truthy(double(i32(q2_86570) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_86572 < (28.6 - ((x_86571 - 38.0) * 0.47))) || (y_86572 > (29.4 + ((x_86571 - 38.0) * 0.2)))) || (x_86571 > (83.4 - (Jmax(0.0, (y_86572 - 25.0)) * 0.86)))) || (y_86572 < 21.6))) {
continue;
}
(void)({ const Value t198384 = P14_86563; ({ const Value t198385[] = {glue({TX(1643), Value((x_86571 - 1.4)), TX(1), Value((y_86572 + 1.1)), TX(2502), Value((x_86571 + 1.4)), TX(1), Value((y_86572 + 1.1)), TX(2502), Value((x_86571 + 2.4)), TX(1), Value(y_86572), TX(2502), Value((x_86571 + 1.4)), TX(1), Value((y_86572 - 1.1)), TX(2502), Value((x_86571 - 1.4)), TX(1), Value((y_86572 - 1.1)), TX(2502), Value((x_86571 - 2.4)), TX(1), Value(y_86572), TX(2503)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t198384, NM(1805), SITE(129580), t198385, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198386 = P14_86563; ({ const Value t198387[] = {({ const Value t198388[] = {TX(9477)}; call(G.m_3758, undefined, t198388, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t198386, NM(181), SITE(129581), t198387, uint32_t(2)); }); });
{ double x_86573 = 2.0;
for (; (x_86573 < 32.0); (void)(x_86573 = (x_86573 + 3.0))) {
(void)({ const Value t198390 = P14_86563; ({ const Value t198391[] = {glue({TX(1643), Value(x_86573), TX(9478)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198390, NM(1805), SITE(129582), t198391, uint32_t(4)); }); });
} }
(void)({ const Value t198392 = P14_86563; ({ const Value t198393[] = {({ const Value t198394[] = {TX(9479)}; call(G.s_3757, undefined, t198394, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t198392, NM(1805), SITE(129583), t198393, uint32_t(4)); }); });
{ double y_86574 = 17.0;
for (; (y_86574 < 24.6); (void)(y_86574 = (y_86574 + 2.2))) {
(void)({ const Value t198396 = P14_86563; ({ const Value t198397[] = {glue({TX(1643), Value((-(48.0 - ((y_86574 - 14.0) * 1.5)))), TX(1), Value(y_86574), TX(9242), Value((48.0 - ((y_86574 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t198396, NM(183), SITE(129584), t198397, uint32_t(4)); }); });
} }
{ double x_86575 = 3.0;
for (; (x_86575 < 44.0); (void)(x_86575 = (x_86575 + 4.0))) {
(void)({ const Value t198399 = P14_86563; ({ const Value t198400[] = {glue({TX(1643), Value(x_86575), TX(9480), Value(Jmin(24.4, (15.6 + ((46.0 - x_86575) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t198399, NM(1805), SITE(129585), t198400, uint32_t(4)); }); });
} }
Value F6_86568 = ({ const Value t198401[] = {TX(9481)}; call(G.s_3757, undefined, t198401, uint32_t(1)); });
(void)({ const Value t198402 = P14_86563; ({ const Value t198403[] = {F6_86568}; invoke(t198402, NM(96), SITE(129586), t198403, uint32_t(1)); }); });
(void)({ const Value t198404 = P14_86563; ({ const Value t198405[] = {F6_86568, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.35), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t198404, NM(1806), SITE(129587), t198405, uint32_t(4)); }); });
(void)({ const Value t198406 = P14_86563; ({ const Value t198407[] = {({ const Value t198408[] = {TX(9482)}; call(G.s_3757, undefined, t198408, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t198406, NM(1805), SITE(129588), t198407, uint32_t(4)); }); });
(void)({ const Value t198409 = P14_86563; ({ const Value t198410[] = {({ const Value t198411[] = {TX(9483)}; call(G.s_3757, undefined, t198411, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.5)}; invoke(t198409, NM(1805), SITE(129589), t198410, uint32_t(4)); }); });
(void)({ const Value t198412 = P14_86563; ({ const Value t198413[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t198412, NM(573), SITE(129590), t198413, uint32_t(4)); }); });
(void)({ const Value t198414 = P14_86563; ({ const Value t198415[] = {({ const Value t198416[] = {TX(9484)}; call(G.m_3758, undefined, t198416, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t198414, NM(181), SITE(129591), t198415, uint32_t(2)); }); });
(void)({ const Value t198417 = P14_86563; ({ const Value t198418[] = {({ const Value t198419[] = {TX(9485)}; call(G.s_3757, undefined, t198419, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t198417, NM(183), SITE(129592), t198418, uint32_t(4)); }); });
return undefined;
}
// rim2 121165
Value w14802(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87067 = c[0]; Value r_87068 = c[1]; Value w_87069 = c[2]; Value col_87070 = c[3]; Value t201584 = c[4]; if (t201584.undef()) t201584 = Value(1.0); Value a2_87071 = t201584; 
Value e_87072 = ({ const Value t201585[] = {Value(0.0), Value(0.0), r_87068}; call(G.ov2_3786, undefined, t201585, uint32_t(3)); });
(void)({ const Value t201586 = P14_87067; ({ const Value t201587[] = {e_87072, w_87069, col_87070, Value(1.0)}; invoke(t201586, NM(183), SITE(130685), t201587, uint32_t(4)); }); });
(void)({ const Value t201588 = P14_87067; ({ const Value t201589[] = {e_87072, Value((num(w_87069) * 0.5)), TX(1575), Value((0.035 * num(a2_87071)))}; invoke(t201588, NM(183), SITE(130686), t201589, uint32_t(4)); }); });
(void)({ const Value t201590 = P14_87067; ({ const Value t201591[] = {glue({TX(1643), ({ const Value t201592[] = {Value(((-num(r_87068)) * 0.94))}; call(G.R_3778, undefined, t201592, uint32_t(1)); }), TX(1), ({ const Value t201593[] = {Value((num(r_87068) * 0.42))}; call(G.R_3778, undefined, t201593, uint32_t(1)); }), TX(10055), Value((num(r_87068) * 1.03)), TX(1), Value((num(r_87068) * 1.03)), TX(6697), ({ const Value t201594[] = {Value((num(r_87068) * 0.94))}; call(G.R_3778, undefined, t201594, uint32_t(1)); }), TX(1), ({ const Value t201595[] = {Value((num(r_87068) * 0.42))}; call(G.R_3778, undefined, t201595, uint32_t(1)); })}), Value((num(w_87069) * 0.22)), TX(1575), Value((0.2 * num(a2_87071)))}; invoke(t201590, NM(183), SITE(130687), t201591, uint32_t(4)); }); });
(void)({ const Value t201596 = P14_87067; ({ const Value t201597[] = {({ const Value t201598[] = {Value(0.0), Value(0.0), Value((num(r_87068) - (num(w_87069) / 2.0)))}; call(G.ov2_3786, undefined, t201598, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201596, NM(183), SITE(130688), t201597, uint32_t(4)); }); });
(void)({ const Value t201599 = P14_87067; ({ const Value t201600[] = {({ const Value t201601[] = {Value(0.0), Value(0.0), add(r_87068, Value((num(w_87069) / 2.0)))}; call(G.ov2_3786, undefined, t201601, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201599, NM(183), SITE(130689), t201600, uint32_t(4)); }); });
return undefined;
}
// rear 121769
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87257 = c[0]; 
(void)({ const Value t202815 = P14_87257; ({ const Value t202816[] = {({ const Value t202817[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_3787, undefined, t202817, uint32_t(4)); }), TX(1424)}; invoke(t202815, NM(181), SITE(131105), t202816, uint32_t(2)); }); });
(void)({ const Value t202818 = P14_87257; ({ const Value t202819[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t202818, NM(539), SITE(131106), t202819, uint32_t(3)); }); });
(void)({ const Value t202820 = P14_87257; ({ const Value t202821[] = {({ const Value t202822[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_3787, undefined, t202822, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t202820, NM(236), SITE(131107), t202821, uint32_t(4)); }); });
(void)({ const Value t202823 = P14_87257; ({ const Value t202824[] = {({ const Value t202825[] = {G.E56r_3815}; call(G.half2_3782, undefined, t202825, uint32_t(1)); }), TX(2510)}; invoke(t202823, NM(181), SITE(131108), t202824, uint32_t(2)); }); });
(void)({ const Value t202826 = P14_87257; ({ const Value t202827[] = {({ const Value t202828[] = {TX(10270)}; call(G.half2_3782, undefined, t202828, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t202826, NM(236), SITE(131109), t202827, uint32_t(4)); }); });
(void)({ const Value t202829 = P14_87257; ({ const Value t202830[] = {({ const Value t202831[] = {TX(10271)}; call(G.arch2_3783, undefined, t202831, uint32_t(1)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t202829, NM(183), SITE(131110), t202830, uint32_t(4)); }); });
(void)({ const Value t202832 = P14_87257; ({ const Value t202833[] = {({ const Value t202834[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_3787, undefined, t202834, uint32_t(5)); }), TX(1424)}; invoke(t202832, NM(181), SITE(131111), t202833, uint32_t(2)); }); });
(void)({ const Value t202835 = P14_87257; ({ const Value t202836[] = {({ const Value t202837[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_3787, undefined, t202837, uint32_t(5)); }), TX(1424)}; invoke(t202835, NM(181), SITE(131112), t202836, uint32_t(2)); }); });
(void)({ const Value t202838 = P14_87257; ({ const Value t202839[] = {({ const Value t202840[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_3787, undefined, t202840, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t202838, NM(236), SITE(131113), t202839, uint32_t(4)); }); });
(void)({ const Value t202841 = P14_87257; ({ const Value t202842[] = {({ const Value t202843[] = {TX(10272)}; call(G.shut_3784, undefined, t202843, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t202841, NM(1806), SITE(131114), t202842, uint32_t(4)); }); });
(void)({ const Value t202844 = P14_87257; ({ const Value t202845[] = {({ const Value t202846[] = {TX(10273)}; call(G.run4_3785, undefined, t202846, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202844, NM(1805), SITE(131115), t202845, uint32_t(4)); }); });
(void)({ const Value t202847 = P14_87257; ({ const Value t202848[] = {({ const Value t202849[] = {TX(10274)}; call(G.half2_3782, undefined, t202849, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t202847, NM(236), SITE(131116), t202848, uint32_t(4)); }); });
Value b_87258 = ({ const Value t202850[] = {TX(10275)}; call(G.half2_3782, undefined, t202850, uint32_t(1)); });
(void)({ const Value t202851 = P14_87257; ({ const Value t202852[] = {b_87258}; invoke(t202851, NM(181), SITE(131117), t202852, uint32_t(1)); }); });
(void)({ const Value t202853 = P14_87257; ({ const Value t202854[] = {b_87258, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.2), TX(1766), Value(0.4)}), listed({Value(0.42), TX(1766), Value(0.05)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(0.82), TX(1355), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202853, NM(236), SITE(131118), t202854, uint32_t(4)); }); });
(void)({ const Value t202855 = P14_87257; ({ const Value t202856[] = {b_87258, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.08), TX(1766), Value(0.25)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.92), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t202855, NM(1804), SITE(131119), t202856, uint32_t(4)); }); });
(void)({ const Value t202857 = P14_87257; ({ const Value t202858[] = {({ const Value t202859[] = {TX(10276)}; call(G.half2_3782, undefined, t202859, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.75), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202857, NM(236), SITE(131120), t202858, uint32_t(4)); }); });
(void)({ const Value t202860 = P14_87257; ({ const Value t202861[] = {({ const Value t202862[] = {TX(10277)}; call(G.arch2_3783, undefined, t202862, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.28)}; invoke(t202860, NM(183), SITE(131121), t202861, uint32_t(4)); }); });
(void)({ const Value t202863 = P14_87257; ({ const Value t202864[] = {({ const Value t202865[] = {TX(10278)}; call(G.run4_3785, undefined, t202865, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202863, NM(1805), SITE(131122), t202864, uint32_t(4)); }); });
(void)({ const Value t202866 = P14_87257; ({ const Value t202867[] = {({ const Value t202868[] = {TX(10279)}; call(G.run4_3785, undefined, t202868, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202866, NM(1805), SITE(131123), t202867, uint32_t(4)); }); });
(void)({ const Value t202869 = P14_87257; ({ const Value t202870[] = {({ const Value t202871[] = {TX(10280)}; call(G.half2_3782, undefined, t202871, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202869, NM(236), SITE(131124), t202870, uint32_t(4)); }); });
(void)({ const Value t202872 = P14_87257; ({ const Value t202873[] = {({ const Value t202874[] = {TX(10281)}; call(G.arch2_3783, undefined, t202874, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t202872, NM(183), SITE(131125), t202873, uint32_t(4)); }); });
(void)({ const Value t202875 = P14_87257; ({ const Value t202876[] = {({ const Value t202877[] = {TX(10282)}; call(G.arch2_3783, undefined, t202877, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202875, NM(183), SITE(131126), t202876, uint32_t(4)); }); });
(void)({ const Value t202878 = P14_87257; ({ const Value t202879[] = {({ const Value t202880[] = {TX(10283)}; call(G.arch2_3783, undefined, t202880, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.3)}; invoke(t202878, NM(183), SITE(131127), t202879, uint32_t(4)); }); });
(void)({ const Value t202881 = P14_87257; ({ const Value t202882[] = {({ const Value t202883[] = {TX(10284)}; call(G.half2_3782, undefined, t202883, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t202881, NM(236), SITE(131128), t202882, uint32_t(4)); }); });
(void)({ const Value t202884 = P14_87257; ({ const Value t202885[] = {({ const Value t202886[] = {TX(10285)}; call(G.half2_3782, undefined, t202886, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1766), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t202884, NM(236), SITE(131129), t202885, uint32_t(4)); }); });
(void)({ const Value t202887 = P14_87257; ({ const Value t202888[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t202887, NM(573), SITE(131130), t202888, uint32_t(4)); }); });
(void)({ const Value t202889 = P14_87257; ({ const Value t202890[] = {({ const Value t202891[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3786, undefined, t202891, uint32_t(3)); }), TX(2510)}; invoke(t202889, NM(181), SITE(131131), t202890, uint32_t(2)); }); });
(void)({ const Value t202892 = P14_87257; ({ const Value t202893[] = {({ const Value t202894[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_3787, undefined, t202894, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t202892, NM(181), SITE(131132), t202893, uint32_t(3)); }); });
(void)({ const Value t202895 = P14_87257; ({ const Value t202896[] = {TX(1421), ({ const Value t202897[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_3787, undefined, t202897, uint32_t(5)); }), TX(8814)}; invoke(t202895, NM(257), SITE(131133), t202896, uint32_t(3)); }); });
Value L3_87259 = TX(10286);
(void)({ const Value t202898 = P14_87257; ({ const Value t202899[] = {({ const Value t202900[] = {TX(10287)}; call(G.shut_3784, undefined, t202900, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202898, NM(96), SITE(131134), t202899, uint32_t(3)); }); });
(void)({ const Value t202901 = P14_87257; ({ const Value t202902[] = {TX(46), ({ const Value t202903[] = {L3_87259}; call(G.shut_3784, undefined, t202903, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t202901, NM(257), SITE(131135), t202902, uint32_t(3)); }); });
(void)({ const Value t202904 = P14_87257; ({ const Value t202905[] = {TX(1857), ({ const Value t202906[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3786, undefined, t202906, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202904, NM(257), SITE(131136), t202905, uint32_t(3)); }); });
(void)({ const Value t202907 = P14_87257; ({ const Value t202908[] = {TX(2524), ({ const Value t202909[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3786, undefined, t202909, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t202907, NM(257), SITE(131137), t202908, uint32_t(3)); }); });
(void)({ const Value t202910 = P14_87257; ({ const Value t202911[] = {({ const Value t202912[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3786, undefined, t202912, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t202910, NM(1805), SITE(131138), t202911, uint32_t(4)); }); });
(void)({ const Value t202913 = P14_87257; ({ const Value t202914[] = {({ const Value t202915[] = {L3_87259}; call(G.shut_3784, undefined, t202915, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202913, NM(1806), SITE(131139), t202914, uint32_t(4)); }); });
(void)({ const Value t202916 = P14_87257; ({ const Value t202917[] = {({ const Value t202918[] = {TX(10288)}; call(G.shut_3784, undefined, t202918, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202916, NM(96), SITE(131140), t202917, uint32_t(2)); }); });
(void)({ const Value t202919 = P14_87257; ({ const Value t202920[] = {({ const Value t202921[] = {TX(10289)}; call(G.shut_3784, undefined, t202921, uint32_t(1)); }), TX(1424)}; invoke(t202919, NM(181), SITE(131141), t202920, uint32_t(2)); }); });
(void)({ const Value t202922 = P14_87257; ({ const Value t202923[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t202922, NM(743), SITE(131142), t202923, uint32_t(5)); }); });
(void)({ const Value t202924 = P14_87257; ({ const Value t202925[] = {({ const Value t202926[] = {TX(10290)}; call(G.run4_3785, undefined, t202926, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t202924, NM(1805), SITE(131143), t202925, uint32_t(4)); }); });
(void)({ const Value t202927 = P14_87257; ({ const Value t202928[] = {({ const Value t202929[] = {TX(10291)}; call(G.run4_3785, undefined, t202929, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202927, NM(1805), SITE(131144), t202928, uint32_t(4)); }); });
return undefined;
}
// function 122365
Value w14850(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87337 = c.fn->held_()[0];   
Value b_87338 = ({ const Value t204133[] = {G.U60r_3825}; call(G.half2_3782, undefined, t204133, uint32_t(1)); });
(void)({ const Value t204134[] = {P14_87337, b_87338, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3789, undefined, t204134, uint32_t(6)); });
(void)({ const Value t204135[] = {P14_87337, ({ const Value t204136[] = {TX(10552)}; call(G.half2_3782, undefined, t204136, uint32_t(1)); }), ({ const Value t204137[] = {TX(10553)}; call(G.half2_3782, undefined, t204137, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3791, undefined, t204135, uint32_t(5)); });
(void)({ const Value t204138 = P14_87337; ({ const Value t204139[] = {({ const Value t204140[] = {TX(10554)}; call(G.shut_3784, undefined, t204140, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204138, NM(96), SITE(131540), t204139, uint32_t(3)); }); });
for (Walk t204141(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t204141.next();) { Value y_87339 = t204141.now();
(void)({ const Value t204142 = P14_87337; ({ const Value t204143[] = {({ const Value t204144[] = {glue({TX(9427), add(y_87339, Value(0.4)), TX(197), Value((66.0 - ((num(y_87339) - 93.0) * 0.6))), TX(1), y_87339})}; call(G.arch2_3783, undefined, t204144, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t204142, NM(183), SITE(131541), t204143, uint32_t(4)); }); });
}
(void)({ const Value t204145 = P14_87337; ({ const Value t204146[] = {({ const Value t204147[] = {TX(10555)}; call(G.half2_3782, undefined, t204147, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204145, NM(236), SITE(131542), t204146, uint32_t(4)); }); });
(void)({ const Value t204148 = P14_87337; ({ const Value t204149[] = {({ const Value t204150[] = {TX(10556)}; call(G.arch2_3783, undefined, t204150, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204148, NM(183), SITE(131543), t204149, uint32_t(4)); }); });
(void)({ const Value t204151 = P14_87337; ({ const Value t204152[] = {({ const Value t204153[] = {TX(10557)}; call(G.run4_3785, undefined, t204153, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t204151, NM(1805), SITE(131544), t204152, uint32_t(4)); }); });
(void)({ const Value t204154 = P14_87337; ({ const Value t204155[] = {({ const Value t204156[] = {TX(10558)}; call(G.half2_3782, undefined, t204156, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.8), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t204154, NM(236), SITE(131545), t204155, uint32_t(4)); }); });
(void)({ const Value t204157 = P14_87337; ({ const Value t204158[] = {({ const Value t204159[] = {TX(10559)}; call(G.shut_3784, undefined, t204159, uint32_t(1)); }), TX(1424)}; invoke(t204157, NM(96), SITE(131546), t204158, uint32_t(2)); }); });
(void)({ const Value t204160 = P14_87337; ({ const Value t204161[] = {({ const Value t204162[] = {TX(10560)}; call(G.shut_3784, undefined, t204162, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t204160, NM(96), SITE(131547), t204161, uint32_t(2)); }); });
(void)({ const Value t204163 = P14_87337; ({ const Value t204164[] = {TX(46), ({ const Value t204165[] = {TX(10561)}; call(G.shut_3784, undefined, t204165, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t204163, NM(257), SITE(131548), t204164, uint32_t(3)); }); });
(void)({ const Value t204166 = P14_87337; ({ const Value t204167[] = {TX(1857), ({ const Value t204168[] = {TX(10562)}; call(G.shut_3784, undefined, t204168, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t204166, NM(257), SITE(131549), t204167, uint32_t(3)); }); });
(void)({ const Value t204169 = P14_87337; ({ const Value t204170[] = {TX(2524), ({ const Value t204171[] = {TX(10563)}; call(G.shut_3784, undefined, t204171, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t204169, NM(257), SITE(131550), t204170, uint32_t(3)); }); });
for (Walk t204172(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t204172.next();) { Value y_87340 = t204172.now();
(void)({ const Value t204173 = P14_87337; ({ const Value t204174[] = {glue({TX(10564), y_87340, TX(10565)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t204173, NM(1805), SITE(131551), t204174, uint32_t(4)); }); });
}
(void)({ const Value t204175 = P14_87337; ({ const Value t204176[] = {({ const Value t204177[] = {TX(10566)}; call(G.shut_3784, undefined, t204177, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204175, NM(1806), SITE(131552), t204176, uint32_t(4)); }); });
(void)({ const Value t204178 = P14_87337; ({ const Value t204179[] = {({ const Value t204180[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3786, undefined, t204180, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t204178, NM(181), SITE(131553), t204179, uint32_t(3)); }); });
(void)({ const Value t204181 = P14_87337; ({ const Value t204182[] = {({ const Value t204183[] = {TX(10567)}; call(G.arch2_3783, undefined, t204183, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204181, NM(183), SITE(131554), t204182, uint32_t(4)); }); });
(void)({ const Value t204184 = P14_87337; ({ const Value t204185[] = {({ const Value t204186[] = {TX(10568)}; call(G.half2_3782, undefined, t204186, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204184, NM(236), SITE(131555), t204185, uint32_t(4)); }); });
(void)({ const Value t204187 = P14_87337; ({ const Value t204188[] = {({ const Value t204189[] = {TX(10569)}; call(G.arch2_3783, undefined, t204189, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t204187, NM(183), SITE(131556), t204188, uint32_t(4)); }); });
(void)({ const Value t204190 = P14_87337; ({ const Value t204191[] = {({ const Value t204192[] = {TX(10570)}; call(G.arch2_3783, undefined, t204192, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.45)}; invoke(t204190, NM(183), SITE(131557), t204191, uint32_t(4)); }); });
return undefined;
}
// draw 123014
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87447 = c[0]; 
(void)({ const Value t205461 = P14_87447; ({ const Value t205462[] = {TX(10783), Value(1.0), TX(1423), Value(1.0)}; invoke(t205461, NM(1805), SITE(131978), t205462, uint32_t(4)); }); });
(void)({ const Value t205463 = P14_87447; ({ const Value t205464[] = {({ const Value t205465[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3786, undefined, t205465, uint32_t(4)); }), TX(1423)}; invoke(t205463, NM(96), SITE(131979), t205464, uint32_t(2)); }); });
(void)({ const Value t205466 = P14_87447; ({ const Value t205467[] = {({ const Value t205468[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3786, undefined, t205468, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t205466, NM(555), SITE(131980), t205467, uint32_t(4)); }); });
(void)({ const Value t205469 = P14_87447; ({ const Value t205470[] = {({ const Value t205471[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3786, undefined, t205471, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205469, NM(1805), SITE(131981), t205470, uint32_t(4)); }); });
(void)({ const Value t205472[] = {P14_87447, ({ const Value t205473[] = {TX(10784)}; call(G.run4_3785, undefined, t205473, uint32_t(1)); }), Value(2.8), TX(1423), Value(0.7)}; call(G.tube6_3808, undefined, t205472, uint32_t(5)); });
(void)({ const Value t205474[] = {P14_87447, ({ const Value t205475[] = {TX(10785)}; call(G.run4_3785, undefined, t205475, uint32_t(1)); }), Value(1.1), TX(1423), Value(0.5)}; call(G.tube6_3808, undefined, t205474, uint32_t(5)); });
(void)({ const Value t205476 = P14_87447; ({ const Value t205477[] = {({ const Value t205478[] = {TX(10786)}; call(G.shut_3784, undefined, t205478, uint32_t(1)); }), TX(1423)}; invoke(t205476, NM(96), SITE(131982), t205477, uint32_t(2)); }); });
(void)({ const Value t205479 = P14_87447; ({ const Value t205480[] = {({ const Value t205481[] = {TX(10786)}; call(G.shut_3784, undefined, t205481, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205479, NM(1805), SITE(131983), t205480, uint32_t(4)); }); });
(void)({ const Value t205482[] = {P14_87447, TX(10787), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205482, uint32_t(5)); });
(void)({ const Value t205483[] = {P14_87447, TX(10788), Value(5.6), TX(1423), Value(0.5)}; call(G.tube6_3808, undefined, t205483, uint32_t(5)); });
return undefined;
}
// front 123802
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87658 = c[0]; 
Value D9_87659 = ({ const Value t206785[] = {G.F10_3846}; call(G.sym_3833, undefined, t206785, uint32_t(1)); });
(void)({ const Value t206786 = P14_87658; ({ const Value t206787[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206786, NM(539), SITE(132449), t206787, uint32_t(3)); }); });
(void)({ const Value t206788 = P14_87658; ({ const Value t206789[] = {TX(11029), TX(1416)}; invoke(t206788, NM(96), SITE(132450), t206789, uint32_t(2)); }); });
(void)({ const Value t206790 = P14_87658; ({ const Value t206791[] = {TX(11030), TX(1416)}; invoke(t206790, NM(181), SITE(132451), t206791, uint32_t(2)); }); });
(void)({ const Value t206792 = P14_87658; ({ const Value t206793[] = {D9_87659}; invoke(t206792, NM(181), SITE(132452), t206793, uint32_t(1)); }); });
(void)({ const Value t206794[] = {P14_87658, D9_87659, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3837, undefined, t206794, uint32_t(5)); });
(void)({ const Value t206795[] = {P14_87658, TX(11031), TX(11032), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t206795, uint32_t(6)); });
(void)({ const Value t206796 = P14_87658; ({ const Value t206797[] = {({ const Value t206798[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3836, undefined, t206798, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206796, NM(181), SITE(132453), t206797, uint32_t(3)); }); });
(void)({ const Value t206799 = P14_87658; ({ const Value t206800[] = {TX(11033), Value(0.9), TX(1424), Value(1.0)}; invoke(t206799, NM(183), SITE(132454), t206800, uint32_t(4)); }); });
(void)({ const Value t206801 = P14_87658; ({ const Value t206802[] = {TX(11034), Value(0.9), TX(1424), Value(1.0)}; invoke(t206801, NM(183), SITE(132455), t206802, uint32_t(4)); }); });
Value N8_87660 = TX(11035);
(void)({ const Value t206803 = P14_87658; ({ const Value t206804[] = {N8_87660, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t206803, NM(236), SITE(132456), t206804, uint32_t(4)); }); });
(void)({ const Value t206805 = P14_87658; ({ const Value t206806[] = {TX(11036), Value(0.55), TX(2505), Value(0.8)}; invoke(t206805, NM(1805), SITE(132457), t206806, uint32_t(4)); }); });
(void)({ const Value t206807 = P14_87658; ({ const Value t206808[] = {TX(11037), Value(1.8), TX(1416), Value(0.3)}; invoke(t206807, NM(1805), SITE(132458), t206808, uint32_t(4)); }); });
Value S37_87661 = TX(11038);
(void)({ const Value t206809 = P14_87658; ({ const Value t206810[] = {S37_87661}; invoke(t206809, NM(181), SITE(132459), t206810, uint32_t(1)); }); });
(void)({ const Value t206811 = P14_87658; ({ const Value t206812[] = {S37_87661, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206811, NM(236), SITE(132460), t206812, uint32_t(4)); }); });
(void)({ const Value t206813 = P14_87658; ({ const Value t206814[] = {TX(11039), TX(1424)}; invoke(t206813, NM(181), SITE(132461), t206814, uint32_t(2)); }); });
(void)({ const Value t206815 = P14_87658; ({ const Value t206816[] = {S37_87661, Value(0.45), TX(2505), Value(0.7)}; invoke(t206815, NM(183), SITE(132462), t206816, uint32_t(4)); }); });
Value G16_87662 = TX(11040);
(void)({ const Value t206817 = P14_87658; ({ const Value t206818[] = {TX(11041), TX(1416), Value(0.7)}; invoke(t206817, NM(181), SITE(132463), t206818, uint32_t(3)); }); });
(void)({ const Value t206819 = P14_87658; ({ const Value t206820[] = {G16_87662, TX(1424)}; invoke(t206819, NM(181), SITE(132464), t206820, uint32_t(2)); }); });
for (Walk t206821(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t206821.next();) { Value y_87666 = t206821.now();
(void)({ const Value t206822 = P14_87658; ({ const Value t206823[] = {glue({TX(11042), y_87666, TX(11043), add(y_87666, Value(0.6)), TX(11044), add(y_87666, Value(0.6)), TX(11045), y_87666}), Value(0.45), TX(2510), Value(1.0)}; invoke(t206822, NM(183), SITE(132465), t206823, uint32_t(4)); }); });
}
(void)({ const Value t206824 = P14_87658; ({ const Value t206825[] = {G16_87662, Value(0.6), TX(2505), Value(0.8)}; invoke(t206824, NM(183), SITE(132466), t206825, uint32_t(4)); }); });
Value L3_87663 = TX(11046);
(void)({ const Value t206826 = P14_87658; ({ const Value t206827[] = {L3_87663, TX(1424)}; invoke(t206826, NM(96), SITE(132467), t206827, uint32_t(2)); }); });
(void)({ const Value t206828 = P14_87658; ({ const Value t206829[] = {TX(11047), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206828, NM(96), SITE(132468), t206829, uint32_t(2)); }); });
(void)({ const Value t206830 = P14_87658; ({ const Value t206831[] = {TX(1857), TX(11048), TX(1426)}; invoke(t206830, NM(257), SITE(132469), t206831, uint32_t(3)); }); });
(void)({ const Value t206832 = P14_87658; ({ const Value t206833[] = {TX(11049), TX(1426), Value(0.8)}; invoke(t206832, NM(96), SITE(132470), t206833, uint32_t(3)); }); });
(void)({ const Value t206834 = P14_87658; ({ const Value t206835[] = {({ const Value t206836[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3835, undefined, t206836, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206834, NM(96), SITE(132471), t206835, uint32_t(2)); }); });
(void)({ const Value t206837 = P14_87658; ({ const Value t206838[] = {TX(8816), ({ const Value t206839[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3835, undefined, t206839, uint32_t(3)); })}; invoke(t206837, NM(257), SITE(132472), t206838, uint32_t(2)); }); });
(void)({ const Value t206840 = P14_87658; ({ const Value t206841[] = {({ const Value t206842[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3835, undefined, t206842, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206840, NM(96), SITE(132473), t206841, uint32_t(2)); }); });
(void)({ const Value t206843 = P14_87658; ({ const Value t206844[] = {TX(180), ({ const Value t206845[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3835, undefined, t206845, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t206843, NM(257), SITE(132474), t206844, uint32_t(3)); }); });
(void)({ const Value t206846 = P14_87658; ({ const Value t206847[] = {({ const Value t206848[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3835, undefined, t206848, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t206846, NM(96), SITE(132475), t206847, uint32_t(3)); }); });
(void)({ const Value t206849 = P14_87658; ({ const Value t206850[] = {({ const Value t206851[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3835, undefined, t206851, uint32_t(3)); }), TX(1596)}; invoke(t206849, NM(96), SITE(132476), t206850, uint32_t(2)); }); });
(void)({ const Value t206852 = P14_87658; ({ const Value t206853[] = {L3_87663, Value(0.5), TX(2505), Value(0.8)}; invoke(t206852, NM(1805), SITE(132477), t206853, uint32_t(4)); }); });
(void)({ const Value t206854 = P14_87658; ({ const Value t206855[] = {TX(11050), Value(0.9), TX(2505), Value(0.8)}; invoke(t206854, NM(183), SITE(132478), t206855, uint32_t(4)); }); });
Value M7_87664 = TX(11051);
(void)({ const Value t206856 = P14_87658; ({ const Value t206857[] = {M7_87664, TX(1424)}; invoke(t206856, NM(181), SITE(132479), t206857, uint32_t(2)); }); });
(void)({ const Value t206858[] = {P14_87658, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2510), Value(1.2)}; call(G.bars3_3842, undefined, t206858, uint32_t(7)); });
(void)({ const Value t206859 = P14_87658; ({ const Value t206860[] = {M7_87664, Value(0.5), TX(2505), Value(0.7)}; invoke(t206859, NM(183), SITE(132480), t206860, uint32_t(4)); }); });
(void)({ const Value t206861 = P14_87658; ({ const Value t206862[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t206861, NM(573), SITE(132481), t206862, uint32_t(4)); }); });
Value C5_87665 = TX(11052);
(void)({ const Value t206863 = P14_87658; ({ const Value t206864[] = {C5_87665, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t206863, NM(1806), SITE(132482), t206864, uint32_t(4)); }); });
(void)({ const Value t206865 = P14_87658; ({ const Value t206866[] = {C5_87665, Value(0.5), TX(2505), Value(0.75)}; invoke(t206865, NM(1805), SITE(132483), t206866, uint32_t(4)); }); });
(void)({ const Value t206867 = P14_87658; ({ const Value t206868[] = {TX(11053), Value(0.4), TX(2505), Value(0.6)}; invoke(t206867, NM(1805), SITE(132484), t206868, uint32_t(4)); }); });
(void)({ const Value t206869 = P14_87658; ({ const Value t206870[] = {TX(11054), Value(0.5), TX(2505), Value(0.7)}; invoke(t206869, NM(1805), SITE(132485), t206870, uint32_t(4)); }); });
(void)({ const Value t206871 = P14_87658; ({ const Value t206872[] = {TX(11055), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206871, NM(1806), SITE(132486), t206872, uint32_t(4)); }); });
(void)({ const Value t206873 = P14_87658; ({ const Value t206874[] = {TX(11056), TX(1424)}; invoke(t206873, NM(96), SITE(132487), t206874, uint32_t(2)); }); });
(void)({ const Value t206875 = P14_87658; ({ const Value t206876[] = {TX(11057), Value(0.45), TX(2505), Value(0.55)}; invoke(t206875, NM(1805), SITE(132488), t206876, uint32_t(4)); }); });
(void)({ const Value t206877 = P14_87658; ({ const Value t206878[] = {TX(11058), TX(1424)}; invoke(t206877, NM(181), SITE(132489), t206878, uint32_t(2)); }); });
return undefined;
}
// front 124750
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87836 = c[0]; 
Value D9_87837 = ({ const Value t208393[] = {G.F11_3858}; call(G.sym_3833, undefined, t208393, uint32_t(1)); }); Value up6_87838 = ({ const Value t208398 = ({ const Value t208394 = get(get(P14_87836, NM(112), SITE(133092)), NM(476), SITE(133093)); truthy(t208394) ? t208394 : Value(equal(get(get(P14_87836, NM(112), SITE(133094)), NM(204), SITE(133095)), TX(8817))); }); truthy(t208398) ? t208398 : Value(less(({ Value t208396; t208396 = ({ const Value t208397 = get(get(P14_87836, NM(112), SITE(133096)), NM(204), SITE(133097)); if (t208397.none()) goto L208395; get(t208397, NM(450), SITE(133098)); }); L208395: t208396; }), Value(0.0), 1)); });
(void)({ const Value t208399 = P14_87836; ({ const Value t208400[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t208399, NM(539), SITE(133099), t208400, uint32_t(3)); }); });
(void)({ const Value t208401 = P14_87836; ({ const Value t208402[] = {D9_87837}; invoke(t208401, NM(181), SITE(133100), t208402, uint32_t(1)); }); });
(void)({ const Value t208403[] = {P14_87836, D9_87837, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3837, undefined, t208403, uint32_t(5)); });
Value W8_87839 = TX(11401);
(void)({ const Value t208404[] = {P14_87836, W8_87839, TX(11402), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t208404, uint32_t(6)); });
(void)({ const Value t208405 = P14_87836; ({ const Value t208406[] = {({ const Value t208407[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_3836, undefined, t208407, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208405, NM(181), SITE(133101), t208406, uint32_t(3)); }); });
(void)({ const Value t208408 = P14_87836; ({ const Value t208409[] = {TX(11403), Value(0.9), TX(1424), Value(1.0)}; invoke(t208408, NM(183), SITE(133102), t208409, uint32_t(4)); }); });
(void)({ const Value t208410 = P14_87836; ({ const Value t208411[] = {TX(11404), Value(0.9), TX(1424), Value(1.0)}; invoke(t208410, NM(183), SITE(133103), t208411, uint32_t(4)); }); });
Value N8_87840 = TX(11405);
(void)({ const Value t208412 = P14_87836; ({ const Value t208413[] = {N8_87840, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t208412, NM(236), SITE(133104), t208413, uint32_t(4)); }); });
(void)({ const Value t208414 = P14_87836; ({ const Value t208415[] = {TX(11406), Value(0.5), TX(2505), Value(0.8)}; invoke(t208414, NM(1805), SITE(133105), t208415, uint32_t(4)); }); });
(void)({ const Value t208416 = P14_87836; ({ const Value t208417[] = {TX(11407), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208416, NM(1806), SITE(133106), t208417, uint32_t(4)); }); });
(void)({ const Value t208418 = P14_87836; ({ const Value t208419[] = {TX(11408), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1446), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208418, NM(236), SITE(133107), t208419, uint32_t(4)); }); });
(void)({ const Value t208420 = P14_87836; ({ const Value t208421[] = {TX(11409), TX(1424)}; invoke(t208420, NM(181), SITE(133108), t208421, uint32_t(2)); }); });
(void)({ const Value t208422 = P14_87836; ({ const Value t208423[] = {TX(11410), Value(0.4), TX(2505), Value(0.6)}; invoke(t208422, NM(183), SITE(133109), t208423, uint32_t(4)); }); });
(void)({ const Value t208424 = P14_87836; ({ const Value t208425[] = {TX(11411), Value(0.55), TX(2505), Value(0.85)}; invoke(t208424, NM(183), SITE(133110), t208425, uint32_t(4)); }); });
(void)({ const Value t208426 = P14_87836; ({ const Value t208427[] = {TX(11412), Value(0.45), TX(2505), Value(0.8)}; invoke(t208426, NM(1805), SITE(133111), t208427, uint32_t(4)); }); });
if (truthy(up6_87838)) {
{
(void)({ const Value t208428 = P14_87836; ({ const Value t208429[] = {TX(11413), TX(1424)}; invoke(t208428, NM(96), SITE(133112), t208429, uint32_t(2)); }); });
(void)({ const Value t208430 = P14_87836; ({ const Value t208431[] = {TX(11414)}; invoke(t208430, NM(96), SITE(133113), t208431, uint32_t(1)); }); });
(void)({ const Value t208432 = P14_87836; ({ const Value t208433[] = {({ const Value t208434[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_3836, undefined, t208434, uint32_t(5)); }), TX(2549)}; invoke(t208432, NM(96), SITE(133114), t208433, uint32_t(2)); }); });
(void)({ const Value t208435 = P14_87836; ({ const Value t208436[] = {TX(180), ({ const Value t208437[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_3836, undefined, t208437, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t208435, NM(257), SITE(133115), t208436, uint32_t(3)); }); });
{ double x_87844 = 50.6;
for (; (x_87844 < 67.0); (void)(x_87844 = (x_87844 + 1.9))) {
(void)({ const Value t208439 = P14_87836; ({ const Value t208440[] = {glue({TX(1643), Value(x_87844), TX(11415)}), Value(0.22), TX(2532), Value(0.5)}; invoke(t208439, NM(1805), SITE(133116), t208440, uint32_t(4)); }); });
} }
}
}
Value L3_87841 = TX(11416);
(void)({ const Value t208441 = P14_87836; ({ const Value t208442[] = {L3_87841, TX(1424)}; invoke(t208441, NM(96), SITE(133117), t208442, uint32_t(2)); }); });
(void)({ const Value t208443 = P14_87836; ({ const Value t208444[] = {TX(8816), TX(11417), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t208443, NM(257), SITE(133118), t208444, uint32_t(3)); }); });
for (Walk t208445(listed({Value(52.8), Value(53.9)})); t208445.next();) { Value y_87845 = t208445.now();
(void)({ const Value t208446 = P14_87836; ({ const Value t208447[] = {glue({TX(11418), add(y_87845, Value(0.4)), TX(11419), Value((num(y_87845) - 0.1))}), Value(0.25), TX(2532), Value(0.7)}; invoke(t208446, NM(1805), SITE(133119), t208447, uint32_t(4)); }); });
}
Value S37_87842 = TX(11420);
(void)({ const Value t208448 = P14_87836; ({ const Value t208449[] = {S37_87842, TX(2510)}; invoke(t208448, NM(181), SITE(133120), t208449, uint32_t(2)); }); });
(void)({ const Value t208450 = P14_87836; ({ const Value t208451[] = {S37_87842, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208450, NM(236), SITE(133121), t208451, uint32_t(4)); }); });
(void)({ const Value t208452 = P14_87836; ({ const Value t208453[] = {TX(11421), Value(0.5), TX(1424), Value(0.8)}; invoke(t208452, NM(183), SITE(133122), t208453, uint32_t(4)); }); });
(void)({ const Value t208454 = P14_87836; ({ const Value t208455[] = {TX(11422), Value(0.5), TX(1424), Value(0.8)}; invoke(t208454, NM(183), SITE(133123), t208455, uint32_t(4)); }); });
(void)({ const Value t208456 = P14_87836; ({ const Value t208457[] = {S37_87842, Value(0.4), TX(2505), Value(0.7)}; invoke(t208456, NM(183), SITE(133124), t208457, uint32_t(4)); }); });
(void)({ const Value t208458 = P14_87836; ({ const Value t208459[] = {TX(1857), ({ const Value t208460[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_3836, undefined, t208460, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t208458, NM(257), SITE(133125), t208459, uint32_t(3)); }); });
{ double x_87846 = 48.0;
for (; (x_87846 < 66.0); (void)(x_87846 = (x_87846 + 2.0))) {
(void)({ const Value t208462 = P14_87836; ({ const Value t208463[] = {glue({TX(1643), Value(x_87846), TX(11423)}), Value(0.22), TX(2505), Value(0.28)}; invoke(t208462, NM(1805), SITE(133126), t208463, uint32_t(4)); }); });
} }
(void)({ const Value t208464 = P14_87836; ({ const Value t208465[] = {TX(11424), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t208464, NM(1806), SITE(133127), t208465, uint32_t(4)); }); });
Value M7_87843 = TX(11425);
(void)({ const Value t208466 = P14_87836; ({ const Value t208467[] = {M7_87843, TX(1424)}; invoke(t208466, NM(181), SITE(133128), t208467, uint32_t(2)); }); });
for (Walk t208468(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t208468.next();) { Value x_87847 = t208468.now();
(void)({ const Value t208469 = P14_87836; ({ const Value t208470[] = {glue({TX(1643), x_87847, TX(11426)}), Value(0.8), TX(2510), Value(1.0)}; invoke(t208469, NM(183), SITE(133129), t208470, uint32_t(4)); }); });
}
(void)({ const Value t208471 = P14_87836; ({ const Value t208472[] = {TX(11427), TX(1446)}; invoke(t208471, NM(181), SITE(133130), t208472, uint32_t(2)); }); });
(void)({ const Value t208473 = P14_87836; ({ const Value t208474[] = {TX(11427), TX(1416), Value(0.55)}; invoke(t208473, NM(181), SITE(133131), t208474, uint32_t(3)); }); });
(void)({ const Value t208475 = P14_87836; ({ const Value t208476[] = {M7_87843, Value(0.45), TX(2505), Value(0.7)}; invoke(t208475, NM(183), SITE(133132), t208476, uint32_t(4)); }); });
(void)({ const Value t208477 = P14_87836; ({ const Value t208478[] = {TX(11428), TX(1424)}; invoke(t208477, NM(96), SITE(133133), t208478, uint32_t(2)); }); });
(void)({ const Value t208479 = P14_87836; ({ const Value t208480[] = {({ const Value t208481[] = {TX(11429)}; call(G.sym_3833, undefined, t208481, uint32_t(1)); }), TX(1424)}; invoke(t208479, NM(181), SITE(133134), t208480, uint32_t(2)); }); });
(void)({ const Value t208482 = P14_87836; ({ const Value t208483[] = {({ const Value t208484[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_3836, undefined, t208484, uint32_t(5)); }), TX(1424)}; invoke(t208482, NM(181), SITE(133135), t208483, uint32_t(2)); }); });
(void)({ const Value t208485 = P14_87836; ({ const Value t208486[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t208485, NM(573), SITE(133136), t208486, uint32_t(4)); }); });
return undefined;
}
// function 124921
Value w14955(const Call& c) { (void)c;     const Value t208790 = listOf(c[0]); Value q2_87892 = element(t208790, 0.0); Value a2_87893 = element(t208790, 1.0); 
return listed({q2_87892, (less(a2_87893, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87893)))});
}
// q2 127012
Value f15058(double d_88482) { 
return glue({TX(1643), Value((10.4 - d_88482)), TX(1), Value((65.6 - d_88482)), TX(2526), Value((10.4 - d_88482)), TX(1), Value((64.4 - d_88482)), TX(197), Value((11.0 - d_88482)), TX(1), Value((64.0 - d_88482)), TX(197), Value((12.4 - d_88482)), TX(1), Value((64.0 - d_88482)), TX(12165), Value((64.3 - d_88482)), TX(2526), Value((77.0 + d_88482)), TX(1), Value((64.4 - d_88482)), TX(197), Value((77.6 + d_88482)), TX(1), Value((65.4 - d_88482)), TX(197), Value((77.8 + d_88482)), TX(12166), Value((77.8 + d_88482)), TX(1), Value((76.8 + d_88482)), TX(197), Value((76.6 + d_88482)), TX(1), Value((77.4 + d_88482)), TX(12167), Value((77.6 + d_88482)), TX(12168), Value((78.0 + d_88482)), TX(2526), Value((11.0 - d_88482)), TX(1), Value((78.0 + d_88482)), TX(197), Value((10.4 - d_88482)), TX(1), Value((77.4 + d_88482)), TX(197), Value((10.4 - d_88482)), TX(1), Value((76.4 + d_88482)), TX(2503)});
}
// bonnet 127483
Value w15072(const Call& c) { (void)c;     Value P14_88600 = c[0]; 
Value N8_88601 = TX(12332); Value T4_88602 = ({ const Value t213071 = N8_88601; ({ const Value t213072[] = {Value(0.0), Value((-2.0))}; invoke(t213071, NM(211), SITE(134923), t213072, uint32_t(2)); }); });
(void)({ const Value t213073 = P14_88600; ({ const Value t213074[] = {N8_88601, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213073, NM(236), SITE(134924), t213074, uint32_t(4)); }); });
(void)({ const Value t213075 = P14_88600; ({ const Value t213076[] = {T4_88602, Value(0.4), TX(2505), Value(0.6)}; invoke(t213075, NM(183), SITE(134925), t213076, uint32_t(4)); }); });
(void)({ const Value t213077 = P14_88600; ({ const Value t213078[] = {TX(12333), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213077, NM(236), SITE(134926), t213078, uint32_t(4)); }); });
(void)({ const Value t213079 = P14_88600; ({ const Value t213080[] = {TX(12334), Value(0.8), TX(1416), Value(0.4)}; invoke(t213079, NM(183), SITE(134927), t213080, uint32_t(4)); }); });
for (Walk t213081(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t213081.next();) { const Value t213082 = listOf(t213081.now()); Value a2_88603 = element(t213082, 0.0); Value b_88604 = element(t213082, 1.0);
{ double i_88605 = 0.0;
for (; (i_88605 < 5.0); (i_88605 = (i_88605 + 1.0))) {
(void)({ const Value t213084 = P14_88600; ({ const Value t213085[] = {glue({TX(1643), Value((num(a2_88603) - (6.0 * num(b_88604)))), TX(1), Value(((-12.4) - (i_88605 * 0.7))), TX(2502), add(a2_88603, Value((9.0 * num(b_88604)))), TX(1), Value(((-12.6) - (i_88605 * 0.7)))}), Value(0.35), TX(1416), Value(0.85)}; invoke(t213084, NM(183), SITE(134928), t213085, uint32_t(4)); }); });
} }
}
for (Walk t213086(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t213086.next();) { Value x_88606 = t213086.now();
(void)({ const Value t213087 = P14_88600; ({ const Value t213088[] = {glue({TX(1643), x_88606, TX(12335), Value((num(x_88606) - 19.0)), TX(12336)}), Value(0.7), TX(2549), Value(0.95)}; invoke(t213087, NM(183), SITE(134929), t213088, uint32_t(4)); }); });
}
return undefined;
}
// flick2 129787
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89155 = c[0]; Value x_89156 = c[1]; Value y_89157 = c[2]; 
(void)({ const Value t217451 = P14_89155; ({ const Value t217452[] = {({ const Value t217453[] = {x_89156, y_89157, Value(1.3)}; call(G.ov2_3786, undefined, t217453, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217451, NM(181), SITE(136498), t217452, uint32_t(2)); }); });
(void)({ const Value t217454 = P14_89155; ({ const Value t217455[] = {({ const Value t217456[] = {x_89156, y_89157, Value(0.8)}; call(G.ov2_3786, undefined, t217456, uint32_t(3)); }), TX(1424)}; invoke(t217454, NM(181), SITE(136499), t217455, uint32_t(2)); }); });
(void)({ const Value t217457 = P14_89155; ({ const Value t217458[] = {glue({TX(1643), x_89156, TX(1), y_89157, TX(13152)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t217457, NM(183), SITE(136500), t217458, uint32_t(4)); }); });
return undefined;
}
// draw 130833
Value w15237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89666 = c[0]; Value L3_89667 = c[1]; Value X_89668 = c[2]; 
const Value t219310 = listOf(({ const Value t219309[] = {P14_89666, L3_89667, X_89668, made(SHAPE(2086), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3956, undefined, t219309, uint32_t(4)); })); Value x_89669 = element(t219310, 0.0); Value y_89670 = element(t219310, 1.0);
(void)({ const Value t219311[] = {P14_89666, ({ const Value t219312[] = {Value((num(x_89669) * 0.66)), Value(0.0), Value((num(x_89669) * 0.7)), Value((num(y_89670) - 3.0)), Value(3.0)}; call(G.between4_3967, undefined, t219312, uint32_t(5)); }), Value(0.0), y_89670, Value(0.08)}; call(G.raise_3959, undefined, t219311, uint32_t(5)); });
(void)({ const Value t219313[] = {P14_89666, ({ const Value t219314[] = {Value((num(x_89669) * 0.66)), Value(0.0), Value((num(x_89669) * 0.7)), Value((num(y_89670) - 3.0)), Value(3.0)}; call(G.two5_3965, undefined, t219314, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t219313, uint32_t(4)); });
(void)({ const Value t219315[] = {P14_89666, Value((num(({ const Value t219316[] = {Value(4.0)}; call(X_89668, undefined, t219316, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t219317[] = {Value((num(L3_89667) - 30.0))}; call(X_89668, undefined, t219317, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_89667, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219315, uint32_t(8)); });
(void)({ const Value t219318[] = {P14_89666, listed({listed({Value(25.4), Value((num(L3_89667) * 0.34))}), listed({Value(36.6), Value((num(L3_89667) * 0.34))}), listed({Value(33.4), Value((num(L3_89667) * 0.385))}), listed({Value(31.6), Value((num(L3_89667) * 0.46))}), listed({Value(30.4), Value((num(L3_89667) * 0.46))}), listed({Value(28.6), Value((num(L3_89667) * 0.385))})}), made(SHAPE(2109), {Value(0.75), Value(1.4)})}; call(G.hole3_3960, undefined, t219318, uint32_t(3)); });
Value q2_89671 = ({ const Value t219319[] = {Value((num(L3_89667) - 36.0))}; call(X_89668, undefined, t219319, uint32_t(1)); });
(void)({ const Value t219320[] = {P14_89666, Value((num(q2_89671) * 0.66)), Value((num(q2_89671) * 0.94)), Value((num(L3_89667) - 64.0)), Value((num(L3_89667) - 38.0))}; call(G.lid4_3963, undefined, t219320, uint32_t(5)); });
return undefined;
}
// dot2 131020
Value w15260(const Call& c) { (void)c;     Value a2_89773 = c[0]; Value b_89774 = c[1]; 
return Value(({ double t219525 = ({ double t219523 = ({ Value t219521 = element(a2_89773, 0.0); (num(t219521) * num(element(b_89774, 0.0))); }); (t219523 + ({ Value t219522 = element(a2_89773, 1.0); (num(t219522) * num(element(b_89774, 1.0))); })); }); (t219525 + ({ Value t219524 = element(a2_89773, 2.0); (num(t219524) * num(element(b_89774, 2.0))); })); }));
}
// paintSky 131507
Value w15341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90090 = c[0]; 
(void)({ const Value t220113 = self; ({ const Value t220114[] = {TX(1268), get(q2_90090, NM(115), SITE(137586)), ({ const Value t220115 = get(self, NM(321), SITE(137587)); ({ const Value t220116[] = {q2_90090}; invoke(t220115, NM(267), SITE(137588), t220116, uint32_t(1)); }); })}; invoke(t220113, NM(967), SITE(137589), t220114, uint32_t(3)); }); });
(void)({ const Value t220117 = get(self, NM(312), SITE(137590)); invoke(t220117, NM(540), SITE(137591), nullptr, uint32_t(0)); });
return undefined;
}
// throws 131989
Value w15398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90267 = c[0]; Value far7_90268 = c[1]; 
const Value t220682 = self; needObject(t220682); Value gl_90269 = get(t220682, NM(312), SITE(138125)); Value S37_90270 = ({ const Value t220684 = self; Value t220683 = get(t220684, NM(77), SITE(138126)); if (!truthy(t220683)) { t220683 = ({ const Value t220685[] = {Value(54.0)}; construct(global(NM(510), SITE(138128)), t220685, uint32_t(1)); }); set(t220684, NM(77), t220683, SITE(138127)); } t220683; });
if (truthy(get(self, NM(924), SITE(138129)))) {
for (Walk t220686(get(self, NM(924), SITE(138130))); t220686.next();) { Value q2_90271 = t220686.now();
{
if ((!truthy(get(q2_90271, NM(122), SITE(138131))) || less(get(q2_90271, NM(337), SITE(138132)), far7_90268, 1))) {
continue;
}
double W8_90272 = ({ Value t220687 = get(get(q2_90271, NM(122), SITE(138133)), NM(4), SITE(138134)); (num(t220687) / num(get(q2_90271, NM(1302), SITE(138135)))); });
double j_90273 = 0.0;
for (Walk t220688(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220688.next();) { const Value t220689 = listOf(t220688.now()); Value u_90274 = element(t220689, 0.0); Value v_90275 = element(t220689, 1.0);
{
(void)({ double t220693 = ({ const double t220691 = j_90273; j_90273 = (t220691 + 1.0); t220691; }); ({ const double t220692 = ({ Value t220690 = get(q2_90271, NM(7), SITE(138136)); (num(t220690) - num(element(eye4_90267, 0.0))); }); put(S37_90270, Value(t220693), Value(t220692)); t220692; }); });
(void)({ double t220697 = ({ const double t220695 = j_90273; j_90273 = (t220695 + 1.0); t220695; }); ({ const double t220696 = ({ Value t220694 = get(q2_90271, NM(8), SITE(138137)); (num(t220694) - num(element(eye4_90267, 1.0))); }); put(S37_90270, Value(t220697), Value(t220696)); t220696; }); });
(void)({ double t220701 = ({ const double t220699 = j_90273; j_90273 = (t220699 + 1.0); t220699; }); ({ const double t220700 = ({ Value t220698 = get(q2_90271, NM(4), SITE(138138)); (num(t220698) - num(element(eye4_90267, 2.0))); }); put(S37_90270, Value(t220701), Value(t220700)); t220700; }); });
(void)({ const Value t220703 = u_90274; put(S37_90270, Value(({ const double t220702 = j_90273; j_90273 = (t220702 + 1.0); t220702; })), t220703); t220703; });
(void)({ double t220706 = ({ const double t220704 = j_90273; j_90273 = (t220704 + 1.0); t220704; }); ({ const double t220705 = (truthy(v_90275) ? (1.0 - (num(get(q2_90271, NM(3267), SITE(138139))) / W8_90272)) : 0.0); put(S37_90270, Value(t220706), Value(t220705)); t220705; }); });
(void)({ double t220709 = ({ const double t220707 = j_90273; j_90273 = (t220707 + 1.0); t220707; }); ({ const double t220708 = ((num(u_90274) - 0.5) * W8_90272); put(S37_90270, Value(t220709), Value(t220708)); t220708; }); });
(void)({ double t220712 = ({ const double t220710 = j_90273; j_90273 = (t220710 + 1.0); t220710; }); ({ const double t220711 = (truthy(v_90275) ? 0.0 : (W8_90272 - num(get(q2_90271, NM(3267), SITE(138140))))); put(S37_90270, Value(t220712), Value(t220711)); t220711; }); });
(void)({ const double t220714 = 0.0; put(S37_90270, Value(({ const double t220713 = j_90273; j_90273 = (t220713 + 1.0); t220713; })), Value(t220714)); t220714; });
(void)({ const double t220716 = 0.0; put(S37_90270, Value(({ const double t220715 = j_90273; j_90273 = (t220715 + 1.0); t220715; })), Value(t220716)); t220716; });
}
}
(void)({ const Value t220717 = gl_90269; ({ const Value t220718[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220717, NM(179), SITE(138141), t220718, uint32_t(2)); }); });
(void)({ const Value t220719 = gl_90269; ({ const Value t220720[] = {get(q2_90271, NM(122), SITE(138142))}; invoke(t220719, NM(919), SITE(138143), t220720, uint32_t(1)); }); });
(void)({ const Value t220721 = gl_90269; ({ const Value t220722[] = {TX(1354), S37_90270, Value(54.0)}; invoke(t220721, NM(790), SITE(138144), t220722, uint32_t(3)); }); });
}
}
}
return undefined;
}
// draw 133416
Value w15521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91144 = c[0]; Value K_91145 = c[1]; Value L3_91146 = c[2]; const Value t222845 = c[3]; needObject(t222845); Value E2_91147 = get(t222845, NM(426), SITE(140034)); Value V3_91148 = get(t222845, NM(2206), SITE(140035)); Value wind_91149 = get(t222845, NM(273), SITE(140036)); Value dt_91150 = get(t222845, NM(2413), SITE(140037)); Value px3_91151 = get(t222845, NM(1819), SITE(140038)); Value fw_91152 = get(t222845, NM(1670), SITE(140039)); Value y02_91153 = get(t222845, NM(224), SITE(140040)); Value grade_91154 = get(t222845, NM(391), SITE(140041)); 
Value h4_91155 = get(K_91145, NM(120), SITE(140042)); Value gl_91156 = get(self, NM(312), SITE(140043)); Value l_91157 = Value(array()); double r_91158 = ({ Value t222846 = get(h4_91155, NM(103), SITE(140044)); (num(t222846) * (1.0 - num(get(h4_91155, NM(889), SITE(140045))))); }); double q2_91159 = ({ Value t222847 = get(h4_91155, NM(103), SITE(140046)); (num(t222847) * num(get(h4_91155, NM(889), SITE(140047)))); }); Value WHITE32_91160 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_91161 = ({ const Value t222848 = K_91145; ({ const Value t222849[] = {get(L3_91146, NM(274), SITE(140048)), WHITE32_91160, Value((0.08 + (0.27 * num(get(L3_91146, NM(263), SITE(140049))))))}; invoke(t222848, NM(234), SITE(140050), t222849, uint32_t(3)); }); }); double day17_91162 = (0.35 + (0.65 * num(get(L3_91146, NM(263), SITE(140051)))));
if (truthy(({ const Value t222850 = get(K_91145, NM(124), SITE(140052)); truthy(t222850) ? t222850 : get(h4_91155, NM(249), SITE(140053)); }))) {
return Value(0.0);
}
(void)({ const Value t222853 = ({ const Value t222851[] = {({ Value t222852 = get(self, NM(895), SITE(140054)); add(t222852, Value(((less(dt_91150, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_91150)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_222, undefined, t222851, uint32_t(3)); }); set(self, NM(895), t222853, SITE(140055)); t222853; });
if ((r_91158 > 0.015)) {
{
Value c2_91169 = ({ const Value t222854 = K_91145; ({ const Value t222855[] = {sky2_91161, WHITE32_91160, Value((0.05 + (0.25 * num(get(L3_91146, NM(263), SITE(140056))))))}; invoke(t222854, NM(234), SITE(140057), t222855, uint32_t(3)); }); });
(void)({ const Value t222856 = l_91157; ({ const Value t222857[] = {listed({TX(13425), Value((0.12 + (0.7 * r_91158))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_91169, Value(0.62)}), listed({TX(13426), Value((0.15 + (0.85 * r_91158))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_91169, Value(0.5)}), listed({TX(13427), Value((0.1 + (0.7 * r_91158))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_91169, Value(0.34)})}; invoke(t222856, NM(2), SITE(140058), t222857, uint32_t(3)); }); });
}
}
if ((q2_91159 > 0.02)) {
{
Value c2_91170 = ({ const Value t222862 = ({ const Value t222858 = K_91145; ({ const Value t222859[] = {({ const Value t222860 = K_91145; ({ const Value t222861[] = {get(L3_91146, NM(274), SITE(140059)), WHITE32_91160, Value((0.12 + (0.43 * num(get(L3_91146, NM(263), SITE(140060))))))}; invoke(t222860, NM(234), SITE(140061), t222861, uint32_t(3)); }); }), WHITE32_91160, Value((0.08 + (0.67 * num(get(L3_91146, NM(263), SITE(140062))))))}; invoke(t222858, NM(234), SITE(140063), t222859, uint32_t(3)); }); }); ({ const Value t222863[] = {Value(function(w15522, "", 1, {Value(day17_91162)}, 2))}; invoke(t222862, NM(16), SITE(140064), t222863, uint32_t(1)); }); }); Value st4_91171 = ({ const Value t222864 = get(h4_91155, NM(1181), SITE(140065)); truthy(t222864) ? t222864 : Value(0.0); }); double f3_91172 = (1.15 + (1.1 * num(st4_91171)));
(void)({ const Value t222865 = l_91157; ({ const Value t222866[] = {listed({TX(13428), Value((0.08 + (0.5 * q2_91159))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_91172), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_91170, Value(0.92), Value(0.5)}), listed({TX(13429), Value((0.2 + (0.8 * q2_91159))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_91172 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_91170, Value(0.9), Value(0.4)}), listed({TX(13430), Value((0.2 + (0.8 * q2_91159))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_91172 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_91170, Value(0.75), Value(0.3)})}; invoke(t222865, NM(2), SITE(140066), t222866, uint32_t(3)); }); });
}
}
if (less(get(h4_91155, NM(1255), SITE(140067)), Value(0.03), 1)) {
{
Value c2_91174 = ({ const Value t222869 = ({ const Value t222867 = K_91145; ({ const Value t222868[] = {get(L3_91146, NM(48), SITE(140068)), WHITE32_91160, Value(0.75)}; invoke(t222867, NM(234), SITE(140069), t222868, uint32_t(3)); }); }); ({ const Value t222870[] = {Value(function(w15523, "", 1, {Value(day17_91162)}, 2))}; invoke(t222869, NM(16), SITE(140070), t222870, uint32_t(1)); }); });
(void)({ const Value t222871 = l_91157; ({ const Value t222872[] = {listed({TX(13431), Value((0.05 + (0.16 * num(get(h4_91155, NM(1255), SITE(140071)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_91174, Value(0.95)}), listed({TX(13432), Value((0.1 + (0.4 * num(get(h4_91155, NM(1255), SITE(140072)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_91174, Value(0.85)})}; invoke(t222871, NM(2), SITE(140073), t222872, uint32_t(2)); }); });
}
}
if (less(get(h4_91155, NM(189), SITE(140074)), Value(0.06), 1)) {
{
Value c2_91176 = ({ const Value t222873 = L3_91146; ({ const Value t222874[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t222873, NM(267), SITE(140075), t222874, uint32_t(1)); }); });
(void)({ const Value t222875 = l_91157; ({ const Value t222876[] = {listed({TX(13433), Value((0.1 + (0.5 * num(get(h4_91155, NM(189), SITE(140076)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_91176, Value(0.55), Value(0.5)}), listed({TX(13434), Value((0.2 + (0.7 * num(get(h4_91155, NM(189), SITE(140077)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_91176, Value(0.4), Value(0.6)})}; invoke(t222875, NM(2), SITE(140078), t222876, uint32_t(2)); }); });
}
}
Value blow3_91163 = ({ const Value t222877[] = {Value(({ Value t222878 = element(wind_91149, 0.0); Jhypot(num(t222878), num(element(wind_91149, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_225, undefined, t222877, uint32_t(3)); }); Value R3_91164 = ({ Value t222880; t222880 = ({ const Value t222881 = get(K_91145, NM(372), SITE(140079)); if (t222881.none()) goto L222879; element(t222881, get(h4_91155, NM(376), SITE(140080))); }); L222879: t222880; }); double green4_91165 = (truthy(({ const Value t222889 = ({ Value t222884; t222884 = ({ const Value t222885 = R3_91164; if (t222885.none()) goto L222883; get(t222885, NM(478), SITE(140083)); }); L222883: t222884; }); truthy(t222889) ? t222889 : ({ Value t222887; t222887 = ({ const Value t222888 = R3_91164; if (t222888.none()) goto L222886; get(t222888, NM(1409), SITE(140084)); }); L222886: t222887; }); })) ? 0.0 : (less(get(K_91145, NM(280), SITE(140082)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t222882 = get(K_91145, NM(276), SITE(140081)); truthy(t222882) ? t222882 : Value(0.0); })))));
if (((less(blow3_91163, Value(0.03), 1) && (green4_91165 > 0.05)) && !less(get(h4_91155, NM(2906), SITE(140085)), Value(0.4), 1))) {
{
Value C5_91177 = (less(get(K_91145, NM(280), SITE(140086)), Value(0.2), 1) ? G.GOLD4_4080 : G.LEAF5_4079);
(void)({ const Value t222890 = C5_91177; ({ const Value t222891[] = {Value(function(w15524, "", 2, {l_91157, blow3_91163, Value(green4_91165), L3_91146}, 2))}; invoke(t222890, NM(21), SITE(140087), t222891, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_91157, SITE(140088)))) {
return Value(0.0);
}
Value g_91166 = get(gl_91156, NM(236), SITE(140089));
double n3_91167 = 0.0;
(void)({ const Value t222892 = gl_91156; ({ const Value t222893[] = {TX(13389), made(SHAPE(2062), {px3_91151})}; invoke(t222892, NM(599), SITE(140090), t222893, uint32_t(2)); }); });
(void)({ const Value t222894 = g_91166; ({ const Value t222895[] = {Value(false)}; invoke(t222894, NM(1675), SITE(140091), t222895, uint32_t(1)); }); });
for (Walk t222896(l_91157); t222896.next();) { const Value t222897 = listOf(t222896.now()); Value id_91180 = element(t222897, 0.0); Value share6_91181 = element(t222897, 1.0); Value box10_91182 = element(t222897, 2.0); Value fall3_91183 = element(t222897, 3.0); Value take3_91184 = element(t222897, 4.0); Value size2_91185 = element(t222897, 5.0); Value expo_91186 = element(t222897, 6.0); Value col_91187 = element(t222897, 7.0); Value a2_91188 = element(t222897, 8.0); Value t222898 = element(t222897, 9.0); if (t222898.undef()) t222898 = Value(0.0); Value wander2_91189 = t222898; Value t222899 = element(t222897, 10.0); if (t222899.undef()) t222899 = Value(0.0); Value leaf4_91190 = t222899;
{
Value w_91191 = ({ const Value t222901 = get(self, NM(80), SITE(140092)); const Value t222902 = id_91180; Value t222900 = element(t222901, t222902); if (!truthy(t222900)) { t222900 = made(SHAPE(2153), {Value(0.0), Value(0.0), Value(0.0)}); put(t222901, t222902, t222900); } t222900; }); Value v_91192 = listed({Value((num(element(wind_91149, 0.0)) * num(take3_91184))), Value((-num(fall3_91183))), Value((num(element(wind_91149, 2.0)) * num(take3_91184)))});
(void)({ const Value t222905 = ({ const Value t222903[] = {({ Value t222904 = get(w_91191, NM(7), SITE(140093)); add(t222904, Value((num(element(v_91192, 0.0)) * num(dt_91150)))); }), element(box10_91182, 0.0)}; call(G.mod3_4077, undefined, t222903, uint32_t(2)); }); set(w_91191, NM(7), t222905, SITE(140094)); t222905; });
(void)({ const Value t222908 = ({ const Value t222906[] = {({ Value t222907 = get(w_91191, NM(8), SITE(140095)); add(t222907, Value((num(element(v_91192, 1.0)) * num(dt_91150)))); }), element(box10_91182, 1.0)}; call(G.mod3_4077, undefined, t222906, uint32_t(2)); }); set(w_91191, NM(8), t222908, SITE(140096)); t222908; });
(void)({ const Value t222911 = ({ const Value t222909[] = {({ Value t222910 = get(w_91191, NM(108), SITE(140097)); add(t222910, Value((num(element(v_91192, 2.0)) * num(dt_91150)))); }), element(box10_91182, 2.0)}; call(G.mod3_4077, undefined, t222909, uint32_t(2)); }); set(w_91191, NM(108), t222911, SITE(140098)); t222911; });
double m3_91193 = Jround(({ double t222914 = ({ Value t222913 = ({ const Value t222912[] = {share6_91181}; call(G.clamp4_222, undefined, t222912, uint32_t(1)); }); (num(t222913) * G.MOST14_4078); }); (t222914 * num(get(self, NM(895), SITE(140099)))); }));
if ((m3_91193 < 4.0)) {
continue;
}
(void)(n3_91167 = (n3_91167 + m3_91193));
double ahead3_91194 = 0.36; Value C5_91195 = listed({Value((({ Value t222915 = element(fw_91152, 0.0); (num(t222915) * num(element(box10_91182, 0.0))); }) * ahead3_91194)), Value((num(element(box10_91182, 1.0)) * 0.22)), Value((({ Value t222916 = element(fw_91152, 2.0); (num(t222916) * num(element(box10_91182, 2.0))); }) * ahead3_91194))});
(void)({ const Value t222917 = gl_91156; ({ const Value t222918[] = {TX(51), box10_91182}; invoke(t222917, NM(179), SITE(140100), t222918, uint32_t(2)); }); });
(void)({ const Value t222919 = gl_91156; ({ const Value t222920[] = {TX(4889), listed({({ const Value t222921[] = {Value(({ Value t222922 = get(w_91191, NM(7), SITE(140101)); (num(t222922) - num(element(E2_91147, 0.0))); })), element(box10_91182, 0.0)}; call(G.mod3_4077, undefined, t222921, uint32_t(2)); }), ({ const Value t222923[] = {Value(({ Value t222924 = get(w_91191, NM(8), SITE(140102)); (num(t222924) - num(element(E2_91147, 1.0))); })), element(box10_91182, 1.0)}; call(G.mod3_4077, undefined, t222923, uint32_t(2)); }), ({ const Value t222925[] = {Value(({ Value t222926 = get(w_91191, NM(108), SITE(140103)); (num(t222926) - num(element(E2_91147, 2.0))); })), element(box10_91182, 2.0)}; call(G.mod3_4077, undefined, t222925, uint32_t(2)); })})}; invoke(t222919, NM(179), SITE(140104), t222920, uint32_t(2)); }); });
(void)({ const Value t222927 = gl_91156; ({ const Value t222928[] = {TX(1421), C5_91195}; invoke(t222927, NM(179), SITE(140105), t222928, uint32_t(2)); }); });
(void)({ const Value t222929 = gl_91156; ({ const Value t222930[] = {TX(13435), listed({Value((({ Value t222931 = element(v_91192, 0.0); (num(t222931) - num(element(V3_91148, 0.0))); }) * num(expo_91186))), Value((({ Value t222932 = element(v_91192, 1.0); (num(t222932) - num(element(V3_91148, 1.0))); }) * num(expo_91186))), Value((({ Value t222933 = element(v_91192, 2.0); (num(t222933) - num(element(V3_91148, 2.0))); }) * num(expo_91186)))})}; invoke(t222929, NM(179), SITE(140106), t222930, uint32_t(2)); }); });
(void)({ const Value t222934 = gl_91156; ({ const Value t222935[] = {TX(13436), listed({Value((num(element(col_91187, 0.0)) / 255.0)), Value((num(element(col_91187, 1.0)) / 255.0)), Value((num(element(col_91187, 2.0)) / 255.0)), a2_91188})}; invoke(t222934, NM(179), SITE(140107), t222935, uint32_t(2)); }); });
(void)({ const Value t222936 = gl_91156; ({ const Value t222937[] = {TX(13401), listed({size2_91185, wander2_91189, leaf4_91190, Value(0.0)})}; invoke(t222936, NM(179), SITE(140108), t222937, uint32_t(2)); }); });
(void)({ const Value t222938 = gl_91156; ({ const Value t222939[] = {get(self, NM(1733), SITE(140109)), Value(0.0), Value((m3_91193 * 6.0))}; invoke(t222938, NM(307), SITE(140110), t222939, uint32_t(3)); }); });
}
}
Value hit2_91168 = ((r_91158 > 0.05) ? ({ const Value t222940[] = {Value((r_91158 * 1.1))}; call(G.clamp4_222, undefined, t222940, uint32_t(1)); }) : (less(get(h4_91155, NM(1255), SITE(140112)), Value(0.05), 1) ? get(h4_91155, NM(1255), SITE(140111)) : Value(0.0)));
if (truthy(hit2_91168)) {
{
bool hail_91196 = (r_91158 <= 0.05); Value box10_91197 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_91198 = Jround(({ double t222941 = (num(hit2_91168) * 1500.0); (t222941 * num(get(self, NM(895), SITE(140113)))); })); Value c2_91199 = ({ const Value t222942 = K_91145; ({ const Value t222943[] = {sky2_91161, WHITE32_91160, Value((0.03 + (0.45 * num(get(L3_91146, NM(263), SITE(140114))))))}; invoke(t222942, NM(234), SITE(140115), t222943, uint32_t(3)); }); });
(void)({ const Value t222944 = gl_91156; ({ const Value t222945[] = {TX(51), box10_91197}; invoke(t222944, NM(179), SITE(140116), t222945, uint32_t(2)); }); });
(void)({ const Value t222946 = gl_91156; ({ const Value t222947[] = {TX(4889), listed({({ const Value t222948[] = {Value((-num(element(E2_91147, 0.0)))), Value(26.0)}; call(G.mod3_4077, undefined, t222948, uint32_t(2)); }), Value(0.0), ({ const Value t222949[] = {Value((-num(element(E2_91147, 2.0)))), Value(26.0)}; call(G.mod3_4077, undefined, t222949, uint32_t(2)); })})}; invoke(t222946, NM(179), SITE(140117), t222947, uint32_t(2)); }); });
(void)({ const Value t222950 = gl_91156; ({ const Value t222951[] = {TX(1421), listed({Value((num(element(fw_91152, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_91152, 2.0)) * 11.0))})}; invoke(t222950, NM(179), SITE(140118), t222951, uint32_t(2)); }); });
(void)({ const Value t222952 = gl_91156; ({ const Value t222953[] = {TX(13435), listed({Value((num(element(fw_91152, 0.0)) * num(grade_91154))), y02_91153, Value((num(element(fw_91152, 2.0)) * num(grade_91154)))})}; invoke(t222952, NM(179), SITE(140119), t222953, uint32_t(2)); }); });
(void)({ const Value t222954 = gl_91156; ({ const Value t222955[] = {TX(13436), listed({Value((num(element(c2_91199, 0.0)) / 255.0)), Value((num(element(c2_91199, 1.0)) / 255.0)), Value((num(element(c2_91199, 2.0)) / 255.0)), Value((hail_91196 ? 0.9 : 0.5))})}; invoke(t222954, NM(179), SITE(140120), t222955, uint32_t(2)); }); });
(void)({ const Value t222956 = gl_91156; ({ const Value t222957[] = {TX(13401), listed({Value((hail_91196 ? 0.012 : 0.03)), Value(0.0), Value((hail_91196 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t222956, NM(179), SITE(140121), t222957, uint32_t(2)); }); });
(void)({ const Value t222958 = gl_91156; ({ const Value t222959[] = {get(self, NM(1733), SITE(140122)), Value(0.0), Value((m3_91198 * 6.0))}; invoke(t222958, NM(307), SITE(140123), t222959, uint32_t(3)); }); });
}
}
(void)({ const Value t222960 = g_91166; ({ const Value t222961[] = {Value(true)}; invoke(t222960, NM(1675), SITE(140124), t222961, uint32_t(1)); }); });
(void)({ G.mix3_223; undefined; });
return Value(n3_91167);
}
// function 134021
Value w15571(const Call& c) { (void)c;   const Value L3_91396 = c.fn->held_()[0];  Value v_91402 = c[0]; Value i_91403 = c[1]; 
return Value(({ double t223426 = (0.6 * num(v_91402)); (t223426 + (0.4 * num(element(get(L3_91396, NM(314), SITE(140470)), i_91403)))); }));
}
// function 135067
Value w15700(const Call& c) { (void)c;   const Value u_92166 = c.fn->held_()[0]; const Value v_92167 = c.fn->held_()[1];  const Value t225552 = listOf(c[0]); Value x_92184 = element(t225552, 0.0); Value y_92185 = element(t225552, 1.0); 
return listed({add(u_92166, x_92184), add(v_92167, y_92185)});
}
// door 135494
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92269 = c[0]; 
(void)({ const Value t225997 = D9_92269; ({ const Value t225998[] = {TX(13520), TX(1424)}; invoke(t225997, NM(181), SITE(142418), t225998, uint32_t(2)); }); });
(void)({ const Value t225999 = D9_92269; ({ const Value t226000[] = {TX(13521), Value(0.7), TX(2549), Value(0.85)}; invoke(t225999, NM(183), SITE(142419), t226000, uint32_t(4)); }); });
(void)({ const Value t226001 = D9_92269; ({ const Value t226002[] = {({ const Value t226003 = D9_92269; ({ const Value t226004[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t226003, NM(82), SITE(142420), t226004, uint32_t(5)); }); }), TX(1424)}; invoke(t226001, NM(181), SITE(142421), t226002, uint32_t(2)); }); });
(void)({ const Value t226005 = D9_92269; ({ const Value t226006[] = {({ const Value t226007 = D9_92269; ({ const Value t226008[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t226007, NM(82), SITE(142422), t226008, uint32_t(5)); }); }), Value(0.5), TX(2549), Value(0.85)}; invoke(t226005, NM(47), SITE(142423), t226006, uint32_t(4)); }); });
(void)({ const Value t226009 = D9_92269; ({ const Value t226010[] = {({ const Value t226011 = D9_92269; ({ const Value t226012[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t226011, NM(82), SITE(142424), t226012, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t226009, NM(181), SITE(142425), t226010, uint32_t(4)); }); });
Value I2_92270 = TX(13522);
(void)({ const Value t226013 = D9_92269; ({ const Value t226014[] = {I2_92270, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t226013, NM(181), SITE(142426), t226014, uint32_t(2)); }); });
(void)({ const Value t226015 = D9_92269; ({ const Value t226016[] = {I2_92270, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226015, NM(236), SITE(142427), t226016, uint32_t(2)); }); });
(void)({ const Value t226017 = D9_92269; ({ const Value t226018[] = {TX(13523), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226017, NM(181), SITE(142428), t226018, uint32_t(4)); }); });
(void)({ const Value t226019 = D9_92269; ({ const Value t226020[] = {TX(13524), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t226019, NM(183), SITE(142429), t226020, uint32_t(5)); }); });
for (Walk t226021(listed({Value(18.0), Value(22.0), Value(26.0)})); t226021.next();) { Value b_92271 = t226021.now();
(void)({ const Value t226022 = D9_92269; ({ const Value t226023[] = {({ const Value t226024 = D9_92269; ({ const Value t226025[] = {b_92271, Value(20.6), add(b_92271, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t226024, NM(82), SITE(142430), t226025, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t226022, NM(181), SITE(142431), t226023, uint32_t(4)); }); });
}
(void)({ const Value t226026[] = {D9_92269, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4134, undefined, t226026, uint32_t(4)); });
return undefined;
}
// tone 136746
Value w15819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_92558 = c[0]; 
return Value(function(w15820, "", 1, {L3_92558}, 2));
}
// event 138516
Value w15963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_93182 = c[0]; Value t229082 = c[1]; if (t229082.undef()) t229082 = Value(0.0); Value a2_93183 = t229082; Value t229083 = c[2]; if (t229083.undef()) t229083 = Value(0.0); Value b_93184 = t229083; 
if ((!truthy(get(self, NM(422), SITE(144471))) || !truthy(get(self, NM(3158), SITE(144472))))) {
return undefined;
}
Value g_93185 = get(self, NM(3158), SITE(144473)); Value x_93186 = get(self, NM(222), SITE(144474)); Value v_93187 = get(self, NM(167), SITE(144475)); Value t_93188 = get(self, NM(939), SITE(144476)); Value e0_93189 = get(get(self, NM(128), SITE(144477)), NM(1916), SITE(144478));
if (equal(e_93182, Value(15.0))) {
(void)({ const Value t229084 = self; ({ const Value t229085[] = {a2_93183}; invoke(t229084, NM(858), SITE(144479), t229085, uint32_t(1)); }); });
}
if (equal(e_93182, Value(5.0))) {
(void)({ const Value t229086 = self; ({ const Value t229087[] = {({ const Value t229088 = b_93184; truthy(t229088) ? t229088 : Value(1.0); })}; invoke(t229086, NM(3443), SITE(144480), t229087, uint32_t(1)); }); });
}
if (equal(e_93182, Value(6.0))) {
(void)({ const Value t229089 = self; ({ const Value t229090[] = {({ const Value t229091 = b_93184; truthy(t229091) ? t229091 : Value(1.0); })}; invoke(t229089, NM(3444), SITE(144481), t229090, uint32_t(1)); }); });
}
if (equal(e_93182, Value(25.0))) {
(void)({ const double t229092 = 0.0; set(self, NM(3422), Value(t229092), SITE(144482)); t229092; });
}
if (equal(e_93182, Value(23.0))) {
(void)({ const bool t229093 = true; set(self, NM(350), Value(t229093), SITE(144483)); t229093; });
}
if (equal(e_93182, Value(16.0))) {
(void)({ const Value t229094 = b_93184; set(self, NM(3435), t229094, SITE(144484)); t229094; });
}
if (equal(e_93182, Value(101.0))) {
(void)({ const bool t229095 = true; set(self, NM(2007), Value(t229095), SITE(144485)); t229095; });
}
if (equal(e_93182, Value(102.0))) {
(void)({ const bool t229096 = true; set(self, NM(2008), Value(t229096), SITE(144486)); t229096; });
}
if (truthy(({ const Value t229102 = ({ const Value t229100 = ({ const Value t229099 = ({ const Value t229098 = ({ const bool t229097 = less(e_93182, Value(100.0), 1); !t229097 ? Value(t229097) : get(self, NM(2340), SITE(144487)); }); !truthy(t229098) ? t229098 : Value(!truthy(lengthOf(get(self, NM(129), SITE(144488)), SITE(144489)))); }); !truthy(t229099) ? t229099 : Value(!truthy(get(self, NM(1982), SITE(144490)))); }); !truthy(t229100) ? t229100 : get(get(self, NM(2408), SITE(144491)), NM(1102), SITE(144492)); }); !truthy(t229102) ? t229102 : Value(!truthy(({ const Value t229101 = get(self, NM(2857), SITE(144493)); !truthy(t229101) ? t229101 : Value(equal(get(get(self, NM(2857), SITE(144494)), NM(56), SITE(144495)), TX(13725))); }))); }))) {
(void)({ const Value t229103 = made(SHAPE(2197), {Value(0.0), (equal(e_93182, Value(101.0)) ? TX(13725) : TX(959))}); set(self, NM(2857), t229103, SITE(144496)); t229103; });
}
if (equal(e_93182, Value(13.0))) {
(void)({ const Value t229104 = made(SHAPE(2198), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_93185, NM(1773), SITE(144497)), NM(8), SITE(144498)), Value(0.5), Value(1.0)}); set(self, NM(1773), t229104, SITE(144499)); t229104; });
}
if (equal(e_93182, Value(14.0))) {
(void)({ const Value t229105 = made(SHAPE(2199), {Value(0.0), Value(true), Value((num(add(x_93186, get(get(g_93185, NM(1773), SITE(144500)), NM(7), SITE(144501)))) - 3.0)), Value(1.4), Value((num(v_93187) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1773), t229105, SITE(144502)); t229105; });
}
if (equal(e_93182, Value(19.0))) {
(void)({ const double t229106 = 1.0; set(self, NM(202), Value(t229106), SITE(144503)); t229106; });
}
if (truthy(({ const Value t229108 = ({ const bool t229107 = equal(e_93182, Value(7.0)); !t229107 ? Value(t229107) : get(get(self, NM(3420), SITE(144504)), NM(2117), SITE(144505)); }); !truthy(t229108) ? t229108 : Value(less(get(get(get(self, NM(3420), SITE(144506)), NM(2117), SITE(144507)), NM(2051), SITE(144508)), Value(0.0), 1)); }))) {
(void)({ const double t229109 = 1.0; set(self, NM(3430), Value(t229109), SITE(144509)); t229109; });
}
if (equal(e_93182, Value(20.0))) {
{
(void)({ const double t229110 = 1.6; set(self, NM(202), Value(t229110), SITE(144510)); t229110; });
{ double n3_93190 = 0.0;
for (; (n3_93190 < 9.0); (n3_93190 = (n3_93190 + 1.0))) {
(void)({ const Value t229112 = self; ({ const Value t229113[] = {Value(2.0), add(x_93186, e0_93189), Value((num(get(g_93185, NM(428), SITE(144511))) * 0.6)), add(v_93187, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t229112, NM(795), SITE(144512), t229113, uint32_t(7)); }); });
} }
(void)({ const Value t229114 = get(self, NM(2408), SITE(144513)); const Value t229116 = get(t229114, NM(3442), SITE(144514)); const double t229117 = (num(t229116) - 0.5); set(t229114, NM(3442), Value(t229117), SITE(144515)); t229117; });
}
}
if ((equal(e_93182, Value(21.0)) && less(({ const Value t229118 = get(t_93188, NM(2515), SITE(144516)); !t229118.none() ? t229118 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_93191 = 0.0;
for (; (n3_93191 < 5.0); (n3_93191 = (n3_93191 + 1.0))) {
(void)({ const Value t229120 = self; ({ const Value t229121[] = {Value((truthy(get(get(self, NM(3420), SITE(144517)), NM(2022), SITE(144518))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t229120, NM(3446), SITE(144519), t229121, uint32_t(3)); }); });
} }
}
if (equal(e_93182, Value(22.0))) {
(void)({ const Value t229122 = get(self, NM(2408), SITE(144520)); const Value t229124 = get(t229122, NM(3442), SITE(144521)); const Value t229125 = add(t229124, Value(((equal(get(self, NM(1848), SITE(144522)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t229122, NM(3442), t229125, SITE(144523)); t229125; });
}
if ((equal(e_93182, Value(2.0)) || equal(e_93182, Value(3.0)))) {
(void)({ const Value t229126 = get(self, NM(2408), SITE(144524)); const Value t229128 = get(t229126, NM(3442), SITE(144525)); const Value t229129 = add(t229128, Value((0.25 * num(call(G.bi_3468, undefined, nullptr, uint32_t(0)))))); set(t229126, NM(3442), t229129, SITE(144526)); t229129; });
}
if (truthy(({ const bool t229130 = equal(e_93182, Value(24.0)); !t229130 ? Value(t229130) : get(self, NM(872), SITE(144527)); }))) {
{
(void)({ const Value t229131 = made(SHAPE(2200), {Value(0.0), Value((equal(get(self, NM(1848), SITE(144528)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2071), t229131, SITE(144529)); t229131; });
Value wx_93192 = add(x_93186, (truthy(get(get(self, NM(2071), SITE(144532)), NM(53), SITE(144533))) ? get(g_93185, NM(359), SITE(144530)) : get(g_93185, NM(555), SITE(144531)))); double s2_93193 = Jmax(4.0, std::fabs(num(({ const Value t229132 = get(self, NM(3447), SITE(144534)); truthy(t229132) ? t229132 : Value(0.0); }))));
{ double n3_93194 = 0.0;
for (; (n3_93194 < 12.0); (n3_93194 = (n3_93194 + 1.0))) {
(void)({ const Value t229134 = self; ({ const Value t229135[] = {get(G.BIT_3475, NM(1169), SITE(144535)), Value(({ double t229136 = (num(wx_93192) - 0.1); (t229136 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t229138 = ((-s2_93193) * num(({ const Value t229137[] = {Value(0.03), Value(0.24)}; call(G.between3_3469, undefined, t229137, uint32_t(2)); }))); (t229138 + ((n3_93194 > 8.0) ? (s2_93193 * 0.25) : 0.0)); })), ({ const Value t229139[] = {Value(1.0), Value(5.5)}; call(G.between3_3469, undefined, t229139, uint32_t(2)); }), ((n3_93194 < 2.0) ? ({ const Value t229140[] = {Value(0.48), Value(0.66)}; call(G.between3_3469, undefined, t229140, uint32_t(2)); }) : ((n3_93194 < 5.0) ? ({ const Value t229141[] = {Value(0.2), Value(0.32)}; call(G.between3_3469, undefined, t229141, uint32_t(2)); }) : ({ const Value t229142[] = {Value(0.06), Value(0.13)}; call(G.between3_3469, undefined, t229142, uint32_t(2)); }))), Value(((n3_93194 < 5.0) ? 0.05 : 0.04))}; invoke(t229134, NM(3159), SITE(144536), t229135, uint32_t(7)); }); });
} }
{ double n3_93195 = 0.0;
for (; (n3_93195 < 12.0); (n3_93195 = (n3_93195 + 1.0))) {
(void)({ const Value t229144 = self; ({ const Value t229145[] = {Value(0.0), wx_93192, Value(0.2), Value((-num(({ const Value t229146[] = {Value(0.0), Value(3.0)}; call(G.between3_3469, undefined, t229146, uint32_t(2)); })))), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229144, NM(795), SITE(144537), t229145, uint32_t(6)); }); });
} }
(void)({ const Value t229147 = get(self, NM(2408), SITE(144538)); const Value t229149 = get(t229147, NM(3442), SITE(144539)); const Value t229150 = add(t229149, Value(0.5)); set(t229147, NM(3442), t229150, SITE(144540)); t229150; });
(void)({ const Value t229151 = get(self, NM(2408), SITE(144541)); const Value t229153 = get(t229151, NM(3441), SITE(144542)); const double t229154 = (num(t229153) - 0.4); set(t229151, NM(3441), Value(t229154), SITE(144543)); t229154; });
}
} else {
if (equal(e_93182, Value(24.0))) {
{
(void)({ const Value t229155 = made(SHAPE(2200), {Value(0.0), Value((equal(get(self, NM(1848), SITE(144544)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2071), t229155, SITE(144545)); t229155; });
Value wx_93196 = add(x_93186, (truthy(get(get(self, NM(2071), SITE(144548)), NM(53), SITE(144549))) ? get(g_93185, NM(359), SITE(144546)) : get(g_93185, NM(555), SITE(144547))));
{ double n3_93197 = 0.0;
for (; (n3_93197 < 10.0); (n3_93197 = (n3_93197 + 1.0))) {
(void)({ const Value t229157 = self; ({ const Value t229158[] = {get(G.BIT_3475, NM(1169), SITE(144550)), add(wx_93196, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_93187) * num(({ const Value t229159[] = {Value(0.4), Value(0.95)}; call(G.between3_3469, undefined, t229159, uint32_t(2)); })))), ({ const Value t229160[] = {Value(1.0), Value(5.0)}; call(G.between3_3469, undefined, t229160, uint32_t(2)); }), ((n3_93197 < 2.0) ? ({ const Value t229161[] = {Value(0.45), Value(0.7)}; call(G.between3_3469, undefined, t229161, uint32_t(2)); }) : ((n3_93197 < 5.0) ? ({ const Value t229162[] = {Value(0.18), Value(0.32)}; call(G.between3_3469, undefined, t229162, uint32_t(2)); }) : ({ const Value t229163[] = {Value(0.06), Value(0.13)}; call(G.between3_3469, undefined, t229163, uint32_t(2)); }))), Value(((n3_93197 < 5.0) ? 0.05 : 0.04))}; invoke(t229157, NM(3159), SITE(144551), t229158, uint32_t(7)); }); });
} }
{ double n3_93198 = 0.0;
for (; (n3_93198 < 12.0); (n3_93198 = (n3_93198 + 1.0))) {
(void)({ const Value t229165 = self; ({ const Value t229166[] = {Value(0.0), wx_93196, Value(0.2), Value(({ double t229167 = (num(v_93187) * 0.6); (t229167 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229165, NM(795), SITE(144552), t229166, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 139821
Value w16038(const Call& c) { (void)c;   const Value x_93826 = c.fn->held_()[0]; const Value P14_93834 = c.fn->held_()[1]; const Value k_93829 = c.fn->held_()[2]; const Value hx7_93839 = c.fn->held_()[3]; const double C1_93837 = num(c.fn->held_()[4]); const double S110_93838 = num(c.fn->held_()[5]); const double hy2_93840 = num(c.fn->held_()[6]);  Value p_93855 = c[0]; 
return ({ const Value t231370 = x_93826; ({ Arr* t231371 = array(1); spread(t231371, f16035(p_93855, 0.012, P14_93834, k_93829, hx7_93839, C1_93837, S110_93838, hy2_93840)); const Value t231371r = invoke(t231370, NM(165), SITE(146414), t231371->a, uint32_t(t231371->n)); keep(t231371); t231371r; }); });
}
// level 141058
Value w16132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94519 = c[0]; Value box10_94520 = c[1]; Value q2_94521 = c[2]; 
if (!truthy(get(q2_94521, NM(1343), SITE(147871)))) {
return get(q2_94521, NM(274), SITE(147872));
}
if (({ Value t233017 = get(box10_94520, NM(182), SITE(147873)); less(t233017, Value((num(get(box10_94520, NM(4), SITE(147874))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_94522 = ({ const Value t233018 = get(q2_94521, NM(188), SITE(147875)); !t233018.none() ? t233018 : Value(6.0); }); Value C5_94523 = ({ const bool t233022 = equal(get(q2_94521, NM(1343), SITE(147876)), Value(2.0)); !t233022 ? Value(t233022) : ({ Value t233020; t233020 = ({ const Value t233021 = element(G.ENDS_3971, i_94519); if (t233021.none()) goto L233019; get(t233021, NM(1451), SITE(147877)); }); L233019: t233020; }); }); Value D9_94524 = ({ Value t233024; t233024 = ({ const Value t233025 = C5_94523; if (t233025.none()) goto L233023; get(t233025, NM(2054), SITE(147878)); }); L233023: t233024; });
if (truthy(({ const Value t233026 = C5_94523; !truthy(t233026) ? t233026 : Value(!truthy(D9_94524)); }))) {
return ({ 0.0; undefined; });
}
double y_94525 = (truthy(C5_94523) ? ({ double t233034 = ({ double t233030 = (num(get(box10_94520, NM(182), SITE(147879))) - num(foot8_94522)); (t233030 - ({ double t233029 = ({ double t233027 = (num(element(D9_94524, 2.0)) * 1.16); (t233027 - num(element(D9_94524, 1.0))); }); (t233029 * num(({ const Value t233028[] = {box10_94520}; call(G.scaleOf_4299, undefined, t233028, uint32_t(1)); }))); })); }); Jmin(t233034, (-num(({ const Value t233031 = G.Cab_4172; ({ const Value t233032[] = {i_94519, box10_94520, ({ const Value t233033[] = {box10_94520}; call(G.scaleOf_4299, undefined, t233033, uint32_t(1)); }), made(SHAPE(2224), {Value(1.0), Value(function(w16133, "floor", 2, {foot8_94522, box10_94520}, 2))})}; invoke(t233031, NM(3513), SITE(147880), t233032, uint32_t(4)); }); })))); }) : ({ double t233035 = (num(get(box10_94520, NM(182), SITE(147881))) - num(foot8_94522)); (t233035 - (0.29 * num(get(box10_94520, NM(4), SITE(147882))))); }));
Value low9_94526 = ({ const Value t233036[] = {Value((y_94525 / num(get(box10_94520, NM(182), SITE(147883))))), Value((truthy(C5_94523) ? 0.26 : 0.4)), Value((truthy(C5_94523) ? 0.64 : (truthy(({ const Value t233037[] = {i_94519}; call(G.lensOf_4188, undefined, t233037, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_4297, undefined, t233036, uint32_t(3)); });
double up6_94527 = ({ double t233039 = ({ Value t233038 = get(self, NM(380), SITE(147884)); (num(t233038) * num(get(self, NM(380), SITE(147885)))); }); (t233039 * (3.0 - (2.0 * num(get(self, NM(380), SITE(147886)))))); }); double high4_94528 = Jmin(num(low9_94526), G.HIGH4_4301);
if (truthy(({ const Value t233042 = ({ const Value t233041 = C5_94523; !truthy(t233041) ? t233041 : ({ const Value t233040 = get(q2_94521, NM(470), SITE(147887)); truthy(t233040) ? t233040 : Value(less(get(self, NM(380), SITE(147888)), Value(0.0), 1)); }); }); !truthy(t233042) ? t233042 : Value(less(Value(high4_94528), low9_94526, 0)); }))) {
(void)({ const Value t233043 = listed({Value((high4_94528 * num(get(box10_94520, NM(182), SITE(147889))))), Value((num(low9_94526) * num(get(box10_94520, NM(182), SITE(147890)))))}); set(self, NM(168), t233043, SITE(147891)); t233043; });
}
return (truthy(C5_94523) ? add(low9_94526, Value(((high4_94528 - num(low9_94526)) * up6_94527))) : low9_94526);
}
// floor 141063
Value w16133(const Call& c) { (void)c;   const Value foot8_94522 = c.fn->held_()[0]; const Value box10_94520 = c.fn->held_()[1];  Value a2_94529 = c[0]; Value b_94530 = c[1]; 
return Value(((less(b_94530, Value(0.06), 0) || less(a2_94529, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t233044 = add(foot8_94522, Value(2.0)); (num(t233044) / num(get(box10_94520, NM(182), SITE(147892)))); }))));
}
// flat10 141421
Value w16180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_94707 = c.fn->held_()[0]; const Value dt_94706 = c.fn->held_()[1]; const Value mo_94733 = c.fn->held_()[2]; const double k_94738 = num(c.fn->held_()[3]); const double high4_94725 = num(c.fn->held_()[4]); const Value w_94708 = c.fn->held_()[5]; const Value h4_94709 = c.fn->held_()[6]; const Value lane3_94742 = c.fn->held_()[7]; const Value ve_94744 = c.fn->held_()[8]; const Value t_94704 = c.fn->held_()[9]; const Value top2_94724 = c.fn->held_()[10]; const double eye4_94739 = num(c.fn->held_()[11]); const bool on13_94731 = truthy(c.fn->held_()[12]); const Value cam_94732 = c.fn->held_()[13]; const double k0_94729 = num(c.fn->held_()[14]); const Value FIN_94710 = c.fn->held_()[15]; const Value X_94740 = c.fn->held_()[16]; const Value end_94711 = c.fn->held_()[17]; const Value sky2_94728 = c.fn->held_()[18]; const Value wide4_94714 = c.fn->held_()[19]; const Value f3_94713 = c.fn->held_()[20]; const double H6_94726 = num(c.fn->held_()[21]); const Value rival_94705 = c.fn->held_()[22]; const Value pos_94712 = c.fn->held_()[23]; const Value sc_94730 = c.fn->held_()[24]; const bool help_94743 = truthy(c.fn->held_()[25]); const Value a2_94734 = c.fn->held_()[26];   
if (less(get(self, NM(2217), SITE(148845)), Value(0.01), 1)) {
{
(void)({ const Value t233929 = x_94707; invoke(t233929, NM(31), SITE(148846), nullptr, uint32_t(0)); });
(void)({ const Value t233930 = x_94707; ({ const Value t233931[] = {Value((({ double t233933 = std::sin((num(({ const Value t233932 = G.TICK_206; invoke(t233932, NM(939), SITE(148847), nullptr, uint32_t(0)); })) * 0.09)); (t233933 * num(get(self, NM(2217), SITE(148848)))); }) * 7.0)), Value((({ double t233935 = std::cos((num(({ const Value t233934 = G.TICK_206; invoke(t233934, NM(939), SITE(148849), nullptr, uint32_t(0)); })) * 0.13)); (t233935 * num(get(self, NM(2217), SITE(148850)))); }) * 5.0))}; invoke(t233930, NM(180), SITE(148851), t233931, uint32_t(2)); }); });
(void)({ const Value t233936 = self; const Value t233938 = get(t233936, NM(2217), SITE(148852)); const double t233939 = (num(t233938) * (1.0 - (num(dt_94706) * 3.0))); set(t233936, NM(2217), Value(t233939), SITE(148853)); t233939; });
}
} else {
{
(void)({ const Value t233940 = x_94707; invoke(t233940, NM(31), SITE(148854), nullptr, uint32_t(0)); });
if (truthy(get(mo_94733, NM(101), SITE(148855)))) {
(void)({ const Value t233941 = x_94707; ({ const Value t233942[] = {get(mo_94733, NM(237), SITE(148856)), get(mo_94733, NM(238), SITE(148857))}; invoke(t233941, NM(180), SITE(148858), t233942, uint32_t(2)); }); });
}
}
}
Value smear_94767 = ({ const Value t233943 = mo_94733; ({ const Value t233944[] = {Value(k_94738)}; invoke(t233943, NM(370), SITE(148859), t233944, uint32_t(1)); }); }); double thin2_94768 = (1.0 / (1.0 + (num(smear_94767) / 9.0)));
(void)({ const Value t233945 = x_94707; invoke(t233945, NM(159), SITE(148860), nullptr, uint32_t(0)); });
(void)({ const Value t233946 = x_94707; ({ const Value t233947[] = {Value(0.0), Value(high4_94725), w_94708, Value((num(h4_94709) - high4_94725))}; invoke(t233946, NM(214), SITE(148861), t233947, uint32_t(4)); }); });
(void)({ const Value t233948 = x_94707; invoke(t233948, NM(290), SITE(148862), nullptr, uint32_t(0)); });
double foot8_94769 = (num(element(lane3_94742, 0.0)) - (0.85 * k_94738));
if (truthy(ve_94744)) {
{
(void)({ const Value t233950 = ({ const Value t233949 = get(t_94704, NM(1402), SITE(148863)); !t233949.none() ? t233949 : Value((num(get(t_94704, NM(1830), SITE(148864))) / 3.6)); }); set(ve_94744, NM(167), t233950, SITE(148865)); t233950; });
Value b_94774 = made(SHAPE(1927), {Value(0.0), Value(high4_94725), w_94708, Value((num(h4_94709) - high4_94725))}); double ms_94775 = Jmin(1.0, ((0.5 * (foot8_94769 - num(top2_94724))) / (1.92 * k_94738)));
(void)({ const Value t233951 = ve_94744; ({ const Value t233952[] = {x_94707, b_94774, made(SHAPE(2248), {element(lane3_94742, 1.0), Value((foot8_94769 - (0.25 * k_94738))), Value(k_94738), Value(eye4_94739), (on13_94731 ? get(cam_94732, NM(53), SITE(148866)) : Value(0.36)), Value(k0_94729)})}; invoke(t233951, NM(533), SITE(148867), t233952, uint32_t(3)); }); });
(void)({ const Value t233953 = ve_94744; ({ const Value t233954[] = {Value(foot8_94769), FIN_94710, Value((k_94738 * ms_94775))}; invoke(t233953, NM(1702), SITE(148868), t233954, uint32_t(3)); }); });
(void)({ const Value t233955 = ve_94744; ({ const Value t233956[] = {Value(foot8_94769), h4_94709}; invoke(t233955, NM(423), SITE(148869), t233956, uint32_t(2)); }); });
(void)({ const Value t233957 = ve_94744; ({ const Value t233958[] = {FIN_94710, Value(k_94738)}; invoke(t233957, NM(1012), SITE(148870), t233958, uint32_t(2)); }); });
(void)({ const Value t233959 = ve_94744; ({ const Value t233960[] = {listed({listed({element(lane3_94742, 0.0), Value(5.0)}), listed({element(lane3_94742, 1.0), Value(6.0)})}), Value(k_94738)}; invoke(t233959, NM(2650), SITE(148871), t233960, uint32_t(2)); }); });
(void)({ const Value t233961 = ve_94744; ({ const Value t233962[] = {x_94707, Value(0.0), Value(k_94738), Value(foot8_94769)}; invoke(t233961, NM(1494), SITE(148872), t233962, uint32_t(4)); }); });
}
}
double m0_94770 = (std::floor((eye4_94739 / 5.0)) * 5.0);
if (truthy(get(mo_94733, NM(101), SITE(148873)))) {
{
(void)({ const Value t233963 = mo_94733; ({ const Value t233964[] = {x_94707, X_94740, Value(eye4_94739), Value(k_94738), w_94708, add(element(lane3_94742, 0.0), Value(9.0)), Value((num(element(lane3_94742, 1.0)) - 9.0)), (truthy(ve_94744) ? get(ve_94744, NM(955), SITE(148874)) : TX(13789)), Value(7.0)}; invoke(t233963, NM(364), SITE(148875), t233964, uint32_t(9)); }); });
(void)({ const Value t233965 = mo_94733; ({ const Value t233966[] = {x_94707, X_94740, Value(eye4_94739), Value(k_94738), w_94708, add(element(lane3_94742, 1.0), Value(9.0)), add(h4_94709, Value(4.0)), (truthy(ve_94744) ? get(ve_94744, NM(955), SITE(148876)) : TX(13789)), Value(3.0)}; invoke(t233965, NM(364), SITE(148877), t233966, uint32_t(9)); }); });
}
}
Value plain11_94771 = ({ const Value t233971 = ({ Value t233968; t233968 = ({ const Value t233970 = get(({ const Value t233969 = ve_94744; if (t233969.none()) goto L233967; get(t233969, NM(988), SITE(148878)); }), NM(1746), SITE(148879)); if (t233970.none()) goto L233967; get(t233970, NM(552), SITE(148880)); }); L233967: t233968; }); !truthy(t233971) ? t233971 : get(get(ve_94744, NM(988), SITE(148881)), NM(1746), SITE(148882)); });
(void)({ const Value t233972 = lane3_94742; ({ const Value t233973[] = {Value(function(w16181, "", 2, {ve_94744, x_94707, plain11_94771, X_94740, w_94708, end_94711, Value(k_94738), Value(m0_94770), Value(eye4_94739), Value(thin2_94768), smear_94767, FIN_94710}, 2))}; invoke(t233972, NM(21), SITE(148883), t233973, uint32_t(1)); }); });

(void)({ Value t233974 = get(G.C_30, NM(250), SITE(148884)); f16182(Value(0.0), t233974, TX(13790), listed({Value(2.0), Value(3.0)}), X_94740, w_94708, x_94707, sky2_94728, ve_94744, foot8_94769, wide4_94714, h4_94709, lane3_94742, f3_94713, t_94704, eye4_94739, k_94738); });
(void)({ Value t233975 = get(G.C_30, NM(37), SITE(148885)); f16182(FIN_94710, t233975, TX(13791), listed({Value(5.0), Value(4.0)}), X_94740, w_94708, x_94707, sky2_94728, ve_94744, foot8_94769, wide4_94714, h4_94709, lane3_94742, f3_94713, t_94704, eye4_94739, k_94738); });
(void)({ Value t233976 = add(FIN_94710, Value((num(get(get(self, NM(1433), SITE(148886)), NM(1863), SITE(148887))) * 0.6))); Value t233977 = get(G.C_30, NM(36), SITE(148888)); f16182(t233976, t233977, TX(13792), listed({Value(2.0), Value(5.0)}), X_94740, w_94708, x_94707, sky2_94728, ve_94744, foot8_94769, wide4_94714, h4_94709, lane3_94742, f3_94713, t_94704, eye4_94739, k_94738); });
if (({ double t233978 = f16179(end_94711, eye4_94739, k_94738); less(Value(t233978), add(w_94708, Value(40.0)), 0); })) {
{
double p_94786 = f16179(end_94711, eye4_94739, k_94738); Value low9_94787 = (on13_94731 ? add(element(lane3_94742, 0.0), Value(1.0)) : h4_94709); Value under12_94788 = ({ const Value t233979 = wide4_94714; !truthy(t233979) ? t233979 : Value(((p_94786 + 14.0) > (num(w_94708) - num(get(f3_94713, NM(3530), SITE(148889)))))); });
if (!truthy(ve_94744)) {
{
(void)({ const Value t233980 = get(G.C_30, NM(1507), SITE(148890)); set(x_94707, NM(25), t233980, SITE(148891)); t233980; });
(void)({ const Value t233981 = x_94707; ({ const Value t233982[] = {Value(p_94786), Value((num(top2_94724) - 4.0)), w_94708, Value((H6_94726 + 8.0))}; invoke(t233981, NM(44), SITE(148892), t233982, uint32_t(4)); }); });
}
}
if (on13_94731) {
{
(void)({ const Value t233983 = TX(333); set(x_94707, NM(25), t233983, SITE(148893)); t233983; });
(void)({ const Value t233984 = x_94707; ({ const Value t233985[] = {Value(p_94786), element(lane3_94742, 1.0), w_94708, Value(1.0)}; invoke(t233984, NM(44), SITE(148894), t233985, uint32_t(4)); }); });
}
}
(void)({ const Value t233986 = get(G.C_30, NM(1097), SITE(148895)); set(x_94707, NM(158), t233986, SITE(148896)); t233986; });
(void)({ const double t233987 = 2.0; set(x_94707, NM(162), Value(t233987), SITE(148897)); t233987; });
if (truthy(under12_94788)) {
(void)({ const double t233988 = 0.25; set(x_94707, NM(45), Value(t233988), SITE(148898)); t233988; });
}
(void)({ const Value t233989 = x_94707; invoke(t233989, NM(159), SITE(148899), nullptr, uint32_t(0)); });
(void)({ const Value t233990 = x_94707; ({ const Value t233991[] = {Value(p_94786), sky2_94728}; invoke(t233990, NM(166), SITE(148900), t233991, uint32_t(2)); }); });
(void)({ const Value t233992 = x_94707; ({ const Value t233993[] = {Value(p_94786), low9_94787}; invoke(t233992, NM(165), SITE(148901), t233993, uint32_t(2)); }); });
{ Value y_94790 = sky2_94728;
for (; ({ Value t233995 = y_94790; less(t233995, Value((num(low9_94787) - 8.0)), 0); }); (void)(y_94790 = add(y_94790, Value(9.0)))) {
{
(void)({ const Value t233996 = x_94707; ({ const Value t233997[] = {Value(p_94786), add(y_94790, Value(9.0))}; invoke(t233996, NM(166), SITE(148902), t233997, uint32_t(2)); }); });
(void)({ const Value t233998 = x_94707; ({ const Value t233999[] = {Value((p_94786 + 9.0)), y_94790}; invoke(t233998, NM(165), SITE(148903), t233999, uint32_t(2)); }); });
}
} }
(void)({ const Value t234000 = x_94707; invoke(t234000, NM(163), SITE(148904), nullptr, uint32_t(0)); });
(void)({ const double t234001 = 1.0; set(x_94707, NM(45), Value(t234001), SITE(148905)); t234001; });
(void)({ const Value t234003 = ({ const Value t234002[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234002, uint32_t(2)); }); set(x_94707, NM(24), t234003, SITE(148906)); t234003; });
(void)({ const Value t234004 = get(G.C_30, NM(1097), SITE(148907)); set(x_94707, NM(25), t234004, SITE(148908)); t234004; });
bool late3_94789 = ((p_94786 + 62.0) > (num(w_94708) - num(get(f3_94713, NM(126), SITE(148909)))));
if (late3_94789) {
(void)({ const Value t234005 = TX(9); set(x_94707, NM(28), t234005, SITE(148910)); t234005; });
}
if (truthy(under12_94788)) { (void)0.0;
 } else { if (truthy(ve_94744)) { (void)({ const Value t234006 = ve_94744; ({ const Value t234007[] = {x_94707, TX(13793), Value((late3_94789 ? (p_94786 - 6.0) : (p_94786 + 14.0))), add(sky2_94728, Value(12.0)), get(G.C_30, NM(1097), SITE(148911))}; invoke(t234006, NM(37), SITE(148912), t234007, uint32_t(5)); }); });
 } else { (void)({ const Value t234008 = x_94707; ({ const Value t234009[] = {TX(13793), Value((late3_94789 ? (p_94786 - 6.0) : (p_94786 + 14.0))), add(sky2_94728, Value(12.0))}; invoke(t234008, NM(29), SITE(148913), t234009, uint32_t(3)); }); });
 }
 }
(void)({ const Value t234010 = TX(12); set(x_94707, NM(28), t234010, SITE(148914)); t234010; });
}
}
if ((f16179(Value((-G.BACK4_4308)), eye4_94739, k_94738) > (-40.0))) {
{
double p_94791 = f16179(Value((-G.BACK4_4308)), eye4_94739, k_94738); Value low9_94792 = (on13_94731 ? element(lane3_94742, 1.0) : h4_94709);
if (!truthy(ve_94744)) {
{
(void)({ const Value t234011 = get(G.C_30, NM(1507), SITE(148915)); set(x_94707, NM(25), t234011, SITE(148916)); t234011; });
(void)({ const Value t234012 = x_94707; ({ const Value t234013[] = {Value(0.0), Value((num(top2_94724) - 4.0)), Value(Jmax(0.0, p_94791)), Value((H6_94726 + 8.0))}; invoke(t234012, NM(44), SITE(148917), t234013, uint32_t(4)); }); });
}
}
(void)({ const Value t234014 = get(G.C_30, NM(1097), SITE(148918)); set(x_94707, NM(158), t234014, SITE(148919)); t234014; });
(void)({ const double t234015 = 2.0; set(x_94707, NM(162), Value(t234015), SITE(148920)); t234015; });
(void)({ const Value t234016 = x_94707; invoke(t234016, NM(159), SITE(148921), nullptr, uint32_t(0)); });
(void)({ const Value t234017 = x_94707; ({ const Value t234018[] = {Value(p_94791), sky2_94728}; invoke(t234017, NM(166), SITE(148922), t234018, uint32_t(2)); }); });
(void)({ const Value t234019 = x_94707; ({ const Value t234020[] = {Value(p_94791), low9_94792}; invoke(t234019, NM(165), SITE(148923), t234020, uint32_t(2)); }); });
{ Value y_94793 = sky2_94728;
for (; ({ Value t234022 = y_94793; less(t234022, Value((num(low9_94792) - 8.0)), 0); }); (void)(y_94793 = add(y_94793, Value(9.0)))) {
{
(void)({ const Value t234023 = x_94707; ({ const Value t234024[] = {Value(p_94791), y_94793}; invoke(t234023, NM(166), SITE(148924), t234024, uint32_t(2)); }); });
(void)({ const Value t234025 = x_94707; ({ const Value t234026[] = {Value((p_94791 - 9.0)), add(y_94793, Value(9.0))}; invoke(t234025, NM(165), SITE(148925), t234026, uint32_t(2)); }); });
}
} }
(void)({ const Value t234027 = x_94707; invoke(t234027, NM(163), SITE(148926), nullptr, uint32_t(0)); });
(void)({ const Value t234029 = ({ const Value t234028[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234028, uint32_t(2)); }); set(x_94707, NM(24), t234029, SITE(148927)); t234029; });
(void)({ const Value t234030 = get(G.C_30, NM(1097), SITE(148928)); set(x_94707, NM(25), t234030, SITE(148929)); t234030; });
if (truthy(ve_94744)) { (void)({ const Value t234031 = ve_94744; ({ const Value t234032[] = {x_94707, TX(13794), Value((p_94791 + 6.0)), add(sky2_94728, Value(12.0)), get(G.C_30, NM(1097), SITE(148930))}; invoke(t234031, NM(37), SITE(148931), t234032, uint32_t(5)); }); });
 } else { (void)({ const Value t234033 = x_94707; ({ const Value t234034[] = {TX(13794), Value((p_94791 + 6.0)), add(sky2_94728, Value(12.0))}; invoke(t234033, NM(29), SITE(148932), t234034, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_94705)) {
{
(void)({ Value t234051 = get(rival_94705, NM(56), SITE(148933)); double t234052 = f16179(get(rival_94705, NM(1755), SITE(148934)), eye4_94739, k_94738); Value t234053 = element(lane3_94742, 0.0); Value t234054 = get(rival_94705, NM(1755), SITE(148935)); f4737(x_94707, t234051, t234052, t234053, k_94738, t234054, made(SHAPE(2249), {Value(true), ({ const Value t234036 = rival_94705; Value t234035 = get(t234036, NM(3481), SITE(148936)); if (!truthy(t234035)) { t234035 = ({ const Value t234037[] = {get(rival_94705, NM(56), SITE(148938)), get(({ const Value t234039 = rival_94705; Value t234038 = get(t234039, NM(1021), SITE(148939)); if (!truthy(t234038)) { t234038 = ({ const Value t234040[] = {get(rival_94705, NM(56), SITE(148941)), ({ const Value t234041[] = {get(rival_94705, NM(64), SITE(148942))}; call(G.idOf_1269, undefined, t234041, uint32_t(1)); })}; call(G.other_1272, undefined, t234040, uint32_t(2)); }); set(t234039, NM(1021), t234038, SITE(148940)); } t234038; }), NM(128), SITE(148943))}; call(G.racer_1336, undefined, t234037, uint32_t(2)); }); set(t234036, NM(3481), t234035, SITE(148937)); } t234035; }), (truthy(ve_94744) ? ({ 0.0; undefined; }) : TX(13795)), ({ const Value t234043 = rival_94705; Value t234042 = get(t234043, NM(1021), SITE(148944)); if (!truthy(t234042)) { t234042 = ({ const Value t234044[] = {get(rival_94705, NM(56), SITE(148946)), ({ const Value t234045[] = {get(rival_94705, NM(64), SITE(148947))}; call(G.idOf_1269, undefined, t234045, uint32_t(1)); })}; call(G.other_1272, undefined, t234044, uint32_t(2)); }); set(t234043, NM(1021), t234042, SITE(148945)); } t234042; }), (truthy(get(mo_94733, NM(101), SITE(148954))) ? ({ const Value t234046 = mo_94733; ({ const Value t234047[] = {({ const Value t234048 = mo_94733; ({ const Value t234049[] = {get(rival_94705, NM(1755), SITE(148948)), dt_94706}; invoke(t234048, NM(480), SITE(148949), t234049, uint32_t(2)); }); }), get(element(get(({ Value t234050 = G.ART_1315; element(t234050, get(rival_94705, NM(56), SITE(148950))); }), NM(583), SITE(148951)), 0.0), NM(126), SITE(148952))}; invoke(t234046, NM(1459), SITE(148953), t234047, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t234056 = ({ const Value t234055[] = {Value(12.0)}; call(G.F_31, undefined, t234055, uint32_t(1)); }); set(x_94707, NM(24), t234056, SITE(148955)); t234056; });
(void)({ const Value t234057 = get(G.C_30, NM(250), SITE(148956)); set(x_94707, NM(25), t234057, SITE(148957)); t234057; });
double rx_94794 = f16179(get(rival_94705, NM(1755), SITE(148958)), eye4_94739, k_94738);
if ((((rx_94794 < 0.0) || less(Value(rx_94794), add(w_94708, Value(60.0)), 1)) && less(get(t_94704, NM(1756), SITE(148959)), Value(3.0), 0))) {
{
(void)({ const Value t234058 = ((rx_94794 < 0.0) ? TX(12) : TX(9)); set(x_94707, NM(28), t234058, SITE(148960)); t234058; });
if (truthy(ve_94744)) {
(void)({ const Value t234059 = ve_94744; ({ const Value t234060[] = {x_94707, glue({get(rival_94705, NM(64), SITE(148961)), TX(197), ({ const Value t234061 = Value(std::fabs((num(get(rival_94705, NM(1755), SITE(148962))) - num(pos_94712)))); ({ const Value t234062[] = {Value(0.0)}; invoke(t234061, NM(174), SITE(148963), t234062, uint32_t(1)); }); }), TX(13784), ((rx_94794 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t234064 = ((rx_94794 < 0.0) ? get(f3_94713, NM(3529), SITE(148964)) : Value(({ double t234063 = (num(w_94708) - ((less(get(t_94704, NM(1756), SITE(148965)), Value(2.0), 2) && less(pos_94712, Value(40.0), 0)) ? (truthy(wide4_94714) ? 70.0 : 90.0) : 0.0)); (t234063 - num(get(f3_94713, NM(3530), SITE(148966)))); }))); (num(t234064) - num((truthy(get(mo_94733, NM(101), SITE(148968))) ? get(mo_94733, NM(237), SITE(148967)) : Value(0.0)))); })), Value(({ double t234065 = (num(element(lane3_94742, 0.0)) - 8.0); (t234065 - num((truthy(get(mo_94733, NM(101), SITE(148970))) ? get(mo_94733, NM(238), SITE(148969)) : Value(0.0)))); })), get(G.C_30, NM(37), SITE(148971))}; invoke(t234059, NM(37), SITE(148972), t234060, uint32_t(5)); }); });
} else {
(void)({ const Value t234066 = x_94707; ({ const Value t234067[] = {glue({get(rival_94705, NM(64), SITE(148973)), TX(197), ({ const Value t234068 = Value(std::fabs((num(get(rival_94705, NM(1755), SITE(148974))) - num(pos_94712)))); ({ const Value t234069[] = {Value(0.0)}; invoke(t234068, NM(174), SITE(148975), t234069, uint32_t(1)); }); }), TX(13784), ((rx_94794 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t234071 = ((rx_94794 < 0.0) ? get(f3_94713, NM(3529), SITE(148976)) : Value(({ double t234070 = (num(w_94708) - ((less(get(t_94704, NM(1756), SITE(148977)), Value(2.0), 2) && less(pos_94712, Value(40.0), 0)) ? (truthy(wide4_94714) ? 70.0 : 90.0) : 0.0)); (t234070 - num(get(f3_94713, NM(3530), SITE(148978)))); }))); (num(t234071) - num((truthy(get(mo_94733, NM(101), SITE(148980))) ? get(mo_94733, NM(237), SITE(148979)) : Value(0.0)))); })), Value(({ double t234072 = (num(element(lane3_94742, 0.0)) - 8.0); (t234072 - num((truthy(get(mo_94733, NM(101), SITE(148982))) ? get(mo_94733, NM(238), SITE(148981)) : Value(0.0)))); }))}; invoke(t234066, NM(29), SITE(148983), t234067, uint32_t(3)); }); });
}
(void)({ const Value t234073 = TX(12); set(x_94707, NM(28), t234073, SITE(148984)); t234073; });
}
}
}
}
Value v_94773 = get(self, NM(322), SITE(148985));
(void)({ const double t234074 = eye4_94739; set(self, NM(805), Value(t234074), SITE(148986)); t234074; });
(void)({ const double t234075 = k_94738; set(v_94773, NM(135), Value(t234075), SITE(148987)); t234075; });
(void)({ const Value t234076 = element(lane3_94742, 1.0); set(v_94773, NM(8), t234076, SITE(148988)); t234076; });
(void)({ const Value t234077 = w_94708; set(v_94773, NM(4), t234077, SITE(148989)); t234077; });
(void)({ const Value t234078 = h4_94709; set(v_94773, NM(182), t234078, SITE(148990)); t234078; });
(void)({ const Value t234079 = sc_94730; ({ const Value t234080[] = {x_94707, v_94773}; invoke(t234079, NM(542), SITE(148991), t234080, uint32_t(2)); }); });
(void)({ const Value t234081 = sc_94730; ({ const Value t234082[] = {x_94707, v_94773, made(SHAPE(2250), {get(mo_94733, NM(1127), SITE(148992)), get(mo_94733, NM(458), SITE(148993))})}; invoke(t234081, NM(930), SITE(148994), t234082, uint32_t(3)); }); });
(void)({ const Value t234083 = sc_94730; ({ const Value t234084[] = {x_94707, v_94773}; invoke(t234083, NM(359), SITE(148995), t234084, uint32_t(2)); }); });
if (help_94743) {
{
(void)({ const Value t234085 = x_94707; invoke(t234085, NM(31), SITE(148996), nullptr, uint32_t(0)); });
(void)({ double t234087 = f16179(get(get(self, NM(1767), SITE(148997)), NM(77), SITE(148998)), eye4_94739, k_94738); Value t234088 = ({ Value t234086 = element(lane3_94742, 1.0); add(t234086, Value((truthy(wide4_94714) ? 15.0 : 9.0))); }); f4125(x_94707, t234087, t234088, (k_94738 * 1.1), get(self, NM(1767), SITE(148999)), undefined); });
(void)({ const Value t234089 = x_94707; invoke(t234089, NM(38), SITE(149000), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_94744)) {
(void)({ const Value t234090 = ve_94744; ({ const Value t234091[] = {Value(({ double t234092 = f16179(pos_94712, eye4_94739, k_94738); (t234092 - ((num(lengthOf(a2_94734, SITE(149001))) / 2.0) * k_94738)); })), element(lane3_94742, 1.0), Value(k_94738), lengthOf(a2_94734, SITE(149002)), Value((less(get(get(ve_94744, NM(988), SITE(149003)), NM(204), SITE(149004)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t234090, NM(359), SITE(149005), t234091, uint32_t(5)); }); });
}
(void)({ const Value t234093 = x_94707; invoke(t234093, NM(38), SITE(149006), nullptr, uint32_t(0)); });
return Value(true);
}
// function 142282
Value w16276(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_95061 = c.fn->held_()[0]; Box* was_95062 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_95063 = ({ Value t234858 = add(get(t2_95061, NM(3515), SITE(149729)), TX(2489)); add(t234858, get(t2_95061, NM(3561), SITE(149730))); });
if (truthy(({ const bool t234859 = !equal(now4_95063, was_95062->v); !t234859 ? Value(t234859) : get(t2_95061, NM(3515), SITE(149731)); }))) {
{
(void)(was_95062->v = now4_95063);
(void)({ const Value t234860 = self; invoke(t234860, NM(84), SITE(149732), nullptr, uint32_t(0)); });
(void)({ Value t234862; t234862 = ({ const Value t234865 = ({ const Value t234863 = get(self, NM(74), SITE(149733)); ({ const Value t234864[] = {TX(13849)}; invoke(t234863, NM(2369), SITE(149734), t234864, uint32_t(1)); }); }); if (t234865.none()) goto L234861; ({ const Value t234866[] = {made(SHAPE(2260), {TX(13850), TX(11)})}; invoke(t234865, NM(3557), SITE(149735), t234866, uint32_t(1)); }); }); L234861: t234862; });
}
}
return undefined;
}
// function 143348
Value w16368(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_95323 = c.fn->held_()[0]; const Value has9_95329 = c.fn->held_()[1];  Value c3_95335 = c[0]; 
return Value(({ double t236064 = std::exp(({ double t236061 = ((-std::fabs((num(get(c3_95335, NM(177), SITE(150859))) - num(want_95323)))) * 1.5); (t236061 - (Jpow(({ Value t236060 = get(c3_95335, NM(1041), SITE(150860)); (num(t236060) - (num(get(self, NM(1041), SITE(150861))) * 0.9)); }), 2.0) * 3.0)); })); (t236064 * (truthy(({ const Value t236062 = has9_95329; ({ const Value t236063[] = {get(c3_95335, NM(49), SITE(150862))}; invoke(t236062, NM(57), SITE(150863), t236063, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 143807
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value e_95582 = c[0]; 
return Value((({ Value t237266 = ({ Value t237263 = ({ const Value t237261[] = {e_95582, TX(175), TX(52), TX(14028), TX(14029), TX(14030)}; call(G.at12_4391, undefined, t237261, uint32_t(6)); }); add(t237263, Value((0.4 * num(({ const Value t237262[] = {e_95582, TX(14026), TX(14031)}; call(G.at12_4391, undefined, t237262, uint32_t(3)); }))))); }); (num(t237266) * num(({ const Value t237264 = e_95582; ({ const Value t237265[] = {Value((-1.0)), Value(4.0)}; invoke(t237264, NM(377), SITE(151788), t237265, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144041
Value w16669(const Call& c) { (void)c;     Value e_95758 = c[0]; 
return Value((({ double t238307 = ({ double t238304 = ({ Value t238301 = ({ const Value t238299 = e_95758; ({ const Value t238300[] = {TX(1854)}; invoke(t238299, NM(53), SITE(152267), t238300, uint32_t(1)); }); }); (num(t238301) * double((less(get(e_95758, NM(182), SITE(152268)), Value(1000.0), 1) && less(get(e_95758, NM(182), SITE(152269)), Value(2100.0), 0)))); }); (t238304 * num(({ const Value t238302 = e_95758; ({ const Value t238303[] = {Value(0.0), Value(5.0)}; invoke(t238302, NM(377), SITE(152270), t238303, uint32_t(2)); }); }))); }); (t238307 * num(add(Value(0.4), ({ const Value t238305 = e_95758; ({ const Value t238306[] = {Value(210.0), Value(310.0)}; invoke(t238305, NM(395), SITE(152271), t238306, uint32_t(2)); }); })))); }) * 0.8));
}
// function 144052
Value w16680(const Call& c) { (void)c;     Value e_95769 = c[0]; 
return Value(({ double t238404 = ({ double t238403 = (equal(get(e_95769, NM(78), SITE(152324)), TX(34)) ? (0.02 + (0.6 * num(({ const Value t238398 = e_95769; ({ const Value t238399[] = {Value(2200.0)}; invoke(t238398, NM(197), SITE(152322), t238399, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t238400 = e_95769; ({ const Value t238401[] = {Value(2200.0)}; invoke(t238400, NM(197), SITE(152323), t238401, uint32_t(1)); }); }))))); (t238403 * ({ double t238402 = (0.7 + (0.8 * num(get(e_95769, NM(3664), SITE(152325))))); (t238402 + (0.5 * num(get(e_95769, NM(326), SITE(152326))))); })); }); (t238404 * double(less(get(e_95769, NM(182), SITE(152327)), Value(1900.0), 0))); }));
}
// function 144091
Value w16716(const Call& c) { (void)c;     Value e_95805 = c[0]; 
return Value((({ Value t238636 = ({ const Value t238632 = e_95805; ({ const Value t238633[] = {TX(182), TX(1799), TX(7993)}; invoke(t238632, NM(53), SITE(152454), t238633, uint32_t(3)); }); }); (num(t238636) * num(({ const Value t238634 = e_95805; ({ const Value t238635[] = {Value((-2.0)), Value(3.0)}; invoke(t238634, NM(377), SITE(152455), t238635, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144127
Value w16749(const Call& c) { Globals& G = *now_; (void)c;     Value e_95838 = c[0]; 
return Value(({ double t238858 = ({ double t238855 = ({ Value t238853 = ({ const Value t238849 = e_95838; ({ const Value t238850[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t238849, NM(395), SITE(152581), t238850, uint32_t(3)); }); }); (num(t238853) * num(({ const Value t238851 = e_95838; ({ const Value t238852[] = {TX(182)}; invoke(t238851, NM(53), SITE(152582), t238852, uint32_t(1)); }); }))); }); (t238855 * num(({ const Value t238854[] = {get(e_95838, NM(273), SITE(152583)), Value(0.8), Value(2.5)}; call(G.up4_4411, undefined, t238854, uint32_t(3)); }))); }); (t238858 * num(({ Value t238857 = ({ Value t238856 = get(e_95838, NM(263), SITE(152584)); add(t238856, get(e_95838, NM(3664), SITE(152585))); }); add(t238857, Value((0.4 * num(get(e_95838, NM(326), SITE(152586)))))); }))); }));
}
// D9 145439
Value f16948(Value s2_96453, Value c2_96440) { 
Value d_96454 = ({ const Value t241387 = c2_96440; ({ const Value t241388[] = {Value(0.4)}; invoke(t241387, NM(3640), SITE(154895), t241388, uint32_t(1)); }); });
(void)({ const Value t241389 = s2_96453; set(get(d_96454, NM(3641), SITE(154896)), NM(495), t241389, SITE(154897)); t241389; });
return d_96454;
}
// reply 146503
Value w17101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_97005 = c[0]; Value t243046 = c[1]; if (t243046.undef()) t243046 = Value(0.5); Value chance_97006 = t243046; 
Value l_97007 = ({ const Value t243047 = global(NM(50), SITE(156315)); ({ const Value t243048[] = {get(self, NM(939), SITE(156316))}; invoke(t243047, NM(442), SITE(156317), t243048, uint32_t(1)); }); });
if (((less(lengthOf(l_97007, SITE(156318)), Value(2.0), 0) || !truthy(get(get(self, NM(179), SITE(156319)), NM(2286), SITE(156320)))) || ({ Value t243051 = ({ const Value t243049 = self; invoke(t243049, NM(1269), SITE(156321), nullptr, uint32_t(0)); }); less(t243051, Value((num(chance_97006) * num(element(({ Value t243050 = G.CHANCE_4453; element(t243050, get(get(self, NM(179), SITE(156322)), NM(2286), SITE(156323))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_97008 = get(self, NM(2162), SITE(156324)); Value who4_97009 = (equal(get(self, NM(909), SITE(156325)), o_97008) ? TX(1766) : o_97008); Value c2_97010 = ({ const Value t243052 = self; ({ const Value t243053[] = {who4_97009, g_97005}; invoke(t243052, NM(919), SITE(156326), t243053, uint32_t(2)); }); });
return (truthy(c2_97010) ? ({ const Value t243054 = self; ({ const Value t243055[] = {listed({Value(0.18), c2_97010}), Value(false), who4_97009}; invoke(t243054, NM(890), SITE(156327), t243055, uint32_t(3)); }); }) : Value(false));
}
// clamp24 148919
Value w17338(const Call& c) { (void)c;     Value x_98327 = c[0]; Value t246539 = c[1]; if (t246539.undef()) t246539 = Value(0.0); Value a2_98328 = t246539; Value t246540 = c[2]; if (t246540.undef()) t246540 = Value(1.0); Value b_98329 = t246540; 
return (less(x_98327, a2_98328, 0) ? a2_98328 : (less(x_98327, b_98329, 1) ? b_98329 : x_98327));
}
// fresh 149208
Value w17356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246928 = Value(object()); set(self, NM(2039), t246928, SITE(159726)); t246928; });
return undefined;
}
// goTo 149337
Value w17366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_98469 = c[0]; 
Value g_98470 = ({ Value t247068; t247068 = ({ const Value t247070 = ({ Value t247069 = G.GO3_4527; element(t247069, get(get(self, NM(179), SITE(159857)), NM(78), SITE(159858))); }); if (t247070.none()) goto L247067; ({ const Value t247071[] = {Value(function(w17367, "", 1, {type_98469}, 2))}; invoke(t247070, NM(355), SITE(159859), t247071, uint32_t(1)); }); }); L247067: t247068; });
if (!truthy(g_98470)) {
return Value(false);
}
if (!truthy(get(self, NM(119), SITE(159860)))) {
(void)({ const Value t247072 = self; invoke(t247072, NM(371), SITE(159861), nullptr, uint32_t(0)); });
}
Value w_98471 = get(self, NM(119), SITE(159862)); Value s0_98472 = ({ const Value t247073 = w_98471; ({ const Value t247074[] = {type_98469, add(get(self, NM(1755), SITE(159863)), Value(400.0))}; invoke(t247073, NM(402), SITE(159864), t247074, uint32_t(2)); }); });
if (looseEqual(s0_98472, null)) {
return Value(false);
}
Value l_98473 = ({ const Value t247075 = w_98471; ({ const Value t247076[] = {Value((num(s0_98472) - 500.0)), add(s0_98472, Value(4000.0))}; invoke(t247075, NM(74), SITE(159865), t247076, uint32_t(2)); }); }); Value door4_98474 = element(({ const Value t247079 = ({ const Value t247077 = l_98473; ({ const Value t247078[] = {Value(function(w17368, "", 1, {s0_98472, type_98469}, 2))}; invoke(t247077, NM(52), SITE(159866), t247078, uint32_t(1)); }); }); ({ const Value t247080[] = {Value(function(w17369, "", 2, {}, 2))}; invoke(t247079, NM(67), SITE(159867), t247080, uint32_t(1)); }); }), 0.0); Value edge5_98475 = (truthy(door4_98474) ? Value(({ Value t247081 = get(door4_98474, NM(77), SITE(159868)); (num(t247081) - (equal(get(door4_98474, NM(56), SITE(159869)), TX(52)) ? 90.0 : 130.0)); })) : add(s0_98472, Value(400.0)));
Value p_98476 = edge5_98475; Value best2_98477 = Value(1000000000.0);
{ double n3_98482 = 0.0;
for (; (n3_98482 < 24.0); (n3_98482 = (n3_98482 + 1.0))) {
{
Value q2_98483 = add(edge5_98475, Value((truthy(door4_98474) ? ((-n3_98482) * 25.0) : (n3_98482 * 50.0)))); Value bad_98484 = ({ Value t247088 = ({ Value t247087 = ({ const Value t247083 = l_98473; ({ const Value t247084[] = {Value(function(w17370, "", 2, {door4_98474, q2_98483}, 2)), Value(0.0)}; invoke(t247083, NM(498), SITE(159870), t247084, uint32_t(2)); }); }); add(t247087, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t247085 = w_98471; ({ const Value t247086[] = {q2_98483, Value(12.0)}; invoke(t247085, NM(53), SITE(159871), t247086, uint32_t(2)); }); }), NM(391), SITE(159872)))) - 0.06)) * 10.0))); }); add(t247088, Value((n3_98482 / 40.0))); });
if (less(bad_98484, best2_98477, 0)) {
{
(void)(best2_98477 = bad_98484);
(void)(p_98476 = q2_98483);
}
}
}
} }
(void)({ const double t247089 = Jmax(1200.0, num(p_98476)); set(self, NM(1755), Value(t247089), SITE(159873)); t247089; });
(void)({ const Value t247090 = self; ({ const Value t247091[] = {Value(true)}; invoke(t247090, NM(31), SITE(159874), t247091, uint32_t(1)); }); });
(void)({ const Value t247092 = null; set(self, NM(119), t247092, SITE(159875)); t247092; });
return element(g_98470, 1.0);
}
// arrow 149845
Value w17420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98630 = c[0]; Value w_98631 = c[1]; Value y_98632 = c[2]; 
if (!equal(({ const Value t247831 = ({ Value t247828; t247828 = ({ const Value t247830 = get(({ const Value t247829 = get(self, NM(3526), SITE(160835)); invoke(t247829, NM(3808), SITE(160836), nullptr, uint32_t(0)); }), NM(2327), SITE(160837)); if (t247830.none()) goto L247827; get(t247830, NM(79), SITE(160838)); }); L247827: t247828; }); !t247831.none() ? t247831 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_98633 = get(self, NM(883), SITE(160839)); Value f3_98634 = get(self, NM(441), SITE(160840)); Value on13_98635 = ({ const Value t247833 = ({ const Value t247832 = get(D9_98633, NM(363), SITE(160841)); !truthy(t247832) ? t247832 : Value(!truthy(get(D9_98633, NM(431), SITE(160842)))); }); !truthy(t247833) ? t247833 : get(f3_98634, NM(522), SITE(160843)); });
(void)({ const Value t247838 = ({ Value t247837 = ({ const Value t247834 = get(self, NM(3822), SITE(160844)); truthy(t247834) ? t247834 : Value(0.0); }); add(t247837, Value((({ double t247836 = (truthy(on13_98635) ? 1.0 : 0.0); (t247836 - num(({ const Value t247835 = get(self, NM(3822), SITE(160845)); truthy(t247835) ? t247835 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3822), t247838, SITE(160846)); t247838; });
if (less(get(self, NM(3822), SITE(160847)), Value(0.03), 0)) {
return undefined;
}
bool lit6_98636 = (Jmod((num(get(self, NM(123), SITE(160848))) * 1.45), 1.0) < 0.55); double X_98637 = Jround((num(w_98631) / 2.0)); double Y_98638 = Jround(num(y_98632));
(void)({ const Value t247839 = x_98630; invoke(t247839, NM(31), SITE(160849), nullptr, uint32_t(0)); });
(void)({ const double t247840 = (num(get(self, NM(3822), SITE(160850))) * 0.6); set(x_98630, NM(45), Value(t247840), SITE(160851)); t247840; });
(void)({ const Value t247841 = TX(14254); set(x_98630, NM(25), t247841, SITE(160852)); t247841; });
(void)({ const Value t247842 = x_98630; invoke(t247842, NM(159), SITE(160853), nullptr, uint32_t(0)); });
(void)({ const Value t247843 = x_98630; ({ const Value t247844[] = {Value((X_98637 + 4.0)), Value(Y_98638), Value(14.0), Value(0.0), Value(7.0)}; invoke(t247843, NM(175), SITE(160854), t247844, uint32_t(5)); }); });
(void)({ const Value t247845 = x_98630; invoke(t247845, NM(161), SITE(160855), nullptr, uint32_t(0)); });
(void)({ const double t247846 = (num(get(self, NM(3822), SITE(160856))) * (lit6_98636 ? 1.0 : 0.25)); set(x_98630, NM(45), Value(t247846), SITE(160857)); t247846; });
(void)({ const Value t247847 = TX(14255); set(x_98630, NM(25), t247847, SITE(160858)); t247847; });
(void)({ const Value t247848 = x_98630; invoke(t247848, NM(159), SITE(160859), nullptr, uint32_t(0)); });
(void)({ const Value t247849 = x_98630; ({ const Value t247850[] = {Value((X_98637 + 13.0)), Value(Y_98638)}; invoke(t247849, NM(166), SITE(160860), t247850, uint32_t(2)); }); });
(void)({ const Value t247851 = x_98630; ({ const Value t247852[] = {Value((X_98637 + 4.0)), Value((Y_98638 - 7.0))}; invoke(t247851, NM(165), SITE(160861), t247852, uint32_t(2)); }); });
(void)({ const Value t247853 = x_98630; ({ const Value t247854[] = {Value((X_98637 + 4.0)), Value((Y_98638 - 3.0))}; invoke(t247853, NM(165), SITE(160862), t247854, uint32_t(2)); }); });
(void)({ const Value t247855 = x_98630; ({ const Value t247856[] = {Value((X_98637 - 5.0)), Value((Y_98638 - 3.0))}; invoke(t247855, NM(165), SITE(160863), t247856, uint32_t(2)); }); });
(void)({ const Value t247857 = x_98630; ({ const Value t247858[] = {Value((X_98637 - 5.0)), Value((Y_98638 + 3.0))}; invoke(t247857, NM(165), SITE(160864), t247858, uint32_t(2)); }); });
(void)({ const Value t247859 = x_98630; ({ const Value t247860[] = {Value((X_98637 + 4.0)), Value((Y_98638 + 3.0))}; invoke(t247859, NM(165), SITE(160865), t247860, uint32_t(2)); }); });
(void)({ const Value t247861 = x_98630; ({ const Value t247862[] = {Value((X_98637 + 4.0)), Value((Y_98638 + 7.0))}; invoke(t247861, NM(165), SITE(160866), t247862, uint32_t(2)); }); });
(void)({ const Value t247863 = x_98630; invoke(t247863, NM(164), SITE(160867), nullptr, uint32_t(0)); });
(void)({ const Value t247864 = x_98630; invoke(t247864, NM(161), SITE(160868), nullptr, uint32_t(0)); });
(void)({ const Value t247865 = x_98630; invoke(t247865, NM(38), SITE(160869), nullptr, uint32_t(0)); });
return undefined;
}
// on13 150751
bool f17527(Value i_99052, Value p_99044) { Globals& G = *now_; 
return (({ Value t249176 = ({ const Value t249175 = ({ Value t249173; t249173 = ({ const Value t249174 = element(get(p_99044, NM(2453), SITE(162275)), i_99052); if (t249174.none()) goto L249172; get(t249174, NM(495), SITE(162276)); }); L249172: t249173; }); truthy(t249175) ? t249175 : Value(0.0); }); less(t249176, Value(G.ON_4559), 1); }) || !!truthy(({ Value t249178; t249178 = ({ const Value t249179 = element(get(p_99044, NM(2453), SITE(162277)), i_99052); if (t249179.none()) goto L249177; get(t249179, NM(3817), SITE(162278)); }); L249177: t249178; })));
}
// ask 151589
Value w17568(const Call& c) { (void)c;     Value x_99132 = c[0]; 
return listed({TX(14401), listed({listed({TX(3937), TX(14402), TX(14403), (less(get(get(x_99132, NM(77), SITE(162446)), NM(885), SITE(162447)), Value(2.0), 0) ? TX(3201) : TX(2))}), listed({TX(4740), TX(14404), TX(14405)})})});
}
// none 151712
Value w17608(const Call& c) { (void)c;      
return TX(14548);
}
// then 151831
Value w17642(const Call& c) { (void)c;     Value x_99199 = c[0]; Value k_99200 = c[1]; 
return (equal(k_99200, TX(2957)) ? listed({listed({TX(2), TX(14699)}), listed({TX(1392), TX(14684)}), listed({TX(2960), TX(14700), TX(14570)}), listed({TX(2960), TX(14701), TX(14570)}), listed({TX(2), TX(14702)})}) : ({ Arr* t249409 = array(5); spread(t249409, (equal(k_99200, TX(3335)) ? listed({listed({TX(2960), TX(14703), TX(14704)})}) : listed({listed({TX(2), TX(14705)})}))); t249409->push(listed({TX(1392), TX(14706)})); t249409->push(listed({TX(2), TX(14707)})); t249409->push(listed({TX(2), TX(14708), TX(14709)})); spread(t249409, (truthy(get(get(x_99199, NM(181), SITE(162507)), NM(74), SITE(162508))) ? listed({listed({TX(1392), TX(14710)}), listed({TX(2), TX(14711)}), listed({TX(2), TX(14712)}), listed({TX(1392), TX(14713)}), listed({TX(2960), TX(14714), TX(14715)}), listed({TX(2), TX(14716)})}) : listed({listed({TX(1392), TX(14710)}), listed({TX(2), TX(14717)}), listed({TX(1392), TX(14718)}), listed({TX(2), TX(14719)}), listed({TX(1392), TX(14720)}), listed({TX(2960), TX(14721), TX(2057)}), listed({TX(2), TX(14722)})}))); Value{t249409}; }));
}
// tease 151959
Value w17684(const Call& c) { (void)c;      
return TX(14854);
}
// lines 152161
Value w17741(const Call& c) { (void)c;     Value x_99292 = c[0]; 
return listed({listed({TX(2), TX(15078)}), listed({TX(2), TX(15079)}), listed({TX(2453), TX(15080), TX(15081)}), listed({TX(1392), TX(15082)}), listed({TX(2776), TX(15083), TX(15084)}), listed({TX(2), TX(15085)}), listed({TX(1392), TX(15086), TX(3110)}), listed({TX(2), TX(15087)}), listed({TX(1392), TX(15088)}), listed({TX(2), TX(15089)}), listed({TX(1392), TX(2162)}), listed({TX(2), TX(15090)}), listed({TX(3166), TX(15091), TX(15092)}), listed({TX(2), TX(15093)}), listed({TX(1392), TX(15094)}), listed({TX(2), TX(15095)}), listed({TX(2453), TX(15096), TX(14408)}), listed({TX(2453), TX(15097), TX(14408)}), listed({TX(1392), TX(15098)}), listed({TX(2776), TX(15099), TX(14947)}), listed({TX(3166), TX(15100), TX(3342)}), listed({TX(2776), TX(15101), TX(15102)})});
}
// log 152338
Value w17792(const Call& c) { (void)c;      
return TX(15305);
}
// function 153178
Value w17967(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99640 = c.fn->held_()[0];  Value x_99642 = c[0]; 
return made(SHAPE(781), {get(({ Value t249982 = G.FAULTS_4637; element(t249982, get(x_99642, NM(181), SITE(163067))); }), NM(907), SITE(163068)), get(({ const Value t249983[] = {get(x_99642, NM(181), SITE(163069)), get(car3_99640, NM(110), SITE(163070))}; call(G.faultOf_4647, undefined, t249983, uint32_t(2)); }), NM(128), SITE(163071))});
}
// classFor 153544
Value w18012(const Call& c) { (void)c;     Value s2_99715 = c[0]; 
Value c2_99716 = ({ const Value t250134 = element(({ const Value t250132 = ({ const Value t250130 = ({ const Value t250128 = get(s2_99715, NM(1391), SITE(163183)); ({ const Value t250129[] = {Value(function(w18013, "", 1, {}, 2))}; invoke(t250128, NM(52), SITE(163184), t250129, uint32_t(1)); }); }); ({ const Value t250131[] = {Value(function(w18014, "", 1, {}, 2))}; invoke(t250130, NM(16), SITE(163185), t250131, uint32_t(1)); }); }); ({ const Value t250133[] = {Value(function(w18015, "", 2, {}, 2))}; invoke(t250132, NM(67), SITE(163186), t250133, uint32_t(1)); }); }), 0.0); !t250134.none() ? t250134 : Value(15.0); });
return (less(c2_99716, Value(11.6), 0) ? TX(3581) : (less(c2_99716, Value(13.6), 0) ? TX(3336) : TX(15381)));
}
// wet 154449
Value w18185(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100036 = c[0]; 
Value e_100037 = get(s2_100036, NM(2035), SITE(164095));
(void)({ const Value t251344[] = {({ const bool t251352 = ((equal(({ Value t251346; t251346 = ({ const Value t251347 = e_100037; if (t251347.none()) goto L251345; get(t251347, NM(56), SITE(164096)); }); L251345: t251346; }), TX(3229)) && equal(get(e_100037, NM(1756), SITE(164097)), TX(3316))) && equal(({ Value t251349; t251349 = ({ const Value t251350 = get(e_100037, NM(321), SITE(164098)); if (t251350.none()) goto L251348; get(t251350, NM(103), SITE(164099)); }); L251348: t251349; }), TX(3230))); !t251352 ? Value(t251352) : ({ const Value t251351[] = {s2_100036, e_100037}; call(G.roadRubber_4814, undefined, t251351, uint32_t(2)); }); }), TX(15627)}; call(G.need2_4791, undefined, t251344, uint32_t(2)); });
(void)({ const bool t251353 = true; set(e_100037, NM(488), Value(t251353), SITE(164100)); t251353; });
if (!looseEqual(get(get(e_100037, NM(1983), SITE(164101)), NM(2052), SITE(164102)), null)) {
(void)({ Value t251358 = get(e_100037, NM(1983), SITE(164108)); ({ const Value t251357 = ({ const Value t251354[] = {Value(({ Value t251356 = get(get(e_100037, NM(1983), SITE(164103)), NM(2052), SITE(164104)); (num(t251356) * num(({ const Value t251355[] = {get(get(e_100037, NM(1983), SITE(164105)), NM(110), SITE(164106)), get(e_100037, NM(1337), SITE(164107)), TX(14199)}; call(G.over19_4704, undefined, t251355, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t251354, uint32_t(1)); }); set(t251358, NM(2052), t251357, SITE(164109)); t251357; }); });
}
(void)({ const Value t251359 = G.A2_4795; ({ const Value t251360[] = {s2_100036}; invoke(t251359, NM(1493), SITE(164110), t251360, uint32_t(1)); }); });
return undefined;
}
// asLeft 155681
Value w18279(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100230 = c[0]; Value c2_100231 = c[1]; 
return (truthy(({ const bool t251756 = ({ Value t251755 = get(c2_100231, NM(924), SITE(164497)); less(t251755, ({ const Value t251754[] = {s2_100230}; call(G.stamp2_4718, undefined, t251754, uint32_t(1)); }), 1); }); !t251756 ? Value(t251756) : get(c2_100231, NM(2084), SITE(164498)); })) ? ({ Obj* t251753 = object(2); copyInto(t251753, c2_100231); copyInto(t251753, get(c2_100231, NM(2084), SITE(164496))); Value{t251753}; }) : c2_100231);
}
// function 155810
Value w18369(const Call& c) { (void)c;   const Value s2_100364 = c.fn->held_()[0]; const Value c2_100367 = c.fn->held_()[1];  Value m3_100412 = c[0]; 
return ({ const Value t252778 = listed({TX(2880), TX(2884), TX(2886)}); ({ const Value t252779[] = {Value(function(w18370, "", 1, {s2_100364, c2_100367, m3_100412}, 2))}; invoke(t252778, NM(16), SITE(165530), t252779, uint32_t(1)); }); });
}
// function 155826
Value w18377(const Call& c) { (void)c;     Value x_100424 = c[0]; 
return ({ const Value t252820 = ({ const Value t252816 = ({ const Value t252815 = get(x_100424, NM(554), SITE(165568)); !truthy(t252815) ? t252815 : Value(!truthy(get(get(x_100424, NM(554), SITE(165569)), NM(910), SITE(165570)))); }); !truthy(t252816) ? t252816 : Value(!truthy(get(get(x_100424, NM(554), SITE(165571)), NM(236), SITE(165572)))); }); !truthy(t252820) ? t252820 : ({ const bool t252819 = !truthy(get(get(x_100424, NM(235), SITE(165573)), NM(854), SITE(165574))); t252819 ? Value(t252819) : ({ const Value t252817 = regex(TX(15741), ""); ({ const Value t252818[] = {get(get(x_100424, NM(235), SITE(165575)), NM(854), SITE(165576))}; invoke(t252817, NM(210), SITE(165577), t252818, uint32_t(1)); }); }); }); });
}
// result 156211
Value w18479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100663 = c[0]; 
const Value t253561 = get(self, NM(3526), SITE(166477)); needObject(t253561); Value S37_100664 = get(t253561, NM(601), SITE(166478)); Value r_100665 = get(S37_100664, NM(336), SITE(166479)); bool left_100666 = ((!looseEqual(get(r_100665, NM(2052), SITE(166480)), null) || less(lengthOf(get(r_100665, NM(2339), SITE(166481)), SITE(166482)), Value(0.0), 1)) || less(get(t_100663, NM(1755), SITE(166483)), Value(0.4), 1));
return made(SHAPE(2562), {({ const Value t253562 = get(r_100665, NM(2052), SITE(166484)); !t253562.none() ? t253562 : null; }), ({ const Value t253563 = get(r_100665, NM(1862), SITE(166485)); !t253563.none() ? t253563 : null; }), ((left_100666 || less(get(t_100663, NM(1754), SITE(166487)), Value(0.0), 1)) ? get(t_100663, NM(1471), SITE(166486)) : Value(0.0)), get(t_100663, NM(1840), SITE(166488)), get(t_100663, NM(1847), SITE(166489)), get(t_100663, NM(1696), SITE(166490)), Value((less(get(t_100663, NM(1921), SITE(166491)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100663, NM(2071), SITE(166492)), Value(0.0), 1)), ({ const Value t253564 = get(r_100665, NM(1982), SITE(166493)); truthy(t253564) ? t253564 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_100663, NM(676), SITE(166494))) / 100.0)))), get(get(S37_100664, NM(1784), SITE(166495)), NM(2070), SITE(166496)), get(get(S37_100664, NM(1784), SITE(166497)), NM(3902), SITE(166498)), ({ const Value t253565 = get(self, NM(3526), SITE(166499)); invoke(t253565, NM(3911), SITE(166500), nullptr, uint32_t(0)); })});
}
// function 157293
Value w18577(const Call& c) { (void)c;   const Value c2_100917 = c.fn->held_()[0];  Value p_100918 = c[0]; 
return ({ Value t254252 = get(get(get(get(c2_100917, NM(633), SITE(167171)), NM(53), SITE(167172)), NM(2183), SITE(167173)), NM(4), SITE(167174)); Value t254253 = get(get(get(get(c2_100917, NM(633), SITE(167175)), NM(53), SITE(167176)), NM(2183), SITE(167177)), NM(182), SITE(167178)); Value t254254 = get(c2_100917, NM(77), SITE(167179)); f5230(p_100918, t254252, t254253, t254254, get(c2_100917, NM(122), SITE(167180)), TX(2408)); });
}
// longest 157488
Value w18621(const Call& c) { (void)c;     Value w_101014 = restArgs(c, 0); 
return ({ const Value t254453 = global(NM(14), SITE(167410)); ({ Arr* t254454 = array(1); spread(t254454, ({ const Value t254455 = w_101014; ({ const Value t254456[] = {Value(function(w18622, "", 1, {}, 2))}; invoke(t254455, NM(16), SITE(167411), t254456, uint32_t(1)); }); })); const Value t254454r = invoke(t254453, NM(288), SITE(167412), t254454->a, uint32_t(t254454->n)); keep(t254454); t254454r; }); });
}
// lathe 157514
Value w18644(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4970;
}
// hand7 158268
Value f18717(double u_101210, double l_101211, double w_101212, Value p_101205) { Globals& G = *now_; 
return ({ const Value t254988 = p_101205; ({ const Value t254989[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_101210 * num(G.TAU71_4945))) * l_101211))), Value((0.51 + (std::cos((u_101210 * num(G.TAU71_4945))) * l_101211)))})}), G.INK10_4949, Value(w_101212)}; invoke(t254988, NM(183), SITE(167716), t254989, uint32_t(3)); }); });
}
// at 158604
Value w18783(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101388 = c.fn->held_()[0]; const Value t0_101389 = c.fn->held_()[1]; const Value P14_101387 = c.fn->held_()[2];  Value t_101390 = c[0]; 
return made(SHAPE(2580), {({ const Value t255370 = w_101388; ({ const Value t255371[] = {t_101390}; invoke(t255370, NM(53), SITE(168038), t255371, uint32_t(1)); }); }), made(SHAPE(2575), {({ const Value t255374 = ({ const Value t255372[] = {t_101390, Value(0.4), Value(4.4)}; call(G.on4_4952, undefined, t255372, uint32_t(3)); }); truthy(t255374) ? t255374 : ({ const Value t255373[] = {t_101390, add(t0_101389, Value(2.8)), add(t0_101389, Value(4.2))}; call(G.on4_4952, undefined, t255373, uint32_t(3)); }); })}), (truthy(({ const Value t255375[] = {t_101390, t0_101389, add(t0_101389, Value(2.6))}; call(G.on4_4952, undefined, t255375, uint32_t(3)); })) ? listed({Value(function(w18784, "", 1, {P14_101387}, 2))}) : Value(array()))});
}
// function 159916
Value w18961(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101729 = c.fn->held_()[0];  Value p_101730 = c[0]; 
return ({ const Value t256385[] = {p_101730, get(c2_101729, NM(122), SITE(168766)), get(c2_101729, NM(77), SITE(168767))}; call(G.machine_5053, undefined, t256385, uint32_t(3)); });
}
// function 159938
Value w18973(const Call& c) { (void)c;   const Value c2_101746 = c.fn->held_()[0];  Value p_101747 = c[0]; 
(void)({ const Value t256427 = p_101747; ({ const Value t256428[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(210), Value(1.0), Value(0.012)}; invoke(t256427, NM(126), SITE(168810), t256428, uint32_t(7)); }); });
if (truthy(get(get(c2_101746, NM(77), SITE(168811)), NM(3948), SITE(168812)))) {
{
Value d_101748 = ({ const Value t256429 = get(get(c2_101746, NM(77), SITE(168813)), NM(2225), SITE(168814)); truthy(t256429) ? t256429 : construct(global(NM(511), SITE(168815)), nullptr, uint32_t(0)); });
(void)({ const Value t256430 = p_101747; ({ const Value t256431[] = {glue({({ const Value t256432 = d_101748; invoke(t256432, NM(1267), SITE(168816), nullptr, uint32_t(0)); }), TX(115), ({ const Value t256434 = Value(toStr(({ const Value t256433 = d_101748; invoke(t256433, NM(1268), SITE(168817), nullptr, uint32_t(0)); }))); ({ const Value t256435[] = {Value(2.0), TX(10)}; invoke(t256434, NM(987), SITE(168818), t256435, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16518)}; invoke(t256430, NM(122), SITE(168819), t256431, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_101746, NM(122), SITE(168820))), 1.2) < 0.7)) {
(void)({ const Value t256436 = p_101747; ({ const Value t256437[] = {TX(16519), Value(0.08), Value(0.022), Value(0.05), TX(16518)}; invoke(t256436, NM(122), SITE(168821), t256437, uint32_t(5)); }); });
}
}
return undefined;
}
// function 160160
Value w19009(const Call& c) { (void)c;     Value p2_101842 = c[0]; 
return ({ const Value t256707 = p2_101842; ({ const Value t256708[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4177), Value(0.012)}; invoke(t256707, NM(175), SITE(169040), t256708, uint32_t(7)); }); });
}
// still 160379
Value w19056(const Call& c) { Globals& G = *now_; (void)c;     Value x_101927 = c[0]; Value V3_101928 = c[1]; Value P14_101929 = c[2]; Value s2_101930 = c[3]; Value shop2_101931 = c[4]; 
const Value t256951 = V3_101928; needObject(t256951); Value k_101932 = get(t256951, NM(135), SITE(169195)); Value X_101933 = get(t256951, NM(83), SITE(169196)); Value g_101934 = get(t256951, NM(8), SITE(169197)); Value w_101935 = get(t256951, NM(4), SITE(169198)); Value h4_101936 = get(t256951, NM(182), SITE(169199)); Value B12_101937 = get(V3_101928, NM(88), SITE(169200)); Value R3_101938 = ({ const Value t256952[] = {Value(23.0)}; call(G.rng6_5090, undefined, t256952, uint32_t(1)); }); Value p_101939 = ({ const Value t256953[] = {x_101927, k_101932}; construct(G.Pen2_1496, t256953, uint32_t(2)); }); double L3_101940 = ({ Value t256954 = get(P14_101929, NM(128), SITE(169201)); (num(t256954) - G.HALL3_5096); }); Value E2_101941 = ({ Value t256955 = get(P14_101929, NM(128), SITE(169202)); add(t256955, Value(G.HALL3_5096)); }); Value day17_101942 = ({ const Value t256956[] = {get(s2_101930, NM(102), SITE(169203))}; call(G.dayOf4_4888, undefined, t256956, uint32_t(1)); }); bool truck3_101943 = equal(get(get(shop2_101931, NM(554), SITE(169204)), NM(1929), SITE(169205)), TX(1285)); Value out10_101944 = glue({TX(2404), Value(double(i32(num(({ const Value t256957[] = {Value(16.0), Value(150.0), day17_101942}; call(G.mix25_5083, undefined, t256957, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256958[] = {Value(22.0), Value(178.0), day17_101942}; call(G.mix25_5083, undefined, t256958, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256959[] = {Value(34.0), Value(190.0), day17_101942}; call(G.mix25_5083, undefined, t256959, uint32_t(3)); }))) | i32(0.0))), TX(21)});
(void)({ const Value t256960 = TX(16550); set(x_101927, NM(25), t256960, SITE(169206)); t256960; });
(void)({ const Value t256961 = x_101927; ({ const Value t256962[] = {Value(0.0), Value(0.0), w_101935, h4_101936}; invoke(t256961, NM(44), SITE(169207), t256962, uint32_t(4)); }); });
(void)({ const Value t256963 = out10_101944; set(x_101927, NM(25), t256963, SITE(169208)); t256963; });
(void)({ const Value t256964 = x_101927; ({ const Value t256965[] = {Value(({ Value t256967 = ({ const Value t256966[] = {Value(L3_101940)}; call(X_101933, undefined, t256966, uint32_t(1)); }); (num(t256967) - (0.6 * num(k_101932))); })), Value(0.0), Value((((num(E2_101941) - L3_101940) + 1.2) * num(k_101932))), B12_101937}; invoke(t256964, NM(44), SITE(169209), t256965, uint32_t(4)); }); });
(void)({ const Value t256968 = p_101939; ({ const Value t256969[] = {({ const Value t256970[] = {Value(L3_101940)}; call(X_101933, undefined, t256970, uint32_t(1)); }), B12_101937, Value(function(w19057, "", 1, {E2_101941, Value(L3_101940), R3_101938, Value(truck3_101943), day17_101942, shop2_101931}, 2))}; invoke(t256968, NM(53), SITE(169210), t256969, uint32_t(3)); }); });
(void)({ const Value t256971 = p_101939; ({ const Value t256972[] = {({ const Value t256973[] = {get(P14_101929, NM(128), SITE(169211))}; call(X_101933, undefined, t256973, uint32_t(1)); }), B12_101937, Value(function(w19063, "", 1, {Value(truck3_101943), shop2_101931}, 2))}; invoke(t256971, NM(53), SITE(169212), t256972, uint32_t(3)); }); });
Value G16_101945 = ({ const Value t256974 = x_101927; ({ const Value t256975[] = {Value(0.0), B12_101937, Value(0.0), g_101934}; invoke(t256974, NM(265), SITE(169213), t256975, uint32_t(4)); }); });
(void)({ const Value t256976 = G16_101945; ({ const Value t256977[] = {Value(0.0), TX(16551)}; invoke(t256976, NM(43), SITE(169214), t256977, uint32_t(2)); }); });
(void)({ const Value t256978 = G16_101945; ({ const Value t256979[] = {Value(1.0), TX(16552)}; invoke(t256978, NM(43), SITE(169215), t256979, uint32_t(2)); }); });
(void)({ const Value t256980 = G16_101945; set(x_101927, NM(25), t256980, SITE(169216)); t256980; });
(void)({ const Value t256981 = x_101927; ({ const Value t256982[] = {({ const Value t256983[] = {Value(L3_101940)}; call(X_101933, undefined, t256983, uint32_t(1)); }), B12_101937, Value(((num(E2_101941) - L3_101940) * num(k_101932))), Value((num(g_101934) - num(B12_101937)))}; invoke(t256981, NM(44), SITE(169217), t256982, uint32_t(4)); }); });
{ double n3_101982 = 0.0;
for (; (n3_101982 < 160.0); (n3_101982 = (n3_101982 + 1.0))) {
{
(void)({ const Value t256985 = (less(call(R3_101938, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16553) : TX(16554)); set(x_101927, NM(25), t256985, SITE(169218)); t256985; });
(void)({ const Value t256986 = x_101927; ({ const Value t256987[] = {({ Value t256990 = ({ const Value t256988[] = {Value(L3_101940)}; call(X_101933, undefined, t256988, uint32_t(1)); }); add(t256990, Value((({ Value t256989 = call(R3_101938, undefined, nullptr, uint32_t(0)); (num(t256989) * (num(E2_101941) - L3_101940)); }) * num(k_101932)))); }), add(B12_101937, Value(({ Value t256991 = call(R3_101938, undefined, nullptr, uint32_t(0)); (num(t256991) * (num(g_101934) - num(B12_101937))); }))), Value(5.0), Value(1.2)}; invoke(t256986, NM(44), SITE(169219), t256987, uint32_t(4)); }); });
}
} }
(void)({ const Value t256992 = TX(16555); set(x_101927, NM(25), t256992, SITE(169220)); t256992; });
(void)({ const Value t256993 = x_101927; ({ const Value t256994[] = {Value(0.0), g_101934, w_101935, Value((num(h4_101936) - num(g_101934)))}; invoke(t256993, NM(44), SITE(169221), t256994, uint32_t(4)); }); });
(void)({ const Value t256995 = TX(16556); set(x_101927, NM(25), t256995, SITE(169222)); t256995; });
(void)({ const Value t256996 = x_101927; ({ const Value t256997[] = {({ const Value t256998[] = {Value(L3_101940)}; call(X_101933, undefined, t256998, uint32_t(1)); }), g_101934, Value(((num(E2_101941) - L3_101940) * num(k_101932))), Value(1.0)}; invoke(t256996, NM(44), SITE(169223), t256997, uint32_t(4)); }); });
(void)({ const Value t256999 = p_101939; ({ const Value t257000[] = {({ const Value t257001[] = {get(P14_101929, NM(128), SITE(169224))}; call(X_101933, undefined, t257001, uint32_t(1)); }), g_101934, Value(function(w19071, "", 1, {shop2_101931, Value(truck3_101943)}, 2))}; invoke(t256999, NM(53), SITE(169225), t257000, uint32_t(3)); }); });
return undefined;
}
// play 160794
Value w19135(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102178 = c.fn->held_()[0];  Value c2_102179 = c[0]; 
return ({ const Value t257673 = made(SHAPE(892), {G.seizes_6883, G.folds2_6884, G.cooks_6887, G.leaves3_6889}); const Value t257674 = element(t257673, get(d_102178, NM(135), SITE(169611))); ({ const Value t257675[] = {c2_102179, d_102178}; call(t257674, t257673, t257675, uint32_t(2)); }); });
}
// at 162609
Value w19311(const Call& c) { (void)c;   const Value w_102660 = c.fn->held_()[0];  Value t_102661 = c[0]; 
return made(SHAPE(2584), {({ const Value t258676 = w_102660; ({ const Value t258677[] = {t_102661}; invoke(t258676, NM(53), SITE(170368), t258677, uint32_t(1)); }); })});
}
// function 163065
Value w19373(const Call& c) { (void)c;   const Value I2_102796 = c.fn->held_()[0];  Value q2_102798 = c[0]; 
return element(I2_102796, q2_102798);
}
// view 163500
Value w19432(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(445), SITE(171349)), NM(447), SITE(171350)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 163835
Value w19496(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G16_103091 = c.fn->held_()[0]; const Value car3_103098 = c.fn->held_()[1];  Value p2_103152 = c[0]; 
Value q2_103153 = get(G16_103091, NM(533), SITE(172143));
if (equal(get(self, NM(419), SITE(172144)), TX(2201))) {
{
if ((!truthy(get(car3_103098, NM(1102), SITE(172145))) && !truthy(get(car3_103098, NM(237), SITE(172146))))) {
(void)({ const Value t260527 = p2_103152; ({ const Value t260528[] = {listed({listed({({ const Value t260529[] = {get(q2_103153, NM(7), SITE(172147)), get(get(G16_103091, NM(359), SITE(172148)), NM(7), SITE(172149)), Value(0.42)}; call(G.mix29_5212, undefined, t260529, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t260530[] = {get(q2_103153, NM(7), SITE(172150)), get(get(G16_103091, NM(359), SITE(172151)), NM(7), SITE(172152)), Value(0.37)}; call(G.mix29_5212, undefined, t260530, uint32_t(3)); }), Value(0.012)})}), TX(210), Value(0.02)}; invoke(t260527, NM(255), SITE(172153), t260528, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t260531(listed({Value((-1.0)), Value(1.0)})); t260531.next();) { Value d2_103154 = t260531.now();
(void)({ const Value t260532 = p2_103152; ({ const Value t260533[] = {listed({listed({get(q2_103153, NM(7), SITE(172154)), Value((num(get(q2_103153, NM(8), SITE(172155))) * 0.95))}), listed({Value((num(({ Value t260534 = get(q2_103153, NM(7), SITE(172156)); add(t260534, Value((num(d2_103154) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(6976), Value(0.024)}; invoke(t260532, NM(255), SITE(172157), t260533, uint32_t(3)); }); });
}
(void)({ const Value t260535 = p2_103152; ({ const Value t260536[] = {listed({listed({Value((num(get(q2_103153, NM(7), SITE(172158))) - 0.22)), Value(0.015)}), listed({add(get(q2_103153, NM(7), SITE(172159)), Value(0.18)), Value(0.015)})}), TX(6976), Value(0.026)}; invoke(t260535, NM(255), SITE(172160), t260536, uint32_t(3)); }); });
return undefined;
}
// function 164290
Value w19579(const Call& c) { (void)c;   const Value p2_103389 = c.fn->held_()[0];  Value s2_103390 = c[0]; Value n3_103391 = c[1]; 
return ({ const Value t261153 = p2_103389; ({ const Value t261154[] = {s2_103390, Value(0.0), Value((0.19 - (num(n3_103391) * 0.11))), Value(0.085), TX(16790), TX(11), Value(600.0)}; invoke(t261153, NM(122), SITE(172790), t261154, uint32_t(7)); }); });
}
// function 164382
Value w19606(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103458 = c.fn->held_()[0]; const Value m3_103459 = c.fn->held_()[1]; const Value u_103461 = c.fn->held_()[2];  Value p_103462 = c[0]; 
return ({ const Value t261270[] = {p_103462, G16_103458, m3_103459, u_103461}; call(G.floor8_5236, undefined, t261270, uint32_t(4)); });
}
// frame 164815
Value w19662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t261535 = listOf(c[0]); Value m3_103593 = element(t261535, 0.0); Value y_103594 = element(t261535, 1.0); Value z_103595 = element(t261535, 2.0); 
Value V3_103596 = get(self, NM(2206), SITE(173086)); Value X_103597 = ({ const Value t261536 = V3_103596; ({ const Value t261537[] = {m3_103593}; invoke(t261536, NM(83), SITE(173087), t261537, uint32_t(1)); }); }); double Y_103598 = ({ Value t261538 = get(V3_103596, NM(8), SITE(173088)); (num(t261538) - (num(y_103594) * num(get(V3_103596, NM(135), SITE(173089))))); });
(void)(z_103595 = Value(({ Value t261540 = z_103595; Jmin(num(t261540), (({ Value t261539 = get(V3_103596, NM(4), SITE(173090)); (num(t261539) / num(get(V3_103596, NM(135), SITE(173091)))); }) / 0.7)); })));
return made(SHAPE(2656), {z_103595, ({ const Value t261541[] = {X_103597, Value(({ double t261542 = (num(get(V3_103596, NM(4), SITE(173092))) / 2.0); (t261542 / num(z_103595)); })), Value(({ Value t261544 = get(V3_103596, NM(4), SITE(173093)); (num(t261544) - ({ double t261543 = (num(get(V3_103596, NM(4), SITE(173094))) / 2.0); (t261543 / num(z_103595)); })); }))}; call(G.clamp45_5276, undefined, t261541, uint32_t(3)); }), ({ const Value t261545[] = {Value(Y_103598), Value(({ double t261546 = (num(get(V3_103596, NM(182), SITE(173095))) / 2.0); (t261546 / num(z_103595)); })), Value(({ Value t261548 = get(V3_103596, NM(182), SITE(173096)); (num(t261548) - ({ double t261547 = (num(get(V3_103596, NM(182), SITE(173097))) / 2.0); (t261547 / num(z_103595)); })); }))}; call(G.clamp45_5276, undefined, t261545, uint32_t(3)); })});
}
// st 164945
Value w19685(const Call& c) { Globals& G = *now_; (void)c;     Value t_103631 = c[0]; Value a2_103632 = c[1]; Value b_103633 = c[2]; 
return ({ const Value t261754[] = {Value(({ double t261755 = (num(t_103631) - num(a2_103632)); (t261755 / (num(b_103633) - num(a2_103632))); }))}; call(G.ease23_5287, undefined, t261754, uint32_t(1)); });
}
// function 165658
Value w19785(const Call& c) { (void)c;   Box* s2_104093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_104093->v = Value(Jmod((num(s2_104093->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// glass 166280
Value w19841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_104351 = c[0]; 
const Value t263707 = self; needObject(t263707); Value x_104352 = get(t263707, NM(7), SITE(174721)); Value T4_104353 = get(t263707, NM(830), SITE(174722)); double s2_104354 = ({ Value t263708 = get(get(self, NM(1343), SITE(174723)), NM(77), SITE(174724)); (num(t263708) * (truthy(get(self, NM(30), SITE(174725))) ? 1.5 : 1.0)); }); Value R3_104355 = ({ const Value t263710 = self; Value t263709 = get(t263710, NM(2184), SITE(174726)); if (!truthy(t263709)) { t263709 = ({ const Value t263711 = global(NM(154), SITE(174728)); ({ const Value t263712[] = {made(SHAPE(11), {Value(150.0)}), Value(function(w19842, "", 2, {}, 2))}; invoke(t263711, NM(100), SITE(174729), t263712, uint32_t(2)); }); }); set(t263710, NM(2184), t263709, SITE(174727)); } t263709; }); double n3_104356 = Jmin(150.0, Jround((({ Value t263713 = get(get(get(self, NM(171), SITE(174730)), NM(2679), SITE(174731)), NM(4), SITE(174732)); (num(t263713) * num(get(get(get(self, NM(171), SITE(174733)), NM(2679), SITE(174734)), NM(182), SITE(174735)))); }) / 850.0))); double rest5_104357 = (1.0 - num(get(get(self, NM(1343), SITE(174736)), NM(853), SITE(174737))));
if ((rest5_104357 > 0.02)) {
{
Value X_104360 = ({ Value t263714 = get(V3_104351, NM(7), SITE(174738)); add(t263714, Value((num(get(V3_104351, NM(4), SITE(174739))) * 0.62))); }); Value Y_104361 = ({ Value t263715 = get(V3_104351, NM(8), SITE(174740)); add(t263715, Value((num(get(V3_104351, NM(182), SITE(174741))) * 0.2))); });
(void)({ double t263716 = (num(get(V3_104351, NM(4), SITE(174742))) * 0.2); double t263717 = (num(get(V3_104351, NM(4), SITE(174743))) * 0.15); f1760(x_104352, X_104360, Y_104361, Value(t263716), Value(t263717), G.WARM25_5347, Value((0.17 * rest5_104357))); });
(void)({ Value t263718 = add(Y_104361, Value(5.0)); f1760(x_104352, X_104360, t263718, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_104357))); });
}
}
(void)({ const Value t263719 = TX(17079); set(x_104352, NM(25), t263719, SITE(174744)); t263719; });
(void)({ const Value t263720 = x_104352; invoke(t263720, NM(159), SITE(174745), nullptr, uint32_t(0)); });
{ double i_104362 = 0.0;
for (; (i_104362 < n3_104356); (i_104362 = (i_104362 + 1.0))) {
{
const Value t263722 = listOf(element(R3_104355, i_104362)); Value a2_104363 = element(t263722, 0.0); Value b_104364 = element(t263722, 1.0); Value r_104365 = element(t263722, 2.0); Value X_104366 = ({ Value t263723 = get(V3_104351, NM(7), SITE(174746)); add(t263723, Value((num(a2_104363) * num(get(V3_104351, NM(4), SITE(174747)))))); }); Value Y_104367 = ({ Value t263724 = get(V3_104351, NM(8), SITE(174748)); add(t263724, Value((num(b_104364) * num(get(V3_104351, NM(182), SITE(174749)))))); });
(void)({ const Value t263725 = x_104352; ({ const Value t263726[] = {add(X_104366, Value((num(r_104365) * s2_104354))), Y_104367}; invoke(t263725, NM(166), SITE(174750), t263726, uint32_t(2)); }); });
(void)({ const Value t263727 = x_104352; ({ const Value t263728[] = {X_104366, Y_104367, Value((num(r_104365) * s2_104354)), Value(((num(r_104365) * s2_104354) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263727, NM(160), SITE(174751), t263728, uint32_t(7)); }); });
}
} }
(void)({ const Value t263729 = x_104352; invoke(t263729, NM(161), SITE(174752), nullptr, uint32_t(0)); });
(void)({ const Value t263730 = TX(17080); set(x_104352, NM(25), t263730, SITE(174753)); t263730; });
(void)({ const Value t263731 = x_104352; invoke(t263731, NM(159), SITE(174754), nullptr, uint32_t(0)); });
{ double i_104368 = 0.0;
for (; (i_104368 < n3_104356); (i_104368 = (i_104368 + 1.0))) {
{
const Value t263733 = listOf(element(R3_104355, i_104368)); Value a2_104369 = element(t263733, 0.0); Value b_104370 = element(t263733, 1.0); Value r_104371 = element(t263733, 2.0); Value X_104372 = ({ Value t263734 = get(V3_104351, NM(7), SITE(174755)); add(t263734, Value((num(a2_104369) * num(get(V3_104351, NM(4), SITE(174756)))))); }); Value Y_104373 = ({ Value t263736 = ({ Value t263735 = get(V3_104351, NM(8), SITE(174757)); add(t263735, Value((num(b_104370) * num(get(V3_104351, NM(182), SITE(174758)))))); }); add(t263736, Value(((num(r_104371) * s2_104354) * 0.5))); });
(void)({ const Value t263737 = x_104352; ({ const Value t263738[] = {add(X_104372, Value(((num(r_104371) * s2_104354) * 0.62))), Y_104373}; invoke(t263737, NM(166), SITE(174759), t263738, uint32_t(2)); }); });
(void)({ const Value t263739 = x_104352; ({ const Value t263740[] = {X_104372, Y_104373, Value(((num(r_104371) * s2_104354) * 0.62)), Value(((num(r_104371) * s2_104354) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263739, NM(160), SITE(174760), t263740, uint32_t(7)); }); });
}
} }
(void)({ const Value t263741 = x_104352; invoke(t263741, NM(161), SITE(174761), nullptr, uint32_t(0)); });
{ Box* j_104374 = box(Value(0.0));
for (bool t263742 = false;; t263742 = true) { if (t263742) { j_104374 = box(j_104374->v); (j_104374->v = Value((num(j_104374->v) + 1.0)));
 } if (!({ Value t263743 = j_104374->v; less(t263743, Value((truthy(get(self, NM(450), SITE(174762))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t263744 = listOf(f59(T4_104353, Value(0.075), j_104374->v, Value(5.0))); Value u_104375 = element(t263744, 0.0); Value r_104376 = element(t263744, 1.0); double y_104377 = ((num(u_104375) * 1.15) - 0.06); double go4_104378 = ({ double t263746 = (y_104377 + (0.022 * std::sin(num(({ double t263745 = (num(u_104375) * 41.0); add(Value(t263745), j_104374->v); }))))); (t263746 + (0.012 * std::sin((num(u_104375) * 97.0)))); }); double q2_104380 = ((1.7 + (1.1 * num(({ const Value t263747[] = {Value(2.0)}; call(r_104376, undefined, t263747, uint32_t(1)); })))) * s2_104354);
{ double e_104382 = 0.0;
for (; (e_104382 < 7.0); (e_104382 = (e_104382 + 1.0))) {
{
double v0_104383 = (go4_104378 - (e_104382 * 0.032)); double v1_104384 = (v0_104383 - 0.032);
(void)({ const Value t263749 = glue({TX(17077), Value((0.24 * (1.0 - (e_104382 / 7.0)))), TX(21)}); set(x_104352, NM(158), t263749, SITE(174763)); t263749; });
(void)({ const double t263750 = ((q2_104380 * 0.7) * (1.0 - (e_104382 * 0.08))); set(x_104352, NM(162), Value(t263750), SITE(174764)); t263750; });
(void)({ const Value t263751 = x_104352; invoke(t263751, NM(159), SITE(174765), nullptr, uint32_t(0)); });
(void)({ const Value t263752 = x_104352; ({ const Value t263753[] = {f19843(v0_104383, V3_104351, r_104376, j_104374, s2_104354), ({ Value t263754 = get(V3_104351, NM(8), SITE(174766)); add(t263754, Value((v0_104383 * num(get(V3_104351, NM(182), SITE(174767)))))); })}; invoke(t263752, NM(166), SITE(174768), t263753, uint32_t(2)); }); });
(void)({ const Value t263755 = x_104352; ({ const Value t263756[] = {f19843(v1_104384, V3_104351, r_104376, j_104374, s2_104354), ({ Value t263757 = get(V3_104351, NM(8), SITE(174769)); add(t263757, Value((v1_104384 * num(get(V3_104351, NM(182), SITE(174770)))))); })}; invoke(t263755, NM(165), SITE(174771), t263756, uint32_t(2)); }); });
(void)({ const Value t263758 = x_104352; invoke(t263758, NM(163), SITE(174772), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t263759 = TX(17081); set(x_104352, NM(25), t263759, SITE(174773)); t263759; });
(void)({ const Value t263760 = x_104352; invoke(t263760, NM(159), SITE(174774), nullptr, uint32_t(0)); });
(void)({ const Value t263761 = x_104352; ({ const Value t263762[] = {f19843(go4_104378, V3_104351, r_104376, j_104374, s2_104354), ({ Value t263763 = get(V3_104351, NM(8), SITE(174775)); add(t263763, Value((go4_104378 * num(get(V3_104351, NM(182), SITE(174776)))))); }), Value(q2_104380), Value((q2_104380 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263761, NM(160), SITE(174777), t263762, uint32_t(7)); }); });
(void)({ const Value t263764 = x_104352; invoke(t263764, NM(161), SITE(174778), nullptr, uint32_t(0)); });
(void)({ const Value t263765 = TX(17082); set(x_104352, NM(25), t263765, SITE(174779)); t263765; });
(void)({ const Value t263766 = x_104352; invoke(t263766, NM(159), SITE(174780), nullptr, uint32_t(0)); });
(void)({ const Value t263767 = x_104352; ({ const Value t263768[] = {f19843(go4_104378, V3_104351, r_104376, j_104374, s2_104354), add(({ Value t263769 = get(V3_104351, NM(8), SITE(174781)); add(t263769, Value((go4_104378 * num(get(V3_104351, NM(182), SITE(174782)))))); }), Value((q2_104380 * 0.7))), Value((q2_104380 * 0.6)), Value((q2_104380 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263767, NM(160), SITE(174783), t263768, uint32_t(7)); }); });
(void)({ const Value t263770 = x_104352; invoke(t263770, NM(161), SITE(174784), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// count 166886
Value w19936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_104727 = c[0]; 
Value v_104728 = (truthy(get(self, NM(923), SITE(175307))) ? element(({ const Value t264522[] = {get(get(self, NM(633), SITE(175302)), NM(2104), SITE(175303)), get(self, NM(122), SITE(175304))}; call(G.last2_5386, undefined, t264522, uint32_t(2)); }), 1.0) : get(get(self, NM(217), SITE(175305)), NM(939), SITE(175306)));
if (truthy(({ const Value t264524 = ({ const Value t264523 = fresh4_104727; truthy(t264523) ? t264523 : Value(!equal(v_104728, get(self, NM(2340), SITE(175308)))); }); truthy(t264524) ? t264524 : Value(!truthy(get(self, NM(923), SITE(175309)))); }))) {
(void)({ Value t264526; t264526 = ({ const Value t264527 = get(self, NM(3526), SITE(175310)); const Value t264528 = get(t264527, NM(2278), SITE(175311)); if (t264528.none()) goto L264525; ({ const Value t264529[] = {({ const Value t264530 = v_104728; set(self, NM(2340), t264530, SITE(175312)); t264530; })}; call(t264528, t264527, t264529, uint32_t(1)); }); }); L264525: t264526; });
}
return undefined;
}
// calendar 167212
Value w19978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104866 = c[0]; 
const Value t264979 = listOf(G.CAL_5399); Value a2_104867 = element(t264979, 0.0); Value y_104868 = element(t264979, 1.0); Value w_104869 = element(t264979, 2.0); Value raced2_104870 = ({ const Value t264980[] = {get(get(self, NM(217), SITE(175634)), NM(2276), SITE(175635))}; construct(global(NM(454), SITE(175636)), t264980, uint32_t(1)); });
(void)({ const Value t264981 = p_104866; ({ const Value t264982[] = {add(a2_104867, Value(0.005)), Value((num(y_104868) - 0.006)), w_104869, Value((1.42 * num(w_104869))), TX(17091), Value(0.0)}; invoke(t264981, NM(126), SITE(175637), t264982, uint32_t(6)); }); });
(void)({ const Value t264983 = p_104866; ({ const Value t264984[] = {a2_104867, y_104868, Value(function(w19979, "", 1, {raced2_104870, self}, 2)), Value(0.0), w_104869}; invoke(t264983, NM(431), SITE(175638), t264984, uint32_t(5)); }); });
{ double n3_104877 = 0.0;
for (; ({ double t264987 = n3_104877; (t264987 < ({ double t264986 = G.WEEKS2_5403; (t264986 - G.LEFT3_5404); })); }); (n3_104877 = (n3_104877 + 1.0))) {
(void)({ const Value t264988 = self; ({ const Value t264989[] = {p_104866, Value(n3_104877), Value(1.0)}; invoke(t264988, NM(467), SITE(175639), t264989, uint32_t(3)); }); });
} }
return undefined;
}
// long3 167482
Value w20014(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105069 = c[0]; 
return lengthOf(({ Value t265386 = G.ART_1315; element(t265386, get(q2_105069, NM(110), SITE(175881))); }), SITE(175882));
}
// board8 167618
Value w20037(const Call& c) { Globals& G = *now_; (void)c;     Value p_105194 = c[0]; Value w_105195 = c[1]; Value h4_105196 = c[2]; Value t265634 = c[3]; if (t265634.undef()) t265634 = Value(0.0); Value y_105197 = t265634; 
(void)({ const Value t265635 = p_105194; ({ const Value t265636[] = {Value((-0.05)), Value((num(y_105197) - 0.05)), add(w_105195, Value(0.1)), add(h4_105196, Value(0.1)), TX(17303), Value(0.0)}; invoke(t265635, NM(126), SITE(175972), t265636, uint32_t(6)); }); });
{ double i_105198 = 0.0;
for (; ({ double t265638 = (i_105198 * 0.19); less(Value(t265638), add(h4_105196, Value(0.1)), 0); }); (i_105198 = (i_105198 + 1.0))) {
{
(void)({ const Value t265639 = p_105194; ({ const Value t265640[] = {listed({listed({Value(0.0), add(y_105197, Value((i_105198 * 0.19)))}), listed({w_105195, add(y_105197, Value((i_105198 * 0.19)))})}), TX(17304), Value(0.004)}; invoke(t265639, NM(183), SITE(175973), t265640, uint32_t(3)); }); });
{ double n3_105199 = 0.0;
for (; (n3_105199 < 9.0); (n3_105199 = (n3_105199 + 1.0))) {
{
double a2_105200 = (num(({ const Value t265642[] = {Value(i_105198), Value(n3_105199)}; call(G.hash_226, undefined, t265642, uint32_t(2)); })) * num(w_105195)); Value b_105201 = ({ Value t265644 = add(add(y_105197, Value((i_105198 * 0.19))), Value(0.02)); add(t265644, Value((0.15 * num(({ const Value t265643[] = {Value(i_105198), Value(n3_105199), Value(2.0)}; call(G.hash_226, undefined, t265643, uint32_t(3)); }))))); });
(void)({ const Value t265645 = p_105194; ({ const Value t265646[] = {listed({listed({Value(a2_105200), b_105201}), listed({Value(((a2_105200 + 0.1) + (0.2 * num(({ const Value t265647[] = {Value(i_105198), Value(n3_105199), Value(3.0)}; call(G.hash_226, undefined, t265647, uint32_t(3)); }))))), add(b_105201, Value(0.004))})}), TX(17305), Value(0.0025)}; invoke(t265645, NM(183), SITE(175974), t265646, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 167641
Value w20042(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105215 = c.fn->held_()[0];  Value p2_105227 = c[0]; 
return ({ const Value t265709 = p2_105227; ({ const Value t265710[] = {get(q2_105215, NM(110), SITE(176009)), Value(((-num(({ const Value t265711[] = {q2_105215}; call(G.mid4_5426, undefined, t265711, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t265709, NM(930), SITE(176010), t265710, uint32_t(5)); }); });
}
// van 168500
Value w20176(const Call& c) { (void)c;     Value q2_105581 = c[0]; 
return made(SHAPE(2731), {Value(9.4), Value(8.6), listed({TX(1799), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(977), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1031), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4416), Value((-11.0)), Value(0.3)})}), Value(function(w20177, "live", 2, {}, 2))});
}
// function 169373
Value w20291(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105988 = c[0]; 
return ({ const Value t267675[] = {p2_105988}; call(G.pegboard_1531, undefined, t267675, uint32_t(1)); });
}
// SHED 169381
Value w20294(const Call& c) { (void)c;     Value wet7_105991 = c[0]; 
return made(SHAPE(2769), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_105991) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_105991) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_105991) ? listed({listed({Value(0.0), TX(6955), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4403), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17613), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w20295, "back", 3, {wet7_105991}, 2)), Value(function(w20296, "live", 3, {wet7_105991}, 2)), Value(function(w20298, "over", 1, {}, 2))});
}
// chalk 169832
Value w20376(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268290[] = {Value(1.0)}; call(G.HALL4_5503, undefined, t268290, uint32_t(1)); });
}
// function 170352
Value w20461(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106391 = c.fn->held_()[0]; const Value dir_106392 = c.fn->held_()[1]; const Value c2_106393 = c.fn->held_()[2];  Value p2_106395 = c[0]; 
return ({ const Value t269009[] = {p2_106395, a2_106391, dir_106392, c2_106393}; call(G.chair2_5493, undefined, t269009, uint32_t(4)); });
}
// function 171085
Value w20608(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106868 = c[0]; 
(void)({ const Value t270118[] = {p2_106868, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5521, undefined, t270118, uint32_t(4)); });
(void)({ const Value t270119[] = {p2_106868, TX(17645), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5512, undefined, t270119, uint32_t(5)); });
(void)({ const Value t270120[] = {p2_106868, TX(17646), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5512, undefined, t270120, uint32_t(5)); });
(void)({ const Value t270121[] = {p2_106868, TX(17647), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5512, undefined, t270121, uint32_t(5)); });
(void)({ const Value t270122[] = {p2_106868, TX(17648), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5512, undefined, t270122, uint32_t(5)); });
(void)({ const Value t270123 = p2_106868; ({ const Value t270124[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18016), Value(0.003)}; invoke(t270123, NM(183), SITE(178013), t270124, uint32_t(3)); }); });
(void)({ const Value t270125 = p2_106868; ({ const Value t270126[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18016), Value(0.003)}; invoke(t270125, NM(183), SITE(178014), t270126, uint32_t(3)); }); });
(void)({ const Value t270127[] = {p2_106868, TX(17649), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5512, undefined, t270127, uint32_t(5)); });
(void)({ const Value t270128[] = {p2_106868, TX(17650), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5512, undefined, t270128, uint32_t(5)); });
(void)({ const Value t270129 = p2_106868; ({ const Value t270130[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17272), Value(0.002)}; invoke(t270129, NM(183), SITE(178015), t270130, uint32_t(3)); }); });
(void)({ const Value t270131 = p2_106868; ({ const Value t270132[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17272), Value(0.002)}; invoke(t270131, NM(183), SITE(178016), t270132, uint32_t(3)); }); });
return undefined;
}
// line 171572
Value w20691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107114 = c[0]; 
(void)({ const Value t270826 = ({ const Value t270824 = get(self, NM(2088), SITE(178568)); ({ const Value t270825[] = {TX(18081)}; invoke(t270824, NM(2372), SITE(178569), t270825, uint32_t(1)); }); }); ({ const Value t270827[] = {Value(function(w20692, "", 1, {}, 2))}; invoke(t270826, NM(21), SITE(178570), t270827, uint32_t(1)); }); });
Value p_107115 = ({ const Value t270828 = global(NM(5), SITE(178571)); ({ const Value t270829[] = {TX(2396)}; invoke(t270828, NM(39), SITE(178572), t270829, uint32_t(1)); }); });
(void)({ const Value t270831 = glue({TX(4953), (truthy(element(q2_107114, 0.0)) ? (({ Value t270830 = element(q2_107114, 0.0); equal(t270830, get(self, NM(1200), SITE(178573))); }) ? TX(18082) : TX(2)) : (equal(element(q2_107114, 3.0), TX(15480)) ? TX(18083) : TX(18084)))}); set(p_107115, NM(2347), t270831, SITE(178574)); t270831; });
(void)({ const Value t270839 = glue({(truthy(({ const Value t270836 = element(q2_107114, 0.0); !truthy(t270836) ? t270836 : Value(({ Value t270835 = element(q2_107114, 0.0); !equal(t270835, get(self, NM(1200), SITE(178576))); })); })) ? glue({TX(13856), ({ const Value t270832 = self; ({ const Value t270833[] = {({ const Value t270834[] = {element(q2_107114, 0.0)}; call(G.NAME2_5535, undefined, t270834, uint32_t(1)); })}; invoke(t270832, NM(182), SITE(178575), t270833, uint32_t(1)); }); }), TX(16193)}) : TX(2)), ({ const Value t270837 = self; ({ const Value t270838[] = {element(q2_107114, 1.0)}; invoke(t270837, NM(182), SITE(178577), t270838, uint32_t(1)); }); })}); set(p_107115, NM(2351), t270839, SITE(178578)); t270839; });
(void)({ const Value t270840 = get(self, NM(2088), SITE(178579)); ({ const Value t270841[] = {p_107115}; invoke(t270840, NM(2346), SITE(178580), t270841, uint32_t(1)); }); });
(void)({ const Value t270842 = element(q2_107114, 0.0); set(self, NM(1200), t270842, SITE(178581)); t270842; });
if (!truthy(get(self, NM(1194), SITE(178582)))) {
(void)({ Value t270844; t270844 = ({ const Value t270845 = get(get(self, NM(3526), SITE(178583)), NM(2158), SITE(178584)); if (t270845.none()) goto L270843; ({ const Value t270846[] = {get(self, NM(49), SITE(178585)), element(q2_107114, 0.0), element(q2_107114, 1.0), get(self, NM(179), SITE(178586))}; invoke(t270845, NM(967), SITE(178587), t270846, uint32_t(4)); }); }); L270843: t270844; });
}
(void)({ const Value t270847 = get(self, NM(1393), SITE(178588)); ({ const Value t270848[] = {element(q2_107114, 0.0), Value((1.0 + (num(lengthOf(element(q2_107114, 1.0), SITE(178589))) * 0.055)))}; invoke(t270847, NM(967), SITE(178590), t270848, uint32_t(2)); }); });
if (truthy(({ const bool t270849 = !truthy(element(q2_107114, 0.0)); !t270849 ? Value(t270849) : element(q2_107114, 2.0); }))) {
(void)({ const Value t270850 = get(self, NM(1393), SITE(178591)); ({ const Value t270851[] = {element(q2_107114, 2.0)}; invoke(t270850, NM(1684), SITE(178592), t270851, uint32_t(1)); }); });
}
(void)({ Value t270853 = get(self, NM(2088), SITE(178595)); ({ const Value t270852 = get(get(self, NM(2088), SITE(178593)), NM(4024), SITE(178594)); set(t270853, NM(2370), t270852, SITE(178596)); t270852; }); });
return undefined;
}
// function 172274
Value w20844(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107389 = c.fn->held_()[0];   
return ({ const Value t272124 = ({ const Value t272122 = l_107389; ({ const Value t272123[] = {Value(function(w20845, "", 1, {self}, 2))}; invoke(t272122, NM(16), SITE(179968), t272123, uint32_t(1)); }); }); ({ const Value t272125[] = {TX(2)}; invoke(t272124, NM(17), SITE(179969), t272125, uint32_t(1)); }); });
}
// function 172363
Value w20893(const Call& c) { (void)c;   const Value who4_107503 = c.fn->held_()[0];  Value c2_107520 = c[0]; 
return Value((!truthy(get(c2_107520, NM(922), SITE(180306))) || !equal(f20892(get(c2_107520, NM(922), SITE(180307))), who4_107503)));
}
// welcome 172770
Value w20963(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5584, NM(322), SITE(180708)), TX(38)) && !less(get(get(G.host3_5565, NM(939), SITE(180709)), NM(1756), SITE(180710)), Value(1.0), 3))) {
(void)({ const Value t272848 = G.pa_5566; ({ const Value t272849[] = {Value(1.0), Value(0.8), TX(18405), Value(0.35), TX(26), add(TX(2525), ({ const Value t272850[] = {get(G.S36_5584, NM(110), SITE(180711))}; call(G.engineOf_90, undefined, t272850, uint32_t(1)); }))}; invoke(t272848, NM(967), SITE(180712), t272849, uint32_t(6)); }); });
}
return undefined;
}
// rein 173241
Value w20987(const Call& c) { Globals& G = *now_; (void)c;     Value t_107664 = c[0]; 
Value b_107665 = Value(0.0);
if (truthy(({ const Value t273153 = ({ const Value t273152 = ({ const bool t273145 = equal(get(G.S36_5584, NM(1019), SITE(180945)), TX(38)); !t273145 ? Value(t273145) : get(G.S36_5584, NM(336), SITE(180946)); }); !truthy(t273152) ? t273152 : ({ const Value t273146[] = {({ const Value t273151 = ({ Value t273148; t273148 = ({ const Value t273150 = ({ const Value t273149 = get(G.S36_5584, NM(1784), SITE(180947)); if (t273149.none()) goto L273147; get(t273149, NM(336), SITE(180948)); }); if (t273150.none()) goto L273147; get(t273150, NM(422), SITE(180949)); }); L273147: t273148; }); !t273151.none() ? t273151 : get(G.S36_5584, NM(422), SITE(180950)); })}; call(G.stopsFor_4012, undefined, t273146, uint32_t(1)); }); }); !truthy(t273153) ? t273153 : Value(equal(get(t_107664, NM(1756), SITE(180951)), Value(3.0))); }))) {
{
double v_107666 = (num(get(t_107664, NM(1830), SITE(180952))) / 3.6); Value r_107667 = get(G.S36_5584, NM(336), SITE(180953)); double left_107668 = ({ Value t273155 = ({ Value t273154 = get(get(get(G.S36_5584, NM(930), SITE(180954)), NM(1433), SITE(180955)), NM(1704), SITE(180956)); add(t273154, get(get(get(G.S36_5584, NM(930), SITE(180957)), NM(1433), SITE(180958)), NM(1863), SITE(180959))); }); (num(t273155) - num(get(t_107664, NM(1755), SITE(180960)))); }); double more7_107669 = ({ Value t273161 = ({ const Value t273159 = ({ Value t273157; t273157 = get(({ const Value t273158 = G.place8_5587; if (t273158.none()) goto L273156; get(t273158, NM(364), SITE(180961)); }), NM(419), SITE(180962)); L273156: t273157; }); truthy(t273159) ? t273159 : Value(1.0); }); (num(t273161) * num(({ const Value t273160 = get(G.S36_5584, NM(419), SITE(180963)); truthy(t273160) ? t273160 : Value(1.0); }))); });
(void)({ const Value t273163 = r_107667; Value t273162 = get(t273163, NM(479), SITE(180964)); if (t273162.none()) { t273162 = made(SHAPE(2895), {({ const Value t273164 = global(NM(1028), SITE(180966)); invoke(t273164, NM(939), SITE(180967), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t273165[] = {({ Value t273167 = get(({ Value t273166 = G.cars5_5562; element(t273166, get(G.S36_5584, NM(110), SITE(180968))); }), NM(1337), SITE(180969)); element(t273167, get(G.S36_5584, NM(1337), SITE(180970))); }), Value(less(get(get(get(G.S36_5584, NM(930), SITE(180971)), NM(1433), SITE(180972)), NM(2390), SITE(180973)), Value(0.0), 1)), Value(more7_107669), Value(({ Value t273178 = ({ const Value t273173 = ({ Value t273169; t273169 = ({ const Value t273172 = ({ const Value t273171 = ({ const Value t273170 = get(G.S36_5584, NM(1784), SITE(180974)); if (t273170.none()) goto L273168; get(t273170, NM(336), SITE(180975)); }); if (t273171.none()) goto L273168; get(t273171, NM(930), SITE(180976)); }); if (t273172.none()) goto L273168; get(t273172, NM(458), SITE(180977)); }); L273168: t273169; }); !t273173.none() ? t273173 : Value(1.0); }); (num(t273178) * num(({ const Value t273177 = ({ Value t273175; t273175 = get(({ const Value t273176 = G.place8_5587; if (t273176.none()) goto L273174; get(t273176, NM(364), SITE(180978)); }), NM(642), SITE(180979)); L273174: t273175; }); truthy(t273177) ? t273177 : Value(1.0); }))); }))}; call(G.stopWay_4013, undefined, t273165, uint32_t(4)); })}); set(t273163, NM(479), t273162, SITE(180965)); } t273162; });
(void)({ Value t273181 = get(r_107667, NM(479), SITE(180983)); ({ const Value t273180 = ({ const Value t273179[] = {get(get(r_107667, NM(479), SITE(180980)), NM(188), SITE(180981)), get(G.S36_5584, NM(535), SITE(180982)), Value(more7_107669)}; call(G.footOf_4014, undefined, t273179, uint32_t(3)); }); set(t273181, NM(188), t273180, SITE(180984)); t273180; }); });
(void)(b_107665 = ({ const Value t273185 = G.reined_5631; truthy(t273185) ? t273185 : ({ const Value t273182[] = {Value(v_107666), Value(left_107668), Value((({ Value t273184 = ({ const Value t273183 = global(NM(1028), SITE(180985)); invoke(t273183, NM(939), SITE(180986), nullptr, uint32_t(0)); }); (num(t273184) - num(get(get(r_107667, NM(479), SITE(180987)), NM(53), SITE(180988)))); }) / 1000.0)), get(get(r_107667, NM(479), SITE(180989)), NM(188), SITE(180990)), get(get(r_107667, NM(479), SITE(180991)), NM(80), SITE(180992))}; call(G.stopsItself_4015, undefined, t273182, uint32_t(5)); }); }));
if (truthy(({ const Value t273189 = ({ const Value t273188 = ({ const Value t273186 = b_107665; !truthy(t273186) ? t273186 : Value(equal(get(t_107664, NM(1773), SITE(180993)), Value(0.0))); }); !truthy(t273188) ? t273188 : Value(({ Value t273187 = get(t_107664, NM(1830), SITE(180994)); less(t273187, Value((num(get(get(get(G.S36_5584, NM(930), SITE(180995)), NM(1433), SITE(180996)), NM(2390), SITE(180997))) * 0.98)), 0); })); }); !truthy(t273189) ? t273189 : Value(!truthy(get(r_107667, NM(3615), SITE(180998)))); }))) {
{
(void)({ const bool t273190 = true; set(r_107667, NM(3615), Value(t273190), SITE(180999)); t273190; });
(void)({ const Value t273191 = G.host3_5565; ({ const Value t273192[] = {TX(3036)}; invoke(t273191, NM(2318), SITE(181000), t273192, uint32_t(1)); }); });
}
}
}
}
if (({ Value t273193 = b_107665; !equal(t273193, G.reined_5631); })) {
{
(void)(G.reined_5631 = b_107665);
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 173417
Value w21006(const Call& c) { Globals& G = *now_; (void)c;     Value e_107702 = c[0]; 
if (truthy(({ const Value t273299 = ({ const Value t273295 = G.maybe_5649; !truthy(t273295) ? t273295 : Value(({ Value t273294 = get(e_107702, NM(2358), SITE(181091)); equal(t273294, get(get(G.maybe_5649, NM(216), SITE(181092)), NM(2358), SITE(181093))); })); }); !truthy(t273299) ? t273299 : Value((({ double t273298 = ({ Value t273296 = get(e_107702, NM(2352), SITE(181094)); (num(t273296) - num(get(get(G.maybe_5649, NM(216), SITE(181095)), NM(2352), SITE(181096)))); }); Jhypot(t273298, ({ Value t273297 = get(e_107702, NM(2353), SITE(181097)); (num(t273297) - num(get(get(G.maybe_5649, NM(216), SITE(181098)), NM(2353), SITE(181099)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t273300 = e_107702; set(G.maybe_5649, NM(216), t273300, SITE(181100)); t273300; });
(void)call(G.stays_5656, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// parks 173578
Value w21027(const Call& c) { Globals& G = *now_; (void)c;     Value now4_107719 = c[0]; 
if (truthy(({ const Value t273421 = ({ const bool t273420 = ((G.pulled_5678 && !G.handSelf_5676) && ((num(now4_107719) - num(G.handAt_5674)) > 1000.0)); !t273420 ? Value(t273420) : call(G.stands4_5685, undefined, nullptr, uint32_t(0)); }); !truthy(t273421) ? t273421 : Value(less(get(G.S36_5584, NM(1866), SITE(181249)), Value(0.05), 0)); }))) {
(void)call(G.setHand_5687, undefined, nullptr, uint32_t(0));
}
bool b_107720 = less(get(G.S36_5584, NM(535), SITE(181250)), Value(0.15), 1);
if (truthy(({ const bool t273423 = (b_107720 && !G.brakeOn_5680); !t273423 ? Value(t273423) : ({ const Value t273422 = call(G.stands4_5685, undefined, nullptr, uint32_t(0)); truthy(t273422) ? t273422 : call(G.creeps_5686, undefined, nullptr, uint32_t(0)); }); }))) {
{
if (((num(now4_107719) - num(G.brakeAt_5681)) < 420.0)) {
{
(void)(G.brakeAt_5681 = Value(0.0));
if (truthy(G.handOn_5673)) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t273424[] = {Value(false)}; call(G.hand6_5677, undefined, t273424, uint32_t(1)); });
(void)({ const Value t273425[] = {add(call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(18477)), TX(2), Value(1200.0)}; call(G.say3_6976, undefined, t273425, uint32_t(3)); });
}
} else {
(void)call(G.setHand_5687, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)(G.brakeAt_5681 = now4_107719);
}
}
}
(void)(G.brakeOn_5680 = b_107720);
if (truthy(({ const bool t273426 = ((!G.rollSaid_5683 && equal(get(G.S36_5584, NM(1019), SITE(181251)), TX(2787))) && !G.shut2_5599); !t273426 ? Value(t273426) : get(G.S36_5584, NM(2337), SITE(181252)); }))) {
{
double k_107721 = std::fabs(num(({ const Value t273427 = get(get(G.host3_5565, NM(939), SITE(181253)), NM(1830), SITE(181254)); truthy(t273427) ? t273427 : Value(0.0); })));
if ((b_107720 && (k_107721 < 0.5))) {
(void)(G.stoodAt_5682 = now4_107719);
} else {
if (((((((!b_107720 && !truthy(G.handOn_5673)) && less(get(G.S36_5584, NM(1866), SITE(181255)), Value(0.05), 0)) && (k_107721 > 1.0)) && (k_107721 < 6.0)) && ((num(now4_107719) - num(G.stoodAt_5682)) < 4000.0)) && !truthy(({ const Value t273430 = get(get(G.host3_5565, NM(939), SITE(181256)), NM(35), SITE(181257)); !truthy(t273430) ? t273430 : Value((({ Value t273429 = ({ const Value t273428 = get(get(G.host3_5565, NM(939), SITE(181258)), NM(1402), SITE(181259)); truthy(t273428) ? t273428 : Value(0.0); }); (num(t273429) * num(get(get(G.host3_5565, NM(939), SITE(181260)), NM(35), SITE(181261)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_5683 = true);
(void)(G.toldAt_5684 = now4_107719);
(void)({ const Value t273431[] = {TX(18478), TX(18479), Value(3200.0)}; call(G.say3_6976, undefined, t273431, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 173650
Value w21033(const Call& c) { (void)c;      
return Value(0.0);
}
// function 173860
Value w21077(const Call& c) { Globals& G = *now_; (void)c;     Value v_107751 = c[0]; 
(void)(G.byDown_5664 = (truthy(v_107751) ? 0.0 : 1.0));
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173905
Value w21092(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107759 = c[0]; 
return ({ const Value t273688[] = {q2_107759}; call(G.__5557, undefined, t273688, uint32_t(1)); });
}
// function 174039
Value w21108(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5760, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174285
Value w21184(const Call& c) { Globals& G = *now_; (void)c;     Value p_107883 = c[0]; Value i_107884 = c[1]; 
return ({ const Value t274227[] = {p_107883, i_107884, TX(9)}; call(G.padPart_5802, undefined, t274227, uint32_t(3)); });
}
// function 174316
Value w21198(const Call& c) { (void)c;   const Value o_107910 = c.fn->held_()[0];  Value k_107912 = c[0]; 
return listed({k_107912, element(o_107910, k_107912)});
}
// inMenu 174918
Value w21301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274802 = ({ const Value t274801 = ({ const bool t274800 = !truthy(get(G.S36_5584, NM(2337), SITE(182539))); t274800 ? Value(t274800) : call(G.away2_5828, undefined, nullptr, uint32_t(0)); }); truthy(t274801) ? t274801 : Value(!!truthy(G.sheet9_5780)); }); truthy(t274802) ? t274802 : call(G.open9_5840, undefined, nullptr, uint32_t(0)); });
}
// function 174984
Value w21335(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5708, undefined, nullptr, uint32_t(0));
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f203, "germanyview.js:113 has9"},
{(const void*)f389, "road.js:46 joint3"},
{(const void*)f485, "roadcars.js:118 paintwork"},
{(const void*)w566, "figure.js:206 bottle"},
{(const void*)w633, "figure.js:214 probe"},
{(const void*)f772, "stationroom.js:73 F6"},
{(const void*)w811, "roadstop.js:34 Y"},
{(const void*)w916, "stationlocal.js:60 function"},
{(const void*)g962, "stationlocal.js:91 function"}, {(const void*)w962, "stationlocal.js:91 function"},
{(const void*)g1031, "stationlocal.js:125 function"}, {(const void*)w1031, "stationlocal.js:125 function"},
{(const void*)w1049, "stationlocal.js:137 function"},
{(const void*)w1111, "stationwild.js:18 function"},
{(const void*)w1118, "stationwild.js:19 function"},
{(const void*)w1164, "stationwild.js:39 function"},
{(const void*)w1309, "stationrest.js:71 function"},
{(const void*)w1364, "stationmoonrest.js:41 function"},
{(const void*)g1407, "stationmoon.js:18 function"}, {(const void*)w1407, "stationmoon.js:18 function"},
{(const void*)g1420, "stationmoon.js:25 function"}, {(const void*)w1420, "stationmoon.js:25 function"},
{(const void*)w1595, "carart.js:1236 moveTo"},
{(const void*)w1599, "carart.js:1236 arc"},
{(const void*)w1792, "roadcut.js:17 function"},
{(const void*)f2016, "roadview.js:358 shimmer"},
{(const void*)w2078, "roadview.js:467 function"},
{(const void*)f2108, "roadview.js:525 along3"}, {(const void*)w2108, "roadview.js:525 along3"},
{(const void*)f2135, "roadview.js:600 z"},
{(const void*)f2237, "roadview.js:178 big3"}, {(const void*)w2237, "roadview.js:178 big3"},
{(const void*)f2326, "roadview.js:717 x"},
{(const void*)f2362, "alpsvillage.js:34 e"},
{(const void*)f2442, "nevadaview.js:314 r"},
{(const void*)f2445, "nevadaview.js:316 house2"},
{(const void*)f2723, "asiaview.js:114 terraces"},
{(const void*)w2749, "asiaview.js:147 function"},
{(const void*)f2763, "asiaview.js:167 bad"},
{(const void*)f2793, "asiaplaces.js:57 ranks"},
{(const void*)w2829, "asiaplaces.js:135 function"},
{(const void*)f2832, "asiaplaces.js:139 r"}, {(const void*)w2832, "asiaplaces.js:139 r"},
{(const void*)f2839, "africaplaces.js:35 at14"},
{(const void*)w2879, "africaplaces.js:113 function"},
{(const void*)f2889, "floridaview.js:65 shoals"},
{(const void*)w3101, "mooncity.js:108 function"},
{(const void*)w3156, "mooncity.js:150 function"},
{(const void*)f3347, "dreamview.js:76 dress4"}, {(const void*)w3347, "dreamview.js:76 dress4"},
{(const void*)f3379, "japankit.js:126 y"},
{(const void*)w3383, "japankit.js:130 function"},
{(const void*)f3390, "japankit.js:144 path4"},
{(const void*)w3402, "japankit.js:170 function"},
{(const void*)f3591, "japansights.js:60 shrines"}, {(const void*)w3591, "japansights.js:60 shrines"},
{(const void*)f3594, "japansights.js:66 cardealer"}, {(const void*)w3594, "japansights.js:66 cardealer"},
{(const void*)f3600, "japansights.js:82 yakatabune"}, {(const void*)w3600, "japansights.js:82 yakatabune"},
{(const void*)f3636, "japanlittles.js:22 robed2"},
{(const void*)w3670, "coarse.js:46 function"},
{(const void*)f3767, "borewall.js:57 Y"},
{(const void*)w3847, "sites.js:325 function"},
{(const void*)f3890, "mend.js:24 join2"},
{(const void*)f3891, "mend.js:25 t"},
{(const void*)f3915, "stop.js:67 h4"},
{(const void*)w3931, "form3.js:35 function"},
{(const void*)w3935, "form3.js:40 function"},
{(const void*)f4021, "form3.js:129 back5"},
{(const void*)f4130, "storypeople.js:8 people6"},
{(const void*)f4172, "meet.js:39 under12"},
{(const void*)f4207, "meet.js:93 P14"},
{(const void*)f4210, "meet.js:98 tone3"}, {(const void*)w4210, "meet.js:98 tone3"},
{(const void*)f4245, "lines.js:20 lines"},
{(const void*)f4313, "skin.js:10 at14"},
{(const void*)f4329, "skin.js:18 px3"},
{(const void*)w4445, "solid.js:69 f3"},
{(const void*)w4548, "solid.js:152 function"},
{(const void*)f4610, "traffic.js:521 fend"},
{(const void*)w4663, "gl.js:246 function"},
{(const void*)w4688, "sides.js:10 function"},
{(const void*)w4764, "ground.js:28 function"},
{(const void*)w4804, "realnames.js:20 real2"},
{(const void*)f4806, "builder.js:22 putBack"},
{(const void*)w4809, "builder.js:25 function"},
{(const void*)f4937, "story.js:562 cheese2"},
{(const void*)w4955, "story.js:535 run9"},
{(const void*)f5076, "career.js:657 skyFor"},
{(const void*)w5288, "shoprudy.js:48 function"},
{(const void*)w5311, "shopmarta.js:19 function"},
{(const void*)w5386, "shopollie.js:69 function"},
{(const void*)f5560, "shopshed.js:22 diesel"},
{(const void*)w5771, "shopacts.js:29 at"},
{(const void*)w5779, "shopacts.js:39 function"},
{(const void*)w5844, "shopacts.js:147 view"},
{(const void*)w5915, "shopdeal.js:100 function"},
{(const void*)f5916, "shopdeal.js:111 filmOf2"},
{(const void*)w5940, "shopbig.js:31 view"},
{(const void*)w5942, "shopbig.js:33 function"},
{(const void*)f5988, "storynear.js:70 near13"},
{(const void*)f6071, "main.js:468 getOut"},
{(const void*)w6119, "units.js:11 own"},
{(const void*)w6153, "draw.js:82 function"},
{(const void*)w6220, "draw.js:213 clear"},
{(const void*)w6248, "draw.js:266 function"},
{(const void*)w6273, "dials2.js:29 function"},
{(const void*)w6278, "dials2.js:38 function"},
{(const void*)w6280, "dials2.js:48 live"},
{(const void*)w6291, "dials2.js:71 function"},
{(const void*)w6306, "dials2.js:116 back"},
{(const void*)f6428, "dials2.js:421 arc2"},
{(const void*)w6512, "dials.js:129 toward"},
{(const void*)w6549, "dials.js:179 live"},
{(const void*)w6578, "dials.js:265 back"},
{(const void*)w7058, "sightnames.js:48 function"},
{(const void*)w7059, "sightnames.js:50 BOX"},
{(const void*)w7064, "many.js:4 words"},
{(const void*)w7117, "form.js:55 plain"},
{(const void*)w7179, "germanyview.js:87 ground2"},
{(const void*)w7194, "germanyview.js:100 function"},
{(const void*)f7323, "alpsview.js:63 way3"},
{(const void*)w7463, "germanysights.js:128 ruin"},
{(const void*)w7596, "germanylittles.js:5 function"},
{(const void*)w7607, "germanylittles.js:22 pigeons"},
{(const void*)w7683, "europe.js:68 species"},
{(const void*)w7724, "roadcars.js:68 rvtow"},
{(const void*)w7803, "roadfast.js:63 function"},
{(const void*)w7833, "roadclose.js:41 function"},
{(const void*)w7848, "roadclose.js:75 secs"},
{(const void*)w7849, "roadclose.js:76 thin"},
{(const void*)w7859, "roadknown.js:6 constructor"},
{(const void*)w7984, "traffic.js:23 wish"},
{(const void*)w8015, "traffic.js:97 lead"},
{(const void*)w8016, "traffic.js:99 beasts"},
{(const void*)w8109, "figure.js:79 shove"},
{(const void*)w8113, "figure.js:83 shoulder"},
{(const void*)w8284, "roadyard.js:14 verge"},
{(const void*)w8413, "restplace.js:14 laneZ2"},
{(const void*)w8545, "stationplays.js:106 function"},
{(const void*)w8618, "stationlife.js:85 put"},
{(const void*)w8650, "stationlife.js:111 function"},
{(const void*)w8668, "stationlife.js:144 function"},
{(const void*)w8697, "stationlife.js:176 function"},
{(const void*)w8719, "stationlife.js:200 function"},
{(const void*)w8736, "stationlife.js:219 one"},
{(const void*)w8814, "stationlife.js:266 bubble"},
{(const void*)w8842, "roadsky.js:79 blink"},
{(const void*)w8864, "roadherd.js:22 function"},
{(const void*)w8998, "carart.js:1335 function"},
{(const void*)w9000, "carart.js:1336 function"},
{(const void*)w9041, "shopthings.js:1 bottles"},
{(const void*)w9055, "shopthings.js:1 drum"},
{(const void*)f9138, "roadage.js:88 area5"}, {(const void*)w9138, "roadage.js:88 area5"},
{(const void*)w9181, "roadage.js:147 moon"},
{(const void*)w9504, "shopthings.js:31 arc"},
{(const void*)w9523, "shopthings.js:58 stand2"},
{(const void*)w9576, "shopthings.js:130 function"},
{(const void*)w9670, "roaddust.js:47 function"},
{(const void*)f9862, "alpssights.js:92 way3"},
{(const void*)w9866, "alpssights.js:102 marble"},
{(const void*)w9896, "alpsvillage.js:26 function"},
{(const void*)f9951, "alpsland.js:27 r"},
{(const void*)w10027, "alpslittles.js:38 function"},
{(const void*)w10059, "alps.js:4 day3"},
{(const void*)w10104, "nevadaview.js:17 glow"},
{(const void*)w10219, "nevadaview.js:280 mailboxes"},
{(const void*)w10322, "nevadaland.js:182 function"},
{(const void*)w10394, "nevadasights.js:22 function"},
{(const void*)f10432, "nevadasights.js:62 h0"},
{(const void*)w10517, "nevadasights.js:161 farmhouse"},
{(const void*)w10557, "nevadalittles.js:44 lowjets"},
{(const void*)w10624, "nevadalittles.js:129 chipmunk"},
{(const void*)w10645, "nevadalittles.js:153 petrilogs"},
{(const void*)w10718, "nevadacity.js:84 function"},
{(const void*)w10742, "nevada.js:4 hot"},
{(const void*)w10980, "africaview.js:42 farm"},
{(const void*)w11021, "africaview.js:78 function"},
{(const void*)f11029, "africaview.js:158 mat5"}, {(const void*)w11029, "africaview.js:158 mat5"},
{(const void*)w11051, "stalls.js:18 function"},
{(const void*)w11104, "africamarket.js:31 function"},
{(const void*)w11147, "asiaview.js:13 lines"},
{(const void*)w11241, "asiaview.js:290 skyscrapers"},
{(const void*)w11438, "africaplaces.js:24 function"},
{(const void*)w11521, "africaplaces.js:205 function"},
{(const void*)w11527, "africaplaces.js:213 caravan"},
{(const void*)w11554, "africa.js:9 hot2"},
{(const void*)w11671, "asiabazaar.js:63 P03"},
{(const void*)w11699, "asia.js:18 clouds"},
{(const void*)w11704, "asia.js:25 function"},
{(const void*)w11918, "floridaview.js:350 function"},
{(const void*)w11928, "floridaplaces.js:7 P04"},
{(const void*)w11990, "floridaplaces.js:174 function"},
{(const void*)w12132, "floridacity.js:43 function"},
{(const void*)f12270, "moonstamp.js:50 r"},
{(const void*)w12273, "moonstamp.js:54 function"},
{(const void*)w12357, "moontown.js:74 ball3"},
{(const void*)w12380, "moontown.js:104 basket"},
{(const void*)w12453, "mooncity.js:134 function"},
{(const void*)w12505, "moonlockview.js:35 sum2"},
{(const void*)w12533, "moonsights.js:8 farcity"},
{(const void*)w12606, "dreamview.js:54 pieces"},
{(const void*)w12610, "dreamview.js:95 matOf"},
{(const void*)w12662, "dreamview.js:188 function"},
{(const void*)w12697, "japankit.js:16 susuki"},
{(const void*)w12750, "japankit.js:101 higan"},
{(const void*)w12800, "japantokyo.js:153 neon"},
{(const void*)w12826, "japantowns.js:8 lantern"},
{(const void*)w12952, "japanlittles.js:26 step3"},
{(const void*)w12954, "japanlittles.js:27 stand4"},
{(const void*)w12979, "japanlittles.js:61 function"},
{(const void*)w13037, "japanlittles.js:117 function"},
{(const void*)w13062, "japanlittles.js:144 lanternrow"},
{(const void*)w13115, "japan.js:19 hills3"},
{(const void*)w13207, "coarse.js:6 mixc5"},
{(const void*)f13262, "rails.js:76 side7"},
{(const void*)w13273, "portal.js:9 front4"},
{(const void*)w13325, "sites.js:64 horn"},
{(const void*)w13372, "sites.js:133 bars"},
{(const void*)w13386, "sites.js:142 function"},
{(const void*)w13391, "sites.js:145 rope"},
{(const void*)w13458, "mend.js:6 four"},
{(const void*)w13583, "moon.js:74 function"},
{(const void*)f13603, "moon.js:97 V3"},
{(const void*)w13622, "moon.js:114 function"},
{(const void*)w13656, "moon.js:139 function"},
{(const void*)w13661, "moon.js:146 function"},
{(const void*)w13704, "moon.js:158 function"},
{(const void*)w13735, "moon.js:167 function"},
{(const void*)w13762, "moon.js:211 function"},
{(const void*)w13797, "form3.js:9 span22"},
{(const void*)w13898, "cast.js:17 go"},
{(const void*)w14065, "scene.js:142 function"},
{(const void*)w14238, "sky.js:27 constructor"},
{(const void*)w14284, "pen.js:36 function"},
{(const void*)w14316, "traffic.js:9 bx"},
{(const void*)w14326, "traffic.js:16 inside9"},
{(const void*)w14358, "traffic.js:113 livery"},
{(const void*)w14366, "traffic.js:130 back"},
{(const void*)w14375, "traffic.js:142 back"},
{(const void*)w14423, "traffic.js:249 back"},
{(const void*)w14432, "traffic.js:259 back"},
{(const void*)w14444, "traffic.js:274 back"},
{(const void*)w14524, "traffic.js:416 nose"},
{(const void*)w14546, "traffic.js:460 nose"},
{(const void*)w14558, "traffic.js:469 nose"},
{(const void*)w14592, "traffic.js:516 back"},
{(const void*)w14609, "traffic.js:557 front"},
{(const void*)w14731, "eight.js:251 front"},
{(const void*)w14802, "young.js:24 rim2"},
{(const void*)w14829, "young.js:215 rear"},
{(const void*)w14850, "young.js:441 function"},
{(const void*)w14874, "young.js:644 draw"},
{(const void*)w14912, "street.js:128 front"},
{(const void*)w14946, "street.js:445 front"},
{(const void*)w14955, "street.js:505 function"},
{(const void*)f15058, "cars3.js:70 q2"},
{(const void*)w15072, "cars3.js:199 bonnet"},
{(const void*)w15151, "groupc.js:6 flick2"},
{(const void*)w15237, "hoods.js:93 draw"},
{(const void*)w15260, "out.js:6 dot2"},
{(const void*)w15341, "maker.js:40 paintSky"},
{(const void*)w15398, "herd.js:29 throws"},
{(const void*)w15521, "fall.js:10 draw"},
{(const void*)w15571, "view.js:18 function"},
{(const void*)w15700, "room.js:65 function"},
{(const void*)w15725, "street.js:35 door"},
{(const void*)w15819, "cab.js:44 tone"},
{(const void*)w15963, "scene.js:302 event"},
{(const void*)w16038, "scene.js:608 function"},
{(const void*)w16132, "ride.js:32 level"},
{(const void*)w16133, "ride.js:35 floor"},
{(const void*)w16180, "strip.js:46 flat10"},
{(const void*)w16276, "garage.js:62 function"},
{(const void*)w16368, "crowd.js:231 function"},
{(const void*)w16501, "surroundlife.js:92 function"},
{(const void*)w16669, "surround.js:58 function"},
{(const void*)w16680, "surround.js:69 function"},
{(const void*)w16716, "surround.js:107 function"},
{(const void*)w16749, "surround.js:142 function"},
{(const void*)f16948, "station.js:162 D9"},
{(const void*)w17101, "announcer.js:110 reply"},
{(const void*)w17338, "roadaid.js:8 clamp24"},
{(const void*)w17356, "roadfeel.js:8 fresh"},
{(const void*)w17366, "tour.js:24 goTo"},
{(const void*)w17420, "tour.js:127 arrow"},
{(const void*)f17527, "pad.js:59 on13"},
{(const void*)w17568, "story.js:53 ask"},
{(const void*)w17608, "story.js:124 none"},
{(const void*)w17642, "story.js:190 then"},
{(const void*)w17684, "story.js:264 tease"},
{(const void*)w17741, "story.js:354 lines"},
{(const void*)w17792, "story.js:437 log"},
{(const void*)w17967, "career.js:319 function"},
{(const void*)w18012, "career.js:464 classFor"},
{(const void*)w18185, "career.js:627 wet"},
{(const void*)w18279, "career.js:959 asLeft"},
{(const void*)w18369, "career.js:1021 function"},
{(const void*)w18377, "career.js:1029 function"},
{(const void*)w18479, "careerrun.js:102 result"},
{(const void*)w18577, "shopmarta.js:32 function"},
{(const void*)w18621, "shopway.js:28 longest"},
{(const void*)w18644, "shopollie.js:1 lathe"},
{(const void*)f18717, "shopollie.js:102 hand7"},
{(const void*)w18783, "shopollie.js:180 at"},
{(const void*)w18961, "shophome.js:91 function"},
{(const void*)w18973, "shophome.js:96 function"},
{(const void*)w19009, "shophome.js:134 function"},
{(const void*)w19056, "shopshed.js:41 still"},
{(const void*)w19135, "shopshed.js:114 play"},
{(const void*)w19311, "shoplife.js:47 at"},
{(const void*)w19373, "shopsound.js:18 function"},
{(const void*)w19432, "shop.js:33 view"},
{(const void*)w19496, "shop.js:93 function"},
{(const void*)w19579, "shopdeal.js:38 function"},
{(const void*)w19606, "shopdeal.js:60 function"},
{(const void*)w19662, "shopfilm.js:31 frame"},
{(const void*)w19685, "firstplaces.js:7 st"},
{(const void*)w19785, "firstevening.js:7 function"},
{(const void*)w19841, "firstevening.js:137 glass"},
{(const void*)w19936, "tin.js:73 count"},
{(const void*)w19978, "lastweek.js:40 calendar"},
{(const void*)w20014, "weekcard.js:27 long3"},
{(const void*)w20037, "weekcard.js:54 board8"},
{(const void*)w20042, "weekcard.js:58 function"},
{(const void*)w20176, "weekcard.js:169 van"},
{(const void*)w20291, "storyart.js:60 function"},
{(const void*)w20294, "storyart.js:62 SHED"},
{(const void*)w20376, "storyart.js:111 chalk"},
{(const void*)w20461, "storyart.js:149 function"},
{(const void*)w20608, "storyart.js:216 function"},
{(const void*)w20691, "storyview.js:45 line"},
{(const void*)w20844, "careerview.js:203 function"},
{(const void*)w20893, "careerview.js:257 function"},
{(const void*)w20963, "main.js:91 welcome"},
{(const void*)w20987, "main.js:202 rein"},
{(const void*)w21006, "main.js:232 function"},
{(const void*)w21027, "main.js:263 parks"},
{(const void*)w21033, "main.js:269 function"},
{(const void*)w21077, "main.js:296 function"},
{(const void*)w21092, "main.js:300 function"},
{(const void*)w21108, "main.js:320 function"},
{(const void*)w21184, "main.js:391 function"},
{(const void*)w21198, "main.js:404 function"},
{(const void*)w21301, "main.js:490 inMenu"},
{(const void*)w21335, "main.js:501 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
